// Lean compiler output
// Module: Lean.Compiler.LCNF.NarrowLoopCounters
// Imports: public import Lean.Compiler.LCNF.NarrowArrayIndex import Lean.Compiler.LCNF.Internalize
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
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg(uint8_t, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_attachCodeDecls___redArg(lean_object*, lean_object*);
size_t lean_ptr_addr(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
uint64_t l_Lean_instHashableFVarId_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(uint8_t, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_set(lean_object*, lean_object*, lean_object*);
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
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_instInhabitedReaderT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
uint8_t l_Lean_Compiler_LCNF_Code_sizeLe(uint8_t, lean_object*, lean_object*);
extern lean_object* l_Lean_instEmptyCollectionFVarIdHashSet;
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* l_Array_range(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Code_inferType(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Decl_internalize(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Expr_const___override(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkParam(uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_Compiler_LCNF_LCtx_eraseParam(uint8_t, lean_object*, lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_LCtx_addLetDecl(uint8_t, lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkForallParams(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Decl_saveMono___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkAuxJpDecl(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instInhabitedParam_default___redArg();
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_mkAuxLetDecl(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_reverse___redArg(lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_MessageData_ofList(lean_object*);
lean_object* l_Lean_Compiler_LCNF_getPurity___redArg(lean_object*);
lean_object* l_Lean_Compiler_LCNF_LCtx_toLocalContext(lean_object*, uint8_t);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
double lean_float_of_nat(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
lean_object* l_Array_instInhabited___redArg();
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_usize_to_nat(size_t);
uint8_t l_Lean_Compiler_LCNF_instBEqArg_beq___redArg(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_registerTraceClass(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_maxOffset;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_maxDeclSize;
static const lean_string_object l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "Nat"};
static const lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "add"};
static const lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_NarrowLoopCounters_instBEqFact_beq(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_instBEqFact_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_NarrowLoopCounters_instBEqFact___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_NarrowLoopCounters_instBEqFact_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_instBEqFact___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_instBEqFact___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_instBEqFact = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_instBEqFact___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_NarrowLoopCounters_isSize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "ByteArray"};
static const lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isSize___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_isSize___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_NarrowLoopCounters_isSize___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Array"};
static const lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isSize___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_isSize___closed__1_value;
static const lean_string_object l_Lean_Compiler_LCNF_NarrowLoopCounters_isSize___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "size"};
static const lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isSize___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_isSize___closed__2_value;
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_NarrowLoopCounters_isSize(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isSize___boxed(lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "decLe"};
static const lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f___redArg___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "decLt"};
static const lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f___redArg___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__1(lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00List_filterTR_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00List_filterTR_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_intersect(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_intersect___boxed(lean_object*);
static const lean_array_object l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__4___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__4___lam__0___closed__0 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__4___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__4___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__4(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Bool"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__2___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__2___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__2___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_analyze(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_analyze___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isBound___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isBound___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isBound(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isBound___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_anyM___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg_spec__0___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_anyM___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_anyM___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg_spec__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_anyM___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isExact___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isExact___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isExact(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isExact___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__0;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__1 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__1_value;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__2 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__2_value;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_instMonadCompilerM___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__3 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__3_value;
static const lean_closure_object l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_instMonadCompilerM___lam__1___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__4 = (const lean_object*)&l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__4_value;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "Lean.Compiler.LCNF.NarrowLoopCounters"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "Lean.Compiler.LCNF.NarrowLoopCounters.rewrite"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__2_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__3;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__1_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(222, 181, 165, 207, 140, 26, 31, 233)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__1_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__2_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(70, 116, 195, 81, 41, 93, 3, 179)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__2_value;
static const lean_string_object l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "USize"};
static const lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__3_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__4_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__3_value),LEAN_SCALAR_PTR_LITERAL(109, 217, 26, 131, 232, 198, 207, 245)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__4_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(56, 168, 23, 213, 250, 50, 19, 234)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__4_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__3_value),LEAN_SCALAR_PTR_LITERAL(109, 217, 26, 131, 232, 198, 207, 245)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__5_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(80, 199, 81, 102, 2, 11, 27, 22)}};
static const lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__5_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__2___usize(lean_object*, lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__2___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__0;
static lean_once_cell_t l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__1;
static lean_once_cell_t l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__2;
static lean_once_cell_t l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__3;
static const lean_string_object l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__4 = (const lean_object*)&l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__4_value;
static const lean_array_object l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__5 = (const lean_object*)&l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__12___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__12___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__1___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ofNat"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__3_value),LEAN_SCALAR_PTR_LITERAL(109, 217, 26, 131, 232, 198, 207, 245)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__1_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__0_value),LEAN_SCALAR_PTR_LITERAL(208, 54, 241, 83, 163, 219, 17, 78)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_x"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__2_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__2_value),LEAN_SCALAR_PTR_LITERAL(181, 1, 28, 251, 11, 9, 217, 106)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___flat___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___flat___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___flat___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___flat___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___flat(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "isScalarObj"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__1_value),LEAN_SCALAR_PTR_LITERAL(177, 31, 126, 231, 32, 130, 104, 112)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__2_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__3_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__4;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__6_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__7_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__7_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__6_value),LEAN_SCALAR_PTR_LITERAL(117, 151, 161, 190, 111, 237, 188, 218)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__7_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__2___closed__0_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__8_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__2___closed__1_value),LEAN_SCALAR_PTR_LITERAL(22, 245, 194, 28, 184, 9, 113, 128)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__8 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__8_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__4_spec__4(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__4_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__4___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "toNat"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__1_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__3_value),LEAN_SCALAR_PTR_LITERAL(109, 217, 26, 131, 232, 198, 207, 245)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__1_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__0_value),LEAN_SCALAR_PTR_LITERAL(35, 137, 215, 83, 176, 102, 47, 151)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__3_value),LEAN_SCALAR_PTR_LITERAL(109, 217, 26, 131, 232, 198, 207, 245)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__2_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__3;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__10(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__17(lean_object*, uint8_t, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__2(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__3(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__6(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__9(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15___lam__0(uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__14(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15_spec__16(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg___usize___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg___usize___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg___usize___closed__0_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg___usize(size_t, uint8_t, size_t, lean_object*, size_t, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__0(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__5_value),((lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__0_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__1_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__1_value),((lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__1_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__2_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__1_value),((lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__2_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__3_value;
static const lean_string_object l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "_usize"};
static const lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__4_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__4_value),LEAN_SCALAR_PTR_LITERAL(251, 122, 24, 97, 199, 65, 172, 140)}};
static const lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__5_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__6 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__6_value;
static const lean_string_object l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "_jp"};
static const lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__7 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__7_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__7_value),LEAN_SCALAR_PTR_LITERAL(89, 69, 15, 56, 172, 246, 212, 179)}};
static const lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__8 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__8_value;
static const lean_string_object l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Compiler"};
static const lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__9 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__9_value;
static const lean_string_object l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "narrowLoopCounters"};
static const lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__10 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__10_value;
static const lean_string_object l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "narrowed"};
static const lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__11 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__11_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__12_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__9_value),LEAN_SCALAR_PTR_LITERAL(253, 55, 142, 128, 91, 63, 88, 28)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__12_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__12_value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__10_value),LEAN_SCALAR_PTR_LITERAL(233, 147, 90, 224, 95, 66, 159, 26)}};
static const lean_ctor_object l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__12_value_aux_1),((lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__11_value),LEAN_SCALAR_PTR_LITERAL(40, 236, 227, 201, 221, 217, 139, 237)}};
static const lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__12 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__12_value;
static const lean_string_object l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__13 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__13_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__13_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__14 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__14_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__15;
static const lean_string_object l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = ": narrowed "};
static const lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__16 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__16_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__17;
static const lean_string_object l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "Lean.Compiler.LCNF.Decl.narrowLoopCounters"};
static const lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__18 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__18_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__19;
static const lean_array_object l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__20 = (const lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__20_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__21;
static lean_once_cell_t l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__22;
static lean_once_cell_t l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__23;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_narrowLoopCounters_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_narrowLoopCounters_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_narrowLoopCounters___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_narrowLoopCounters___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_narrowLoopCounters___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_narrowLoopCounters___lam__0___boxed, .m_arity = 7, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Compiler_LCNF_narrowLoopCounters___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_narrowLoopCounters___closed__0_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_narrowLoopCounters___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__10_value),LEAN_SCALAR_PTR_LITERAL(255, 202, 160, 253, 127, 200, 144, 117)}};
static const lean_object* l_Lean_Compiler_LCNF_narrowLoopCounters___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_narrowLoopCounters___closed__1_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_narrowLoopCounters___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 8, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_narrowLoopCounters___closed__1_value),((lean_object*)&l_Lean_Compiler_LCNF_narrowLoopCounters___closed__0_value),LEAN_SCALAR_PTR_LITERAL(1, 1, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Compiler_LCNF_narrowLoopCounters___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_narrowLoopCounters___closed__2_value;
LEAN_EXPORT const lean_object* l_Lean_Compiler_LCNF_narrowLoopCounters = (const lean_object*)&l_Lean_Compiler_LCNF_narrowLoopCounters___closed__2_value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__9_value),LEAN_SCALAR_PTR_LITERAL(253, 55, 142, 128, 91, 63, 88, 28)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__10_value),LEAN_SCALAR_PTR_LITERAL(233, 147, 90, 224, 95, 66, 159, 26)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__1_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__2_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__4_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),((lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__9_value),LEAN_SCALAR_PTR_LITERAL(72, 245, 227, 28, 172, 102, 215, 20)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LCNF"};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__5_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(225, 25, 15, 1, 146, 18, 87, 58)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "NarrowLoopCounters"};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__7_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(177, 101, 151, 36, 125, 85, 219, 231)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__9_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(244, 84, 0, 127, 188, 103, 133, 201)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__10_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(245, 175, 80, 55, 97, 254, 245, 118)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__11_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),((lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__9_value),LEAN_SCALAR_PTR_LITERAL(147, 12, 154, 204, 129, 73, 36, 230)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__12_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(62, 154, 254, 155, 13, 123, 146, 55)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "initFn"};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__13_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__14_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(243, 146, 138, 185, 25, 53, 87, 226)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__15_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__16_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(134, 159, 159, 154, 64, 62, 212, 230)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__17_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__3_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(143, 43, 250, 118, 38, 143, 135, 10)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__18_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),((lean_object*)&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__9_value),LEAN_SCALAR_PTR_LITERAL(65, 139, 149, 195, 37, 209, 116, 185)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__19_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__6_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(164, 241, 19, 199, 148, 103, 75, 38)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__20_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__8_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(8, 115, 247, 211, 253, 249, 132, 202)}};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2____boxed(lean_object*);
static lean_object* _init_l_Lean_Compiler_LCNF_NarrowLoopCounters_maxOffset(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = lean_unsigned_to_nat(2147483648u);
return v___x_1_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_NarrowLoopCounters_maxDeclSize(void){
_start:
{
lean_object* v___x_2_; 
v___x_2_ = lean_unsigned_to_nat(1024u);
return v___x_2_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg(lean_object* v_x_5_, lean_object* v_offset_6_, lean_object* v_a_7_){
_start:
{
uint8_t v___x_12_; lean_object* v___x_13_; 
v___x_12_ = 0;
v___x_13_ = l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(v___x_12_, v_x_5_, v_a_7_);
if (lean_obj_tag(v___x_13_) == 0)
{
lean_object* v_a_14_; 
v_a_14_ = lean_ctor_get(v___x_13_, 0);
lean_inc(v_a_14_);
lean_dec_ref_known(v___x_13_, 1);
if (lean_obj_tag(v_a_14_) == 1)
{
lean_object* v_val_15_; 
v_val_15_ = lean_ctor_get(v_a_14_, 0);
lean_inc(v_val_15_);
lean_dec_ref_known(v_a_14_, 1);
if (lean_obj_tag(v_val_15_) == 3)
{
lean_object* v_declName_16_; 
v_declName_16_ = lean_ctor_get(v_val_15_, 0);
lean_inc(v_declName_16_);
if (lean_obj_tag(v_declName_16_) == 1)
{
lean_object* v_pre_17_; 
v_pre_17_ = lean_ctor_get(v_declName_16_, 0);
lean_inc(v_pre_17_);
if (lean_obj_tag(v_pre_17_) == 1)
{
lean_object* v_pre_18_; 
v_pre_18_ = lean_ctor_get(v_pre_17_, 0);
if (lean_obj_tag(v_pre_18_) == 0)
{
lean_object* v_args_19_; lean_object* v_str_20_; lean_object* v_str_21_; lean_object* v___x_22_; uint8_t v___x_23_; 
v_args_19_ = lean_ctor_get(v_val_15_, 2);
lean_inc_ref(v_args_19_);
lean_dec_ref_known(v_val_15_, 3);
v_str_20_ = lean_ctor_get(v_declName_16_, 1);
lean_inc_ref(v_str_20_);
lean_dec_ref_known(v_declName_16_, 2);
v_str_21_ = lean_ctor_get(v_pre_17_, 1);
lean_inc_ref(v_str_21_);
lean_dec_ref_known(v_pre_17_, 2);
v___x_22_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg___closed__0));
v___x_23_ = lean_string_dec_eq(v_str_21_, v___x_22_);
lean_dec_ref(v_str_21_);
if (v___x_23_ == 0)
{
lean_dec_ref(v_str_20_);
lean_dec_ref(v_args_19_);
goto v___jp_9_;
}
else
{
lean_object* v___x_24_; uint8_t v___x_25_; 
v___x_24_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg___closed__1));
v___x_25_ = lean_string_dec_eq(v_str_20_, v___x_24_);
lean_dec_ref(v_str_20_);
if (v___x_25_ == 0)
{
lean_dec_ref(v_args_19_);
goto v___jp_9_;
}
else
{
lean_object* v___x_26_; lean_object* v___x_27_; uint8_t v___x_28_; 
v___x_26_ = lean_array_get_size(v_args_19_);
v___x_27_ = lean_unsigned_to_nat(2u);
v___x_28_ = lean_nat_dec_eq(v___x_26_, v___x_27_);
if (v___x_28_ == 0)
{
lean_dec_ref(v_args_19_);
goto v___jp_9_;
}
else
{
lean_object* v___x_29_; lean_object* v___x_30_; 
v___x_29_ = lean_unsigned_to_nat(0u);
v___x_30_ = lean_array_fget_borrowed(v_args_19_, v___x_29_);
if (lean_obj_tag(v___x_30_) == 1)
{
lean_object* v_fvarId_31_; lean_object* v___x_32_; lean_object* v___x_33_; 
v_fvarId_31_ = lean_ctor_get(v___x_30_, 0);
lean_inc(v_fvarId_31_);
v___x_32_ = lean_unsigned_to_nat(1u);
v___x_33_ = lean_array_fget(v_args_19_, v___x_32_);
lean_dec_ref(v_args_19_);
if (lean_obj_tag(v___x_33_) == 1)
{
lean_object* v_fvarId_34_; lean_object* v___x_35_; 
v_fvarId_34_ = lean_ctor_get(v___x_33_, 0);
lean_inc(v_fvarId_34_);
lean_dec_ref_known(v___x_33_, 1);
v___x_35_ = l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(v___x_12_, v_fvarId_34_, v_a_7_);
lean_dec(v_fvarId_34_);
if (lean_obj_tag(v___x_35_) == 0)
{
lean_object* v_a_36_; 
v_a_36_ = lean_ctor_get(v___x_35_, 0);
lean_inc(v_a_36_);
lean_dec_ref_known(v___x_35_, 1);
if (lean_obj_tag(v_a_36_) == 1)
{
lean_object* v_val_37_; 
v_val_37_ = lean_ctor_get(v_a_36_, 0);
lean_inc(v_val_37_);
lean_dec_ref_known(v_a_36_, 1);
if (lean_obj_tag(v_val_37_) == 0)
{
lean_object* v_value_38_; 
v_value_38_ = lean_ctor_get(v_val_37_, 0);
lean_inc_ref(v_value_38_);
lean_dec_ref_known(v_val_37_, 1);
if (lean_obj_tag(v_value_38_) == 0)
{
lean_object* v_val_39_; lean_object* v___x_40_; 
lean_dec(v_x_5_);
v_val_39_ = lean_ctor_get(v_value_38_, 0);
lean_inc(v_val_39_);
lean_dec_ref_known(v_value_38_, 1);
v___x_40_ = lean_nat_add(v_offset_6_, v_val_39_);
lean_dec(v_val_39_);
lean_dec(v_offset_6_);
v_x_5_ = v_fvarId_31_;
v_offset_6_ = v___x_40_;
goto _start;
}
else
{
lean_dec_ref(v_value_38_);
lean_dec(v_fvarId_31_);
goto v___jp_9_;
}
}
else
{
lean_dec(v_val_37_);
lean_dec(v_fvarId_31_);
goto v___jp_9_;
}
}
else
{
lean_dec(v_a_36_);
lean_dec(v_fvarId_31_);
goto v___jp_9_;
}
}
else
{
lean_object* v_a_42_; lean_object* v___x_44_; uint8_t v_isShared_45_; uint8_t v_isSharedCheck_49_; 
lean_dec(v_fvarId_31_);
lean_dec(v_offset_6_);
lean_dec(v_x_5_);
v_a_42_ = lean_ctor_get(v___x_35_, 0);
v_isSharedCheck_49_ = !lean_is_exclusive(v___x_35_);
if (v_isSharedCheck_49_ == 0)
{
v___x_44_ = v___x_35_;
v_isShared_45_ = v_isSharedCheck_49_;
goto v_resetjp_43_;
}
else
{
lean_inc(v_a_42_);
lean_dec(v___x_35_);
v___x_44_ = lean_box(0);
v_isShared_45_ = v_isSharedCheck_49_;
goto v_resetjp_43_;
}
v_resetjp_43_:
{
lean_object* v___x_47_; 
if (v_isShared_45_ == 0)
{
v___x_47_ = v___x_44_;
goto v_reusejp_46_;
}
else
{
lean_object* v_reuseFailAlloc_48_; 
v_reuseFailAlloc_48_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_48_, 0, v_a_42_);
v___x_47_ = v_reuseFailAlloc_48_;
goto v_reusejp_46_;
}
v_reusejp_46_:
{
return v___x_47_;
}
}
}
}
else
{
lean_dec(v___x_33_);
lean_dec(v_fvarId_31_);
goto v___jp_9_;
}
}
else
{
lean_dec_ref(v_args_19_);
goto v___jp_9_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_pre_17_, 2);
lean_dec_ref_known(v_declName_16_, 2);
lean_dec_ref_known(v_val_15_, 3);
goto v___jp_9_;
}
}
else
{
lean_dec(v_pre_17_);
lean_dec_ref_known(v_declName_16_, 2);
lean_dec_ref_known(v_val_15_, 3);
goto v___jp_9_;
}
}
else
{
lean_dec_ref_known(v_val_15_, 3);
lean_dec(v_declName_16_);
goto v___jp_9_;
}
}
else
{
lean_dec(v_val_15_);
goto v___jp_9_;
}
}
else
{
lean_dec(v_a_14_);
goto v___jp_9_;
}
}
else
{
lean_object* v_a_50_; lean_object* v___x_52_; uint8_t v_isShared_53_; uint8_t v_isSharedCheck_57_; 
lean_dec(v_offset_6_);
lean_dec(v_x_5_);
v_a_50_ = lean_ctor_get(v___x_13_, 0);
v_isSharedCheck_57_ = !lean_is_exclusive(v___x_13_);
if (v_isSharedCheck_57_ == 0)
{
v___x_52_ = v___x_13_;
v_isShared_53_ = v_isSharedCheck_57_;
goto v_resetjp_51_;
}
else
{
lean_inc(v_a_50_);
lean_dec(v___x_13_);
v___x_52_ = lean_box(0);
v_isShared_53_ = v_isSharedCheck_57_;
goto v_resetjp_51_;
}
v_resetjp_51_:
{
lean_object* v___x_55_; 
if (v_isShared_53_ == 0)
{
v___x_55_ = v___x_52_;
goto v_reusejp_54_;
}
else
{
lean_object* v_reuseFailAlloc_56_; 
v_reuseFailAlloc_56_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_56_, 0, v_a_50_);
v___x_55_ = v_reuseFailAlloc_56_;
goto v_reusejp_54_;
}
v_reusejp_54_:
{
return v___x_55_;
}
}
}
v___jp_9_:
{
lean_object* v___x_10_; lean_object* v___x_11_; 
v___x_10_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_10_, 0, v_x_5_);
lean_ctor_set(v___x_10_, 1, v_offset_6_);
v___x_11_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_11_, 0, v___x_10_);
return v___x_11_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg___boxed(lean_object* v_x_58_, lean_object* v_offset_59_, lean_object* v_a_60_, lean_object* v_a_61_){
_start:
{
lean_object* v_res_62_; 
v_res_62_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg(v_x_58_, v_offset_59_, v_a_60_);
lean_dec(v_a_60_);
return v_res_62_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose(lean_object* v_x_63_, lean_object* v_offset_64_, lean_object* v_a_65_, lean_object* v_a_66_, lean_object* v_a_67_, lean_object* v_a_68_){
_start:
{
lean_object* v___x_70_; 
v___x_70_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg(v_x_63_, v_offset_64_, v_a_66_);
return v___x_70_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___boxed(lean_object* v_x_71_, lean_object* v_offset_72_, lean_object* v_a_73_, lean_object* v_a_74_, lean_object* v_a_75_, lean_object* v_a_76_, lean_object* v_a_77_){
_start:
{
lean_object* v_res_78_; 
v_res_78_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose(v_x_71_, v_offset_72_, v_a_73_, v_a_74_, v_a_75_, v_a_76_);
lean_dec(v_a_76_);
lean_dec_ref(v_a_75_);
lean_dec(v_a_74_);
lean_dec_ref(v_a_73_);
return v_res_78_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_NarrowLoopCounters_instBEqFact_beq(lean_object* v_x_79_, lean_object* v_x_80_){
_start:
{
lean_object* v_base_81_; lean_object* v_offset_82_; lean_object* v_bound_83_; uint8_t v_strict_84_; lean_object* v_base_85_; lean_object* v_offset_86_; lean_object* v_bound_87_; uint8_t v_strict_88_; uint8_t v___x_89_; 
v_base_81_ = lean_ctor_get(v_x_79_, 0);
v_offset_82_ = lean_ctor_get(v_x_79_, 1);
v_bound_83_ = lean_ctor_get(v_x_79_, 2);
v_strict_84_ = lean_ctor_get_uint8(v_x_79_, sizeof(void*)*3);
v_base_85_ = lean_ctor_get(v_x_80_, 0);
v_offset_86_ = lean_ctor_get(v_x_80_, 1);
v_bound_87_ = lean_ctor_get(v_x_80_, 2);
v_strict_88_ = lean_ctor_get_uint8(v_x_80_, sizeof(void*)*3);
v___x_89_ = l_Lean_instBEqFVarId_beq(v_base_81_, v_base_85_);
if (v___x_89_ == 0)
{
return v___x_89_;
}
else
{
uint8_t v___x_90_; 
v___x_90_ = lean_nat_dec_eq(v_offset_82_, v_offset_86_);
if (v___x_90_ == 0)
{
return v___x_90_;
}
else
{
uint8_t v___x_91_; 
v___x_91_ = l_Lean_instBEqFVarId_beq(v_bound_83_, v_bound_87_);
if (v___x_91_ == 0)
{
return v___x_91_;
}
else
{
if (v_strict_88_ == 0)
{
if (v_strict_84_ == 0)
{
return v___x_91_;
}
else
{
return v_strict_88_;
}
}
else
{
return v_strict_84_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_instBEqFact_beq___boxed(lean_object* v_x_92_, lean_object* v_x_93_){
_start:
{
uint8_t v_res_94_; lean_object* v_r_95_; 
v_res_94_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_instBEqFact_beq(v_x_92_, v_x_93_);
lean_dec_ref(v_x_93_);
lean_dec_ref(v_x_92_);
v_r_95_ = lean_box(v_res_94_);
return v_r_95_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_NarrowLoopCounters_isSize(lean_object* v_value_101_){
_start:
{
if (lean_obj_tag(v_value_101_) == 3)
{
lean_object* v_declName_102_; 
v_declName_102_ = lean_ctor_get(v_value_101_, 0);
if (lean_obj_tag(v_declName_102_) == 1)
{
lean_object* v_pre_103_; 
v_pre_103_ = lean_ctor_get(v_declName_102_, 0);
if (lean_obj_tag(v_pre_103_) == 1)
{
lean_object* v_pre_104_; 
v_pre_104_ = lean_ctor_get(v_pre_103_, 0);
if (lean_obj_tag(v_pre_104_) == 0)
{
lean_object* v_args_105_; lean_object* v_str_106_; lean_object* v_str_107_; lean_object* v___x_108_; uint8_t v___x_109_; 
v_args_105_ = lean_ctor_get(v_value_101_, 2);
v_str_106_ = lean_ctor_get(v_declName_102_, 1);
v_str_107_ = lean_ctor_get(v_pre_103_, 1);
v___x_108_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowLoopCounters_isSize___closed__0));
v___x_109_ = lean_string_dec_eq(v_str_107_, v___x_108_);
if (v___x_109_ == 0)
{
lean_object* v___x_110_; uint8_t v___x_111_; 
v___x_110_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowLoopCounters_isSize___closed__1));
v___x_111_ = lean_string_dec_eq(v_str_107_, v___x_110_);
if (v___x_111_ == 0)
{
return v___x_111_;
}
else
{
lean_object* v___x_112_; uint8_t v___x_113_; 
v___x_112_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowLoopCounters_isSize___closed__2));
v___x_113_ = lean_string_dec_eq(v_str_106_, v___x_112_);
if (v___x_113_ == 0)
{
return v___x_113_;
}
else
{
lean_object* v___x_114_; lean_object* v___x_115_; uint8_t v___x_116_; 
v___x_114_ = lean_array_get_size(v_args_105_);
v___x_115_ = lean_unsigned_to_nat(2u);
v___x_116_ = lean_nat_dec_eq(v___x_114_, v___x_115_);
return v___x_116_;
}
}
}
else
{
lean_object* v___x_117_; uint8_t v___x_118_; 
v___x_117_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowLoopCounters_isSize___closed__2));
v___x_118_ = lean_string_dec_eq(v_str_106_, v___x_117_);
if (v___x_118_ == 0)
{
return v___x_118_;
}
else
{
lean_object* v___x_119_; lean_object* v___x_120_; uint8_t v___x_121_; 
v___x_119_ = lean_array_get_size(v_args_105_);
v___x_120_ = lean_unsigned_to_nat(1u);
v___x_121_ = lean_nat_dec_eq(v___x_119_, v___x_120_);
return v___x_121_;
}
}
}
else
{
uint8_t v___x_122_; 
v___x_122_ = 0;
return v___x_122_;
}
}
else
{
uint8_t v___x_123_; 
v___x_123_ = 0;
return v___x_123_;
}
}
else
{
uint8_t v___x_124_; 
v___x_124_ = 0;
return v___x_124_;
}
}
else
{
uint8_t v___x_125_; 
v___x_125_ = 0;
return v___x_125_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isSize___boxed(lean_object* v_value_126_){
_start:
{
uint8_t v_res_127_; lean_object* v_r_128_; 
v_res_127_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isSize(v_value_126_);
lean_dec(v_value_126_);
v_r_128_ = lean_box(v_res_127_);
return v_r_128_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f___redArg(lean_object* v_discr_131_, lean_object* v_a_132_){
_start:
{
uint8_t v___x_140_; lean_object* v___x_141_; 
v___x_140_ = 0;
v___x_141_ = l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(v___x_140_, v_discr_131_, v_a_132_);
if (lean_obj_tag(v___x_141_) == 0)
{
lean_object* v_a_142_; 
v_a_142_ = lean_ctor_get(v___x_141_, 0);
lean_inc(v_a_142_);
lean_dec_ref_known(v___x_141_, 1);
if (lean_obj_tag(v_a_142_) == 1)
{
lean_object* v_val_143_; lean_object* v___x_145_; uint8_t v_isShared_146_; uint8_t v_isSharedCheck_195_; 
v_val_143_ = lean_ctor_get(v_a_142_, 0);
v_isSharedCheck_195_ = !lean_is_exclusive(v_a_142_);
if (v_isSharedCheck_195_ == 0)
{
v___x_145_ = v_a_142_;
v_isShared_146_ = v_isSharedCheck_195_;
goto v_resetjp_144_;
}
else
{
lean_inc(v_val_143_);
lean_dec(v_a_142_);
v___x_145_ = lean_box(0);
v_isShared_146_ = v_isSharedCheck_195_;
goto v_resetjp_144_;
}
v_resetjp_144_:
{
if (lean_obj_tag(v_val_143_) == 3)
{
lean_object* v_declName_147_; lean_object* v_args_148_; lean_object* v___x_149_; lean_object* v___x_150_; uint8_t v___x_151_; 
v_declName_147_ = lean_ctor_get(v_val_143_, 0);
lean_inc(v_declName_147_);
v_args_148_ = lean_ctor_get(v_val_143_, 2);
lean_inc_ref(v_args_148_);
lean_dec_ref_known(v_val_143_, 3);
v___x_149_ = lean_array_get_size(v_args_148_);
v___x_150_ = lean_unsigned_to_nat(2u);
v___x_151_ = lean_nat_dec_eq(v___x_149_, v___x_150_);
if (v___x_151_ == 0)
{
lean_dec_ref(v_args_148_);
lean_dec(v_declName_147_);
lean_del_object(v___x_145_);
goto v___jp_137_;
}
else
{
lean_object* v___x_152_; lean_object* v___x_153_; 
v___x_152_ = lean_unsigned_to_nat(0u);
v___x_153_ = lean_array_fget_borrowed(v_args_148_, v___x_152_);
if (lean_obj_tag(v___x_153_) == 1)
{
lean_object* v_fvarId_154_; lean_object* v___x_155_; lean_object* v___x_156_; 
v_fvarId_154_ = lean_ctor_get(v___x_153_, 0);
lean_inc(v_fvarId_154_);
v___x_155_ = lean_unsigned_to_nat(1u);
v___x_156_ = lean_array_fget(v_args_148_, v___x_155_);
lean_dec_ref(v_args_148_);
if (lean_obj_tag(v___x_156_) == 1)
{
if (lean_obj_tag(v_declName_147_) == 1)
{
lean_object* v_pre_157_; 
v_pre_157_ = lean_ctor_get(v_declName_147_, 0);
lean_inc(v_pre_157_);
if (lean_obj_tag(v_pre_157_) == 1)
{
lean_object* v_pre_158_; 
v_pre_158_ = lean_ctor_get(v_pre_157_, 0);
if (lean_obj_tag(v_pre_158_) == 0)
{
lean_object* v_fvarId_159_; lean_object* v_str_160_; lean_object* v_str_161_; lean_object* v___x_162_; uint8_t v___x_163_; 
v_fvarId_159_ = lean_ctor_get(v___x_156_, 0);
lean_inc(v_fvarId_159_);
lean_dec_ref_known(v___x_156_, 1);
v_str_160_ = lean_ctor_get(v_declName_147_, 1);
lean_inc_ref(v_str_160_);
lean_dec_ref_known(v_declName_147_, 2);
v_str_161_ = lean_ctor_get(v_pre_157_, 1);
lean_inc_ref(v_str_161_);
lean_dec_ref_known(v_pre_157_, 2);
v___x_162_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg___closed__0));
v___x_163_ = lean_string_dec_eq(v_str_161_, v___x_162_);
lean_dec_ref(v_str_161_);
if (v___x_163_ == 0)
{
lean_dec_ref(v_str_160_);
lean_dec(v_fvarId_159_);
lean_dec(v_fvarId_154_);
lean_del_object(v___x_145_);
goto v___jp_134_;
}
else
{
uint8_t v_strict_165_; lean_object* v___y_166_; lean_object* v___x_190_; uint8_t v___x_191_; 
v___x_190_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f___redArg___closed__0));
v___x_191_ = lean_string_dec_eq(v_str_160_, v___x_190_);
if (v___x_191_ == 0)
{
lean_object* v___x_192_; uint8_t v___x_193_; 
v___x_192_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f___redArg___closed__1));
v___x_193_ = lean_string_dec_eq(v_str_160_, v___x_192_);
lean_dec_ref(v_str_160_);
if (v___x_193_ == 0)
{
lean_dec(v_fvarId_159_);
lean_dec(v_fvarId_154_);
lean_del_object(v___x_145_);
goto v___jp_134_;
}
else
{
v_strict_165_ = v___x_151_;
v___y_166_ = v_a_132_;
goto v___jp_164_;
}
}
else
{
uint8_t v___x_194_; 
lean_dec_ref(v_str_160_);
v___x_194_ = 0;
v_strict_165_ = v___x_194_;
v___y_166_ = v_a_132_;
goto v___jp_164_;
}
v___jp_164_:
{
lean_object* v___x_167_; 
v___x_167_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg(v_fvarId_154_, v___x_152_, v___y_166_);
if (lean_obj_tag(v___x_167_) == 0)
{
lean_object* v_a_168_; lean_object* v___x_170_; uint8_t v_isShared_171_; uint8_t v_isSharedCheck_181_; 
v_a_168_ = lean_ctor_get(v___x_167_, 0);
v_isSharedCheck_181_ = !lean_is_exclusive(v___x_167_);
if (v_isSharedCheck_181_ == 0)
{
v___x_170_ = v___x_167_;
v_isShared_171_ = v_isSharedCheck_181_;
goto v_resetjp_169_;
}
else
{
lean_inc(v_a_168_);
lean_dec(v___x_167_);
v___x_170_ = lean_box(0);
v_isShared_171_ = v_isSharedCheck_181_;
goto v_resetjp_169_;
}
v_resetjp_169_:
{
lean_object* v_fst_172_; lean_object* v_snd_173_; lean_object* v___x_174_; lean_object* v___x_176_; 
v_fst_172_ = lean_ctor_get(v_a_168_, 0);
lean_inc(v_fst_172_);
v_snd_173_ = lean_ctor_get(v_a_168_, 1);
lean_inc(v_snd_173_);
lean_dec(v_a_168_);
v___x_174_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_174_, 0, v_fst_172_);
lean_ctor_set(v___x_174_, 1, v_snd_173_);
lean_ctor_set(v___x_174_, 2, v_fvarId_159_);
lean_ctor_set_uint8(v___x_174_, sizeof(void*)*3, v_strict_165_);
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 0, v___x_174_);
v___x_176_ = v___x_145_;
goto v_reusejp_175_;
}
else
{
lean_object* v_reuseFailAlloc_180_; 
v_reuseFailAlloc_180_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_180_, 0, v___x_174_);
v___x_176_ = v_reuseFailAlloc_180_;
goto v_reusejp_175_;
}
v_reusejp_175_:
{
lean_object* v___x_178_; 
if (v_isShared_171_ == 0)
{
lean_ctor_set(v___x_170_, 0, v___x_176_);
v___x_178_ = v___x_170_;
goto v_reusejp_177_;
}
else
{
lean_object* v_reuseFailAlloc_179_; 
v_reuseFailAlloc_179_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_179_, 0, v___x_176_);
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
else
{
lean_object* v_a_182_; lean_object* v___x_184_; uint8_t v_isShared_185_; uint8_t v_isSharedCheck_189_; 
lean_dec(v_fvarId_159_);
lean_del_object(v___x_145_);
v_a_182_ = lean_ctor_get(v___x_167_, 0);
v_isSharedCheck_189_ = !lean_is_exclusive(v___x_167_);
if (v_isSharedCheck_189_ == 0)
{
v___x_184_ = v___x_167_;
v_isShared_185_ = v_isSharedCheck_189_;
goto v_resetjp_183_;
}
else
{
lean_inc(v_a_182_);
lean_dec(v___x_167_);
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
}
}
else
{
lean_dec_ref_known(v_pre_157_, 2);
lean_dec_ref_known(v_declName_147_, 2);
lean_dec_ref_known(v___x_156_, 1);
lean_dec(v_fvarId_154_);
lean_del_object(v___x_145_);
goto v___jp_134_;
}
}
else
{
lean_dec_ref_known(v_declName_147_, 2);
lean_dec(v_pre_157_);
lean_dec_ref_known(v___x_156_, 1);
lean_dec(v_fvarId_154_);
lean_del_object(v___x_145_);
goto v___jp_134_;
}
}
else
{
lean_dec_ref_known(v___x_156_, 1);
lean_dec(v_fvarId_154_);
lean_dec(v_declName_147_);
lean_del_object(v___x_145_);
goto v___jp_134_;
}
}
else
{
lean_dec(v___x_156_);
lean_dec(v_fvarId_154_);
lean_dec(v_declName_147_);
lean_del_object(v___x_145_);
goto v___jp_137_;
}
}
else
{
lean_dec_ref(v_args_148_);
lean_dec(v_declName_147_);
lean_del_object(v___x_145_);
goto v___jp_137_;
}
}
}
else
{
lean_del_object(v___x_145_);
lean_dec(v_val_143_);
goto v___jp_137_;
}
}
}
else
{
lean_dec(v_a_142_);
goto v___jp_137_;
}
}
else
{
lean_object* v_a_196_; lean_object* v___x_198_; uint8_t v_isShared_199_; uint8_t v_isSharedCheck_203_; 
v_a_196_ = lean_ctor_get(v___x_141_, 0);
v_isSharedCheck_203_ = !lean_is_exclusive(v___x_141_);
if (v_isSharedCheck_203_ == 0)
{
v___x_198_ = v___x_141_;
v_isShared_199_ = v_isSharedCheck_203_;
goto v_resetjp_197_;
}
else
{
lean_inc(v_a_196_);
lean_dec(v___x_141_);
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
v___jp_134_:
{
lean_object* v___x_135_; lean_object* v___x_136_; 
v___x_135_ = lean_box(0);
v___x_136_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_136_, 0, v___x_135_);
return v___x_136_;
}
v___jp_137_:
{
lean_object* v___x_138_; lean_object* v___x_139_; 
v___x_138_ = lean_box(0);
v___x_139_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_139_, 0, v___x_138_);
return v___x_139_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f___redArg___boxed(lean_object* v_discr_204_, lean_object* v_a_205_, lean_object* v_a_206_){
_start:
{
lean_object* v_res_207_; 
v_res_207_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f___redArg(v_discr_204_, v_a_205_);
lean_dec(v_a_205_);
lean_dec(v_discr_204_);
return v_res_207_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f(lean_object* v_discr_208_, lean_object* v_a_209_, lean_object* v_a_210_, lean_object* v_a_211_, lean_object* v_a_212_){
_start:
{
lean_object* v___x_214_; 
v___x_214_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f___redArg(v_discr_208_, v_a_210_);
return v___x_214_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f___boxed(lean_object* v_discr_215_, lean_object* v_a_216_, lean_object* v_a_217_, lean_object* v_a_218_, lean_object* v_a_219_, lean_object* v_a_220_){
_start:
{
lean_object* v_res_221_; 
v_res_221_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f(v_discr_215_, v_a_216_, v_a_217_, v_a_218_, v_a_219_);
lean_dec(v_a_219_);
lean_dec_ref(v_a_218_);
lean_dec(v_a_217_);
lean_dec_ref(v_a_216_);
lean_dec(v_discr_215_);
return v_res_221_;
}
}
LEAN_EXPORT uint8_t l_List_elem___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__0(lean_object* v_a_222_, lean_object* v_x_223_){
_start:
{
if (lean_obj_tag(v_x_223_) == 0)
{
uint8_t v___x_224_; 
v___x_224_ = 0;
return v___x_224_;
}
else
{
lean_object* v_head_225_; lean_object* v_tail_226_; uint8_t v___x_227_; 
v_head_225_ = lean_ctor_get(v_x_223_, 0);
v_tail_226_ = lean_ctor_get(v_x_223_, 1);
v___x_227_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_instBEqFact_beq(v_a_222_, v_head_225_);
if (v___x_227_ == 0)
{
v_x_223_ = v_tail_226_;
goto _start;
}
else
{
return v___x_227_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_elem___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__0___boxed(lean_object* v_a_229_, lean_object* v_x_230_){
_start:
{
uint8_t v_res_231_; lean_object* v_r_232_; 
v_res_231_ = l_List_elem___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__0(v_a_229_, v_x_230_);
lean_dec(v_x_230_);
lean_dec_ref(v_a_229_);
v_r_232_ = lean_box(v_res_231_);
return v_r_232_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__1(lean_object* v_f_233_, lean_object* v___x_234_, lean_object* v_as_235_, size_t v_i_236_, size_t v_stop_237_){
_start:
{
uint8_t v___x_238_; 
v___x_238_ = lean_usize_dec_eq(v_i_236_, v_stop_237_);
if (v___x_238_ == 0)
{
lean_object* v___x_243_; uint8_t v___x_244_; 
v___x_243_ = lean_array_uget_borrowed(v_as_235_, v_i_236_);
v___x_244_ = l_List_elem___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__0(v_f_233_, v___x_243_);
if (v___x_244_ == 0)
{
lean_object* v___x_245_; uint8_t v___x_246_; 
v___x_245_ = lean_unsigned_to_nat(0u);
v___x_246_ = lean_nat_dec_lt(v___x_245_, v___x_234_);
if (v___x_246_ == 0)
{
goto v___jp_239_;
}
else
{
return v___x_246_;
}
}
else
{
goto v___jp_239_;
}
v___jp_239_:
{
size_t v___x_240_; size_t v___x_241_; 
v___x_240_ = ((size_t)1ULL);
v___x_241_ = lean_usize_add(v_i_236_, v___x_240_);
v_i_236_ = v___x_241_;
goto _start;
}
}
else
{
uint8_t v___x_247_; 
v___x_247_ = 0;
return v___x_247_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__1___boxed(lean_object* v_f_248_, lean_object* v___x_249_, lean_object* v_as_250_, lean_object* v_i_251_, lean_object* v_stop_252_){
_start:
{
size_t v_i_boxed_253_; size_t v_stop_boxed_254_; uint8_t v_res_255_; lean_object* v_r_256_; 
v_i_boxed_253_ = lean_unbox_usize(v_i_251_);
lean_dec(v_i_251_);
v_stop_boxed_254_ = lean_unbox_usize(v_stop_252_);
lean_dec(v_stop_252_);
v_res_255_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__1(v_f_248_, v___x_249_, v_as_250_, v_i_boxed_253_, v_stop_boxed_254_);
lean_dec_ref(v_as_250_);
lean_dec(v___x_249_);
lean_dec_ref(v_f_248_);
v_r_256_ = lean_box(v_res_255_);
return v_r_256_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00List_filterTR_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__2_spec__2(lean_object* v_factss_257_, lean_object* v___x_258_, lean_object* v_a_259_, lean_object* v_a_260_){
_start:
{
if (lean_obj_tag(v_a_259_) == 0)
{
lean_object* v___x_261_; 
v___x_261_ = l_List_reverse___redArg(v_a_260_);
return v___x_261_;
}
else
{
lean_object* v_head_262_; lean_object* v_tail_263_; lean_object* v___x_265_; uint8_t v_isShared_266_; uint8_t v_isSharedCheck_286_; 
v_head_262_ = lean_ctor_get(v_a_259_, 0);
v_tail_263_ = lean_ctor_get(v_a_259_, 1);
v_isSharedCheck_286_ = !lean_is_exclusive(v_a_259_);
if (v_isSharedCheck_286_ == 0)
{
v___x_265_ = v_a_259_;
v_isShared_266_ = v_isSharedCheck_286_;
goto v_resetjp_264_;
}
else
{
lean_inc(v_tail_263_);
lean_inc(v_head_262_);
lean_dec(v_a_259_);
v___x_265_ = lean_box(0);
v_isShared_266_ = v_isSharedCheck_286_;
goto v_resetjp_264_;
}
v_resetjp_264_:
{
lean_object* v___x_272_; lean_object* v___x_273_; uint8_t v___x_274_; 
v___x_272_ = lean_unsigned_to_nat(0u);
v___x_273_ = lean_array_get_size(v_factss_257_);
v___x_274_ = lean_nat_dec_lt(v___x_272_, v___x_273_);
if (v___x_274_ == 0)
{
uint8_t v___x_275_; 
v___x_275_ = lean_nat_dec_lt(v___x_272_, v___x_258_);
if (v___x_274_ == 0)
{
goto v___jp_276_;
}
else
{
if (v___x_274_ == 0)
{
goto v___jp_276_;
}
else
{
size_t v___x_278_; size_t v___x_279_; uint8_t v___x_280_; 
v___x_278_ = ((size_t)0ULL);
v___x_279_ = lean_usize_of_nat(v___x_273_);
v___x_280_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__1(v_head_262_, v___x_258_, v_factss_257_, v___x_278_, v___x_279_);
if (v___x_280_ == 0)
{
goto v___jp_267_;
}
else
{
lean_del_object(v___x_265_);
lean_dec(v_head_262_);
v_a_259_ = v_tail_263_;
goto _start;
}
}
}
v___jp_276_:
{
if (v___x_275_ == 0)
{
lean_del_object(v___x_265_);
lean_dec(v_head_262_);
v_a_259_ = v_tail_263_;
goto _start;
}
else
{
goto v___jp_267_;
}
}
}
else
{
size_t v___x_282_; size_t v___x_283_; uint8_t v___x_284_; 
v___x_282_ = ((size_t)0ULL);
v___x_283_ = lean_usize_of_nat(v___x_273_);
v___x_284_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__1(v_head_262_, v___x_258_, v_factss_257_, v___x_282_, v___x_283_);
if (v___x_284_ == 0)
{
goto v___jp_267_;
}
else
{
lean_del_object(v___x_265_);
lean_dec(v_head_262_);
v_a_259_ = v_tail_263_;
goto _start;
}
}
v___jp_267_:
{
lean_object* v___x_269_; 
if (v_isShared_266_ == 0)
{
lean_ctor_set(v___x_265_, 1, v_a_260_);
v___x_269_ = v___x_265_;
goto v_reusejp_268_;
}
else
{
lean_object* v_reuseFailAlloc_271_; 
v_reuseFailAlloc_271_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_271_, 0, v_head_262_);
lean_ctor_set(v_reuseFailAlloc_271_, 1, v_a_260_);
v___x_269_ = v_reuseFailAlloc_271_;
goto v_reusejp_268_;
}
v_reusejp_268_:
{
v_a_259_ = v_tail_263_;
v_a_260_ = v___x_269_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00List_filterTR_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__2_spec__2___boxed(lean_object* v_factss_287_, lean_object* v___x_288_, lean_object* v_a_289_, lean_object* v_a_290_){
_start:
{
lean_object* v_res_291_; 
v_res_291_ = l_List_filterTR_loop___at___00List_filterTR_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__2_spec__2(v_factss_287_, v___x_288_, v_a_289_, v_a_290_);
lean_dec(v___x_288_);
lean_dec_ref(v_factss_287_);
return v_res_291_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__2(lean_object* v___x_292_, lean_object* v_factss_293_, lean_object* v_a_294_, lean_object* v_a_295_){
_start:
{
if (lean_obj_tag(v_a_294_) == 0)
{
lean_object* v___x_296_; 
v___x_296_ = l_List_reverse___redArg(v_a_295_);
return v___x_296_;
}
else
{
lean_object* v_head_297_; lean_object* v_tail_298_; lean_object* v___x_300_; uint8_t v_isShared_301_; uint8_t v_isSharedCheck_321_; 
v_head_297_ = lean_ctor_get(v_a_294_, 0);
v_tail_298_ = lean_ctor_get(v_a_294_, 1);
v_isSharedCheck_321_ = !lean_is_exclusive(v_a_294_);
if (v_isSharedCheck_321_ == 0)
{
v___x_300_ = v_a_294_;
v_isShared_301_ = v_isSharedCheck_321_;
goto v_resetjp_299_;
}
else
{
lean_inc(v_tail_298_);
lean_inc(v_head_297_);
lean_dec(v_a_294_);
v___x_300_ = lean_box(0);
v_isShared_301_ = v_isSharedCheck_321_;
goto v_resetjp_299_;
}
v_resetjp_299_:
{
lean_object* v___x_307_; lean_object* v___x_308_; uint8_t v___x_309_; 
v___x_307_ = lean_unsigned_to_nat(0u);
v___x_308_ = lean_array_get_size(v_factss_293_);
v___x_309_ = lean_nat_dec_lt(v___x_307_, v___x_308_);
if (v___x_309_ == 0)
{
uint8_t v___x_310_; 
v___x_310_ = lean_nat_dec_lt(v___x_307_, v___x_292_);
if (v___x_309_ == 0)
{
goto v___jp_311_;
}
else
{
if (v___x_309_ == 0)
{
goto v___jp_311_;
}
else
{
size_t v___x_313_; size_t v___x_314_; uint8_t v___x_315_; 
v___x_313_ = ((size_t)0ULL);
v___x_314_ = lean_usize_of_nat(v___x_308_);
v___x_315_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__1(v_head_297_, v___x_292_, v_factss_293_, v___x_313_, v___x_314_);
if (v___x_315_ == 0)
{
goto v___jp_302_;
}
else
{
lean_object* v___x_316_; 
lean_del_object(v___x_300_);
lean_dec(v_head_297_);
v___x_316_ = l_List_filterTR_loop___at___00List_filterTR_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__2_spec__2(v_factss_293_, v___x_292_, v_tail_298_, v_a_295_);
return v___x_316_;
}
}
}
v___jp_311_:
{
if (v___x_310_ == 0)
{
lean_object* v___x_312_; 
lean_del_object(v___x_300_);
lean_dec(v_head_297_);
v___x_312_ = l_List_filterTR_loop___at___00List_filterTR_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__2_spec__2(v_factss_293_, v___x_292_, v_tail_298_, v_a_295_);
return v___x_312_;
}
else
{
goto v___jp_302_;
}
}
}
else
{
size_t v___x_317_; size_t v___x_318_; uint8_t v___x_319_; 
v___x_317_ = ((size_t)0ULL);
v___x_318_ = lean_usize_of_nat(v___x_308_);
v___x_319_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__1(v_head_297_, v___x_292_, v_factss_293_, v___x_317_, v___x_318_);
if (v___x_319_ == 0)
{
goto v___jp_302_;
}
else
{
lean_object* v___x_320_; 
lean_del_object(v___x_300_);
lean_dec(v_head_297_);
v___x_320_ = l_List_filterTR_loop___at___00List_filterTR_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__2_spec__2(v_factss_293_, v___x_292_, v_tail_298_, v_a_295_);
return v___x_320_;
}
}
v___jp_302_:
{
lean_object* v___x_304_; 
if (v_isShared_301_ == 0)
{
lean_ctor_set(v___x_300_, 1, v_a_295_);
v___x_304_ = v___x_300_;
goto v_reusejp_303_;
}
else
{
lean_object* v_reuseFailAlloc_306_; 
v_reuseFailAlloc_306_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_306_, 0, v_head_297_);
lean_ctor_set(v_reuseFailAlloc_306_, 1, v_a_295_);
v___x_304_ = v_reuseFailAlloc_306_;
goto v_reusejp_303_;
}
v_reusejp_303_:
{
lean_object* v___x_305_; 
v___x_305_ = l_List_filterTR_loop___at___00List_filterTR_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__2_spec__2(v_factss_293_, v___x_292_, v_tail_298_, v___x_304_);
return v___x_305_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__2___boxed(lean_object* v___x_322_, lean_object* v_factss_323_, lean_object* v_a_324_, lean_object* v_a_325_){
_start:
{
lean_object* v_res_326_; 
v_res_326_ = l_List_filterTR_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__2(v___x_322_, v_factss_323_, v_a_324_, v_a_325_);
lean_dec_ref(v_factss_323_);
lean_dec(v___x_322_);
return v_res_326_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_intersect(lean_object* v_factss_327_){
_start:
{
lean_object* v___x_328_; lean_object* v___x_329_; uint8_t v___x_330_; 
v___x_328_ = lean_unsigned_to_nat(0u);
v___x_329_ = lean_array_get_size(v_factss_327_);
v___x_330_ = lean_nat_dec_lt(v___x_328_, v___x_329_);
if (v___x_330_ == 0)
{
lean_object* v___x_331_; 
v___x_331_ = lean_box(0);
return v___x_331_;
}
else
{
lean_object* v___x_332_; lean_object* v___x_333_; lean_object* v___x_334_; 
v___x_332_ = lean_array_fget_borrowed(v_factss_327_, v___x_328_);
v___x_333_ = lean_box(0);
lean_inc(v___x_332_);
v___x_334_ = l_List_filterTR_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__2(v___x_329_, v_factss_327_, v___x_332_, v___x_333_);
return v___x_334_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_intersect___boxed(lean_object* v_factss_335_){
_start:
{
lean_object* v_res_336_; 
v_res_336_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_intersect(v_factss_335_);
lean_dec_ref(v_factss_335_);
return v_res_336_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__4___lam__0(lean_object* v_facts_339_, lean_object* v_fs_x3f_340_){
_start:
{
lean_object* v___y_342_; 
if (lean_obj_tag(v_fs_x3f_340_) == 0)
{
lean_object* v___x_345_; 
v___x_345_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__4___lam__0___closed__0));
v___y_342_ = v___x_345_;
goto v___jp_341_;
}
else
{
lean_object* v_val_346_; 
v_val_346_ = lean_ctor_get(v_fs_x3f_340_, 0);
lean_inc(v_val_346_);
lean_dec_ref_known(v_fs_x3f_340_, 1);
v___y_342_ = v_val_346_;
goto v___jp_341_;
}
v___jp_341_:
{
lean_object* v___x_343_; lean_object* v___x_344_; 
v___x_343_ = lean_array_push(v___y_342_, v_facts_339_);
v___x_344_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_344_, 0, v___x_343_);
return v___x_344_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__4(lean_object* v_facts_347_, lean_object* v_a_348_, lean_object* v_x_349_){
_start:
{
if (lean_obj_tag(v_x_349_) == 0)
{
lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v_val_352_; lean_object* v___x_353_; 
v___x_350_ = lean_box(0);
v___x_351_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__4___lam__0(v_facts_347_, v___x_350_);
v_val_352_ = lean_ctor_get(v___x_351_, 0);
lean_inc(v_val_352_);
lean_dec(v___x_351_);
v___x_353_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_353_, 0, v_a_348_);
lean_ctor_set(v___x_353_, 1, v_val_352_);
lean_ctor_set(v___x_353_, 2, v_x_349_);
return v___x_353_;
}
else
{
lean_object* v_key_354_; lean_object* v_value_355_; lean_object* v_tail_356_; lean_object* v___x_358_; uint8_t v_isShared_359_; uint8_t v_isSharedCheck_371_; 
v_key_354_ = lean_ctor_get(v_x_349_, 0);
v_value_355_ = lean_ctor_get(v_x_349_, 1);
v_tail_356_ = lean_ctor_get(v_x_349_, 2);
v_isSharedCheck_371_ = !lean_is_exclusive(v_x_349_);
if (v_isSharedCheck_371_ == 0)
{
v___x_358_ = v_x_349_;
v_isShared_359_ = v_isSharedCheck_371_;
goto v_resetjp_357_;
}
else
{
lean_inc(v_tail_356_);
lean_inc(v_value_355_);
lean_inc(v_key_354_);
lean_dec(v_x_349_);
v___x_358_ = lean_box(0);
v_isShared_359_ = v_isSharedCheck_371_;
goto v_resetjp_357_;
}
v_resetjp_357_:
{
uint8_t v___x_360_; 
v___x_360_ = l_Lean_instBEqFVarId_beq(v_key_354_, v_a_348_);
if (v___x_360_ == 0)
{
lean_object* v_tail_361_; lean_object* v___x_363_; 
v_tail_361_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__4(v_facts_347_, v_a_348_, v_tail_356_);
if (v_isShared_359_ == 0)
{
lean_ctor_set(v___x_358_, 2, v_tail_361_);
v___x_363_ = v___x_358_;
goto v_reusejp_362_;
}
else
{
lean_object* v_reuseFailAlloc_364_; 
v_reuseFailAlloc_364_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_364_, 0, v_key_354_);
lean_ctor_set(v_reuseFailAlloc_364_, 1, v_value_355_);
lean_ctor_set(v_reuseFailAlloc_364_, 2, v_tail_361_);
v___x_363_ = v_reuseFailAlloc_364_;
goto v_reusejp_362_;
}
v_reusejp_362_:
{
return v___x_363_;
}
}
else
{
lean_object* v___x_365_; lean_object* v___x_366_; lean_object* v_val_367_; lean_object* v___x_369_; 
lean_dec(v_key_354_);
v___x_365_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_365_, 0, v_value_355_);
v___x_366_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__4___lam__0(v_facts_347_, v___x_365_);
v_val_367_ = lean_ctor_get(v___x_366_, 0);
lean_inc(v_val_367_);
lean_dec(v___x_366_);
if (v_isShared_359_ == 0)
{
lean_ctor_set(v___x_358_, 1, v_val_367_);
lean_ctor_set(v___x_358_, 0, v_a_348_);
v___x_369_ = v___x_358_;
goto v_reusejp_368_;
}
else
{
lean_object* v_reuseFailAlloc_370_; 
v_reuseFailAlloc_370_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_370_, 0, v_a_348_);
lean_ctor_set(v_reuseFailAlloc_370_, 1, v_val_367_);
lean_ctor_set(v_reuseFailAlloc_370_, 2, v_tail_356_);
v___x_369_ = v_reuseFailAlloc_370_;
goto v_reusejp_368_;
}
v_reusejp_368_:
{
return v___x_369_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4_spec__6___redArg(lean_object* v_x_372_, lean_object* v_x_373_){
_start:
{
if (lean_obj_tag(v_x_373_) == 0)
{
return v_x_372_;
}
else
{
lean_object* v_key_374_; lean_object* v_value_375_; lean_object* v_tail_376_; lean_object* v___x_378_; uint8_t v_isShared_379_; uint8_t v_isSharedCheck_399_; 
v_key_374_ = lean_ctor_get(v_x_373_, 0);
v_value_375_ = lean_ctor_get(v_x_373_, 1);
v_tail_376_ = lean_ctor_get(v_x_373_, 2);
v_isSharedCheck_399_ = !lean_is_exclusive(v_x_373_);
if (v_isSharedCheck_399_ == 0)
{
v___x_378_ = v_x_373_;
v_isShared_379_ = v_isSharedCheck_399_;
goto v_resetjp_377_;
}
else
{
lean_inc(v_tail_376_);
lean_inc(v_value_375_);
lean_inc(v_key_374_);
lean_dec(v_x_373_);
v___x_378_ = lean_box(0);
v_isShared_379_ = v_isSharedCheck_399_;
goto v_resetjp_377_;
}
v_resetjp_377_:
{
lean_object* v___x_380_; uint64_t v___x_381_; uint64_t v___x_382_; uint64_t v___x_383_; uint64_t v_fold_384_; uint64_t v___x_385_; uint64_t v___x_386_; uint64_t v___x_387_; size_t v___x_388_; size_t v___x_389_; size_t v___x_390_; size_t v___x_391_; size_t v___x_392_; lean_object* v___x_393_; lean_object* v___x_395_; 
v___x_380_ = lean_array_get_size(v_x_372_);
v___x_381_ = l_Lean_instHashableFVarId_hash(v_key_374_);
v___x_382_ = 32ULL;
v___x_383_ = lean_uint64_shift_right(v___x_381_, v___x_382_);
v_fold_384_ = lean_uint64_xor(v___x_381_, v___x_383_);
v___x_385_ = 16ULL;
v___x_386_ = lean_uint64_shift_right(v_fold_384_, v___x_385_);
v___x_387_ = lean_uint64_xor(v_fold_384_, v___x_386_);
v___x_388_ = lean_uint64_to_usize(v___x_387_);
v___x_389_ = lean_usize_of_nat(v___x_380_);
v___x_390_ = ((size_t)1ULL);
v___x_391_ = lean_usize_sub(v___x_389_, v___x_390_);
v___x_392_ = lean_usize_land(v___x_388_, v___x_391_);
v___x_393_ = lean_array_uget_borrowed(v_x_372_, v___x_392_);
lean_inc(v___x_393_);
if (v_isShared_379_ == 0)
{
lean_ctor_set(v___x_378_, 2, v___x_393_);
v___x_395_ = v___x_378_;
goto v_reusejp_394_;
}
else
{
lean_object* v_reuseFailAlloc_398_; 
v_reuseFailAlloc_398_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_398_, 0, v_key_374_);
lean_ctor_set(v_reuseFailAlloc_398_, 1, v_value_375_);
lean_ctor_set(v_reuseFailAlloc_398_, 2, v___x_393_);
v___x_395_ = v_reuseFailAlloc_398_;
goto v_reusejp_394_;
}
v_reusejp_394_:
{
lean_object* v___x_396_; 
v___x_396_ = lean_array_uset(v_x_372_, v___x_392_, v___x_395_);
v_x_372_ = v___x_396_;
v_x_373_ = v_tail_376_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4___redArg___usize(size_t v_i_400_, lean_object* v_source_401_, lean_object* v_target_402_){
_start:
{
size_t v___x_403_; uint8_t v___x_404_; 
v___x_403_ = lean_array_size(v_source_401_);
v___x_404_ = lean_usize_dec_lt(v_i_400_, v___x_403_);
if (v___x_404_ == 0)
{
lean_dec_ref(v_source_401_);
return v_target_402_;
}
else
{
lean_object* v_es_405_; lean_object* v___x_406_; lean_object* v_source_407_; lean_object* v_target_408_; size_t v___x_409_; size_t v___x_410_; 
v_es_405_ = lean_array_uget(v_source_401_, v_i_400_);
v___x_406_ = lean_box(0);
v_source_407_ = lean_array_uset(v_source_401_, v_i_400_, v___x_406_);
v_target_408_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4_spec__6___redArg(v_target_402_, v_es_405_);
v___x_409_ = ((size_t)1ULL);
v___x_410_ = lean_usize_add(v_i_400_, v___x_409_);
v_i_400_ = v___x_410_;
v_source_401_ = v_source_407_;
v_target_402_ = v_target_408_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4___redArg(lean_object* v_i_412_, lean_object* v_source_413_, lean_object* v_target_414_){
_start:
{
uint8_t v___x_415_; 
v___x_415_ = lean_is_scalar(v_i_412_);
if (v___x_415_ == 0)
{
lean_object* v___x_416_; uint8_t v___x_417_; 
v___x_416_ = lean_array_get_size(v_source_413_);
v___x_417_ = lean_nat_dec_lt(v_i_412_, v___x_416_);
if (v___x_417_ == 0)
{
lean_dec_ref(v_source_413_);
lean_dec(v_i_412_);
return v_target_414_;
}
else
{
lean_object* v_es_418_; lean_object* v___x_419_; lean_object* v_source_420_; lean_object* v_target_421_; lean_object* v___x_422_; lean_object* v___x_423_; 
v_es_418_ = lean_array_fget(v_source_413_, v_i_412_);
v___x_419_ = lean_box(0);
v_source_420_ = lean_array_fset(v_source_413_, v_i_412_, v___x_419_);
v_target_421_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4_spec__6___redArg(v_target_414_, v_es_418_);
v___x_422_ = lean_unsigned_to_nat(1u);
v___x_423_ = lean_nat_add(v_i_412_, v___x_422_);
lean_dec(v_i_412_);
v_i_412_ = v___x_423_;
v_source_413_ = v_source_420_;
v_target_414_ = v_target_421_;
goto _start;
}
}
else
{
size_t v___x_425_; lean_object* v___x_426_; 
v___x_425_ = lean_usize_of_nat(v_i_412_);
lean_dec(v_i_412_);
v___x_426_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4___redArg___usize(v___x_425_, v_source_413_, v_target_414_);
return v___x_426_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object* v_i_427_, lean_object* v_source_428_, lean_object* v_target_429_){
_start:
{
size_t v_i_boxed_430_; lean_object* v_res_431_; 
v_i_boxed_430_ = lean_unbox_usize(v_i_427_);
lean_dec(v_i_427_);
v_res_431_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4___redArg___usize(v_i_boxed_430_, v_source_428_, v_target_429_);
return v_res_431_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3___redArg(lean_object* v_data_432_){
_start:
{
lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v_nbuckets_435_; lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; 
v___x_433_ = lean_array_get_size(v_data_432_);
v___x_434_ = lean_unsigned_to_nat(2u);
v_nbuckets_435_ = lean_nat_mul(v___x_433_, v___x_434_);
v___x_436_ = lean_unsigned_to_nat(0u);
v___x_437_ = lean_box(0);
v___x_438_ = lean_mk_array(v_nbuckets_435_, v___x_437_);
v___x_439_ = lean_array_propagate_mark(v_data_432_, v___x_438_);
v___x_440_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4___redArg(v___x_436_, v_data_432_, v___x_439_);
return v___x_440_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2___redArg(lean_object* v_a_441_, lean_object* v_x_442_){
_start:
{
if (lean_obj_tag(v_x_442_) == 0)
{
uint8_t v___x_443_; 
v___x_443_ = 0;
return v___x_443_;
}
else
{
lean_object* v_key_444_; lean_object* v_tail_445_; uint8_t v___x_446_; 
v_key_444_ = lean_ctor_get(v_x_442_, 0);
v_tail_445_ = lean_ctor_get(v_x_442_, 2);
v___x_446_ = l_Lean_instBEqFVarId_beq(v_key_444_, v_a_441_);
if (v___x_446_ == 0)
{
v_x_442_ = v_tail_445_;
goto _start;
}
else
{
return v___x_446_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2___redArg___boxed(lean_object* v_a_448_, lean_object* v_x_449_){
_start:
{
uint8_t v_res_450_; lean_object* v_r_451_; 
v_res_450_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2___redArg(v_a_448_, v_x_449_);
lean_dec(v_x_449_);
lean_dec(v_a_448_);
v_r_451_ = lean_box(v_res_450_);
return v_r_451_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1(lean_object* v_facts_452_, lean_object* v_m_453_, lean_object* v_a_454_){
_start:
{
lean_object* v_size_455_; lean_object* v_buckets_456_; lean_object* v___x_458_; uint8_t v_isShared_459_; uint8_t v_isSharedCheck_506_; 
v_size_455_ = lean_ctor_get(v_m_453_, 0);
v_buckets_456_ = lean_ctor_get(v_m_453_, 1);
v_isSharedCheck_506_ = !lean_is_exclusive(v_m_453_);
if (v_isSharedCheck_506_ == 0)
{
v___x_458_ = v_m_453_;
v_isShared_459_ = v_isSharedCheck_506_;
goto v_resetjp_457_;
}
else
{
lean_inc(v_buckets_456_);
lean_inc(v_size_455_);
lean_dec(v_m_453_);
v___x_458_ = lean_box(0);
v_isShared_459_ = v_isSharedCheck_506_;
goto v_resetjp_457_;
}
v_resetjp_457_:
{
lean_object* v___x_460_; uint64_t v___x_461_; uint64_t v___x_462_; uint64_t v___x_463_; uint64_t v_fold_464_; uint64_t v___x_465_; uint64_t v___x_466_; uint64_t v___x_467_; size_t v___x_468_; size_t v___x_469_; size_t v___x_470_; size_t v___x_471_; size_t v___x_472_; lean_object* v_bkt_473_; uint8_t v___x_474_; 
v___x_460_ = lean_array_get_size(v_buckets_456_);
v___x_461_ = l_Lean_instHashableFVarId_hash(v_a_454_);
v___x_462_ = 32ULL;
v___x_463_ = lean_uint64_shift_right(v___x_461_, v___x_462_);
v_fold_464_ = lean_uint64_xor(v___x_461_, v___x_463_);
v___x_465_ = 16ULL;
v___x_466_ = lean_uint64_shift_right(v_fold_464_, v___x_465_);
v___x_467_ = lean_uint64_xor(v_fold_464_, v___x_466_);
v___x_468_ = lean_uint64_to_usize(v___x_467_);
v___x_469_ = lean_usize_of_nat(v___x_460_);
v___x_470_ = ((size_t)1ULL);
v___x_471_ = lean_usize_sub(v___x_469_, v___x_470_);
v___x_472_ = lean_usize_land(v___x_468_, v___x_471_);
v_bkt_473_ = lean_array_uget_borrowed(v_buckets_456_, v___x_472_);
v___x_474_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2___redArg(v_a_454_, v_bkt_473_);
if (v___x_474_ == 0)
{
lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v_size_x27_478_; lean_object* v___x_479_; lean_object* v_buckets_x27_480_; lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; uint8_t v___x_486_; 
v___x_475_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__4___lam__0___closed__0));
v___x_476_ = lean_array_push(v___x_475_, v_facts_452_);
v___x_477_ = lean_unsigned_to_nat(1u);
v_size_x27_478_ = lean_nat_add(v_size_455_, v___x_477_);
lean_dec(v_size_455_);
lean_inc(v_bkt_473_);
v___x_479_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_479_, 0, v_a_454_);
lean_ctor_set(v___x_479_, 1, v___x_476_);
lean_ctor_set(v___x_479_, 2, v_bkt_473_);
v_buckets_x27_480_ = lean_array_uset(v_buckets_456_, v___x_472_, v___x_479_);
v___x_481_ = lean_unsigned_to_nat(4u);
v___x_482_ = lean_nat_mul(v_size_x27_478_, v___x_481_);
v___x_483_ = lean_unsigned_to_nat(3u);
v___x_484_ = lean_nat_div(v___x_482_, v___x_483_);
lean_dec(v___x_482_);
v___x_485_ = lean_array_get_size(v_buckets_x27_480_);
v___x_486_ = lean_nat_dec_le(v___x_484_, v___x_485_);
lean_dec(v___x_484_);
if (v___x_486_ == 0)
{
lean_object* v_val_487_; lean_object* v___x_489_; 
v_val_487_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3___redArg(v_buckets_x27_480_);
if (v_isShared_459_ == 0)
{
lean_ctor_set(v___x_458_, 1, v_val_487_);
lean_ctor_set(v___x_458_, 0, v_size_x27_478_);
v___x_489_ = v___x_458_;
goto v_reusejp_488_;
}
else
{
lean_object* v_reuseFailAlloc_490_; 
v_reuseFailAlloc_490_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_490_, 0, v_size_x27_478_);
lean_ctor_set(v_reuseFailAlloc_490_, 1, v_val_487_);
v___x_489_ = v_reuseFailAlloc_490_;
goto v_reusejp_488_;
}
v_reusejp_488_:
{
return v___x_489_;
}
}
else
{
lean_object* v___x_492_; 
if (v_isShared_459_ == 0)
{
lean_ctor_set(v___x_458_, 1, v_buckets_x27_480_);
lean_ctor_set(v___x_458_, 0, v_size_x27_478_);
v___x_492_ = v___x_458_;
goto v_reusejp_491_;
}
else
{
lean_object* v_reuseFailAlloc_493_; 
v_reuseFailAlloc_493_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_493_, 0, v_size_x27_478_);
lean_ctor_set(v_reuseFailAlloc_493_, 1, v_buckets_x27_480_);
v___x_492_ = v_reuseFailAlloc_493_;
goto v_reusejp_491_;
}
v_reusejp_491_:
{
return v___x_492_;
}
}
}
else
{
lean_object* v___x_494_; lean_object* v_buckets_x27_495_; lean_object* v_bkt_x27_496_; lean_object* v___y_498_; uint8_t v___x_503_; 
lean_inc(v_bkt_473_);
v___x_494_ = lean_box(0);
v_buckets_x27_495_ = lean_array_uset(v_buckets_456_, v___x_472_, v___x_494_);
lean_inc(v_a_454_);
v_bkt_x27_496_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__4(v_facts_452_, v_a_454_, v_bkt_473_);
v___x_503_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2___redArg(v_a_454_, v_bkt_x27_496_);
lean_dec(v_a_454_);
if (v___x_503_ == 0)
{
lean_object* v___x_504_; lean_object* v___x_505_; 
v___x_504_ = lean_unsigned_to_nat(1u);
v___x_505_ = lean_nat_sub(v_size_455_, v___x_504_);
lean_dec(v_size_455_);
v___y_498_ = v___x_505_;
goto v___jp_497_;
}
else
{
v___y_498_ = v_size_455_;
goto v___jp_497_;
}
v___jp_497_:
{
lean_object* v___x_499_; lean_object* v___x_501_; 
v___x_499_ = lean_array_uset(v_buckets_x27_495_, v___x_472_, v_bkt_x27_496_);
if (v_isShared_459_ == 0)
{
lean_ctor_set(v___x_458_, 1, v___x_499_);
lean_ctor_set(v___x_458_, 0, v___y_498_);
v___x_501_ = v___x_458_;
goto v_reusejp_500_;
}
else
{
lean_object* v_reuseFailAlloc_502_; 
v_reuseFailAlloc_502_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_502_, 0, v___y_498_);
lean_ctor_set(v_reuseFailAlloc_502_, 1, v___x_499_);
v___x_501_ = v_reuseFailAlloc_502_;
goto v_reusejp_500_;
}
v_reusejp_500_:
{
return v___x_501_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0_spec__0___redArg(lean_object* v_a_507_, lean_object* v_fallback_508_, lean_object* v_x_509_){
_start:
{
if (lean_obj_tag(v_x_509_) == 0)
{
lean_inc(v_fallback_508_);
return v_fallback_508_;
}
else
{
lean_object* v_key_510_; lean_object* v_value_511_; lean_object* v_tail_512_; uint8_t v___x_513_; 
v_key_510_ = lean_ctor_get(v_x_509_, 0);
v_value_511_ = lean_ctor_get(v_x_509_, 1);
v_tail_512_ = lean_ctor_get(v_x_509_, 2);
v___x_513_ = l_Lean_instBEqFVarId_beq(v_key_510_, v_a_507_);
if (v___x_513_ == 0)
{
v_x_509_ = v_tail_512_;
goto _start;
}
else
{
lean_inc(v_value_511_);
return v_value_511_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0_spec__0___redArg___boxed(lean_object* v_a_515_, lean_object* v_fallback_516_, lean_object* v_x_517_){
_start:
{
lean_object* v_res_518_; 
v_res_518_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0_spec__0___redArg(v_a_515_, v_fallback_516_, v_x_517_);
lean_dec(v_x_517_);
lean_dec(v_fallback_516_);
lean_dec(v_a_515_);
return v_res_518_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0___redArg(lean_object* v_m_519_, lean_object* v_a_520_, lean_object* v_fallback_521_){
_start:
{
lean_object* v_buckets_522_; lean_object* v___x_523_; uint64_t v___x_524_; uint64_t v___x_525_; uint64_t v___x_526_; uint64_t v_fold_527_; uint64_t v___x_528_; uint64_t v___x_529_; uint64_t v___x_530_; size_t v___x_531_; size_t v___x_532_; size_t v___x_533_; size_t v___x_534_; size_t v___x_535_; lean_object* v___x_536_; lean_object* v___x_537_; 
v_buckets_522_ = lean_ctor_get(v_m_519_, 1);
v___x_523_ = lean_array_get_size(v_buckets_522_);
v___x_524_ = l_Lean_instHashableFVarId_hash(v_a_520_);
v___x_525_ = 32ULL;
v___x_526_ = lean_uint64_shift_right(v___x_524_, v___x_525_);
v_fold_527_ = lean_uint64_xor(v___x_524_, v___x_526_);
v___x_528_ = 16ULL;
v___x_529_ = lean_uint64_shift_right(v_fold_527_, v___x_528_);
v___x_530_ = lean_uint64_xor(v_fold_527_, v___x_529_);
v___x_531_ = lean_uint64_to_usize(v___x_530_);
v___x_532_ = lean_usize_of_nat(v___x_523_);
v___x_533_ = ((size_t)1ULL);
v___x_534_ = lean_usize_sub(v___x_532_, v___x_533_);
v___x_535_ = lean_usize_land(v___x_531_, v___x_534_);
v___x_536_ = lean_array_uget_borrowed(v_buckets_522_, v___x_535_);
v___x_537_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0_spec__0___redArg(v_a_520_, v_fallback_521_, v___x_536_);
return v___x_537_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0___redArg___boxed(lean_object* v_m_538_, lean_object* v_a_539_, lean_object* v_fallback_540_){
_start:
{
lean_object* v_res_541_; 
v_res_541_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0___redArg(v_m_538_, v_a_539_, v_fallback_540_);
lean_dec(v_fallback_540_);
lean_dec(v_a_539_);
lean_dec_ref(v_m_538_);
return v_res_541_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_analyze(lean_object* v_code_544_, lean_object* v_facts_545_, lean_object* v_a_546_, lean_object* v_a_547_, lean_object* v_a_548_, lean_object* v_a_549_, lean_object* v_a_550_, lean_object* v_a_551_){
_start:
{
switch(lean_obj_tag(v_code_544_))
{
case 0:
{
lean_object* v_decl_553_; lean_object* v_value_554_; 
v_decl_553_ = lean_ctor_get(v_code_544_, 0);
v_value_554_ = lean_ctor_get(v_decl_553_, 3);
if (lean_obj_tag(v_value_554_) == 3)
{
lean_object* v_k_555_; lean_object* v___x_557_; uint8_t v_isShared_558_; uint8_t v_isSharedCheck_579_; 
lean_inc_ref(v_value_554_);
v_k_555_ = lean_ctor_get(v_code_544_, 1);
v_isSharedCheck_579_ = !lean_is_exclusive(v_code_544_);
if (v_isSharedCheck_579_ == 0)
{
lean_object* v_unused_580_; 
v_unused_580_ = lean_ctor_get(v_code_544_, 0);
lean_dec(v_unused_580_);
v___x_557_ = v_code_544_;
v_isShared_558_ = v_isSharedCheck_579_;
goto v_resetjp_556_;
}
else
{
lean_inc(v_k_555_);
lean_dec(v_code_544_);
v___x_557_ = lean_box(0);
v_isShared_558_ = v_isSharedCheck_579_;
goto v_resetjp_556_;
}
v_resetjp_556_:
{
lean_object* v_declName_559_; lean_object* v_args_560_; uint8_t v___x_561_; 
v_declName_559_ = lean_ctor_get(v_value_554_, 0);
lean_inc(v_declName_559_);
v_args_560_ = lean_ctor_get(v_value_554_, 2);
lean_inc_ref(v_args_560_);
lean_dec_ref_known(v_value_554_, 3);
v___x_561_ = lean_name_eq(v_declName_559_, v_a_546_);
lean_dec(v_declName_559_);
if (v___x_561_ == 0)
{
lean_dec_ref(v_args_560_);
lean_del_object(v___x_557_);
v_code_544_ = v_k_555_;
goto _start;
}
else
{
lean_object* v___x_563_; lean_object* v_calls_564_; lean_object* v_jumps_565_; lean_object* v___x_567_; uint8_t v_isShared_568_; uint8_t v_isSharedCheck_578_; 
v___x_563_ = lean_st_ref_take(v_a_547_);
v_calls_564_ = lean_ctor_get(v___x_563_, 0);
v_jumps_565_ = lean_ctor_get(v___x_563_, 1);
v_isSharedCheck_578_ = !lean_is_exclusive(v___x_563_);
if (v_isSharedCheck_578_ == 0)
{
v___x_567_ = v___x_563_;
v_isShared_568_ = v_isSharedCheck_578_;
goto v_resetjp_566_;
}
else
{
lean_inc(v_jumps_565_);
lean_inc(v_calls_564_);
lean_dec(v___x_563_);
v___x_567_ = lean_box(0);
v_isShared_568_ = v_isSharedCheck_578_;
goto v_resetjp_566_;
}
v_resetjp_566_:
{
lean_object* v___x_570_; 
lean_inc(v_facts_545_);
if (v_isShared_558_ == 0)
{
lean_ctor_set(v___x_557_, 1, v_facts_545_);
lean_ctor_set(v___x_557_, 0, v_args_560_);
v___x_570_ = v___x_557_;
goto v_reusejp_569_;
}
else
{
lean_object* v_reuseFailAlloc_577_; 
v_reuseFailAlloc_577_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_577_, 0, v_args_560_);
lean_ctor_set(v_reuseFailAlloc_577_, 1, v_facts_545_);
v___x_570_ = v_reuseFailAlloc_577_;
goto v_reusejp_569_;
}
v_reusejp_569_:
{
lean_object* v___x_571_; lean_object* v___x_573_; 
v___x_571_ = lean_array_push(v_calls_564_, v___x_570_);
if (v_isShared_568_ == 0)
{
lean_ctor_set(v___x_567_, 0, v___x_571_);
v___x_573_ = v___x_567_;
goto v_reusejp_572_;
}
else
{
lean_object* v_reuseFailAlloc_576_; 
v_reuseFailAlloc_576_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_576_, 0, v___x_571_);
lean_ctor_set(v_reuseFailAlloc_576_, 1, v_jumps_565_);
v___x_573_ = v_reuseFailAlloc_576_;
goto v_reusejp_572_;
}
v_reusejp_572_:
{
lean_object* v___x_574_; 
v___x_574_ = lean_st_ref_put(v_a_547_, v___x_573_);
v_code_544_ = v_k_555_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v_k_581_; 
v_k_581_ = lean_ctor_get(v_code_544_, 1);
lean_inc_ref(v_k_581_);
lean_dec_ref_known(v_code_544_, 2);
v_code_544_ = v_k_581_;
goto _start;
}
}
case 1:
{
lean_object* v_decl_583_; lean_object* v_k_584_; lean_object* v_value_585_; lean_object* v___x_586_; lean_object* v___x_587_; 
v_decl_583_ = lean_ctor_get(v_code_544_, 0);
lean_inc_ref(v_decl_583_);
v_k_584_ = lean_ctor_get(v_code_544_, 1);
lean_inc_ref(v_k_584_);
lean_dec_ref_known(v_code_544_, 2);
v_value_585_ = lean_ctor_get(v_decl_583_, 4);
lean_inc_ref(v_value_585_);
lean_dec_ref(v_decl_583_);
v___x_586_ = lean_box(0);
v___x_587_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_analyze(v_value_585_, v___x_586_, v_a_546_, v_a_547_, v_a_548_, v_a_549_, v_a_550_, v_a_551_);
if (lean_obj_tag(v___x_587_) == 0)
{
lean_dec_ref_known(v___x_587_, 1);
v_code_544_ = v_k_584_;
goto _start;
}
else
{
lean_dec_ref(v_k_584_);
lean_dec(v_facts_545_);
return v___x_587_;
}
}
case 2:
{
lean_object* v_decl_589_; lean_object* v_k_590_; lean_object* v___x_591_; 
v_decl_589_ = lean_ctor_get(v_code_544_, 0);
lean_inc_ref(v_decl_589_);
v_k_590_ = lean_ctor_get(v_code_544_, 1);
lean_inc_ref(v_k_590_);
lean_dec_ref_known(v_code_544_, 2);
v___x_591_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_analyze(v_k_590_, v_facts_545_, v_a_546_, v_a_547_, v_a_548_, v_a_549_, v_a_550_, v_a_551_);
if (lean_obj_tag(v___x_591_) == 0)
{
lean_object* v___x_592_; lean_object* v_fvarId_593_; lean_object* v_value_594_; lean_object* v_jumps_595_; lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; 
lean_dec_ref_known(v___x_591_, 1);
v___x_592_ = lean_st_ref_get(v_a_547_);
v_fvarId_593_ = lean_ctor_get(v_decl_589_, 0);
lean_inc(v_fvarId_593_);
v_value_594_ = lean_ctor_get(v_decl_589_, 4);
lean_inc_ref(v_value_594_);
lean_dec_ref(v_decl_589_);
v_jumps_595_ = lean_ctor_get(v___x_592_, 1);
lean_inc_ref(v_jumps_595_);
lean_dec(v___x_592_);
v___x_596_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__4___lam__0___closed__0));
v___x_597_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0___redArg(v_jumps_595_, v_fvarId_593_, v___x_596_);
lean_dec(v_fvarId_593_);
lean_dec_ref(v_jumps_595_);
v___x_598_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_intersect(v___x_597_);
lean_dec(v___x_597_);
v_code_544_ = v_value_594_;
v_facts_545_ = v___x_598_;
goto _start;
}
else
{
lean_dec_ref(v_decl_589_);
return v___x_591_;
}
}
case 3:
{
lean_object* v_fvarId_600_; lean_object* v___x_601_; lean_object* v_calls_602_; lean_object* v_jumps_603_; lean_object* v___x_605_; uint8_t v_isShared_606_; uint8_t v_isSharedCheck_614_; 
v_fvarId_600_ = lean_ctor_get(v_code_544_, 0);
lean_inc(v_fvarId_600_);
lean_dec_ref_known(v_code_544_, 2);
v___x_601_ = lean_st_ref_take(v_a_547_);
v_calls_602_ = lean_ctor_get(v___x_601_, 0);
v_jumps_603_ = lean_ctor_get(v___x_601_, 1);
v_isSharedCheck_614_ = !lean_is_exclusive(v___x_601_);
if (v_isSharedCheck_614_ == 0)
{
v___x_605_ = v___x_601_;
v_isShared_606_ = v_isSharedCheck_614_;
goto v_resetjp_604_;
}
else
{
lean_inc(v_jumps_603_);
lean_inc(v_calls_602_);
lean_dec(v___x_601_);
v___x_605_ = lean_box(0);
v_isShared_606_ = v_isSharedCheck_614_;
goto v_resetjp_604_;
}
v_resetjp_604_:
{
lean_object* v___x_607_; lean_object* v___x_608_; lean_object* v___x_610_; 
v___x_607_ = lean_box(0);
v___x_608_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1(v_facts_545_, v_jumps_603_, v_fvarId_600_);
if (v_isShared_606_ == 0)
{
lean_ctor_set(v___x_605_, 1, v___x_608_);
v___x_610_ = v___x_605_;
goto v_reusejp_609_;
}
else
{
lean_object* v_reuseFailAlloc_613_; 
v_reuseFailAlloc_613_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_613_, 0, v_calls_602_);
lean_ctor_set(v_reuseFailAlloc_613_, 1, v___x_608_);
v___x_610_ = v_reuseFailAlloc_613_;
goto v_reusejp_609_;
}
v_reusejp_609_:
{
lean_object* v___x_611_; lean_object* v___x_612_; 
v___x_611_ = lean_st_ref_put(v_a_547_, v___x_610_);
v___x_612_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_612_, 0, v___x_607_);
return v___x_612_;
}
}
}
case 4:
{
lean_object* v_cases_615_; lean_object* v_discr_616_; lean_object* v_alts_617_; lean_object* v___x_618_; 
v_cases_615_ = lean_ctor_get(v_code_544_, 0);
lean_inc_ref(v_cases_615_);
lean_dec_ref_known(v_code_544_, 1);
v_discr_616_ = lean_ctor_get(v_cases_615_, 2);
lean_inc(v_discr_616_);
v_alts_617_ = lean_ctor_get(v_cases_615_, 3);
lean_inc_ref(v_alts_617_);
lean_dec_ref(v_cases_615_);
v___x_618_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f___redArg(v_discr_616_, v_a_549_);
lean_dec(v_discr_616_);
if (lean_obj_tag(v___x_618_) == 0)
{
lean_object* v_a_619_; lean_object* v___x_620_; size_t v_sz_621_; size_t v___x_622_; lean_object* v___x_623_; 
v_a_619_ = lean_ctor_get(v___x_618_, 0);
lean_inc(v_a_619_);
lean_dec_ref_known(v___x_618_, 1);
v___x_620_ = lean_box(0);
v_sz_621_ = lean_array_size(v_alts_617_);
v___x_622_ = ((size_t)0ULL);
v___x_623_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__2(v_facts_545_, v_a_619_, v_alts_617_, v_sz_621_, v___x_622_, v___x_620_, v_a_546_, v_a_547_, v_a_548_, v_a_549_, v_a_550_, v_a_551_);
lean_dec_ref(v_alts_617_);
lean_dec(v_a_619_);
if (lean_obj_tag(v___x_623_) == 0)
{
lean_object* v___x_625_; uint8_t v_isShared_626_; uint8_t v_isSharedCheck_630_; 
v_isSharedCheck_630_ = !lean_is_exclusive(v___x_623_);
if (v_isSharedCheck_630_ == 0)
{
lean_object* v_unused_631_; 
v_unused_631_ = lean_ctor_get(v___x_623_, 0);
lean_dec(v_unused_631_);
v___x_625_ = v___x_623_;
v_isShared_626_ = v_isSharedCheck_630_;
goto v_resetjp_624_;
}
else
{
lean_dec(v___x_623_);
v___x_625_ = lean_box(0);
v_isShared_626_ = v_isSharedCheck_630_;
goto v_resetjp_624_;
}
v_resetjp_624_:
{
lean_object* v___x_628_; 
if (v_isShared_626_ == 0)
{
lean_ctor_set(v___x_625_, 0, v___x_620_);
v___x_628_ = v___x_625_;
goto v_reusejp_627_;
}
else
{
lean_object* v_reuseFailAlloc_629_; 
v_reuseFailAlloc_629_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_629_, 0, v___x_620_);
v___x_628_ = v_reuseFailAlloc_629_;
goto v_reusejp_627_;
}
v_reusejp_627_:
{
return v___x_628_;
}
}
}
else
{
return v___x_623_;
}
}
else
{
lean_object* v_a_632_; lean_object* v___x_634_; uint8_t v_isShared_635_; uint8_t v_isSharedCheck_639_; 
lean_dec_ref(v_alts_617_);
lean_dec(v_facts_545_);
v_a_632_ = lean_ctor_get(v___x_618_, 0);
v_isSharedCheck_639_ = !lean_is_exclusive(v___x_618_);
if (v_isSharedCheck_639_ == 0)
{
v___x_634_ = v___x_618_;
v_isShared_635_ = v_isSharedCheck_639_;
goto v_resetjp_633_;
}
else
{
lean_inc(v_a_632_);
lean_dec(v___x_618_);
v___x_634_ = lean_box(0);
v_isShared_635_ = v_isSharedCheck_639_;
goto v_resetjp_633_;
}
v_resetjp_633_:
{
lean_object* v___x_637_; 
if (v_isShared_635_ == 0)
{
v___x_637_ = v___x_634_;
goto v_reusejp_636_;
}
else
{
lean_object* v_reuseFailAlloc_638_; 
v_reuseFailAlloc_638_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_638_, 0, v_a_632_);
v___x_637_ = v_reuseFailAlloc_638_;
goto v_reusejp_636_;
}
v_reusejp_636_:
{
return v___x_637_;
}
}
}
}
default: 
{
lean_object* v___x_641_; uint8_t v_isShared_642_; uint8_t v_isSharedCheck_647_; 
lean_dec(v_facts_545_);
v_isSharedCheck_647_ = !lean_is_exclusive(v_code_544_);
if (v_isSharedCheck_647_ == 0)
{
lean_object* v_unused_648_; 
v_unused_648_ = lean_ctor_get(v_code_544_, 0);
lean_dec(v_unused_648_);
v___x_641_ = v_code_544_;
v_isShared_642_ = v_isSharedCheck_647_;
goto v_resetjp_640_;
}
else
{
lean_dec(v_code_544_);
v___x_641_ = lean_box(0);
v_isShared_642_ = v_isSharedCheck_647_;
goto v_resetjp_640_;
}
v_resetjp_640_:
{
lean_object* v___x_643_; lean_object* v___x_645_; 
v___x_643_ = lean_box(0);
if (v_isShared_642_ == 0)
{
lean_ctor_set_tag(v___x_641_, 0);
lean_ctor_set(v___x_641_, 0, v___x_643_);
v___x_645_ = v___x_641_;
goto v_reusejp_644_;
}
else
{
lean_object* v_reuseFailAlloc_646_; 
v_reuseFailAlloc_646_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_646_, 0, v___x_643_);
v___x_645_ = v_reuseFailAlloc_646_;
goto v_reusejp_644_;
}
v_reusejp_644_:
{
return v___x_645_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__2(lean_object* v_facts_649_, lean_object* v_a_650_, lean_object* v_as_651_, size_t v_sz_652_, size_t v_i_653_, lean_object* v_b_654_, lean_object* v___y_655_, lean_object* v___y_656_, lean_object* v___y_657_, lean_object* v___y_658_, lean_object* v___y_659_, lean_object* v___y_660_){
_start:
{
uint8_t v___x_662_; 
v___x_662_ = lean_usize_dec_lt(v_i_653_, v_sz_652_);
if (v___x_662_ == 0)
{
lean_object* v___x_663_; 
lean_dec(v_facts_649_);
v___x_663_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_663_, 0, v_b_654_);
return v___x_663_;
}
else
{
lean_object* v_a_665_; lean_object* v___x_669_; lean_object* v___y_671_; lean_object* v___y_672_; lean_object* v___y_673_; lean_object* v___y_674_; lean_object* v___y_675_; lean_object* v___y_676_; lean_object* v___y_677_; lean_object* v_a_679_; lean_object* v___y_681_; lean_object* v___y_682_; lean_object* v___y_683_; lean_object* v___y_684_; lean_object* v___y_685_; lean_object* v___y_686_; 
v___x_669_ = lean_box(0);
v_a_679_ = lean_array_uget_borrowed(v_as_651_, v_i_653_);
if (lean_obj_tag(v_a_679_) == 0)
{
lean_object* v_ctorName_690_; 
v_ctorName_690_ = lean_ctor_get(v_a_679_, 0);
if (lean_obj_tag(v_ctorName_690_) == 1)
{
lean_object* v_pre_691_; 
v_pre_691_ = lean_ctor_get(v_ctorName_690_, 0);
if (lean_obj_tag(v_pre_691_) == 1)
{
lean_object* v_pre_692_; 
v_pre_692_ = lean_ctor_get(v_pre_691_, 0);
if (lean_obj_tag(v_pre_692_) == 0)
{
lean_object* v_code_693_; lean_object* v_str_694_; lean_object* v_str_695_; lean_object* v___x_696_; uint8_t v___x_697_; 
v_code_693_ = lean_ctor_get(v_a_679_, 2);
v_str_694_ = lean_ctor_get(v_ctorName_690_, 1);
v_str_695_ = lean_ctor_get(v_pre_691_, 1);
v___x_696_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__2___closed__0));
v___x_697_ = lean_string_dec_eq(v_str_695_, v___x_696_);
if (v___x_697_ == 0)
{
v___y_681_ = v___y_655_;
v___y_682_ = v___y_656_;
v___y_683_ = v___y_657_;
v___y_684_ = v___y_658_;
v___y_685_ = v___y_659_;
v___y_686_ = v___y_660_;
goto v___jp_680_;
}
else
{
lean_object* v___x_698_; uint8_t v___x_699_; 
v___x_698_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__2___closed__1));
v___x_699_ = lean_string_dec_eq(v_str_694_, v___x_698_);
if (v___x_699_ == 0)
{
v___y_681_ = v___y_655_;
v___y_682_ = v___y_656_;
v___y_683_ = v___y_657_;
v___y_684_ = v___y_658_;
v___y_685_ = v___y_659_;
v___y_686_ = v___y_660_;
goto v___jp_680_;
}
else
{
if (lean_obj_tag(v_a_650_) == 1)
{
lean_object* v_val_700_; lean_object* v___x_701_; lean_object* v___x_702_; 
v_val_700_ = lean_ctor_get(v_a_650_, 0);
lean_inc(v_facts_649_);
lean_inc(v_val_700_);
v___x_701_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_701_, 0, v_val_700_);
lean_ctor_set(v___x_701_, 1, v_facts_649_);
lean_inc_ref(v_code_693_);
v___x_702_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_analyze(v_code_693_, v___x_701_, v___y_655_, v___y_656_, v___y_657_, v___y_658_, v___y_659_, v___y_660_);
if (lean_obj_tag(v___x_702_) == 0)
{
lean_dec_ref_known(v___x_702_, 1);
v_a_665_ = v___x_669_;
goto v___jp_664_;
}
else
{
lean_dec(v_facts_649_);
return v___x_702_;
}
}
else
{
v___y_681_ = v___y_655_;
v___y_682_ = v___y_656_;
v___y_683_ = v___y_657_;
v___y_684_ = v___y_658_;
v___y_685_ = v___y_659_;
v___y_686_ = v___y_660_;
goto v___jp_680_;
}
}
}
}
else
{
v___y_681_ = v___y_655_;
v___y_682_ = v___y_656_;
v___y_683_ = v___y_657_;
v___y_684_ = v___y_658_;
v___y_685_ = v___y_659_;
v___y_686_ = v___y_660_;
goto v___jp_680_;
}
}
else
{
v___y_681_ = v___y_655_;
v___y_682_ = v___y_656_;
v___y_683_ = v___y_657_;
v___y_684_ = v___y_658_;
v___y_685_ = v___y_659_;
v___y_686_ = v___y_660_;
goto v___jp_680_;
}
}
else
{
v___y_681_ = v___y_655_;
v___y_682_ = v___y_656_;
v___y_683_ = v___y_657_;
v___y_684_ = v___y_658_;
v___y_685_ = v___y_659_;
v___y_686_ = v___y_660_;
goto v___jp_680_;
}
}
else
{
v___y_681_ = v___y_655_;
v___y_682_ = v___y_656_;
v___y_683_ = v___y_657_;
v___y_684_ = v___y_658_;
v___y_685_ = v___y_659_;
v___y_686_ = v___y_660_;
goto v___jp_680_;
}
v___jp_664_:
{
size_t v___x_666_; size_t v___x_667_; 
v___x_666_ = ((size_t)1ULL);
v___x_667_ = lean_usize_add(v_i_653_, v___x_666_);
v_i_653_ = v___x_667_;
v_b_654_ = v_a_665_;
goto _start;
}
v___jp_670_:
{
lean_object* v___x_678_; 
lean_inc(v_facts_649_);
v___x_678_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_analyze(v___y_677_, v_facts_649_, v___y_671_, v___y_673_, v___y_675_, v___y_676_, v___y_674_, v___y_672_);
if (lean_obj_tag(v___x_678_) == 0)
{
lean_dec_ref_known(v___x_678_, 1);
v_a_665_ = v___x_669_;
goto v___jp_664_;
}
else
{
lean_dec(v_facts_649_);
return v___x_678_;
}
}
v___jp_680_:
{
switch(lean_obj_tag(v_a_679_))
{
case 0:
{
lean_object* v_code_687_; 
v_code_687_ = lean_ctor_get(v_a_679_, 2);
lean_inc_ref(v_code_687_);
v___y_671_ = v___y_681_;
v___y_672_ = v___y_686_;
v___y_673_ = v___y_682_;
v___y_674_ = v___y_685_;
v___y_675_ = v___y_683_;
v___y_676_ = v___y_684_;
v___y_677_ = v_code_687_;
goto v___jp_670_;
}
case 1:
{
lean_object* v_code_688_; 
v_code_688_ = lean_ctor_get(v_a_679_, 1);
lean_inc_ref(v_code_688_);
v___y_671_ = v___y_681_;
v___y_672_ = v___y_686_;
v___y_673_ = v___y_682_;
v___y_674_ = v___y_685_;
v___y_675_ = v___y_683_;
v___y_676_ = v___y_684_;
v___y_677_ = v_code_688_;
goto v___jp_670_;
}
default: 
{
lean_object* v_code_689_; 
v_code_689_ = lean_ctor_get(v_a_679_, 0);
lean_inc_ref(v_code_689_);
v___y_671_ = v___y_681_;
v___y_672_ = v___y_686_;
v___y_673_ = v___y_682_;
v___y_674_ = v___y_685_;
v___y_675_ = v___y_683_;
v___y_676_ = v___y_684_;
v___y_677_ = v_code_689_;
goto v___jp_670_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__2___boxed(lean_object* v_facts_703_, lean_object* v_a_704_, lean_object* v_as_705_, lean_object* v_sz_706_, lean_object* v_i_707_, lean_object* v_b_708_, lean_object* v___y_709_, lean_object* v___y_710_, lean_object* v___y_711_, lean_object* v___y_712_, lean_object* v___y_713_, lean_object* v___y_714_, lean_object* v___y_715_){
_start:
{
size_t v_sz_boxed_716_; size_t v_i_boxed_717_; lean_object* v_res_718_; 
v_sz_boxed_716_ = lean_unbox_usize(v_sz_706_);
lean_dec(v_sz_706_);
v_i_boxed_717_ = lean_unbox_usize(v_i_707_);
lean_dec(v_i_707_);
v_res_718_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__2(v_facts_703_, v_a_704_, v_as_705_, v_sz_boxed_716_, v_i_boxed_717_, v_b_708_, v___y_709_, v___y_710_, v___y_711_, v___y_712_, v___y_713_, v___y_714_);
lean_dec(v___y_714_);
lean_dec_ref(v___y_713_);
lean_dec(v___y_712_);
lean_dec_ref(v___y_711_);
lean_dec(v___y_710_);
lean_dec(v___y_709_);
lean_dec_ref(v_as_705_);
lean_dec(v_a_704_);
return v_res_718_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_analyze___boxed(lean_object* v_code_719_, lean_object* v_facts_720_, lean_object* v_a_721_, lean_object* v_a_722_, lean_object* v_a_723_, lean_object* v_a_724_, lean_object* v_a_725_, lean_object* v_a_726_, lean_object* v_a_727_){
_start:
{
lean_object* v_res_728_; 
v_res_728_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_analyze(v_code_719_, v_facts_720_, v_a_721_, v_a_722_, v_a_723_, v_a_724_, v_a_725_, v_a_726_);
lean_dec(v_a_726_);
lean_dec_ref(v_a_725_);
lean_dec(v_a_724_);
lean_dec_ref(v_a_723_);
lean_dec(v_a_722_);
lean_dec(v_a_721_);
return v_res_728_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0(lean_object* v_00_u03b2_729_, lean_object* v_m_730_, lean_object* v_a_731_, lean_object* v_fallback_732_){
_start:
{
lean_object* v___x_733_; 
v___x_733_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0___redArg(v_m_730_, v_a_731_, v_fallback_732_);
return v___x_733_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0___boxed(lean_object* v_00_u03b2_734_, lean_object* v_m_735_, lean_object* v_a_736_, lean_object* v_fallback_737_){
_start:
{
lean_object* v_res_738_; 
v_res_738_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0(v_00_u03b2_734_, v_m_735_, v_a_736_, v_fallback_737_);
lean_dec(v_fallback_737_);
lean_dec(v_a_736_);
lean_dec_ref(v_m_735_);
return v_res_738_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0_spec__0(lean_object* v_00_u03b2_739_, lean_object* v_a_740_, lean_object* v_fallback_741_, lean_object* v_x_742_){
_start:
{
lean_object* v___x_743_; 
v___x_743_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0_spec__0___redArg(v_a_740_, v_fallback_741_, v_x_742_);
return v___x_743_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0_spec__0___boxed(lean_object* v_00_u03b2_744_, lean_object* v_a_745_, lean_object* v_fallback_746_, lean_object* v_x_747_){
_start:
{
lean_object* v_res_748_; 
v_res_748_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0_spec__0(v_00_u03b2_744_, v_a_745_, v_fallback_746_, v_x_747_);
lean_dec(v_x_747_);
lean_dec(v_fallback_746_);
lean_dec(v_a_745_);
return v_res_748_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2(lean_object* v_00_u03b2_749_, lean_object* v_a_750_, lean_object* v_x_751_){
_start:
{
uint8_t v___x_752_; 
v___x_752_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2___redArg(v_a_750_, v_x_751_);
return v___x_752_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2___boxed(lean_object* v_00_u03b2_753_, lean_object* v_a_754_, lean_object* v_x_755_){
_start:
{
uint8_t v_res_756_; lean_object* v_r_757_; 
v_res_756_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2(v_00_u03b2_753_, v_a_754_, v_x_755_);
lean_dec(v_x_755_);
lean_dec(v_a_754_);
v_r_757_ = lean_box(v_res_756_);
return v_r_757_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3(lean_object* v_00_u03b2_758_, lean_object* v_data_759_){
_start:
{
lean_object* v___x_760_; 
v___x_760_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3___redArg(v_data_759_);
return v___x_760_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4(lean_object* v_00_u03b2_761_, lean_object* v_i_762_, lean_object* v_source_763_, lean_object* v_target_764_){
_start:
{
lean_object* v___x_765_; 
v___x_765_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4___redArg(v_i_762_, v_source_763_, v_target_764_);
return v___x_765_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4_spec__6(lean_object* v_00_u03b2_766_, lean_object* v_x_767_, lean_object* v_x_768_){
_start:
{
lean_object* v___x_769_; 
v___x_769_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4_spec__6___redArg(v_x_767_, v_x_768_);
return v___x_769_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0___redArg(lean_object* v_m_770_, lean_object* v_a_771_){
_start:
{
lean_object* v_buckets_772_; lean_object* v___x_773_; uint64_t v___x_774_; uint64_t v___x_775_; uint64_t v___x_776_; uint64_t v_fold_777_; uint64_t v___x_778_; uint64_t v___x_779_; uint64_t v___x_780_; size_t v___x_781_; size_t v___x_782_; size_t v___x_783_; size_t v___x_784_; size_t v___x_785_; lean_object* v___x_786_; uint8_t v___x_787_; 
v_buckets_772_ = lean_ctor_get(v_m_770_, 1);
v___x_773_ = lean_array_get_size(v_buckets_772_);
v___x_774_ = l_Lean_instHashableFVarId_hash(v_a_771_);
v___x_775_ = 32ULL;
v___x_776_ = lean_uint64_shift_right(v___x_774_, v___x_775_);
v_fold_777_ = lean_uint64_xor(v___x_774_, v___x_776_);
v___x_778_ = 16ULL;
v___x_779_ = lean_uint64_shift_right(v_fold_777_, v___x_778_);
v___x_780_ = lean_uint64_xor(v_fold_777_, v___x_779_);
v___x_781_ = lean_uint64_to_usize(v___x_780_);
v___x_782_ = lean_usize_of_nat(v___x_773_);
v___x_783_ = ((size_t)1ULL);
v___x_784_ = lean_usize_sub(v___x_782_, v___x_783_);
v___x_785_ = lean_usize_land(v___x_781_, v___x_784_);
v___x_786_ = lean_array_uget_borrowed(v_buckets_772_, v___x_785_);
v___x_787_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2___redArg(v_a_771_, v___x_786_);
return v___x_787_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0___redArg___boxed(lean_object* v_m_788_, lean_object* v_a_789_){
_start:
{
uint8_t v_res_790_; lean_object* v_r_791_; 
v_res_790_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0___redArg(v_m_788_, v_a_789_);
lean_dec(v_a_789_);
lean_dec_ref(v_m_788_);
v_r_791_ = lean_box(v_res_790_);
return v_r_791_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isBound___redArg(lean_object* v_narrowed_792_, lean_object* v_x_793_, lean_object* v_a_794_){
_start:
{
uint8_t v___x_796_; 
v___x_796_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0___redArg(v_narrowed_792_, v_x_793_);
if (v___x_796_ == 0)
{
lean_object* v_value_798_; uint8_t v___x_802_; lean_object* v___x_803_; 
v___x_802_ = 0;
v___x_803_ = l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(v___x_802_, v_x_793_, v_a_794_);
if (lean_obj_tag(v___x_803_) == 0)
{
lean_object* v_a_804_; lean_object* v___x_806_; uint8_t v_isShared_807_; uint8_t v_isSharedCheck_828_; 
v_a_804_ = lean_ctor_get(v___x_803_, 0);
v_isSharedCheck_828_ = !lean_is_exclusive(v___x_803_);
if (v_isSharedCheck_828_ == 0)
{
v___x_806_ = v___x_803_;
v_isShared_807_ = v_isSharedCheck_828_;
goto v_resetjp_805_;
}
else
{
lean_inc(v_a_804_);
lean_dec(v___x_803_);
v___x_806_ = lean_box(0);
v_isShared_807_ = v_isSharedCheck_828_;
goto v_resetjp_805_;
}
v_resetjp_805_:
{
if (lean_obj_tag(v_a_804_) == 0)
{
lean_object* v___x_808_; lean_object* v___x_810_; 
v___x_808_ = lean_box(v___x_796_);
if (v_isShared_807_ == 0)
{
lean_ctor_set(v___x_806_, 0, v___x_808_);
v___x_810_ = v___x_806_;
goto v_reusejp_809_;
}
else
{
lean_object* v_reuseFailAlloc_811_; 
v_reuseFailAlloc_811_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_811_, 0, v___x_808_);
v___x_810_ = v_reuseFailAlloc_811_;
goto v_reusejp_809_;
}
v_reusejp_809_:
{
return v___x_810_;
}
}
else
{
lean_object* v_val_812_; 
v_val_812_ = lean_ctor_get(v_a_804_, 0);
lean_inc(v_val_812_);
lean_dec_ref_known(v_a_804_, 1);
if (lean_obj_tag(v_val_812_) == 0)
{
lean_object* v_value_813_; lean_object* v___x_815_; uint8_t v_isShared_816_; uint8_t v_isSharedCheck_827_; 
v_value_813_ = lean_ctor_get(v_val_812_, 0);
v_isSharedCheck_827_ = !lean_is_exclusive(v_val_812_);
if (v_isSharedCheck_827_ == 0)
{
v___x_815_ = v_val_812_;
v_isShared_816_ = v_isSharedCheck_827_;
goto v_resetjp_814_;
}
else
{
lean_inc(v_value_813_);
lean_dec(v_val_812_);
v___x_815_ = lean_box(0);
v_isShared_816_ = v_isSharedCheck_827_;
goto v_resetjp_814_;
}
v_resetjp_814_:
{
if (lean_obj_tag(v_value_813_) == 0)
{
lean_object* v_val_817_; lean_object* v___x_818_; uint8_t v___x_819_; lean_object* v___x_820_; lean_object* v___x_822_; 
lean_del_object(v___x_815_);
v_val_817_ = lean_ctor_get(v_value_813_, 0);
lean_inc(v_val_817_);
lean_dec_ref_known(v_value_813_, 1);
v___x_818_ = lean_unsigned_to_nat(2147483648u);
v___x_819_ = lean_nat_dec_lt(v_val_817_, v___x_818_);
lean_dec(v___x_818_);
lean_dec(v_val_817_);
v___x_820_ = lean_box(v___x_819_);
if (v_isShared_807_ == 0)
{
lean_ctor_set(v___x_806_, 0, v___x_820_);
v___x_822_ = v___x_806_;
goto v_reusejp_821_;
}
else
{
lean_object* v_reuseFailAlloc_823_; 
v_reuseFailAlloc_823_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_823_, 0, v___x_820_);
v___x_822_ = v_reuseFailAlloc_823_;
goto v_reusejp_821_;
}
v_reusejp_821_:
{
return v___x_822_;
}
}
else
{
lean_object* v___x_825_; 
lean_del_object(v___x_806_);
if (v_isShared_816_ == 0)
{
v___x_825_ = v___x_815_;
goto v_reusejp_824_;
}
else
{
lean_object* v_reuseFailAlloc_826_; 
v_reuseFailAlloc_826_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_826_, 0, v_value_813_);
v___x_825_ = v_reuseFailAlloc_826_;
goto v_reusejp_824_;
}
v_reusejp_824_:
{
v_value_798_ = v___x_825_;
goto v___jp_797_;
}
}
}
}
else
{
lean_del_object(v___x_806_);
v_value_798_ = v_val_812_;
goto v___jp_797_;
}
}
}
}
else
{
lean_object* v_a_829_; lean_object* v___x_831_; uint8_t v_isShared_832_; uint8_t v_isSharedCheck_836_; 
v_a_829_ = lean_ctor_get(v___x_803_, 0);
v_isSharedCheck_836_ = !lean_is_exclusive(v___x_803_);
if (v_isSharedCheck_836_ == 0)
{
v___x_831_ = v___x_803_;
v_isShared_832_ = v_isSharedCheck_836_;
goto v_resetjp_830_;
}
else
{
lean_inc(v_a_829_);
lean_dec(v___x_803_);
v___x_831_ = lean_box(0);
v_isShared_832_ = v_isSharedCheck_836_;
goto v_resetjp_830_;
}
v_resetjp_830_:
{
lean_object* v___x_834_; 
if (v_isShared_832_ == 0)
{
v___x_834_ = v___x_831_;
goto v_reusejp_833_;
}
else
{
lean_object* v_reuseFailAlloc_835_; 
v_reuseFailAlloc_835_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_835_, 0, v_a_829_);
v___x_834_ = v_reuseFailAlloc_835_;
goto v_reusejp_833_;
}
v_reusejp_833_:
{
return v___x_834_;
}
}
}
v___jp_797_:
{
uint8_t v___x_799_; lean_object* v___x_800_; lean_object* v___x_801_; 
v___x_799_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isSize(v_value_798_);
lean_dec(v_value_798_);
v___x_800_ = lean_box(v___x_799_);
v___x_801_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_801_, 0, v___x_800_);
return v___x_801_;
}
}
else
{
lean_object* v___x_837_; lean_object* v___x_838_; 
v___x_837_ = lean_box(v___x_796_);
v___x_838_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_838_, 0, v___x_837_);
return v___x_838_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isBound___redArg___boxed(lean_object* v_narrowed_839_, lean_object* v_x_840_, lean_object* v_a_841_, lean_object* v_a_842_){
_start:
{
lean_object* v_res_843_; 
v_res_843_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isBound___redArg(v_narrowed_839_, v_x_840_, v_a_841_);
lean_dec(v_a_841_);
lean_dec(v_x_840_);
lean_dec_ref(v_narrowed_839_);
return v_res_843_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isBound(lean_object* v_narrowed_844_, lean_object* v_x_845_, lean_object* v_a_846_, lean_object* v_a_847_, lean_object* v_a_848_, lean_object* v_a_849_){
_start:
{
lean_object* v___x_851_; 
v___x_851_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isBound___redArg(v_narrowed_844_, v_x_845_, v_a_847_);
return v___x_851_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isBound___boxed(lean_object* v_narrowed_852_, lean_object* v_x_853_, lean_object* v_a_854_, lean_object* v_a_855_, lean_object* v_a_856_, lean_object* v_a_857_, lean_object* v_a_858_){
_start:
{
lean_object* v_res_859_; 
v_res_859_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isBound(v_narrowed_852_, v_x_853_, v_a_854_, v_a_855_, v_a_856_, v_a_857_);
lean_dec(v_a_857_);
lean_dec_ref(v_a_856_);
lean_dec(v_a_855_);
lean_dec_ref(v_a_854_);
lean_dec(v_x_853_);
lean_dec_ref(v_narrowed_852_);
return v_res_859_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0(lean_object* v_00_u03b2_860_, lean_object* v_m_861_, lean_object* v_a_862_){
_start:
{
uint8_t v___x_863_; 
v___x_863_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0___redArg(v_m_861_, v_a_862_);
return v___x_863_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0___boxed(lean_object* v_00_u03b2_864_, lean_object* v_m_865_, lean_object* v_a_866_){
_start:
{
uint8_t v_res_867_; lean_object* v_r_868_; 
v_res_867_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0(v_00_u03b2_864_, v_m_865_, v_a_866_);
lean_dec(v_a_866_);
lean_dec_ref(v_m_865_);
v_r_868_ = lean_box(v_res_867_);
return v_r_868_;
}
}
LEAN_EXPORT lean_object* l_List_anyM___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg_spec__0___redArg(lean_object* v_snd_869_, lean_object* v_narrowed_870_, lean_object* v_fst_871_, uint8_t v___x_872_, lean_object* v_x_873_, lean_object* v___y_874_){
_start:
{
if (lean_obj_tag(v_x_873_) == 0)
{
uint8_t v___x_876_; lean_object* v___x_877_; lean_object* v___x_878_; 
v___x_876_ = 0;
v___x_877_ = lean_box(v___x_876_);
v___x_878_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_878_, 0, v___x_877_);
return v___x_878_;
}
else
{
lean_object* v_head_879_; lean_object* v_tail_880_; lean_object* v_base_881_; lean_object* v_offset_882_; lean_object* v_bound_883_; uint8_t v_strict_884_; lean_object* v___y_886_; uint8_t v_a_887_; uint8_t v___x_889_; 
v_head_879_ = lean_ctor_get(v_x_873_, 0);
v_tail_880_ = lean_ctor_get(v_x_873_, 1);
v_base_881_ = lean_ctor_get(v_head_879_, 0);
v_offset_882_ = lean_ctor_get(v_head_879_, 1);
v_bound_883_ = lean_ctor_get(v_head_879_, 2);
v_strict_884_ = lean_ctor_get_uint8(v_head_879_, sizeof(void*)*3);
v___x_889_ = l_Lean_instBEqFVarId_beq(v_base_881_, v_fst_871_);
if (v___x_889_ == 0)
{
lean_object* v___x_890_; lean_object* v___x_891_; 
v___x_890_ = lean_box(v___x_872_);
v___x_891_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_891_, 0, v___x_890_);
v___y_886_ = v___x_891_;
v_a_887_ = v___x_872_;
goto v___jp_885_;
}
else
{
lean_object* v___x_892_; uint8_t v___x_893_; 
v___x_892_ = lean_unsigned_to_nat(2147483648u);
v___x_893_ = lean_nat_dec_lt(v_offset_882_, v___x_892_);
if (v___x_893_ == 0)
{
lean_dec(v___x_892_);
v_x_873_ = v_tail_880_;
goto _start;
}
else
{
uint8_t v___x_895_; lean_object* v___y_897_; 
v___x_895_ = 0;
if (v_strict_884_ == 0)
{
lean_object* v___x_931_; 
v___x_931_ = lean_unsigned_to_nat(0u);
v___y_897_ = v___x_931_;
goto v___jp_896_;
}
else
{
lean_object* v___x_932_; 
v___x_932_ = lean_unsigned_to_nat(1u);
v___y_897_ = v___x_932_;
goto v___jp_896_;
}
v___jp_896_:
{
lean_object* v___x_898_; uint8_t v___x_899_; 
v___x_898_ = lean_nat_add(v_offset_882_, v___y_897_);
v___x_899_ = lean_nat_dec_le(v_snd_869_, v___x_898_);
lean_dec(v___x_898_);
if (v___x_899_ == 0)
{
lean_object* v___x_900_; 
v___x_900_ = l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(v___x_895_, v_bound_883_, v___y_874_);
if (lean_obj_tag(v___x_900_) == 0)
{
lean_object* v_a_901_; lean_object* v___x_903_; uint8_t v_isShared_904_; uint8_t v_isSharedCheck_919_; 
v_a_901_ = lean_ctor_get(v___x_900_, 0);
v_isSharedCheck_919_ = !lean_is_exclusive(v___x_900_);
if (v_isSharedCheck_919_ == 0)
{
v___x_903_ = v___x_900_;
v_isShared_904_ = v_isSharedCheck_919_;
goto v_resetjp_902_;
}
else
{
lean_inc(v_a_901_);
lean_dec(v___x_900_);
v___x_903_ = lean_box(0);
v_isShared_904_ = v_isSharedCheck_919_;
goto v_resetjp_902_;
}
v_resetjp_902_:
{
if (lean_obj_tag(v_a_901_) == 1)
{
lean_object* v_val_905_; 
v_val_905_ = lean_ctor_get(v_a_901_, 0);
lean_inc(v_val_905_);
lean_dec_ref_known(v_a_901_, 1);
if (lean_obj_tag(v_val_905_) == 0)
{
lean_object* v_value_906_; 
v_value_906_ = lean_ctor_get(v_val_905_, 0);
lean_inc_ref(v_value_906_);
lean_dec_ref_known(v_val_905_, 1);
if (lean_obj_tag(v_value_906_) == 0)
{
lean_object* v_val_907_; lean_object* v___x_908_; lean_object* v___x_909_; lean_object* v___x_910_; uint8_t v___x_911_; lean_object* v___x_912_; lean_object* v___x_914_; 
v_val_907_ = lean_ctor_get(v_value_906_, 0);
lean_inc(v_val_907_);
lean_dec_ref_known(v_value_906_, 1);
v___x_908_ = lean_nat_add(v_val_907_, v_snd_869_);
lean_dec(v_val_907_);
v___x_909_ = lean_nat_add(v___x_892_, v_offset_882_);
lean_dec(v___x_892_);
v___x_910_ = lean_nat_add(v___x_909_, v___y_897_);
lean_dec(v___x_909_);
v___x_911_ = lean_nat_dec_lt(v___x_908_, v___x_910_);
lean_dec(v___x_910_);
lean_dec(v___x_908_);
v___x_912_ = lean_box(v___x_911_);
if (v_isShared_904_ == 0)
{
lean_ctor_set(v___x_903_, 0, v___x_912_);
v___x_914_ = v___x_903_;
goto v_reusejp_913_;
}
else
{
lean_object* v_reuseFailAlloc_915_; 
v_reuseFailAlloc_915_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_915_, 0, v___x_912_);
v___x_914_ = v_reuseFailAlloc_915_;
goto v_reusejp_913_;
}
v_reusejp_913_:
{
v___y_886_ = v___x_914_;
v_a_887_ = v___x_911_;
goto v___jp_885_;
}
}
else
{
lean_dec_ref(v_value_906_);
lean_del_object(v___x_903_);
lean_dec(v___x_892_);
v_x_873_ = v_tail_880_;
goto _start;
}
}
else
{
lean_dec(v_val_905_);
lean_del_object(v___x_903_);
lean_dec(v___x_892_);
v_x_873_ = v_tail_880_;
goto _start;
}
}
else
{
lean_del_object(v___x_903_);
lean_dec(v_a_901_);
lean_dec(v___x_892_);
v_x_873_ = v_tail_880_;
goto _start;
}
}
}
else
{
lean_object* v_a_920_; lean_object* v___x_922_; uint8_t v_isShared_923_; uint8_t v_isSharedCheck_927_; 
lean_dec(v___x_892_);
v_a_920_ = lean_ctor_get(v___x_900_, 0);
v_isSharedCheck_927_ = !lean_is_exclusive(v___x_900_);
if (v_isSharedCheck_927_ == 0)
{
v___x_922_ = v___x_900_;
v_isShared_923_ = v_isSharedCheck_927_;
goto v_resetjp_921_;
}
else
{
lean_inc(v_a_920_);
lean_dec(v___x_900_);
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
lean_object* v___x_928_; 
lean_dec(v___x_892_);
v___x_928_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isBound___redArg(v_narrowed_870_, v_bound_883_, v___y_874_);
if (lean_obj_tag(v___x_928_) == 0)
{
lean_object* v_a_929_; uint8_t v___x_930_; 
v_a_929_ = lean_ctor_get(v___x_928_, 0);
v___x_930_ = lean_unbox(v_a_929_);
v___y_886_ = v___x_928_;
v_a_887_ = v___x_930_;
goto v___jp_885_;
}
else
{
return v___x_928_;
}
}
}
}
}
v___jp_885_:
{
if (v_a_887_ == 0)
{
lean_dec_ref(v___y_886_);
v_x_873_ = v_tail_880_;
goto _start;
}
else
{
return v___y_886_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_anyM___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg_spec__0___redArg___boxed(lean_object* v_snd_933_, lean_object* v_narrowed_934_, lean_object* v_fst_935_, lean_object* v___x_936_, lean_object* v_x_937_, lean_object* v___y_938_, lean_object* v___y_939_){
_start:
{
uint8_t v___x_2254__boxed_940_; lean_object* v_res_941_; 
v___x_2254__boxed_940_ = lean_unbox(v___x_936_);
v_res_941_ = l_List_anyM___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg_spec__0___redArg(v_snd_933_, v_narrowed_934_, v_fst_935_, v___x_2254__boxed_940_, v_x_937_, v___y_938_);
lean_dec(v___y_938_);
lean_dec(v_x_937_);
lean_dec(v_fst_935_);
lean_dec_ref(v_narrowed_934_);
lean_dec(v_snd_933_);
return v_res_941_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg(lean_object* v_narrowed_942_, lean_object* v_facts_943_, lean_object* v_arg_944_, lean_object* v_a_945_, lean_object* v_a_946_, lean_object* v_a_947_, lean_object* v_a_948_){
_start:
{
if (lean_obj_tag(v_arg_944_) == 1)
{
lean_object* v_fvarId_950_; lean_object* v___x_952_; uint8_t v_isShared_953_; uint8_t v_isSharedCheck_1017_; 
v_fvarId_950_ = lean_ctor_get(v_arg_944_, 0);
v_isSharedCheck_1017_ = !lean_is_exclusive(v_arg_944_);
if (v_isSharedCheck_1017_ == 0)
{
v___x_952_ = v_arg_944_;
v_isShared_953_ = v_isSharedCheck_1017_;
goto v_resetjp_951_;
}
else
{
lean_inc(v_fvarId_950_);
lean_dec(v_arg_944_);
v___x_952_ = lean_box(0);
v_isShared_953_ = v_isSharedCheck_1017_;
goto v_resetjp_951_;
}
v_resetjp_951_:
{
uint8_t v___x_954_; 
v___x_954_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0___redArg(v_narrowed_942_, v_fvarId_950_);
if (v___x_954_ == 0)
{
lean_object* v___y_956_; lean_object* v___y_957_; lean_object* v___y_958_; lean_object* v___y_959_; uint8_t v___x_989_; lean_object* v___x_990_; 
lean_del_object(v___x_952_);
v___x_989_ = 0;
v___x_990_ = l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(v___x_989_, v_fvarId_950_, v_a_946_);
if (lean_obj_tag(v___x_990_) == 0)
{
lean_object* v_a_991_; lean_object* v___x_993_; uint8_t v_isShared_994_; uint8_t v_isSharedCheck_1004_; 
v_a_991_ = lean_ctor_get(v___x_990_, 0);
v_isSharedCheck_1004_ = !lean_is_exclusive(v___x_990_);
if (v_isSharedCheck_1004_ == 0)
{
v___x_993_ = v___x_990_;
v_isShared_994_ = v_isSharedCheck_1004_;
goto v_resetjp_992_;
}
else
{
lean_inc(v_a_991_);
lean_dec(v___x_990_);
v___x_993_ = lean_box(0);
v_isShared_994_ = v_isSharedCheck_1004_;
goto v_resetjp_992_;
}
v_resetjp_992_:
{
if (lean_obj_tag(v_a_991_) == 1)
{
lean_object* v_val_995_; 
v_val_995_ = lean_ctor_get(v_a_991_, 0);
lean_inc(v_val_995_);
lean_dec_ref_known(v_a_991_, 1);
if (lean_obj_tag(v_val_995_) == 0)
{
lean_object* v_value_996_; 
v_value_996_ = lean_ctor_get(v_val_995_, 0);
lean_inc_ref(v_value_996_);
lean_dec_ref_known(v_val_995_, 1);
if (lean_obj_tag(v_value_996_) == 0)
{
lean_object* v_val_997_; lean_object* v___x_998_; uint8_t v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1002_; 
lean_dec(v_fvarId_950_);
v_val_997_ = lean_ctor_get(v_value_996_, 0);
lean_inc(v_val_997_);
lean_dec_ref_known(v_value_996_, 1);
v___x_998_ = lean_unsigned_to_nat(2147483648u);
v___x_999_ = lean_nat_dec_lt(v_val_997_, v___x_998_);
lean_dec(v___x_998_);
lean_dec(v_val_997_);
v___x_1000_ = lean_box(v___x_999_);
if (v_isShared_994_ == 0)
{
lean_ctor_set(v___x_993_, 0, v___x_1000_);
v___x_1002_ = v___x_993_;
goto v_reusejp_1001_;
}
else
{
lean_object* v_reuseFailAlloc_1003_; 
v_reuseFailAlloc_1003_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1003_, 0, v___x_1000_);
v___x_1002_ = v_reuseFailAlloc_1003_;
goto v_reusejp_1001_;
}
v_reusejp_1001_:
{
return v___x_1002_;
}
}
else
{
lean_dec_ref(v_value_996_);
lean_del_object(v___x_993_);
v___y_956_ = v_a_945_;
v___y_957_ = v_a_946_;
v___y_958_ = v_a_947_;
v___y_959_ = v_a_948_;
goto v___jp_955_;
}
}
else
{
lean_dec(v_val_995_);
lean_del_object(v___x_993_);
v___y_956_ = v_a_945_;
v___y_957_ = v_a_946_;
v___y_958_ = v_a_947_;
v___y_959_ = v_a_948_;
goto v___jp_955_;
}
}
else
{
lean_del_object(v___x_993_);
lean_dec(v_a_991_);
v___y_956_ = v_a_945_;
v___y_957_ = v_a_946_;
v___y_958_ = v_a_947_;
v___y_959_ = v_a_948_;
goto v___jp_955_;
}
}
}
else
{
lean_object* v_a_1005_; lean_object* v___x_1007_; uint8_t v_isShared_1008_; uint8_t v_isSharedCheck_1012_; 
lean_dec(v_fvarId_950_);
v_a_1005_ = lean_ctor_get(v___x_990_, 0);
v_isSharedCheck_1012_ = !lean_is_exclusive(v___x_990_);
if (v_isSharedCheck_1012_ == 0)
{
v___x_1007_ = v___x_990_;
v_isShared_1008_ = v_isSharedCheck_1012_;
goto v_resetjp_1006_;
}
else
{
lean_inc(v_a_1005_);
lean_dec(v___x_990_);
v___x_1007_ = lean_box(0);
v_isShared_1008_ = v_isSharedCheck_1012_;
goto v_resetjp_1006_;
}
v_resetjp_1006_:
{
lean_object* v___x_1010_; 
if (v_isShared_1008_ == 0)
{
v___x_1010_ = v___x_1007_;
goto v_reusejp_1009_;
}
else
{
lean_object* v_reuseFailAlloc_1011_; 
v_reuseFailAlloc_1011_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1011_, 0, v_a_1005_);
v___x_1010_ = v_reuseFailAlloc_1011_;
goto v_reusejp_1009_;
}
v_reusejp_1009_:
{
return v___x_1010_;
}
}
}
v___jp_955_:
{
lean_object* v___x_960_; lean_object* v___x_961_; 
v___x_960_ = lean_unsigned_to_nat(0u);
v___x_961_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg(v_fvarId_950_, v___x_960_, v___y_957_);
if (lean_obj_tag(v___x_961_) == 0)
{
lean_object* v_a_962_; lean_object* v___x_964_; uint8_t v_isShared_965_; uint8_t v_isSharedCheck_980_; 
v_a_962_ = lean_ctor_get(v___x_961_, 0);
v_isSharedCheck_980_ = !lean_is_exclusive(v___x_961_);
if (v_isSharedCheck_980_ == 0)
{
v___x_964_ = v___x_961_;
v_isShared_965_ = v_isSharedCheck_980_;
goto v_resetjp_963_;
}
else
{
lean_inc(v_a_962_);
lean_dec(v___x_961_);
v___x_964_ = lean_box(0);
v_isShared_965_ = v_isSharedCheck_980_;
goto v_resetjp_963_;
}
v_resetjp_963_:
{
lean_object* v_fst_966_; lean_object* v_snd_967_; uint8_t v___x_968_; 
v_fst_966_ = lean_ctor_get(v_a_962_, 0);
lean_inc(v_fst_966_);
v_snd_967_ = lean_ctor_get(v_a_962_, 1);
lean_inc(v_snd_967_);
lean_dec(v_a_962_);
v___x_968_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0___redArg(v_narrowed_942_, v_fst_966_);
if (v___x_968_ == 0)
{
lean_object* v___x_969_; lean_object* v___x_971_; 
lean_dec(v_snd_967_);
lean_dec(v_fst_966_);
v___x_969_ = lean_box(v___x_954_);
if (v_isShared_965_ == 0)
{
lean_ctor_set(v___x_964_, 0, v___x_969_);
v___x_971_ = v___x_964_;
goto v_reusejp_970_;
}
else
{
lean_object* v_reuseFailAlloc_972_; 
v_reuseFailAlloc_972_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_972_, 0, v___x_969_);
v___x_971_ = v_reuseFailAlloc_972_;
goto v_reusejp_970_;
}
v_reusejp_970_:
{
return v___x_971_;
}
}
else
{
lean_object* v___x_973_; uint8_t v___x_974_; 
v___x_973_ = lean_unsigned_to_nat(2147483648u);
v___x_974_ = lean_nat_dec_lt(v_snd_967_, v___x_973_);
lean_dec(v___x_973_);
if (v___x_974_ == 0)
{
lean_object* v___x_975_; lean_object* v___x_977_; 
lean_dec(v_snd_967_);
lean_dec(v_fst_966_);
v___x_975_ = lean_box(v___x_974_);
if (v_isShared_965_ == 0)
{
lean_ctor_set(v___x_964_, 0, v___x_975_);
v___x_977_ = v___x_964_;
goto v_reusejp_976_;
}
else
{
lean_object* v_reuseFailAlloc_978_; 
v_reuseFailAlloc_978_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_978_, 0, v___x_975_);
v___x_977_ = v_reuseFailAlloc_978_;
goto v_reusejp_976_;
}
v_reusejp_976_:
{
return v___x_977_;
}
}
else
{
lean_object* v___x_979_; 
lean_del_object(v___x_964_);
v___x_979_ = l_List_anyM___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg_spec__0___redArg(v_snd_967_, v_narrowed_942_, v_fst_966_, v___x_954_, v_facts_943_, v___y_957_);
lean_dec(v_fst_966_);
lean_dec(v_snd_967_);
return v___x_979_;
}
}
}
}
else
{
lean_object* v_a_981_; lean_object* v___x_983_; uint8_t v_isShared_984_; uint8_t v_isSharedCheck_988_; 
v_a_981_ = lean_ctor_get(v___x_961_, 0);
v_isSharedCheck_988_ = !lean_is_exclusive(v___x_961_);
if (v_isSharedCheck_988_ == 0)
{
v___x_983_ = v___x_961_;
v_isShared_984_ = v_isSharedCheck_988_;
goto v_resetjp_982_;
}
else
{
lean_inc(v_a_981_);
lean_dec(v___x_961_);
v___x_983_ = lean_box(0);
v_isShared_984_ = v_isSharedCheck_988_;
goto v_resetjp_982_;
}
v_resetjp_982_:
{
lean_object* v___x_986_; 
if (v_isShared_984_ == 0)
{
v___x_986_ = v___x_983_;
goto v_reusejp_985_;
}
else
{
lean_object* v_reuseFailAlloc_987_; 
v_reuseFailAlloc_987_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_987_, 0, v_a_981_);
v___x_986_ = v_reuseFailAlloc_987_;
goto v_reusejp_985_;
}
v_reusejp_985_:
{
return v___x_986_;
}
}
}
}
}
else
{
lean_object* v___x_1013_; lean_object* v___x_1015_; 
lean_dec(v_fvarId_950_);
v___x_1013_ = lean_box(v___x_954_);
if (v_isShared_953_ == 0)
{
lean_ctor_set_tag(v___x_952_, 0);
lean_ctor_set(v___x_952_, 0, v___x_1013_);
v___x_1015_ = v___x_952_;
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
}
}
else
{
uint8_t v___x_1018_; lean_object* v___x_1019_; lean_object* v___x_1020_; 
lean_dec(v_arg_944_);
v___x_1018_ = 0;
v___x_1019_ = lean_box(v___x_1018_);
v___x_1020_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1020_, 0, v___x_1019_);
return v___x_1020_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg___boxed(lean_object* v_narrowed_1021_, lean_object* v_facts_1022_, lean_object* v_arg_1023_, lean_object* v_a_1024_, lean_object* v_a_1025_, lean_object* v_a_1026_, lean_object* v_a_1027_, lean_object* v_a_1028_){
_start:
{
lean_object* v_res_1029_; 
v_res_1029_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg(v_narrowed_1021_, v_facts_1022_, v_arg_1023_, v_a_1024_, v_a_1025_, v_a_1026_, v_a_1027_);
lean_dec(v_a_1027_);
lean_dec_ref(v_a_1026_);
lean_dec(v_a_1025_);
lean_dec_ref(v_a_1024_);
lean_dec(v_facts_1022_);
lean_dec_ref(v_narrowed_1021_);
return v_res_1029_;
}
}
LEAN_EXPORT lean_object* l_List_anyM___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg_spec__0(lean_object* v_snd_1030_, lean_object* v_narrowed_1031_, lean_object* v_fst_1032_, uint8_t v___x_1033_, lean_object* v_x_1034_, lean_object* v___y_1035_, lean_object* v___y_1036_, lean_object* v___y_1037_, lean_object* v___y_1038_){
_start:
{
lean_object* v___x_1040_; 
v___x_1040_ = l_List_anyM___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg_spec__0___redArg(v_snd_1030_, v_narrowed_1031_, v_fst_1032_, v___x_1033_, v_x_1034_, v___y_1036_);
return v___x_1040_;
}
}
LEAN_EXPORT lean_object* l_List_anyM___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg_spec__0___boxed(lean_object* v_snd_1041_, lean_object* v_narrowed_1042_, lean_object* v_fst_1043_, lean_object* v___x_1044_, lean_object* v_x_1045_, lean_object* v___y_1046_, lean_object* v___y_1047_, lean_object* v___y_1048_, lean_object* v___y_1049_, lean_object* v___y_1050_){
_start:
{
uint8_t v___x_2524__boxed_1051_; lean_object* v_res_1052_; 
v___x_2524__boxed_1051_ = lean_unbox(v___x_1044_);
v_res_1052_ = l_List_anyM___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg_spec__0(v_snd_1041_, v_narrowed_1042_, v_fst_1043_, v___x_2524__boxed_1051_, v_x_1045_, v___y_1046_, v___y_1047_, v___y_1048_, v___y_1049_);
lean_dec(v___y_1049_);
lean_dec_ref(v___y_1048_);
lean_dec(v___y_1047_);
lean_dec_ref(v___y_1046_);
lean_dec(v_x_1045_);
lean_dec(v_fst_1043_);
lean_dec_ref(v_narrowed_1042_);
lean_dec(v_snd_1041_);
return v_res_1052_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isExact___redArg(lean_object* v_narrowed_1053_, lean_object* v_x_1054_, lean_object* v_a_1055_){
_start:
{
lean_object* v___x_1057_; 
v___x_1057_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isBound___redArg(v_narrowed_1053_, v_x_1054_, v_a_1055_);
if (lean_obj_tag(v___x_1057_) == 0)
{
lean_object* v_a_1058_; uint8_t v___x_1059_; 
v_a_1058_ = lean_ctor_get(v___x_1057_, 0);
v___x_1059_ = lean_unbox(v_a_1058_);
if (v___x_1059_ == 0)
{
lean_object* v___x_1060_; lean_object* v___x_1061_; 
lean_inc(v_a_1058_);
lean_dec_ref_known(v___x_1057_, 1);
v___x_1060_ = lean_unsigned_to_nat(0u);
v___x_1061_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg(v_x_1054_, v___x_1060_, v_a_1055_);
if (lean_obj_tag(v___x_1061_) == 0)
{
lean_object* v_a_1062_; lean_object* v___x_1064_; uint8_t v_isShared_1065_; uint8_t v_isSharedCheck_1078_; 
v_a_1062_ = lean_ctor_get(v___x_1061_, 0);
v_isSharedCheck_1078_ = !lean_is_exclusive(v___x_1061_);
if (v_isSharedCheck_1078_ == 0)
{
v___x_1064_ = v___x_1061_;
v_isShared_1065_ = v_isSharedCheck_1078_;
goto v_resetjp_1063_;
}
else
{
lean_inc(v_a_1062_);
lean_dec(v___x_1061_);
v___x_1064_ = lean_box(0);
v_isShared_1065_ = v_isSharedCheck_1078_;
goto v_resetjp_1063_;
}
v_resetjp_1063_:
{
lean_object* v_fst_1066_; lean_object* v_snd_1067_; uint8_t v___x_1068_; 
v_fst_1066_ = lean_ctor_get(v_a_1062_, 0);
lean_inc(v_fst_1066_);
v_snd_1067_ = lean_ctor_get(v_a_1062_, 1);
lean_inc(v_snd_1067_);
lean_dec(v_a_1062_);
v___x_1068_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0___redArg(v_narrowed_1053_, v_fst_1066_);
lean_dec(v_fst_1066_);
if (v___x_1068_ == 0)
{
lean_object* v___x_1070_; 
lean_dec(v_snd_1067_);
if (v_isShared_1065_ == 0)
{
lean_ctor_set(v___x_1064_, 0, v_a_1058_);
v___x_1070_ = v___x_1064_;
goto v_reusejp_1069_;
}
else
{
lean_object* v_reuseFailAlloc_1071_; 
v_reuseFailAlloc_1071_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1071_, 0, v_a_1058_);
v___x_1070_ = v_reuseFailAlloc_1071_;
goto v_reusejp_1069_;
}
v_reusejp_1069_:
{
return v___x_1070_;
}
}
else
{
lean_object* v___x_1072_; uint8_t v___x_1073_; lean_object* v___x_1074_; lean_object* v___x_1076_; 
lean_dec(v_a_1058_);
v___x_1072_ = lean_unsigned_to_nat(2147483648u);
v___x_1073_ = lean_nat_dec_lt(v_snd_1067_, v___x_1072_);
lean_dec(v___x_1072_);
lean_dec(v_snd_1067_);
v___x_1074_ = lean_box(v___x_1073_);
if (v_isShared_1065_ == 0)
{
lean_ctor_set(v___x_1064_, 0, v___x_1074_);
v___x_1076_ = v___x_1064_;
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
}
else
{
lean_object* v_a_1079_; lean_object* v___x_1081_; uint8_t v_isShared_1082_; uint8_t v_isSharedCheck_1086_; 
lean_dec(v_a_1058_);
v_a_1079_ = lean_ctor_get(v___x_1061_, 0);
v_isSharedCheck_1086_ = !lean_is_exclusive(v___x_1061_);
if (v_isSharedCheck_1086_ == 0)
{
v___x_1081_ = v___x_1061_;
v_isShared_1082_ = v_isSharedCheck_1086_;
goto v_resetjp_1080_;
}
else
{
lean_inc(v_a_1079_);
lean_dec(v___x_1061_);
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
else
{
lean_dec(v_x_1054_);
return v___x_1057_;
}
}
else
{
lean_dec(v_x_1054_);
return v___x_1057_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isExact___redArg___boxed(lean_object* v_narrowed_1087_, lean_object* v_x_1088_, lean_object* v_a_1089_, lean_object* v_a_1090_){
_start:
{
lean_object* v_res_1091_; 
v_res_1091_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isExact___redArg(v_narrowed_1087_, v_x_1088_, v_a_1089_);
lean_dec(v_a_1089_);
lean_dec_ref(v_narrowed_1087_);
return v_res_1091_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isExact(lean_object* v_narrowed_1092_, lean_object* v_x_1093_, lean_object* v_a_1094_, lean_object* v_a_1095_, lean_object* v_a_1096_, lean_object* v_a_1097_){
_start:
{
lean_object* v___x_1099_; 
v___x_1099_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isExact___redArg(v_narrowed_1092_, v_x_1093_, v_a_1095_);
return v___x_1099_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isExact___boxed(lean_object* v_narrowed_1100_, lean_object* v_x_1101_, lean_object* v_a_1102_, lean_object* v_a_1103_, lean_object* v_a_1104_, lean_object* v_a_1105_, lean_object* v_a_1106_){
_start:
{
lean_object* v_res_1107_; 
v_res_1107_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isExact(v_narrowed_1100_, v_x_1101_, v_a_1102_, v_a_1103_, v_a_1104_, v_a_1105_);
lean_dec(v_a_1105_);
lean_dec_ref(v_a_1104_);
lean_dec(v_a_1103_);
lean_dec_ref(v_a_1102_);
lean_dec_ref(v_narrowed_1100_);
return v_res_1107_;
}
}
static lean_object* _init_l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1108_; 
v___x_1108_ = l_instMonadEIO___redArg();
return v___x_1108_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0(lean_object* v_msg_1113_, lean_object* v___y_1114_, lean_object* v___y_1115_, lean_object* v___y_1116_, lean_object* v___y_1117_, lean_object* v___y_1118_, lean_object* v___y_1119_){
_start:
{
lean_object* v___x_1121_; lean_object* v___x_1122_; lean_object* v_toApplicative_1123_; lean_object* v___x_1125_; uint8_t v_isShared_1126_; uint8_t v_isSharedCheck_1186_; 
v___x_1121_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__0, &l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__0);
v___x_1122_ = l_StateRefT_x27_instMonad___redArg(v___x_1121_);
v_toApplicative_1123_ = lean_ctor_get(v___x_1122_, 0);
v_isSharedCheck_1186_ = !lean_is_exclusive(v___x_1122_);
if (v_isSharedCheck_1186_ == 0)
{
lean_object* v_unused_1187_; 
v_unused_1187_ = lean_ctor_get(v___x_1122_, 1);
lean_dec(v_unused_1187_);
v___x_1125_ = v___x_1122_;
v_isShared_1126_ = v_isSharedCheck_1186_;
goto v_resetjp_1124_;
}
else
{
lean_inc(v_toApplicative_1123_);
lean_dec(v___x_1122_);
v___x_1125_ = lean_box(0);
v_isShared_1126_ = v_isSharedCheck_1186_;
goto v_resetjp_1124_;
}
v_resetjp_1124_:
{
lean_object* v_toFunctor_1127_; lean_object* v_toSeq_1128_; lean_object* v_toSeqLeft_1129_; lean_object* v_toSeqRight_1130_; lean_object* v___x_1132_; uint8_t v_isShared_1133_; uint8_t v_isSharedCheck_1184_; 
v_toFunctor_1127_ = lean_ctor_get(v_toApplicative_1123_, 0);
v_toSeq_1128_ = lean_ctor_get(v_toApplicative_1123_, 2);
v_toSeqLeft_1129_ = lean_ctor_get(v_toApplicative_1123_, 3);
v_toSeqRight_1130_ = lean_ctor_get(v_toApplicative_1123_, 4);
v_isSharedCheck_1184_ = !lean_is_exclusive(v_toApplicative_1123_);
if (v_isSharedCheck_1184_ == 0)
{
lean_object* v_unused_1185_; 
v_unused_1185_ = lean_ctor_get(v_toApplicative_1123_, 1);
lean_dec(v_unused_1185_);
v___x_1132_ = v_toApplicative_1123_;
v_isShared_1133_ = v_isSharedCheck_1184_;
goto v_resetjp_1131_;
}
else
{
lean_inc(v_toSeqRight_1130_);
lean_inc(v_toSeqLeft_1129_);
lean_inc(v_toSeq_1128_);
lean_inc(v_toFunctor_1127_);
lean_dec(v_toApplicative_1123_);
v___x_1132_ = lean_box(0);
v_isShared_1133_ = v_isSharedCheck_1184_;
goto v_resetjp_1131_;
}
v_resetjp_1131_:
{
lean_object* v___f_1134_; lean_object* v___f_1135_; lean_object* v___f_1136_; lean_object* v___f_1137_; lean_object* v___x_1138_; lean_object* v___f_1139_; lean_object* v___f_1140_; lean_object* v___f_1141_; lean_object* v___x_1143_; 
v___f_1134_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__1));
v___f_1135_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__2));
lean_inc_ref(v_toFunctor_1127_);
v___f_1136_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1136_, 0, v_toFunctor_1127_);
v___f_1137_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1137_, 0, v_toFunctor_1127_);
v___x_1138_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1138_, 0, v___f_1136_);
lean_ctor_set(v___x_1138_, 1, v___f_1137_);
v___f_1139_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1139_, 0, v_toSeqRight_1130_);
v___f_1140_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1140_, 0, v_toSeqLeft_1129_);
v___f_1141_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1141_, 0, v_toSeq_1128_);
if (v_isShared_1133_ == 0)
{
lean_ctor_set(v___x_1132_, 4, v___f_1139_);
lean_ctor_set(v___x_1132_, 3, v___f_1140_);
lean_ctor_set(v___x_1132_, 2, v___f_1141_);
lean_ctor_set(v___x_1132_, 1, v___f_1134_);
lean_ctor_set(v___x_1132_, 0, v___x_1138_);
v___x_1143_ = v___x_1132_;
goto v_reusejp_1142_;
}
else
{
lean_object* v_reuseFailAlloc_1183_; 
v_reuseFailAlloc_1183_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1183_, 0, v___x_1138_);
lean_ctor_set(v_reuseFailAlloc_1183_, 1, v___f_1134_);
lean_ctor_set(v_reuseFailAlloc_1183_, 2, v___f_1141_);
lean_ctor_set(v_reuseFailAlloc_1183_, 3, v___f_1140_);
lean_ctor_set(v_reuseFailAlloc_1183_, 4, v___f_1139_);
v___x_1143_ = v_reuseFailAlloc_1183_;
goto v_reusejp_1142_;
}
v_reusejp_1142_:
{
lean_object* v___x_1145_; 
if (v_isShared_1126_ == 0)
{
lean_ctor_set(v___x_1125_, 1, v___f_1135_);
lean_ctor_set(v___x_1125_, 0, v___x_1143_);
v___x_1145_ = v___x_1125_;
goto v_reusejp_1144_;
}
else
{
lean_object* v_reuseFailAlloc_1182_; 
v_reuseFailAlloc_1182_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1182_, 0, v___x_1143_);
lean_ctor_set(v_reuseFailAlloc_1182_, 1, v___f_1135_);
v___x_1145_ = v_reuseFailAlloc_1182_;
goto v_reusejp_1144_;
}
v_reusejp_1144_:
{
lean_object* v___x_1146_; lean_object* v_toApplicative_1147_; lean_object* v___x_1149_; uint8_t v_isShared_1150_; uint8_t v_isSharedCheck_1180_; 
v___x_1146_ = l_StateRefT_x27_instMonad___redArg(v___x_1145_);
v_toApplicative_1147_ = lean_ctor_get(v___x_1146_, 0);
v_isSharedCheck_1180_ = !lean_is_exclusive(v___x_1146_);
if (v_isSharedCheck_1180_ == 0)
{
lean_object* v_unused_1181_; 
v_unused_1181_ = lean_ctor_get(v___x_1146_, 1);
lean_dec(v_unused_1181_);
v___x_1149_ = v___x_1146_;
v_isShared_1150_ = v_isSharedCheck_1180_;
goto v_resetjp_1148_;
}
else
{
lean_inc(v_toApplicative_1147_);
lean_dec(v___x_1146_);
v___x_1149_ = lean_box(0);
v_isShared_1150_ = v_isSharedCheck_1180_;
goto v_resetjp_1148_;
}
v_resetjp_1148_:
{
lean_object* v_toFunctor_1151_; lean_object* v_toSeq_1152_; lean_object* v_toSeqLeft_1153_; lean_object* v_toSeqRight_1154_; lean_object* v___x_1156_; uint8_t v_isShared_1157_; uint8_t v_isSharedCheck_1178_; 
v_toFunctor_1151_ = lean_ctor_get(v_toApplicative_1147_, 0);
v_toSeq_1152_ = lean_ctor_get(v_toApplicative_1147_, 2);
v_toSeqLeft_1153_ = lean_ctor_get(v_toApplicative_1147_, 3);
v_toSeqRight_1154_ = lean_ctor_get(v_toApplicative_1147_, 4);
v_isSharedCheck_1178_ = !lean_is_exclusive(v_toApplicative_1147_);
if (v_isSharedCheck_1178_ == 0)
{
lean_object* v_unused_1179_; 
v_unused_1179_ = lean_ctor_get(v_toApplicative_1147_, 1);
lean_dec(v_unused_1179_);
v___x_1156_ = v_toApplicative_1147_;
v_isShared_1157_ = v_isSharedCheck_1178_;
goto v_resetjp_1155_;
}
else
{
lean_inc(v_toSeqRight_1154_);
lean_inc(v_toSeqLeft_1153_);
lean_inc(v_toSeq_1152_);
lean_inc(v_toFunctor_1151_);
lean_dec(v_toApplicative_1147_);
v___x_1156_ = lean_box(0);
v_isShared_1157_ = v_isSharedCheck_1178_;
goto v_resetjp_1155_;
}
v_resetjp_1155_:
{
lean_object* v___f_1158_; lean_object* v___f_1159_; lean_object* v___f_1160_; lean_object* v___f_1161_; lean_object* v___x_1162_; lean_object* v___f_1163_; lean_object* v___f_1164_; lean_object* v___f_1165_; lean_object* v___x_1167_; 
v___f_1158_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__3));
v___f_1159_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__4));
lean_inc_ref(v_toFunctor_1151_);
v___f_1160_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1160_, 0, v_toFunctor_1151_);
v___f_1161_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1161_, 0, v_toFunctor_1151_);
v___x_1162_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1162_, 0, v___f_1160_);
lean_ctor_set(v___x_1162_, 1, v___f_1161_);
v___f_1163_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1163_, 0, v_toSeqRight_1154_);
v___f_1164_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1164_, 0, v_toSeqLeft_1153_);
v___f_1165_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1165_, 0, v_toSeq_1152_);
if (v_isShared_1157_ == 0)
{
lean_ctor_set(v___x_1156_, 4, v___f_1163_);
lean_ctor_set(v___x_1156_, 3, v___f_1164_);
lean_ctor_set(v___x_1156_, 2, v___f_1165_);
lean_ctor_set(v___x_1156_, 1, v___f_1158_);
lean_ctor_set(v___x_1156_, 0, v___x_1162_);
v___x_1167_ = v___x_1156_;
goto v_reusejp_1166_;
}
else
{
lean_object* v_reuseFailAlloc_1177_; 
v_reuseFailAlloc_1177_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1177_, 0, v___x_1162_);
lean_ctor_set(v_reuseFailAlloc_1177_, 1, v___f_1158_);
lean_ctor_set(v_reuseFailAlloc_1177_, 2, v___f_1165_);
lean_ctor_set(v_reuseFailAlloc_1177_, 3, v___f_1164_);
lean_ctor_set(v_reuseFailAlloc_1177_, 4, v___f_1163_);
v___x_1167_ = v_reuseFailAlloc_1177_;
goto v_reusejp_1166_;
}
v_reusejp_1166_:
{
lean_object* v___x_1169_; 
if (v_isShared_1150_ == 0)
{
lean_ctor_set(v___x_1149_, 1, v___f_1159_);
lean_ctor_set(v___x_1149_, 0, v___x_1167_);
v___x_1169_ = v___x_1149_;
goto v_reusejp_1168_;
}
else
{
lean_object* v_reuseFailAlloc_1176_; 
v_reuseFailAlloc_1176_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1176_, 0, v___x_1167_);
lean_ctor_set(v_reuseFailAlloc_1176_, 1, v___f_1159_);
v___x_1169_ = v_reuseFailAlloc_1176_;
goto v_reusejp_1168_;
}
v_reusejp_1168_:
{
lean_object* v___x_1170_; lean_object* v___x_1171_; lean_object* v___x_1172_; lean_object* v___f_1173_; lean_object* v___x_14773__overap_1174_; lean_object* v___x_1175_; 
v___x_1170_ = l_StateRefT_x27_instMonad___redArg(v___x_1169_);
v___x_1171_ = lean_box(0);
v___x_1172_ = l_instInhabitedOfMonad___redArg(v___x_1170_, v___x_1171_);
v___f_1173_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1173_, 0, v___x_1172_);
v___x_14773__overap_1174_ = lean_panic_fn_borrowed(v___f_1173_, v_msg_1113_);
lean_dec_ref(v___f_1173_);
lean_inc(v___y_1119_);
lean_inc_ref(v___y_1118_);
lean_inc(v___y_1117_);
lean_inc_ref(v___y_1116_);
lean_inc(v___y_1115_);
lean_inc_ref(v___y_1114_);
v___x_1175_ = lean_apply_7(v___x_14773__overap_1174_, v___y_1114_, v___y_1115_, v___y_1116_, v___y_1117_, v___y_1118_, v___y_1119_, lean_box(0));
return v___x_1175_;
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
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___boxed(lean_object* v_msg_1188_, lean_object* v___y_1189_, lean_object* v___y_1190_, lean_object* v___y_1191_, lean_object* v___y_1192_, lean_object* v___y_1193_, lean_object* v___y_1194_, lean_object* v___y_1195_){
_start:
{
lean_object* v_res_1196_; 
v_res_1196_ = l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0(v_msg_1188_, v___y_1189_, v___y_1190_, v___y_1191_, v___y_1192_, v___y_1193_, v___y_1194_);
lean_dec(v___y_1194_);
lean_dec_ref(v___y_1193_);
lean_dec(v___y_1192_);
lean_dec_ref(v___y_1191_);
lean_dec(v___y_1190_);
lean_dec_ref(v___y_1189_);
return v_res_1196_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__3(void){
_start:
{
lean_object* v___x_1200_; lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; 
v___x_1200_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__2));
v___x_1201_ = lean_unsigned_to_nat(38u);
v___x_1202_ = lean_unsigned_to_nat(161u);
v___x_1203_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__1));
v___x_1204_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__0));
v___x_1205_ = l_mkPanicMessageWithDecl(v___x_1204_, v___x_1203_, v___x_1202_, v___x_1201_, v___x_1200_);
return v___x_1205_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1(lean_object* v_as_1206_, size_t v_sz_1207_, size_t v_i_1208_, lean_object* v_b_1209_, lean_object* v___y_1210_, lean_object* v___y_1211_, lean_object* v___y_1212_, lean_object* v___y_1213_, lean_object* v___y_1214_, lean_object* v___y_1215_){
_start:
{
uint8_t v___x_1217_; 
v___x_1217_ = lean_usize_dec_lt(v_i_1208_, v_sz_1207_);
if (v___x_1217_ == 0)
{
lean_object* v___x_1218_; 
v___x_1218_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1218_, 0, v_b_1209_);
return v___x_1218_;
}
else
{
lean_object* v_a_1220_; lean_object* v_a_1224_; lean_object* v___x_1225_; lean_object* v___x_1226_; 
v_a_1224_ = lean_array_uget_borrowed(v_as_1206_, v_i_1208_);
v___x_1225_ = lean_box(0);
v___x_1226_ = lean_array_get(v___x_1225_, v_b_1209_, v_a_1224_);
if (lean_obj_tag(v___x_1226_) == 1)
{
lean_object* v_fvarId_1227_; lean_object* v___x_1229_; uint8_t v_isShared_1230_; uint8_t v_isSharedCheck_1245_; 
v_fvarId_1227_ = lean_ctor_get(v___x_1226_, 0);
v_isSharedCheck_1245_ = !lean_is_exclusive(v___x_1226_);
if (v_isSharedCheck_1245_ == 0)
{
v___x_1229_ = v___x_1226_;
v_isShared_1230_ = v_isSharedCheck_1245_;
goto v_resetjp_1228_;
}
else
{
lean_inc(v_fvarId_1227_);
lean_dec(v___x_1226_);
v___x_1229_ = lean_box(0);
v_isShared_1230_ = v_isSharedCheck_1245_;
goto v_resetjp_1228_;
}
v_resetjp_1228_:
{
lean_object* v___x_1231_; 
v___x_1231_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat(v_fvarId_1227_, v___y_1210_, v___y_1211_, v___y_1212_, v___y_1213_, v___y_1214_, v___y_1215_);
if (lean_obj_tag(v___x_1231_) == 0)
{
lean_object* v_a_1232_; lean_object* v___x_1234_; 
v_a_1232_ = lean_ctor_get(v___x_1231_, 0);
lean_inc(v_a_1232_);
lean_dec_ref_known(v___x_1231_, 1);
if (v_isShared_1230_ == 0)
{
lean_ctor_set(v___x_1229_, 0, v_a_1232_);
v___x_1234_ = v___x_1229_;
goto v_reusejp_1233_;
}
else
{
lean_object* v_reuseFailAlloc_1236_; 
v_reuseFailAlloc_1236_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1236_, 0, v_a_1232_);
v___x_1234_ = v_reuseFailAlloc_1236_;
goto v_reusejp_1233_;
}
v_reusejp_1233_:
{
lean_object* v___x_1235_; 
v___x_1235_ = lean_array_set(v_b_1209_, v_a_1224_, v___x_1234_);
v_a_1220_ = v___x_1235_;
goto v___jp_1219_;
}
}
else
{
lean_object* v_a_1237_; lean_object* v___x_1239_; uint8_t v_isShared_1240_; uint8_t v_isSharedCheck_1244_; 
lean_del_object(v___x_1229_);
lean_dec_ref(v_b_1209_);
v_a_1237_ = lean_ctor_get(v___x_1231_, 0);
v_isSharedCheck_1244_ = !lean_is_exclusive(v___x_1231_);
if (v_isSharedCheck_1244_ == 0)
{
v___x_1239_ = v___x_1231_;
v_isShared_1240_ = v_isSharedCheck_1244_;
goto v_resetjp_1238_;
}
else
{
lean_inc(v_a_1237_);
lean_dec(v___x_1231_);
v___x_1239_ = lean_box(0);
v_isShared_1240_ = v_isSharedCheck_1244_;
goto v_resetjp_1238_;
}
v_resetjp_1238_:
{
lean_object* v___x_1242_; 
if (v_isShared_1240_ == 0)
{
v___x_1242_ = v___x_1239_;
goto v_reusejp_1241_;
}
else
{
lean_object* v_reuseFailAlloc_1243_; 
v_reuseFailAlloc_1243_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1243_, 0, v_a_1237_);
v___x_1242_ = v_reuseFailAlloc_1243_;
goto v_reusejp_1241_;
}
v_reusejp_1241_:
{
return v___x_1242_;
}
}
}
}
}
else
{
lean_object* v___x_1246_; lean_object* v___x_1247_; 
lean_dec(v___x_1226_);
v___x_1246_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__3);
v___x_1247_ = l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0(v___x_1246_, v___y_1210_, v___y_1211_, v___y_1212_, v___y_1213_, v___y_1214_, v___y_1215_);
if (lean_obj_tag(v___x_1247_) == 0)
{
lean_dec_ref_known(v___x_1247_, 1);
v_a_1220_ = v_b_1209_;
goto v___jp_1219_;
}
else
{
lean_object* v_a_1248_; lean_object* v___x_1250_; uint8_t v_isShared_1251_; uint8_t v_isSharedCheck_1255_; 
lean_dec_ref(v_b_1209_);
v_a_1248_ = lean_ctor_get(v___x_1247_, 0);
v_isSharedCheck_1255_ = !lean_is_exclusive(v___x_1247_);
if (v_isSharedCheck_1255_ == 0)
{
v___x_1250_ = v___x_1247_;
v_isShared_1251_ = v_isSharedCheck_1255_;
goto v_resetjp_1249_;
}
else
{
lean_inc(v_a_1248_);
lean_dec(v___x_1247_);
v___x_1250_ = lean_box(0);
v_isShared_1251_ = v_isSharedCheck_1255_;
goto v_resetjp_1249_;
}
v_resetjp_1249_:
{
lean_object* v___x_1253_; 
if (v_isShared_1251_ == 0)
{
v___x_1253_ = v___x_1250_;
goto v_reusejp_1252_;
}
else
{
lean_object* v_reuseFailAlloc_1254_; 
v_reuseFailAlloc_1254_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1254_, 0, v_a_1248_);
v___x_1253_ = v_reuseFailAlloc_1254_;
goto v_reusejp_1252_;
}
v_reusejp_1252_:
{
return v___x_1253_;
}
}
}
}
v___jp_1219_:
{
size_t v___x_1221_; size_t v___x_1222_; 
v___x_1221_ = ((size_t)1ULL);
v___x_1222_ = lean_usize_add(v_i_1208_, v___x_1221_);
v_i_1208_ = v___x_1222_;
v_b_1209_ = v_a_1220_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___boxed(lean_object* v_as_1256_, lean_object* v_sz_1257_, lean_object* v_i_1258_, lean_object* v_b_1259_, lean_object* v___y_1260_, lean_object* v___y_1261_, lean_object* v___y_1262_, lean_object* v___y_1263_, lean_object* v___y_1264_, lean_object* v___y_1265_, lean_object* v___y_1266_){
_start:
{
size_t v_sz_boxed_1267_; size_t v_i_boxed_1268_; lean_object* v_res_1269_; 
v_sz_boxed_1267_ = lean_unbox_usize(v_sz_1257_);
lean_dec(v_sz_1257_);
v_i_boxed_1268_ = lean_unbox_usize(v_i_1258_);
lean_dec(v_i_1258_);
v_res_1269_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1(v_as_1256_, v_sz_boxed_1267_, v_i_boxed_1268_, v_b_1259_, v___y_1260_, v___y_1261_, v___y_1262_, v___y_1263_, v___y_1264_, v___y_1265_);
lean_dec(v___y_1265_);
lean_dec_ref(v___y_1264_);
lean_dec(v___y_1263_);
lean_dec_ref(v___y_1262_);
lean_dec(v___y_1261_);
lean_dec_ref(v___y_1260_);
lean_dec_ref(v_as_1256_);
return v_res_1269_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__2(lean_object* v_declName_1285_, lean_object* v_workerName_1286_, lean_object* v_narrowedIdx_1287_, lean_object* v_narrowed_1288_, lean_object* v_i_1289_, lean_object* v_as_1290_, lean_object* v___y_1291_, lean_object* v___y_1292_, lean_object* v___y_1293_, lean_object* v___y_1294_, lean_object* v___y_1295_, lean_object* v___y_1296_){
_start:
{
uint8_t v___x_1298_; 
v___x_1298_ = lean_is_scalar(v_i_1289_);
if (v___x_1298_ == 0)
{
lean_object* v___x_1299_; uint8_t v___x_1300_; 
v___x_1299_ = lean_array_get_size(v_as_1290_);
v___x_1300_ = lean_nat_dec_lt(v_i_1289_, v___x_1299_);
if (v___x_1300_ == 0)
{
lean_object* v___x_1301_; 
lean_dec(v_i_1289_);
lean_dec(v_workerName_1286_);
v___x_1301_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1301_, 0, v_as_1290_);
return v___x_1301_;
}
else
{
lean_object* v_a_1302_; lean_object* v___y_1304_; 
v_a_1302_ = lean_array_fget_borrowed(v_as_1290_, v_i_1289_);
switch(lean_obj_tag(v_a_1302_))
{
case 0:
{
lean_object* v_code_1326_; 
v_code_1326_ = lean_ctor_get(v_a_1302_, 2);
lean_inc_ref(v_code_1326_);
v___y_1304_ = v_code_1326_;
goto v___jp_1303_;
}
case 1:
{
lean_object* v_code_1327_; 
v_code_1327_ = lean_ctor_get(v_a_1302_, 1);
lean_inc_ref(v_code_1327_);
v___y_1304_ = v_code_1327_;
goto v___jp_1303_;
}
default: 
{
lean_object* v_code_1328_; 
v_code_1328_ = lean_ctor_get(v_a_1302_, 0);
lean_inc_ref(v_code_1328_);
v___y_1304_ = v_code_1328_;
goto v___jp_1303_;
}
}
v___jp_1303_:
{
lean_object* v___x_1305_; 
lean_inc(v_workerName_1286_);
v___x_1305_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite(v_declName_1285_, v_workerName_1286_, v_narrowedIdx_1287_, v_narrowed_1288_, v___y_1304_, v___y_1291_, v___y_1292_, v___y_1293_, v___y_1294_, v___y_1295_, v___y_1296_);
if (lean_obj_tag(v___x_1305_) == 0)
{
lean_object* v_a_1306_; lean_object* v___x_1307_; size_t v___x_1308_; size_t v___x_1309_; uint8_t v___x_1310_; 
v_a_1306_ = lean_ctor_get(v___x_1305_, 0);
lean_inc(v_a_1306_);
lean_dec_ref_known(v___x_1305_, 1);
lean_inc(v_a_1302_);
v___x_1307_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_1302_, v_a_1306_);
v___x_1308_ = lean_ptr_addr(v_a_1302_);
v___x_1309_ = lean_ptr_addr(v___x_1307_);
v___x_1310_ = lean_usize_dec_eq(v___x_1308_, v___x_1309_);
if (v___x_1310_ == 0)
{
lean_object* v___x_1311_; lean_object* v___x_1312_; lean_object* v___x_1313_; 
v___x_1311_ = lean_unsigned_to_nat(1u);
v___x_1312_ = lean_nat_add(v_i_1289_, v___x_1311_);
v___x_1313_ = lean_array_fset(v_as_1290_, v_i_1289_, v___x_1307_);
lean_dec(v_i_1289_);
v_i_1289_ = v___x_1312_;
v_as_1290_ = v___x_1313_;
goto _start;
}
else
{
lean_object* v___x_1315_; lean_object* v___x_1316_; 
lean_dec_ref(v___x_1307_);
v___x_1315_ = lean_unsigned_to_nat(1u);
v___x_1316_ = lean_nat_add(v_i_1289_, v___x_1315_);
lean_dec(v_i_1289_);
v_i_1289_ = v___x_1316_;
goto _start;
}
}
else
{
lean_object* v_a_1318_; lean_object* v___x_1320_; uint8_t v_isShared_1321_; uint8_t v_isSharedCheck_1325_; 
lean_dec_ref(v_as_1290_);
lean_dec(v_i_1289_);
lean_dec(v_workerName_1286_);
v_a_1318_ = lean_ctor_get(v___x_1305_, 0);
v_isSharedCheck_1325_ = !lean_is_exclusive(v___x_1305_);
if (v_isSharedCheck_1325_ == 0)
{
v___x_1320_ = v___x_1305_;
v_isShared_1321_ = v_isSharedCheck_1325_;
goto v_resetjp_1319_;
}
else
{
lean_inc(v_a_1318_);
lean_dec(v___x_1305_);
v___x_1320_ = lean_box(0);
v_isShared_1321_ = v_isSharedCheck_1325_;
goto v_resetjp_1319_;
}
v_resetjp_1319_:
{
lean_object* v___x_1323_; 
if (v_isShared_1321_ == 0)
{
v___x_1323_ = v___x_1320_;
goto v_reusejp_1322_;
}
else
{
lean_object* v_reuseFailAlloc_1324_; 
v_reuseFailAlloc_1324_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1324_, 0, v_a_1318_);
v___x_1323_ = v_reuseFailAlloc_1324_;
goto v_reusejp_1322_;
}
v_reusejp_1322_:
{
return v___x_1323_;
}
}
}
}
}
}
else
{
size_t v___x_1329_; lean_object* v___x_1330_; 
v___x_1329_ = lean_usize_of_nat(v_i_1289_);
lean_dec(v_i_1289_);
v___x_1330_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__2___usize(v_declName_1285_, v_workerName_1286_, v_narrowedIdx_1287_, v_narrowed_1288_, v___x_1329_, v_as_1290_, v___y_1291_, v___y_1292_, v___y_1293_, v___y_1294_, v___y_1295_, v___y_1296_);
return v___x_1330_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite(lean_object* v_declName_1331_, lean_object* v_workerName_1332_, lean_object* v_narrowedIdx_1333_, lean_object* v_narrowed_1334_, lean_object* v_code_1335_, lean_object* v_a_1336_, lean_object* v_a_1337_, lean_object* v_a_1338_, lean_object* v_a_1339_, lean_object* v_a_1340_, lean_object* v_a_1341_){
_start:
{
switch(lean_obj_tag(v_code_1335_))
{
case 0:
{
lean_object* v_decl_1343_; lean_object* v_k_1344_; lean_object* v___x_1345_; 
v_decl_1343_ = lean_ctor_get(v_code_1335_, 0);
v_k_1344_ = lean_ctor_get(v_code_1335_, 1);
lean_inc_ref(v_k_1344_);
lean_inc(v_workerName_1332_);
v___x_1345_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite(v_declName_1331_, v_workerName_1332_, v_narrowedIdx_1333_, v_narrowed_1334_, v_k_1344_, v_a_1336_, v_a_1337_, v_a_1338_, v_a_1339_, v_a_1340_, v_a_1341_);
if (lean_obj_tag(v___x_1345_) == 0)
{
lean_object* v_a_1346_; lean_object* v___x_1348_; uint8_t v_isShared_1349_; uint8_t v_isSharedCheck_1516_; 
v_a_1346_ = lean_ctor_get(v___x_1345_, 0);
v_isSharedCheck_1516_ = !lean_is_exclusive(v___x_1345_);
if (v_isSharedCheck_1516_ == 0)
{
v___x_1348_ = v___x_1345_;
v_isShared_1349_ = v_isSharedCheck_1516_;
goto v_resetjp_1347_;
}
else
{
lean_inc(v_a_1346_);
lean_dec(v___x_1345_);
v___x_1348_ = lean_box(0);
v_isShared_1349_ = v_isSharedCheck_1516_;
goto v_resetjp_1347_;
}
v_resetjp_1347_:
{
lean_object* v_val_1351_; lean_object* v___y_1352_; lean_object* v___y_1353_; lean_object* v___x_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; lean_object* v_value_1412_; 
v___x_1409_ = lean_unsigned_to_nat(0u);
v___x_1410_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__0));
v___x_1411_ = lean_st_ref_swap(v_a_1337_, v___x_1410_);
lean_dec(v___x_1411_);
v_value_1412_ = lean_ctor_get(v_decl_1343_, 3);
lean_inc(v_value_1412_);
if (lean_obj_tag(v_value_1412_) == 3)
{
lean_object* v_declName_1413_; lean_object* v_args_1414_; lean_object* v___x_1416_; uint8_t v_isShared_1417_; uint8_t v_isSharedCheck_1514_; 
v_declName_1413_ = lean_ctor_get(v_value_1412_, 0);
v_args_1414_ = lean_ctor_get(v_value_1412_, 2);
v_isSharedCheck_1514_ = !lean_is_exclusive(v_value_1412_);
if (v_isSharedCheck_1514_ == 0)
{
lean_object* v_unused_1515_; 
v_unused_1515_ = lean_ctor_get(v_value_1412_, 1);
lean_dec(v_unused_1515_);
v___x_1416_ = v_value_1412_;
v_isShared_1417_ = v_isSharedCheck_1514_;
goto v_resetjp_1415_;
}
else
{
lean_inc(v_args_1414_);
lean_inc(v_declName_1413_);
lean_dec(v_value_1412_);
v___x_1416_ = lean_box(0);
v_isShared_1417_ = v_isSharedCheck_1514_;
goto v_resetjp_1415_;
}
v_resetjp_1415_:
{
uint8_t v___x_1418_; 
v___x_1418_ = lean_name_eq(v_declName_1413_, v_declName_1331_);
if (v___x_1418_ == 0)
{
lean_object* v___x_1419_; lean_object* v___x_1420_; uint8_t v___x_1421_; 
lean_dec(v_workerName_1332_);
v___x_1419_ = lean_array_get_size(v_args_1414_);
v___x_1420_ = lean_unsigned_to_nat(2u);
v___x_1421_ = lean_nat_dec_eq(v___x_1419_, v___x_1420_);
if (v___x_1421_ == 0)
{
lean_del_object(v___x_1416_);
lean_dec_ref(v_args_1414_);
lean_dec(v_declName_1413_);
goto v___jp_1375_;
}
else
{
lean_object* v___x_1422_; 
v___x_1422_ = lean_array_fget(v_args_1414_, v___x_1409_);
if (lean_obj_tag(v___x_1422_) == 1)
{
lean_object* v_fvarId_1423_; lean_object* v___x_1425_; uint8_t v_isShared_1426_; uint8_t v_isSharedCheck_1497_; 
v_fvarId_1423_ = lean_ctor_get(v___x_1422_, 0);
v_isSharedCheck_1497_ = !lean_is_exclusive(v___x_1422_);
if (v_isSharedCheck_1497_ == 0)
{
v___x_1425_ = v___x_1422_;
v_isShared_1426_ = v_isSharedCheck_1497_;
goto v_resetjp_1424_;
}
else
{
lean_inc(v_fvarId_1423_);
lean_dec(v___x_1422_);
v___x_1425_ = lean_box(0);
v_isShared_1426_ = v_isSharedCheck_1497_;
goto v_resetjp_1424_;
}
v_resetjp_1424_:
{
lean_object* v___x_1427_; lean_object* v___x_1428_; 
v___x_1427_ = lean_unsigned_to_nat(1u);
v___x_1428_ = lean_array_fget(v_args_1414_, v___x_1427_);
lean_dec_ref(v_args_1414_);
if (lean_obj_tag(v___x_1428_) == 1)
{
lean_object* v_fvarId_1429_; lean_object* v___x_1431_; uint8_t v_isShared_1432_; uint8_t v_isSharedCheck_1496_; 
v_fvarId_1429_ = lean_ctor_get(v___x_1428_, 0);
v_isSharedCheck_1496_ = !lean_is_exclusive(v___x_1428_);
if (v_isSharedCheck_1496_ == 0)
{
v___x_1431_ = v___x_1428_;
v_isShared_1432_ = v_isSharedCheck_1496_;
goto v_resetjp_1430_;
}
else
{
lean_inc(v_fvarId_1429_);
lean_dec(v___x_1428_);
v___x_1431_ = lean_box(0);
v_isShared_1432_ = v_isSharedCheck_1496_;
goto v_resetjp_1430_;
}
v_resetjp_1430_:
{
lean_object* v_val_1434_; lean_object* v___x_1490_; uint8_t v___x_1491_; 
v___x_1490_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__1));
v___x_1491_ = lean_name_eq(v_declName_1413_, v___x_1490_);
if (v___x_1491_ == 0)
{
lean_object* v___x_1492_; uint8_t v___x_1493_; 
v___x_1492_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__2));
v___x_1493_ = lean_name_eq(v_declName_1413_, v___x_1492_);
lean_dec(v_declName_1413_);
if (v___x_1493_ == 0)
{
lean_del_object(v___x_1431_);
lean_dec(v_fvarId_1429_);
lean_del_object(v___x_1425_);
lean_dec(v_fvarId_1423_);
lean_del_object(v___x_1416_);
goto v___jp_1375_;
}
else
{
lean_object* v___x_1494_; 
v___x_1494_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__4));
v_val_1434_ = v___x_1494_;
goto v___jp_1433_;
}
}
else
{
lean_object* v___x_1495_; 
lean_dec(v_declName_1413_);
v___x_1495_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__5));
v_val_1434_ = v___x_1495_;
goto v___jp_1433_;
}
v___jp_1433_:
{
lean_object* v___x_1435_; 
lean_inc(v_fvarId_1423_);
v___x_1435_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isExact___redArg(v_narrowed_1334_, v_fvarId_1423_, v_a_1339_);
if (lean_obj_tag(v___x_1435_) == 0)
{
lean_object* v_a_1436_; lean_object* v___x_1437_; 
v_a_1436_ = lean_ctor_get(v___x_1435_, 0);
lean_inc(v_a_1436_);
lean_dec_ref_known(v___x_1435_, 1);
lean_inc(v_fvarId_1429_);
v___x_1437_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isExact___redArg(v_narrowed_1334_, v_fvarId_1429_, v_a_1339_);
if (lean_obj_tag(v___x_1437_) == 0)
{
uint8_t v___x_1438_; 
v___x_1438_ = lean_unbox(v_a_1436_);
lean_dec(v_a_1436_);
if (v___x_1438_ == 0)
{
lean_dec_ref_known(v___x_1437_, 1);
lean_del_object(v___x_1431_);
lean_dec(v_fvarId_1429_);
lean_del_object(v___x_1425_);
lean_dec(v_fvarId_1423_);
lean_del_object(v___x_1416_);
goto v___jp_1375_;
}
else
{
lean_object* v_a_1439_; uint8_t v___x_1440_; 
v_a_1439_ = lean_ctor_get(v___x_1437_, 0);
lean_inc(v_a_1439_);
lean_dec_ref_known(v___x_1437_, 1);
v___x_1440_ = lean_unbox(v_a_1439_);
lean_dec(v_a_1439_);
if (v___x_1440_ == 0)
{
lean_del_object(v___x_1431_);
lean_dec(v_fvarId_1429_);
lean_del_object(v___x_1425_);
lean_dec(v_fvarId_1423_);
lean_del_object(v___x_1416_);
goto v___jp_1375_;
}
else
{
lean_object* v___x_1441_; 
lean_inc_ref(v_decl_1343_);
lean_del_object(v___x_1348_);
lean_dec_ref_known(v_code_1335_, 2);
v___x_1441_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat(v_fvarId_1423_, v_a_1336_, v_a_1337_, v_a_1338_, v_a_1339_, v_a_1340_, v_a_1341_);
if (lean_obj_tag(v___x_1441_) == 0)
{
lean_object* v_a_1442_; lean_object* v___x_1443_; 
v_a_1442_ = lean_ctor_get(v___x_1441_, 0);
lean_inc(v_a_1442_);
lean_dec_ref_known(v___x_1441_, 1);
v___x_1443_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat(v_fvarId_1429_, v_a_1336_, v_a_1337_, v_a_1338_, v_a_1339_, v_a_1340_, v_a_1341_);
if (lean_obj_tag(v___x_1443_) == 0)
{
lean_object* v_a_1444_; lean_object* v___x_1445_; lean_object* v___x_1447_; 
v_a_1444_ = lean_ctor_get(v___x_1443_, 0);
lean_inc(v_a_1444_);
lean_dec_ref_known(v___x_1443_, 1);
v___x_1445_ = lean_box(0);
if (v_isShared_1432_ == 0)
{
lean_ctor_set(v___x_1431_, 0, v_a_1442_);
v___x_1447_ = v___x_1431_;
goto v_reusejp_1446_;
}
else
{
lean_object* v_reuseFailAlloc_1457_; 
v_reuseFailAlloc_1457_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1457_, 0, v_a_1442_);
v___x_1447_ = v_reuseFailAlloc_1457_;
goto v_reusejp_1446_;
}
v_reusejp_1446_:
{
lean_object* v___x_1449_; 
if (v_isShared_1426_ == 0)
{
lean_ctor_set(v___x_1425_, 0, v_a_1444_);
v___x_1449_ = v___x_1425_;
goto v_reusejp_1448_;
}
else
{
lean_object* v_reuseFailAlloc_1456_; 
v_reuseFailAlloc_1456_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1456_, 0, v_a_1444_);
v___x_1449_ = v_reuseFailAlloc_1456_;
goto v_reusejp_1448_;
}
v_reusejp_1448_:
{
lean_object* v___x_1450_; lean_object* v___x_1451_; lean_object* v___x_1452_; lean_object* v___x_1454_; 
v___x_1450_ = lean_mk_empty_array_with_capacity(v___x_1420_);
v___x_1451_ = lean_array_push(v___x_1450_, v___x_1447_);
v___x_1452_ = lean_array_push(v___x_1451_, v___x_1449_);
lean_inc(v_val_1434_);
if (v_isShared_1417_ == 0)
{
lean_ctor_set(v___x_1416_, 2, v___x_1452_);
lean_ctor_set(v___x_1416_, 1, v___x_1445_);
lean_ctor_set(v___x_1416_, 0, v_val_1434_);
v___x_1454_ = v___x_1416_;
goto v_reusejp_1453_;
}
else
{
lean_object* v_reuseFailAlloc_1455_; 
v_reuseFailAlloc_1455_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1455_, 0, v_val_1434_);
lean_ctor_set(v_reuseFailAlloc_1455_, 1, v___x_1445_);
lean_ctor_set(v_reuseFailAlloc_1455_, 2, v___x_1452_);
v___x_1454_ = v_reuseFailAlloc_1455_;
goto v_reusejp_1453_;
}
v_reusejp_1453_:
{
v_val_1351_ = v___x_1454_;
v___y_1352_ = v_a_1337_;
v___y_1353_ = v_a_1339_;
goto v___jp_1350_;
}
}
}
}
else
{
lean_object* v_a_1458_; lean_object* v___x_1460_; uint8_t v_isShared_1461_; uint8_t v_isSharedCheck_1465_; 
lean_dec(v_a_1442_);
lean_del_object(v___x_1431_);
lean_del_object(v___x_1425_);
lean_del_object(v___x_1416_);
lean_dec(v_a_1346_);
lean_dec_ref(v_decl_1343_);
v_a_1458_ = lean_ctor_get(v___x_1443_, 0);
v_isSharedCheck_1465_ = !lean_is_exclusive(v___x_1443_);
if (v_isSharedCheck_1465_ == 0)
{
v___x_1460_ = v___x_1443_;
v_isShared_1461_ = v_isSharedCheck_1465_;
goto v_resetjp_1459_;
}
else
{
lean_inc(v_a_1458_);
lean_dec(v___x_1443_);
v___x_1460_ = lean_box(0);
v_isShared_1461_ = v_isSharedCheck_1465_;
goto v_resetjp_1459_;
}
v_resetjp_1459_:
{
lean_object* v___x_1463_; 
if (v_isShared_1461_ == 0)
{
v___x_1463_ = v___x_1460_;
goto v_reusejp_1462_;
}
else
{
lean_object* v_reuseFailAlloc_1464_; 
v_reuseFailAlloc_1464_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1464_, 0, v_a_1458_);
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
else
{
lean_object* v_a_1466_; lean_object* v___x_1468_; uint8_t v_isShared_1469_; uint8_t v_isSharedCheck_1473_; 
lean_del_object(v___x_1431_);
lean_dec(v_fvarId_1429_);
lean_del_object(v___x_1425_);
lean_del_object(v___x_1416_);
lean_dec(v_a_1346_);
lean_dec_ref(v_decl_1343_);
v_a_1466_ = lean_ctor_get(v___x_1441_, 0);
v_isSharedCheck_1473_ = !lean_is_exclusive(v___x_1441_);
if (v_isSharedCheck_1473_ == 0)
{
v___x_1468_ = v___x_1441_;
v_isShared_1469_ = v_isSharedCheck_1473_;
goto v_resetjp_1467_;
}
else
{
lean_inc(v_a_1466_);
lean_dec(v___x_1441_);
v___x_1468_ = lean_box(0);
v_isShared_1469_ = v_isSharedCheck_1473_;
goto v_resetjp_1467_;
}
v_resetjp_1467_:
{
lean_object* v___x_1471_; 
if (v_isShared_1469_ == 0)
{
v___x_1471_ = v___x_1468_;
goto v_reusejp_1470_;
}
else
{
lean_object* v_reuseFailAlloc_1472_; 
v_reuseFailAlloc_1472_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1472_, 0, v_a_1466_);
v___x_1471_ = v_reuseFailAlloc_1472_;
goto v_reusejp_1470_;
}
v_reusejp_1470_:
{
return v___x_1471_;
}
}
}
}
}
}
else
{
lean_object* v_a_1474_; lean_object* v___x_1476_; uint8_t v_isShared_1477_; uint8_t v_isSharedCheck_1481_; 
lean_dec(v_a_1436_);
lean_del_object(v___x_1431_);
lean_dec(v_fvarId_1429_);
lean_del_object(v___x_1425_);
lean_dec(v_fvarId_1423_);
lean_del_object(v___x_1416_);
lean_del_object(v___x_1348_);
lean_dec(v_a_1346_);
lean_dec_ref_known(v_code_1335_, 2);
v_a_1474_ = lean_ctor_get(v___x_1437_, 0);
v_isSharedCheck_1481_ = !lean_is_exclusive(v___x_1437_);
if (v_isSharedCheck_1481_ == 0)
{
v___x_1476_ = v___x_1437_;
v_isShared_1477_ = v_isSharedCheck_1481_;
goto v_resetjp_1475_;
}
else
{
lean_inc(v_a_1474_);
lean_dec(v___x_1437_);
v___x_1476_ = lean_box(0);
v_isShared_1477_ = v_isSharedCheck_1481_;
goto v_resetjp_1475_;
}
v_resetjp_1475_:
{
lean_object* v___x_1479_; 
if (v_isShared_1477_ == 0)
{
v___x_1479_ = v___x_1476_;
goto v_reusejp_1478_;
}
else
{
lean_object* v_reuseFailAlloc_1480_; 
v_reuseFailAlloc_1480_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1480_, 0, v_a_1474_);
v___x_1479_ = v_reuseFailAlloc_1480_;
goto v_reusejp_1478_;
}
v_reusejp_1478_:
{
return v___x_1479_;
}
}
}
}
else
{
lean_object* v_a_1482_; lean_object* v___x_1484_; uint8_t v_isShared_1485_; uint8_t v_isSharedCheck_1489_; 
lean_del_object(v___x_1431_);
lean_dec(v_fvarId_1429_);
lean_del_object(v___x_1425_);
lean_dec(v_fvarId_1423_);
lean_del_object(v___x_1416_);
lean_del_object(v___x_1348_);
lean_dec(v_a_1346_);
lean_dec_ref_known(v_code_1335_, 2);
v_a_1482_ = lean_ctor_get(v___x_1435_, 0);
v_isSharedCheck_1489_ = !lean_is_exclusive(v___x_1435_);
if (v_isSharedCheck_1489_ == 0)
{
v___x_1484_ = v___x_1435_;
v_isShared_1485_ = v_isSharedCheck_1489_;
goto v_resetjp_1483_;
}
else
{
lean_inc(v_a_1482_);
lean_dec(v___x_1435_);
v___x_1484_ = lean_box(0);
v_isShared_1485_ = v_isSharedCheck_1489_;
goto v_resetjp_1483_;
}
v_resetjp_1483_:
{
lean_object* v___x_1487_; 
if (v_isShared_1485_ == 0)
{
v___x_1487_ = v___x_1484_;
goto v_reusejp_1486_;
}
else
{
lean_object* v_reuseFailAlloc_1488_; 
v_reuseFailAlloc_1488_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1488_, 0, v_a_1482_);
v___x_1487_ = v_reuseFailAlloc_1488_;
goto v_reusejp_1486_;
}
v_reusejp_1486_:
{
return v___x_1487_;
}
}
}
}
}
}
else
{
lean_dec(v___x_1428_);
lean_del_object(v___x_1425_);
lean_dec(v_fvarId_1423_);
lean_del_object(v___x_1416_);
lean_dec(v_declName_1413_);
goto v___jp_1375_;
}
}
}
else
{
lean_dec(v___x_1422_);
lean_del_object(v___x_1416_);
lean_dec_ref(v_args_1414_);
lean_dec(v_declName_1413_);
goto v___jp_1375_;
}
}
}
else
{
size_t v_sz_1498_; size_t v___x_1499_; lean_object* v___x_1500_; 
lean_inc_ref(v_decl_1343_);
lean_dec(v_declName_1413_);
lean_del_object(v___x_1348_);
lean_dec_ref_known(v_code_1335_, 2);
v_sz_1498_ = lean_array_size(v_narrowedIdx_1333_);
v___x_1499_ = ((size_t)0ULL);
v___x_1500_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1(v_narrowedIdx_1333_, v_sz_1498_, v___x_1499_, v_args_1414_, v_a_1336_, v_a_1337_, v_a_1338_, v_a_1339_, v_a_1340_, v_a_1341_);
if (lean_obj_tag(v___x_1500_) == 0)
{
lean_object* v_a_1501_; lean_object* v___x_1502_; lean_object* v___x_1504_; 
v_a_1501_ = lean_ctor_get(v___x_1500_, 0);
lean_inc(v_a_1501_);
lean_dec_ref_known(v___x_1500_, 1);
v___x_1502_ = lean_box(0);
if (v_isShared_1417_ == 0)
{
lean_ctor_set(v___x_1416_, 2, v_a_1501_);
lean_ctor_set(v___x_1416_, 1, v___x_1502_);
lean_ctor_set(v___x_1416_, 0, v_workerName_1332_);
v___x_1504_ = v___x_1416_;
goto v_reusejp_1503_;
}
else
{
lean_object* v_reuseFailAlloc_1505_; 
v_reuseFailAlloc_1505_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1505_, 0, v_workerName_1332_);
lean_ctor_set(v_reuseFailAlloc_1505_, 1, v___x_1502_);
lean_ctor_set(v_reuseFailAlloc_1505_, 2, v_a_1501_);
v___x_1504_ = v_reuseFailAlloc_1505_;
goto v_reusejp_1503_;
}
v_reusejp_1503_:
{
v_val_1351_ = v___x_1504_;
v___y_1352_ = v_a_1337_;
v___y_1353_ = v_a_1339_;
goto v___jp_1350_;
}
}
else
{
lean_object* v_a_1506_; lean_object* v___x_1508_; uint8_t v_isShared_1509_; uint8_t v_isSharedCheck_1513_; 
lean_del_object(v___x_1416_);
lean_dec(v_a_1346_);
lean_dec_ref(v_decl_1343_);
lean_dec(v_workerName_1332_);
v_a_1506_ = lean_ctor_get(v___x_1500_, 0);
v_isSharedCheck_1513_ = !lean_is_exclusive(v___x_1500_);
if (v_isSharedCheck_1513_ == 0)
{
v___x_1508_ = v___x_1500_;
v_isShared_1509_ = v_isSharedCheck_1513_;
goto v_resetjp_1507_;
}
else
{
lean_inc(v_a_1506_);
lean_dec(v___x_1500_);
v___x_1508_ = lean_box(0);
v_isShared_1509_ = v_isSharedCheck_1513_;
goto v_resetjp_1507_;
}
v_resetjp_1507_:
{
lean_object* v___x_1511_; 
if (v_isShared_1509_ == 0)
{
v___x_1511_ = v___x_1508_;
goto v_reusejp_1510_;
}
else
{
lean_object* v_reuseFailAlloc_1512_; 
v_reuseFailAlloc_1512_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1512_, 0, v_a_1506_);
v___x_1511_ = v_reuseFailAlloc_1512_;
goto v_reusejp_1510_;
}
v_reusejp_1510_:
{
return v___x_1511_;
}
}
}
}
}
}
else
{
lean_dec(v_value_1412_);
lean_dec(v_workerName_1332_);
goto v___jp_1375_;
}
v___jp_1350_:
{
lean_object* v___x_1354_; uint8_t v___x_1355_; lean_object* v___x_1356_; 
v___x_1354_ = lean_st_ref_get(v___y_1352_);
v___x_1355_ = 0;
v___x_1356_ = l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg(v___x_1355_, v_decl_1343_, v_val_1351_, v___y_1353_);
if (lean_obj_tag(v___x_1356_) == 0)
{
lean_object* v_a_1357_; lean_object* v___x_1359_; uint8_t v_isShared_1360_; uint8_t v_isSharedCheck_1366_; 
v_a_1357_ = lean_ctor_get(v___x_1356_, 0);
v_isSharedCheck_1366_ = !lean_is_exclusive(v___x_1356_);
if (v_isSharedCheck_1366_ == 0)
{
v___x_1359_ = v___x_1356_;
v_isShared_1360_ = v_isSharedCheck_1366_;
goto v_resetjp_1358_;
}
else
{
lean_inc(v_a_1357_);
lean_dec(v___x_1356_);
v___x_1359_ = lean_box(0);
v_isShared_1360_ = v_isSharedCheck_1366_;
goto v_resetjp_1358_;
}
v_resetjp_1358_:
{
lean_object* v___x_1361_; lean_object* v___x_1362_; lean_object* v___x_1364_; 
v___x_1361_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1361_, 0, v_a_1357_);
lean_ctor_set(v___x_1361_, 1, v_a_1346_);
v___x_1362_ = l_Lean_Compiler_LCNF_attachCodeDecls___redArg(v___x_1354_, v___x_1361_);
lean_dec(v___x_1354_);
if (v_isShared_1360_ == 0)
{
lean_ctor_set(v___x_1359_, 0, v___x_1362_);
v___x_1364_ = v___x_1359_;
goto v_reusejp_1363_;
}
else
{
lean_object* v_reuseFailAlloc_1365_; 
v_reuseFailAlloc_1365_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1365_, 0, v___x_1362_);
v___x_1364_ = v_reuseFailAlloc_1365_;
goto v_reusejp_1363_;
}
v_reusejp_1363_:
{
return v___x_1364_;
}
}
}
else
{
lean_object* v_a_1367_; lean_object* v___x_1369_; uint8_t v_isShared_1370_; uint8_t v_isSharedCheck_1374_; 
lean_dec(v___x_1354_);
lean_dec(v_a_1346_);
v_a_1367_ = lean_ctor_get(v___x_1356_, 0);
v_isSharedCheck_1374_ = !lean_is_exclusive(v___x_1356_);
if (v_isSharedCheck_1374_ == 0)
{
v___x_1369_ = v___x_1356_;
v_isShared_1370_ = v_isSharedCheck_1374_;
goto v_resetjp_1368_;
}
else
{
lean_inc(v_a_1367_);
lean_dec(v___x_1356_);
v___x_1369_ = lean_box(0);
v_isShared_1370_ = v_isSharedCheck_1374_;
goto v_resetjp_1368_;
}
v_resetjp_1368_:
{
lean_object* v___x_1372_; 
if (v_isShared_1370_ == 0)
{
v___x_1372_ = v___x_1369_;
goto v_reusejp_1371_;
}
else
{
lean_object* v_reuseFailAlloc_1373_; 
v_reuseFailAlloc_1373_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1373_, 0, v_a_1367_);
v___x_1372_ = v_reuseFailAlloc_1373_;
goto v_reusejp_1371_;
}
v_reusejp_1371_:
{
return v___x_1372_;
}
}
}
}
v___jp_1375_:
{
size_t v___x_1376_; size_t v___x_1377_; uint8_t v___x_1378_; 
v___x_1376_ = lean_ptr_addr(v_k_1344_);
v___x_1377_ = lean_ptr_addr(v_a_1346_);
v___x_1378_ = lean_usize_dec_eq(v___x_1376_, v___x_1377_);
if (v___x_1378_ == 0)
{
lean_object* v___x_1380_; uint8_t v_isShared_1381_; uint8_t v_isSharedCheck_1388_; 
lean_inc_ref(v_decl_1343_);
v_isSharedCheck_1388_ = !lean_is_exclusive(v_code_1335_);
if (v_isSharedCheck_1388_ == 0)
{
lean_object* v_unused_1389_; lean_object* v_unused_1390_; 
v_unused_1389_ = lean_ctor_get(v_code_1335_, 1);
lean_dec(v_unused_1389_);
v_unused_1390_ = lean_ctor_get(v_code_1335_, 0);
lean_dec(v_unused_1390_);
v___x_1380_ = v_code_1335_;
v_isShared_1381_ = v_isSharedCheck_1388_;
goto v_resetjp_1379_;
}
else
{
lean_dec(v_code_1335_);
v___x_1380_ = lean_box(0);
v_isShared_1381_ = v_isSharedCheck_1388_;
goto v_resetjp_1379_;
}
v_resetjp_1379_:
{
lean_object* v___x_1383_; 
if (v_isShared_1381_ == 0)
{
lean_ctor_set(v___x_1380_, 1, v_a_1346_);
v___x_1383_ = v___x_1380_;
goto v_reusejp_1382_;
}
else
{
lean_object* v_reuseFailAlloc_1387_; 
v_reuseFailAlloc_1387_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1387_, 0, v_decl_1343_);
lean_ctor_set(v_reuseFailAlloc_1387_, 1, v_a_1346_);
v___x_1383_ = v_reuseFailAlloc_1387_;
goto v_reusejp_1382_;
}
v_reusejp_1382_:
{
lean_object* v___x_1385_; 
if (v_isShared_1349_ == 0)
{
lean_ctor_set(v___x_1348_, 0, v___x_1383_);
v___x_1385_ = v___x_1348_;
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
size_t v___x_1391_; size_t v___x_1392_; uint8_t v___x_1393_; 
v___x_1391_ = lean_ptr_addr(v_decl_1343_);
v___x_1392_ = lean_ptr_addr(v_decl_1343_);
v___x_1393_ = lean_usize_dec_eq(v___x_1391_, v___x_1392_);
if (v___x_1393_ == 0)
{
lean_object* v___x_1395_; uint8_t v_isShared_1396_; uint8_t v_isSharedCheck_1403_; 
lean_inc_ref(v_decl_1343_);
v_isSharedCheck_1403_ = !lean_is_exclusive(v_code_1335_);
if (v_isSharedCheck_1403_ == 0)
{
lean_object* v_unused_1404_; lean_object* v_unused_1405_; 
v_unused_1404_ = lean_ctor_get(v_code_1335_, 1);
lean_dec(v_unused_1404_);
v_unused_1405_ = lean_ctor_get(v_code_1335_, 0);
lean_dec(v_unused_1405_);
v___x_1395_ = v_code_1335_;
v_isShared_1396_ = v_isSharedCheck_1403_;
goto v_resetjp_1394_;
}
else
{
lean_dec(v_code_1335_);
v___x_1395_ = lean_box(0);
v_isShared_1396_ = v_isSharedCheck_1403_;
goto v_resetjp_1394_;
}
v_resetjp_1394_:
{
lean_object* v___x_1398_; 
if (v_isShared_1396_ == 0)
{
lean_ctor_set(v___x_1395_, 1, v_a_1346_);
v___x_1398_ = v___x_1395_;
goto v_reusejp_1397_;
}
else
{
lean_object* v_reuseFailAlloc_1402_; 
v_reuseFailAlloc_1402_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1402_, 0, v_decl_1343_);
lean_ctor_set(v_reuseFailAlloc_1402_, 1, v_a_1346_);
v___x_1398_ = v_reuseFailAlloc_1402_;
goto v_reusejp_1397_;
}
v_reusejp_1397_:
{
lean_object* v___x_1400_; 
if (v_isShared_1349_ == 0)
{
lean_ctor_set(v___x_1348_, 0, v___x_1398_);
v___x_1400_ = v___x_1348_;
goto v_reusejp_1399_;
}
else
{
lean_object* v_reuseFailAlloc_1401_; 
v_reuseFailAlloc_1401_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1401_, 0, v___x_1398_);
v___x_1400_ = v_reuseFailAlloc_1401_;
goto v_reusejp_1399_;
}
v_reusejp_1399_:
{
return v___x_1400_;
}
}
}
}
else
{
lean_object* v___x_1407_; 
lean_dec(v_a_1346_);
if (v_isShared_1349_ == 0)
{
lean_ctor_set(v___x_1348_, 0, v_code_1335_);
v___x_1407_ = v___x_1348_;
goto v_reusejp_1406_;
}
else
{
lean_object* v_reuseFailAlloc_1408_; 
v_reuseFailAlloc_1408_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1408_, 0, v_code_1335_);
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
lean_dec_ref_known(v_code_1335_, 2);
lean_dec(v_workerName_1332_);
return v___x_1345_;
}
}
case 1:
{
lean_object* v_decl_1517_; lean_object* v_k_1518_; lean_object* v_params_1519_; lean_object* v_type_1520_; lean_object* v_value_1521_; uint8_t v___x_1522_; lean_object* v___x_1523_; 
v_decl_1517_ = lean_ctor_get(v_code_1335_, 0);
v_k_1518_ = lean_ctor_get(v_code_1335_, 1);
v_params_1519_ = lean_ctor_get(v_decl_1517_, 2);
v_type_1520_ = lean_ctor_get(v_decl_1517_, 3);
v_value_1521_ = lean_ctor_get(v_decl_1517_, 4);
v___x_1522_ = 0;
lean_inc_ref(v_value_1521_);
lean_inc(v_workerName_1332_);
v___x_1523_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite(v_declName_1331_, v_workerName_1332_, v_narrowedIdx_1333_, v_narrowed_1334_, v_value_1521_, v_a_1336_, v_a_1337_, v_a_1338_, v_a_1339_, v_a_1340_, v_a_1341_);
if (lean_obj_tag(v___x_1523_) == 0)
{
lean_object* v_a_1524_; lean_object* v___x_1525_; 
v_a_1524_ = lean_ctor_get(v___x_1523_, 0);
lean_inc(v_a_1524_);
lean_dec_ref_known(v___x_1523_, 1);
lean_inc_ref(v_params_1519_);
lean_inc_ref(v_type_1520_);
lean_inc_ref(v_decl_1517_);
v___x_1525_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_1522_, v_decl_1517_, v_type_1520_, v_params_1519_, v_a_1524_, v_a_1339_);
if (lean_obj_tag(v___x_1525_) == 0)
{
lean_object* v_a_1526_; lean_object* v___x_1527_; 
v_a_1526_ = lean_ctor_get(v___x_1525_, 0);
lean_inc(v_a_1526_);
lean_dec_ref_known(v___x_1525_, 1);
lean_inc_ref(v_k_1518_);
v___x_1527_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite(v_declName_1331_, v_workerName_1332_, v_narrowedIdx_1333_, v_narrowed_1334_, v_k_1518_, v_a_1336_, v_a_1337_, v_a_1338_, v_a_1339_, v_a_1340_, v_a_1341_);
if (lean_obj_tag(v___x_1527_) == 0)
{
lean_object* v_a_1528_; lean_object* v___x_1530_; uint8_t v_isShared_1531_; uint8_t v_isSharedCheck_1565_; 
v_a_1528_ = lean_ctor_get(v___x_1527_, 0);
v_isSharedCheck_1565_ = !lean_is_exclusive(v___x_1527_);
if (v_isSharedCheck_1565_ == 0)
{
v___x_1530_ = v___x_1527_;
v_isShared_1531_ = v_isSharedCheck_1565_;
goto v_resetjp_1529_;
}
else
{
lean_inc(v_a_1528_);
lean_dec(v___x_1527_);
v___x_1530_ = lean_box(0);
v_isShared_1531_ = v_isSharedCheck_1565_;
goto v_resetjp_1529_;
}
v_resetjp_1529_:
{
size_t v___x_1532_; size_t v___x_1533_; uint8_t v___x_1534_; 
v___x_1532_ = lean_ptr_addr(v_k_1518_);
v___x_1533_ = lean_ptr_addr(v_a_1528_);
v___x_1534_ = lean_usize_dec_eq(v___x_1532_, v___x_1533_);
if (v___x_1534_ == 0)
{
lean_object* v___x_1536_; uint8_t v_isShared_1537_; uint8_t v_isSharedCheck_1544_; 
v_isSharedCheck_1544_ = !lean_is_exclusive(v_code_1335_);
if (v_isSharedCheck_1544_ == 0)
{
lean_object* v_unused_1545_; lean_object* v_unused_1546_; 
v_unused_1545_ = lean_ctor_get(v_code_1335_, 1);
lean_dec(v_unused_1545_);
v_unused_1546_ = lean_ctor_get(v_code_1335_, 0);
lean_dec(v_unused_1546_);
v___x_1536_ = v_code_1335_;
v_isShared_1537_ = v_isSharedCheck_1544_;
goto v_resetjp_1535_;
}
else
{
lean_dec(v_code_1335_);
v___x_1536_ = lean_box(0);
v_isShared_1537_ = v_isSharedCheck_1544_;
goto v_resetjp_1535_;
}
v_resetjp_1535_:
{
lean_object* v___x_1539_; 
if (v_isShared_1537_ == 0)
{
lean_ctor_set(v___x_1536_, 1, v_a_1528_);
lean_ctor_set(v___x_1536_, 0, v_a_1526_);
v___x_1539_ = v___x_1536_;
goto v_reusejp_1538_;
}
else
{
lean_object* v_reuseFailAlloc_1543_; 
v_reuseFailAlloc_1543_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1543_, 0, v_a_1526_);
lean_ctor_set(v_reuseFailAlloc_1543_, 1, v_a_1528_);
v___x_1539_ = v_reuseFailAlloc_1543_;
goto v_reusejp_1538_;
}
v_reusejp_1538_:
{
lean_object* v___x_1541_; 
if (v_isShared_1531_ == 0)
{
lean_ctor_set(v___x_1530_, 0, v___x_1539_);
v___x_1541_ = v___x_1530_;
goto v_reusejp_1540_;
}
else
{
lean_object* v_reuseFailAlloc_1542_; 
v_reuseFailAlloc_1542_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1542_, 0, v___x_1539_);
v___x_1541_ = v_reuseFailAlloc_1542_;
goto v_reusejp_1540_;
}
v_reusejp_1540_:
{
return v___x_1541_;
}
}
}
}
else
{
size_t v___x_1547_; size_t v___x_1548_; uint8_t v___x_1549_; 
v___x_1547_ = lean_ptr_addr(v_decl_1517_);
v___x_1548_ = lean_ptr_addr(v_a_1526_);
v___x_1549_ = lean_usize_dec_eq(v___x_1547_, v___x_1548_);
if (v___x_1549_ == 0)
{
lean_object* v___x_1551_; uint8_t v_isShared_1552_; uint8_t v_isSharedCheck_1559_; 
v_isSharedCheck_1559_ = !lean_is_exclusive(v_code_1335_);
if (v_isSharedCheck_1559_ == 0)
{
lean_object* v_unused_1560_; lean_object* v_unused_1561_; 
v_unused_1560_ = lean_ctor_get(v_code_1335_, 1);
lean_dec(v_unused_1560_);
v_unused_1561_ = lean_ctor_get(v_code_1335_, 0);
lean_dec(v_unused_1561_);
v___x_1551_ = v_code_1335_;
v_isShared_1552_ = v_isSharedCheck_1559_;
goto v_resetjp_1550_;
}
else
{
lean_dec(v_code_1335_);
v___x_1551_ = lean_box(0);
v_isShared_1552_ = v_isSharedCheck_1559_;
goto v_resetjp_1550_;
}
v_resetjp_1550_:
{
lean_object* v___x_1554_; 
if (v_isShared_1552_ == 0)
{
lean_ctor_set(v___x_1551_, 1, v_a_1528_);
lean_ctor_set(v___x_1551_, 0, v_a_1526_);
v___x_1554_ = v___x_1551_;
goto v_reusejp_1553_;
}
else
{
lean_object* v_reuseFailAlloc_1558_; 
v_reuseFailAlloc_1558_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1558_, 0, v_a_1526_);
lean_ctor_set(v_reuseFailAlloc_1558_, 1, v_a_1528_);
v___x_1554_ = v_reuseFailAlloc_1558_;
goto v_reusejp_1553_;
}
v_reusejp_1553_:
{
lean_object* v___x_1556_; 
if (v_isShared_1531_ == 0)
{
lean_ctor_set(v___x_1530_, 0, v___x_1554_);
v___x_1556_ = v___x_1530_;
goto v_reusejp_1555_;
}
else
{
lean_object* v_reuseFailAlloc_1557_; 
v_reuseFailAlloc_1557_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1557_, 0, v___x_1554_);
v___x_1556_ = v_reuseFailAlloc_1557_;
goto v_reusejp_1555_;
}
v_reusejp_1555_:
{
return v___x_1556_;
}
}
}
}
else
{
lean_object* v___x_1563_; 
lean_dec(v_a_1528_);
lean_dec(v_a_1526_);
if (v_isShared_1531_ == 0)
{
lean_ctor_set(v___x_1530_, 0, v_code_1335_);
v___x_1563_ = v___x_1530_;
goto v_reusejp_1562_;
}
else
{
lean_object* v_reuseFailAlloc_1564_; 
v_reuseFailAlloc_1564_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1564_, 0, v_code_1335_);
v___x_1563_ = v_reuseFailAlloc_1564_;
goto v_reusejp_1562_;
}
v_reusejp_1562_:
{
return v___x_1563_;
}
}
}
}
}
else
{
lean_dec(v_a_1526_);
lean_dec_ref_known(v_code_1335_, 2);
return v___x_1527_;
}
}
else
{
lean_object* v_a_1566_; lean_object* v___x_1568_; uint8_t v_isShared_1569_; uint8_t v_isSharedCheck_1573_; 
lean_dec_ref_known(v_code_1335_, 2);
lean_dec(v_workerName_1332_);
v_a_1566_ = lean_ctor_get(v___x_1525_, 0);
v_isSharedCheck_1573_ = !lean_is_exclusive(v___x_1525_);
if (v_isSharedCheck_1573_ == 0)
{
v___x_1568_ = v___x_1525_;
v_isShared_1569_ = v_isSharedCheck_1573_;
goto v_resetjp_1567_;
}
else
{
lean_inc(v_a_1566_);
lean_dec(v___x_1525_);
v___x_1568_ = lean_box(0);
v_isShared_1569_ = v_isSharedCheck_1573_;
goto v_resetjp_1567_;
}
v_resetjp_1567_:
{
lean_object* v___x_1571_; 
if (v_isShared_1569_ == 0)
{
v___x_1571_ = v___x_1568_;
goto v_reusejp_1570_;
}
else
{
lean_object* v_reuseFailAlloc_1572_; 
v_reuseFailAlloc_1572_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1572_, 0, v_a_1566_);
v___x_1571_ = v_reuseFailAlloc_1572_;
goto v_reusejp_1570_;
}
v_reusejp_1570_:
{
return v___x_1571_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_1335_, 2);
lean_dec(v_workerName_1332_);
return v___x_1523_;
}
}
case 2:
{
lean_object* v_decl_1574_; lean_object* v_k_1575_; lean_object* v_params_1576_; lean_object* v_type_1577_; lean_object* v_value_1578_; uint8_t v___x_1579_; lean_object* v___x_1580_; 
v_decl_1574_ = lean_ctor_get(v_code_1335_, 0);
v_k_1575_ = lean_ctor_get(v_code_1335_, 1);
v_params_1576_ = lean_ctor_get(v_decl_1574_, 2);
v_type_1577_ = lean_ctor_get(v_decl_1574_, 3);
v_value_1578_ = lean_ctor_get(v_decl_1574_, 4);
v___x_1579_ = 0;
lean_inc_ref(v_value_1578_);
lean_inc(v_workerName_1332_);
v___x_1580_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite(v_declName_1331_, v_workerName_1332_, v_narrowedIdx_1333_, v_narrowed_1334_, v_value_1578_, v_a_1336_, v_a_1337_, v_a_1338_, v_a_1339_, v_a_1340_, v_a_1341_);
if (lean_obj_tag(v___x_1580_) == 0)
{
lean_object* v_a_1581_; lean_object* v___x_1582_; 
v_a_1581_ = lean_ctor_get(v___x_1580_, 0);
lean_inc(v_a_1581_);
lean_dec_ref_known(v___x_1580_, 1);
lean_inc_ref(v_params_1576_);
lean_inc_ref(v_type_1577_);
lean_inc_ref(v_decl_1574_);
v___x_1582_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_1579_, v_decl_1574_, v_type_1577_, v_params_1576_, v_a_1581_, v_a_1339_);
if (lean_obj_tag(v___x_1582_) == 0)
{
lean_object* v_a_1583_; lean_object* v___x_1584_; 
v_a_1583_ = lean_ctor_get(v___x_1582_, 0);
lean_inc(v_a_1583_);
lean_dec_ref_known(v___x_1582_, 1);
lean_inc_ref(v_k_1575_);
v___x_1584_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite(v_declName_1331_, v_workerName_1332_, v_narrowedIdx_1333_, v_narrowed_1334_, v_k_1575_, v_a_1336_, v_a_1337_, v_a_1338_, v_a_1339_, v_a_1340_, v_a_1341_);
if (lean_obj_tag(v___x_1584_) == 0)
{
lean_object* v_a_1585_; lean_object* v___x_1587_; uint8_t v_isShared_1588_; uint8_t v_isSharedCheck_1622_; 
v_a_1585_ = lean_ctor_get(v___x_1584_, 0);
v_isSharedCheck_1622_ = !lean_is_exclusive(v___x_1584_);
if (v_isSharedCheck_1622_ == 0)
{
v___x_1587_ = v___x_1584_;
v_isShared_1588_ = v_isSharedCheck_1622_;
goto v_resetjp_1586_;
}
else
{
lean_inc(v_a_1585_);
lean_dec(v___x_1584_);
v___x_1587_ = lean_box(0);
v_isShared_1588_ = v_isSharedCheck_1622_;
goto v_resetjp_1586_;
}
v_resetjp_1586_:
{
size_t v___x_1589_; size_t v___x_1590_; uint8_t v___x_1591_; 
v___x_1589_ = lean_ptr_addr(v_k_1575_);
v___x_1590_ = lean_ptr_addr(v_a_1585_);
v___x_1591_ = lean_usize_dec_eq(v___x_1589_, v___x_1590_);
if (v___x_1591_ == 0)
{
lean_object* v___x_1593_; uint8_t v_isShared_1594_; uint8_t v_isSharedCheck_1601_; 
v_isSharedCheck_1601_ = !lean_is_exclusive(v_code_1335_);
if (v_isSharedCheck_1601_ == 0)
{
lean_object* v_unused_1602_; lean_object* v_unused_1603_; 
v_unused_1602_ = lean_ctor_get(v_code_1335_, 1);
lean_dec(v_unused_1602_);
v_unused_1603_ = lean_ctor_get(v_code_1335_, 0);
lean_dec(v_unused_1603_);
v___x_1593_ = v_code_1335_;
v_isShared_1594_ = v_isSharedCheck_1601_;
goto v_resetjp_1592_;
}
else
{
lean_dec(v_code_1335_);
v___x_1593_ = lean_box(0);
v_isShared_1594_ = v_isSharedCheck_1601_;
goto v_resetjp_1592_;
}
v_resetjp_1592_:
{
lean_object* v___x_1596_; 
if (v_isShared_1594_ == 0)
{
lean_ctor_set(v___x_1593_, 1, v_a_1585_);
lean_ctor_set(v___x_1593_, 0, v_a_1583_);
v___x_1596_ = v___x_1593_;
goto v_reusejp_1595_;
}
else
{
lean_object* v_reuseFailAlloc_1600_; 
v_reuseFailAlloc_1600_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1600_, 0, v_a_1583_);
lean_ctor_set(v_reuseFailAlloc_1600_, 1, v_a_1585_);
v___x_1596_ = v_reuseFailAlloc_1600_;
goto v_reusejp_1595_;
}
v_reusejp_1595_:
{
lean_object* v___x_1598_; 
if (v_isShared_1588_ == 0)
{
lean_ctor_set(v___x_1587_, 0, v___x_1596_);
v___x_1598_ = v___x_1587_;
goto v_reusejp_1597_;
}
else
{
lean_object* v_reuseFailAlloc_1599_; 
v_reuseFailAlloc_1599_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1599_, 0, v___x_1596_);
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
else
{
size_t v___x_1604_; size_t v___x_1605_; uint8_t v___x_1606_; 
v___x_1604_ = lean_ptr_addr(v_decl_1574_);
v___x_1605_ = lean_ptr_addr(v_a_1583_);
v___x_1606_ = lean_usize_dec_eq(v___x_1604_, v___x_1605_);
if (v___x_1606_ == 0)
{
lean_object* v___x_1608_; uint8_t v_isShared_1609_; uint8_t v_isSharedCheck_1616_; 
v_isSharedCheck_1616_ = !lean_is_exclusive(v_code_1335_);
if (v_isSharedCheck_1616_ == 0)
{
lean_object* v_unused_1617_; lean_object* v_unused_1618_; 
v_unused_1617_ = lean_ctor_get(v_code_1335_, 1);
lean_dec(v_unused_1617_);
v_unused_1618_ = lean_ctor_get(v_code_1335_, 0);
lean_dec(v_unused_1618_);
v___x_1608_ = v_code_1335_;
v_isShared_1609_ = v_isSharedCheck_1616_;
goto v_resetjp_1607_;
}
else
{
lean_dec(v_code_1335_);
v___x_1608_ = lean_box(0);
v_isShared_1609_ = v_isSharedCheck_1616_;
goto v_resetjp_1607_;
}
v_resetjp_1607_:
{
lean_object* v___x_1611_; 
if (v_isShared_1609_ == 0)
{
lean_ctor_set(v___x_1608_, 1, v_a_1585_);
lean_ctor_set(v___x_1608_, 0, v_a_1583_);
v___x_1611_ = v___x_1608_;
goto v_reusejp_1610_;
}
else
{
lean_object* v_reuseFailAlloc_1615_; 
v_reuseFailAlloc_1615_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1615_, 0, v_a_1583_);
lean_ctor_set(v_reuseFailAlloc_1615_, 1, v_a_1585_);
v___x_1611_ = v_reuseFailAlloc_1615_;
goto v_reusejp_1610_;
}
v_reusejp_1610_:
{
lean_object* v___x_1613_; 
if (v_isShared_1588_ == 0)
{
lean_ctor_set(v___x_1587_, 0, v___x_1611_);
v___x_1613_ = v___x_1587_;
goto v_reusejp_1612_;
}
else
{
lean_object* v_reuseFailAlloc_1614_; 
v_reuseFailAlloc_1614_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1614_, 0, v___x_1611_);
v___x_1613_ = v_reuseFailAlloc_1614_;
goto v_reusejp_1612_;
}
v_reusejp_1612_:
{
return v___x_1613_;
}
}
}
}
else
{
lean_object* v___x_1620_; 
lean_dec(v_a_1585_);
lean_dec(v_a_1583_);
if (v_isShared_1588_ == 0)
{
lean_ctor_set(v___x_1587_, 0, v_code_1335_);
v___x_1620_ = v___x_1587_;
goto v_reusejp_1619_;
}
else
{
lean_object* v_reuseFailAlloc_1621_; 
v_reuseFailAlloc_1621_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1621_, 0, v_code_1335_);
v___x_1620_ = v_reuseFailAlloc_1621_;
goto v_reusejp_1619_;
}
v_reusejp_1619_:
{
return v___x_1620_;
}
}
}
}
}
else
{
lean_dec(v_a_1583_);
lean_dec_ref_known(v_code_1335_, 2);
return v___x_1584_;
}
}
else
{
lean_object* v_a_1623_; lean_object* v___x_1625_; uint8_t v_isShared_1626_; uint8_t v_isSharedCheck_1630_; 
lean_dec_ref_known(v_code_1335_, 2);
lean_dec(v_workerName_1332_);
v_a_1623_ = lean_ctor_get(v___x_1582_, 0);
v_isSharedCheck_1630_ = !lean_is_exclusive(v___x_1582_);
if (v_isSharedCheck_1630_ == 0)
{
v___x_1625_ = v___x_1582_;
v_isShared_1626_ = v_isSharedCheck_1630_;
goto v_resetjp_1624_;
}
else
{
lean_inc(v_a_1623_);
lean_dec(v___x_1582_);
v___x_1625_ = lean_box(0);
v_isShared_1626_ = v_isSharedCheck_1630_;
goto v_resetjp_1624_;
}
v_resetjp_1624_:
{
lean_object* v___x_1628_; 
if (v_isShared_1626_ == 0)
{
v___x_1628_ = v___x_1625_;
goto v_reusejp_1627_;
}
else
{
lean_object* v_reuseFailAlloc_1629_; 
v_reuseFailAlloc_1629_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1629_, 0, v_a_1623_);
v___x_1628_ = v_reuseFailAlloc_1629_;
goto v_reusejp_1627_;
}
v_reusejp_1627_:
{
return v___x_1628_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_1335_, 2);
lean_dec(v_workerName_1332_);
return v___x_1580_;
}
}
case 4:
{
lean_object* v_cases_1631_; lean_object* v_typeName_1632_; lean_object* v_resultType_1633_; lean_object* v_discr_1634_; lean_object* v_alts_1635_; lean_object* v___x_1637_; uint8_t v_isShared_1638_; uint8_t v_isSharedCheck_1674_; 
v_cases_1631_ = lean_ctor_get(v_code_1335_, 0);
lean_inc_ref(v_cases_1631_);
v_typeName_1632_ = lean_ctor_get(v_cases_1631_, 0);
v_resultType_1633_ = lean_ctor_get(v_cases_1631_, 1);
v_discr_1634_ = lean_ctor_get(v_cases_1631_, 2);
v_alts_1635_ = lean_ctor_get(v_cases_1631_, 3);
v_isSharedCheck_1674_ = !lean_is_exclusive(v_cases_1631_);
if (v_isSharedCheck_1674_ == 0)
{
v___x_1637_ = v_cases_1631_;
v_isShared_1638_ = v_isSharedCheck_1674_;
goto v_resetjp_1636_;
}
else
{
lean_inc(v_alts_1635_);
lean_inc(v_discr_1634_);
lean_inc(v_resultType_1633_);
lean_inc(v_typeName_1632_);
lean_dec(v_cases_1631_);
v___x_1637_ = lean_box(0);
v_isShared_1638_ = v_isSharedCheck_1674_;
goto v_resetjp_1636_;
}
v_resetjp_1636_:
{
lean_object* v___x_1639_; lean_object* v___x_1640_; 
v___x_1639_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_alts_1635_);
v___x_1640_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__2(v_declName_1331_, v_workerName_1332_, v_narrowedIdx_1333_, v_narrowed_1334_, v___x_1639_, v_alts_1635_, v_a_1336_, v_a_1337_, v_a_1338_, v_a_1339_, v_a_1340_, v_a_1341_);
if (lean_obj_tag(v___x_1640_) == 0)
{
lean_object* v_a_1641_; lean_object* v___x_1643_; uint8_t v_isShared_1644_; uint8_t v_isSharedCheck_1665_; 
v_a_1641_ = lean_ctor_get(v___x_1640_, 0);
v_isSharedCheck_1665_ = !lean_is_exclusive(v___x_1640_);
if (v_isSharedCheck_1665_ == 0)
{
v___x_1643_ = v___x_1640_;
v_isShared_1644_ = v_isSharedCheck_1665_;
goto v_resetjp_1642_;
}
else
{
lean_inc(v_a_1641_);
lean_dec(v___x_1640_);
v___x_1643_ = lean_box(0);
v_isShared_1644_ = v_isSharedCheck_1665_;
goto v_resetjp_1642_;
}
v_resetjp_1642_:
{
size_t v___x_1645_; size_t v___x_1646_; uint8_t v___x_1647_; 
v___x_1645_ = lean_ptr_addr(v_alts_1635_);
lean_dec_ref(v_alts_1635_);
v___x_1646_ = lean_ptr_addr(v_a_1641_);
v___x_1647_ = lean_usize_dec_eq(v___x_1645_, v___x_1646_);
if (v___x_1647_ == 0)
{
lean_object* v___x_1649_; uint8_t v_isShared_1650_; uint8_t v_isSharedCheck_1660_; 
v_isSharedCheck_1660_ = !lean_is_exclusive(v_code_1335_);
if (v_isSharedCheck_1660_ == 0)
{
lean_object* v_unused_1661_; 
v_unused_1661_ = lean_ctor_get(v_code_1335_, 0);
lean_dec(v_unused_1661_);
v___x_1649_ = v_code_1335_;
v_isShared_1650_ = v_isSharedCheck_1660_;
goto v_resetjp_1648_;
}
else
{
lean_dec(v_code_1335_);
v___x_1649_ = lean_box(0);
v_isShared_1650_ = v_isSharedCheck_1660_;
goto v_resetjp_1648_;
}
v_resetjp_1648_:
{
lean_object* v___x_1652_; 
if (v_isShared_1638_ == 0)
{
lean_ctor_set(v___x_1637_, 3, v_a_1641_);
v___x_1652_ = v___x_1637_;
goto v_reusejp_1651_;
}
else
{
lean_object* v_reuseFailAlloc_1659_; 
v_reuseFailAlloc_1659_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1659_, 0, v_typeName_1632_);
lean_ctor_set(v_reuseFailAlloc_1659_, 1, v_resultType_1633_);
lean_ctor_set(v_reuseFailAlloc_1659_, 2, v_discr_1634_);
lean_ctor_set(v_reuseFailAlloc_1659_, 3, v_a_1641_);
v___x_1652_ = v_reuseFailAlloc_1659_;
goto v_reusejp_1651_;
}
v_reusejp_1651_:
{
lean_object* v___x_1654_; 
if (v_isShared_1650_ == 0)
{
lean_ctor_set(v___x_1649_, 0, v___x_1652_);
v___x_1654_ = v___x_1649_;
goto v_reusejp_1653_;
}
else
{
lean_object* v_reuseFailAlloc_1658_; 
v_reuseFailAlloc_1658_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1658_, 0, v___x_1652_);
v___x_1654_ = v_reuseFailAlloc_1658_;
goto v_reusejp_1653_;
}
v_reusejp_1653_:
{
lean_object* v___x_1656_; 
if (v_isShared_1644_ == 0)
{
lean_ctor_set(v___x_1643_, 0, v___x_1654_);
v___x_1656_ = v___x_1643_;
goto v_reusejp_1655_;
}
else
{
lean_object* v_reuseFailAlloc_1657_; 
v_reuseFailAlloc_1657_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1657_, 0, v___x_1654_);
v___x_1656_ = v_reuseFailAlloc_1657_;
goto v_reusejp_1655_;
}
v_reusejp_1655_:
{
return v___x_1656_;
}
}
}
}
}
else
{
lean_object* v___x_1663_; 
lean_dec(v_a_1641_);
lean_del_object(v___x_1637_);
lean_dec(v_discr_1634_);
lean_dec_ref(v_resultType_1633_);
lean_dec(v_typeName_1632_);
if (v_isShared_1644_ == 0)
{
lean_ctor_set(v___x_1643_, 0, v_code_1335_);
v___x_1663_ = v___x_1643_;
goto v_reusejp_1662_;
}
else
{
lean_object* v_reuseFailAlloc_1664_; 
v_reuseFailAlloc_1664_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1664_, 0, v_code_1335_);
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
lean_del_object(v___x_1637_);
lean_dec_ref(v_alts_1635_);
lean_dec(v_discr_1634_);
lean_dec_ref(v_resultType_1633_);
lean_dec(v_typeName_1632_);
lean_dec_ref_known(v_code_1335_, 1);
v_a_1666_ = lean_ctor_get(v___x_1640_, 0);
v_isSharedCheck_1673_ = !lean_is_exclusive(v___x_1640_);
if (v_isSharedCheck_1673_ == 0)
{
v___x_1668_ = v___x_1640_;
v_isShared_1669_ = v_isSharedCheck_1673_;
goto v_resetjp_1667_;
}
else
{
lean_inc(v_a_1666_);
lean_dec(v___x_1640_);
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
}
default: 
{
lean_object* v___x_1675_; 
lean_dec(v_workerName_1332_);
v___x_1675_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1675_, 0, v_code_1335_);
return v___x_1675_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__2___usize(lean_object* v_declName_1676_, lean_object* v_workerName_1677_, lean_object* v_narrowedIdx_1678_, lean_object* v_narrowed_1679_, size_t v_i_1680_, lean_object* v_as_1681_, lean_object* v___y_1682_, lean_object* v___y_1683_, lean_object* v___y_1684_, lean_object* v___y_1685_, lean_object* v___y_1686_, lean_object* v___y_1687_){
_start:
{
size_t v___x_1689_; uint8_t v___x_1690_; 
v___x_1689_ = lean_array_size(v_as_1681_);
v___x_1690_ = lean_usize_dec_lt(v_i_1680_, v___x_1689_);
if (v___x_1690_ == 0)
{
lean_object* v___x_1691_; 
lean_dec(v_workerName_1677_);
v___x_1691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1691_, 0, v_as_1681_);
return v___x_1691_;
}
else
{
lean_object* v_a_1692_; lean_object* v___y_1694_; 
v_a_1692_ = lean_array_uget_borrowed(v_as_1681_, v_i_1680_);
switch(lean_obj_tag(v_a_1692_))
{
case 0:
{
lean_object* v_code_1716_; 
v_code_1716_ = lean_ctor_get(v_a_1692_, 2);
lean_inc_ref(v_code_1716_);
v___y_1694_ = v_code_1716_;
goto v___jp_1693_;
}
case 1:
{
lean_object* v_code_1717_; 
v_code_1717_ = lean_ctor_get(v_a_1692_, 1);
lean_inc_ref(v_code_1717_);
v___y_1694_ = v_code_1717_;
goto v___jp_1693_;
}
default: 
{
lean_object* v_code_1718_; 
v_code_1718_ = lean_ctor_get(v_a_1692_, 0);
lean_inc_ref(v_code_1718_);
v___y_1694_ = v_code_1718_;
goto v___jp_1693_;
}
}
v___jp_1693_:
{
lean_object* v___x_1695_; 
lean_inc(v_workerName_1677_);
v___x_1695_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite(v_declName_1676_, v_workerName_1677_, v_narrowedIdx_1678_, v_narrowed_1679_, v___y_1694_, v___y_1682_, v___y_1683_, v___y_1684_, v___y_1685_, v___y_1686_, v___y_1687_);
if (lean_obj_tag(v___x_1695_) == 0)
{
lean_object* v_a_1696_; lean_object* v___x_1697_; size_t v___x_1698_; size_t v___x_1699_; uint8_t v___x_1700_; 
v_a_1696_ = lean_ctor_get(v___x_1695_, 0);
lean_inc(v_a_1696_);
lean_dec_ref_known(v___x_1695_, 1);
lean_inc(v_a_1692_);
v___x_1697_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_1692_, v_a_1696_);
v___x_1698_ = lean_ptr_addr(v_a_1692_);
v___x_1699_ = lean_ptr_addr(v___x_1697_);
v___x_1700_ = lean_usize_dec_eq(v___x_1698_, v___x_1699_);
if (v___x_1700_ == 0)
{
lean_object* v___x_1701_; size_t v___x_1702_; size_t v___x_1703_; 
v___x_1701_ = lean_array_uset(v_as_1681_, v_i_1680_, v___x_1697_);
v___x_1702_ = ((size_t)1ULL);
v___x_1703_ = lean_usize_add(v_i_1680_, v___x_1702_);
v_i_1680_ = v___x_1703_;
v_as_1681_ = v___x_1701_;
goto _start;
}
else
{
size_t v___x_1705_; size_t v___x_1706_; 
lean_dec_ref(v___x_1697_);
v___x_1705_ = ((size_t)1ULL);
v___x_1706_ = lean_usize_add(v_i_1680_, v___x_1705_);
v_i_1680_ = v___x_1706_;
goto _start;
}
}
else
{
lean_object* v_a_1708_; lean_object* v___x_1710_; uint8_t v_isShared_1711_; uint8_t v_isSharedCheck_1715_; 
lean_dec_ref(v_as_1681_);
lean_dec(v_workerName_1677_);
v_a_1708_ = lean_ctor_get(v___x_1695_, 0);
v_isSharedCheck_1715_ = !lean_is_exclusive(v___x_1695_);
if (v_isSharedCheck_1715_ == 0)
{
v___x_1710_ = v___x_1695_;
v_isShared_1711_ = v_isSharedCheck_1715_;
goto v_resetjp_1709_;
}
else
{
lean_inc(v_a_1708_);
lean_dec(v___x_1695_);
v___x_1710_ = lean_box(0);
v_isShared_1711_ = v_isSharedCheck_1715_;
goto v_resetjp_1709_;
}
v_resetjp_1709_:
{
lean_object* v___x_1713_; 
if (v_isShared_1711_ == 0)
{
v___x_1713_ = v___x_1710_;
goto v_reusejp_1712_;
}
else
{
lean_object* v_reuseFailAlloc_1714_; 
v_reuseFailAlloc_1714_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1714_, 0, v_a_1708_);
v___x_1713_ = v_reuseFailAlloc_1714_;
goto v_reusejp_1712_;
}
v_reusejp_1712_:
{
return v___x_1713_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__2___usize___boxed(lean_object* v_declName_1719_, lean_object* v_workerName_1720_, lean_object* v_narrowedIdx_1721_, lean_object* v_narrowed_1722_, lean_object* v_i_1723_, lean_object* v_as_1724_, lean_object* v___y_1725_, lean_object* v___y_1726_, lean_object* v___y_1727_, lean_object* v___y_1728_, lean_object* v___y_1729_, lean_object* v___y_1730_, lean_object* v___y_1731_){
_start:
{
size_t v_i_boxed_1732_; lean_object* v_res_1733_; 
v_i_boxed_1732_ = lean_unbox_usize(v_i_1723_);
lean_dec(v_i_1723_);
v_res_1733_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__2___usize(v_declName_1719_, v_workerName_1720_, v_narrowedIdx_1721_, v_narrowed_1722_, v_i_boxed_1732_, v_as_1724_, v___y_1725_, v___y_1726_, v___y_1727_, v___y_1728_, v___y_1729_, v___y_1730_);
lean_dec(v___y_1730_);
lean_dec_ref(v___y_1729_);
lean_dec(v___y_1728_);
lean_dec_ref(v___y_1727_);
lean_dec(v___y_1726_);
lean_dec_ref(v___y_1725_);
lean_dec_ref(v_narrowed_1722_);
lean_dec_ref(v_narrowedIdx_1721_);
lean_dec(v_declName_1719_);
return v_res_1733_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__2___boxed(lean_object* v_declName_1734_, lean_object* v_workerName_1735_, lean_object* v_narrowedIdx_1736_, lean_object* v_narrowed_1737_, lean_object* v_i_1738_, lean_object* v_as_1739_, lean_object* v___y_1740_, lean_object* v___y_1741_, lean_object* v___y_1742_, lean_object* v___y_1743_, lean_object* v___y_1744_, lean_object* v___y_1745_, lean_object* v___y_1746_){
_start:
{
lean_object* v_res_1747_; 
v_res_1747_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__2(v_declName_1734_, v_workerName_1735_, v_narrowedIdx_1736_, v_narrowed_1737_, v_i_1738_, v_as_1739_, v___y_1740_, v___y_1741_, v___y_1742_, v___y_1743_, v___y_1744_, v___y_1745_);
lean_dec(v___y_1745_);
lean_dec_ref(v___y_1744_);
lean_dec(v___y_1743_);
lean_dec_ref(v___y_1742_);
lean_dec(v___y_1741_);
lean_dec_ref(v___y_1740_);
lean_dec_ref(v_narrowed_1737_);
lean_dec_ref(v_narrowedIdx_1736_);
lean_dec(v_declName_1734_);
return v_res_1747_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___boxed(lean_object* v_declName_1748_, lean_object* v_workerName_1749_, lean_object* v_narrowedIdx_1750_, lean_object* v_narrowed_1751_, lean_object* v_code_1752_, lean_object* v_a_1753_, lean_object* v_a_1754_, lean_object* v_a_1755_, lean_object* v_a_1756_, lean_object* v_a_1757_, lean_object* v_a_1758_, lean_object* v_a_1759_){
_start:
{
lean_object* v_res_1760_; 
v_res_1760_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite(v_declName_1748_, v_workerName_1749_, v_narrowedIdx_1750_, v_narrowed_1751_, v_code_1752_, v_a_1753_, v_a_1754_, v_a_1755_, v_a_1756_, v_a_1757_, v_a_1758_);
lean_dec(v_a_1758_);
lean_dec_ref(v_a_1757_);
lean_dec(v_a_1756_);
lean_dec_ref(v_a_1755_);
lean_dec(v_a_1754_);
lean_dec_ref(v_a_1753_);
lean_dec_ref(v_narrowed_1751_);
lean_dec_ref(v_narrowedIdx_1750_);
lean_dec(v_declName_1748_);
return v_res_1760_;
}
}
static lean_object* _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__0(void){
_start:
{
lean_object* v___x_1761_; 
v___x_1761_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_1761_;
}
}
static lean_object* _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__1(void){
_start:
{
lean_object* v___x_1762_; lean_object* v___x_1763_; 
v___x_1762_ = lean_obj_once(&l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__0, &l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__0_once, _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__0);
v___x_1763_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1763_, 0, v___x_1762_);
return v___x_1763_;
}
}
static lean_object* _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__2(void){
_start:
{
lean_object* v___x_1764_; lean_object* v___x_1765_; lean_object* v___x_1766_; 
v___x_1764_ = lean_obj_once(&l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__1, &l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__1_once, _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__1);
v___x_1765_ = lean_unsigned_to_nat(0u);
v___x_1766_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_1766_, 0, v___x_1765_);
lean_ctor_set(v___x_1766_, 1, v___x_1765_);
lean_ctor_set(v___x_1766_, 2, v___x_1765_);
lean_ctor_set(v___x_1766_, 3, v___x_1765_);
lean_ctor_set(v___x_1766_, 4, v___x_1764_);
lean_ctor_set(v___x_1766_, 5, v___x_1764_);
lean_ctor_set(v___x_1766_, 6, v___x_1764_);
lean_ctor_set(v___x_1766_, 7, v___x_1764_);
lean_ctor_set(v___x_1766_, 8, v___x_1764_);
lean_ctor_set(v___x_1766_, 9, v___x_1764_);
lean_ctor_set(v___x_1766_, 10, v___x_1764_);
return v___x_1766_;
}
}
static double _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__3(void){
_start:
{
lean_object* v___x_1767_; double v___x_1768_; 
v___x_1767_ = lean_unsigned_to_nat(0u);
v___x_1768_ = lean_float_of_nat(v___x_1767_);
return v___x_1768_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11(lean_object* v_cls_1772_, lean_object* v_msg_1773_, lean_object* v___y_1774_, lean_object* v___y_1775_, lean_object* v___y_1776_, lean_object* v___y_1777_){
_start:
{
lean_object* v_ref_1779_; lean_object* v___x_1780_; lean_object* v_env_1781_; lean_object* v___x_1782_; lean_object* v___x_1783_; 
v_ref_1779_ = lean_ctor_get(v___y_1776_, 2);
v___x_1780_ = lean_st_ref_get(v___y_1777_);
v_env_1781_ = lean_ctor_get(v___x_1780_, 0);
lean_inc_ref(v_env_1781_);
lean_dec(v___x_1780_);
v___x_1782_ = lean_st_ref_get(v___y_1775_);
v___x_1783_ = l_Lean_Compiler_LCNF_getPurity___redArg(v___y_1774_);
if (lean_obj_tag(v___x_1783_) == 0)
{
lean_object* v_a_1784_; lean_object* v___x_1786_; uint8_t v_isShared_1787_; uint8_t v_isSharedCheck_1843_; 
v_a_1784_ = lean_ctor_get(v___x_1783_, 0);
v_isSharedCheck_1843_ = !lean_is_exclusive(v___x_1783_);
if (v_isSharedCheck_1843_ == 0)
{
v___x_1786_ = v___x_1783_;
v_isShared_1787_ = v_isSharedCheck_1843_;
goto v_resetjp_1785_;
}
else
{
lean_inc(v_a_1784_);
lean_dec(v___x_1783_);
v___x_1786_ = lean_box(0);
v_isShared_1787_ = v_isSharedCheck_1843_;
goto v_resetjp_1785_;
}
v_resetjp_1785_:
{
lean_object* v_lctx_1788_; lean_object* v___x_1790_; uint8_t v_isShared_1791_; uint8_t v_isSharedCheck_1841_; 
v_lctx_1788_ = lean_ctor_get(v___x_1782_, 0);
v_isSharedCheck_1841_ = !lean_is_exclusive(v___x_1782_);
if (v_isSharedCheck_1841_ == 0)
{
lean_object* v_unused_1842_; 
v_unused_1842_ = lean_ctor_get(v___x_1782_, 1);
lean_dec(v_unused_1842_);
v___x_1790_ = v___x_1782_;
v_isShared_1791_ = v_isSharedCheck_1841_;
goto v_resetjp_1789_;
}
else
{
lean_inc(v_lctx_1788_);
lean_dec(v___x_1782_);
v___x_1790_ = lean_box(0);
v_isShared_1791_ = v_isSharedCheck_1841_;
goto v_resetjp_1789_;
}
v_resetjp_1789_:
{
uint8_t v___x_1792_; lean_object* v___x_1793_; lean_object* v___x_1794_; lean_object* v___x_1795_; lean_object* v___x_1796_; lean_object* v___x_1798_; 
v___x_1792_ = lean_unbox(v_a_1784_);
lean_dec(v_a_1784_);
v___x_1793_ = l_Lean_Compiler_LCNF_LCtx_toLocalContext(v_lctx_1788_, v___x_1792_);
lean_dec_ref(v_lctx_1788_);
v___x_1794_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_1776_);
v___x_1795_ = lean_obj_once(&l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__2, &l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__2_once, _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__2);
v___x_1796_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1796_, 0, v_env_1781_);
lean_ctor_set(v___x_1796_, 1, v___x_1795_);
lean_ctor_set(v___x_1796_, 2, v___x_1793_);
lean_ctor_set(v___x_1796_, 3, v___x_1794_);
if (v_isShared_1791_ == 0)
{
lean_ctor_set_tag(v___x_1790_, 3);
lean_ctor_set(v___x_1790_, 1, v_msg_1773_);
lean_ctor_set(v___x_1790_, 0, v___x_1796_);
v___x_1798_ = v___x_1790_;
goto v_reusejp_1797_;
}
else
{
lean_object* v_reuseFailAlloc_1840_; 
v_reuseFailAlloc_1840_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1840_, 0, v___x_1796_);
lean_ctor_set(v_reuseFailAlloc_1840_, 1, v_msg_1773_);
v___x_1798_ = v_reuseFailAlloc_1840_;
goto v_reusejp_1797_;
}
v_reusejp_1797_:
{
lean_object* v___x_1799_; lean_object* v_traceState_1800_; lean_object* v_env_1801_; lean_object* v_nextMacroScope_1802_; lean_object* v_ngen_1803_; lean_object* v_auxDeclNGen_1804_; lean_object* v_cache_1805_; lean_object* v_recordedDeps_1806_; lean_object* v_messages_1807_; lean_object* v_infoState_1808_; lean_object* v_snapshotTasks_1809_; lean_object* v___x_1811_; uint8_t v_isShared_1812_; uint8_t v_isSharedCheck_1839_; 
v___x_1799_ = lean_st_ref_take(v___y_1777_);
v_traceState_1800_ = lean_ctor_get(v___x_1799_, 4);
v_env_1801_ = lean_ctor_get(v___x_1799_, 0);
v_nextMacroScope_1802_ = lean_ctor_get(v___x_1799_, 1);
v_ngen_1803_ = lean_ctor_get(v___x_1799_, 2);
v_auxDeclNGen_1804_ = lean_ctor_get(v___x_1799_, 3);
v_cache_1805_ = lean_ctor_get(v___x_1799_, 5);
v_recordedDeps_1806_ = lean_ctor_get(v___x_1799_, 6);
v_messages_1807_ = lean_ctor_get(v___x_1799_, 7);
v_infoState_1808_ = lean_ctor_get(v___x_1799_, 8);
v_snapshotTasks_1809_ = lean_ctor_get(v___x_1799_, 9);
v_isSharedCheck_1839_ = !lean_is_exclusive(v___x_1799_);
if (v_isSharedCheck_1839_ == 0)
{
v___x_1811_ = v___x_1799_;
v_isShared_1812_ = v_isSharedCheck_1839_;
goto v_resetjp_1810_;
}
else
{
lean_inc(v_snapshotTasks_1809_);
lean_inc(v_infoState_1808_);
lean_inc(v_messages_1807_);
lean_inc(v_recordedDeps_1806_);
lean_inc(v_cache_1805_);
lean_inc(v_traceState_1800_);
lean_inc(v_auxDeclNGen_1804_);
lean_inc(v_ngen_1803_);
lean_inc(v_nextMacroScope_1802_);
lean_inc(v_env_1801_);
lean_dec(v___x_1799_);
v___x_1811_ = lean_box(0);
v_isShared_1812_ = v_isSharedCheck_1839_;
goto v_resetjp_1810_;
}
v_resetjp_1810_:
{
uint64_t v_tid_1813_; lean_object* v_traces_1814_; lean_object* v___x_1816_; uint8_t v_isShared_1817_; uint8_t v_isSharedCheck_1838_; 
v_tid_1813_ = lean_ctor_get_uint64(v_traceState_1800_, sizeof(void*)*1);
v_traces_1814_ = lean_ctor_get(v_traceState_1800_, 0);
v_isSharedCheck_1838_ = !lean_is_exclusive(v_traceState_1800_);
if (v_isSharedCheck_1838_ == 0)
{
v___x_1816_ = v_traceState_1800_;
v_isShared_1817_ = v_isSharedCheck_1838_;
goto v_resetjp_1815_;
}
else
{
lean_inc(v_traces_1814_);
lean_dec(v_traceState_1800_);
v___x_1816_ = lean_box(0);
v_isShared_1817_ = v_isSharedCheck_1838_;
goto v_resetjp_1815_;
}
v_resetjp_1815_:
{
lean_object* v___x_1818_; lean_object* v___x_1819_; double v___x_1820_; uint8_t v___x_1821_; lean_object* v___x_1822_; lean_object* v___x_1823_; lean_object* v___x_1824_; lean_object* v___x_1825_; lean_object* v___x_1826_; lean_object* v___x_1827_; lean_object* v___x_1829_; 
v___x_1818_ = lean_box(0);
v___x_1819_ = lean_box(0);
v___x_1820_ = lean_float_once(&l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__3, &l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__3_once, _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__3);
v___x_1821_ = 0;
v___x_1822_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__4));
v___x_1823_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_1823_, 0, v_cls_1772_);
lean_ctor_set(v___x_1823_, 1, v___x_1819_);
lean_ctor_set(v___x_1823_, 2, v___x_1822_);
lean_ctor_set_float(v___x_1823_, sizeof(void*)*3, v___x_1820_);
lean_ctor_set_float(v___x_1823_, sizeof(void*)*3 + 8, v___x_1820_);
lean_ctor_set_uint8(v___x_1823_, sizeof(void*)*3 + 16, v___x_1821_);
v___x_1824_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__5));
v___x_1825_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_1825_, 0, v___x_1823_);
lean_ctor_set(v___x_1825_, 1, v___x_1798_);
lean_ctor_set(v___x_1825_, 2, v___x_1824_);
lean_inc(v_ref_1779_);
v___x_1826_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1826_, 0, v_ref_1779_);
lean_ctor_set(v___x_1826_, 1, v___x_1825_);
v___x_1827_ = l_Lean_PersistentArray_push___redArg(v_traces_1814_, v___x_1826_);
if (v_isShared_1817_ == 0)
{
lean_ctor_set(v___x_1816_, 0, v___x_1827_);
v___x_1829_ = v___x_1816_;
goto v_reusejp_1828_;
}
else
{
lean_object* v_reuseFailAlloc_1837_; 
v_reuseFailAlloc_1837_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_1837_, 0, v___x_1827_);
lean_ctor_set_uint64(v_reuseFailAlloc_1837_, sizeof(void*)*1, v_tid_1813_);
v___x_1829_ = v_reuseFailAlloc_1837_;
goto v_reusejp_1828_;
}
v_reusejp_1828_:
{
lean_object* v___x_1831_; 
if (v_isShared_1812_ == 0)
{
lean_ctor_set(v___x_1811_, 4, v___x_1829_);
v___x_1831_ = v___x_1811_;
goto v_reusejp_1830_;
}
else
{
lean_object* v_reuseFailAlloc_1836_; 
v_reuseFailAlloc_1836_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1836_, 0, v_env_1801_);
lean_ctor_set(v_reuseFailAlloc_1836_, 1, v_nextMacroScope_1802_);
lean_ctor_set(v_reuseFailAlloc_1836_, 2, v_ngen_1803_);
lean_ctor_set(v_reuseFailAlloc_1836_, 3, v_auxDeclNGen_1804_);
lean_ctor_set(v_reuseFailAlloc_1836_, 4, v___x_1829_);
lean_ctor_set(v_reuseFailAlloc_1836_, 5, v_cache_1805_);
lean_ctor_set(v_reuseFailAlloc_1836_, 6, v_recordedDeps_1806_);
lean_ctor_set(v_reuseFailAlloc_1836_, 7, v_messages_1807_);
lean_ctor_set(v_reuseFailAlloc_1836_, 8, v_infoState_1808_);
lean_ctor_set(v_reuseFailAlloc_1836_, 9, v_snapshotTasks_1809_);
v___x_1831_ = v_reuseFailAlloc_1836_;
goto v_reusejp_1830_;
}
v_reusejp_1830_:
{
lean_object* v___x_1832_; lean_object* v___x_1834_; 
v___x_1832_ = lean_st_ref_put(v___y_1777_, v___x_1831_);
if (v_isShared_1787_ == 0)
{
lean_ctor_set(v___x_1786_, 0, v___x_1818_);
v___x_1834_ = v___x_1786_;
goto v_reusejp_1833_;
}
else
{
lean_object* v_reuseFailAlloc_1835_; 
v_reuseFailAlloc_1835_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1835_, 0, v___x_1818_);
v___x_1834_ = v_reuseFailAlloc_1835_;
goto v_reusejp_1833_;
}
v_reusejp_1833_:
{
return v___x_1834_;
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
lean_object* v_a_1844_; lean_object* v___x_1846_; uint8_t v_isShared_1847_; uint8_t v_isSharedCheck_1851_; 
lean_dec(v___x_1782_);
lean_dec_ref(v_env_1781_);
lean_dec_ref(v_msg_1773_);
lean_dec(v_cls_1772_);
v_a_1844_ = lean_ctor_get(v___x_1783_, 0);
v_isSharedCheck_1851_ = !lean_is_exclusive(v___x_1783_);
if (v_isSharedCheck_1851_ == 0)
{
v___x_1846_ = v___x_1783_;
v_isShared_1847_ = v_isSharedCheck_1851_;
goto v_resetjp_1845_;
}
else
{
lean_inc(v_a_1844_);
lean_dec(v___x_1783_);
v___x_1846_ = lean_box(0);
v_isShared_1847_ = v_isSharedCheck_1851_;
goto v_resetjp_1845_;
}
v_resetjp_1845_:
{
lean_object* v___x_1849_; 
if (v_isShared_1847_ == 0)
{
v___x_1849_ = v___x_1846_;
goto v_reusejp_1848_;
}
else
{
lean_object* v_reuseFailAlloc_1850_; 
v_reuseFailAlloc_1850_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1850_, 0, v_a_1844_);
v___x_1849_ = v_reuseFailAlloc_1850_;
goto v_reusejp_1848_;
}
v_reusejp_1848_:
{
return v___x_1849_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___boxed(lean_object* v_cls_1852_, lean_object* v_msg_1853_, lean_object* v___y_1854_, lean_object* v___y_1855_, lean_object* v___y_1856_, lean_object* v___y_1857_, lean_object* v___y_1858_){
_start:
{
lean_object* v_res_1859_; 
v_res_1859_ = l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11(v_cls_1852_, v_msg_1853_, v___y_1854_, v___y_1855_, v___y_1856_, v___y_1857_);
lean_dec(v___y_1857_);
lean_dec_ref(v___y_1856_);
lean_dec(v___y_1855_);
lean_dec_ref(v___y_1854_);
return v_res_1859_;
}
}
static lean_object* _init_l_panic___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__12___closed__0(void){
_start:
{
lean_object* v___x_1860_; 
v___x_1860_ = l_Array_instInhabited___redArg();
return v___x_1860_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__12(lean_object* v_msg_1861_, lean_object* v___y_1862_, lean_object* v___y_1863_, lean_object* v___y_1864_, lean_object* v___y_1865_){
_start:
{
lean_object* v___x_1867_; lean_object* v___x_1868_; lean_object* v_toApplicative_1869_; lean_object* v___x_1871_; uint8_t v_isShared_1872_; uint8_t v_isSharedCheck_1902_; 
v___x_1867_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__0, &l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__0);
v___x_1868_ = l_StateRefT_x27_instMonad___redArg(v___x_1867_);
v_toApplicative_1869_ = lean_ctor_get(v___x_1868_, 0);
v_isSharedCheck_1902_ = !lean_is_exclusive(v___x_1868_);
if (v_isSharedCheck_1902_ == 0)
{
lean_object* v_unused_1903_; 
v_unused_1903_ = lean_ctor_get(v___x_1868_, 1);
lean_dec(v_unused_1903_);
v___x_1871_ = v___x_1868_;
v_isShared_1872_ = v_isSharedCheck_1902_;
goto v_resetjp_1870_;
}
else
{
lean_inc(v_toApplicative_1869_);
lean_dec(v___x_1868_);
v___x_1871_ = lean_box(0);
v_isShared_1872_ = v_isSharedCheck_1902_;
goto v_resetjp_1870_;
}
v_resetjp_1870_:
{
lean_object* v_toFunctor_1873_; lean_object* v_toSeq_1874_; lean_object* v_toSeqLeft_1875_; lean_object* v_toSeqRight_1876_; lean_object* v___x_1878_; uint8_t v_isShared_1879_; uint8_t v_isSharedCheck_1900_; 
v_toFunctor_1873_ = lean_ctor_get(v_toApplicative_1869_, 0);
v_toSeq_1874_ = lean_ctor_get(v_toApplicative_1869_, 2);
v_toSeqLeft_1875_ = lean_ctor_get(v_toApplicative_1869_, 3);
v_toSeqRight_1876_ = lean_ctor_get(v_toApplicative_1869_, 4);
v_isSharedCheck_1900_ = !lean_is_exclusive(v_toApplicative_1869_);
if (v_isSharedCheck_1900_ == 0)
{
lean_object* v_unused_1901_; 
v_unused_1901_ = lean_ctor_get(v_toApplicative_1869_, 1);
lean_dec(v_unused_1901_);
v___x_1878_ = v_toApplicative_1869_;
v_isShared_1879_ = v_isSharedCheck_1900_;
goto v_resetjp_1877_;
}
else
{
lean_inc(v_toSeqRight_1876_);
lean_inc(v_toSeqLeft_1875_);
lean_inc(v_toSeq_1874_);
lean_inc(v_toFunctor_1873_);
lean_dec(v_toApplicative_1869_);
v___x_1878_ = lean_box(0);
v_isShared_1879_ = v_isSharedCheck_1900_;
goto v_resetjp_1877_;
}
v_resetjp_1877_:
{
lean_object* v___f_1880_; lean_object* v___f_1881_; lean_object* v___f_1882_; lean_object* v___f_1883_; lean_object* v___x_1884_; lean_object* v___f_1885_; lean_object* v___f_1886_; lean_object* v___f_1887_; lean_object* v___x_1889_; 
v___f_1880_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__1));
v___f_1881_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__2));
lean_inc_ref(v_toFunctor_1873_);
v___f_1882_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1882_, 0, v_toFunctor_1873_);
v___f_1883_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1883_, 0, v_toFunctor_1873_);
v___x_1884_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1884_, 0, v___f_1882_);
lean_ctor_set(v___x_1884_, 1, v___f_1883_);
v___f_1885_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1885_, 0, v_toSeqRight_1876_);
v___f_1886_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1886_, 0, v_toSeqLeft_1875_);
v___f_1887_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1887_, 0, v_toSeq_1874_);
if (v_isShared_1879_ == 0)
{
lean_ctor_set(v___x_1878_, 4, v___f_1885_);
lean_ctor_set(v___x_1878_, 3, v___f_1886_);
lean_ctor_set(v___x_1878_, 2, v___f_1887_);
lean_ctor_set(v___x_1878_, 1, v___f_1880_);
lean_ctor_set(v___x_1878_, 0, v___x_1884_);
v___x_1889_ = v___x_1878_;
goto v_reusejp_1888_;
}
else
{
lean_object* v_reuseFailAlloc_1899_; 
v_reuseFailAlloc_1899_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1899_, 0, v___x_1884_);
lean_ctor_set(v_reuseFailAlloc_1899_, 1, v___f_1880_);
lean_ctor_set(v_reuseFailAlloc_1899_, 2, v___f_1887_);
lean_ctor_set(v_reuseFailAlloc_1899_, 3, v___f_1886_);
lean_ctor_set(v_reuseFailAlloc_1899_, 4, v___f_1885_);
v___x_1889_ = v_reuseFailAlloc_1899_;
goto v_reusejp_1888_;
}
v_reusejp_1888_:
{
lean_object* v___x_1891_; 
if (v_isShared_1872_ == 0)
{
lean_ctor_set(v___x_1871_, 1, v___f_1881_);
lean_ctor_set(v___x_1871_, 0, v___x_1889_);
v___x_1891_ = v___x_1871_;
goto v_reusejp_1890_;
}
else
{
lean_object* v_reuseFailAlloc_1898_; 
v_reuseFailAlloc_1898_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1898_, 0, v___x_1889_);
lean_ctor_set(v_reuseFailAlloc_1898_, 1, v___f_1881_);
v___x_1891_ = v_reuseFailAlloc_1898_;
goto v_reusejp_1890_;
}
v_reusejp_1890_:
{
lean_object* v___x_1892_; lean_object* v___x_1893_; lean_object* v___x_1894_; lean_object* v___f_1895_; lean_object* v___x_31522__overap_1896_; lean_object* v___x_1897_; 
v___x_1892_ = l_StateRefT_x27_instMonad___redArg(v___x_1891_);
v___x_1893_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__12___closed__0, &l_panic___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__12___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__12___closed__0);
v___x_1894_ = l_instInhabitedOfMonad___redArg(v___x_1892_, v___x_1893_);
v___f_1895_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1895_, 0, v___x_1894_);
v___x_31522__overap_1896_ = lean_panic_fn_borrowed(v___f_1895_, v_msg_1861_);
lean_dec_ref(v___f_1895_);
lean_inc(v___y_1865_);
lean_inc_ref(v___y_1864_);
lean_inc(v___y_1863_);
lean_inc_ref(v___y_1862_);
v___x_1897_ = lean_apply_5(v___x_31522__overap_1896_, v___y_1862_, v___y_1863_, v___y_1864_, v___y_1865_, lean_box(0));
return v___x_1897_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__12___boxed(lean_object* v_msg_1904_, lean_object* v___y_1905_, lean_object* v___y_1906_, lean_object* v___y_1907_, lean_object* v___y_1908_, lean_object* v___y_1909_){
_start:
{
lean_object* v_res_1910_; 
v_res_1910_ = l_panic___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__12(v_msg_1904_, v___y_1905_, v___y_1906_, v___y_1907_, v___y_1908_);
lean_dec(v___y_1908_);
lean_dec_ref(v___y_1907_);
lean_dec(v___y_1906_);
lean_dec_ref(v___y_1905_);
return v_res_1910_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__1___redArg(lean_object* v_m_1911_, lean_object* v_a_1912_, lean_object* v_b_1913_){
_start:
{
lean_object* v_size_1914_; lean_object* v_buckets_1915_; lean_object* v___x_1916_; uint64_t v___x_1917_; uint64_t v___x_1918_; uint64_t v___x_1919_; uint64_t v_fold_1920_; uint64_t v___x_1921_; uint64_t v___x_1922_; uint64_t v___x_1923_; size_t v___x_1924_; size_t v___x_1925_; size_t v___x_1926_; size_t v___x_1927_; size_t v___x_1928_; lean_object* v_bkt_1929_; uint8_t v___x_1930_; 
v_size_1914_ = lean_ctor_get(v_m_1911_, 0);
v_buckets_1915_ = lean_ctor_get(v_m_1911_, 1);
v___x_1916_ = lean_array_get_size(v_buckets_1915_);
v___x_1917_ = l_Lean_instHashableFVarId_hash(v_a_1912_);
v___x_1918_ = 32ULL;
v___x_1919_ = lean_uint64_shift_right(v___x_1917_, v___x_1918_);
v_fold_1920_ = lean_uint64_xor(v___x_1917_, v___x_1919_);
v___x_1921_ = 16ULL;
v___x_1922_ = lean_uint64_shift_right(v_fold_1920_, v___x_1921_);
v___x_1923_ = lean_uint64_xor(v_fold_1920_, v___x_1922_);
v___x_1924_ = lean_uint64_to_usize(v___x_1923_);
v___x_1925_ = lean_usize_of_nat(v___x_1916_);
v___x_1926_ = ((size_t)1ULL);
v___x_1927_ = lean_usize_sub(v___x_1925_, v___x_1926_);
v___x_1928_ = lean_usize_land(v___x_1924_, v___x_1927_);
v_bkt_1929_ = lean_array_uget_borrowed(v_buckets_1915_, v___x_1928_);
v___x_1930_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2___redArg(v_a_1912_, v_bkt_1929_);
if (v___x_1930_ == 0)
{
lean_object* v___x_1932_; uint8_t v_isShared_1933_; uint8_t v_isSharedCheck_1951_; 
lean_inc_ref(v_buckets_1915_);
lean_inc(v_size_1914_);
v_isSharedCheck_1951_ = !lean_is_exclusive(v_m_1911_);
if (v_isSharedCheck_1951_ == 0)
{
lean_object* v_unused_1952_; lean_object* v_unused_1953_; 
v_unused_1952_ = lean_ctor_get(v_m_1911_, 1);
lean_dec(v_unused_1952_);
v_unused_1953_ = lean_ctor_get(v_m_1911_, 0);
lean_dec(v_unused_1953_);
v___x_1932_ = v_m_1911_;
v_isShared_1933_ = v_isSharedCheck_1951_;
goto v_resetjp_1931_;
}
else
{
lean_dec(v_m_1911_);
v___x_1932_ = lean_box(0);
v_isShared_1933_ = v_isSharedCheck_1951_;
goto v_resetjp_1931_;
}
v_resetjp_1931_:
{
lean_object* v___x_1934_; lean_object* v_size_x27_1935_; lean_object* v___x_1936_; lean_object* v_buckets_x27_1937_; lean_object* v___x_1938_; lean_object* v___x_1939_; lean_object* v___x_1940_; lean_object* v___x_1941_; lean_object* v___x_1942_; uint8_t v___x_1943_; 
v___x_1934_ = lean_unsigned_to_nat(1u);
v_size_x27_1935_ = lean_nat_add(v_size_1914_, v___x_1934_);
lean_dec(v_size_1914_);
lean_inc(v_bkt_1929_);
v___x_1936_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1936_, 0, v_a_1912_);
lean_ctor_set(v___x_1936_, 1, v_b_1913_);
lean_ctor_set(v___x_1936_, 2, v_bkt_1929_);
v_buckets_x27_1937_ = lean_array_uset(v_buckets_1915_, v___x_1928_, v___x_1936_);
v___x_1938_ = lean_unsigned_to_nat(4u);
v___x_1939_ = lean_nat_mul(v_size_x27_1935_, v___x_1938_);
v___x_1940_ = lean_unsigned_to_nat(3u);
v___x_1941_ = lean_nat_div(v___x_1939_, v___x_1940_);
lean_dec(v___x_1939_);
v___x_1942_ = lean_array_get_size(v_buckets_x27_1937_);
v___x_1943_ = lean_nat_dec_le(v___x_1941_, v___x_1942_);
lean_dec(v___x_1941_);
if (v___x_1943_ == 0)
{
lean_object* v_val_1944_; lean_object* v___x_1946_; 
v_val_1944_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3___redArg(v_buckets_x27_1937_);
if (v_isShared_1933_ == 0)
{
lean_ctor_set(v___x_1932_, 1, v_val_1944_);
lean_ctor_set(v___x_1932_, 0, v_size_x27_1935_);
v___x_1946_ = v___x_1932_;
goto v_reusejp_1945_;
}
else
{
lean_object* v_reuseFailAlloc_1947_; 
v_reuseFailAlloc_1947_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1947_, 0, v_size_x27_1935_);
lean_ctor_set(v_reuseFailAlloc_1947_, 1, v_val_1944_);
v___x_1946_ = v_reuseFailAlloc_1947_;
goto v_reusejp_1945_;
}
v_reusejp_1945_:
{
return v___x_1946_;
}
}
else
{
lean_object* v___x_1949_; 
if (v_isShared_1933_ == 0)
{
lean_ctor_set(v___x_1932_, 1, v_buckets_x27_1937_);
lean_ctor_set(v___x_1932_, 0, v_size_x27_1935_);
v___x_1949_ = v___x_1932_;
goto v_reusejp_1948_;
}
else
{
lean_object* v_reuseFailAlloc_1950_; 
v_reuseFailAlloc_1950_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1950_, 0, v_size_x27_1935_);
lean_ctor_set(v_reuseFailAlloc_1950_, 1, v_buckets_x27_1937_);
v___x_1949_ = v_reuseFailAlloc_1950_;
goto v_reusejp_1948_;
}
v_reusejp_1948_:
{
return v___x_1949_;
}
}
}
}
else
{
lean_dec(v_b_1913_);
lean_dec(v_a_1912_);
return v_m_1911_;
}
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0(void){
_start:
{
lean_object* v___x_1954_; 
v___x_1954_ = l_Lean_Compiler_LCNF_instInhabitedParam_default___redArg();
return v___x_1954_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13(lean_object* v___x_1955_, lean_object* v_as_1956_, size_t v_i_1957_, size_t v_stop_1958_, lean_object* v_b_1959_){
_start:
{
uint8_t v___x_1960_; 
v___x_1960_ = lean_usize_dec_eq(v_i_1957_, v_stop_1958_);
if (v___x_1960_ == 0)
{
lean_object* v___x_1961_; lean_object* v___x_1962_; lean_object* v___x_1963_; lean_object* v_fvarId_1964_; lean_object* v___x_1965_; lean_object* v___x_1966_; size_t v___x_1967_; size_t v___x_1968_; 
v___x_1961_ = lean_array_uget_borrowed(v_as_1956_, v_i_1957_);
v___x_1962_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0);
v___x_1963_ = lean_array_get_borrowed(v___x_1962_, v___x_1955_, v___x_1961_);
v_fvarId_1964_ = lean_ctor_get(v___x_1963_, 0);
v___x_1965_ = lean_box(0);
lean_inc(v_fvarId_1964_);
v___x_1966_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__1___redArg(v_b_1959_, v_fvarId_1964_, v___x_1965_);
v___x_1967_ = ((size_t)1ULL);
v___x_1968_ = lean_usize_add(v_i_1957_, v___x_1967_);
v_i_1957_ = v___x_1968_;
v_b_1959_ = v___x_1966_;
goto _start;
}
else
{
return v_b_1959_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___boxed(lean_object* v___x_1970_, lean_object* v_as_1971_, lean_object* v_i_1972_, lean_object* v_stop_1973_, lean_object* v_b_1974_){
_start:
{
size_t v_i_boxed_1975_; size_t v_stop_boxed_1976_; lean_object* v_res_1977_; 
v_i_boxed_1975_ = lean_unbox_usize(v_i_1972_);
lean_dec(v_i_1972_);
v_stop_boxed_1976_ = lean_unbox_usize(v_stop_1973_);
lean_dec(v_stop_1973_);
v_res_1977_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13(v___x_1970_, v_as_1971_, v_i_boxed_1975_, v_stop_boxed_1976_, v_b_1974_);
lean_dec_ref(v_as_1971_);
lean_dec_ref(v___x_1970_);
return v_res_1977_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7(lean_object* v___x_1985_, lean_object* v_as_1986_, size_t v_sz_1987_, size_t v_i_1988_, lean_object* v_b_1989_, lean_object* v___y_1990_, lean_object* v___y_1991_, lean_object* v___y_1992_, lean_object* v___y_1993_){
_start:
{
uint8_t v___x_1995_; 
v___x_1995_ = lean_usize_dec_lt(v_i_1988_, v_sz_1987_);
if (v___x_1995_ == 0)
{
lean_object* v___x_1996_; 
v___x_1996_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1996_, 0, v_b_1989_);
return v___x_1996_;
}
else
{
lean_object* v_fst_1997_; lean_object* v_snd_1998_; lean_object* v___x_2000_; uint8_t v_isShared_2001_; uint8_t v_isSharedCheck_2036_; 
v_fst_1997_ = lean_ctor_get(v_b_1989_, 0);
v_snd_1998_ = lean_ctor_get(v_b_1989_, 1);
v_isSharedCheck_2036_ = !lean_is_exclusive(v_b_1989_);
if (v_isSharedCheck_2036_ == 0)
{
v___x_2000_ = v_b_1989_;
v_isShared_2001_ = v_isSharedCheck_2036_;
goto v_resetjp_1999_;
}
else
{
lean_inc(v_snd_1998_);
lean_inc(v_fst_1997_);
lean_dec(v_b_1989_);
v___x_2000_ = lean_box(0);
v_isShared_2001_ = v_isSharedCheck_2036_;
goto v_resetjp_1999_;
}
v_resetjp_1999_:
{
lean_object* v___x_2002_; lean_object* v_a_2003_; lean_object* v___x_2004_; lean_object* v_fvarId_2005_; uint8_t v___x_2006_; lean_object* v___x_2007_; lean_object* v___x_2008_; lean_object* v___x_2009_; lean_object* v___x_2010_; lean_object* v___x_2011_; lean_object* v___x_2012_; lean_object* v___x_2013_; lean_object* v___x_2014_; lean_object* v___x_2015_; 
v___x_2002_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0);
v_a_2003_ = lean_array_uget_borrowed(v_as_1986_, v_i_1988_);
v___x_2004_ = lean_array_get_borrowed(v___x_2002_, v___x_1985_, v_a_2003_);
v_fvarId_2005_ = lean_ctor_get(v___x_2004_, 0);
v___x_2006_ = 0;
v___x_2007_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__1));
v___x_2008_ = lean_box(0);
lean_inc(v_fvarId_2005_);
v___x_2009_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2009_, 0, v_fvarId_2005_);
v___x_2010_ = lean_unsigned_to_nat(1u);
v___x_2011_ = lean_mk_empty_array_with_capacity(v___x_2010_);
v___x_2012_ = lean_array_push(v___x_2011_, v___x_2009_);
v___x_2013_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_2013_, 0, v___x_2007_);
lean_ctor_set(v___x_2013_, 1, v___x_2008_);
lean_ctor_set(v___x_2013_, 2, v___x_2012_);
v___x_2014_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__3));
v___x_2015_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_2006_, v___x_2013_, v___x_2014_, v___y_1990_, v___y_1991_, v___y_1992_, v___y_1993_);
if (lean_obj_tag(v___x_2015_) == 0)
{
lean_object* v_a_2016_; lean_object* v_fvarId_2017_; lean_object* v___x_2018_; lean_object* v___x_2019_; lean_object* v___x_2020_; lean_object* v___x_2021_; lean_object* v___x_2023_; 
v_a_2016_ = lean_ctor_get(v___x_2015_, 0);
lean_inc(v_a_2016_);
lean_dec_ref_known(v___x_2015_, 1);
v_fvarId_2017_ = lean_ctor_get(v_a_2016_, 0);
lean_inc(v_fvarId_2017_);
v___x_2018_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2018_, 0, v_a_2016_);
v___x_2019_ = lean_array_push(v_snd_1998_, v___x_2018_);
v___x_2020_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2020_, 0, v_fvarId_2017_);
v___x_2021_ = lean_array_set(v_fst_1997_, v_a_2003_, v___x_2020_);
if (v_isShared_2001_ == 0)
{
lean_ctor_set(v___x_2000_, 1, v___x_2019_);
lean_ctor_set(v___x_2000_, 0, v___x_2021_);
v___x_2023_ = v___x_2000_;
goto v_reusejp_2022_;
}
else
{
lean_object* v_reuseFailAlloc_2027_; 
v_reuseFailAlloc_2027_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2027_, 0, v___x_2021_);
lean_ctor_set(v_reuseFailAlloc_2027_, 1, v___x_2019_);
v___x_2023_ = v_reuseFailAlloc_2027_;
goto v_reusejp_2022_;
}
v_reusejp_2022_:
{
size_t v___x_2024_; size_t v___x_2025_; 
v___x_2024_ = ((size_t)1ULL);
v___x_2025_ = lean_usize_add(v_i_1988_, v___x_2024_);
v_i_1988_ = v___x_2025_;
v_b_1989_ = v___x_2023_;
goto _start;
}
}
else
{
lean_object* v_a_2028_; lean_object* v___x_2030_; uint8_t v_isShared_2031_; uint8_t v_isSharedCheck_2035_; 
lean_del_object(v___x_2000_);
lean_dec(v_snd_1998_);
lean_dec(v_fst_1997_);
v_a_2028_ = lean_ctor_get(v___x_2015_, 0);
v_isSharedCheck_2035_ = !lean_is_exclusive(v___x_2015_);
if (v_isSharedCheck_2035_ == 0)
{
v___x_2030_ = v___x_2015_;
v_isShared_2031_ = v_isSharedCheck_2035_;
goto v_resetjp_2029_;
}
else
{
lean_inc(v_a_2028_);
lean_dec(v___x_2015_);
v___x_2030_ = lean_box(0);
v_isShared_2031_ = v_isSharedCheck_2035_;
goto v_resetjp_2029_;
}
v_resetjp_2029_:
{
lean_object* v___x_2033_; 
if (v_isShared_2031_ == 0)
{
v___x_2033_ = v___x_2030_;
goto v_reusejp_2032_;
}
else
{
lean_object* v_reuseFailAlloc_2034_; 
v_reuseFailAlloc_2034_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2034_, 0, v_a_2028_);
v___x_2033_ = v_reuseFailAlloc_2034_;
goto v_reusejp_2032_;
}
v_reusejp_2032_:
{
return v___x_2033_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___boxed(lean_object* v___x_2037_, lean_object* v_as_2038_, lean_object* v_sz_2039_, lean_object* v_i_2040_, lean_object* v_b_2041_, lean_object* v___y_2042_, lean_object* v___y_2043_, lean_object* v___y_2044_, lean_object* v___y_2045_, lean_object* v___y_2046_){
_start:
{
size_t v_sz_boxed_2047_; size_t v_i_boxed_2048_; lean_object* v_res_2049_; 
v_sz_boxed_2047_ = lean_unbox_usize(v_sz_2039_);
lean_dec(v_sz_2039_);
v_i_boxed_2048_ = lean_unbox_usize(v_i_2040_);
lean_dec(v_i_2040_);
v_res_2049_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7(v___x_2037_, v_as_2038_, v_sz_boxed_2047_, v_i_boxed_2048_, v_b_2041_, v___y_2042_, v___y_2043_, v___y_2044_, v___y_2045_);
lean_dec(v___y_2045_);
lean_dec_ref(v___y_2044_);
lean_dec(v___y_2043_);
lean_dec_ref(v___y_2042_);
lean_dec_ref(v_as_2038_);
lean_dec_ref(v___x_2037_);
return v_res_2049_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___flat___closed__1(void){
_start:
{
lean_object* v___x_2052_; lean_object* v___x_2053_; lean_object* v___x_2054_; 
v___x_2052_ = lean_box(0);
v___x_2053_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___flat___closed__0));
v___x_2054_ = l_Lean_Expr_const___override(v___x_2053_, v___x_2052_);
return v___x_2054_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___flat(lean_object* v_name_2055_, lean_object* v_levelParams_2056_, lean_object* v_type_2057_, lean_object* v_params_2058_, uint8_t v_safe_2059_, lean_object* v_value_2060_, uint8_t v_recursive_2061_, lean_object* v_inlineAttr_x3f_2062_, lean_object* v_as_2063_, size_t v_i_2064_, size_t v_stop_2065_, lean_object* v_b_2066_){
_start:
{
uint8_t v___x_2067_; 
v___x_2067_ = lean_usize_dec_eq(v_i_2064_, v_stop_2065_);
if (v___x_2067_ == 0)
{
lean_object* v___x_2068_; lean_object* v___x_2069_; lean_object* v___x_2070_; lean_object* v_type_2071_; lean_object* v___y_2073_; lean_object* v___x_2077_; uint8_t v___x_2078_; 
v___x_2068_ = lean_array_uget_borrowed(v_as_2063_, v_i_2064_);
v___x_2069_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0);
v___x_2070_ = lean_array_get_borrowed(v___x_2069_, v_params_2058_, v___x_2068_);
v_type_2071_ = lean_ctor_get(v___x_2070_, 2);
v___x_2077_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___flat___closed__1, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___flat___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___flat___closed__1);
v___x_2078_ = lean_expr_eqv(v_type_2071_, v___x_2077_);
if (v___x_2078_ == 0)
{
v___y_2073_ = v_b_2066_;
goto v___jp_2072_;
}
else
{
lean_object* v___x_2079_; 
lean_inc(v___x_2068_);
v___x_2079_ = lean_array_push(v_b_2066_, v___x_2068_);
v___y_2073_ = v___x_2079_;
goto v___jp_2072_;
}
v___jp_2072_:
{
size_t v___x_2074_; size_t v___x_2075_; 
v___x_2074_ = ((size_t)1ULL);
v___x_2075_ = lean_usize_add(v_i_2064_, v___x_2074_);
v_i_2064_ = v___x_2075_;
v_b_2066_ = v___y_2073_;
goto _start;
}
}
else
{
return v_b_2066_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___flat___boxed(lean_object* v_name_2080_, lean_object* v_levelParams_2081_, lean_object* v_type_2082_, lean_object* v_params_2083_, lean_object* v_safe_2084_, lean_object* v_value_2085_, lean_object* v_recursive_2086_, lean_object* v_inlineAttr_x3f_2087_, lean_object* v_as_2088_, lean_object* v_i_2089_, lean_object* v_stop_2090_, lean_object* v_b_2091_){
_start:
{
uint8_t v_safe_boxed_2092_; uint8_t v_recursive_boxed_2093_; size_t v_i_boxed_2094_; size_t v_stop_boxed_2095_; lean_object* v_res_2096_; 
v_safe_boxed_2092_ = lean_unbox(v_safe_2084_);
v_recursive_boxed_2093_ = lean_unbox(v_recursive_2086_);
v_i_boxed_2094_ = lean_unbox_usize(v_i_2089_);
lean_dec(v_i_2089_);
v_stop_boxed_2095_ = lean_unbox_usize(v_stop_2090_);
lean_dec(v_stop_2090_);
v_res_2096_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___flat(v_name_2080_, v_levelParams_2081_, v_type_2082_, v_params_2083_, v_safe_boxed_2092_, v_value_2085_, v_recursive_boxed_2093_, v_inlineAttr_x3f_2087_, v_as_2088_, v_i_boxed_2094_, v_stop_boxed_2095_, v_b_2091_);
lean_dec_ref(v_as_2088_);
lean_dec(v_inlineAttr_x3f_2087_);
lean_dec_ref(v_value_2085_);
lean_dec_ref(v_params_2083_);
lean_dec_ref(v_type_2082_);
lean_dec(v_levelParams_2081_);
lean_dec(v_name_2080_);
return v_res_2096_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__4(void){
_start:
{
lean_object* v___x_2105_; lean_object* v___x_2106_; lean_object* v___x_2107_; lean_object* v___x_2108_; 
v___x_2105_ = lean_box(0);
v___x_2106_ = lean_unsigned_to_nat(2u);
v___x_2107_ = lean_mk_empty_array_with_capacity(v___x_2106_);
v___x_2108_ = lean_array_push(v___x_2107_, v___x_2105_);
return v___x_2108_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8(lean_object* v___x_2118_, lean_object* v_a_2119_, lean_object* v_a_2120_, lean_object* v_as_2121_, size_t v_sz_2122_, size_t v_i_2123_, lean_object* v_b_2124_, lean_object* v___y_2125_, lean_object* v___y_2126_, lean_object* v___y_2127_, lean_object* v___y_2128_){
_start:
{
uint8_t v___x_2130_; 
v___x_2130_ = lean_usize_dec_lt(v_i_2123_, v_sz_2122_);
if (v___x_2130_ == 0)
{
lean_object* v___x_2131_; 
lean_dec_ref(v_a_2120_);
v___x_2131_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2131_, 0, v_b_2124_);
return v___x_2131_;
}
else
{
lean_object* v___x_2132_; lean_object* v_a_2133_; lean_object* v___x_2134_; lean_object* v_fvarId_2135_; uint8_t v___x_2136_; lean_object* v___x_2137_; lean_object* v___x_2138_; lean_object* v___x_2139_; lean_object* v___x_2140_; lean_object* v___x_2141_; lean_object* v___x_2142_; lean_object* v___x_2143_; lean_object* v___x_2144_; lean_object* v___x_2145_; lean_object* v___x_2146_; lean_object* v___x_2147_; 
v___x_2132_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0);
v_a_2133_ = lean_array_uget_borrowed(v_as_2121_, v_i_2123_);
v___x_2134_ = lean_array_get_borrowed(v___x_2132_, v___x_2118_, v_a_2133_);
v_fvarId_2135_ = lean_ctor_get(v___x_2134_, 0);
v___x_2136_ = 0;
v___x_2137_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__3));
v___x_2138_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__0));
v___x_2139_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__2));
v___x_2140_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__3));
lean_inc(v_fvarId_2135_);
v___x_2141_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2141_, 0, v_fvarId_2135_);
v___x_2142_ = lean_unsigned_to_nat(2u);
v___x_2143_ = lean_mk_empty_array_with_capacity(v___x_2142_);
v___x_2144_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__4, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__4_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__4);
v___x_2145_ = lean_array_push(v___x_2144_, v___x_2141_);
v___x_2146_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_2146_, 0, v___x_2139_);
lean_ctor_set(v___x_2146_, 1, v___x_2140_);
lean_ctor_set(v___x_2146_, 2, v___x_2145_);
v___x_2147_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_2136_, v___x_2146_, v___x_2137_, v___y_2125_, v___y_2126_, v___y_2127_, v___y_2128_);
if (lean_obj_tag(v___x_2147_) == 0)
{
lean_object* v_a_2148_; lean_object* v_fvarId_2149_; lean_object* v_fvarId_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_2153_; lean_object* v___x_2154_; lean_object* v___x_2155_; lean_object* v___x_2156_; lean_object* v___x_2157_; lean_object* v___x_2158_; lean_object* v___x_2159_; lean_object* v___x_2160_; lean_object* v___x_2161_; size_t v___x_2162_; size_t v___x_2163_; 
v_a_2148_ = lean_ctor_get(v___x_2147_, 0);
lean_inc(v_a_2148_);
lean_dec_ref_known(v___x_2147_, 1);
v_fvarId_2149_ = lean_ctor_get(v_a_2119_, 0);
v_fvarId_2150_ = lean_ctor_get(v_a_2148_, 0);
v___x_2151_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__5));
v___x_2152_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__7));
lean_inc(v_fvarId_2149_);
v___x_2153_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_2153_, 0, v_fvarId_2149_);
lean_ctor_set(v___x_2153_, 1, v___x_2138_);
v___x_2154_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2154_, 0, v___x_2152_);
lean_ctor_set(v___x_2154_, 1, v___x_2138_);
lean_ctor_set(v___x_2154_, 2, v___x_2153_);
v___x_2155_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__8));
v___x_2156_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2156_, 0, v___x_2155_);
lean_ctor_set(v___x_2156_, 1, v___x_2138_);
lean_ctor_set(v___x_2156_, 2, v_b_2124_);
v___x_2157_ = lean_array_push(v___x_2143_, v___x_2154_);
v___x_2158_ = lean_array_push(v___x_2157_, v___x_2156_);
lean_inc(v_fvarId_2150_);
lean_inc_ref(v_a_2120_);
v___x_2159_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2159_, 0, v___x_2151_);
lean_ctor_set(v___x_2159_, 1, v_a_2120_);
lean_ctor_set(v___x_2159_, 2, v_fvarId_2150_);
lean_ctor_set(v___x_2159_, 3, v___x_2158_);
v___x_2160_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2160_, 0, v___x_2159_);
v___x_2161_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2161_, 0, v_a_2148_);
lean_ctor_set(v___x_2161_, 1, v___x_2160_);
v___x_2162_ = ((size_t)1ULL);
v___x_2163_ = lean_usize_add(v_i_2123_, v___x_2162_);
v_i_2123_ = v___x_2163_;
v_b_2124_ = v___x_2161_;
goto _start;
}
else
{
lean_object* v_a_2165_; lean_object* v___x_2167_; uint8_t v_isShared_2168_; uint8_t v_isSharedCheck_2172_; 
lean_dec_ref(v___x_2143_);
lean_dec_ref(v_b_2124_);
lean_dec_ref(v_a_2120_);
v_a_2165_ = lean_ctor_get(v___x_2147_, 0);
v_isSharedCheck_2172_ = !lean_is_exclusive(v___x_2147_);
if (v_isSharedCheck_2172_ == 0)
{
v___x_2167_ = v___x_2147_;
v_isShared_2168_ = v_isSharedCheck_2172_;
goto v_resetjp_2166_;
}
else
{
lean_inc(v_a_2165_);
lean_dec(v___x_2147_);
v___x_2167_ = lean_box(0);
v_isShared_2168_ = v_isSharedCheck_2172_;
goto v_resetjp_2166_;
}
v_resetjp_2166_:
{
lean_object* v___x_2170_; 
if (v_isShared_2168_ == 0)
{
v___x_2170_ = v___x_2167_;
goto v_reusejp_2169_;
}
else
{
lean_object* v_reuseFailAlloc_2171_; 
v_reuseFailAlloc_2171_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2171_, 0, v_a_2165_);
v___x_2170_ = v_reuseFailAlloc_2171_;
goto v_reusejp_2169_;
}
v_reusejp_2169_:
{
return v___x_2170_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___boxed(lean_object* v___x_2173_, lean_object* v_a_2174_, lean_object* v_a_2175_, lean_object* v_as_2176_, lean_object* v_sz_2177_, lean_object* v_i_2178_, lean_object* v_b_2179_, lean_object* v___y_2180_, lean_object* v___y_2181_, lean_object* v___y_2182_, lean_object* v___y_2183_, lean_object* v___y_2184_){
_start:
{
size_t v_sz_boxed_2185_; size_t v_i_boxed_2186_; lean_object* v_res_2187_; 
v_sz_boxed_2185_ = lean_unbox_usize(v_sz_2177_);
lean_dec(v_sz_2177_);
v_i_boxed_2186_ = lean_unbox_usize(v_i_2178_);
lean_dec(v_i_2178_);
v_res_2187_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8(v___x_2173_, v_a_2174_, v_a_2175_, v_as_2176_, v_sz_boxed_2185_, v_i_boxed_2186_, v_b_2179_, v___y_2180_, v___y_2181_, v___y_2182_, v___y_2183_);
lean_dec(v___y_2183_);
lean_dec_ref(v___y_2182_);
lean_dec(v___y_2181_);
lean_dec_ref(v___y_2180_);
lean_dec_ref(v_as_2176_);
lean_dec_ref(v_a_2174_);
lean_dec_ref(v___x_2173_);
return v_res_2187_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__4_spec__4(lean_object* v_a_2188_, lean_object* v_as_2189_, size_t v_i_2190_, size_t v_stop_2191_){
_start:
{
uint8_t v___x_2192_; 
v___x_2192_ = lean_usize_dec_eq(v_i_2190_, v_stop_2191_);
if (v___x_2192_ == 0)
{
lean_object* v___x_2193_; uint8_t v___x_2194_; 
v___x_2193_ = lean_array_uget_borrowed(v_as_2189_, v_i_2190_);
v___x_2194_ = lean_nat_dec_eq(v_a_2188_, v___x_2193_);
if (v___x_2194_ == 0)
{
size_t v___x_2195_; size_t v___x_2196_; 
v___x_2195_ = ((size_t)1ULL);
v___x_2196_ = lean_usize_add(v_i_2190_, v___x_2195_);
v_i_2190_ = v___x_2196_;
goto _start;
}
else
{
return v___x_2194_;
}
}
else
{
uint8_t v___x_2198_; 
v___x_2198_ = 0;
return v___x_2198_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__4_spec__4___boxed(lean_object* v_a_2199_, lean_object* v_as_2200_, lean_object* v_i_2201_, lean_object* v_stop_2202_){
_start:
{
size_t v_i_boxed_2203_; size_t v_stop_boxed_2204_; uint8_t v_res_2205_; lean_object* v_r_2206_; 
v_i_boxed_2203_ = lean_unbox_usize(v_i_2201_);
lean_dec(v_i_2201_);
v_stop_boxed_2204_ = lean_unbox_usize(v_stop_2202_);
lean_dec(v_stop_2202_);
v_res_2205_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__4_spec__4(v_a_2199_, v_as_2200_, v_i_boxed_2203_, v_stop_boxed_2204_);
lean_dec_ref(v_as_2200_);
lean_dec(v_a_2199_);
v_r_2206_ = lean_box(v_res_2205_);
return v_r_2206_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__4(lean_object* v_as_2207_, lean_object* v_a_2208_){
_start:
{
lean_object* v___x_2209_; lean_object* v___x_2210_; uint8_t v___x_2211_; 
v___x_2209_ = lean_unsigned_to_nat(0u);
v___x_2210_ = lean_array_get_size(v_as_2207_);
v___x_2211_ = lean_nat_dec_lt(v___x_2209_, v___x_2210_);
if (v___x_2211_ == 0)
{
return v___x_2211_;
}
else
{
size_t v___x_2212_; size_t v___x_2213_; uint8_t v___x_2214_; 
v___x_2212_ = ((size_t)0ULL);
v___x_2213_ = lean_usize_of_nat(v___x_2210_);
v___x_2214_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__4_spec__4(v_a_2208_, v_as_2207_, v___x_2212_, v___x_2213_);
return v___x_2214_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__4___boxed(lean_object* v_as_2215_, lean_object* v_a_2216_){
_start:
{
uint8_t v_res_2217_; lean_object* v_r_2218_; 
v_res_2217_ = l_Array_contains___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__4(v_as_2215_, v_a_2216_);
lean_dec(v_a_2216_);
lean_dec_ref(v_as_2215_);
v_r_2218_ = lean_box(v_res_2217_);
return v_r_2218_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__3(void){
_start:
{
lean_object* v___x_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; 
v___x_2225_ = lean_box(0);
v___x_2226_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__2));
v___x_2227_ = l_Lean_Expr_const___override(v___x_2226_, v___x_2225_);
return v___x_2227_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5(lean_object* v_a_2228_, lean_object* v___x_2229_, lean_object* v_as_2230_, size_t v_sz_2231_, size_t v_i_2232_, lean_object* v_b_2233_, lean_object* v___y_2234_, lean_object* v___y_2235_, lean_object* v___y_2236_, lean_object* v___y_2237_){
_start:
{
uint8_t v___x_2239_; 
v___x_2239_ = lean_usize_dec_lt(v_i_2232_, v_sz_2231_);
if (v___x_2239_ == 0)
{
lean_object* v___x_2240_; 
v___x_2240_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2240_, 0, v_b_2233_);
return v___x_2240_;
}
else
{
lean_object* v_snd_2241_; lean_object* v_snd_2242_; lean_object* v_fst_2243_; lean_object* v___x_2245_; uint8_t v_isShared_2246_; uint8_t v_isSharedCheck_2347_; 
v_snd_2241_ = lean_ctor_get(v_b_2233_, 1);
lean_inc(v_snd_2241_);
v_snd_2242_ = lean_ctor_get(v_snd_2241_, 1);
lean_inc(v_snd_2242_);
v_fst_2243_ = lean_ctor_get(v_b_2233_, 0);
v_isSharedCheck_2347_ = !lean_is_exclusive(v_b_2233_);
if (v_isSharedCheck_2347_ == 0)
{
lean_object* v_unused_2348_; 
v_unused_2348_ = lean_ctor_get(v_b_2233_, 1);
lean_dec(v_unused_2348_);
v___x_2245_ = v_b_2233_;
v_isShared_2246_ = v_isSharedCheck_2347_;
goto v_resetjp_2244_;
}
else
{
lean_inc(v_fst_2243_);
lean_dec(v_b_2233_);
v___x_2245_ = lean_box(0);
v_isShared_2246_ = v_isSharedCheck_2347_;
goto v_resetjp_2244_;
}
v_resetjp_2244_:
{
lean_object* v_fst_2247_; lean_object* v___x_2249_; uint8_t v_isShared_2250_; uint8_t v_isSharedCheck_2345_; 
v_fst_2247_ = lean_ctor_get(v_snd_2241_, 0);
v_isSharedCheck_2345_ = !lean_is_exclusive(v_snd_2241_);
if (v_isSharedCheck_2345_ == 0)
{
lean_object* v_unused_2346_; 
v_unused_2346_ = lean_ctor_get(v_snd_2241_, 1);
lean_dec(v_unused_2346_);
v___x_2249_ = v_snd_2241_;
v_isShared_2250_ = v_isSharedCheck_2345_;
goto v_resetjp_2248_;
}
else
{
lean_inc(v_fst_2247_);
lean_dec(v_snd_2241_);
v___x_2249_ = lean_box(0);
v_isShared_2250_ = v_isSharedCheck_2345_;
goto v_resetjp_2248_;
}
v_resetjp_2248_:
{
lean_object* v_next_2251_; lean_object* v_upperBound_2252_; 
v_next_2251_ = lean_ctor_get(v_snd_2242_, 0);
lean_inc(v_next_2251_);
v_upperBound_2252_ = lean_ctor_get(v_snd_2242_, 1);
if (lean_obj_tag(v_next_2251_) == 0)
{
goto v___jp_2253_;
}
else
{
lean_object* v_val_2261_; lean_object* v___x_2263_; uint8_t v_isShared_2264_; uint8_t v_isSharedCheck_2344_; 
v_val_2261_ = lean_ctor_get(v_next_2251_, 0);
v_isSharedCheck_2344_ = !lean_is_exclusive(v_next_2251_);
if (v_isSharedCheck_2344_ == 0)
{
v___x_2263_ = v_next_2251_;
v_isShared_2264_ = v_isSharedCheck_2344_;
goto v_resetjp_2262_;
}
else
{
lean_inc(v_val_2261_);
lean_dec(v_next_2251_);
v___x_2263_ = lean_box(0);
v_isShared_2264_ = v_isSharedCheck_2344_;
goto v_resetjp_2262_;
}
v_resetjp_2262_:
{
uint8_t v___x_2265_; 
v___x_2265_ = lean_nat_dec_lt(v_val_2261_, v_upperBound_2252_);
if (v___x_2265_ == 0)
{
lean_del_object(v___x_2263_);
lean_dec(v_val_2261_);
goto v___jp_2253_;
}
else
{
lean_object* v___x_2267_; uint8_t v_isShared_2268_; uint8_t v_isSharedCheck_2341_; 
lean_inc(v_upperBound_2252_);
lean_del_object(v___x_2249_);
lean_del_object(v___x_2245_);
v_isSharedCheck_2341_ = !lean_is_exclusive(v_snd_2242_);
if (v_isSharedCheck_2341_ == 0)
{
lean_object* v_unused_2342_; lean_object* v_unused_2343_; 
v_unused_2342_ = lean_ctor_get(v_snd_2242_, 1);
lean_dec(v_unused_2342_);
v_unused_2343_ = lean_ctor_get(v_snd_2242_, 0);
lean_dec(v_unused_2343_);
v___x_2267_ = v_snd_2242_;
v_isShared_2268_ = v_isSharedCheck_2341_;
goto v_resetjp_2266_;
}
else
{
lean_dec(v_snd_2242_);
v___x_2267_ = lean_box(0);
v_isShared_2268_ = v_isSharedCheck_2341_;
goto v_resetjp_2266_;
}
v_resetjp_2266_:
{
lean_object* v_a_2270_; lean_object* v_a_2274_; lean_object* v___x_2275_; lean_object* v___x_2276_; lean_object* v___x_2278_; 
v_a_2274_ = lean_array_uget_borrowed(v_as_2230_, v_i_2232_);
v___x_2275_ = lean_unsigned_to_nat(1u);
v___x_2276_ = lean_nat_add(v_val_2261_, v___x_2275_);
if (v_isShared_2264_ == 0)
{
lean_ctor_set(v___x_2263_, 0, v___x_2276_);
v___x_2278_ = v___x_2263_;
goto v_reusejp_2277_;
}
else
{
lean_object* v_reuseFailAlloc_2340_; 
v_reuseFailAlloc_2340_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2340_, 0, v___x_2276_);
v___x_2278_ = v_reuseFailAlloc_2340_;
goto v_reusejp_2277_;
}
v___jp_2269_:
{
size_t v___x_2271_; size_t v___x_2272_; 
v___x_2271_ = ((size_t)1ULL);
v___x_2272_ = lean_usize_add(v_i_2232_, v___x_2271_);
v_i_2232_ = v___x_2272_;
v_b_2233_ = v_a_2270_;
goto _start;
}
v_reusejp_2277_:
{
lean_object* v___x_2280_; 
if (v_isShared_2268_ == 0)
{
lean_ctor_set(v___x_2267_, 0, v___x_2278_);
v___x_2280_ = v___x_2267_;
goto v_reusejp_2279_;
}
else
{
lean_object* v_reuseFailAlloc_2339_; 
v_reuseFailAlloc_2339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2339_, 0, v___x_2278_);
lean_ctor_set(v_reuseFailAlloc_2339_, 1, v_upperBound_2252_);
v___x_2280_ = v_reuseFailAlloc_2339_;
goto v_reusejp_2279_;
}
v_reusejp_2279_:
{
uint8_t v___x_2281_; 
v___x_2281_ = l_Array_contains___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__4(v_a_2228_, v_val_2261_);
lean_dec(v_val_2261_);
if (v___x_2281_ == 0)
{
lean_object* v___x_2282_; lean_object* v___x_2283_; lean_object* v___x_2284_; 
lean_inc(v_a_2274_);
v___x_2282_ = lean_array_push(v_fst_2243_, v_a_2274_);
v___x_2283_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2283_, 0, v_fst_2247_);
lean_ctor_set(v___x_2283_, 1, v___x_2280_);
v___x_2284_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2284_, 0, v___x_2282_);
lean_ctor_set(v___x_2284_, 1, v___x_2283_);
v_a_2270_ = v___x_2284_;
goto v___jp_2269_;
}
else
{
lean_object* v_fvarId_2285_; lean_object* v_binderName_2286_; lean_object* v_type_2287_; uint8_t v___x_2288_; lean_object* v___x_2289_; uint8_t v___x_2290_; lean_object* v___x_2291_; lean_object* v___x_2292_; lean_object* v___x_2293_; lean_object* v___x_2294_; 
v_fvarId_2285_ = lean_ctor_get(v_a_2274_, 0);
v_binderName_2286_ = lean_ctor_get(v_a_2274_, 1);
v_type_2287_ = lean_ctor_get(v_a_2274_, 2);
v___x_2288_ = 0;
v___x_2289_ = lean_unsigned_to_nat(0u);
v___x_2290_ = lean_nat_dec_eq(v___x_2229_, v___x_2289_);
v___x_2291_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__1));
v___x_2292_ = lean_box(0);
v___x_2293_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__3);
lean_inc(v_binderName_2286_);
v___x_2294_ = l_Lean_Compiler_LCNF_mkParam(v___x_2288_, v_binderName_2286_, v___x_2293_, v___x_2290_, v___y_2234_, v___y_2235_, v___y_2236_, v___y_2237_);
if (lean_obj_tag(v___x_2294_) == 0)
{
lean_object* v_a_2295_; lean_object* v___x_2296_; lean_object* v___x_2297_; lean_object* v_lctx_2298_; lean_object* v_nextIdx_2299_; lean_object* v___x_2301_; uint8_t v_isShared_2302_; uint8_t v_isSharedCheck_2330_; 
v_a_2295_ = lean_ctor_get(v___x_2294_, 0);
lean_inc_n(v_a_2295_, 2);
lean_dec_ref_known(v___x_2294_, 1);
v___x_2296_ = lean_array_push(v_fst_2243_, v_a_2295_);
v___x_2297_ = lean_st_ref_take(v___y_2235_);
v_lctx_2298_ = lean_ctor_get(v___x_2297_, 0);
v_nextIdx_2299_ = lean_ctor_get(v___x_2297_, 1);
v_isSharedCheck_2330_ = !lean_is_exclusive(v___x_2297_);
if (v_isSharedCheck_2330_ == 0)
{
v___x_2301_ = v___x_2297_;
v_isShared_2302_ = v_isSharedCheck_2330_;
goto v_resetjp_2300_;
}
else
{
lean_inc(v_nextIdx_2299_);
lean_inc(v_lctx_2298_);
lean_dec(v___x_2297_);
v___x_2301_ = lean_box(0);
v_isShared_2302_ = v_isSharedCheck_2330_;
goto v_resetjp_2300_;
}
v_resetjp_2300_:
{
lean_object* v___x_2303_; lean_object* v___x_2305_; 
v___x_2303_ = l_Lean_Compiler_LCNF_LCtx_eraseParam(v___x_2288_, v_lctx_2298_, v_a_2274_);
if (v_isShared_2302_ == 0)
{
lean_ctor_set(v___x_2301_, 0, v___x_2303_);
v___x_2305_ = v___x_2301_;
goto v_reusejp_2304_;
}
else
{
lean_object* v_reuseFailAlloc_2329_; 
v_reuseFailAlloc_2329_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2329_, 0, v___x_2303_);
lean_ctor_set(v_reuseFailAlloc_2329_, 1, v_nextIdx_2299_);
v___x_2305_ = v_reuseFailAlloc_2329_;
goto v_reusejp_2304_;
}
v_reusejp_2304_:
{
lean_object* v___x_2306_; lean_object* v_fvarId_2307_; lean_object* v___x_2308_; lean_object* v___x_2309_; lean_object* v___x_2310_; lean_object* v___x_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; lean_object* v_lctx_2314_; lean_object* v_nextIdx_2315_; lean_object* v___x_2317_; uint8_t v_isShared_2318_; uint8_t v_isSharedCheck_2328_; 
v___x_2306_ = lean_st_ref_put(v___y_2235_, v___x_2305_);
v_fvarId_2307_ = lean_ctor_get(v_a_2295_, 0);
lean_inc(v_fvarId_2307_);
lean_dec(v_a_2295_);
v___x_2308_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2308_, 0, v_fvarId_2307_);
v___x_2309_ = lean_mk_empty_array_with_capacity(v___x_2275_);
v___x_2310_ = lean_array_push(v___x_2309_, v___x_2308_);
v___x_2311_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_2311_, 0, v___x_2291_);
lean_ctor_set(v___x_2311_, 1, v___x_2292_);
lean_ctor_set(v___x_2311_, 2, v___x_2310_);
lean_inc_ref(v_type_2287_);
lean_inc(v_binderName_2286_);
lean_inc(v_fvarId_2285_);
v___x_2312_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2312_, 0, v_fvarId_2285_);
lean_ctor_set(v___x_2312_, 1, v_binderName_2286_);
lean_ctor_set(v___x_2312_, 2, v_type_2287_);
lean_ctor_set(v___x_2312_, 3, v___x_2311_);
v___x_2313_ = lean_st_ref_take(v___y_2235_);
v_lctx_2314_ = lean_ctor_get(v___x_2313_, 0);
v_nextIdx_2315_ = lean_ctor_get(v___x_2313_, 1);
v_isSharedCheck_2328_ = !lean_is_exclusive(v___x_2313_);
if (v_isSharedCheck_2328_ == 0)
{
v___x_2317_ = v___x_2313_;
v_isShared_2318_ = v_isSharedCheck_2328_;
goto v_resetjp_2316_;
}
else
{
lean_inc(v_nextIdx_2315_);
lean_inc(v_lctx_2314_);
lean_dec(v___x_2313_);
v___x_2317_ = lean_box(0);
v_isShared_2318_ = v_isSharedCheck_2328_;
goto v_resetjp_2316_;
}
v_resetjp_2316_:
{
lean_object* v___x_2319_; lean_object* v___x_2321_; 
lean_inc_ref(v___x_2312_);
v___x_2319_ = l_Lean_Compiler_LCNF_LCtx_addLetDecl(v___x_2288_, v_lctx_2314_, v___x_2312_);
if (v_isShared_2318_ == 0)
{
lean_ctor_set(v___x_2317_, 0, v___x_2319_);
v___x_2321_ = v___x_2317_;
goto v_reusejp_2320_;
}
else
{
lean_object* v_reuseFailAlloc_2327_; 
v_reuseFailAlloc_2327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2327_, 0, v___x_2319_);
lean_ctor_set(v_reuseFailAlloc_2327_, 1, v_nextIdx_2315_);
v___x_2321_ = v_reuseFailAlloc_2327_;
goto v_reusejp_2320_;
}
v_reusejp_2320_:
{
lean_object* v___x_2322_; lean_object* v___x_2323_; lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v___x_2326_; 
v___x_2322_ = lean_st_ref_put(v___y_2235_, v___x_2321_);
v___x_2323_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2323_, 0, v___x_2312_);
v___x_2324_ = lean_array_push(v_fst_2247_, v___x_2323_);
v___x_2325_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2325_, 0, v___x_2324_);
lean_ctor_set(v___x_2325_, 1, v___x_2280_);
v___x_2326_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2326_, 0, v___x_2296_);
lean_ctor_set(v___x_2326_, 1, v___x_2325_);
v_a_2270_ = v___x_2326_;
goto v___jp_2269_;
}
}
}
}
}
else
{
lean_object* v_a_2331_; lean_object* v___x_2333_; uint8_t v_isShared_2334_; uint8_t v_isSharedCheck_2338_; 
lean_dec_ref(v___x_2280_);
lean_dec(v_fst_2247_);
lean_dec(v_fst_2243_);
v_a_2331_ = lean_ctor_get(v___x_2294_, 0);
v_isSharedCheck_2338_ = !lean_is_exclusive(v___x_2294_);
if (v_isSharedCheck_2338_ == 0)
{
v___x_2333_ = v___x_2294_;
v_isShared_2334_ = v_isSharedCheck_2338_;
goto v_resetjp_2332_;
}
else
{
lean_inc(v_a_2331_);
lean_dec(v___x_2294_);
v___x_2333_ = lean_box(0);
v_isShared_2334_ = v_isSharedCheck_2338_;
goto v_resetjp_2332_;
}
v_resetjp_2332_:
{
lean_object* v___x_2336_; 
if (v_isShared_2334_ == 0)
{
v___x_2336_ = v___x_2333_;
goto v_reusejp_2335_;
}
else
{
lean_object* v_reuseFailAlloc_2337_; 
v_reuseFailAlloc_2337_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2337_, 0, v_a_2331_);
v___x_2336_ = v_reuseFailAlloc_2337_;
goto v_reusejp_2335_;
}
v_reusejp_2335_:
{
return v___x_2336_;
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
v___jp_2253_:
{
lean_object* v___x_2255_; 
if (v_isShared_2250_ == 0)
{
v___x_2255_ = v___x_2249_;
goto v_reusejp_2254_;
}
else
{
lean_object* v_reuseFailAlloc_2260_; 
v_reuseFailAlloc_2260_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2260_, 0, v_fst_2247_);
lean_ctor_set(v_reuseFailAlloc_2260_, 1, v_snd_2242_);
v___x_2255_ = v_reuseFailAlloc_2260_;
goto v_reusejp_2254_;
}
v_reusejp_2254_:
{
lean_object* v___x_2257_; 
if (v_isShared_2246_ == 0)
{
lean_ctor_set(v___x_2245_, 1, v___x_2255_);
v___x_2257_ = v___x_2245_;
goto v_reusejp_2256_;
}
else
{
lean_object* v_reuseFailAlloc_2259_; 
v_reuseFailAlloc_2259_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2259_, 0, v_fst_2243_);
lean_ctor_set(v_reuseFailAlloc_2259_, 1, v___x_2255_);
v___x_2257_ = v_reuseFailAlloc_2259_;
goto v_reusejp_2256_;
}
v_reusejp_2256_:
{
lean_object* v___x_2258_; 
v___x_2258_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2258_, 0, v___x_2257_);
return v___x_2258_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___boxed(lean_object* v_a_2349_, lean_object* v___x_2350_, lean_object* v_as_2351_, lean_object* v_sz_2352_, lean_object* v_i_2353_, lean_object* v_b_2354_, lean_object* v___y_2355_, lean_object* v___y_2356_, lean_object* v___y_2357_, lean_object* v___y_2358_, lean_object* v___y_2359_){
_start:
{
size_t v_sz_boxed_2360_; size_t v_i_boxed_2361_; lean_object* v_res_2362_; 
v_sz_boxed_2360_ = lean_unbox_usize(v_sz_2352_);
lean_dec(v_sz_2352_);
v_i_boxed_2361_ = lean_unbox_usize(v_i_2353_);
lean_dec(v_i_2353_);
v_res_2362_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5(v_a_2349_, v___x_2350_, v_as_2351_, v_sz_boxed_2360_, v_i_boxed_2361_, v_b_2354_, v___y_2355_, v___y_2356_, v___y_2357_, v___y_2358_);
lean_dec(v___y_2358_);
lean_dec_ref(v___y_2357_);
lean_dec(v___y_2356_);
lean_dec_ref(v___y_2355_);
lean_dec_ref(v_as_2351_);
lean_dec(v___x_2350_);
lean_dec_ref(v_a_2349_);
return v_res_2362_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__10(lean_object* v_a_2363_, lean_object* v_a_2364_){
_start:
{
if (lean_obj_tag(v_a_2363_) == 0)
{
lean_object* v___x_2365_; 
v___x_2365_ = l_List_reverse___redArg(v_a_2364_);
return v___x_2365_;
}
else
{
lean_object* v_head_2366_; lean_object* v_tail_2367_; lean_object* v___x_2369_; uint8_t v_isShared_2370_; uint8_t v_isSharedCheck_2376_; 
v_head_2366_ = lean_ctor_get(v_a_2363_, 0);
v_tail_2367_ = lean_ctor_get(v_a_2363_, 1);
v_isSharedCheck_2376_ = !lean_is_exclusive(v_a_2363_);
if (v_isSharedCheck_2376_ == 0)
{
v___x_2369_ = v_a_2363_;
v_isShared_2370_ = v_isSharedCheck_2376_;
goto v_resetjp_2368_;
}
else
{
lean_inc(v_tail_2367_);
lean_inc(v_head_2366_);
lean_dec(v_a_2363_);
v___x_2369_ = lean_box(0);
v_isShared_2370_ = v_isSharedCheck_2376_;
goto v_resetjp_2368_;
}
v_resetjp_2368_:
{
lean_object* v___x_2371_; lean_object* v___x_2373_; 
v___x_2371_ = l_Lean_MessageData_ofName(v_head_2366_);
if (v_isShared_2370_ == 0)
{
lean_ctor_set(v___x_2369_, 1, v_a_2364_);
lean_ctor_set(v___x_2369_, 0, v___x_2371_);
v___x_2373_ = v___x_2369_;
goto v_reusejp_2372_;
}
else
{
lean_object* v_reuseFailAlloc_2375_; 
v_reuseFailAlloc_2375_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2375_, 0, v___x_2371_);
lean_ctor_set(v_reuseFailAlloc_2375_, 1, v_a_2364_);
v___x_2373_ = v_reuseFailAlloc_2375_;
goto v_reusejp_2372_;
}
v_reusejp_2372_:
{
v_a_2363_ = v_tail_2367_;
v_a_2364_ = v___x_2373_;
goto _start;
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__17(lean_object* v___x_2377_, uint8_t v___x_2378_, lean_object* v___x_2379_, lean_object* v_as_2380_, size_t v_i_2381_, size_t v_stop_2382_){
_start:
{
uint8_t v___x_2383_; 
v___x_2383_ = lean_usize_dec_eq(v_i_2381_, v_stop_2382_);
if (v___x_2383_ == 0)
{
lean_object* v___x_2384_; lean_object* v_fst_2385_; uint8_t v___x_2386_; uint8_t v___y_2388_; lean_object* v___x_2392_; uint8_t v___x_2393_; 
v___x_2384_ = lean_array_uget_borrowed(v_as_2380_, v_i_2381_);
v_fst_2385_ = lean_ctor_get(v___x_2384_, 0);
v___x_2386_ = 1;
v___x_2392_ = lean_array_get_size(v_fst_2385_);
v___x_2393_ = lean_nat_dec_eq(v___x_2392_, v___x_2377_);
if (v___x_2393_ == 0)
{
v___y_2388_ = v___x_2378_;
goto v___jp_2387_;
}
else
{
lean_object* v___x_2394_; uint8_t v___x_2395_; 
v___x_2394_ = lean_unsigned_to_nat(0u);
v___x_2395_ = lean_nat_dec_eq(v___x_2379_, v___x_2394_);
v___y_2388_ = v___x_2395_;
goto v___jp_2387_;
}
v___jp_2387_:
{
if (v___y_2388_ == 0)
{
size_t v___x_2389_; size_t v___x_2390_; 
v___x_2389_ = ((size_t)1ULL);
v___x_2390_ = lean_usize_add(v_i_2381_, v___x_2389_);
v_i_2381_ = v___x_2390_;
goto _start;
}
else
{
return v___x_2386_;
}
}
}
else
{
uint8_t v___x_2396_; 
v___x_2396_ = 0;
return v___x_2396_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__17___boxed(lean_object* v___x_2397_, lean_object* v___x_2398_, lean_object* v___x_2399_, lean_object* v_as_2400_, lean_object* v_i_2401_, lean_object* v_stop_2402_){
_start:
{
uint8_t v___x_35043__boxed_2403_; size_t v_i_boxed_2404_; size_t v_stop_boxed_2405_; uint8_t v_res_2406_; lean_object* v_r_2407_; 
v___x_35043__boxed_2403_ = lean_unbox(v___x_2398_);
v_i_boxed_2404_ = lean_unbox_usize(v_i_2401_);
lean_dec(v_i_2401_);
v_stop_boxed_2405_ = lean_unbox_usize(v_stop_2402_);
lean_dec(v_stop_2402_);
v_res_2406_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__17(v___x_2397_, v___x_35043__boxed_2403_, v___x_2399_, v_as_2400_, v_i_boxed_2404_, v_stop_boxed_2405_);
lean_dec_ref(v_as_2400_);
lean_dec(v___x_2399_);
lean_dec(v___x_2397_);
v_r_2407_ = lean_box(v_res_2406_);
return v_r_2407_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__2(lean_object* v_x_2408_, lean_object* v___x_2409_, uint8_t v___y_2410_, lean_object* v___x_2411_, lean_object* v_as_2412_, size_t v_i_2413_, size_t v_stop_2414_){
_start:
{
uint8_t v___x_2415_; 
v___x_2415_ = lean_usize_dec_eq(v_i_2413_, v_stop_2414_);
if (v___x_2415_ == 0)
{
lean_object* v___x_2416_; lean_object* v_fst_2417_; lean_object* v___x_2418_; lean_object* v___x_2419_; lean_object* v_fvarId_2420_; uint8_t v___x_2421_; uint8_t v___y_2423_; lean_object* v___x_2427_; lean_object* v___x_2428_; lean_object* v___x_2429_; uint8_t v___x_2430_; 
v___x_2416_ = lean_array_uget_borrowed(v_as_2412_, v_i_2413_);
v_fst_2417_ = lean_ctor_get(v___x_2416_, 0);
v___x_2418_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0);
v___x_2419_ = lean_array_get_borrowed(v___x_2418_, v___x_2409_, v_x_2408_);
v_fvarId_2420_ = lean_ctor_get(v___x_2419_, 0);
v___x_2421_ = 1;
v___x_2427_ = lean_box(0);
v___x_2428_ = lean_array_get_borrowed(v___x_2427_, v_fst_2417_, v_x_2408_);
lean_inc(v_fvarId_2420_);
v___x_2429_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2429_, 0, v_fvarId_2420_);
v___x_2430_ = l_Lean_Compiler_LCNF_instBEqArg_beq___redArg(v___x_2428_, v___x_2429_);
lean_dec_ref_known(v___x_2429_, 1);
if (v___x_2430_ == 0)
{
v___y_2423_ = v___y_2410_;
goto v___jp_2422_;
}
else
{
lean_object* v___x_2431_; uint8_t v___x_2432_; 
v___x_2431_ = lean_unsigned_to_nat(0u);
v___x_2432_ = lean_nat_dec_eq(v___x_2411_, v___x_2431_);
v___y_2423_ = v___x_2432_;
goto v___jp_2422_;
}
v___jp_2422_:
{
if (v___y_2423_ == 0)
{
size_t v___x_2424_; size_t v___x_2425_; 
v___x_2424_ = ((size_t)1ULL);
v___x_2425_ = lean_usize_add(v_i_2413_, v___x_2424_);
v_i_2413_ = v___x_2425_;
goto _start;
}
else
{
return v___x_2421_;
}
}
}
else
{
uint8_t v___x_2433_; 
v___x_2433_ = 0;
return v___x_2433_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__2___boxed(lean_object* v_x_2434_, lean_object* v___x_2435_, lean_object* v___y_2436_, lean_object* v___x_2437_, lean_object* v_as_2438_, lean_object* v_i_2439_, lean_object* v_stop_2440_){
_start:
{
uint8_t v___y_35080__boxed_2441_; size_t v_i_boxed_2442_; size_t v_stop_boxed_2443_; uint8_t v_res_2444_; lean_object* v_r_2445_; 
v___y_35080__boxed_2441_ = lean_unbox(v___y_2436_);
v_i_boxed_2442_ = lean_unbox_usize(v_i_2439_);
lean_dec(v_i_2439_);
v_stop_boxed_2443_ = lean_unbox_usize(v_stop_2440_);
lean_dec(v_stop_2440_);
v_res_2444_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__2(v_x_2434_, v___x_2435_, v___y_35080__boxed_2441_, v___x_2437_, v_as_2438_, v_i_boxed_2442_, v_stop_boxed_2443_);
lean_dec_ref(v_as_2438_);
lean_dec(v___x_2437_);
lean_dec_ref(v___x_2435_);
lean_dec(v_x_2434_);
v_r_2445_ = lean_box(v_res_2444_);
return v_r_2445_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__3(lean_object* v___x_2446_, uint8_t v___y_2447_, lean_object* v___x_2448_, lean_object* v___x_2449_, lean_object* v___x_2450_, lean_object* v_as_2451_, size_t v_i_2452_, size_t v_stop_2453_){
_start:
{
uint8_t v___x_2454_; 
v___x_2454_ = lean_usize_dec_eq(v_i_2452_, v_stop_2453_);
if (v___x_2454_ == 0)
{
lean_object* v___x_2459_; uint8_t v___x_2460_; 
v___x_2459_ = lean_unsigned_to_nat(0u);
v___x_2460_ = lean_nat_dec_lt(v___x_2459_, v___x_2450_);
if (v___x_2460_ == 0)
{
goto v___jp_2455_;
}
else
{
lean_object* v___x_2461_; lean_object* v___y_2463_; lean_object* v___x_2468_; uint8_t v___x_2469_; 
v___x_2461_ = lean_array_uget_borrowed(v_as_2451_, v_i_2452_);
v___x_2468_ = lean_array_get_size(v___x_2449_);
v___x_2469_ = lean_nat_dec_le(v___x_2450_, v___x_2468_);
if (v___x_2469_ == 0)
{
v___y_2463_ = v___x_2468_;
goto v___jp_2462_;
}
else
{
lean_inc(v___x_2450_);
v___y_2463_ = v___x_2450_;
goto v___jp_2462_;
}
v___jp_2462_:
{
uint8_t v___x_2464_; 
v___x_2464_ = lean_nat_dec_lt(v___x_2459_, v___y_2463_);
if (v___x_2464_ == 0)
{
lean_dec(v___y_2463_);
goto v___jp_2455_;
}
else
{
size_t v___x_2465_; size_t v___x_2466_; uint8_t v___x_2467_; 
v___x_2465_ = ((size_t)0ULL);
v___x_2466_ = lean_usize_of_nat(v___y_2463_);
lean_dec(v___y_2463_);
v___x_2467_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__2(v___x_2461_, v___x_2446_, v___y_2447_, v___x_2448_, v___x_2449_, v___x_2465_, v___x_2466_);
if (v___x_2467_ == 0)
{
goto v___jp_2455_;
}
else
{
lean_dec(v___x_2450_);
return v___x_2460_;
}
}
}
}
v___jp_2455_:
{
size_t v___x_2456_; size_t v___x_2457_; 
v___x_2456_ = ((size_t)1ULL);
v___x_2457_ = lean_usize_add(v_i_2452_, v___x_2456_);
v_i_2452_ = v___x_2457_;
goto _start;
}
}
else
{
uint8_t v___x_2470_; 
lean_dec(v___x_2450_);
v___x_2470_ = 0;
return v___x_2470_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__3___boxed(lean_object* v___x_2471_, lean_object* v___y_2472_, lean_object* v___x_2473_, lean_object* v___x_2474_, lean_object* v___x_2475_, lean_object* v_as_2476_, lean_object* v_i_2477_, lean_object* v_stop_2478_){
_start:
{
uint8_t v___y_35128__boxed_2479_; size_t v_i_boxed_2480_; size_t v_stop_boxed_2481_; uint8_t v_res_2482_; lean_object* v_r_2483_; 
v___y_35128__boxed_2479_ = lean_unbox(v___y_2472_);
v_i_boxed_2480_ = lean_unbox_usize(v_i_2477_);
lean_dec(v_i_2477_);
v_stop_boxed_2481_ = lean_unbox_usize(v_stop_2478_);
lean_dec(v_stop_2478_);
v_res_2482_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__3(v___x_2471_, v___y_35128__boxed_2479_, v___x_2473_, v___x_2474_, v___x_2475_, v_as_2476_, v_i_boxed_2480_, v_stop_boxed_2481_);
lean_dec_ref(v_as_2476_);
lean_dec_ref(v___x_2474_);
lean_dec(v___x_2473_);
lean_dec_ref(v___x_2471_);
v_r_2483_ = lean_box(v_res_2482_);
return v_r_2483_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__6(size_t v_sz_2484_, size_t v_i_2485_, lean_object* v_bs_2486_){
_start:
{
uint8_t v___x_2487_; 
v___x_2487_ = lean_usize_dec_lt(v_i_2485_, v_sz_2484_);
if (v___x_2487_ == 0)
{
return v_bs_2486_;
}
else
{
lean_object* v_v_2488_; lean_object* v_fvarId_2489_; lean_object* v___x_2490_; lean_object* v_bs_x27_2491_; lean_object* v___x_2492_; size_t v___x_2493_; size_t v___x_2494_; lean_object* v___x_2495_; 
v_v_2488_ = lean_array_uget_borrowed(v_bs_2486_, v_i_2485_);
v_fvarId_2489_ = lean_ctor_get(v_v_2488_, 0);
lean_inc(v_fvarId_2489_);
v___x_2490_ = lean_unsigned_to_nat(0u);
v_bs_x27_2491_ = lean_array_uset(v_bs_2486_, v_i_2485_, v___x_2490_);
v___x_2492_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2492_, 0, v_fvarId_2489_);
v___x_2493_ = ((size_t)1ULL);
v___x_2494_ = lean_usize_add(v_i_2485_, v___x_2493_);
v___x_2495_ = lean_array_uset(v_bs_x27_2491_, v_i_2485_, v___x_2492_);
v_i_2485_ = v___x_2494_;
v_bs_2486_ = v___x_2495_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__6___boxed(lean_object* v_sz_2497_, lean_object* v_i_2498_, lean_object* v_bs_2499_){
_start:
{
size_t v_sz_boxed_2500_; size_t v_i_boxed_2501_; lean_object* v_res_2502_; 
v_sz_boxed_2500_ = lean_unbox_usize(v_sz_2497_);
lean_dec(v_sz_2497_);
v_i_boxed_2501_ = lean_unbox_usize(v_i_2498_);
lean_dec(v_i_2498_);
v_res_2502_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__6(v_sz_boxed_2500_, v_i_boxed_2501_, v_bs_2499_);
return v_res_2502_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__9(lean_object* v___x_2503_, size_t v_sz_2504_, size_t v_i_2505_, lean_object* v_bs_2506_){
_start:
{
uint8_t v___x_2507_; 
v___x_2507_ = lean_usize_dec_lt(v_i_2505_, v_sz_2504_);
if (v___x_2507_ == 0)
{
return v_bs_2506_;
}
else
{
lean_object* v___x_2508_; lean_object* v_v_2509_; lean_object* v___x_2510_; lean_object* v_binderName_2511_; lean_object* v___x_2512_; lean_object* v_bs_x27_2513_; size_t v___x_2514_; size_t v___x_2515_; lean_object* v___x_2516_; 
v___x_2508_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0);
v_v_2509_ = lean_array_uget_borrowed(v_bs_2506_, v_i_2505_);
v___x_2510_ = lean_array_get_borrowed(v___x_2508_, v___x_2503_, v_v_2509_);
v_binderName_2511_ = lean_ctor_get(v___x_2510_, 1);
v___x_2512_ = lean_unsigned_to_nat(0u);
v_bs_x27_2513_ = lean_array_uset(v_bs_2506_, v_i_2505_, v___x_2512_);
v___x_2514_ = ((size_t)1ULL);
v___x_2515_ = lean_usize_add(v_i_2505_, v___x_2514_);
lean_inc(v_binderName_2511_);
v___x_2516_ = lean_array_uset(v_bs_x27_2513_, v_i_2505_, v_binderName_2511_);
v_i_2505_ = v___x_2515_;
v_bs_2506_ = v___x_2516_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__9___boxed(lean_object* v___x_2518_, lean_object* v_sz_2519_, lean_object* v_i_2520_, lean_object* v_bs_2521_){
_start:
{
size_t v_sz_boxed_2522_; size_t v_i_boxed_2523_; lean_object* v_res_2524_; 
v_sz_boxed_2522_ = lean_unbox_usize(v_sz_2519_);
lean_dec(v_sz_2519_);
v_i_boxed_2523_ = lean_unbox_usize(v_i_2520_);
lean_dec(v_i_2520_);
v_res_2524_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__9(v___x_2518_, v_sz_boxed_2522_, v_i_boxed_2523_, v_bs_2521_);
lean_dec_ref(v___x_2518_);
return v_res_2524_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15___lam__0(uint8_t v___y_2525_, uint8_t v___x_2526_, uint8_t v_____do__lift_2527_, lean_object* v___y_2528_, lean_object* v___y_2529_, lean_object* v___y_2530_, lean_object* v___y_2531_){
_start:
{
if (v_____do__lift_2527_ == 0)
{
lean_object* v___x_2533_; lean_object* v___x_2534_; 
v___x_2533_ = lean_box(v___y_2525_);
v___x_2534_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2534_, 0, v___x_2533_);
return v___x_2534_;
}
else
{
lean_object* v___x_2535_; lean_object* v___x_2536_; 
v___x_2535_ = lean_box(v___x_2526_);
v___x_2536_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2536_, 0, v___x_2535_);
return v___x_2536_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15___lam__0___boxed(lean_object* v___y_2537_, lean_object* v___x_2538_, lean_object* v_____do__lift_2539_, lean_object* v___y_2540_, lean_object* v___y_2541_, lean_object* v___y_2542_, lean_object* v___y_2543_, lean_object* v___y_2544_){
_start:
{
uint8_t v___y_35210__boxed_2545_; uint8_t v___x_35211__boxed_2546_; uint8_t v_____do__lift_35212__boxed_2547_; lean_object* v_res_2548_; 
v___y_35210__boxed_2545_ = lean_unbox(v___y_2537_);
v___x_35211__boxed_2546_ = lean_unbox(v___x_2538_);
v_____do__lift_35212__boxed_2547_ = lean_unbox(v_____do__lift_2539_);
v_res_2548_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15___lam__0(v___y_35210__boxed_2545_, v___x_35211__boxed_2546_, v_____do__lift_35212__boxed_2547_, v___y_2540_, v___y_2541_, v___y_2542_, v___y_2543_);
lean_dec(v___y_2543_);
lean_dec_ref(v___y_2542_);
lean_dec(v___y_2541_);
lean_dec_ref(v___y_2540_);
return v_res_2548_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__14(lean_object* v_a_2549_, lean_object* v___y_2550_, uint8_t v___y_2551_, lean_object* v___x_2552_, lean_object* v_as_2553_, size_t v_i_2554_, size_t v_stop_2555_, lean_object* v___y_2556_, lean_object* v___y_2557_, lean_object* v___y_2558_, lean_object* v___y_2559_){
_start:
{
uint8_t v___x_2561_; 
v___x_2561_ = lean_usize_dec_eq(v_i_2554_, v_stop_2555_);
if (v___x_2561_ == 0)
{
lean_object* v___x_2562_; lean_object* v_fst_2563_; lean_object* v_snd_2564_; lean_object* v___x_2565_; uint8_t v___x_2566_; uint8_t v___x_2567_; uint8_t v_a_2569_; lean_object* v___x_2575_; lean_object* v___x_2576_; lean_object* v___x_2577_; 
v___x_2562_ = lean_array_uget_borrowed(v_as_2553_, v_i_2554_);
v_fst_2563_ = lean_ctor_get(v___x_2562_, 0);
v_snd_2564_ = lean_ctor_get(v___x_2562_, 1);
v___x_2565_ = lean_unsigned_to_nat(0u);
v___x_2566_ = lean_nat_dec_eq(v___x_2552_, v___x_2565_);
v___x_2567_ = 1;
v___x_2575_ = lean_box(0);
v___x_2576_ = lean_array_get_borrowed(v___x_2575_, v_fst_2563_, v_a_2549_);
lean_inc(v___x_2576_);
v___x_2577_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg(v___y_2550_, v_snd_2564_, v___x_2576_, v___y_2556_, v___y_2557_, v___y_2558_, v___y_2559_);
if (lean_obj_tag(v___x_2577_) == 0)
{
lean_object* v_a_2578_; uint8_t v___x_2579_; 
v_a_2578_ = lean_ctor_get(v___x_2577_, 0);
lean_inc(v_a_2578_);
lean_dec_ref_known(v___x_2577_, 1);
v___x_2579_ = lean_unbox(v_a_2578_);
lean_dec(v_a_2578_);
if (v___x_2579_ == 0)
{
v_a_2569_ = v___y_2551_;
goto v___jp_2568_;
}
else
{
v_a_2569_ = v___x_2566_;
goto v___jp_2568_;
}
}
else
{
return v___x_2577_;
}
v___jp_2568_:
{
if (v_a_2569_ == 0)
{
size_t v___x_2570_; size_t v___x_2571_; 
v___x_2570_ = ((size_t)1ULL);
v___x_2571_ = lean_usize_add(v_i_2554_, v___x_2570_);
v_i_2554_ = v___x_2571_;
goto _start;
}
else
{
lean_object* v___x_2573_; lean_object* v___x_2574_; 
v___x_2573_ = lean_box(v___x_2567_);
v___x_2574_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2574_, 0, v___x_2573_);
return v___x_2574_;
}
}
}
else
{
uint8_t v___x_2580_; lean_object* v___x_2581_; lean_object* v___x_2582_; 
v___x_2580_ = 0;
v___x_2581_ = lean_box(v___x_2580_);
v___x_2582_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2582_, 0, v___x_2581_);
return v___x_2582_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__14___boxed(lean_object* v_a_2583_, lean_object* v___y_2584_, lean_object* v___y_2585_, lean_object* v___x_2586_, lean_object* v_as_2587_, lean_object* v_i_2588_, lean_object* v_stop_2589_, lean_object* v___y_2590_, lean_object* v___y_2591_, lean_object* v___y_2592_, lean_object* v___y_2593_, lean_object* v___y_2594_){
_start:
{
uint8_t v___y_35243__boxed_2595_; size_t v_i_boxed_2596_; size_t v_stop_boxed_2597_; lean_object* v_res_2598_; 
v___y_35243__boxed_2595_ = lean_unbox(v___y_2585_);
v_i_boxed_2596_ = lean_unbox_usize(v_i_2588_);
lean_dec(v_i_2588_);
v_stop_boxed_2597_ = lean_unbox_usize(v_stop_2589_);
lean_dec(v_stop_2589_);
v_res_2598_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__14(v_a_2583_, v___y_2584_, v___y_35243__boxed_2595_, v___x_2586_, v_as_2587_, v_i_boxed_2596_, v_stop_boxed_2597_, v___y_2590_, v___y_2591_, v___y_2592_, v___y_2593_);
lean_dec(v___y_2593_);
lean_dec_ref(v___y_2592_);
lean_dec(v___y_2591_);
lean_dec_ref(v___y_2590_);
lean_dec_ref(v_as_2587_);
lean_dec(v___x_2586_);
lean_dec_ref(v___y_2584_);
lean_dec(v_a_2583_);
return v_res_2598_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15_spec__16(uint8_t v___y_2599_, lean_object* v___y_2600_, lean_object* v___x_2601_, lean_object* v___x_2602_, lean_object* v___x_2603_, lean_object* v_as_2604_, size_t v_i_2605_, size_t v_stop_2606_, lean_object* v_b_2607_, lean_object* v___y_2608_, lean_object* v___y_2609_, lean_object* v___y_2610_, lean_object* v___y_2611_){
_start:
{
uint8_t v___x_2613_; 
v___x_2613_ = lean_usize_dec_eq(v_i_2605_, v_stop_2606_);
if (v___x_2613_ == 0)
{
lean_object* v_a_2615_; lean_object* v___x_2619_; uint8_t v___x_2620_; lean_object* v___x_2621_; uint8_t v_a_2623_; lean_object* v___y_2626_; uint8_t v___x_2637_; 
v___x_2619_ = lean_unsigned_to_nat(0u);
v___x_2620_ = lean_nat_dec_eq(v___x_2601_, v___x_2619_);
v___x_2621_ = lean_array_uget_borrowed(v_as_2604_, v_i_2605_);
v___x_2637_ = lean_nat_dec_lt(v___x_2619_, v___x_2603_);
if (v___x_2637_ == 0)
{
lean_object* v___x_2638_; 
v___x_2638_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15___lam__0(v___y_2599_, v___x_2620_, v___x_2637_, v___y_2608_, v___y_2609_, v___y_2610_, v___y_2611_);
v___y_2626_ = v___x_2638_;
goto v___jp_2625_;
}
else
{
lean_object* v___y_2640_; lean_object* v___x_2656_; uint8_t v___x_2657_; 
v___x_2656_ = lean_array_get_size(v___x_2602_);
v___x_2657_ = lean_nat_dec_le(v___x_2603_, v___x_2656_);
if (v___x_2657_ == 0)
{
v___y_2640_ = v___x_2656_;
goto v___jp_2639_;
}
else
{
lean_inc(v___x_2603_);
v___y_2640_ = v___x_2603_;
goto v___jp_2639_;
}
v___jp_2639_:
{
uint8_t v___x_2641_; 
v___x_2641_ = lean_nat_dec_lt(v___x_2619_, v___y_2640_);
if (v___x_2641_ == 0)
{
lean_dec(v___y_2640_);
v_a_2623_ = v___y_2599_;
goto v___jp_2622_;
}
else
{
size_t v___x_2642_; size_t v___x_2643_; lean_object* v___x_2644_; 
v___x_2642_ = ((size_t)0ULL);
v___x_2643_ = lean_usize_of_nat(v___y_2640_);
lean_dec(v___y_2640_);
v___x_2644_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__14(v___x_2621_, v___y_2600_, v___y_2599_, v___x_2601_, v___x_2602_, v___x_2642_, v___x_2643_, v___y_2608_, v___y_2609_, v___y_2610_, v___y_2611_);
if (lean_obj_tag(v___x_2644_) == 0)
{
lean_object* v_a_2645_; uint8_t v___x_2646_; lean_object* v___x_2647_; 
v_a_2645_ = lean_ctor_get(v___x_2644_, 0);
lean_inc(v_a_2645_);
lean_dec_ref_known(v___x_2644_, 1);
v___x_2646_ = lean_unbox(v_a_2645_);
lean_dec(v_a_2645_);
v___x_2647_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15___lam__0(v___y_2599_, v___x_2620_, v___x_2646_, v___y_2608_, v___y_2609_, v___y_2610_, v___y_2611_);
v___y_2626_ = v___x_2647_;
goto v___jp_2625_;
}
else
{
lean_object* v_a_2648_; lean_object* v___x_2650_; uint8_t v_isShared_2651_; uint8_t v_isSharedCheck_2655_; 
lean_dec_ref(v_b_2607_);
lean_dec(v___x_2603_);
v_a_2648_ = lean_ctor_get(v___x_2644_, 0);
v_isSharedCheck_2655_ = !lean_is_exclusive(v___x_2644_);
if (v_isSharedCheck_2655_ == 0)
{
v___x_2650_ = v___x_2644_;
v_isShared_2651_ = v_isSharedCheck_2655_;
goto v_resetjp_2649_;
}
else
{
lean_inc(v_a_2648_);
lean_dec(v___x_2644_);
v___x_2650_ = lean_box(0);
v_isShared_2651_ = v_isSharedCheck_2655_;
goto v_resetjp_2649_;
}
v_resetjp_2649_:
{
lean_object* v___x_2653_; 
if (v_isShared_2651_ == 0)
{
v___x_2653_ = v___x_2650_;
goto v_reusejp_2652_;
}
else
{
lean_object* v_reuseFailAlloc_2654_; 
v_reuseFailAlloc_2654_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2654_, 0, v_a_2648_);
v___x_2653_ = v_reuseFailAlloc_2654_;
goto v_reusejp_2652_;
}
v_reusejp_2652_:
{
return v___x_2653_;
}
}
}
}
}
}
v___jp_2614_:
{
size_t v___x_2616_; size_t v___x_2617_; 
v___x_2616_ = ((size_t)1ULL);
v___x_2617_ = lean_usize_add(v_i_2605_, v___x_2616_);
v_i_2605_ = v___x_2617_;
v_b_2607_ = v_a_2615_;
goto _start;
}
v___jp_2622_:
{
if (v_a_2623_ == 0)
{
v_a_2615_ = v_b_2607_;
goto v___jp_2614_;
}
else
{
lean_object* v___x_2624_; 
lean_inc(v___x_2621_);
v___x_2624_ = lean_array_push(v_b_2607_, v___x_2621_);
v_a_2615_ = v___x_2624_;
goto v___jp_2614_;
}
}
v___jp_2625_:
{
if (lean_obj_tag(v___y_2626_) == 0)
{
lean_object* v_a_2627_; uint8_t v___x_2628_; 
v_a_2627_ = lean_ctor_get(v___y_2626_, 0);
lean_inc(v_a_2627_);
lean_dec_ref_known(v___y_2626_, 1);
v___x_2628_ = lean_unbox(v_a_2627_);
lean_dec(v_a_2627_);
v_a_2623_ = v___x_2628_;
goto v___jp_2622_;
}
else
{
lean_object* v_a_2629_; lean_object* v___x_2631_; uint8_t v_isShared_2632_; uint8_t v_isSharedCheck_2636_; 
lean_dec_ref(v_b_2607_);
lean_dec(v___x_2603_);
v_a_2629_ = lean_ctor_get(v___y_2626_, 0);
v_isSharedCheck_2636_ = !lean_is_exclusive(v___y_2626_);
if (v_isSharedCheck_2636_ == 0)
{
v___x_2631_ = v___y_2626_;
v_isShared_2632_ = v_isSharedCheck_2636_;
goto v_resetjp_2630_;
}
else
{
lean_inc(v_a_2629_);
lean_dec(v___y_2626_);
v___x_2631_ = lean_box(0);
v_isShared_2632_ = v_isSharedCheck_2636_;
goto v_resetjp_2630_;
}
v_resetjp_2630_:
{
lean_object* v___x_2634_; 
if (v_isShared_2632_ == 0)
{
v___x_2634_ = v___x_2631_;
goto v_reusejp_2633_;
}
else
{
lean_object* v_reuseFailAlloc_2635_; 
v_reuseFailAlloc_2635_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2635_, 0, v_a_2629_);
v___x_2634_ = v_reuseFailAlloc_2635_;
goto v_reusejp_2633_;
}
v_reusejp_2633_:
{
return v___x_2634_;
}
}
}
}
}
else
{
lean_object* v___x_2658_; 
lean_dec(v___x_2603_);
v___x_2658_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2658_, 0, v_b_2607_);
return v___x_2658_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15_spec__16___boxed(lean_object* v___y_2659_, lean_object* v___y_2660_, lean_object* v___x_2661_, lean_object* v___x_2662_, lean_object* v___x_2663_, lean_object* v_as_2664_, lean_object* v_i_2665_, lean_object* v_stop_2666_, lean_object* v_b_2667_, lean_object* v___y_2668_, lean_object* v___y_2669_, lean_object* v___y_2670_, lean_object* v___y_2671_, lean_object* v___y_2672_){
_start:
{
uint8_t v___y_35311__boxed_2673_; size_t v_i_boxed_2674_; size_t v_stop_boxed_2675_; lean_object* v_res_2676_; 
v___y_35311__boxed_2673_ = lean_unbox(v___y_2659_);
v_i_boxed_2674_ = lean_unbox_usize(v_i_2665_);
lean_dec(v_i_2665_);
v_stop_boxed_2675_ = lean_unbox_usize(v_stop_2666_);
lean_dec(v_stop_2666_);
v_res_2676_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15_spec__16(v___y_35311__boxed_2673_, v___y_2660_, v___x_2661_, v___x_2662_, v___x_2663_, v_as_2664_, v_i_boxed_2674_, v_stop_boxed_2675_, v_b_2667_, v___y_2668_, v___y_2669_, v___y_2670_, v___y_2671_);
lean_dec(v___y_2671_);
lean_dec_ref(v___y_2670_);
lean_dec(v___y_2669_);
lean_dec_ref(v___y_2668_);
lean_dec_ref(v_as_2664_);
lean_dec_ref(v___x_2662_);
lean_dec(v___x_2661_);
lean_dec_ref(v___y_2660_);
return v_res_2676_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15(lean_object* v___y_2677_, uint8_t v___y_2678_, lean_object* v___x_2679_, lean_object* v___x_2680_, lean_object* v___x_2681_, lean_object* v_as_2682_, size_t v_i_2683_, size_t v_stop_2684_, lean_object* v_b_2685_, lean_object* v___y_2686_, lean_object* v___y_2687_, lean_object* v___y_2688_, lean_object* v___y_2689_){
_start:
{
uint8_t v___x_2691_; 
v___x_2691_ = lean_usize_dec_eq(v_i_2683_, v_stop_2684_);
if (v___x_2691_ == 0)
{
lean_object* v_a_2693_; lean_object* v___x_2697_; uint8_t v___x_2698_; lean_object* v___x_2699_; uint8_t v_a_2701_; lean_object* v___y_2704_; uint8_t v___x_2715_; 
v___x_2697_ = lean_unsigned_to_nat(0u);
v___x_2698_ = lean_nat_dec_eq(v___x_2679_, v___x_2697_);
v___x_2699_ = lean_array_uget_borrowed(v_as_2682_, v_i_2683_);
v___x_2715_ = lean_nat_dec_lt(v___x_2697_, v___x_2681_);
if (v___x_2715_ == 0)
{
lean_object* v___x_2716_; 
v___x_2716_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15___lam__0(v___y_2678_, v___x_2698_, v___x_2715_, v___y_2686_, v___y_2687_, v___y_2688_, v___y_2689_);
v___y_2704_ = v___x_2716_;
goto v___jp_2703_;
}
else
{
lean_object* v___y_2718_; lean_object* v___x_2734_; uint8_t v___x_2735_; 
v___x_2734_ = lean_array_get_size(v___x_2680_);
v___x_2735_ = lean_nat_dec_le(v___x_2681_, v___x_2734_);
if (v___x_2735_ == 0)
{
v___y_2718_ = v___x_2734_;
goto v___jp_2717_;
}
else
{
lean_inc(v___x_2681_);
v___y_2718_ = v___x_2681_;
goto v___jp_2717_;
}
v___jp_2717_:
{
uint8_t v___x_2719_; 
v___x_2719_ = lean_nat_dec_lt(v___x_2697_, v___y_2718_);
if (v___x_2719_ == 0)
{
lean_dec(v___y_2718_);
v_a_2701_ = v___y_2678_;
goto v___jp_2700_;
}
else
{
size_t v___x_2720_; size_t v___x_2721_; lean_object* v___x_2722_; 
v___x_2720_ = ((size_t)0ULL);
v___x_2721_ = lean_usize_of_nat(v___y_2718_);
lean_dec(v___y_2718_);
v___x_2722_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__14(v___x_2699_, v___y_2677_, v___y_2678_, v___x_2679_, v___x_2680_, v___x_2720_, v___x_2721_, v___y_2686_, v___y_2687_, v___y_2688_, v___y_2689_);
if (lean_obj_tag(v___x_2722_) == 0)
{
lean_object* v_a_2723_; uint8_t v___x_2724_; lean_object* v___x_2725_; 
v_a_2723_ = lean_ctor_get(v___x_2722_, 0);
lean_inc(v_a_2723_);
lean_dec_ref_known(v___x_2722_, 1);
v___x_2724_ = lean_unbox(v_a_2723_);
lean_dec(v_a_2723_);
v___x_2725_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15___lam__0(v___y_2678_, v___x_2698_, v___x_2724_, v___y_2686_, v___y_2687_, v___y_2688_, v___y_2689_);
v___y_2704_ = v___x_2725_;
goto v___jp_2703_;
}
else
{
lean_object* v_a_2726_; lean_object* v___x_2728_; uint8_t v_isShared_2729_; uint8_t v_isSharedCheck_2733_; 
lean_dec_ref(v_b_2685_);
lean_dec(v___x_2681_);
v_a_2726_ = lean_ctor_get(v___x_2722_, 0);
v_isSharedCheck_2733_ = !lean_is_exclusive(v___x_2722_);
if (v_isSharedCheck_2733_ == 0)
{
v___x_2728_ = v___x_2722_;
v_isShared_2729_ = v_isSharedCheck_2733_;
goto v_resetjp_2727_;
}
else
{
lean_inc(v_a_2726_);
lean_dec(v___x_2722_);
v___x_2728_ = lean_box(0);
v_isShared_2729_ = v_isSharedCheck_2733_;
goto v_resetjp_2727_;
}
v_resetjp_2727_:
{
lean_object* v___x_2731_; 
if (v_isShared_2729_ == 0)
{
v___x_2731_ = v___x_2728_;
goto v_reusejp_2730_;
}
else
{
lean_object* v_reuseFailAlloc_2732_; 
v_reuseFailAlloc_2732_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2732_, 0, v_a_2726_);
v___x_2731_ = v_reuseFailAlloc_2732_;
goto v_reusejp_2730_;
}
v_reusejp_2730_:
{
return v___x_2731_;
}
}
}
}
}
}
v___jp_2692_:
{
size_t v___x_2694_; size_t v___x_2695_; lean_object* v___x_2696_; 
v___x_2694_ = ((size_t)1ULL);
v___x_2695_ = lean_usize_add(v_i_2683_, v___x_2694_);
v___x_2696_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15_spec__16(v___y_2678_, v___y_2677_, v___x_2679_, v___x_2680_, v___x_2681_, v_as_2682_, v___x_2695_, v_stop_2684_, v_a_2693_, v___y_2686_, v___y_2687_, v___y_2688_, v___y_2689_);
return v___x_2696_;
}
v___jp_2700_:
{
if (v_a_2701_ == 0)
{
v_a_2693_ = v_b_2685_;
goto v___jp_2692_;
}
else
{
lean_object* v___x_2702_; 
lean_inc(v___x_2699_);
v___x_2702_ = lean_array_push(v_b_2685_, v___x_2699_);
v_a_2693_ = v___x_2702_;
goto v___jp_2692_;
}
}
v___jp_2703_:
{
if (lean_obj_tag(v___y_2704_) == 0)
{
lean_object* v_a_2705_; uint8_t v___x_2706_; 
v_a_2705_ = lean_ctor_get(v___y_2704_, 0);
lean_inc(v_a_2705_);
lean_dec_ref_known(v___y_2704_, 1);
v___x_2706_ = lean_unbox(v_a_2705_);
lean_dec(v_a_2705_);
v_a_2701_ = v___x_2706_;
goto v___jp_2700_;
}
else
{
lean_object* v_a_2707_; lean_object* v___x_2709_; uint8_t v_isShared_2710_; uint8_t v_isSharedCheck_2714_; 
lean_dec_ref(v_b_2685_);
lean_dec(v___x_2681_);
v_a_2707_ = lean_ctor_get(v___y_2704_, 0);
v_isSharedCheck_2714_ = !lean_is_exclusive(v___y_2704_);
if (v_isSharedCheck_2714_ == 0)
{
v___x_2709_ = v___y_2704_;
v_isShared_2710_ = v_isSharedCheck_2714_;
goto v_resetjp_2708_;
}
else
{
lean_inc(v_a_2707_);
lean_dec(v___y_2704_);
v___x_2709_ = lean_box(0);
v_isShared_2710_ = v_isSharedCheck_2714_;
goto v_resetjp_2708_;
}
v_resetjp_2708_:
{
lean_object* v___x_2712_; 
if (v_isShared_2710_ == 0)
{
v___x_2712_ = v___x_2709_;
goto v_reusejp_2711_;
}
else
{
lean_object* v_reuseFailAlloc_2713_; 
v_reuseFailAlloc_2713_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2713_, 0, v_a_2707_);
v___x_2712_ = v_reuseFailAlloc_2713_;
goto v_reusejp_2711_;
}
v_reusejp_2711_:
{
return v___x_2712_;
}
}
}
}
}
else
{
lean_object* v___x_2736_; 
lean_dec(v___x_2681_);
v___x_2736_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2736_, 0, v_b_2685_);
return v___x_2736_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15___boxed(lean_object* v___y_2737_, lean_object* v___y_2738_, lean_object* v___x_2739_, lean_object* v___x_2740_, lean_object* v___x_2741_, lean_object* v_as_2742_, lean_object* v_i_2743_, lean_object* v_stop_2744_, lean_object* v_b_2745_, lean_object* v___y_2746_, lean_object* v___y_2747_, lean_object* v___y_2748_, lean_object* v___y_2749_, lean_object* v___y_2750_){
_start:
{
uint8_t v___y_35434__boxed_2751_; size_t v_i_boxed_2752_; size_t v_stop_boxed_2753_; lean_object* v_res_2754_; 
v___y_35434__boxed_2751_ = lean_unbox(v___y_2738_);
v_i_boxed_2752_ = lean_unbox_usize(v_i_2743_);
lean_dec(v_i_2743_);
v_stop_boxed_2753_ = lean_unbox_usize(v_stop_2744_);
lean_dec(v_stop_2744_);
v_res_2754_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15(v___y_2737_, v___y_35434__boxed_2751_, v___x_2739_, v___x_2740_, v___x_2741_, v_as_2742_, v_i_boxed_2752_, v_stop_boxed_2753_, v_b_2745_, v___y_2746_, v___y_2747_, v___y_2748_, v___y_2749_);
lean_dec(v___y_2749_);
lean_dec_ref(v___y_2748_);
lean_dec(v___y_2747_);
lean_dec_ref(v___y_2746_);
lean_dec_ref(v_as_2742_);
lean_dec_ref(v___x_2740_);
lean_dec(v___x_2739_);
lean_dec_ref(v___y_2737_);
return v_res_2754_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg___usize(size_t v_upperBound_2757_, uint8_t v___y_2758_, size_t v___x_2759_, lean_object* v___x_2760_, size_t v___x_2761_, lean_object* v___x_2762_, size_t v_a_2763_, lean_object* v_b_2764_, lean_object* v___y_2765_, lean_object* v___y_2766_, lean_object* v___y_2767_, lean_object* v___y_2768_){
_start:
{
uint8_t v___x_2770_; 
v___x_2770_ = lean_usize_dec_lt(v_a_2763_, v_upperBound_2757_);
if (v___x_2770_ == 0)
{
lean_object* v___x_2771_; 
v___x_2771_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2771_, 0, v_b_2764_);
return v___x_2771_;
}
else
{
lean_object* v___x_2772_; lean_object* v___x_2773_; lean_object* v___x_2774_; lean_object* v___x_2775_; lean_object* v_a_2777_; size_t v___x_2784_; size_t v___x_2785_; uint8_t v___x_2786_; 
v___x_2772_ = lean_usize_to_nat(v___x_2759_);
v___x_2773_ = lean_usize_to_nat(v___x_2761_);
v___x_2774_ = l_Lean_instEmptyCollectionFVarIdHashSet;
v___x_2775_ = lean_array_get_size(v_b_2764_);
v___x_2784_ = ((size_t)0ULL);
v___x_2785_ = lean_array_size(v_b_2764_);
v___x_2786_ = lean_usize_dec_lt(v___x_2784_, v___x_2785_);
if (v___x_2786_ == 0)
{
lean_object* v___y_2788_; 
if (v___x_2786_ == 0)
{
v___y_2788_ = v___x_2774_;
goto v___jp_2787_;
}
else
{
size_t v___x_2793_; lean_object* v___x_2794_; 
v___x_2793_ = lean_usize_of_nat(v___x_2775_);
v___x_2794_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13(v___x_2762_, v_b_2764_, v___x_2784_, v___x_2793_, v___x_2774_);
v___y_2788_ = v___x_2794_;
goto v___jp_2787_;
}
v___jp_2787_:
{
lean_object* v___x_2789_; 
v___x_2789_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg___usize___closed__0));
if (v___x_2786_ == 0)
{
lean_dec_ref(v___y_2788_);
lean_dec(v___x_2773_);
lean_dec(v___x_2772_);
v_a_2777_ = v___x_2789_;
goto v___jp_2776_;
}
else
{
size_t v___x_2790_; lean_object* v___x_2791_; 
v___x_2790_ = lean_usize_of_nat(v___x_2775_);
v___x_2791_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15(v___y_2788_, v___y_2758_, v___x_2772_, v___x_2760_, v___x_2773_, v_b_2764_, v___x_2784_, v___x_2790_, v___x_2789_, v___y_2765_, v___y_2766_, v___y_2767_, v___y_2768_);
lean_dec(v___x_2772_);
lean_dec_ref(v___y_2788_);
if (lean_obj_tag(v___x_2791_) == 0)
{
lean_object* v_a_2792_; 
v_a_2792_ = lean_ctor_get(v___x_2791_, 0);
lean_inc(v_a_2792_);
lean_dec_ref_known(v___x_2791_, 1);
v_a_2777_ = v_a_2792_;
goto v___jp_2776_;
}
else
{
lean_dec_ref(v_b_2764_);
return v___x_2791_;
}
}
}
}
else
{
size_t v___x_2795_; lean_object* v___x_2796_; lean_object* v___x_2797_; lean_object* v___x_2798_; 
v___x_2795_ = lean_usize_of_nat(v___x_2775_);
v___x_2796_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13(v___x_2762_, v_b_2764_, v___x_2784_, v___x_2795_, v___x_2774_);
v___x_2797_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg___usize___closed__0));
v___x_2798_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15(v___x_2796_, v___y_2758_, v___x_2772_, v___x_2760_, v___x_2773_, v_b_2764_, v___x_2784_, v___x_2795_, v___x_2797_, v___y_2765_, v___y_2766_, v___y_2767_, v___y_2768_);
lean_dec(v___x_2772_);
lean_dec_ref(v___x_2796_);
if (lean_obj_tag(v___x_2798_) == 0)
{
lean_object* v_a_2799_; 
v_a_2799_ = lean_ctor_get(v___x_2798_, 0);
lean_inc(v_a_2799_);
lean_dec_ref_known(v___x_2798_, 1);
v_a_2777_ = v_a_2799_;
goto v___jp_2776_;
}
else
{
lean_dec_ref(v_b_2764_);
return v___x_2798_;
}
}
v___jp_2776_:
{
lean_object* v___x_2778_; uint8_t v___x_2779_; 
v___x_2778_ = lean_array_get_size(v_a_2777_);
v___x_2779_ = lean_nat_dec_eq(v___x_2778_, v___x_2775_);
if (v___x_2779_ == 0)
{
size_t v___x_2780_; size_t v___x_2781_; 
lean_dec_ref(v_b_2764_);
v___x_2780_ = ((size_t)1ULL);
v___x_2781_ = lean_usize_add(v_a_2763_, v___x_2780_);
v_a_2763_ = v___x_2781_;
v_b_2764_ = v_a_2777_;
goto _start;
}
else
{
lean_object* v___x_2783_; 
lean_dec_ref(v_a_2777_);
v___x_2783_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2783_, 0, v_b_2764_);
return v___x_2783_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg(lean_object* v_upperBound_2800_, uint8_t v___y_2801_, lean_object* v___x_2802_, lean_object* v___x_2803_, lean_object* v___x_2804_, lean_object* v___x_2805_, lean_object* v_a_2806_, lean_object* v_b_2807_, lean_object* v___y_2808_, lean_object* v___y_2809_, lean_object* v___y_2810_, lean_object* v___y_2811_){
_start:
{
uint8_t v___x_2844_; 
v___x_2844_ = lean_is_scalar(v_upperBound_2800_);
if (v___x_2844_ == 0)
{
goto v___jp_2813_;
}
else
{
uint8_t v___x_2845_; 
v___x_2845_ = lean_is_scalar(v___x_2802_);
if (v___x_2845_ == 0)
{
goto v___jp_2813_;
}
else
{
uint8_t v___x_2846_; 
v___x_2846_ = lean_is_scalar(v___x_2804_);
if (v___x_2846_ == 0)
{
goto v___jp_2813_;
}
else
{
uint8_t v___x_2847_; 
v___x_2847_ = lean_is_scalar(v_a_2806_);
if (v___x_2847_ == 0)
{
goto v___jp_2813_;
}
else
{
size_t v___x_2848_; size_t v___x_2849_; size_t v___x_2850_; size_t v___x_2851_; lean_object* v___x_2852_; 
v___x_2848_ = lean_usize_of_nat(v_upperBound_2800_);
v___x_2849_ = lean_usize_of_nat(v___x_2802_);
v___x_2850_ = lean_usize_of_nat(v___x_2804_);
lean_dec(v___x_2804_);
v___x_2851_ = lean_usize_of_nat(v_a_2806_);
lean_dec(v_a_2806_);
v___x_2852_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg___usize(v___x_2848_, v___y_2801_, v___x_2849_, v___x_2803_, v___x_2850_, v___x_2805_, v___x_2851_, v_b_2807_, v___y_2808_, v___y_2809_, v___y_2810_, v___y_2811_);
return v___x_2852_;
}
}
}
}
v___jp_2813_:
{
uint8_t v___x_2814_; 
v___x_2814_ = lean_nat_dec_lt(v_a_2806_, v_upperBound_2800_);
if (v___x_2814_ == 0)
{
lean_object* v___x_2815_; 
lean_dec(v_a_2806_);
lean_dec(v___x_2804_);
v___x_2815_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2815_, 0, v_b_2807_);
return v___x_2815_;
}
else
{
lean_object* v___x_2816_; lean_object* v___x_2817_; lean_object* v___x_2818_; lean_object* v_a_2820_; uint8_t v___x_2827_; 
v___x_2816_ = l_Lean_instEmptyCollectionFVarIdHashSet;
v___x_2817_ = lean_unsigned_to_nat(0u);
v___x_2818_ = lean_array_get_size(v_b_2807_);
v___x_2827_ = lean_nat_dec_lt(v___x_2817_, v___x_2818_);
if (v___x_2827_ == 0)
{
lean_object* v___y_2829_; 
if (v___x_2827_ == 0)
{
v___y_2829_ = v___x_2816_;
goto v___jp_2828_;
}
else
{
size_t v___x_2835_; size_t v___x_2836_; lean_object* v___x_2837_; 
v___x_2835_ = ((size_t)0ULL);
v___x_2836_ = lean_usize_of_nat(v___x_2818_);
v___x_2837_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13(v___x_2805_, v_b_2807_, v___x_2835_, v___x_2836_, v___x_2816_);
v___y_2829_ = v___x_2837_;
goto v___jp_2828_;
}
v___jp_2828_:
{
lean_object* v___x_2830_; 
v___x_2830_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg___usize___closed__0));
if (v___x_2827_ == 0)
{
lean_dec_ref(v___y_2829_);
v_a_2820_ = v___x_2830_;
goto v___jp_2819_;
}
else
{
size_t v___x_2831_; size_t v___x_2832_; lean_object* v___x_2833_; 
v___x_2831_ = ((size_t)0ULL);
v___x_2832_ = lean_usize_of_nat(v___x_2818_);
lean_inc(v___x_2804_);
v___x_2833_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15(v___y_2829_, v___y_2801_, v___x_2802_, v___x_2803_, v___x_2804_, v_b_2807_, v___x_2831_, v___x_2832_, v___x_2830_, v___y_2808_, v___y_2809_, v___y_2810_, v___y_2811_);
lean_dec_ref(v___y_2829_);
if (lean_obj_tag(v___x_2833_) == 0)
{
lean_object* v_a_2834_; 
v_a_2834_ = lean_ctor_get(v___x_2833_, 0);
lean_inc(v_a_2834_);
lean_dec_ref_known(v___x_2833_, 1);
v_a_2820_ = v_a_2834_;
goto v___jp_2819_;
}
else
{
lean_dec_ref(v_b_2807_);
lean_dec(v_a_2806_);
lean_dec(v___x_2804_);
return v___x_2833_;
}
}
}
}
else
{
size_t v___x_2838_; size_t v___x_2839_; lean_object* v___x_2840_; lean_object* v___x_2841_; lean_object* v___x_2842_; 
v___x_2838_ = ((size_t)0ULL);
v___x_2839_ = lean_usize_of_nat(v___x_2818_);
v___x_2840_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13(v___x_2805_, v_b_2807_, v___x_2838_, v___x_2839_, v___x_2816_);
v___x_2841_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg___usize___closed__0));
lean_inc(v___x_2804_);
v___x_2842_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15(v___x_2840_, v___y_2801_, v___x_2802_, v___x_2803_, v___x_2804_, v_b_2807_, v___x_2838_, v___x_2839_, v___x_2841_, v___y_2808_, v___y_2809_, v___y_2810_, v___y_2811_);
lean_dec_ref(v___x_2840_);
if (lean_obj_tag(v___x_2842_) == 0)
{
lean_object* v_a_2843_; 
v_a_2843_ = lean_ctor_get(v___x_2842_, 0);
lean_inc(v_a_2843_);
lean_dec_ref_known(v___x_2842_, 1);
v_a_2820_ = v_a_2843_;
goto v___jp_2819_;
}
else
{
lean_dec_ref(v_b_2807_);
lean_dec(v_a_2806_);
lean_dec(v___x_2804_);
return v___x_2842_;
}
}
v___jp_2819_:
{
lean_object* v___x_2821_; uint8_t v___x_2822_; 
v___x_2821_ = lean_array_get_size(v_a_2820_);
v___x_2822_ = lean_nat_dec_eq(v___x_2821_, v___x_2818_);
if (v___x_2822_ == 0)
{
lean_object* v___x_2823_; lean_object* v___x_2824_; 
lean_dec_ref(v_b_2807_);
v___x_2823_ = lean_unsigned_to_nat(1u);
v___x_2824_ = lean_nat_add(v_a_2806_, v___x_2823_);
lean_dec(v_a_2806_);
v_a_2806_ = v___x_2824_;
v_b_2807_ = v_a_2820_;
goto _start;
}
else
{
lean_object* v___x_2826_; 
lean_dec_ref(v_a_2820_);
lean_dec(v_a_2806_);
lean_dec(v___x_2804_);
v___x_2826_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2826_, 0, v_b_2807_);
return v___x_2826_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg___usize___boxed(lean_object* v_upperBound_2853_, lean_object* v___y_2854_, lean_object* v___x_2855_, lean_object* v___x_2856_, lean_object* v___x_2857_, lean_object* v___x_2858_, lean_object* v_a_2859_, lean_object* v_b_2860_, lean_object* v___y_2861_, lean_object* v___y_2862_, lean_object* v___y_2863_, lean_object* v___y_2864_, lean_object* v___y_2865_){
_start:
{
size_t v_upperBound_35636__boxed_2866_; uint8_t v___y_35637__boxed_2867_; size_t v___x_35638__boxed_2868_; size_t v___x_35640__boxed_2869_; size_t v_a_boxed_2870_; lean_object* v_res_2871_; 
v_upperBound_35636__boxed_2866_ = lean_unbox_usize(v_upperBound_2853_);
lean_dec(v_upperBound_2853_);
v___y_35637__boxed_2867_ = lean_unbox(v___y_2854_);
v___x_35638__boxed_2868_ = lean_unbox_usize(v___x_2855_);
lean_dec(v___x_2855_);
v___x_35640__boxed_2869_ = lean_unbox_usize(v___x_2857_);
lean_dec(v___x_2857_);
v_a_boxed_2870_ = lean_unbox_usize(v_a_2859_);
lean_dec(v_a_2859_);
v_res_2871_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg___usize(v_upperBound_35636__boxed_2866_, v___y_35637__boxed_2867_, v___x_35638__boxed_2868_, v___x_2856_, v___x_35640__boxed_2869_, v___x_2858_, v_a_boxed_2870_, v_b_2860_, v___y_2861_, v___y_2862_, v___y_2863_, v___y_2864_);
lean_dec(v___y_2864_);
lean_dec_ref(v___y_2863_);
lean_dec(v___y_2862_);
lean_dec_ref(v___y_2861_);
lean_dec_ref(v___x_2858_);
lean_dec_ref(v___x_2856_);
return v_res_2871_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg___boxed(lean_object* v_upperBound_2872_, lean_object* v___y_2873_, lean_object* v___x_2874_, lean_object* v___x_2875_, lean_object* v___x_2876_, lean_object* v___x_2877_, lean_object* v_a_2878_, lean_object* v_b_2879_, lean_object* v___y_2880_, lean_object* v___y_2881_, lean_object* v___y_2882_, lean_object* v___y_2883_, lean_object* v___y_2884_){
_start:
{
uint8_t v___y_35680__boxed_2885_; lean_object* v_res_2886_; 
v___y_35680__boxed_2885_ = lean_unbox(v___y_2873_);
v_res_2886_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg(v_upperBound_2872_, v___y_35680__boxed_2885_, v___x_2874_, v___x_2875_, v___x_2876_, v___x_2877_, v_a_2878_, v_b_2879_, v___y_2880_, v___y_2881_, v___y_2882_, v___y_2883_);
lean_dec(v___y_2883_);
lean_dec_ref(v___y_2882_);
lean_dec(v___y_2881_);
lean_dec_ref(v___y_2880_);
lean_dec_ref(v___x_2877_);
lean_dec_ref(v___x_2875_);
lean_dec(v___x_2874_);
lean_dec(v_upperBound_2872_);
return v_res_2886_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__0(lean_object* v___x_2887_, uint8_t v___x_2888_, lean_object* v_x_2889_){
_start:
{
if (lean_obj_tag(v_x_2889_) == 0)
{
uint8_t v___x_2890_; 
lean_dec_ref(v___x_2887_);
v___x_2890_ = 1;
return v___x_2890_;
}
else
{
lean_object* v_head_2891_; lean_object* v_tail_2892_; uint8_t v___x_2893_; 
v_head_2891_ = lean_ctor_get(v_x_2889_, 0);
lean_inc(v_head_2891_);
v_tail_2892_ = lean_ctor_get(v_x_2889_, 1);
lean_inc(v_tail_2892_);
lean_dec_ref_known(v_x_2889_, 2);
lean_inc_ref(v___x_2887_);
v___x_2893_ = l_Lean_Environment_contains(v___x_2887_, v_head_2891_, v___x_2888_);
if (v___x_2893_ == 0)
{
lean_dec(v_tail_2892_);
lean_dec_ref(v___x_2887_);
return v___x_2893_;
}
else
{
v_x_2889_ = v_tail_2892_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__0___boxed(lean_object* v___x_2895_, lean_object* v___x_2896_, lean_object* v_x_2897_){
_start:
{
uint8_t v___x_35849__boxed_2898_; uint8_t v_res_2899_; lean_object* v_r_2900_; 
v___x_35849__boxed_2898_ = lean_unbox(v___x_2896_);
v_res_2899_ = l_List_all___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__0(v___x_2895_, v___x_35849__boxed_2898_, v_x_2897_);
v_r_2900_ = lean_box(v_res_2899_);
return v_r_2900_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__15(void){
_start:
{
lean_object* v___x_2931_; lean_object* v___x_2932_; lean_object* v___x_2933_; 
v___x_2931_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__12));
v___x_2932_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__14));
v___x_2933_ = l_Lean_Name_append(v___x_2932_, v___x_2931_);
return v___x_2933_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__17(void){
_start:
{
lean_object* v___x_2935_; lean_object* v___x_2936_; 
v___x_2935_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__16));
v___x_2936_ = l_Lean_stringToMessageData(v___x_2935_);
return v___x_2936_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__19(void){
_start:
{
lean_object* v___x_2938_; lean_object* v___x_2939_; lean_object* v___x_2940_; lean_object* v___x_2941_; lean_object* v___x_2942_; lean_object* v___x_2943_; 
v___x_2938_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__2));
v___x_2939_ = lean_unsigned_to_nat(37u);
v___x_2940_ = lean_unsigned_to_nat(243u);
v___x_2941_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__18));
v___x_2942_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__0));
v___x_2943_ = l_mkPanicMessageWithDecl(v___x_2942_, v___x_2941_, v___x_2940_, v___x_2939_, v___x_2938_);
return v___x_2943_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__21(void){
_start:
{
lean_object* v___x_2946_; lean_object* v___x_2947_; lean_object* v___x_2948_; 
v___x_2946_ = lean_box(0);
v___x_2947_ = lean_unsigned_to_nat(16u);
v___x_2948_ = lean_mk_array(v___x_2947_, v___x_2946_);
return v___x_2948_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__22(void){
_start:
{
lean_object* v___x_2949_; lean_object* v___x_2950_; lean_object* v___x_2951_; 
v___x_2949_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__21, &l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__21_once, _init_l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__21);
v___x_2950_ = lean_unsigned_to_nat(0u);
v___x_2951_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2951_, 0, v___x_2950_);
lean_ctor_set(v___x_2951_, 1, v___x_2949_);
return v___x_2951_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__23(void){
_start:
{
lean_object* v___x_2952_; lean_object* v___x_2953_; lean_object* v___x_2954_; 
v___x_2952_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__22, &l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__22_once, _init_l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__22);
v___x_2953_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__20));
v___x_2954_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2954_, 0, v___x_2953_);
lean_ctor_set(v___x_2954_, 1, v___x_2952_);
return v___x_2954_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters(lean_object* v_decl_2955_, lean_object* v_a_2956_, lean_object* v_a_2957_, lean_object* v_a_2958_, lean_object* v_a_2959_){
_start:
{
lean_object* v_value_2961_; 
v_value_2961_ = lean_ctor_get(v_decl_2955_, 1);
lean_inc_ref(v_value_2961_);
if (lean_obj_tag(v_value_2961_) == 0)
{
lean_object* v_toSignature_2962_; uint8_t v_recursive_2963_; lean_object* v_inlineAttr_x3f_2964_; lean_object* v_code_2965_; 
v_toSignature_2962_ = lean_ctor_get(v_decl_2955_, 0);
lean_inc_ref(v_toSignature_2962_);
v_recursive_2963_ = lean_ctor_get_uint8(v_decl_2955_, sizeof(void*)*3);
v_inlineAttr_x3f_2964_ = lean_ctor_get(v_decl_2955_, 2);
v_code_2965_ = lean_ctor_get(v_value_2961_, 0);
if (lean_obj_tag(v_inlineAttr_x3f_2964_) == 0)
{
uint8_t v___x_2971_; lean_object* v___x_2972_; uint8_t v___x_2973_; 
v___x_2971_ = 0;
v___x_2972_ = lean_unsigned_to_nat(1024u);
v___x_2973_ = l_Lean_Compiler_LCNF_Code_sizeLe(v___x_2971_, v_code_2965_, v___x_2972_);
if (v___x_2973_ == 0)
{
lean_dec_ref_known(v_value_2961_, 1);
lean_dec_ref(v_toSignature_2962_);
goto v___jp_2966_;
}
else
{
lean_object* v___y_2980_; lean_object* v___y_2981_; lean_object* v___x_2987_; lean_object* v___x_2988_; lean_object* v_env_2989_; lean_object* v___x_2990_; lean_object* v___x_2991_; uint8_t v___x_2992_; 
v___x_2987_ = l_Lean_instEmptyCollectionFVarIdHashSet;
v___x_2988_ = lean_st_ref_get(v_a_2959_);
v_env_2989_ = lean_ctor_get(v___x_2988_, 0);
lean_inc_ref(v_env_2989_);
lean_dec(v___x_2988_);
v___x_2990_ = lean_box(0);
v___x_2991_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__3));
v___x_2992_ = l_List_all___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__0(v_env_2989_, v___x_2973_, v___x_2991_);
if (v___x_2992_ == 0)
{
lean_object* v___x_2994_; uint8_t v_isShared_2995_; uint8_t v_isSharedCheck_3002_; 
lean_dec_ref(v_toSignature_2962_);
v_isSharedCheck_3002_ = !lean_is_exclusive(v_value_2961_);
if (v_isSharedCheck_3002_ == 0)
{
lean_object* v_unused_3003_; 
v_unused_3003_ = lean_ctor_get(v_value_2961_, 0);
lean_dec(v_unused_3003_);
v___x_2994_ = v_value_2961_;
v_isShared_2995_ = v_isSharedCheck_3002_;
goto v_resetjp_2993_;
}
else
{
lean_dec(v_value_2961_);
v___x_2994_ = lean_box(0);
v_isShared_2995_ = v_isSharedCheck_3002_;
goto v_resetjp_2993_;
}
v_resetjp_2993_:
{
lean_object* v___x_2996_; lean_object* v___x_2997_; lean_object* v___x_2998_; lean_object* v___x_3000_; 
v___x_2996_ = lean_unsigned_to_nat(1u);
v___x_2997_ = lean_mk_empty_array_with_capacity(v___x_2996_);
v___x_2998_ = lean_array_push(v___x_2997_, v_decl_2955_);
if (v_isShared_2995_ == 0)
{
lean_ctor_set(v___x_2994_, 0, v___x_2998_);
v___x_3000_ = v___x_2994_;
goto v_reusejp_2999_;
}
else
{
lean_object* v_reuseFailAlloc_3001_; 
v_reuseFailAlloc_3001_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3001_, 0, v___x_2998_);
v___x_3000_ = v_reuseFailAlloc_3001_;
goto v_reusejp_2999_;
}
v_reusejp_2999_:
{
return v___x_3000_;
}
}
}
else
{
lean_object* v_name_3004_; lean_object* v_levelParams_3005_; lean_object* v_type_3006_; lean_object* v_params_3007_; uint8_t v_safe_3008_; lean_object* v___x_3010_; uint8_t v_isShared_3011_; uint8_t v_isSharedCheck_3323_; 
lean_inc_ref(v_code_2965_);
v_name_3004_ = lean_ctor_get(v_toSignature_2962_, 0);
v_levelParams_3005_ = lean_ctor_get(v_toSignature_2962_, 1);
v_type_3006_ = lean_ctor_get(v_toSignature_2962_, 2);
v_params_3007_ = lean_ctor_get(v_toSignature_2962_, 3);
v_safe_3008_ = lean_ctor_get_uint8(v_toSignature_2962_, sizeof(void*)*4);
v_isSharedCheck_3323_ = !lean_is_exclusive(v_toSignature_2962_);
if (v_isSharedCheck_3323_ == 0)
{
v___x_3010_ = v_toSignature_2962_;
v_isShared_3011_ = v_isSharedCheck_3323_;
goto v_resetjp_3009_;
}
else
{
lean_inc(v_params_3007_);
lean_inc(v_type_3006_);
lean_inc(v_levelParams_3005_);
lean_inc(v_name_3004_);
lean_dec(v_toSignature_2962_);
v___x_3010_ = lean_box(0);
v_isShared_3011_ = v_isSharedCheck_3323_;
goto v_resetjp_3009_;
}
v_resetjp_3009_:
{
lean_object* v___x_3012_; lean_object* v___x_3013_; lean_object* v___x_3014_; lean_object* v___y_3016_; lean_object* v___y_3017_; size_t v___y_3018_; uint8_t v___y_3019_; lean_object* v___y_3020_; lean_object* v___y_3021_; lean_object* v___y_3236_; lean_object* v___y_3237_; lean_object* v___y_3238_; lean_object* v___y_3239_; uint8_t v___y_3240_; lean_object* v___y_3241_; uint8_t v___y_3242_; lean_object* v___y_3264_; lean_object* v___x_3317_; lean_object* v___x_3318_; uint8_t v___x_3319_; 
v___x_3012_ = lean_array_get_size(v_params_3007_);
v___x_3013_ = l_Array_range(v___x_3012_);
v___x_3014_ = lean_unsigned_to_nat(0u);
v___x_3317_ = lean_array_get_size(v___x_3013_);
v___x_3318_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg___usize___closed__0));
v___x_3319_ = lean_nat_dec_lt(v___x_3014_, v___x_3317_);
if (v___x_3319_ == 0)
{
lean_dec_ref(v___x_3013_);
lean_dec_ref(v_type_3006_);
lean_dec(v_levelParams_3005_);
lean_dec_ref_known(v_value_2961_, 1);
v___y_3264_ = v___x_3318_;
goto v___jp_3263_;
}
else
{
size_t v___x_3320_; size_t v___x_3321_; lean_object* v___x_3322_; 
v___x_3320_ = ((size_t)0ULL);
v___x_3321_ = lean_usize_of_nat(v___x_3317_);
v___x_3322_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___flat(v_name_3004_, v_levelParams_3005_, v_type_3006_, v_params_3007_, v_safe_3008_, v_value_2961_, v_recursive_2963_, v_inlineAttr_x3f_2964_, v___x_3013_, v___x_3320_, v___x_3321_, v___x_3318_);
lean_dec_ref(v___x_3013_);
lean_dec_ref_known(v_value_2961_, 1);
lean_dec_ref(v_type_3006_);
lean_dec(v_levelParams_3005_);
v___y_3264_ = v___x_3322_;
goto v___jp_3263_;
}
v___jp_3015_:
{
lean_object* v___x_3022_; lean_object* v___x_3023_; lean_object* v___x_3024_; 
v___x_3022_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__5));
lean_inc(v_name_3004_);
v___x_3023_ = l_Lean_Name_append(v_name_3004_, v___x_3022_);
lean_inc_ref(v_code_2965_);
v___x_3024_ = l_Lean_Compiler_LCNF_Code_inferType(v___x_2971_, v_code_2965_, v_a_2956_, v_a_2957_, v_a_2958_, v_a_2959_);
if (lean_obj_tag(v___x_3024_) == 0)
{
lean_object* v_a_3025_; lean_object* v___x_3026_; lean_object* v___x_3027_; lean_object* v___x_3028_; lean_object* v___x_3029_; 
v_a_3025_ = lean_ctor_get(v___x_3024_, 0);
lean_inc(v_a_3025_);
lean_dec_ref_known(v___x_3024_, 1);
v___x_3026_ = lean_box(0);
v___x_3027_ = lean_mk_array(v___y_3020_, v___x_3026_);
v___x_3028_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3028_, 0, v___x_3014_);
lean_ctor_set(v___x_3028_, 1, v___x_3027_);
v___x_3029_ = l_Lean_Compiler_LCNF_Decl_internalize(v___x_2971_, v_decl_2955_, v___x_3028_, v___y_3019_, v_a_2956_, v_a_2957_, v_a_2958_, v_a_2959_);
if (lean_obj_tag(v___x_3029_) == 0)
{
lean_object* v_a_3030_; lean_object* v___x_3031_; lean_object* v___x_3032_; lean_object* v___x_3033_; lean_object* v___x_3034_; lean_object* v___x_3035_; size_t v_sz_3036_; lean_object* v___x_3037_; 
v_a_3030_ = lean_ctor_get(v___x_3029_, 0);
lean_inc(v_a_3030_);
lean_dec_ref_known(v___x_3029_, 1);
v___x_3031_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__0));
v___x_3032_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__6));
v___x_3033_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3033_, 0, v___x_3032_);
lean_ctor_set(v___x_3033_, 1, v___x_3012_);
v___x_3034_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3034_, 0, v___x_3031_);
lean_ctor_set(v___x_3034_, 1, v___x_3033_);
v___x_3035_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3035_, 0, v___x_3031_);
lean_ctor_set(v___x_3035_, 1, v___x_3034_);
v_sz_3036_ = lean_array_size(v_params_3007_);
v___x_3037_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5(v___y_3016_, v___y_3017_, v_params_3007_, v_sz_3036_, v___y_3018_, v___x_3035_, v_a_2956_, v_a_2957_, v_a_2958_, v_a_2959_);
lean_dec(v___y_3017_);
if (lean_obj_tag(v___x_3037_) == 0)
{
lean_object* v_a_3038_; lean_object* v_snd_3039_; lean_object* v_fst_3040_; lean_object* v___x_3042_; uint8_t v_isShared_3043_; uint8_t v_isSharedCheck_3210_; 
v_a_3038_ = lean_ctor_get(v___x_3037_, 0);
lean_inc(v_a_3038_);
lean_dec_ref_known(v___x_3037_, 1);
v_snd_3039_ = lean_ctor_get(v_a_3038_, 1);
v_fst_3040_ = lean_ctor_get(v_a_3038_, 0);
v_isSharedCheck_3210_ = !lean_is_exclusive(v_a_3038_);
if (v_isSharedCheck_3210_ == 0)
{
v___x_3042_ = v_a_3038_;
v_isShared_3043_ = v_isSharedCheck_3210_;
goto v_resetjp_3041_;
}
else
{
lean_inc(v_snd_3039_);
lean_inc(v_fst_3040_);
lean_dec(v_a_3038_);
v___x_3042_ = lean_box(0);
v_isShared_3043_ = v_isSharedCheck_3210_;
goto v_resetjp_3041_;
}
v_resetjp_3041_:
{
lean_object* v_fst_3044_; lean_object* v___x_3046_; uint8_t v_isShared_3047_; uint8_t v_isSharedCheck_3208_; 
v_fst_3044_ = lean_ctor_get(v_snd_3039_, 0);
v_isSharedCheck_3208_ = !lean_is_exclusive(v_snd_3039_);
if (v_isSharedCheck_3208_ == 0)
{
lean_object* v_unused_3209_; 
v_unused_3209_ = lean_ctor_get(v_snd_3039_, 1);
lean_dec(v_unused_3209_);
v___x_3046_ = v_snd_3039_;
v_isShared_3047_ = v_isSharedCheck_3208_;
goto v_resetjp_3045_;
}
else
{
lean_inc(v_fst_3044_);
lean_dec(v_snd_3039_);
v___x_3046_ = lean_box(0);
v_isShared_3047_ = v_isSharedCheck_3208_;
goto v_resetjp_3045_;
}
v_resetjp_3045_:
{
lean_object* v___x_3048_; lean_object* v___x_3049_; 
v___x_3048_ = lean_st_mk_ref(v___x_3031_);
lean_inc(v___x_3023_);
v___x_3049_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite(v_name_3004_, v___x_3023_, v___y_3016_, v___y_3021_, v_code_2965_, v___x_2987_, v___x_3048_, v_a_2956_, v_a_2957_, v_a_2958_, v_a_2959_);
lean_dec_ref(v___y_3021_);
if (lean_obj_tag(v___x_3049_) == 0)
{
lean_object* v_a_3050_; lean_object* v___x_3051_; lean_object* v___x_3052_; 
v_a_3050_ = lean_ctor_get(v___x_3049_, 0);
lean_inc(v_a_3050_);
lean_dec_ref_known(v___x_3049_, 1);
v___x_3051_ = lean_st_ref_get(v___x_3048_);
lean_dec(v___x_3048_);
lean_dec(v___x_3051_);
lean_inc(v_fst_3040_);
v___x_3052_ = l_Lean_Compiler_LCNF_mkForallParams(v___x_2971_, v_fst_3040_, v_a_3025_, v_a_2956_, v_a_2957_, v_a_2958_, v_a_2959_);
if (lean_obj_tag(v___x_3052_) == 0)
{
lean_object* v_a_3053_; lean_object* v___x_3055_; 
v_a_3053_ = lean_ctor_get(v___x_3052_, 0);
lean_inc(v_a_3053_);
lean_dec_ref_known(v___x_3052_, 1);
lean_inc(v___x_3023_);
if (v_isShared_3011_ == 0)
{
lean_ctor_set(v___x_3010_, 3, v_fst_3040_);
lean_ctor_set(v___x_3010_, 2, v_a_3053_);
lean_ctor_set(v___x_3010_, 1, v___x_2990_);
lean_ctor_set(v___x_3010_, 0, v___x_3023_);
v___x_3055_ = v___x_3010_;
goto v_reusejp_3054_;
}
else
{
lean_object* v_reuseFailAlloc_3191_; 
v_reuseFailAlloc_3191_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_3191_, 0, v___x_3023_);
lean_ctor_set(v_reuseFailAlloc_3191_, 1, v___x_2990_);
lean_ctor_set(v_reuseFailAlloc_3191_, 2, v_a_3053_);
lean_ctor_set(v_reuseFailAlloc_3191_, 3, v_fst_3040_);
lean_ctor_set_uint8(v_reuseFailAlloc_3191_, sizeof(void*)*4, v_safe_3008_);
v___x_3055_ = v_reuseFailAlloc_3191_;
goto v_reusejp_3054_;
}
v_reusejp_3054_:
{
lean_object* v___x_3056_; lean_object* v___x_3057_; lean_object* v___x_3058_; lean_object* v___x_3059_; 
v___x_3056_ = l_Lean_Compiler_LCNF_attachCodeDecls___redArg(v_fst_3044_, v_a_3050_);
lean_dec(v_fst_3044_);
v___x_3057_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3057_, 0, v___x_3056_);
v___x_3058_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_3058_, 0, v___x_3055_);
lean_ctor_set(v___x_3058_, 1, v___x_3057_);
lean_ctor_set(v___x_3058_, 2, v_inlineAttr_x3f_2964_);
lean_ctor_set_uint8(v___x_3058_, sizeof(void*)*3, v_recursive_2963_);
lean_inc_ref(v___x_3058_);
v___x_3059_ = l_Lean_Compiler_LCNF_Decl_saveMono___redArg(v___x_3058_, v_a_2959_);
if (lean_obj_tag(v___x_3059_) == 0)
{
lean_object* v_value_3060_; 
lean_dec_ref_known(v___x_3059_, 1);
v_value_3060_ = lean_ctor_get(v_a_3030_, 1);
lean_inc_ref(v_value_3060_);
if (lean_obj_tag(v_value_3060_) == 0)
{
lean_object* v_toSignature_3061_; uint8_t v_recursive_3062_; lean_object* v_inlineAttr_x3f_3063_; lean_object* v___x_3065_; uint8_t v_isShared_3066_; uint8_t v_isSharedCheck_3179_; 
v_toSignature_3061_ = lean_ctor_get(v_a_3030_, 0);
v_recursive_3062_ = lean_ctor_get_uint8(v_a_3030_, sizeof(void*)*3);
v_inlineAttr_x3f_3063_ = lean_ctor_get(v_a_3030_, 2);
v_isSharedCheck_3179_ = !lean_is_exclusive(v_a_3030_);
if (v_isSharedCheck_3179_ == 0)
{
lean_object* v_unused_3180_; 
v_unused_3180_ = lean_ctor_get(v_a_3030_, 1);
lean_dec(v_unused_3180_);
v___x_3065_ = v_a_3030_;
v_isShared_3066_ = v_isSharedCheck_3179_;
goto v_resetjp_3064_;
}
else
{
lean_inc(v_inlineAttr_x3f_3063_);
lean_inc(v_toSignature_3061_);
lean_dec(v_a_3030_);
v___x_3065_ = lean_box(0);
v_isShared_3066_ = v_isSharedCheck_3179_;
goto v_resetjp_3064_;
}
v_resetjp_3064_:
{
lean_object* v_code_3067_; lean_object* v___x_3069_; uint8_t v_isShared_3070_; uint8_t v_isSharedCheck_3178_; 
v_code_3067_ = lean_ctor_get(v_value_3060_, 0);
v_isSharedCheck_3178_ = !lean_is_exclusive(v_value_3060_);
if (v_isSharedCheck_3178_ == 0)
{
v___x_3069_ = v_value_3060_;
v_isShared_3070_ = v_isSharedCheck_3178_;
goto v_resetjp_3068_;
}
else
{
lean_inc(v_code_3067_);
lean_dec(v_value_3060_);
v___x_3069_ = lean_box(0);
v_isShared_3070_ = v_isSharedCheck_3178_;
goto v_resetjp_3068_;
}
v_resetjp_3068_:
{
lean_object* v___x_3071_; lean_object* v___x_3072_; 
v___x_3071_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__8));
v___x_3072_ = l_Lean_Compiler_LCNF_mkAuxJpDecl(v___x_2971_, v___x_3031_, v_code_3067_, v___x_3071_, v_a_2956_, v_a_2957_, v_a_2958_, v_a_2959_);
if (lean_obj_tag(v___x_3072_) == 0)
{
lean_object* v_a_3073_; lean_object* v_params_3074_; size_t v_sz_3075_; lean_object* v___x_3076_; lean_object* v___x_3078_; 
v_a_3073_ = lean_ctor_get(v___x_3072_, 0);
lean_inc(v_a_3073_);
lean_dec_ref_known(v___x_3072_, 1);
v_params_3074_ = lean_ctor_get(v_toSignature_3061_, 3);
v_sz_3075_ = lean_array_size(v_params_3074_);
lean_inc_ref(v_params_3074_);
v___x_3076_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__6(v_sz_3075_, v___y_3018_, v_params_3074_);
if (v_isShared_3047_ == 0)
{
lean_ctor_set(v___x_3046_, 1, v___x_3031_);
lean_ctor_set(v___x_3046_, 0, v___x_3076_);
v___x_3078_ = v___x_3046_;
goto v_reusejp_3077_;
}
else
{
lean_object* v_reuseFailAlloc_3169_; 
v_reuseFailAlloc_3169_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3169_, 0, v___x_3076_);
lean_ctor_set(v_reuseFailAlloc_3169_, 1, v___x_3031_);
v___x_3078_ = v_reuseFailAlloc_3169_;
goto v_reusejp_3077_;
}
v_reusejp_3077_:
{
size_t v_sz_3079_; lean_object* v___x_3080_; 
v_sz_3079_ = lean_array_size(v___y_3016_);
v___x_3080_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7(v_params_3074_, v___y_3016_, v_sz_3079_, v___y_3018_, v___x_3078_, v_a_2956_, v_a_2957_, v_a_2958_, v_a_2959_);
if (lean_obj_tag(v___x_3080_) == 0)
{
lean_object* v_a_3081_; lean_object* v_fst_3082_; lean_object* v_snd_3083_; lean_object* v___x_3085_; uint8_t v_isShared_3086_; uint8_t v_isSharedCheck_3160_; 
v_a_3081_ = lean_ctor_get(v___x_3080_, 0);
lean_inc(v_a_3081_);
lean_dec_ref_known(v___x_3080_, 1);
v_fst_3082_ = lean_ctor_get(v_a_3081_, 0);
v_snd_3083_ = lean_ctor_get(v_a_3081_, 1);
v_isSharedCheck_3160_ = !lean_is_exclusive(v_a_3081_);
if (v_isSharedCheck_3160_ == 0)
{
v___x_3085_ = v_a_3081_;
v_isShared_3086_ = v_isSharedCheck_3160_;
goto v_resetjp_3084_;
}
else
{
lean_inc(v_snd_3083_);
lean_inc(v_fst_3082_);
lean_dec(v_a_3081_);
v___x_3085_ = lean_box(0);
v_isShared_3086_ = v_isSharedCheck_3160_;
goto v_resetjp_3084_;
}
v_resetjp_3084_:
{
lean_object* v___x_3087_; lean_object* v___x_3088_; lean_object* v___x_3089_; 
v___x_3087_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_3087_, 0, v___x_3023_);
lean_ctor_set(v___x_3087_, 1, v___x_2990_);
lean_ctor_set(v___x_3087_, 2, v_fst_3082_);
v___x_3088_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__3));
v___x_3089_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_2971_, v___x_3087_, v___x_3088_, v_a_2956_, v_a_2957_, v_a_2958_, v_a_2959_);
if (lean_obj_tag(v___x_3089_) == 0)
{
lean_object* v_a_3090_; lean_object* v_fvarId_3091_; lean_object* v___x_3092_; lean_object* v___x_3093_; lean_object* v___x_3094_; lean_object* v___x_3095_; lean_object* v___x_3096_; size_t v_sz_3097_; lean_object* v___x_3098_; 
v_a_3090_ = lean_ctor_get(v___x_3089_, 0);
lean_inc(v_a_3090_);
lean_dec_ref_known(v___x_3089_, 1);
v_fvarId_3091_ = lean_ctor_get(v_a_3090_, 0);
lean_inc(v_fvarId_3091_);
v___x_3092_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3092_, 0, v_a_3090_);
v___x_3093_ = lean_array_push(v_snd_3083_, v___x_3092_);
v___x_3094_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_3094_, 0, v_fvarId_3091_);
v___x_3095_ = l_Lean_Compiler_LCNF_attachCodeDecls___redArg(v___x_3093_, v___x_3094_);
lean_dec_ref(v___x_3093_);
lean_inc_ref(v___y_3016_);
v___x_3096_ = l_Array_reverse___redArg(v___y_3016_);
v_sz_3097_ = lean_array_size(v___x_3096_);
v___x_3098_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8(v_params_3074_, v_a_3073_, v_a_3025_, v___x_3096_, v_sz_3097_, v___y_3018_, v___x_3095_, v_a_2956_, v_a_2957_, v_a_2958_, v_a_2959_);
lean_dec_ref(v___x_3096_);
if (lean_obj_tag(v___x_3098_) == 0)
{
lean_object* v_a_3099_; lean_object* v___x_3101_; 
v_a_3099_ = lean_ctor_get(v___x_3098_, 0);
lean_inc(v_a_3099_);
lean_dec_ref_known(v___x_3098_, 1);
if (v_isShared_3086_ == 0)
{
lean_ctor_set_tag(v___x_3085_, 2);
lean_ctor_set(v___x_3085_, 1, v_a_3099_);
lean_ctor_set(v___x_3085_, 0, v_a_3073_);
v___x_3101_ = v___x_3085_;
goto v_reusejp_3100_;
}
else
{
lean_object* v_reuseFailAlloc_3143_; 
v_reuseFailAlloc_3143_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3143_, 0, v_a_3073_);
lean_ctor_set(v_reuseFailAlloc_3143_, 1, v_a_3099_);
v___x_3101_ = v_reuseFailAlloc_3143_;
goto v_reusejp_3100_;
}
v_reusejp_3100_:
{
lean_object* v___x_3103_; 
if (v_isShared_3070_ == 0)
{
lean_ctor_set(v___x_3069_, 0, v___x_3101_);
v___x_3103_ = v___x_3069_;
goto v_reusejp_3102_;
}
else
{
lean_object* v_reuseFailAlloc_3142_; 
v_reuseFailAlloc_3142_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3142_, 0, v___x_3101_);
v___x_3103_ = v_reuseFailAlloc_3142_;
goto v_reusejp_3102_;
}
v_reusejp_3102_:
{
lean_object* v___x_3105_; 
if (v_isShared_3066_ == 0)
{
lean_ctor_set(v___x_3065_, 1, v___x_3103_);
v___x_3105_ = v___x_3065_;
goto v_reusejp_3104_;
}
else
{
lean_object* v_reuseFailAlloc_3141_; 
v_reuseFailAlloc_3141_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3141_, 0, v_toSignature_3061_);
lean_ctor_set(v_reuseFailAlloc_3141_, 1, v___x_3103_);
lean_ctor_set(v_reuseFailAlloc_3141_, 2, v_inlineAttr_x3f_3063_);
lean_ctor_set_uint8(v_reuseFailAlloc_3141_, sizeof(void*)*3, v_recursive_3062_);
v___x_3105_ = v_reuseFailAlloc_3141_;
goto v_reusejp_3104_;
}
v_reusejp_3104_:
{
lean_object* v___x_3106_; 
lean_inc_ref(v___x_3105_);
v___x_3106_ = l_Lean_Compiler_LCNF_Decl_saveMono___redArg(v___x_3105_, v_a_2959_);
if (lean_obj_tag(v___x_3106_) == 0)
{
lean_object* v_toCold_3107_; lean_object* v_options_3108_; uint8_t v_hasTrace_3109_; 
lean_dec_ref_known(v___x_3106_, 1);
v_toCold_3107_ = lean_ctor_get(v_a_2958_, 0);
v_options_3108_ = lean_ctor_get(v_toCold_3107_, 2);
v_hasTrace_3109_ = lean_ctor_get_uint8(v_options_3108_, sizeof(void*)*1);
if (v_hasTrace_3109_ == 0)
{
lean_del_object(v___x_3042_);
lean_dec_ref(v___y_3016_);
lean_dec_ref(v_params_3007_);
lean_dec(v_name_3004_);
v___y_2980_ = v___x_3058_;
v___y_2981_ = v___x_3105_;
goto v___jp_2979_;
}
else
{
lean_object* v_inheritedTraceOptions_3110_; lean_object* v___x_3111_; lean_object* v___x_3112_; uint8_t v___x_3113_; 
v_inheritedTraceOptions_3110_ = lean_ctor_get(v_toCold_3107_, 11);
v___x_3111_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__12));
v___x_3112_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__15, &l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__15_once, _init_l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__15);
v___x_3113_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_3110_, v_options_3108_, v___x_3112_);
if (v___x_3113_ == 0)
{
lean_del_object(v___x_3042_);
lean_dec_ref(v___y_3016_);
lean_dec_ref(v_params_3007_);
lean_dec(v_name_3004_);
v___y_2980_ = v___x_3058_;
v___y_2981_ = v___x_3105_;
goto v___jp_2979_;
}
else
{
lean_object* v___x_3114_; lean_object* v___x_3115_; lean_object* v___x_3117_; 
v___x_3114_ = l_Lean_MessageData_ofName(v_name_3004_);
v___x_3115_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__17, &l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__17_once, _init_l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__17);
if (v_isShared_3043_ == 0)
{
lean_ctor_set_tag(v___x_3042_, 7);
lean_ctor_set(v___x_3042_, 1, v___x_3115_);
lean_ctor_set(v___x_3042_, 0, v___x_3114_);
v___x_3117_ = v___x_3042_;
goto v_reusejp_3116_;
}
else
{
lean_object* v_reuseFailAlloc_3132_; 
v_reuseFailAlloc_3132_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3132_, 0, v___x_3114_);
lean_ctor_set(v_reuseFailAlloc_3132_, 1, v___x_3115_);
v___x_3117_ = v_reuseFailAlloc_3132_;
goto v_reusejp_3116_;
}
v_reusejp_3116_:
{
lean_object* v___x_3118_; lean_object* v___x_3119_; lean_object* v___x_3120_; lean_object* v___x_3121_; lean_object* v___x_3122_; lean_object* v___x_3123_; 
v___x_3118_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__9(v_params_3007_, v_sz_3079_, v___y_3018_, v___y_3016_);
lean_dec_ref(v_params_3007_);
v___x_3119_ = lean_array_to_list(v___x_3118_);
v___x_3120_ = l_List_mapTR_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__10(v___x_3119_, v___x_2990_);
v___x_3121_ = l_Lean_MessageData_ofList(v___x_3120_);
v___x_3122_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3122_, 0, v___x_3117_);
lean_ctor_set(v___x_3122_, 1, v___x_3121_);
v___x_3123_ = l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11(v___x_3111_, v___x_3122_, v_a_2956_, v_a_2957_, v_a_2958_, v_a_2959_);
if (lean_obj_tag(v___x_3123_) == 0)
{
lean_dec_ref_known(v___x_3123_, 1);
v___y_2980_ = v___x_3058_;
v___y_2981_ = v___x_3105_;
goto v___jp_2979_;
}
else
{
lean_object* v_a_3124_; lean_object* v___x_3126_; uint8_t v_isShared_3127_; uint8_t v_isSharedCheck_3131_; 
lean_dec_ref(v___x_3105_);
lean_dec_ref_known(v___x_3058_, 3);
v_a_3124_ = lean_ctor_get(v___x_3123_, 0);
v_isSharedCheck_3131_ = !lean_is_exclusive(v___x_3123_);
if (v_isSharedCheck_3131_ == 0)
{
v___x_3126_ = v___x_3123_;
v_isShared_3127_ = v_isSharedCheck_3131_;
goto v_resetjp_3125_;
}
else
{
lean_inc(v_a_3124_);
lean_dec(v___x_3123_);
v___x_3126_ = lean_box(0);
v_isShared_3127_ = v_isSharedCheck_3131_;
goto v_resetjp_3125_;
}
v_resetjp_3125_:
{
lean_object* v___x_3129_; 
if (v_isShared_3127_ == 0)
{
v___x_3129_ = v___x_3126_;
goto v_reusejp_3128_;
}
else
{
lean_object* v_reuseFailAlloc_3130_; 
v_reuseFailAlloc_3130_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3130_, 0, v_a_3124_);
v___x_3129_ = v_reuseFailAlloc_3130_;
goto v_reusejp_3128_;
}
v_reusejp_3128_:
{
return v___x_3129_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3133_; lean_object* v___x_3135_; uint8_t v_isShared_3136_; uint8_t v_isSharedCheck_3140_; 
lean_dec_ref(v___x_3105_);
lean_dec_ref_known(v___x_3058_, 3);
lean_del_object(v___x_3042_);
lean_dec_ref(v___y_3016_);
lean_dec_ref(v_params_3007_);
lean_dec(v_name_3004_);
v_a_3133_ = lean_ctor_get(v___x_3106_, 0);
v_isSharedCheck_3140_ = !lean_is_exclusive(v___x_3106_);
if (v_isSharedCheck_3140_ == 0)
{
v___x_3135_ = v___x_3106_;
v_isShared_3136_ = v_isSharedCheck_3140_;
goto v_resetjp_3134_;
}
else
{
lean_inc(v_a_3133_);
lean_dec(v___x_3106_);
v___x_3135_ = lean_box(0);
v_isShared_3136_ = v_isSharedCheck_3140_;
goto v_resetjp_3134_;
}
v_resetjp_3134_:
{
lean_object* v___x_3138_; 
if (v_isShared_3136_ == 0)
{
v___x_3138_ = v___x_3135_;
goto v_reusejp_3137_;
}
else
{
lean_object* v_reuseFailAlloc_3139_; 
v_reuseFailAlloc_3139_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3139_, 0, v_a_3133_);
v___x_3138_ = v_reuseFailAlloc_3139_;
goto v_reusejp_3137_;
}
v_reusejp_3137_:
{
return v___x_3138_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3144_; lean_object* v___x_3146_; uint8_t v_isShared_3147_; uint8_t v_isSharedCheck_3151_; 
lean_del_object(v___x_3085_);
lean_dec(v_a_3073_);
lean_del_object(v___x_3069_);
lean_del_object(v___x_3065_);
lean_dec(v_inlineAttr_x3f_3063_);
lean_dec_ref(v_toSignature_3061_);
lean_dec_ref_known(v___x_3058_, 3);
lean_del_object(v___x_3042_);
lean_dec_ref(v___y_3016_);
lean_dec_ref(v_params_3007_);
lean_dec(v_name_3004_);
v_a_3144_ = lean_ctor_get(v___x_3098_, 0);
v_isSharedCheck_3151_ = !lean_is_exclusive(v___x_3098_);
if (v_isSharedCheck_3151_ == 0)
{
v___x_3146_ = v___x_3098_;
v_isShared_3147_ = v_isSharedCheck_3151_;
goto v_resetjp_3145_;
}
else
{
lean_inc(v_a_3144_);
lean_dec(v___x_3098_);
v___x_3146_ = lean_box(0);
v_isShared_3147_ = v_isSharedCheck_3151_;
goto v_resetjp_3145_;
}
v_resetjp_3145_:
{
lean_object* v___x_3149_; 
if (v_isShared_3147_ == 0)
{
v___x_3149_ = v___x_3146_;
goto v_reusejp_3148_;
}
else
{
lean_object* v_reuseFailAlloc_3150_; 
v_reuseFailAlloc_3150_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3150_, 0, v_a_3144_);
v___x_3149_ = v_reuseFailAlloc_3150_;
goto v_reusejp_3148_;
}
v_reusejp_3148_:
{
return v___x_3149_;
}
}
}
}
else
{
lean_object* v_a_3152_; lean_object* v___x_3154_; uint8_t v_isShared_3155_; uint8_t v_isSharedCheck_3159_; 
lean_del_object(v___x_3085_);
lean_dec(v_snd_3083_);
lean_dec(v_a_3073_);
lean_del_object(v___x_3069_);
lean_del_object(v___x_3065_);
lean_dec(v_inlineAttr_x3f_3063_);
lean_dec_ref(v_toSignature_3061_);
lean_dec_ref_known(v___x_3058_, 3);
lean_del_object(v___x_3042_);
lean_dec(v_a_3025_);
lean_dec_ref(v___y_3016_);
lean_dec_ref(v_params_3007_);
lean_dec(v_name_3004_);
v_a_3152_ = lean_ctor_get(v___x_3089_, 0);
v_isSharedCheck_3159_ = !lean_is_exclusive(v___x_3089_);
if (v_isSharedCheck_3159_ == 0)
{
v___x_3154_ = v___x_3089_;
v_isShared_3155_ = v_isSharedCheck_3159_;
goto v_resetjp_3153_;
}
else
{
lean_inc(v_a_3152_);
lean_dec(v___x_3089_);
v___x_3154_ = lean_box(0);
v_isShared_3155_ = v_isSharedCheck_3159_;
goto v_resetjp_3153_;
}
v_resetjp_3153_:
{
lean_object* v___x_3157_; 
if (v_isShared_3155_ == 0)
{
v___x_3157_ = v___x_3154_;
goto v_reusejp_3156_;
}
else
{
lean_object* v_reuseFailAlloc_3158_; 
v_reuseFailAlloc_3158_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3158_, 0, v_a_3152_);
v___x_3157_ = v_reuseFailAlloc_3158_;
goto v_reusejp_3156_;
}
v_reusejp_3156_:
{
return v___x_3157_;
}
}
}
}
}
else
{
lean_object* v_a_3161_; lean_object* v___x_3163_; uint8_t v_isShared_3164_; uint8_t v_isSharedCheck_3168_; 
lean_dec(v_a_3073_);
lean_del_object(v___x_3069_);
lean_del_object(v___x_3065_);
lean_dec(v_inlineAttr_x3f_3063_);
lean_dec_ref(v_toSignature_3061_);
lean_dec_ref_known(v___x_3058_, 3);
lean_del_object(v___x_3042_);
lean_dec(v_a_3025_);
lean_dec(v___x_3023_);
lean_dec_ref(v___y_3016_);
lean_dec_ref(v_params_3007_);
lean_dec(v_name_3004_);
v_a_3161_ = lean_ctor_get(v___x_3080_, 0);
v_isSharedCheck_3168_ = !lean_is_exclusive(v___x_3080_);
if (v_isSharedCheck_3168_ == 0)
{
v___x_3163_ = v___x_3080_;
v_isShared_3164_ = v_isSharedCheck_3168_;
goto v_resetjp_3162_;
}
else
{
lean_inc(v_a_3161_);
lean_dec(v___x_3080_);
v___x_3163_ = lean_box(0);
v_isShared_3164_ = v_isSharedCheck_3168_;
goto v_resetjp_3162_;
}
v_resetjp_3162_:
{
lean_object* v___x_3166_; 
if (v_isShared_3164_ == 0)
{
v___x_3166_ = v___x_3163_;
goto v_reusejp_3165_;
}
else
{
lean_object* v_reuseFailAlloc_3167_; 
v_reuseFailAlloc_3167_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3167_, 0, v_a_3161_);
v___x_3166_ = v_reuseFailAlloc_3167_;
goto v_reusejp_3165_;
}
v_reusejp_3165_:
{
return v___x_3166_;
}
}
}
}
}
else
{
lean_object* v_a_3170_; lean_object* v___x_3172_; uint8_t v_isShared_3173_; uint8_t v_isSharedCheck_3177_; 
lean_del_object(v___x_3069_);
lean_del_object(v___x_3065_);
lean_dec(v_inlineAttr_x3f_3063_);
lean_dec_ref(v_toSignature_3061_);
lean_dec_ref_known(v___x_3058_, 3);
lean_del_object(v___x_3046_);
lean_del_object(v___x_3042_);
lean_dec(v_a_3025_);
lean_dec(v___x_3023_);
lean_dec_ref(v___y_3016_);
lean_dec_ref(v_params_3007_);
lean_dec(v_name_3004_);
v_a_3170_ = lean_ctor_get(v___x_3072_, 0);
v_isSharedCheck_3177_ = !lean_is_exclusive(v___x_3072_);
if (v_isSharedCheck_3177_ == 0)
{
v___x_3172_ = v___x_3072_;
v_isShared_3173_ = v_isSharedCheck_3177_;
goto v_resetjp_3171_;
}
else
{
lean_inc(v_a_3170_);
lean_dec(v___x_3072_);
v___x_3172_ = lean_box(0);
v_isShared_3173_ = v_isSharedCheck_3177_;
goto v_resetjp_3171_;
}
v_resetjp_3171_:
{
lean_object* v___x_3175_; 
if (v_isShared_3173_ == 0)
{
v___x_3175_ = v___x_3172_;
goto v_reusejp_3174_;
}
else
{
lean_object* v_reuseFailAlloc_3176_; 
v_reuseFailAlloc_3176_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3176_, 0, v_a_3170_);
v___x_3175_ = v_reuseFailAlloc_3176_;
goto v_reusejp_3174_;
}
v_reusejp_3174_:
{
return v___x_3175_;
}
}
}
}
}
}
else
{
lean_object* v___x_3181_; lean_object* v___x_3182_; 
lean_dec_ref(v_value_3060_);
lean_dec_ref_known(v___x_3058_, 3);
lean_del_object(v___x_3046_);
lean_del_object(v___x_3042_);
lean_dec(v_a_3030_);
lean_dec(v_a_3025_);
lean_dec(v___x_3023_);
lean_dec_ref(v___y_3016_);
lean_dec_ref(v_params_3007_);
lean_dec(v_name_3004_);
v___x_3181_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__19, &l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__19_once, _init_l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__19);
v___x_3182_ = l_panic___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__12(v___x_3181_, v_a_2956_, v_a_2957_, v_a_2958_, v_a_2959_);
return v___x_3182_;
}
}
else
{
lean_object* v_a_3183_; lean_object* v___x_3185_; uint8_t v_isShared_3186_; uint8_t v_isSharedCheck_3190_; 
lean_dec_ref_known(v___x_3058_, 3);
lean_del_object(v___x_3046_);
lean_del_object(v___x_3042_);
lean_dec(v_a_3030_);
lean_dec(v_a_3025_);
lean_dec(v___x_3023_);
lean_dec_ref(v___y_3016_);
lean_dec_ref(v_params_3007_);
lean_dec(v_name_3004_);
v_a_3183_ = lean_ctor_get(v___x_3059_, 0);
v_isSharedCheck_3190_ = !lean_is_exclusive(v___x_3059_);
if (v_isSharedCheck_3190_ == 0)
{
v___x_3185_ = v___x_3059_;
v_isShared_3186_ = v_isSharedCheck_3190_;
goto v_resetjp_3184_;
}
else
{
lean_inc(v_a_3183_);
lean_dec(v___x_3059_);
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
}
else
{
lean_object* v_a_3192_; lean_object* v___x_3194_; uint8_t v_isShared_3195_; uint8_t v_isSharedCheck_3199_; 
lean_dec(v_a_3050_);
lean_del_object(v___x_3046_);
lean_dec(v_fst_3044_);
lean_del_object(v___x_3042_);
lean_dec(v_fst_3040_);
lean_dec(v_a_3030_);
lean_dec(v_a_3025_);
lean_dec(v___x_3023_);
lean_dec_ref(v___y_3016_);
lean_del_object(v___x_3010_);
lean_dec_ref(v_params_3007_);
lean_dec(v_name_3004_);
v_a_3192_ = lean_ctor_get(v___x_3052_, 0);
v_isSharedCheck_3199_ = !lean_is_exclusive(v___x_3052_);
if (v_isSharedCheck_3199_ == 0)
{
v___x_3194_ = v___x_3052_;
v_isShared_3195_ = v_isSharedCheck_3199_;
goto v_resetjp_3193_;
}
else
{
lean_inc(v_a_3192_);
lean_dec(v___x_3052_);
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
lean_dec(v___x_3048_);
lean_del_object(v___x_3046_);
lean_dec(v_fst_3044_);
lean_del_object(v___x_3042_);
lean_dec(v_fst_3040_);
lean_dec(v_a_3030_);
lean_dec(v_a_3025_);
lean_dec(v___x_3023_);
lean_dec_ref(v___y_3016_);
lean_del_object(v___x_3010_);
lean_dec_ref(v_params_3007_);
lean_dec(v_name_3004_);
v_a_3200_ = lean_ctor_get(v___x_3049_, 0);
v_isSharedCheck_3207_ = !lean_is_exclusive(v___x_3049_);
if (v_isSharedCheck_3207_ == 0)
{
v___x_3202_ = v___x_3049_;
v_isShared_3203_ = v_isSharedCheck_3207_;
goto v_resetjp_3201_;
}
else
{
lean_inc(v_a_3200_);
lean_dec(v___x_3049_);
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
}
else
{
lean_object* v_a_3211_; lean_object* v___x_3213_; uint8_t v_isShared_3214_; uint8_t v_isSharedCheck_3218_; 
lean_dec(v_a_3030_);
lean_dec(v_a_3025_);
lean_dec(v___x_3023_);
lean_dec_ref(v___y_3021_);
lean_dec_ref(v___y_3016_);
lean_del_object(v___x_3010_);
lean_dec_ref(v_params_3007_);
lean_dec(v_name_3004_);
lean_dec_ref(v_code_2965_);
v_a_3211_ = lean_ctor_get(v___x_3037_, 0);
v_isSharedCheck_3218_ = !lean_is_exclusive(v___x_3037_);
if (v_isSharedCheck_3218_ == 0)
{
v___x_3213_ = v___x_3037_;
v_isShared_3214_ = v_isSharedCheck_3218_;
goto v_resetjp_3212_;
}
else
{
lean_inc(v_a_3211_);
lean_dec(v___x_3037_);
v___x_3213_ = lean_box(0);
v_isShared_3214_ = v_isSharedCheck_3218_;
goto v_resetjp_3212_;
}
v_resetjp_3212_:
{
lean_object* v___x_3216_; 
if (v_isShared_3214_ == 0)
{
v___x_3216_ = v___x_3213_;
goto v_reusejp_3215_;
}
else
{
lean_object* v_reuseFailAlloc_3217_; 
v_reuseFailAlloc_3217_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3217_, 0, v_a_3211_);
v___x_3216_ = v_reuseFailAlloc_3217_;
goto v_reusejp_3215_;
}
v_reusejp_3215_:
{
return v___x_3216_;
}
}
}
}
else
{
lean_object* v_a_3219_; lean_object* v___x_3221_; uint8_t v_isShared_3222_; uint8_t v_isSharedCheck_3226_; 
lean_dec(v_a_3025_);
lean_dec(v___x_3023_);
lean_dec_ref(v___y_3021_);
lean_dec(v___y_3017_);
lean_dec_ref(v___y_3016_);
lean_del_object(v___x_3010_);
lean_dec_ref(v_params_3007_);
lean_dec(v_name_3004_);
lean_dec_ref(v_code_2965_);
v_a_3219_ = lean_ctor_get(v___x_3029_, 0);
v_isSharedCheck_3226_ = !lean_is_exclusive(v___x_3029_);
if (v_isSharedCheck_3226_ == 0)
{
v___x_3221_ = v___x_3029_;
v_isShared_3222_ = v_isSharedCheck_3226_;
goto v_resetjp_3220_;
}
else
{
lean_inc(v_a_3219_);
lean_dec(v___x_3029_);
v___x_3221_ = lean_box(0);
v_isShared_3222_ = v_isSharedCheck_3226_;
goto v_resetjp_3220_;
}
v_resetjp_3220_:
{
lean_object* v___x_3224_; 
if (v_isShared_3222_ == 0)
{
v___x_3224_ = v___x_3221_;
goto v_reusejp_3223_;
}
else
{
lean_object* v_reuseFailAlloc_3225_; 
v_reuseFailAlloc_3225_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3225_, 0, v_a_3219_);
v___x_3224_ = v_reuseFailAlloc_3225_;
goto v_reusejp_3223_;
}
v_reusejp_3223_:
{
return v___x_3224_;
}
}
}
}
else
{
lean_object* v_a_3227_; lean_object* v___x_3229_; uint8_t v_isShared_3230_; uint8_t v_isSharedCheck_3234_; 
lean_dec(v___x_3023_);
lean_dec_ref(v___y_3021_);
lean_dec(v___y_3020_);
lean_dec(v___y_3017_);
lean_dec_ref(v___y_3016_);
lean_del_object(v___x_3010_);
lean_dec_ref(v_params_3007_);
lean_dec(v_name_3004_);
lean_dec_ref(v_code_2965_);
lean_dec_ref(v_decl_2955_);
v_a_3227_ = lean_ctor_get(v___x_3024_, 0);
v_isSharedCheck_3234_ = !lean_is_exclusive(v___x_3024_);
if (v_isSharedCheck_3234_ == 0)
{
v___x_3229_ = v___x_3024_;
v_isShared_3230_ = v_isSharedCheck_3234_;
goto v_resetjp_3228_;
}
else
{
lean_inc(v_a_3227_);
lean_dec(v___x_3024_);
v___x_3229_ = lean_box(0);
v_isShared_3230_ = v_isSharedCheck_3234_;
goto v_resetjp_3228_;
}
v_resetjp_3228_:
{
lean_object* v___x_3232_; 
if (v_isShared_3230_ == 0)
{
v___x_3232_ = v___x_3229_;
goto v_reusejp_3231_;
}
else
{
lean_object* v_reuseFailAlloc_3233_; 
v_reuseFailAlloc_3233_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3233_, 0, v_a_3227_);
v___x_3232_ = v_reuseFailAlloc_3233_;
goto v_reusejp_3231_;
}
v_reusejp_3231_:
{
return v___x_3232_;
}
}
}
}
v___jp_3235_:
{
lean_object* v___x_3243_; 
lean_inc(v___y_3237_);
v___x_3243_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg(v___y_3238_, v___y_3242_, v___y_3237_, v___y_3239_, v___y_3237_, v_params_3007_, v___x_3014_, v___y_3236_, v_a_2956_, v_a_2957_, v_a_2958_, v_a_2959_);
lean_dec(v___y_3238_);
if (lean_obj_tag(v___x_3243_) == 0)
{
lean_object* v_a_3244_; lean_object* v___x_3245_; uint8_t v___x_3246_; 
v_a_3244_ = lean_ctor_get(v___x_3243_, 0);
lean_inc(v_a_3244_);
lean_dec_ref_known(v___x_3243_, 1);
v___x_3245_ = lean_array_get_size(v_a_3244_);
v___x_3246_ = lean_nat_dec_lt(v___x_3014_, v___x_3245_);
if (v___x_3246_ == 0)
{
if (v___x_3246_ == 0)
{
lean_dec(v_a_3244_);
lean_dec(v___y_3241_);
lean_dec_ref(v___y_3239_);
lean_dec(v___y_3237_);
lean_del_object(v___x_3010_);
lean_dec_ref(v_params_3007_);
lean_dec(v_name_3004_);
lean_dec_ref(v_code_2965_);
goto v___jp_2974_;
}
else
{
if (v___x_3246_ == 0)
{
lean_dec(v_a_3244_);
lean_dec(v___y_3241_);
lean_dec_ref(v___y_3239_);
lean_dec(v___y_3237_);
lean_del_object(v___x_3010_);
lean_dec_ref(v_params_3007_);
lean_dec(v_name_3004_);
lean_dec_ref(v_code_2965_);
goto v___jp_2974_;
}
else
{
size_t v___x_3247_; size_t v___x_3248_; uint8_t v___x_3249_; 
v___x_3247_ = ((size_t)0ULL);
v___x_3248_ = lean_usize_of_nat(v___x_3245_);
lean_inc(v___y_3237_);
v___x_3249_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__3(v_params_3007_, v___y_3242_, v___y_3237_, v___y_3239_, v___y_3237_, v_a_3244_, v___x_3247_, v___x_3248_);
lean_dec_ref(v___y_3239_);
if (v___x_3249_ == 0)
{
lean_dec(v_a_3244_);
lean_dec(v___y_3241_);
lean_dec(v___y_3237_);
lean_del_object(v___x_3010_);
lean_dec_ref(v_params_3007_);
lean_dec(v_name_3004_);
lean_dec_ref(v_code_2965_);
goto v___jp_2974_;
}
else
{
lean_inc(v_inlineAttr_x3f_2964_);
if (v___x_3246_ == 0)
{
v___y_3016_ = v_a_3244_;
v___y_3017_ = v___y_3237_;
v___y_3018_ = v___x_3247_;
v___y_3019_ = v___y_3240_;
v___y_3020_ = v___y_3241_;
v___y_3021_ = v___x_2987_;
goto v___jp_3015_;
}
else
{
lean_object* v___x_3250_; 
v___x_3250_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13(v_params_3007_, v_a_3244_, v___x_3247_, v___x_3248_, v___x_2987_);
v___y_3016_ = v_a_3244_;
v___y_3017_ = v___y_3237_;
v___y_3018_ = v___x_3247_;
v___y_3019_ = v___y_3240_;
v___y_3020_ = v___y_3241_;
v___y_3021_ = v___x_3250_;
goto v___jp_3015_;
}
}
}
}
}
else
{
size_t v___x_3251_; size_t v___x_3252_; uint8_t v___x_3253_; 
v___x_3251_ = ((size_t)0ULL);
v___x_3252_ = lean_usize_of_nat(v___x_3245_);
lean_inc(v___y_3237_);
v___x_3253_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__3(v_params_3007_, v___y_3242_, v___y_3237_, v___y_3239_, v___y_3237_, v_a_3244_, v___x_3251_, v___x_3252_);
lean_dec_ref(v___y_3239_);
if (v___x_3253_ == 0)
{
lean_dec(v_a_3244_);
lean_dec(v___y_3241_);
lean_dec(v___y_3237_);
lean_del_object(v___x_3010_);
lean_dec_ref(v_params_3007_);
lean_dec(v_name_3004_);
lean_dec_ref(v_code_2965_);
goto v___jp_2974_;
}
else
{
lean_object* v___x_3254_; 
lean_inc(v_inlineAttr_x3f_2964_);
v___x_3254_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13(v_params_3007_, v_a_3244_, v___x_3251_, v___x_3252_, v___x_2987_);
v___y_3016_ = v_a_3244_;
v___y_3017_ = v___y_3237_;
v___y_3018_ = v___x_3251_;
v___y_3019_ = v___y_3240_;
v___y_3020_ = v___y_3241_;
v___y_3021_ = v___x_3254_;
goto v___jp_3015_;
}
}
}
else
{
lean_object* v_a_3255_; lean_object* v___x_3257_; uint8_t v_isShared_3258_; uint8_t v_isSharedCheck_3262_; 
lean_dec(v___y_3241_);
lean_dec_ref(v___y_3239_);
lean_dec(v___y_3237_);
lean_del_object(v___x_3010_);
lean_dec_ref(v_params_3007_);
lean_dec(v_name_3004_);
lean_dec_ref(v_code_2965_);
lean_dec_ref(v_decl_2955_);
v_a_3255_ = lean_ctor_get(v___x_3243_, 0);
v_isSharedCheck_3262_ = !lean_is_exclusive(v___x_3243_);
if (v_isSharedCheck_3262_ == 0)
{
v___x_3257_ = v___x_3243_;
v_isShared_3258_ = v_isSharedCheck_3262_;
goto v_resetjp_3256_;
}
else
{
lean_inc(v_a_3255_);
lean_dec(v___x_3243_);
v___x_3257_ = lean_box(0);
v_isShared_3258_ = v_isSharedCheck_3262_;
goto v_resetjp_3256_;
}
v_resetjp_3256_:
{
lean_object* v___x_3260_; 
if (v_isShared_3258_ == 0)
{
v___x_3260_ = v___x_3257_;
goto v_reusejp_3259_;
}
else
{
lean_object* v_reuseFailAlloc_3261_; 
v_reuseFailAlloc_3261_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3261_, 0, v_a_3255_);
v___x_3260_ = v_reuseFailAlloc_3261_;
goto v_reusejp_3259_;
}
v_reusejp_3259_:
{
return v___x_3260_;
}
}
}
}
v___jp_3263_:
{
lean_object* v___x_3265_; uint8_t v___x_3266_; 
v___x_3265_ = lean_array_get_size(v___y_3264_);
v___x_3266_ = lean_nat_dec_eq(v___x_3265_, v___x_3014_);
if (v___x_3266_ == 0)
{
lean_object* v___x_3267_; lean_object* v___x_3268_; lean_object* v___x_3269_; lean_object* v___x_3270_; 
v___x_3267_ = lean_unsigned_to_nat(16u);
v___x_3268_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__23, &l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__23_once, _init_l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__23);
v___x_3269_ = lean_st_mk_ref(v___x_3268_);
lean_inc_ref(v_code_2965_);
v___x_3270_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_analyze(v_code_2965_, v___x_2990_, v_name_3004_, v___x_3269_, v_a_2956_, v_a_2957_, v_a_2958_, v_a_2959_);
if (lean_obj_tag(v___x_3270_) == 0)
{
lean_object* v___x_3272_; uint8_t v_isShared_3273_; uint8_t v_isSharedCheck_3303_; 
v_isSharedCheck_3303_ = !lean_is_exclusive(v___x_3270_);
if (v_isSharedCheck_3303_ == 0)
{
lean_object* v_unused_3304_; 
v_unused_3304_ = lean_ctor_get(v___x_3270_, 0);
lean_dec(v_unused_3304_);
v___x_3272_ = v___x_3270_;
v_isShared_3273_ = v_isSharedCheck_3303_;
goto v_resetjp_3271_;
}
else
{
lean_dec(v___x_3270_);
v___x_3272_ = lean_box(0);
v_isShared_3273_ = v_isSharedCheck_3303_;
goto v_resetjp_3271_;
}
v_resetjp_3271_:
{
lean_object* v___x_3274_; lean_object* v_calls_3275_; lean_object* v___x_3276_; uint8_t v___x_3277_; 
v___x_3274_ = lean_st_ref_get(v___x_3269_);
lean_dec(v___x_3269_);
v_calls_3275_ = lean_ctor_get(v___x_3274_, 0);
lean_inc_ref(v_calls_3275_);
lean_dec(v___x_3274_);
v___x_3276_ = lean_array_get_size(v_calls_3275_);
v___x_3277_ = lean_nat_dec_eq(v___x_3276_, v___x_3014_);
if (v___x_3277_ == 0)
{
uint8_t v___x_3278_; 
v___x_3278_ = lean_nat_dec_lt(v___x_3014_, v___x_3276_);
if (v___x_3278_ == 0)
{
if (v___x_3278_ == 0)
{
lean_del_object(v___x_3272_);
v___y_3236_ = v___y_3264_;
v___y_3237_ = v___x_3276_;
v___y_3238_ = v___x_3265_;
v___y_3239_ = v_calls_3275_;
v___y_3240_ = v___x_3277_;
v___y_3241_ = v___x_3267_;
v___y_3242_ = v___x_2992_;
goto v___jp_3235_;
}
else
{
if (v___x_3278_ == 0)
{
lean_del_object(v___x_3272_);
v___y_3236_ = v___y_3264_;
v___y_3237_ = v___x_3276_;
v___y_3238_ = v___x_3265_;
v___y_3239_ = v_calls_3275_;
v___y_3240_ = v___x_3277_;
v___y_3241_ = v___x_3267_;
v___y_3242_ = v___x_2992_;
goto v___jp_3235_;
}
else
{
size_t v___x_3279_; size_t v___x_3280_; uint8_t v___x_3281_; 
v___x_3279_ = ((size_t)0ULL);
v___x_3280_ = lean_usize_of_nat(v___x_3276_);
v___x_3281_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__17(v___x_3012_, v___x_2992_, v___x_3276_, v_calls_3275_, v___x_3279_, v___x_3280_);
if (v___x_3281_ == 0)
{
lean_del_object(v___x_3272_);
v___y_3236_ = v___y_3264_;
v___y_3237_ = v___x_3276_;
v___y_3238_ = v___x_3265_;
v___y_3239_ = v_calls_3275_;
v___y_3240_ = v___x_3277_;
v___y_3241_ = v___x_3267_;
v___y_3242_ = v___x_3278_;
goto v___jp_3235_;
}
else
{
lean_object* v___x_3282_; lean_object* v___x_3283_; lean_object* v___x_3284_; lean_object* v___x_3286_; 
lean_dec_ref(v_calls_3275_);
lean_dec_ref(v___y_3264_);
lean_del_object(v___x_3010_);
lean_dec_ref(v_params_3007_);
lean_dec(v_name_3004_);
lean_dec_ref(v_code_2965_);
v___x_3282_ = lean_unsigned_to_nat(1u);
v___x_3283_ = lean_mk_empty_array_with_capacity(v___x_3282_);
v___x_3284_ = lean_array_push(v___x_3283_, v_decl_2955_);
if (v_isShared_3273_ == 0)
{
lean_ctor_set(v___x_3272_, 0, v___x_3284_);
v___x_3286_ = v___x_3272_;
goto v_reusejp_3285_;
}
else
{
lean_object* v_reuseFailAlloc_3287_; 
v_reuseFailAlloc_3287_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3287_, 0, v___x_3284_);
v___x_3286_ = v_reuseFailAlloc_3287_;
goto v_reusejp_3285_;
}
v_reusejp_3285_:
{
return v___x_3286_;
}
}
}
}
}
else
{
size_t v___x_3288_; size_t v___x_3289_; uint8_t v___x_3290_; 
v___x_3288_ = ((size_t)0ULL);
v___x_3289_ = lean_usize_of_nat(v___x_3276_);
v___x_3290_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__17(v___x_3012_, v___x_2992_, v___x_3276_, v_calls_3275_, v___x_3288_, v___x_3289_);
if (v___x_3290_ == 0)
{
lean_del_object(v___x_3272_);
v___y_3236_ = v___y_3264_;
v___y_3237_ = v___x_3276_;
v___y_3238_ = v___x_3265_;
v___y_3239_ = v_calls_3275_;
v___y_3240_ = v___x_3277_;
v___y_3241_ = v___x_3267_;
v___y_3242_ = v___x_3278_;
goto v___jp_3235_;
}
else
{
lean_object* v___x_3291_; lean_object* v___x_3292_; lean_object* v___x_3293_; lean_object* v___x_3295_; 
lean_dec_ref(v_calls_3275_);
lean_dec_ref(v___y_3264_);
lean_del_object(v___x_3010_);
lean_dec_ref(v_params_3007_);
lean_dec(v_name_3004_);
lean_dec_ref(v_code_2965_);
v___x_3291_ = lean_unsigned_to_nat(1u);
v___x_3292_ = lean_mk_empty_array_with_capacity(v___x_3291_);
v___x_3293_ = lean_array_push(v___x_3292_, v_decl_2955_);
if (v_isShared_3273_ == 0)
{
lean_ctor_set(v___x_3272_, 0, v___x_3293_);
v___x_3295_ = v___x_3272_;
goto v_reusejp_3294_;
}
else
{
lean_object* v_reuseFailAlloc_3296_; 
v_reuseFailAlloc_3296_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3296_, 0, v___x_3293_);
v___x_3295_ = v_reuseFailAlloc_3296_;
goto v_reusejp_3294_;
}
v_reusejp_3294_:
{
return v___x_3295_;
}
}
}
}
else
{
lean_object* v___x_3297_; lean_object* v___x_3298_; lean_object* v___x_3299_; lean_object* v___x_3301_; 
lean_dec_ref(v_calls_3275_);
lean_dec_ref(v___y_3264_);
lean_del_object(v___x_3010_);
lean_dec_ref(v_params_3007_);
lean_dec(v_name_3004_);
lean_dec_ref(v_code_2965_);
v___x_3297_ = lean_unsigned_to_nat(1u);
v___x_3298_ = lean_mk_empty_array_with_capacity(v___x_3297_);
v___x_3299_ = lean_array_push(v___x_3298_, v_decl_2955_);
if (v_isShared_3273_ == 0)
{
lean_ctor_set(v___x_3272_, 0, v___x_3299_);
v___x_3301_ = v___x_3272_;
goto v_reusejp_3300_;
}
else
{
lean_object* v_reuseFailAlloc_3302_; 
v_reuseFailAlloc_3302_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3302_, 0, v___x_3299_);
v___x_3301_ = v_reuseFailAlloc_3302_;
goto v_reusejp_3300_;
}
v_reusejp_3300_:
{
return v___x_3301_;
}
}
}
}
else
{
lean_object* v_a_3305_; lean_object* v___x_3307_; uint8_t v_isShared_3308_; uint8_t v_isSharedCheck_3312_; 
lean_dec(v___x_3269_);
lean_dec_ref(v___y_3264_);
lean_del_object(v___x_3010_);
lean_dec_ref(v_params_3007_);
lean_dec(v_name_3004_);
lean_dec_ref(v_code_2965_);
lean_dec_ref(v_decl_2955_);
v_a_3305_ = lean_ctor_get(v___x_3270_, 0);
v_isSharedCheck_3312_ = !lean_is_exclusive(v___x_3270_);
if (v_isSharedCheck_3312_ == 0)
{
v___x_3307_ = v___x_3270_;
v_isShared_3308_ = v_isSharedCheck_3312_;
goto v_resetjp_3306_;
}
else
{
lean_inc(v_a_3305_);
lean_dec(v___x_3270_);
v___x_3307_ = lean_box(0);
v_isShared_3308_ = v_isSharedCheck_3312_;
goto v_resetjp_3306_;
}
v_resetjp_3306_:
{
lean_object* v___x_3310_; 
if (v_isShared_3308_ == 0)
{
v___x_3310_ = v___x_3307_;
goto v_reusejp_3309_;
}
else
{
lean_object* v_reuseFailAlloc_3311_; 
v_reuseFailAlloc_3311_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3311_, 0, v_a_3305_);
v___x_3310_ = v_reuseFailAlloc_3311_;
goto v_reusejp_3309_;
}
v_reusejp_3309_:
{
return v___x_3310_;
}
}
}
}
else
{
lean_object* v___x_3313_; lean_object* v___x_3314_; lean_object* v___x_3315_; lean_object* v___x_3316_; 
lean_dec_ref(v___y_3264_);
lean_del_object(v___x_3010_);
lean_dec_ref(v_params_3007_);
lean_dec(v_name_3004_);
lean_dec_ref(v_code_2965_);
v___x_3313_ = lean_unsigned_to_nat(1u);
v___x_3314_ = lean_mk_empty_array_with_capacity(v___x_3313_);
v___x_3315_ = lean_array_push(v___x_3314_, v_decl_2955_);
v___x_3316_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3316_, 0, v___x_3315_);
return v___x_3316_;
}
}
}
}
v___jp_2974_:
{
lean_object* v___x_2975_; lean_object* v___x_2976_; lean_object* v___x_2977_; lean_object* v___x_2978_; 
v___x_2975_ = lean_unsigned_to_nat(1u);
v___x_2976_ = lean_mk_empty_array_with_capacity(v___x_2975_);
v___x_2977_ = lean_array_push(v___x_2976_, v_decl_2955_);
v___x_2978_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2978_, 0, v___x_2977_);
return v___x_2978_;
}
v___jp_2979_:
{
lean_object* v___x_2982_; lean_object* v___x_2983_; lean_object* v___x_2984_; lean_object* v___x_2985_; lean_object* v___x_2986_; 
v___x_2982_ = lean_unsigned_to_nat(2u);
v___x_2983_ = lean_mk_empty_array_with_capacity(v___x_2982_);
v___x_2984_ = lean_array_push(v___x_2983_, v___y_2980_);
v___x_2985_ = lean_array_push(v___x_2984_, v___y_2981_);
v___x_2986_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2986_, 0, v___x_2985_);
return v___x_2986_;
}
}
}
else
{
lean_dec_ref_known(v_value_2961_, 1);
lean_dec_ref(v_toSignature_2962_);
goto v___jp_2966_;
}
v___jp_2966_:
{
lean_object* v___x_2967_; lean_object* v___x_2968_; lean_object* v___x_2969_; lean_object* v___x_2970_; 
v___x_2967_ = lean_unsigned_to_nat(1u);
v___x_2968_ = lean_mk_empty_array_with_capacity(v___x_2967_);
v___x_2969_ = lean_array_push(v___x_2968_, v_decl_2955_);
v___x_2970_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2970_, 0, v___x_2969_);
return v___x_2970_;
}
}
else
{
lean_object* v___x_3324_; lean_object* v___x_3325_; lean_object* v___x_3326_; lean_object* v___x_3327_; 
lean_dec_ref(v_value_2961_);
v___x_3324_ = lean_unsigned_to_nat(1u);
v___x_3325_ = lean_mk_empty_array_with_capacity(v___x_3324_);
v___x_3326_ = lean_array_push(v___x_3325_, v_decl_2955_);
v___x_3327_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3327_, 0, v___x_3326_);
return v___x_3327_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___boxed(lean_object* v_decl_3328_, lean_object* v_a_3329_, lean_object* v_a_3330_, lean_object* v_a_3331_, lean_object* v_a_3332_, lean_object* v_a_3333_){
_start:
{
lean_object* v_res_3334_; 
v_res_3334_ = l_Lean_Compiler_LCNF_Decl_narrowLoopCounters(v_decl_3328_, v_a_3329_, v_a_3330_, v_a_3331_, v_a_3332_);
lean_dec(v_a_3332_);
lean_dec_ref(v_a_3331_);
lean_dec(v_a_3330_);
lean_dec_ref(v_a_3329_);
return v_res_3334_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__1(lean_object* v_00_u03b2_3335_, lean_object* v_m_3336_, lean_object* v_a_3337_, lean_object* v_b_3338_){
_start:
{
lean_object* v___x_3339_; 
v___x_3339_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__1___redArg(v_m_3336_, v_a_3337_, v_b_3338_);
return v___x_3339_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16(lean_object* v_upperBound_3340_, uint8_t v___y_3341_, lean_object* v___x_3342_, lean_object* v___x_3343_, lean_object* v___x_3344_, lean_object* v___x_3345_, lean_object* v_inst_3346_, lean_object* v_R_3347_, lean_object* v_a_3348_, lean_object* v_b_3349_, lean_object* v_c_3350_, lean_object* v___y_3351_, lean_object* v___y_3352_, lean_object* v___y_3353_, lean_object* v___y_3354_){
_start:
{
lean_object* v___x_3356_; 
v___x_3356_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg(v_upperBound_3340_, v___y_3341_, v___x_3342_, v___x_3343_, v___x_3344_, v___x_3345_, v_a_3348_, v_b_3349_, v___y_3351_, v___y_3352_, v___y_3353_, v___y_3354_);
return v___x_3356_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___boxed(lean_object* v_upperBound_3357_, lean_object* v___y_3358_, lean_object* v___x_3359_, lean_object* v___x_3360_, lean_object* v___x_3361_, lean_object* v___x_3362_, lean_object* v_inst_3363_, lean_object* v_R_3364_, lean_object* v_a_3365_, lean_object* v_b_3366_, lean_object* v_c_3367_, lean_object* v___y_3368_, lean_object* v___y_3369_, lean_object* v___y_3370_, lean_object* v___y_3371_, lean_object* v___y_3372_){
_start:
{
uint8_t v___y_36738__boxed_3373_; lean_object* v_res_3374_; 
v___y_36738__boxed_3373_ = lean_unbox(v___y_3358_);
v_res_3374_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16(v_upperBound_3357_, v___y_36738__boxed_3373_, v___x_3359_, v___x_3360_, v___x_3361_, v___x_3362_, v_inst_3363_, v_R_3364_, v_a_3365_, v_b_3366_, v_c_3367_, v___y_3368_, v___y_3369_, v___y_3370_, v___y_3371_);
lean_dec(v___y_3371_);
lean_dec_ref(v___y_3370_);
lean_dec(v___y_3369_);
lean_dec_ref(v___y_3368_);
lean_dec_ref(v___x_3362_);
lean_dec_ref(v___x_3360_);
lean_dec(v___x_3359_);
lean_dec(v_upperBound_3357_);
return v_res_3374_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18(lean_object* v_decl_3375_, lean_object* v_as_3376_, size_t v_i_3377_, size_t v_stop_3378_, lean_object* v_b_3379_){
_start:
{
lean_object* v___f_3380_; lean_object* v___f_3381_; uint8_t v___f_3382_; lean_object* v___f_3383_; lean_object* v___f_3384_; lean_object* v___f_3385_; lean_object* v___f_3386_; lean_object* v___f_3387_; uint8_t v___f_3388_; lean_object* v___x_3389_; 
v___f_3380_ = lean_ctor_get(v_decl_3375_, 0);
v___f_3381_ = lean_ctor_get(v_decl_3375_, 1);
v___f_3382_ = lean_ctor_get_uint8(v_decl_3375_, sizeof(void*)*3);
v___f_3383_ = lean_ctor_get(v_decl_3375_, 2);
v___f_3384_ = lean_ctor_get(v___f_3380_, 0);
v___f_3385_ = lean_ctor_get(v___f_3380_, 1);
v___f_3386_ = lean_ctor_get(v___f_3380_, 2);
v___f_3387_ = lean_ctor_get(v___f_3380_, 3);
v___f_3388_ = lean_ctor_get_uint8(v___f_3380_, sizeof(void*)*4);
v___x_3389_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___flat(v___f_3384_, v___f_3385_, v___f_3386_, v___f_3387_, v___f_3388_, v___f_3381_, v___f_3382_, v___f_3383_, v_as_3376_, v_i_3377_, v_stop_3378_, v_b_3379_);
return v___x_3389_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___boxed(lean_object* v_decl_3390_, lean_object* v_as_3391_, lean_object* v_i_3392_, lean_object* v_stop_3393_, lean_object* v_b_3394_){
_start:
{
size_t v_i_boxed_3395_; size_t v_stop_boxed_3396_; lean_object* v_res_3397_; 
v_i_boxed_3395_ = lean_unbox_usize(v_i_3392_);
lean_dec(v_i_3392_);
v_stop_boxed_3396_ = lean_unbox_usize(v_stop_3393_);
lean_dec(v_stop_3393_);
v_res_3397_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18(v_decl_3390_, v_as_3391_, v_i_boxed_3395_, v_stop_boxed_3396_, v_b_3394_);
lean_dec_ref(v_as_3391_);
lean_dec_ref(v_decl_3390_);
return v_res_3397_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_narrowLoopCounters_spec__0(lean_object* v_as_3398_, size_t v_i_3399_, size_t v_stop_3400_, lean_object* v_b_3401_, lean_object* v___y_3402_, lean_object* v___y_3403_, lean_object* v___y_3404_, lean_object* v___y_3405_){
_start:
{
uint8_t v___x_3407_; 
v___x_3407_ = lean_usize_dec_eq(v_i_3399_, v_stop_3400_);
if (v___x_3407_ == 0)
{
lean_object* v___x_3408_; lean_object* v___x_3409_; 
v___x_3408_ = lean_array_uget_borrowed(v_as_3398_, v_i_3399_);
lean_inc(v___x_3408_);
v___x_3409_ = l_Lean_Compiler_LCNF_Decl_narrowLoopCounters(v___x_3408_, v___y_3402_, v___y_3403_, v___y_3404_, v___y_3405_);
if (lean_obj_tag(v___x_3409_) == 0)
{
lean_object* v_a_3410_; lean_object* v___x_3411_; size_t v___x_3412_; size_t v___x_3413_; 
v_a_3410_ = lean_ctor_get(v___x_3409_, 0);
lean_inc(v_a_3410_);
lean_dec_ref_known(v___x_3409_, 1);
v___x_3411_ = l_Array_append___redArg(v_b_3401_, v_a_3410_);
lean_dec(v_a_3410_);
v___x_3412_ = ((size_t)1ULL);
v___x_3413_ = lean_usize_add(v_i_3399_, v___x_3412_);
v_i_3399_ = v___x_3413_;
v_b_3401_ = v___x_3411_;
goto _start;
}
else
{
lean_dec_ref(v_b_3401_);
return v___x_3409_;
}
}
else
{
lean_object* v___x_3415_; 
v___x_3415_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3415_, 0, v_b_3401_);
return v___x_3415_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_narrowLoopCounters_spec__0___boxed(lean_object* v_as_3416_, lean_object* v_i_3417_, lean_object* v_stop_3418_, lean_object* v_b_3419_, lean_object* v___y_3420_, lean_object* v___y_3421_, lean_object* v___y_3422_, lean_object* v___y_3423_, lean_object* v___y_3424_){
_start:
{
size_t v_i_boxed_3425_; size_t v_stop_boxed_3426_; lean_object* v_res_3427_; 
v_i_boxed_3425_ = lean_unbox_usize(v_i_3417_);
lean_dec(v_i_3417_);
v_stop_boxed_3426_ = lean_unbox_usize(v_stop_3418_);
lean_dec(v_stop_3418_);
v_res_3427_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_narrowLoopCounters_spec__0(v_as_3416_, v_i_boxed_3425_, v_stop_boxed_3426_, v_b_3419_, v___y_3420_, v___y_3421_, v___y_3422_, v___y_3423_);
lean_dec(v___y_3423_);
lean_dec_ref(v___y_3422_);
lean_dec(v___y_3421_);
lean_dec_ref(v___y_3420_);
lean_dec_ref(v_as_3416_);
return v_res_3427_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_narrowLoopCounters___lam__0(lean_object* v___x_3428_, lean_object* v_decls_3429_, lean_object* v___y_3430_, lean_object* v___y_3431_, lean_object* v___y_3432_, lean_object* v___y_3433_){
_start:
{
lean_object* v___x_3435_; lean_object* v___x_3436_; uint8_t v___x_3437_; 
v___x_3435_ = lean_mk_empty_array_with_capacity(v___x_3428_);
v___x_3436_ = lean_array_get_size(v_decls_3429_);
v___x_3437_ = lean_nat_dec_lt(v___x_3428_, v___x_3436_);
if (v___x_3437_ == 0)
{
lean_object* v___x_3438_; 
v___x_3438_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3438_, 0, v___x_3435_);
return v___x_3438_;
}
else
{
size_t v___x_3439_; size_t v___x_3440_; lean_object* v___x_3441_; 
v___x_3439_ = ((size_t)0ULL);
v___x_3440_ = lean_usize_of_nat(v___x_3436_);
v___x_3441_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_narrowLoopCounters_spec__0(v_decls_3429_, v___x_3439_, v___x_3440_, v___x_3435_, v___y_3430_, v___y_3431_, v___y_3432_, v___y_3433_);
return v___x_3441_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_narrowLoopCounters___lam__0___boxed(lean_object* v___x_3442_, lean_object* v_decls_3443_, lean_object* v___y_3444_, lean_object* v___y_3445_, lean_object* v___y_3446_, lean_object* v___y_3447_, lean_object* v___y_3448_){
_start:
{
lean_object* v_res_3449_; 
v_res_3449_ = l_Lean_Compiler_LCNF_narrowLoopCounters___lam__0(v___x_3442_, v_decls_3443_, v___y_3444_, v___y_3445_, v___y_3446_, v___y_3447_);
lean_dec(v___y_3447_);
lean_dec_ref(v___y_3446_);
lean_dec(v___y_3445_);
lean_dec_ref(v___y_3444_);
lean_dec_ref(v_decls_3443_);
lean_dec(v___x_3442_);
return v_res_3449_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3515_; lean_object* v___x_3516_; lean_object* v___x_3517_; 
v___x_3515_ = lean_unsigned_to_nat(3675595490u);
v___x_3516_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_));
v___x_3517_ = l_Lean_Name_num___override(v___x_3516_, v___x_3515_);
return v___x_3517_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3519_; lean_object* v___x_3520_; lean_object* v___x_3521_; 
v___x_3519_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_));
v___x_3520_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_);
v___x_3521_ = l_Lean_Name_str___override(v___x_3520_, v___x_3519_);
return v___x_3521_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3523_; lean_object* v___x_3524_; lean_object* v___x_3525_; 
v___x_3523_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_));
v___x_3524_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_);
v___x_3525_ = l_Lean_Name_str___override(v___x_3524_, v___x_3523_);
return v___x_3525_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3526_; lean_object* v___x_3527_; lean_object* v___x_3528_; 
v___x_3526_ = lean_unsigned_to_nat(2u);
v___x_3527_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_);
v___x_3528_ = l_Lean_Name_num___override(v___x_3527_, v___x_3526_);
return v___x_3528_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_3530_; uint8_t v___x_3531_; lean_object* v___x_3532_; lean_object* v___x_3533_; 
v___x_3530_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_));
v___x_3531_ = 1;
v___x_3532_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_);
v___x_3533_ = l_Lean_registerTraceClass(v___x_3530_, v___x_3531_, v___x_3532_);
if (lean_obj_tag(v___x_3533_) == 0)
{
lean_object* v___x_3534_; uint8_t v___x_3535_; lean_object* v___x_3536_; 
lean_dec_ref_known(v___x_3533_, 1);
v___x_3534_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__12));
v___x_3535_ = 0;
v___x_3536_ = l_Lean_registerTraceClass(v___x_3534_, v___x_3535_, v___x_3532_);
return v___x_3536_;
}
else
{
return v___x_3533_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2____boxed(lean_object* v_a_3537_){
_start:
{
lean_object* v_res_3538_; 
v_res_3538_ = l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_();
return v_res_3538_;
}
}
lean_object* runtime_initialize_Lean_Compiler_LCNF_NarrowArrayIndex(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_Internalize(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_LCNF_NarrowLoopCounters(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_LCNF_NarrowArrayIndex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_Internalize(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lean_Compiler_LCNF_NarrowLoopCounters_maxOffset = _init_l_Lean_Compiler_LCNF_NarrowLoopCounters_maxOffset();
lean_mark_persistent(l_Lean_Compiler_LCNF_NarrowLoopCounters_maxOffset);
l_Lean_Compiler_LCNF_NarrowLoopCounters_maxDeclSize = _init_l_Lean_Compiler_LCNF_NarrowLoopCounters_maxDeclSize();
lean_mark_persistent(l_Lean_Compiler_LCNF_NarrowLoopCounters_maxDeclSize);
res = l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_LCNF_NarrowLoopCounters(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_LCNF_NarrowArrayIndex(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_Internalize(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_LCNF_NarrowLoopCounters(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_LCNF_NarrowArrayIndex(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_Internalize(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_NarrowLoopCounters(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_LCNF_NarrowLoopCounters(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_LCNF_NarrowLoopCounters(builtin);
}
#ifdef __cplusplus
}
#endif
