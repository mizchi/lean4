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
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint64_t l_Lean_instHashableFVarId_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t l_Lean_instBEqFVarId_beq(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(uint8_t, lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
size_t lean_usize_add(size_t, size_t);
uint8_t lean_usize_dec_lt(size_t, size_t);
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
lean_object* l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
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
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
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
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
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
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg___closed__0_value),LEAN_SCALAR_PTR_LITERAL(155, 221, 223, 104, 58, 13, 204, 158)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___closed__1;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
static const lean_array_object l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg___closed__0 = (const lean_object*)&l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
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
lean_object* v_fvarId_157_; uint8_t v_strict_159_; lean_object* v___y_160_; 
v_fvarId_157_ = lean_ctor_get(v___x_156_, 0);
lean_inc(v_fvarId_157_);
lean_dec_ref_known(v___x_156_, 1);
if (lean_obj_tag(v_declName_147_) == 1)
{
lean_object* v_pre_184_; 
v_pre_184_ = lean_ctor_get(v_declName_147_, 0);
lean_inc(v_pre_184_);
if (lean_obj_tag(v_pre_184_) == 1)
{
lean_object* v_pre_185_; 
v_pre_185_ = lean_ctor_get(v_pre_184_, 0);
if (lean_obj_tag(v_pre_185_) == 0)
{
lean_object* v_str_186_; lean_object* v_str_187_; lean_object* v___x_188_; uint8_t v___x_189_; 
v_str_186_ = lean_ctor_get(v_declName_147_, 1);
lean_inc_ref(v_str_186_);
lean_dec_ref_known(v_declName_147_, 2);
v_str_187_ = lean_ctor_get(v_pre_184_, 1);
lean_inc_ref(v_str_187_);
lean_dec_ref_known(v_pre_184_, 2);
v___x_188_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg___closed__0));
v___x_189_ = lean_string_dec_eq(v_str_187_, v___x_188_);
lean_dec_ref(v_str_187_);
if (v___x_189_ == 0)
{
lean_dec_ref(v_str_186_);
lean_dec(v_fvarId_157_);
lean_dec(v_fvarId_154_);
lean_del_object(v___x_145_);
goto v___jp_134_;
}
else
{
lean_object* v___x_190_; uint8_t v___x_191_; 
v___x_190_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f___redArg___closed__0));
v___x_191_ = lean_string_dec_eq(v_str_186_, v___x_190_);
if (v___x_191_ == 0)
{
lean_object* v___x_192_; uint8_t v___x_193_; 
v___x_192_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f___redArg___closed__1));
v___x_193_ = lean_string_dec_eq(v_str_186_, v___x_192_);
lean_dec_ref(v_str_186_);
if (v___x_193_ == 0)
{
lean_dec(v_fvarId_157_);
lean_dec(v_fvarId_154_);
lean_del_object(v___x_145_);
goto v___jp_134_;
}
else
{
v_strict_159_ = v___x_151_;
v___y_160_ = v_a_132_;
goto v___jp_158_;
}
}
else
{
uint8_t v___x_194_; 
lean_dec_ref(v_str_186_);
v___x_194_ = 0;
v_strict_159_ = v___x_194_;
v___y_160_ = v_a_132_;
goto v___jp_158_;
}
}
}
else
{
lean_dec_ref_known(v_pre_184_, 2);
lean_dec_ref_known(v_declName_147_, 2);
lean_dec(v_fvarId_157_);
lean_dec(v_fvarId_154_);
lean_del_object(v___x_145_);
goto v___jp_134_;
}
}
else
{
lean_dec_ref_known(v_declName_147_, 2);
lean_dec(v_pre_184_);
lean_dec(v_fvarId_157_);
lean_dec(v_fvarId_154_);
lean_del_object(v___x_145_);
goto v___jp_134_;
}
}
else
{
lean_dec(v_fvarId_157_);
lean_dec(v_fvarId_154_);
lean_dec(v_declName_147_);
lean_del_object(v___x_145_);
goto v___jp_134_;
}
v___jp_158_:
{
lean_object* v___x_161_; 
v___x_161_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg(v_fvarId_154_, v___x_152_, v___y_160_);
if (lean_obj_tag(v___x_161_) == 0)
{
lean_object* v_a_162_; lean_object* v___x_164_; uint8_t v_isShared_165_; uint8_t v_isSharedCheck_175_; 
v_a_162_ = lean_ctor_get(v___x_161_, 0);
v_isSharedCheck_175_ = !lean_is_exclusive(v___x_161_);
if (v_isSharedCheck_175_ == 0)
{
v___x_164_ = v___x_161_;
v_isShared_165_ = v_isSharedCheck_175_;
goto v_resetjp_163_;
}
else
{
lean_inc(v_a_162_);
lean_dec(v___x_161_);
v___x_164_ = lean_box(0);
v_isShared_165_ = v_isSharedCheck_175_;
goto v_resetjp_163_;
}
v_resetjp_163_:
{
lean_object* v_fst_166_; lean_object* v_snd_167_; lean_object* v___x_168_; lean_object* v___x_170_; 
v_fst_166_ = lean_ctor_get(v_a_162_, 0);
lean_inc(v_fst_166_);
v_snd_167_ = lean_ctor_get(v_a_162_, 1);
lean_inc(v_snd_167_);
lean_dec(v_a_162_);
v___x_168_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_168_, 0, v_fst_166_);
lean_ctor_set(v___x_168_, 1, v_snd_167_);
lean_ctor_set(v___x_168_, 2, v_fvarId_157_);
lean_ctor_set_uint8(v___x_168_, sizeof(void*)*3, v_strict_159_);
if (v_isShared_146_ == 0)
{
lean_ctor_set(v___x_145_, 0, v___x_168_);
v___x_170_ = v___x_145_;
goto v_reusejp_169_;
}
else
{
lean_object* v_reuseFailAlloc_174_; 
v_reuseFailAlloc_174_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_174_, 0, v___x_168_);
v___x_170_ = v_reuseFailAlloc_174_;
goto v_reusejp_169_;
}
v_reusejp_169_:
{
lean_object* v___x_172_; 
if (v_isShared_165_ == 0)
{
lean_ctor_set(v___x_164_, 0, v___x_170_);
v___x_172_ = v___x_164_;
goto v_reusejp_171_;
}
else
{
lean_object* v_reuseFailAlloc_173_; 
v_reuseFailAlloc_173_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_173_, 0, v___x_170_);
v___x_172_ = v_reuseFailAlloc_173_;
goto v_reusejp_171_;
}
v_reusejp_171_:
{
return v___x_172_;
}
}
}
}
else
{
lean_object* v_a_176_; lean_object* v___x_178_; uint8_t v_isShared_179_; uint8_t v_isSharedCheck_183_; 
lean_dec(v_fvarId_157_);
lean_del_object(v___x_145_);
v_a_176_ = lean_ctor_get(v___x_161_, 0);
v_isSharedCheck_183_ = !lean_is_exclusive(v___x_161_);
if (v_isSharedCheck_183_ == 0)
{
v___x_178_ = v___x_161_;
v_isShared_179_ = v_isSharedCheck_183_;
goto v_resetjp_177_;
}
else
{
lean_inc(v_a_176_);
lean_dec(v___x_161_);
v___x_178_ = lean_box(0);
v_isShared_179_ = v_isSharedCheck_183_;
goto v_resetjp_177_;
}
v_resetjp_177_:
{
lean_object* v___x_181_; 
if (v_isShared_179_ == 0)
{
v___x_181_ = v___x_178_;
goto v_reusejp_180_;
}
else
{
lean_object* v_reuseFailAlloc_182_; 
v_reuseFailAlloc_182_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_182_, 0, v_a_176_);
v___x_181_ = v_reuseFailAlloc_182_;
goto v_reusejp_180_;
}
v_reusejp_180_:
{
return v___x_181_;
}
}
}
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
uint8_t v___x_242_; 
v___x_242_ = lean_usize_dec_eq(v_i_236_, v_stop_237_);
if (v___x_242_ == 0)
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
goto v___jp_238_;
}
else
{
return v___x_246_;
}
}
else
{
goto v___jp_238_;
}
}
else
{
uint8_t v___x_247_; 
v___x_247_ = 0;
return v___x_247_;
}
v___jp_238_:
{
size_t v___x_239_; size_t v___x_240_; 
v___x_239_ = ((size_t)1ULL);
v___x_240_ = lean_usize_add(v_i_236_, v___x_239_);
v_i_236_ = v___x_240_;
goto _start;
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
lean_object* v_head_262_; lean_object* v_tail_263_; lean_object* v___x_265_; uint8_t v_isShared_266_; uint8_t v_isSharedCheck_282_; 
v_head_262_ = lean_ctor_get(v_a_259_, 0);
v_tail_263_ = lean_ctor_get(v_a_259_, 1);
v_isSharedCheck_282_ = !lean_is_exclusive(v_a_259_);
if (v_isSharedCheck_282_ == 0)
{
v___x_265_ = v_a_259_;
v_isShared_266_ = v_isSharedCheck_282_;
goto v_resetjp_264_;
}
else
{
lean_inc(v_tail_263_);
lean_inc(v_head_262_);
lean_dec(v_a_259_);
v___x_265_ = lean_box(0);
v_isShared_266_ = v_isSharedCheck_282_;
goto v_resetjp_264_;
}
v_resetjp_264_:
{
lean_object* v___x_272_; uint8_t v___x_273_; lean_object* v___x_276_; uint8_t v___x_277_; 
v___x_272_ = lean_unsigned_to_nat(0u);
v___x_273_ = lean_nat_dec_lt(v___x_272_, v___x_258_);
v___x_276_ = lean_array_get_size(v_factss_257_);
v___x_277_ = lean_nat_dec_lt(v___x_272_, v___x_276_);
if (v___x_277_ == 0)
{
goto v___jp_274_;
}
else
{
if (v___x_277_ == 0)
{
goto v___jp_274_;
}
else
{
size_t v___x_278_; size_t v___x_279_; uint8_t v___x_280_; 
v___x_278_ = ((size_t)0ULL);
v___x_279_ = lean_usize_of_nat(v___x_276_);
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
v___jp_274_:
{
if (v___x_273_ == 0)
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
}
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00List_filterTR_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__2_spec__2___boxed(lean_object* v_factss_283_, lean_object* v___x_284_, lean_object* v_a_285_, lean_object* v_a_286_){
_start:
{
lean_object* v_res_287_; 
v_res_287_ = l_List_filterTR_loop___at___00List_filterTR_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__2_spec__2(v_factss_283_, v___x_284_, v_a_285_, v_a_286_);
lean_dec(v___x_284_);
lean_dec_ref(v_factss_283_);
return v_res_287_;
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__2(lean_object* v___x_288_, lean_object* v_factss_289_, lean_object* v_a_290_, lean_object* v_a_291_){
_start:
{
if (lean_obj_tag(v_a_290_) == 0)
{
lean_object* v___x_292_; 
v___x_292_ = l_List_reverse___redArg(v_a_291_);
return v___x_292_;
}
else
{
lean_object* v_head_293_; lean_object* v_tail_294_; lean_object* v___x_296_; uint8_t v_isShared_297_; uint8_t v_isSharedCheck_313_; 
v_head_293_ = lean_ctor_get(v_a_290_, 0);
v_tail_294_ = lean_ctor_get(v_a_290_, 1);
v_isSharedCheck_313_ = !lean_is_exclusive(v_a_290_);
if (v_isSharedCheck_313_ == 0)
{
v___x_296_ = v_a_290_;
v_isShared_297_ = v_isSharedCheck_313_;
goto v_resetjp_295_;
}
else
{
lean_inc(v_tail_294_);
lean_inc(v_head_293_);
lean_dec(v_a_290_);
v___x_296_ = lean_box(0);
v_isShared_297_ = v_isSharedCheck_313_;
goto v_resetjp_295_;
}
v_resetjp_295_:
{
lean_object* v___x_303_; uint8_t v___x_304_; lean_object* v___x_307_; uint8_t v___x_308_; 
v___x_303_ = lean_unsigned_to_nat(0u);
v___x_304_ = lean_nat_dec_lt(v___x_303_, v___x_288_);
v___x_307_ = lean_array_get_size(v_factss_289_);
v___x_308_ = lean_nat_dec_lt(v___x_303_, v___x_307_);
if (v___x_308_ == 0)
{
goto v___jp_305_;
}
else
{
if (v___x_308_ == 0)
{
goto v___jp_305_;
}
else
{
size_t v___x_309_; size_t v___x_310_; uint8_t v___x_311_; 
v___x_309_ = ((size_t)0ULL);
v___x_310_ = lean_usize_of_nat(v___x_307_);
v___x_311_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__1(v_head_293_, v___x_288_, v_factss_289_, v___x_309_, v___x_310_);
if (v___x_311_ == 0)
{
goto v___jp_298_;
}
else
{
lean_object* v___x_312_; 
lean_del_object(v___x_296_);
lean_dec(v_head_293_);
v___x_312_ = l_List_filterTR_loop___at___00List_filterTR_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__2_spec__2(v_factss_289_, v___x_288_, v_tail_294_, v_a_291_);
return v___x_312_;
}
}
}
v___jp_298_:
{
lean_object* v___x_300_; 
if (v_isShared_297_ == 0)
{
lean_ctor_set(v___x_296_, 1, v_a_291_);
v___x_300_ = v___x_296_;
goto v_reusejp_299_;
}
else
{
lean_object* v_reuseFailAlloc_302_; 
v_reuseFailAlloc_302_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_302_, 0, v_head_293_);
lean_ctor_set(v_reuseFailAlloc_302_, 1, v_a_291_);
v___x_300_ = v_reuseFailAlloc_302_;
goto v_reusejp_299_;
}
v_reusejp_299_:
{
lean_object* v___x_301_; 
v___x_301_ = l_List_filterTR_loop___at___00List_filterTR_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__2_spec__2(v_factss_289_, v___x_288_, v_tail_294_, v___x_300_);
return v___x_301_;
}
}
v___jp_305_:
{
if (v___x_304_ == 0)
{
lean_object* v___x_306_; 
lean_del_object(v___x_296_);
lean_dec(v_head_293_);
v___x_306_ = l_List_filterTR_loop___at___00List_filterTR_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__2_spec__2(v_factss_289_, v___x_288_, v_tail_294_, v_a_291_);
return v___x_306_;
}
else
{
goto v___jp_298_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_filterTR_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__2___boxed(lean_object* v___x_314_, lean_object* v_factss_315_, lean_object* v_a_316_, lean_object* v_a_317_){
_start:
{
lean_object* v_res_318_; 
v_res_318_ = l_List_filterTR_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__2(v___x_314_, v_factss_315_, v_a_316_, v_a_317_);
lean_dec_ref(v_factss_315_);
lean_dec(v___x_314_);
return v_res_318_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_intersect(lean_object* v_factss_319_){
_start:
{
lean_object* v___x_320_; lean_object* v___x_321_; uint8_t v___x_322_; 
v___x_320_ = lean_unsigned_to_nat(0u);
v___x_321_ = lean_array_get_size(v_factss_319_);
v___x_322_ = lean_nat_dec_lt(v___x_320_, v___x_321_);
if (v___x_322_ == 0)
{
lean_object* v___x_323_; 
v___x_323_ = lean_box(0);
return v___x_323_;
}
else
{
lean_object* v___x_324_; lean_object* v___x_325_; lean_object* v___x_326_; 
v___x_324_ = lean_array_fget_borrowed(v_factss_319_, v___x_320_);
v___x_325_ = lean_box(0);
lean_inc(v___x_324_);
v___x_326_ = l_List_filterTR_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_intersect_spec__2(v___x_321_, v_factss_319_, v___x_324_, v___x_325_);
return v___x_326_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_intersect___boxed(lean_object* v_factss_327_){
_start:
{
lean_object* v_res_328_; 
v_res_328_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_intersect(v_factss_327_);
lean_dec_ref(v_factss_327_);
return v_res_328_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__4___lam__0(lean_object* v_facts_331_, lean_object* v_fs_x3f_332_){
_start:
{
lean_object* v___y_334_; 
if (lean_obj_tag(v_fs_x3f_332_) == 0)
{
lean_object* v___x_337_; 
v___x_337_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__4___lam__0___closed__0));
v___y_334_ = v___x_337_;
goto v___jp_333_;
}
else
{
lean_object* v_val_338_; 
v_val_338_ = lean_ctor_get(v_fs_x3f_332_, 0);
lean_inc(v_val_338_);
lean_dec_ref_known(v_fs_x3f_332_, 1);
v___y_334_ = v_val_338_;
goto v___jp_333_;
}
v___jp_333_:
{
lean_object* v___x_335_; lean_object* v___x_336_; 
v___x_335_ = lean_array_push(v___y_334_, v_facts_331_);
v___x_336_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_336_, 0, v___x_335_);
return v___x_336_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__4(lean_object* v_facts_339_, lean_object* v_a_340_, lean_object* v_x_341_){
_start:
{
if (lean_obj_tag(v_x_341_) == 0)
{
lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v_val_344_; lean_object* v___x_345_; 
v___x_342_ = lean_box(0);
v___x_343_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__4___lam__0(v_facts_339_, v___x_342_);
v_val_344_ = lean_ctor_get(v___x_343_, 0);
lean_inc(v_val_344_);
lean_dec(v___x_343_);
v___x_345_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_345_, 0, v_a_340_);
lean_ctor_set(v___x_345_, 1, v_val_344_);
lean_ctor_set(v___x_345_, 2, v_x_341_);
return v___x_345_;
}
else
{
lean_object* v_key_346_; lean_object* v_value_347_; lean_object* v_tail_348_; lean_object* v___x_350_; uint8_t v_isShared_351_; uint8_t v_isSharedCheck_363_; 
v_key_346_ = lean_ctor_get(v_x_341_, 0);
v_value_347_ = lean_ctor_get(v_x_341_, 1);
v_tail_348_ = lean_ctor_get(v_x_341_, 2);
v_isSharedCheck_363_ = !lean_is_exclusive(v_x_341_);
if (v_isSharedCheck_363_ == 0)
{
v___x_350_ = v_x_341_;
v_isShared_351_ = v_isSharedCheck_363_;
goto v_resetjp_349_;
}
else
{
lean_inc(v_tail_348_);
lean_inc(v_value_347_);
lean_inc(v_key_346_);
lean_dec(v_x_341_);
v___x_350_ = lean_box(0);
v_isShared_351_ = v_isSharedCheck_363_;
goto v_resetjp_349_;
}
v_resetjp_349_:
{
uint8_t v___x_352_; 
v___x_352_ = l_Lean_instBEqFVarId_beq(v_key_346_, v_a_340_);
if (v___x_352_ == 0)
{
lean_object* v_tail_353_; lean_object* v___x_355_; 
v_tail_353_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__4(v_facts_339_, v_a_340_, v_tail_348_);
if (v_isShared_351_ == 0)
{
lean_ctor_set(v___x_350_, 2, v_tail_353_);
v___x_355_ = v___x_350_;
goto v_reusejp_354_;
}
else
{
lean_object* v_reuseFailAlloc_356_; 
v_reuseFailAlloc_356_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_356_, 0, v_key_346_);
lean_ctor_set(v_reuseFailAlloc_356_, 1, v_value_347_);
lean_ctor_set(v_reuseFailAlloc_356_, 2, v_tail_353_);
v___x_355_ = v_reuseFailAlloc_356_;
goto v_reusejp_354_;
}
v_reusejp_354_:
{
return v___x_355_;
}
}
else
{
lean_object* v___x_357_; lean_object* v___x_358_; lean_object* v_val_359_; lean_object* v___x_361_; 
lean_dec(v_key_346_);
v___x_357_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_357_, 0, v_value_347_);
v___x_358_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__4___lam__0(v_facts_339_, v___x_357_);
v_val_359_ = lean_ctor_get(v___x_358_, 0);
lean_inc(v_val_359_);
lean_dec(v___x_358_);
if (v_isShared_351_ == 0)
{
lean_ctor_set(v___x_350_, 1, v_val_359_);
lean_ctor_set(v___x_350_, 0, v_a_340_);
v___x_361_ = v___x_350_;
goto v_reusejp_360_;
}
else
{
lean_object* v_reuseFailAlloc_362_; 
v_reuseFailAlloc_362_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_362_, 0, v_a_340_);
lean_ctor_set(v_reuseFailAlloc_362_, 1, v_val_359_);
lean_ctor_set(v_reuseFailAlloc_362_, 2, v_tail_348_);
v___x_361_ = v_reuseFailAlloc_362_;
goto v_reusejp_360_;
}
v_reusejp_360_:
{
return v___x_361_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4_spec__6___redArg(lean_object* v_x_364_, lean_object* v_x_365_){
_start:
{
if (lean_obj_tag(v_x_365_) == 0)
{
return v_x_364_;
}
else
{
lean_object* v_key_366_; lean_object* v_value_367_; lean_object* v_tail_368_; lean_object* v___x_370_; uint8_t v_isShared_371_; uint8_t v_isSharedCheck_391_; 
v_key_366_ = lean_ctor_get(v_x_365_, 0);
v_value_367_ = lean_ctor_get(v_x_365_, 1);
v_tail_368_ = lean_ctor_get(v_x_365_, 2);
v_isSharedCheck_391_ = !lean_is_exclusive(v_x_365_);
if (v_isSharedCheck_391_ == 0)
{
v___x_370_ = v_x_365_;
v_isShared_371_ = v_isSharedCheck_391_;
goto v_resetjp_369_;
}
else
{
lean_inc(v_tail_368_);
lean_inc(v_value_367_);
lean_inc(v_key_366_);
lean_dec(v_x_365_);
v___x_370_ = lean_box(0);
v_isShared_371_ = v_isSharedCheck_391_;
goto v_resetjp_369_;
}
v_resetjp_369_:
{
lean_object* v___x_372_; uint64_t v___x_373_; uint64_t v___x_374_; uint64_t v___x_375_; uint64_t v_fold_376_; uint64_t v___x_377_; uint64_t v___x_378_; uint64_t v___x_379_; size_t v___x_380_; size_t v___x_381_; size_t v___x_382_; size_t v___x_383_; size_t v___x_384_; lean_object* v___x_385_; lean_object* v___x_387_; 
v___x_372_ = lean_array_get_size(v_x_364_);
v___x_373_ = l_Lean_instHashableFVarId_hash(v_key_366_);
v___x_374_ = 32ULL;
v___x_375_ = lean_uint64_shift_right(v___x_373_, v___x_374_);
v_fold_376_ = lean_uint64_xor(v___x_373_, v___x_375_);
v___x_377_ = 16ULL;
v___x_378_ = lean_uint64_shift_right(v_fold_376_, v___x_377_);
v___x_379_ = lean_uint64_xor(v_fold_376_, v___x_378_);
v___x_380_ = lean_uint64_to_usize(v___x_379_);
v___x_381_ = lean_usize_of_nat(v___x_372_);
v___x_382_ = ((size_t)1ULL);
v___x_383_ = lean_usize_sub(v___x_381_, v___x_382_);
v___x_384_ = lean_usize_land(v___x_380_, v___x_383_);
v___x_385_ = lean_array_uget_borrowed(v_x_364_, v___x_384_);
lean_inc(v___x_385_);
if (v_isShared_371_ == 0)
{
lean_ctor_set(v___x_370_, 2, v___x_385_);
v___x_387_ = v___x_370_;
goto v_reusejp_386_;
}
else
{
lean_object* v_reuseFailAlloc_390_; 
v_reuseFailAlloc_390_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_390_, 0, v_key_366_);
lean_ctor_set(v_reuseFailAlloc_390_, 1, v_value_367_);
lean_ctor_set(v_reuseFailAlloc_390_, 2, v___x_385_);
v___x_387_ = v_reuseFailAlloc_390_;
goto v_reusejp_386_;
}
v_reusejp_386_:
{
lean_object* v___x_388_; 
v___x_388_ = lean_array_uset(v_x_364_, v___x_384_, v___x_387_);
v_x_364_ = v___x_388_;
v_x_365_ = v_tail_368_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4___redArg(lean_object* v_i_392_, lean_object* v_source_393_, lean_object* v_target_394_){
_start:
{
lean_object* v___x_395_; uint8_t v___x_396_; 
v___x_395_ = lean_array_get_size(v_source_393_);
v___x_396_ = lean_nat_dec_lt(v_i_392_, v___x_395_);
if (v___x_396_ == 0)
{
lean_dec_ref(v_source_393_);
lean_dec(v_i_392_);
return v_target_394_;
}
else
{
lean_object* v_es_397_; lean_object* v___x_398_; lean_object* v_source_399_; lean_object* v_target_400_; lean_object* v___x_401_; lean_object* v___x_402_; 
v_es_397_ = lean_array_fget(v_source_393_, v_i_392_);
v___x_398_ = lean_box(0);
v_source_399_ = lean_array_fset(v_source_393_, v_i_392_, v___x_398_);
v_target_400_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4_spec__6___redArg(v_target_394_, v_es_397_);
v___x_401_ = lean_unsigned_to_nat(1u);
v___x_402_ = lean_nat_add(v_i_392_, v___x_401_);
lean_dec(v_i_392_);
v_i_392_ = v___x_402_;
v_source_393_ = v_source_399_;
v_target_394_ = v_target_400_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3___redArg(lean_object* v_data_404_){
_start:
{
lean_object* v___x_405_; lean_object* v___x_406_; lean_object* v_nbuckets_407_; lean_object* v___x_408_; lean_object* v___x_409_; lean_object* v___x_410_; lean_object* v___x_411_; lean_object* v___x_412_; 
v___x_405_ = lean_array_get_size(v_data_404_);
v___x_406_ = lean_unsigned_to_nat(2u);
v_nbuckets_407_ = lean_nat_mul(v___x_405_, v___x_406_);
v___x_408_ = lean_unsigned_to_nat(0u);
v___x_409_ = lean_box(0);
v___x_410_ = lean_mk_array(v_nbuckets_407_, v___x_409_);
v___x_411_ = lean_array_propagate_mark(v_data_404_, v___x_410_);
v___x_412_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4___redArg(v___x_408_, v_data_404_, v___x_411_);
return v___x_412_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2___redArg(lean_object* v_a_413_, lean_object* v_x_414_){
_start:
{
if (lean_obj_tag(v_x_414_) == 0)
{
uint8_t v___x_415_; 
v___x_415_ = 0;
return v___x_415_;
}
else
{
lean_object* v_key_416_; lean_object* v_tail_417_; uint8_t v___x_418_; 
v_key_416_ = lean_ctor_get(v_x_414_, 0);
v_tail_417_ = lean_ctor_get(v_x_414_, 2);
v___x_418_ = l_Lean_instBEqFVarId_beq(v_key_416_, v_a_413_);
if (v___x_418_ == 0)
{
v_x_414_ = v_tail_417_;
goto _start;
}
else
{
return v___x_418_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2___redArg___boxed(lean_object* v_a_420_, lean_object* v_x_421_){
_start:
{
uint8_t v_res_422_; lean_object* v_r_423_; 
v_res_422_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2___redArg(v_a_420_, v_x_421_);
lean_dec(v_x_421_);
lean_dec(v_a_420_);
v_r_423_ = lean_box(v_res_422_);
return v_r_423_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1(lean_object* v_facts_424_, lean_object* v_m_425_, lean_object* v_a_426_){
_start:
{
lean_object* v_size_427_; lean_object* v_buckets_428_; lean_object* v___x_430_; uint8_t v_isShared_431_; uint8_t v_isSharedCheck_478_; 
v_size_427_ = lean_ctor_get(v_m_425_, 0);
v_buckets_428_ = lean_ctor_get(v_m_425_, 1);
v_isSharedCheck_478_ = !lean_is_exclusive(v_m_425_);
if (v_isSharedCheck_478_ == 0)
{
v___x_430_ = v_m_425_;
v_isShared_431_ = v_isSharedCheck_478_;
goto v_resetjp_429_;
}
else
{
lean_inc(v_buckets_428_);
lean_inc(v_size_427_);
lean_dec(v_m_425_);
v___x_430_ = lean_box(0);
v_isShared_431_ = v_isSharedCheck_478_;
goto v_resetjp_429_;
}
v_resetjp_429_:
{
lean_object* v___x_432_; uint64_t v___x_433_; uint64_t v___x_434_; uint64_t v___x_435_; uint64_t v_fold_436_; uint64_t v___x_437_; uint64_t v___x_438_; uint64_t v___x_439_; size_t v___x_440_; size_t v___x_441_; size_t v___x_442_; size_t v___x_443_; size_t v___x_444_; lean_object* v_bkt_445_; uint8_t v___x_446_; 
v___x_432_ = lean_array_get_size(v_buckets_428_);
v___x_433_ = l_Lean_instHashableFVarId_hash(v_a_426_);
v___x_434_ = 32ULL;
v___x_435_ = lean_uint64_shift_right(v___x_433_, v___x_434_);
v_fold_436_ = lean_uint64_xor(v___x_433_, v___x_435_);
v___x_437_ = 16ULL;
v___x_438_ = lean_uint64_shift_right(v_fold_436_, v___x_437_);
v___x_439_ = lean_uint64_xor(v_fold_436_, v___x_438_);
v___x_440_ = lean_uint64_to_usize(v___x_439_);
v___x_441_ = lean_usize_of_nat(v___x_432_);
v___x_442_ = ((size_t)1ULL);
v___x_443_ = lean_usize_sub(v___x_441_, v___x_442_);
v___x_444_ = lean_usize_land(v___x_440_, v___x_443_);
v_bkt_445_ = lean_array_uget_borrowed(v_buckets_428_, v___x_444_);
v___x_446_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2___redArg(v_a_426_, v_bkt_445_);
if (v___x_446_ == 0)
{
lean_object* v___x_447_; lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v_size_x27_450_; lean_object* v___x_451_; lean_object* v_buckets_x27_452_; lean_object* v___x_453_; lean_object* v___x_454_; lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; uint8_t v___x_458_; 
v___x_447_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__4___lam__0___closed__0));
v___x_448_ = lean_array_push(v___x_447_, v_facts_424_);
v___x_449_ = lean_unsigned_to_nat(1u);
v_size_x27_450_ = lean_nat_add(v_size_427_, v___x_449_);
lean_dec(v_size_427_);
lean_inc(v_bkt_445_);
v___x_451_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_451_, 0, v_a_426_);
lean_ctor_set(v___x_451_, 1, v___x_448_);
lean_ctor_set(v___x_451_, 2, v_bkt_445_);
v_buckets_x27_452_ = lean_array_uset(v_buckets_428_, v___x_444_, v___x_451_);
v___x_453_ = lean_unsigned_to_nat(4u);
v___x_454_ = lean_nat_mul(v_size_x27_450_, v___x_453_);
v___x_455_ = lean_unsigned_to_nat(3u);
v___x_456_ = lean_nat_div(v___x_454_, v___x_455_);
lean_dec(v___x_454_);
v___x_457_ = lean_array_get_size(v_buckets_x27_452_);
v___x_458_ = lean_nat_dec_le(v___x_456_, v___x_457_);
lean_dec(v___x_456_);
if (v___x_458_ == 0)
{
lean_object* v_val_459_; lean_object* v___x_461_; 
v_val_459_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3___redArg(v_buckets_x27_452_);
if (v_isShared_431_ == 0)
{
lean_ctor_set(v___x_430_, 1, v_val_459_);
lean_ctor_set(v___x_430_, 0, v_size_x27_450_);
v___x_461_ = v___x_430_;
goto v_reusejp_460_;
}
else
{
lean_object* v_reuseFailAlloc_462_; 
v_reuseFailAlloc_462_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_462_, 0, v_size_x27_450_);
lean_ctor_set(v_reuseFailAlloc_462_, 1, v_val_459_);
v___x_461_ = v_reuseFailAlloc_462_;
goto v_reusejp_460_;
}
v_reusejp_460_:
{
return v___x_461_;
}
}
else
{
lean_object* v___x_464_; 
if (v_isShared_431_ == 0)
{
lean_ctor_set(v___x_430_, 1, v_buckets_x27_452_);
lean_ctor_set(v___x_430_, 0, v_size_x27_450_);
v___x_464_ = v___x_430_;
goto v_reusejp_463_;
}
else
{
lean_object* v_reuseFailAlloc_465_; 
v_reuseFailAlloc_465_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_465_, 0, v_size_x27_450_);
lean_ctor_set(v_reuseFailAlloc_465_, 1, v_buckets_x27_452_);
v___x_464_ = v_reuseFailAlloc_465_;
goto v_reusejp_463_;
}
v_reusejp_463_:
{
return v___x_464_;
}
}
}
else
{
lean_object* v___x_466_; lean_object* v_buckets_x27_467_; lean_object* v_bkt_x27_468_; lean_object* v___y_470_; uint8_t v___x_475_; 
lean_inc(v_bkt_445_);
v___x_466_ = lean_box(0);
v_buckets_x27_467_ = lean_array_uset(v_buckets_428_, v___x_444_, v___x_466_);
lean_inc(v_a_426_);
v_bkt_x27_468_ = l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__4(v_facts_424_, v_a_426_, v_bkt_445_);
v___x_475_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2___redArg(v_a_426_, v_bkt_x27_468_);
lean_dec(v_a_426_);
if (v___x_475_ == 0)
{
lean_object* v___x_476_; lean_object* v___x_477_; 
v___x_476_ = lean_unsigned_to_nat(1u);
v___x_477_ = lean_nat_sub(v_size_427_, v___x_476_);
lean_dec(v_size_427_);
v___y_470_ = v___x_477_;
goto v___jp_469_;
}
else
{
v___y_470_ = v_size_427_;
goto v___jp_469_;
}
v___jp_469_:
{
lean_object* v___x_471_; lean_object* v___x_473_; 
v___x_471_ = lean_array_uset(v_buckets_x27_467_, v___x_444_, v_bkt_x27_468_);
if (v_isShared_431_ == 0)
{
lean_ctor_set(v___x_430_, 1, v___x_471_);
lean_ctor_set(v___x_430_, 0, v___y_470_);
v___x_473_ = v___x_430_;
goto v_reusejp_472_;
}
else
{
lean_object* v_reuseFailAlloc_474_; 
v_reuseFailAlloc_474_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_474_, 0, v___y_470_);
lean_ctor_set(v_reuseFailAlloc_474_, 1, v___x_471_);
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
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0_spec__0___redArg(lean_object* v_a_479_, lean_object* v_fallback_480_, lean_object* v_x_481_){
_start:
{
if (lean_obj_tag(v_x_481_) == 0)
{
lean_inc(v_fallback_480_);
return v_fallback_480_;
}
else
{
lean_object* v_key_482_; lean_object* v_value_483_; lean_object* v_tail_484_; uint8_t v___x_485_; 
v_key_482_ = lean_ctor_get(v_x_481_, 0);
v_value_483_ = lean_ctor_get(v_x_481_, 1);
v_tail_484_ = lean_ctor_get(v_x_481_, 2);
v___x_485_ = l_Lean_instBEqFVarId_beq(v_key_482_, v_a_479_);
if (v___x_485_ == 0)
{
v_x_481_ = v_tail_484_;
goto _start;
}
else
{
lean_inc(v_value_483_);
return v_value_483_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0_spec__0___redArg___boxed(lean_object* v_a_487_, lean_object* v_fallback_488_, lean_object* v_x_489_){
_start:
{
lean_object* v_res_490_; 
v_res_490_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0_spec__0___redArg(v_a_487_, v_fallback_488_, v_x_489_);
lean_dec(v_x_489_);
lean_dec(v_fallback_488_);
lean_dec(v_a_487_);
return v_res_490_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0___redArg(lean_object* v_m_491_, lean_object* v_a_492_, lean_object* v_fallback_493_){
_start:
{
lean_object* v_buckets_494_; lean_object* v___x_495_; uint64_t v___x_496_; uint64_t v___x_497_; uint64_t v___x_498_; uint64_t v_fold_499_; uint64_t v___x_500_; uint64_t v___x_501_; uint64_t v___x_502_; size_t v___x_503_; size_t v___x_504_; size_t v___x_505_; size_t v___x_506_; size_t v___x_507_; lean_object* v___x_508_; lean_object* v___x_509_; 
v_buckets_494_ = lean_ctor_get(v_m_491_, 1);
v___x_495_ = lean_array_get_size(v_buckets_494_);
v___x_496_ = l_Lean_instHashableFVarId_hash(v_a_492_);
v___x_497_ = 32ULL;
v___x_498_ = lean_uint64_shift_right(v___x_496_, v___x_497_);
v_fold_499_ = lean_uint64_xor(v___x_496_, v___x_498_);
v___x_500_ = 16ULL;
v___x_501_ = lean_uint64_shift_right(v_fold_499_, v___x_500_);
v___x_502_ = lean_uint64_xor(v_fold_499_, v___x_501_);
v___x_503_ = lean_uint64_to_usize(v___x_502_);
v___x_504_ = lean_usize_of_nat(v___x_495_);
v___x_505_ = ((size_t)1ULL);
v___x_506_ = lean_usize_sub(v___x_504_, v___x_505_);
v___x_507_ = lean_usize_land(v___x_503_, v___x_506_);
v___x_508_ = lean_array_uget_borrowed(v_buckets_494_, v___x_507_);
v___x_509_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0_spec__0___redArg(v_a_492_, v_fallback_493_, v___x_508_);
return v___x_509_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0___redArg___boxed(lean_object* v_m_510_, lean_object* v_a_511_, lean_object* v_fallback_512_){
_start:
{
lean_object* v_res_513_; 
v_res_513_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0___redArg(v_m_510_, v_a_511_, v_fallback_512_);
lean_dec(v_fallback_512_);
lean_dec(v_a_511_);
lean_dec_ref(v_m_510_);
return v_res_513_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_analyze(lean_object* v_code_516_, lean_object* v_facts_517_, lean_object* v_a_518_, lean_object* v_a_519_, lean_object* v_a_520_, lean_object* v_a_521_, lean_object* v_a_522_, lean_object* v_a_523_){
_start:
{
switch(lean_obj_tag(v_code_516_))
{
case 0:
{
lean_object* v_decl_525_; lean_object* v_value_526_; 
v_decl_525_ = lean_ctor_get(v_code_516_, 0);
v_value_526_ = lean_ctor_get(v_decl_525_, 3);
if (lean_obj_tag(v_value_526_) == 3)
{
lean_object* v_k_527_; lean_object* v___x_529_; uint8_t v_isShared_530_; uint8_t v_isSharedCheck_551_; 
lean_inc_ref(v_value_526_);
v_k_527_ = lean_ctor_get(v_code_516_, 1);
v_isSharedCheck_551_ = !lean_is_exclusive(v_code_516_);
if (v_isSharedCheck_551_ == 0)
{
lean_object* v_unused_552_; 
v_unused_552_ = lean_ctor_get(v_code_516_, 0);
lean_dec(v_unused_552_);
v___x_529_ = v_code_516_;
v_isShared_530_ = v_isSharedCheck_551_;
goto v_resetjp_528_;
}
else
{
lean_inc(v_k_527_);
lean_dec(v_code_516_);
v___x_529_ = lean_box(0);
v_isShared_530_ = v_isSharedCheck_551_;
goto v_resetjp_528_;
}
v_resetjp_528_:
{
lean_object* v_declName_531_; lean_object* v_args_532_; uint8_t v___x_533_; 
v_declName_531_ = lean_ctor_get(v_value_526_, 0);
lean_inc(v_declName_531_);
v_args_532_ = lean_ctor_get(v_value_526_, 2);
lean_inc_ref(v_args_532_);
lean_dec_ref_known(v_value_526_, 3);
v___x_533_ = lean_name_eq(v_declName_531_, v_a_518_);
lean_dec(v_declName_531_);
if (v___x_533_ == 0)
{
lean_dec_ref(v_args_532_);
lean_del_object(v___x_529_);
v_code_516_ = v_k_527_;
goto _start;
}
else
{
lean_object* v___x_535_; lean_object* v_calls_536_; lean_object* v_jumps_537_; lean_object* v___x_539_; uint8_t v_isShared_540_; uint8_t v_isSharedCheck_550_; 
v___x_535_ = lean_st_ref_take(v_a_519_);
v_calls_536_ = lean_ctor_get(v___x_535_, 0);
v_jumps_537_ = lean_ctor_get(v___x_535_, 1);
v_isSharedCheck_550_ = !lean_is_exclusive(v___x_535_);
if (v_isSharedCheck_550_ == 0)
{
v___x_539_ = v___x_535_;
v_isShared_540_ = v_isSharedCheck_550_;
goto v_resetjp_538_;
}
else
{
lean_inc(v_jumps_537_);
lean_inc(v_calls_536_);
lean_dec(v___x_535_);
v___x_539_ = lean_box(0);
v_isShared_540_ = v_isSharedCheck_550_;
goto v_resetjp_538_;
}
v_resetjp_538_:
{
lean_object* v___x_542_; 
lean_inc(v_facts_517_);
if (v_isShared_530_ == 0)
{
lean_ctor_set(v___x_529_, 1, v_facts_517_);
lean_ctor_set(v___x_529_, 0, v_args_532_);
v___x_542_ = v___x_529_;
goto v_reusejp_541_;
}
else
{
lean_object* v_reuseFailAlloc_549_; 
v_reuseFailAlloc_549_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_549_, 0, v_args_532_);
lean_ctor_set(v_reuseFailAlloc_549_, 1, v_facts_517_);
v___x_542_ = v_reuseFailAlloc_549_;
goto v_reusejp_541_;
}
v_reusejp_541_:
{
lean_object* v___x_543_; lean_object* v___x_545_; 
v___x_543_ = lean_array_push(v_calls_536_, v___x_542_);
if (v_isShared_540_ == 0)
{
lean_ctor_set(v___x_539_, 0, v___x_543_);
v___x_545_ = v___x_539_;
goto v_reusejp_544_;
}
else
{
lean_object* v_reuseFailAlloc_548_; 
v_reuseFailAlloc_548_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_548_, 0, v___x_543_);
lean_ctor_set(v_reuseFailAlloc_548_, 1, v_jumps_537_);
v___x_545_ = v_reuseFailAlloc_548_;
goto v_reusejp_544_;
}
v_reusejp_544_:
{
lean_object* v___x_546_; 
v___x_546_ = lean_st_ref_put(v_a_519_, v___x_545_);
v_code_516_ = v_k_527_;
goto _start;
}
}
}
}
}
}
else
{
lean_object* v_k_553_; 
v_k_553_ = lean_ctor_get(v_code_516_, 1);
lean_inc_ref(v_k_553_);
lean_dec_ref_known(v_code_516_, 2);
v_code_516_ = v_k_553_;
goto _start;
}
}
case 1:
{
lean_object* v_decl_555_; lean_object* v_k_556_; lean_object* v_value_557_; lean_object* v___x_558_; lean_object* v___x_559_; 
v_decl_555_ = lean_ctor_get(v_code_516_, 0);
lean_inc_ref(v_decl_555_);
v_k_556_ = lean_ctor_get(v_code_516_, 1);
lean_inc_ref(v_k_556_);
lean_dec_ref_known(v_code_516_, 2);
v_value_557_ = lean_ctor_get(v_decl_555_, 4);
lean_inc_ref(v_value_557_);
lean_dec_ref(v_decl_555_);
v___x_558_ = lean_box(0);
v___x_559_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_analyze(v_value_557_, v___x_558_, v_a_518_, v_a_519_, v_a_520_, v_a_521_, v_a_522_, v_a_523_);
if (lean_obj_tag(v___x_559_) == 0)
{
lean_dec_ref_known(v___x_559_, 1);
v_code_516_ = v_k_556_;
goto _start;
}
else
{
lean_dec_ref(v_k_556_);
lean_dec(v_facts_517_);
return v___x_559_;
}
}
case 2:
{
lean_object* v_decl_561_; lean_object* v_k_562_; lean_object* v___x_563_; 
v_decl_561_ = lean_ctor_get(v_code_516_, 0);
lean_inc_ref(v_decl_561_);
v_k_562_ = lean_ctor_get(v_code_516_, 1);
lean_inc_ref(v_k_562_);
lean_dec_ref_known(v_code_516_, 2);
v___x_563_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_analyze(v_k_562_, v_facts_517_, v_a_518_, v_a_519_, v_a_520_, v_a_521_, v_a_522_, v_a_523_);
if (lean_obj_tag(v___x_563_) == 0)
{
lean_object* v___x_564_; lean_object* v_fvarId_565_; lean_object* v_value_566_; lean_object* v_jumps_567_; lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_570_; 
lean_dec_ref_known(v___x_563_, 1);
v___x_564_ = lean_st_ref_get(v_a_519_);
v_fvarId_565_ = lean_ctor_get(v_decl_561_, 0);
lean_inc(v_fvarId_565_);
v_value_566_ = lean_ctor_get(v_decl_561_, 4);
lean_inc_ref(v_value_566_);
lean_dec_ref(v_decl_561_);
v_jumps_567_ = lean_ctor_get(v___x_564_, 1);
lean_inc_ref(v_jumps_567_);
lean_dec(v___x_564_);
v___x_568_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_Const_alter___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__4___lam__0___closed__0));
v___x_569_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0___redArg(v_jumps_567_, v_fvarId_565_, v___x_568_);
lean_dec(v_fvarId_565_);
lean_dec_ref(v_jumps_567_);
v___x_570_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_intersect(v___x_569_);
lean_dec(v___x_569_);
v_code_516_ = v_value_566_;
v_facts_517_ = v___x_570_;
goto _start;
}
else
{
lean_dec_ref(v_decl_561_);
return v___x_563_;
}
}
case 3:
{
lean_object* v_fvarId_572_; lean_object* v___x_573_; lean_object* v_calls_574_; lean_object* v_jumps_575_; lean_object* v___x_577_; uint8_t v_isShared_578_; uint8_t v_isSharedCheck_586_; 
v_fvarId_572_ = lean_ctor_get(v_code_516_, 0);
lean_inc(v_fvarId_572_);
lean_dec_ref_known(v_code_516_, 2);
v___x_573_ = lean_st_ref_take(v_a_519_);
v_calls_574_ = lean_ctor_get(v___x_573_, 0);
v_jumps_575_ = lean_ctor_get(v___x_573_, 1);
v_isSharedCheck_586_ = !lean_is_exclusive(v___x_573_);
if (v_isSharedCheck_586_ == 0)
{
v___x_577_ = v___x_573_;
v_isShared_578_ = v_isSharedCheck_586_;
goto v_resetjp_576_;
}
else
{
lean_inc(v_jumps_575_);
lean_inc(v_calls_574_);
lean_dec(v___x_573_);
v___x_577_ = lean_box(0);
v_isShared_578_ = v_isSharedCheck_586_;
goto v_resetjp_576_;
}
v_resetjp_576_:
{
lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_582_; 
v___x_579_ = lean_box(0);
v___x_580_ = l_Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1(v_facts_517_, v_jumps_575_, v_fvarId_572_);
if (v_isShared_578_ == 0)
{
lean_ctor_set(v___x_577_, 1, v___x_580_);
v___x_582_ = v___x_577_;
goto v_reusejp_581_;
}
else
{
lean_object* v_reuseFailAlloc_585_; 
v_reuseFailAlloc_585_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_585_, 0, v_calls_574_);
lean_ctor_set(v_reuseFailAlloc_585_, 1, v___x_580_);
v___x_582_ = v_reuseFailAlloc_585_;
goto v_reusejp_581_;
}
v_reusejp_581_:
{
lean_object* v___x_583_; lean_object* v___x_584_; 
v___x_583_ = lean_st_ref_put(v_a_519_, v___x_582_);
v___x_584_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_584_, 0, v___x_579_);
return v___x_584_;
}
}
}
case 4:
{
lean_object* v_cases_587_; lean_object* v_discr_588_; lean_object* v_alts_589_; lean_object* v___x_590_; 
v_cases_587_ = lean_ctor_get(v_code_516_, 0);
lean_inc_ref(v_cases_587_);
lean_dec_ref_known(v_code_516_, 1);
v_discr_588_ = lean_ctor_get(v_cases_587_, 2);
lean_inc(v_discr_588_);
v_alts_589_ = lean_ctor_get(v_cases_587_, 3);
lean_inc_ref(v_alts_589_);
lean_dec_ref(v_cases_587_);
v___x_590_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_factOf_x3f___redArg(v_discr_588_, v_a_521_);
lean_dec(v_discr_588_);
if (lean_obj_tag(v___x_590_) == 0)
{
lean_object* v_a_591_; lean_object* v___x_592_; size_t v_sz_593_; size_t v___x_594_; lean_object* v___x_595_; 
v_a_591_ = lean_ctor_get(v___x_590_, 0);
lean_inc(v_a_591_);
lean_dec_ref_known(v___x_590_, 1);
v___x_592_ = lean_box(0);
v_sz_593_ = lean_array_size(v_alts_589_);
v___x_594_ = ((size_t)0ULL);
v___x_595_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__2(v_facts_517_, v_a_591_, v_alts_589_, v_sz_593_, v___x_594_, v___x_592_, v_a_518_, v_a_519_, v_a_520_, v_a_521_, v_a_522_, v_a_523_);
lean_dec_ref(v_alts_589_);
lean_dec(v_a_591_);
if (lean_obj_tag(v___x_595_) == 0)
{
lean_object* v___x_597_; uint8_t v_isShared_598_; uint8_t v_isSharedCheck_602_; 
v_isSharedCheck_602_ = !lean_is_exclusive(v___x_595_);
if (v_isSharedCheck_602_ == 0)
{
lean_object* v_unused_603_; 
v_unused_603_ = lean_ctor_get(v___x_595_, 0);
lean_dec(v_unused_603_);
v___x_597_ = v___x_595_;
v_isShared_598_ = v_isSharedCheck_602_;
goto v_resetjp_596_;
}
else
{
lean_dec(v___x_595_);
v___x_597_ = lean_box(0);
v_isShared_598_ = v_isSharedCheck_602_;
goto v_resetjp_596_;
}
v_resetjp_596_:
{
lean_object* v___x_600_; 
if (v_isShared_598_ == 0)
{
lean_ctor_set(v___x_597_, 0, v___x_592_);
v___x_600_ = v___x_597_;
goto v_reusejp_599_;
}
else
{
lean_object* v_reuseFailAlloc_601_; 
v_reuseFailAlloc_601_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_601_, 0, v___x_592_);
v___x_600_ = v_reuseFailAlloc_601_;
goto v_reusejp_599_;
}
v_reusejp_599_:
{
return v___x_600_;
}
}
}
else
{
return v___x_595_;
}
}
else
{
lean_object* v_a_604_; lean_object* v___x_606_; uint8_t v_isShared_607_; uint8_t v_isSharedCheck_611_; 
lean_dec_ref(v_alts_589_);
lean_dec(v_facts_517_);
v_a_604_ = lean_ctor_get(v___x_590_, 0);
v_isSharedCheck_611_ = !lean_is_exclusive(v___x_590_);
if (v_isSharedCheck_611_ == 0)
{
v___x_606_ = v___x_590_;
v_isShared_607_ = v_isSharedCheck_611_;
goto v_resetjp_605_;
}
else
{
lean_inc(v_a_604_);
lean_dec(v___x_590_);
v___x_606_ = lean_box(0);
v_isShared_607_ = v_isSharedCheck_611_;
goto v_resetjp_605_;
}
v_resetjp_605_:
{
lean_object* v___x_609_; 
if (v_isShared_607_ == 0)
{
v___x_609_ = v___x_606_;
goto v_reusejp_608_;
}
else
{
lean_object* v_reuseFailAlloc_610_; 
v_reuseFailAlloc_610_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_610_, 0, v_a_604_);
v___x_609_ = v_reuseFailAlloc_610_;
goto v_reusejp_608_;
}
v_reusejp_608_:
{
return v___x_609_;
}
}
}
}
default: 
{
lean_object* v___x_613_; uint8_t v_isShared_614_; uint8_t v_isSharedCheck_619_; 
lean_dec(v_facts_517_);
v_isSharedCheck_619_ = !lean_is_exclusive(v_code_516_);
if (v_isSharedCheck_619_ == 0)
{
lean_object* v_unused_620_; 
v_unused_620_ = lean_ctor_get(v_code_516_, 0);
lean_dec(v_unused_620_);
v___x_613_ = v_code_516_;
v_isShared_614_ = v_isSharedCheck_619_;
goto v_resetjp_612_;
}
else
{
lean_dec(v_code_516_);
v___x_613_ = lean_box(0);
v_isShared_614_ = v_isSharedCheck_619_;
goto v_resetjp_612_;
}
v_resetjp_612_:
{
lean_object* v___x_615_; lean_object* v___x_617_; 
v___x_615_ = lean_box(0);
if (v_isShared_614_ == 0)
{
lean_ctor_set_tag(v___x_613_, 0);
lean_ctor_set(v___x_613_, 0, v___x_615_);
v___x_617_ = v___x_613_;
goto v_reusejp_616_;
}
else
{
lean_object* v_reuseFailAlloc_618_; 
v_reuseFailAlloc_618_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_618_, 0, v___x_615_);
v___x_617_ = v_reuseFailAlloc_618_;
goto v_reusejp_616_;
}
v_reusejp_616_:
{
return v___x_617_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__2(lean_object* v_facts_621_, lean_object* v_a_622_, lean_object* v_as_623_, size_t v_sz_624_, size_t v_i_625_, lean_object* v_b_626_, lean_object* v___y_627_, lean_object* v___y_628_, lean_object* v___y_629_, lean_object* v___y_630_, lean_object* v___y_631_, lean_object* v___y_632_){
_start:
{
lean_object* v_a_635_; uint8_t v___x_639_; 
v___x_639_ = lean_usize_dec_lt(v_i_625_, v_sz_624_);
if (v___x_639_ == 0)
{
lean_object* v___x_640_; 
lean_dec(v_facts_621_);
v___x_640_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_640_, 0, v_b_626_);
return v___x_640_;
}
else
{
lean_object* v___x_641_; lean_object* v___y_643_; lean_object* v___y_644_; lean_object* v___y_645_; lean_object* v___y_646_; lean_object* v___y_647_; lean_object* v___y_648_; lean_object* v___y_649_; lean_object* v_a_651_; lean_object* v___y_653_; lean_object* v___y_654_; lean_object* v___y_655_; lean_object* v___y_656_; lean_object* v___y_657_; lean_object* v___y_658_; 
v___x_641_ = lean_box(0);
v_a_651_ = lean_array_uget_borrowed(v_as_623_, v_i_625_);
if (lean_obj_tag(v_a_651_) == 0)
{
lean_object* v_ctorName_662_; 
v_ctorName_662_ = lean_ctor_get(v_a_651_, 0);
if (lean_obj_tag(v_ctorName_662_) == 1)
{
lean_object* v_pre_663_; 
v_pre_663_ = lean_ctor_get(v_ctorName_662_, 0);
if (lean_obj_tag(v_pre_663_) == 1)
{
lean_object* v_pre_664_; 
v_pre_664_ = lean_ctor_get(v_pre_663_, 0);
if (lean_obj_tag(v_pre_664_) == 0)
{
lean_object* v_code_665_; lean_object* v_str_666_; lean_object* v_str_667_; lean_object* v___x_668_; uint8_t v___x_669_; 
v_code_665_ = lean_ctor_get(v_a_651_, 2);
v_str_666_ = lean_ctor_get(v_ctorName_662_, 1);
v_str_667_ = lean_ctor_get(v_pre_663_, 1);
v___x_668_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__2___closed__0));
v___x_669_ = lean_string_dec_eq(v_str_667_, v___x_668_);
if (v___x_669_ == 0)
{
v___y_653_ = v___y_627_;
v___y_654_ = v___y_628_;
v___y_655_ = v___y_629_;
v___y_656_ = v___y_630_;
v___y_657_ = v___y_631_;
v___y_658_ = v___y_632_;
goto v___jp_652_;
}
else
{
lean_object* v___x_670_; uint8_t v___x_671_; 
v___x_670_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__2___closed__1));
v___x_671_ = lean_string_dec_eq(v_str_666_, v___x_670_);
if (v___x_671_ == 0)
{
v___y_653_ = v___y_627_;
v___y_654_ = v___y_628_;
v___y_655_ = v___y_629_;
v___y_656_ = v___y_630_;
v___y_657_ = v___y_631_;
v___y_658_ = v___y_632_;
goto v___jp_652_;
}
else
{
if (lean_obj_tag(v_a_622_) == 1)
{
lean_object* v_val_672_; lean_object* v___x_673_; lean_object* v___x_674_; 
v_val_672_ = lean_ctor_get(v_a_622_, 0);
lean_inc(v_facts_621_);
lean_inc(v_val_672_);
v___x_673_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_673_, 0, v_val_672_);
lean_ctor_set(v___x_673_, 1, v_facts_621_);
lean_inc_ref(v_code_665_);
v___x_674_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_analyze(v_code_665_, v___x_673_, v___y_627_, v___y_628_, v___y_629_, v___y_630_, v___y_631_, v___y_632_);
if (lean_obj_tag(v___x_674_) == 0)
{
lean_dec_ref_known(v___x_674_, 1);
v_a_635_ = v___x_641_;
goto v___jp_634_;
}
else
{
lean_dec(v_facts_621_);
return v___x_674_;
}
}
else
{
v___y_653_ = v___y_627_;
v___y_654_ = v___y_628_;
v___y_655_ = v___y_629_;
v___y_656_ = v___y_630_;
v___y_657_ = v___y_631_;
v___y_658_ = v___y_632_;
goto v___jp_652_;
}
}
}
}
else
{
v___y_653_ = v___y_627_;
v___y_654_ = v___y_628_;
v___y_655_ = v___y_629_;
v___y_656_ = v___y_630_;
v___y_657_ = v___y_631_;
v___y_658_ = v___y_632_;
goto v___jp_652_;
}
}
else
{
v___y_653_ = v___y_627_;
v___y_654_ = v___y_628_;
v___y_655_ = v___y_629_;
v___y_656_ = v___y_630_;
v___y_657_ = v___y_631_;
v___y_658_ = v___y_632_;
goto v___jp_652_;
}
}
else
{
v___y_653_ = v___y_627_;
v___y_654_ = v___y_628_;
v___y_655_ = v___y_629_;
v___y_656_ = v___y_630_;
v___y_657_ = v___y_631_;
v___y_658_ = v___y_632_;
goto v___jp_652_;
}
}
else
{
v___y_653_ = v___y_627_;
v___y_654_ = v___y_628_;
v___y_655_ = v___y_629_;
v___y_656_ = v___y_630_;
v___y_657_ = v___y_631_;
v___y_658_ = v___y_632_;
goto v___jp_652_;
}
v___jp_642_:
{
lean_object* v___x_650_; 
lean_inc(v_facts_621_);
v___x_650_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_analyze(v___y_649_, v_facts_621_, v___y_643_, v___y_645_, v___y_647_, v___y_648_, v___y_646_, v___y_644_);
if (lean_obj_tag(v___x_650_) == 0)
{
lean_dec_ref_known(v___x_650_, 1);
v_a_635_ = v___x_641_;
goto v___jp_634_;
}
else
{
lean_dec(v_facts_621_);
return v___x_650_;
}
}
v___jp_652_:
{
switch(lean_obj_tag(v_a_651_))
{
case 0:
{
lean_object* v_code_659_; 
v_code_659_ = lean_ctor_get(v_a_651_, 2);
lean_inc_ref(v_code_659_);
v___y_643_ = v___y_653_;
v___y_644_ = v___y_658_;
v___y_645_ = v___y_654_;
v___y_646_ = v___y_657_;
v___y_647_ = v___y_655_;
v___y_648_ = v___y_656_;
v___y_649_ = v_code_659_;
goto v___jp_642_;
}
case 1:
{
lean_object* v_code_660_; 
v_code_660_ = lean_ctor_get(v_a_651_, 1);
lean_inc_ref(v_code_660_);
v___y_643_ = v___y_653_;
v___y_644_ = v___y_658_;
v___y_645_ = v___y_654_;
v___y_646_ = v___y_657_;
v___y_647_ = v___y_655_;
v___y_648_ = v___y_656_;
v___y_649_ = v_code_660_;
goto v___jp_642_;
}
default: 
{
lean_object* v_code_661_; 
v_code_661_ = lean_ctor_get(v_a_651_, 0);
lean_inc_ref(v_code_661_);
v___y_643_ = v___y_653_;
v___y_644_ = v___y_658_;
v___y_645_ = v___y_654_;
v___y_646_ = v___y_657_;
v___y_647_ = v___y_655_;
v___y_648_ = v___y_656_;
v___y_649_ = v_code_661_;
goto v___jp_642_;
}
}
}
}
v___jp_634_:
{
size_t v___x_636_; size_t v___x_637_; 
v___x_636_ = ((size_t)1ULL);
v___x_637_ = lean_usize_add(v_i_625_, v___x_636_);
v_i_625_ = v___x_637_;
v_b_626_ = v_a_635_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__2___boxed(lean_object* v_facts_675_, lean_object* v_a_676_, lean_object* v_as_677_, lean_object* v_sz_678_, lean_object* v_i_679_, lean_object* v_b_680_, lean_object* v___y_681_, lean_object* v___y_682_, lean_object* v___y_683_, lean_object* v___y_684_, lean_object* v___y_685_, lean_object* v___y_686_, lean_object* v___y_687_){
_start:
{
size_t v_sz_boxed_688_; size_t v_i_boxed_689_; lean_object* v_res_690_; 
v_sz_boxed_688_ = lean_unbox_usize(v_sz_678_);
lean_dec(v_sz_678_);
v_i_boxed_689_ = lean_unbox_usize(v_i_679_);
lean_dec(v_i_679_);
v_res_690_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__2(v_facts_675_, v_a_676_, v_as_677_, v_sz_boxed_688_, v_i_boxed_689_, v_b_680_, v___y_681_, v___y_682_, v___y_683_, v___y_684_, v___y_685_, v___y_686_);
lean_dec(v___y_686_);
lean_dec_ref(v___y_685_);
lean_dec(v___y_684_);
lean_dec_ref(v___y_683_);
lean_dec(v___y_682_);
lean_dec(v___y_681_);
lean_dec_ref(v_as_677_);
lean_dec(v_a_676_);
return v_res_690_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_analyze___boxed(lean_object* v_code_691_, lean_object* v_facts_692_, lean_object* v_a_693_, lean_object* v_a_694_, lean_object* v_a_695_, lean_object* v_a_696_, lean_object* v_a_697_, lean_object* v_a_698_, lean_object* v_a_699_){
_start:
{
lean_object* v_res_700_; 
v_res_700_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_analyze(v_code_691_, v_facts_692_, v_a_693_, v_a_694_, v_a_695_, v_a_696_, v_a_697_, v_a_698_);
lean_dec(v_a_698_);
lean_dec_ref(v_a_697_);
lean_dec(v_a_696_);
lean_dec_ref(v_a_695_);
lean_dec(v_a_694_);
lean_dec(v_a_693_);
return v_res_700_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0(lean_object* v_00_u03b2_701_, lean_object* v_m_702_, lean_object* v_a_703_, lean_object* v_fallback_704_){
_start:
{
lean_object* v___x_705_; 
v___x_705_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0___redArg(v_m_702_, v_a_703_, v_fallback_704_);
return v___x_705_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0___boxed(lean_object* v_00_u03b2_706_, lean_object* v_m_707_, lean_object* v_a_708_, lean_object* v_fallback_709_){
_start:
{
lean_object* v_res_710_; 
v_res_710_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0(v_00_u03b2_706_, v_m_707_, v_a_708_, v_fallback_709_);
lean_dec(v_fallback_709_);
lean_dec(v_a_708_);
lean_dec_ref(v_m_707_);
return v_res_710_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0_spec__0(lean_object* v_00_u03b2_711_, lean_object* v_a_712_, lean_object* v_fallback_713_, lean_object* v_x_714_){
_start:
{
lean_object* v___x_715_; 
v___x_715_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0_spec__0___redArg(v_a_712_, v_fallback_713_, v_x_714_);
return v___x_715_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0_spec__0___boxed(lean_object* v_00_u03b2_716_, lean_object* v_a_717_, lean_object* v_fallback_718_, lean_object* v_x_719_){
_start:
{
lean_object* v_res_720_; 
v_res_720_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__0_spec__0(v_00_u03b2_716_, v_a_717_, v_fallback_718_, v_x_719_);
lean_dec(v_x_719_);
lean_dec(v_fallback_718_);
lean_dec(v_a_717_);
return v_res_720_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2(lean_object* v_00_u03b2_721_, lean_object* v_a_722_, lean_object* v_x_723_){
_start:
{
uint8_t v___x_724_; 
v___x_724_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2___redArg(v_a_722_, v_x_723_);
return v___x_724_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2___boxed(lean_object* v_00_u03b2_725_, lean_object* v_a_726_, lean_object* v_x_727_){
_start:
{
uint8_t v_res_728_; lean_object* v_r_729_; 
v_res_728_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2(v_00_u03b2_725_, v_a_726_, v_x_727_);
lean_dec(v_x_727_);
lean_dec(v_a_726_);
v_r_729_ = lean_box(v_res_728_);
return v_r_729_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3(lean_object* v_00_u03b2_730_, lean_object* v_data_731_){
_start:
{
lean_object* v___x_732_; 
v___x_732_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3___redArg(v_data_731_);
return v___x_732_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4(lean_object* v_00_u03b2_733_, lean_object* v_i_734_, lean_object* v_source_735_, lean_object* v_target_736_){
_start:
{
lean_object* v___x_737_; 
v___x_737_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4___redArg(v_i_734_, v_source_735_, v_target_736_);
return v___x_737_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4_spec__6(lean_object* v_00_u03b2_738_, lean_object* v_x_739_, lean_object* v_x_740_){
_start:
{
lean_object* v___x_741_; 
v___x_741_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3_spec__4_spec__6___redArg(v_x_739_, v_x_740_);
return v___x_741_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0___redArg(lean_object* v_m_742_, lean_object* v_a_743_){
_start:
{
lean_object* v_buckets_744_; lean_object* v___x_745_; uint64_t v___x_746_; uint64_t v___x_747_; uint64_t v___x_748_; uint64_t v_fold_749_; uint64_t v___x_750_; uint64_t v___x_751_; uint64_t v___x_752_; size_t v___x_753_; size_t v___x_754_; size_t v___x_755_; size_t v___x_756_; size_t v___x_757_; lean_object* v___x_758_; uint8_t v___x_759_; 
v_buckets_744_ = lean_ctor_get(v_m_742_, 1);
v___x_745_ = lean_array_get_size(v_buckets_744_);
v___x_746_ = l_Lean_instHashableFVarId_hash(v_a_743_);
v___x_747_ = 32ULL;
v___x_748_ = lean_uint64_shift_right(v___x_746_, v___x_747_);
v_fold_749_ = lean_uint64_xor(v___x_746_, v___x_748_);
v___x_750_ = 16ULL;
v___x_751_ = lean_uint64_shift_right(v_fold_749_, v___x_750_);
v___x_752_ = lean_uint64_xor(v_fold_749_, v___x_751_);
v___x_753_ = lean_uint64_to_usize(v___x_752_);
v___x_754_ = lean_usize_of_nat(v___x_745_);
v___x_755_ = ((size_t)1ULL);
v___x_756_ = lean_usize_sub(v___x_754_, v___x_755_);
v___x_757_ = lean_usize_land(v___x_753_, v___x_756_);
v___x_758_ = lean_array_uget_borrowed(v_buckets_744_, v___x_757_);
v___x_759_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2___redArg(v_a_743_, v___x_758_);
return v___x_759_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0___redArg___boxed(lean_object* v_m_760_, lean_object* v_a_761_){
_start:
{
uint8_t v_res_762_; lean_object* v_r_763_; 
v_res_762_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0___redArg(v_m_760_, v_a_761_);
lean_dec(v_a_761_);
lean_dec_ref(v_m_760_);
v_r_763_ = lean_box(v_res_762_);
return v_r_763_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isBound___redArg(lean_object* v_narrowed_764_, lean_object* v_x_765_, lean_object* v_a_766_){
_start:
{
lean_object* v_value_769_; uint8_t v___x_773_; 
v___x_773_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0___redArg(v_narrowed_764_, v_x_765_);
if (v___x_773_ == 0)
{
uint8_t v___x_774_; lean_object* v___x_775_; 
v___x_774_ = 0;
v___x_775_ = l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(v___x_774_, v_x_765_, v_a_766_);
if (lean_obj_tag(v___x_775_) == 0)
{
lean_object* v_a_776_; lean_object* v___x_778_; uint8_t v_isShared_779_; uint8_t v_isSharedCheck_800_; 
v_a_776_ = lean_ctor_get(v___x_775_, 0);
v_isSharedCheck_800_ = !lean_is_exclusive(v___x_775_);
if (v_isSharedCheck_800_ == 0)
{
v___x_778_ = v___x_775_;
v_isShared_779_ = v_isSharedCheck_800_;
goto v_resetjp_777_;
}
else
{
lean_inc(v_a_776_);
lean_dec(v___x_775_);
v___x_778_ = lean_box(0);
v_isShared_779_ = v_isSharedCheck_800_;
goto v_resetjp_777_;
}
v_resetjp_777_:
{
if (lean_obj_tag(v_a_776_) == 0)
{
lean_object* v___x_780_; lean_object* v___x_782_; 
v___x_780_ = lean_box(v___x_773_);
if (v_isShared_779_ == 0)
{
lean_ctor_set(v___x_778_, 0, v___x_780_);
v___x_782_ = v___x_778_;
goto v_reusejp_781_;
}
else
{
lean_object* v_reuseFailAlloc_783_; 
v_reuseFailAlloc_783_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_783_, 0, v___x_780_);
v___x_782_ = v_reuseFailAlloc_783_;
goto v_reusejp_781_;
}
v_reusejp_781_:
{
return v___x_782_;
}
}
else
{
lean_object* v_val_784_; 
v_val_784_ = lean_ctor_get(v_a_776_, 0);
lean_inc(v_val_784_);
lean_dec_ref_known(v_a_776_, 1);
if (lean_obj_tag(v_val_784_) == 0)
{
lean_object* v_value_785_; lean_object* v___x_787_; uint8_t v_isShared_788_; uint8_t v_isSharedCheck_799_; 
v_value_785_ = lean_ctor_get(v_val_784_, 0);
v_isSharedCheck_799_ = !lean_is_exclusive(v_val_784_);
if (v_isSharedCheck_799_ == 0)
{
v___x_787_ = v_val_784_;
v_isShared_788_ = v_isSharedCheck_799_;
goto v_resetjp_786_;
}
else
{
lean_inc(v_value_785_);
lean_dec(v_val_784_);
v___x_787_ = lean_box(0);
v_isShared_788_ = v_isSharedCheck_799_;
goto v_resetjp_786_;
}
v_resetjp_786_:
{
if (lean_obj_tag(v_value_785_) == 0)
{
lean_object* v_val_789_; lean_object* v___x_790_; uint8_t v___x_791_; lean_object* v___x_792_; lean_object* v___x_794_; 
lean_del_object(v___x_787_);
v_val_789_ = lean_ctor_get(v_value_785_, 0);
lean_inc(v_val_789_);
lean_dec_ref_known(v_value_785_, 1);
v___x_790_ = lean_unsigned_to_nat(2147483648u);
v___x_791_ = lean_nat_dec_lt(v_val_789_, v___x_790_);
lean_dec(v___x_790_);
lean_dec(v_val_789_);
v___x_792_ = lean_box(v___x_791_);
if (v_isShared_779_ == 0)
{
lean_ctor_set(v___x_778_, 0, v___x_792_);
v___x_794_ = v___x_778_;
goto v_reusejp_793_;
}
else
{
lean_object* v_reuseFailAlloc_795_; 
v_reuseFailAlloc_795_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_795_, 0, v___x_792_);
v___x_794_ = v_reuseFailAlloc_795_;
goto v_reusejp_793_;
}
v_reusejp_793_:
{
return v___x_794_;
}
}
else
{
lean_object* v___x_797_; 
lean_del_object(v___x_778_);
if (v_isShared_788_ == 0)
{
v___x_797_ = v___x_787_;
goto v_reusejp_796_;
}
else
{
lean_object* v_reuseFailAlloc_798_; 
v_reuseFailAlloc_798_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_798_, 0, v_value_785_);
v___x_797_ = v_reuseFailAlloc_798_;
goto v_reusejp_796_;
}
v_reusejp_796_:
{
v_value_769_ = v___x_797_;
goto v___jp_768_;
}
}
}
}
else
{
lean_del_object(v___x_778_);
v_value_769_ = v_val_784_;
goto v___jp_768_;
}
}
}
}
else
{
lean_object* v_a_801_; lean_object* v___x_803_; uint8_t v_isShared_804_; uint8_t v_isSharedCheck_808_; 
v_a_801_ = lean_ctor_get(v___x_775_, 0);
v_isSharedCheck_808_ = !lean_is_exclusive(v___x_775_);
if (v_isSharedCheck_808_ == 0)
{
v___x_803_ = v___x_775_;
v_isShared_804_ = v_isSharedCheck_808_;
goto v_resetjp_802_;
}
else
{
lean_inc(v_a_801_);
lean_dec(v___x_775_);
v___x_803_ = lean_box(0);
v_isShared_804_ = v_isSharedCheck_808_;
goto v_resetjp_802_;
}
v_resetjp_802_:
{
lean_object* v___x_806_; 
if (v_isShared_804_ == 0)
{
v___x_806_ = v___x_803_;
goto v_reusejp_805_;
}
else
{
lean_object* v_reuseFailAlloc_807_; 
v_reuseFailAlloc_807_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_807_, 0, v_a_801_);
v___x_806_ = v_reuseFailAlloc_807_;
goto v_reusejp_805_;
}
v_reusejp_805_:
{
return v___x_806_;
}
}
}
}
else
{
lean_object* v___x_809_; lean_object* v___x_810_; 
v___x_809_ = lean_box(v___x_773_);
v___x_810_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_810_, 0, v___x_809_);
return v___x_810_;
}
v___jp_768_:
{
uint8_t v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; 
v___x_770_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isSize(v_value_769_);
lean_dec(v_value_769_);
v___x_771_ = lean_box(v___x_770_);
v___x_772_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_772_, 0, v___x_771_);
return v___x_772_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isBound___redArg___boxed(lean_object* v_narrowed_811_, lean_object* v_x_812_, lean_object* v_a_813_, lean_object* v_a_814_){
_start:
{
lean_object* v_res_815_; 
v_res_815_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isBound___redArg(v_narrowed_811_, v_x_812_, v_a_813_);
lean_dec(v_a_813_);
lean_dec(v_x_812_);
lean_dec_ref(v_narrowed_811_);
return v_res_815_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isBound(lean_object* v_narrowed_816_, lean_object* v_x_817_, lean_object* v_a_818_, lean_object* v_a_819_, lean_object* v_a_820_, lean_object* v_a_821_){
_start:
{
lean_object* v___x_823_; 
v___x_823_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isBound___redArg(v_narrowed_816_, v_x_817_, v_a_819_);
return v___x_823_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isBound___boxed(lean_object* v_narrowed_824_, lean_object* v_x_825_, lean_object* v_a_826_, lean_object* v_a_827_, lean_object* v_a_828_, lean_object* v_a_829_, lean_object* v_a_830_){
_start:
{
lean_object* v_res_831_; 
v_res_831_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isBound(v_narrowed_824_, v_x_825_, v_a_826_, v_a_827_, v_a_828_, v_a_829_);
lean_dec(v_a_829_);
lean_dec_ref(v_a_828_);
lean_dec(v_a_827_);
lean_dec_ref(v_a_826_);
lean_dec(v_x_825_);
lean_dec_ref(v_narrowed_824_);
return v_res_831_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0(lean_object* v_00_u03b2_832_, lean_object* v_m_833_, lean_object* v_a_834_){
_start:
{
uint8_t v___x_835_; 
v___x_835_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0___redArg(v_m_833_, v_a_834_);
return v___x_835_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0___boxed(lean_object* v_00_u03b2_836_, lean_object* v_m_837_, lean_object* v_a_838_){
_start:
{
uint8_t v_res_839_; lean_object* v_r_840_; 
v_res_839_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0(v_00_u03b2_836_, v_m_837_, v_a_838_);
lean_dec(v_a_838_);
lean_dec_ref(v_m_837_);
v_r_840_ = lean_box(v_res_839_);
return v_r_840_;
}
}
LEAN_EXPORT lean_object* l_List_anyM___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg_spec__0___redArg(lean_object* v_snd_841_, lean_object* v_narrowed_842_, lean_object* v_fst_843_, uint8_t v___x_844_, lean_object* v_x_845_, lean_object* v___y_846_){
_start:
{
if (lean_obj_tag(v_x_845_) == 0)
{
uint8_t v___x_848_; lean_object* v___x_849_; lean_object* v___x_850_; 
v___x_848_ = 0;
v___x_849_ = lean_box(v___x_848_);
v___x_850_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_850_, 0, v___x_849_);
return v___x_850_;
}
else
{
lean_object* v_head_851_; lean_object* v_tail_852_; lean_object* v___y_854_; uint8_t v_a_855_; lean_object* v_base_857_; lean_object* v_offset_858_; lean_object* v_bound_859_; uint8_t v_strict_860_; uint8_t v___x_861_; 
v_head_851_ = lean_ctor_get(v_x_845_, 0);
v_tail_852_ = lean_ctor_get(v_x_845_, 1);
v_base_857_ = lean_ctor_get(v_head_851_, 0);
v_offset_858_ = lean_ctor_get(v_head_851_, 1);
v_bound_859_ = lean_ctor_get(v_head_851_, 2);
v_strict_860_ = lean_ctor_get_uint8(v_head_851_, sizeof(void*)*3);
v___x_861_ = l_Lean_instBEqFVarId_beq(v_base_857_, v_fst_843_);
if (v___x_861_ == 0)
{
lean_object* v___x_862_; lean_object* v___x_863_; 
v___x_862_ = lean_box(v___x_844_);
v___x_863_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_863_, 0, v___x_862_);
v___y_854_ = v___x_863_;
v_a_855_ = v___x_844_;
goto v___jp_853_;
}
else
{
lean_object* v___x_864_; uint8_t v___x_865_; 
v___x_864_ = lean_unsigned_to_nat(2147483648u);
v___x_865_ = lean_nat_dec_lt(v_offset_858_, v___x_864_);
if (v___x_865_ == 0)
{
lean_dec(v___x_864_);
v_x_845_ = v_tail_852_;
goto _start;
}
else
{
uint8_t v___x_867_; lean_object* v___y_869_; 
v___x_867_ = 0;
if (v_strict_860_ == 0)
{
lean_object* v___x_903_; 
v___x_903_ = lean_unsigned_to_nat(0u);
v___y_869_ = v___x_903_;
goto v___jp_868_;
}
else
{
lean_object* v___x_904_; 
v___x_904_ = lean_unsigned_to_nat(1u);
v___y_869_ = v___x_904_;
goto v___jp_868_;
}
v___jp_868_:
{
lean_object* v___x_870_; uint8_t v___x_871_; 
v___x_870_ = lean_nat_add(v_offset_858_, v___y_869_);
v___x_871_ = lean_nat_dec_le(v_snd_841_, v___x_870_);
lean_dec(v___x_870_);
if (v___x_871_ == 0)
{
lean_object* v___x_872_; 
v___x_872_ = l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(v___x_867_, v_bound_859_, v___y_846_);
if (lean_obj_tag(v___x_872_) == 0)
{
lean_object* v_a_873_; lean_object* v___x_875_; uint8_t v_isShared_876_; uint8_t v_isSharedCheck_891_; 
v_a_873_ = lean_ctor_get(v___x_872_, 0);
v_isSharedCheck_891_ = !lean_is_exclusive(v___x_872_);
if (v_isSharedCheck_891_ == 0)
{
v___x_875_ = v___x_872_;
v_isShared_876_ = v_isSharedCheck_891_;
goto v_resetjp_874_;
}
else
{
lean_inc(v_a_873_);
lean_dec(v___x_872_);
v___x_875_ = lean_box(0);
v_isShared_876_ = v_isSharedCheck_891_;
goto v_resetjp_874_;
}
v_resetjp_874_:
{
if (lean_obj_tag(v_a_873_) == 1)
{
lean_object* v_val_877_; 
v_val_877_ = lean_ctor_get(v_a_873_, 0);
lean_inc(v_val_877_);
lean_dec_ref_known(v_a_873_, 1);
if (lean_obj_tag(v_val_877_) == 0)
{
lean_object* v_value_878_; 
v_value_878_ = lean_ctor_get(v_val_877_, 0);
lean_inc_ref(v_value_878_);
lean_dec_ref_known(v_val_877_, 1);
if (lean_obj_tag(v_value_878_) == 0)
{
lean_object* v_val_879_; lean_object* v___x_880_; lean_object* v___x_881_; lean_object* v___x_882_; uint8_t v___x_883_; lean_object* v___x_884_; lean_object* v___x_886_; 
v_val_879_ = lean_ctor_get(v_value_878_, 0);
lean_inc(v_val_879_);
lean_dec_ref_known(v_value_878_, 1);
v___x_880_ = lean_nat_add(v_val_879_, v_snd_841_);
lean_dec(v_val_879_);
v___x_881_ = lean_nat_add(v___x_864_, v_offset_858_);
lean_dec(v___x_864_);
v___x_882_ = lean_nat_add(v___x_881_, v___y_869_);
lean_dec(v___x_881_);
v___x_883_ = lean_nat_dec_lt(v___x_880_, v___x_882_);
lean_dec(v___x_882_);
lean_dec(v___x_880_);
v___x_884_ = lean_box(v___x_883_);
if (v_isShared_876_ == 0)
{
lean_ctor_set(v___x_875_, 0, v___x_884_);
v___x_886_ = v___x_875_;
goto v_reusejp_885_;
}
else
{
lean_object* v_reuseFailAlloc_887_; 
v_reuseFailAlloc_887_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_887_, 0, v___x_884_);
v___x_886_ = v_reuseFailAlloc_887_;
goto v_reusejp_885_;
}
v_reusejp_885_:
{
v___y_854_ = v___x_886_;
v_a_855_ = v___x_883_;
goto v___jp_853_;
}
}
else
{
lean_dec_ref(v_value_878_);
lean_del_object(v___x_875_);
lean_dec(v___x_864_);
v_x_845_ = v_tail_852_;
goto _start;
}
}
else
{
lean_dec(v_val_877_);
lean_del_object(v___x_875_);
lean_dec(v___x_864_);
v_x_845_ = v_tail_852_;
goto _start;
}
}
else
{
lean_del_object(v___x_875_);
lean_dec(v_a_873_);
lean_dec(v___x_864_);
v_x_845_ = v_tail_852_;
goto _start;
}
}
}
else
{
lean_object* v_a_892_; lean_object* v___x_894_; uint8_t v_isShared_895_; uint8_t v_isSharedCheck_899_; 
lean_dec(v___x_864_);
v_a_892_ = lean_ctor_get(v___x_872_, 0);
v_isSharedCheck_899_ = !lean_is_exclusive(v___x_872_);
if (v_isSharedCheck_899_ == 0)
{
v___x_894_ = v___x_872_;
v_isShared_895_ = v_isSharedCheck_899_;
goto v_resetjp_893_;
}
else
{
lean_inc(v_a_892_);
lean_dec(v___x_872_);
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
lean_object* v___x_900_; 
lean_dec(v___x_864_);
v___x_900_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isBound___redArg(v_narrowed_842_, v_bound_859_, v___y_846_);
if (lean_obj_tag(v___x_900_) == 0)
{
lean_object* v_a_901_; uint8_t v___x_902_; 
v_a_901_ = lean_ctor_get(v___x_900_, 0);
v___x_902_ = lean_unbox(v_a_901_);
v___y_854_ = v___x_900_;
v_a_855_ = v___x_902_;
goto v___jp_853_;
}
else
{
return v___x_900_;
}
}
}
}
}
v___jp_853_:
{
if (v_a_855_ == 0)
{
lean_dec_ref(v___y_854_);
v_x_845_ = v_tail_852_;
goto _start;
}
else
{
return v___y_854_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_anyM___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg_spec__0___redArg___boxed(lean_object* v_snd_905_, lean_object* v_narrowed_906_, lean_object* v_fst_907_, lean_object* v___x_908_, lean_object* v_x_909_, lean_object* v___y_910_, lean_object* v___y_911_){
_start:
{
uint8_t v___x_2254__boxed_912_; lean_object* v_res_913_; 
v___x_2254__boxed_912_ = lean_unbox(v___x_908_);
v_res_913_ = l_List_anyM___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg_spec__0___redArg(v_snd_905_, v_narrowed_906_, v_fst_907_, v___x_2254__boxed_912_, v_x_909_, v___y_910_);
lean_dec(v___y_910_);
lean_dec(v_x_909_);
lean_dec(v_fst_907_);
lean_dec_ref(v_narrowed_906_);
lean_dec(v_snd_905_);
return v_res_913_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg(lean_object* v_narrowed_914_, lean_object* v_facts_915_, lean_object* v_arg_916_, lean_object* v_a_917_, lean_object* v_a_918_, lean_object* v_a_919_, lean_object* v_a_920_){
_start:
{
if (lean_obj_tag(v_arg_916_) == 1)
{
lean_object* v_fvarId_922_; lean_object* v___x_924_; uint8_t v_isShared_925_; uint8_t v_isSharedCheck_989_; 
v_fvarId_922_ = lean_ctor_get(v_arg_916_, 0);
v_isSharedCheck_989_ = !lean_is_exclusive(v_arg_916_);
if (v_isSharedCheck_989_ == 0)
{
v___x_924_ = v_arg_916_;
v_isShared_925_ = v_isSharedCheck_989_;
goto v_resetjp_923_;
}
else
{
lean_inc(v_fvarId_922_);
lean_dec(v_arg_916_);
v___x_924_ = lean_box(0);
v_isShared_925_ = v_isSharedCheck_989_;
goto v_resetjp_923_;
}
v_resetjp_923_:
{
uint8_t v___x_926_; lean_object* v___y_928_; lean_object* v___y_929_; lean_object* v___y_930_; lean_object* v___y_931_; 
v___x_926_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0___redArg(v_narrowed_914_, v_fvarId_922_);
if (v___x_926_ == 0)
{
uint8_t v___x_961_; lean_object* v___x_962_; 
lean_del_object(v___x_924_);
v___x_961_ = 0;
v___x_962_ = l_Lean_Compiler_LCNF_findLetValue_x3f___redArg(v___x_961_, v_fvarId_922_, v_a_918_);
if (lean_obj_tag(v___x_962_) == 0)
{
lean_object* v_a_963_; lean_object* v___x_965_; uint8_t v_isShared_966_; uint8_t v_isSharedCheck_976_; 
v_a_963_ = lean_ctor_get(v___x_962_, 0);
v_isSharedCheck_976_ = !lean_is_exclusive(v___x_962_);
if (v_isSharedCheck_976_ == 0)
{
v___x_965_ = v___x_962_;
v_isShared_966_ = v_isSharedCheck_976_;
goto v_resetjp_964_;
}
else
{
lean_inc(v_a_963_);
lean_dec(v___x_962_);
v___x_965_ = lean_box(0);
v_isShared_966_ = v_isSharedCheck_976_;
goto v_resetjp_964_;
}
v_resetjp_964_:
{
if (lean_obj_tag(v_a_963_) == 1)
{
lean_object* v_val_967_; 
v_val_967_ = lean_ctor_get(v_a_963_, 0);
lean_inc(v_val_967_);
lean_dec_ref_known(v_a_963_, 1);
if (lean_obj_tag(v_val_967_) == 0)
{
lean_object* v_value_968_; 
v_value_968_ = lean_ctor_get(v_val_967_, 0);
lean_inc_ref(v_value_968_);
lean_dec_ref_known(v_val_967_, 1);
if (lean_obj_tag(v_value_968_) == 0)
{
lean_object* v_val_969_; lean_object* v___x_970_; uint8_t v___x_971_; lean_object* v___x_972_; lean_object* v___x_974_; 
lean_dec(v_fvarId_922_);
v_val_969_ = lean_ctor_get(v_value_968_, 0);
lean_inc(v_val_969_);
lean_dec_ref_known(v_value_968_, 1);
v___x_970_ = lean_unsigned_to_nat(2147483648u);
v___x_971_ = lean_nat_dec_lt(v_val_969_, v___x_970_);
lean_dec(v___x_970_);
lean_dec(v_val_969_);
v___x_972_ = lean_box(v___x_971_);
if (v_isShared_966_ == 0)
{
lean_ctor_set(v___x_965_, 0, v___x_972_);
v___x_974_ = v___x_965_;
goto v_reusejp_973_;
}
else
{
lean_object* v_reuseFailAlloc_975_; 
v_reuseFailAlloc_975_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_975_, 0, v___x_972_);
v___x_974_ = v_reuseFailAlloc_975_;
goto v_reusejp_973_;
}
v_reusejp_973_:
{
return v___x_974_;
}
}
else
{
lean_dec_ref(v_value_968_);
lean_del_object(v___x_965_);
v___y_928_ = v_a_917_;
v___y_929_ = v_a_918_;
v___y_930_ = v_a_919_;
v___y_931_ = v_a_920_;
goto v___jp_927_;
}
}
else
{
lean_dec(v_val_967_);
lean_del_object(v___x_965_);
v___y_928_ = v_a_917_;
v___y_929_ = v_a_918_;
v___y_930_ = v_a_919_;
v___y_931_ = v_a_920_;
goto v___jp_927_;
}
}
else
{
lean_del_object(v___x_965_);
lean_dec(v_a_963_);
v___y_928_ = v_a_917_;
v___y_929_ = v_a_918_;
v___y_930_ = v_a_919_;
v___y_931_ = v_a_920_;
goto v___jp_927_;
}
}
}
else
{
lean_object* v_a_977_; lean_object* v___x_979_; uint8_t v_isShared_980_; uint8_t v_isSharedCheck_984_; 
lean_dec(v_fvarId_922_);
v_a_977_ = lean_ctor_get(v___x_962_, 0);
v_isSharedCheck_984_ = !lean_is_exclusive(v___x_962_);
if (v_isSharedCheck_984_ == 0)
{
v___x_979_ = v___x_962_;
v_isShared_980_ = v_isSharedCheck_984_;
goto v_resetjp_978_;
}
else
{
lean_inc(v_a_977_);
lean_dec(v___x_962_);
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
else
{
lean_object* v___x_985_; lean_object* v___x_987_; 
lean_dec(v_fvarId_922_);
v___x_985_ = lean_box(v___x_926_);
if (v_isShared_925_ == 0)
{
lean_ctor_set_tag(v___x_924_, 0);
lean_ctor_set(v___x_924_, 0, v___x_985_);
v___x_987_ = v___x_924_;
goto v_reusejp_986_;
}
else
{
lean_object* v_reuseFailAlloc_988_; 
v_reuseFailAlloc_988_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_988_, 0, v___x_985_);
v___x_987_ = v_reuseFailAlloc_988_;
goto v_reusejp_986_;
}
v_reusejp_986_:
{
return v___x_987_;
}
}
v___jp_927_:
{
lean_object* v___x_932_; lean_object* v___x_933_; 
v___x_932_ = lean_unsigned_to_nat(0u);
v___x_933_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg(v_fvarId_922_, v___x_932_, v___y_929_);
if (lean_obj_tag(v___x_933_) == 0)
{
lean_object* v_a_934_; lean_object* v___x_936_; uint8_t v_isShared_937_; uint8_t v_isSharedCheck_952_; 
v_a_934_ = lean_ctor_get(v___x_933_, 0);
v_isSharedCheck_952_ = !lean_is_exclusive(v___x_933_);
if (v_isSharedCheck_952_ == 0)
{
v___x_936_ = v___x_933_;
v_isShared_937_ = v_isSharedCheck_952_;
goto v_resetjp_935_;
}
else
{
lean_inc(v_a_934_);
lean_dec(v___x_933_);
v___x_936_ = lean_box(0);
v_isShared_937_ = v_isSharedCheck_952_;
goto v_resetjp_935_;
}
v_resetjp_935_:
{
lean_object* v_fst_938_; lean_object* v_snd_939_; uint8_t v___x_940_; 
v_fst_938_ = lean_ctor_get(v_a_934_, 0);
lean_inc(v_fst_938_);
v_snd_939_ = lean_ctor_get(v_a_934_, 1);
lean_inc(v_snd_939_);
lean_dec(v_a_934_);
v___x_940_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0___redArg(v_narrowed_914_, v_fst_938_);
if (v___x_940_ == 0)
{
lean_object* v___x_941_; lean_object* v___x_943_; 
lean_dec(v_snd_939_);
lean_dec(v_fst_938_);
v___x_941_ = lean_box(v___x_926_);
if (v_isShared_937_ == 0)
{
lean_ctor_set(v___x_936_, 0, v___x_941_);
v___x_943_ = v___x_936_;
goto v_reusejp_942_;
}
else
{
lean_object* v_reuseFailAlloc_944_; 
v_reuseFailAlloc_944_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_944_, 0, v___x_941_);
v___x_943_ = v_reuseFailAlloc_944_;
goto v_reusejp_942_;
}
v_reusejp_942_:
{
return v___x_943_;
}
}
else
{
lean_object* v___x_945_; uint8_t v___x_946_; 
v___x_945_ = lean_unsigned_to_nat(2147483648u);
v___x_946_ = lean_nat_dec_lt(v_snd_939_, v___x_945_);
lean_dec(v___x_945_);
if (v___x_946_ == 0)
{
lean_object* v___x_947_; lean_object* v___x_949_; 
lean_dec(v_snd_939_);
lean_dec(v_fst_938_);
v___x_947_ = lean_box(v___x_946_);
if (v_isShared_937_ == 0)
{
lean_ctor_set(v___x_936_, 0, v___x_947_);
v___x_949_ = v___x_936_;
goto v_reusejp_948_;
}
else
{
lean_object* v_reuseFailAlloc_950_; 
v_reuseFailAlloc_950_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_950_, 0, v___x_947_);
v___x_949_ = v_reuseFailAlloc_950_;
goto v_reusejp_948_;
}
v_reusejp_948_:
{
return v___x_949_;
}
}
else
{
lean_object* v___x_951_; 
lean_del_object(v___x_936_);
v___x_951_ = l_List_anyM___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg_spec__0___redArg(v_snd_939_, v_narrowed_914_, v_fst_938_, v___x_926_, v_facts_915_, v___y_929_);
lean_dec(v_fst_938_);
lean_dec(v_snd_939_);
return v___x_951_;
}
}
}
}
else
{
lean_object* v_a_953_; lean_object* v___x_955_; uint8_t v_isShared_956_; uint8_t v_isSharedCheck_960_; 
v_a_953_ = lean_ctor_get(v___x_933_, 0);
v_isSharedCheck_960_ = !lean_is_exclusive(v___x_933_);
if (v_isSharedCheck_960_ == 0)
{
v___x_955_ = v___x_933_;
v_isShared_956_ = v_isSharedCheck_960_;
goto v_resetjp_954_;
}
else
{
lean_inc(v_a_953_);
lean_dec(v___x_933_);
v___x_955_ = lean_box(0);
v_isShared_956_ = v_isSharedCheck_960_;
goto v_resetjp_954_;
}
v_resetjp_954_:
{
lean_object* v___x_958_; 
if (v_isShared_956_ == 0)
{
v___x_958_ = v___x_955_;
goto v_reusejp_957_;
}
else
{
lean_object* v_reuseFailAlloc_959_; 
v_reuseFailAlloc_959_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_959_, 0, v_a_953_);
v___x_958_ = v_reuseFailAlloc_959_;
goto v_reusejp_957_;
}
v_reusejp_957_:
{
return v___x_958_;
}
}
}
}
}
}
else
{
uint8_t v___x_990_; lean_object* v___x_991_; lean_object* v___x_992_; 
lean_dec(v_arg_916_);
v___x_990_ = 0;
v___x_991_ = lean_box(v___x_990_);
v___x_992_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_992_, 0, v___x_991_);
return v___x_992_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg___boxed(lean_object* v_narrowed_993_, lean_object* v_facts_994_, lean_object* v_arg_995_, lean_object* v_a_996_, lean_object* v_a_997_, lean_object* v_a_998_, lean_object* v_a_999_, lean_object* v_a_1000_){
_start:
{
lean_object* v_res_1001_; 
v_res_1001_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg(v_narrowed_993_, v_facts_994_, v_arg_995_, v_a_996_, v_a_997_, v_a_998_, v_a_999_);
lean_dec(v_a_999_);
lean_dec_ref(v_a_998_);
lean_dec(v_a_997_);
lean_dec_ref(v_a_996_);
lean_dec(v_facts_994_);
lean_dec_ref(v_narrowed_993_);
return v_res_1001_;
}
}
LEAN_EXPORT lean_object* l_List_anyM___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg_spec__0(lean_object* v_snd_1002_, lean_object* v_narrowed_1003_, lean_object* v_fst_1004_, uint8_t v___x_1005_, lean_object* v_x_1006_, lean_object* v___y_1007_, lean_object* v___y_1008_, lean_object* v___y_1009_, lean_object* v___y_1010_){
_start:
{
lean_object* v___x_1012_; 
v___x_1012_ = l_List_anyM___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg_spec__0___redArg(v_snd_1002_, v_narrowed_1003_, v_fst_1004_, v___x_1005_, v_x_1006_, v___y_1008_);
return v___x_1012_;
}
}
LEAN_EXPORT lean_object* l_List_anyM___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg_spec__0___boxed(lean_object* v_snd_1013_, lean_object* v_narrowed_1014_, lean_object* v_fst_1015_, lean_object* v___x_1016_, lean_object* v_x_1017_, lean_object* v___y_1018_, lean_object* v___y_1019_, lean_object* v___y_1020_, lean_object* v___y_1021_, lean_object* v___y_1022_){
_start:
{
uint8_t v___x_2524__boxed_1023_; lean_object* v_res_1024_; 
v___x_2524__boxed_1023_ = lean_unbox(v___x_1016_);
v_res_1024_ = l_List_anyM___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg_spec__0(v_snd_1013_, v_narrowed_1014_, v_fst_1015_, v___x_2524__boxed_1023_, v_x_1017_, v___y_1018_, v___y_1019_, v___y_1020_, v___y_1021_);
lean_dec(v___y_1021_);
lean_dec_ref(v___y_1020_);
lean_dec(v___y_1019_);
lean_dec_ref(v___y_1018_);
lean_dec(v_x_1017_);
lean_dec(v_fst_1015_);
lean_dec_ref(v_narrowed_1014_);
lean_dec(v_snd_1013_);
return v_res_1024_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isExact___redArg(lean_object* v_narrowed_1025_, lean_object* v_x_1026_, lean_object* v_a_1027_){
_start:
{
lean_object* v___x_1029_; 
v___x_1029_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isBound___redArg(v_narrowed_1025_, v_x_1026_, v_a_1027_);
if (lean_obj_tag(v___x_1029_) == 0)
{
lean_object* v_a_1030_; uint8_t v___x_1031_; 
v_a_1030_ = lean_ctor_get(v___x_1029_, 0);
v___x_1031_ = lean_unbox(v_a_1030_);
if (v___x_1031_ == 0)
{
lean_object* v___x_1032_; lean_object* v___x_1033_; 
lean_inc(v_a_1030_);
lean_dec_ref_known(v___x_1029_, 1);
v___x_1032_ = lean_unsigned_to_nat(0u);
v___x_1033_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_decompose___redArg(v_x_1026_, v___x_1032_, v_a_1027_);
if (lean_obj_tag(v___x_1033_) == 0)
{
lean_object* v_a_1034_; lean_object* v___x_1036_; uint8_t v_isShared_1037_; uint8_t v_isSharedCheck_1050_; 
v_a_1034_ = lean_ctor_get(v___x_1033_, 0);
v_isSharedCheck_1050_ = !lean_is_exclusive(v___x_1033_);
if (v_isSharedCheck_1050_ == 0)
{
v___x_1036_ = v___x_1033_;
v_isShared_1037_ = v_isSharedCheck_1050_;
goto v_resetjp_1035_;
}
else
{
lean_inc(v_a_1034_);
lean_dec(v___x_1033_);
v___x_1036_ = lean_box(0);
v_isShared_1037_ = v_isSharedCheck_1050_;
goto v_resetjp_1035_;
}
v_resetjp_1035_:
{
lean_object* v_fst_1038_; lean_object* v_snd_1039_; uint8_t v___x_1040_; 
v_fst_1038_ = lean_ctor_get(v_a_1034_, 0);
lean_inc(v_fst_1038_);
v_snd_1039_ = lean_ctor_get(v_a_1034_, 1);
lean_inc(v_snd_1039_);
lean_dec(v_a_1034_);
v___x_1040_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lean_Compiler_LCNF_NarrowLoopCounters_isBound_spec__0___redArg(v_narrowed_1025_, v_fst_1038_);
lean_dec(v_fst_1038_);
if (v___x_1040_ == 0)
{
lean_object* v___x_1042_; 
lean_dec(v_snd_1039_);
if (v_isShared_1037_ == 0)
{
lean_ctor_set(v___x_1036_, 0, v_a_1030_);
v___x_1042_ = v___x_1036_;
goto v_reusejp_1041_;
}
else
{
lean_object* v_reuseFailAlloc_1043_; 
v_reuseFailAlloc_1043_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1043_, 0, v_a_1030_);
v___x_1042_ = v_reuseFailAlloc_1043_;
goto v_reusejp_1041_;
}
v_reusejp_1041_:
{
return v___x_1042_;
}
}
else
{
lean_object* v___x_1044_; uint8_t v___x_1045_; lean_object* v___x_1046_; lean_object* v___x_1048_; 
lean_dec(v_a_1030_);
v___x_1044_ = lean_unsigned_to_nat(2147483648u);
v___x_1045_ = lean_nat_dec_lt(v_snd_1039_, v___x_1044_);
lean_dec(v___x_1044_);
lean_dec(v_snd_1039_);
v___x_1046_ = lean_box(v___x_1045_);
if (v_isShared_1037_ == 0)
{
lean_ctor_set(v___x_1036_, 0, v___x_1046_);
v___x_1048_ = v___x_1036_;
goto v_reusejp_1047_;
}
else
{
lean_object* v_reuseFailAlloc_1049_; 
v_reuseFailAlloc_1049_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1049_, 0, v___x_1046_);
v___x_1048_ = v_reuseFailAlloc_1049_;
goto v_reusejp_1047_;
}
v_reusejp_1047_:
{
return v___x_1048_;
}
}
}
}
else
{
lean_object* v_a_1051_; lean_object* v___x_1053_; uint8_t v_isShared_1054_; uint8_t v_isSharedCheck_1058_; 
lean_dec(v_a_1030_);
v_a_1051_ = lean_ctor_get(v___x_1033_, 0);
v_isSharedCheck_1058_ = !lean_is_exclusive(v___x_1033_);
if (v_isSharedCheck_1058_ == 0)
{
v___x_1053_ = v___x_1033_;
v_isShared_1054_ = v_isSharedCheck_1058_;
goto v_resetjp_1052_;
}
else
{
lean_inc(v_a_1051_);
lean_dec(v___x_1033_);
v___x_1053_ = lean_box(0);
v_isShared_1054_ = v_isSharedCheck_1058_;
goto v_resetjp_1052_;
}
v_resetjp_1052_:
{
lean_object* v___x_1056_; 
if (v_isShared_1054_ == 0)
{
v___x_1056_ = v___x_1053_;
goto v_reusejp_1055_;
}
else
{
lean_object* v_reuseFailAlloc_1057_; 
v_reuseFailAlloc_1057_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1057_, 0, v_a_1051_);
v___x_1056_ = v_reuseFailAlloc_1057_;
goto v_reusejp_1055_;
}
v_reusejp_1055_:
{
return v___x_1056_;
}
}
}
}
else
{
lean_dec(v_x_1026_);
return v___x_1029_;
}
}
else
{
lean_dec(v_x_1026_);
return v___x_1029_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isExact___redArg___boxed(lean_object* v_narrowed_1059_, lean_object* v_x_1060_, lean_object* v_a_1061_, lean_object* v_a_1062_){
_start:
{
lean_object* v_res_1063_; 
v_res_1063_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isExact___redArg(v_narrowed_1059_, v_x_1060_, v_a_1061_);
lean_dec(v_a_1061_);
lean_dec_ref(v_narrowed_1059_);
return v_res_1063_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isExact(lean_object* v_narrowed_1064_, lean_object* v_x_1065_, lean_object* v_a_1066_, lean_object* v_a_1067_, lean_object* v_a_1068_, lean_object* v_a_1069_){
_start:
{
lean_object* v___x_1071_; 
v___x_1071_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isExact___redArg(v_narrowed_1064_, v_x_1065_, v_a_1067_);
return v___x_1071_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_isExact___boxed(lean_object* v_narrowed_1072_, lean_object* v_x_1073_, lean_object* v_a_1074_, lean_object* v_a_1075_, lean_object* v_a_1076_, lean_object* v_a_1077_, lean_object* v_a_1078_){
_start:
{
lean_object* v_res_1079_; 
v_res_1079_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isExact(v_narrowed_1072_, v_x_1073_, v_a_1074_, v_a_1075_, v_a_1076_, v_a_1077_);
lean_dec(v_a_1077_);
lean_dec_ref(v_a_1076_);
lean_dec(v_a_1075_);
lean_dec_ref(v_a_1074_);
lean_dec_ref(v_narrowed_1072_);
return v_res_1079_;
}
}
static lean_object* _init_l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__0(void){
_start:
{
lean_object* v___x_1080_; 
v___x_1080_ = l_instMonadEIO___redArg();
return v___x_1080_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0(lean_object* v_msg_1085_, lean_object* v___y_1086_, lean_object* v___y_1087_, lean_object* v___y_1088_, lean_object* v___y_1089_, lean_object* v___y_1090_, lean_object* v___y_1091_){
_start:
{
lean_object* v___x_1093_; lean_object* v___x_1094_; lean_object* v_toApplicative_1095_; lean_object* v___x_1097_; uint8_t v_isShared_1098_; uint8_t v_isSharedCheck_1158_; 
v___x_1093_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__0, &l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__0);
v___x_1094_ = l_StateRefT_x27_instMonad___redArg(v___x_1093_);
v_toApplicative_1095_ = lean_ctor_get(v___x_1094_, 0);
v_isSharedCheck_1158_ = !lean_is_exclusive(v___x_1094_);
if (v_isSharedCheck_1158_ == 0)
{
lean_object* v_unused_1159_; 
v_unused_1159_ = lean_ctor_get(v___x_1094_, 1);
lean_dec(v_unused_1159_);
v___x_1097_ = v___x_1094_;
v_isShared_1098_ = v_isSharedCheck_1158_;
goto v_resetjp_1096_;
}
else
{
lean_inc(v_toApplicative_1095_);
lean_dec(v___x_1094_);
v___x_1097_ = lean_box(0);
v_isShared_1098_ = v_isSharedCheck_1158_;
goto v_resetjp_1096_;
}
v_resetjp_1096_:
{
lean_object* v_toFunctor_1099_; lean_object* v_toSeq_1100_; lean_object* v_toSeqLeft_1101_; lean_object* v_toSeqRight_1102_; lean_object* v___x_1104_; uint8_t v_isShared_1105_; uint8_t v_isSharedCheck_1156_; 
v_toFunctor_1099_ = lean_ctor_get(v_toApplicative_1095_, 0);
v_toSeq_1100_ = lean_ctor_get(v_toApplicative_1095_, 2);
v_toSeqLeft_1101_ = lean_ctor_get(v_toApplicative_1095_, 3);
v_toSeqRight_1102_ = lean_ctor_get(v_toApplicative_1095_, 4);
v_isSharedCheck_1156_ = !lean_is_exclusive(v_toApplicative_1095_);
if (v_isSharedCheck_1156_ == 0)
{
lean_object* v_unused_1157_; 
v_unused_1157_ = lean_ctor_get(v_toApplicative_1095_, 1);
lean_dec(v_unused_1157_);
v___x_1104_ = v_toApplicative_1095_;
v_isShared_1105_ = v_isSharedCheck_1156_;
goto v_resetjp_1103_;
}
else
{
lean_inc(v_toSeqRight_1102_);
lean_inc(v_toSeqLeft_1101_);
lean_inc(v_toSeq_1100_);
lean_inc(v_toFunctor_1099_);
lean_dec(v_toApplicative_1095_);
v___x_1104_ = lean_box(0);
v_isShared_1105_ = v_isSharedCheck_1156_;
goto v_resetjp_1103_;
}
v_resetjp_1103_:
{
lean_object* v___f_1106_; lean_object* v___f_1107_; lean_object* v___f_1108_; lean_object* v___f_1109_; lean_object* v___x_1110_; lean_object* v___f_1111_; lean_object* v___f_1112_; lean_object* v___f_1113_; lean_object* v___x_1115_; 
v___f_1106_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__1));
v___f_1107_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__2));
lean_inc_ref(v_toFunctor_1099_);
v___f_1108_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1108_, 0, v_toFunctor_1099_);
v___f_1109_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1109_, 0, v_toFunctor_1099_);
v___x_1110_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1110_, 0, v___f_1108_);
lean_ctor_set(v___x_1110_, 1, v___f_1109_);
v___f_1111_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1111_, 0, v_toSeqRight_1102_);
v___f_1112_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1112_, 0, v_toSeqLeft_1101_);
v___f_1113_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1113_, 0, v_toSeq_1100_);
if (v_isShared_1105_ == 0)
{
lean_ctor_set(v___x_1104_, 4, v___f_1111_);
lean_ctor_set(v___x_1104_, 3, v___f_1112_);
lean_ctor_set(v___x_1104_, 2, v___f_1113_);
lean_ctor_set(v___x_1104_, 1, v___f_1106_);
lean_ctor_set(v___x_1104_, 0, v___x_1110_);
v___x_1115_ = v___x_1104_;
goto v_reusejp_1114_;
}
else
{
lean_object* v_reuseFailAlloc_1155_; 
v_reuseFailAlloc_1155_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1155_, 0, v___x_1110_);
lean_ctor_set(v_reuseFailAlloc_1155_, 1, v___f_1106_);
lean_ctor_set(v_reuseFailAlloc_1155_, 2, v___f_1113_);
lean_ctor_set(v_reuseFailAlloc_1155_, 3, v___f_1112_);
lean_ctor_set(v_reuseFailAlloc_1155_, 4, v___f_1111_);
v___x_1115_ = v_reuseFailAlloc_1155_;
goto v_reusejp_1114_;
}
v_reusejp_1114_:
{
lean_object* v___x_1117_; 
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 1, v___f_1107_);
lean_ctor_set(v___x_1097_, 0, v___x_1115_);
v___x_1117_ = v___x_1097_;
goto v_reusejp_1116_;
}
else
{
lean_object* v_reuseFailAlloc_1154_; 
v_reuseFailAlloc_1154_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1154_, 0, v___x_1115_);
lean_ctor_set(v_reuseFailAlloc_1154_, 1, v___f_1107_);
v___x_1117_ = v_reuseFailAlloc_1154_;
goto v_reusejp_1116_;
}
v_reusejp_1116_:
{
lean_object* v___x_1118_; lean_object* v_toApplicative_1119_; lean_object* v___x_1121_; uint8_t v_isShared_1122_; uint8_t v_isSharedCheck_1152_; 
v___x_1118_ = l_StateRefT_x27_instMonad___redArg(v___x_1117_);
v_toApplicative_1119_ = lean_ctor_get(v___x_1118_, 0);
v_isSharedCheck_1152_ = !lean_is_exclusive(v___x_1118_);
if (v_isSharedCheck_1152_ == 0)
{
lean_object* v_unused_1153_; 
v_unused_1153_ = lean_ctor_get(v___x_1118_, 1);
lean_dec(v_unused_1153_);
v___x_1121_ = v___x_1118_;
v_isShared_1122_ = v_isSharedCheck_1152_;
goto v_resetjp_1120_;
}
else
{
lean_inc(v_toApplicative_1119_);
lean_dec(v___x_1118_);
v___x_1121_ = lean_box(0);
v_isShared_1122_ = v_isSharedCheck_1152_;
goto v_resetjp_1120_;
}
v_resetjp_1120_:
{
lean_object* v_toFunctor_1123_; lean_object* v_toSeq_1124_; lean_object* v_toSeqLeft_1125_; lean_object* v_toSeqRight_1126_; lean_object* v___x_1128_; uint8_t v_isShared_1129_; uint8_t v_isSharedCheck_1150_; 
v_toFunctor_1123_ = lean_ctor_get(v_toApplicative_1119_, 0);
v_toSeq_1124_ = lean_ctor_get(v_toApplicative_1119_, 2);
v_toSeqLeft_1125_ = lean_ctor_get(v_toApplicative_1119_, 3);
v_toSeqRight_1126_ = lean_ctor_get(v_toApplicative_1119_, 4);
v_isSharedCheck_1150_ = !lean_is_exclusive(v_toApplicative_1119_);
if (v_isSharedCheck_1150_ == 0)
{
lean_object* v_unused_1151_; 
v_unused_1151_ = lean_ctor_get(v_toApplicative_1119_, 1);
lean_dec(v_unused_1151_);
v___x_1128_ = v_toApplicative_1119_;
v_isShared_1129_ = v_isSharedCheck_1150_;
goto v_resetjp_1127_;
}
else
{
lean_inc(v_toSeqRight_1126_);
lean_inc(v_toSeqLeft_1125_);
lean_inc(v_toSeq_1124_);
lean_inc(v_toFunctor_1123_);
lean_dec(v_toApplicative_1119_);
v___x_1128_ = lean_box(0);
v_isShared_1129_ = v_isSharedCheck_1150_;
goto v_resetjp_1127_;
}
v_resetjp_1127_:
{
lean_object* v___f_1130_; lean_object* v___f_1131_; lean_object* v___f_1132_; lean_object* v___f_1133_; lean_object* v___x_1134_; lean_object* v___f_1135_; lean_object* v___f_1136_; lean_object* v___f_1137_; lean_object* v___x_1139_; 
v___f_1130_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__3));
v___f_1131_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__4));
lean_inc_ref(v_toFunctor_1123_);
v___f_1132_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1132_, 0, v_toFunctor_1123_);
v___f_1133_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1133_, 0, v_toFunctor_1123_);
v___x_1134_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1134_, 0, v___f_1132_);
lean_ctor_set(v___x_1134_, 1, v___f_1133_);
v___f_1135_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1135_, 0, v_toSeqRight_1126_);
v___f_1136_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1136_, 0, v_toSeqLeft_1125_);
v___f_1137_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1137_, 0, v_toSeq_1124_);
if (v_isShared_1129_ == 0)
{
lean_ctor_set(v___x_1128_, 4, v___f_1135_);
lean_ctor_set(v___x_1128_, 3, v___f_1136_);
lean_ctor_set(v___x_1128_, 2, v___f_1137_);
lean_ctor_set(v___x_1128_, 1, v___f_1130_);
lean_ctor_set(v___x_1128_, 0, v___x_1134_);
v___x_1139_ = v___x_1128_;
goto v_reusejp_1138_;
}
else
{
lean_object* v_reuseFailAlloc_1149_; 
v_reuseFailAlloc_1149_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1149_, 0, v___x_1134_);
lean_ctor_set(v_reuseFailAlloc_1149_, 1, v___f_1130_);
lean_ctor_set(v_reuseFailAlloc_1149_, 2, v___f_1137_);
lean_ctor_set(v_reuseFailAlloc_1149_, 3, v___f_1136_);
lean_ctor_set(v_reuseFailAlloc_1149_, 4, v___f_1135_);
v___x_1139_ = v_reuseFailAlloc_1149_;
goto v_reusejp_1138_;
}
v_reusejp_1138_:
{
lean_object* v___x_1141_; 
if (v_isShared_1122_ == 0)
{
lean_ctor_set(v___x_1121_, 1, v___f_1131_);
lean_ctor_set(v___x_1121_, 0, v___x_1139_);
v___x_1141_ = v___x_1121_;
goto v_reusejp_1140_;
}
else
{
lean_object* v_reuseFailAlloc_1148_; 
v_reuseFailAlloc_1148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1148_, 0, v___x_1139_);
lean_ctor_set(v_reuseFailAlloc_1148_, 1, v___f_1131_);
v___x_1141_ = v_reuseFailAlloc_1148_;
goto v_reusejp_1140_;
}
v_reusejp_1140_:
{
lean_object* v___x_1142_; lean_object* v___x_1143_; lean_object* v___x_1144_; lean_object* v___f_1145_; lean_object* v___x_14773__overap_1146_; lean_object* v___x_1147_; 
v___x_1142_ = l_StateRefT_x27_instMonad___redArg(v___x_1141_);
v___x_1143_ = lean_box(0);
v___x_1144_ = l_instInhabitedOfMonad___redArg(v___x_1142_, v___x_1143_);
v___f_1145_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1145_, 0, v___x_1144_);
v___x_14773__overap_1146_ = lean_panic_fn_borrowed(v___f_1145_, v_msg_1085_);
lean_dec_ref(v___f_1145_);
lean_inc(v___y_1091_);
lean_inc_ref(v___y_1090_);
lean_inc(v___y_1089_);
lean_inc_ref(v___y_1088_);
lean_inc(v___y_1087_);
lean_inc_ref(v___y_1086_);
v___x_1147_ = lean_apply_7(v___x_14773__overap_1146_, v___y_1086_, v___y_1087_, v___y_1088_, v___y_1089_, v___y_1090_, v___y_1091_, lean_box(0));
return v___x_1147_;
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
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___boxed(lean_object* v_msg_1160_, lean_object* v___y_1161_, lean_object* v___y_1162_, lean_object* v___y_1163_, lean_object* v___y_1164_, lean_object* v___y_1165_, lean_object* v___y_1166_, lean_object* v___y_1167_){
_start:
{
lean_object* v_res_1168_; 
v_res_1168_ = l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0(v_msg_1160_, v___y_1161_, v___y_1162_, v___y_1163_, v___y_1164_, v___y_1165_, v___y_1166_);
lean_dec(v___y_1166_);
lean_dec_ref(v___y_1165_);
lean_dec(v___y_1164_);
lean_dec_ref(v___y_1163_);
lean_dec(v___y_1162_);
lean_dec_ref(v___y_1161_);
return v_res_1168_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__3(void){
_start:
{
lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; lean_object* v___x_1175_; lean_object* v___x_1176_; lean_object* v___x_1177_; 
v___x_1172_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__2));
v___x_1173_ = lean_unsigned_to_nat(38u);
v___x_1174_ = lean_unsigned_to_nat(161u);
v___x_1175_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__1));
v___x_1176_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__0));
v___x_1177_ = l_mkPanicMessageWithDecl(v___x_1176_, v___x_1175_, v___x_1174_, v___x_1173_, v___x_1172_);
return v___x_1177_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1(lean_object* v_as_1178_, size_t v_sz_1179_, size_t v_i_1180_, lean_object* v_b_1181_, lean_object* v___y_1182_, lean_object* v___y_1183_, lean_object* v___y_1184_, lean_object* v___y_1185_, lean_object* v___y_1186_, lean_object* v___y_1187_){
_start:
{
lean_object* v_a_1190_; uint8_t v___x_1194_; 
v___x_1194_ = lean_usize_dec_lt(v_i_1180_, v_sz_1179_);
if (v___x_1194_ == 0)
{
lean_object* v___x_1195_; 
v___x_1195_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1195_, 0, v_b_1181_);
return v___x_1195_;
}
else
{
lean_object* v_a_1196_; lean_object* v___x_1197_; lean_object* v___x_1198_; 
v_a_1196_ = lean_array_uget_borrowed(v_as_1178_, v_i_1180_);
v___x_1197_ = lean_box(0);
v___x_1198_ = lean_array_get(v___x_1197_, v_b_1181_, v_a_1196_);
if (lean_obj_tag(v___x_1198_) == 1)
{
lean_object* v_fvarId_1199_; lean_object* v___x_1201_; uint8_t v_isShared_1202_; uint8_t v_isSharedCheck_1217_; 
v_fvarId_1199_ = lean_ctor_get(v___x_1198_, 0);
v_isSharedCheck_1217_ = !lean_is_exclusive(v___x_1198_);
if (v_isSharedCheck_1217_ == 0)
{
v___x_1201_ = v___x_1198_;
v_isShared_1202_ = v_isSharedCheck_1217_;
goto v_resetjp_1200_;
}
else
{
lean_inc(v_fvarId_1199_);
lean_dec(v___x_1198_);
v___x_1201_ = lean_box(0);
v_isShared_1202_ = v_isSharedCheck_1217_;
goto v_resetjp_1200_;
}
v_resetjp_1200_:
{
lean_object* v___x_1203_; 
v___x_1203_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat(v_fvarId_1199_, v___y_1182_, v___y_1183_, v___y_1184_, v___y_1185_, v___y_1186_, v___y_1187_);
if (lean_obj_tag(v___x_1203_) == 0)
{
lean_object* v_a_1204_; lean_object* v___x_1206_; 
v_a_1204_ = lean_ctor_get(v___x_1203_, 0);
lean_inc(v_a_1204_);
lean_dec_ref_known(v___x_1203_, 1);
if (v_isShared_1202_ == 0)
{
lean_ctor_set(v___x_1201_, 0, v_a_1204_);
v___x_1206_ = v___x_1201_;
goto v_reusejp_1205_;
}
else
{
lean_object* v_reuseFailAlloc_1208_; 
v_reuseFailAlloc_1208_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1208_, 0, v_a_1204_);
v___x_1206_ = v_reuseFailAlloc_1208_;
goto v_reusejp_1205_;
}
v_reusejp_1205_:
{
lean_object* v___x_1207_; 
v___x_1207_ = lean_array_set(v_b_1181_, v_a_1196_, v___x_1206_);
v_a_1190_ = v___x_1207_;
goto v___jp_1189_;
}
}
else
{
lean_object* v_a_1209_; lean_object* v___x_1211_; uint8_t v_isShared_1212_; uint8_t v_isSharedCheck_1216_; 
lean_del_object(v___x_1201_);
lean_dec_ref(v_b_1181_);
v_a_1209_ = lean_ctor_get(v___x_1203_, 0);
v_isSharedCheck_1216_ = !lean_is_exclusive(v___x_1203_);
if (v_isSharedCheck_1216_ == 0)
{
v___x_1211_ = v___x_1203_;
v_isShared_1212_ = v_isSharedCheck_1216_;
goto v_resetjp_1210_;
}
else
{
lean_inc(v_a_1209_);
lean_dec(v___x_1203_);
v___x_1211_ = lean_box(0);
v_isShared_1212_ = v_isSharedCheck_1216_;
goto v_resetjp_1210_;
}
v_resetjp_1210_:
{
lean_object* v___x_1214_; 
if (v_isShared_1212_ == 0)
{
v___x_1214_ = v___x_1211_;
goto v_reusejp_1213_;
}
else
{
lean_object* v_reuseFailAlloc_1215_; 
v_reuseFailAlloc_1215_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1215_, 0, v_a_1209_);
v___x_1214_ = v_reuseFailAlloc_1215_;
goto v_reusejp_1213_;
}
v_reusejp_1213_:
{
return v___x_1214_;
}
}
}
}
}
else
{
lean_object* v___x_1218_; lean_object* v___x_1219_; 
lean_dec(v___x_1198_);
v___x_1218_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__3);
v___x_1219_ = l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0(v___x_1218_, v___y_1182_, v___y_1183_, v___y_1184_, v___y_1185_, v___y_1186_, v___y_1187_);
if (lean_obj_tag(v___x_1219_) == 0)
{
lean_dec_ref_known(v___x_1219_, 1);
v_a_1190_ = v_b_1181_;
goto v___jp_1189_;
}
else
{
lean_object* v_a_1220_; lean_object* v___x_1222_; uint8_t v_isShared_1223_; uint8_t v_isSharedCheck_1227_; 
lean_dec_ref(v_b_1181_);
v_a_1220_ = lean_ctor_get(v___x_1219_, 0);
v_isSharedCheck_1227_ = !lean_is_exclusive(v___x_1219_);
if (v_isSharedCheck_1227_ == 0)
{
v___x_1222_ = v___x_1219_;
v_isShared_1223_ = v_isSharedCheck_1227_;
goto v_resetjp_1221_;
}
else
{
lean_inc(v_a_1220_);
lean_dec(v___x_1219_);
v___x_1222_ = lean_box(0);
v_isShared_1223_ = v_isSharedCheck_1227_;
goto v_resetjp_1221_;
}
v_resetjp_1221_:
{
lean_object* v___x_1225_; 
if (v_isShared_1223_ == 0)
{
v___x_1225_ = v___x_1222_;
goto v_reusejp_1224_;
}
else
{
lean_object* v_reuseFailAlloc_1226_; 
v_reuseFailAlloc_1226_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1226_, 0, v_a_1220_);
v___x_1225_ = v_reuseFailAlloc_1226_;
goto v_reusejp_1224_;
}
v_reusejp_1224_:
{
return v___x_1225_;
}
}
}
}
}
v___jp_1189_:
{
size_t v___x_1191_; size_t v___x_1192_; 
v___x_1191_ = ((size_t)1ULL);
v___x_1192_ = lean_usize_add(v_i_1180_, v___x_1191_);
v_i_1180_ = v___x_1192_;
v_b_1181_ = v_a_1190_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___boxed(lean_object* v_as_1228_, lean_object* v_sz_1229_, lean_object* v_i_1230_, lean_object* v_b_1231_, lean_object* v___y_1232_, lean_object* v___y_1233_, lean_object* v___y_1234_, lean_object* v___y_1235_, lean_object* v___y_1236_, lean_object* v___y_1237_, lean_object* v___y_1238_){
_start:
{
size_t v_sz_boxed_1239_; size_t v_i_boxed_1240_; lean_object* v_res_1241_; 
v_sz_boxed_1239_ = lean_unbox_usize(v_sz_1229_);
lean_dec(v_sz_1229_);
v_i_boxed_1240_ = lean_unbox_usize(v_i_1230_);
lean_dec(v_i_1230_);
v_res_1241_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1(v_as_1228_, v_sz_boxed_1239_, v_i_boxed_1240_, v_b_1231_, v___y_1232_, v___y_1233_, v___y_1234_, v___y_1235_, v___y_1236_, v___y_1237_);
lean_dec(v___y_1237_);
lean_dec_ref(v___y_1236_);
lean_dec(v___y_1235_);
lean_dec_ref(v___y_1234_);
lean_dec(v___y_1233_);
lean_dec_ref(v___y_1232_);
lean_dec_ref(v_as_1228_);
return v_res_1241_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite(lean_object* v_declName_1257_, lean_object* v_workerName_1258_, lean_object* v_narrowedIdx_1259_, lean_object* v_narrowed_1260_, lean_object* v_code_1261_, lean_object* v_a_1262_, lean_object* v_a_1263_, lean_object* v_a_1264_, lean_object* v_a_1265_, lean_object* v_a_1266_, lean_object* v_a_1267_){
_start:
{
switch(lean_obj_tag(v_code_1261_))
{
case 0:
{
lean_object* v_decl_1269_; lean_object* v_k_1270_; lean_object* v___x_1271_; 
v_decl_1269_ = lean_ctor_get(v_code_1261_, 0);
v_k_1270_ = lean_ctor_get(v_code_1261_, 1);
lean_inc_ref(v_k_1270_);
lean_inc(v_workerName_1258_);
v___x_1271_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite(v_declName_1257_, v_workerName_1258_, v_narrowedIdx_1259_, v_narrowed_1260_, v_k_1270_, v_a_1262_, v_a_1263_, v_a_1264_, v_a_1265_, v_a_1266_, v_a_1267_);
if (lean_obj_tag(v___x_1271_) == 0)
{
lean_object* v_a_1272_; lean_object* v___x_1274_; uint8_t v_isShared_1275_; uint8_t v_isSharedCheck_1442_; 
v_a_1272_ = lean_ctor_get(v___x_1271_, 0);
v_isSharedCheck_1442_ = !lean_is_exclusive(v___x_1271_);
if (v_isSharedCheck_1442_ == 0)
{
v___x_1274_ = v___x_1271_;
v_isShared_1275_ = v_isSharedCheck_1442_;
goto v_resetjp_1273_;
}
else
{
lean_inc(v_a_1272_);
lean_dec(v___x_1271_);
v___x_1274_ = lean_box(0);
v_isShared_1275_ = v_isSharedCheck_1442_;
goto v_resetjp_1273_;
}
v_resetjp_1273_:
{
lean_object* v_val_1277_; lean_object* v___y_1278_; lean_object* v___y_1279_; lean_object* v___x_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; lean_object* v_value_1338_; 
v___x_1335_ = lean_unsigned_to_nat(0u);
v___x_1336_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__0));
v___x_1337_ = lean_st_ref_swap(v_a_1263_, v___x_1336_);
lean_dec(v___x_1337_);
v_value_1338_ = lean_ctor_get(v_decl_1269_, 3);
lean_inc(v_value_1338_);
if (lean_obj_tag(v_value_1338_) == 3)
{
lean_object* v_declName_1339_; lean_object* v_args_1340_; lean_object* v___x_1342_; uint8_t v_isShared_1343_; uint8_t v_isSharedCheck_1440_; 
v_declName_1339_ = lean_ctor_get(v_value_1338_, 0);
v_args_1340_ = lean_ctor_get(v_value_1338_, 2);
v_isSharedCheck_1440_ = !lean_is_exclusive(v_value_1338_);
if (v_isSharedCheck_1440_ == 0)
{
lean_object* v_unused_1441_; 
v_unused_1441_ = lean_ctor_get(v_value_1338_, 1);
lean_dec(v_unused_1441_);
v___x_1342_ = v_value_1338_;
v_isShared_1343_ = v_isSharedCheck_1440_;
goto v_resetjp_1341_;
}
else
{
lean_inc(v_args_1340_);
lean_inc(v_declName_1339_);
lean_dec(v_value_1338_);
v___x_1342_ = lean_box(0);
v_isShared_1343_ = v_isSharedCheck_1440_;
goto v_resetjp_1341_;
}
v_resetjp_1341_:
{
uint8_t v___x_1344_; 
v___x_1344_ = lean_name_eq(v_declName_1339_, v_declName_1257_);
if (v___x_1344_ == 0)
{
lean_object* v___x_1345_; lean_object* v___x_1346_; uint8_t v___x_1347_; 
lean_dec(v_workerName_1258_);
v___x_1345_ = lean_array_get_size(v_args_1340_);
v___x_1346_ = lean_unsigned_to_nat(2u);
v___x_1347_ = lean_nat_dec_eq(v___x_1345_, v___x_1346_);
if (v___x_1347_ == 0)
{
lean_del_object(v___x_1342_);
lean_dec_ref(v_args_1340_);
lean_dec(v_declName_1339_);
goto v___jp_1301_;
}
else
{
lean_object* v___x_1348_; 
v___x_1348_ = lean_array_fget(v_args_1340_, v___x_1335_);
if (lean_obj_tag(v___x_1348_) == 1)
{
lean_object* v_fvarId_1349_; lean_object* v___x_1351_; uint8_t v_isShared_1352_; uint8_t v_isSharedCheck_1423_; 
v_fvarId_1349_ = lean_ctor_get(v___x_1348_, 0);
v_isSharedCheck_1423_ = !lean_is_exclusive(v___x_1348_);
if (v_isSharedCheck_1423_ == 0)
{
v___x_1351_ = v___x_1348_;
v_isShared_1352_ = v_isSharedCheck_1423_;
goto v_resetjp_1350_;
}
else
{
lean_inc(v_fvarId_1349_);
lean_dec(v___x_1348_);
v___x_1351_ = lean_box(0);
v_isShared_1352_ = v_isSharedCheck_1423_;
goto v_resetjp_1350_;
}
v_resetjp_1350_:
{
lean_object* v___x_1353_; lean_object* v___x_1354_; 
v___x_1353_ = lean_unsigned_to_nat(1u);
v___x_1354_ = lean_array_fget(v_args_1340_, v___x_1353_);
lean_dec_ref(v_args_1340_);
if (lean_obj_tag(v___x_1354_) == 1)
{
lean_object* v_fvarId_1355_; lean_object* v___x_1357_; uint8_t v_isShared_1358_; uint8_t v_isSharedCheck_1422_; 
v_fvarId_1355_ = lean_ctor_get(v___x_1354_, 0);
v_isSharedCheck_1422_ = !lean_is_exclusive(v___x_1354_);
if (v_isSharedCheck_1422_ == 0)
{
v___x_1357_ = v___x_1354_;
v_isShared_1358_ = v_isSharedCheck_1422_;
goto v_resetjp_1356_;
}
else
{
lean_inc(v_fvarId_1355_);
lean_dec(v___x_1354_);
v___x_1357_ = lean_box(0);
v_isShared_1358_ = v_isSharedCheck_1422_;
goto v_resetjp_1356_;
}
v_resetjp_1356_:
{
lean_object* v_val_1360_; lean_object* v___x_1416_; uint8_t v___x_1417_; 
v___x_1416_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__1));
v___x_1417_ = lean_name_eq(v_declName_1339_, v___x_1416_);
if (v___x_1417_ == 0)
{
lean_object* v___x_1418_; uint8_t v___x_1419_; 
v___x_1418_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__2));
v___x_1419_ = lean_name_eq(v_declName_1339_, v___x_1418_);
lean_dec(v_declName_1339_);
if (v___x_1419_ == 0)
{
lean_del_object(v___x_1357_);
lean_dec(v_fvarId_1355_);
lean_del_object(v___x_1351_);
lean_dec(v_fvarId_1349_);
lean_del_object(v___x_1342_);
goto v___jp_1301_;
}
else
{
lean_object* v___x_1420_; 
v___x_1420_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__4));
v_val_1360_ = v___x_1420_;
goto v___jp_1359_;
}
}
else
{
lean_object* v___x_1421_; 
lean_dec(v_declName_1339_);
v___x_1421_ = ((lean_object*)(l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___closed__5));
v_val_1360_ = v___x_1421_;
goto v___jp_1359_;
}
v___jp_1359_:
{
lean_object* v___x_1361_; 
lean_inc(v_fvarId_1349_);
v___x_1361_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isExact___redArg(v_narrowed_1260_, v_fvarId_1349_, v_a_1265_);
if (lean_obj_tag(v___x_1361_) == 0)
{
lean_object* v_a_1362_; lean_object* v___x_1363_; 
v_a_1362_ = lean_ctor_get(v___x_1361_, 0);
lean_inc(v_a_1362_);
lean_dec_ref_known(v___x_1361_, 1);
lean_inc(v_fvarId_1355_);
v___x_1363_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isExact___redArg(v_narrowed_1260_, v_fvarId_1355_, v_a_1265_);
if (lean_obj_tag(v___x_1363_) == 0)
{
uint8_t v___x_1364_; 
v___x_1364_ = lean_unbox(v_a_1362_);
lean_dec(v_a_1362_);
if (v___x_1364_ == 0)
{
lean_dec_ref_known(v___x_1363_, 1);
lean_del_object(v___x_1357_);
lean_dec(v_fvarId_1355_);
lean_del_object(v___x_1351_);
lean_dec(v_fvarId_1349_);
lean_del_object(v___x_1342_);
goto v___jp_1301_;
}
else
{
lean_object* v_a_1365_; uint8_t v___x_1366_; 
v_a_1365_ = lean_ctor_get(v___x_1363_, 0);
lean_inc(v_a_1365_);
lean_dec_ref_known(v___x_1363_, 1);
v___x_1366_ = lean_unbox(v_a_1365_);
lean_dec(v_a_1365_);
if (v___x_1366_ == 0)
{
lean_del_object(v___x_1357_);
lean_dec(v_fvarId_1355_);
lean_del_object(v___x_1351_);
lean_dec(v_fvarId_1349_);
lean_del_object(v___x_1342_);
goto v___jp_1301_;
}
else
{
lean_object* v___x_1367_; 
lean_inc_ref(v_decl_1269_);
lean_del_object(v___x_1274_);
lean_dec_ref_known(v_code_1261_, 2);
v___x_1367_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat(v_fvarId_1349_, v_a_1262_, v_a_1263_, v_a_1264_, v_a_1265_, v_a_1266_, v_a_1267_);
if (lean_obj_tag(v___x_1367_) == 0)
{
lean_object* v_a_1368_; lean_object* v___x_1369_; 
v_a_1368_ = lean_ctor_get(v___x_1367_, 0);
lean_inc(v_a_1368_);
lean_dec_ref_known(v___x_1367_, 1);
v___x_1369_ = l_Lean_Compiler_LCNF_NarrowArrayIndex_mkUSizeOfNat(v_fvarId_1355_, v_a_1262_, v_a_1263_, v_a_1264_, v_a_1265_, v_a_1266_, v_a_1267_);
if (lean_obj_tag(v___x_1369_) == 0)
{
lean_object* v_a_1370_; lean_object* v___x_1371_; lean_object* v___x_1373_; 
v_a_1370_ = lean_ctor_get(v___x_1369_, 0);
lean_inc(v_a_1370_);
lean_dec_ref_known(v___x_1369_, 1);
v___x_1371_ = lean_box(0);
if (v_isShared_1358_ == 0)
{
lean_ctor_set(v___x_1357_, 0, v_a_1368_);
v___x_1373_ = v___x_1357_;
goto v_reusejp_1372_;
}
else
{
lean_object* v_reuseFailAlloc_1383_; 
v_reuseFailAlloc_1383_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1383_, 0, v_a_1368_);
v___x_1373_ = v_reuseFailAlloc_1383_;
goto v_reusejp_1372_;
}
v_reusejp_1372_:
{
lean_object* v___x_1375_; 
if (v_isShared_1352_ == 0)
{
lean_ctor_set(v___x_1351_, 0, v_a_1370_);
v___x_1375_ = v___x_1351_;
goto v_reusejp_1374_;
}
else
{
lean_object* v_reuseFailAlloc_1382_; 
v_reuseFailAlloc_1382_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1382_, 0, v_a_1370_);
v___x_1375_ = v_reuseFailAlloc_1382_;
goto v_reusejp_1374_;
}
v_reusejp_1374_:
{
lean_object* v___x_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; lean_object* v___x_1380_; 
v___x_1376_ = lean_mk_empty_array_with_capacity(v___x_1346_);
v___x_1377_ = lean_array_push(v___x_1376_, v___x_1373_);
v___x_1378_ = lean_array_push(v___x_1377_, v___x_1375_);
lean_inc(v_val_1360_);
if (v_isShared_1343_ == 0)
{
lean_ctor_set(v___x_1342_, 2, v___x_1378_);
lean_ctor_set(v___x_1342_, 1, v___x_1371_);
lean_ctor_set(v___x_1342_, 0, v_val_1360_);
v___x_1380_ = v___x_1342_;
goto v_reusejp_1379_;
}
else
{
lean_object* v_reuseFailAlloc_1381_; 
v_reuseFailAlloc_1381_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1381_, 0, v_val_1360_);
lean_ctor_set(v_reuseFailAlloc_1381_, 1, v___x_1371_);
lean_ctor_set(v_reuseFailAlloc_1381_, 2, v___x_1378_);
v___x_1380_ = v_reuseFailAlloc_1381_;
goto v_reusejp_1379_;
}
v_reusejp_1379_:
{
v_val_1277_ = v___x_1380_;
v___y_1278_ = v_a_1263_;
v___y_1279_ = v_a_1265_;
goto v___jp_1276_;
}
}
}
}
else
{
lean_object* v_a_1384_; lean_object* v___x_1386_; uint8_t v_isShared_1387_; uint8_t v_isSharedCheck_1391_; 
lean_dec(v_a_1368_);
lean_del_object(v___x_1357_);
lean_del_object(v___x_1351_);
lean_del_object(v___x_1342_);
lean_dec(v_a_1272_);
lean_dec_ref(v_decl_1269_);
v_a_1384_ = lean_ctor_get(v___x_1369_, 0);
v_isSharedCheck_1391_ = !lean_is_exclusive(v___x_1369_);
if (v_isSharedCheck_1391_ == 0)
{
v___x_1386_ = v___x_1369_;
v_isShared_1387_ = v_isSharedCheck_1391_;
goto v_resetjp_1385_;
}
else
{
lean_inc(v_a_1384_);
lean_dec(v___x_1369_);
v___x_1386_ = lean_box(0);
v_isShared_1387_ = v_isSharedCheck_1391_;
goto v_resetjp_1385_;
}
v_resetjp_1385_:
{
lean_object* v___x_1389_; 
if (v_isShared_1387_ == 0)
{
v___x_1389_ = v___x_1386_;
goto v_reusejp_1388_;
}
else
{
lean_object* v_reuseFailAlloc_1390_; 
v_reuseFailAlloc_1390_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1390_, 0, v_a_1384_);
v___x_1389_ = v_reuseFailAlloc_1390_;
goto v_reusejp_1388_;
}
v_reusejp_1388_:
{
return v___x_1389_;
}
}
}
}
else
{
lean_object* v_a_1392_; lean_object* v___x_1394_; uint8_t v_isShared_1395_; uint8_t v_isSharedCheck_1399_; 
lean_del_object(v___x_1357_);
lean_dec(v_fvarId_1355_);
lean_del_object(v___x_1351_);
lean_del_object(v___x_1342_);
lean_dec(v_a_1272_);
lean_dec_ref(v_decl_1269_);
v_a_1392_ = lean_ctor_get(v___x_1367_, 0);
v_isSharedCheck_1399_ = !lean_is_exclusive(v___x_1367_);
if (v_isSharedCheck_1399_ == 0)
{
v___x_1394_ = v___x_1367_;
v_isShared_1395_ = v_isSharedCheck_1399_;
goto v_resetjp_1393_;
}
else
{
lean_inc(v_a_1392_);
lean_dec(v___x_1367_);
v___x_1394_ = lean_box(0);
v_isShared_1395_ = v_isSharedCheck_1399_;
goto v_resetjp_1393_;
}
v_resetjp_1393_:
{
lean_object* v___x_1397_; 
if (v_isShared_1395_ == 0)
{
v___x_1397_ = v___x_1394_;
goto v_reusejp_1396_;
}
else
{
lean_object* v_reuseFailAlloc_1398_; 
v_reuseFailAlloc_1398_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1398_, 0, v_a_1392_);
v___x_1397_ = v_reuseFailAlloc_1398_;
goto v_reusejp_1396_;
}
v_reusejp_1396_:
{
return v___x_1397_;
}
}
}
}
}
}
else
{
lean_object* v_a_1400_; lean_object* v___x_1402_; uint8_t v_isShared_1403_; uint8_t v_isSharedCheck_1407_; 
lean_dec(v_a_1362_);
lean_del_object(v___x_1357_);
lean_dec(v_fvarId_1355_);
lean_del_object(v___x_1351_);
lean_dec(v_fvarId_1349_);
lean_del_object(v___x_1342_);
lean_del_object(v___x_1274_);
lean_dec(v_a_1272_);
lean_dec_ref_known(v_code_1261_, 2);
v_a_1400_ = lean_ctor_get(v___x_1363_, 0);
v_isSharedCheck_1407_ = !lean_is_exclusive(v___x_1363_);
if (v_isSharedCheck_1407_ == 0)
{
v___x_1402_ = v___x_1363_;
v_isShared_1403_ = v_isSharedCheck_1407_;
goto v_resetjp_1401_;
}
else
{
lean_inc(v_a_1400_);
lean_dec(v___x_1363_);
v___x_1402_ = lean_box(0);
v_isShared_1403_ = v_isSharedCheck_1407_;
goto v_resetjp_1401_;
}
v_resetjp_1401_:
{
lean_object* v___x_1405_; 
if (v_isShared_1403_ == 0)
{
v___x_1405_ = v___x_1402_;
goto v_reusejp_1404_;
}
else
{
lean_object* v_reuseFailAlloc_1406_; 
v_reuseFailAlloc_1406_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1406_, 0, v_a_1400_);
v___x_1405_ = v_reuseFailAlloc_1406_;
goto v_reusejp_1404_;
}
v_reusejp_1404_:
{
return v___x_1405_;
}
}
}
}
else
{
lean_object* v_a_1408_; lean_object* v___x_1410_; uint8_t v_isShared_1411_; uint8_t v_isSharedCheck_1415_; 
lean_del_object(v___x_1357_);
lean_dec(v_fvarId_1355_);
lean_del_object(v___x_1351_);
lean_dec(v_fvarId_1349_);
lean_del_object(v___x_1342_);
lean_del_object(v___x_1274_);
lean_dec(v_a_1272_);
lean_dec_ref_known(v_code_1261_, 2);
v_a_1408_ = lean_ctor_get(v___x_1361_, 0);
v_isSharedCheck_1415_ = !lean_is_exclusive(v___x_1361_);
if (v_isSharedCheck_1415_ == 0)
{
v___x_1410_ = v___x_1361_;
v_isShared_1411_ = v_isSharedCheck_1415_;
goto v_resetjp_1409_;
}
else
{
lean_inc(v_a_1408_);
lean_dec(v___x_1361_);
v___x_1410_ = lean_box(0);
v_isShared_1411_ = v_isSharedCheck_1415_;
goto v_resetjp_1409_;
}
v_resetjp_1409_:
{
lean_object* v___x_1413_; 
if (v_isShared_1411_ == 0)
{
v___x_1413_ = v___x_1410_;
goto v_reusejp_1412_;
}
else
{
lean_object* v_reuseFailAlloc_1414_; 
v_reuseFailAlloc_1414_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1414_, 0, v_a_1408_);
v___x_1413_ = v_reuseFailAlloc_1414_;
goto v_reusejp_1412_;
}
v_reusejp_1412_:
{
return v___x_1413_;
}
}
}
}
}
}
else
{
lean_dec(v___x_1354_);
lean_del_object(v___x_1351_);
lean_dec(v_fvarId_1349_);
lean_del_object(v___x_1342_);
lean_dec(v_declName_1339_);
goto v___jp_1301_;
}
}
}
else
{
lean_dec(v___x_1348_);
lean_del_object(v___x_1342_);
lean_dec_ref(v_args_1340_);
lean_dec(v_declName_1339_);
goto v___jp_1301_;
}
}
}
else
{
size_t v_sz_1424_; size_t v___x_1425_; lean_object* v___x_1426_; 
lean_inc_ref(v_decl_1269_);
lean_dec(v_declName_1339_);
lean_del_object(v___x_1274_);
lean_dec_ref_known(v_code_1261_, 2);
v_sz_1424_ = lean_array_size(v_narrowedIdx_1259_);
v___x_1425_ = ((size_t)0ULL);
v___x_1426_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1(v_narrowedIdx_1259_, v_sz_1424_, v___x_1425_, v_args_1340_, v_a_1262_, v_a_1263_, v_a_1264_, v_a_1265_, v_a_1266_, v_a_1267_);
if (lean_obj_tag(v___x_1426_) == 0)
{
lean_object* v_a_1427_; lean_object* v___x_1428_; lean_object* v___x_1430_; 
v_a_1427_ = lean_ctor_get(v___x_1426_, 0);
lean_inc(v_a_1427_);
lean_dec_ref_known(v___x_1426_, 1);
v___x_1428_ = lean_box(0);
if (v_isShared_1343_ == 0)
{
lean_ctor_set(v___x_1342_, 2, v_a_1427_);
lean_ctor_set(v___x_1342_, 1, v___x_1428_);
lean_ctor_set(v___x_1342_, 0, v_workerName_1258_);
v___x_1430_ = v___x_1342_;
goto v_reusejp_1429_;
}
else
{
lean_object* v_reuseFailAlloc_1431_; 
v_reuseFailAlloc_1431_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1431_, 0, v_workerName_1258_);
lean_ctor_set(v_reuseFailAlloc_1431_, 1, v___x_1428_);
lean_ctor_set(v_reuseFailAlloc_1431_, 2, v_a_1427_);
v___x_1430_ = v_reuseFailAlloc_1431_;
goto v_reusejp_1429_;
}
v_reusejp_1429_:
{
v_val_1277_ = v___x_1430_;
v___y_1278_ = v_a_1263_;
v___y_1279_ = v_a_1265_;
goto v___jp_1276_;
}
}
else
{
lean_object* v_a_1432_; lean_object* v___x_1434_; uint8_t v_isShared_1435_; uint8_t v_isSharedCheck_1439_; 
lean_del_object(v___x_1342_);
lean_dec(v_a_1272_);
lean_dec_ref(v_decl_1269_);
lean_dec(v_workerName_1258_);
v_a_1432_ = lean_ctor_get(v___x_1426_, 0);
v_isSharedCheck_1439_ = !lean_is_exclusive(v___x_1426_);
if (v_isSharedCheck_1439_ == 0)
{
v___x_1434_ = v___x_1426_;
v_isShared_1435_ = v_isSharedCheck_1439_;
goto v_resetjp_1433_;
}
else
{
lean_inc(v_a_1432_);
lean_dec(v___x_1426_);
v___x_1434_ = lean_box(0);
v_isShared_1435_ = v_isSharedCheck_1439_;
goto v_resetjp_1433_;
}
v_resetjp_1433_:
{
lean_object* v___x_1437_; 
if (v_isShared_1435_ == 0)
{
v___x_1437_ = v___x_1434_;
goto v_reusejp_1436_;
}
else
{
lean_object* v_reuseFailAlloc_1438_; 
v_reuseFailAlloc_1438_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1438_, 0, v_a_1432_);
v___x_1437_ = v_reuseFailAlloc_1438_;
goto v_reusejp_1436_;
}
v_reusejp_1436_:
{
return v___x_1437_;
}
}
}
}
}
}
else
{
lean_dec(v_value_1338_);
lean_dec(v_workerName_1258_);
goto v___jp_1301_;
}
v___jp_1276_:
{
lean_object* v___x_1280_; uint8_t v___x_1281_; lean_object* v___x_1282_; 
v___x_1280_ = lean_st_ref_get(v___y_1278_);
v___x_1281_ = 0;
v___x_1282_ = l_Lean_Compiler_LCNF_LetDecl_updateValue___redArg(v___x_1281_, v_decl_1269_, v_val_1277_, v___y_1279_);
if (lean_obj_tag(v___x_1282_) == 0)
{
lean_object* v_a_1283_; lean_object* v___x_1285_; uint8_t v_isShared_1286_; uint8_t v_isSharedCheck_1292_; 
v_a_1283_ = lean_ctor_get(v___x_1282_, 0);
v_isSharedCheck_1292_ = !lean_is_exclusive(v___x_1282_);
if (v_isSharedCheck_1292_ == 0)
{
v___x_1285_ = v___x_1282_;
v_isShared_1286_ = v_isSharedCheck_1292_;
goto v_resetjp_1284_;
}
else
{
lean_inc(v_a_1283_);
lean_dec(v___x_1282_);
v___x_1285_ = lean_box(0);
v_isShared_1286_ = v_isSharedCheck_1292_;
goto v_resetjp_1284_;
}
v_resetjp_1284_:
{
lean_object* v___x_1287_; lean_object* v___x_1288_; lean_object* v___x_1290_; 
v___x_1287_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1287_, 0, v_a_1283_);
lean_ctor_set(v___x_1287_, 1, v_a_1272_);
v___x_1288_ = l_Lean_Compiler_LCNF_attachCodeDecls___redArg(v___x_1280_, v___x_1287_);
lean_dec(v___x_1280_);
if (v_isShared_1286_ == 0)
{
lean_ctor_set(v___x_1285_, 0, v___x_1288_);
v___x_1290_ = v___x_1285_;
goto v_reusejp_1289_;
}
else
{
lean_object* v_reuseFailAlloc_1291_; 
v_reuseFailAlloc_1291_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1291_, 0, v___x_1288_);
v___x_1290_ = v_reuseFailAlloc_1291_;
goto v_reusejp_1289_;
}
v_reusejp_1289_:
{
return v___x_1290_;
}
}
}
else
{
lean_object* v_a_1293_; lean_object* v___x_1295_; uint8_t v_isShared_1296_; uint8_t v_isSharedCheck_1300_; 
lean_dec(v___x_1280_);
lean_dec(v_a_1272_);
v_a_1293_ = lean_ctor_get(v___x_1282_, 0);
v_isSharedCheck_1300_ = !lean_is_exclusive(v___x_1282_);
if (v_isSharedCheck_1300_ == 0)
{
v___x_1295_ = v___x_1282_;
v_isShared_1296_ = v_isSharedCheck_1300_;
goto v_resetjp_1294_;
}
else
{
lean_inc(v_a_1293_);
lean_dec(v___x_1282_);
v___x_1295_ = lean_box(0);
v_isShared_1296_ = v_isSharedCheck_1300_;
goto v_resetjp_1294_;
}
v_resetjp_1294_:
{
lean_object* v___x_1298_; 
if (v_isShared_1296_ == 0)
{
v___x_1298_ = v___x_1295_;
goto v_reusejp_1297_;
}
else
{
lean_object* v_reuseFailAlloc_1299_; 
v_reuseFailAlloc_1299_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1299_, 0, v_a_1293_);
v___x_1298_ = v_reuseFailAlloc_1299_;
goto v_reusejp_1297_;
}
v_reusejp_1297_:
{
return v___x_1298_;
}
}
}
}
v___jp_1301_:
{
size_t v___x_1302_; size_t v___x_1303_; uint8_t v___x_1304_; 
v___x_1302_ = lean_ptr_addr(v_k_1270_);
v___x_1303_ = lean_ptr_addr(v_a_1272_);
v___x_1304_ = lean_usize_dec_eq(v___x_1302_, v___x_1303_);
if (v___x_1304_ == 0)
{
lean_object* v___x_1306_; uint8_t v_isShared_1307_; uint8_t v_isSharedCheck_1314_; 
lean_inc_ref(v_decl_1269_);
v_isSharedCheck_1314_ = !lean_is_exclusive(v_code_1261_);
if (v_isSharedCheck_1314_ == 0)
{
lean_object* v_unused_1315_; lean_object* v_unused_1316_; 
v_unused_1315_ = lean_ctor_get(v_code_1261_, 1);
lean_dec(v_unused_1315_);
v_unused_1316_ = lean_ctor_get(v_code_1261_, 0);
lean_dec(v_unused_1316_);
v___x_1306_ = v_code_1261_;
v_isShared_1307_ = v_isSharedCheck_1314_;
goto v_resetjp_1305_;
}
else
{
lean_dec(v_code_1261_);
v___x_1306_ = lean_box(0);
v_isShared_1307_ = v_isSharedCheck_1314_;
goto v_resetjp_1305_;
}
v_resetjp_1305_:
{
lean_object* v___x_1309_; 
if (v_isShared_1307_ == 0)
{
lean_ctor_set(v___x_1306_, 1, v_a_1272_);
v___x_1309_ = v___x_1306_;
goto v_reusejp_1308_;
}
else
{
lean_object* v_reuseFailAlloc_1313_; 
v_reuseFailAlloc_1313_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1313_, 0, v_decl_1269_);
lean_ctor_set(v_reuseFailAlloc_1313_, 1, v_a_1272_);
v___x_1309_ = v_reuseFailAlloc_1313_;
goto v_reusejp_1308_;
}
v_reusejp_1308_:
{
lean_object* v___x_1311_; 
if (v_isShared_1275_ == 0)
{
lean_ctor_set(v___x_1274_, 0, v___x_1309_);
v___x_1311_ = v___x_1274_;
goto v_reusejp_1310_;
}
else
{
lean_object* v_reuseFailAlloc_1312_; 
v_reuseFailAlloc_1312_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1312_, 0, v___x_1309_);
v___x_1311_ = v_reuseFailAlloc_1312_;
goto v_reusejp_1310_;
}
v_reusejp_1310_:
{
return v___x_1311_;
}
}
}
}
else
{
size_t v___x_1317_; size_t v___x_1318_; uint8_t v___x_1319_; 
v___x_1317_ = lean_ptr_addr(v_decl_1269_);
v___x_1318_ = lean_ptr_addr(v_decl_1269_);
v___x_1319_ = lean_usize_dec_eq(v___x_1317_, v___x_1318_);
if (v___x_1319_ == 0)
{
lean_object* v___x_1321_; uint8_t v_isShared_1322_; uint8_t v_isSharedCheck_1329_; 
lean_inc_ref(v_decl_1269_);
v_isSharedCheck_1329_ = !lean_is_exclusive(v_code_1261_);
if (v_isSharedCheck_1329_ == 0)
{
lean_object* v_unused_1330_; lean_object* v_unused_1331_; 
v_unused_1330_ = lean_ctor_get(v_code_1261_, 1);
lean_dec(v_unused_1330_);
v_unused_1331_ = lean_ctor_get(v_code_1261_, 0);
lean_dec(v_unused_1331_);
v___x_1321_ = v_code_1261_;
v_isShared_1322_ = v_isSharedCheck_1329_;
goto v_resetjp_1320_;
}
else
{
lean_dec(v_code_1261_);
v___x_1321_ = lean_box(0);
v_isShared_1322_ = v_isSharedCheck_1329_;
goto v_resetjp_1320_;
}
v_resetjp_1320_:
{
lean_object* v___x_1324_; 
if (v_isShared_1322_ == 0)
{
lean_ctor_set(v___x_1321_, 1, v_a_1272_);
v___x_1324_ = v___x_1321_;
goto v_reusejp_1323_;
}
else
{
lean_object* v_reuseFailAlloc_1328_; 
v_reuseFailAlloc_1328_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1328_, 0, v_decl_1269_);
lean_ctor_set(v_reuseFailAlloc_1328_, 1, v_a_1272_);
v___x_1324_ = v_reuseFailAlloc_1328_;
goto v_reusejp_1323_;
}
v_reusejp_1323_:
{
lean_object* v___x_1326_; 
if (v_isShared_1275_ == 0)
{
lean_ctor_set(v___x_1274_, 0, v___x_1324_);
v___x_1326_ = v___x_1274_;
goto v_reusejp_1325_;
}
else
{
lean_object* v_reuseFailAlloc_1327_; 
v_reuseFailAlloc_1327_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1327_, 0, v___x_1324_);
v___x_1326_ = v_reuseFailAlloc_1327_;
goto v_reusejp_1325_;
}
v_reusejp_1325_:
{
return v___x_1326_;
}
}
}
}
else
{
lean_object* v___x_1333_; 
lean_dec(v_a_1272_);
if (v_isShared_1275_ == 0)
{
lean_ctor_set(v___x_1274_, 0, v_code_1261_);
v___x_1333_ = v___x_1274_;
goto v_reusejp_1332_;
}
else
{
lean_object* v_reuseFailAlloc_1334_; 
v_reuseFailAlloc_1334_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1334_, 0, v_code_1261_);
v___x_1333_ = v_reuseFailAlloc_1334_;
goto v_reusejp_1332_;
}
v_reusejp_1332_:
{
return v___x_1333_;
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_code_1261_, 2);
lean_dec(v_workerName_1258_);
return v___x_1271_;
}
}
case 1:
{
lean_object* v_decl_1443_; lean_object* v_k_1444_; lean_object* v_params_1445_; lean_object* v_type_1446_; lean_object* v_value_1447_; uint8_t v___x_1448_; lean_object* v___x_1449_; 
v_decl_1443_ = lean_ctor_get(v_code_1261_, 0);
v_k_1444_ = lean_ctor_get(v_code_1261_, 1);
v_params_1445_ = lean_ctor_get(v_decl_1443_, 2);
v_type_1446_ = lean_ctor_get(v_decl_1443_, 3);
v_value_1447_ = lean_ctor_get(v_decl_1443_, 4);
v___x_1448_ = 0;
lean_inc_ref(v_value_1447_);
lean_inc(v_workerName_1258_);
v___x_1449_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite(v_declName_1257_, v_workerName_1258_, v_narrowedIdx_1259_, v_narrowed_1260_, v_value_1447_, v_a_1262_, v_a_1263_, v_a_1264_, v_a_1265_, v_a_1266_, v_a_1267_);
if (lean_obj_tag(v___x_1449_) == 0)
{
lean_object* v_a_1450_; lean_object* v___x_1451_; 
v_a_1450_ = lean_ctor_get(v___x_1449_, 0);
lean_inc(v_a_1450_);
lean_dec_ref_known(v___x_1449_, 1);
lean_inc_ref(v_params_1445_);
lean_inc_ref(v_type_1446_);
lean_inc_ref(v_decl_1443_);
v___x_1451_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_1448_, v_decl_1443_, v_type_1446_, v_params_1445_, v_a_1450_, v_a_1265_);
if (lean_obj_tag(v___x_1451_) == 0)
{
lean_object* v_a_1452_; lean_object* v___x_1453_; 
v_a_1452_ = lean_ctor_get(v___x_1451_, 0);
lean_inc(v_a_1452_);
lean_dec_ref_known(v___x_1451_, 1);
lean_inc_ref(v_k_1444_);
v___x_1453_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite(v_declName_1257_, v_workerName_1258_, v_narrowedIdx_1259_, v_narrowed_1260_, v_k_1444_, v_a_1262_, v_a_1263_, v_a_1264_, v_a_1265_, v_a_1266_, v_a_1267_);
if (lean_obj_tag(v___x_1453_) == 0)
{
lean_object* v_a_1454_; lean_object* v___x_1456_; uint8_t v_isShared_1457_; uint8_t v_isSharedCheck_1491_; 
v_a_1454_ = lean_ctor_get(v___x_1453_, 0);
v_isSharedCheck_1491_ = !lean_is_exclusive(v___x_1453_);
if (v_isSharedCheck_1491_ == 0)
{
v___x_1456_ = v___x_1453_;
v_isShared_1457_ = v_isSharedCheck_1491_;
goto v_resetjp_1455_;
}
else
{
lean_inc(v_a_1454_);
lean_dec(v___x_1453_);
v___x_1456_ = lean_box(0);
v_isShared_1457_ = v_isSharedCheck_1491_;
goto v_resetjp_1455_;
}
v_resetjp_1455_:
{
size_t v___x_1458_; size_t v___x_1459_; uint8_t v___x_1460_; 
v___x_1458_ = lean_ptr_addr(v_k_1444_);
v___x_1459_ = lean_ptr_addr(v_a_1454_);
v___x_1460_ = lean_usize_dec_eq(v___x_1458_, v___x_1459_);
if (v___x_1460_ == 0)
{
lean_object* v___x_1462_; uint8_t v_isShared_1463_; uint8_t v_isSharedCheck_1470_; 
v_isSharedCheck_1470_ = !lean_is_exclusive(v_code_1261_);
if (v_isSharedCheck_1470_ == 0)
{
lean_object* v_unused_1471_; lean_object* v_unused_1472_; 
v_unused_1471_ = lean_ctor_get(v_code_1261_, 1);
lean_dec(v_unused_1471_);
v_unused_1472_ = lean_ctor_get(v_code_1261_, 0);
lean_dec(v_unused_1472_);
v___x_1462_ = v_code_1261_;
v_isShared_1463_ = v_isSharedCheck_1470_;
goto v_resetjp_1461_;
}
else
{
lean_dec(v_code_1261_);
v___x_1462_ = lean_box(0);
v_isShared_1463_ = v_isSharedCheck_1470_;
goto v_resetjp_1461_;
}
v_resetjp_1461_:
{
lean_object* v___x_1465_; 
if (v_isShared_1463_ == 0)
{
lean_ctor_set(v___x_1462_, 1, v_a_1454_);
lean_ctor_set(v___x_1462_, 0, v_a_1452_);
v___x_1465_ = v___x_1462_;
goto v_reusejp_1464_;
}
else
{
lean_object* v_reuseFailAlloc_1469_; 
v_reuseFailAlloc_1469_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1469_, 0, v_a_1452_);
lean_ctor_set(v_reuseFailAlloc_1469_, 1, v_a_1454_);
v___x_1465_ = v_reuseFailAlloc_1469_;
goto v_reusejp_1464_;
}
v_reusejp_1464_:
{
lean_object* v___x_1467_; 
if (v_isShared_1457_ == 0)
{
lean_ctor_set(v___x_1456_, 0, v___x_1465_);
v___x_1467_ = v___x_1456_;
goto v_reusejp_1466_;
}
else
{
lean_object* v_reuseFailAlloc_1468_; 
v_reuseFailAlloc_1468_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1468_, 0, v___x_1465_);
v___x_1467_ = v_reuseFailAlloc_1468_;
goto v_reusejp_1466_;
}
v_reusejp_1466_:
{
return v___x_1467_;
}
}
}
}
else
{
size_t v___x_1473_; size_t v___x_1474_; uint8_t v___x_1475_; 
v___x_1473_ = lean_ptr_addr(v_decl_1443_);
v___x_1474_ = lean_ptr_addr(v_a_1452_);
v___x_1475_ = lean_usize_dec_eq(v___x_1473_, v___x_1474_);
if (v___x_1475_ == 0)
{
lean_object* v___x_1477_; uint8_t v_isShared_1478_; uint8_t v_isSharedCheck_1485_; 
v_isSharedCheck_1485_ = !lean_is_exclusive(v_code_1261_);
if (v_isSharedCheck_1485_ == 0)
{
lean_object* v_unused_1486_; lean_object* v_unused_1487_; 
v_unused_1486_ = lean_ctor_get(v_code_1261_, 1);
lean_dec(v_unused_1486_);
v_unused_1487_ = lean_ctor_get(v_code_1261_, 0);
lean_dec(v_unused_1487_);
v___x_1477_ = v_code_1261_;
v_isShared_1478_ = v_isSharedCheck_1485_;
goto v_resetjp_1476_;
}
else
{
lean_dec(v_code_1261_);
v___x_1477_ = lean_box(0);
v_isShared_1478_ = v_isSharedCheck_1485_;
goto v_resetjp_1476_;
}
v_resetjp_1476_:
{
lean_object* v___x_1480_; 
if (v_isShared_1478_ == 0)
{
lean_ctor_set(v___x_1477_, 1, v_a_1454_);
lean_ctor_set(v___x_1477_, 0, v_a_1452_);
v___x_1480_ = v___x_1477_;
goto v_reusejp_1479_;
}
else
{
lean_object* v_reuseFailAlloc_1484_; 
v_reuseFailAlloc_1484_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1484_, 0, v_a_1452_);
lean_ctor_set(v_reuseFailAlloc_1484_, 1, v_a_1454_);
v___x_1480_ = v_reuseFailAlloc_1484_;
goto v_reusejp_1479_;
}
v_reusejp_1479_:
{
lean_object* v___x_1482_; 
if (v_isShared_1457_ == 0)
{
lean_ctor_set(v___x_1456_, 0, v___x_1480_);
v___x_1482_ = v___x_1456_;
goto v_reusejp_1481_;
}
else
{
lean_object* v_reuseFailAlloc_1483_; 
v_reuseFailAlloc_1483_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1483_, 0, v___x_1480_);
v___x_1482_ = v_reuseFailAlloc_1483_;
goto v_reusejp_1481_;
}
v_reusejp_1481_:
{
return v___x_1482_;
}
}
}
}
else
{
lean_object* v___x_1489_; 
lean_dec(v_a_1454_);
lean_dec(v_a_1452_);
if (v_isShared_1457_ == 0)
{
lean_ctor_set(v___x_1456_, 0, v_code_1261_);
v___x_1489_ = v___x_1456_;
goto v_reusejp_1488_;
}
else
{
lean_object* v_reuseFailAlloc_1490_; 
v_reuseFailAlloc_1490_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1490_, 0, v_code_1261_);
v___x_1489_ = v_reuseFailAlloc_1490_;
goto v_reusejp_1488_;
}
v_reusejp_1488_:
{
return v___x_1489_;
}
}
}
}
}
else
{
lean_dec(v_a_1452_);
lean_dec_ref_known(v_code_1261_, 2);
return v___x_1453_;
}
}
else
{
lean_object* v_a_1492_; lean_object* v___x_1494_; uint8_t v_isShared_1495_; uint8_t v_isSharedCheck_1499_; 
lean_dec_ref_known(v_code_1261_, 2);
lean_dec(v_workerName_1258_);
v_a_1492_ = lean_ctor_get(v___x_1451_, 0);
v_isSharedCheck_1499_ = !lean_is_exclusive(v___x_1451_);
if (v_isSharedCheck_1499_ == 0)
{
v___x_1494_ = v___x_1451_;
v_isShared_1495_ = v_isSharedCheck_1499_;
goto v_resetjp_1493_;
}
else
{
lean_inc(v_a_1492_);
lean_dec(v___x_1451_);
v___x_1494_ = lean_box(0);
v_isShared_1495_ = v_isSharedCheck_1499_;
goto v_resetjp_1493_;
}
v_resetjp_1493_:
{
lean_object* v___x_1497_; 
if (v_isShared_1495_ == 0)
{
v___x_1497_ = v___x_1494_;
goto v_reusejp_1496_;
}
else
{
lean_object* v_reuseFailAlloc_1498_; 
v_reuseFailAlloc_1498_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1498_, 0, v_a_1492_);
v___x_1497_ = v_reuseFailAlloc_1498_;
goto v_reusejp_1496_;
}
v_reusejp_1496_:
{
return v___x_1497_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_1261_, 2);
lean_dec(v_workerName_1258_);
return v___x_1449_;
}
}
case 2:
{
lean_object* v_decl_1500_; lean_object* v_k_1501_; lean_object* v_params_1502_; lean_object* v_type_1503_; lean_object* v_value_1504_; uint8_t v___x_1505_; lean_object* v___x_1506_; 
v_decl_1500_ = lean_ctor_get(v_code_1261_, 0);
v_k_1501_ = lean_ctor_get(v_code_1261_, 1);
v_params_1502_ = lean_ctor_get(v_decl_1500_, 2);
v_type_1503_ = lean_ctor_get(v_decl_1500_, 3);
v_value_1504_ = lean_ctor_get(v_decl_1500_, 4);
v___x_1505_ = 0;
lean_inc_ref(v_value_1504_);
lean_inc(v_workerName_1258_);
v___x_1506_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite(v_declName_1257_, v_workerName_1258_, v_narrowedIdx_1259_, v_narrowed_1260_, v_value_1504_, v_a_1262_, v_a_1263_, v_a_1264_, v_a_1265_, v_a_1266_, v_a_1267_);
if (lean_obj_tag(v___x_1506_) == 0)
{
lean_object* v_a_1507_; lean_object* v___x_1508_; 
v_a_1507_ = lean_ctor_get(v___x_1506_, 0);
lean_inc(v_a_1507_);
lean_dec_ref_known(v___x_1506_, 1);
lean_inc_ref(v_params_1502_);
lean_inc_ref(v_type_1503_);
lean_inc_ref(v_decl_1500_);
v___x_1508_ = l___private_Lean_Compiler_LCNF_CompilerM_0__Lean_Compiler_LCNF_updateFunDeclImp___redArg(v___x_1505_, v_decl_1500_, v_type_1503_, v_params_1502_, v_a_1507_, v_a_1265_);
if (lean_obj_tag(v___x_1508_) == 0)
{
lean_object* v_a_1509_; lean_object* v___x_1510_; 
v_a_1509_ = lean_ctor_get(v___x_1508_, 0);
lean_inc(v_a_1509_);
lean_dec_ref_known(v___x_1508_, 1);
lean_inc_ref(v_k_1501_);
v___x_1510_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite(v_declName_1257_, v_workerName_1258_, v_narrowedIdx_1259_, v_narrowed_1260_, v_k_1501_, v_a_1262_, v_a_1263_, v_a_1264_, v_a_1265_, v_a_1266_, v_a_1267_);
if (lean_obj_tag(v___x_1510_) == 0)
{
lean_object* v_a_1511_; lean_object* v___x_1513_; uint8_t v_isShared_1514_; uint8_t v_isSharedCheck_1548_; 
v_a_1511_ = lean_ctor_get(v___x_1510_, 0);
v_isSharedCheck_1548_ = !lean_is_exclusive(v___x_1510_);
if (v_isSharedCheck_1548_ == 0)
{
v___x_1513_ = v___x_1510_;
v_isShared_1514_ = v_isSharedCheck_1548_;
goto v_resetjp_1512_;
}
else
{
lean_inc(v_a_1511_);
lean_dec(v___x_1510_);
v___x_1513_ = lean_box(0);
v_isShared_1514_ = v_isSharedCheck_1548_;
goto v_resetjp_1512_;
}
v_resetjp_1512_:
{
size_t v___x_1515_; size_t v___x_1516_; uint8_t v___x_1517_; 
v___x_1515_ = lean_ptr_addr(v_k_1501_);
v___x_1516_ = lean_ptr_addr(v_a_1511_);
v___x_1517_ = lean_usize_dec_eq(v___x_1515_, v___x_1516_);
if (v___x_1517_ == 0)
{
lean_object* v___x_1519_; uint8_t v_isShared_1520_; uint8_t v_isSharedCheck_1527_; 
v_isSharedCheck_1527_ = !lean_is_exclusive(v_code_1261_);
if (v_isSharedCheck_1527_ == 0)
{
lean_object* v_unused_1528_; lean_object* v_unused_1529_; 
v_unused_1528_ = lean_ctor_get(v_code_1261_, 1);
lean_dec(v_unused_1528_);
v_unused_1529_ = lean_ctor_get(v_code_1261_, 0);
lean_dec(v_unused_1529_);
v___x_1519_ = v_code_1261_;
v_isShared_1520_ = v_isSharedCheck_1527_;
goto v_resetjp_1518_;
}
else
{
lean_dec(v_code_1261_);
v___x_1519_ = lean_box(0);
v_isShared_1520_ = v_isSharedCheck_1527_;
goto v_resetjp_1518_;
}
v_resetjp_1518_:
{
lean_object* v___x_1522_; 
if (v_isShared_1520_ == 0)
{
lean_ctor_set(v___x_1519_, 1, v_a_1511_);
lean_ctor_set(v___x_1519_, 0, v_a_1509_);
v___x_1522_ = v___x_1519_;
goto v_reusejp_1521_;
}
else
{
lean_object* v_reuseFailAlloc_1526_; 
v_reuseFailAlloc_1526_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1526_, 0, v_a_1509_);
lean_ctor_set(v_reuseFailAlloc_1526_, 1, v_a_1511_);
v___x_1522_ = v_reuseFailAlloc_1526_;
goto v_reusejp_1521_;
}
v_reusejp_1521_:
{
lean_object* v___x_1524_; 
if (v_isShared_1514_ == 0)
{
lean_ctor_set(v___x_1513_, 0, v___x_1522_);
v___x_1524_ = v___x_1513_;
goto v_reusejp_1523_;
}
else
{
lean_object* v_reuseFailAlloc_1525_; 
v_reuseFailAlloc_1525_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1525_, 0, v___x_1522_);
v___x_1524_ = v_reuseFailAlloc_1525_;
goto v_reusejp_1523_;
}
v_reusejp_1523_:
{
return v___x_1524_;
}
}
}
}
else
{
size_t v___x_1530_; size_t v___x_1531_; uint8_t v___x_1532_; 
v___x_1530_ = lean_ptr_addr(v_decl_1500_);
v___x_1531_ = lean_ptr_addr(v_a_1509_);
v___x_1532_ = lean_usize_dec_eq(v___x_1530_, v___x_1531_);
if (v___x_1532_ == 0)
{
lean_object* v___x_1534_; uint8_t v_isShared_1535_; uint8_t v_isSharedCheck_1542_; 
v_isSharedCheck_1542_ = !lean_is_exclusive(v_code_1261_);
if (v_isSharedCheck_1542_ == 0)
{
lean_object* v_unused_1543_; lean_object* v_unused_1544_; 
v_unused_1543_ = lean_ctor_get(v_code_1261_, 1);
lean_dec(v_unused_1543_);
v_unused_1544_ = lean_ctor_get(v_code_1261_, 0);
lean_dec(v_unused_1544_);
v___x_1534_ = v_code_1261_;
v_isShared_1535_ = v_isSharedCheck_1542_;
goto v_resetjp_1533_;
}
else
{
lean_dec(v_code_1261_);
v___x_1534_ = lean_box(0);
v_isShared_1535_ = v_isSharedCheck_1542_;
goto v_resetjp_1533_;
}
v_resetjp_1533_:
{
lean_object* v___x_1537_; 
if (v_isShared_1535_ == 0)
{
lean_ctor_set(v___x_1534_, 1, v_a_1511_);
lean_ctor_set(v___x_1534_, 0, v_a_1509_);
v___x_1537_ = v___x_1534_;
goto v_reusejp_1536_;
}
else
{
lean_object* v_reuseFailAlloc_1541_; 
v_reuseFailAlloc_1541_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1541_, 0, v_a_1509_);
lean_ctor_set(v_reuseFailAlloc_1541_, 1, v_a_1511_);
v___x_1537_ = v_reuseFailAlloc_1541_;
goto v_reusejp_1536_;
}
v_reusejp_1536_:
{
lean_object* v___x_1539_; 
if (v_isShared_1514_ == 0)
{
lean_ctor_set(v___x_1513_, 0, v___x_1537_);
v___x_1539_ = v___x_1513_;
goto v_reusejp_1538_;
}
else
{
lean_object* v_reuseFailAlloc_1540_; 
v_reuseFailAlloc_1540_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1540_, 0, v___x_1537_);
v___x_1539_ = v_reuseFailAlloc_1540_;
goto v_reusejp_1538_;
}
v_reusejp_1538_:
{
return v___x_1539_;
}
}
}
}
else
{
lean_object* v___x_1546_; 
lean_dec(v_a_1511_);
lean_dec(v_a_1509_);
if (v_isShared_1514_ == 0)
{
lean_ctor_set(v___x_1513_, 0, v_code_1261_);
v___x_1546_ = v___x_1513_;
goto v_reusejp_1545_;
}
else
{
lean_object* v_reuseFailAlloc_1547_; 
v_reuseFailAlloc_1547_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1547_, 0, v_code_1261_);
v___x_1546_ = v_reuseFailAlloc_1547_;
goto v_reusejp_1545_;
}
v_reusejp_1545_:
{
return v___x_1546_;
}
}
}
}
}
else
{
lean_dec(v_a_1509_);
lean_dec_ref_known(v_code_1261_, 2);
return v___x_1510_;
}
}
else
{
lean_object* v_a_1549_; lean_object* v___x_1551_; uint8_t v_isShared_1552_; uint8_t v_isSharedCheck_1556_; 
lean_dec_ref_known(v_code_1261_, 2);
lean_dec(v_workerName_1258_);
v_a_1549_ = lean_ctor_get(v___x_1508_, 0);
v_isSharedCheck_1556_ = !lean_is_exclusive(v___x_1508_);
if (v_isSharedCheck_1556_ == 0)
{
v___x_1551_ = v___x_1508_;
v_isShared_1552_ = v_isSharedCheck_1556_;
goto v_resetjp_1550_;
}
else
{
lean_inc(v_a_1549_);
lean_dec(v___x_1508_);
v___x_1551_ = lean_box(0);
v_isShared_1552_ = v_isSharedCheck_1556_;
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
lean_object* v_reuseFailAlloc_1555_; 
v_reuseFailAlloc_1555_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1555_, 0, v_a_1549_);
v___x_1554_ = v_reuseFailAlloc_1555_;
goto v_reusejp_1553_;
}
v_reusejp_1553_:
{
return v___x_1554_;
}
}
}
}
else
{
lean_dec_ref_known(v_code_1261_, 2);
lean_dec(v_workerName_1258_);
return v___x_1506_;
}
}
case 4:
{
lean_object* v_cases_1557_; lean_object* v_typeName_1558_; lean_object* v_resultType_1559_; lean_object* v_discr_1560_; lean_object* v_alts_1561_; lean_object* v___x_1563_; uint8_t v_isShared_1564_; uint8_t v_isSharedCheck_1600_; 
v_cases_1557_ = lean_ctor_get(v_code_1261_, 0);
lean_inc_ref(v_cases_1557_);
v_typeName_1558_ = lean_ctor_get(v_cases_1557_, 0);
v_resultType_1559_ = lean_ctor_get(v_cases_1557_, 1);
v_discr_1560_ = lean_ctor_get(v_cases_1557_, 2);
v_alts_1561_ = lean_ctor_get(v_cases_1557_, 3);
v_isSharedCheck_1600_ = !lean_is_exclusive(v_cases_1557_);
if (v_isSharedCheck_1600_ == 0)
{
v___x_1563_ = v_cases_1557_;
v_isShared_1564_ = v_isSharedCheck_1600_;
goto v_resetjp_1562_;
}
else
{
lean_inc(v_alts_1561_);
lean_inc(v_discr_1560_);
lean_inc(v_resultType_1559_);
lean_inc(v_typeName_1558_);
lean_dec(v_cases_1557_);
v___x_1563_ = lean_box(0);
v_isShared_1564_ = v_isSharedCheck_1600_;
goto v_resetjp_1562_;
}
v_resetjp_1562_:
{
lean_object* v___x_1565_; lean_object* v___x_1566_; 
v___x_1565_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v_alts_1561_);
v___x_1566_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__2(v_declName_1257_, v_workerName_1258_, v_narrowedIdx_1259_, v_narrowed_1260_, v___x_1565_, v_alts_1561_, v_a_1262_, v_a_1263_, v_a_1264_, v_a_1265_, v_a_1266_, v_a_1267_);
if (lean_obj_tag(v___x_1566_) == 0)
{
lean_object* v_a_1567_; lean_object* v___x_1569_; uint8_t v_isShared_1570_; uint8_t v_isSharedCheck_1591_; 
v_a_1567_ = lean_ctor_get(v___x_1566_, 0);
v_isSharedCheck_1591_ = !lean_is_exclusive(v___x_1566_);
if (v_isSharedCheck_1591_ == 0)
{
v___x_1569_ = v___x_1566_;
v_isShared_1570_ = v_isSharedCheck_1591_;
goto v_resetjp_1568_;
}
else
{
lean_inc(v_a_1567_);
lean_dec(v___x_1566_);
v___x_1569_ = lean_box(0);
v_isShared_1570_ = v_isSharedCheck_1591_;
goto v_resetjp_1568_;
}
v_resetjp_1568_:
{
size_t v___x_1571_; size_t v___x_1572_; uint8_t v___x_1573_; 
v___x_1571_ = lean_ptr_addr(v_alts_1561_);
lean_dec_ref(v_alts_1561_);
v___x_1572_ = lean_ptr_addr(v_a_1567_);
v___x_1573_ = lean_usize_dec_eq(v___x_1571_, v___x_1572_);
if (v___x_1573_ == 0)
{
lean_object* v___x_1575_; uint8_t v_isShared_1576_; uint8_t v_isSharedCheck_1586_; 
v_isSharedCheck_1586_ = !lean_is_exclusive(v_code_1261_);
if (v_isSharedCheck_1586_ == 0)
{
lean_object* v_unused_1587_; 
v_unused_1587_ = lean_ctor_get(v_code_1261_, 0);
lean_dec(v_unused_1587_);
v___x_1575_ = v_code_1261_;
v_isShared_1576_ = v_isSharedCheck_1586_;
goto v_resetjp_1574_;
}
else
{
lean_dec(v_code_1261_);
v___x_1575_ = lean_box(0);
v_isShared_1576_ = v_isSharedCheck_1586_;
goto v_resetjp_1574_;
}
v_resetjp_1574_:
{
lean_object* v___x_1578_; 
if (v_isShared_1564_ == 0)
{
lean_ctor_set(v___x_1563_, 3, v_a_1567_);
v___x_1578_ = v___x_1563_;
goto v_reusejp_1577_;
}
else
{
lean_object* v_reuseFailAlloc_1585_; 
v_reuseFailAlloc_1585_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_1585_, 0, v_typeName_1558_);
lean_ctor_set(v_reuseFailAlloc_1585_, 1, v_resultType_1559_);
lean_ctor_set(v_reuseFailAlloc_1585_, 2, v_discr_1560_);
lean_ctor_set(v_reuseFailAlloc_1585_, 3, v_a_1567_);
v___x_1578_ = v_reuseFailAlloc_1585_;
goto v_reusejp_1577_;
}
v_reusejp_1577_:
{
lean_object* v___x_1580_; 
if (v_isShared_1576_ == 0)
{
lean_ctor_set(v___x_1575_, 0, v___x_1578_);
v___x_1580_ = v___x_1575_;
goto v_reusejp_1579_;
}
else
{
lean_object* v_reuseFailAlloc_1584_; 
v_reuseFailAlloc_1584_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1584_, 0, v___x_1578_);
v___x_1580_ = v_reuseFailAlloc_1584_;
goto v_reusejp_1579_;
}
v_reusejp_1579_:
{
lean_object* v___x_1582_; 
if (v_isShared_1570_ == 0)
{
lean_ctor_set(v___x_1569_, 0, v___x_1580_);
v___x_1582_ = v___x_1569_;
goto v_reusejp_1581_;
}
else
{
lean_object* v_reuseFailAlloc_1583_; 
v_reuseFailAlloc_1583_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1583_, 0, v___x_1580_);
v___x_1582_ = v_reuseFailAlloc_1583_;
goto v_reusejp_1581_;
}
v_reusejp_1581_:
{
return v___x_1582_;
}
}
}
}
}
else
{
lean_object* v___x_1589_; 
lean_dec(v_a_1567_);
lean_del_object(v___x_1563_);
lean_dec(v_discr_1560_);
lean_dec_ref(v_resultType_1559_);
lean_dec(v_typeName_1558_);
if (v_isShared_1570_ == 0)
{
lean_ctor_set(v___x_1569_, 0, v_code_1261_);
v___x_1589_ = v___x_1569_;
goto v_reusejp_1588_;
}
else
{
lean_object* v_reuseFailAlloc_1590_; 
v_reuseFailAlloc_1590_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1590_, 0, v_code_1261_);
v___x_1589_ = v_reuseFailAlloc_1590_;
goto v_reusejp_1588_;
}
v_reusejp_1588_:
{
return v___x_1589_;
}
}
}
}
else
{
lean_object* v_a_1592_; lean_object* v___x_1594_; uint8_t v_isShared_1595_; uint8_t v_isSharedCheck_1599_; 
lean_del_object(v___x_1563_);
lean_dec_ref(v_alts_1561_);
lean_dec(v_discr_1560_);
lean_dec_ref(v_resultType_1559_);
lean_dec(v_typeName_1558_);
lean_dec_ref_known(v_code_1261_, 1);
v_a_1592_ = lean_ctor_get(v___x_1566_, 0);
v_isSharedCheck_1599_ = !lean_is_exclusive(v___x_1566_);
if (v_isSharedCheck_1599_ == 0)
{
v___x_1594_ = v___x_1566_;
v_isShared_1595_ = v_isSharedCheck_1599_;
goto v_resetjp_1593_;
}
else
{
lean_inc(v_a_1592_);
lean_dec(v___x_1566_);
v___x_1594_ = lean_box(0);
v_isShared_1595_ = v_isSharedCheck_1599_;
goto v_resetjp_1593_;
}
v_resetjp_1593_:
{
lean_object* v___x_1597_; 
if (v_isShared_1595_ == 0)
{
v___x_1597_ = v___x_1594_;
goto v_reusejp_1596_;
}
else
{
lean_object* v_reuseFailAlloc_1598_; 
v_reuseFailAlloc_1598_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1598_, 0, v_a_1592_);
v___x_1597_ = v_reuseFailAlloc_1598_;
goto v_reusejp_1596_;
}
v_reusejp_1596_:
{
return v___x_1597_;
}
}
}
}
}
default: 
{
lean_object* v___x_1601_; 
lean_dec(v_workerName_1258_);
v___x_1601_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1601_, 0, v_code_1261_);
return v___x_1601_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__2(lean_object* v_declName_1602_, lean_object* v_workerName_1603_, lean_object* v_narrowedIdx_1604_, lean_object* v_narrowed_1605_, lean_object* v_i_1606_, lean_object* v_as_1607_, lean_object* v___y_1608_, lean_object* v___y_1609_, lean_object* v___y_1610_, lean_object* v___y_1611_, lean_object* v___y_1612_, lean_object* v___y_1613_){
_start:
{
lean_object* v___x_1615_; uint8_t v___x_1616_; 
v___x_1615_ = lean_array_get_size(v_as_1607_);
v___x_1616_ = lean_nat_dec_lt(v_i_1606_, v___x_1615_);
if (v___x_1616_ == 0)
{
lean_object* v___x_1617_; 
lean_dec(v_i_1606_);
lean_dec(v_workerName_1603_);
v___x_1617_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1617_, 0, v_as_1607_);
return v___x_1617_;
}
else
{
lean_object* v_a_1618_; lean_object* v___y_1620_; 
v_a_1618_ = lean_array_fget_borrowed(v_as_1607_, v_i_1606_);
switch(lean_obj_tag(v_a_1618_))
{
case 0:
{
lean_object* v_code_1642_; 
v_code_1642_ = lean_ctor_get(v_a_1618_, 2);
lean_inc_ref(v_code_1642_);
v___y_1620_ = v_code_1642_;
goto v___jp_1619_;
}
case 1:
{
lean_object* v_code_1643_; 
v_code_1643_ = lean_ctor_get(v_a_1618_, 1);
lean_inc_ref(v_code_1643_);
v___y_1620_ = v_code_1643_;
goto v___jp_1619_;
}
default: 
{
lean_object* v_code_1644_; 
v_code_1644_ = lean_ctor_get(v_a_1618_, 0);
lean_inc_ref(v_code_1644_);
v___y_1620_ = v_code_1644_;
goto v___jp_1619_;
}
}
v___jp_1619_:
{
lean_object* v___x_1621_; 
lean_inc(v_workerName_1603_);
v___x_1621_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite(v_declName_1602_, v_workerName_1603_, v_narrowedIdx_1604_, v_narrowed_1605_, v___y_1620_, v___y_1608_, v___y_1609_, v___y_1610_, v___y_1611_, v___y_1612_, v___y_1613_);
if (lean_obj_tag(v___x_1621_) == 0)
{
lean_object* v_a_1622_; lean_object* v___x_1623_; size_t v___x_1624_; size_t v___x_1625_; uint8_t v___x_1626_; 
v_a_1622_ = lean_ctor_get(v___x_1621_, 0);
lean_inc(v_a_1622_);
lean_dec_ref_known(v___x_1621_, 1);
lean_inc(v_a_1618_);
v___x_1623_ = l___private_Lean_Compiler_LCNF_Basic_0__Lean_Compiler_LCNF_updateAltCodeImp___redArg(v_a_1618_, v_a_1622_);
v___x_1624_ = lean_ptr_addr(v_a_1618_);
v___x_1625_ = lean_ptr_addr(v___x_1623_);
v___x_1626_ = lean_usize_dec_eq(v___x_1624_, v___x_1625_);
if (v___x_1626_ == 0)
{
lean_object* v___x_1627_; lean_object* v___x_1628_; lean_object* v___x_1629_; 
v___x_1627_ = lean_unsigned_to_nat(1u);
v___x_1628_ = lean_nat_add(v_i_1606_, v___x_1627_);
v___x_1629_ = lean_array_fset(v_as_1607_, v_i_1606_, v___x_1623_);
lean_dec(v_i_1606_);
v_i_1606_ = v___x_1628_;
v_as_1607_ = v___x_1629_;
goto _start;
}
else
{
lean_object* v___x_1631_; lean_object* v___x_1632_; 
lean_dec_ref(v___x_1623_);
v___x_1631_ = lean_unsigned_to_nat(1u);
v___x_1632_ = lean_nat_add(v_i_1606_, v___x_1631_);
lean_dec(v_i_1606_);
v_i_1606_ = v___x_1632_;
goto _start;
}
}
else
{
lean_object* v_a_1634_; lean_object* v___x_1636_; uint8_t v_isShared_1637_; uint8_t v_isSharedCheck_1641_; 
lean_dec_ref(v_as_1607_);
lean_dec(v_i_1606_);
lean_dec(v_workerName_1603_);
v_a_1634_ = lean_ctor_get(v___x_1621_, 0);
v_isSharedCheck_1641_ = !lean_is_exclusive(v___x_1621_);
if (v_isSharedCheck_1641_ == 0)
{
v___x_1636_ = v___x_1621_;
v_isShared_1637_ = v_isSharedCheck_1641_;
goto v_resetjp_1635_;
}
else
{
lean_inc(v_a_1634_);
lean_dec(v___x_1621_);
v___x_1636_ = lean_box(0);
v_isShared_1637_ = v_isSharedCheck_1641_;
goto v_resetjp_1635_;
}
v_resetjp_1635_:
{
lean_object* v___x_1639_; 
if (v_isShared_1637_ == 0)
{
v___x_1639_ = v___x_1636_;
goto v_reusejp_1638_;
}
else
{
lean_object* v_reuseFailAlloc_1640_; 
v_reuseFailAlloc_1640_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1640_, 0, v_a_1634_);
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
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__2___boxed(lean_object* v_declName_1645_, lean_object* v_workerName_1646_, lean_object* v_narrowedIdx_1647_, lean_object* v_narrowed_1648_, lean_object* v_i_1649_, lean_object* v_as_1650_, lean_object* v___y_1651_, lean_object* v___y_1652_, lean_object* v___y_1653_, lean_object* v___y_1654_, lean_object* v___y_1655_, lean_object* v___y_1656_, lean_object* v___y_1657_){
_start:
{
lean_object* v_res_1658_; 
v_res_1658_ = l___private_Init_Data_Array_BasicAux_0__mapMonoMImp_go___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__2(v_declName_1645_, v_workerName_1646_, v_narrowedIdx_1647_, v_narrowed_1648_, v_i_1649_, v_as_1650_, v___y_1651_, v___y_1652_, v___y_1653_, v___y_1654_, v___y_1655_, v___y_1656_);
lean_dec(v___y_1656_);
lean_dec_ref(v___y_1655_);
lean_dec(v___y_1654_);
lean_dec_ref(v___y_1653_);
lean_dec(v___y_1652_);
lean_dec_ref(v___y_1651_);
lean_dec_ref(v_narrowed_1648_);
lean_dec_ref(v_narrowedIdx_1647_);
lean_dec(v_declName_1645_);
return v_res_1658_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite___boxed(lean_object* v_declName_1659_, lean_object* v_workerName_1660_, lean_object* v_narrowedIdx_1661_, lean_object* v_narrowed_1662_, lean_object* v_code_1663_, lean_object* v_a_1664_, lean_object* v_a_1665_, lean_object* v_a_1666_, lean_object* v_a_1667_, lean_object* v_a_1668_, lean_object* v_a_1669_, lean_object* v_a_1670_){
_start:
{
lean_object* v_res_1671_; 
v_res_1671_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite(v_declName_1659_, v_workerName_1660_, v_narrowedIdx_1661_, v_narrowed_1662_, v_code_1663_, v_a_1664_, v_a_1665_, v_a_1666_, v_a_1667_, v_a_1668_, v_a_1669_);
lean_dec(v_a_1669_);
lean_dec_ref(v_a_1668_);
lean_dec(v_a_1667_);
lean_dec_ref(v_a_1666_);
lean_dec(v_a_1665_);
lean_dec_ref(v_a_1664_);
lean_dec_ref(v_narrowed_1662_);
lean_dec_ref(v_narrowedIdx_1661_);
lean_dec(v_declName_1659_);
return v_res_1671_;
}
}
static lean_object* _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__0(void){
_start:
{
lean_object* v___x_1672_; 
v___x_1672_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_1672_;
}
}
static lean_object* _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__1(void){
_start:
{
lean_object* v___x_1673_; lean_object* v___x_1674_; 
v___x_1673_ = lean_obj_once(&l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__0, &l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__0_once, _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__0);
v___x_1674_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1674_, 0, v___x_1673_);
return v___x_1674_;
}
}
static lean_object* _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__2(void){
_start:
{
lean_object* v___x_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; 
v___x_1675_ = lean_obj_once(&l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__1, &l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__1_once, _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__1);
v___x_1676_ = lean_unsigned_to_nat(0u);
v___x_1677_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_1677_, 0, v___x_1676_);
lean_ctor_set(v___x_1677_, 1, v___x_1676_);
lean_ctor_set(v___x_1677_, 2, v___x_1676_);
lean_ctor_set(v___x_1677_, 3, v___x_1676_);
lean_ctor_set(v___x_1677_, 4, v___x_1675_);
lean_ctor_set(v___x_1677_, 5, v___x_1675_);
lean_ctor_set(v___x_1677_, 6, v___x_1675_);
lean_ctor_set(v___x_1677_, 7, v___x_1675_);
lean_ctor_set(v___x_1677_, 8, v___x_1675_);
lean_ctor_set(v___x_1677_, 9, v___x_1675_);
lean_ctor_set(v___x_1677_, 10, v___x_1675_);
return v___x_1677_;
}
}
static double _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__3(void){
_start:
{
lean_object* v___x_1678_; double v___x_1679_; 
v___x_1678_ = lean_unsigned_to_nat(0u);
v___x_1679_ = lean_float_of_nat(v___x_1678_);
return v___x_1679_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11(lean_object* v_cls_1683_, lean_object* v_msg_1684_, lean_object* v___y_1685_, lean_object* v___y_1686_, lean_object* v___y_1687_, lean_object* v___y_1688_){
_start:
{
lean_object* v_ref_1690_; lean_object* v___x_1691_; lean_object* v_env_1692_; lean_object* v___x_1693_; lean_object* v___x_1694_; 
v_ref_1690_ = lean_ctor_get(v___y_1687_, 2);
v___x_1691_ = lean_st_ref_get(v___y_1688_);
v_env_1692_ = lean_ctor_get(v___x_1691_, 0);
lean_inc_ref(v_env_1692_);
lean_dec(v___x_1691_);
v___x_1693_ = lean_st_ref_get(v___y_1686_);
v___x_1694_ = l_Lean_Compiler_LCNF_getPurity___redArg(v___y_1685_);
if (lean_obj_tag(v___x_1694_) == 0)
{
lean_object* v_a_1695_; lean_object* v___x_1697_; uint8_t v_isShared_1698_; uint8_t v_isSharedCheck_1754_; 
v_a_1695_ = lean_ctor_get(v___x_1694_, 0);
v_isSharedCheck_1754_ = !lean_is_exclusive(v___x_1694_);
if (v_isSharedCheck_1754_ == 0)
{
v___x_1697_ = v___x_1694_;
v_isShared_1698_ = v_isSharedCheck_1754_;
goto v_resetjp_1696_;
}
else
{
lean_inc(v_a_1695_);
lean_dec(v___x_1694_);
v___x_1697_ = lean_box(0);
v_isShared_1698_ = v_isSharedCheck_1754_;
goto v_resetjp_1696_;
}
v_resetjp_1696_:
{
lean_object* v_lctx_1699_; lean_object* v___x_1701_; uint8_t v_isShared_1702_; uint8_t v_isSharedCheck_1752_; 
v_lctx_1699_ = lean_ctor_get(v___x_1693_, 0);
v_isSharedCheck_1752_ = !lean_is_exclusive(v___x_1693_);
if (v_isSharedCheck_1752_ == 0)
{
lean_object* v_unused_1753_; 
v_unused_1753_ = lean_ctor_get(v___x_1693_, 1);
lean_dec(v_unused_1753_);
v___x_1701_ = v___x_1693_;
v_isShared_1702_ = v_isSharedCheck_1752_;
goto v_resetjp_1700_;
}
else
{
lean_inc(v_lctx_1699_);
lean_dec(v___x_1693_);
v___x_1701_ = lean_box(0);
v_isShared_1702_ = v_isSharedCheck_1752_;
goto v_resetjp_1700_;
}
v_resetjp_1700_:
{
uint8_t v___x_1703_; lean_object* v___x_1704_; lean_object* v___x_1705_; lean_object* v___x_1706_; lean_object* v___x_1707_; lean_object* v___x_1709_; 
v___x_1703_ = lean_unbox(v_a_1695_);
lean_dec(v_a_1695_);
v___x_1704_ = l_Lean_Compiler_LCNF_LCtx_toLocalContext(v_lctx_1699_, v___x_1703_);
lean_dec_ref(v_lctx_1699_);
v___x_1705_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_1687_);
v___x_1706_ = lean_obj_once(&l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__2, &l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__2_once, _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__2);
v___x_1707_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1707_, 0, v_env_1692_);
lean_ctor_set(v___x_1707_, 1, v___x_1706_);
lean_ctor_set(v___x_1707_, 2, v___x_1704_);
lean_ctor_set(v___x_1707_, 3, v___x_1705_);
if (v_isShared_1702_ == 0)
{
lean_ctor_set_tag(v___x_1701_, 3);
lean_ctor_set(v___x_1701_, 1, v_msg_1684_);
lean_ctor_set(v___x_1701_, 0, v___x_1707_);
v___x_1709_ = v___x_1701_;
goto v_reusejp_1708_;
}
else
{
lean_object* v_reuseFailAlloc_1751_; 
v_reuseFailAlloc_1751_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1751_, 0, v___x_1707_);
lean_ctor_set(v_reuseFailAlloc_1751_, 1, v_msg_1684_);
v___x_1709_ = v_reuseFailAlloc_1751_;
goto v_reusejp_1708_;
}
v_reusejp_1708_:
{
lean_object* v___x_1710_; lean_object* v_traceState_1711_; lean_object* v_env_1712_; lean_object* v_nextMacroScope_1713_; lean_object* v_ngen_1714_; lean_object* v_auxDeclNGen_1715_; lean_object* v_cache_1716_; lean_object* v_recordedDeps_1717_; lean_object* v_messages_1718_; lean_object* v_infoState_1719_; lean_object* v_snapshotTasks_1720_; lean_object* v___x_1722_; uint8_t v_isShared_1723_; uint8_t v_isSharedCheck_1750_; 
v___x_1710_ = lean_st_ref_take(v___y_1688_);
v_traceState_1711_ = lean_ctor_get(v___x_1710_, 4);
v_env_1712_ = lean_ctor_get(v___x_1710_, 0);
v_nextMacroScope_1713_ = lean_ctor_get(v___x_1710_, 1);
v_ngen_1714_ = lean_ctor_get(v___x_1710_, 2);
v_auxDeclNGen_1715_ = lean_ctor_get(v___x_1710_, 3);
v_cache_1716_ = lean_ctor_get(v___x_1710_, 5);
v_recordedDeps_1717_ = lean_ctor_get(v___x_1710_, 6);
v_messages_1718_ = lean_ctor_get(v___x_1710_, 7);
v_infoState_1719_ = lean_ctor_get(v___x_1710_, 8);
v_snapshotTasks_1720_ = lean_ctor_get(v___x_1710_, 9);
v_isSharedCheck_1750_ = !lean_is_exclusive(v___x_1710_);
if (v_isSharedCheck_1750_ == 0)
{
v___x_1722_ = v___x_1710_;
v_isShared_1723_ = v_isSharedCheck_1750_;
goto v_resetjp_1721_;
}
else
{
lean_inc(v_snapshotTasks_1720_);
lean_inc(v_infoState_1719_);
lean_inc(v_messages_1718_);
lean_inc(v_recordedDeps_1717_);
lean_inc(v_cache_1716_);
lean_inc(v_traceState_1711_);
lean_inc(v_auxDeclNGen_1715_);
lean_inc(v_ngen_1714_);
lean_inc(v_nextMacroScope_1713_);
lean_inc(v_env_1712_);
lean_dec(v___x_1710_);
v___x_1722_ = lean_box(0);
v_isShared_1723_ = v_isSharedCheck_1750_;
goto v_resetjp_1721_;
}
v_resetjp_1721_:
{
uint64_t v_tid_1724_; lean_object* v_traces_1725_; lean_object* v___x_1727_; uint8_t v_isShared_1728_; uint8_t v_isSharedCheck_1749_; 
v_tid_1724_ = lean_ctor_get_uint64(v_traceState_1711_, sizeof(void*)*1);
v_traces_1725_ = lean_ctor_get(v_traceState_1711_, 0);
v_isSharedCheck_1749_ = !lean_is_exclusive(v_traceState_1711_);
if (v_isSharedCheck_1749_ == 0)
{
v___x_1727_ = v_traceState_1711_;
v_isShared_1728_ = v_isSharedCheck_1749_;
goto v_resetjp_1726_;
}
else
{
lean_inc(v_traces_1725_);
lean_dec(v_traceState_1711_);
v___x_1727_ = lean_box(0);
v_isShared_1728_ = v_isSharedCheck_1749_;
goto v_resetjp_1726_;
}
v_resetjp_1726_:
{
lean_object* v___x_1729_; lean_object* v___x_1730_; double v___x_1731_; uint8_t v___x_1732_; lean_object* v___x_1733_; lean_object* v___x_1734_; lean_object* v___x_1735_; lean_object* v___x_1736_; lean_object* v___x_1737_; lean_object* v___x_1738_; lean_object* v___x_1740_; 
v___x_1729_ = lean_box(0);
v___x_1730_ = lean_box(0);
v___x_1731_ = lean_float_once(&l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__3, &l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__3_once, _init_l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__3);
v___x_1732_ = 0;
v___x_1733_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__4));
v___x_1734_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_1734_, 0, v_cls_1683_);
lean_ctor_set(v___x_1734_, 1, v___x_1730_);
lean_ctor_set(v___x_1734_, 2, v___x_1733_);
lean_ctor_set_float(v___x_1734_, sizeof(void*)*3, v___x_1731_);
lean_ctor_set_float(v___x_1734_, sizeof(void*)*3 + 8, v___x_1731_);
lean_ctor_set_uint8(v___x_1734_, sizeof(void*)*3 + 16, v___x_1732_);
v___x_1735_ = ((lean_object*)(l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___closed__5));
v___x_1736_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_1736_, 0, v___x_1734_);
lean_ctor_set(v___x_1736_, 1, v___x_1709_);
lean_ctor_set(v___x_1736_, 2, v___x_1735_);
lean_inc(v_ref_1690_);
v___x_1737_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1737_, 0, v_ref_1690_);
lean_ctor_set(v___x_1737_, 1, v___x_1736_);
v___x_1738_ = l_Lean_PersistentArray_push___redArg(v_traces_1725_, v___x_1737_);
if (v_isShared_1728_ == 0)
{
lean_ctor_set(v___x_1727_, 0, v___x_1738_);
v___x_1740_ = v___x_1727_;
goto v_reusejp_1739_;
}
else
{
lean_object* v_reuseFailAlloc_1748_; 
v_reuseFailAlloc_1748_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_1748_, 0, v___x_1738_);
lean_ctor_set_uint64(v_reuseFailAlloc_1748_, sizeof(void*)*1, v_tid_1724_);
v___x_1740_ = v_reuseFailAlloc_1748_;
goto v_reusejp_1739_;
}
v_reusejp_1739_:
{
lean_object* v___x_1742_; 
if (v_isShared_1723_ == 0)
{
lean_ctor_set(v___x_1722_, 4, v___x_1740_);
v___x_1742_ = v___x_1722_;
goto v_reusejp_1741_;
}
else
{
lean_object* v_reuseFailAlloc_1747_; 
v_reuseFailAlloc_1747_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1747_, 0, v_env_1712_);
lean_ctor_set(v_reuseFailAlloc_1747_, 1, v_nextMacroScope_1713_);
lean_ctor_set(v_reuseFailAlloc_1747_, 2, v_ngen_1714_);
lean_ctor_set(v_reuseFailAlloc_1747_, 3, v_auxDeclNGen_1715_);
lean_ctor_set(v_reuseFailAlloc_1747_, 4, v___x_1740_);
lean_ctor_set(v_reuseFailAlloc_1747_, 5, v_cache_1716_);
lean_ctor_set(v_reuseFailAlloc_1747_, 6, v_recordedDeps_1717_);
lean_ctor_set(v_reuseFailAlloc_1747_, 7, v_messages_1718_);
lean_ctor_set(v_reuseFailAlloc_1747_, 8, v_infoState_1719_);
lean_ctor_set(v_reuseFailAlloc_1747_, 9, v_snapshotTasks_1720_);
v___x_1742_ = v_reuseFailAlloc_1747_;
goto v_reusejp_1741_;
}
v_reusejp_1741_:
{
lean_object* v___x_1743_; lean_object* v___x_1745_; 
v___x_1743_ = lean_st_ref_put(v___y_1688_, v___x_1742_);
if (v_isShared_1698_ == 0)
{
lean_ctor_set(v___x_1697_, 0, v___x_1729_);
v___x_1745_ = v___x_1697_;
goto v_reusejp_1744_;
}
else
{
lean_object* v_reuseFailAlloc_1746_; 
v_reuseFailAlloc_1746_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1746_, 0, v___x_1729_);
v___x_1745_ = v_reuseFailAlloc_1746_;
goto v_reusejp_1744_;
}
v_reusejp_1744_:
{
return v___x_1745_;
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
lean_object* v_a_1755_; lean_object* v___x_1757_; uint8_t v_isShared_1758_; uint8_t v_isSharedCheck_1762_; 
lean_dec(v___x_1693_);
lean_dec_ref(v_env_1692_);
lean_dec_ref(v_msg_1684_);
lean_dec(v_cls_1683_);
v_a_1755_ = lean_ctor_get(v___x_1694_, 0);
v_isSharedCheck_1762_ = !lean_is_exclusive(v___x_1694_);
if (v_isSharedCheck_1762_ == 0)
{
v___x_1757_ = v___x_1694_;
v_isShared_1758_ = v_isSharedCheck_1762_;
goto v_resetjp_1756_;
}
else
{
lean_inc(v_a_1755_);
lean_dec(v___x_1694_);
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
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11___boxed(lean_object* v_cls_1763_, lean_object* v_msg_1764_, lean_object* v___y_1765_, lean_object* v___y_1766_, lean_object* v___y_1767_, lean_object* v___y_1768_, lean_object* v___y_1769_){
_start:
{
lean_object* v_res_1770_; 
v_res_1770_ = l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11(v_cls_1763_, v_msg_1764_, v___y_1765_, v___y_1766_, v___y_1767_, v___y_1768_);
lean_dec(v___y_1768_);
lean_dec_ref(v___y_1767_);
lean_dec(v___y_1766_);
lean_dec_ref(v___y_1765_);
return v_res_1770_;
}
}
static lean_object* _init_l_panic___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__12___closed__0(void){
_start:
{
lean_object* v___x_1771_; 
v___x_1771_ = l_Array_instInhabited___redArg();
return v___x_1771_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__12(lean_object* v_msg_1772_, lean_object* v___y_1773_, lean_object* v___y_1774_, lean_object* v___y_1775_, lean_object* v___y_1776_){
_start:
{
lean_object* v___x_1778_; lean_object* v___x_1779_; lean_object* v_toApplicative_1780_; lean_object* v___x_1782_; uint8_t v_isShared_1783_; uint8_t v_isSharedCheck_1813_; 
v___x_1778_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__0, &l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__0);
v___x_1779_ = l_StateRefT_x27_instMonad___redArg(v___x_1778_);
v_toApplicative_1780_ = lean_ctor_get(v___x_1779_, 0);
v_isSharedCheck_1813_ = !lean_is_exclusive(v___x_1779_);
if (v_isSharedCheck_1813_ == 0)
{
lean_object* v_unused_1814_; 
v_unused_1814_ = lean_ctor_get(v___x_1779_, 1);
lean_dec(v_unused_1814_);
v___x_1782_ = v___x_1779_;
v_isShared_1783_ = v_isSharedCheck_1813_;
goto v_resetjp_1781_;
}
else
{
lean_inc(v_toApplicative_1780_);
lean_dec(v___x_1779_);
v___x_1782_ = lean_box(0);
v_isShared_1783_ = v_isSharedCheck_1813_;
goto v_resetjp_1781_;
}
v_resetjp_1781_:
{
lean_object* v_toFunctor_1784_; lean_object* v_toSeq_1785_; lean_object* v_toSeqLeft_1786_; lean_object* v_toSeqRight_1787_; lean_object* v___x_1789_; uint8_t v_isShared_1790_; uint8_t v_isSharedCheck_1811_; 
v_toFunctor_1784_ = lean_ctor_get(v_toApplicative_1780_, 0);
v_toSeq_1785_ = lean_ctor_get(v_toApplicative_1780_, 2);
v_toSeqLeft_1786_ = lean_ctor_get(v_toApplicative_1780_, 3);
v_toSeqRight_1787_ = lean_ctor_get(v_toApplicative_1780_, 4);
v_isSharedCheck_1811_ = !lean_is_exclusive(v_toApplicative_1780_);
if (v_isSharedCheck_1811_ == 0)
{
lean_object* v_unused_1812_; 
v_unused_1812_ = lean_ctor_get(v_toApplicative_1780_, 1);
lean_dec(v_unused_1812_);
v___x_1789_ = v_toApplicative_1780_;
v_isShared_1790_ = v_isSharedCheck_1811_;
goto v_resetjp_1788_;
}
else
{
lean_inc(v_toSeqRight_1787_);
lean_inc(v_toSeqLeft_1786_);
lean_inc(v_toSeq_1785_);
lean_inc(v_toFunctor_1784_);
lean_dec(v_toApplicative_1780_);
v___x_1789_ = lean_box(0);
v_isShared_1790_ = v_isSharedCheck_1811_;
goto v_resetjp_1788_;
}
v_resetjp_1788_:
{
lean_object* v___f_1791_; lean_object* v___f_1792_; lean_object* v___f_1793_; lean_object* v___f_1794_; lean_object* v___x_1795_; lean_object* v___f_1796_; lean_object* v___f_1797_; lean_object* v___f_1798_; lean_object* v___x_1800_; 
v___f_1791_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__1));
v___f_1792_ = ((lean_object*)(l_panic___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__0___closed__2));
lean_inc_ref(v_toFunctor_1784_);
v___f_1793_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_1793_, 0, v_toFunctor_1784_);
v___f_1794_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1794_, 0, v_toFunctor_1784_);
v___x_1795_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1795_, 0, v___f_1793_);
lean_ctor_set(v___x_1795_, 1, v___f_1794_);
v___f_1796_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_1796_, 0, v_toSeqRight_1787_);
v___f_1797_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_1797_, 0, v_toSeqLeft_1786_);
v___f_1798_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_1798_, 0, v_toSeq_1785_);
if (v_isShared_1790_ == 0)
{
lean_ctor_set(v___x_1789_, 4, v___f_1796_);
lean_ctor_set(v___x_1789_, 3, v___f_1797_);
lean_ctor_set(v___x_1789_, 2, v___f_1798_);
lean_ctor_set(v___x_1789_, 1, v___f_1791_);
lean_ctor_set(v___x_1789_, 0, v___x_1795_);
v___x_1800_ = v___x_1789_;
goto v_reusejp_1799_;
}
else
{
lean_object* v_reuseFailAlloc_1810_; 
v_reuseFailAlloc_1810_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1810_, 0, v___x_1795_);
lean_ctor_set(v_reuseFailAlloc_1810_, 1, v___f_1791_);
lean_ctor_set(v_reuseFailAlloc_1810_, 2, v___f_1798_);
lean_ctor_set(v_reuseFailAlloc_1810_, 3, v___f_1797_);
lean_ctor_set(v_reuseFailAlloc_1810_, 4, v___f_1796_);
v___x_1800_ = v_reuseFailAlloc_1810_;
goto v_reusejp_1799_;
}
v_reusejp_1799_:
{
lean_object* v___x_1802_; 
if (v_isShared_1783_ == 0)
{
lean_ctor_set(v___x_1782_, 1, v___f_1792_);
lean_ctor_set(v___x_1782_, 0, v___x_1800_);
v___x_1802_ = v___x_1782_;
goto v_reusejp_1801_;
}
else
{
lean_object* v_reuseFailAlloc_1809_; 
v_reuseFailAlloc_1809_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1809_, 0, v___x_1800_);
lean_ctor_set(v_reuseFailAlloc_1809_, 1, v___f_1792_);
v___x_1802_ = v_reuseFailAlloc_1809_;
goto v_reusejp_1801_;
}
v_reusejp_1801_:
{
lean_object* v___x_1803_; lean_object* v___x_1804_; lean_object* v___x_1805_; lean_object* v___f_1806_; lean_object* v___x_31522__overap_1807_; lean_object* v___x_1808_; 
v___x_1803_ = l_StateRefT_x27_instMonad___redArg(v___x_1802_);
v___x_1804_ = lean_obj_once(&l_panic___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__12___closed__0, &l_panic___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__12___closed__0_once, _init_l_panic___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__12___closed__0);
v___x_1805_ = l_instInhabitedOfMonad___redArg(v___x_1803_, v___x_1804_);
v___f_1806_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1806_, 0, v___x_1805_);
v___x_31522__overap_1807_ = lean_panic_fn_borrowed(v___f_1806_, v_msg_1772_);
lean_dec_ref(v___f_1806_);
lean_inc(v___y_1776_);
lean_inc_ref(v___y_1775_);
lean_inc(v___y_1774_);
lean_inc_ref(v___y_1773_);
v___x_1808_ = lean_apply_5(v___x_31522__overap_1807_, v___y_1773_, v___y_1774_, v___y_1775_, v___y_1776_, lean_box(0));
return v___x_1808_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__12___boxed(lean_object* v_msg_1815_, lean_object* v___y_1816_, lean_object* v___y_1817_, lean_object* v___y_1818_, lean_object* v___y_1819_, lean_object* v___y_1820_){
_start:
{
lean_object* v_res_1821_; 
v_res_1821_ = l_panic___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__12(v_msg_1815_, v___y_1816_, v___y_1817_, v___y_1818_, v___y_1819_);
lean_dec(v___y_1819_);
lean_dec_ref(v___y_1818_);
lean_dec(v___y_1817_);
lean_dec_ref(v___y_1816_);
return v_res_1821_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__1___redArg(lean_object* v_m_1822_, lean_object* v_a_1823_, lean_object* v_b_1824_){
_start:
{
lean_object* v_size_1825_; lean_object* v_buckets_1826_; lean_object* v___x_1827_; uint64_t v___x_1828_; uint64_t v___x_1829_; uint64_t v___x_1830_; uint64_t v_fold_1831_; uint64_t v___x_1832_; uint64_t v___x_1833_; uint64_t v___x_1834_; size_t v___x_1835_; size_t v___x_1836_; size_t v___x_1837_; size_t v___x_1838_; size_t v___x_1839_; lean_object* v_bkt_1840_; uint8_t v___x_1841_; 
v_size_1825_ = lean_ctor_get(v_m_1822_, 0);
v_buckets_1826_ = lean_ctor_get(v_m_1822_, 1);
v___x_1827_ = lean_array_get_size(v_buckets_1826_);
v___x_1828_ = l_Lean_instHashableFVarId_hash(v_a_1823_);
v___x_1829_ = 32ULL;
v___x_1830_ = lean_uint64_shift_right(v___x_1828_, v___x_1829_);
v_fold_1831_ = lean_uint64_xor(v___x_1828_, v___x_1830_);
v___x_1832_ = 16ULL;
v___x_1833_ = lean_uint64_shift_right(v_fold_1831_, v___x_1832_);
v___x_1834_ = lean_uint64_xor(v_fold_1831_, v___x_1833_);
v___x_1835_ = lean_uint64_to_usize(v___x_1834_);
v___x_1836_ = lean_usize_of_nat(v___x_1827_);
v___x_1837_ = ((size_t)1ULL);
v___x_1838_ = lean_usize_sub(v___x_1836_, v___x_1837_);
v___x_1839_ = lean_usize_land(v___x_1835_, v___x_1838_);
v_bkt_1840_ = lean_array_uget_borrowed(v_buckets_1826_, v___x_1839_);
v___x_1841_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__2___redArg(v_a_1823_, v_bkt_1840_);
if (v___x_1841_ == 0)
{
lean_object* v___x_1843_; uint8_t v_isShared_1844_; uint8_t v_isSharedCheck_1862_; 
lean_inc_ref(v_buckets_1826_);
lean_inc(v_size_1825_);
v_isSharedCheck_1862_ = !lean_is_exclusive(v_m_1822_);
if (v_isSharedCheck_1862_ == 0)
{
lean_object* v_unused_1863_; lean_object* v_unused_1864_; 
v_unused_1863_ = lean_ctor_get(v_m_1822_, 1);
lean_dec(v_unused_1863_);
v_unused_1864_ = lean_ctor_get(v_m_1822_, 0);
lean_dec(v_unused_1864_);
v___x_1843_ = v_m_1822_;
v_isShared_1844_ = v_isSharedCheck_1862_;
goto v_resetjp_1842_;
}
else
{
lean_dec(v_m_1822_);
v___x_1843_ = lean_box(0);
v_isShared_1844_ = v_isSharedCheck_1862_;
goto v_resetjp_1842_;
}
v_resetjp_1842_:
{
lean_object* v___x_1845_; lean_object* v_size_x27_1846_; lean_object* v___x_1847_; lean_object* v_buckets_x27_1848_; lean_object* v___x_1849_; lean_object* v___x_1850_; lean_object* v___x_1851_; lean_object* v___x_1852_; lean_object* v___x_1853_; uint8_t v___x_1854_; 
v___x_1845_ = lean_unsigned_to_nat(1u);
v_size_x27_1846_ = lean_nat_add(v_size_1825_, v___x_1845_);
lean_dec(v_size_1825_);
lean_inc(v_bkt_1840_);
v___x_1847_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1847_, 0, v_a_1823_);
lean_ctor_set(v___x_1847_, 1, v_b_1824_);
lean_ctor_set(v___x_1847_, 2, v_bkt_1840_);
v_buckets_x27_1848_ = lean_array_uset(v_buckets_1826_, v___x_1839_, v___x_1847_);
v___x_1849_ = lean_unsigned_to_nat(4u);
v___x_1850_ = lean_nat_mul(v_size_x27_1846_, v___x_1849_);
v___x_1851_ = lean_unsigned_to_nat(3u);
v___x_1852_ = lean_nat_div(v___x_1850_, v___x_1851_);
lean_dec(v___x_1850_);
v___x_1853_ = lean_array_get_size(v_buckets_x27_1848_);
v___x_1854_ = lean_nat_dec_le(v___x_1852_, v___x_1853_);
lean_dec(v___x_1852_);
if (v___x_1854_ == 0)
{
lean_object* v_val_1855_; lean_object* v___x_1857_; 
v_val_1855_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_Const_alter___at___00Lean_Compiler_LCNF_NarrowLoopCounters_analyze_spec__1_spec__3___redArg(v_buckets_x27_1848_);
if (v_isShared_1844_ == 0)
{
lean_ctor_set(v___x_1843_, 1, v_val_1855_);
lean_ctor_set(v___x_1843_, 0, v_size_x27_1846_);
v___x_1857_ = v___x_1843_;
goto v_reusejp_1856_;
}
else
{
lean_object* v_reuseFailAlloc_1858_; 
v_reuseFailAlloc_1858_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1858_, 0, v_size_x27_1846_);
lean_ctor_set(v_reuseFailAlloc_1858_, 1, v_val_1855_);
v___x_1857_ = v_reuseFailAlloc_1858_;
goto v_reusejp_1856_;
}
v_reusejp_1856_:
{
return v___x_1857_;
}
}
else
{
lean_object* v___x_1860_; 
if (v_isShared_1844_ == 0)
{
lean_ctor_set(v___x_1843_, 1, v_buckets_x27_1848_);
lean_ctor_set(v___x_1843_, 0, v_size_x27_1846_);
v___x_1860_ = v___x_1843_;
goto v_reusejp_1859_;
}
else
{
lean_object* v_reuseFailAlloc_1861_; 
v_reuseFailAlloc_1861_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1861_, 0, v_size_x27_1846_);
lean_ctor_set(v_reuseFailAlloc_1861_, 1, v_buckets_x27_1848_);
v___x_1860_ = v_reuseFailAlloc_1861_;
goto v_reusejp_1859_;
}
v_reusejp_1859_:
{
return v___x_1860_;
}
}
}
}
else
{
lean_dec(v_b_1824_);
lean_dec(v_a_1823_);
return v_m_1822_;
}
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0(void){
_start:
{
lean_object* v___x_1865_; 
v___x_1865_ = l_Lean_Compiler_LCNF_instInhabitedParam_default___redArg();
return v___x_1865_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13(lean_object* v___x_1866_, lean_object* v_as_1867_, size_t v_i_1868_, size_t v_stop_1869_, lean_object* v_b_1870_){
_start:
{
uint8_t v___x_1871_; 
v___x_1871_ = lean_usize_dec_eq(v_i_1868_, v_stop_1869_);
if (v___x_1871_ == 0)
{
lean_object* v___x_1872_; lean_object* v___x_1873_; lean_object* v___x_1874_; lean_object* v_fvarId_1875_; lean_object* v___x_1876_; lean_object* v___x_1877_; size_t v___x_1878_; size_t v___x_1879_; 
v___x_1872_ = lean_array_uget_borrowed(v_as_1867_, v_i_1868_);
v___x_1873_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0);
v___x_1874_ = lean_array_get_borrowed(v___x_1873_, v___x_1866_, v___x_1872_);
v_fvarId_1875_ = lean_ctor_get(v___x_1874_, 0);
v___x_1876_ = lean_box(0);
lean_inc(v_fvarId_1875_);
v___x_1877_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__1___redArg(v_b_1870_, v_fvarId_1875_, v___x_1876_);
v___x_1878_ = ((size_t)1ULL);
v___x_1879_ = lean_usize_add(v_i_1868_, v___x_1878_);
v_i_1868_ = v___x_1879_;
v_b_1870_ = v___x_1877_;
goto _start;
}
else
{
return v_b_1870_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___boxed(lean_object* v___x_1881_, lean_object* v_as_1882_, lean_object* v_i_1883_, lean_object* v_stop_1884_, lean_object* v_b_1885_){
_start:
{
size_t v_i_boxed_1886_; size_t v_stop_boxed_1887_; lean_object* v_res_1888_; 
v_i_boxed_1886_ = lean_unbox_usize(v_i_1883_);
lean_dec(v_i_1883_);
v_stop_boxed_1887_ = lean_unbox_usize(v_stop_1884_);
lean_dec(v_stop_1884_);
v_res_1888_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13(v___x_1881_, v_as_1882_, v_i_boxed_1886_, v_stop_boxed_1887_, v_b_1885_);
lean_dec_ref(v_as_1882_);
lean_dec_ref(v___x_1881_);
return v_res_1888_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7(lean_object* v___x_1896_, lean_object* v_as_1897_, size_t v_sz_1898_, size_t v_i_1899_, lean_object* v_b_1900_, lean_object* v___y_1901_, lean_object* v___y_1902_, lean_object* v___y_1903_, lean_object* v___y_1904_){
_start:
{
uint8_t v___x_1906_; 
v___x_1906_ = lean_usize_dec_lt(v_i_1899_, v_sz_1898_);
if (v___x_1906_ == 0)
{
lean_object* v___x_1907_; 
v___x_1907_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1907_, 0, v_b_1900_);
return v___x_1907_;
}
else
{
lean_object* v_fst_1908_; lean_object* v_snd_1909_; lean_object* v___x_1911_; uint8_t v_isShared_1912_; uint8_t v_isSharedCheck_1947_; 
v_fst_1908_ = lean_ctor_get(v_b_1900_, 0);
v_snd_1909_ = lean_ctor_get(v_b_1900_, 1);
v_isSharedCheck_1947_ = !lean_is_exclusive(v_b_1900_);
if (v_isSharedCheck_1947_ == 0)
{
v___x_1911_ = v_b_1900_;
v_isShared_1912_ = v_isSharedCheck_1947_;
goto v_resetjp_1910_;
}
else
{
lean_inc(v_snd_1909_);
lean_inc(v_fst_1908_);
lean_dec(v_b_1900_);
v___x_1911_ = lean_box(0);
v_isShared_1912_ = v_isSharedCheck_1947_;
goto v_resetjp_1910_;
}
v_resetjp_1910_:
{
lean_object* v___x_1913_; lean_object* v_a_1914_; lean_object* v___x_1915_; lean_object* v_fvarId_1916_; uint8_t v___x_1917_; lean_object* v___x_1918_; lean_object* v___x_1919_; lean_object* v___x_1920_; lean_object* v___x_1921_; lean_object* v___x_1922_; lean_object* v___x_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; lean_object* v___x_1926_; 
v___x_1913_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0);
v_a_1914_ = lean_array_uget_borrowed(v_as_1897_, v_i_1899_);
v___x_1915_ = lean_array_get_borrowed(v___x_1913_, v___x_1896_, v_a_1914_);
v_fvarId_1916_ = lean_ctor_get(v___x_1915_, 0);
v___x_1917_ = 0;
v___x_1918_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__1));
v___x_1919_ = lean_box(0);
lean_inc(v_fvarId_1916_);
v___x_1920_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1920_, 0, v_fvarId_1916_);
v___x_1921_ = lean_unsigned_to_nat(1u);
v___x_1922_ = lean_mk_empty_array_with_capacity(v___x_1921_);
v___x_1923_ = lean_array_push(v___x_1922_, v___x_1920_);
v___x_1924_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_1924_, 0, v___x_1918_);
lean_ctor_set(v___x_1924_, 1, v___x_1919_);
lean_ctor_set(v___x_1924_, 2, v___x_1923_);
v___x_1925_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__3));
v___x_1926_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_1917_, v___x_1924_, v___x_1925_, v___y_1901_, v___y_1902_, v___y_1903_, v___y_1904_);
if (lean_obj_tag(v___x_1926_) == 0)
{
lean_object* v_a_1927_; lean_object* v_fvarId_1928_; lean_object* v___x_1929_; lean_object* v___x_1930_; lean_object* v___x_1931_; lean_object* v___x_1932_; lean_object* v___x_1934_; 
v_a_1927_ = lean_ctor_get(v___x_1926_, 0);
lean_inc(v_a_1927_);
lean_dec_ref_known(v___x_1926_, 1);
v_fvarId_1928_ = lean_ctor_get(v_a_1927_, 0);
lean_inc(v_fvarId_1928_);
v___x_1929_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1929_, 0, v_a_1927_);
v___x_1930_ = lean_array_push(v_snd_1909_, v___x_1929_);
v___x_1931_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1931_, 0, v_fvarId_1928_);
v___x_1932_ = lean_array_set(v_fst_1908_, v_a_1914_, v___x_1931_);
if (v_isShared_1912_ == 0)
{
lean_ctor_set(v___x_1911_, 1, v___x_1930_);
lean_ctor_set(v___x_1911_, 0, v___x_1932_);
v___x_1934_ = v___x_1911_;
goto v_reusejp_1933_;
}
else
{
lean_object* v_reuseFailAlloc_1938_; 
v_reuseFailAlloc_1938_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1938_, 0, v___x_1932_);
lean_ctor_set(v_reuseFailAlloc_1938_, 1, v___x_1930_);
v___x_1934_ = v_reuseFailAlloc_1938_;
goto v_reusejp_1933_;
}
v_reusejp_1933_:
{
size_t v___x_1935_; size_t v___x_1936_; 
v___x_1935_ = ((size_t)1ULL);
v___x_1936_ = lean_usize_add(v_i_1899_, v___x_1935_);
v_i_1899_ = v___x_1936_;
v_b_1900_ = v___x_1934_;
goto _start;
}
}
else
{
lean_object* v_a_1939_; lean_object* v___x_1941_; uint8_t v_isShared_1942_; uint8_t v_isSharedCheck_1946_; 
lean_del_object(v___x_1911_);
lean_dec(v_snd_1909_);
lean_dec(v_fst_1908_);
v_a_1939_ = lean_ctor_get(v___x_1926_, 0);
v_isSharedCheck_1946_ = !lean_is_exclusive(v___x_1926_);
if (v_isSharedCheck_1946_ == 0)
{
v___x_1941_ = v___x_1926_;
v_isShared_1942_ = v_isSharedCheck_1946_;
goto v_resetjp_1940_;
}
else
{
lean_inc(v_a_1939_);
lean_dec(v___x_1926_);
v___x_1941_ = lean_box(0);
v_isShared_1942_ = v_isSharedCheck_1946_;
goto v_resetjp_1940_;
}
v_resetjp_1940_:
{
lean_object* v___x_1944_; 
if (v_isShared_1942_ == 0)
{
v___x_1944_ = v___x_1941_;
goto v_reusejp_1943_;
}
else
{
lean_object* v_reuseFailAlloc_1945_; 
v_reuseFailAlloc_1945_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1945_, 0, v_a_1939_);
v___x_1944_ = v_reuseFailAlloc_1945_;
goto v_reusejp_1943_;
}
v_reusejp_1943_:
{
return v___x_1944_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___boxed(lean_object* v___x_1948_, lean_object* v_as_1949_, lean_object* v_sz_1950_, lean_object* v_i_1951_, lean_object* v_b_1952_, lean_object* v___y_1953_, lean_object* v___y_1954_, lean_object* v___y_1955_, lean_object* v___y_1956_, lean_object* v___y_1957_){
_start:
{
size_t v_sz_boxed_1958_; size_t v_i_boxed_1959_; lean_object* v_res_1960_; 
v_sz_boxed_1958_ = lean_unbox_usize(v_sz_1950_);
lean_dec(v_sz_1950_);
v_i_boxed_1959_ = lean_unbox_usize(v_i_1951_);
lean_dec(v_i_1951_);
v_res_1960_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7(v___x_1948_, v_as_1949_, v_sz_boxed_1958_, v_i_boxed_1959_, v_b_1952_, v___y_1953_, v___y_1954_, v___y_1955_, v___y_1956_);
lean_dec(v___y_1956_);
lean_dec_ref(v___y_1955_);
lean_dec(v___y_1954_);
lean_dec_ref(v___y_1953_);
lean_dec_ref(v_as_1949_);
lean_dec_ref(v___x_1948_);
return v_res_1960_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__4(void){
_start:
{
lean_object* v___x_1969_; lean_object* v___x_1970_; lean_object* v___x_1971_; lean_object* v___x_1972_; 
v___x_1969_ = lean_box(0);
v___x_1970_ = lean_unsigned_to_nat(2u);
v___x_1971_ = lean_mk_empty_array_with_capacity(v___x_1970_);
v___x_1972_ = lean_array_push(v___x_1971_, v___x_1969_);
return v___x_1972_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8(lean_object* v___x_1982_, lean_object* v_a_1983_, lean_object* v_a_1984_, lean_object* v_as_1985_, size_t v_sz_1986_, size_t v_i_1987_, lean_object* v_b_1988_, lean_object* v___y_1989_, lean_object* v___y_1990_, lean_object* v___y_1991_, lean_object* v___y_1992_){
_start:
{
uint8_t v___x_1994_; 
v___x_1994_ = lean_usize_dec_lt(v_i_1987_, v_sz_1986_);
if (v___x_1994_ == 0)
{
lean_object* v___x_1995_; 
lean_dec_ref(v_a_1984_);
v___x_1995_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1995_, 0, v_b_1988_);
return v___x_1995_;
}
else
{
lean_object* v___x_1996_; lean_object* v_a_1997_; lean_object* v___x_1998_; lean_object* v_fvarId_1999_; uint8_t v___x_2000_; lean_object* v___x_2001_; lean_object* v___x_2002_; lean_object* v___x_2003_; lean_object* v___x_2004_; lean_object* v___x_2005_; lean_object* v___x_2006_; lean_object* v___x_2007_; lean_object* v___x_2008_; lean_object* v___x_2009_; lean_object* v___x_2010_; lean_object* v___x_2011_; 
v___x_1996_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0);
v_a_1997_ = lean_array_uget_borrowed(v_as_1985_, v_i_1987_);
v___x_1998_ = lean_array_get_borrowed(v___x_1996_, v___x_1982_, v_a_1997_);
v_fvarId_1999_ = lean_ctor_get(v___x_1998_, 0);
v___x_2000_ = 0;
v___x_2001_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__3));
v___x_2002_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__0));
v___x_2003_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__2));
v___x_2004_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__3));
lean_inc(v_fvarId_1999_);
v___x_2005_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2005_, 0, v_fvarId_1999_);
v___x_2006_ = lean_unsigned_to_nat(2u);
v___x_2007_ = lean_mk_empty_array_with_capacity(v___x_2006_);
v___x_2008_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__4, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__4_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__4);
v___x_2009_ = lean_array_push(v___x_2008_, v___x_2005_);
v___x_2010_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_2010_, 0, v___x_2003_);
lean_ctor_set(v___x_2010_, 1, v___x_2004_);
lean_ctor_set(v___x_2010_, 2, v___x_2009_);
v___x_2011_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_2000_, v___x_2010_, v___x_2001_, v___y_1989_, v___y_1990_, v___y_1991_, v___y_1992_);
if (lean_obj_tag(v___x_2011_) == 0)
{
lean_object* v_a_2012_; lean_object* v_fvarId_2013_; lean_object* v_fvarId_2014_; lean_object* v___x_2015_; lean_object* v___x_2016_; lean_object* v___x_2017_; lean_object* v___x_2018_; lean_object* v___x_2019_; lean_object* v___x_2020_; lean_object* v___x_2021_; lean_object* v___x_2022_; lean_object* v___x_2023_; lean_object* v___x_2024_; lean_object* v___x_2025_; size_t v___x_2026_; size_t v___x_2027_; 
v_a_2012_ = lean_ctor_get(v___x_2011_, 0);
lean_inc(v_a_2012_);
lean_dec_ref_known(v___x_2011_, 1);
v_fvarId_2013_ = lean_ctor_get(v_a_1983_, 0);
v_fvarId_2014_ = lean_ctor_get(v_a_2012_, 0);
v___x_2015_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__5));
v___x_2016_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__7));
lean_inc(v_fvarId_2013_);
v___x_2017_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_2017_, 0, v_fvarId_2013_);
lean_ctor_set(v___x_2017_, 1, v___x_2002_);
v___x_2018_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2018_, 0, v___x_2016_);
lean_ctor_set(v___x_2018_, 1, v___x_2002_);
lean_ctor_set(v___x_2018_, 2, v___x_2017_);
v___x_2019_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__8));
v___x_2020_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2020_, 0, v___x_2019_);
lean_ctor_set(v___x_2020_, 1, v___x_2002_);
lean_ctor_set(v___x_2020_, 2, v_b_1988_);
v___x_2021_ = lean_array_push(v___x_2007_, v___x_2018_);
v___x_2022_ = lean_array_push(v___x_2021_, v___x_2020_);
lean_inc(v_fvarId_2014_);
lean_inc_ref(v_a_1984_);
v___x_2023_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2023_, 0, v___x_2015_);
lean_ctor_set(v___x_2023_, 1, v_a_1984_);
lean_ctor_set(v___x_2023_, 2, v_fvarId_2014_);
lean_ctor_set(v___x_2023_, 3, v___x_2022_);
v___x_2024_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2024_, 0, v___x_2023_);
v___x_2025_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2025_, 0, v_a_2012_);
lean_ctor_set(v___x_2025_, 1, v___x_2024_);
v___x_2026_ = ((size_t)1ULL);
v___x_2027_ = lean_usize_add(v_i_1987_, v___x_2026_);
v_i_1987_ = v___x_2027_;
v_b_1988_ = v___x_2025_;
goto _start;
}
else
{
lean_object* v_a_2029_; lean_object* v___x_2031_; uint8_t v_isShared_2032_; uint8_t v_isSharedCheck_2036_; 
lean_dec_ref(v___x_2007_);
lean_dec_ref(v_b_1988_);
lean_dec_ref(v_a_1984_);
v_a_2029_ = lean_ctor_get(v___x_2011_, 0);
v_isSharedCheck_2036_ = !lean_is_exclusive(v___x_2011_);
if (v_isSharedCheck_2036_ == 0)
{
v___x_2031_ = v___x_2011_;
v_isShared_2032_ = v_isSharedCheck_2036_;
goto v_resetjp_2030_;
}
else
{
lean_inc(v_a_2029_);
lean_dec(v___x_2011_);
v___x_2031_ = lean_box(0);
v_isShared_2032_ = v_isSharedCheck_2036_;
goto v_resetjp_2030_;
}
v_resetjp_2030_:
{
lean_object* v___x_2034_; 
if (v_isShared_2032_ == 0)
{
v___x_2034_ = v___x_2031_;
goto v_reusejp_2033_;
}
else
{
lean_object* v_reuseFailAlloc_2035_; 
v_reuseFailAlloc_2035_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2035_, 0, v_a_2029_);
v___x_2034_ = v_reuseFailAlloc_2035_;
goto v_reusejp_2033_;
}
v_reusejp_2033_:
{
return v___x_2034_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___boxed(lean_object* v___x_2037_, lean_object* v_a_2038_, lean_object* v_a_2039_, lean_object* v_as_2040_, lean_object* v_sz_2041_, lean_object* v_i_2042_, lean_object* v_b_2043_, lean_object* v___y_2044_, lean_object* v___y_2045_, lean_object* v___y_2046_, lean_object* v___y_2047_, lean_object* v___y_2048_){
_start:
{
size_t v_sz_boxed_2049_; size_t v_i_boxed_2050_; lean_object* v_res_2051_; 
v_sz_boxed_2049_ = lean_unbox_usize(v_sz_2041_);
lean_dec(v_sz_2041_);
v_i_boxed_2050_ = lean_unbox_usize(v_i_2042_);
lean_dec(v_i_2042_);
v_res_2051_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8(v___x_2037_, v_a_2038_, v_a_2039_, v_as_2040_, v_sz_boxed_2049_, v_i_boxed_2050_, v_b_2043_, v___y_2044_, v___y_2045_, v___y_2046_, v___y_2047_);
lean_dec(v___y_2047_);
lean_dec_ref(v___y_2046_);
lean_dec(v___y_2045_);
lean_dec_ref(v___y_2044_);
lean_dec_ref(v_as_2040_);
lean_dec_ref(v_a_2038_);
lean_dec_ref(v___x_2037_);
return v_res_2051_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__4_spec__4(lean_object* v_a_2052_, lean_object* v_as_2053_, size_t v_i_2054_, size_t v_stop_2055_){
_start:
{
uint8_t v___x_2056_; 
v___x_2056_ = lean_usize_dec_eq(v_i_2054_, v_stop_2055_);
if (v___x_2056_ == 0)
{
lean_object* v___x_2057_; uint8_t v___x_2058_; 
v___x_2057_ = lean_array_uget_borrowed(v_as_2053_, v_i_2054_);
v___x_2058_ = lean_nat_dec_eq(v_a_2052_, v___x_2057_);
if (v___x_2058_ == 0)
{
size_t v___x_2059_; size_t v___x_2060_; 
v___x_2059_ = ((size_t)1ULL);
v___x_2060_ = lean_usize_add(v_i_2054_, v___x_2059_);
v_i_2054_ = v___x_2060_;
goto _start;
}
else
{
return v___x_2058_;
}
}
else
{
uint8_t v___x_2062_; 
v___x_2062_ = 0;
return v___x_2062_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__4_spec__4___boxed(lean_object* v_a_2063_, lean_object* v_as_2064_, lean_object* v_i_2065_, lean_object* v_stop_2066_){
_start:
{
size_t v_i_boxed_2067_; size_t v_stop_boxed_2068_; uint8_t v_res_2069_; lean_object* v_r_2070_; 
v_i_boxed_2067_ = lean_unbox_usize(v_i_2065_);
lean_dec(v_i_2065_);
v_stop_boxed_2068_ = lean_unbox_usize(v_stop_2066_);
lean_dec(v_stop_2066_);
v_res_2069_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__4_spec__4(v_a_2063_, v_as_2064_, v_i_boxed_2067_, v_stop_boxed_2068_);
lean_dec_ref(v_as_2064_);
lean_dec(v_a_2063_);
v_r_2070_ = lean_box(v_res_2069_);
return v_r_2070_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__4(lean_object* v_as_2071_, lean_object* v_a_2072_){
_start:
{
lean_object* v___x_2073_; lean_object* v___x_2074_; uint8_t v___x_2075_; 
v___x_2073_ = lean_unsigned_to_nat(0u);
v___x_2074_ = lean_array_get_size(v_as_2071_);
v___x_2075_ = lean_nat_dec_lt(v___x_2073_, v___x_2074_);
if (v___x_2075_ == 0)
{
return v___x_2075_;
}
else
{
size_t v___x_2076_; size_t v___x_2077_; uint8_t v___x_2078_; 
v___x_2076_ = ((size_t)0ULL);
v___x_2077_ = lean_usize_of_nat(v___x_2074_);
v___x_2078_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__4_spec__4(v_a_2072_, v_as_2071_, v___x_2076_, v___x_2077_);
return v___x_2078_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__4___boxed(lean_object* v_as_2079_, lean_object* v_a_2080_){
_start:
{
uint8_t v_res_2081_; lean_object* v_r_2082_; 
v_res_2081_ = l_Array_contains___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__4(v_as_2079_, v_a_2080_);
lean_dec(v_a_2080_);
lean_dec_ref(v_as_2079_);
v_r_2082_ = lean_box(v_res_2081_);
return v_r_2082_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__3(void){
_start:
{
lean_object* v___x_2089_; lean_object* v___x_2090_; lean_object* v___x_2091_; 
v___x_2089_ = lean_box(0);
v___x_2090_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__2));
v___x_2091_ = l_Lean_Expr_const___override(v___x_2090_, v___x_2089_);
return v___x_2091_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5(lean_object* v_a_2092_, lean_object* v___x_2093_, lean_object* v_as_2094_, size_t v_sz_2095_, size_t v_i_2096_, lean_object* v_b_2097_, lean_object* v___y_2098_, lean_object* v___y_2099_, lean_object* v___y_2100_, lean_object* v___y_2101_){
_start:
{
lean_object* v_a_2104_; uint8_t v___x_2108_; 
v___x_2108_ = lean_usize_dec_lt(v_i_2096_, v_sz_2095_);
if (v___x_2108_ == 0)
{
lean_object* v___x_2109_; 
v___x_2109_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2109_, 0, v_b_2097_);
return v___x_2109_;
}
else
{
lean_object* v_snd_2110_; lean_object* v_fst_2111_; lean_object* v___x_2113_; uint8_t v_isShared_2114_; uint8_t v_isSharedCheck_2210_; 
v_snd_2110_ = lean_ctor_get(v_b_2097_, 1);
v_fst_2111_ = lean_ctor_get(v_b_2097_, 0);
v_isSharedCheck_2210_ = !lean_is_exclusive(v_b_2097_);
if (v_isSharedCheck_2210_ == 0)
{
v___x_2113_ = v_b_2097_;
v_isShared_2114_ = v_isSharedCheck_2210_;
goto v_resetjp_2112_;
}
else
{
lean_inc(v_snd_2110_);
lean_inc(v_fst_2111_);
lean_dec(v_b_2097_);
v___x_2113_ = lean_box(0);
v_isShared_2114_ = v_isSharedCheck_2210_;
goto v_resetjp_2112_;
}
v_resetjp_2112_:
{
lean_object* v_fst_2115_; lean_object* v_snd_2116_; lean_object* v___x_2118_; uint8_t v_isShared_2119_; uint8_t v_isSharedCheck_2209_; 
v_fst_2115_ = lean_ctor_get(v_snd_2110_, 0);
v_snd_2116_ = lean_ctor_get(v_snd_2110_, 1);
v_isSharedCheck_2209_ = !lean_is_exclusive(v_snd_2110_);
if (v_isSharedCheck_2209_ == 0)
{
v___x_2118_ = v_snd_2110_;
v_isShared_2119_ = v_isSharedCheck_2209_;
goto v_resetjp_2117_;
}
else
{
lean_inc(v_snd_2116_);
lean_inc(v_fst_2115_);
lean_dec(v_snd_2110_);
v___x_2118_ = lean_box(0);
v_isShared_2119_ = v_isSharedCheck_2209_;
goto v_resetjp_2117_;
}
v_resetjp_2117_:
{
lean_object* v_next_2128_; 
v_next_2128_ = lean_ctor_get(v_snd_2116_, 0);
lean_inc(v_next_2128_);
if (lean_obj_tag(v_next_2128_) == 0)
{
goto v___jp_2120_;
}
else
{
lean_object* v_upperBound_2129_; lean_object* v_val_2130_; lean_object* v___x_2132_; uint8_t v_isShared_2133_; uint8_t v_isSharedCheck_2208_; 
v_upperBound_2129_ = lean_ctor_get(v_snd_2116_, 1);
v_val_2130_ = lean_ctor_get(v_next_2128_, 0);
v_isSharedCheck_2208_ = !lean_is_exclusive(v_next_2128_);
if (v_isSharedCheck_2208_ == 0)
{
v___x_2132_ = v_next_2128_;
v_isShared_2133_ = v_isSharedCheck_2208_;
goto v_resetjp_2131_;
}
else
{
lean_inc(v_val_2130_);
lean_dec(v_next_2128_);
v___x_2132_ = lean_box(0);
v_isShared_2133_ = v_isSharedCheck_2208_;
goto v_resetjp_2131_;
}
v_resetjp_2131_:
{
uint8_t v___x_2134_; 
v___x_2134_ = lean_nat_dec_lt(v_val_2130_, v_upperBound_2129_);
if (v___x_2134_ == 0)
{
lean_del_object(v___x_2132_);
lean_dec(v_val_2130_);
goto v___jp_2120_;
}
else
{
lean_object* v___x_2136_; uint8_t v_isShared_2137_; uint8_t v_isSharedCheck_2205_; 
lean_inc(v_upperBound_2129_);
lean_del_object(v___x_2118_);
lean_del_object(v___x_2113_);
v_isSharedCheck_2205_ = !lean_is_exclusive(v_snd_2116_);
if (v_isSharedCheck_2205_ == 0)
{
lean_object* v_unused_2206_; lean_object* v_unused_2207_; 
v_unused_2206_ = lean_ctor_get(v_snd_2116_, 1);
lean_dec(v_unused_2206_);
v_unused_2207_ = lean_ctor_get(v_snd_2116_, 0);
lean_dec(v_unused_2207_);
v___x_2136_ = v_snd_2116_;
v_isShared_2137_ = v_isSharedCheck_2205_;
goto v_resetjp_2135_;
}
else
{
lean_dec(v_snd_2116_);
v___x_2136_ = lean_box(0);
v_isShared_2137_ = v_isSharedCheck_2205_;
goto v_resetjp_2135_;
}
v_resetjp_2135_:
{
lean_object* v_a_2138_; lean_object* v___x_2139_; lean_object* v___x_2140_; lean_object* v___x_2142_; 
v_a_2138_ = lean_array_uget_borrowed(v_as_2094_, v_i_2096_);
v___x_2139_ = lean_unsigned_to_nat(1u);
v___x_2140_ = lean_nat_add(v_val_2130_, v___x_2139_);
if (v_isShared_2133_ == 0)
{
lean_ctor_set(v___x_2132_, 0, v___x_2140_);
v___x_2142_ = v___x_2132_;
goto v_reusejp_2141_;
}
else
{
lean_object* v_reuseFailAlloc_2204_; 
v_reuseFailAlloc_2204_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2204_, 0, v___x_2140_);
v___x_2142_ = v_reuseFailAlloc_2204_;
goto v_reusejp_2141_;
}
v_reusejp_2141_:
{
lean_object* v___x_2144_; 
if (v_isShared_2137_ == 0)
{
lean_ctor_set(v___x_2136_, 0, v___x_2142_);
v___x_2144_ = v___x_2136_;
goto v_reusejp_2143_;
}
else
{
lean_object* v_reuseFailAlloc_2203_; 
v_reuseFailAlloc_2203_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2203_, 0, v___x_2142_);
lean_ctor_set(v_reuseFailAlloc_2203_, 1, v_upperBound_2129_);
v___x_2144_ = v_reuseFailAlloc_2203_;
goto v_reusejp_2143_;
}
v_reusejp_2143_:
{
uint8_t v___x_2145_; 
v___x_2145_ = l_Array_contains___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__4(v_a_2092_, v_val_2130_);
lean_dec(v_val_2130_);
if (v___x_2145_ == 0)
{
lean_object* v___x_2146_; lean_object* v___x_2147_; lean_object* v___x_2148_; 
lean_inc(v_a_2138_);
v___x_2146_ = lean_array_push(v_fst_2111_, v_a_2138_);
v___x_2147_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2147_, 0, v_fst_2115_);
lean_ctor_set(v___x_2147_, 1, v___x_2144_);
v___x_2148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2148_, 0, v___x_2146_);
lean_ctor_set(v___x_2148_, 1, v___x_2147_);
v_a_2104_ = v___x_2148_;
goto v___jp_2103_;
}
else
{
lean_object* v_fvarId_2149_; lean_object* v_binderName_2150_; lean_object* v_type_2151_; uint8_t v___x_2152_; lean_object* v___x_2153_; uint8_t v___x_2154_; lean_object* v___x_2155_; lean_object* v___x_2156_; lean_object* v___x_2157_; lean_object* v___x_2158_; 
v_fvarId_2149_ = lean_ctor_get(v_a_2138_, 0);
v_binderName_2150_ = lean_ctor_get(v_a_2138_, 1);
v_type_2151_ = lean_ctor_get(v_a_2138_, 2);
v___x_2152_ = 0;
v___x_2153_ = lean_unsigned_to_nat(0u);
v___x_2154_ = lean_nat_dec_eq(v___x_2093_, v___x_2153_);
v___x_2155_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__1));
v___x_2156_ = lean_box(0);
v___x_2157_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___closed__3);
lean_inc(v_binderName_2150_);
v___x_2158_ = l_Lean_Compiler_LCNF_mkParam(v___x_2152_, v_binderName_2150_, v___x_2157_, v___x_2154_, v___y_2098_, v___y_2099_, v___y_2100_, v___y_2101_);
if (lean_obj_tag(v___x_2158_) == 0)
{
lean_object* v_a_2159_; lean_object* v___x_2160_; lean_object* v___x_2161_; lean_object* v_lctx_2162_; lean_object* v_nextIdx_2163_; lean_object* v___x_2165_; uint8_t v_isShared_2166_; uint8_t v_isSharedCheck_2194_; 
v_a_2159_ = lean_ctor_get(v___x_2158_, 0);
lean_inc_n(v_a_2159_, 2);
lean_dec_ref_known(v___x_2158_, 1);
v___x_2160_ = lean_array_push(v_fst_2111_, v_a_2159_);
v___x_2161_ = lean_st_ref_take(v___y_2099_);
v_lctx_2162_ = lean_ctor_get(v___x_2161_, 0);
v_nextIdx_2163_ = lean_ctor_get(v___x_2161_, 1);
v_isSharedCheck_2194_ = !lean_is_exclusive(v___x_2161_);
if (v_isSharedCheck_2194_ == 0)
{
v___x_2165_ = v___x_2161_;
v_isShared_2166_ = v_isSharedCheck_2194_;
goto v_resetjp_2164_;
}
else
{
lean_inc(v_nextIdx_2163_);
lean_inc(v_lctx_2162_);
lean_dec(v___x_2161_);
v___x_2165_ = lean_box(0);
v_isShared_2166_ = v_isSharedCheck_2194_;
goto v_resetjp_2164_;
}
v_resetjp_2164_:
{
lean_object* v___x_2167_; lean_object* v___x_2169_; 
v___x_2167_ = l_Lean_Compiler_LCNF_LCtx_eraseParam(v___x_2152_, v_lctx_2162_, v_a_2138_);
if (v_isShared_2166_ == 0)
{
lean_ctor_set(v___x_2165_, 0, v___x_2167_);
v___x_2169_ = v___x_2165_;
goto v_reusejp_2168_;
}
else
{
lean_object* v_reuseFailAlloc_2193_; 
v_reuseFailAlloc_2193_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2193_, 0, v___x_2167_);
lean_ctor_set(v_reuseFailAlloc_2193_, 1, v_nextIdx_2163_);
v___x_2169_ = v_reuseFailAlloc_2193_;
goto v_reusejp_2168_;
}
v_reusejp_2168_:
{
lean_object* v___x_2170_; lean_object* v_fvarId_2171_; lean_object* v___x_2172_; lean_object* v___x_2173_; lean_object* v___x_2174_; lean_object* v___x_2175_; lean_object* v___x_2176_; lean_object* v___x_2177_; lean_object* v_lctx_2178_; lean_object* v_nextIdx_2179_; lean_object* v___x_2181_; uint8_t v_isShared_2182_; uint8_t v_isSharedCheck_2192_; 
v___x_2170_ = lean_st_ref_put(v___y_2099_, v___x_2169_);
v_fvarId_2171_ = lean_ctor_get(v_a_2159_, 0);
lean_inc(v_fvarId_2171_);
lean_dec(v_a_2159_);
v___x_2172_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2172_, 0, v_fvarId_2171_);
v___x_2173_ = lean_mk_empty_array_with_capacity(v___x_2139_);
v___x_2174_ = lean_array_push(v___x_2173_, v___x_2172_);
v___x_2175_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_2175_, 0, v___x_2155_);
lean_ctor_set(v___x_2175_, 1, v___x_2156_);
lean_ctor_set(v___x_2175_, 2, v___x_2174_);
lean_inc_ref(v_type_2151_);
lean_inc(v_binderName_2150_);
lean_inc(v_fvarId_2149_);
v___x_2176_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_2176_, 0, v_fvarId_2149_);
lean_ctor_set(v___x_2176_, 1, v_binderName_2150_);
lean_ctor_set(v___x_2176_, 2, v_type_2151_);
lean_ctor_set(v___x_2176_, 3, v___x_2175_);
v___x_2177_ = lean_st_ref_take(v___y_2099_);
v_lctx_2178_ = lean_ctor_get(v___x_2177_, 0);
v_nextIdx_2179_ = lean_ctor_get(v___x_2177_, 1);
v_isSharedCheck_2192_ = !lean_is_exclusive(v___x_2177_);
if (v_isSharedCheck_2192_ == 0)
{
v___x_2181_ = v___x_2177_;
v_isShared_2182_ = v_isSharedCheck_2192_;
goto v_resetjp_2180_;
}
else
{
lean_inc(v_nextIdx_2179_);
lean_inc(v_lctx_2178_);
lean_dec(v___x_2177_);
v___x_2181_ = lean_box(0);
v_isShared_2182_ = v_isSharedCheck_2192_;
goto v_resetjp_2180_;
}
v_resetjp_2180_:
{
lean_object* v___x_2183_; lean_object* v___x_2185_; 
lean_inc_ref(v___x_2176_);
v___x_2183_ = l_Lean_Compiler_LCNF_LCtx_addLetDecl(v___x_2152_, v_lctx_2178_, v___x_2176_);
if (v_isShared_2182_ == 0)
{
lean_ctor_set(v___x_2181_, 0, v___x_2183_);
v___x_2185_ = v___x_2181_;
goto v_reusejp_2184_;
}
else
{
lean_object* v_reuseFailAlloc_2191_; 
v_reuseFailAlloc_2191_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2191_, 0, v___x_2183_);
lean_ctor_set(v_reuseFailAlloc_2191_, 1, v_nextIdx_2179_);
v___x_2185_ = v_reuseFailAlloc_2191_;
goto v_reusejp_2184_;
}
v_reusejp_2184_:
{
lean_object* v___x_2186_; lean_object* v___x_2187_; lean_object* v___x_2188_; lean_object* v___x_2189_; lean_object* v___x_2190_; 
v___x_2186_ = lean_st_ref_put(v___y_2099_, v___x_2185_);
v___x_2187_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2187_, 0, v___x_2176_);
v___x_2188_ = lean_array_push(v_fst_2115_, v___x_2187_);
v___x_2189_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2189_, 0, v___x_2188_);
lean_ctor_set(v___x_2189_, 1, v___x_2144_);
v___x_2190_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2190_, 0, v___x_2160_);
lean_ctor_set(v___x_2190_, 1, v___x_2189_);
v_a_2104_ = v___x_2190_;
goto v___jp_2103_;
}
}
}
}
}
else
{
lean_object* v_a_2195_; lean_object* v___x_2197_; uint8_t v_isShared_2198_; uint8_t v_isSharedCheck_2202_; 
lean_dec_ref(v___x_2144_);
lean_dec(v_fst_2115_);
lean_dec(v_fst_2111_);
v_a_2195_ = lean_ctor_get(v___x_2158_, 0);
v_isSharedCheck_2202_ = !lean_is_exclusive(v___x_2158_);
if (v_isSharedCheck_2202_ == 0)
{
v___x_2197_ = v___x_2158_;
v_isShared_2198_ = v_isSharedCheck_2202_;
goto v_resetjp_2196_;
}
else
{
lean_inc(v_a_2195_);
lean_dec(v___x_2158_);
v___x_2197_ = lean_box(0);
v_isShared_2198_ = v_isSharedCheck_2202_;
goto v_resetjp_2196_;
}
v_resetjp_2196_:
{
lean_object* v___x_2200_; 
if (v_isShared_2198_ == 0)
{
v___x_2200_ = v___x_2197_;
goto v_reusejp_2199_;
}
else
{
lean_object* v_reuseFailAlloc_2201_; 
v_reuseFailAlloc_2201_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2201_, 0, v_a_2195_);
v___x_2200_ = v_reuseFailAlloc_2201_;
goto v_reusejp_2199_;
}
v_reusejp_2199_:
{
return v___x_2200_;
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
v___jp_2120_:
{
lean_object* v___x_2122_; 
if (v_isShared_2119_ == 0)
{
v___x_2122_ = v___x_2118_;
goto v_reusejp_2121_;
}
else
{
lean_object* v_reuseFailAlloc_2127_; 
v_reuseFailAlloc_2127_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2127_, 0, v_fst_2115_);
lean_ctor_set(v_reuseFailAlloc_2127_, 1, v_snd_2116_);
v___x_2122_ = v_reuseFailAlloc_2127_;
goto v_reusejp_2121_;
}
v_reusejp_2121_:
{
lean_object* v___x_2124_; 
if (v_isShared_2114_ == 0)
{
lean_ctor_set(v___x_2113_, 1, v___x_2122_);
v___x_2124_ = v___x_2113_;
goto v_reusejp_2123_;
}
else
{
lean_object* v_reuseFailAlloc_2126_; 
v_reuseFailAlloc_2126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2126_, 0, v_fst_2111_);
lean_ctor_set(v_reuseFailAlloc_2126_, 1, v___x_2122_);
v___x_2124_ = v_reuseFailAlloc_2126_;
goto v_reusejp_2123_;
}
v_reusejp_2123_:
{
lean_object* v___x_2125_; 
v___x_2125_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2125_, 0, v___x_2124_);
return v___x_2125_;
}
}
}
}
}
}
v___jp_2103_:
{
size_t v___x_2105_; size_t v___x_2106_; 
v___x_2105_ = ((size_t)1ULL);
v___x_2106_ = lean_usize_add(v_i_2096_, v___x_2105_);
v_i_2096_ = v___x_2106_;
v_b_2097_ = v_a_2104_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5___boxed(lean_object* v_a_2211_, lean_object* v___x_2212_, lean_object* v_as_2213_, lean_object* v_sz_2214_, lean_object* v_i_2215_, lean_object* v_b_2216_, lean_object* v___y_2217_, lean_object* v___y_2218_, lean_object* v___y_2219_, lean_object* v___y_2220_, lean_object* v___y_2221_){
_start:
{
size_t v_sz_boxed_2222_; size_t v_i_boxed_2223_; lean_object* v_res_2224_; 
v_sz_boxed_2222_ = lean_unbox_usize(v_sz_2214_);
lean_dec(v_sz_2214_);
v_i_boxed_2223_ = lean_unbox_usize(v_i_2215_);
lean_dec(v_i_2215_);
v_res_2224_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5(v_a_2211_, v___x_2212_, v_as_2213_, v_sz_boxed_2222_, v_i_boxed_2223_, v_b_2216_, v___y_2217_, v___y_2218_, v___y_2219_, v___y_2220_);
lean_dec(v___y_2220_);
lean_dec_ref(v___y_2219_);
lean_dec(v___y_2218_);
lean_dec_ref(v___y_2217_);
lean_dec_ref(v_as_2213_);
lean_dec(v___x_2212_);
lean_dec_ref(v_a_2211_);
return v_res_2224_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__10(lean_object* v_a_2225_, lean_object* v_a_2226_){
_start:
{
if (lean_obj_tag(v_a_2225_) == 0)
{
lean_object* v___x_2227_; 
v___x_2227_ = l_List_reverse___redArg(v_a_2226_);
return v___x_2227_;
}
else
{
lean_object* v_head_2228_; lean_object* v_tail_2229_; lean_object* v___x_2231_; uint8_t v_isShared_2232_; uint8_t v_isSharedCheck_2238_; 
v_head_2228_ = lean_ctor_get(v_a_2225_, 0);
v_tail_2229_ = lean_ctor_get(v_a_2225_, 1);
v_isSharedCheck_2238_ = !lean_is_exclusive(v_a_2225_);
if (v_isSharedCheck_2238_ == 0)
{
v___x_2231_ = v_a_2225_;
v_isShared_2232_ = v_isSharedCheck_2238_;
goto v_resetjp_2230_;
}
else
{
lean_inc(v_tail_2229_);
lean_inc(v_head_2228_);
lean_dec(v_a_2225_);
v___x_2231_ = lean_box(0);
v_isShared_2232_ = v_isSharedCheck_2238_;
goto v_resetjp_2230_;
}
v_resetjp_2230_:
{
lean_object* v___x_2233_; lean_object* v___x_2235_; 
v___x_2233_ = l_Lean_MessageData_ofName(v_head_2228_);
if (v_isShared_2232_ == 0)
{
lean_ctor_set(v___x_2231_, 1, v_a_2226_);
lean_ctor_set(v___x_2231_, 0, v___x_2233_);
v___x_2235_ = v___x_2231_;
goto v_reusejp_2234_;
}
else
{
lean_object* v_reuseFailAlloc_2237_; 
v_reuseFailAlloc_2237_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2237_, 0, v___x_2233_);
lean_ctor_set(v_reuseFailAlloc_2237_, 1, v_a_2226_);
v___x_2235_ = v_reuseFailAlloc_2237_;
goto v_reusejp_2234_;
}
v_reusejp_2234_:
{
v_a_2225_ = v_tail_2229_;
v_a_2226_ = v___x_2235_;
goto _start;
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__17(lean_object* v___x_2239_, uint8_t v___x_2240_, lean_object* v___x_2241_, lean_object* v_as_2242_, size_t v_i_2243_, size_t v_stop_2244_){
_start:
{
uint8_t v___x_2245_; 
v___x_2245_ = lean_usize_dec_eq(v_i_2243_, v_stop_2244_);
if (v___x_2245_ == 0)
{
lean_object* v___x_2246_; lean_object* v_fst_2247_; uint8_t v___x_2248_; uint8_t v___y_2250_; lean_object* v___x_2254_; uint8_t v___x_2255_; 
v___x_2246_ = lean_array_uget_borrowed(v_as_2242_, v_i_2243_);
v_fst_2247_ = lean_ctor_get(v___x_2246_, 0);
v___x_2248_ = 1;
v___x_2254_ = lean_array_get_size(v_fst_2247_);
v___x_2255_ = lean_nat_dec_eq(v___x_2254_, v___x_2239_);
if (v___x_2255_ == 0)
{
v___y_2250_ = v___x_2240_;
goto v___jp_2249_;
}
else
{
lean_object* v___x_2256_; uint8_t v___x_2257_; 
v___x_2256_ = lean_unsigned_to_nat(0u);
v___x_2257_ = lean_nat_dec_eq(v___x_2241_, v___x_2256_);
v___y_2250_ = v___x_2257_;
goto v___jp_2249_;
}
v___jp_2249_:
{
if (v___y_2250_ == 0)
{
size_t v___x_2251_; size_t v___x_2252_; 
v___x_2251_ = ((size_t)1ULL);
v___x_2252_ = lean_usize_add(v_i_2243_, v___x_2251_);
v_i_2243_ = v___x_2252_;
goto _start;
}
else
{
return v___x_2248_;
}
}
}
else
{
uint8_t v___x_2258_; 
v___x_2258_ = 0;
return v___x_2258_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__17___boxed(lean_object* v___x_2259_, lean_object* v___x_2260_, lean_object* v___x_2261_, lean_object* v_as_2262_, lean_object* v_i_2263_, lean_object* v_stop_2264_){
_start:
{
uint8_t v___x_34949__boxed_2265_; size_t v_i_boxed_2266_; size_t v_stop_boxed_2267_; uint8_t v_res_2268_; lean_object* v_r_2269_; 
v___x_34949__boxed_2265_ = lean_unbox(v___x_2260_);
v_i_boxed_2266_ = lean_unbox_usize(v_i_2263_);
lean_dec(v_i_2263_);
v_stop_boxed_2267_ = lean_unbox_usize(v_stop_2264_);
lean_dec(v_stop_2264_);
v_res_2268_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__17(v___x_2259_, v___x_34949__boxed_2265_, v___x_2261_, v_as_2262_, v_i_boxed_2266_, v_stop_boxed_2267_);
lean_dec_ref(v_as_2262_);
lean_dec(v___x_2261_);
lean_dec(v___x_2259_);
v_r_2269_ = lean_box(v_res_2268_);
return v_r_2269_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___closed__1(void){
_start:
{
lean_object* v___x_2272_; lean_object* v___x_2273_; lean_object* v___x_2274_; 
v___x_2272_ = lean_box(0);
v___x_2273_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___closed__0));
v___x_2274_ = l_Lean_Expr_const___override(v___x_2273_, v___x_2272_);
return v___x_2274_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18(lean_object* v_decl_2275_, lean_object* v_as_2276_, size_t v_i_2277_, size_t v_stop_2278_, lean_object* v_b_2279_){
_start:
{
lean_object* v___y_2281_; uint8_t v___x_2285_; 
v___x_2285_ = lean_usize_dec_eq(v_i_2277_, v_stop_2278_);
if (v___x_2285_ == 0)
{
lean_object* v_toSignature_2286_; lean_object* v_params_2287_; lean_object* v___x_2288_; lean_object* v___x_2289_; lean_object* v___x_2290_; lean_object* v_type_2291_; lean_object* v___x_2292_; uint8_t v___x_2293_; 
v_toSignature_2286_ = lean_ctor_get(v_decl_2275_, 0);
v_params_2287_ = lean_ctor_get(v_toSignature_2286_, 3);
v___x_2288_ = lean_array_uget_borrowed(v_as_2276_, v_i_2277_);
v___x_2289_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0);
v___x_2290_ = lean_array_get_borrowed(v___x_2289_, v_params_2287_, v___x_2288_);
v_type_2291_ = lean_ctor_get(v___x_2290_, 2);
v___x_2292_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___closed__1, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___closed__1);
v___x_2293_ = lean_expr_eqv(v_type_2291_, v___x_2292_);
if (v___x_2293_ == 0)
{
v___y_2281_ = v_b_2279_;
goto v___jp_2280_;
}
else
{
lean_object* v___x_2294_; 
lean_inc(v___x_2288_);
v___x_2294_ = lean_array_push(v_b_2279_, v___x_2288_);
v___y_2281_ = v___x_2294_;
goto v___jp_2280_;
}
}
else
{
return v_b_2279_;
}
v___jp_2280_:
{
size_t v___x_2282_; size_t v___x_2283_; 
v___x_2282_ = ((size_t)1ULL);
v___x_2283_ = lean_usize_add(v_i_2277_, v___x_2282_);
v_i_2277_ = v___x_2283_;
v_b_2279_ = v___y_2281_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18___boxed(lean_object* v_decl_2295_, lean_object* v_as_2296_, lean_object* v_i_2297_, lean_object* v_stop_2298_, lean_object* v_b_2299_){
_start:
{
size_t v_i_boxed_2300_; size_t v_stop_boxed_2301_; lean_object* v_res_2302_; 
v_i_boxed_2300_ = lean_unbox_usize(v_i_2297_);
lean_dec(v_i_2297_);
v_stop_boxed_2301_ = lean_unbox_usize(v_stop_2298_);
lean_dec(v_stop_2298_);
v_res_2302_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18(v_decl_2295_, v_as_2296_, v_i_boxed_2300_, v_stop_boxed_2301_, v_b_2299_);
lean_dec_ref(v_as_2296_);
lean_dec_ref(v_decl_2295_);
return v_res_2302_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__2(lean_object* v_x_2303_, lean_object* v___x_2304_, uint8_t v___y_2305_, lean_object* v___x_2306_, lean_object* v_as_2307_, size_t v_i_2308_, size_t v_stop_2309_){
_start:
{
uint8_t v___x_2310_; 
v___x_2310_ = lean_usize_dec_eq(v_i_2308_, v_stop_2309_);
if (v___x_2310_ == 0)
{
lean_object* v___x_2311_; lean_object* v_fst_2312_; lean_object* v___x_2313_; lean_object* v___x_2314_; lean_object* v_fvarId_2315_; uint8_t v___x_2316_; uint8_t v___y_2318_; lean_object* v___x_2322_; lean_object* v___x_2323_; lean_object* v___x_2324_; uint8_t v___x_2325_; 
v___x_2311_ = lean_array_uget_borrowed(v_as_2307_, v_i_2308_);
v_fst_2312_ = lean_ctor_get(v___x_2311_, 0);
v___x_2313_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0);
v___x_2314_ = lean_array_get_borrowed(v___x_2313_, v___x_2304_, v_x_2303_);
v_fvarId_2315_ = lean_ctor_get(v___x_2314_, 0);
v___x_2316_ = 1;
v___x_2322_ = lean_box(0);
v___x_2323_ = lean_array_get_borrowed(v___x_2322_, v_fst_2312_, v_x_2303_);
lean_inc(v_fvarId_2315_);
v___x_2324_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2324_, 0, v_fvarId_2315_);
v___x_2325_ = l_Lean_Compiler_LCNF_instBEqArg_beq___redArg(v___x_2323_, v___x_2324_);
lean_dec_ref_known(v___x_2324_, 1);
if (v___x_2325_ == 0)
{
v___y_2318_ = v___y_2305_;
goto v___jp_2317_;
}
else
{
lean_object* v___x_2326_; uint8_t v___x_2327_; 
v___x_2326_ = lean_unsigned_to_nat(0u);
v___x_2327_ = lean_nat_dec_eq(v___x_2306_, v___x_2326_);
v___y_2318_ = v___x_2327_;
goto v___jp_2317_;
}
v___jp_2317_:
{
if (v___y_2318_ == 0)
{
size_t v___x_2319_; size_t v___x_2320_; 
v___x_2319_ = ((size_t)1ULL);
v___x_2320_ = lean_usize_add(v_i_2308_, v___x_2319_);
v_i_2308_ = v___x_2320_;
goto _start;
}
else
{
return v___x_2316_;
}
}
}
else
{
uint8_t v___x_2328_; 
v___x_2328_ = 0;
return v___x_2328_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__2___boxed(lean_object* v_x_2329_, lean_object* v___x_2330_, lean_object* v___y_2331_, lean_object* v___x_2332_, lean_object* v_as_2333_, lean_object* v_i_2334_, lean_object* v_stop_2335_){
_start:
{
uint8_t v___y_35027__boxed_2336_; size_t v_i_boxed_2337_; size_t v_stop_boxed_2338_; uint8_t v_res_2339_; lean_object* v_r_2340_; 
v___y_35027__boxed_2336_ = lean_unbox(v___y_2331_);
v_i_boxed_2337_ = lean_unbox_usize(v_i_2334_);
lean_dec(v_i_2334_);
v_stop_boxed_2338_ = lean_unbox_usize(v_stop_2335_);
lean_dec(v_stop_2335_);
v_res_2339_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__2(v_x_2329_, v___x_2330_, v___y_35027__boxed_2336_, v___x_2332_, v_as_2333_, v_i_boxed_2337_, v_stop_boxed_2338_);
lean_dec_ref(v_as_2333_);
lean_dec(v___x_2332_);
lean_dec_ref(v___x_2330_);
lean_dec(v_x_2329_);
v_r_2340_ = lean_box(v_res_2339_);
return v_r_2340_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__3(lean_object* v___x_2341_, uint8_t v___y_2342_, lean_object* v___x_2343_, lean_object* v___x_2344_, lean_object* v___x_2345_, lean_object* v_as_2346_, size_t v_i_2347_, size_t v_stop_2348_){
_start:
{
uint8_t v___x_2353_; 
v___x_2353_ = lean_usize_dec_eq(v_i_2347_, v_stop_2348_);
if (v___x_2353_ == 0)
{
lean_object* v___x_2354_; uint8_t v___x_2355_; 
v___x_2354_ = lean_unsigned_to_nat(0u);
v___x_2355_ = lean_nat_dec_lt(v___x_2354_, v___x_2345_);
if (v___x_2355_ == 0)
{
goto v___jp_2349_;
}
else
{
lean_object* v___x_2356_; lean_object* v___y_2358_; lean_object* v___x_2363_; uint8_t v___x_2364_; 
v___x_2356_ = lean_array_uget_borrowed(v_as_2346_, v_i_2347_);
v___x_2363_ = lean_array_get_size(v___x_2344_);
v___x_2364_ = lean_nat_dec_le(v___x_2345_, v___x_2363_);
if (v___x_2364_ == 0)
{
v___y_2358_ = v___x_2363_;
goto v___jp_2357_;
}
else
{
lean_inc(v___x_2345_);
v___y_2358_ = v___x_2345_;
goto v___jp_2357_;
}
v___jp_2357_:
{
uint8_t v___x_2359_; 
v___x_2359_ = lean_nat_dec_lt(v___x_2354_, v___y_2358_);
if (v___x_2359_ == 0)
{
lean_dec(v___y_2358_);
goto v___jp_2349_;
}
else
{
size_t v___x_2360_; size_t v___x_2361_; uint8_t v___x_2362_; 
v___x_2360_ = ((size_t)0ULL);
v___x_2361_ = lean_usize_of_nat(v___y_2358_);
lean_dec(v___y_2358_);
v___x_2362_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__2(v___x_2356_, v___x_2341_, v___y_2342_, v___x_2343_, v___x_2344_, v___x_2360_, v___x_2361_);
if (v___x_2362_ == 0)
{
goto v___jp_2349_;
}
else
{
lean_dec(v___x_2345_);
return v___x_2355_;
}
}
}
}
}
else
{
uint8_t v___x_2365_; 
lean_dec(v___x_2345_);
v___x_2365_ = 0;
return v___x_2365_;
}
v___jp_2349_:
{
size_t v___x_2350_; size_t v___x_2351_; 
v___x_2350_ = ((size_t)1ULL);
v___x_2351_ = lean_usize_add(v_i_2347_, v___x_2350_);
v_i_2347_ = v___x_2351_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__3___boxed(lean_object* v___x_2366_, lean_object* v___y_2367_, lean_object* v___x_2368_, lean_object* v___x_2369_, lean_object* v___x_2370_, lean_object* v_as_2371_, lean_object* v_i_2372_, lean_object* v_stop_2373_){
_start:
{
uint8_t v___y_35075__boxed_2374_; size_t v_i_boxed_2375_; size_t v_stop_boxed_2376_; uint8_t v_res_2377_; lean_object* v_r_2378_; 
v___y_35075__boxed_2374_ = lean_unbox(v___y_2367_);
v_i_boxed_2375_ = lean_unbox_usize(v_i_2372_);
lean_dec(v_i_2372_);
v_stop_boxed_2376_ = lean_unbox_usize(v_stop_2373_);
lean_dec(v_stop_2373_);
v_res_2377_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__3(v___x_2366_, v___y_35075__boxed_2374_, v___x_2368_, v___x_2369_, v___x_2370_, v_as_2371_, v_i_boxed_2375_, v_stop_boxed_2376_);
lean_dec_ref(v_as_2371_);
lean_dec_ref(v___x_2369_);
lean_dec(v___x_2368_);
lean_dec_ref(v___x_2366_);
v_r_2378_ = lean_box(v_res_2377_);
return v_r_2378_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__6(size_t v_sz_2379_, size_t v_i_2380_, lean_object* v_bs_2381_){
_start:
{
uint8_t v___x_2382_; 
v___x_2382_ = lean_usize_dec_lt(v_i_2380_, v_sz_2379_);
if (v___x_2382_ == 0)
{
return v_bs_2381_;
}
else
{
lean_object* v_v_2383_; lean_object* v_fvarId_2384_; lean_object* v___x_2385_; lean_object* v_bs_x27_2386_; lean_object* v___x_2387_; size_t v___x_2388_; size_t v___x_2389_; lean_object* v___x_2390_; 
v_v_2383_ = lean_array_uget_borrowed(v_bs_2381_, v_i_2380_);
v_fvarId_2384_ = lean_ctor_get(v_v_2383_, 0);
lean_inc(v_fvarId_2384_);
v___x_2385_ = lean_unsigned_to_nat(0u);
v_bs_x27_2386_ = lean_array_uset(v_bs_2381_, v_i_2380_, v___x_2385_);
v___x_2387_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2387_, 0, v_fvarId_2384_);
v___x_2388_ = ((size_t)1ULL);
v___x_2389_ = lean_usize_add(v_i_2380_, v___x_2388_);
v___x_2390_ = lean_array_uset(v_bs_x27_2386_, v_i_2380_, v___x_2387_);
v_i_2380_ = v___x_2389_;
v_bs_2381_ = v___x_2390_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__6___boxed(lean_object* v_sz_2392_, lean_object* v_i_2393_, lean_object* v_bs_2394_){
_start:
{
size_t v_sz_boxed_2395_; size_t v_i_boxed_2396_; lean_object* v_res_2397_; 
v_sz_boxed_2395_ = lean_unbox_usize(v_sz_2392_);
lean_dec(v_sz_2392_);
v_i_boxed_2396_ = lean_unbox_usize(v_i_2393_);
lean_dec(v_i_2393_);
v_res_2397_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__6(v_sz_boxed_2395_, v_i_boxed_2396_, v_bs_2394_);
return v_res_2397_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__9(lean_object* v___x_2398_, size_t v_sz_2399_, size_t v_i_2400_, lean_object* v_bs_2401_){
_start:
{
uint8_t v___x_2402_; 
v___x_2402_ = lean_usize_dec_lt(v_i_2400_, v_sz_2399_);
if (v___x_2402_ == 0)
{
return v_bs_2401_;
}
else
{
lean_object* v___x_2403_; lean_object* v_v_2404_; lean_object* v___x_2405_; lean_object* v_binderName_2406_; lean_object* v___x_2407_; lean_object* v_bs_x27_2408_; size_t v___x_2409_; size_t v___x_2410_; lean_object* v___x_2411_; 
v___x_2403_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13___closed__0);
v_v_2404_ = lean_array_uget_borrowed(v_bs_2401_, v_i_2400_);
v___x_2405_ = lean_array_get_borrowed(v___x_2403_, v___x_2398_, v_v_2404_);
v_binderName_2406_ = lean_ctor_get(v___x_2405_, 1);
v___x_2407_ = lean_unsigned_to_nat(0u);
v_bs_x27_2408_ = lean_array_uset(v_bs_2401_, v_i_2400_, v___x_2407_);
v___x_2409_ = ((size_t)1ULL);
v___x_2410_ = lean_usize_add(v_i_2400_, v___x_2409_);
lean_inc(v_binderName_2406_);
v___x_2411_ = lean_array_uset(v_bs_x27_2408_, v_i_2400_, v_binderName_2406_);
v_i_2400_ = v___x_2410_;
v_bs_2401_ = v___x_2411_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__9___boxed(lean_object* v___x_2413_, lean_object* v_sz_2414_, lean_object* v_i_2415_, lean_object* v_bs_2416_){
_start:
{
size_t v_sz_boxed_2417_; size_t v_i_boxed_2418_; lean_object* v_res_2419_; 
v_sz_boxed_2417_ = lean_unbox_usize(v_sz_2414_);
lean_dec(v_sz_2414_);
v_i_boxed_2418_ = lean_unbox_usize(v_i_2415_);
lean_dec(v_i_2415_);
v_res_2419_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__9(v___x_2413_, v_sz_boxed_2417_, v_i_boxed_2418_, v_bs_2416_);
lean_dec_ref(v___x_2413_);
return v_res_2419_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15___lam__0(uint8_t v___y_2420_, uint8_t v___x_2421_, uint8_t v_____do__lift_2422_, lean_object* v___y_2423_, lean_object* v___y_2424_, lean_object* v___y_2425_, lean_object* v___y_2426_){
_start:
{
if (v_____do__lift_2422_ == 0)
{
lean_object* v___x_2428_; lean_object* v___x_2429_; 
v___x_2428_ = lean_box(v___y_2420_);
v___x_2429_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2429_, 0, v___x_2428_);
return v___x_2429_;
}
else
{
lean_object* v___x_2430_; lean_object* v___x_2431_; 
v___x_2430_ = lean_box(v___x_2421_);
v___x_2431_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2431_, 0, v___x_2430_);
return v___x_2431_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15___lam__0___boxed(lean_object* v___y_2432_, lean_object* v___x_2433_, lean_object* v_____do__lift_2434_, lean_object* v___y_2435_, lean_object* v___y_2436_, lean_object* v___y_2437_, lean_object* v___y_2438_, lean_object* v___y_2439_){
_start:
{
uint8_t v___y_35157__boxed_2440_; uint8_t v___x_35158__boxed_2441_; uint8_t v_____do__lift_35159__boxed_2442_; lean_object* v_res_2443_; 
v___y_35157__boxed_2440_ = lean_unbox(v___y_2432_);
v___x_35158__boxed_2441_ = lean_unbox(v___x_2433_);
v_____do__lift_35159__boxed_2442_ = lean_unbox(v_____do__lift_2434_);
v_res_2443_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15___lam__0(v___y_35157__boxed_2440_, v___x_35158__boxed_2441_, v_____do__lift_35159__boxed_2442_, v___y_2435_, v___y_2436_, v___y_2437_, v___y_2438_);
lean_dec(v___y_2438_);
lean_dec_ref(v___y_2437_);
lean_dec(v___y_2436_);
lean_dec_ref(v___y_2435_);
return v_res_2443_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__14(lean_object* v_a_2444_, lean_object* v___y_2445_, uint8_t v___y_2446_, lean_object* v___x_2447_, lean_object* v_as_2448_, size_t v_i_2449_, size_t v_stop_2450_, lean_object* v___y_2451_, lean_object* v___y_2452_, lean_object* v___y_2453_, lean_object* v___y_2454_){
_start:
{
uint8_t v___x_2456_; 
v___x_2456_ = lean_usize_dec_eq(v_i_2449_, v_stop_2450_);
if (v___x_2456_ == 0)
{
lean_object* v___x_2457_; lean_object* v_fst_2458_; lean_object* v_snd_2459_; lean_object* v___x_2460_; uint8_t v___x_2461_; uint8_t v___x_2462_; uint8_t v_a_2464_; lean_object* v___x_2470_; lean_object* v___x_2471_; lean_object* v___x_2472_; 
v___x_2457_ = lean_array_uget_borrowed(v_as_2448_, v_i_2449_);
v_fst_2458_ = lean_ctor_get(v___x_2457_, 0);
v_snd_2459_ = lean_ctor_get(v___x_2457_, 1);
v___x_2460_ = lean_unsigned_to_nat(0u);
v___x_2461_ = lean_nat_dec_eq(v___x_2447_, v___x_2460_);
v___x_2462_ = 1;
v___x_2470_ = lean_box(0);
v___x_2471_ = lean_array_get_borrowed(v___x_2470_, v_fst_2458_, v_a_2444_);
lean_inc(v___x_2471_);
v___x_2472_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_isValidArg(v___y_2445_, v_snd_2459_, v___x_2471_, v___y_2451_, v___y_2452_, v___y_2453_, v___y_2454_);
if (lean_obj_tag(v___x_2472_) == 0)
{
lean_object* v_a_2473_; uint8_t v___x_2474_; 
v_a_2473_ = lean_ctor_get(v___x_2472_, 0);
lean_inc(v_a_2473_);
lean_dec_ref_known(v___x_2472_, 1);
v___x_2474_ = lean_unbox(v_a_2473_);
lean_dec(v_a_2473_);
if (v___x_2474_ == 0)
{
v_a_2464_ = v___y_2446_;
goto v___jp_2463_;
}
else
{
v_a_2464_ = v___x_2461_;
goto v___jp_2463_;
}
}
else
{
return v___x_2472_;
}
v___jp_2463_:
{
if (v_a_2464_ == 0)
{
size_t v___x_2465_; size_t v___x_2466_; 
v___x_2465_ = ((size_t)1ULL);
v___x_2466_ = lean_usize_add(v_i_2449_, v___x_2465_);
v_i_2449_ = v___x_2466_;
goto _start;
}
else
{
lean_object* v___x_2468_; lean_object* v___x_2469_; 
v___x_2468_ = lean_box(v___x_2462_);
v___x_2469_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2469_, 0, v___x_2468_);
return v___x_2469_;
}
}
}
else
{
uint8_t v___x_2475_; lean_object* v___x_2476_; lean_object* v___x_2477_; 
v___x_2475_ = 0;
v___x_2476_ = lean_box(v___x_2475_);
v___x_2477_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2477_, 0, v___x_2476_);
return v___x_2477_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__14___boxed(lean_object* v_a_2478_, lean_object* v___y_2479_, lean_object* v___y_2480_, lean_object* v___x_2481_, lean_object* v_as_2482_, lean_object* v_i_2483_, lean_object* v_stop_2484_, lean_object* v___y_2485_, lean_object* v___y_2486_, lean_object* v___y_2487_, lean_object* v___y_2488_, lean_object* v___y_2489_){
_start:
{
uint8_t v___y_35190__boxed_2490_; size_t v_i_boxed_2491_; size_t v_stop_boxed_2492_; lean_object* v_res_2493_; 
v___y_35190__boxed_2490_ = lean_unbox(v___y_2480_);
v_i_boxed_2491_ = lean_unbox_usize(v_i_2483_);
lean_dec(v_i_2483_);
v_stop_boxed_2492_ = lean_unbox_usize(v_stop_2484_);
lean_dec(v_stop_2484_);
v_res_2493_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__14(v_a_2478_, v___y_2479_, v___y_35190__boxed_2490_, v___x_2481_, v_as_2482_, v_i_boxed_2491_, v_stop_boxed_2492_, v___y_2485_, v___y_2486_, v___y_2487_, v___y_2488_);
lean_dec(v___y_2488_);
lean_dec_ref(v___y_2487_);
lean_dec(v___y_2486_);
lean_dec_ref(v___y_2485_);
lean_dec_ref(v_as_2482_);
lean_dec(v___x_2481_);
lean_dec_ref(v___y_2479_);
lean_dec(v_a_2478_);
return v_res_2493_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15_spec__16(uint8_t v___y_2494_, lean_object* v___y_2495_, lean_object* v___x_2496_, lean_object* v___x_2497_, lean_object* v___x_2498_, lean_object* v_as_2499_, size_t v_i_2500_, size_t v_stop_2501_, lean_object* v_b_2502_, lean_object* v___y_2503_, lean_object* v___y_2504_, lean_object* v___y_2505_, lean_object* v___y_2506_){
_start:
{
lean_object* v_a_2509_; uint8_t v___x_2513_; 
v___x_2513_ = lean_usize_dec_eq(v_i_2500_, v_stop_2501_);
if (v___x_2513_ == 0)
{
lean_object* v___x_2514_; uint8_t v___x_2515_; lean_object* v___x_2516_; uint8_t v_a_2518_; lean_object* v___y_2521_; lean_object* v___y_2533_; uint8_t v___x_2549_; 
v___x_2514_ = lean_unsigned_to_nat(0u);
v___x_2515_ = lean_nat_dec_eq(v___x_2496_, v___x_2514_);
v___x_2516_ = lean_array_uget_borrowed(v_as_2499_, v_i_2500_);
v___x_2549_ = lean_nat_dec_lt(v___x_2514_, v___x_2498_);
if (v___x_2549_ == 0)
{
lean_object* v___x_2550_; 
v___x_2550_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15___lam__0(v___y_2494_, v___x_2515_, v___x_2549_, v___y_2503_, v___y_2504_, v___y_2505_, v___y_2506_);
v___y_2521_ = v___x_2550_;
goto v___jp_2520_;
}
else
{
lean_object* v___x_2551_; uint8_t v___x_2552_; 
v___x_2551_ = lean_array_get_size(v___x_2497_);
v___x_2552_ = lean_nat_dec_le(v___x_2498_, v___x_2551_);
if (v___x_2552_ == 0)
{
v___y_2533_ = v___x_2551_;
goto v___jp_2532_;
}
else
{
lean_inc(v___x_2498_);
v___y_2533_ = v___x_2498_;
goto v___jp_2532_;
}
}
v___jp_2517_:
{
if (v_a_2518_ == 0)
{
v_a_2509_ = v_b_2502_;
goto v___jp_2508_;
}
else
{
lean_object* v___x_2519_; 
lean_inc(v___x_2516_);
v___x_2519_ = lean_array_push(v_b_2502_, v___x_2516_);
v_a_2509_ = v___x_2519_;
goto v___jp_2508_;
}
}
v___jp_2520_:
{
if (lean_obj_tag(v___y_2521_) == 0)
{
lean_object* v_a_2522_; uint8_t v___x_2523_; 
v_a_2522_ = lean_ctor_get(v___y_2521_, 0);
lean_inc(v_a_2522_);
lean_dec_ref_known(v___y_2521_, 1);
v___x_2523_ = lean_unbox(v_a_2522_);
lean_dec(v_a_2522_);
v_a_2518_ = v___x_2523_;
goto v___jp_2517_;
}
else
{
lean_object* v_a_2524_; lean_object* v___x_2526_; uint8_t v_isShared_2527_; uint8_t v_isSharedCheck_2531_; 
lean_dec_ref(v_b_2502_);
lean_dec(v___x_2498_);
v_a_2524_ = lean_ctor_get(v___y_2521_, 0);
v_isSharedCheck_2531_ = !lean_is_exclusive(v___y_2521_);
if (v_isSharedCheck_2531_ == 0)
{
v___x_2526_ = v___y_2521_;
v_isShared_2527_ = v_isSharedCheck_2531_;
goto v_resetjp_2525_;
}
else
{
lean_inc(v_a_2524_);
lean_dec(v___y_2521_);
v___x_2526_ = lean_box(0);
v_isShared_2527_ = v_isSharedCheck_2531_;
goto v_resetjp_2525_;
}
v_resetjp_2525_:
{
lean_object* v___x_2529_; 
if (v_isShared_2527_ == 0)
{
v___x_2529_ = v___x_2526_;
goto v_reusejp_2528_;
}
else
{
lean_object* v_reuseFailAlloc_2530_; 
v_reuseFailAlloc_2530_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2530_, 0, v_a_2524_);
v___x_2529_ = v_reuseFailAlloc_2530_;
goto v_reusejp_2528_;
}
v_reusejp_2528_:
{
return v___x_2529_;
}
}
}
}
v___jp_2532_:
{
uint8_t v___x_2534_; 
v___x_2534_ = lean_nat_dec_lt(v___x_2514_, v___y_2533_);
if (v___x_2534_ == 0)
{
lean_dec(v___y_2533_);
v_a_2518_ = v___y_2494_;
goto v___jp_2517_;
}
else
{
size_t v___x_2535_; size_t v___x_2536_; lean_object* v___x_2537_; 
v___x_2535_ = ((size_t)0ULL);
v___x_2536_ = lean_usize_of_nat(v___y_2533_);
lean_dec(v___y_2533_);
v___x_2537_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__14(v___x_2516_, v___y_2495_, v___y_2494_, v___x_2496_, v___x_2497_, v___x_2535_, v___x_2536_, v___y_2503_, v___y_2504_, v___y_2505_, v___y_2506_);
if (lean_obj_tag(v___x_2537_) == 0)
{
lean_object* v_a_2538_; uint8_t v___x_2539_; lean_object* v___x_2540_; 
v_a_2538_ = lean_ctor_get(v___x_2537_, 0);
lean_inc(v_a_2538_);
lean_dec_ref_known(v___x_2537_, 1);
v___x_2539_ = lean_unbox(v_a_2538_);
lean_dec(v_a_2538_);
v___x_2540_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15___lam__0(v___y_2494_, v___x_2515_, v___x_2539_, v___y_2503_, v___y_2504_, v___y_2505_, v___y_2506_);
v___y_2521_ = v___x_2540_;
goto v___jp_2520_;
}
else
{
lean_object* v_a_2541_; lean_object* v___x_2543_; uint8_t v_isShared_2544_; uint8_t v_isSharedCheck_2548_; 
lean_dec_ref(v_b_2502_);
lean_dec(v___x_2498_);
v_a_2541_ = lean_ctor_get(v___x_2537_, 0);
v_isSharedCheck_2548_ = !lean_is_exclusive(v___x_2537_);
if (v_isSharedCheck_2548_ == 0)
{
v___x_2543_ = v___x_2537_;
v_isShared_2544_ = v_isSharedCheck_2548_;
goto v_resetjp_2542_;
}
else
{
lean_inc(v_a_2541_);
lean_dec(v___x_2537_);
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
}
else
{
lean_object* v___x_2553_; 
lean_dec(v___x_2498_);
v___x_2553_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2553_, 0, v_b_2502_);
return v___x_2553_;
}
v___jp_2508_:
{
size_t v___x_2510_; size_t v___x_2511_; 
v___x_2510_ = ((size_t)1ULL);
v___x_2511_ = lean_usize_add(v_i_2500_, v___x_2510_);
v_i_2500_ = v___x_2511_;
v_b_2502_ = v_a_2509_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15_spec__16___boxed(lean_object* v___y_2554_, lean_object* v___y_2555_, lean_object* v___x_2556_, lean_object* v___x_2557_, lean_object* v___x_2558_, lean_object* v_as_2559_, lean_object* v_i_2560_, lean_object* v_stop_2561_, lean_object* v_b_2562_, lean_object* v___y_2563_, lean_object* v___y_2564_, lean_object* v___y_2565_, lean_object* v___y_2566_, lean_object* v___y_2567_){
_start:
{
uint8_t v___y_35258__boxed_2568_; size_t v_i_boxed_2569_; size_t v_stop_boxed_2570_; lean_object* v_res_2571_; 
v___y_35258__boxed_2568_ = lean_unbox(v___y_2554_);
v_i_boxed_2569_ = lean_unbox_usize(v_i_2560_);
lean_dec(v_i_2560_);
v_stop_boxed_2570_ = lean_unbox_usize(v_stop_2561_);
lean_dec(v_stop_2561_);
v_res_2571_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15_spec__16(v___y_35258__boxed_2568_, v___y_2555_, v___x_2556_, v___x_2557_, v___x_2558_, v_as_2559_, v_i_boxed_2569_, v_stop_boxed_2570_, v_b_2562_, v___y_2563_, v___y_2564_, v___y_2565_, v___y_2566_);
lean_dec(v___y_2566_);
lean_dec_ref(v___y_2565_);
lean_dec(v___y_2564_);
lean_dec_ref(v___y_2563_);
lean_dec_ref(v_as_2559_);
lean_dec_ref(v___x_2557_);
lean_dec(v___x_2556_);
lean_dec_ref(v___y_2555_);
return v_res_2571_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15(lean_object* v___y_2572_, uint8_t v___y_2573_, lean_object* v___x_2574_, lean_object* v___x_2575_, lean_object* v___x_2576_, lean_object* v_as_2577_, size_t v_i_2578_, size_t v_stop_2579_, lean_object* v_b_2580_, lean_object* v___y_2581_, lean_object* v___y_2582_, lean_object* v___y_2583_, lean_object* v___y_2584_){
_start:
{
lean_object* v_a_2587_; uint8_t v___x_2591_; 
v___x_2591_ = lean_usize_dec_eq(v_i_2578_, v_stop_2579_);
if (v___x_2591_ == 0)
{
lean_object* v___x_2592_; uint8_t v___x_2593_; lean_object* v___x_2594_; uint8_t v_a_2596_; lean_object* v___y_2599_; lean_object* v___y_2611_; uint8_t v___x_2627_; 
v___x_2592_ = lean_unsigned_to_nat(0u);
v___x_2593_ = lean_nat_dec_eq(v___x_2574_, v___x_2592_);
v___x_2594_ = lean_array_uget_borrowed(v_as_2577_, v_i_2578_);
v___x_2627_ = lean_nat_dec_lt(v___x_2592_, v___x_2576_);
if (v___x_2627_ == 0)
{
lean_object* v___x_2628_; 
v___x_2628_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15___lam__0(v___y_2573_, v___x_2593_, v___x_2627_, v___y_2581_, v___y_2582_, v___y_2583_, v___y_2584_);
v___y_2599_ = v___x_2628_;
goto v___jp_2598_;
}
else
{
lean_object* v___x_2629_; uint8_t v___x_2630_; 
v___x_2629_ = lean_array_get_size(v___x_2575_);
v___x_2630_ = lean_nat_dec_le(v___x_2576_, v___x_2629_);
if (v___x_2630_ == 0)
{
v___y_2611_ = v___x_2629_;
goto v___jp_2610_;
}
else
{
lean_inc(v___x_2576_);
v___y_2611_ = v___x_2576_;
goto v___jp_2610_;
}
}
v___jp_2595_:
{
if (v_a_2596_ == 0)
{
v_a_2587_ = v_b_2580_;
goto v___jp_2586_;
}
else
{
lean_object* v___x_2597_; 
lean_inc(v___x_2594_);
v___x_2597_ = lean_array_push(v_b_2580_, v___x_2594_);
v_a_2587_ = v___x_2597_;
goto v___jp_2586_;
}
}
v___jp_2598_:
{
if (lean_obj_tag(v___y_2599_) == 0)
{
lean_object* v_a_2600_; uint8_t v___x_2601_; 
v_a_2600_ = lean_ctor_get(v___y_2599_, 0);
lean_inc(v_a_2600_);
lean_dec_ref_known(v___y_2599_, 1);
v___x_2601_ = lean_unbox(v_a_2600_);
lean_dec(v_a_2600_);
v_a_2596_ = v___x_2601_;
goto v___jp_2595_;
}
else
{
lean_object* v_a_2602_; lean_object* v___x_2604_; uint8_t v_isShared_2605_; uint8_t v_isSharedCheck_2609_; 
lean_dec_ref(v_b_2580_);
lean_dec(v___x_2576_);
v_a_2602_ = lean_ctor_get(v___y_2599_, 0);
v_isSharedCheck_2609_ = !lean_is_exclusive(v___y_2599_);
if (v_isSharedCheck_2609_ == 0)
{
v___x_2604_ = v___y_2599_;
v_isShared_2605_ = v_isSharedCheck_2609_;
goto v_resetjp_2603_;
}
else
{
lean_inc(v_a_2602_);
lean_dec(v___y_2599_);
v___x_2604_ = lean_box(0);
v_isShared_2605_ = v_isSharedCheck_2609_;
goto v_resetjp_2603_;
}
v_resetjp_2603_:
{
lean_object* v___x_2607_; 
if (v_isShared_2605_ == 0)
{
v___x_2607_ = v___x_2604_;
goto v_reusejp_2606_;
}
else
{
lean_object* v_reuseFailAlloc_2608_; 
v_reuseFailAlloc_2608_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2608_, 0, v_a_2602_);
v___x_2607_ = v_reuseFailAlloc_2608_;
goto v_reusejp_2606_;
}
v_reusejp_2606_:
{
return v___x_2607_;
}
}
}
}
v___jp_2610_:
{
uint8_t v___x_2612_; 
v___x_2612_ = lean_nat_dec_lt(v___x_2592_, v___y_2611_);
if (v___x_2612_ == 0)
{
lean_dec(v___y_2611_);
v_a_2596_ = v___y_2573_;
goto v___jp_2595_;
}
else
{
size_t v___x_2613_; size_t v___x_2614_; lean_object* v___x_2615_; 
v___x_2613_ = ((size_t)0ULL);
v___x_2614_ = lean_usize_of_nat(v___y_2611_);
lean_dec(v___y_2611_);
v___x_2615_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__14(v___x_2594_, v___y_2572_, v___y_2573_, v___x_2574_, v___x_2575_, v___x_2613_, v___x_2614_, v___y_2581_, v___y_2582_, v___y_2583_, v___y_2584_);
if (lean_obj_tag(v___x_2615_) == 0)
{
lean_object* v_a_2616_; uint8_t v___x_2617_; lean_object* v___x_2618_; 
v_a_2616_ = lean_ctor_get(v___x_2615_, 0);
lean_inc(v_a_2616_);
lean_dec_ref_known(v___x_2615_, 1);
v___x_2617_ = lean_unbox(v_a_2616_);
lean_dec(v_a_2616_);
v___x_2618_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15___lam__0(v___y_2573_, v___x_2593_, v___x_2617_, v___y_2581_, v___y_2582_, v___y_2583_, v___y_2584_);
v___y_2599_ = v___x_2618_;
goto v___jp_2598_;
}
else
{
lean_object* v_a_2619_; lean_object* v___x_2621_; uint8_t v_isShared_2622_; uint8_t v_isSharedCheck_2626_; 
lean_dec_ref(v_b_2580_);
lean_dec(v___x_2576_);
v_a_2619_ = lean_ctor_get(v___x_2615_, 0);
v_isSharedCheck_2626_ = !lean_is_exclusive(v___x_2615_);
if (v_isSharedCheck_2626_ == 0)
{
v___x_2621_ = v___x_2615_;
v_isShared_2622_ = v_isSharedCheck_2626_;
goto v_resetjp_2620_;
}
else
{
lean_inc(v_a_2619_);
lean_dec(v___x_2615_);
v___x_2621_ = lean_box(0);
v_isShared_2622_ = v_isSharedCheck_2626_;
goto v_resetjp_2620_;
}
v_resetjp_2620_:
{
lean_object* v___x_2624_; 
if (v_isShared_2622_ == 0)
{
v___x_2624_ = v___x_2621_;
goto v_reusejp_2623_;
}
else
{
lean_object* v_reuseFailAlloc_2625_; 
v_reuseFailAlloc_2625_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2625_, 0, v_a_2619_);
v___x_2624_ = v_reuseFailAlloc_2625_;
goto v_reusejp_2623_;
}
v_reusejp_2623_:
{
return v___x_2624_;
}
}
}
}
}
}
else
{
lean_object* v___x_2631_; 
lean_dec(v___x_2576_);
v___x_2631_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2631_, 0, v_b_2580_);
return v___x_2631_;
}
v___jp_2586_:
{
size_t v___x_2588_; size_t v___x_2589_; lean_object* v___x_2590_; 
v___x_2588_ = ((size_t)1ULL);
v___x_2589_ = lean_usize_add(v_i_2578_, v___x_2588_);
v___x_2590_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15_spec__16(v___y_2573_, v___y_2572_, v___x_2574_, v___x_2575_, v___x_2576_, v_as_2577_, v___x_2589_, v_stop_2579_, v_a_2587_, v___y_2581_, v___y_2582_, v___y_2583_, v___y_2584_);
return v___x_2590_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15___boxed(lean_object* v___y_2632_, lean_object* v___y_2633_, lean_object* v___x_2634_, lean_object* v___x_2635_, lean_object* v___x_2636_, lean_object* v_as_2637_, lean_object* v_i_2638_, lean_object* v_stop_2639_, lean_object* v_b_2640_, lean_object* v___y_2641_, lean_object* v___y_2642_, lean_object* v___y_2643_, lean_object* v___y_2644_, lean_object* v___y_2645_){
_start:
{
uint8_t v___y_35381__boxed_2646_; size_t v_i_boxed_2647_; size_t v_stop_boxed_2648_; lean_object* v_res_2649_; 
v___y_35381__boxed_2646_ = lean_unbox(v___y_2633_);
v_i_boxed_2647_ = lean_unbox_usize(v_i_2638_);
lean_dec(v_i_2638_);
v_stop_boxed_2648_ = lean_unbox_usize(v_stop_2639_);
lean_dec(v_stop_2639_);
v_res_2649_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15(v___y_2632_, v___y_35381__boxed_2646_, v___x_2634_, v___x_2635_, v___x_2636_, v_as_2637_, v_i_boxed_2647_, v_stop_boxed_2648_, v_b_2640_, v___y_2641_, v___y_2642_, v___y_2643_, v___y_2644_);
lean_dec(v___y_2644_);
lean_dec_ref(v___y_2643_);
lean_dec(v___y_2642_);
lean_dec_ref(v___y_2641_);
lean_dec_ref(v_as_2637_);
lean_dec_ref(v___x_2635_);
lean_dec(v___x_2634_);
lean_dec_ref(v___y_2632_);
return v_res_2649_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg(lean_object* v_upperBound_2652_, uint8_t v___y_2653_, lean_object* v___x_2654_, lean_object* v___x_2655_, lean_object* v___x_2656_, lean_object* v___x_2657_, lean_object* v_a_2658_, lean_object* v_b_2659_, lean_object* v___y_2660_, lean_object* v___y_2661_, lean_object* v___y_2662_, lean_object* v___y_2663_){
_start:
{
uint8_t v___x_2665_; 
v___x_2665_ = lean_nat_dec_lt(v_a_2658_, v_upperBound_2652_);
if (v___x_2665_ == 0)
{
lean_object* v___x_2666_; 
lean_dec(v_a_2658_);
lean_dec(v___x_2656_);
v___x_2666_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2666_, 0, v_b_2659_);
return v___x_2666_;
}
else
{
lean_object* v___x_2667_; lean_object* v___x_2668_; lean_object* v___x_2669_; lean_object* v_a_2671_; lean_object* v___y_2679_; uint8_t v___x_2686_; 
v___x_2667_ = l_Lean_instEmptyCollectionFVarIdHashSet;
v___x_2668_ = lean_unsigned_to_nat(0u);
v___x_2669_ = lean_array_get_size(v_b_2659_);
v___x_2686_ = lean_nat_dec_lt(v___x_2668_, v___x_2669_);
if (v___x_2686_ == 0)
{
v___y_2679_ = v___x_2667_;
goto v___jp_2678_;
}
else
{
size_t v___x_2687_; size_t v___x_2688_; lean_object* v___x_2689_; 
v___x_2687_ = ((size_t)0ULL);
v___x_2688_ = lean_usize_of_nat(v___x_2669_);
v___x_2689_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13(v___x_2657_, v_b_2659_, v___x_2687_, v___x_2688_, v___x_2667_);
v___y_2679_ = v___x_2689_;
goto v___jp_2678_;
}
v___jp_2670_:
{
lean_object* v___x_2672_; uint8_t v___x_2673_; 
v___x_2672_ = lean_array_get_size(v_a_2671_);
v___x_2673_ = lean_nat_dec_eq(v___x_2672_, v___x_2669_);
if (v___x_2673_ == 0)
{
lean_object* v___x_2674_; lean_object* v___x_2675_; 
lean_dec_ref(v_b_2659_);
v___x_2674_ = lean_unsigned_to_nat(1u);
v___x_2675_ = lean_nat_add(v_a_2658_, v___x_2674_);
lean_dec(v_a_2658_);
v_a_2658_ = v___x_2675_;
v_b_2659_ = v_a_2671_;
goto _start;
}
else
{
lean_object* v___x_2677_; 
lean_dec_ref(v_a_2671_);
lean_dec(v_a_2658_);
lean_dec(v___x_2656_);
v___x_2677_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2677_, 0, v_b_2659_);
return v___x_2677_;
}
}
v___jp_2678_:
{
lean_object* v___x_2680_; uint8_t v___x_2681_; 
v___x_2680_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg___closed__0));
v___x_2681_ = lean_nat_dec_lt(v___x_2668_, v___x_2669_);
if (v___x_2681_ == 0)
{
lean_dec_ref(v___y_2679_);
v_a_2671_ = v___x_2680_;
goto v___jp_2670_;
}
else
{
size_t v___x_2682_; size_t v___x_2683_; lean_object* v___x_2684_; 
v___x_2682_ = ((size_t)0ULL);
v___x_2683_ = lean_usize_of_nat(v___x_2669_);
lean_inc(v___x_2656_);
v___x_2684_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__15(v___y_2679_, v___y_2653_, v___x_2654_, v___x_2655_, v___x_2656_, v_b_2659_, v___x_2682_, v___x_2683_, v___x_2680_, v___y_2660_, v___y_2661_, v___y_2662_, v___y_2663_);
lean_dec_ref(v___y_2679_);
if (lean_obj_tag(v___x_2684_) == 0)
{
lean_object* v_a_2685_; 
v_a_2685_ = lean_ctor_get(v___x_2684_, 0);
lean_inc(v_a_2685_);
lean_dec_ref_known(v___x_2684_, 1);
v_a_2671_ = v_a_2685_;
goto v___jp_2670_;
}
else
{
lean_dec_ref(v_b_2659_);
lean_dec(v_a_2658_);
lean_dec(v___x_2656_);
return v___x_2684_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg___boxed(lean_object* v_upperBound_2690_, lean_object* v___y_2691_, lean_object* v___x_2692_, lean_object* v___x_2693_, lean_object* v___x_2694_, lean_object* v___x_2695_, lean_object* v_a_2696_, lean_object* v_b_2697_, lean_object* v___y_2698_, lean_object* v___y_2699_, lean_object* v___y_2700_, lean_object* v___y_2701_, lean_object* v___y_2702_){
_start:
{
uint8_t v___y_35507__boxed_2703_; lean_object* v_res_2704_; 
v___y_35507__boxed_2703_ = lean_unbox(v___y_2691_);
v_res_2704_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg(v_upperBound_2690_, v___y_35507__boxed_2703_, v___x_2692_, v___x_2693_, v___x_2694_, v___x_2695_, v_a_2696_, v_b_2697_, v___y_2698_, v___y_2699_, v___y_2700_, v___y_2701_);
lean_dec(v___y_2701_);
lean_dec_ref(v___y_2700_);
lean_dec(v___y_2699_);
lean_dec_ref(v___y_2698_);
lean_dec_ref(v___x_2695_);
lean_dec_ref(v___x_2693_);
lean_dec(v___x_2692_);
lean_dec(v_upperBound_2690_);
return v_res_2704_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__0(lean_object* v___x_2705_, uint8_t v___x_2706_, lean_object* v_x_2707_){
_start:
{
if (lean_obj_tag(v_x_2707_) == 0)
{
uint8_t v___x_2708_; 
lean_dec_ref(v___x_2705_);
v___x_2708_ = 1;
return v___x_2708_;
}
else
{
lean_object* v_head_2709_; lean_object* v_tail_2710_; uint8_t v___x_2711_; 
v_head_2709_ = lean_ctor_get(v_x_2707_, 0);
lean_inc(v_head_2709_);
v_tail_2710_ = lean_ctor_get(v_x_2707_, 1);
lean_inc(v_tail_2710_);
lean_dec_ref_known(v_x_2707_, 2);
lean_inc_ref(v___x_2705_);
v___x_2711_ = l_Lean_Environment_contains(v___x_2705_, v_head_2709_, v___x_2706_);
if (v___x_2711_ == 0)
{
lean_dec(v_tail_2710_);
lean_dec_ref(v___x_2705_);
return v___x_2711_;
}
else
{
v_x_2707_ = v_tail_2710_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__0___boxed(lean_object* v___x_2713_, lean_object* v___x_2714_, lean_object* v_x_2715_){
_start:
{
uint8_t v___x_35593__boxed_2716_; uint8_t v_res_2717_; lean_object* v_r_2718_; 
v___x_35593__boxed_2716_ = lean_unbox(v___x_2714_);
v_res_2717_ = l_List_all___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__0(v___x_2713_, v___x_35593__boxed_2716_, v_x_2715_);
v_r_2718_ = lean_box(v_res_2717_);
return v_r_2718_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__15(void){
_start:
{
lean_object* v___x_2749_; lean_object* v___x_2750_; lean_object* v___x_2751_; 
v___x_2749_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__12));
v___x_2750_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__14));
v___x_2751_ = l_Lean_Name_append(v___x_2750_, v___x_2749_);
return v___x_2751_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__17(void){
_start:
{
lean_object* v___x_2753_; lean_object* v___x_2754_; 
v___x_2753_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__16));
v___x_2754_ = l_Lean_stringToMessageData(v___x_2753_);
return v___x_2754_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__19(void){
_start:
{
lean_object* v___x_2756_; lean_object* v___x_2757_; lean_object* v___x_2758_; lean_object* v___x_2759_; lean_object* v___x_2760_; lean_object* v___x_2761_; 
v___x_2756_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__2));
v___x_2757_ = lean_unsigned_to_nat(37u);
v___x_2758_ = lean_unsigned_to_nat(243u);
v___x_2759_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__18));
v___x_2760_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_NarrowLoopCounters_rewrite_spec__1___closed__0));
v___x_2761_ = l_mkPanicMessageWithDecl(v___x_2760_, v___x_2759_, v___x_2758_, v___x_2757_, v___x_2756_);
return v___x_2761_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__21(void){
_start:
{
lean_object* v___x_2764_; lean_object* v___x_2765_; lean_object* v___x_2766_; 
v___x_2764_ = lean_box(0);
v___x_2765_ = lean_unsigned_to_nat(16u);
v___x_2766_ = lean_mk_array(v___x_2765_, v___x_2764_);
return v___x_2766_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__22(void){
_start:
{
lean_object* v___x_2767_; lean_object* v___x_2768_; lean_object* v___x_2769_; 
v___x_2767_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__21, &l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__21_once, _init_l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__21);
v___x_2768_ = lean_unsigned_to_nat(0u);
v___x_2769_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2769_, 0, v___x_2768_);
lean_ctor_set(v___x_2769_, 1, v___x_2767_);
return v___x_2769_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__23(void){
_start:
{
lean_object* v___x_2770_; lean_object* v___x_2771_; lean_object* v___x_2772_; 
v___x_2770_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__22, &l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__22_once, _init_l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__22);
v___x_2771_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__20));
v___x_2772_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2772_, 0, v___x_2771_);
lean_ctor_set(v___x_2772_, 1, v___x_2770_);
return v___x_2772_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters(lean_object* v_decl_2773_, lean_object* v_a_2774_, lean_object* v_a_2775_, lean_object* v_a_2776_, lean_object* v_a_2777_){
_start:
{
lean_object* v___y_2785_; lean_object* v___y_2786_; lean_object* v_value_2797_; 
v_value_2797_ = lean_ctor_get(v_decl_2773_, 1);
lean_inc_ref(v_value_2797_);
if (lean_obj_tag(v_value_2797_) == 0)
{
lean_object* v_inlineAttr_x3f_2798_; 
v_inlineAttr_x3f_2798_ = lean_ctor_get(v_decl_2773_, 2);
if (lean_obj_tag(v_inlineAttr_x3f_2798_) == 0)
{
lean_object* v_toSignature_2799_; uint8_t v_recursive_2800_; lean_object* v_code_2801_; lean_object* v___x_2803_; uint8_t v_isShared_2804_; uint8_t v_isSharedCheck_3127_; 
v_toSignature_2799_ = lean_ctor_get(v_decl_2773_, 0);
lean_inc_ref(v_toSignature_2799_);
v_recursive_2800_ = lean_ctor_get_uint8(v_decl_2773_, sizeof(void*)*3);
v_code_2801_ = lean_ctor_get(v_value_2797_, 0);
v_isSharedCheck_3127_ = !lean_is_exclusive(v_value_2797_);
if (v_isSharedCheck_3127_ == 0)
{
v___x_2803_ = v_value_2797_;
v_isShared_2804_ = v_isSharedCheck_3127_;
goto v_resetjp_2802_;
}
else
{
lean_inc(v_code_2801_);
lean_dec(v_value_2797_);
v___x_2803_ = lean_box(0);
v_isShared_2804_ = v_isSharedCheck_3127_;
goto v_resetjp_2802_;
}
v_resetjp_2802_:
{
uint8_t v___x_2805_; lean_object* v___x_2806_; uint8_t v___x_2807_; 
v___x_2805_ = 0;
v___x_2806_ = lean_unsigned_to_nat(1024u);
v___x_2807_ = l_Lean_Compiler_LCNF_Code_sizeLe(v___x_2805_, v_code_2801_, v___x_2806_);
if (v___x_2807_ == 0)
{
lean_del_object(v___x_2803_);
lean_dec_ref(v_code_2801_);
lean_dec_ref(v_toSignature_2799_);
goto v___jp_2792_;
}
else
{
lean_object* v___x_2808_; lean_object* v___x_2809_; lean_object* v_env_2810_; lean_object* v___x_2811_; lean_object* v___x_2812_; uint8_t v___x_2813_; 
v___x_2808_ = l_Lean_instEmptyCollectionFVarIdHashSet;
v___x_2809_ = lean_st_ref_get(v_a_2777_);
v_env_2810_ = lean_ctor_get(v___x_2809_, 0);
lean_inc_ref(v_env_2810_);
lean_dec(v___x_2809_);
v___x_2811_ = lean_box(0);
v___x_2812_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__3));
v___x_2813_ = l_List_all___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__0(v_env_2810_, v___x_2807_, v___x_2812_);
if (v___x_2813_ == 0)
{
lean_object* v___x_2814_; lean_object* v___x_2815_; lean_object* v___x_2816_; lean_object* v___x_2817_; 
lean_del_object(v___x_2803_);
lean_dec_ref(v_code_2801_);
lean_dec_ref(v_toSignature_2799_);
v___x_2814_ = lean_unsigned_to_nat(1u);
v___x_2815_ = lean_mk_empty_array_with_capacity(v___x_2814_);
v___x_2816_ = lean_array_push(v___x_2815_, v_decl_2773_);
v___x_2817_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2817_, 0, v___x_2816_);
return v___x_2817_;
}
else
{
lean_object* v_name_2818_; lean_object* v_params_2819_; uint8_t v_safe_2820_; lean_object* v___x_2822_; uint8_t v_isShared_2823_; uint8_t v_isSharedCheck_3124_; 
v_name_2818_ = lean_ctor_get(v_toSignature_2799_, 0);
v_params_2819_ = lean_ctor_get(v_toSignature_2799_, 3);
v_safe_2820_ = lean_ctor_get_uint8(v_toSignature_2799_, sizeof(void*)*4);
v_isSharedCheck_3124_ = !lean_is_exclusive(v_toSignature_2799_);
if (v_isSharedCheck_3124_ == 0)
{
lean_object* v_unused_3125_; lean_object* v_unused_3126_; 
v_unused_3125_ = lean_ctor_get(v_toSignature_2799_, 2);
lean_dec(v_unused_3125_);
v_unused_3126_ = lean_ctor_get(v_toSignature_2799_, 1);
lean_dec(v_unused_3126_);
v___x_2822_ = v_toSignature_2799_;
v_isShared_2823_ = v_isSharedCheck_3124_;
goto v_resetjp_2821_;
}
else
{
lean_inc(v_params_2819_);
lean_inc(v_name_2818_);
lean_dec(v_toSignature_2799_);
v___x_2822_ = lean_box(0);
v_isShared_2823_ = v_isSharedCheck_3124_;
goto v_resetjp_2821_;
}
v_resetjp_2821_:
{
lean_object* v___x_2824_; lean_object* v___x_2825_; lean_object* v___x_2826_; lean_object* v___y_2828_; lean_object* v___y_2829_; size_t v___y_2830_; uint8_t v___y_2831_; lean_object* v___y_2832_; lean_object* v___y_2833_; lean_object* v___y_3050_; lean_object* v___y_3051_; lean_object* v___y_3052_; lean_object* v___y_3053_; uint8_t v___y_3054_; lean_object* v___y_3055_; uint8_t v___y_3056_; lean_object* v___y_3074_; lean_object* v___x_3118_; lean_object* v___x_3119_; uint8_t v___x_3120_; 
v___x_2824_ = lean_array_get_size(v_params_2819_);
v___x_2825_ = l_Array_range(v___x_2824_);
v___x_2826_ = lean_unsigned_to_nat(0u);
v___x_3118_ = lean_array_get_size(v___x_2825_);
v___x_3119_ = ((lean_object*)(l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg___closed__0));
v___x_3120_ = lean_nat_dec_lt(v___x_2826_, v___x_3118_);
if (v___x_3120_ == 0)
{
lean_dec_ref(v___x_2825_);
v___y_3074_ = v___x_3119_;
goto v___jp_3073_;
}
else
{
size_t v___x_3121_; size_t v___x_3122_; lean_object* v___x_3123_; 
v___x_3121_ = ((size_t)0ULL);
v___x_3122_ = lean_usize_of_nat(v___x_3118_);
v___x_3123_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__18(v_decl_2773_, v___x_2825_, v___x_3121_, v___x_3122_, v___x_3119_);
lean_dec_ref(v___x_2825_);
v___y_3074_ = v___x_3123_;
goto v___jp_3073_;
}
v___jp_2827_:
{
lean_object* v___x_2834_; lean_object* v___x_2835_; lean_object* v___x_2836_; 
v___x_2834_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__5));
lean_inc(v_name_2818_);
v___x_2835_ = l_Lean_Name_append(v_name_2818_, v___x_2834_);
lean_inc_ref(v_code_2801_);
v___x_2836_ = l_Lean_Compiler_LCNF_Code_inferType(v___x_2805_, v_code_2801_, v_a_2774_, v_a_2775_, v_a_2776_, v_a_2777_);
if (lean_obj_tag(v___x_2836_) == 0)
{
lean_object* v_a_2837_; lean_object* v___x_2838_; lean_object* v___x_2839_; lean_object* v___x_2840_; lean_object* v___x_2841_; 
v_a_2837_ = lean_ctor_get(v___x_2836_, 0);
lean_inc(v_a_2837_);
lean_dec_ref_known(v___x_2836_, 1);
v___x_2838_ = lean_box(0);
v___x_2839_ = lean_mk_array(v___y_2832_, v___x_2838_);
v___x_2840_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2840_, 0, v___x_2826_);
lean_ctor_set(v___x_2840_, 1, v___x_2839_);
v___x_2841_ = l_Lean_Compiler_LCNF_Decl_internalize(v___x_2805_, v_decl_2773_, v___x_2840_, v___y_2831_, v_a_2774_, v_a_2775_, v_a_2776_, v_a_2777_);
if (lean_obj_tag(v___x_2841_) == 0)
{
lean_object* v_a_2842_; lean_object* v___x_2843_; lean_object* v___x_2844_; lean_object* v___x_2845_; lean_object* v___x_2846_; lean_object* v___x_2847_; size_t v_sz_2848_; lean_object* v___x_2849_; 
v_a_2842_ = lean_ctor_get(v___x_2841_, 0);
lean_inc(v_a_2842_);
lean_dec_ref_known(v___x_2841_, 1);
v___x_2843_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8___closed__0));
v___x_2844_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__6));
v___x_2845_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2845_, 0, v___x_2844_);
lean_ctor_set(v___x_2845_, 1, v___x_2824_);
v___x_2846_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2846_, 0, v___x_2843_);
lean_ctor_set(v___x_2846_, 1, v___x_2845_);
v___x_2847_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2847_, 0, v___x_2843_);
lean_ctor_set(v___x_2847_, 1, v___x_2846_);
v_sz_2848_ = lean_array_size(v_params_2819_);
v___x_2849_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__5(v___y_2828_, v___y_2829_, v_params_2819_, v_sz_2848_, v___y_2830_, v___x_2847_, v_a_2774_, v_a_2775_, v_a_2776_, v_a_2777_);
lean_dec(v___y_2829_);
if (lean_obj_tag(v___x_2849_) == 0)
{
lean_object* v_a_2850_; lean_object* v_snd_2851_; lean_object* v_fst_2852_; lean_object* v___x_2854_; uint8_t v_isShared_2855_; uint8_t v_isSharedCheck_3024_; 
v_a_2850_ = lean_ctor_get(v___x_2849_, 0);
lean_inc(v_a_2850_);
lean_dec_ref_known(v___x_2849_, 1);
v_snd_2851_ = lean_ctor_get(v_a_2850_, 1);
v_fst_2852_ = lean_ctor_get(v_a_2850_, 0);
v_isSharedCheck_3024_ = !lean_is_exclusive(v_a_2850_);
if (v_isSharedCheck_3024_ == 0)
{
v___x_2854_ = v_a_2850_;
v_isShared_2855_ = v_isSharedCheck_3024_;
goto v_resetjp_2853_;
}
else
{
lean_inc(v_snd_2851_);
lean_inc(v_fst_2852_);
lean_dec(v_a_2850_);
v___x_2854_ = lean_box(0);
v_isShared_2855_ = v_isSharedCheck_3024_;
goto v_resetjp_2853_;
}
v_resetjp_2853_:
{
lean_object* v_fst_2856_; lean_object* v___x_2858_; uint8_t v_isShared_2859_; uint8_t v_isSharedCheck_3022_; 
v_fst_2856_ = lean_ctor_get(v_snd_2851_, 0);
v_isSharedCheck_3022_ = !lean_is_exclusive(v_snd_2851_);
if (v_isSharedCheck_3022_ == 0)
{
lean_object* v_unused_3023_; 
v_unused_3023_ = lean_ctor_get(v_snd_2851_, 1);
lean_dec(v_unused_3023_);
v___x_2858_ = v_snd_2851_;
v_isShared_2859_ = v_isSharedCheck_3022_;
goto v_resetjp_2857_;
}
else
{
lean_inc(v_fst_2856_);
lean_dec(v_snd_2851_);
v___x_2858_ = lean_box(0);
v_isShared_2859_ = v_isSharedCheck_3022_;
goto v_resetjp_2857_;
}
v_resetjp_2857_:
{
lean_object* v___x_2860_; lean_object* v___x_2861_; 
v___x_2860_ = lean_st_mk_ref(v___x_2843_);
lean_inc(v___x_2835_);
v___x_2861_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_rewrite(v_name_2818_, v___x_2835_, v___y_2828_, v___y_2833_, v_code_2801_, v___x_2808_, v___x_2860_, v_a_2774_, v_a_2775_, v_a_2776_, v_a_2777_);
lean_dec_ref(v___y_2833_);
if (lean_obj_tag(v___x_2861_) == 0)
{
lean_object* v_a_2862_; lean_object* v___x_2863_; lean_object* v___x_2864_; 
v_a_2862_ = lean_ctor_get(v___x_2861_, 0);
lean_inc(v_a_2862_);
lean_dec_ref_known(v___x_2861_, 1);
v___x_2863_ = lean_st_ref_get(v___x_2860_);
lean_dec(v___x_2860_);
lean_dec(v___x_2863_);
lean_inc(v_fst_2852_);
v___x_2864_ = l_Lean_Compiler_LCNF_mkForallParams(v___x_2805_, v_fst_2852_, v_a_2837_, v_a_2774_, v_a_2775_, v_a_2776_, v_a_2777_);
if (lean_obj_tag(v___x_2864_) == 0)
{
lean_object* v_a_2865_; lean_object* v___x_2867_; 
v_a_2865_ = lean_ctor_get(v___x_2864_, 0);
lean_inc(v_a_2865_);
lean_dec_ref_known(v___x_2864_, 1);
lean_inc(v___x_2835_);
if (v_isShared_2823_ == 0)
{
lean_ctor_set(v___x_2822_, 3, v_fst_2852_);
lean_ctor_set(v___x_2822_, 2, v_a_2865_);
lean_ctor_set(v___x_2822_, 1, v___x_2811_);
lean_ctor_set(v___x_2822_, 0, v___x_2835_);
v___x_2867_ = v___x_2822_;
goto v_reusejp_2866_;
}
else
{
lean_object* v_reuseFailAlloc_3005_; 
v_reuseFailAlloc_3005_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_reuseFailAlloc_3005_, 0, v___x_2835_);
lean_ctor_set(v_reuseFailAlloc_3005_, 1, v___x_2811_);
lean_ctor_set(v_reuseFailAlloc_3005_, 2, v_a_2865_);
lean_ctor_set(v_reuseFailAlloc_3005_, 3, v_fst_2852_);
lean_ctor_set_uint8(v_reuseFailAlloc_3005_, sizeof(void*)*4, v_safe_2820_);
v___x_2867_ = v_reuseFailAlloc_3005_;
goto v_reusejp_2866_;
}
v_reusejp_2866_:
{
lean_object* v___x_2868_; lean_object* v___x_2870_; 
v___x_2868_ = l_Lean_Compiler_LCNF_attachCodeDecls___redArg(v_fst_2856_, v_a_2862_);
lean_dec(v_fst_2856_);
if (v_isShared_2804_ == 0)
{
lean_ctor_set(v___x_2803_, 0, v___x_2868_);
v___x_2870_ = v___x_2803_;
goto v_reusejp_2869_;
}
else
{
lean_object* v_reuseFailAlloc_3004_; 
v_reuseFailAlloc_3004_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3004_, 0, v___x_2868_);
v___x_2870_ = v_reuseFailAlloc_3004_;
goto v_reusejp_2869_;
}
v_reusejp_2869_:
{
lean_object* v___x_2871_; lean_object* v___x_2872_; 
v___x_2871_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_2871_, 0, v___x_2867_);
lean_ctor_set(v___x_2871_, 1, v___x_2870_);
lean_ctor_set(v___x_2871_, 2, v_inlineAttr_x3f_2798_);
lean_ctor_set_uint8(v___x_2871_, sizeof(void*)*3, v_recursive_2800_);
lean_inc_ref(v___x_2871_);
v___x_2872_ = l_Lean_Compiler_LCNF_Decl_saveMono___redArg(v___x_2871_, v_a_2777_);
if (lean_obj_tag(v___x_2872_) == 0)
{
lean_object* v_value_2873_; 
lean_dec_ref_known(v___x_2872_, 1);
v_value_2873_ = lean_ctor_get(v_a_2842_, 1);
lean_inc_ref(v_value_2873_);
if (lean_obj_tag(v_value_2873_) == 0)
{
lean_object* v_toSignature_2874_; uint8_t v_recursive_2875_; lean_object* v_inlineAttr_x3f_2876_; lean_object* v___x_2878_; uint8_t v_isShared_2879_; uint8_t v_isSharedCheck_2992_; 
v_toSignature_2874_ = lean_ctor_get(v_a_2842_, 0);
v_recursive_2875_ = lean_ctor_get_uint8(v_a_2842_, sizeof(void*)*3);
v_inlineAttr_x3f_2876_ = lean_ctor_get(v_a_2842_, 2);
v_isSharedCheck_2992_ = !lean_is_exclusive(v_a_2842_);
if (v_isSharedCheck_2992_ == 0)
{
lean_object* v_unused_2993_; 
v_unused_2993_ = lean_ctor_get(v_a_2842_, 1);
lean_dec(v_unused_2993_);
v___x_2878_ = v_a_2842_;
v_isShared_2879_ = v_isSharedCheck_2992_;
goto v_resetjp_2877_;
}
else
{
lean_inc(v_inlineAttr_x3f_2876_);
lean_inc(v_toSignature_2874_);
lean_dec(v_a_2842_);
v___x_2878_ = lean_box(0);
v_isShared_2879_ = v_isSharedCheck_2992_;
goto v_resetjp_2877_;
}
v_resetjp_2877_:
{
lean_object* v_code_2880_; lean_object* v___x_2882_; uint8_t v_isShared_2883_; uint8_t v_isSharedCheck_2991_; 
v_code_2880_ = lean_ctor_get(v_value_2873_, 0);
v_isSharedCheck_2991_ = !lean_is_exclusive(v_value_2873_);
if (v_isSharedCheck_2991_ == 0)
{
v___x_2882_ = v_value_2873_;
v_isShared_2883_ = v_isSharedCheck_2991_;
goto v_resetjp_2881_;
}
else
{
lean_inc(v_code_2880_);
lean_dec(v_value_2873_);
v___x_2882_ = lean_box(0);
v_isShared_2883_ = v_isSharedCheck_2991_;
goto v_resetjp_2881_;
}
v_resetjp_2881_:
{
lean_object* v___x_2884_; lean_object* v___x_2885_; 
v___x_2884_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__8));
v___x_2885_ = l_Lean_Compiler_LCNF_mkAuxJpDecl(v___x_2805_, v___x_2843_, v_code_2880_, v___x_2884_, v_a_2774_, v_a_2775_, v_a_2776_, v_a_2777_);
if (lean_obj_tag(v___x_2885_) == 0)
{
lean_object* v_a_2886_; lean_object* v_params_2887_; size_t v_sz_2888_; lean_object* v___x_2889_; lean_object* v___x_2891_; 
v_a_2886_ = lean_ctor_get(v___x_2885_, 0);
lean_inc(v_a_2886_);
lean_dec_ref_known(v___x_2885_, 1);
v_params_2887_ = lean_ctor_get(v_toSignature_2874_, 3);
v_sz_2888_ = lean_array_size(v_params_2887_);
lean_inc_ref(v_params_2887_);
v___x_2889_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__6(v_sz_2888_, v___y_2830_, v_params_2887_);
if (v_isShared_2859_ == 0)
{
lean_ctor_set(v___x_2858_, 1, v___x_2843_);
lean_ctor_set(v___x_2858_, 0, v___x_2889_);
v___x_2891_ = v___x_2858_;
goto v_reusejp_2890_;
}
else
{
lean_object* v_reuseFailAlloc_2982_; 
v_reuseFailAlloc_2982_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2982_, 0, v___x_2889_);
lean_ctor_set(v_reuseFailAlloc_2982_, 1, v___x_2843_);
v___x_2891_ = v_reuseFailAlloc_2982_;
goto v_reusejp_2890_;
}
v_reusejp_2890_:
{
size_t v_sz_2892_; lean_object* v___x_2893_; 
v_sz_2892_ = lean_array_size(v___y_2828_);
v___x_2893_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7(v_params_2887_, v___y_2828_, v_sz_2892_, v___y_2830_, v___x_2891_, v_a_2774_, v_a_2775_, v_a_2776_, v_a_2777_);
if (lean_obj_tag(v___x_2893_) == 0)
{
lean_object* v_a_2894_; lean_object* v_fst_2895_; lean_object* v_snd_2896_; lean_object* v___x_2898_; uint8_t v_isShared_2899_; uint8_t v_isSharedCheck_2973_; 
v_a_2894_ = lean_ctor_get(v___x_2893_, 0);
lean_inc(v_a_2894_);
lean_dec_ref_known(v___x_2893_, 1);
v_fst_2895_ = lean_ctor_get(v_a_2894_, 0);
v_snd_2896_ = lean_ctor_get(v_a_2894_, 1);
v_isSharedCheck_2973_ = !lean_is_exclusive(v_a_2894_);
if (v_isSharedCheck_2973_ == 0)
{
v___x_2898_ = v_a_2894_;
v_isShared_2899_ = v_isSharedCheck_2973_;
goto v_resetjp_2897_;
}
else
{
lean_inc(v_snd_2896_);
lean_inc(v_fst_2895_);
lean_dec(v_a_2894_);
v___x_2898_ = lean_box(0);
v_isShared_2899_ = v_isSharedCheck_2973_;
goto v_resetjp_2897_;
}
v_resetjp_2897_:
{
lean_object* v___x_2900_; lean_object* v___x_2901_; lean_object* v___x_2902_; 
v___x_2900_ = lean_alloc_ctor(3, 3, 0);
lean_ctor_set(v___x_2900_, 0, v___x_2835_);
lean_ctor_set(v___x_2900_, 1, v___x_2811_);
lean_ctor_set(v___x_2900_, 2, v_fst_2895_);
v___x_2901_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__7___closed__3));
v___x_2902_ = l_Lean_Compiler_LCNF_mkAuxLetDecl(v___x_2805_, v___x_2900_, v___x_2901_, v_a_2774_, v_a_2775_, v_a_2776_, v_a_2777_);
if (lean_obj_tag(v___x_2902_) == 0)
{
lean_object* v_a_2903_; lean_object* v_fvarId_2904_; lean_object* v___x_2905_; lean_object* v___x_2906_; lean_object* v___x_2907_; lean_object* v___x_2908_; lean_object* v___x_2909_; size_t v_sz_2910_; lean_object* v___x_2911_; 
v_a_2903_ = lean_ctor_get(v___x_2902_, 0);
lean_inc(v_a_2903_);
lean_dec_ref_known(v___x_2902_, 1);
v_fvarId_2904_ = lean_ctor_get(v_a_2903_, 0);
lean_inc(v_fvarId_2904_);
v___x_2905_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2905_, 0, v_a_2903_);
v___x_2906_ = lean_array_push(v_snd_2896_, v___x_2905_);
v___x_2907_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_2907_, 0, v_fvarId_2904_);
v___x_2908_ = l_Lean_Compiler_LCNF_attachCodeDecls___redArg(v___x_2906_, v___x_2907_);
lean_dec_ref(v___x_2906_);
lean_inc_ref(v___y_2828_);
v___x_2909_ = l_Array_reverse___redArg(v___y_2828_);
v_sz_2910_ = lean_array_size(v___x_2909_);
v___x_2911_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__8(v_params_2887_, v_a_2886_, v_a_2837_, v___x_2909_, v_sz_2910_, v___y_2830_, v___x_2908_, v_a_2774_, v_a_2775_, v_a_2776_, v_a_2777_);
lean_dec_ref(v___x_2909_);
if (lean_obj_tag(v___x_2911_) == 0)
{
lean_object* v_a_2912_; lean_object* v___x_2914_; 
v_a_2912_ = lean_ctor_get(v___x_2911_, 0);
lean_inc(v_a_2912_);
lean_dec_ref_known(v___x_2911_, 1);
if (v_isShared_2899_ == 0)
{
lean_ctor_set_tag(v___x_2898_, 2);
lean_ctor_set(v___x_2898_, 1, v_a_2912_);
lean_ctor_set(v___x_2898_, 0, v_a_2886_);
v___x_2914_ = v___x_2898_;
goto v_reusejp_2913_;
}
else
{
lean_object* v_reuseFailAlloc_2956_; 
v_reuseFailAlloc_2956_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2956_, 0, v_a_2886_);
lean_ctor_set(v_reuseFailAlloc_2956_, 1, v_a_2912_);
v___x_2914_ = v_reuseFailAlloc_2956_;
goto v_reusejp_2913_;
}
v_reusejp_2913_:
{
lean_object* v___x_2916_; 
if (v_isShared_2883_ == 0)
{
lean_ctor_set(v___x_2882_, 0, v___x_2914_);
v___x_2916_ = v___x_2882_;
goto v_reusejp_2915_;
}
else
{
lean_object* v_reuseFailAlloc_2955_; 
v_reuseFailAlloc_2955_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2955_, 0, v___x_2914_);
v___x_2916_ = v_reuseFailAlloc_2955_;
goto v_reusejp_2915_;
}
v_reusejp_2915_:
{
lean_object* v___x_2918_; 
if (v_isShared_2879_ == 0)
{
lean_ctor_set(v___x_2878_, 1, v___x_2916_);
v___x_2918_ = v___x_2878_;
goto v_reusejp_2917_;
}
else
{
lean_object* v_reuseFailAlloc_2954_; 
v_reuseFailAlloc_2954_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2954_, 0, v_toSignature_2874_);
lean_ctor_set(v_reuseFailAlloc_2954_, 1, v___x_2916_);
lean_ctor_set(v_reuseFailAlloc_2954_, 2, v_inlineAttr_x3f_2876_);
lean_ctor_set_uint8(v_reuseFailAlloc_2954_, sizeof(void*)*3, v_recursive_2875_);
v___x_2918_ = v_reuseFailAlloc_2954_;
goto v_reusejp_2917_;
}
v_reusejp_2917_:
{
lean_object* v___x_2919_; 
lean_inc_ref(v___x_2918_);
v___x_2919_ = l_Lean_Compiler_LCNF_Decl_saveMono___redArg(v___x_2918_, v_a_2777_);
if (lean_obj_tag(v___x_2919_) == 0)
{
lean_object* v_toCold_2920_; lean_object* v_options_2921_; uint8_t v_hasTrace_2922_; 
lean_dec_ref_known(v___x_2919_, 1);
v_toCold_2920_ = lean_ctor_get(v_a_2776_, 0);
v_options_2921_ = lean_ctor_get(v_toCold_2920_, 2);
v_hasTrace_2922_ = lean_ctor_get_uint8(v_options_2921_, sizeof(void*)*1);
if (v_hasTrace_2922_ == 0)
{
lean_del_object(v___x_2854_);
lean_dec_ref(v___y_2828_);
lean_dec_ref(v_params_2819_);
lean_dec(v_name_2818_);
v___y_2785_ = v___x_2871_;
v___y_2786_ = v___x_2918_;
goto v___jp_2784_;
}
else
{
lean_object* v_inheritedTraceOptions_2923_; lean_object* v___x_2924_; lean_object* v___x_2925_; uint8_t v___x_2926_; 
v_inheritedTraceOptions_2923_ = lean_ctor_get(v_toCold_2920_, 11);
v___x_2924_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__12));
v___x_2925_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__15, &l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__15_once, _init_l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__15);
v___x_2926_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_2923_, v_options_2921_, v___x_2925_);
if (v___x_2926_ == 0)
{
lean_del_object(v___x_2854_);
lean_dec_ref(v___y_2828_);
lean_dec_ref(v_params_2819_);
lean_dec(v_name_2818_);
v___y_2785_ = v___x_2871_;
v___y_2786_ = v___x_2918_;
goto v___jp_2784_;
}
else
{
lean_object* v___x_2927_; lean_object* v___x_2928_; lean_object* v___x_2930_; 
v___x_2927_ = l_Lean_MessageData_ofName(v_name_2818_);
v___x_2928_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__17, &l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__17_once, _init_l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__17);
if (v_isShared_2855_ == 0)
{
lean_ctor_set_tag(v___x_2854_, 7);
lean_ctor_set(v___x_2854_, 1, v___x_2928_);
lean_ctor_set(v___x_2854_, 0, v___x_2927_);
v___x_2930_ = v___x_2854_;
goto v_reusejp_2929_;
}
else
{
lean_object* v_reuseFailAlloc_2945_; 
v_reuseFailAlloc_2945_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2945_, 0, v___x_2927_);
lean_ctor_set(v_reuseFailAlloc_2945_, 1, v___x_2928_);
v___x_2930_ = v_reuseFailAlloc_2945_;
goto v_reusejp_2929_;
}
v_reusejp_2929_:
{
lean_object* v___x_2931_; lean_object* v___x_2932_; lean_object* v___x_2933_; lean_object* v___x_2934_; lean_object* v___x_2935_; lean_object* v___x_2936_; 
v___x_2931_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__9(v_params_2819_, v_sz_2892_, v___y_2830_, v___y_2828_);
lean_dec_ref(v_params_2819_);
v___x_2932_ = lean_array_to_list(v___x_2931_);
v___x_2933_ = l_List_mapTR_loop___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__10(v___x_2932_, v___x_2811_);
v___x_2934_ = l_Lean_MessageData_ofList(v___x_2933_);
v___x_2935_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2935_, 0, v___x_2930_);
lean_ctor_set(v___x_2935_, 1, v___x_2934_);
v___x_2936_ = l_Lean_addTrace___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__11(v___x_2924_, v___x_2935_, v_a_2774_, v_a_2775_, v_a_2776_, v_a_2777_);
if (lean_obj_tag(v___x_2936_) == 0)
{
lean_dec_ref_known(v___x_2936_, 1);
v___y_2785_ = v___x_2871_;
v___y_2786_ = v___x_2918_;
goto v___jp_2784_;
}
else
{
lean_object* v_a_2937_; lean_object* v___x_2939_; uint8_t v_isShared_2940_; uint8_t v_isSharedCheck_2944_; 
lean_dec_ref(v___x_2918_);
lean_dec_ref_known(v___x_2871_, 3);
v_a_2937_ = lean_ctor_get(v___x_2936_, 0);
v_isSharedCheck_2944_ = !lean_is_exclusive(v___x_2936_);
if (v_isSharedCheck_2944_ == 0)
{
v___x_2939_ = v___x_2936_;
v_isShared_2940_ = v_isSharedCheck_2944_;
goto v_resetjp_2938_;
}
else
{
lean_inc(v_a_2937_);
lean_dec(v___x_2936_);
v___x_2939_ = lean_box(0);
v_isShared_2940_ = v_isSharedCheck_2944_;
goto v_resetjp_2938_;
}
v_resetjp_2938_:
{
lean_object* v___x_2942_; 
if (v_isShared_2940_ == 0)
{
v___x_2942_ = v___x_2939_;
goto v_reusejp_2941_;
}
else
{
lean_object* v_reuseFailAlloc_2943_; 
v_reuseFailAlloc_2943_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2943_, 0, v_a_2937_);
v___x_2942_ = v_reuseFailAlloc_2943_;
goto v_reusejp_2941_;
}
v_reusejp_2941_:
{
return v___x_2942_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2946_; lean_object* v___x_2948_; uint8_t v_isShared_2949_; uint8_t v_isSharedCheck_2953_; 
lean_dec_ref(v___x_2918_);
lean_dec_ref_known(v___x_2871_, 3);
lean_del_object(v___x_2854_);
lean_dec_ref(v___y_2828_);
lean_dec_ref(v_params_2819_);
lean_dec(v_name_2818_);
v_a_2946_ = lean_ctor_get(v___x_2919_, 0);
v_isSharedCheck_2953_ = !lean_is_exclusive(v___x_2919_);
if (v_isSharedCheck_2953_ == 0)
{
v___x_2948_ = v___x_2919_;
v_isShared_2949_ = v_isSharedCheck_2953_;
goto v_resetjp_2947_;
}
else
{
lean_inc(v_a_2946_);
lean_dec(v___x_2919_);
v___x_2948_ = lean_box(0);
v_isShared_2949_ = v_isSharedCheck_2953_;
goto v_resetjp_2947_;
}
v_resetjp_2947_:
{
lean_object* v___x_2951_; 
if (v_isShared_2949_ == 0)
{
v___x_2951_ = v___x_2948_;
goto v_reusejp_2950_;
}
else
{
lean_object* v_reuseFailAlloc_2952_; 
v_reuseFailAlloc_2952_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2952_, 0, v_a_2946_);
v___x_2951_ = v_reuseFailAlloc_2952_;
goto v_reusejp_2950_;
}
v_reusejp_2950_:
{
return v___x_2951_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2957_; lean_object* v___x_2959_; uint8_t v_isShared_2960_; uint8_t v_isSharedCheck_2964_; 
lean_del_object(v___x_2898_);
lean_dec(v_a_2886_);
lean_del_object(v___x_2882_);
lean_del_object(v___x_2878_);
lean_dec(v_inlineAttr_x3f_2876_);
lean_dec_ref(v_toSignature_2874_);
lean_dec_ref_known(v___x_2871_, 3);
lean_del_object(v___x_2854_);
lean_dec_ref(v___y_2828_);
lean_dec_ref(v_params_2819_);
lean_dec(v_name_2818_);
v_a_2957_ = lean_ctor_get(v___x_2911_, 0);
v_isSharedCheck_2964_ = !lean_is_exclusive(v___x_2911_);
if (v_isSharedCheck_2964_ == 0)
{
v___x_2959_ = v___x_2911_;
v_isShared_2960_ = v_isSharedCheck_2964_;
goto v_resetjp_2958_;
}
else
{
lean_inc(v_a_2957_);
lean_dec(v___x_2911_);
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
else
{
lean_object* v_a_2965_; lean_object* v___x_2967_; uint8_t v_isShared_2968_; uint8_t v_isSharedCheck_2972_; 
lean_del_object(v___x_2898_);
lean_dec(v_snd_2896_);
lean_dec(v_a_2886_);
lean_del_object(v___x_2882_);
lean_del_object(v___x_2878_);
lean_dec(v_inlineAttr_x3f_2876_);
lean_dec_ref(v_toSignature_2874_);
lean_dec_ref_known(v___x_2871_, 3);
lean_del_object(v___x_2854_);
lean_dec(v_a_2837_);
lean_dec_ref(v___y_2828_);
lean_dec_ref(v_params_2819_);
lean_dec(v_name_2818_);
v_a_2965_ = lean_ctor_get(v___x_2902_, 0);
v_isSharedCheck_2972_ = !lean_is_exclusive(v___x_2902_);
if (v_isSharedCheck_2972_ == 0)
{
v___x_2967_ = v___x_2902_;
v_isShared_2968_ = v_isSharedCheck_2972_;
goto v_resetjp_2966_;
}
else
{
lean_inc(v_a_2965_);
lean_dec(v___x_2902_);
v___x_2967_ = lean_box(0);
v_isShared_2968_ = v_isSharedCheck_2972_;
goto v_resetjp_2966_;
}
v_resetjp_2966_:
{
lean_object* v___x_2970_; 
if (v_isShared_2968_ == 0)
{
v___x_2970_ = v___x_2967_;
goto v_reusejp_2969_;
}
else
{
lean_object* v_reuseFailAlloc_2971_; 
v_reuseFailAlloc_2971_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2971_, 0, v_a_2965_);
v___x_2970_ = v_reuseFailAlloc_2971_;
goto v_reusejp_2969_;
}
v_reusejp_2969_:
{
return v___x_2970_;
}
}
}
}
}
else
{
lean_object* v_a_2974_; lean_object* v___x_2976_; uint8_t v_isShared_2977_; uint8_t v_isSharedCheck_2981_; 
lean_dec(v_a_2886_);
lean_del_object(v___x_2882_);
lean_del_object(v___x_2878_);
lean_dec(v_inlineAttr_x3f_2876_);
lean_dec_ref(v_toSignature_2874_);
lean_dec_ref_known(v___x_2871_, 3);
lean_del_object(v___x_2854_);
lean_dec(v_a_2837_);
lean_dec(v___x_2835_);
lean_dec_ref(v___y_2828_);
lean_dec_ref(v_params_2819_);
lean_dec(v_name_2818_);
v_a_2974_ = lean_ctor_get(v___x_2893_, 0);
v_isSharedCheck_2981_ = !lean_is_exclusive(v___x_2893_);
if (v_isSharedCheck_2981_ == 0)
{
v___x_2976_ = v___x_2893_;
v_isShared_2977_ = v_isSharedCheck_2981_;
goto v_resetjp_2975_;
}
else
{
lean_inc(v_a_2974_);
lean_dec(v___x_2893_);
v___x_2976_ = lean_box(0);
v_isShared_2977_ = v_isSharedCheck_2981_;
goto v_resetjp_2975_;
}
v_resetjp_2975_:
{
lean_object* v___x_2979_; 
if (v_isShared_2977_ == 0)
{
v___x_2979_ = v___x_2976_;
goto v_reusejp_2978_;
}
else
{
lean_object* v_reuseFailAlloc_2980_; 
v_reuseFailAlloc_2980_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2980_, 0, v_a_2974_);
v___x_2979_ = v_reuseFailAlloc_2980_;
goto v_reusejp_2978_;
}
v_reusejp_2978_:
{
return v___x_2979_;
}
}
}
}
}
else
{
lean_object* v_a_2983_; lean_object* v___x_2985_; uint8_t v_isShared_2986_; uint8_t v_isSharedCheck_2990_; 
lean_del_object(v___x_2882_);
lean_del_object(v___x_2878_);
lean_dec(v_inlineAttr_x3f_2876_);
lean_dec_ref(v_toSignature_2874_);
lean_dec_ref_known(v___x_2871_, 3);
lean_del_object(v___x_2858_);
lean_del_object(v___x_2854_);
lean_dec(v_a_2837_);
lean_dec(v___x_2835_);
lean_dec_ref(v___y_2828_);
lean_dec_ref(v_params_2819_);
lean_dec(v_name_2818_);
v_a_2983_ = lean_ctor_get(v___x_2885_, 0);
v_isSharedCheck_2990_ = !lean_is_exclusive(v___x_2885_);
if (v_isSharedCheck_2990_ == 0)
{
v___x_2985_ = v___x_2885_;
v_isShared_2986_ = v_isSharedCheck_2990_;
goto v_resetjp_2984_;
}
else
{
lean_inc(v_a_2983_);
lean_dec(v___x_2885_);
v___x_2985_ = lean_box(0);
v_isShared_2986_ = v_isSharedCheck_2990_;
goto v_resetjp_2984_;
}
v_resetjp_2984_:
{
lean_object* v___x_2988_; 
if (v_isShared_2986_ == 0)
{
v___x_2988_ = v___x_2985_;
goto v_reusejp_2987_;
}
else
{
lean_object* v_reuseFailAlloc_2989_; 
v_reuseFailAlloc_2989_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2989_, 0, v_a_2983_);
v___x_2988_ = v_reuseFailAlloc_2989_;
goto v_reusejp_2987_;
}
v_reusejp_2987_:
{
return v___x_2988_;
}
}
}
}
}
}
else
{
lean_object* v___x_2994_; lean_object* v___x_2995_; 
lean_dec_ref(v_value_2873_);
lean_dec_ref_known(v___x_2871_, 3);
lean_del_object(v___x_2858_);
lean_del_object(v___x_2854_);
lean_dec(v_a_2842_);
lean_dec(v_a_2837_);
lean_dec(v___x_2835_);
lean_dec_ref(v___y_2828_);
lean_dec_ref(v_params_2819_);
lean_dec(v_name_2818_);
v___x_2994_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__19, &l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__19_once, _init_l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__19);
v___x_2995_ = l_panic___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__12(v___x_2994_, v_a_2774_, v_a_2775_, v_a_2776_, v_a_2777_);
return v___x_2995_;
}
}
else
{
lean_object* v_a_2996_; lean_object* v___x_2998_; uint8_t v_isShared_2999_; uint8_t v_isSharedCheck_3003_; 
lean_dec_ref_known(v___x_2871_, 3);
lean_del_object(v___x_2858_);
lean_del_object(v___x_2854_);
lean_dec(v_a_2842_);
lean_dec(v_a_2837_);
lean_dec(v___x_2835_);
lean_dec_ref(v___y_2828_);
lean_dec_ref(v_params_2819_);
lean_dec(v_name_2818_);
v_a_2996_ = lean_ctor_get(v___x_2872_, 0);
v_isSharedCheck_3003_ = !lean_is_exclusive(v___x_2872_);
if (v_isSharedCheck_3003_ == 0)
{
v___x_2998_ = v___x_2872_;
v_isShared_2999_ = v_isSharedCheck_3003_;
goto v_resetjp_2997_;
}
else
{
lean_inc(v_a_2996_);
lean_dec(v___x_2872_);
v___x_2998_ = lean_box(0);
v_isShared_2999_ = v_isSharedCheck_3003_;
goto v_resetjp_2997_;
}
v_resetjp_2997_:
{
lean_object* v___x_3001_; 
if (v_isShared_2999_ == 0)
{
v___x_3001_ = v___x_2998_;
goto v_reusejp_3000_;
}
else
{
lean_object* v_reuseFailAlloc_3002_; 
v_reuseFailAlloc_3002_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3002_, 0, v_a_2996_);
v___x_3001_ = v_reuseFailAlloc_3002_;
goto v_reusejp_3000_;
}
v_reusejp_3000_:
{
return v___x_3001_;
}
}
}
}
}
}
else
{
lean_object* v_a_3006_; lean_object* v___x_3008_; uint8_t v_isShared_3009_; uint8_t v_isSharedCheck_3013_; 
lean_dec(v_a_2862_);
lean_del_object(v___x_2858_);
lean_dec(v_fst_2856_);
lean_del_object(v___x_2854_);
lean_dec(v_fst_2852_);
lean_dec(v_a_2842_);
lean_dec(v_a_2837_);
lean_dec(v___x_2835_);
lean_dec_ref(v___y_2828_);
lean_del_object(v___x_2822_);
lean_dec_ref(v_params_2819_);
lean_dec(v_name_2818_);
lean_del_object(v___x_2803_);
v_a_3006_ = lean_ctor_get(v___x_2864_, 0);
v_isSharedCheck_3013_ = !lean_is_exclusive(v___x_2864_);
if (v_isSharedCheck_3013_ == 0)
{
v___x_3008_ = v___x_2864_;
v_isShared_3009_ = v_isSharedCheck_3013_;
goto v_resetjp_3007_;
}
else
{
lean_inc(v_a_3006_);
lean_dec(v___x_2864_);
v___x_3008_ = lean_box(0);
v_isShared_3009_ = v_isSharedCheck_3013_;
goto v_resetjp_3007_;
}
v_resetjp_3007_:
{
lean_object* v___x_3011_; 
if (v_isShared_3009_ == 0)
{
v___x_3011_ = v___x_3008_;
goto v_reusejp_3010_;
}
else
{
lean_object* v_reuseFailAlloc_3012_; 
v_reuseFailAlloc_3012_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3012_, 0, v_a_3006_);
v___x_3011_ = v_reuseFailAlloc_3012_;
goto v_reusejp_3010_;
}
v_reusejp_3010_:
{
return v___x_3011_;
}
}
}
}
else
{
lean_object* v_a_3014_; lean_object* v___x_3016_; uint8_t v_isShared_3017_; uint8_t v_isSharedCheck_3021_; 
lean_dec(v___x_2860_);
lean_del_object(v___x_2858_);
lean_dec(v_fst_2856_);
lean_del_object(v___x_2854_);
lean_dec(v_fst_2852_);
lean_dec(v_a_2842_);
lean_dec(v_a_2837_);
lean_dec(v___x_2835_);
lean_dec_ref(v___y_2828_);
lean_del_object(v___x_2822_);
lean_dec_ref(v_params_2819_);
lean_dec(v_name_2818_);
lean_del_object(v___x_2803_);
v_a_3014_ = lean_ctor_get(v___x_2861_, 0);
v_isSharedCheck_3021_ = !lean_is_exclusive(v___x_2861_);
if (v_isSharedCheck_3021_ == 0)
{
v___x_3016_ = v___x_2861_;
v_isShared_3017_ = v_isSharedCheck_3021_;
goto v_resetjp_3015_;
}
else
{
lean_inc(v_a_3014_);
lean_dec(v___x_2861_);
v___x_3016_ = lean_box(0);
v_isShared_3017_ = v_isSharedCheck_3021_;
goto v_resetjp_3015_;
}
v_resetjp_3015_:
{
lean_object* v___x_3019_; 
if (v_isShared_3017_ == 0)
{
v___x_3019_ = v___x_3016_;
goto v_reusejp_3018_;
}
else
{
lean_object* v_reuseFailAlloc_3020_; 
v_reuseFailAlloc_3020_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3020_, 0, v_a_3014_);
v___x_3019_ = v_reuseFailAlloc_3020_;
goto v_reusejp_3018_;
}
v_reusejp_3018_:
{
return v___x_3019_;
}
}
}
}
}
}
else
{
lean_object* v_a_3025_; lean_object* v___x_3027_; uint8_t v_isShared_3028_; uint8_t v_isSharedCheck_3032_; 
lean_dec(v_a_2842_);
lean_dec(v_a_2837_);
lean_dec(v___x_2835_);
lean_dec_ref(v___y_2833_);
lean_dec_ref(v___y_2828_);
lean_del_object(v___x_2822_);
lean_dec_ref(v_params_2819_);
lean_dec(v_name_2818_);
lean_del_object(v___x_2803_);
lean_dec_ref(v_code_2801_);
v_a_3025_ = lean_ctor_get(v___x_2849_, 0);
v_isSharedCheck_3032_ = !lean_is_exclusive(v___x_2849_);
if (v_isSharedCheck_3032_ == 0)
{
v___x_3027_ = v___x_2849_;
v_isShared_3028_ = v_isSharedCheck_3032_;
goto v_resetjp_3026_;
}
else
{
lean_inc(v_a_3025_);
lean_dec(v___x_2849_);
v___x_3027_ = lean_box(0);
v_isShared_3028_ = v_isSharedCheck_3032_;
goto v_resetjp_3026_;
}
v_resetjp_3026_:
{
lean_object* v___x_3030_; 
if (v_isShared_3028_ == 0)
{
v___x_3030_ = v___x_3027_;
goto v_reusejp_3029_;
}
else
{
lean_object* v_reuseFailAlloc_3031_; 
v_reuseFailAlloc_3031_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3031_, 0, v_a_3025_);
v___x_3030_ = v_reuseFailAlloc_3031_;
goto v_reusejp_3029_;
}
v_reusejp_3029_:
{
return v___x_3030_;
}
}
}
}
else
{
lean_object* v_a_3033_; lean_object* v___x_3035_; uint8_t v_isShared_3036_; uint8_t v_isSharedCheck_3040_; 
lean_dec(v_a_2837_);
lean_dec(v___x_2835_);
lean_dec_ref(v___y_2833_);
lean_dec(v___y_2829_);
lean_dec_ref(v___y_2828_);
lean_del_object(v___x_2822_);
lean_dec_ref(v_params_2819_);
lean_dec(v_name_2818_);
lean_del_object(v___x_2803_);
lean_dec_ref(v_code_2801_);
v_a_3033_ = lean_ctor_get(v___x_2841_, 0);
v_isSharedCheck_3040_ = !lean_is_exclusive(v___x_2841_);
if (v_isSharedCheck_3040_ == 0)
{
v___x_3035_ = v___x_2841_;
v_isShared_3036_ = v_isSharedCheck_3040_;
goto v_resetjp_3034_;
}
else
{
lean_inc(v_a_3033_);
lean_dec(v___x_2841_);
v___x_3035_ = lean_box(0);
v_isShared_3036_ = v_isSharedCheck_3040_;
goto v_resetjp_3034_;
}
v_resetjp_3034_:
{
lean_object* v___x_3038_; 
if (v_isShared_3036_ == 0)
{
v___x_3038_ = v___x_3035_;
goto v_reusejp_3037_;
}
else
{
lean_object* v_reuseFailAlloc_3039_; 
v_reuseFailAlloc_3039_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3039_, 0, v_a_3033_);
v___x_3038_ = v_reuseFailAlloc_3039_;
goto v_reusejp_3037_;
}
v_reusejp_3037_:
{
return v___x_3038_;
}
}
}
}
else
{
lean_object* v_a_3041_; lean_object* v___x_3043_; uint8_t v_isShared_3044_; uint8_t v_isSharedCheck_3048_; 
lean_dec(v___x_2835_);
lean_dec_ref(v___y_2833_);
lean_dec(v___y_2832_);
lean_dec(v___y_2829_);
lean_dec_ref(v___y_2828_);
lean_del_object(v___x_2822_);
lean_dec_ref(v_params_2819_);
lean_dec(v_name_2818_);
lean_del_object(v___x_2803_);
lean_dec_ref(v_code_2801_);
lean_dec_ref(v_decl_2773_);
v_a_3041_ = lean_ctor_get(v___x_2836_, 0);
v_isSharedCheck_3048_ = !lean_is_exclusive(v___x_2836_);
if (v_isSharedCheck_3048_ == 0)
{
v___x_3043_ = v___x_2836_;
v_isShared_3044_ = v_isSharedCheck_3048_;
goto v_resetjp_3042_;
}
else
{
lean_inc(v_a_3041_);
lean_dec(v___x_2836_);
v___x_3043_ = lean_box(0);
v_isShared_3044_ = v_isSharedCheck_3048_;
goto v_resetjp_3042_;
}
v_resetjp_3042_:
{
lean_object* v___x_3046_; 
if (v_isShared_3044_ == 0)
{
v___x_3046_ = v___x_3043_;
goto v_reusejp_3045_;
}
else
{
lean_object* v_reuseFailAlloc_3047_; 
v_reuseFailAlloc_3047_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3047_, 0, v_a_3041_);
v___x_3046_ = v_reuseFailAlloc_3047_;
goto v_reusejp_3045_;
}
v_reusejp_3045_:
{
return v___x_3046_;
}
}
}
}
v___jp_3049_:
{
lean_object* v___x_3057_; 
lean_inc(v___y_3051_);
v___x_3057_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg(v___y_3052_, v___y_3056_, v___y_3051_, v___y_3053_, v___y_3051_, v_params_2819_, v___x_2826_, v___y_3050_, v_a_2774_, v_a_2775_, v_a_2776_, v_a_2777_);
lean_dec(v___y_3052_);
if (lean_obj_tag(v___x_3057_) == 0)
{
lean_object* v_a_3058_; lean_object* v___x_3059_; uint8_t v___x_3060_; 
v_a_3058_ = lean_ctor_get(v___x_3057_, 0);
lean_inc(v_a_3058_);
lean_dec_ref_known(v___x_3057_, 1);
v___x_3059_ = lean_array_get_size(v_a_3058_);
v___x_3060_ = lean_nat_dec_lt(v___x_2826_, v___x_3059_);
if (v___x_3060_ == 0)
{
lean_dec(v_a_3058_);
lean_dec(v___y_3055_);
lean_dec_ref(v___y_3053_);
lean_dec(v___y_3051_);
lean_del_object(v___x_2822_);
lean_dec_ref(v_params_2819_);
lean_dec(v_name_2818_);
lean_del_object(v___x_2803_);
lean_dec_ref(v_code_2801_);
goto v___jp_2779_;
}
else
{
if (v___x_3060_ == 0)
{
lean_dec(v_a_3058_);
lean_dec(v___y_3055_);
lean_dec_ref(v___y_3053_);
lean_dec(v___y_3051_);
lean_del_object(v___x_2822_);
lean_dec_ref(v_params_2819_);
lean_dec(v_name_2818_);
lean_del_object(v___x_2803_);
lean_dec_ref(v_code_2801_);
goto v___jp_2779_;
}
else
{
size_t v___x_3061_; size_t v___x_3062_; uint8_t v___x_3063_; 
v___x_3061_ = ((size_t)0ULL);
v___x_3062_ = lean_usize_of_nat(v___x_3059_);
lean_inc(v___y_3051_);
v___x_3063_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__3(v_params_2819_, v___y_3056_, v___y_3051_, v___y_3053_, v___y_3051_, v_a_3058_, v___x_3061_, v___x_3062_);
lean_dec_ref(v___y_3053_);
if (v___x_3063_ == 0)
{
lean_dec(v_a_3058_);
lean_dec(v___y_3055_);
lean_dec(v___y_3051_);
lean_del_object(v___x_2822_);
lean_dec_ref(v_params_2819_);
lean_dec(v_name_2818_);
lean_del_object(v___x_2803_);
lean_dec_ref(v_code_2801_);
goto v___jp_2779_;
}
else
{
lean_inc(v_inlineAttr_x3f_2798_);
if (v___x_3060_ == 0)
{
v___y_2828_ = v_a_3058_;
v___y_2829_ = v___y_3051_;
v___y_2830_ = v___x_3061_;
v___y_2831_ = v___y_3054_;
v___y_2832_ = v___y_3055_;
v___y_2833_ = v___x_2808_;
goto v___jp_2827_;
}
else
{
lean_object* v___x_3064_; 
v___x_3064_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__13(v_params_2819_, v_a_3058_, v___x_3061_, v___x_3062_, v___x_2808_);
v___y_2828_ = v_a_3058_;
v___y_2829_ = v___y_3051_;
v___y_2830_ = v___x_3061_;
v___y_2831_ = v___y_3054_;
v___y_2832_ = v___y_3055_;
v___y_2833_ = v___x_3064_;
goto v___jp_2827_;
}
}
}
}
}
else
{
lean_object* v_a_3065_; lean_object* v___x_3067_; uint8_t v_isShared_3068_; uint8_t v_isSharedCheck_3072_; 
lean_dec(v___y_3055_);
lean_dec_ref(v___y_3053_);
lean_dec(v___y_3051_);
lean_del_object(v___x_2822_);
lean_dec_ref(v_params_2819_);
lean_dec(v_name_2818_);
lean_del_object(v___x_2803_);
lean_dec_ref(v_code_2801_);
lean_dec_ref(v_decl_2773_);
v_a_3065_ = lean_ctor_get(v___x_3057_, 0);
v_isSharedCheck_3072_ = !lean_is_exclusive(v___x_3057_);
if (v_isSharedCheck_3072_ == 0)
{
v___x_3067_ = v___x_3057_;
v_isShared_3068_ = v_isSharedCheck_3072_;
goto v_resetjp_3066_;
}
else
{
lean_inc(v_a_3065_);
lean_dec(v___x_3057_);
v___x_3067_ = lean_box(0);
v_isShared_3068_ = v_isSharedCheck_3072_;
goto v_resetjp_3066_;
}
v_resetjp_3066_:
{
lean_object* v___x_3070_; 
if (v_isShared_3068_ == 0)
{
v___x_3070_ = v___x_3067_;
goto v_reusejp_3069_;
}
else
{
lean_object* v_reuseFailAlloc_3071_; 
v_reuseFailAlloc_3071_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3071_, 0, v_a_3065_);
v___x_3070_ = v_reuseFailAlloc_3071_;
goto v_reusejp_3069_;
}
v_reusejp_3069_:
{
return v___x_3070_;
}
}
}
}
v___jp_3073_:
{
lean_object* v___x_3075_; uint8_t v___x_3076_; 
v___x_3075_ = lean_array_get_size(v___y_3074_);
v___x_3076_ = lean_nat_dec_eq(v___x_3075_, v___x_2826_);
if (v___x_3076_ == 0)
{
lean_object* v___x_3077_; lean_object* v___x_3078_; lean_object* v___x_3079_; lean_object* v___x_3080_; 
v___x_3077_ = lean_unsigned_to_nat(16u);
v___x_3078_ = lean_obj_once(&l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__23, &l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__23_once, _init_l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__23);
v___x_3079_ = lean_st_mk_ref(v___x_3078_);
lean_inc_ref(v_code_2801_);
v___x_3080_ = l_Lean_Compiler_LCNF_NarrowLoopCounters_analyze(v_code_2801_, v___x_2811_, v_name_2818_, v___x_3079_, v_a_2774_, v_a_2775_, v_a_2776_, v_a_2777_);
if (lean_obj_tag(v___x_3080_) == 0)
{
lean_object* v___x_3082_; uint8_t v_isShared_3083_; uint8_t v_isSharedCheck_3104_; 
v_isSharedCheck_3104_ = !lean_is_exclusive(v___x_3080_);
if (v_isSharedCheck_3104_ == 0)
{
lean_object* v_unused_3105_; 
v_unused_3105_ = lean_ctor_get(v___x_3080_, 0);
lean_dec(v_unused_3105_);
v___x_3082_ = v___x_3080_;
v_isShared_3083_ = v_isSharedCheck_3104_;
goto v_resetjp_3081_;
}
else
{
lean_dec(v___x_3080_);
v___x_3082_ = lean_box(0);
v_isShared_3083_ = v_isSharedCheck_3104_;
goto v_resetjp_3081_;
}
v_resetjp_3081_:
{
lean_object* v___x_3084_; lean_object* v_calls_3085_; lean_object* v___x_3086_; uint8_t v___x_3087_; 
v___x_3084_ = lean_st_ref_get(v___x_3079_);
lean_dec(v___x_3079_);
v_calls_3085_ = lean_ctor_get(v___x_3084_, 0);
lean_inc_ref(v_calls_3085_);
lean_dec(v___x_3084_);
v___x_3086_ = lean_array_get_size(v_calls_3085_);
v___x_3087_ = lean_nat_dec_eq(v___x_3086_, v___x_2826_);
if (v___x_3087_ == 0)
{
uint8_t v___x_3088_; 
v___x_3088_ = lean_nat_dec_lt(v___x_2826_, v___x_3086_);
if (v___x_3088_ == 0)
{
lean_del_object(v___x_3082_);
v___y_3050_ = v___y_3074_;
v___y_3051_ = v___x_3086_;
v___y_3052_ = v___x_3075_;
v___y_3053_ = v_calls_3085_;
v___y_3054_ = v___x_3087_;
v___y_3055_ = v___x_3077_;
v___y_3056_ = v___x_2813_;
goto v___jp_3049_;
}
else
{
if (v___x_3088_ == 0)
{
lean_del_object(v___x_3082_);
v___y_3050_ = v___y_3074_;
v___y_3051_ = v___x_3086_;
v___y_3052_ = v___x_3075_;
v___y_3053_ = v_calls_3085_;
v___y_3054_ = v___x_3087_;
v___y_3055_ = v___x_3077_;
v___y_3056_ = v___x_2813_;
goto v___jp_3049_;
}
else
{
size_t v___x_3089_; size_t v___x_3090_; uint8_t v___x_3091_; 
v___x_3089_ = ((size_t)0ULL);
v___x_3090_ = lean_usize_of_nat(v___x_3086_);
v___x_3091_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__17(v___x_2824_, v___x_2813_, v___x_3086_, v_calls_3085_, v___x_3089_, v___x_3090_);
if (v___x_3091_ == 0)
{
lean_del_object(v___x_3082_);
v___y_3050_ = v___y_3074_;
v___y_3051_ = v___x_3086_;
v___y_3052_ = v___x_3075_;
v___y_3053_ = v_calls_3085_;
v___y_3054_ = v___x_3087_;
v___y_3055_ = v___x_3077_;
v___y_3056_ = v___x_3088_;
goto v___jp_3049_;
}
else
{
lean_object* v___x_3092_; lean_object* v___x_3093_; lean_object* v___x_3094_; lean_object* v___x_3096_; 
lean_dec_ref(v_calls_3085_);
lean_dec_ref(v___y_3074_);
lean_del_object(v___x_2822_);
lean_dec_ref(v_params_2819_);
lean_dec(v_name_2818_);
lean_del_object(v___x_2803_);
lean_dec_ref(v_code_2801_);
v___x_3092_ = lean_unsigned_to_nat(1u);
v___x_3093_ = lean_mk_empty_array_with_capacity(v___x_3092_);
v___x_3094_ = lean_array_push(v___x_3093_, v_decl_2773_);
if (v_isShared_3083_ == 0)
{
lean_ctor_set(v___x_3082_, 0, v___x_3094_);
v___x_3096_ = v___x_3082_;
goto v_reusejp_3095_;
}
else
{
lean_object* v_reuseFailAlloc_3097_; 
v_reuseFailAlloc_3097_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3097_, 0, v___x_3094_);
v___x_3096_ = v_reuseFailAlloc_3097_;
goto v_reusejp_3095_;
}
v_reusejp_3095_:
{
return v___x_3096_;
}
}
}
}
}
else
{
lean_object* v___x_3098_; lean_object* v___x_3099_; lean_object* v___x_3100_; lean_object* v___x_3102_; 
lean_dec_ref(v_calls_3085_);
lean_dec_ref(v___y_3074_);
lean_del_object(v___x_2822_);
lean_dec_ref(v_params_2819_);
lean_dec(v_name_2818_);
lean_del_object(v___x_2803_);
lean_dec_ref(v_code_2801_);
v___x_3098_ = lean_unsigned_to_nat(1u);
v___x_3099_ = lean_mk_empty_array_with_capacity(v___x_3098_);
v___x_3100_ = lean_array_push(v___x_3099_, v_decl_2773_);
if (v_isShared_3083_ == 0)
{
lean_ctor_set(v___x_3082_, 0, v___x_3100_);
v___x_3102_ = v___x_3082_;
goto v_reusejp_3101_;
}
else
{
lean_object* v_reuseFailAlloc_3103_; 
v_reuseFailAlloc_3103_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3103_, 0, v___x_3100_);
v___x_3102_ = v_reuseFailAlloc_3103_;
goto v_reusejp_3101_;
}
v_reusejp_3101_:
{
return v___x_3102_;
}
}
}
}
else
{
lean_object* v_a_3106_; lean_object* v___x_3108_; uint8_t v_isShared_3109_; uint8_t v_isSharedCheck_3113_; 
lean_dec(v___x_3079_);
lean_dec_ref(v___y_3074_);
lean_del_object(v___x_2822_);
lean_dec_ref(v_params_2819_);
lean_dec(v_name_2818_);
lean_del_object(v___x_2803_);
lean_dec_ref(v_code_2801_);
lean_dec_ref(v_decl_2773_);
v_a_3106_ = lean_ctor_get(v___x_3080_, 0);
v_isSharedCheck_3113_ = !lean_is_exclusive(v___x_3080_);
if (v_isSharedCheck_3113_ == 0)
{
v___x_3108_ = v___x_3080_;
v_isShared_3109_ = v_isSharedCheck_3113_;
goto v_resetjp_3107_;
}
else
{
lean_inc(v_a_3106_);
lean_dec(v___x_3080_);
v___x_3108_ = lean_box(0);
v_isShared_3109_ = v_isSharedCheck_3113_;
goto v_resetjp_3107_;
}
v_resetjp_3107_:
{
lean_object* v___x_3111_; 
if (v_isShared_3109_ == 0)
{
v___x_3111_ = v___x_3108_;
goto v_reusejp_3110_;
}
else
{
lean_object* v_reuseFailAlloc_3112_; 
v_reuseFailAlloc_3112_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3112_, 0, v_a_3106_);
v___x_3111_ = v_reuseFailAlloc_3112_;
goto v_reusejp_3110_;
}
v_reusejp_3110_:
{
return v___x_3111_;
}
}
}
}
else
{
lean_object* v___x_3114_; lean_object* v___x_3115_; lean_object* v___x_3116_; lean_object* v___x_3117_; 
lean_dec_ref(v___y_3074_);
lean_del_object(v___x_2822_);
lean_dec_ref(v_params_2819_);
lean_dec(v_name_2818_);
lean_del_object(v___x_2803_);
lean_dec_ref(v_code_2801_);
v___x_3114_ = lean_unsigned_to_nat(1u);
v___x_3115_ = lean_mk_empty_array_with_capacity(v___x_3114_);
v___x_3116_ = lean_array_push(v___x_3115_, v_decl_2773_);
v___x_3117_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3117_, 0, v___x_3116_);
return v___x_3117_;
}
}
}
}
}
}
}
else
{
lean_dec_ref_known(v_value_2797_, 1);
goto v___jp_2792_;
}
}
else
{
lean_object* v___x_3128_; lean_object* v___x_3129_; lean_object* v___x_3130_; lean_object* v___x_3131_; 
lean_dec_ref(v_value_2797_);
v___x_3128_ = lean_unsigned_to_nat(1u);
v___x_3129_ = lean_mk_empty_array_with_capacity(v___x_3128_);
v___x_3130_ = lean_array_push(v___x_3129_, v_decl_2773_);
v___x_3131_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3131_, 0, v___x_3130_);
return v___x_3131_;
}
v___jp_2779_:
{
lean_object* v___x_2780_; lean_object* v___x_2781_; lean_object* v___x_2782_; lean_object* v___x_2783_; 
v___x_2780_ = lean_unsigned_to_nat(1u);
v___x_2781_ = lean_mk_empty_array_with_capacity(v___x_2780_);
v___x_2782_ = lean_array_push(v___x_2781_, v_decl_2773_);
v___x_2783_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2783_, 0, v___x_2782_);
return v___x_2783_;
}
v___jp_2784_:
{
lean_object* v___x_2787_; lean_object* v___x_2788_; lean_object* v___x_2789_; lean_object* v___x_2790_; lean_object* v___x_2791_; 
v___x_2787_ = lean_unsigned_to_nat(2u);
v___x_2788_ = lean_mk_empty_array_with_capacity(v___x_2787_);
v___x_2789_ = lean_array_push(v___x_2788_, v___y_2785_);
v___x_2790_ = lean_array_push(v___x_2789_, v___y_2786_);
v___x_2791_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2791_, 0, v___x_2790_);
return v___x_2791_;
}
v___jp_2792_:
{
lean_object* v___x_2793_; lean_object* v___x_2794_; lean_object* v___x_2795_; lean_object* v___x_2796_; 
v___x_2793_ = lean_unsigned_to_nat(1u);
v___x_2794_ = lean_mk_empty_array_with_capacity(v___x_2793_);
v___x_2795_ = lean_array_push(v___x_2794_, v_decl_2773_);
v___x_2796_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2796_, 0, v___x_2795_);
return v___x_2796_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___boxed(lean_object* v_decl_3132_, lean_object* v_a_3133_, lean_object* v_a_3134_, lean_object* v_a_3135_, lean_object* v_a_3136_, lean_object* v_a_3137_){
_start:
{
lean_object* v_res_3138_; 
v_res_3138_ = l_Lean_Compiler_LCNF_Decl_narrowLoopCounters(v_decl_3132_, v_a_3133_, v_a_3134_, v_a_3135_, v_a_3136_);
lean_dec(v_a_3136_);
lean_dec_ref(v_a_3135_);
lean_dec(v_a_3134_);
lean_dec_ref(v_a_3133_);
return v_res_3138_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__1(lean_object* v_00_u03b2_3139_, lean_object* v_m_3140_, lean_object* v_a_3141_, lean_object* v_b_3142_){
_start:
{
lean_object* v___x_3143_; 
v___x_3143_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__1___redArg(v_m_3140_, v_a_3141_, v_b_3142_);
return v___x_3143_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16(lean_object* v_upperBound_3144_, uint8_t v___y_3145_, lean_object* v___x_3146_, lean_object* v___x_3147_, lean_object* v___x_3148_, lean_object* v___x_3149_, lean_object* v_inst_3150_, lean_object* v_R_3151_, lean_object* v_a_3152_, lean_object* v_b_3153_, lean_object* v_c_3154_, lean_object* v___y_3155_, lean_object* v___y_3156_, lean_object* v___y_3157_, lean_object* v___y_3158_){
_start:
{
lean_object* v___x_3160_; 
v___x_3160_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___redArg(v_upperBound_3144_, v___y_3145_, v___x_3146_, v___x_3147_, v___x_3148_, v___x_3149_, v_a_3152_, v_b_3153_, v___y_3155_, v___y_3156_, v___y_3157_, v___y_3158_);
return v___x_3160_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16___boxed(lean_object* v_upperBound_3161_, lean_object* v___y_3162_, lean_object* v___x_3163_, lean_object* v___x_3164_, lean_object* v___x_3165_, lean_object* v___x_3166_, lean_object* v_inst_3167_, lean_object* v_R_3168_, lean_object* v_a_3169_, lean_object* v_b_3170_, lean_object* v_c_3171_, lean_object* v___y_3172_, lean_object* v___y_3173_, lean_object* v___y_3174_, lean_object* v___y_3175_, lean_object* v___y_3176_){
_start:
{
uint8_t v___y_36458__boxed_3177_; lean_object* v_res_3178_; 
v___y_36458__boxed_3177_ = lean_unbox(v___y_3162_);
v_res_3178_ = l_WellFounded_opaqueFix_u2083___at___00Lean_Compiler_LCNF_Decl_narrowLoopCounters_spec__16(v_upperBound_3161_, v___y_36458__boxed_3177_, v___x_3163_, v___x_3164_, v___x_3165_, v___x_3166_, v_inst_3167_, v_R_3168_, v_a_3169_, v_b_3170_, v_c_3171_, v___y_3172_, v___y_3173_, v___y_3174_, v___y_3175_);
lean_dec(v___y_3175_);
lean_dec_ref(v___y_3174_);
lean_dec(v___y_3173_);
lean_dec_ref(v___y_3172_);
lean_dec_ref(v___x_3166_);
lean_dec_ref(v___x_3164_);
lean_dec(v___x_3163_);
lean_dec(v_upperBound_3161_);
return v_res_3178_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_narrowLoopCounters_spec__0(lean_object* v_as_3179_, size_t v_i_3180_, size_t v_stop_3181_, lean_object* v_b_3182_, lean_object* v___y_3183_, lean_object* v___y_3184_, lean_object* v___y_3185_, lean_object* v___y_3186_){
_start:
{
uint8_t v___x_3188_; 
v___x_3188_ = lean_usize_dec_eq(v_i_3180_, v_stop_3181_);
if (v___x_3188_ == 0)
{
lean_object* v___x_3189_; lean_object* v___x_3190_; 
v___x_3189_ = lean_array_uget_borrowed(v_as_3179_, v_i_3180_);
lean_inc(v___x_3189_);
v___x_3190_ = l_Lean_Compiler_LCNF_Decl_narrowLoopCounters(v___x_3189_, v___y_3183_, v___y_3184_, v___y_3185_, v___y_3186_);
if (lean_obj_tag(v___x_3190_) == 0)
{
lean_object* v_a_3191_; lean_object* v___x_3192_; size_t v___x_3193_; size_t v___x_3194_; 
v_a_3191_ = lean_ctor_get(v___x_3190_, 0);
lean_inc(v_a_3191_);
lean_dec_ref_known(v___x_3190_, 1);
v___x_3192_ = l_Array_append___redArg(v_b_3182_, v_a_3191_);
lean_dec(v_a_3191_);
v___x_3193_ = ((size_t)1ULL);
v___x_3194_ = lean_usize_add(v_i_3180_, v___x_3193_);
v_i_3180_ = v___x_3194_;
v_b_3182_ = v___x_3192_;
goto _start;
}
else
{
lean_dec_ref(v_b_3182_);
return v___x_3190_;
}
}
else
{
lean_object* v___x_3196_; 
v___x_3196_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3196_, 0, v_b_3182_);
return v___x_3196_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_narrowLoopCounters_spec__0___boxed(lean_object* v_as_3197_, lean_object* v_i_3198_, lean_object* v_stop_3199_, lean_object* v_b_3200_, lean_object* v___y_3201_, lean_object* v___y_3202_, lean_object* v___y_3203_, lean_object* v___y_3204_, lean_object* v___y_3205_){
_start:
{
size_t v_i_boxed_3206_; size_t v_stop_boxed_3207_; lean_object* v_res_3208_; 
v_i_boxed_3206_ = lean_unbox_usize(v_i_3198_);
lean_dec(v_i_3198_);
v_stop_boxed_3207_ = lean_unbox_usize(v_stop_3199_);
lean_dec(v_stop_3199_);
v_res_3208_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_narrowLoopCounters_spec__0(v_as_3197_, v_i_boxed_3206_, v_stop_boxed_3207_, v_b_3200_, v___y_3201_, v___y_3202_, v___y_3203_, v___y_3204_);
lean_dec(v___y_3204_);
lean_dec_ref(v___y_3203_);
lean_dec(v___y_3202_);
lean_dec_ref(v___y_3201_);
lean_dec_ref(v_as_3197_);
return v_res_3208_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_narrowLoopCounters___lam__0(lean_object* v___x_3209_, lean_object* v_decls_3210_, lean_object* v___y_3211_, lean_object* v___y_3212_, lean_object* v___y_3213_, lean_object* v___y_3214_){
_start:
{
lean_object* v___x_3216_; lean_object* v___x_3217_; uint8_t v___x_3218_; 
v___x_3216_ = lean_mk_empty_array_with_capacity(v___x_3209_);
v___x_3217_ = lean_array_get_size(v_decls_3210_);
v___x_3218_ = lean_nat_dec_lt(v___x_3209_, v___x_3217_);
if (v___x_3218_ == 0)
{
lean_object* v___x_3219_; 
v___x_3219_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3219_, 0, v___x_3216_);
return v___x_3219_;
}
else
{
size_t v___x_3220_; size_t v___x_3221_; lean_object* v___x_3222_; 
v___x_3220_ = ((size_t)0ULL);
v___x_3221_ = lean_usize_of_nat(v___x_3217_);
v___x_3222_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_narrowLoopCounters_spec__0(v_decls_3210_, v___x_3220_, v___x_3221_, v___x_3216_, v___y_3211_, v___y_3212_, v___y_3213_, v___y_3214_);
return v___x_3222_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_narrowLoopCounters___lam__0___boxed(lean_object* v___x_3223_, lean_object* v_decls_3224_, lean_object* v___y_3225_, lean_object* v___y_3226_, lean_object* v___y_3227_, lean_object* v___y_3228_, lean_object* v___y_3229_){
_start:
{
lean_object* v_res_3230_; 
v_res_3230_ = l_Lean_Compiler_LCNF_narrowLoopCounters___lam__0(v___x_3223_, v_decls_3224_, v___y_3225_, v___y_3226_, v___y_3227_, v___y_3228_);
lean_dec(v___y_3228_);
lean_dec_ref(v___y_3227_);
lean_dec(v___y_3226_);
lean_dec_ref(v___y_3225_);
lean_dec_ref(v_decls_3224_);
lean_dec(v___x_3223_);
return v_res_3230_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3296_; lean_object* v___x_3297_; lean_object* v___x_3298_; 
v___x_3296_ = lean_unsigned_to_nat(3675595490u);
v___x_3297_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__21_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_));
v___x_3298_ = l_Lean_Name_num___override(v___x_3297_, v___x_3296_);
return v___x_3298_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3300_; lean_object* v___x_3301_; lean_object* v___x_3302_; 
v___x_3300_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__23_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_));
v___x_3301_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__22_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_);
v___x_3302_ = l_Lean_Name_str___override(v___x_3301_, v___x_3300_);
return v___x_3302_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3304_; lean_object* v___x_3305_; lean_object* v___x_3306_; 
v___x_3304_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__25_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_));
v___x_3305_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__24_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_);
v___x_3306_ = l_Lean_Name_str___override(v___x_3305_, v___x_3304_);
return v___x_3306_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3307_; lean_object* v___x_3308_; lean_object* v___x_3309_; 
v___x_3307_ = lean_unsigned_to_nat(2u);
v___x_3308_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__26_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_);
v___x_3309_ = l_Lean_Name_num___override(v___x_3308_, v___x_3307_);
return v___x_3309_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_3311_; uint8_t v___x_3312_; lean_object* v___x_3313_; lean_object* v___x_3314_; 
v___x_3311_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__0_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_));
v___x_3312_ = 1;
v___x_3313_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn___closed__27_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_);
v___x_3314_ = l_Lean_registerTraceClass(v___x_3311_, v___x_3312_, v___x_3313_);
if (lean_obj_tag(v___x_3314_) == 0)
{
lean_object* v___x_3315_; uint8_t v___x_3316_; lean_object* v___x_3317_; 
lean_dec_ref_known(v___x_3314_, 1);
v___x_3315_ = ((lean_object*)(l_Lean_Compiler_LCNF_Decl_narrowLoopCounters___closed__12));
v___x_3316_ = 0;
v___x_3317_ = l_Lean_registerTraceClass(v___x_3315_, v___x_3316_, v___x_3313_);
return v___x_3317_;
}
else
{
return v___x_3314_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2____boxed(lean_object* v_a_3318_){
_start:
{
lean_object* v_res_3319_; 
v_res_3319_ = l___private_Lean_Compiler_LCNF_NarrowLoopCounters_0__Lean_Compiler_LCNF_initFn_00___x40_Lean_Compiler_LCNF_NarrowLoopCounters_3675595490____hygCtx___hyg_2_();
return v_res_3319_;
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
