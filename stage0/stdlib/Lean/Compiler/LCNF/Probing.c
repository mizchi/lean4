// Lean compiler output
// Module: Lean.Compiler.LCNF.Probing
// Imports: public import Lean.Compiler.LCNF.PhaseExt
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
typedef struct lean_struct_o_u8_u8_u8_o_o { lean_object* f0; uint8_t f1; uint8_t f2; uint8_t f3; lean_object* f4; lean_object* f5; } lean_struct_o_u8_u8_u8_o_o;
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_toString___redArg(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_addTrace___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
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
size_t lean_array_size(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_Compiler_LCNF_Decl_size(uint8_t, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
uint8_t l_Lean_Name_lt(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* l_Nat_nextPowerOfTwo(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Subarray_copy___redArg(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
extern lean_object* l_Lean_Core_instMonadTraceCoreM;
lean_object* l_StateRefT_x27_lift___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_instMonadTraceOfMonadLift___redArg(lean_object*, lean_object*);
lean_object* l_ReaderT_instMonadLift___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Core_instMonadQuotationCoreM;
lean_object* l_StateRefT_x27_instMonadFunctor___aux__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonadFunctor___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_registerTraceClass(lean_object*, uint8_t, lean_object*);
lean_object* l_Nat_add___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Compiler_LCNF_Probe_map___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Probe_map___redArg___closed__0;
static lean_once_cell_t l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1;
static const lean_closure_object l_Lean_Compiler_LCNF_Probe_map___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__0___boxed, .m_arity = 5, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Probe_map___redArg___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_map___redArg___closed__2_value;
static const lean_closure_object l_Lean_Compiler_LCNF_Probe_map___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Core_instMonadCoreM___lam__1___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Probe_map___redArg___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_map___redArg___closed__3_value;
static const lean_closure_object l_Lean_Compiler_LCNF_Probe_map___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_instMonadCompilerM___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Probe_map___redArg___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_map___redArg___closed__4_value;
static const lean_closure_object l_Lean_Compiler_LCNF_Probe_map___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_instMonadCompilerM___lam__1___boxed, .m_arity = 9, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Probe_map___redArg___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_map___redArg___closed__5_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_map___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_map___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_map___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filter___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filter___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Compiler_LCNF_Probe_filter___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_Probe_filter___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_filter___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filter___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filter___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Probe_sorted___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sorted___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sorted___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sorted___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sorted(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sorted___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___lam__1___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__0_value;
static const lean_closure_object l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__1_value;
static const lean_closure_object l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__2_value;
static const lean_closure_object l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__3_value;
static const lean_closure_object l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__4_value;
static const lean_closure_object l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__5_value;
static const lean_closure_object l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__6 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__6_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__0_value),((lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__1_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__7 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__7_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__7_value),((lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__2_value),((lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__3_value),((lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__4_value),((lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__5_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__8 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__8_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__8_value),((lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__6_value)}};
static const lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__9 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__9_value;
static const lean_closure_object l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___lam__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__10 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__10_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUnique___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUnique___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUnique___redArg___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUnique___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_Probe_countUnique___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_Probe_countUnique___redArg___lam__1, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Probe_countUnique___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_countUnique___redArg___closed__0_value;
static const lean_closure_object l_Lean_Compiler_LCNF_Probe_countUnique___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*7, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_Probe_countUnique___redArg___lam__2, .m_arity = 9, .m_num_fixed = 7, .m_objs = {((lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__7_value),((lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__2_value),((lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__3_value),((lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__4_value),((lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__5_value),((lean_object*)&l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__6_value),((lean_object*)&l_Lean_Compiler_LCNF_Probe_countUnique___redArg___closed__0_value)} };
static const lean_object* l_Lean_Compiler_LCNF_Probe_countUnique___redArg___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_countUnique___redArg___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUnique___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUnique___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUnique(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUnique___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Probe_countUniqueSorted___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUniqueSorted___redArg___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_Probe_countUniqueSorted___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_Probe_countUniqueSorted___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Probe_countUniqueSorted___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_countUniqueSorted___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUniqueSorted___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUniqueSorted___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUniqueSorted(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUniqueSorted___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_go(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_go_spec__0(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_start_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_start_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_start_spec__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_start_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_start_spec__1(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_start_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_start(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_start___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Compiler_LCNF_Probe_getLetValues___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_Probe_getLetValues___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_getLetValues___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_getLetValues(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_getLetValues___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_go(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_go_spec__0(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_start_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_start_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_start_spec__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_start_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_start_spec__1(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_start_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_start(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_start___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Compiler_LCNF_Probe_getJps___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_Probe_getJps___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_getJps___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_getJps(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_getJps___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByLet_go(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByLet_go_spec__0(uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByLet_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByLet_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_isCodeAndM___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_isCodeAndM___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_isCodeAndM___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__0(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_isCodeAndM___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__1(uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Compiler_LCNF_Probe_filterByLet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Compiler_LCNF_Probe_filterByLet___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_filterByLet___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByLet(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByLet___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFun_go(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFun_go_spec__0(uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFun_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFun_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByFun_spec__0(uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByFun_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByFun(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByFun___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJp_go(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJp_go_spec__0(uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJp_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJp_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByJp_spec__0(uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByJp_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByJp(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByJp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFunDecl_go(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFunDecl_go_spec__0(uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFunDecl_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFunDecl_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByFunDecl_spec__0(uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByFunDecl_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByFunDecl(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByFunDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByCases_go(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByCases_go_spec__0(uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByCases_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByCases_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByCases_spec__0(uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByCases_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByCases(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByCases___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJmp_go(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJmp_go_spec__0(uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJmp_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJmp_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByJmp_spec__0(uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByJmp_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByJmp(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByJmp___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByReturn_go(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByReturn_go_spec__0(uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByReturn_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByReturn_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByReturn_spec__0(uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByReturn_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByReturn(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByReturn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByUnreach_go(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByUnreach_go_spec__0(uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByUnreach_go_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByUnreach_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByUnreach_spec__0(uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByUnreach_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByUnreach(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByUnreach___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_declNames___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_declNames___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_Probe_declNames___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_Probe_declNames___redArg___lam__0___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Probe_declNames___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_declNames___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_declNames___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_declNames___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_declNames(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_declNames___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toString___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toString___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toString___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toString___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toString(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toString___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_count___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_count___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_count(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_count___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_Probe_sum___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Nat_add___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Probe_sum___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_sum___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sum___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sum___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sum(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sum___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_tail___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_tail___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_tail(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_tail___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_head___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_head___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_head(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_head___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "Compiler"};
static const lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0___closed__0_value;
static const lean_string_object l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0___closed__1_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0___closed__2 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0___closed__2_value;
static const lean_string_object l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "#"};
static const lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0___closed__3 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ReaderT_instMonadLift___redArg___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__0 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__0_value;
static const lean_closure_object l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateRefT_x27_lift___boxed, .m_arity = 6, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__1 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__1_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__2;
static lean_once_cell_t l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__3;
static const lean_closure_object l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_ReaderT_instMonadFunctor___redArg___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__4 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__4_value;
static const lean_closure_object l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*3, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_StateRefT_x27_instMonadFunctor___aux__1___boxed, .m_arity = 7, .m_num_fixed = 3, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))} };
static const lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__5 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__5_value;
static lean_once_cell_t l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__6;
static lean_once_cell_t l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__7;
static const lean_closure_object l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Compiler_LCNF_instAddMessageContextCompilerM___lam__0___boxed, .m_arity = 6, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__8 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__8_value;
static const lean_string_object l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "probe"};
static const lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__9 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__9_value;
static const lean_ctor_object l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__9_value),LEAN_SCALAR_PTR_LITERAL(210, 226, 36, 16, 11, 213, 189, 181)}};
static const lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__10 = (const lean_object*)&l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__10_value;
LEAN_EXPORT lean_struct_o_u8_u8_u8_o_o l_Lean_Compiler_LCNF_Probe_toPass___redArg___unboxed(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg(lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg___unboxed___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toPass(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toPass___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(253, 55, 142, 128, 91, 63, 88, 28)}};
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value_aux_0),((lean_object*)&l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__9_value),LEAN_SCALAR_PTR_LITERAL(60, 150, 55, 23, 179, 120, 143, 48)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__1_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__3_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__3_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__3_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__4_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__2_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__3_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__4_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__4_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__4_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),((lean_object*)&l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(72, 245, 227, 28, 172, 102, 215, 20)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LCNF"};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__7_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__5_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(225, 25, 15, 1, 146, 18, 87, 58)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__7_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__7_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__8_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Probing"};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__8_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__8_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__9_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__7_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__8_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(171, 176, 148, 85, 84, 103, 135, 80)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__9_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__9_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__10_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__9_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(22, 95, 52, 82, 201, 93, 155, 160)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__10_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__10_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__11_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__10_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__3_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(191, 135, 77, 48, 10, 193, 107, 167)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__11_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__11_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__12_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__11_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),((lean_object*)&l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(81, 243, 178, 155, 207, 21, 86, 75)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__12_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__12_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__13_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__12_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(84, 32, 97, 236, 167, 177, 209, 200)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__13_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__13_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__14_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Probe"};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__14_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__14_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__15_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__13_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__14_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(221, 220, 56, 107, 178, 130, 195, 235)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__15_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__15_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__16_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "initFn"};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__16_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__16_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__17_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__15_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__16_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(212, 198, 238, 95, 73, 174, 204, 216)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__17_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__17_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__18_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__18_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__18_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__19_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__17_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__18_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(253, 160, 124, 63, 130, 135, 193, 8)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__19_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__19_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__20_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__19_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__3_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(8, 79, 181, 134, 106, 79, 240, 31)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__20_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__20_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__21_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__20_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),((lean_object*)&l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(2, 80, 58, 113, 74, 134, 55, 21)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__21_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__21_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__22_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__21_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__6_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(163, 102, 91, 152, 148, 12, 32, 152)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__22_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__22_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__23_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__22_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__8_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(193, 195, 87, 22, 184, 160, 76, 111)}};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__23_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__23_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__24_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__24_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__25_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__25_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__25_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__26_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__26_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__27_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__27_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__27_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__28_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__28_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__29_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__29_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2____boxed(lean_object*);
static lean_object* _init_l_Lean_Compiler_LCNF_Probe_map___redArg___closed__0(void){
_start:
{
lean_object* v___x_1_; 
v___x_1_ = l_instMonadEIO___redArg();
return v___x_1_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1(void){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_obj_once(&l_Lean_Compiler_LCNF_Probe_map___redArg___closed__0, &l_Lean_Compiler_LCNF_Probe_map___redArg___closed__0_once, _init_l_Lean_Compiler_LCNF_Probe_map___redArg___closed__0);
v___x_3_ = l_StateRefT_x27_instMonad___redArg(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_map___redArg(lean_object* v_f_8_, lean_object* v_data_9_, lean_object* v_a_10_, lean_object* v_a_11_, lean_object* v_a_12_, lean_object* v_a_13_){
_start:
{
lean_object* v___x_15_; lean_object* v_toApplicative_16_; lean_object* v_toFunctor_17_; lean_object* v_toSeq_18_; lean_object* v_toSeqLeft_19_; lean_object* v_toSeqRight_20_; lean_object* v___f_21_; lean_object* v___f_22_; lean_object* v___f_23_; lean_object* v___f_24_; lean_object* v___x_25_; lean_object* v___f_26_; lean_object* v___f_27_; lean_object* v___f_28_; lean_object* v___x_29_; lean_object* v___x_30_; lean_object* v___x_31_; lean_object* v_toApplicative_32_; lean_object* v___x_34_; uint8_t v_isShared_35_; uint8_t v_isSharedCheck_63_; 
v___x_15_ = lean_obj_once(&l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1, &l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1);
v_toApplicative_16_ = lean_ctor_get(v___x_15_, 0);
v_toFunctor_17_ = lean_ctor_get(v_toApplicative_16_, 0);
v_toSeq_18_ = lean_ctor_get(v_toApplicative_16_, 2);
v_toSeqLeft_19_ = lean_ctor_get(v_toApplicative_16_, 3);
v_toSeqRight_20_ = lean_ctor_get(v_toApplicative_16_, 4);
v___f_21_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__2));
v___f_22_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_17_, 2);
v___f_23_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_23_, 0, v_toFunctor_17_);
v___f_24_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_24_, 0, v_toFunctor_17_);
v___x_25_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_25_, 0, v___f_23_);
lean_ctor_set(v___x_25_, 1, v___f_24_);
lean_inc(v_toSeqRight_20_);
v___f_26_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_26_, 0, v_toSeqRight_20_);
lean_inc(v_toSeqLeft_19_);
v___f_27_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_27_, 0, v_toSeqLeft_19_);
lean_inc(v_toSeq_18_);
v___f_28_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_28_, 0, v_toSeq_18_);
v___x_29_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_29_, 0, v___x_25_);
lean_ctor_set(v___x_29_, 1, v___f_21_);
lean_ctor_set(v___x_29_, 2, v___f_28_);
lean_ctor_set(v___x_29_, 3, v___f_27_);
lean_ctor_set(v___x_29_, 4, v___f_26_);
v___x_30_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_30_, 0, v___x_29_);
lean_ctor_set(v___x_30_, 1, v___f_22_);
v___x_31_ = l_StateRefT_x27_instMonad___redArg(v___x_30_);
v_toApplicative_32_ = lean_ctor_get(v___x_31_, 0);
v_isSharedCheck_63_ = !lean_is_exclusive(v___x_31_);
if (v_isSharedCheck_63_ == 0)
{
lean_object* v_unused_64_; 
v_unused_64_ = lean_ctor_get(v___x_31_, 1);
lean_dec(v_unused_64_);
v___x_34_ = v___x_31_;
v_isShared_35_ = v_isSharedCheck_63_;
goto v_resetjp_33_;
}
else
{
lean_inc(v_toApplicative_32_);
lean_dec(v___x_31_);
v___x_34_ = lean_box(0);
v_isShared_35_ = v_isSharedCheck_63_;
goto v_resetjp_33_;
}
v_resetjp_33_:
{
lean_object* v_toFunctor_36_; lean_object* v_toSeq_37_; lean_object* v_toSeqLeft_38_; lean_object* v_toSeqRight_39_; lean_object* v___x_41_; uint8_t v_isShared_42_; uint8_t v_isSharedCheck_61_; 
v_toFunctor_36_ = lean_ctor_get(v_toApplicative_32_, 0);
v_toSeq_37_ = lean_ctor_get(v_toApplicative_32_, 2);
v_toSeqLeft_38_ = lean_ctor_get(v_toApplicative_32_, 3);
v_toSeqRight_39_ = lean_ctor_get(v_toApplicative_32_, 4);
v_isSharedCheck_61_ = !lean_is_exclusive(v_toApplicative_32_);
if (v_isSharedCheck_61_ == 0)
{
lean_object* v_unused_62_; 
v_unused_62_ = lean_ctor_get(v_toApplicative_32_, 1);
lean_dec(v_unused_62_);
v___x_41_ = v_toApplicative_32_;
v_isShared_42_ = v_isSharedCheck_61_;
goto v_resetjp_40_;
}
else
{
lean_inc(v_toSeqRight_39_);
lean_inc(v_toSeqLeft_38_);
lean_inc(v_toSeq_37_);
lean_inc(v_toFunctor_36_);
lean_dec(v_toApplicative_32_);
v___x_41_ = lean_box(0);
v_isShared_42_ = v_isSharedCheck_61_;
goto v_resetjp_40_;
}
v_resetjp_40_:
{
lean_object* v___f_43_; lean_object* v___f_44_; lean_object* v___f_45_; lean_object* v___f_46_; lean_object* v___x_47_; lean_object* v___f_48_; lean_object* v___f_49_; lean_object* v___f_50_; lean_object* v___x_52_; 
v___f_43_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__4));
v___f_44_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__5));
lean_inc_ref(v_toFunctor_36_);
v___f_45_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_45_, 0, v_toFunctor_36_);
v___f_46_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_46_, 0, v_toFunctor_36_);
v___x_47_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_47_, 0, v___f_45_);
lean_ctor_set(v___x_47_, 1, v___f_46_);
v___f_48_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_48_, 0, v_toSeqRight_39_);
v___f_49_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_49_, 0, v_toSeqLeft_38_);
v___f_50_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_50_, 0, v_toSeq_37_);
if (v_isShared_42_ == 0)
{
lean_ctor_set(v___x_41_, 4, v___f_48_);
lean_ctor_set(v___x_41_, 3, v___f_49_);
lean_ctor_set(v___x_41_, 2, v___f_50_);
lean_ctor_set(v___x_41_, 1, v___f_43_);
lean_ctor_set(v___x_41_, 0, v___x_47_);
v___x_52_ = v___x_41_;
goto v_reusejp_51_;
}
else
{
lean_object* v_reuseFailAlloc_60_; 
v_reuseFailAlloc_60_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_60_, 0, v___x_47_);
lean_ctor_set(v_reuseFailAlloc_60_, 1, v___f_43_);
lean_ctor_set(v_reuseFailAlloc_60_, 2, v___f_50_);
lean_ctor_set(v_reuseFailAlloc_60_, 3, v___f_49_);
lean_ctor_set(v_reuseFailAlloc_60_, 4, v___f_48_);
v___x_52_ = v_reuseFailAlloc_60_;
goto v_reusejp_51_;
}
v_reusejp_51_:
{
lean_object* v___x_54_; 
if (v_isShared_35_ == 0)
{
lean_ctor_set(v___x_34_, 1, v___f_44_);
lean_ctor_set(v___x_34_, 0, v___x_52_);
v___x_54_ = v___x_34_;
goto v_reusejp_53_;
}
else
{
lean_object* v_reuseFailAlloc_59_; 
v_reuseFailAlloc_59_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_59_, 0, v___x_52_);
lean_ctor_set(v_reuseFailAlloc_59_, 1, v___f_44_);
v___x_54_ = v_reuseFailAlloc_59_;
goto v_reusejp_53_;
}
v_reusejp_53_:
{
size_t v_sz_55_; size_t v___x_56_; lean_object* v___x_7__overap_57_; lean_object* v___x_58_; 
v_sz_55_ = lean_array_size(v_data_9_);
v___x_56_ = ((size_t)0ULL);
v___x_7__overap_57_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_54_, v_f_8_, v_sz_55_, v___x_56_, v_data_9_);
lean_inc(v_a_13_);
lean_inc_ref(v_a_12_);
lean_inc(v_a_11_);
lean_inc_ref(v_a_10_);
v___x_58_ = lean_apply_5(v___x_7__overap_57_, v_a_10_, v_a_11_, v_a_12_, v_a_13_, lean_box(0));
return v___x_58_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_map___redArg___boxed(lean_object* v_f_65_, lean_object* v_data_66_, lean_object* v_a_67_, lean_object* v_a_68_, lean_object* v_a_69_, lean_object* v_a_70_, lean_object* v_a_71_){
_start:
{
lean_object* v_res_72_; 
v_res_72_ = l_Lean_Compiler_LCNF_Probe_map___redArg(v_f_65_, v_data_66_, v_a_67_, v_a_68_, v_a_69_, v_a_70_);
lean_dec(v_a_70_);
lean_dec_ref(v_a_69_);
lean_dec(v_a_68_);
lean_dec_ref(v_a_67_);
return v_res_72_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_map(lean_object* v_00_u03b1_73_, lean_object* v_00_u03b2_74_, lean_object* v_f_75_, lean_object* v_data_76_, lean_object* v_a_77_, lean_object* v_a_78_, lean_object* v_a_79_, lean_object* v_a_80_){
_start:
{
lean_object* v___x_82_; lean_object* v_toApplicative_83_; lean_object* v_toFunctor_84_; lean_object* v_toSeq_85_; lean_object* v_toSeqLeft_86_; lean_object* v_toSeqRight_87_; lean_object* v___f_88_; lean_object* v___f_89_; lean_object* v___f_90_; lean_object* v___f_91_; lean_object* v___x_92_; lean_object* v___f_93_; lean_object* v___f_94_; lean_object* v___f_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v_toApplicative_99_; lean_object* v___x_101_; uint8_t v_isShared_102_; uint8_t v_isSharedCheck_130_; 
v___x_82_ = lean_obj_once(&l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1, &l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1);
v_toApplicative_83_ = lean_ctor_get(v___x_82_, 0);
v_toFunctor_84_ = lean_ctor_get(v_toApplicative_83_, 0);
v_toSeq_85_ = lean_ctor_get(v_toApplicative_83_, 2);
v_toSeqLeft_86_ = lean_ctor_get(v_toApplicative_83_, 3);
v_toSeqRight_87_ = lean_ctor_get(v_toApplicative_83_, 4);
v___f_88_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__2));
v___f_89_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_84_, 2);
v___f_90_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_90_, 0, v_toFunctor_84_);
v___f_91_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_91_, 0, v_toFunctor_84_);
v___x_92_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_92_, 0, v___f_90_);
lean_ctor_set(v___x_92_, 1, v___f_91_);
lean_inc(v_toSeqRight_87_);
v___f_93_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_93_, 0, v_toSeqRight_87_);
lean_inc(v_toSeqLeft_86_);
v___f_94_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_94_, 0, v_toSeqLeft_86_);
lean_inc(v_toSeq_85_);
v___f_95_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_95_, 0, v_toSeq_85_);
v___x_96_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_96_, 0, v___x_92_);
lean_ctor_set(v___x_96_, 1, v___f_88_);
lean_ctor_set(v___x_96_, 2, v___f_95_);
lean_ctor_set(v___x_96_, 3, v___f_94_);
lean_ctor_set(v___x_96_, 4, v___f_93_);
v___x_97_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_97_, 0, v___x_96_);
lean_ctor_set(v___x_97_, 1, v___f_89_);
v___x_98_ = l_StateRefT_x27_instMonad___redArg(v___x_97_);
v_toApplicative_99_ = lean_ctor_get(v___x_98_, 0);
v_isSharedCheck_130_ = !lean_is_exclusive(v___x_98_);
if (v_isSharedCheck_130_ == 0)
{
lean_object* v_unused_131_; 
v_unused_131_ = lean_ctor_get(v___x_98_, 1);
lean_dec(v_unused_131_);
v___x_101_ = v___x_98_;
v_isShared_102_ = v_isSharedCheck_130_;
goto v_resetjp_100_;
}
else
{
lean_inc(v_toApplicative_99_);
lean_dec(v___x_98_);
v___x_101_ = lean_box(0);
v_isShared_102_ = v_isSharedCheck_130_;
goto v_resetjp_100_;
}
v_resetjp_100_:
{
lean_object* v_toFunctor_103_; lean_object* v_toSeq_104_; lean_object* v_toSeqLeft_105_; lean_object* v_toSeqRight_106_; lean_object* v___x_108_; uint8_t v_isShared_109_; uint8_t v_isSharedCheck_128_; 
v_toFunctor_103_ = lean_ctor_get(v_toApplicative_99_, 0);
v_toSeq_104_ = lean_ctor_get(v_toApplicative_99_, 2);
v_toSeqLeft_105_ = lean_ctor_get(v_toApplicative_99_, 3);
v_toSeqRight_106_ = lean_ctor_get(v_toApplicative_99_, 4);
v_isSharedCheck_128_ = !lean_is_exclusive(v_toApplicative_99_);
if (v_isSharedCheck_128_ == 0)
{
lean_object* v_unused_129_; 
v_unused_129_ = lean_ctor_get(v_toApplicative_99_, 1);
lean_dec(v_unused_129_);
v___x_108_ = v_toApplicative_99_;
v_isShared_109_ = v_isSharedCheck_128_;
goto v_resetjp_107_;
}
else
{
lean_inc(v_toSeqRight_106_);
lean_inc(v_toSeqLeft_105_);
lean_inc(v_toSeq_104_);
lean_inc(v_toFunctor_103_);
lean_dec(v_toApplicative_99_);
v___x_108_ = lean_box(0);
v_isShared_109_ = v_isSharedCheck_128_;
goto v_resetjp_107_;
}
v_resetjp_107_:
{
lean_object* v___f_110_; lean_object* v___f_111_; lean_object* v___f_112_; lean_object* v___f_113_; lean_object* v___x_114_; lean_object* v___f_115_; lean_object* v___f_116_; lean_object* v___f_117_; lean_object* v___x_119_; 
v___f_110_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__4));
v___f_111_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__5));
lean_inc_ref(v_toFunctor_103_);
v___f_112_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_112_, 0, v_toFunctor_103_);
v___f_113_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_113_, 0, v_toFunctor_103_);
v___x_114_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_114_, 0, v___f_112_);
lean_ctor_set(v___x_114_, 1, v___f_113_);
v___f_115_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_115_, 0, v_toSeqRight_106_);
v___f_116_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_116_, 0, v_toSeqLeft_105_);
v___f_117_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_117_, 0, v_toSeq_104_);
if (v_isShared_109_ == 0)
{
lean_ctor_set(v___x_108_, 4, v___f_115_);
lean_ctor_set(v___x_108_, 3, v___f_116_);
lean_ctor_set(v___x_108_, 2, v___f_117_);
lean_ctor_set(v___x_108_, 1, v___f_110_);
lean_ctor_set(v___x_108_, 0, v___x_114_);
v___x_119_ = v___x_108_;
goto v_reusejp_118_;
}
else
{
lean_object* v_reuseFailAlloc_127_; 
v_reuseFailAlloc_127_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_127_, 0, v___x_114_);
lean_ctor_set(v_reuseFailAlloc_127_, 1, v___f_110_);
lean_ctor_set(v_reuseFailAlloc_127_, 2, v___f_117_);
lean_ctor_set(v_reuseFailAlloc_127_, 3, v___f_116_);
lean_ctor_set(v_reuseFailAlloc_127_, 4, v___f_115_);
v___x_119_ = v_reuseFailAlloc_127_;
goto v_reusejp_118_;
}
v_reusejp_118_:
{
lean_object* v___x_121_; 
if (v_isShared_102_ == 0)
{
lean_ctor_set(v___x_101_, 1, v___f_111_);
lean_ctor_set(v___x_101_, 0, v___x_119_);
v___x_121_ = v___x_101_;
goto v_reusejp_120_;
}
else
{
lean_object* v_reuseFailAlloc_126_; 
v_reuseFailAlloc_126_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_126_, 0, v___x_119_);
lean_ctor_set(v_reuseFailAlloc_126_, 1, v___f_111_);
v___x_121_ = v_reuseFailAlloc_126_;
goto v_reusejp_120_;
}
v_reusejp_120_:
{
size_t v_sz_122_; size_t v___x_123_; lean_object* v___x_57__overap_124_; lean_object* v___x_125_; 
v_sz_122_ = lean_array_size(v_data_76_);
v___x_123_ = ((size_t)0ULL);
v___x_57__overap_124_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_121_, v_f_75_, v_sz_122_, v___x_123_, v_data_76_);
lean_inc(v_a_80_);
lean_inc_ref(v_a_79_);
lean_inc(v_a_78_);
lean_inc_ref(v_a_77_);
v___x_125_ = lean_apply_5(v___x_57__overap_124_, v_a_77_, v_a_78_, v_a_79_, v_a_80_, lean_box(0));
return v___x_125_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_map___boxed(lean_object* v_00_u03b1_132_, lean_object* v_00_u03b2_133_, lean_object* v_f_134_, lean_object* v_data_135_, lean_object* v_a_136_, lean_object* v_a_137_, lean_object* v_a_138_, lean_object* v_a_139_, lean_object* v_a_140_){
_start:
{
lean_object* v_res_141_; 
v_res_141_ = l_Lean_Compiler_LCNF_Probe_map(v_00_u03b1_132_, v_00_u03b2_133_, v_f_134_, v_data_135_, v_a_136_, v_a_137_, v_a_138_, v_a_139_);
lean_dec(v_a_139_);
lean_dec_ref(v_a_138_);
lean_dec(v_a_137_);
lean_dec_ref(v_a_136_);
return v_res_141_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filter___redArg___lam__0(lean_object* v_f_142_, lean_object* v_acc_143_, lean_object* v_a_144_, lean_object* v___y_145_, lean_object* v___y_146_, lean_object* v___y_147_, lean_object* v___y_148_){
_start:
{
lean_object* v___x_150_; 
lean_inc(v___y_148_);
lean_inc_ref(v___y_147_);
lean_inc(v___y_146_);
lean_inc_ref(v___y_145_);
lean_inc(v_a_144_);
v___x_150_ = lean_apply_6(v_f_142_, v_a_144_, v___y_145_, v___y_146_, v___y_147_, v___y_148_, lean_box(0));
if (lean_obj_tag(v___x_150_) == 0)
{
lean_object* v_a_151_; lean_object* v___x_153_; uint8_t v_isShared_154_; uint8_t v_isSharedCheck_163_; 
v_a_151_ = lean_ctor_get(v___x_150_, 0);
v_isSharedCheck_163_ = !lean_is_exclusive(v___x_150_);
if (v_isSharedCheck_163_ == 0)
{
v___x_153_ = v___x_150_;
v_isShared_154_ = v_isSharedCheck_163_;
goto v_resetjp_152_;
}
else
{
lean_inc(v_a_151_);
lean_dec(v___x_150_);
v___x_153_ = lean_box(0);
v_isShared_154_ = v_isSharedCheck_163_;
goto v_resetjp_152_;
}
v_resetjp_152_:
{
uint8_t v___x_155_; 
v___x_155_ = lean_unbox(v_a_151_);
lean_dec(v_a_151_);
if (v___x_155_ == 0)
{
lean_object* v___x_157_; 
lean_dec(v_a_144_);
if (v_isShared_154_ == 0)
{
lean_ctor_set(v___x_153_, 0, v_acc_143_);
v___x_157_ = v___x_153_;
goto v_reusejp_156_;
}
else
{
lean_object* v_reuseFailAlloc_158_; 
v_reuseFailAlloc_158_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_158_, 0, v_acc_143_);
v___x_157_ = v_reuseFailAlloc_158_;
goto v_reusejp_156_;
}
v_reusejp_156_:
{
return v___x_157_;
}
}
else
{
lean_object* v___x_159_; lean_object* v___x_161_; 
v___x_159_ = lean_array_push(v_acc_143_, v_a_144_);
if (v_isShared_154_ == 0)
{
lean_ctor_set(v___x_153_, 0, v___x_159_);
v___x_161_ = v___x_153_;
goto v_reusejp_160_;
}
else
{
lean_object* v_reuseFailAlloc_162_; 
v_reuseFailAlloc_162_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_162_, 0, v___x_159_);
v___x_161_ = v_reuseFailAlloc_162_;
goto v_reusejp_160_;
}
v_reusejp_160_:
{
return v___x_161_;
}
}
}
}
else
{
lean_object* v_a_164_; lean_object* v___x_166_; uint8_t v_isShared_167_; uint8_t v_isSharedCheck_171_; 
lean_dec(v_a_144_);
lean_dec_ref(v_acc_143_);
v_a_164_ = lean_ctor_get(v___x_150_, 0);
v_isSharedCheck_171_ = !lean_is_exclusive(v___x_150_);
if (v_isSharedCheck_171_ == 0)
{
v___x_166_ = v___x_150_;
v_isShared_167_ = v_isSharedCheck_171_;
goto v_resetjp_165_;
}
else
{
lean_inc(v_a_164_);
lean_dec(v___x_150_);
v___x_166_ = lean_box(0);
v_isShared_167_ = v_isSharedCheck_171_;
goto v_resetjp_165_;
}
v_resetjp_165_:
{
lean_object* v___x_169_; 
if (v_isShared_167_ == 0)
{
v___x_169_ = v___x_166_;
goto v_reusejp_168_;
}
else
{
lean_object* v_reuseFailAlloc_170_; 
v_reuseFailAlloc_170_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_170_, 0, v_a_164_);
v___x_169_ = v_reuseFailAlloc_170_;
goto v_reusejp_168_;
}
v_reusejp_168_:
{
return v___x_169_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filter___redArg___lam__0___boxed(lean_object* v_f_172_, lean_object* v_acc_173_, lean_object* v_a_174_, lean_object* v___y_175_, lean_object* v___y_176_, lean_object* v___y_177_, lean_object* v___y_178_, lean_object* v___y_179_){
_start:
{
lean_object* v_res_180_; 
v_res_180_ = l_Lean_Compiler_LCNF_Probe_filter___redArg___lam__0(v_f_172_, v_acc_173_, v_a_174_, v___y_175_, v___y_176_, v___y_177_, v___y_178_);
lean_dec(v___y_178_);
lean_dec_ref(v___y_177_);
lean_dec(v___y_176_);
lean_dec_ref(v___y_175_);
return v_res_180_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filter___redArg(lean_object* v_f_183_, lean_object* v_data_184_, lean_object* v_a_185_, lean_object* v_a_186_, lean_object* v_a_187_, lean_object* v_a_188_){
_start:
{
lean_object* v___x_190_; lean_object* v_toApplicative_191_; lean_object* v_toFunctor_192_; lean_object* v_toSeq_193_; lean_object* v_toSeqLeft_194_; lean_object* v_toSeqRight_195_; lean_object* v___f_196_; lean_object* v___f_197_; lean_object* v___f_198_; lean_object* v___f_199_; lean_object* v___x_200_; lean_object* v___f_201_; lean_object* v___f_202_; lean_object* v___f_203_; lean_object* v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v_toApplicative_207_; lean_object* v___x_209_; uint8_t v_isShared_210_; uint8_t v_isSharedCheck_244_; 
v___x_190_ = lean_obj_once(&l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1, &l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1);
v_toApplicative_191_ = lean_ctor_get(v___x_190_, 0);
v_toFunctor_192_ = lean_ctor_get(v_toApplicative_191_, 0);
v_toSeq_193_ = lean_ctor_get(v_toApplicative_191_, 2);
v_toSeqLeft_194_ = lean_ctor_get(v_toApplicative_191_, 3);
v_toSeqRight_195_ = lean_ctor_get(v_toApplicative_191_, 4);
v___f_196_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__2));
v___f_197_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_192_, 2);
v___f_198_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_198_, 0, v_toFunctor_192_);
v___f_199_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_199_, 0, v_toFunctor_192_);
v___x_200_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_200_, 0, v___f_198_);
lean_ctor_set(v___x_200_, 1, v___f_199_);
lean_inc(v_toSeqRight_195_);
v___f_201_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_201_, 0, v_toSeqRight_195_);
lean_inc(v_toSeqLeft_194_);
v___f_202_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_202_, 0, v_toSeqLeft_194_);
lean_inc(v_toSeq_193_);
v___f_203_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_203_, 0, v_toSeq_193_);
v___x_204_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_204_, 0, v___x_200_);
lean_ctor_set(v___x_204_, 1, v___f_196_);
lean_ctor_set(v___x_204_, 2, v___f_203_);
lean_ctor_set(v___x_204_, 3, v___f_202_);
lean_ctor_set(v___x_204_, 4, v___f_201_);
v___x_205_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_205_, 0, v___x_204_);
lean_ctor_set(v___x_205_, 1, v___f_197_);
v___x_206_ = l_StateRefT_x27_instMonad___redArg(v___x_205_);
v_toApplicative_207_ = lean_ctor_get(v___x_206_, 0);
v_isSharedCheck_244_ = !lean_is_exclusive(v___x_206_);
if (v_isSharedCheck_244_ == 0)
{
lean_object* v_unused_245_; 
v_unused_245_ = lean_ctor_get(v___x_206_, 1);
lean_dec(v_unused_245_);
v___x_209_ = v___x_206_;
v_isShared_210_ = v_isSharedCheck_244_;
goto v_resetjp_208_;
}
else
{
lean_inc(v_toApplicative_207_);
lean_dec(v___x_206_);
v___x_209_ = lean_box(0);
v_isShared_210_ = v_isSharedCheck_244_;
goto v_resetjp_208_;
}
v_resetjp_208_:
{
lean_object* v_toFunctor_211_; lean_object* v_toSeq_212_; lean_object* v_toSeqLeft_213_; lean_object* v_toSeqRight_214_; lean_object* v___x_216_; uint8_t v_isShared_217_; uint8_t v_isSharedCheck_242_; 
v_toFunctor_211_ = lean_ctor_get(v_toApplicative_207_, 0);
v_toSeq_212_ = lean_ctor_get(v_toApplicative_207_, 2);
v_toSeqLeft_213_ = lean_ctor_get(v_toApplicative_207_, 3);
v_toSeqRight_214_ = lean_ctor_get(v_toApplicative_207_, 4);
v_isSharedCheck_242_ = !lean_is_exclusive(v_toApplicative_207_);
if (v_isSharedCheck_242_ == 0)
{
lean_object* v_unused_243_; 
v_unused_243_ = lean_ctor_get(v_toApplicative_207_, 1);
lean_dec(v_unused_243_);
v___x_216_ = v_toApplicative_207_;
v_isShared_217_ = v_isSharedCheck_242_;
goto v_resetjp_215_;
}
else
{
lean_inc(v_toSeqRight_214_);
lean_inc(v_toSeqLeft_213_);
lean_inc(v_toSeq_212_);
lean_inc(v_toFunctor_211_);
lean_dec(v_toApplicative_207_);
v___x_216_ = lean_box(0);
v_isShared_217_ = v_isSharedCheck_242_;
goto v_resetjp_215_;
}
v_resetjp_215_:
{
lean_object* v___f_218_; lean_object* v___f_219_; lean_object* v___f_220_; lean_object* v___f_221_; lean_object* v___x_222_; lean_object* v___f_223_; lean_object* v___f_224_; lean_object* v___f_225_; lean_object* v___x_227_; 
v___f_218_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__4));
v___f_219_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__5));
lean_inc_ref(v_toFunctor_211_);
v___f_220_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_220_, 0, v_toFunctor_211_);
v___f_221_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_221_, 0, v_toFunctor_211_);
v___x_222_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_222_, 0, v___f_220_);
lean_ctor_set(v___x_222_, 1, v___f_221_);
v___f_223_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_223_, 0, v_toSeqRight_214_);
v___f_224_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_224_, 0, v_toSeqLeft_213_);
v___f_225_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_225_, 0, v_toSeq_212_);
if (v_isShared_217_ == 0)
{
lean_ctor_set(v___x_216_, 4, v___f_223_);
lean_ctor_set(v___x_216_, 3, v___f_224_);
lean_ctor_set(v___x_216_, 2, v___f_225_);
lean_ctor_set(v___x_216_, 1, v___f_218_);
lean_ctor_set(v___x_216_, 0, v___x_222_);
v___x_227_ = v___x_216_;
goto v_reusejp_226_;
}
else
{
lean_object* v_reuseFailAlloc_241_; 
v_reuseFailAlloc_241_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_241_, 0, v___x_222_);
lean_ctor_set(v_reuseFailAlloc_241_, 1, v___f_218_);
lean_ctor_set(v_reuseFailAlloc_241_, 2, v___f_225_);
lean_ctor_set(v_reuseFailAlloc_241_, 3, v___f_224_);
lean_ctor_set(v_reuseFailAlloc_241_, 4, v___f_223_);
v___x_227_ = v_reuseFailAlloc_241_;
goto v_reusejp_226_;
}
v_reusejp_226_:
{
lean_object* v___x_229_; 
if (v_isShared_210_ == 0)
{
lean_ctor_set(v___x_209_, 1, v___f_219_);
lean_ctor_set(v___x_209_, 0, v___x_227_);
v___x_229_ = v___x_209_;
goto v_reusejp_228_;
}
else
{
lean_object* v_reuseFailAlloc_240_; 
v_reuseFailAlloc_240_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_240_, 0, v___x_227_);
lean_ctor_set(v_reuseFailAlloc_240_, 1, v___f_219_);
v___x_229_ = v_reuseFailAlloc_240_;
goto v_reusejp_228_;
}
v_reusejp_228_:
{
lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; uint8_t v___x_233_; 
v___x_230_ = lean_unsigned_to_nat(0u);
v___x_231_ = lean_array_get_size(v_data_184_);
v___x_232_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_filter___redArg___closed__0));
v___x_233_ = lean_nat_dec_lt(v___x_230_, v___x_231_);
if (v___x_233_ == 0)
{
lean_object* v___x_234_; 
lean_dec_ref(v___x_229_);
lean_dec_ref(v_data_184_);
lean_dec_ref(v_f_183_);
v___x_234_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_234_, 0, v___x_232_);
return v___x_234_;
}
else
{
lean_object* v___f_235_; size_t v___x_236_; size_t v___x_237_; lean_object* v___x_348__overap_238_; lean_object* v___x_239_; 
v___f_235_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_Probe_filter___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_235_, 0, v_f_183_);
v___x_236_ = ((size_t)0ULL);
v___x_237_ = lean_usize_of_nat(v___x_231_);
v___x_348__overap_238_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_229_, v___f_235_, v_data_184_, v___x_236_, v___x_237_, v___x_232_);
lean_inc(v_a_188_);
lean_inc_ref(v_a_187_);
lean_inc(v_a_186_);
lean_inc_ref(v_a_185_);
v___x_239_ = lean_apply_5(v___x_348__overap_238_, v_a_185_, v_a_186_, v_a_187_, v_a_188_, lean_box(0));
return v___x_239_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filter___redArg___boxed(lean_object* v_f_246_, lean_object* v_data_247_, lean_object* v_a_248_, lean_object* v_a_249_, lean_object* v_a_250_, lean_object* v_a_251_, lean_object* v_a_252_){
_start:
{
lean_object* v_res_253_; 
v_res_253_ = l_Lean_Compiler_LCNF_Probe_filter___redArg(v_f_246_, v_data_247_, v_a_248_, v_a_249_, v_a_250_, v_a_251_);
lean_dec(v_a_251_);
lean_dec_ref(v_a_250_);
lean_dec(v_a_249_);
lean_dec_ref(v_a_248_);
return v_res_253_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filter(lean_object* v_00_u03b1_254_, lean_object* v_f_255_, lean_object* v_data_256_, lean_object* v_a_257_, lean_object* v_a_258_, lean_object* v_a_259_, lean_object* v_a_260_){
_start:
{
lean_object* v___x_262_; lean_object* v_toApplicative_263_; lean_object* v_toFunctor_264_; lean_object* v_toSeq_265_; lean_object* v_toSeqLeft_266_; lean_object* v_toSeqRight_267_; lean_object* v___f_268_; lean_object* v___f_269_; lean_object* v___f_270_; lean_object* v___f_271_; lean_object* v___x_272_; lean_object* v___f_273_; lean_object* v___f_274_; lean_object* v___f_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v___x_278_; lean_object* v_toApplicative_279_; lean_object* v___x_281_; uint8_t v_isShared_282_; uint8_t v_isSharedCheck_316_; 
v___x_262_ = lean_obj_once(&l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1, &l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1);
v_toApplicative_263_ = lean_ctor_get(v___x_262_, 0);
v_toFunctor_264_ = lean_ctor_get(v_toApplicative_263_, 0);
v_toSeq_265_ = lean_ctor_get(v_toApplicative_263_, 2);
v_toSeqLeft_266_ = lean_ctor_get(v_toApplicative_263_, 3);
v_toSeqRight_267_ = lean_ctor_get(v_toApplicative_263_, 4);
v___f_268_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__2));
v___f_269_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_264_, 2);
v___f_270_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_270_, 0, v_toFunctor_264_);
v___f_271_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_271_, 0, v_toFunctor_264_);
v___x_272_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_272_, 0, v___f_270_);
lean_ctor_set(v___x_272_, 1, v___f_271_);
lean_inc(v_toSeqRight_267_);
v___f_273_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_273_, 0, v_toSeqRight_267_);
lean_inc(v_toSeqLeft_266_);
v___f_274_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_274_, 0, v_toSeqLeft_266_);
lean_inc(v_toSeq_265_);
v___f_275_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_275_, 0, v_toSeq_265_);
v___x_276_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_276_, 0, v___x_272_);
lean_ctor_set(v___x_276_, 1, v___f_268_);
lean_ctor_set(v___x_276_, 2, v___f_275_);
lean_ctor_set(v___x_276_, 3, v___f_274_);
lean_ctor_set(v___x_276_, 4, v___f_273_);
v___x_277_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_277_, 0, v___x_276_);
lean_ctor_set(v___x_277_, 1, v___f_269_);
v___x_278_ = l_StateRefT_x27_instMonad___redArg(v___x_277_);
v_toApplicative_279_ = lean_ctor_get(v___x_278_, 0);
v_isSharedCheck_316_ = !lean_is_exclusive(v___x_278_);
if (v_isSharedCheck_316_ == 0)
{
lean_object* v_unused_317_; 
v_unused_317_ = lean_ctor_get(v___x_278_, 1);
lean_dec(v_unused_317_);
v___x_281_ = v___x_278_;
v_isShared_282_ = v_isSharedCheck_316_;
goto v_resetjp_280_;
}
else
{
lean_inc(v_toApplicative_279_);
lean_dec(v___x_278_);
v___x_281_ = lean_box(0);
v_isShared_282_ = v_isSharedCheck_316_;
goto v_resetjp_280_;
}
v_resetjp_280_:
{
lean_object* v_toFunctor_283_; lean_object* v_toSeq_284_; lean_object* v_toSeqLeft_285_; lean_object* v_toSeqRight_286_; lean_object* v___x_288_; uint8_t v_isShared_289_; uint8_t v_isSharedCheck_314_; 
v_toFunctor_283_ = lean_ctor_get(v_toApplicative_279_, 0);
v_toSeq_284_ = lean_ctor_get(v_toApplicative_279_, 2);
v_toSeqLeft_285_ = lean_ctor_get(v_toApplicative_279_, 3);
v_toSeqRight_286_ = lean_ctor_get(v_toApplicative_279_, 4);
v_isSharedCheck_314_ = !lean_is_exclusive(v_toApplicative_279_);
if (v_isSharedCheck_314_ == 0)
{
lean_object* v_unused_315_; 
v_unused_315_ = lean_ctor_get(v_toApplicative_279_, 1);
lean_dec(v_unused_315_);
v___x_288_ = v_toApplicative_279_;
v_isShared_289_ = v_isSharedCheck_314_;
goto v_resetjp_287_;
}
else
{
lean_inc(v_toSeqRight_286_);
lean_inc(v_toSeqLeft_285_);
lean_inc(v_toSeq_284_);
lean_inc(v_toFunctor_283_);
lean_dec(v_toApplicative_279_);
v___x_288_ = lean_box(0);
v_isShared_289_ = v_isSharedCheck_314_;
goto v_resetjp_287_;
}
v_resetjp_287_:
{
lean_object* v___f_290_; lean_object* v___f_291_; lean_object* v___f_292_; lean_object* v___f_293_; lean_object* v___x_294_; lean_object* v___f_295_; lean_object* v___f_296_; lean_object* v___f_297_; lean_object* v___x_299_; 
v___f_290_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__4));
v___f_291_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__5));
lean_inc_ref(v_toFunctor_283_);
v___f_292_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_292_, 0, v_toFunctor_283_);
v___f_293_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_293_, 0, v_toFunctor_283_);
v___x_294_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_294_, 0, v___f_292_);
lean_ctor_set(v___x_294_, 1, v___f_293_);
v___f_295_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_295_, 0, v_toSeqRight_286_);
v___f_296_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_296_, 0, v_toSeqLeft_285_);
v___f_297_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_297_, 0, v_toSeq_284_);
if (v_isShared_289_ == 0)
{
lean_ctor_set(v___x_288_, 4, v___f_295_);
lean_ctor_set(v___x_288_, 3, v___f_296_);
lean_ctor_set(v___x_288_, 2, v___f_297_);
lean_ctor_set(v___x_288_, 1, v___f_290_);
lean_ctor_set(v___x_288_, 0, v___x_294_);
v___x_299_ = v___x_288_;
goto v_reusejp_298_;
}
else
{
lean_object* v_reuseFailAlloc_313_; 
v_reuseFailAlloc_313_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_313_, 0, v___x_294_);
lean_ctor_set(v_reuseFailAlloc_313_, 1, v___f_290_);
lean_ctor_set(v_reuseFailAlloc_313_, 2, v___f_297_);
lean_ctor_set(v_reuseFailAlloc_313_, 3, v___f_296_);
lean_ctor_set(v_reuseFailAlloc_313_, 4, v___f_295_);
v___x_299_ = v_reuseFailAlloc_313_;
goto v_reusejp_298_;
}
v_reusejp_298_:
{
lean_object* v___x_301_; 
if (v_isShared_282_ == 0)
{
lean_ctor_set(v___x_281_, 1, v___f_291_);
lean_ctor_set(v___x_281_, 0, v___x_299_);
v___x_301_ = v___x_281_;
goto v_reusejp_300_;
}
else
{
lean_object* v_reuseFailAlloc_312_; 
v_reuseFailAlloc_312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_312_, 0, v___x_299_);
lean_ctor_set(v_reuseFailAlloc_312_, 1, v___f_291_);
v___x_301_ = v_reuseFailAlloc_312_;
goto v_reusejp_300_;
}
v_reusejp_300_:
{
lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; uint8_t v___x_305_; 
v___x_302_ = lean_unsigned_to_nat(0u);
v___x_303_ = lean_array_get_size(v_data_256_);
v___x_304_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_filter___redArg___closed__0));
v___x_305_ = lean_nat_dec_lt(v___x_302_, v___x_303_);
if (v___x_305_ == 0)
{
lean_object* v___x_306_; 
lean_dec_ref(v___x_301_);
lean_dec_ref(v_data_256_);
lean_dec_ref(v_f_255_);
v___x_306_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_306_, 0, v___x_304_);
return v___x_306_;
}
else
{
lean_object* v___f_307_; size_t v___x_308_; size_t v___x_309_; lean_object* v___x_434__overap_310_; lean_object* v___x_311_; 
v___f_307_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_Probe_filter___redArg___lam__0___boxed), 8, 1);
lean_closure_set(v___f_307_, 0, v_f_255_);
v___x_308_ = ((size_t)0ULL);
v___x_309_ = lean_usize_of_nat(v___x_303_);
v___x_434__overap_310_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_301_, v___f_307_, v_data_256_, v___x_308_, v___x_309_, v___x_304_);
lean_inc(v_a_260_);
lean_inc_ref(v_a_259_);
lean_inc(v_a_258_);
lean_inc_ref(v_a_257_);
v___x_311_ = lean_apply_5(v___x_434__overap_310_, v_a_257_, v_a_258_, v_a_259_, v_a_260_, lean_box(0));
return v___x_311_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filter___boxed(lean_object* v_00_u03b1_318_, lean_object* v_f_319_, lean_object* v_data_320_, lean_object* v_a_321_, lean_object* v_a_322_, lean_object* v_a_323_, lean_object* v_a_324_, lean_object* v_a_325_){
_start:
{
lean_object* v_res_326_; 
v_res_326_ = l_Lean_Compiler_LCNF_Probe_filter(v_00_u03b1_318_, v_f_319_, v_data_320_, v_a_321_, v_a_322_, v_a_323_, v_a_324_);
lean_dec(v_a_324_);
lean_dec_ref(v_a_323_);
lean_dec(v_a_322_);
lean_dec_ref(v_a_321_);
return v_res_326_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Probe_sorted___redArg___lam__0(lean_object* v_inst_327_, lean_object* v_x1_328_, lean_object* v_x2_329_){
_start:
{
lean_object* v___x_330_; uint8_t v___x_331_; 
v___x_330_ = lean_apply_2(v_inst_327_, v_x1_328_, v_x2_329_);
v___x_331_ = lean_unbox(v___x_330_);
return v___x_331_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sorted___redArg___lam__0___boxed(lean_object* v_inst_332_, lean_object* v_x1_333_, lean_object* v_x2_334_){
_start:
{
uint8_t v_res_335_; lean_object* v_r_336_; 
v_res_335_ = l_Lean_Compiler_LCNF_Probe_sorted___redArg___lam__0(v_inst_332_, v_x1_333_, v_x2_334_);
v_r_336_ = lean_box(v_res_335_);
return v_r_336_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sorted___redArg(lean_object* v_inst_337_, lean_object* v_data_338_){
_start:
{
lean_object* v___x_340_; lean_object* v___x_341_; uint8_t v___x_342_; 
v___x_340_ = lean_array_get_size(v_data_338_);
v___x_341_ = lean_unsigned_to_nat(0u);
v___x_342_ = lean_nat_dec_eq(v___x_340_, v___x_341_);
if (v___x_342_ == 0)
{
lean_object* v___f_343_; lean_object* v___y_345_; lean_object* v___y_346_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___y_352_; uint8_t v___x_354_; 
v___f_343_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_Probe_sorted___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_343_, 0, v_inst_337_);
v___x_349_ = lean_unsigned_to_nat(1u);
v___x_350_ = lean_nat_sub(v___x_340_, v___x_349_);
v___x_354_ = lean_nat_dec_le(v___x_341_, v___x_350_);
if (v___x_354_ == 0)
{
lean_inc(v___x_350_);
v___y_352_ = v___x_350_;
goto v___jp_351_;
}
else
{
v___y_352_ = v___x_341_;
goto v___jp_351_;
}
v___jp_344_:
{
lean_object* v___x_347_; lean_object* v___x_348_; 
v___x_347_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___f_343_, v___x_340_, v_data_338_, v___y_345_, v___y_346_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_346_);
v___x_348_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_348_, 0, v___x_347_);
return v___x_348_;
}
v___jp_351_:
{
uint8_t v___x_353_; 
v___x_353_ = lean_nat_dec_le(v___y_352_, v___x_350_);
if (v___x_353_ == 0)
{
lean_dec(v___x_350_);
lean_inc(v___y_352_);
v___y_345_ = v___y_352_;
v___y_346_ = v___y_352_;
goto v___jp_344_;
}
else
{
v___y_345_ = v___y_352_;
v___y_346_ = v___x_350_;
goto v___jp_344_;
}
}
}
else
{
lean_object* v___x_355_; 
lean_dec_ref(v_inst_337_);
v___x_355_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_355_, 0, v_data_338_);
return v___x_355_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sorted___redArg___boxed(lean_object* v_inst_356_, lean_object* v_data_357_, lean_object* v_a_358_){
_start:
{
lean_object* v_res_359_; 
v_res_359_ = l_Lean_Compiler_LCNF_Probe_sorted___redArg(v_inst_356_, v_data_357_);
return v_res_359_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sorted(lean_object* v_00_u03b1_360_, lean_object* v_inst_361_, lean_object* v_inst_362_, lean_object* v_inst_363_, lean_object* v_data_364_, lean_object* v_a_365_, lean_object* v_a_366_, lean_object* v_a_367_, lean_object* v_a_368_){
_start:
{
lean_object* v___x_370_; lean_object* v___x_371_; uint8_t v___x_372_; 
v___x_370_ = lean_array_get_size(v_data_364_);
v___x_371_ = lean_unsigned_to_nat(0u);
v___x_372_ = lean_nat_dec_eq(v___x_370_, v___x_371_);
if (v___x_372_ == 0)
{
lean_object* v___f_373_; lean_object* v___y_375_; lean_object* v___y_376_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___y_382_; uint8_t v___x_384_; 
v___f_373_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_Probe_sorted___redArg___lam__0___boxed), 3, 1);
lean_closure_set(v___f_373_, 0, v_inst_363_);
v___x_379_ = lean_unsigned_to_nat(1u);
v___x_380_ = lean_nat_sub(v___x_370_, v___x_379_);
v___x_384_ = lean_nat_dec_le(v___x_371_, v___x_380_);
if (v___x_384_ == 0)
{
lean_inc(v___x_380_);
v___y_382_ = v___x_380_;
goto v___jp_381_;
}
else
{
v___y_382_ = v___x_371_;
goto v___jp_381_;
}
v___jp_374_:
{
lean_object* v___x_377_; lean_object* v___x_378_; 
v___x_377_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___f_373_, v___x_370_, v_data_364_, v___y_375_, v___y_376_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_376_);
v___x_378_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_378_, 0, v___x_377_);
return v___x_378_;
}
v___jp_381_:
{
uint8_t v___x_383_; 
v___x_383_ = lean_nat_dec_le(v___y_382_, v___x_380_);
if (v___x_383_ == 0)
{
lean_dec(v___x_380_);
lean_inc(v___y_382_);
v___y_375_ = v___y_382_;
v___y_376_ = v___y_382_;
goto v___jp_374_;
}
else
{
v___y_375_ = v___y_382_;
v___y_376_ = v___x_380_;
goto v___jp_374_;
}
}
}
else
{
lean_object* v___x_385_; 
lean_dec_ref(v_inst_363_);
v___x_385_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_385_, 0, v_data_364_);
return v___x_385_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sorted___boxed(lean_object* v_00_u03b1_386_, lean_object* v_inst_387_, lean_object* v_inst_388_, lean_object* v_inst_389_, lean_object* v_data_390_, lean_object* v_a_391_, lean_object* v_a_392_, lean_object* v_a_393_, lean_object* v_a_394_, lean_object* v_a_395_){
_start:
{
lean_object* v_res_396_; 
v_res_396_ = l_Lean_Compiler_LCNF_Probe_sorted(v_00_u03b1_386_, v_inst_387_, v_inst_388_, v_inst_389_, v_data_390_, v_a_391_, v_a_392_, v_a_393_, v_a_394_);
lean_dec(v_a_394_);
lean_dec_ref(v_a_393_);
lean_dec(v_a_392_);
lean_dec_ref(v_a_391_);
lean_dec(v_inst_387_);
return v_res_396_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___lam__0(uint8_t v_pu_397_, lean_object* v_x_398_){
_start:
{
lean_object* v___x_399_; lean_object* v___x_400_; 
v___x_399_ = l_Lean_Compiler_LCNF_Decl_size(v_pu_397_, v_x_398_);
v___x_400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_400_, 0, v___x_399_);
lean_ctor_set(v___x_400_, 1, v_x_398_);
return v___x_400_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___lam__0___boxed(lean_object* v_pu_401_, lean_object* v_x_402_){
_start:
{
uint8_t v_pu_boxed_403_; lean_object* v_res_404_; 
v_pu_boxed_403_ = lean_unbox(v_pu_401_);
v_res_404_ = l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___lam__0(v_pu_boxed_403_, v_x_402_);
return v_res_404_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___lam__1(lean_object* v_x_405_, lean_object* v_x_406_){
_start:
{
lean_object* v_fst_407_; lean_object* v_snd_408_; lean_object* v_fst_409_; lean_object* v_snd_410_; uint8_t v___x_411_; 
v_fst_407_ = lean_ctor_get(v_x_405_, 0);
v_snd_408_ = lean_ctor_get(v_x_405_, 1);
v_fst_409_ = lean_ctor_get(v_x_406_, 0);
v_snd_410_ = lean_ctor_get(v_x_406_, 1);
v___x_411_ = lean_nat_dec_eq(v_fst_407_, v_fst_409_);
if (v___x_411_ == 0)
{
uint8_t v___x_412_; 
v___x_412_ = lean_nat_dec_lt(v_fst_407_, v_fst_409_);
return v___x_412_;
}
else
{
lean_object* v_toSignature_413_; lean_object* v_toSignature_414_; lean_object* v_name_415_; lean_object* v_name_416_; uint8_t v___x_417_; 
v_toSignature_413_ = lean_ctor_get(v_snd_408_, 0);
v_toSignature_414_ = lean_ctor_get(v_snd_410_, 0);
v_name_415_ = lean_ctor_get(v_toSignature_413_, 0);
v_name_416_ = lean_ctor_get(v_toSignature_414_, 0);
v___x_417_ = l_Lean_Name_lt(v_name_415_, v_name_416_);
return v___x_417_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___lam__1___boxed(lean_object* v_x_418_, lean_object* v_x_419_){
_start:
{
uint8_t v_res_420_; lean_object* v_r_421_; 
v_res_420_ = l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___lam__1(v_x_418_, v_x_419_);
lean_dec_ref(v_x_419_);
lean_dec_ref(v_x_418_);
v_r_421_ = lean_box(v_res_420_);
return v_r_421_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg(uint8_t v_pu_442_, lean_object* v_decls_443_){
_start:
{
lean_object* v___x_445_; lean_object* v___f_446_; lean_object* v___x_447_; size_t v_sz_448_; size_t v___x_449_; lean_object* v_decls_450_; lean_object* v___x_451_; lean_object* v___x_452_; uint8_t v___x_453_; 
v___x_445_ = lean_box(v_pu_442_);
v___f_446_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_446_, 0, v___x_445_);
v___x_447_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__9));
v_sz_448_ = lean_array_size(v_decls_443_);
v___x_449_ = ((size_t)0ULL);
v_decls_450_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_447_, v___f_446_, v_sz_448_, v___x_449_, v_decls_443_);
v___x_451_ = lean_array_get_size(v_decls_450_);
v___x_452_ = lean_unsigned_to_nat(0u);
v___x_453_ = lean_nat_dec_eq(v___x_451_, v___x_452_);
if (v___x_453_ == 0)
{
lean_object* v___f_454_; lean_object* v___y_456_; lean_object* v___y_457_; lean_object* v___x_460_; lean_object* v___x_461_; lean_object* v___y_463_; uint8_t v___x_465_; 
v___f_454_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__10));
v___x_460_ = lean_unsigned_to_nat(1u);
v___x_461_ = lean_nat_sub(v___x_451_, v___x_460_);
v___x_465_ = lean_nat_dec_le(v___x_452_, v___x_461_);
if (v___x_465_ == 0)
{
lean_inc(v___x_461_);
v___y_463_ = v___x_461_;
goto v___jp_462_;
}
else
{
v___y_463_ = v___x_452_;
goto v___jp_462_;
}
v___jp_455_:
{
lean_object* v___x_458_; lean_object* v___x_459_; 
v___x_458_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___f_454_, v___x_451_, v_decls_450_, v___y_456_, v___y_457_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_457_);
v___x_459_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_459_, 0, v___x_458_);
return v___x_459_;
}
v___jp_462_:
{
uint8_t v___x_464_; 
v___x_464_ = lean_nat_dec_le(v___y_463_, v___x_461_);
if (v___x_464_ == 0)
{
lean_dec(v___x_461_);
lean_inc(v___y_463_);
v___y_456_ = v___y_463_;
v___y_457_ = v___y_463_;
goto v___jp_455_;
}
else
{
v___y_456_ = v___y_463_;
v___y_457_ = v___x_461_;
goto v___jp_455_;
}
}
}
else
{
lean_object* v___x_466_; 
v___x_466_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_466_, 0, v_decls_450_);
return v___x_466_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___boxed(lean_object* v_pu_467_, lean_object* v_decls_468_, lean_object* v_a_469_){
_start:
{
uint8_t v_pu_boxed_470_; lean_object* v_res_471_; 
v_pu_boxed_470_ = lean_unbox(v_pu_467_);
v_res_471_ = l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg(v_pu_boxed_470_, v_decls_468_);
return v_res_471_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize(uint8_t v_pu_472_, lean_object* v_decls_473_, lean_object* v_a_474_, lean_object* v_a_475_, lean_object* v_a_476_, lean_object* v_a_477_){
_start:
{
lean_object* v___x_479_; lean_object* v___f_480_; lean_object* v___x_481_; size_t v_sz_482_; size_t v___x_483_; lean_object* v_decls_484_; lean_object* v___x_485_; lean_object* v___x_486_; uint8_t v___x_487_; 
v___x_479_ = lean_box(v_pu_472_);
v___f_480_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_480_, 0, v___x_479_);
v___x_481_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__9));
v_sz_482_ = lean_array_size(v_decls_473_);
v___x_483_ = ((size_t)0ULL);
v_decls_484_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_481_, v___f_480_, v_sz_482_, v___x_483_, v_decls_473_);
v___x_485_ = lean_array_get_size(v_decls_484_);
v___x_486_ = lean_unsigned_to_nat(0u);
v___x_487_ = lean_nat_dec_eq(v___x_485_, v___x_486_);
if (v___x_487_ == 0)
{
lean_object* v___f_488_; lean_object* v___y_490_; lean_object* v___y_491_; lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v___y_497_; uint8_t v___x_499_; 
v___f_488_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__10));
v___x_494_ = lean_unsigned_to_nat(1u);
v___x_495_ = lean_nat_sub(v___x_485_, v___x_494_);
v___x_499_ = lean_nat_dec_le(v___x_486_, v___x_495_);
if (v___x_499_ == 0)
{
lean_inc(v___x_495_);
v___y_497_ = v___x_495_;
goto v___jp_496_;
}
else
{
v___y_497_ = v___x_486_;
goto v___jp_496_;
}
v___jp_489_:
{
lean_object* v___x_492_; lean_object* v___x_493_; 
v___x_492_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___f_488_, v___x_485_, v_decls_484_, v___y_490_, v___y_491_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_491_);
v___x_493_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_493_, 0, v___x_492_);
return v___x_493_;
}
v___jp_496_:
{
uint8_t v___x_498_; 
v___x_498_ = lean_nat_dec_le(v___y_497_, v___x_495_);
if (v___x_498_ == 0)
{
lean_dec(v___x_495_);
lean_inc(v___y_497_);
v___y_490_ = v___y_497_;
v___y_491_ = v___y_497_;
goto v___jp_489_;
}
else
{
v___y_490_ = v___y_497_;
v___y_491_ = v___x_495_;
goto v___jp_489_;
}
}
}
else
{
lean_object* v___x_500_; 
v___x_500_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_500_, 0, v_decls_484_);
return v___x_500_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sortedBySize___boxed(lean_object* v_pu_501_, lean_object* v_decls_502_, lean_object* v_a_503_, lean_object* v_a_504_, lean_object* v_a_505_, lean_object* v_a_506_, lean_object* v_a_507_){
_start:
{
uint8_t v_pu_boxed_508_; lean_object* v_res_509_; 
v_pu_boxed_508_ = lean_unbox(v_pu_501_);
v_res_509_ = l_Lean_Compiler_LCNF_Probe_sortedBySize(v_pu_boxed_508_, v_decls_502_, v_a_503_, v_a_504_, v_a_505_, v_a_506_);
lean_dec(v_a_506_);
lean_dec_ref(v_a_505_);
lean_dec(v_a_504_);
lean_dec_ref(v_a_503_);
return v_res_509_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUnique___redArg___lam__0(lean_object* v_inst_510_, lean_object* v_inst_511_, lean_object* v_a_512_, lean_object* v_x_513_, lean_object* v___y_514_, lean_object* v___y_515_, lean_object* v___y_516_, lean_object* v___y_517_, lean_object* v___y_518_){
_start:
{
lean_object* v___x_520_; 
lean_inc(v_a_512_);
lean_inc_ref(v_inst_511_);
lean_inc_ref(v_inst_510_);
v___x_520_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___redArg(v_inst_510_, v_inst_511_, v___y_514_, v_a_512_);
if (lean_obj_tag(v___x_520_) == 1)
{
lean_object* v_val_521_; lean_object* v___x_523_; uint8_t v_isShared_524_; uint8_t v_isSharedCheck_532_; 
v_val_521_ = lean_ctor_get(v___x_520_, 0);
v_isSharedCheck_532_ = !lean_is_exclusive(v___x_520_);
if (v_isSharedCheck_532_ == 0)
{
v___x_523_ = v___x_520_;
v_isShared_524_ = v_isSharedCheck_532_;
goto v_resetjp_522_;
}
else
{
lean_inc(v_val_521_);
lean_dec(v___x_520_);
v___x_523_ = lean_box(0);
v_isShared_524_ = v_isSharedCheck_532_;
goto v_resetjp_522_;
}
v_resetjp_522_:
{
lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; lean_object* v___x_529_; 
v___x_525_ = lean_unsigned_to_nat(1u);
v___x_526_ = lean_nat_add(v_val_521_, v___x_525_);
lean_dec(v_val_521_);
v___x_527_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_510_, v_inst_511_, v___y_514_, v_a_512_, v___x_526_);
if (v_isShared_524_ == 0)
{
lean_ctor_set(v___x_523_, 0, v___x_527_);
v___x_529_ = v___x_523_;
goto v_reusejp_528_;
}
else
{
lean_object* v_reuseFailAlloc_531_; 
v_reuseFailAlloc_531_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_531_, 0, v___x_527_);
v___x_529_ = v_reuseFailAlloc_531_;
goto v_reusejp_528_;
}
v_reusejp_528_:
{
lean_object* v___x_530_; 
v___x_530_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_530_, 0, v___x_529_);
return v___x_530_;
}
}
}
else
{
lean_object* v___x_533_; lean_object* v___x_534_; lean_object* v___x_535_; lean_object* v___x_536_; 
lean_dec(v___x_520_);
v___x_533_ = lean_unsigned_to_nat(1u);
v___x_534_ = l_Std_DHashMap_Internal_Raw_u2080_insert___redArg(v_inst_510_, v_inst_511_, v___y_514_, v_a_512_, v___x_533_);
v___x_535_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_535_, 0, v___x_534_);
v___x_536_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_536_, 0, v___x_535_);
return v___x_536_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUnique___redArg___lam__0___boxed(lean_object* v_inst_537_, lean_object* v_inst_538_, lean_object* v_a_539_, lean_object* v_x_540_, lean_object* v___y_541_, lean_object* v___y_542_, lean_object* v___y_543_, lean_object* v___y_544_, lean_object* v___y_545_, lean_object* v___y_546_){
_start:
{
lean_object* v_res_547_; 
v_res_547_ = l_Lean_Compiler_LCNF_Probe_countUnique___redArg___lam__0(v_inst_537_, v_inst_538_, v_a_539_, v_x_540_, v___y_541_, v___y_542_, v___y_543_, v___y_544_, v___y_545_);
lean_dec(v___y_545_);
lean_dec_ref(v___y_544_);
lean_dec(v___y_543_);
lean_dec_ref(v___y_542_);
return v_res_547_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUnique___redArg___lam__1(lean_object* v_x1_548_, lean_object* v_x2_549_, lean_object* v_x3_550_){
_start:
{
lean_object* v___x_551_; lean_object* v___x_552_; 
v___x_551_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_551_, 0, v_x2_549_);
lean_ctor_set(v___x_551_, 1, v_x3_550_);
v___x_552_ = lean_array_push(v_x1_548_, v___x_551_);
return v___x_552_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUnique___redArg___lam__2(lean_object* v___x_553_, lean_object* v___f_554_, lean_object* v___f_555_, lean_object* v___f_556_, lean_object* v___f_557_, lean_object* v___f_558_, lean_object* v___f_559_, lean_object* v_acc_560_, lean_object* v_l_561_){
_start:
{
lean_object* v___x_562_; 
v___x_562_ = l_Std_DHashMap_Internal_AssocList_foldlM___flat___redArg(v___x_553_, v___f_554_, v___f_555_, v___f_556_, v___f_557_, v___f_558_, v___f_559_, v_acc_560_, v_l_561_);
return v___x_562_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUnique___redArg(lean_object* v_inst_572_, lean_object* v_inst_573_, lean_object* v_data_574_, lean_object* v_a_575_, lean_object* v_a_576_, lean_object* v_a_577_, lean_object* v_a_578_){
_start:
{
lean_object* v___x_580_; lean_object* v_toApplicative_581_; lean_object* v_toFunctor_582_; lean_object* v_toSeq_583_; lean_object* v_toSeqLeft_584_; lean_object* v_toSeqRight_585_; lean_object* v___f_586_; lean_object* v___f_587_; lean_object* v___f_588_; lean_object* v___f_589_; lean_object* v___x_590_; lean_object* v___f_591_; lean_object* v___f_592_; lean_object* v___f_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v_toApplicative_597_; lean_object* v___x_599_; uint8_t v_isShared_600_; uint8_t v_isSharedCheck_667_; 
v___x_580_ = lean_obj_once(&l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1, &l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1);
v_toApplicative_581_ = lean_ctor_get(v___x_580_, 0);
v_toFunctor_582_ = lean_ctor_get(v_toApplicative_581_, 0);
v_toSeq_583_ = lean_ctor_get(v_toApplicative_581_, 2);
v_toSeqLeft_584_ = lean_ctor_get(v_toApplicative_581_, 3);
v_toSeqRight_585_ = lean_ctor_get(v_toApplicative_581_, 4);
v___f_586_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__2));
v___f_587_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_582_, 2);
v___f_588_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_588_, 0, v_toFunctor_582_);
v___f_589_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_589_, 0, v_toFunctor_582_);
v___x_590_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_590_, 0, v___f_588_);
lean_ctor_set(v___x_590_, 1, v___f_589_);
lean_inc(v_toSeqRight_585_);
v___f_591_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_591_, 0, v_toSeqRight_585_);
lean_inc(v_toSeqLeft_584_);
v___f_592_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_592_, 0, v_toSeqLeft_584_);
lean_inc(v_toSeq_583_);
v___f_593_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_593_, 0, v_toSeq_583_);
v___x_594_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_594_, 0, v___x_590_);
lean_ctor_set(v___x_594_, 1, v___f_586_);
lean_ctor_set(v___x_594_, 2, v___f_593_);
lean_ctor_set(v___x_594_, 3, v___f_592_);
lean_ctor_set(v___x_594_, 4, v___f_591_);
v___x_595_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_595_, 0, v___x_594_);
lean_ctor_set(v___x_595_, 1, v___f_587_);
v___x_596_ = l_StateRefT_x27_instMonad___redArg(v___x_595_);
v_toApplicative_597_ = lean_ctor_get(v___x_596_, 0);
v_isSharedCheck_667_ = !lean_is_exclusive(v___x_596_);
if (v_isSharedCheck_667_ == 0)
{
lean_object* v_unused_668_; 
v_unused_668_ = lean_ctor_get(v___x_596_, 1);
lean_dec(v_unused_668_);
v___x_599_ = v___x_596_;
v_isShared_600_ = v_isSharedCheck_667_;
goto v_resetjp_598_;
}
else
{
lean_inc(v_toApplicative_597_);
lean_dec(v___x_596_);
v___x_599_ = lean_box(0);
v_isShared_600_ = v_isSharedCheck_667_;
goto v_resetjp_598_;
}
v_resetjp_598_:
{
lean_object* v_toFunctor_601_; lean_object* v_toSeq_602_; lean_object* v_toSeqLeft_603_; lean_object* v_toSeqRight_604_; lean_object* v___x_606_; uint8_t v_isShared_607_; uint8_t v_isSharedCheck_665_; 
v_toFunctor_601_ = lean_ctor_get(v_toApplicative_597_, 0);
v_toSeq_602_ = lean_ctor_get(v_toApplicative_597_, 2);
v_toSeqLeft_603_ = lean_ctor_get(v_toApplicative_597_, 3);
v_toSeqRight_604_ = lean_ctor_get(v_toApplicative_597_, 4);
v_isSharedCheck_665_ = !lean_is_exclusive(v_toApplicative_597_);
if (v_isSharedCheck_665_ == 0)
{
lean_object* v_unused_666_; 
v_unused_666_ = lean_ctor_get(v_toApplicative_597_, 1);
lean_dec(v_unused_666_);
v___x_606_ = v_toApplicative_597_;
v_isShared_607_ = v_isSharedCheck_665_;
goto v_resetjp_605_;
}
else
{
lean_inc(v_toSeqRight_604_);
lean_inc(v_toSeqLeft_603_);
lean_inc(v_toSeq_602_);
lean_inc(v_toFunctor_601_);
lean_dec(v_toApplicative_597_);
v___x_606_ = lean_box(0);
v_isShared_607_ = v_isSharedCheck_665_;
goto v_resetjp_605_;
}
v_resetjp_605_:
{
lean_object* v___f_608_; lean_object* v___f_609_; lean_object* v___f_610_; lean_object* v___f_611_; lean_object* v___f_612_; lean_object* v___x_613_; lean_object* v___f_614_; lean_object* v___f_615_; lean_object* v___f_616_; lean_object* v___x_618_; 
v___f_608_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_Probe_countUnique___redArg___lam__0___boxed), 10, 2);
lean_closure_set(v___f_608_, 0, v_inst_572_);
lean_closure_set(v___f_608_, 1, v_inst_573_);
v___f_609_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__4));
v___f_610_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__5));
lean_inc_ref(v_toFunctor_601_);
v___f_611_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_611_, 0, v_toFunctor_601_);
v___f_612_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_612_, 0, v_toFunctor_601_);
v___x_613_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_613_, 0, v___f_611_);
lean_ctor_set(v___x_613_, 1, v___f_612_);
v___f_614_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_614_, 0, v_toSeqRight_604_);
v___f_615_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_615_, 0, v_toSeqLeft_603_);
v___f_616_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_616_, 0, v_toSeq_602_);
if (v_isShared_607_ == 0)
{
lean_ctor_set(v___x_606_, 4, v___f_614_);
lean_ctor_set(v___x_606_, 3, v___f_615_);
lean_ctor_set(v___x_606_, 2, v___f_616_);
lean_ctor_set(v___x_606_, 1, v___f_609_);
lean_ctor_set(v___x_606_, 0, v___x_613_);
v___x_618_ = v___x_606_;
goto v_reusejp_617_;
}
else
{
lean_object* v_reuseFailAlloc_664_; 
v_reuseFailAlloc_664_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_664_, 0, v___x_613_);
lean_ctor_set(v_reuseFailAlloc_664_, 1, v___f_609_);
lean_ctor_set(v_reuseFailAlloc_664_, 2, v___f_616_);
lean_ctor_set(v_reuseFailAlloc_664_, 3, v___f_615_);
lean_ctor_set(v_reuseFailAlloc_664_, 4, v___f_614_);
v___x_618_ = v_reuseFailAlloc_664_;
goto v_reusejp_617_;
}
v_reusejp_617_:
{
lean_object* v___x_620_; 
if (v_isShared_600_ == 0)
{
lean_ctor_set(v___x_599_, 1, v___f_610_);
lean_ctor_set(v___x_599_, 0, v___x_618_);
v___x_620_ = v___x_599_;
goto v_reusejp_619_;
}
else
{
lean_object* v_reuseFailAlloc_663_; 
v_reuseFailAlloc_663_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_663_, 0, v___x_618_);
lean_ctor_set(v_reuseFailAlloc_663_, 1, v___f_610_);
v___x_620_ = v_reuseFailAlloc_663_;
goto v_reusejp_619_;
}
v_reusejp_619_:
{
lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v_map_630_; size_t v_sz_631_; size_t v___x_632_; lean_object* v___x_720__overap_633_; lean_object* v___x_634_; 
v___x_621_ = lean_array_get_size(v_data_574_);
v___x_622_ = lean_unsigned_to_nat(0u);
v___x_623_ = lean_unsigned_to_nat(4u);
v___x_624_ = lean_nat_mul(v___x_621_, v___x_623_);
v___x_625_ = lean_unsigned_to_nat(3u);
v___x_626_ = lean_nat_div(v___x_624_, v___x_625_);
lean_dec(v___x_624_);
v___x_627_ = l_Nat_nextPowerOfTwo(v___x_626_);
lean_dec(v___x_626_);
v___x_628_ = lean_box(0);
v___x_629_ = lean_mk_array(v___x_627_, v___x_628_);
v_map_630_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_map_630_, 0, v___x_622_);
lean_ctor_set(v_map_630_, 1, v___x_629_);
v_sz_631_ = lean_array_size(v_data_574_);
v___x_632_ = ((size_t)0ULL);
v___x_720__overap_633_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_620_, v_data_574_, v___f_608_, v_sz_631_, v___x_632_, v_map_630_);
lean_inc(v_a_578_);
lean_inc_ref(v_a_577_);
lean_inc(v_a_576_);
lean_inc_ref(v_a_575_);
v___x_634_ = lean_apply_5(v___x_720__overap_633_, v_a_575_, v_a_576_, v_a_577_, v_a_578_, lean_box(0));
if (lean_obj_tag(v___x_634_) == 0)
{
lean_object* v_a_635_; lean_object* v___x_637_; uint8_t v_isShared_638_; uint8_t v_isSharedCheck_654_; 
v_a_635_ = lean_ctor_get(v___x_634_, 0);
v_isSharedCheck_654_ = !lean_is_exclusive(v___x_634_);
if (v_isSharedCheck_654_ == 0)
{
v___x_637_ = v___x_634_;
v_isShared_638_ = v_isSharedCheck_654_;
goto v_resetjp_636_;
}
else
{
lean_inc(v_a_635_);
lean_dec(v___x_634_);
v___x_637_ = lean_box(0);
v_isShared_638_ = v_isSharedCheck_654_;
goto v_resetjp_636_;
}
v_resetjp_636_:
{
lean_object* v_size_639_; lean_object* v_buckets_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; uint8_t v___x_644_; 
v_size_639_ = lean_ctor_get(v_a_635_, 0);
lean_inc(v_size_639_);
v_buckets_640_ = lean_ctor_get(v_a_635_, 1);
lean_inc_ref(v_buckets_640_);
lean_dec(v_a_635_);
v___x_641_ = lean_mk_empty_array_with_capacity(v_size_639_);
lean_dec(v_size_639_);
v___x_642_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__9));
v___x_643_ = lean_array_get_size(v_buckets_640_);
v___x_644_ = lean_nat_dec_lt(v___x_622_, v___x_643_);
if (v___x_644_ == 0)
{
lean_object* v___x_646_; 
lean_dec_ref(v_buckets_640_);
if (v_isShared_638_ == 0)
{
lean_ctor_set(v___x_637_, 0, v___x_641_);
v___x_646_ = v___x_637_;
goto v_reusejp_645_;
}
else
{
lean_object* v_reuseFailAlloc_647_; 
v_reuseFailAlloc_647_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_647_, 0, v___x_641_);
v___x_646_ = v_reuseFailAlloc_647_;
goto v_reusejp_645_;
}
v_reusejp_645_:
{
return v___x_646_;
}
}
else
{
lean_object* v___f_648_; size_t v___x_649_; lean_object* v___x_650_; lean_object* v___x_652_; 
v___f_648_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_countUnique___redArg___closed__1));
v___x_649_ = lean_usize_of_nat(v___x_643_);
v___x_650_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_642_, v___f_648_, v_buckets_640_, v___x_632_, v___x_649_, v___x_641_);
if (v_isShared_638_ == 0)
{
lean_ctor_set(v___x_637_, 0, v___x_650_);
v___x_652_ = v___x_637_;
goto v_reusejp_651_;
}
else
{
lean_object* v_reuseFailAlloc_653_; 
v_reuseFailAlloc_653_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_653_, 0, v___x_650_);
v___x_652_ = v_reuseFailAlloc_653_;
goto v_reusejp_651_;
}
v_reusejp_651_:
{
return v___x_652_;
}
}
}
}
else
{
lean_object* v_a_655_; lean_object* v___x_657_; uint8_t v_isShared_658_; uint8_t v_isSharedCheck_662_; 
v_a_655_ = lean_ctor_get(v___x_634_, 0);
v_isSharedCheck_662_ = !lean_is_exclusive(v___x_634_);
if (v_isSharedCheck_662_ == 0)
{
v___x_657_ = v___x_634_;
v_isShared_658_ = v_isSharedCheck_662_;
goto v_resetjp_656_;
}
else
{
lean_inc(v_a_655_);
lean_dec(v___x_634_);
v___x_657_ = lean_box(0);
v_isShared_658_ = v_isSharedCheck_662_;
goto v_resetjp_656_;
}
v_resetjp_656_:
{
lean_object* v___x_660_; 
if (v_isShared_658_ == 0)
{
v___x_660_ = v___x_657_;
goto v_reusejp_659_;
}
else
{
lean_object* v_reuseFailAlloc_661_; 
v_reuseFailAlloc_661_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_661_, 0, v_a_655_);
v___x_660_ = v_reuseFailAlloc_661_;
goto v_reusejp_659_;
}
v_reusejp_659_:
{
return v___x_660_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUnique___redArg___boxed(lean_object* v_inst_669_, lean_object* v_inst_670_, lean_object* v_data_671_, lean_object* v_a_672_, lean_object* v_a_673_, lean_object* v_a_674_, lean_object* v_a_675_, lean_object* v_a_676_){
_start:
{
lean_object* v_res_677_; 
v_res_677_ = l_Lean_Compiler_LCNF_Probe_countUnique___redArg(v_inst_669_, v_inst_670_, v_data_671_, v_a_672_, v_a_673_, v_a_674_, v_a_675_);
lean_dec(v_a_675_);
lean_dec_ref(v_a_674_);
lean_dec(v_a_673_);
lean_dec_ref(v_a_672_);
return v_res_677_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUnique(lean_object* v_00_u03b1_678_, lean_object* v_inst_679_, lean_object* v_inst_680_, lean_object* v_inst_681_, lean_object* v_data_682_, lean_object* v_a_683_, lean_object* v_a_684_, lean_object* v_a_685_, lean_object* v_a_686_){
_start:
{
lean_object* v___x_688_; 
v___x_688_ = l_Lean_Compiler_LCNF_Probe_countUnique___redArg(v_inst_680_, v_inst_681_, v_data_682_, v_a_683_, v_a_684_, v_a_685_, v_a_686_);
return v___x_688_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUnique___boxed(lean_object* v_00_u03b1_689_, lean_object* v_inst_690_, lean_object* v_inst_691_, lean_object* v_inst_692_, lean_object* v_data_693_, lean_object* v_a_694_, lean_object* v_a_695_, lean_object* v_a_696_, lean_object* v_a_697_, lean_object* v_a_698_){
_start:
{
lean_object* v_res_699_; 
v_res_699_ = l_Lean_Compiler_LCNF_Probe_countUnique(v_00_u03b1_689_, v_inst_690_, v_inst_691_, v_inst_692_, v_data_693_, v_a_694_, v_a_695_, v_a_696_, v_a_697_);
lean_dec(v_a_697_);
lean_dec_ref(v_a_696_);
lean_dec(v_a_695_);
lean_dec_ref(v_a_694_);
lean_dec_ref(v_inst_690_);
return v_res_699_;
}
}
LEAN_EXPORT uint8_t l_Lean_Compiler_LCNF_Probe_countUniqueSorted___redArg___lam__0(lean_object* v_l_700_, lean_object* v_r_701_){
_start:
{
lean_object* v_snd_702_; lean_object* v_snd_703_; uint8_t v___x_704_; 
v_snd_702_ = lean_ctor_get(v_l_700_, 1);
v_snd_703_ = lean_ctor_get(v_r_701_, 1);
v___x_704_ = lean_nat_dec_lt(v_snd_702_, v_snd_703_);
return v___x_704_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUniqueSorted___redArg___lam__0___boxed(lean_object* v_l_705_, lean_object* v_r_706_){
_start:
{
uint8_t v_res_707_; lean_object* v_r_708_; 
v_res_707_ = l_Lean_Compiler_LCNF_Probe_countUniqueSorted___redArg___lam__0(v_l_705_, v_r_706_);
lean_dec_ref(v_r_706_);
lean_dec_ref(v_l_705_);
v_r_708_ = lean_box(v_res_707_);
return v_r_708_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUniqueSorted___redArg(lean_object* v_inst_710_, lean_object* v_inst_711_, lean_object* v_a_712_, lean_object* v_a_713_, lean_object* v_a_714_, lean_object* v_a_715_, lean_object* v_a_716_){
_start:
{
lean_object* v___f_718_; lean_object* v___x_719_; 
v___f_718_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_countUniqueSorted___redArg___closed__0));
v___x_719_ = l_Lean_Compiler_LCNF_Probe_countUnique___redArg(v_inst_710_, v_inst_711_, v_a_712_, v_a_713_, v_a_714_, v_a_715_, v_a_716_);
if (lean_obj_tag(v___x_719_) == 0)
{
lean_object* v_a_720_; lean_object* v___x_721_; lean_object* v___x_722_; uint8_t v___x_723_; 
v_a_720_ = lean_ctor_get(v___x_719_, 0);
v___x_721_ = lean_array_get_size(v_a_720_);
v___x_722_ = lean_unsigned_to_nat(0u);
v___x_723_ = lean_nat_dec_eq(v___x_721_, v___x_722_);
if (v___x_723_ == 0)
{
lean_object* v___x_725_; uint8_t v_isShared_726_; uint8_t v_isSharedCheck_740_; 
lean_inc(v_a_720_);
v_isSharedCheck_740_ = !lean_is_exclusive(v___x_719_);
if (v_isSharedCheck_740_ == 0)
{
lean_object* v_unused_741_; 
v_unused_741_ = lean_ctor_get(v___x_719_, 0);
lean_dec(v_unused_741_);
v___x_725_ = v___x_719_;
v_isShared_726_ = v_isSharedCheck_740_;
goto v_resetjp_724_;
}
else
{
lean_dec(v___x_719_);
v___x_725_ = lean_box(0);
v_isShared_726_ = v_isSharedCheck_740_;
goto v_resetjp_724_;
}
v_resetjp_724_:
{
lean_object* v___y_728_; lean_object* v___y_729_; lean_object* v___x_734_; lean_object* v___x_735_; lean_object* v___y_737_; uint8_t v___x_739_; 
v___x_734_ = lean_unsigned_to_nat(1u);
v___x_735_ = lean_nat_sub(v___x_721_, v___x_734_);
v___x_739_ = lean_nat_dec_le(v___x_722_, v___x_735_);
if (v___x_739_ == 0)
{
lean_inc(v___x_735_);
v___y_737_ = v___x_735_;
goto v___jp_736_;
}
else
{
v___y_737_ = v___x_722_;
goto v___jp_736_;
}
v___jp_727_:
{
lean_object* v___x_730_; lean_object* v___x_732_; 
v___x_730_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___f_718_, v___x_721_, v_a_720_, v___y_728_, v___y_729_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_729_);
if (v_isShared_726_ == 0)
{
lean_ctor_set(v___x_725_, 0, v___x_730_);
v___x_732_ = v___x_725_;
goto v_reusejp_731_;
}
else
{
lean_object* v_reuseFailAlloc_733_; 
v_reuseFailAlloc_733_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_733_, 0, v___x_730_);
v___x_732_ = v_reuseFailAlloc_733_;
goto v_reusejp_731_;
}
v_reusejp_731_:
{
return v___x_732_;
}
}
v___jp_736_:
{
uint8_t v___x_738_; 
v___x_738_ = lean_nat_dec_le(v___y_737_, v___x_735_);
if (v___x_738_ == 0)
{
lean_dec(v___x_735_);
lean_inc(v___y_737_);
v___y_728_ = v___y_737_;
v___y_729_ = v___y_737_;
goto v___jp_727_;
}
else
{
v___y_728_ = v___y_737_;
v___y_729_ = v___x_735_;
goto v___jp_727_;
}
}
}
}
else
{
return v___x_719_;
}
}
else
{
return v___x_719_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUniqueSorted___redArg___boxed(lean_object* v_inst_742_, lean_object* v_inst_743_, lean_object* v_a_744_, lean_object* v_a_745_, lean_object* v_a_746_, lean_object* v_a_747_, lean_object* v_a_748_, lean_object* v_a_749_){
_start:
{
lean_object* v_res_750_; 
v_res_750_ = l_Lean_Compiler_LCNF_Probe_countUniqueSorted___redArg(v_inst_742_, v_inst_743_, v_a_744_, v_a_745_, v_a_746_, v_a_747_, v_a_748_);
lean_dec(v_a_748_);
lean_dec_ref(v_a_747_);
lean_dec(v_a_746_);
lean_dec_ref(v_a_745_);
return v_res_750_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUniqueSorted(lean_object* v_00_u03b1_751_, lean_object* v_inst_752_, lean_object* v_inst_753_, lean_object* v_inst_754_, lean_object* v_inst_755_, lean_object* v_a_756_, lean_object* v_a_757_, lean_object* v_a_758_, lean_object* v_a_759_, lean_object* v_a_760_){
_start:
{
lean_object* v___f_762_; lean_object* v___x_763_; 
v___f_762_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_countUniqueSorted___redArg___closed__0));
v___x_763_ = l_Lean_Compiler_LCNF_Probe_countUnique___redArg(v_inst_753_, v_inst_754_, v_a_756_, v_a_757_, v_a_758_, v_a_759_, v_a_760_);
if (lean_obj_tag(v___x_763_) == 0)
{
lean_object* v_a_764_; lean_object* v___x_765_; lean_object* v___x_766_; uint8_t v___x_767_; 
v_a_764_ = lean_ctor_get(v___x_763_, 0);
v___x_765_ = lean_array_get_size(v_a_764_);
v___x_766_ = lean_unsigned_to_nat(0u);
v___x_767_ = lean_nat_dec_eq(v___x_765_, v___x_766_);
if (v___x_767_ == 0)
{
lean_object* v___x_769_; uint8_t v_isShared_770_; uint8_t v_isSharedCheck_784_; 
lean_inc(v_a_764_);
v_isSharedCheck_784_ = !lean_is_exclusive(v___x_763_);
if (v_isSharedCheck_784_ == 0)
{
lean_object* v_unused_785_; 
v_unused_785_ = lean_ctor_get(v___x_763_, 0);
lean_dec(v_unused_785_);
v___x_769_ = v___x_763_;
v_isShared_770_ = v_isSharedCheck_784_;
goto v_resetjp_768_;
}
else
{
lean_dec(v___x_763_);
v___x_769_ = lean_box(0);
v_isShared_770_ = v_isSharedCheck_784_;
goto v_resetjp_768_;
}
v_resetjp_768_:
{
lean_object* v___y_772_; lean_object* v___y_773_; lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___y_781_; uint8_t v___x_783_; 
v___x_778_ = lean_unsigned_to_nat(1u);
v___x_779_ = lean_nat_sub(v___x_765_, v___x_778_);
v___x_783_ = lean_nat_dec_le(v___x_766_, v___x_779_);
if (v___x_783_ == 0)
{
lean_inc(v___x_779_);
v___y_781_ = v___x_779_;
goto v___jp_780_;
}
else
{
v___y_781_ = v___x_766_;
goto v___jp_780_;
}
v___jp_771_:
{
lean_object* v___x_774_; lean_object* v___x_776_; 
v___x_774_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___f_762_, v___x_765_, v_a_764_, v___y_772_, v___y_773_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_773_);
if (v_isShared_770_ == 0)
{
lean_ctor_set(v___x_769_, 0, v___x_774_);
v___x_776_ = v___x_769_;
goto v_reusejp_775_;
}
else
{
lean_object* v_reuseFailAlloc_777_; 
v_reuseFailAlloc_777_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_777_, 0, v___x_774_);
v___x_776_ = v_reuseFailAlloc_777_;
goto v_reusejp_775_;
}
v_reusejp_775_:
{
return v___x_776_;
}
}
v___jp_780_:
{
uint8_t v___x_782_; 
v___x_782_ = lean_nat_dec_le(v___y_781_, v___x_779_);
if (v___x_782_ == 0)
{
lean_dec(v___x_779_);
lean_inc(v___y_781_);
v___y_772_ = v___y_781_;
v___y_773_ = v___y_781_;
goto v___jp_771_;
}
else
{
v___y_772_ = v___y_781_;
v___y_773_ = v___x_779_;
goto v___jp_771_;
}
}
}
}
else
{
return v___x_763_;
}
}
else
{
return v___x_763_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_countUniqueSorted___boxed(lean_object* v_00_u03b1_786_, lean_object* v_inst_787_, lean_object* v_inst_788_, lean_object* v_inst_789_, lean_object* v_inst_790_, lean_object* v_a_791_, lean_object* v_a_792_, lean_object* v_a_793_, lean_object* v_a_794_, lean_object* v_a_795_, lean_object* v_a_796_){
_start:
{
lean_object* v_res_797_; 
v_res_797_ = l_Lean_Compiler_LCNF_Probe_countUniqueSorted(v_00_u03b1_786_, v_inst_787_, v_inst_788_, v_inst_789_, v_inst_790_, v_a_791_, v_a_792_, v_a_793_, v_a_794_, v_a_795_);
lean_dec(v_a_795_);
lean_dec_ref(v_a_794_);
lean_dec(v_a_793_);
lean_dec_ref(v_a_792_);
lean_dec(v_inst_790_);
lean_dec_ref(v_inst_787_);
return v_res_797_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_go(uint8_t v_pu_798_, lean_object* v_c_799_, lean_object* v_a_800_, lean_object* v_a_801_, lean_object* v_a_802_, lean_object* v_a_803_, lean_object* v_a_804_){
_start:
{
switch(lean_obj_tag(v_c_799_))
{
case 0:
{
lean_object* v_decl_806_; lean_object* v_k_807_; lean_object* v___x_808_; lean_object* v_value_809_; lean_object* v___x_810_; lean_object* v___x_811_; 
v_decl_806_ = lean_ctor_get(v_c_799_, 0);
lean_inc_ref(v_decl_806_);
v_k_807_ = lean_ctor_get(v_c_799_, 1);
lean_inc_ref(v_k_807_);
lean_dec_ref_known(v_c_799_, 2);
v___x_808_ = lean_st_ref_take(v_a_800_);
v_value_809_ = lean_ctor_get(v_decl_806_, 3);
lean_inc(v_value_809_);
lean_dec_ref(v_decl_806_);
v___x_810_ = lean_array_push(v___x_808_, v_value_809_);
v___x_811_ = lean_st_ref_put(v_a_800_, v___x_810_);
v_c_799_ = v_k_807_;
goto _start;
}
case 1:
{
lean_object* v_decl_813_; lean_object* v_k_814_; lean_object* v_value_815_; lean_object* v___x_816_; 
v_decl_813_ = lean_ctor_get(v_c_799_, 0);
lean_inc_ref(v_decl_813_);
v_k_814_ = lean_ctor_get(v_c_799_, 1);
lean_inc_ref(v_k_814_);
lean_dec_ref_known(v_c_799_, 2);
v_value_815_ = lean_ctor_get(v_decl_813_, 4);
lean_inc_ref(v_value_815_);
lean_dec_ref(v_decl_813_);
v___x_816_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_go(v_pu_798_, v_value_815_, v_a_800_, v_a_801_, v_a_802_, v_a_803_, v_a_804_);
if (lean_obj_tag(v___x_816_) == 0)
{
lean_dec_ref_known(v___x_816_, 1);
v_c_799_ = v_k_814_;
goto _start;
}
else
{
lean_dec_ref(v_k_814_);
return v___x_816_;
}
}
case 2:
{
lean_object* v_decl_818_; lean_object* v_k_819_; lean_object* v_value_820_; lean_object* v___x_821_; 
v_decl_818_ = lean_ctor_get(v_c_799_, 0);
lean_inc_ref(v_decl_818_);
v_k_819_ = lean_ctor_get(v_c_799_, 1);
lean_inc_ref(v_k_819_);
lean_dec_ref_known(v_c_799_, 2);
v_value_820_ = lean_ctor_get(v_decl_818_, 4);
lean_inc_ref(v_value_820_);
lean_dec_ref(v_decl_818_);
v___x_821_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_go(v_pu_798_, v_value_820_, v_a_800_, v_a_801_, v_a_802_, v_a_803_, v_a_804_);
if (lean_obj_tag(v___x_821_) == 0)
{
lean_dec_ref_known(v___x_821_, 1);
v_c_799_ = v_k_819_;
goto _start;
}
else
{
lean_dec_ref(v_k_819_);
return v___x_821_;
}
}
case 4:
{
lean_object* v_cases_823_; lean_object* v___x_825_; uint8_t v_isShared_826_; uint8_t v_isSharedCheck_838_; 
v_cases_823_ = lean_ctor_get(v_c_799_, 0);
v_isSharedCheck_838_ = !lean_is_exclusive(v_c_799_);
if (v_isSharedCheck_838_ == 0)
{
v___x_825_ = v_c_799_;
v_isShared_826_ = v_isSharedCheck_838_;
goto v_resetjp_824_;
}
else
{
lean_inc(v_cases_823_);
lean_dec(v_c_799_);
v___x_825_ = lean_box(0);
v_isShared_826_ = v_isSharedCheck_838_;
goto v_resetjp_824_;
}
v_resetjp_824_:
{
lean_object* v_alts_827_; lean_object* v___x_828_; lean_object* v___x_829_; lean_object* v___x_830_; uint8_t v___x_831_; 
v_alts_827_ = lean_ctor_get(v_cases_823_, 3);
lean_inc_ref(v_alts_827_);
lean_dec_ref(v_cases_823_);
v___x_828_ = lean_unsigned_to_nat(0u);
v___x_829_ = lean_array_get_size(v_alts_827_);
v___x_830_ = lean_box(0);
v___x_831_ = lean_nat_dec_lt(v___x_828_, v___x_829_);
if (v___x_831_ == 0)
{
lean_object* v___x_833_; 
lean_dec_ref(v_alts_827_);
if (v_isShared_826_ == 0)
{
lean_ctor_set_tag(v___x_825_, 0);
lean_ctor_set(v___x_825_, 0, v___x_830_);
v___x_833_ = v___x_825_;
goto v_reusejp_832_;
}
else
{
lean_object* v_reuseFailAlloc_834_; 
v_reuseFailAlloc_834_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_834_, 0, v___x_830_);
v___x_833_ = v_reuseFailAlloc_834_;
goto v_reusejp_832_;
}
v_reusejp_832_:
{
return v___x_833_;
}
}
else
{
size_t v___x_835_; size_t v___x_836_; lean_object* v___x_837_; 
lean_del_object(v___x_825_);
v___x_835_ = ((size_t)0ULL);
v___x_836_ = lean_usize_of_nat(v___x_829_);
v___x_837_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_go_spec__0(v_pu_798_, v_alts_827_, v___x_835_, v___x_836_, v___x_830_, v_a_800_, v_a_801_, v_a_802_, v_a_803_, v_a_804_);
lean_dec_ref(v_alts_827_);
return v___x_837_;
}
}
}
case 7:
{
lean_object* v_k_839_; 
v_k_839_ = lean_ctor_get(v_c_799_, 3);
lean_inc_ref(v_k_839_);
lean_dec_ref_known(v_c_799_, 4);
v_c_799_ = v_k_839_;
goto _start;
}
case 8:
{
lean_object* v_k_841_; 
v_k_841_ = lean_ctor_get(v_c_799_, 3);
lean_inc_ref(v_k_841_);
lean_dec_ref_known(v_c_799_, 4);
v_c_799_ = v_k_841_;
goto _start;
}
case 9:
{
lean_object* v_k_843_; 
v_k_843_ = lean_ctor_get(v_c_799_, 5);
lean_inc_ref(v_k_843_);
lean_dec_ref_known(v_c_799_, 6);
v_c_799_ = v_k_843_;
goto _start;
}
case 10:
{
lean_object* v_k_845_; 
v_k_845_ = lean_ctor_get(v_c_799_, 2);
lean_inc_ref(v_k_845_);
lean_dec_ref_known(v_c_799_, 3);
v_c_799_ = v_k_845_;
goto _start;
}
case 11:
{
lean_object* v_k_847_; 
v_k_847_ = lean_ctor_get(v_c_799_, 2);
lean_inc_ref(v_k_847_);
lean_dec_ref_known(v_c_799_, 3);
v_c_799_ = v_k_847_;
goto _start;
}
case 12:
{
lean_object* v_k_849_; 
v_k_849_ = lean_ctor_get(v_c_799_, 3);
lean_inc_ref(v_k_849_);
lean_dec_ref_known(v_c_799_, 4);
v_c_799_ = v_k_849_;
goto _start;
}
case 13:
{
lean_object* v_k_851_; 
v_k_851_ = lean_ctor_get(v_c_799_, 1);
lean_inc_ref(v_k_851_);
lean_dec_ref_known(v_c_799_, 2);
v_c_799_ = v_k_851_;
goto _start;
}
default: 
{
lean_object* v___x_853_; lean_object* v___x_854_; 
lean_dec_ref(v_c_799_);
v___x_853_ = lean_box(0);
v___x_854_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_854_, 0, v___x_853_);
return v___x_854_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_go_spec__0(uint8_t v_pu_855_, lean_object* v_as_856_, size_t v_i_857_, size_t v_stop_858_, lean_object* v_b_859_, lean_object* v___y_860_, lean_object* v___y_861_, lean_object* v___y_862_, lean_object* v___y_863_, lean_object* v___y_864_){
_start:
{
uint8_t v___x_866_; 
v___x_866_ = lean_usize_dec_eq(v_i_857_, v_stop_858_);
if (v___x_866_ == 0)
{
lean_object* v___y_868_; lean_object* v___x_874_; 
v___x_874_ = lean_array_uget_borrowed(v_as_856_, v_i_857_);
switch(lean_obj_tag(v___x_874_))
{
case 0:
{
lean_object* v_code_875_; 
v_code_875_ = lean_ctor_get(v___x_874_, 2);
lean_inc_ref(v_code_875_);
v___y_868_ = v_code_875_;
goto v___jp_867_;
}
case 1:
{
lean_object* v_code_876_; 
v_code_876_ = lean_ctor_get(v___x_874_, 1);
lean_inc_ref(v_code_876_);
v___y_868_ = v_code_876_;
goto v___jp_867_;
}
default: 
{
lean_object* v_code_877_; 
v_code_877_ = lean_ctor_get(v___x_874_, 0);
lean_inc_ref(v_code_877_);
v___y_868_ = v_code_877_;
goto v___jp_867_;
}
}
v___jp_867_:
{
lean_object* v___x_869_; 
v___x_869_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_go(v_pu_855_, v___y_868_, v___y_860_, v___y_861_, v___y_862_, v___y_863_, v___y_864_);
if (lean_obj_tag(v___x_869_) == 0)
{
lean_object* v_a_870_; size_t v___x_871_; size_t v___x_872_; 
v_a_870_ = lean_ctor_get(v___x_869_, 0);
lean_inc(v_a_870_);
lean_dec_ref_known(v___x_869_, 1);
v___x_871_ = ((size_t)1ULL);
v___x_872_ = lean_usize_add(v_i_857_, v___x_871_);
v_i_857_ = v___x_872_;
v_b_859_ = v_a_870_;
goto _start;
}
else
{
return v___x_869_;
}
}
}
else
{
lean_object* v___x_878_; 
v___x_878_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_878_, 0, v_b_859_);
return v___x_878_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_go_spec__0___boxed(lean_object* v_pu_879_, lean_object* v_as_880_, lean_object* v_i_881_, lean_object* v_stop_882_, lean_object* v_b_883_, lean_object* v___y_884_, lean_object* v___y_885_, lean_object* v___y_886_, lean_object* v___y_887_, lean_object* v___y_888_, lean_object* v___y_889_){
_start:
{
uint8_t v_pu_boxed_890_; size_t v_i_boxed_891_; size_t v_stop_boxed_892_; lean_object* v_res_893_; 
v_pu_boxed_890_ = lean_unbox(v_pu_879_);
v_i_boxed_891_ = lean_unbox_usize(v_i_881_);
lean_dec(v_i_881_);
v_stop_boxed_892_ = lean_unbox_usize(v_stop_882_);
lean_dec(v_stop_882_);
v_res_893_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_go_spec__0(v_pu_boxed_890_, v_as_880_, v_i_boxed_891_, v_stop_boxed_892_, v_b_883_, v___y_884_, v___y_885_, v___y_886_, v___y_887_, v___y_888_);
lean_dec(v___y_888_);
lean_dec_ref(v___y_887_);
lean_dec(v___y_886_);
lean_dec_ref(v___y_885_);
lean_dec(v___y_884_);
lean_dec_ref(v_as_880_);
return v_res_893_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_go___boxed(lean_object* v_pu_894_, lean_object* v_c_895_, lean_object* v_a_896_, lean_object* v_a_897_, lean_object* v_a_898_, lean_object* v_a_899_, lean_object* v_a_900_, lean_object* v_a_901_){
_start:
{
uint8_t v_pu_boxed_902_; lean_object* v_res_903_; 
v_pu_boxed_902_ = lean_unbox(v_pu_894_);
v_res_903_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_go(v_pu_boxed_902_, v_c_895_, v_a_896_, v_a_897_, v_a_898_, v_a_899_, v_a_900_);
lean_dec(v_a_900_);
lean_dec_ref(v_a_899_);
lean_dec(v_a_898_);
lean_dec_ref(v_a_897_);
lean_dec(v_a_896_);
return v_res_903_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_start_spec__0___redArg(lean_object* v_f_904_, lean_object* v_v_905_, lean_object* v___y_906_, lean_object* v___y_907_, lean_object* v___y_908_, lean_object* v___y_909_, lean_object* v___y_910_){
_start:
{
if (lean_obj_tag(v_v_905_) == 0)
{
lean_object* v_code_912_; lean_object* v___x_913_; 
v_code_912_ = lean_ctor_get(v_v_905_, 0);
lean_inc_ref(v_code_912_);
lean_dec_ref_known(v_v_905_, 1);
lean_inc(v___y_910_);
lean_inc_ref(v___y_909_);
lean_inc(v___y_908_);
lean_inc_ref(v___y_907_);
lean_inc(v___y_906_);
v___x_913_ = lean_apply_7(v_f_904_, v_code_912_, v___y_906_, v___y_907_, v___y_908_, v___y_909_, v___y_910_, lean_box(0));
return v___x_913_;
}
else
{
lean_object* v___x_915_; uint8_t v_isShared_916_; uint8_t v_isSharedCheck_921_; 
lean_dec_ref(v_f_904_);
v_isSharedCheck_921_ = !lean_is_exclusive(v_v_905_);
if (v_isSharedCheck_921_ == 0)
{
lean_object* v_unused_922_; 
v_unused_922_ = lean_ctor_get(v_v_905_, 0);
lean_dec(v_unused_922_);
v___x_915_ = v_v_905_;
v_isShared_916_ = v_isSharedCheck_921_;
goto v_resetjp_914_;
}
else
{
lean_dec(v_v_905_);
v___x_915_ = lean_box(0);
v_isShared_916_ = v_isSharedCheck_921_;
goto v_resetjp_914_;
}
v_resetjp_914_:
{
lean_object* v___x_917_; lean_object* v___x_919_; 
v___x_917_ = lean_box(0);
if (v_isShared_916_ == 0)
{
lean_ctor_set_tag(v___x_915_, 0);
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
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_start_spec__0___redArg___boxed(lean_object* v_f_923_, lean_object* v_v_924_, lean_object* v___y_925_, lean_object* v___y_926_, lean_object* v___y_927_, lean_object* v___y_928_, lean_object* v___y_929_, lean_object* v___y_930_){
_start:
{
lean_object* v_res_931_; 
v_res_931_ = l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_start_spec__0___redArg(v_f_923_, v_v_924_, v___y_925_, v___y_926_, v___y_927_, v___y_928_, v___y_929_);
lean_dec(v___y_929_);
lean_dec_ref(v___y_928_);
lean_dec(v___y_927_);
lean_dec_ref(v___y_926_);
lean_dec(v___y_925_);
return v_res_931_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_start_spec__0(uint8_t v_pu_932_, lean_object* v_f_933_, lean_object* v_v_934_, lean_object* v___y_935_, lean_object* v___y_936_, lean_object* v___y_937_, lean_object* v___y_938_, lean_object* v___y_939_){
_start:
{
lean_object* v___x_941_; 
v___x_941_ = l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_start_spec__0___redArg(v_f_933_, v_v_934_, v___y_935_, v___y_936_, v___y_937_, v___y_938_, v___y_939_);
return v___x_941_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_start_spec__0___boxed(lean_object* v_pu_942_, lean_object* v_f_943_, lean_object* v_v_944_, lean_object* v___y_945_, lean_object* v___y_946_, lean_object* v___y_947_, lean_object* v___y_948_, lean_object* v___y_949_, lean_object* v___y_950_){
_start:
{
uint8_t v_pu_boxed_951_; lean_object* v_res_952_; 
v_pu_boxed_951_ = lean_unbox(v_pu_942_);
v_res_952_ = l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_start_spec__0(v_pu_boxed_951_, v_f_943_, v_v_944_, v___y_945_, v___y_946_, v___y_947_, v___y_948_, v___y_949_);
lean_dec(v___y_949_);
lean_dec_ref(v___y_948_);
lean_dec(v___y_947_);
lean_dec_ref(v___y_946_);
lean_dec(v___y_945_);
return v_res_952_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_start_spec__1(uint8_t v_pu_953_, lean_object* v_as_954_, size_t v_i_955_, size_t v_stop_956_, lean_object* v_b_957_, lean_object* v___y_958_, lean_object* v___y_959_, lean_object* v___y_960_, lean_object* v___y_961_, lean_object* v___y_962_){
_start:
{
uint8_t v___x_964_; 
v___x_964_ = lean_usize_dec_eq(v_i_955_, v_stop_956_);
if (v___x_964_ == 0)
{
lean_object* v___x_965_; lean_object* v_value_966_; lean_object* v___x_967_; lean_object* v___x_968_; lean_object* v___x_969_; 
v___x_965_ = lean_array_uget_borrowed(v_as_954_, v_i_955_);
v_value_966_ = lean_ctor_get(v___x_965_, 1);
v___x_967_ = lean_box(v_pu_953_);
v___x_968_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_go___boxed), 8, 1);
lean_closure_set(v___x_968_, 0, v___x_967_);
lean_inc_ref(v_value_966_);
v___x_969_ = l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_start_spec__0___redArg(v___x_968_, v_value_966_, v___y_958_, v___y_959_, v___y_960_, v___y_961_, v___y_962_);
if (lean_obj_tag(v___x_969_) == 0)
{
lean_object* v_a_970_; size_t v___x_971_; size_t v___x_972_; 
v_a_970_ = lean_ctor_get(v___x_969_, 0);
lean_inc(v_a_970_);
lean_dec_ref_known(v___x_969_, 1);
v___x_971_ = ((size_t)1ULL);
v___x_972_ = lean_usize_add(v_i_955_, v___x_971_);
v_i_955_ = v___x_972_;
v_b_957_ = v_a_970_;
goto _start;
}
else
{
return v___x_969_;
}
}
else
{
lean_object* v___x_974_; 
v___x_974_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_974_, 0, v_b_957_);
return v___x_974_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_start_spec__1___boxed(lean_object* v_pu_975_, lean_object* v_as_976_, lean_object* v_i_977_, lean_object* v_stop_978_, lean_object* v_b_979_, lean_object* v___y_980_, lean_object* v___y_981_, lean_object* v___y_982_, lean_object* v___y_983_, lean_object* v___y_984_, lean_object* v___y_985_){
_start:
{
uint8_t v_pu_boxed_986_; size_t v_i_boxed_987_; size_t v_stop_boxed_988_; lean_object* v_res_989_; 
v_pu_boxed_986_ = lean_unbox(v_pu_975_);
v_i_boxed_987_ = lean_unbox_usize(v_i_977_);
lean_dec(v_i_977_);
v_stop_boxed_988_ = lean_unbox_usize(v_stop_978_);
lean_dec(v_stop_978_);
v_res_989_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_start_spec__1(v_pu_boxed_986_, v_as_976_, v_i_boxed_987_, v_stop_boxed_988_, v_b_979_, v___y_980_, v___y_981_, v___y_982_, v___y_983_, v___y_984_);
lean_dec(v___y_984_);
lean_dec_ref(v___y_983_);
lean_dec(v___y_982_);
lean_dec_ref(v___y_981_);
lean_dec(v___y_980_);
lean_dec_ref(v_as_976_);
return v_res_989_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_start(uint8_t v_pu_990_, lean_object* v_decls_991_, lean_object* v_a_992_, lean_object* v_a_993_, lean_object* v_a_994_, lean_object* v_a_995_, lean_object* v_a_996_){
_start:
{
lean_object* v___x_998_; lean_object* v___x_999_; lean_object* v___x_1000_; uint8_t v___x_1001_; 
v___x_998_ = lean_unsigned_to_nat(0u);
v___x_999_ = lean_array_get_size(v_decls_991_);
v___x_1000_ = lean_box(0);
v___x_1001_ = lean_nat_dec_lt(v___x_998_, v___x_999_);
if (v___x_1001_ == 0)
{
lean_object* v___x_1002_; 
v___x_1002_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1002_, 0, v___x_1000_);
return v___x_1002_;
}
else
{
size_t v___x_1003_; size_t v___x_1004_; lean_object* v___x_1005_; 
v___x_1003_ = ((size_t)0ULL);
v___x_1004_ = lean_usize_of_nat(v___x_999_);
v___x_1005_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_start_spec__1(v_pu_990_, v_decls_991_, v___x_1003_, v___x_1004_, v___x_1000_, v_a_992_, v_a_993_, v_a_994_, v_a_995_, v_a_996_);
return v___x_1005_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_start___boxed(lean_object* v_pu_1006_, lean_object* v_decls_1007_, lean_object* v_a_1008_, lean_object* v_a_1009_, lean_object* v_a_1010_, lean_object* v_a_1011_, lean_object* v_a_1012_, lean_object* v_a_1013_){
_start:
{
uint8_t v_pu_boxed_1014_; lean_object* v_res_1015_; 
v_pu_boxed_1014_ = lean_unbox(v_pu_1006_);
v_res_1015_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_start(v_pu_boxed_1014_, v_decls_1007_, v_a_1008_, v_a_1009_, v_a_1010_, v_a_1011_, v_a_1012_);
lean_dec(v_a_1012_);
lean_dec_ref(v_a_1011_);
lean_dec(v_a_1010_);
lean_dec_ref(v_a_1009_);
lean_dec(v_a_1008_);
lean_dec_ref(v_decls_1007_);
return v_res_1015_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_getLetValues(uint8_t v_pu_1018_, lean_object* v_decls_1019_, lean_object* v_a_1020_, lean_object* v_a_1021_, lean_object* v_a_1022_, lean_object* v_a_1023_){
_start:
{
lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; 
v___x_1025_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_getLetValues___closed__0));
v___x_1026_ = lean_st_mk_ref(v___x_1025_);
v___x_1027_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getLetValues_start(v_pu_1018_, v_decls_1019_, v___x_1026_, v_a_1020_, v_a_1021_, v_a_1022_, v_a_1023_);
if (lean_obj_tag(v___x_1027_) == 0)
{
lean_object* v___x_1029_; uint8_t v_isShared_1030_; uint8_t v_isSharedCheck_1035_; 
v_isSharedCheck_1035_ = !lean_is_exclusive(v___x_1027_);
if (v_isSharedCheck_1035_ == 0)
{
lean_object* v_unused_1036_; 
v_unused_1036_ = lean_ctor_get(v___x_1027_, 0);
lean_dec(v_unused_1036_);
v___x_1029_ = v___x_1027_;
v_isShared_1030_ = v_isSharedCheck_1035_;
goto v_resetjp_1028_;
}
else
{
lean_dec(v___x_1027_);
v___x_1029_ = lean_box(0);
v_isShared_1030_ = v_isSharedCheck_1035_;
goto v_resetjp_1028_;
}
v_resetjp_1028_:
{
lean_object* v___x_1031_; lean_object* v___x_1033_; 
v___x_1031_ = lean_st_ref_get(v___x_1026_);
lean_dec(v___x_1026_);
if (v_isShared_1030_ == 0)
{
lean_ctor_set(v___x_1029_, 0, v___x_1031_);
v___x_1033_ = v___x_1029_;
goto v_reusejp_1032_;
}
else
{
lean_object* v_reuseFailAlloc_1034_; 
v_reuseFailAlloc_1034_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1034_, 0, v___x_1031_);
v___x_1033_ = v_reuseFailAlloc_1034_;
goto v_reusejp_1032_;
}
v_reusejp_1032_:
{
return v___x_1033_;
}
}
}
else
{
lean_object* v_a_1037_; lean_object* v___x_1039_; uint8_t v_isShared_1040_; uint8_t v_isSharedCheck_1044_; 
lean_dec(v___x_1026_);
v_a_1037_ = lean_ctor_get(v___x_1027_, 0);
v_isSharedCheck_1044_ = !lean_is_exclusive(v___x_1027_);
if (v_isSharedCheck_1044_ == 0)
{
v___x_1039_ = v___x_1027_;
v_isShared_1040_ = v_isSharedCheck_1044_;
goto v_resetjp_1038_;
}
else
{
lean_inc(v_a_1037_);
lean_dec(v___x_1027_);
v___x_1039_ = lean_box(0);
v_isShared_1040_ = v_isSharedCheck_1044_;
goto v_resetjp_1038_;
}
v_resetjp_1038_:
{
lean_object* v___x_1042_; 
if (v_isShared_1040_ == 0)
{
v___x_1042_ = v___x_1039_;
goto v_reusejp_1041_;
}
else
{
lean_object* v_reuseFailAlloc_1043_; 
v_reuseFailAlloc_1043_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1043_, 0, v_a_1037_);
v___x_1042_ = v_reuseFailAlloc_1043_;
goto v_reusejp_1041_;
}
v_reusejp_1041_:
{
return v___x_1042_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_getLetValues___boxed(lean_object* v_pu_1045_, lean_object* v_decls_1046_, lean_object* v_a_1047_, lean_object* v_a_1048_, lean_object* v_a_1049_, lean_object* v_a_1050_, lean_object* v_a_1051_){
_start:
{
uint8_t v_pu_boxed_1052_; lean_object* v_res_1053_; 
v_pu_boxed_1052_ = lean_unbox(v_pu_1045_);
v_res_1053_ = l_Lean_Compiler_LCNF_Probe_getLetValues(v_pu_boxed_1052_, v_decls_1046_, v_a_1047_, v_a_1048_, v_a_1049_, v_a_1050_);
lean_dec(v_a_1050_);
lean_dec_ref(v_a_1049_);
lean_dec(v_a_1048_);
lean_dec_ref(v_a_1047_);
lean_dec_ref(v_decls_1046_);
return v_res_1053_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_go(uint8_t v_pu_1054_, lean_object* v_code_1055_, lean_object* v_a_1056_, lean_object* v_a_1057_, lean_object* v_a_1058_, lean_object* v_a_1059_, lean_object* v_a_1060_){
_start:
{
switch(lean_obj_tag(v_code_1055_))
{
case 0:
{
lean_object* v_k_1062_; 
v_k_1062_ = lean_ctor_get(v_code_1055_, 1);
lean_inc_ref(v_k_1062_);
lean_dec_ref_known(v_code_1055_, 2);
v_code_1055_ = v_k_1062_;
goto _start;
}
case 1:
{
lean_object* v_decl_1064_; lean_object* v_k_1065_; lean_object* v_value_1066_; lean_object* v___x_1067_; 
v_decl_1064_ = lean_ctor_get(v_code_1055_, 0);
lean_inc_ref(v_decl_1064_);
v_k_1065_ = lean_ctor_get(v_code_1055_, 1);
lean_inc_ref(v_k_1065_);
lean_dec_ref_known(v_code_1055_, 2);
v_value_1066_ = lean_ctor_get(v_decl_1064_, 4);
lean_inc_ref(v_value_1066_);
lean_dec_ref(v_decl_1064_);
v___x_1067_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_go(v_pu_1054_, v_value_1066_, v_a_1056_, v_a_1057_, v_a_1058_, v_a_1059_, v_a_1060_);
if (lean_obj_tag(v___x_1067_) == 0)
{
lean_dec_ref_known(v___x_1067_, 1);
v_code_1055_ = v_k_1065_;
goto _start;
}
else
{
lean_dec_ref(v_k_1065_);
return v___x_1067_;
}
}
case 2:
{
lean_object* v_decl_1069_; lean_object* v_k_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; lean_object* v_value_1074_; lean_object* v___x_1075_; 
v_decl_1069_ = lean_ctor_get(v_code_1055_, 0);
lean_inc_ref_n(v_decl_1069_, 2);
v_k_1070_ = lean_ctor_get(v_code_1055_, 1);
lean_inc_ref(v_k_1070_);
lean_dec_ref_known(v_code_1055_, 2);
v___x_1071_ = lean_st_ref_take(v_a_1056_);
v___x_1072_ = lean_array_push(v___x_1071_, v_decl_1069_);
v___x_1073_ = lean_st_ref_put(v_a_1056_, v___x_1072_);
v_value_1074_ = lean_ctor_get(v_decl_1069_, 4);
lean_inc_ref(v_value_1074_);
lean_dec_ref(v_decl_1069_);
v___x_1075_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_go(v_pu_1054_, v_value_1074_, v_a_1056_, v_a_1057_, v_a_1058_, v_a_1059_, v_a_1060_);
if (lean_obj_tag(v___x_1075_) == 0)
{
lean_dec_ref_known(v___x_1075_, 1);
v_code_1055_ = v_k_1070_;
goto _start;
}
else
{
lean_dec_ref(v_k_1070_);
return v___x_1075_;
}
}
case 4:
{
lean_object* v_cases_1077_; lean_object* v___x_1079_; uint8_t v_isShared_1080_; uint8_t v_isSharedCheck_1092_; 
v_cases_1077_ = lean_ctor_get(v_code_1055_, 0);
v_isSharedCheck_1092_ = !lean_is_exclusive(v_code_1055_);
if (v_isSharedCheck_1092_ == 0)
{
v___x_1079_ = v_code_1055_;
v_isShared_1080_ = v_isSharedCheck_1092_;
goto v_resetjp_1078_;
}
else
{
lean_inc(v_cases_1077_);
lean_dec(v_code_1055_);
v___x_1079_ = lean_box(0);
v_isShared_1080_ = v_isSharedCheck_1092_;
goto v_resetjp_1078_;
}
v_resetjp_1078_:
{
lean_object* v_alts_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; uint8_t v___x_1085_; 
v_alts_1081_ = lean_ctor_get(v_cases_1077_, 3);
lean_inc_ref(v_alts_1081_);
lean_dec_ref(v_cases_1077_);
v___x_1082_ = lean_unsigned_to_nat(0u);
v___x_1083_ = lean_array_get_size(v_alts_1081_);
v___x_1084_ = lean_box(0);
v___x_1085_ = lean_nat_dec_lt(v___x_1082_, v___x_1083_);
if (v___x_1085_ == 0)
{
lean_object* v___x_1087_; 
lean_dec_ref(v_alts_1081_);
if (v_isShared_1080_ == 0)
{
lean_ctor_set_tag(v___x_1079_, 0);
lean_ctor_set(v___x_1079_, 0, v___x_1084_);
v___x_1087_ = v___x_1079_;
goto v_reusejp_1086_;
}
else
{
lean_object* v_reuseFailAlloc_1088_; 
v_reuseFailAlloc_1088_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1088_, 0, v___x_1084_);
v___x_1087_ = v_reuseFailAlloc_1088_;
goto v_reusejp_1086_;
}
v_reusejp_1086_:
{
return v___x_1087_;
}
}
else
{
size_t v___x_1089_; size_t v___x_1090_; lean_object* v___x_1091_; 
lean_del_object(v___x_1079_);
v___x_1089_ = ((size_t)0ULL);
v___x_1090_ = lean_usize_of_nat(v___x_1083_);
v___x_1091_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_go_spec__0(v_pu_1054_, v_alts_1081_, v___x_1089_, v___x_1090_, v___x_1084_, v_a_1056_, v_a_1057_, v_a_1058_, v_a_1059_, v_a_1060_);
lean_dec_ref(v_alts_1081_);
return v___x_1091_;
}
}
}
case 7:
{
lean_object* v_k_1093_; 
v_k_1093_ = lean_ctor_get(v_code_1055_, 3);
lean_inc_ref(v_k_1093_);
lean_dec_ref_known(v_code_1055_, 4);
v_code_1055_ = v_k_1093_;
goto _start;
}
case 8:
{
lean_object* v_k_1095_; 
v_k_1095_ = lean_ctor_get(v_code_1055_, 3);
lean_inc_ref(v_k_1095_);
lean_dec_ref_known(v_code_1055_, 4);
v_code_1055_ = v_k_1095_;
goto _start;
}
case 9:
{
lean_object* v_k_1097_; 
v_k_1097_ = lean_ctor_get(v_code_1055_, 5);
lean_inc_ref(v_k_1097_);
lean_dec_ref_known(v_code_1055_, 6);
v_code_1055_ = v_k_1097_;
goto _start;
}
case 10:
{
lean_object* v_k_1099_; 
v_k_1099_ = lean_ctor_get(v_code_1055_, 2);
lean_inc_ref(v_k_1099_);
lean_dec_ref_known(v_code_1055_, 3);
v_code_1055_ = v_k_1099_;
goto _start;
}
case 11:
{
lean_object* v_k_1101_; 
v_k_1101_ = lean_ctor_get(v_code_1055_, 2);
lean_inc_ref(v_k_1101_);
lean_dec_ref_known(v_code_1055_, 3);
v_code_1055_ = v_k_1101_;
goto _start;
}
case 12:
{
lean_object* v_k_1103_; 
v_k_1103_ = lean_ctor_get(v_code_1055_, 3);
lean_inc_ref(v_k_1103_);
lean_dec_ref_known(v_code_1055_, 4);
v_code_1055_ = v_k_1103_;
goto _start;
}
case 13:
{
lean_object* v_k_1105_; 
v_k_1105_ = lean_ctor_get(v_code_1055_, 1);
lean_inc_ref(v_k_1105_);
lean_dec_ref_known(v_code_1055_, 2);
v_code_1055_ = v_k_1105_;
goto _start;
}
default: 
{
lean_object* v___x_1107_; lean_object* v___x_1108_; 
lean_dec_ref(v_code_1055_);
v___x_1107_ = lean_box(0);
v___x_1108_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1108_, 0, v___x_1107_);
return v___x_1108_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_go_spec__0(uint8_t v_pu_1109_, lean_object* v_as_1110_, size_t v_i_1111_, size_t v_stop_1112_, lean_object* v_b_1113_, lean_object* v___y_1114_, lean_object* v___y_1115_, lean_object* v___y_1116_, lean_object* v___y_1117_, lean_object* v___y_1118_){
_start:
{
uint8_t v___x_1120_; 
v___x_1120_ = lean_usize_dec_eq(v_i_1111_, v_stop_1112_);
if (v___x_1120_ == 0)
{
lean_object* v___y_1122_; lean_object* v___x_1128_; 
v___x_1128_ = lean_array_uget_borrowed(v_as_1110_, v_i_1111_);
switch(lean_obj_tag(v___x_1128_))
{
case 0:
{
lean_object* v_code_1129_; 
v_code_1129_ = lean_ctor_get(v___x_1128_, 2);
lean_inc_ref(v_code_1129_);
v___y_1122_ = v_code_1129_;
goto v___jp_1121_;
}
case 1:
{
lean_object* v_code_1130_; 
v_code_1130_ = lean_ctor_get(v___x_1128_, 1);
lean_inc_ref(v_code_1130_);
v___y_1122_ = v_code_1130_;
goto v___jp_1121_;
}
default: 
{
lean_object* v_code_1131_; 
v_code_1131_ = lean_ctor_get(v___x_1128_, 0);
lean_inc_ref(v_code_1131_);
v___y_1122_ = v_code_1131_;
goto v___jp_1121_;
}
}
v___jp_1121_:
{
lean_object* v___x_1123_; 
v___x_1123_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_go(v_pu_1109_, v___y_1122_, v___y_1114_, v___y_1115_, v___y_1116_, v___y_1117_, v___y_1118_);
if (lean_obj_tag(v___x_1123_) == 0)
{
lean_object* v_a_1124_; size_t v___x_1125_; size_t v___x_1126_; 
v_a_1124_ = lean_ctor_get(v___x_1123_, 0);
lean_inc(v_a_1124_);
lean_dec_ref_known(v___x_1123_, 1);
v___x_1125_ = ((size_t)1ULL);
v___x_1126_ = lean_usize_add(v_i_1111_, v___x_1125_);
v_i_1111_ = v___x_1126_;
v_b_1113_ = v_a_1124_;
goto _start;
}
else
{
return v___x_1123_;
}
}
}
else
{
lean_object* v___x_1132_; 
v___x_1132_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1132_, 0, v_b_1113_);
return v___x_1132_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_go_spec__0___boxed(lean_object* v_pu_1133_, lean_object* v_as_1134_, lean_object* v_i_1135_, lean_object* v_stop_1136_, lean_object* v_b_1137_, lean_object* v___y_1138_, lean_object* v___y_1139_, lean_object* v___y_1140_, lean_object* v___y_1141_, lean_object* v___y_1142_, lean_object* v___y_1143_){
_start:
{
uint8_t v_pu_boxed_1144_; size_t v_i_boxed_1145_; size_t v_stop_boxed_1146_; lean_object* v_res_1147_; 
v_pu_boxed_1144_ = lean_unbox(v_pu_1133_);
v_i_boxed_1145_ = lean_unbox_usize(v_i_1135_);
lean_dec(v_i_1135_);
v_stop_boxed_1146_ = lean_unbox_usize(v_stop_1136_);
lean_dec(v_stop_1136_);
v_res_1147_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_go_spec__0(v_pu_boxed_1144_, v_as_1134_, v_i_boxed_1145_, v_stop_boxed_1146_, v_b_1137_, v___y_1138_, v___y_1139_, v___y_1140_, v___y_1141_, v___y_1142_);
lean_dec(v___y_1142_);
lean_dec_ref(v___y_1141_);
lean_dec(v___y_1140_);
lean_dec_ref(v___y_1139_);
lean_dec(v___y_1138_);
lean_dec_ref(v_as_1134_);
return v_res_1147_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_go___boxed(lean_object* v_pu_1148_, lean_object* v_code_1149_, lean_object* v_a_1150_, lean_object* v_a_1151_, lean_object* v_a_1152_, lean_object* v_a_1153_, lean_object* v_a_1154_, lean_object* v_a_1155_){
_start:
{
uint8_t v_pu_boxed_1156_; lean_object* v_res_1157_; 
v_pu_boxed_1156_ = lean_unbox(v_pu_1148_);
v_res_1157_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_go(v_pu_boxed_1156_, v_code_1149_, v_a_1150_, v_a_1151_, v_a_1152_, v_a_1153_, v_a_1154_);
lean_dec(v_a_1154_);
lean_dec_ref(v_a_1153_);
lean_dec(v_a_1152_);
lean_dec_ref(v_a_1151_);
lean_dec(v_a_1150_);
return v_res_1157_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_start_spec__0___redArg(lean_object* v_f_1158_, lean_object* v_v_1159_, lean_object* v___y_1160_, lean_object* v___y_1161_, lean_object* v___y_1162_, lean_object* v___y_1163_, lean_object* v___y_1164_){
_start:
{
if (lean_obj_tag(v_v_1159_) == 0)
{
lean_object* v_code_1166_; lean_object* v___x_1167_; 
v_code_1166_ = lean_ctor_get(v_v_1159_, 0);
lean_inc_ref(v_code_1166_);
lean_dec_ref_known(v_v_1159_, 1);
lean_inc(v___y_1164_);
lean_inc_ref(v___y_1163_);
lean_inc(v___y_1162_);
lean_inc_ref(v___y_1161_);
lean_inc(v___y_1160_);
v___x_1167_ = lean_apply_7(v_f_1158_, v_code_1166_, v___y_1160_, v___y_1161_, v___y_1162_, v___y_1163_, v___y_1164_, lean_box(0));
return v___x_1167_;
}
else
{
lean_object* v___x_1169_; uint8_t v_isShared_1170_; uint8_t v_isSharedCheck_1175_; 
lean_dec_ref(v_f_1158_);
v_isSharedCheck_1175_ = !lean_is_exclusive(v_v_1159_);
if (v_isSharedCheck_1175_ == 0)
{
lean_object* v_unused_1176_; 
v_unused_1176_ = lean_ctor_get(v_v_1159_, 0);
lean_dec(v_unused_1176_);
v___x_1169_ = v_v_1159_;
v_isShared_1170_ = v_isSharedCheck_1175_;
goto v_resetjp_1168_;
}
else
{
lean_dec(v_v_1159_);
v___x_1169_ = lean_box(0);
v_isShared_1170_ = v_isSharedCheck_1175_;
goto v_resetjp_1168_;
}
v_resetjp_1168_:
{
lean_object* v___x_1171_; lean_object* v___x_1173_; 
v___x_1171_ = lean_box(0);
if (v_isShared_1170_ == 0)
{
lean_ctor_set_tag(v___x_1169_, 0);
lean_ctor_set(v___x_1169_, 0, v___x_1171_);
v___x_1173_ = v___x_1169_;
goto v_reusejp_1172_;
}
else
{
lean_object* v_reuseFailAlloc_1174_; 
v_reuseFailAlloc_1174_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1174_, 0, v___x_1171_);
v___x_1173_ = v_reuseFailAlloc_1174_;
goto v_reusejp_1172_;
}
v_reusejp_1172_:
{
return v___x_1173_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_start_spec__0___redArg___boxed(lean_object* v_f_1177_, lean_object* v_v_1178_, lean_object* v___y_1179_, lean_object* v___y_1180_, lean_object* v___y_1181_, lean_object* v___y_1182_, lean_object* v___y_1183_, lean_object* v___y_1184_){
_start:
{
lean_object* v_res_1185_; 
v_res_1185_ = l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_start_spec__0___redArg(v_f_1177_, v_v_1178_, v___y_1179_, v___y_1180_, v___y_1181_, v___y_1182_, v___y_1183_);
lean_dec(v___y_1183_);
lean_dec_ref(v___y_1182_);
lean_dec(v___y_1181_);
lean_dec_ref(v___y_1180_);
lean_dec(v___y_1179_);
return v_res_1185_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_start_spec__0(uint8_t v_pu_1186_, lean_object* v_f_1187_, lean_object* v_v_1188_, lean_object* v___y_1189_, lean_object* v___y_1190_, lean_object* v___y_1191_, lean_object* v___y_1192_, lean_object* v___y_1193_){
_start:
{
lean_object* v___x_1195_; 
v___x_1195_ = l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_start_spec__0___redArg(v_f_1187_, v_v_1188_, v___y_1189_, v___y_1190_, v___y_1191_, v___y_1192_, v___y_1193_);
return v___x_1195_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_start_spec__0___boxed(lean_object* v_pu_1196_, lean_object* v_f_1197_, lean_object* v_v_1198_, lean_object* v___y_1199_, lean_object* v___y_1200_, lean_object* v___y_1201_, lean_object* v___y_1202_, lean_object* v___y_1203_, lean_object* v___y_1204_){
_start:
{
uint8_t v_pu_boxed_1205_; lean_object* v_res_1206_; 
v_pu_boxed_1205_ = lean_unbox(v_pu_1196_);
v_res_1206_ = l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_start_spec__0(v_pu_boxed_1205_, v_f_1197_, v_v_1198_, v___y_1199_, v___y_1200_, v___y_1201_, v___y_1202_, v___y_1203_);
lean_dec(v___y_1203_);
lean_dec_ref(v___y_1202_);
lean_dec(v___y_1201_);
lean_dec_ref(v___y_1200_);
lean_dec(v___y_1199_);
return v_res_1206_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_start_spec__1(uint8_t v_pu_1207_, lean_object* v_as_1208_, size_t v_i_1209_, size_t v_stop_1210_, lean_object* v_b_1211_, lean_object* v___y_1212_, lean_object* v___y_1213_, lean_object* v___y_1214_, lean_object* v___y_1215_, lean_object* v___y_1216_){
_start:
{
uint8_t v___x_1218_; 
v___x_1218_ = lean_usize_dec_eq(v_i_1209_, v_stop_1210_);
if (v___x_1218_ == 0)
{
lean_object* v___x_1219_; lean_object* v_value_1220_; lean_object* v___x_1221_; lean_object* v___x_1222_; lean_object* v___x_1223_; 
v___x_1219_ = lean_array_uget_borrowed(v_as_1208_, v_i_1209_);
v_value_1220_ = lean_ctor_get(v___x_1219_, 1);
v___x_1221_ = lean_box(v_pu_1207_);
v___x_1222_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_go___boxed), 8, 1);
lean_closure_set(v___x_1222_, 0, v___x_1221_);
lean_inc_ref(v_value_1220_);
v___x_1223_ = l_Lean_Compiler_LCNF_DeclValue_forCodeM___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_start_spec__0___redArg(v___x_1222_, v_value_1220_, v___y_1212_, v___y_1213_, v___y_1214_, v___y_1215_, v___y_1216_);
if (lean_obj_tag(v___x_1223_) == 0)
{
lean_object* v_a_1224_; size_t v___x_1225_; size_t v___x_1226_; 
v_a_1224_ = lean_ctor_get(v___x_1223_, 0);
lean_inc(v_a_1224_);
lean_dec_ref_known(v___x_1223_, 1);
v___x_1225_ = ((size_t)1ULL);
v___x_1226_ = lean_usize_add(v_i_1209_, v___x_1225_);
v_i_1209_ = v___x_1226_;
v_b_1211_ = v_a_1224_;
goto _start;
}
else
{
return v___x_1223_;
}
}
else
{
lean_object* v___x_1228_; 
v___x_1228_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1228_, 0, v_b_1211_);
return v___x_1228_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_start_spec__1___boxed(lean_object* v_pu_1229_, lean_object* v_as_1230_, lean_object* v_i_1231_, lean_object* v_stop_1232_, lean_object* v_b_1233_, lean_object* v___y_1234_, lean_object* v___y_1235_, lean_object* v___y_1236_, lean_object* v___y_1237_, lean_object* v___y_1238_, lean_object* v___y_1239_){
_start:
{
uint8_t v_pu_boxed_1240_; size_t v_i_boxed_1241_; size_t v_stop_boxed_1242_; lean_object* v_res_1243_; 
v_pu_boxed_1240_ = lean_unbox(v_pu_1229_);
v_i_boxed_1241_ = lean_unbox_usize(v_i_1231_);
lean_dec(v_i_1231_);
v_stop_boxed_1242_ = lean_unbox_usize(v_stop_1232_);
lean_dec(v_stop_1232_);
v_res_1243_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_start_spec__1(v_pu_boxed_1240_, v_as_1230_, v_i_boxed_1241_, v_stop_boxed_1242_, v_b_1233_, v___y_1234_, v___y_1235_, v___y_1236_, v___y_1237_, v___y_1238_);
lean_dec(v___y_1238_);
lean_dec_ref(v___y_1237_);
lean_dec(v___y_1236_);
lean_dec_ref(v___y_1235_);
lean_dec(v___y_1234_);
lean_dec_ref(v_as_1230_);
return v_res_1243_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_start(uint8_t v_pu_1244_, lean_object* v_decls_1245_, lean_object* v_a_1246_, lean_object* v_a_1247_, lean_object* v_a_1248_, lean_object* v_a_1249_, lean_object* v_a_1250_){
_start:
{
lean_object* v___x_1252_; lean_object* v___x_1253_; lean_object* v___x_1254_; uint8_t v___x_1255_; 
v___x_1252_ = lean_unsigned_to_nat(0u);
v___x_1253_ = lean_array_get_size(v_decls_1245_);
v___x_1254_ = lean_box(0);
v___x_1255_ = lean_nat_dec_lt(v___x_1252_, v___x_1253_);
if (v___x_1255_ == 0)
{
lean_object* v___x_1256_; 
v___x_1256_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1256_, 0, v___x_1254_);
return v___x_1256_;
}
else
{
size_t v___x_1257_; size_t v___x_1258_; lean_object* v___x_1259_; 
v___x_1257_ = ((size_t)0ULL);
v___x_1258_ = lean_usize_of_nat(v___x_1253_);
v___x_1259_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_start_spec__1(v_pu_1244_, v_decls_1245_, v___x_1257_, v___x_1258_, v___x_1254_, v_a_1246_, v_a_1247_, v_a_1248_, v_a_1249_, v_a_1250_);
return v___x_1259_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_start___boxed(lean_object* v_pu_1260_, lean_object* v_decls_1261_, lean_object* v_a_1262_, lean_object* v_a_1263_, lean_object* v_a_1264_, lean_object* v_a_1265_, lean_object* v_a_1266_, lean_object* v_a_1267_){
_start:
{
uint8_t v_pu_boxed_1268_; lean_object* v_res_1269_; 
v_pu_boxed_1268_ = lean_unbox(v_pu_1260_);
v_res_1269_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_start(v_pu_boxed_1268_, v_decls_1261_, v_a_1262_, v_a_1263_, v_a_1264_, v_a_1265_, v_a_1266_);
lean_dec(v_a_1266_);
lean_dec_ref(v_a_1265_);
lean_dec(v_a_1264_);
lean_dec_ref(v_a_1263_);
lean_dec(v_a_1262_);
lean_dec_ref(v_decls_1261_);
return v_res_1269_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_getJps(uint8_t v_pu_1272_, lean_object* v_decls_1273_, lean_object* v_a_1274_, lean_object* v_a_1275_, lean_object* v_a_1276_, lean_object* v_a_1277_){
_start:
{
lean_object* v___x_1279_; lean_object* v___x_1280_; lean_object* v___x_1281_; 
v___x_1279_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_getJps___closed__0));
v___x_1280_ = lean_st_mk_ref(v___x_1279_);
v___x_1281_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_getJps_start(v_pu_1272_, v_decls_1273_, v___x_1280_, v_a_1274_, v_a_1275_, v_a_1276_, v_a_1277_);
if (lean_obj_tag(v___x_1281_) == 0)
{
lean_object* v___x_1283_; uint8_t v_isShared_1284_; uint8_t v_isSharedCheck_1289_; 
v_isSharedCheck_1289_ = !lean_is_exclusive(v___x_1281_);
if (v_isSharedCheck_1289_ == 0)
{
lean_object* v_unused_1290_; 
v_unused_1290_ = lean_ctor_get(v___x_1281_, 0);
lean_dec(v_unused_1290_);
v___x_1283_ = v___x_1281_;
v_isShared_1284_ = v_isSharedCheck_1289_;
goto v_resetjp_1282_;
}
else
{
lean_dec(v___x_1281_);
v___x_1283_ = lean_box(0);
v_isShared_1284_ = v_isSharedCheck_1289_;
goto v_resetjp_1282_;
}
v_resetjp_1282_:
{
lean_object* v___x_1285_; lean_object* v___x_1287_; 
v___x_1285_ = lean_st_ref_get(v___x_1280_);
lean_dec(v___x_1280_);
if (v_isShared_1284_ == 0)
{
lean_ctor_set(v___x_1283_, 0, v___x_1285_);
v___x_1287_ = v___x_1283_;
goto v_reusejp_1286_;
}
else
{
lean_object* v_reuseFailAlloc_1288_; 
v_reuseFailAlloc_1288_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1288_, 0, v___x_1285_);
v___x_1287_ = v_reuseFailAlloc_1288_;
goto v_reusejp_1286_;
}
v_reusejp_1286_:
{
return v___x_1287_;
}
}
}
else
{
lean_object* v_a_1291_; lean_object* v___x_1293_; uint8_t v_isShared_1294_; uint8_t v_isSharedCheck_1298_; 
lean_dec(v___x_1280_);
v_a_1291_ = lean_ctor_get(v___x_1281_, 0);
v_isSharedCheck_1298_ = !lean_is_exclusive(v___x_1281_);
if (v_isSharedCheck_1298_ == 0)
{
v___x_1293_ = v___x_1281_;
v_isShared_1294_ = v_isSharedCheck_1298_;
goto v_resetjp_1292_;
}
else
{
lean_inc(v_a_1291_);
lean_dec(v___x_1281_);
v___x_1293_ = lean_box(0);
v_isShared_1294_ = v_isSharedCheck_1298_;
goto v_resetjp_1292_;
}
v_resetjp_1292_:
{
lean_object* v___x_1296_; 
if (v_isShared_1294_ == 0)
{
v___x_1296_ = v___x_1293_;
goto v_reusejp_1295_;
}
else
{
lean_object* v_reuseFailAlloc_1297_; 
v_reuseFailAlloc_1297_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1297_, 0, v_a_1291_);
v___x_1296_ = v_reuseFailAlloc_1297_;
goto v_reusejp_1295_;
}
v_reusejp_1295_:
{
return v___x_1296_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_getJps___boxed(lean_object* v_pu_1299_, lean_object* v_decls_1300_, lean_object* v_a_1301_, lean_object* v_a_1302_, lean_object* v_a_1303_, lean_object* v_a_1304_, lean_object* v_a_1305_){
_start:
{
uint8_t v_pu_boxed_1306_; lean_object* v_res_1307_; 
v_pu_boxed_1306_ = lean_unbox(v_pu_1299_);
v_res_1307_ = l_Lean_Compiler_LCNF_Probe_getJps(v_pu_boxed_1306_, v_decls_1300_, v_a_1301_, v_a_1302_, v_a_1303_, v_a_1304_);
lean_dec(v_a_1304_);
lean_dec_ref(v_a_1303_);
lean_dec(v_a_1302_);
lean_dec_ref(v_a_1301_);
lean_dec_ref(v_decls_1300_);
return v_res_1307_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByLet_go(uint8_t v_pu_1308_, lean_object* v_f_1309_, lean_object* v_a_1310_, lean_object* v_a_1311_, lean_object* v_a_1312_, lean_object* v_a_1313_, lean_object* v_a_1314_){
_start:
{
switch(lean_obj_tag(v_a_1310_))
{
case 0:
{
lean_object* v_decl_1316_; lean_object* v_k_1317_; lean_object* v___x_1318_; 
v_decl_1316_ = lean_ctor_get(v_a_1310_, 0);
lean_inc_ref(v_decl_1316_);
v_k_1317_ = lean_ctor_get(v_a_1310_, 1);
lean_inc_ref(v_k_1317_);
lean_dec_ref_known(v_a_1310_, 2);
lean_inc_ref(v_f_1309_);
lean_inc(v_a_1314_);
lean_inc_ref(v_a_1313_);
lean_inc(v_a_1312_);
lean_inc_ref(v_a_1311_);
v___x_1318_ = lean_apply_6(v_f_1309_, v_decl_1316_, v_a_1311_, v_a_1312_, v_a_1313_, v_a_1314_, lean_box(0));
if (lean_obj_tag(v___x_1318_) == 0)
{
lean_object* v_a_1319_; uint8_t v___x_1320_; 
v_a_1319_ = lean_ctor_get(v___x_1318_, 0);
lean_inc(v_a_1319_);
v___x_1320_ = lean_unbox(v_a_1319_);
lean_dec(v_a_1319_);
if (v___x_1320_ == 0)
{
lean_dec_ref_known(v___x_1318_, 1);
v_a_1310_ = v_k_1317_;
goto _start;
}
else
{
lean_dec_ref(v_k_1317_);
lean_dec_ref(v_f_1309_);
return v___x_1318_;
}
}
else
{
lean_dec_ref(v_k_1317_);
lean_dec_ref(v_f_1309_);
return v___x_1318_;
}
}
case 1:
{
lean_object* v_decl_1322_; lean_object* v_k_1323_; lean_object* v_value_1324_; lean_object* v___x_1325_; 
v_decl_1322_ = lean_ctor_get(v_a_1310_, 0);
lean_inc_ref(v_decl_1322_);
v_k_1323_ = lean_ctor_get(v_a_1310_, 1);
lean_inc_ref(v_k_1323_);
lean_dec_ref_known(v_a_1310_, 2);
v_value_1324_ = lean_ctor_get(v_decl_1322_, 4);
lean_inc_ref(v_value_1324_);
lean_dec_ref(v_decl_1322_);
lean_inc_ref(v_f_1309_);
v___x_1325_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByLet_go(v_pu_1308_, v_f_1309_, v_value_1324_, v_a_1311_, v_a_1312_, v_a_1313_, v_a_1314_);
if (lean_obj_tag(v___x_1325_) == 0)
{
lean_object* v_a_1326_; uint8_t v___x_1327_; 
v_a_1326_ = lean_ctor_get(v___x_1325_, 0);
v___x_1327_ = lean_unbox(v_a_1326_);
if (v___x_1327_ == 0)
{
lean_dec_ref_known(v___x_1325_, 1);
v_a_1310_ = v_k_1323_;
goto _start;
}
else
{
lean_dec_ref(v_k_1323_);
lean_dec_ref(v_f_1309_);
return v___x_1325_;
}
}
else
{
lean_dec_ref(v_k_1323_);
lean_dec_ref(v_f_1309_);
return v___x_1325_;
}
}
case 2:
{
lean_object* v_decl_1329_; lean_object* v_k_1330_; lean_object* v_value_1331_; lean_object* v___x_1332_; 
v_decl_1329_ = lean_ctor_get(v_a_1310_, 0);
lean_inc_ref(v_decl_1329_);
v_k_1330_ = lean_ctor_get(v_a_1310_, 1);
lean_inc_ref(v_k_1330_);
lean_dec_ref_known(v_a_1310_, 2);
v_value_1331_ = lean_ctor_get(v_decl_1329_, 4);
lean_inc_ref(v_value_1331_);
lean_dec_ref(v_decl_1329_);
lean_inc_ref(v_f_1309_);
v___x_1332_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByLet_go(v_pu_1308_, v_f_1309_, v_value_1331_, v_a_1311_, v_a_1312_, v_a_1313_, v_a_1314_);
if (lean_obj_tag(v___x_1332_) == 0)
{
lean_object* v_a_1333_; uint8_t v___x_1334_; 
v_a_1333_ = lean_ctor_get(v___x_1332_, 0);
v___x_1334_ = lean_unbox(v_a_1333_);
if (v___x_1334_ == 0)
{
lean_dec_ref_known(v___x_1332_, 1);
v_a_1310_ = v_k_1330_;
goto _start;
}
else
{
lean_dec_ref(v_k_1330_);
lean_dec_ref(v_f_1309_);
return v___x_1332_;
}
}
else
{
lean_dec_ref(v_k_1330_);
lean_dec_ref(v_f_1309_);
return v___x_1332_;
}
}
case 4:
{
lean_object* v_cases_1336_; lean_object* v___x_1338_; uint8_t v_isShared_1339_; uint8_t v_isSharedCheck_1358_; 
v_cases_1336_ = lean_ctor_get(v_a_1310_, 0);
v_isSharedCheck_1358_ = !lean_is_exclusive(v_a_1310_);
if (v_isSharedCheck_1358_ == 0)
{
v___x_1338_ = v_a_1310_;
v_isShared_1339_ = v_isSharedCheck_1358_;
goto v_resetjp_1337_;
}
else
{
lean_inc(v_cases_1336_);
lean_dec(v_a_1310_);
v___x_1338_ = lean_box(0);
v_isShared_1339_ = v_isSharedCheck_1358_;
goto v_resetjp_1337_;
}
v_resetjp_1337_:
{
lean_object* v_alts_1340_; lean_object* v___x_1341_; lean_object* v___x_1342_; uint8_t v___x_1343_; 
v_alts_1340_ = lean_ctor_get(v_cases_1336_, 3);
lean_inc_ref(v_alts_1340_);
lean_dec_ref(v_cases_1336_);
v___x_1341_ = lean_unsigned_to_nat(0u);
v___x_1342_ = lean_array_get_size(v_alts_1340_);
v___x_1343_ = lean_nat_dec_lt(v___x_1341_, v___x_1342_);
if (v___x_1343_ == 0)
{
if (v___x_1343_ == 0)
{
lean_object* v___x_1344_; lean_object* v___x_1346_; 
lean_dec_ref(v_alts_1340_);
lean_dec_ref(v_f_1309_);
v___x_1344_ = lean_box(v___x_1343_);
if (v_isShared_1339_ == 0)
{
lean_ctor_set_tag(v___x_1338_, 0);
lean_ctor_set(v___x_1338_, 0, v___x_1344_);
v___x_1346_ = v___x_1338_;
goto v_reusejp_1345_;
}
else
{
lean_object* v_reuseFailAlloc_1347_; 
v_reuseFailAlloc_1347_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1347_, 0, v___x_1344_);
v___x_1346_ = v_reuseFailAlloc_1347_;
goto v_reusejp_1345_;
}
v_reusejp_1345_:
{
return v___x_1346_;
}
}
else
{
if (v___x_1343_ == 0)
{
lean_object* v___x_1348_; lean_object* v___x_1350_; 
lean_dec_ref(v_alts_1340_);
lean_dec_ref(v_f_1309_);
v___x_1348_ = lean_box(v___x_1343_);
if (v_isShared_1339_ == 0)
{
lean_ctor_set_tag(v___x_1338_, 0);
lean_ctor_set(v___x_1338_, 0, v___x_1348_);
v___x_1350_ = v___x_1338_;
goto v_reusejp_1349_;
}
else
{
lean_object* v_reuseFailAlloc_1351_; 
v_reuseFailAlloc_1351_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1351_, 0, v___x_1348_);
v___x_1350_ = v_reuseFailAlloc_1351_;
goto v_reusejp_1349_;
}
v_reusejp_1349_:
{
return v___x_1350_;
}
}
else
{
size_t v___x_1352_; size_t v___x_1353_; lean_object* v___x_1354_; 
lean_del_object(v___x_1338_);
v___x_1352_ = ((size_t)0ULL);
v___x_1353_ = lean_usize_of_nat(v___x_1342_);
v___x_1354_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByLet_go_spec__0(v_pu_1308_, v_f_1309_, v_alts_1340_, v___x_1352_, v___x_1353_, v_a_1311_, v_a_1312_, v_a_1313_, v_a_1314_);
lean_dec_ref(v_alts_1340_);
return v___x_1354_;
}
}
}
else
{
size_t v___x_1355_; size_t v___x_1356_; lean_object* v___x_1357_; 
lean_del_object(v___x_1338_);
v___x_1355_ = ((size_t)0ULL);
v___x_1356_ = lean_usize_of_nat(v___x_1342_);
v___x_1357_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByLet_go_spec__0(v_pu_1308_, v_f_1309_, v_alts_1340_, v___x_1355_, v___x_1356_, v_a_1311_, v_a_1312_, v_a_1313_, v_a_1314_);
lean_dec_ref(v_alts_1340_);
return v___x_1357_;
}
}
}
case 7:
{
lean_object* v_k_1359_; 
v_k_1359_ = lean_ctor_get(v_a_1310_, 3);
lean_inc_ref(v_k_1359_);
lean_dec_ref_known(v_a_1310_, 4);
v_a_1310_ = v_k_1359_;
goto _start;
}
case 8:
{
lean_object* v_k_1361_; 
v_k_1361_ = lean_ctor_get(v_a_1310_, 3);
lean_inc_ref(v_k_1361_);
lean_dec_ref_known(v_a_1310_, 4);
v_a_1310_ = v_k_1361_;
goto _start;
}
case 9:
{
lean_object* v_k_1363_; 
v_k_1363_ = lean_ctor_get(v_a_1310_, 5);
lean_inc_ref(v_k_1363_);
lean_dec_ref_known(v_a_1310_, 6);
v_a_1310_ = v_k_1363_;
goto _start;
}
case 10:
{
lean_object* v_k_1365_; 
v_k_1365_ = lean_ctor_get(v_a_1310_, 2);
lean_inc_ref(v_k_1365_);
lean_dec_ref_known(v_a_1310_, 3);
v_a_1310_ = v_k_1365_;
goto _start;
}
case 11:
{
lean_object* v_k_1367_; 
v_k_1367_ = lean_ctor_get(v_a_1310_, 2);
lean_inc_ref(v_k_1367_);
lean_dec_ref_known(v_a_1310_, 3);
v_a_1310_ = v_k_1367_;
goto _start;
}
case 12:
{
lean_object* v_k_1369_; 
v_k_1369_ = lean_ctor_get(v_a_1310_, 3);
lean_inc_ref(v_k_1369_);
lean_dec_ref_known(v_a_1310_, 4);
v_a_1310_ = v_k_1369_;
goto _start;
}
case 13:
{
lean_object* v_k_1371_; 
v_k_1371_ = lean_ctor_get(v_a_1310_, 1);
lean_inc_ref(v_k_1371_);
lean_dec_ref_known(v_a_1310_, 2);
v_a_1310_ = v_k_1371_;
goto _start;
}
default: 
{
uint8_t v___x_1373_; lean_object* v___x_1374_; lean_object* v___x_1375_; 
lean_dec_ref(v_a_1310_);
lean_dec_ref(v_f_1309_);
v___x_1373_ = 0;
v___x_1374_ = lean_box(v___x_1373_);
v___x_1375_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1375_, 0, v___x_1374_);
return v___x_1375_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByLet_go_spec__0(uint8_t v_pu_1376_, lean_object* v_f_1377_, lean_object* v_as_1378_, size_t v_i_1379_, size_t v_stop_1380_, lean_object* v___y_1381_, lean_object* v___y_1382_, lean_object* v___y_1383_, lean_object* v___y_1384_){
_start:
{
uint8_t v___x_1386_; 
v___x_1386_ = lean_usize_dec_eq(v_i_1379_, v_stop_1380_);
if (v___x_1386_ == 0)
{
uint8_t v___x_1387_; lean_object* v___y_1389_; lean_object* v___x_1404_; 
v___x_1387_ = 1;
v___x_1404_ = lean_array_uget_borrowed(v_as_1378_, v_i_1379_);
switch(lean_obj_tag(v___x_1404_))
{
case 0:
{
lean_object* v_code_1405_; 
v_code_1405_ = lean_ctor_get(v___x_1404_, 2);
lean_inc_ref(v_code_1405_);
v___y_1389_ = v_code_1405_;
goto v___jp_1388_;
}
case 1:
{
lean_object* v_code_1406_; 
v_code_1406_ = lean_ctor_get(v___x_1404_, 1);
lean_inc_ref(v_code_1406_);
v___y_1389_ = v_code_1406_;
goto v___jp_1388_;
}
default: 
{
lean_object* v_code_1407_; 
v_code_1407_ = lean_ctor_get(v___x_1404_, 0);
lean_inc_ref(v_code_1407_);
v___y_1389_ = v_code_1407_;
goto v___jp_1388_;
}
}
v___jp_1388_:
{
lean_object* v___x_1390_; 
lean_inc_ref(v_f_1377_);
v___x_1390_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByLet_go(v_pu_1376_, v_f_1377_, v___y_1389_, v___y_1381_, v___y_1382_, v___y_1383_, v___y_1384_);
if (lean_obj_tag(v___x_1390_) == 0)
{
lean_object* v_a_1391_; lean_object* v___x_1393_; uint8_t v_isShared_1394_; uint8_t v_isSharedCheck_1403_; 
v_a_1391_ = lean_ctor_get(v___x_1390_, 0);
v_isSharedCheck_1403_ = !lean_is_exclusive(v___x_1390_);
if (v_isSharedCheck_1403_ == 0)
{
v___x_1393_ = v___x_1390_;
v_isShared_1394_ = v_isSharedCheck_1403_;
goto v_resetjp_1392_;
}
else
{
lean_inc(v_a_1391_);
lean_dec(v___x_1390_);
v___x_1393_ = lean_box(0);
v_isShared_1394_ = v_isSharedCheck_1403_;
goto v_resetjp_1392_;
}
v_resetjp_1392_:
{
uint8_t v___x_1395_; 
v___x_1395_ = lean_unbox(v_a_1391_);
lean_dec(v_a_1391_);
if (v___x_1395_ == 0)
{
size_t v___x_1396_; size_t v___x_1397_; 
lean_del_object(v___x_1393_);
v___x_1396_ = ((size_t)1ULL);
v___x_1397_ = lean_usize_add(v_i_1379_, v___x_1396_);
v_i_1379_ = v___x_1397_;
goto _start;
}
else
{
lean_object* v___x_1399_; lean_object* v___x_1401_; 
lean_dec_ref(v_f_1377_);
v___x_1399_ = lean_box(v___x_1387_);
if (v_isShared_1394_ == 0)
{
lean_ctor_set(v___x_1393_, 0, v___x_1399_);
v___x_1401_ = v___x_1393_;
goto v_reusejp_1400_;
}
else
{
lean_object* v_reuseFailAlloc_1402_; 
v_reuseFailAlloc_1402_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1402_, 0, v___x_1399_);
v___x_1401_ = v_reuseFailAlloc_1402_;
goto v_reusejp_1400_;
}
v_reusejp_1400_:
{
return v___x_1401_;
}
}
}
}
else
{
lean_dec_ref(v_f_1377_);
return v___x_1390_;
}
}
}
else
{
uint8_t v___x_1408_; lean_object* v___x_1409_; lean_object* v___x_1410_; 
lean_dec_ref(v_f_1377_);
v___x_1408_ = 0;
v___x_1409_ = lean_box(v___x_1408_);
v___x_1410_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1410_, 0, v___x_1409_);
return v___x_1410_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByLet_go_spec__0___boxed(lean_object* v_pu_1411_, lean_object* v_f_1412_, lean_object* v_as_1413_, lean_object* v_i_1414_, lean_object* v_stop_1415_, lean_object* v___y_1416_, lean_object* v___y_1417_, lean_object* v___y_1418_, lean_object* v___y_1419_, lean_object* v___y_1420_){
_start:
{
uint8_t v_pu_boxed_1421_; size_t v_i_boxed_1422_; size_t v_stop_boxed_1423_; lean_object* v_res_1424_; 
v_pu_boxed_1421_ = lean_unbox(v_pu_1411_);
v_i_boxed_1422_ = lean_unbox_usize(v_i_1414_);
lean_dec(v_i_1414_);
v_stop_boxed_1423_ = lean_unbox_usize(v_stop_1415_);
lean_dec(v_stop_1415_);
v_res_1424_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByLet_go_spec__0(v_pu_boxed_1421_, v_f_1412_, v_as_1413_, v_i_boxed_1422_, v_stop_boxed_1423_, v___y_1416_, v___y_1417_, v___y_1418_, v___y_1419_);
lean_dec(v___y_1419_);
lean_dec_ref(v___y_1418_);
lean_dec(v___y_1417_);
lean_dec_ref(v___y_1416_);
lean_dec_ref(v_as_1413_);
return v_res_1424_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByLet_go___boxed(lean_object* v_pu_1425_, lean_object* v_f_1426_, lean_object* v_a_1427_, lean_object* v_a_1428_, lean_object* v_a_1429_, lean_object* v_a_1430_, lean_object* v_a_1431_, lean_object* v_a_1432_){
_start:
{
uint8_t v_pu_boxed_1433_; lean_object* v_res_1434_; 
v_pu_boxed_1433_ = lean_unbox(v_pu_1425_);
v_res_1434_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByLet_go(v_pu_boxed_1433_, v_f_1426_, v_a_1427_, v_a_1428_, v_a_1429_, v_a_1430_, v_a_1431_);
lean_dec(v_a_1431_);
lean_dec_ref(v_a_1430_);
lean_dec(v_a_1429_);
lean_dec_ref(v_a_1428_);
return v_res_1434_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_isCodeAndM___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__0___redArg(lean_object* v_v_1435_, lean_object* v_f_1436_, lean_object* v___y_1437_, lean_object* v___y_1438_, lean_object* v___y_1439_, lean_object* v___y_1440_){
_start:
{
if (lean_obj_tag(v_v_1435_) == 0)
{
lean_object* v_code_1442_; lean_object* v___x_1443_; 
v_code_1442_ = lean_ctor_get(v_v_1435_, 0);
lean_inc_ref(v_code_1442_);
lean_dec_ref_known(v_v_1435_, 1);
lean_inc(v___y_1440_);
lean_inc_ref(v___y_1439_);
lean_inc(v___y_1438_);
lean_inc_ref(v___y_1437_);
v___x_1443_ = lean_apply_6(v_f_1436_, v_code_1442_, v___y_1437_, v___y_1438_, v___y_1439_, v___y_1440_, lean_box(0));
return v___x_1443_;
}
else
{
lean_object* v___x_1445_; uint8_t v_isShared_1446_; uint8_t v_isSharedCheck_1452_; 
lean_dec_ref(v_f_1436_);
v_isSharedCheck_1452_ = !lean_is_exclusive(v_v_1435_);
if (v_isSharedCheck_1452_ == 0)
{
lean_object* v_unused_1453_; 
v_unused_1453_ = lean_ctor_get(v_v_1435_, 0);
lean_dec(v_unused_1453_);
v___x_1445_ = v_v_1435_;
v_isShared_1446_ = v_isSharedCheck_1452_;
goto v_resetjp_1444_;
}
else
{
lean_dec(v_v_1435_);
v___x_1445_ = lean_box(0);
v_isShared_1446_ = v_isSharedCheck_1452_;
goto v_resetjp_1444_;
}
v_resetjp_1444_:
{
uint8_t v___x_1447_; lean_object* v___x_1448_; lean_object* v___x_1450_; 
v___x_1447_ = 0;
v___x_1448_ = lean_box(v___x_1447_);
if (v_isShared_1446_ == 0)
{
lean_ctor_set_tag(v___x_1445_, 0);
lean_ctor_set(v___x_1445_, 0, v___x_1448_);
v___x_1450_ = v___x_1445_;
goto v_reusejp_1449_;
}
else
{
lean_object* v_reuseFailAlloc_1451_; 
v_reuseFailAlloc_1451_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1451_, 0, v___x_1448_);
v___x_1450_ = v_reuseFailAlloc_1451_;
goto v_reusejp_1449_;
}
v_reusejp_1449_:
{
return v___x_1450_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_isCodeAndM___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__0___redArg___boxed(lean_object* v_v_1454_, lean_object* v_f_1455_, lean_object* v___y_1456_, lean_object* v___y_1457_, lean_object* v___y_1458_, lean_object* v___y_1459_, lean_object* v___y_1460_){
_start:
{
lean_object* v_res_1461_; 
v_res_1461_ = l_Lean_Compiler_LCNF_DeclValue_isCodeAndM___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__0___redArg(v_v_1454_, v_f_1455_, v___y_1456_, v___y_1457_, v___y_1458_, v___y_1459_);
lean_dec(v___y_1459_);
lean_dec_ref(v___y_1458_);
lean_dec(v___y_1457_);
lean_dec_ref(v___y_1456_);
return v_res_1461_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_isCodeAndM___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__0(uint8_t v_pu_1462_, lean_object* v_v_1463_, lean_object* v_f_1464_, lean_object* v___y_1465_, lean_object* v___y_1466_, lean_object* v___y_1467_, lean_object* v___y_1468_){
_start:
{
lean_object* v___x_1470_; 
v___x_1470_ = l_Lean_Compiler_LCNF_DeclValue_isCodeAndM___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__0___redArg(v_v_1463_, v_f_1464_, v___y_1465_, v___y_1466_, v___y_1467_, v___y_1468_);
return v___x_1470_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_DeclValue_isCodeAndM___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__0___boxed(lean_object* v_pu_1471_, lean_object* v_v_1472_, lean_object* v_f_1473_, lean_object* v___y_1474_, lean_object* v___y_1475_, lean_object* v___y_1476_, lean_object* v___y_1477_, lean_object* v___y_1478_){
_start:
{
uint8_t v_pu_boxed_1479_; lean_object* v_res_1480_; 
v_pu_boxed_1479_ = lean_unbox(v_pu_1471_);
v_res_1480_ = l_Lean_Compiler_LCNF_DeclValue_isCodeAndM___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__0(v_pu_boxed_1479_, v_v_1472_, v_f_1473_, v___y_1474_, v___y_1475_, v___y_1476_, v___y_1477_);
lean_dec(v___y_1477_);
lean_dec_ref(v___y_1476_);
lean_dec(v___y_1475_);
lean_dec_ref(v___y_1474_);
return v_res_1480_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__1(uint8_t v_pu_1481_, lean_object* v_f_1482_, lean_object* v_as_1483_, size_t v_i_1484_, size_t v_stop_1485_, lean_object* v_b_1486_, lean_object* v___y_1487_, lean_object* v___y_1488_, lean_object* v___y_1489_, lean_object* v___y_1490_){
_start:
{
uint8_t v___x_1492_; 
v___x_1492_ = lean_usize_dec_eq(v_i_1484_, v_stop_1485_);
if (v___x_1492_ == 0)
{
lean_object* v___x_1493_; lean_object* v_value_1494_; lean_object* v_a_1496_; lean_object* v___x_1500_; lean_object* v___x_1501_; lean_object* v___x_1502_; 
v___x_1493_ = lean_array_uget_borrowed(v_as_1483_, v_i_1484_);
v_value_1494_ = lean_ctor_get(v___x_1493_, 1);
v___x_1500_ = lean_box(v_pu_1481_);
lean_inc_ref(v_f_1482_);
v___x_1501_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByLet_go___boxed), 8, 2);
lean_closure_set(v___x_1501_, 0, v___x_1500_);
lean_closure_set(v___x_1501_, 1, v_f_1482_);
lean_inc_ref(v_value_1494_);
v___x_1502_ = l_Lean_Compiler_LCNF_DeclValue_isCodeAndM___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__0___redArg(v_value_1494_, v___x_1501_, v___y_1487_, v___y_1488_, v___y_1489_, v___y_1490_);
if (lean_obj_tag(v___x_1502_) == 0)
{
lean_object* v_a_1503_; uint8_t v___x_1504_; 
v_a_1503_ = lean_ctor_get(v___x_1502_, 0);
lean_inc(v_a_1503_);
lean_dec_ref_known(v___x_1502_, 1);
v___x_1504_ = lean_unbox(v_a_1503_);
lean_dec(v_a_1503_);
if (v___x_1504_ == 0)
{
v_a_1496_ = v_b_1486_;
goto v___jp_1495_;
}
else
{
lean_object* v___x_1505_; 
lean_inc(v___x_1493_);
v___x_1505_ = lean_array_push(v_b_1486_, v___x_1493_);
v_a_1496_ = v___x_1505_;
goto v___jp_1495_;
}
}
else
{
lean_object* v_a_1506_; lean_object* v___x_1508_; uint8_t v_isShared_1509_; uint8_t v_isSharedCheck_1513_; 
lean_dec_ref(v_b_1486_);
lean_dec_ref(v_f_1482_);
v_a_1506_ = lean_ctor_get(v___x_1502_, 0);
v_isSharedCheck_1513_ = !lean_is_exclusive(v___x_1502_);
if (v_isSharedCheck_1513_ == 0)
{
v___x_1508_ = v___x_1502_;
v_isShared_1509_ = v_isSharedCheck_1513_;
goto v_resetjp_1507_;
}
else
{
lean_inc(v_a_1506_);
lean_dec(v___x_1502_);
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
v___jp_1495_:
{
size_t v___x_1497_; size_t v___x_1498_; 
v___x_1497_ = ((size_t)1ULL);
v___x_1498_ = lean_usize_add(v_i_1484_, v___x_1497_);
v_i_1484_ = v___x_1498_;
v_b_1486_ = v_a_1496_;
goto _start;
}
}
else
{
lean_object* v___x_1514_; 
lean_dec_ref(v_f_1482_);
v___x_1514_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1514_, 0, v_b_1486_);
return v___x_1514_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__1___boxed(lean_object* v_pu_1515_, lean_object* v_f_1516_, lean_object* v_as_1517_, lean_object* v_i_1518_, lean_object* v_stop_1519_, lean_object* v_b_1520_, lean_object* v___y_1521_, lean_object* v___y_1522_, lean_object* v___y_1523_, lean_object* v___y_1524_, lean_object* v___y_1525_){
_start:
{
uint8_t v_pu_boxed_1526_; size_t v_i_boxed_1527_; size_t v_stop_boxed_1528_; lean_object* v_res_1529_; 
v_pu_boxed_1526_ = lean_unbox(v_pu_1515_);
v_i_boxed_1527_ = lean_unbox_usize(v_i_1518_);
lean_dec(v_i_1518_);
v_stop_boxed_1528_ = lean_unbox_usize(v_stop_1519_);
lean_dec(v_stop_1519_);
v_res_1529_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__1(v_pu_boxed_1526_, v_f_1516_, v_as_1517_, v_i_boxed_1527_, v_stop_boxed_1528_, v_b_1520_, v___y_1521_, v___y_1522_, v___y_1523_, v___y_1524_);
lean_dec(v___y_1524_);
lean_dec_ref(v___y_1523_);
lean_dec(v___y_1522_);
lean_dec_ref(v___y_1521_);
lean_dec_ref(v_as_1517_);
return v_res_1529_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByLet(uint8_t v_pu_1532_, lean_object* v_f_1533_, lean_object* v_a_1534_, lean_object* v_a_1535_, lean_object* v_a_1536_, lean_object* v_a_1537_, lean_object* v_a_1538_){
_start:
{
lean_object* v___x_1540_; lean_object* v___x_1541_; lean_object* v___x_1542_; uint8_t v___x_1543_; 
v___x_1540_ = lean_unsigned_to_nat(0u);
v___x_1541_ = lean_array_get_size(v_a_1534_);
v___x_1542_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_filterByLet___closed__0));
v___x_1543_ = lean_nat_dec_lt(v___x_1540_, v___x_1541_);
if (v___x_1543_ == 0)
{
lean_object* v___x_1544_; 
lean_dec_ref(v_f_1533_);
v___x_1544_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1544_, 0, v___x_1542_);
return v___x_1544_;
}
else
{
size_t v___x_1545_; size_t v___x_1546_; lean_object* v___x_1547_; 
v___x_1545_ = ((size_t)0ULL);
v___x_1546_ = lean_usize_of_nat(v___x_1541_);
v___x_1547_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__1(v_pu_1532_, v_f_1533_, v_a_1534_, v___x_1545_, v___x_1546_, v___x_1542_, v_a_1535_, v_a_1536_, v_a_1537_, v_a_1538_);
return v___x_1547_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByLet___boxed(lean_object* v_pu_1548_, lean_object* v_f_1549_, lean_object* v_a_1550_, lean_object* v_a_1551_, lean_object* v_a_1552_, lean_object* v_a_1553_, lean_object* v_a_1554_, lean_object* v_a_1555_){
_start:
{
uint8_t v_pu_boxed_1556_; lean_object* v_res_1557_; 
v_pu_boxed_1556_ = lean_unbox(v_pu_1548_);
v_res_1557_ = l_Lean_Compiler_LCNF_Probe_filterByLet(v_pu_boxed_1556_, v_f_1549_, v_a_1550_, v_a_1551_, v_a_1552_, v_a_1553_, v_a_1554_);
lean_dec(v_a_1554_);
lean_dec_ref(v_a_1553_);
lean_dec(v_a_1552_);
lean_dec_ref(v_a_1551_);
lean_dec_ref(v_a_1550_);
return v_res_1557_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFun_go(uint8_t v_pu_1558_, lean_object* v_f_1559_, lean_object* v_a_1560_, lean_object* v_a_1561_, lean_object* v_a_1562_, lean_object* v_a_1563_, lean_object* v_a_1564_){
_start:
{
switch(lean_obj_tag(v_a_1560_))
{
case 0:
{
lean_object* v_k_1566_; 
v_k_1566_ = lean_ctor_get(v_a_1560_, 1);
lean_inc_ref(v_k_1566_);
lean_dec_ref_known(v_a_1560_, 2);
v_a_1560_ = v_k_1566_;
goto _start;
}
case 1:
{
lean_object* v_decl_1568_; lean_object* v_k_1569_; lean_object* v___x_1570_; 
v_decl_1568_ = lean_ctor_get(v_a_1560_, 0);
lean_inc_ref_n(v_decl_1568_, 2);
v_k_1569_ = lean_ctor_get(v_a_1560_, 1);
lean_inc_ref(v_k_1569_);
lean_dec_ref_known(v_a_1560_, 2);
lean_inc_ref(v_f_1559_);
lean_inc(v_a_1564_);
lean_inc_ref(v_a_1563_);
lean_inc(v_a_1562_);
lean_inc_ref(v_a_1561_);
v___x_1570_ = lean_apply_6(v_f_1559_, v_decl_1568_, v_a_1561_, v_a_1562_, v_a_1563_, v_a_1564_, lean_box(0));
if (lean_obj_tag(v___x_1570_) == 0)
{
lean_object* v_a_1571_; uint8_t v___x_1572_; 
v_a_1571_ = lean_ctor_get(v___x_1570_, 0);
lean_inc(v_a_1571_);
v___x_1572_ = lean_unbox(v_a_1571_);
lean_dec(v_a_1571_);
if (v___x_1572_ == 0)
{
lean_object* v_value_1573_; lean_object* v___x_1574_; 
lean_dec_ref_known(v___x_1570_, 1);
v_value_1573_ = lean_ctor_get(v_decl_1568_, 4);
lean_inc_ref(v_value_1573_);
lean_dec_ref(v_decl_1568_);
lean_inc_ref(v_f_1559_);
v___x_1574_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFun_go(v_pu_1558_, v_f_1559_, v_value_1573_, v_a_1561_, v_a_1562_, v_a_1563_, v_a_1564_);
if (lean_obj_tag(v___x_1574_) == 0)
{
lean_object* v_a_1575_; uint8_t v___x_1576_; 
v_a_1575_ = lean_ctor_get(v___x_1574_, 0);
v___x_1576_ = lean_unbox(v_a_1575_);
if (v___x_1576_ == 0)
{
lean_dec_ref_known(v___x_1574_, 1);
v_a_1560_ = v_k_1569_;
goto _start;
}
else
{
lean_dec_ref(v_k_1569_);
lean_dec_ref(v_f_1559_);
return v___x_1574_;
}
}
else
{
lean_dec_ref(v_k_1569_);
lean_dec_ref(v_f_1559_);
return v___x_1574_;
}
}
else
{
lean_dec_ref(v_k_1569_);
lean_dec_ref(v_decl_1568_);
lean_dec_ref(v_f_1559_);
return v___x_1570_;
}
}
else
{
lean_dec_ref(v_k_1569_);
lean_dec_ref(v_decl_1568_);
lean_dec_ref(v_f_1559_);
return v___x_1570_;
}
}
case 2:
{
lean_object* v_k_1578_; 
v_k_1578_ = lean_ctor_get(v_a_1560_, 1);
lean_inc_ref(v_k_1578_);
lean_dec_ref_known(v_a_1560_, 2);
v_a_1560_ = v_k_1578_;
goto _start;
}
case 4:
{
lean_object* v_cases_1580_; lean_object* v___x_1582_; uint8_t v_isShared_1583_; uint8_t v_isSharedCheck_1602_; 
v_cases_1580_ = lean_ctor_get(v_a_1560_, 0);
v_isSharedCheck_1602_ = !lean_is_exclusive(v_a_1560_);
if (v_isSharedCheck_1602_ == 0)
{
v___x_1582_ = v_a_1560_;
v_isShared_1583_ = v_isSharedCheck_1602_;
goto v_resetjp_1581_;
}
else
{
lean_inc(v_cases_1580_);
lean_dec(v_a_1560_);
v___x_1582_ = lean_box(0);
v_isShared_1583_ = v_isSharedCheck_1602_;
goto v_resetjp_1581_;
}
v_resetjp_1581_:
{
lean_object* v_alts_1584_; lean_object* v___x_1585_; lean_object* v___x_1586_; uint8_t v___x_1587_; 
v_alts_1584_ = lean_ctor_get(v_cases_1580_, 3);
lean_inc_ref(v_alts_1584_);
lean_dec_ref(v_cases_1580_);
v___x_1585_ = lean_unsigned_to_nat(0u);
v___x_1586_ = lean_array_get_size(v_alts_1584_);
v___x_1587_ = lean_nat_dec_lt(v___x_1585_, v___x_1586_);
if (v___x_1587_ == 0)
{
if (v___x_1587_ == 0)
{
lean_object* v___x_1588_; lean_object* v___x_1590_; 
lean_dec_ref(v_alts_1584_);
lean_dec_ref(v_f_1559_);
v___x_1588_ = lean_box(v___x_1587_);
if (v_isShared_1583_ == 0)
{
lean_ctor_set_tag(v___x_1582_, 0);
lean_ctor_set(v___x_1582_, 0, v___x_1588_);
v___x_1590_ = v___x_1582_;
goto v_reusejp_1589_;
}
else
{
lean_object* v_reuseFailAlloc_1591_; 
v_reuseFailAlloc_1591_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1591_, 0, v___x_1588_);
v___x_1590_ = v_reuseFailAlloc_1591_;
goto v_reusejp_1589_;
}
v_reusejp_1589_:
{
return v___x_1590_;
}
}
else
{
if (v___x_1587_ == 0)
{
lean_object* v___x_1592_; lean_object* v___x_1594_; 
lean_dec_ref(v_alts_1584_);
lean_dec_ref(v_f_1559_);
v___x_1592_ = lean_box(v___x_1587_);
if (v_isShared_1583_ == 0)
{
lean_ctor_set_tag(v___x_1582_, 0);
lean_ctor_set(v___x_1582_, 0, v___x_1592_);
v___x_1594_ = v___x_1582_;
goto v_reusejp_1593_;
}
else
{
lean_object* v_reuseFailAlloc_1595_; 
v_reuseFailAlloc_1595_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1595_, 0, v___x_1592_);
v___x_1594_ = v_reuseFailAlloc_1595_;
goto v_reusejp_1593_;
}
v_reusejp_1593_:
{
return v___x_1594_;
}
}
else
{
size_t v___x_1596_; size_t v___x_1597_; lean_object* v___x_1598_; 
lean_del_object(v___x_1582_);
v___x_1596_ = ((size_t)0ULL);
v___x_1597_ = lean_usize_of_nat(v___x_1586_);
v___x_1598_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFun_go_spec__0(v_pu_1558_, v_f_1559_, v_alts_1584_, v___x_1596_, v___x_1597_, v_a_1561_, v_a_1562_, v_a_1563_, v_a_1564_);
lean_dec_ref(v_alts_1584_);
return v___x_1598_;
}
}
}
else
{
size_t v___x_1599_; size_t v___x_1600_; lean_object* v___x_1601_; 
lean_del_object(v___x_1582_);
v___x_1599_ = ((size_t)0ULL);
v___x_1600_ = lean_usize_of_nat(v___x_1586_);
v___x_1601_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFun_go_spec__0(v_pu_1558_, v_f_1559_, v_alts_1584_, v___x_1599_, v___x_1600_, v_a_1561_, v_a_1562_, v_a_1563_, v_a_1564_);
lean_dec_ref(v_alts_1584_);
return v___x_1601_;
}
}
}
case 7:
{
lean_object* v_k_1603_; 
v_k_1603_ = lean_ctor_get(v_a_1560_, 3);
lean_inc_ref(v_k_1603_);
lean_dec_ref_known(v_a_1560_, 4);
v_a_1560_ = v_k_1603_;
goto _start;
}
case 8:
{
lean_object* v_k_1605_; 
v_k_1605_ = lean_ctor_get(v_a_1560_, 3);
lean_inc_ref(v_k_1605_);
lean_dec_ref_known(v_a_1560_, 4);
v_a_1560_ = v_k_1605_;
goto _start;
}
case 9:
{
lean_object* v_k_1607_; 
v_k_1607_ = lean_ctor_get(v_a_1560_, 5);
lean_inc_ref(v_k_1607_);
lean_dec_ref_known(v_a_1560_, 6);
v_a_1560_ = v_k_1607_;
goto _start;
}
case 10:
{
lean_object* v_k_1609_; 
v_k_1609_ = lean_ctor_get(v_a_1560_, 2);
lean_inc_ref(v_k_1609_);
lean_dec_ref_known(v_a_1560_, 3);
v_a_1560_ = v_k_1609_;
goto _start;
}
case 11:
{
lean_object* v_k_1611_; 
v_k_1611_ = lean_ctor_get(v_a_1560_, 2);
lean_inc_ref(v_k_1611_);
lean_dec_ref_known(v_a_1560_, 3);
v_a_1560_ = v_k_1611_;
goto _start;
}
case 12:
{
lean_object* v_k_1613_; 
v_k_1613_ = lean_ctor_get(v_a_1560_, 3);
lean_inc_ref(v_k_1613_);
lean_dec_ref_known(v_a_1560_, 4);
v_a_1560_ = v_k_1613_;
goto _start;
}
case 13:
{
lean_object* v_k_1615_; 
v_k_1615_ = lean_ctor_get(v_a_1560_, 1);
lean_inc_ref(v_k_1615_);
lean_dec_ref_known(v_a_1560_, 2);
v_a_1560_ = v_k_1615_;
goto _start;
}
default: 
{
uint8_t v___x_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; 
lean_dec_ref(v_a_1560_);
lean_dec_ref(v_f_1559_);
v___x_1617_ = 0;
v___x_1618_ = lean_box(v___x_1617_);
v___x_1619_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1619_, 0, v___x_1618_);
return v___x_1619_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFun_go_spec__0(uint8_t v_pu_1620_, lean_object* v_f_1621_, lean_object* v_as_1622_, size_t v_i_1623_, size_t v_stop_1624_, lean_object* v___y_1625_, lean_object* v___y_1626_, lean_object* v___y_1627_, lean_object* v___y_1628_){
_start:
{
uint8_t v___x_1630_; 
v___x_1630_ = lean_usize_dec_eq(v_i_1623_, v_stop_1624_);
if (v___x_1630_ == 0)
{
uint8_t v___x_1631_; lean_object* v___y_1633_; lean_object* v___x_1648_; 
v___x_1631_ = 1;
v___x_1648_ = lean_array_uget_borrowed(v_as_1622_, v_i_1623_);
switch(lean_obj_tag(v___x_1648_))
{
case 0:
{
lean_object* v_code_1649_; 
v_code_1649_ = lean_ctor_get(v___x_1648_, 2);
lean_inc_ref(v_code_1649_);
v___y_1633_ = v_code_1649_;
goto v___jp_1632_;
}
case 1:
{
lean_object* v_code_1650_; 
v_code_1650_ = lean_ctor_get(v___x_1648_, 1);
lean_inc_ref(v_code_1650_);
v___y_1633_ = v_code_1650_;
goto v___jp_1632_;
}
default: 
{
lean_object* v_code_1651_; 
v_code_1651_ = lean_ctor_get(v___x_1648_, 0);
lean_inc_ref(v_code_1651_);
v___y_1633_ = v_code_1651_;
goto v___jp_1632_;
}
}
v___jp_1632_:
{
lean_object* v___x_1634_; 
lean_inc_ref(v_f_1621_);
v___x_1634_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFun_go(v_pu_1620_, v_f_1621_, v___y_1633_, v___y_1625_, v___y_1626_, v___y_1627_, v___y_1628_);
if (lean_obj_tag(v___x_1634_) == 0)
{
lean_object* v_a_1635_; lean_object* v___x_1637_; uint8_t v_isShared_1638_; uint8_t v_isSharedCheck_1647_; 
v_a_1635_ = lean_ctor_get(v___x_1634_, 0);
v_isSharedCheck_1647_ = !lean_is_exclusive(v___x_1634_);
if (v_isSharedCheck_1647_ == 0)
{
v___x_1637_ = v___x_1634_;
v_isShared_1638_ = v_isSharedCheck_1647_;
goto v_resetjp_1636_;
}
else
{
lean_inc(v_a_1635_);
lean_dec(v___x_1634_);
v___x_1637_ = lean_box(0);
v_isShared_1638_ = v_isSharedCheck_1647_;
goto v_resetjp_1636_;
}
v_resetjp_1636_:
{
uint8_t v___x_1639_; 
v___x_1639_ = lean_unbox(v_a_1635_);
lean_dec(v_a_1635_);
if (v___x_1639_ == 0)
{
size_t v___x_1640_; size_t v___x_1641_; 
lean_del_object(v___x_1637_);
v___x_1640_ = ((size_t)1ULL);
v___x_1641_ = lean_usize_add(v_i_1623_, v___x_1640_);
v_i_1623_ = v___x_1641_;
goto _start;
}
else
{
lean_object* v___x_1643_; lean_object* v___x_1645_; 
lean_dec_ref(v_f_1621_);
v___x_1643_ = lean_box(v___x_1631_);
if (v_isShared_1638_ == 0)
{
lean_ctor_set(v___x_1637_, 0, v___x_1643_);
v___x_1645_ = v___x_1637_;
goto v_reusejp_1644_;
}
else
{
lean_object* v_reuseFailAlloc_1646_; 
v_reuseFailAlloc_1646_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1646_, 0, v___x_1643_);
v___x_1645_ = v_reuseFailAlloc_1646_;
goto v_reusejp_1644_;
}
v_reusejp_1644_:
{
return v___x_1645_;
}
}
}
}
else
{
lean_dec_ref(v_f_1621_);
return v___x_1634_;
}
}
}
else
{
uint8_t v___x_1652_; lean_object* v___x_1653_; lean_object* v___x_1654_; 
lean_dec_ref(v_f_1621_);
v___x_1652_ = 0;
v___x_1653_ = lean_box(v___x_1652_);
v___x_1654_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1654_, 0, v___x_1653_);
return v___x_1654_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFun_go_spec__0___boxed(lean_object* v_pu_1655_, lean_object* v_f_1656_, lean_object* v_as_1657_, lean_object* v_i_1658_, lean_object* v_stop_1659_, lean_object* v___y_1660_, lean_object* v___y_1661_, lean_object* v___y_1662_, lean_object* v___y_1663_, lean_object* v___y_1664_){
_start:
{
uint8_t v_pu_boxed_1665_; size_t v_i_boxed_1666_; size_t v_stop_boxed_1667_; lean_object* v_res_1668_; 
v_pu_boxed_1665_ = lean_unbox(v_pu_1655_);
v_i_boxed_1666_ = lean_unbox_usize(v_i_1658_);
lean_dec(v_i_1658_);
v_stop_boxed_1667_ = lean_unbox_usize(v_stop_1659_);
lean_dec(v_stop_1659_);
v_res_1668_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFun_go_spec__0(v_pu_boxed_1665_, v_f_1656_, v_as_1657_, v_i_boxed_1666_, v_stop_boxed_1667_, v___y_1660_, v___y_1661_, v___y_1662_, v___y_1663_);
lean_dec(v___y_1663_);
lean_dec_ref(v___y_1662_);
lean_dec(v___y_1661_);
lean_dec_ref(v___y_1660_);
lean_dec_ref(v_as_1657_);
return v_res_1668_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFun_go___boxed(lean_object* v_pu_1669_, lean_object* v_f_1670_, lean_object* v_a_1671_, lean_object* v_a_1672_, lean_object* v_a_1673_, lean_object* v_a_1674_, lean_object* v_a_1675_, lean_object* v_a_1676_){
_start:
{
uint8_t v_pu_boxed_1677_; lean_object* v_res_1678_; 
v_pu_boxed_1677_ = lean_unbox(v_pu_1669_);
v_res_1678_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFun_go(v_pu_boxed_1677_, v_f_1670_, v_a_1671_, v_a_1672_, v_a_1673_, v_a_1674_, v_a_1675_);
lean_dec(v_a_1675_);
lean_dec_ref(v_a_1674_);
lean_dec(v_a_1673_);
lean_dec_ref(v_a_1672_);
return v_res_1678_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByFun_spec__0(uint8_t v_pu_1679_, lean_object* v_f_1680_, lean_object* v_as_1681_, size_t v_i_1682_, size_t v_stop_1683_, lean_object* v_b_1684_, lean_object* v___y_1685_, lean_object* v___y_1686_, lean_object* v___y_1687_, lean_object* v___y_1688_){
_start:
{
uint8_t v___x_1690_; 
v___x_1690_ = lean_usize_dec_eq(v_i_1682_, v_stop_1683_);
if (v___x_1690_ == 0)
{
lean_object* v___x_1691_; lean_object* v_value_1692_; lean_object* v_a_1694_; lean_object* v___x_1698_; lean_object* v___x_1699_; lean_object* v___x_1700_; 
v___x_1691_ = lean_array_uget_borrowed(v_as_1681_, v_i_1682_);
v_value_1692_ = lean_ctor_get(v___x_1691_, 1);
v___x_1698_ = lean_box(v_pu_1679_);
lean_inc_ref(v_f_1680_);
v___x_1699_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFun_go___boxed), 8, 2);
lean_closure_set(v___x_1699_, 0, v___x_1698_);
lean_closure_set(v___x_1699_, 1, v_f_1680_);
lean_inc_ref(v_value_1692_);
v___x_1700_ = l_Lean_Compiler_LCNF_DeclValue_isCodeAndM___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__0___redArg(v_value_1692_, v___x_1699_, v___y_1685_, v___y_1686_, v___y_1687_, v___y_1688_);
if (lean_obj_tag(v___x_1700_) == 0)
{
lean_object* v_a_1701_; uint8_t v___x_1702_; 
v_a_1701_ = lean_ctor_get(v___x_1700_, 0);
lean_inc(v_a_1701_);
lean_dec_ref_known(v___x_1700_, 1);
v___x_1702_ = lean_unbox(v_a_1701_);
lean_dec(v_a_1701_);
if (v___x_1702_ == 0)
{
v_a_1694_ = v_b_1684_;
goto v___jp_1693_;
}
else
{
lean_object* v___x_1703_; 
lean_inc(v___x_1691_);
v___x_1703_ = lean_array_push(v_b_1684_, v___x_1691_);
v_a_1694_ = v___x_1703_;
goto v___jp_1693_;
}
}
else
{
lean_object* v_a_1704_; lean_object* v___x_1706_; uint8_t v_isShared_1707_; uint8_t v_isSharedCheck_1711_; 
lean_dec_ref(v_b_1684_);
lean_dec_ref(v_f_1680_);
v_a_1704_ = lean_ctor_get(v___x_1700_, 0);
v_isSharedCheck_1711_ = !lean_is_exclusive(v___x_1700_);
if (v_isSharedCheck_1711_ == 0)
{
v___x_1706_ = v___x_1700_;
v_isShared_1707_ = v_isSharedCheck_1711_;
goto v_resetjp_1705_;
}
else
{
lean_inc(v_a_1704_);
lean_dec(v___x_1700_);
v___x_1706_ = lean_box(0);
v_isShared_1707_ = v_isSharedCheck_1711_;
goto v_resetjp_1705_;
}
v_resetjp_1705_:
{
lean_object* v___x_1709_; 
if (v_isShared_1707_ == 0)
{
v___x_1709_ = v___x_1706_;
goto v_reusejp_1708_;
}
else
{
lean_object* v_reuseFailAlloc_1710_; 
v_reuseFailAlloc_1710_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1710_, 0, v_a_1704_);
v___x_1709_ = v_reuseFailAlloc_1710_;
goto v_reusejp_1708_;
}
v_reusejp_1708_:
{
return v___x_1709_;
}
}
}
v___jp_1693_:
{
size_t v___x_1695_; size_t v___x_1696_; 
v___x_1695_ = ((size_t)1ULL);
v___x_1696_ = lean_usize_add(v_i_1682_, v___x_1695_);
v_i_1682_ = v___x_1696_;
v_b_1684_ = v_a_1694_;
goto _start;
}
}
else
{
lean_object* v___x_1712_; 
lean_dec_ref(v_f_1680_);
v___x_1712_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1712_, 0, v_b_1684_);
return v___x_1712_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByFun_spec__0___boxed(lean_object* v_pu_1713_, lean_object* v_f_1714_, lean_object* v_as_1715_, lean_object* v_i_1716_, lean_object* v_stop_1717_, lean_object* v_b_1718_, lean_object* v___y_1719_, lean_object* v___y_1720_, lean_object* v___y_1721_, lean_object* v___y_1722_, lean_object* v___y_1723_){
_start:
{
uint8_t v_pu_boxed_1724_; size_t v_i_boxed_1725_; size_t v_stop_boxed_1726_; lean_object* v_res_1727_; 
v_pu_boxed_1724_ = lean_unbox(v_pu_1713_);
v_i_boxed_1725_ = lean_unbox_usize(v_i_1716_);
lean_dec(v_i_1716_);
v_stop_boxed_1726_ = lean_unbox_usize(v_stop_1717_);
lean_dec(v_stop_1717_);
v_res_1727_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByFun_spec__0(v_pu_boxed_1724_, v_f_1714_, v_as_1715_, v_i_boxed_1725_, v_stop_boxed_1726_, v_b_1718_, v___y_1719_, v___y_1720_, v___y_1721_, v___y_1722_);
lean_dec(v___y_1722_);
lean_dec_ref(v___y_1721_);
lean_dec(v___y_1720_);
lean_dec_ref(v___y_1719_);
lean_dec_ref(v_as_1715_);
return v_res_1727_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByFun(uint8_t v_pu_1728_, lean_object* v_f_1729_, lean_object* v_a_1730_, lean_object* v_a_1731_, lean_object* v_a_1732_, lean_object* v_a_1733_, lean_object* v_a_1734_){
_start:
{
lean_object* v___x_1736_; lean_object* v___x_1737_; lean_object* v___x_1738_; uint8_t v___x_1739_; 
v___x_1736_ = lean_unsigned_to_nat(0u);
v___x_1737_ = lean_array_get_size(v_a_1730_);
v___x_1738_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_filterByLet___closed__0));
v___x_1739_ = lean_nat_dec_lt(v___x_1736_, v___x_1737_);
if (v___x_1739_ == 0)
{
lean_object* v___x_1740_; 
lean_dec_ref(v_f_1729_);
v___x_1740_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1740_, 0, v___x_1738_);
return v___x_1740_;
}
else
{
size_t v___x_1741_; size_t v___x_1742_; lean_object* v___x_1743_; 
v___x_1741_ = ((size_t)0ULL);
v___x_1742_ = lean_usize_of_nat(v___x_1737_);
v___x_1743_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByFun_spec__0(v_pu_1728_, v_f_1729_, v_a_1730_, v___x_1741_, v___x_1742_, v___x_1738_, v_a_1731_, v_a_1732_, v_a_1733_, v_a_1734_);
return v___x_1743_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByFun___boxed(lean_object* v_pu_1744_, lean_object* v_f_1745_, lean_object* v_a_1746_, lean_object* v_a_1747_, lean_object* v_a_1748_, lean_object* v_a_1749_, lean_object* v_a_1750_, lean_object* v_a_1751_){
_start:
{
uint8_t v_pu_boxed_1752_; lean_object* v_res_1753_; 
v_pu_boxed_1752_ = lean_unbox(v_pu_1744_);
v_res_1753_ = l_Lean_Compiler_LCNF_Probe_filterByFun(v_pu_boxed_1752_, v_f_1745_, v_a_1746_, v_a_1747_, v_a_1748_, v_a_1749_, v_a_1750_);
lean_dec(v_a_1750_);
lean_dec_ref(v_a_1749_);
lean_dec(v_a_1748_);
lean_dec_ref(v_a_1747_);
lean_dec_ref(v_a_1746_);
return v_res_1753_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJp_go(uint8_t v_pu_1754_, lean_object* v_f_1755_, lean_object* v_a_1756_, lean_object* v_a_1757_, lean_object* v_a_1758_, lean_object* v_a_1759_, lean_object* v_a_1760_){
_start:
{
switch(lean_obj_tag(v_a_1756_))
{
case 0:
{
lean_object* v_k_1762_; 
v_k_1762_ = lean_ctor_get(v_a_1756_, 1);
lean_inc_ref(v_k_1762_);
lean_dec_ref_known(v_a_1756_, 2);
v_a_1756_ = v_k_1762_;
goto _start;
}
case 1:
{
lean_object* v_decl_1764_; lean_object* v_k_1765_; lean_object* v_value_1766_; lean_object* v___x_1767_; 
v_decl_1764_ = lean_ctor_get(v_a_1756_, 0);
lean_inc_ref(v_decl_1764_);
v_k_1765_ = lean_ctor_get(v_a_1756_, 1);
lean_inc_ref(v_k_1765_);
lean_dec_ref_known(v_a_1756_, 2);
v_value_1766_ = lean_ctor_get(v_decl_1764_, 4);
lean_inc_ref(v_value_1766_);
lean_dec_ref(v_decl_1764_);
lean_inc_ref(v_f_1755_);
v___x_1767_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJp_go(v_pu_1754_, v_f_1755_, v_value_1766_, v_a_1757_, v_a_1758_, v_a_1759_, v_a_1760_);
if (lean_obj_tag(v___x_1767_) == 0)
{
lean_object* v_a_1768_; uint8_t v___x_1769_; 
v_a_1768_ = lean_ctor_get(v___x_1767_, 0);
v___x_1769_ = lean_unbox(v_a_1768_);
if (v___x_1769_ == 0)
{
lean_dec_ref_known(v___x_1767_, 1);
v_a_1756_ = v_k_1765_;
goto _start;
}
else
{
lean_dec_ref(v_k_1765_);
lean_dec_ref(v_f_1755_);
return v___x_1767_;
}
}
else
{
lean_dec_ref(v_k_1765_);
lean_dec_ref(v_f_1755_);
return v___x_1767_;
}
}
case 2:
{
lean_object* v_decl_1771_; lean_object* v_k_1772_; lean_object* v___x_1773_; 
v_decl_1771_ = lean_ctor_get(v_a_1756_, 0);
lean_inc_ref_n(v_decl_1771_, 2);
v_k_1772_ = lean_ctor_get(v_a_1756_, 1);
lean_inc_ref(v_k_1772_);
lean_dec_ref_known(v_a_1756_, 2);
lean_inc_ref(v_f_1755_);
lean_inc(v_a_1760_);
lean_inc_ref(v_a_1759_);
lean_inc(v_a_1758_);
lean_inc_ref(v_a_1757_);
v___x_1773_ = lean_apply_6(v_f_1755_, v_decl_1771_, v_a_1757_, v_a_1758_, v_a_1759_, v_a_1760_, lean_box(0));
if (lean_obj_tag(v___x_1773_) == 0)
{
lean_object* v_a_1774_; uint8_t v___x_1775_; 
v_a_1774_ = lean_ctor_get(v___x_1773_, 0);
lean_inc(v_a_1774_);
v___x_1775_ = lean_unbox(v_a_1774_);
lean_dec(v_a_1774_);
if (v___x_1775_ == 0)
{
lean_object* v_value_1776_; lean_object* v___x_1777_; 
lean_dec_ref_known(v___x_1773_, 1);
v_value_1776_ = lean_ctor_get(v_decl_1771_, 4);
lean_inc_ref(v_value_1776_);
lean_dec_ref(v_decl_1771_);
lean_inc_ref(v_f_1755_);
v___x_1777_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJp_go(v_pu_1754_, v_f_1755_, v_value_1776_, v_a_1757_, v_a_1758_, v_a_1759_, v_a_1760_);
if (lean_obj_tag(v___x_1777_) == 0)
{
lean_object* v_a_1778_; uint8_t v___x_1779_; 
v_a_1778_ = lean_ctor_get(v___x_1777_, 0);
v___x_1779_ = lean_unbox(v_a_1778_);
if (v___x_1779_ == 0)
{
lean_dec_ref_known(v___x_1777_, 1);
v_a_1756_ = v_k_1772_;
goto _start;
}
else
{
lean_dec_ref(v_k_1772_);
lean_dec_ref(v_f_1755_);
return v___x_1777_;
}
}
else
{
lean_dec_ref(v_k_1772_);
lean_dec_ref(v_f_1755_);
return v___x_1777_;
}
}
else
{
lean_dec_ref(v_k_1772_);
lean_dec_ref(v_decl_1771_);
lean_dec_ref(v_f_1755_);
return v___x_1773_;
}
}
else
{
lean_dec_ref(v_k_1772_);
lean_dec_ref(v_decl_1771_);
lean_dec_ref(v_f_1755_);
return v___x_1773_;
}
}
case 4:
{
lean_object* v_cases_1781_; lean_object* v___x_1783_; uint8_t v_isShared_1784_; uint8_t v_isSharedCheck_1803_; 
v_cases_1781_ = lean_ctor_get(v_a_1756_, 0);
v_isSharedCheck_1803_ = !lean_is_exclusive(v_a_1756_);
if (v_isSharedCheck_1803_ == 0)
{
v___x_1783_ = v_a_1756_;
v_isShared_1784_ = v_isSharedCheck_1803_;
goto v_resetjp_1782_;
}
else
{
lean_inc(v_cases_1781_);
lean_dec(v_a_1756_);
v___x_1783_ = lean_box(0);
v_isShared_1784_ = v_isSharedCheck_1803_;
goto v_resetjp_1782_;
}
v_resetjp_1782_:
{
lean_object* v_alts_1785_; lean_object* v___x_1786_; lean_object* v___x_1787_; uint8_t v___x_1788_; 
v_alts_1785_ = lean_ctor_get(v_cases_1781_, 3);
lean_inc_ref(v_alts_1785_);
lean_dec_ref(v_cases_1781_);
v___x_1786_ = lean_unsigned_to_nat(0u);
v___x_1787_ = lean_array_get_size(v_alts_1785_);
v___x_1788_ = lean_nat_dec_lt(v___x_1786_, v___x_1787_);
if (v___x_1788_ == 0)
{
if (v___x_1788_ == 0)
{
lean_object* v___x_1789_; lean_object* v___x_1791_; 
lean_dec_ref(v_alts_1785_);
lean_dec_ref(v_f_1755_);
v___x_1789_ = lean_box(v___x_1788_);
if (v_isShared_1784_ == 0)
{
lean_ctor_set_tag(v___x_1783_, 0);
lean_ctor_set(v___x_1783_, 0, v___x_1789_);
v___x_1791_ = v___x_1783_;
goto v_reusejp_1790_;
}
else
{
lean_object* v_reuseFailAlloc_1792_; 
v_reuseFailAlloc_1792_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1792_, 0, v___x_1789_);
v___x_1791_ = v_reuseFailAlloc_1792_;
goto v_reusejp_1790_;
}
v_reusejp_1790_:
{
return v___x_1791_;
}
}
else
{
if (v___x_1788_ == 0)
{
lean_object* v___x_1793_; lean_object* v___x_1795_; 
lean_dec_ref(v_alts_1785_);
lean_dec_ref(v_f_1755_);
v___x_1793_ = lean_box(v___x_1788_);
if (v_isShared_1784_ == 0)
{
lean_ctor_set_tag(v___x_1783_, 0);
lean_ctor_set(v___x_1783_, 0, v___x_1793_);
v___x_1795_ = v___x_1783_;
goto v_reusejp_1794_;
}
else
{
lean_object* v_reuseFailAlloc_1796_; 
v_reuseFailAlloc_1796_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1796_, 0, v___x_1793_);
v___x_1795_ = v_reuseFailAlloc_1796_;
goto v_reusejp_1794_;
}
v_reusejp_1794_:
{
return v___x_1795_;
}
}
else
{
size_t v___x_1797_; size_t v___x_1798_; lean_object* v___x_1799_; 
lean_del_object(v___x_1783_);
v___x_1797_ = ((size_t)0ULL);
v___x_1798_ = lean_usize_of_nat(v___x_1787_);
v___x_1799_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJp_go_spec__0(v_pu_1754_, v_f_1755_, v_alts_1785_, v___x_1797_, v___x_1798_, v_a_1757_, v_a_1758_, v_a_1759_, v_a_1760_);
lean_dec_ref(v_alts_1785_);
return v___x_1799_;
}
}
}
else
{
size_t v___x_1800_; size_t v___x_1801_; lean_object* v___x_1802_; 
lean_del_object(v___x_1783_);
v___x_1800_ = ((size_t)0ULL);
v___x_1801_ = lean_usize_of_nat(v___x_1787_);
v___x_1802_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJp_go_spec__0(v_pu_1754_, v_f_1755_, v_alts_1785_, v___x_1800_, v___x_1801_, v_a_1757_, v_a_1758_, v_a_1759_, v_a_1760_);
lean_dec_ref(v_alts_1785_);
return v___x_1802_;
}
}
}
case 7:
{
lean_object* v_k_1804_; 
v_k_1804_ = lean_ctor_get(v_a_1756_, 3);
lean_inc_ref(v_k_1804_);
lean_dec_ref_known(v_a_1756_, 4);
v_a_1756_ = v_k_1804_;
goto _start;
}
case 8:
{
lean_object* v_k_1806_; 
v_k_1806_ = lean_ctor_get(v_a_1756_, 3);
lean_inc_ref(v_k_1806_);
lean_dec_ref_known(v_a_1756_, 4);
v_a_1756_ = v_k_1806_;
goto _start;
}
case 9:
{
lean_object* v_k_1808_; 
v_k_1808_ = lean_ctor_get(v_a_1756_, 5);
lean_inc_ref(v_k_1808_);
lean_dec_ref_known(v_a_1756_, 6);
v_a_1756_ = v_k_1808_;
goto _start;
}
case 10:
{
lean_object* v_k_1810_; 
v_k_1810_ = lean_ctor_get(v_a_1756_, 2);
lean_inc_ref(v_k_1810_);
lean_dec_ref_known(v_a_1756_, 3);
v_a_1756_ = v_k_1810_;
goto _start;
}
case 11:
{
lean_object* v_k_1812_; 
v_k_1812_ = lean_ctor_get(v_a_1756_, 2);
lean_inc_ref(v_k_1812_);
lean_dec_ref_known(v_a_1756_, 3);
v_a_1756_ = v_k_1812_;
goto _start;
}
case 12:
{
lean_object* v_k_1814_; 
v_k_1814_ = lean_ctor_get(v_a_1756_, 3);
lean_inc_ref(v_k_1814_);
lean_dec_ref_known(v_a_1756_, 4);
v_a_1756_ = v_k_1814_;
goto _start;
}
case 13:
{
lean_object* v_k_1816_; 
v_k_1816_ = lean_ctor_get(v_a_1756_, 1);
lean_inc_ref(v_k_1816_);
lean_dec_ref_known(v_a_1756_, 2);
v_a_1756_ = v_k_1816_;
goto _start;
}
default: 
{
uint8_t v___x_1818_; lean_object* v___x_1819_; lean_object* v___x_1820_; 
lean_dec_ref(v_a_1756_);
lean_dec_ref(v_f_1755_);
v___x_1818_ = 0;
v___x_1819_ = lean_box(v___x_1818_);
v___x_1820_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1820_, 0, v___x_1819_);
return v___x_1820_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJp_go_spec__0(uint8_t v_pu_1821_, lean_object* v_f_1822_, lean_object* v_as_1823_, size_t v_i_1824_, size_t v_stop_1825_, lean_object* v___y_1826_, lean_object* v___y_1827_, lean_object* v___y_1828_, lean_object* v___y_1829_){
_start:
{
uint8_t v___x_1831_; 
v___x_1831_ = lean_usize_dec_eq(v_i_1824_, v_stop_1825_);
if (v___x_1831_ == 0)
{
uint8_t v___x_1832_; lean_object* v___y_1834_; lean_object* v___x_1849_; 
v___x_1832_ = 1;
v___x_1849_ = lean_array_uget_borrowed(v_as_1823_, v_i_1824_);
switch(lean_obj_tag(v___x_1849_))
{
case 0:
{
lean_object* v_code_1850_; 
v_code_1850_ = lean_ctor_get(v___x_1849_, 2);
lean_inc_ref(v_code_1850_);
v___y_1834_ = v_code_1850_;
goto v___jp_1833_;
}
case 1:
{
lean_object* v_code_1851_; 
v_code_1851_ = lean_ctor_get(v___x_1849_, 1);
lean_inc_ref(v_code_1851_);
v___y_1834_ = v_code_1851_;
goto v___jp_1833_;
}
default: 
{
lean_object* v_code_1852_; 
v_code_1852_ = lean_ctor_get(v___x_1849_, 0);
lean_inc_ref(v_code_1852_);
v___y_1834_ = v_code_1852_;
goto v___jp_1833_;
}
}
v___jp_1833_:
{
lean_object* v___x_1835_; 
lean_inc_ref(v_f_1822_);
v___x_1835_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJp_go(v_pu_1821_, v_f_1822_, v___y_1834_, v___y_1826_, v___y_1827_, v___y_1828_, v___y_1829_);
if (lean_obj_tag(v___x_1835_) == 0)
{
lean_object* v_a_1836_; lean_object* v___x_1838_; uint8_t v_isShared_1839_; uint8_t v_isSharedCheck_1848_; 
v_a_1836_ = lean_ctor_get(v___x_1835_, 0);
v_isSharedCheck_1848_ = !lean_is_exclusive(v___x_1835_);
if (v_isSharedCheck_1848_ == 0)
{
v___x_1838_ = v___x_1835_;
v_isShared_1839_ = v_isSharedCheck_1848_;
goto v_resetjp_1837_;
}
else
{
lean_inc(v_a_1836_);
lean_dec(v___x_1835_);
v___x_1838_ = lean_box(0);
v_isShared_1839_ = v_isSharedCheck_1848_;
goto v_resetjp_1837_;
}
v_resetjp_1837_:
{
uint8_t v___x_1840_; 
v___x_1840_ = lean_unbox(v_a_1836_);
lean_dec(v_a_1836_);
if (v___x_1840_ == 0)
{
size_t v___x_1841_; size_t v___x_1842_; 
lean_del_object(v___x_1838_);
v___x_1841_ = ((size_t)1ULL);
v___x_1842_ = lean_usize_add(v_i_1824_, v___x_1841_);
v_i_1824_ = v___x_1842_;
goto _start;
}
else
{
lean_object* v___x_1844_; lean_object* v___x_1846_; 
lean_dec_ref(v_f_1822_);
v___x_1844_ = lean_box(v___x_1832_);
if (v_isShared_1839_ == 0)
{
lean_ctor_set(v___x_1838_, 0, v___x_1844_);
v___x_1846_ = v___x_1838_;
goto v_reusejp_1845_;
}
else
{
lean_object* v_reuseFailAlloc_1847_; 
v_reuseFailAlloc_1847_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1847_, 0, v___x_1844_);
v___x_1846_ = v_reuseFailAlloc_1847_;
goto v_reusejp_1845_;
}
v_reusejp_1845_:
{
return v___x_1846_;
}
}
}
}
else
{
lean_dec_ref(v_f_1822_);
return v___x_1835_;
}
}
}
else
{
uint8_t v___x_1853_; lean_object* v___x_1854_; lean_object* v___x_1855_; 
lean_dec_ref(v_f_1822_);
v___x_1853_ = 0;
v___x_1854_ = lean_box(v___x_1853_);
v___x_1855_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1855_, 0, v___x_1854_);
return v___x_1855_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJp_go_spec__0___boxed(lean_object* v_pu_1856_, lean_object* v_f_1857_, lean_object* v_as_1858_, lean_object* v_i_1859_, lean_object* v_stop_1860_, lean_object* v___y_1861_, lean_object* v___y_1862_, lean_object* v___y_1863_, lean_object* v___y_1864_, lean_object* v___y_1865_){
_start:
{
uint8_t v_pu_boxed_1866_; size_t v_i_boxed_1867_; size_t v_stop_boxed_1868_; lean_object* v_res_1869_; 
v_pu_boxed_1866_ = lean_unbox(v_pu_1856_);
v_i_boxed_1867_ = lean_unbox_usize(v_i_1859_);
lean_dec(v_i_1859_);
v_stop_boxed_1868_ = lean_unbox_usize(v_stop_1860_);
lean_dec(v_stop_1860_);
v_res_1869_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJp_go_spec__0(v_pu_boxed_1866_, v_f_1857_, v_as_1858_, v_i_boxed_1867_, v_stop_boxed_1868_, v___y_1861_, v___y_1862_, v___y_1863_, v___y_1864_);
lean_dec(v___y_1864_);
lean_dec_ref(v___y_1863_);
lean_dec(v___y_1862_);
lean_dec_ref(v___y_1861_);
lean_dec_ref(v_as_1858_);
return v_res_1869_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJp_go___boxed(lean_object* v_pu_1870_, lean_object* v_f_1871_, lean_object* v_a_1872_, lean_object* v_a_1873_, lean_object* v_a_1874_, lean_object* v_a_1875_, lean_object* v_a_1876_, lean_object* v_a_1877_){
_start:
{
uint8_t v_pu_boxed_1878_; lean_object* v_res_1879_; 
v_pu_boxed_1878_ = lean_unbox(v_pu_1870_);
v_res_1879_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJp_go(v_pu_boxed_1878_, v_f_1871_, v_a_1872_, v_a_1873_, v_a_1874_, v_a_1875_, v_a_1876_);
lean_dec(v_a_1876_);
lean_dec_ref(v_a_1875_);
lean_dec(v_a_1874_);
lean_dec_ref(v_a_1873_);
return v_res_1879_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByJp_spec__0(uint8_t v_pu_1880_, lean_object* v_f_1881_, lean_object* v_as_1882_, size_t v_i_1883_, size_t v_stop_1884_, lean_object* v_b_1885_, lean_object* v___y_1886_, lean_object* v___y_1887_, lean_object* v___y_1888_, lean_object* v___y_1889_){
_start:
{
uint8_t v___x_1891_; 
v___x_1891_ = lean_usize_dec_eq(v_i_1883_, v_stop_1884_);
if (v___x_1891_ == 0)
{
lean_object* v___x_1892_; lean_object* v_value_1893_; lean_object* v_a_1895_; lean_object* v___x_1899_; lean_object* v___x_1900_; lean_object* v___x_1901_; 
v___x_1892_ = lean_array_uget_borrowed(v_as_1882_, v_i_1883_);
v_value_1893_ = lean_ctor_get(v___x_1892_, 1);
v___x_1899_ = lean_box(v_pu_1880_);
lean_inc_ref(v_f_1881_);
v___x_1900_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJp_go___boxed), 8, 2);
lean_closure_set(v___x_1900_, 0, v___x_1899_);
lean_closure_set(v___x_1900_, 1, v_f_1881_);
lean_inc_ref(v_value_1893_);
v___x_1901_ = l_Lean_Compiler_LCNF_DeclValue_isCodeAndM___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__0___redArg(v_value_1893_, v___x_1900_, v___y_1886_, v___y_1887_, v___y_1888_, v___y_1889_);
if (lean_obj_tag(v___x_1901_) == 0)
{
lean_object* v_a_1902_; uint8_t v___x_1903_; 
v_a_1902_ = lean_ctor_get(v___x_1901_, 0);
lean_inc(v_a_1902_);
lean_dec_ref_known(v___x_1901_, 1);
v___x_1903_ = lean_unbox(v_a_1902_);
lean_dec(v_a_1902_);
if (v___x_1903_ == 0)
{
v_a_1895_ = v_b_1885_;
goto v___jp_1894_;
}
else
{
lean_object* v___x_1904_; 
lean_inc(v___x_1892_);
v___x_1904_ = lean_array_push(v_b_1885_, v___x_1892_);
v_a_1895_ = v___x_1904_;
goto v___jp_1894_;
}
}
else
{
lean_object* v_a_1905_; lean_object* v___x_1907_; uint8_t v_isShared_1908_; uint8_t v_isSharedCheck_1912_; 
lean_dec_ref(v_b_1885_);
lean_dec_ref(v_f_1881_);
v_a_1905_ = lean_ctor_get(v___x_1901_, 0);
v_isSharedCheck_1912_ = !lean_is_exclusive(v___x_1901_);
if (v_isSharedCheck_1912_ == 0)
{
v___x_1907_ = v___x_1901_;
v_isShared_1908_ = v_isSharedCheck_1912_;
goto v_resetjp_1906_;
}
else
{
lean_inc(v_a_1905_);
lean_dec(v___x_1901_);
v___x_1907_ = lean_box(0);
v_isShared_1908_ = v_isSharedCheck_1912_;
goto v_resetjp_1906_;
}
v_resetjp_1906_:
{
lean_object* v___x_1910_; 
if (v_isShared_1908_ == 0)
{
v___x_1910_ = v___x_1907_;
goto v_reusejp_1909_;
}
else
{
lean_object* v_reuseFailAlloc_1911_; 
v_reuseFailAlloc_1911_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1911_, 0, v_a_1905_);
v___x_1910_ = v_reuseFailAlloc_1911_;
goto v_reusejp_1909_;
}
v_reusejp_1909_:
{
return v___x_1910_;
}
}
}
v___jp_1894_:
{
size_t v___x_1896_; size_t v___x_1897_; 
v___x_1896_ = ((size_t)1ULL);
v___x_1897_ = lean_usize_add(v_i_1883_, v___x_1896_);
v_i_1883_ = v___x_1897_;
v_b_1885_ = v_a_1895_;
goto _start;
}
}
else
{
lean_object* v___x_1913_; 
lean_dec_ref(v_f_1881_);
v___x_1913_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1913_, 0, v_b_1885_);
return v___x_1913_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByJp_spec__0___boxed(lean_object* v_pu_1914_, lean_object* v_f_1915_, lean_object* v_as_1916_, lean_object* v_i_1917_, lean_object* v_stop_1918_, lean_object* v_b_1919_, lean_object* v___y_1920_, lean_object* v___y_1921_, lean_object* v___y_1922_, lean_object* v___y_1923_, lean_object* v___y_1924_){
_start:
{
uint8_t v_pu_boxed_1925_; size_t v_i_boxed_1926_; size_t v_stop_boxed_1927_; lean_object* v_res_1928_; 
v_pu_boxed_1925_ = lean_unbox(v_pu_1914_);
v_i_boxed_1926_ = lean_unbox_usize(v_i_1917_);
lean_dec(v_i_1917_);
v_stop_boxed_1927_ = lean_unbox_usize(v_stop_1918_);
lean_dec(v_stop_1918_);
v_res_1928_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByJp_spec__0(v_pu_boxed_1925_, v_f_1915_, v_as_1916_, v_i_boxed_1926_, v_stop_boxed_1927_, v_b_1919_, v___y_1920_, v___y_1921_, v___y_1922_, v___y_1923_);
lean_dec(v___y_1923_);
lean_dec_ref(v___y_1922_);
lean_dec(v___y_1921_);
lean_dec_ref(v___y_1920_);
lean_dec_ref(v_as_1916_);
return v_res_1928_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByJp(uint8_t v_pu_1929_, lean_object* v_f_1930_, lean_object* v_a_1931_, lean_object* v_a_1932_, lean_object* v_a_1933_, lean_object* v_a_1934_, lean_object* v_a_1935_){
_start:
{
lean_object* v___x_1937_; lean_object* v___x_1938_; lean_object* v___x_1939_; uint8_t v___x_1940_; 
v___x_1937_ = lean_unsigned_to_nat(0u);
v___x_1938_ = lean_array_get_size(v_a_1931_);
v___x_1939_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_filterByLet___closed__0));
v___x_1940_ = lean_nat_dec_lt(v___x_1937_, v___x_1938_);
if (v___x_1940_ == 0)
{
lean_object* v___x_1941_; 
lean_dec_ref(v_f_1930_);
v___x_1941_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1941_, 0, v___x_1939_);
return v___x_1941_;
}
else
{
size_t v___x_1942_; size_t v___x_1943_; lean_object* v___x_1944_; 
v___x_1942_ = ((size_t)0ULL);
v___x_1943_ = lean_usize_of_nat(v___x_1938_);
v___x_1944_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByJp_spec__0(v_pu_1929_, v_f_1930_, v_a_1931_, v___x_1942_, v___x_1943_, v___x_1939_, v_a_1932_, v_a_1933_, v_a_1934_, v_a_1935_);
return v___x_1944_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByJp___boxed(lean_object* v_pu_1945_, lean_object* v_f_1946_, lean_object* v_a_1947_, lean_object* v_a_1948_, lean_object* v_a_1949_, lean_object* v_a_1950_, lean_object* v_a_1951_, lean_object* v_a_1952_){
_start:
{
uint8_t v_pu_boxed_1953_; lean_object* v_res_1954_; 
v_pu_boxed_1953_ = lean_unbox(v_pu_1945_);
v_res_1954_ = l_Lean_Compiler_LCNF_Probe_filterByJp(v_pu_boxed_1953_, v_f_1946_, v_a_1947_, v_a_1948_, v_a_1949_, v_a_1950_, v_a_1951_);
lean_dec(v_a_1951_);
lean_dec_ref(v_a_1950_);
lean_dec(v_a_1949_);
lean_dec_ref(v_a_1948_);
lean_dec_ref(v_a_1947_);
return v_res_1954_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFunDecl_go(uint8_t v_pu_1955_, lean_object* v_f_1956_, lean_object* v_a_1957_, lean_object* v_a_1958_, lean_object* v_a_1959_, lean_object* v_a_1960_, lean_object* v_a_1961_){
_start:
{
switch(lean_obj_tag(v_a_1957_))
{
case 0:
{
lean_object* v_k_1963_; 
v_k_1963_ = lean_ctor_get(v_a_1957_, 1);
lean_inc_ref(v_k_1963_);
lean_dec_ref_known(v_a_1957_, 2);
v_a_1957_ = v_k_1963_;
goto _start;
}
case 1:
{
lean_object* v_decl_1965_; lean_object* v_k_1966_; lean_object* v___x_1967_; 
v_decl_1965_ = lean_ctor_get(v_a_1957_, 0);
lean_inc_ref_n(v_decl_1965_, 2);
v_k_1966_ = lean_ctor_get(v_a_1957_, 1);
lean_inc_ref(v_k_1966_);
lean_dec_ref_known(v_a_1957_, 2);
lean_inc_ref(v_f_1956_);
lean_inc(v_a_1961_);
lean_inc_ref(v_a_1960_);
lean_inc(v_a_1959_);
lean_inc_ref(v_a_1958_);
v___x_1967_ = lean_apply_6(v_f_1956_, v_decl_1965_, v_a_1958_, v_a_1959_, v_a_1960_, v_a_1961_, lean_box(0));
if (lean_obj_tag(v___x_1967_) == 0)
{
lean_object* v_a_1968_; uint8_t v___x_1969_; 
v_a_1968_ = lean_ctor_get(v___x_1967_, 0);
lean_inc(v_a_1968_);
v___x_1969_ = lean_unbox(v_a_1968_);
lean_dec(v_a_1968_);
if (v___x_1969_ == 0)
{
lean_object* v_value_1970_; lean_object* v___x_1971_; 
lean_dec_ref_known(v___x_1967_, 1);
v_value_1970_ = lean_ctor_get(v_decl_1965_, 4);
lean_inc_ref(v_value_1970_);
lean_dec_ref(v_decl_1965_);
lean_inc_ref(v_f_1956_);
v___x_1971_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFunDecl_go(v_pu_1955_, v_f_1956_, v_value_1970_, v_a_1958_, v_a_1959_, v_a_1960_, v_a_1961_);
if (lean_obj_tag(v___x_1971_) == 0)
{
lean_object* v_a_1972_; uint8_t v___x_1973_; 
v_a_1972_ = lean_ctor_get(v___x_1971_, 0);
v___x_1973_ = lean_unbox(v_a_1972_);
if (v___x_1973_ == 0)
{
lean_dec_ref_known(v___x_1971_, 1);
v_a_1957_ = v_k_1966_;
goto _start;
}
else
{
lean_dec_ref(v_k_1966_);
lean_dec_ref(v_f_1956_);
return v___x_1971_;
}
}
else
{
lean_dec_ref(v_k_1966_);
lean_dec_ref(v_f_1956_);
return v___x_1971_;
}
}
else
{
lean_dec_ref(v_k_1966_);
lean_dec_ref(v_decl_1965_);
lean_dec_ref(v_f_1956_);
return v___x_1967_;
}
}
else
{
lean_dec_ref(v_k_1966_);
lean_dec_ref(v_decl_1965_);
lean_dec_ref(v_f_1956_);
return v___x_1967_;
}
}
case 2:
{
lean_object* v_decl_1975_; lean_object* v_k_1976_; lean_object* v___x_1977_; 
v_decl_1975_ = lean_ctor_get(v_a_1957_, 0);
lean_inc_ref_n(v_decl_1975_, 2);
v_k_1976_ = lean_ctor_get(v_a_1957_, 1);
lean_inc_ref(v_k_1976_);
lean_dec_ref_known(v_a_1957_, 2);
lean_inc_ref(v_f_1956_);
lean_inc(v_a_1961_);
lean_inc_ref(v_a_1960_);
lean_inc(v_a_1959_);
lean_inc_ref(v_a_1958_);
v___x_1977_ = lean_apply_6(v_f_1956_, v_decl_1975_, v_a_1958_, v_a_1959_, v_a_1960_, v_a_1961_, lean_box(0));
if (lean_obj_tag(v___x_1977_) == 0)
{
lean_object* v_a_1978_; uint8_t v___x_1979_; 
v_a_1978_ = lean_ctor_get(v___x_1977_, 0);
lean_inc(v_a_1978_);
v___x_1979_ = lean_unbox(v_a_1978_);
lean_dec(v_a_1978_);
if (v___x_1979_ == 0)
{
lean_object* v_value_1980_; lean_object* v___x_1981_; 
lean_dec_ref_known(v___x_1977_, 1);
v_value_1980_ = lean_ctor_get(v_decl_1975_, 4);
lean_inc_ref(v_value_1980_);
lean_dec_ref(v_decl_1975_);
lean_inc_ref(v_f_1956_);
v___x_1981_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFunDecl_go(v_pu_1955_, v_f_1956_, v_value_1980_, v_a_1958_, v_a_1959_, v_a_1960_, v_a_1961_);
if (lean_obj_tag(v___x_1981_) == 0)
{
lean_object* v_a_1982_; uint8_t v___x_1983_; 
v_a_1982_ = lean_ctor_get(v___x_1981_, 0);
v___x_1983_ = lean_unbox(v_a_1982_);
if (v___x_1983_ == 0)
{
lean_dec_ref_known(v___x_1981_, 1);
v_a_1957_ = v_k_1976_;
goto _start;
}
else
{
lean_dec_ref(v_k_1976_);
lean_dec_ref(v_f_1956_);
return v___x_1981_;
}
}
else
{
lean_dec_ref(v_k_1976_);
lean_dec_ref(v_f_1956_);
return v___x_1981_;
}
}
else
{
lean_dec_ref(v_k_1976_);
lean_dec_ref(v_decl_1975_);
lean_dec_ref(v_f_1956_);
return v___x_1977_;
}
}
else
{
lean_dec_ref(v_k_1976_);
lean_dec_ref(v_decl_1975_);
lean_dec_ref(v_f_1956_);
return v___x_1977_;
}
}
case 4:
{
lean_object* v_cases_1985_; lean_object* v___x_1987_; uint8_t v_isShared_1988_; uint8_t v_isSharedCheck_2007_; 
v_cases_1985_ = lean_ctor_get(v_a_1957_, 0);
v_isSharedCheck_2007_ = !lean_is_exclusive(v_a_1957_);
if (v_isSharedCheck_2007_ == 0)
{
v___x_1987_ = v_a_1957_;
v_isShared_1988_ = v_isSharedCheck_2007_;
goto v_resetjp_1986_;
}
else
{
lean_inc(v_cases_1985_);
lean_dec(v_a_1957_);
v___x_1987_ = lean_box(0);
v_isShared_1988_ = v_isSharedCheck_2007_;
goto v_resetjp_1986_;
}
v_resetjp_1986_:
{
lean_object* v_alts_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; uint8_t v___x_1992_; 
v_alts_1989_ = lean_ctor_get(v_cases_1985_, 3);
lean_inc_ref(v_alts_1989_);
lean_dec_ref(v_cases_1985_);
v___x_1990_ = lean_unsigned_to_nat(0u);
v___x_1991_ = lean_array_get_size(v_alts_1989_);
v___x_1992_ = lean_nat_dec_lt(v___x_1990_, v___x_1991_);
if (v___x_1992_ == 0)
{
if (v___x_1992_ == 0)
{
lean_object* v___x_1993_; lean_object* v___x_1995_; 
lean_dec_ref(v_alts_1989_);
lean_dec_ref(v_f_1956_);
v___x_1993_ = lean_box(v___x_1992_);
if (v_isShared_1988_ == 0)
{
lean_ctor_set_tag(v___x_1987_, 0);
lean_ctor_set(v___x_1987_, 0, v___x_1993_);
v___x_1995_ = v___x_1987_;
goto v_reusejp_1994_;
}
else
{
lean_object* v_reuseFailAlloc_1996_; 
v_reuseFailAlloc_1996_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1996_, 0, v___x_1993_);
v___x_1995_ = v_reuseFailAlloc_1996_;
goto v_reusejp_1994_;
}
v_reusejp_1994_:
{
return v___x_1995_;
}
}
else
{
if (v___x_1992_ == 0)
{
lean_object* v___x_1997_; lean_object* v___x_1999_; 
lean_dec_ref(v_alts_1989_);
lean_dec_ref(v_f_1956_);
v___x_1997_ = lean_box(v___x_1992_);
if (v_isShared_1988_ == 0)
{
lean_ctor_set_tag(v___x_1987_, 0);
lean_ctor_set(v___x_1987_, 0, v___x_1997_);
v___x_1999_ = v___x_1987_;
goto v_reusejp_1998_;
}
else
{
lean_object* v_reuseFailAlloc_2000_; 
v_reuseFailAlloc_2000_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2000_, 0, v___x_1997_);
v___x_1999_ = v_reuseFailAlloc_2000_;
goto v_reusejp_1998_;
}
v_reusejp_1998_:
{
return v___x_1999_;
}
}
else
{
size_t v___x_2001_; size_t v___x_2002_; lean_object* v___x_2003_; 
lean_del_object(v___x_1987_);
v___x_2001_ = ((size_t)0ULL);
v___x_2002_ = lean_usize_of_nat(v___x_1991_);
v___x_2003_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFunDecl_go_spec__0(v_pu_1955_, v_f_1956_, v_alts_1989_, v___x_2001_, v___x_2002_, v_a_1958_, v_a_1959_, v_a_1960_, v_a_1961_);
lean_dec_ref(v_alts_1989_);
return v___x_2003_;
}
}
}
else
{
size_t v___x_2004_; size_t v___x_2005_; lean_object* v___x_2006_; 
lean_del_object(v___x_1987_);
v___x_2004_ = ((size_t)0ULL);
v___x_2005_ = lean_usize_of_nat(v___x_1991_);
v___x_2006_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFunDecl_go_spec__0(v_pu_1955_, v_f_1956_, v_alts_1989_, v___x_2004_, v___x_2005_, v_a_1958_, v_a_1959_, v_a_1960_, v_a_1961_);
lean_dec_ref(v_alts_1989_);
return v___x_2006_;
}
}
}
case 7:
{
lean_object* v_k_2008_; 
v_k_2008_ = lean_ctor_get(v_a_1957_, 3);
lean_inc_ref(v_k_2008_);
lean_dec_ref_known(v_a_1957_, 4);
v_a_1957_ = v_k_2008_;
goto _start;
}
case 8:
{
lean_object* v_k_2010_; 
v_k_2010_ = lean_ctor_get(v_a_1957_, 3);
lean_inc_ref(v_k_2010_);
lean_dec_ref_known(v_a_1957_, 4);
v_a_1957_ = v_k_2010_;
goto _start;
}
case 9:
{
lean_object* v_k_2012_; 
v_k_2012_ = lean_ctor_get(v_a_1957_, 5);
lean_inc_ref(v_k_2012_);
lean_dec_ref_known(v_a_1957_, 6);
v_a_1957_ = v_k_2012_;
goto _start;
}
case 10:
{
lean_object* v_k_2014_; 
v_k_2014_ = lean_ctor_get(v_a_1957_, 2);
lean_inc_ref(v_k_2014_);
lean_dec_ref_known(v_a_1957_, 3);
v_a_1957_ = v_k_2014_;
goto _start;
}
case 11:
{
lean_object* v_k_2016_; 
v_k_2016_ = lean_ctor_get(v_a_1957_, 2);
lean_inc_ref(v_k_2016_);
lean_dec_ref_known(v_a_1957_, 3);
v_a_1957_ = v_k_2016_;
goto _start;
}
case 12:
{
lean_object* v_k_2018_; 
v_k_2018_ = lean_ctor_get(v_a_1957_, 3);
lean_inc_ref(v_k_2018_);
lean_dec_ref_known(v_a_1957_, 4);
v_a_1957_ = v_k_2018_;
goto _start;
}
case 13:
{
lean_object* v_k_2020_; 
v_k_2020_ = lean_ctor_get(v_a_1957_, 1);
lean_inc_ref(v_k_2020_);
lean_dec_ref_known(v_a_1957_, 2);
v_a_1957_ = v_k_2020_;
goto _start;
}
default: 
{
uint8_t v___x_2022_; lean_object* v___x_2023_; lean_object* v___x_2024_; 
lean_dec_ref(v_a_1957_);
lean_dec_ref(v_f_1956_);
v___x_2022_ = 0;
v___x_2023_ = lean_box(v___x_2022_);
v___x_2024_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2024_, 0, v___x_2023_);
return v___x_2024_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFunDecl_go_spec__0(uint8_t v_pu_2025_, lean_object* v_f_2026_, lean_object* v_as_2027_, size_t v_i_2028_, size_t v_stop_2029_, lean_object* v___y_2030_, lean_object* v___y_2031_, lean_object* v___y_2032_, lean_object* v___y_2033_){
_start:
{
uint8_t v___x_2035_; 
v___x_2035_ = lean_usize_dec_eq(v_i_2028_, v_stop_2029_);
if (v___x_2035_ == 0)
{
uint8_t v___x_2036_; lean_object* v___y_2038_; lean_object* v___x_2053_; 
v___x_2036_ = 1;
v___x_2053_ = lean_array_uget_borrowed(v_as_2027_, v_i_2028_);
switch(lean_obj_tag(v___x_2053_))
{
case 0:
{
lean_object* v_code_2054_; 
v_code_2054_ = lean_ctor_get(v___x_2053_, 2);
lean_inc_ref(v_code_2054_);
v___y_2038_ = v_code_2054_;
goto v___jp_2037_;
}
case 1:
{
lean_object* v_code_2055_; 
v_code_2055_ = lean_ctor_get(v___x_2053_, 1);
lean_inc_ref(v_code_2055_);
v___y_2038_ = v_code_2055_;
goto v___jp_2037_;
}
default: 
{
lean_object* v_code_2056_; 
v_code_2056_ = lean_ctor_get(v___x_2053_, 0);
lean_inc_ref(v_code_2056_);
v___y_2038_ = v_code_2056_;
goto v___jp_2037_;
}
}
v___jp_2037_:
{
lean_object* v___x_2039_; 
lean_inc_ref(v_f_2026_);
v___x_2039_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFunDecl_go(v_pu_2025_, v_f_2026_, v___y_2038_, v___y_2030_, v___y_2031_, v___y_2032_, v___y_2033_);
if (lean_obj_tag(v___x_2039_) == 0)
{
lean_object* v_a_2040_; lean_object* v___x_2042_; uint8_t v_isShared_2043_; uint8_t v_isSharedCheck_2052_; 
v_a_2040_ = lean_ctor_get(v___x_2039_, 0);
v_isSharedCheck_2052_ = !lean_is_exclusive(v___x_2039_);
if (v_isSharedCheck_2052_ == 0)
{
v___x_2042_ = v___x_2039_;
v_isShared_2043_ = v_isSharedCheck_2052_;
goto v_resetjp_2041_;
}
else
{
lean_inc(v_a_2040_);
lean_dec(v___x_2039_);
v___x_2042_ = lean_box(0);
v_isShared_2043_ = v_isSharedCheck_2052_;
goto v_resetjp_2041_;
}
v_resetjp_2041_:
{
uint8_t v___x_2044_; 
v___x_2044_ = lean_unbox(v_a_2040_);
lean_dec(v_a_2040_);
if (v___x_2044_ == 0)
{
size_t v___x_2045_; size_t v___x_2046_; 
lean_del_object(v___x_2042_);
v___x_2045_ = ((size_t)1ULL);
v___x_2046_ = lean_usize_add(v_i_2028_, v___x_2045_);
v_i_2028_ = v___x_2046_;
goto _start;
}
else
{
lean_object* v___x_2048_; lean_object* v___x_2050_; 
lean_dec_ref(v_f_2026_);
v___x_2048_ = lean_box(v___x_2036_);
if (v_isShared_2043_ == 0)
{
lean_ctor_set(v___x_2042_, 0, v___x_2048_);
v___x_2050_ = v___x_2042_;
goto v_reusejp_2049_;
}
else
{
lean_object* v_reuseFailAlloc_2051_; 
v_reuseFailAlloc_2051_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2051_, 0, v___x_2048_);
v___x_2050_ = v_reuseFailAlloc_2051_;
goto v_reusejp_2049_;
}
v_reusejp_2049_:
{
return v___x_2050_;
}
}
}
}
else
{
lean_dec_ref(v_f_2026_);
return v___x_2039_;
}
}
}
else
{
uint8_t v___x_2057_; lean_object* v___x_2058_; lean_object* v___x_2059_; 
lean_dec_ref(v_f_2026_);
v___x_2057_ = 0;
v___x_2058_ = lean_box(v___x_2057_);
v___x_2059_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2059_, 0, v___x_2058_);
return v___x_2059_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFunDecl_go_spec__0___boxed(lean_object* v_pu_2060_, lean_object* v_f_2061_, lean_object* v_as_2062_, lean_object* v_i_2063_, lean_object* v_stop_2064_, lean_object* v___y_2065_, lean_object* v___y_2066_, lean_object* v___y_2067_, lean_object* v___y_2068_, lean_object* v___y_2069_){
_start:
{
uint8_t v_pu_boxed_2070_; size_t v_i_boxed_2071_; size_t v_stop_boxed_2072_; lean_object* v_res_2073_; 
v_pu_boxed_2070_ = lean_unbox(v_pu_2060_);
v_i_boxed_2071_ = lean_unbox_usize(v_i_2063_);
lean_dec(v_i_2063_);
v_stop_boxed_2072_ = lean_unbox_usize(v_stop_2064_);
lean_dec(v_stop_2064_);
v_res_2073_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFunDecl_go_spec__0(v_pu_boxed_2070_, v_f_2061_, v_as_2062_, v_i_boxed_2071_, v_stop_boxed_2072_, v___y_2065_, v___y_2066_, v___y_2067_, v___y_2068_);
lean_dec(v___y_2068_);
lean_dec_ref(v___y_2067_);
lean_dec(v___y_2066_);
lean_dec_ref(v___y_2065_);
lean_dec_ref(v_as_2062_);
return v_res_2073_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFunDecl_go___boxed(lean_object* v_pu_2074_, lean_object* v_f_2075_, lean_object* v_a_2076_, lean_object* v_a_2077_, lean_object* v_a_2078_, lean_object* v_a_2079_, lean_object* v_a_2080_, lean_object* v_a_2081_){
_start:
{
uint8_t v_pu_boxed_2082_; lean_object* v_res_2083_; 
v_pu_boxed_2082_ = lean_unbox(v_pu_2074_);
v_res_2083_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFunDecl_go(v_pu_boxed_2082_, v_f_2075_, v_a_2076_, v_a_2077_, v_a_2078_, v_a_2079_, v_a_2080_);
lean_dec(v_a_2080_);
lean_dec_ref(v_a_2079_);
lean_dec(v_a_2078_);
lean_dec_ref(v_a_2077_);
return v_res_2083_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByFunDecl_spec__0(uint8_t v_pu_2084_, lean_object* v_f_2085_, lean_object* v_as_2086_, size_t v_i_2087_, size_t v_stop_2088_, lean_object* v_b_2089_, lean_object* v___y_2090_, lean_object* v___y_2091_, lean_object* v___y_2092_, lean_object* v___y_2093_){
_start:
{
uint8_t v___x_2095_; 
v___x_2095_ = lean_usize_dec_eq(v_i_2087_, v_stop_2088_);
if (v___x_2095_ == 0)
{
lean_object* v___x_2096_; lean_object* v_value_2097_; lean_object* v_a_2099_; lean_object* v___x_2103_; lean_object* v___x_2104_; lean_object* v___x_2105_; 
v___x_2096_ = lean_array_uget_borrowed(v_as_2086_, v_i_2087_);
v_value_2097_ = lean_ctor_get(v___x_2096_, 1);
v___x_2103_ = lean_box(v_pu_2084_);
lean_inc_ref(v_f_2085_);
v___x_2104_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByFunDecl_go___boxed), 8, 2);
lean_closure_set(v___x_2104_, 0, v___x_2103_);
lean_closure_set(v___x_2104_, 1, v_f_2085_);
lean_inc_ref(v_value_2097_);
v___x_2105_ = l_Lean_Compiler_LCNF_DeclValue_isCodeAndM___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__0___redArg(v_value_2097_, v___x_2104_, v___y_2090_, v___y_2091_, v___y_2092_, v___y_2093_);
if (lean_obj_tag(v___x_2105_) == 0)
{
lean_object* v_a_2106_; uint8_t v___x_2107_; 
v_a_2106_ = lean_ctor_get(v___x_2105_, 0);
lean_inc(v_a_2106_);
lean_dec_ref_known(v___x_2105_, 1);
v___x_2107_ = lean_unbox(v_a_2106_);
lean_dec(v_a_2106_);
if (v___x_2107_ == 0)
{
v_a_2099_ = v_b_2089_;
goto v___jp_2098_;
}
else
{
lean_object* v___x_2108_; 
lean_inc(v___x_2096_);
v___x_2108_ = lean_array_push(v_b_2089_, v___x_2096_);
v_a_2099_ = v___x_2108_;
goto v___jp_2098_;
}
}
else
{
lean_object* v_a_2109_; lean_object* v___x_2111_; uint8_t v_isShared_2112_; uint8_t v_isSharedCheck_2116_; 
lean_dec_ref(v_b_2089_);
lean_dec_ref(v_f_2085_);
v_a_2109_ = lean_ctor_get(v___x_2105_, 0);
v_isSharedCheck_2116_ = !lean_is_exclusive(v___x_2105_);
if (v_isSharedCheck_2116_ == 0)
{
v___x_2111_ = v___x_2105_;
v_isShared_2112_ = v_isSharedCheck_2116_;
goto v_resetjp_2110_;
}
else
{
lean_inc(v_a_2109_);
lean_dec(v___x_2105_);
v___x_2111_ = lean_box(0);
v_isShared_2112_ = v_isSharedCheck_2116_;
goto v_resetjp_2110_;
}
v_resetjp_2110_:
{
lean_object* v___x_2114_; 
if (v_isShared_2112_ == 0)
{
v___x_2114_ = v___x_2111_;
goto v_reusejp_2113_;
}
else
{
lean_object* v_reuseFailAlloc_2115_; 
v_reuseFailAlloc_2115_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2115_, 0, v_a_2109_);
v___x_2114_ = v_reuseFailAlloc_2115_;
goto v_reusejp_2113_;
}
v_reusejp_2113_:
{
return v___x_2114_;
}
}
}
v___jp_2098_:
{
size_t v___x_2100_; size_t v___x_2101_; 
v___x_2100_ = ((size_t)1ULL);
v___x_2101_ = lean_usize_add(v_i_2087_, v___x_2100_);
v_i_2087_ = v___x_2101_;
v_b_2089_ = v_a_2099_;
goto _start;
}
}
else
{
lean_object* v___x_2117_; 
lean_dec_ref(v_f_2085_);
v___x_2117_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2117_, 0, v_b_2089_);
return v___x_2117_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByFunDecl_spec__0___boxed(lean_object* v_pu_2118_, lean_object* v_f_2119_, lean_object* v_as_2120_, lean_object* v_i_2121_, lean_object* v_stop_2122_, lean_object* v_b_2123_, lean_object* v___y_2124_, lean_object* v___y_2125_, lean_object* v___y_2126_, lean_object* v___y_2127_, lean_object* v___y_2128_){
_start:
{
uint8_t v_pu_boxed_2129_; size_t v_i_boxed_2130_; size_t v_stop_boxed_2131_; lean_object* v_res_2132_; 
v_pu_boxed_2129_ = lean_unbox(v_pu_2118_);
v_i_boxed_2130_ = lean_unbox_usize(v_i_2121_);
lean_dec(v_i_2121_);
v_stop_boxed_2131_ = lean_unbox_usize(v_stop_2122_);
lean_dec(v_stop_2122_);
v_res_2132_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByFunDecl_spec__0(v_pu_boxed_2129_, v_f_2119_, v_as_2120_, v_i_boxed_2130_, v_stop_boxed_2131_, v_b_2123_, v___y_2124_, v___y_2125_, v___y_2126_, v___y_2127_);
lean_dec(v___y_2127_);
lean_dec_ref(v___y_2126_);
lean_dec(v___y_2125_);
lean_dec_ref(v___y_2124_);
lean_dec_ref(v_as_2120_);
return v_res_2132_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByFunDecl(uint8_t v_pu_2133_, lean_object* v_f_2134_, lean_object* v_a_2135_, lean_object* v_a_2136_, lean_object* v_a_2137_, lean_object* v_a_2138_, lean_object* v_a_2139_){
_start:
{
lean_object* v___x_2141_; lean_object* v___x_2142_; lean_object* v___x_2143_; uint8_t v___x_2144_; 
v___x_2141_ = lean_unsigned_to_nat(0u);
v___x_2142_ = lean_array_get_size(v_a_2135_);
v___x_2143_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_filterByLet___closed__0));
v___x_2144_ = lean_nat_dec_lt(v___x_2141_, v___x_2142_);
if (v___x_2144_ == 0)
{
lean_object* v___x_2145_; 
lean_dec_ref(v_f_2134_);
v___x_2145_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2145_, 0, v___x_2143_);
return v___x_2145_;
}
else
{
size_t v___x_2146_; size_t v___x_2147_; lean_object* v___x_2148_; 
v___x_2146_ = ((size_t)0ULL);
v___x_2147_ = lean_usize_of_nat(v___x_2142_);
v___x_2148_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByFunDecl_spec__0(v_pu_2133_, v_f_2134_, v_a_2135_, v___x_2146_, v___x_2147_, v___x_2143_, v_a_2136_, v_a_2137_, v_a_2138_, v_a_2139_);
return v___x_2148_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByFunDecl___boxed(lean_object* v_pu_2149_, lean_object* v_f_2150_, lean_object* v_a_2151_, lean_object* v_a_2152_, lean_object* v_a_2153_, lean_object* v_a_2154_, lean_object* v_a_2155_, lean_object* v_a_2156_){
_start:
{
uint8_t v_pu_boxed_2157_; lean_object* v_res_2158_; 
v_pu_boxed_2157_ = lean_unbox(v_pu_2149_);
v_res_2158_ = l_Lean_Compiler_LCNF_Probe_filterByFunDecl(v_pu_boxed_2157_, v_f_2150_, v_a_2151_, v_a_2152_, v_a_2153_, v_a_2154_, v_a_2155_);
lean_dec(v_a_2155_);
lean_dec_ref(v_a_2154_);
lean_dec(v_a_2153_);
lean_dec_ref(v_a_2152_);
lean_dec_ref(v_a_2151_);
return v_res_2158_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByCases_go(uint8_t v_pu_2159_, lean_object* v_f_2160_, lean_object* v_a_2161_, lean_object* v_a_2162_, lean_object* v_a_2163_, lean_object* v_a_2164_, lean_object* v_a_2165_){
_start:
{
switch(lean_obj_tag(v_a_2161_))
{
case 0:
{
lean_object* v_k_2167_; 
v_k_2167_ = lean_ctor_get(v_a_2161_, 1);
lean_inc_ref(v_k_2167_);
lean_dec_ref_known(v_a_2161_, 2);
v_a_2161_ = v_k_2167_;
goto _start;
}
case 1:
{
lean_object* v_decl_2169_; lean_object* v_k_2170_; lean_object* v_value_2171_; lean_object* v___x_2172_; 
v_decl_2169_ = lean_ctor_get(v_a_2161_, 0);
lean_inc_ref(v_decl_2169_);
v_k_2170_ = lean_ctor_get(v_a_2161_, 1);
lean_inc_ref(v_k_2170_);
lean_dec_ref_known(v_a_2161_, 2);
v_value_2171_ = lean_ctor_get(v_decl_2169_, 4);
lean_inc_ref(v_value_2171_);
lean_dec_ref(v_decl_2169_);
lean_inc_ref(v_f_2160_);
v___x_2172_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByCases_go(v_pu_2159_, v_f_2160_, v_value_2171_, v_a_2162_, v_a_2163_, v_a_2164_, v_a_2165_);
if (lean_obj_tag(v___x_2172_) == 0)
{
lean_object* v_a_2173_; uint8_t v___x_2174_; 
v_a_2173_ = lean_ctor_get(v___x_2172_, 0);
v___x_2174_ = lean_unbox(v_a_2173_);
if (v___x_2174_ == 0)
{
lean_dec_ref_known(v___x_2172_, 1);
v_a_2161_ = v_k_2170_;
goto _start;
}
else
{
lean_dec_ref(v_k_2170_);
lean_dec_ref(v_f_2160_);
return v___x_2172_;
}
}
else
{
lean_dec_ref(v_k_2170_);
lean_dec_ref(v_f_2160_);
return v___x_2172_;
}
}
case 2:
{
lean_object* v_decl_2176_; lean_object* v_k_2177_; lean_object* v_value_2178_; lean_object* v___x_2179_; 
v_decl_2176_ = lean_ctor_get(v_a_2161_, 0);
lean_inc_ref(v_decl_2176_);
v_k_2177_ = lean_ctor_get(v_a_2161_, 1);
lean_inc_ref(v_k_2177_);
lean_dec_ref_known(v_a_2161_, 2);
v_value_2178_ = lean_ctor_get(v_decl_2176_, 4);
lean_inc_ref(v_value_2178_);
lean_dec_ref(v_decl_2176_);
lean_inc_ref(v_f_2160_);
v___x_2179_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByCases_go(v_pu_2159_, v_f_2160_, v_value_2178_, v_a_2162_, v_a_2163_, v_a_2164_, v_a_2165_);
if (lean_obj_tag(v___x_2179_) == 0)
{
lean_object* v_a_2180_; uint8_t v___x_2181_; 
v_a_2180_ = lean_ctor_get(v___x_2179_, 0);
v___x_2181_ = lean_unbox(v_a_2180_);
if (v___x_2181_ == 0)
{
lean_dec_ref_known(v___x_2179_, 1);
v_a_2161_ = v_k_2177_;
goto _start;
}
else
{
lean_dec_ref(v_k_2177_);
lean_dec_ref(v_f_2160_);
return v___x_2179_;
}
}
else
{
lean_dec_ref(v_k_2177_);
lean_dec_ref(v_f_2160_);
return v___x_2179_;
}
}
case 4:
{
lean_object* v_cases_2183_; lean_object* v___x_2184_; 
v_cases_2183_ = lean_ctor_get(v_a_2161_, 0);
lean_inc_ref_n(v_cases_2183_, 2);
lean_dec_ref_known(v_a_2161_, 1);
lean_inc_ref(v_f_2160_);
lean_inc(v_a_2165_);
lean_inc_ref(v_a_2164_);
lean_inc(v_a_2163_);
lean_inc_ref(v_a_2162_);
v___x_2184_ = lean_apply_6(v_f_2160_, v_cases_2183_, v_a_2162_, v_a_2163_, v_a_2164_, v_a_2165_, lean_box(0));
if (lean_obj_tag(v___x_2184_) == 0)
{
lean_object* v_a_2185_; uint8_t v___x_2186_; 
v_a_2185_ = lean_ctor_get(v___x_2184_, 0);
lean_inc(v_a_2185_);
v___x_2186_ = lean_unbox(v_a_2185_);
lean_dec(v_a_2185_);
if (v___x_2186_ == 0)
{
lean_object* v___x_2188_; uint8_t v_isShared_2189_; uint8_t v_isSharedCheck_2208_; 
v_isSharedCheck_2208_ = !lean_is_exclusive(v___x_2184_);
if (v_isSharedCheck_2208_ == 0)
{
lean_object* v_unused_2209_; 
v_unused_2209_ = lean_ctor_get(v___x_2184_, 0);
lean_dec(v_unused_2209_);
v___x_2188_ = v___x_2184_;
v_isShared_2189_ = v_isSharedCheck_2208_;
goto v_resetjp_2187_;
}
else
{
lean_dec(v___x_2184_);
v___x_2188_ = lean_box(0);
v_isShared_2189_ = v_isSharedCheck_2208_;
goto v_resetjp_2187_;
}
v_resetjp_2187_:
{
lean_object* v_alts_2190_; lean_object* v___x_2191_; lean_object* v___x_2192_; uint8_t v___x_2193_; 
v_alts_2190_ = lean_ctor_get(v_cases_2183_, 3);
lean_inc_ref(v_alts_2190_);
lean_dec_ref(v_cases_2183_);
v___x_2191_ = lean_unsigned_to_nat(0u);
v___x_2192_ = lean_array_get_size(v_alts_2190_);
v___x_2193_ = lean_nat_dec_lt(v___x_2191_, v___x_2192_);
if (v___x_2193_ == 0)
{
if (v___x_2193_ == 0)
{
lean_object* v___x_2194_; lean_object* v___x_2196_; 
lean_dec_ref(v_alts_2190_);
lean_dec_ref(v_f_2160_);
v___x_2194_ = lean_box(v___x_2193_);
if (v_isShared_2189_ == 0)
{
lean_ctor_set(v___x_2188_, 0, v___x_2194_);
v___x_2196_ = v___x_2188_;
goto v_reusejp_2195_;
}
else
{
lean_object* v_reuseFailAlloc_2197_; 
v_reuseFailAlloc_2197_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2197_, 0, v___x_2194_);
v___x_2196_ = v_reuseFailAlloc_2197_;
goto v_reusejp_2195_;
}
v_reusejp_2195_:
{
return v___x_2196_;
}
}
else
{
if (v___x_2193_ == 0)
{
lean_object* v___x_2198_; lean_object* v___x_2200_; 
lean_dec_ref(v_alts_2190_);
lean_dec_ref(v_f_2160_);
v___x_2198_ = lean_box(v___x_2193_);
if (v_isShared_2189_ == 0)
{
lean_ctor_set(v___x_2188_, 0, v___x_2198_);
v___x_2200_ = v___x_2188_;
goto v_reusejp_2199_;
}
else
{
lean_object* v_reuseFailAlloc_2201_; 
v_reuseFailAlloc_2201_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2201_, 0, v___x_2198_);
v___x_2200_ = v_reuseFailAlloc_2201_;
goto v_reusejp_2199_;
}
v_reusejp_2199_:
{
return v___x_2200_;
}
}
else
{
size_t v___x_2202_; size_t v___x_2203_; lean_object* v___x_2204_; 
lean_del_object(v___x_2188_);
v___x_2202_ = ((size_t)0ULL);
v___x_2203_ = lean_usize_of_nat(v___x_2192_);
v___x_2204_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByCases_go_spec__0(v_pu_2159_, v_f_2160_, v_alts_2190_, v___x_2202_, v___x_2203_, v_a_2162_, v_a_2163_, v_a_2164_, v_a_2165_);
lean_dec_ref(v_alts_2190_);
return v___x_2204_;
}
}
}
else
{
size_t v___x_2205_; size_t v___x_2206_; lean_object* v___x_2207_; 
lean_del_object(v___x_2188_);
v___x_2205_ = ((size_t)0ULL);
v___x_2206_ = lean_usize_of_nat(v___x_2192_);
v___x_2207_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByCases_go_spec__0(v_pu_2159_, v_f_2160_, v_alts_2190_, v___x_2205_, v___x_2206_, v_a_2162_, v_a_2163_, v_a_2164_, v_a_2165_);
lean_dec_ref(v_alts_2190_);
return v___x_2207_;
}
}
}
else
{
lean_dec_ref(v_cases_2183_);
lean_dec_ref(v_f_2160_);
return v___x_2184_;
}
}
else
{
lean_dec_ref(v_cases_2183_);
lean_dec_ref(v_f_2160_);
return v___x_2184_;
}
}
case 7:
{
lean_object* v_k_2210_; 
v_k_2210_ = lean_ctor_get(v_a_2161_, 3);
lean_inc_ref(v_k_2210_);
lean_dec_ref_known(v_a_2161_, 4);
v_a_2161_ = v_k_2210_;
goto _start;
}
case 8:
{
lean_object* v_k_2212_; 
v_k_2212_ = lean_ctor_get(v_a_2161_, 3);
lean_inc_ref(v_k_2212_);
lean_dec_ref_known(v_a_2161_, 4);
v_a_2161_ = v_k_2212_;
goto _start;
}
case 9:
{
lean_object* v_k_2214_; 
v_k_2214_ = lean_ctor_get(v_a_2161_, 5);
lean_inc_ref(v_k_2214_);
lean_dec_ref_known(v_a_2161_, 6);
v_a_2161_ = v_k_2214_;
goto _start;
}
case 10:
{
lean_object* v_k_2216_; 
v_k_2216_ = lean_ctor_get(v_a_2161_, 2);
lean_inc_ref(v_k_2216_);
lean_dec_ref_known(v_a_2161_, 3);
v_a_2161_ = v_k_2216_;
goto _start;
}
case 11:
{
lean_object* v_k_2218_; 
v_k_2218_ = lean_ctor_get(v_a_2161_, 2);
lean_inc_ref(v_k_2218_);
lean_dec_ref_known(v_a_2161_, 3);
v_a_2161_ = v_k_2218_;
goto _start;
}
case 12:
{
lean_object* v_k_2220_; 
v_k_2220_ = lean_ctor_get(v_a_2161_, 3);
lean_inc_ref(v_k_2220_);
lean_dec_ref_known(v_a_2161_, 4);
v_a_2161_ = v_k_2220_;
goto _start;
}
case 13:
{
lean_object* v_k_2222_; 
v_k_2222_ = lean_ctor_get(v_a_2161_, 1);
lean_inc_ref(v_k_2222_);
lean_dec_ref_known(v_a_2161_, 2);
v_a_2161_ = v_k_2222_;
goto _start;
}
default: 
{
uint8_t v___x_2224_; lean_object* v___x_2225_; lean_object* v___x_2226_; 
lean_dec_ref(v_a_2161_);
lean_dec_ref(v_f_2160_);
v___x_2224_ = 0;
v___x_2225_ = lean_box(v___x_2224_);
v___x_2226_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2226_, 0, v___x_2225_);
return v___x_2226_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByCases_go_spec__0(uint8_t v_pu_2227_, lean_object* v_f_2228_, lean_object* v_as_2229_, size_t v_i_2230_, size_t v_stop_2231_, lean_object* v___y_2232_, lean_object* v___y_2233_, lean_object* v___y_2234_, lean_object* v___y_2235_){
_start:
{
uint8_t v___x_2237_; 
v___x_2237_ = lean_usize_dec_eq(v_i_2230_, v_stop_2231_);
if (v___x_2237_ == 0)
{
uint8_t v___x_2238_; lean_object* v___y_2240_; lean_object* v___x_2255_; 
v___x_2238_ = 1;
v___x_2255_ = lean_array_uget_borrowed(v_as_2229_, v_i_2230_);
switch(lean_obj_tag(v___x_2255_))
{
case 0:
{
lean_object* v_code_2256_; 
v_code_2256_ = lean_ctor_get(v___x_2255_, 2);
lean_inc_ref(v_code_2256_);
v___y_2240_ = v_code_2256_;
goto v___jp_2239_;
}
case 1:
{
lean_object* v_code_2257_; 
v_code_2257_ = lean_ctor_get(v___x_2255_, 1);
lean_inc_ref(v_code_2257_);
v___y_2240_ = v_code_2257_;
goto v___jp_2239_;
}
default: 
{
lean_object* v_code_2258_; 
v_code_2258_ = lean_ctor_get(v___x_2255_, 0);
lean_inc_ref(v_code_2258_);
v___y_2240_ = v_code_2258_;
goto v___jp_2239_;
}
}
v___jp_2239_:
{
lean_object* v___x_2241_; 
lean_inc_ref(v_f_2228_);
v___x_2241_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByCases_go(v_pu_2227_, v_f_2228_, v___y_2240_, v___y_2232_, v___y_2233_, v___y_2234_, v___y_2235_);
if (lean_obj_tag(v___x_2241_) == 0)
{
lean_object* v_a_2242_; lean_object* v___x_2244_; uint8_t v_isShared_2245_; uint8_t v_isSharedCheck_2254_; 
v_a_2242_ = lean_ctor_get(v___x_2241_, 0);
v_isSharedCheck_2254_ = !lean_is_exclusive(v___x_2241_);
if (v_isSharedCheck_2254_ == 0)
{
v___x_2244_ = v___x_2241_;
v_isShared_2245_ = v_isSharedCheck_2254_;
goto v_resetjp_2243_;
}
else
{
lean_inc(v_a_2242_);
lean_dec(v___x_2241_);
v___x_2244_ = lean_box(0);
v_isShared_2245_ = v_isSharedCheck_2254_;
goto v_resetjp_2243_;
}
v_resetjp_2243_:
{
uint8_t v___x_2246_; 
v___x_2246_ = lean_unbox(v_a_2242_);
lean_dec(v_a_2242_);
if (v___x_2246_ == 0)
{
size_t v___x_2247_; size_t v___x_2248_; 
lean_del_object(v___x_2244_);
v___x_2247_ = ((size_t)1ULL);
v___x_2248_ = lean_usize_add(v_i_2230_, v___x_2247_);
v_i_2230_ = v___x_2248_;
goto _start;
}
else
{
lean_object* v___x_2250_; lean_object* v___x_2252_; 
lean_dec_ref(v_f_2228_);
v___x_2250_ = lean_box(v___x_2238_);
if (v_isShared_2245_ == 0)
{
lean_ctor_set(v___x_2244_, 0, v___x_2250_);
v___x_2252_ = v___x_2244_;
goto v_reusejp_2251_;
}
else
{
lean_object* v_reuseFailAlloc_2253_; 
v_reuseFailAlloc_2253_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2253_, 0, v___x_2250_);
v___x_2252_ = v_reuseFailAlloc_2253_;
goto v_reusejp_2251_;
}
v_reusejp_2251_:
{
return v___x_2252_;
}
}
}
}
else
{
lean_dec_ref(v_f_2228_);
return v___x_2241_;
}
}
}
else
{
uint8_t v___x_2259_; lean_object* v___x_2260_; lean_object* v___x_2261_; 
lean_dec_ref(v_f_2228_);
v___x_2259_ = 0;
v___x_2260_ = lean_box(v___x_2259_);
v___x_2261_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2261_, 0, v___x_2260_);
return v___x_2261_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByCases_go_spec__0___boxed(lean_object* v_pu_2262_, lean_object* v_f_2263_, lean_object* v_as_2264_, lean_object* v_i_2265_, lean_object* v_stop_2266_, lean_object* v___y_2267_, lean_object* v___y_2268_, lean_object* v___y_2269_, lean_object* v___y_2270_, lean_object* v___y_2271_){
_start:
{
uint8_t v_pu_boxed_2272_; size_t v_i_boxed_2273_; size_t v_stop_boxed_2274_; lean_object* v_res_2275_; 
v_pu_boxed_2272_ = lean_unbox(v_pu_2262_);
v_i_boxed_2273_ = lean_unbox_usize(v_i_2265_);
lean_dec(v_i_2265_);
v_stop_boxed_2274_ = lean_unbox_usize(v_stop_2266_);
lean_dec(v_stop_2266_);
v_res_2275_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByCases_go_spec__0(v_pu_boxed_2272_, v_f_2263_, v_as_2264_, v_i_boxed_2273_, v_stop_boxed_2274_, v___y_2267_, v___y_2268_, v___y_2269_, v___y_2270_);
lean_dec(v___y_2270_);
lean_dec_ref(v___y_2269_);
lean_dec(v___y_2268_);
lean_dec_ref(v___y_2267_);
lean_dec_ref(v_as_2264_);
return v_res_2275_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByCases_go___boxed(lean_object* v_pu_2276_, lean_object* v_f_2277_, lean_object* v_a_2278_, lean_object* v_a_2279_, lean_object* v_a_2280_, lean_object* v_a_2281_, lean_object* v_a_2282_, lean_object* v_a_2283_){
_start:
{
uint8_t v_pu_boxed_2284_; lean_object* v_res_2285_; 
v_pu_boxed_2284_ = lean_unbox(v_pu_2276_);
v_res_2285_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByCases_go(v_pu_boxed_2284_, v_f_2277_, v_a_2278_, v_a_2279_, v_a_2280_, v_a_2281_, v_a_2282_);
lean_dec(v_a_2282_);
lean_dec_ref(v_a_2281_);
lean_dec(v_a_2280_);
lean_dec_ref(v_a_2279_);
return v_res_2285_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByCases_spec__0(uint8_t v_pu_2286_, lean_object* v_f_2287_, lean_object* v_as_2288_, size_t v_i_2289_, size_t v_stop_2290_, lean_object* v_b_2291_, lean_object* v___y_2292_, lean_object* v___y_2293_, lean_object* v___y_2294_, lean_object* v___y_2295_){
_start:
{
uint8_t v___x_2297_; 
v___x_2297_ = lean_usize_dec_eq(v_i_2289_, v_stop_2290_);
if (v___x_2297_ == 0)
{
lean_object* v___x_2298_; lean_object* v_value_2299_; lean_object* v_a_2301_; lean_object* v___x_2305_; lean_object* v___x_2306_; lean_object* v___x_2307_; 
v___x_2298_ = lean_array_uget_borrowed(v_as_2288_, v_i_2289_);
v_value_2299_ = lean_ctor_get(v___x_2298_, 1);
v___x_2305_ = lean_box(v_pu_2286_);
lean_inc_ref(v_f_2287_);
v___x_2306_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByCases_go___boxed), 8, 2);
lean_closure_set(v___x_2306_, 0, v___x_2305_);
lean_closure_set(v___x_2306_, 1, v_f_2287_);
lean_inc_ref(v_value_2299_);
v___x_2307_ = l_Lean_Compiler_LCNF_DeclValue_isCodeAndM___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__0___redArg(v_value_2299_, v___x_2306_, v___y_2292_, v___y_2293_, v___y_2294_, v___y_2295_);
if (lean_obj_tag(v___x_2307_) == 0)
{
lean_object* v_a_2308_; uint8_t v___x_2309_; 
v_a_2308_ = lean_ctor_get(v___x_2307_, 0);
lean_inc(v_a_2308_);
lean_dec_ref_known(v___x_2307_, 1);
v___x_2309_ = lean_unbox(v_a_2308_);
lean_dec(v_a_2308_);
if (v___x_2309_ == 0)
{
v_a_2301_ = v_b_2291_;
goto v___jp_2300_;
}
else
{
lean_object* v___x_2310_; 
lean_inc(v___x_2298_);
v___x_2310_ = lean_array_push(v_b_2291_, v___x_2298_);
v_a_2301_ = v___x_2310_;
goto v___jp_2300_;
}
}
else
{
lean_object* v_a_2311_; lean_object* v___x_2313_; uint8_t v_isShared_2314_; uint8_t v_isSharedCheck_2318_; 
lean_dec_ref(v_b_2291_);
lean_dec_ref(v_f_2287_);
v_a_2311_ = lean_ctor_get(v___x_2307_, 0);
v_isSharedCheck_2318_ = !lean_is_exclusive(v___x_2307_);
if (v_isSharedCheck_2318_ == 0)
{
v___x_2313_ = v___x_2307_;
v_isShared_2314_ = v_isSharedCheck_2318_;
goto v_resetjp_2312_;
}
else
{
lean_inc(v_a_2311_);
lean_dec(v___x_2307_);
v___x_2313_ = lean_box(0);
v_isShared_2314_ = v_isSharedCheck_2318_;
goto v_resetjp_2312_;
}
v_resetjp_2312_:
{
lean_object* v___x_2316_; 
if (v_isShared_2314_ == 0)
{
v___x_2316_ = v___x_2313_;
goto v_reusejp_2315_;
}
else
{
lean_object* v_reuseFailAlloc_2317_; 
v_reuseFailAlloc_2317_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2317_, 0, v_a_2311_);
v___x_2316_ = v_reuseFailAlloc_2317_;
goto v_reusejp_2315_;
}
v_reusejp_2315_:
{
return v___x_2316_;
}
}
}
v___jp_2300_:
{
size_t v___x_2302_; size_t v___x_2303_; 
v___x_2302_ = ((size_t)1ULL);
v___x_2303_ = lean_usize_add(v_i_2289_, v___x_2302_);
v_i_2289_ = v___x_2303_;
v_b_2291_ = v_a_2301_;
goto _start;
}
}
else
{
lean_object* v___x_2319_; 
lean_dec_ref(v_f_2287_);
v___x_2319_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2319_, 0, v_b_2291_);
return v___x_2319_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByCases_spec__0___boxed(lean_object* v_pu_2320_, lean_object* v_f_2321_, lean_object* v_as_2322_, lean_object* v_i_2323_, lean_object* v_stop_2324_, lean_object* v_b_2325_, lean_object* v___y_2326_, lean_object* v___y_2327_, lean_object* v___y_2328_, lean_object* v___y_2329_, lean_object* v___y_2330_){
_start:
{
uint8_t v_pu_boxed_2331_; size_t v_i_boxed_2332_; size_t v_stop_boxed_2333_; lean_object* v_res_2334_; 
v_pu_boxed_2331_ = lean_unbox(v_pu_2320_);
v_i_boxed_2332_ = lean_unbox_usize(v_i_2323_);
lean_dec(v_i_2323_);
v_stop_boxed_2333_ = lean_unbox_usize(v_stop_2324_);
lean_dec(v_stop_2324_);
v_res_2334_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByCases_spec__0(v_pu_boxed_2331_, v_f_2321_, v_as_2322_, v_i_boxed_2332_, v_stop_boxed_2333_, v_b_2325_, v___y_2326_, v___y_2327_, v___y_2328_, v___y_2329_);
lean_dec(v___y_2329_);
lean_dec_ref(v___y_2328_);
lean_dec(v___y_2327_);
lean_dec_ref(v___y_2326_);
lean_dec_ref(v_as_2322_);
return v_res_2334_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByCases(uint8_t v_pu_2335_, lean_object* v_f_2336_, lean_object* v_a_2337_, lean_object* v_a_2338_, lean_object* v_a_2339_, lean_object* v_a_2340_, lean_object* v_a_2341_){
_start:
{
lean_object* v___x_2343_; lean_object* v___x_2344_; lean_object* v___x_2345_; uint8_t v___x_2346_; 
v___x_2343_ = lean_unsigned_to_nat(0u);
v___x_2344_ = lean_array_get_size(v_a_2337_);
v___x_2345_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_filterByLet___closed__0));
v___x_2346_ = lean_nat_dec_lt(v___x_2343_, v___x_2344_);
if (v___x_2346_ == 0)
{
lean_object* v___x_2347_; 
lean_dec_ref(v_f_2336_);
v___x_2347_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2347_, 0, v___x_2345_);
return v___x_2347_;
}
else
{
size_t v___x_2348_; size_t v___x_2349_; lean_object* v___x_2350_; 
v___x_2348_ = ((size_t)0ULL);
v___x_2349_ = lean_usize_of_nat(v___x_2344_);
v___x_2350_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByCases_spec__0(v_pu_2335_, v_f_2336_, v_a_2337_, v___x_2348_, v___x_2349_, v___x_2345_, v_a_2338_, v_a_2339_, v_a_2340_, v_a_2341_);
return v___x_2350_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByCases___boxed(lean_object* v_pu_2351_, lean_object* v_f_2352_, lean_object* v_a_2353_, lean_object* v_a_2354_, lean_object* v_a_2355_, lean_object* v_a_2356_, lean_object* v_a_2357_, lean_object* v_a_2358_){
_start:
{
uint8_t v_pu_boxed_2359_; lean_object* v_res_2360_; 
v_pu_boxed_2359_ = lean_unbox(v_pu_2351_);
v_res_2360_ = l_Lean_Compiler_LCNF_Probe_filterByCases(v_pu_boxed_2359_, v_f_2352_, v_a_2353_, v_a_2354_, v_a_2355_, v_a_2356_, v_a_2357_);
lean_dec(v_a_2357_);
lean_dec_ref(v_a_2356_);
lean_dec(v_a_2355_);
lean_dec_ref(v_a_2354_);
lean_dec_ref(v_a_2353_);
return v_res_2360_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJmp_go(uint8_t v_pu_2361_, lean_object* v_f_2362_, lean_object* v_a_2363_, lean_object* v_a_2364_, lean_object* v_a_2365_, lean_object* v_a_2366_, lean_object* v_a_2367_){
_start:
{
switch(lean_obj_tag(v_a_2363_))
{
case 0:
{
lean_object* v_k_2369_; 
v_k_2369_ = lean_ctor_get(v_a_2363_, 1);
lean_inc_ref(v_k_2369_);
lean_dec_ref_known(v_a_2363_, 2);
v_a_2363_ = v_k_2369_;
goto _start;
}
case 1:
{
lean_object* v_decl_2371_; lean_object* v_k_2372_; lean_object* v_value_2373_; lean_object* v___x_2374_; 
v_decl_2371_ = lean_ctor_get(v_a_2363_, 0);
lean_inc_ref(v_decl_2371_);
v_k_2372_ = lean_ctor_get(v_a_2363_, 1);
lean_inc_ref(v_k_2372_);
lean_dec_ref_known(v_a_2363_, 2);
v_value_2373_ = lean_ctor_get(v_decl_2371_, 4);
lean_inc_ref(v_value_2373_);
lean_dec_ref(v_decl_2371_);
lean_inc_ref(v_f_2362_);
v___x_2374_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJmp_go(v_pu_2361_, v_f_2362_, v_value_2373_, v_a_2364_, v_a_2365_, v_a_2366_, v_a_2367_);
if (lean_obj_tag(v___x_2374_) == 0)
{
lean_object* v_a_2375_; uint8_t v___x_2376_; 
v_a_2375_ = lean_ctor_get(v___x_2374_, 0);
v___x_2376_ = lean_unbox(v_a_2375_);
if (v___x_2376_ == 0)
{
lean_dec_ref_known(v___x_2374_, 1);
v_a_2363_ = v_k_2372_;
goto _start;
}
else
{
lean_dec_ref(v_k_2372_);
lean_dec_ref(v_f_2362_);
return v___x_2374_;
}
}
else
{
lean_dec_ref(v_k_2372_);
lean_dec_ref(v_f_2362_);
return v___x_2374_;
}
}
case 2:
{
lean_object* v_decl_2378_; lean_object* v_k_2379_; lean_object* v_value_2380_; lean_object* v___x_2381_; 
v_decl_2378_ = lean_ctor_get(v_a_2363_, 0);
lean_inc_ref(v_decl_2378_);
v_k_2379_ = lean_ctor_get(v_a_2363_, 1);
lean_inc_ref(v_k_2379_);
lean_dec_ref_known(v_a_2363_, 2);
v_value_2380_ = lean_ctor_get(v_decl_2378_, 4);
lean_inc_ref(v_value_2380_);
lean_dec_ref(v_decl_2378_);
lean_inc_ref(v_f_2362_);
v___x_2381_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJmp_go(v_pu_2361_, v_f_2362_, v_value_2380_, v_a_2364_, v_a_2365_, v_a_2366_, v_a_2367_);
if (lean_obj_tag(v___x_2381_) == 0)
{
lean_object* v_a_2382_; uint8_t v___x_2383_; 
v_a_2382_ = lean_ctor_get(v___x_2381_, 0);
v___x_2383_ = lean_unbox(v_a_2382_);
if (v___x_2383_ == 0)
{
lean_dec_ref_known(v___x_2381_, 1);
v_a_2363_ = v_k_2379_;
goto _start;
}
else
{
lean_dec_ref(v_k_2379_);
lean_dec_ref(v_f_2362_);
return v___x_2381_;
}
}
else
{
lean_dec_ref(v_k_2379_);
lean_dec_ref(v_f_2362_);
return v___x_2381_;
}
}
case 3:
{
lean_object* v_fvarId_2385_; lean_object* v_args_2386_; lean_object* v___x_2387_; 
v_fvarId_2385_ = lean_ctor_get(v_a_2363_, 0);
lean_inc(v_fvarId_2385_);
v_args_2386_ = lean_ctor_get(v_a_2363_, 1);
lean_inc_ref(v_args_2386_);
lean_dec_ref_known(v_a_2363_, 2);
lean_inc(v_a_2367_);
lean_inc_ref(v_a_2366_);
lean_inc(v_a_2365_);
lean_inc_ref(v_a_2364_);
v___x_2387_ = lean_apply_7(v_f_2362_, v_fvarId_2385_, v_args_2386_, v_a_2364_, v_a_2365_, v_a_2366_, v_a_2367_, lean_box(0));
return v___x_2387_;
}
case 4:
{
lean_object* v_cases_2388_; lean_object* v___x_2390_; uint8_t v_isShared_2391_; uint8_t v_isSharedCheck_2410_; 
v_cases_2388_ = lean_ctor_get(v_a_2363_, 0);
v_isSharedCheck_2410_ = !lean_is_exclusive(v_a_2363_);
if (v_isSharedCheck_2410_ == 0)
{
v___x_2390_ = v_a_2363_;
v_isShared_2391_ = v_isSharedCheck_2410_;
goto v_resetjp_2389_;
}
else
{
lean_inc(v_cases_2388_);
lean_dec(v_a_2363_);
v___x_2390_ = lean_box(0);
v_isShared_2391_ = v_isSharedCheck_2410_;
goto v_resetjp_2389_;
}
v_resetjp_2389_:
{
lean_object* v_alts_2392_; lean_object* v___x_2393_; lean_object* v___x_2394_; uint8_t v___x_2395_; 
v_alts_2392_ = lean_ctor_get(v_cases_2388_, 3);
lean_inc_ref(v_alts_2392_);
lean_dec_ref(v_cases_2388_);
v___x_2393_ = lean_unsigned_to_nat(0u);
v___x_2394_ = lean_array_get_size(v_alts_2392_);
v___x_2395_ = lean_nat_dec_lt(v___x_2393_, v___x_2394_);
if (v___x_2395_ == 0)
{
if (v___x_2395_ == 0)
{
lean_object* v___x_2396_; lean_object* v___x_2398_; 
lean_dec_ref(v_alts_2392_);
lean_dec_ref(v_f_2362_);
v___x_2396_ = lean_box(v___x_2395_);
if (v_isShared_2391_ == 0)
{
lean_ctor_set_tag(v___x_2390_, 0);
lean_ctor_set(v___x_2390_, 0, v___x_2396_);
v___x_2398_ = v___x_2390_;
goto v_reusejp_2397_;
}
else
{
lean_object* v_reuseFailAlloc_2399_; 
v_reuseFailAlloc_2399_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2399_, 0, v___x_2396_);
v___x_2398_ = v_reuseFailAlloc_2399_;
goto v_reusejp_2397_;
}
v_reusejp_2397_:
{
return v___x_2398_;
}
}
else
{
if (v___x_2395_ == 0)
{
lean_object* v___x_2400_; lean_object* v___x_2402_; 
lean_dec_ref(v_alts_2392_);
lean_dec_ref(v_f_2362_);
v___x_2400_ = lean_box(v___x_2395_);
if (v_isShared_2391_ == 0)
{
lean_ctor_set_tag(v___x_2390_, 0);
lean_ctor_set(v___x_2390_, 0, v___x_2400_);
v___x_2402_ = v___x_2390_;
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
else
{
size_t v___x_2404_; size_t v___x_2405_; lean_object* v___x_2406_; 
lean_del_object(v___x_2390_);
v___x_2404_ = ((size_t)0ULL);
v___x_2405_ = lean_usize_of_nat(v___x_2394_);
v___x_2406_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJmp_go_spec__0(v_pu_2361_, v_f_2362_, v_alts_2392_, v___x_2404_, v___x_2405_, v_a_2364_, v_a_2365_, v_a_2366_, v_a_2367_);
lean_dec_ref(v_alts_2392_);
return v___x_2406_;
}
}
}
else
{
size_t v___x_2407_; size_t v___x_2408_; lean_object* v___x_2409_; 
lean_del_object(v___x_2390_);
v___x_2407_ = ((size_t)0ULL);
v___x_2408_ = lean_usize_of_nat(v___x_2394_);
v___x_2409_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJmp_go_spec__0(v_pu_2361_, v_f_2362_, v_alts_2392_, v___x_2407_, v___x_2408_, v_a_2364_, v_a_2365_, v_a_2366_, v_a_2367_);
lean_dec_ref(v_alts_2392_);
return v___x_2409_;
}
}
}
case 7:
{
lean_object* v_k_2411_; 
v_k_2411_ = lean_ctor_get(v_a_2363_, 3);
lean_inc_ref(v_k_2411_);
lean_dec_ref_known(v_a_2363_, 4);
v_a_2363_ = v_k_2411_;
goto _start;
}
case 8:
{
lean_object* v_k_2413_; 
v_k_2413_ = lean_ctor_get(v_a_2363_, 3);
lean_inc_ref(v_k_2413_);
lean_dec_ref_known(v_a_2363_, 4);
v_a_2363_ = v_k_2413_;
goto _start;
}
case 9:
{
lean_object* v_k_2415_; 
v_k_2415_ = lean_ctor_get(v_a_2363_, 5);
lean_inc_ref(v_k_2415_);
lean_dec_ref_known(v_a_2363_, 6);
v_a_2363_ = v_k_2415_;
goto _start;
}
case 10:
{
lean_object* v_k_2417_; 
v_k_2417_ = lean_ctor_get(v_a_2363_, 2);
lean_inc_ref(v_k_2417_);
lean_dec_ref_known(v_a_2363_, 3);
v_a_2363_ = v_k_2417_;
goto _start;
}
case 11:
{
lean_object* v_k_2419_; 
v_k_2419_ = lean_ctor_get(v_a_2363_, 2);
lean_inc_ref(v_k_2419_);
lean_dec_ref_known(v_a_2363_, 3);
v_a_2363_ = v_k_2419_;
goto _start;
}
case 12:
{
lean_object* v_k_2421_; 
v_k_2421_ = lean_ctor_get(v_a_2363_, 3);
lean_inc_ref(v_k_2421_);
lean_dec_ref_known(v_a_2363_, 4);
v_a_2363_ = v_k_2421_;
goto _start;
}
case 13:
{
lean_object* v_k_2423_; 
v_k_2423_ = lean_ctor_get(v_a_2363_, 1);
lean_inc_ref(v_k_2423_);
lean_dec_ref_known(v_a_2363_, 2);
v_a_2363_ = v_k_2423_;
goto _start;
}
default: 
{
uint8_t v___x_2425_; lean_object* v___x_2426_; lean_object* v___x_2427_; 
lean_dec_ref(v_a_2363_);
lean_dec_ref(v_f_2362_);
v___x_2425_ = 0;
v___x_2426_ = lean_box(v___x_2425_);
v___x_2427_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2427_, 0, v___x_2426_);
return v___x_2427_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJmp_go_spec__0(uint8_t v_pu_2428_, lean_object* v_f_2429_, lean_object* v_as_2430_, size_t v_i_2431_, size_t v_stop_2432_, lean_object* v___y_2433_, lean_object* v___y_2434_, lean_object* v___y_2435_, lean_object* v___y_2436_){
_start:
{
uint8_t v___x_2438_; 
v___x_2438_ = lean_usize_dec_eq(v_i_2431_, v_stop_2432_);
if (v___x_2438_ == 0)
{
uint8_t v___x_2439_; lean_object* v___y_2441_; lean_object* v___x_2456_; 
v___x_2439_ = 1;
v___x_2456_ = lean_array_uget_borrowed(v_as_2430_, v_i_2431_);
switch(lean_obj_tag(v___x_2456_))
{
case 0:
{
lean_object* v_code_2457_; 
v_code_2457_ = lean_ctor_get(v___x_2456_, 2);
lean_inc_ref(v_code_2457_);
v___y_2441_ = v_code_2457_;
goto v___jp_2440_;
}
case 1:
{
lean_object* v_code_2458_; 
v_code_2458_ = lean_ctor_get(v___x_2456_, 1);
lean_inc_ref(v_code_2458_);
v___y_2441_ = v_code_2458_;
goto v___jp_2440_;
}
default: 
{
lean_object* v_code_2459_; 
v_code_2459_ = lean_ctor_get(v___x_2456_, 0);
lean_inc_ref(v_code_2459_);
v___y_2441_ = v_code_2459_;
goto v___jp_2440_;
}
}
v___jp_2440_:
{
lean_object* v___x_2442_; 
lean_inc_ref(v_f_2429_);
v___x_2442_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJmp_go(v_pu_2428_, v_f_2429_, v___y_2441_, v___y_2433_, v___y_2434_, v___y_2435_, v___y_2436_);
if (lean_obj_tag(v___x_2442_) == 0)
{
lean_object* v_a_2443_; lean_object* v___x_2445_; uint8_t v_isShared_2446_; uint8_t v_isSharedCheck_2455_; 
v_a_2443_ = lean_ctor_get(v___x_2442_, 0);
v_isSharedCheck_2455_ = !lean_is_exclusive(v___x_2442_);
if (v_isSharedCheck_2455_ == 0)
{
v___x_2445_ = v___x_2442_;
v_isShared_2446_ = v_isSharedCheck_2455_;
goto v_resetjp_2444_;
}
else
{
lean_inc(v_a_2443_);
lean_dec(v___x_2442_);
v___x_2445_ = lean_box(0);
v_isShared_2446_ = v_isSharedCheck_2455_;
goto v_resetjp_2444_;
}
v_resetjp_2444_:
{
uint8_t v___x_2447_; 
v___x_2447_ = lean_unbox(v_a_2443_);
lean_dec(v_a_2443_);
if (v___x_2447_ == 0)
{
size_t v___x_2448_; size_t v___x_2449_; 
lean_del_object(v___x_2445_);
v___x_2448_ = ((size_t)1ULL);
v___x_2449_ = lean_usize_add(v_i_2431_, v___x_2448_);
v_i_2431_ = v___x_2449_;
goto _start;
}
else
{
lean_object* v___x_2451_; lean_object* v___x_2453_; 
lean_dec_ref(v_f_2429_);
v___x_2451_ = lean_box(v___x_2439_);
if (v_isShared_2446_ == 0)
{
lean_ctor_set(v___x_2445_, 0, v___x_2451_);
v___x_2453_ = v___x_2445_;
goto v_reusejp_2452_;
}
else
{
lean_object* v_reuseFailAlloc_2454_; 
v_reuseFailAlloc_2454_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2454_, 0, v___x_2451_);
v___x_2453_ = v_reuseFailAlloc_2454_;
goto v_reusejp_2452_;
}
v_reusejp_2452_:
{
return v___x_2453_;
}
}
}
}
else
{
lean_dec_ref(v_f_2429_);
return v___x_2442_;
}
}
}
else
{
uint8_t v___x_2460_; lean_object* v___x_2461_; lean_object* v___x_2462_; 
lean_dec_ref(v_f_2429_);
v___x_2460_ = 0;
v___x_2461_ = lean_box(v___x_2460_);
v___x_2462_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2462_, 0, v___x_2461_);
return v___x_2462_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJmp_go_spec__0___boxed(lean_object* v_pu_2463_, lean_object* v_f_2464_, lean_object* v_as_2465_, lean_object* v_i_2466_, lean_object* v_stop_2467_, lean_object* v___y_2468_, lean_object* v___y_2469_, lean_object* v___y_2470_, lean_object* v___y_2471_, lean_object* v___y_2472_){
_start:
{
uint8_t v_pu_boxed_2473_; size_t v_i_boxed_2474_; size_t v_stop_boxed_2475_; lean_object* v_res_2476_; 
v_pu_boxed_2473_ = lean_unbox(v_pu_2463_);
v_i_boxed_2474_ = lean_unbox_usize(v_i_2466_);
lean_dec(v_i_2466_);
v_stop_boxed_2475_ = lean_unbox_usize(v_stop_2467_);
lean_dec(v_stop_2467_);
v_res_2476_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJmp_go_spec__0(v_pu_boxed_2473_, v_f_2464_, v_as_2465_, v_i_boxed_2474_, v_stop_boxed_2475_, v___y_2468_, v___y_2469_, v___y_2470_, v___y_2471_);
lean_dec(v___y_2471_);
lean_dec_ref(v___y_2470_);
lean_dec(v___y_2469_);
lean_dec_ref(v___y_2468_);
lean_dec_ref(v_as_2465_);
return v_res_2476_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJmp_go___boxed(lean_object* v_pu_2477_, lean_object* v_f_2478_, lean_object* v_a_2479_, lean_object* v_a_2480_, lean_object* v_a_2481_, lean_object* v_a_2482_, lean_object* v_a_2483_, lean_object* v_a_2484_){
_start:
{
uint8_t v_pu_boxed_2485_; lean_object* v_res_2486_; 
v_pu_boxed_2485_ = lean_unbox(v_pu_2477_);
v_res_2486_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJmp_go(v_pu_boxed_2485_, v_f_2478_, v_a_2479_, v_a_2480_, v_a_2481_, v_a_2482_, v_a_2483_);
lean_dec(v_a_2483_);
lean_dec_ref(v_a_2482_);
lean_dec(v_a_2481_);
lean_dec_ref(v_a_2480_);
return v_res_2486_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByJmp_spec__0(uint8_t v_pu_2487_, lean_object* v_f_2488_, lean_object* v_as_2489_, size_t v_i_2490_, size_t v_stop_2491_, lean_object* v_b_2492_, lean_object* v___y_2493_, lean_object* v___y_2494_, lean_object* v___y_2495_, lean_object* v___y_2496_){
_start:
{
uint8_t v___x_2498_; 
v___x_2498_ = lean_usize_dec_eq(v_i_2490_, v_stop_2491_);
if (v___x_2498_ == 0)
{
lean_object* v___x_2499_; lean_object* v_value_2500_; lean_object* v_a_2502_; lean_object* v___x_2506_; lean_object* v___x_2507_; lean_object* v___x_2508_; 
v___x_2499_ = lean_array_uget_borrowed(v_as_2489_, v_i_2490_);
v_value_2500_ = lean_ctor_get(v___x_2499_, 1);
v___x_2506_ = lean_box(v_pu_2487_);
lean_inc_ref(v_f_2488_);
v___x_2507_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByJmp_go___boxed), 8, 2);
lean_closure_set(v___x_2507_, 0, v___x_2506_);
lean_closure_set(v___x_2507_, 1, v_f_2488_);
lean_inc_ref(v_value_2500_);
v___x_2508_ = l_Lean_Compiler_LCNF_DeclValue_isCodeAndM___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__0___redArg(v_value_2500_, v___x_2507_, v___y_2493_, v___y_2494_, v___y_2495_, v___y_2496_);
if (lean_obj_tag(v___x_2508_) == 0)
{
lean_object* v_a_2509_; uint8_t v___x_2510_; 
v_a_2509_ = lean_ctor_get(v___x_2508_, 0);
lean_inc(v_a_2509_);
lean_dec_ref_known(v___x_2508_, 1);
v___x_2510_ = lean_unbox(v_a_2509_);
lean_dec(v_a_2509_);
if (v___x_2510_ == 0)
{
v_a_2502_ = v_b_2492_;
goto v___jp_2501_;
}
else
{
lean_object* v___x_2511_; 
lean_inc(v___x_2499_);
v___x_2511_ = lean_array_push(v_b_2492_, v___x_2499_);
v_a_2502_ = v___x_2511_;
goto v___jp_2501_;
}
}
else
{
lean_object* v_a_2512_; lean_object* v___x_2514_; uint8_t v_isShared_2515_; uint8_t v_isSharedCheck_2519_; 
lean_dec_ref(v_b_2492_);
lean_dec_ref(v_f_2488_);
v_a_2512_ = lean_ctor_get(v___x_2508_, 0);
v_isSharedCheck_2519_ = !lean_is_exclusive(v___x_2508_);
if (v_isSharedCheck_2519_ == 0)
{
v___x_2514_ = v___x_2508_;
v_isShared_2515_ = v_isSharedCheck_2519_;
goto v_resetjp_2513_;
}
else
{
lean_inc(v_a_2512_);
lean_dec(v___x_2508_);
v___x_2514_ = lean_box(0);
v_isShared_2515_ = v_isSharedCheck_2519_;
goto v_resetjp_2513_;
}
v_resetjp_2513_:
{
lean_object* v___x_2517_; 
if (v_isShared_2515_ == 0)
{
v___x_2517_ = v___x_2514_;
goto v_reusejp_2516_;
}
else
{
lean_object* v_reuseFailAlloc_2518_; 
v_reuseFailAlloc_2518_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2518_, 0, v_a_2512_);
v___x_2517_ = v_reuseFailAlloc_2518_;
goto v_reusejp_2516_;
}
v_reusejp_2516_:
{
return v___x_2517_;
}
}
}
v___jp_2501_:
{
size_t v___x_2503_; size_t v___x_2504_; 
v___x_2503_ = ((size_t)1ULL);
v___x_2504_ = lean_usize_add(v_i_2490_, v___x_2503_);
v_i_2490_ = v___x_2504_;
v_b_2492_ = v_a_2502_;
goto _start;
}
}
else
{
lean_object* v___x_2520_; 
lean_dec_ref(v_f_2488_);
v___x_2520_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2520_, 0, v_b_2492_);
return v___x_2520_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByJmp_spec__0___boxed(lean_object* v_pu_2521_, lean_object* v_f_2522_, lean_object* v_as_2523_, lean_object* v_i_2524_, lean_object* v_stop_2525_, lean_object* v_b_2526_, lean_object* v___y_2527_, lean_object* v___y_2528_, lean_object* v___y_2529_, lean_object* v___y_2530_, lean_object* v___y_2531_){
_start:
{
uint8_t v_pu_boxed_2532_; size_t v_i_boxed_2533_; size_t v_stop_boxed_2534_; lean_object* v_res_2535_; 
v_pu_boxed_2532_ = lean_unbox(v_pu_2521_);
v_i_boxed_2533_ = lean_unbox_usize(v_i_2524_);
lean_dec(v_i_2524_);
v_stop_boxed_2534_ = lean_unbox_usize(v_stop_2525_);
lean_dec(v_stop_2525_);
v_res_2535_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByJmp_spec__0(v_pu_boxed_2532_, v_f_2522_, v_as_2523_, v_i_boxed_2533_, v_stop_boxed_2534_, v_b_2526_, v___y_2527_, v___y_2528_, v___y_2529_, v___y_2530_);
lean_dec(v___y_2530_);
lean_dec_ref(v___y_2529_);
lean_dec(v___y_2528_);
lean_dec_ref(v___y_2527_);
lean_dec_ref(v_as_2523_);
return v_res_2535_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByJmp(uint8_t v_pu_2536_, lean_object* v_f_2537_, lean_object* v_a_2538_, lean_object* v_a_2539_, lean_object* v_a_2540_, lean_object* v_a_2541_, lean_object* v_a_2542_){
_start:
{
lean_object* v___x_2544_; lean_object* v___x_2545_; lean_object* v___x_2546_; uint8_t v___x_2547_; 
v___x_2544_ = lean_unsigned_to_nat(0u);
v___x_2545_ = lean_array_get_size(v_a_2538_);
v___x_2546_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_filterByLet___closed__0));
v___x_2547_ = lean_nat_dec_lt(v___x_2544_, v___x_2545_);
if (v___x_2547_ == 0)
{
lean_object* v___x_2548_; 
lean_dec_ref(v_f_2537_);
v___x_2548_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2548_, 0, v___x_2546_);
return v___x_2548_;
}
else
{
size_t v___x_2549_; size_t v___x_2550_; lean_object* v___x_2551_; 
v___x_2549_ = ((size_t)0ULL);
v___x_2550_ = lean_usize_of_nat(v___x_2545_);
v___x_2551_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByJmp_spec__0(v_pu_2536_, v_f_2537_, v_a_2538_, v___x_2549_, v___x_2550_, v___x_2546_, v_a_2539_, v_a_2540_, v_a_2541_, v_a_2542_);
return v___x_2551_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByJmp___boxed(lean_object* v_pu_2552_, lean_object* v_f_2553_, lean_object* v_a_2554_, lean_object* v_a_2555_, lean_object* v_a_2556_, lean_object* v_a_2557_, lean_object* v_a_2558_, lean_object* v_a_2559_){
_start:
{
uint8_t v_pu_boxed_2560_; lean_object* v_res_2561_; 
v_pu_boxed_2560_ = lean_unbox(v_pu_2552_);
v_res_2561_ = l_Lean_Compiler_LCNF_Probe_filterByJmp(v_pu_boxed_2560_, v_f_2553_, v_a_2554_, v_a_2555_, v_a_2556_, v_a_2557_, v_a_2558_);
lean_dec(v_a_2558_);
lean_dec_ref(v_a_2557_);
lean_dec(v_a_2556_);
lean_dec_ref(v_a_2555_);
lean_dec_ref(v_a_2554_);
return v_res_2561_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByReturn_go(uint8_t v_pu_2562_, lean_object* v_f_2563_, lean_object* v_a_2564_, lean_object* v_a_2565_, lean_object* v_a_2566_, lean_object* v_a_2567_, lean_object* v_a_2568_){
_start:
{
switch(lean_obj_tag(v_a_2564_))
{
case 0:
{
lean_object* v_k_2570_; 
v_k_2570_ = lean_ctor_get(v_a_2564_, 1);
lean_inc_ref(v_k_2570_);
lean_dec_ref_known(v_a_2564_, 2);
v_a_2564_ = v_k_2570_;
goto _start;
}
case 1:
{
lean_object* v_decl_2572_; lean_object* v_k_2573_; lean_object* v_value_2574_; lean_object* v___x_2575_; 
v_decl_2572_ = lean_ctor_get(v_a_2564_, 0);
lean_inc_ref(v_decl_2572_);
v_k_2573_ = lean_ctor_get(v_a_2564_, 1);
lean_inc_ref(v_k_2573_);
lean_dec_ref_known(v_a_2564_, 2);
v_value_2574_ = lean_ctor_get(v_decl_2572_, 4);
lean_inc_ref(v_value_2574_);
lean_dec_ref(v_decl_2572_);
lean_inc_ref(v_f_2563_);
v___x_2575_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByReturn_go(v_pu_2562_, v_f_2563_, v_value_2574_, v_a_2565_, v_a_2566_, v_a_2567_, v_a_2568_);
if (lean_obj_tag(v___x_2575_) == 0)
{
lean_object* v_a_2576_; uint8_t v___x_2577_; 
v_a_2576_ = lean_ctor_get(v___x_2575_, 0);
v___x_2577_ = lean_unbox(v_a_2576_);
if (v___x_2577_ == 0)
{
lean_dec_ref_known(v___x_2575_, 1);
v_a_2564_ = v_k_2573_;
goto _start;
}
else
{
lean_dec_ref(v_k_2573_);
lean_dec_ref(v_f_2563_);
return v___x_2575_;
}
}
else
{
lean_dec_ref(v_k_2573_);
lean_dec_ref(v_f_2563_);
return v___x_2575_;
}
}
case 2:
{
lean_object* v_decl_2579_; lean_object* v_k_2580_; lean_object* v_value_2581_; lean_object* v___x_2582_; 
v_decl_2579_ = lean_ctor_get(v_a_2564_, 0);
lean_inc_ref(v_decl_2579_);
v_k_2580_ = lean_ctor_get(v_a_2564_, 1);
lean_inc_ref(v_k_2580_);
lean_dec_ref_known(v_a_2564_, 2);
v_value_2581_ = lean_ctor_get(v_decl_2579_, 4);
lean_inc_ref(v_value_2581_);
lean_dec_ref(v_decl_2579_);
lean_inc_ref(v_f_2563_);
v___x_2582_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByReturn_go(v_pu_2562_, v_f_2563_, v_value_2581_, v_a_2565_, v_a_2566_, v_a_2567_, v_a_2568_);
if (lean_obj_tag(v___x_2582_) == 0)
{
lean_object* v_a_2583_; uint8_t v___x_2584_; 
v_a_2583_ = lean_ctor_get(v___x_2582_, 0);
v___x_2584_ = lean_unbox(v_a_2583_);
if (v___x_2584_ == 0)
{
lean_dec_ref_known(v___x_2582_, 1);
v_a_2564_ = v_k_2580_;
goto _start;
}
else
{
lean_dec_ref(v_k_2580_);
lean_dec_ref(v_f_2563_);
return v___x_2582_;
}
}
else
{
lean_dec_ref(v_k_2580_);
lean_dec_ref(v_f_2563_);
return v___x_2582_;
}
}
case 4:
{
lean_object* v_cases_2586_; lean_object* v___x_2588_; uint8_t v_isShared_2589_; uint8_t v_isSharedCheck_2608_; 
v_cases_2586_ = lean_ctor_get(v_a_2564_, 0);
v_isSharedCheck_2608_ = !lean_is_exclusive(v_a_2564_);
if (v_isSharedCheck_2608_ == 0)
{
v___x_2588_ = v_a_2564_;
v_isShared_2589_ = v_isSharedCheck_2608_;
goto v_resetjp_2587_;
}
else
{
lean_inc(v_cases_2586_);
lean_dec(v_a_2564_);
v___x_2588_ = lean_box(0);
v_isShared_2589_ = v_isSharedCheck_2608_;
goto v_resetjp_2587_;
}
v_resetjp_2587_:
{
lean_object* v_alts_2590_; lean_object* v___x_2591_; lean_object* v___x_2592_; uint8_t v___x_2593_; 
v_alts_2590_ = lean_ctor_get(v_cases_2586_, 3);
lean_inc_ref(v_alts_2590_);
lean_dec_ref(v_cases_2586_);
v___x_2591_ = lean_unsigned_to_nat(0u);
v___x_2592_ = lean_array_get_size(v_alts_2590_);
v___x_2593_ = lean_nat_dec_lt(v___x_2591_, v___x_2592_);
if (v___x_2593_ == 0)
{
if (v___x_2593_ == 0)
{
lean_object* v___x_2594_; lean_object* v___x_2596_; 
lean_dec_ref(v_alts_2590_);
lean_dec_ref(v_f_2563_);
v___x_2594_ = lean_box(v___x_2593_);
if (v_isShared_2589_ == 0)
{
lean_ctor_set_tag(v___x_2588_, 0);
lean_ctor_set(v___x_2588_, 0, v___x_2594_);
v___x_2596_ = v___x_2588_;
goto v_reusejp_2595_;
}
else
{
lean_object* v_reuseFailAlloc_2597_; 
v_reuseFailAlloc_2597_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2597_, 0, v___x_2594_);
v___x_2596_ = v_reuseFailAlloc_2597_;
goto v_reusejp_2595_;
}
v_reusejp_2595_:
{
return v___x_2596_;
}
}
else
{
if (v___x_2593_ == 0)
{
lean_object* v___x_2598_; lean_object* v___x_2600_; 
lean_dec_ref(v_alts_2590_);
lean_dec_ref(v_f_2563_);
v___x_2598_ = lean_box(v___x_2593_);
if (v_isShared_2589_ == 0)
{
lean_ctor_set_tag(v___x_2588_, 0);
lean_ctor_set(v___x_2588_, 0, v___x_2598_);
v___x_2600_ = v___x_2588_;
goto v_reusejp_2599_;
}
else
{
lean_object* v_reuseFailAlloc_2601_; 
v_reuseFailAlloc_2601_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2601_, 0, v___x_2598_);
v___x_2600_ = v_reuseFailAlloc_2601_;
goto v_reusejp_2599_;
}
v_reusejp_2599_:
{
return v___x_2600_;
}
}
else
{
size_t v___x_2602_; size_t v___x_2603_; lean_object* v___x_2604_; 
lean_del_object(v___x_2588_);
v___x_2602_ = ((size_t)0ULL);
v___x_2603_ = lean_usize_of_nat(v___x_2592_);
v___x_2604_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByReturn_go_spec__0(v_pu_2562_, v_f_2563_, v_alts_2590_, v___x_2602_, v___x_2603_, v_a_2565_, v_a_2566_, v_a_2567_, v_a_2568_);
lean_dec_ref(v_alts_2590_);
return v___x_2604_;
}
}
}
else
{
size_t v___x_2605_; size_t v___x_2606_; lean_object* v___x_2607_; 
lean_del_object(v___x_2588_);
v___x_2605_ = ((size_t)0ULL);
v___x_2606_ = lean_usize_of_nat(v___x_2592_);
v___x_2607_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByReturn_go_spec__0(v_pu_2562_, v_f_2563_, v_alts_2590_, v___x_2605_, v___x_2606_, v_a_2565_, v_a_2566_, v_a_2567_, v_a_2568_);
lean_dec_ref(v_alts_2590_);
return v___x_2607_;
}
}
}
case 5:
{
lean_object* v_fvarId_2609_; lean_object* v___x_2610_; 
v_fvarId_2609_ = lean_ctor_get(v_a_2564_, 0);
lean_inc(v_fvarId_2609_);
lean_dec_ref_known(v_a_2564_, 1);
lean_inc(v_a_2568_);
lean_inc_ref(v_a_2567_);
lean_inc(v_a_2566_);
lean_inc_ref(v_a_2565_);
v___x_2610_ = lean_apply_6(v_f_2563_, v_fvarId_2609_, v_a_2565_, v_a_2566_, v_a_2567_, v_a_2568_, lean_box(0));
return v___x_2610_;
}
case 7:
{
lean_object* v_k_2611_; 
v_k_2611_ = lean_ctor_get(v_a_2564_, 3);
lean_inc_ref(v_k_2611_);
lean_dec_ref_known(v_a_2564_, 4);
v_a_2564_ = v_k_2611_;
goto _start;
}
case 8:
{
lean_object* v_k_2613_; 
v_k_2613_ = lean_ctor_get(v_a_2564_, 3);
lean_inc_ref(v_k_2613_);
lean_dec_ref_known(v_a_2564_, 4);
v_a_2564_ = v_k_2613_;
goto _start;
}
case 9:
{
lean_object* v_k_2615_; 
v_k_2615_ = lean_ctor_get(v_a_2564_, 5);
lean_inc_ref(v_k_2615_);
lean_dec_ref_known(v_a_2564_, 6);
v_a_2564_ = v_k_2615_;
goto _start;
}
case 10:
{
lean_object* v_k_2617_; 
v_k_2617_ = lean_ctor_get(v_a_2564_, 2);
lean_inc_ref(v_k_2617_);
lean_dec_ref_known(v_a_2564_, 3);
v_a_2564_ = v_k_2617_;
goto _start;
}
case 11:
{
lean_object* v_k_2619_; 
v_k_2619_ = lean_ctor_get(v_a_2564_, 2);
lean_inc_ref(v_k_2619_);
lean_dec_ref_known(v_a_2564_, 3);
v_a_2564_ = v_k_2619_;
goto _start;
}
case 12:
{
lean_object* v_k_2621_; 
v_k_2621_ = lean_ctor_get(v_a_2564_, 3);
lean_inc_ref(v_k_2621_);
lean_dec_ref_known(v_a_2564_, 4);
v_a_2564_ = v_k_2621_;
goto _start;
}
case 13:
{
lean_object* v_k_2623_; 
v_k_2623_ = lean_ctor_get(v_a_2564_, 1);
lean_inc_ref(v_k_2623_);
lean_dec_ref_known(v_a_2564_, 2);
v_a_2564_ = v_k_2623_;
goto _start;
}
default: 
{
uint8_t v___x_2625_; lean_object* v___x_2626_; lean_object* v___x_2627_; 
lean_dec_ref(v_a_2564_);
lean_dec_ref(v_f_2563_);
v___x_2625_ = 0;
v___x_2626_ = lean_box(v___x_2625_);
v___x_2627_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2627_, 0, v___x_2626_);
return v___x_2627_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByReturn_go_spec__0(uint8_t v_pu_2628_, lean_object* v_f_2629_, lean_object* v_as_2630_, size_t v_i_2631_, size_t v_stop_2632_, lean_object* v___y_2633_, lean_object* v___y_2634_, lean_object* v___y_2635_, lean_object* v___y_2636_){
_start:
{
uint8_t v___x_2638_; 
v___x_2638_ = lean_usize_dec_eq(v_i_2631_, v_stop_2632_);
if (v___x_2638_ == 0)
{
uint8_t v___x_2639_; lean_object* v___y_2641_; lean_object* v___x_2656_; 
v___x_2639_ = 1;
v___x_2656_ = lean_array_uget_borrowed(v_as_2630_, v_i_2631_);
switch(lean_obj_tag(v___x_2656_))
{
case 0:
{
lean_object* v_code_2657_; 
v_code_2657_ = lean_ctor_get(v___x_2656_, 2);
lean_inc_ref(v_code_2657_);
v___y_2641_ = v_code_2657_;
goto v___jp_2640_;
}
case 1:
{
lean_object* v_code_2658_; 
v_code_2658_ = lean_ctor_get(v___x_2656_, 1);
lean_inc_ref(v_code_2658_);
v___y_2641_ = v_code_2658_;
goto v___jp_2640_;
}
default: 
{
lean_object* v_code_2659_; 
v_code_2659_ = lean_ctor_get(v___x_2656_, 0);
lean_inc_ref(v_code_2659_);
v___y_2641_ = v_code_2659_;
goto v___jp_2640_;
}
}
v___jp_2640_:
{
lean_object* v___x_2642_; 
lean_inc_ref(v_f_2629_);
v___x_2642_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByReturn_go(v_pu_2628_, v_f_2629_, v___y_2641_, v___y_2633_, v___y_2634_, v___y_2635_, v___y_2636_);
if (lean_obj_tag(v___x_2642_) == 0)
{
lean_object* v_a_2643_; lean_object* v___x_2645_; uint8_t v_isShared_2646_; uint8_t v_isSharedCheck_2655_; 
v_a_2643_ = lean_ctor_get(v___x_2642_, 0);
v_isSharedCheck_2655_ = !lean_is_exclusive(v___x_2642_);
if (v_isSharedCheck_2655_ == 0)
{
v___x_2645_ = v___x_2642_;
v_isShared_2646_ = v_isSharedCheck_2655_;
goto v_resetjp_2644_;
}
else
{
lean_inc(v_a_2643_);
lean_dec(v___x_2642_);
v___x_2645_ = lean_box(0);
v_isShared_2646_ = v_isSharedCheck_2655_;
goto v_resetjp_2644_;
}
v_resetjp_2644_:
{
uint8_t v___x_2647_; 
v___x_2647_ = lean_unbox(v_a_2643_);
lean_dec(v_a_2643_);
if (v___x_2647_ == 0)
{
size_t v___x_2648_; size_t v___x_2649_; 
lean_del_object(v___x_2645_);
v___x_2648_ = ((size_t)1ULL);
v___x_2649_ = lean_usize_add(v_i_2631_, v___x_2648_);
v_i_2631_ = v___x_2649_;
goto _start;
}
else
{
lean_object* v___x_2651_; lean_object* v___x_2653_; 
lean_dec_ref(v_f_2629_);
v___x_2651_ = lean_box(v___x_2639_);
if (v_isShared_2646_ == 0)
{
lean_ctor_set(v___x_2645_, 0, v___x_2651_);
v___x_2653_ = v___x_2645_;
goto v_reusejp_2652_;
}
else
{
lean_object* v_reuseFailAlloc_2654_; 
v_reuseFailAlloc_2654_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2654_, 0, v___x_2651_);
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
else
{
lean_dec_ref(v_f_2629_);
return v___x_2642_;
}
}
}
else
{
uint8_t v___x_2660_; lean_object* v___x_2661_; lean_object* v___x_2662_; 
lean_dec_ref(v_f_2629_);
v___x_2660_ = 0;
v___x_2661_ = lean_box(v___x_2660_);
v___x_2662_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2662_, 0, v___x_2661_);
return v___x_2662_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByReturn_go_spec__0___boxed(lean_object* v_pu_2663_, lean_object* v_f_2664_, lean_object* v_as_2665_, lean_object* v_i_2666_, lean_object* v_stop_2667_, lean_object* v___y_2668_, lean_object* v___y_2669_, lean_object* v___y_2670_, lean_object* v___y_2671_, lean_object* v___y_2672_){
_start:
{
uint8_t v_pu_boxed_2673_; size_t v_i_boxed_2674_; size_t v_stop_boxed_2675_; lean_object* v_res_2676_; 
v_pu_boxed_2673_ = lean_unbox(v_pu_2663_);
v_i_boxed_2674_ = lean_unbox_usize(v_i_2666_);
lean_dec(v_i_2666_);
v_stop_boxed_2675_ = lean_unbox_usize(v_stop_2667_);
lean_dec(v_stop_2667_);
v_res_2676_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByReturn_go_spec__0(v_pu_boxed_2673_, v_f_2664_, v_as_2665_, v_i_boxed_2674_, v_stop_boxed_2675_, v___y_2668_, v___y_2669_, v___y_2670_, v___y_2671_);
lean_dec(v___y_2671_);
lean_dec_ref(v___y_2670_);
lean_dec(v___y_2669_);
lean_dec_ref(v___y_2668_);
lean_dec_ref(v_as_2665_);
return v_res_2676_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByReturn_go___boxed(lean_object* v_pu_2677_, lean_object* v_f_2678_, lean_object* v_a_2679_, lean_object* v_a_2680_, lean_object* v_a_2681_, lean_object* v_a_2682_, lean_object* v_a_2683_, lean_object* v_a_2684_){
_start:
{
uint8_t v_pu_boxed_2685_; lean_object* v_res_2686_; 
v_pu_boxed_2685_ = lean_unbox(v_pu_2677_);
v_res_2686_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByReturn_go(v_pu_boxed_2685_, v_f_2678_, v_a_2679_, v_a_2680_, v_a_2681_, v_a_2682_, v_a_2683_);
lean_dec(v_a_2683_);
lean_dec_ref(v_a_2682_);
lean_dec(v_a_2681_);
lean_dec_ref(v_a_2680_);
return v_res_2686_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByReturn_spec__0(uint8_t v_pu_2687_, lean_object* v_f_2688_, lean_object* v_as_2689_, size_t v_i_2690_, size_t v_stop_2691_, lean_object* v_b_2692_, lean_object* v___y_2693_, lean_object* v___y_2694_, lean_object* v___y_2695_, lean_object* v___y_2696_){
_start:
{
uint8_t v___x_2698_; 
v___x_2698_ = lean_usize_dec_eq(v_i_2690_, v_stop_2691_);
if (v___x_2698_ == 0)
{
lean_object* v___x_2699_; lean_object* v_value_2700_; lean_object* v_a_2702_; lean_object* v___x_2706_; lean_object* v___x_2707_; lean_object* v___x_2708_; 
v___x_2699_ = lean_array_uget_borrowed(v_as_2689_, v_i_2690_);
v_value_2700_ = lean_ctor_get(v___x_2699_, 1);
v___x_2706_ = lean_box(v_pu_2687_);
lean_inc_ref(v_f_2688_);
v___x_2707_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByReturn_go___boxed), 8, 2);
lean_closure_set(v___x_2707_, 0, v___x_2706_);
lean_closure_set(v___x_2707_, 1, v_f_2688_);
lean_inc_ref(v_value_2700_);
v___x_2708_ = l_Lean_Compiler_LCNF_DeclValue_isCodeAndM___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__0___redArg(v_value_2700_, v___x_2707_, v___y_2693_, v___y_2694_, v___y_2695_, v___y_2696_);
if (lean_obj_tag(v___x_2708_) == 0)
{
lean_object* v_a_2709_; uint8_t v___x_2710_; 
v_a_2709_ = lean_ctor_get(v___x_2708_, 0);
lean_inc(v_a_2709_);
lean_dec_ref_known(v___x_2708_, 1);
v___x_2710_ = lean_unbox(v_a_2709_);
lean_dec(v_a_2709_);
if (v___x_2710_ == 0)
{
v_a_2702_ = v_b_2692_;
goto v___jp_2701_;
}
else
{
lean_object* v___x_2711_; 
lean_inc(v___x_2699_);
v___x_2711_ = lean_array_push(v_b_2692_, v___x_2699_);
v_a_2702_ = v___x_2711_;
goto v___jp_2701_;
}
}
else
{
lean_object* v_a_2712_; lean_object* v___x_2714_; uint8_t v_isShared_2715_; uint8_t v_isSharedCheck_2719_; 
lean_dec_ref(v_b_2692_);
lean_dec_ref(v_f_2688_);
v_a_2712_ = lean_ctor_get(v___x_2708_, 0);
v_isSharedCheck_2719_ = !lean_is_exclusive(v___x_2708_);
if (v_isSharedCheck_2719_ == 0)
{
v___x_2714_ = v___x_2708_;
v_isShared_2715_ = v_isSharedCheck_2719_;
goto v_resetjp_2713_;
}
else
{
lean_inc(v_a_2712_);
lean_dec(v___x_2708_);
v___x_2714_ = lean_box(0);
v_isShared_2715_ = v_isSharedCheck_2719_;
goto v_resetjp_2713_;
}
v_resetjp_2713_:
{
lean_object* v___x_2717_; 
if (v_isShared_2715_ == 0)
{
v___x_2717_ = v___x_2714_;
goto v_reusejp_2716_;
}
else
{
lean_object* v_reuseFailAlloc_2718_; 
v_reuseFailAlloc_2718_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2718_, 0, v_a_2712_);
v___x_2717_ = v_reuseFailAlloc_2718_;
goto v_reusejp_2716_;
}
v_reusejp_2716_:
{
return v___x_2717_;
}
}
}
v___jp_2701_:
{
size_t v___x_2703_; size_t v___x_2704_; 
v___x_2703_ = ((size_t)1ULL);
v___x_2704_ = lean_usize_add(v_i_2690_, v___x_2703_);
v_i_2690_ = v___x_2704_;
v_b_2692_ = v_a_2702_;
goto _start;
}
}
else
{
lean_object* v___x_2720_; 
lean_dec_ref(v_f_2688_);
v___x_2720_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2720_, 0, v_b_2692_);
return v___x_2720_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByReturn_spec__0___boxed(lean_object* v_pu_2721_, lean_object* v_f_2722_, lean_object* v_as_2723_, lean_object* v_i_2724_, lean_object* v_stop_2725_, lean_object* v_b_2726_, lean_object* v___y_2727_, lean_object* v___y_2728_, lean_object* v___y_2729_, lean_object* v___y_2730_, lean_object* v___y_2731_){
_start:
{
uint8_t v_pu_boxed_2732_; size_t v_i_boxed_2733_; size_t v_stop_boxed_2734_; lean_object* v_res_2735_; 
v_pu_boxed_2732_ = lean_unbox(v_pu_2721_);
v_i_boxed_2733_ = lean_unbox_usize(v_i_2724_);
lean_dec(v_i_2724_);
v_stop_boxed_2734_ = lean_unbox_usize(v_stop_2725_);
lean_dec(v_stop_2725_);
v_res_2735_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByReturn_spec__0(v_pu_boxed_2732_, v_f_2722_, v_as_2723_, v_i_boxed_2733_, v_stop_boxed_2734_, v_b_2726_, v___y_2727_, v___y_2728_, v___y_2729_, v___y_2730_);
lean_dec(v___y_2730_);
lean_dec_ref(v___y_2729_);
lean_dec(v___y_2728_);
lean_dec_ref(v___y_2727_);
lean_dec_ref(v_as_2723_);
return v_res_2735_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByReturn(uint8_t v_pu_2736_, lean_object* v_f_2737_, lean_object* v_a_2738_, lean_object* v_a_2739_, lean_object* v_a_2740_, lean_object* v_a_2741_, lean_object* v_a_2742_){
_start:
{
lean_object* v___x_2744_; lean_object* v___x_2745_; lean_object* v___x_2746_; uint8_t v___x_2747_; 
v___x_2744_ = lean_unsigned_to_nat(0u);
v___x_2745_ = lean_array_get_size(v_a_2738_);
v___x_2746_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_filterByLet___closed__0));
v___x_2747_ = lean_nat_dec_lt(v___x_2744_, v___x_2745_);
if (v___x_2747_ == 0)
{
lean_object* v___x_2748_; 
lean_dec_ref(v_f_2737_);
v___x_2748_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2748_, 0, v___x_2746_);
return v___x_2748_;
}
else
{
size_t v___x_2749_; size_t v___x_2750_; lean_object* v___x_2751_; 
v___x_2749_ = ((size_t)0ULL);
v___x_2750_ = lean_usize_of_nat(v___x_2745_);
v___x_2751_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByReturn_spec__0(v_pu_2736_, v_f_2737_, v_a_2738_, v___x_2749_, v___x_2750_, v___x_2746_, v_a_2739_, v_a_2740_, v_a_2741_, v_a_2742_);
return v___x_2751_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByReturn___boxed(lean_object* v_pu_2752_, lean_object* v_f_2753_, lean_object* v_a_2754_, lean_object* v_a_2755_, lean_object* v_a_2756_, lean_object* v_a_2757_, lean_object* v_a_2758_, lean_object* v_a_2759_){
_start:
{
uint8_t v_pu_boxed_2760_; lean_object* v_res_2761_; 
v_pu_boxed_2760_ = lean_unbox(v_pu_2752_);
v_res_2761_ = l_Lean_Compiler_LCNF_Probe_filterByReturn(v_pu_boxed_2760_, v_f_2753_, v_a_2754_, v_a_2755_, v_a_2756_, v_a_2757_, v_a_2758_);
lean_dec(v_a_2758_);
lean_dec_ref(v_a_2757_);
lean_dec(v_a_2756_);
lean_dec_ref(v_a_2755_);
lean_dec_ref(v_a_2754_);
return v_res_2761_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByUnreach_go(uint8_t v_pu_2762_, lean_object* v_f_2763_, lean_object* v_a_2764_, lean_object* v_a_2765_, lean_object* v_a_2766_, lean_object* v_a_2767_, lean_object* v_a_2768_){
_start:
{
switch(lean_obj_tag(v_a_2764_))
{
case 0:
{
lean_object* v_k_2770_; 
v_k_2770_ = lean_ctor_get(v_a_2764_, 1);
lean_inc_ref(v_k_2770_);
lean_dec_ref_known(v_a_2764_, 2);
v_a_2764_ = v_k_2770_;
goto _start;
}
case 1:
{
lean_object* v_decl_2772_; lean_object* v_k_2773_; lean_object* v_value_2774_; lean_object* v___x_2775_; 
v_decl_2772_ = lean_ctor_get(v_a_2764_, 0);
lean_inc_ref(v_decl_2772_);
v_k_2773_ = lean_ctor_get(v_a_2764_, 1);
lean_inc_ref(v_k_2773_);
lean_dec_ref_known(v_a_2764_, 2);
v_value_2774_ = lean_ctor_get(v_decl_2772_, 4);
lean_inc_ref(v_value_2774_);
lean_dec_ref(v_decl_2772_);
lean_inc_ref(v_f_2763_);
v___x_2775_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByUnreach_go(v_pu_2762_, v_f_2763_, v_value_2774_, v_a_2765_, v_a_2766_, v_a_2767_, v_a_2768_);
if (lean_obj_tag(v___x_2775_) == 0)
{
lean_object* v_a_2776_; uint8_t v___x_2777_; 
v_a_2776_ = lean_ctor_get(v___x_2775_, 0);
v___x_2777_ = lean_unbox(v_a_2776_);
if (v___x_2777_ == 0)
{
lean_dec_ref_known(v___x_2775_, 1);
v_a_2764_ = v_k_2773_;
goto _start;
}
else
{
lean_dec_ref(v_k_2773_);
lean_dec_ref(v_f_2763_);
return v___x_2775_;
}
}
else
{
lean_dec_ref(v_k_2773_);
lean_dec_ref(v_f_2763_);
return v___x_2775_;
}
}
case 2:
{
lean_object* v_decl_2779_; lean_object* v_k_2780_; lean_object* v_value_2781_; lean_object* v___x_2782_; 
v_decl_2779_ = lean_ctor_get(v_a_2764_, 0);
lean_inc_ref(v_decl_2779_);
v_k_2780_ = lean_ctor_get(v_a_2764_, 1);
lean_inc_ref(v_k_2780_);
lean_dec_ref_known(v_a_2764_, 2);
v_value_2781_ = lean_ctor_get(v_decl_2779_, 4);
lean_inc_ref(v_value_2781_);
lean_dec_ref(v_decl_2779_);
lean_inc_ref(v_f_2763_);
v___x_2782_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByUnreach_go(v_pu_2762_, v_f_2763_, v_value_2781_, v_a_2765_, v_a_2766_, v_a_2767_, v_a_2768_);
if (lean_obj_tag(v___x_2782_) == 0)
{
lean_object* v_a_2783_; uint8_t v___x_2784_; 
v_a_2783_ = lean_ctor_get(v___x_2782_, 0);
v___x_2784_ = lean_unbox(v_a_2783_);
if (v___x_2784_ == 0)
{
lean_dec_ref_known(v___x_2782_, 1);
v_a_2764_ = v_k_2780_;
goto _start;
}
else
{
lean_dec_ref(v_k_2780_);
lean_dec_ref(v_f_2763_);
return v___x_2782_;
}
}
else
{
lean_dec_ref(v_k_2780_);
lean_dec_ref(v_f_2763_);
return v___x_2782_;
}
}
case 4:
{
lean_object* v_cases_2786_; lean_object* v___x_2788_; uint8_t v_isShared_2789_; uint8_t v_isSharedCheck_2808_; 
v_cases_2786_ = lean_ctor_get(v_a_2764_, 0);
v_isSharedCheck_2808_ = !lean_is_exclusive(v_a_2764_);
if (v_isSharedCheck_2808_ == 0)
{
v___x_2788_ = v_a_2764_;
v_isShared_2789_ = v_isSharedCheck_2808_;
goto v_resetjp_2787_;
}
else
{
lean_inc(v_cases_2786_);
lean_dec(v_a_2764_);
v___x_2788_ = lean_box(0);
v_isShared_2789_ = v_isSharedCheck_2808_;
goto v_resetjp_2787_;
}
v_resetjp_2787_:
{
lean_object* v_alts_2790_; lean_object* v___x_2791_; lean_object* v___x_2792_; uint8_t v___x_2793_; 
v_alts_2790_ = lean_ctor_get(v_cases_2786_, 3);
lean_inc_ref(v_alts_2790_);
lean_dec_ref(v_cases_2786_);
v___x_2791_ = lean_unsigned_to_nat(0u);
v___x_2792_ = lean_array_get_size(v_alts_2790_);
v___x_2793_ = lean_nat_dec_lt(v___x_2791_, v___x_2792_);
if (v___x_2793_ == 0)
{
if (v___x_2793_ == 0)
{
lean_object* v___x_2794_; lean_object* v___x_2796_; 
lean_dec_ref(v_alts_2790_);
lean_dec_ref(v_f_2763_);
v___x_2794_ = lean_box(v___x_2793_);
if (v_isShared_2789_ == 0)
{
lean_ctor_set_tag(v___x_2788_, 0);
lean_ctor_set(v___x_2788_, 0, v___x_2794_);
v___x_2796_ = v___x_2788_;
goto v_reusejp_2795_;
}
else
{
lean_object* v_reuseFailAlloc_2797_; 
v_reuseFailAlloc_2797_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2797_, 0, v___x_2794_);
v___x_2796_ = v_reuseFailAlloc_2797_;
goto v_reusejp_2795_;
}
v_reusejp_2795_:
{
return v___x_2796_;
}
}
else
{
if (v___x_2793_ == 0)
{
lean_object* v___x_2798_; lean_object* v___x_2800_; 
lean_dec_ref(v_alts_2790_);
lean_dec_ref(v_f_2763_);
v___x_2798_ = lean_box(v___x_2793_);
if (v_isShared_2789_ == 0)
{
lean_ctor_set_tag(v___x_2788_, 0);
lean_ctor_set(v___x_2788_, 0, v___x_2798_);
v___x_2800_ = v___x_2788_;
goto v_reusejp_2799_;
}
else
{
lean_object* v_reuseFailAlloc_2801_; 
v_reuseFailAlloc_2801_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2801_, 0, v___x_2798_);
v___x_2800_ = v_reuseFailAlloc_2801_;
goto v_reusejp_2799_;
}
v_reusejp_2799_:
{
return v___x_2800_;
}
}
else
{
size_t v___x_2802_; size_t v___x_2803_; lean_object* v___x_2804_; 
lean_del_object(v___x_2788_);
v___x_2802_ = ((size_t)0ULL);
v___x_2803_ = lean_usize_of_nat(v___x_2792_);
v___x_2804_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByUnreach_go_spec__0(v_pu_2762_, v_f_2763_, v_alts_2790_, v___x_2802_, v___x_2803_, v_a_2765_, v_a_2766_, v_a_2767_, v_a_2768_);
lean_dec_ref(v_alts_2790_);
return v___x_2804_;
}
}
}
else
{
size_t v___x_2805_; size_t v___x_2806_; lean_object* v___x_2807_; 
lean_del_object(v___x_2788_);
v___x_2805_ = ((size_t)0ULL);
v___x_2806_ = lean_usize_of_nat(v___x_2792_);
v___x_2807_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByUnreach_go_spec__0(v_pu_2762_, v_f_2763_, v_alts_2790_, v___x_2805_, v___x_2806_, v_a_2765_, v_a_2766_, v_a_2767_, v_a_2768_);
lean_dec_ref(v_alts_2790_);
return v___x_2807_;
}
}
}
case 6:
{
lean_object* v_type_2809_; lean_object* v___x_2810_; 
v_type_2809_ = lean_ctor_get(v_a_2764_, 0);
lean_inc_ref(v_type_2809_);
lean_dec_ref_known(v_a_2764_, 1);
lean_inc(v_a_2768_);
lean_inc_ref(v_a_2767_);
lean_inc(v_a_2766_);
lean_inc_ref(v_a_2765_);
v___x_2810_ = lean_apply_6(v_f_2763_, v_type_2809_, v_a_2765_, v_a_2766_, v_a_2767_, v_a_2768_, lean_box(0));
return v___x_2810_;
}
case 7:
{
lean_object* v_k_2811_; 
v_k_2811_ = lean_ctor_get(v_a_2764_, 3);
lean_inc_ref(v_k_2811_);
lean_dec_ref_known(v_a_2764_, 4);
v_a_2764_ = v_k_2811_;
goto _start;
}
case 8:
{
lean_object* v_k_2813_; 
v_k_2813_ = lean_ctor_get(v_a_2764_, 3);
lean_inc_ref(v_k_2813_);
lean_dec_ref_known(v_a_2764_, 4);
v_a_2764_ = v_k_2813_;
goto _start;
}
case 9:
{
lean_object* v_k_2815_; 
v_k_2815_ = lean_ctor_get(v_a_2764_, 5);
lean_inc_ref(v_k_2815_);
lean_dec_ref_known(v_a_2764_, 6);
v_a_2764_ = v_k_2815_;
goto _start;
}
case 10:
{
lean_object* v_k_2817_; 
v_k_2817_ = lean_ctor_get(v_a_2764_, 2);
lean_inc_ref(v_k_2817_);
lean_dec_ref_known(v_a_2764_, 3);
v_a_2764_ = v_k_2817_;
goto _start;
}
case 11:
{
lean_object* v_k_2819_; 
v_k_2819_ = lean_ctor_get(v_a_2764_, 2);
lean_inc_ref(v_k_2819_);
lean_dec_ref_known(v_a_2764_, 3);
v_a_2764_ = v_k_2819_;
goto _start;
}
case 12:
{
lean_object* v_k_2821_; 
v_k_2821_ = lean_ctor_get(v_a_2764_, 3);
lean_inc_ref(v_k_2821_);
lean_dec_ref_known(v_a_2764_, 4);
v_a_2764_ = v_k_2821_;
goto _start;
}
case 13:
{
lean_object* v_k_2823_; 
v_k_2823_ = lean_ctor_get(v_a_2764_, 1);
lean_inc_ref(v_k_2823_);
lean_dec_ref_known(v_a_2764_, 2);
v_a_2764_ = v_k_2823_;
goto _start;
}
default: 
{
uint8_t v___x_2825_; lean_object* v___x_2826_; lean_object* v___x_2827_; 
lean_dec_ref(v_a_2764_);
lean_dec_ref(v_f_2763_);
v___x_2825_ = 0;
v___x_2826_ = lean_box(v___x_2825_);
v___x_2827_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2827_, 0, v___x_2826_);
return v___x_2827_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByUnreach_go_spec__0(uint8_t v_pu_2828_, lean_object* v_f_2829_, lean_object* v_as_2830_, size_t v_i_2831_, size_t v_stop_2832_, lean_object* v___y_2833_, lean_object* v___y_2834_, lean_object* v___y_2835_, lean_object* v___y_2836_){
_start:
{
uint8_t v___x_2838_; 
v___x_2838_ = lean_usize_dec_eq(v_i_2831_, v_stop_2832_);
if (v___x_2838_ == 0)
{
uint8_t v___x_2839_; lean_object* v___y_2841_; lean_object* v___x_2856_; 
v___x_2839_ = 1;
v___x_2856_ = lean_array_uget_borrowed(v_as_2830_, v_i_2831_);
switch(lean_obj_tag(v___x_2856_))
{
case 0:
{
lean_object* v_code_2857_; 
v_code_2857_ = lean_ctor_get(v___x_2856_, 2);
lean_inc_ref(v_code_2857_);
v___y_2841_ = v_code_2857_;
goto v___jp_2840_;
}
case 1:
{
lean_object* v_code_2858_; 
v_code_2858_ = lean_ctor_get(v___x_2856_, 1);
lean_inc_ref(v_code_2858_);
v___y_2841_ = v_code_2858_;
goto v___jp_2840_;
}
default: 
{
lean_object* v_code_2859_; 
v_code_2859_ = lean_ctor_get(v___x_2856_, 0);
lean_inc_ref(v_code_2859_);
v___y_2841_ = v_code_2859_;
goto v___jp_2840_;
}
}
v___jp_2840_:
{
lean_object* v___x_2842_; 
lean_inc_ref(v_f_2829_);
v___x_2842_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByUnreach_go(v_pu_2828_, v_f_2829_, v___y_2841_, v___y_2833_, v___y_2834_, v___y_2835_, v___y_2836_);
if (lean_obj_tag(v___x_2842_) == 0)
{
lean_object* v_a_2843_; lean_object* v___x_2845_; uint8_t v_isShared_2846_; uint8_t v_isSharedCheck_2855_; 
v_a_2843_ = lean_ctor_get(v___x_2842_, 0);
v_isSharedCheck_2855_ = !lean_is_exclusive(v___x_2842_);
if (v_isSharedCheck_2855_ == 0)
{
v___x_2845_ = v___x_2842_;
v_isShared_2846_ = v_isSharedCheck_2855_;
goto v_resetjp_2844_;
}
else
{
lean_inc(v_a_2843_);
lean_dec(v___x_2842_);
v___x_2845_ = lean_box(0);
v_isShared_2846_ = v_isSharedCheck_2855_;
goto v_resetjp_2844_;
}
v_resetjp_2844_:
{
uint8_t v___x_2847_; 
v___x_2847_ = lean_unbox(v_a_2843_);
lean_dec(v_a_2843_);
if (v___x_2847_ == 0)
{
size_t v___x_2848_; size_t v___x_2849_; 
lean_del_object(v___x_2845_);
v___x_2848_ = ((size_t)1ULL);
v___x_2849_ = lean_usize_add(v_i_2831_, v___x_2848_);
v_i_2831_ = v___x_2849_;
goto _start;
}
else
{
lean_object* v___x_2851_; lean_object* v___x_2853_; 
lean_dec_ref(v_f_2829_);
v___x_2851_ = lean_box(v___x_2839_);
if (v_isShared_2846_ == 0)
{
lean_ctor_set(v___x_2845_, 0, v___x_2851_);
v___x_2853_ = v___x_2845_;
goto v_reusejp_2852_;
}
else
{
lean_object* v_reuseFailAlloc_2854_; 
v_reuseFailAlloc_2854_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2854_, 0, v___x_2851_);
v___x_2853_ = v_reuseFailAlloc_2854_;
goto v_reusejp_2852_;
}
v_reusejp_2852_:
{
return v___x_2853_;
}
}
}
}
else
{
lean_dec_ref(v_f_2829_);
return v___x_2842_;
}
}
}
else
{
uint8_t v___x_2860_; lean_object* v___x_2861_; lean_object* v___x_2862_; 
lean_dec_ref(v_f_2829_);
v___x_2860_ = 0;
v___x_2861_ = lean_box(v___x_2860_);
v___x_2862_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2862_, 0, v___x_2861_);
return v___x_2862_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByUnreach_go_spec__0___boxed(lean_object* v_pu_2863_, lean_object* v_f_2864_, lean_object* v_as_2865_, lean_object* v_i_2866_, lean_object* v_stop_2867_, lean_object* v___y_2868_, lean_object* v___y_2869_, lean_object* v___y_2870_, lean_object* v___y_2871_, lean_object* v___y_2872_){
_start:
{
uint8_t v_pu_boxed_2873_; size_t v_i_boxed_2874_; size_t v_stop_boxed_2875_; lean_object* v_res_2876_; 
v_pu_boxed_2873_ = lean_unbox(v_pu_2863_);
v_i_boxed_2874_ = lean_unbox_usize(v_i_2866_);
lean_dec(v_i_2866_);
v_stop_boxed_2875_ = lean_unbox_usize(v_stop_2867_);
lean_dec(v_stop_2867_);
v_res_2876_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByUnreach_go_spec__0(v_pu_boxed_2873_, v_f_2864_, v_as_2865_, v_i_boxed_2874_, v_stop_boxed_2875_, v___y_2868_, v___y_2869_, v___y_2870_, v___y_2871_);
lean_dec(v___y_2871_);
lean_dec_ref(v___y_2870_);
lean_dec(v___y_2869_);
lean_dec_ref(v___y_2868_);
lean_dec_ref(v_as_2865_);
return v_res_2876_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByUnreach_go___boxed(lean_object* v_pu_2877_, lean_object* v_f_2878_, lean_object* v_a_2879_, lean_object* v_a_2880_, lean_object* v_a_2881_, lean_object* v_a_2882_, lean_object* v_a_2883_, lean_object* v_a_2884_){
_start:
{
uint8_t v_pu_boxed_2885_; lean_object* v_res_2886_; 
v_pu_boxed_2885_ = lean_unbox(v_pu_2877_);
v_res_2886_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByUnreach_go(v_pu_boxed_2885_, v_f_2878_, v_a_2879_, v_a_2880_, v_a_2881_, v_a_2882_, v_a_2883_);
lean_dec(v_a_2883_);
lean_dec_ref(v_a_2882_);
lean_dec(v_a_2881_);
lean_dec_ref(v_a_2880_);
return v_res_2886_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByUnreach_spec__0(uint8_t v_pu_2887_, lean_object* v_f_2888_, lean_object* v_as_2889_, size_t v_i_2890_, size_t v_stop_2891_, lean_object* v_b_2892_, lean_object* v___y_2893_, lean_object* v___y_2894_, lean_object* v___y_2895_, lean_object* v___y_2896_){
_start:
{
uint8_t v___x_2898_; 
v___x_2898_ = lean_usize_dec_eq(v_i_2890_, v_stop_2891_);
if (v___x_2898_ == 0)
{
lean_object* v___x_2899_; lean_object* v_value_2900_; lean_object* v_a_2902_; lean_object* v___x_2906_; lean_object* v___x_2907_; lean_object* v___x_2908_; 
v___x_2899_ = lean_array_uget_borrowed(v_as_2889_, v_i_2890_);
v_value_2900_ = lean_ctor_get(v___x_2899_, 1);
v___x_2906_ = lean_box(v_pu_2887_);
lean_inc_ref(v_f_2888_);
v___x_2907_ = lean_alloc_closure((void*)(l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_filterByUnreach_go___boxed), 8, 2);
lean_closure_set(v___x_2907_, 0, v___x_2906_);
lean_closure_set(v___x_2907_, 1, v_f_2888_);
lean_inc_ref(v_value_2900_);
v___x_2908_ = l_Lean_Compiler_LCNF_DeclValue_isCodeAndM___at___00Lean_Compiler_LCNF_Probe_filterByLet_spec__0___redArg(v_value_2900_, v___x_2907_, v___y_2893_, v___y_2894_, v___y_2895_, v___y_2896_);
if (lean_obj_tag(v___x_2908_) == 0)
{
lean_object* v_a_2909_; uint8_t v___x_2910_; 
v_a_2909_ = lean_ctor_get(v___x_2908_, 0);
lean_inc(v_a_2909_);
lean_dec_ref_known(v___x_2908_, 1);
v___x_2910_ = lean_unbox(v_a_2909_);
lean_dec(v_a_2909_);
if (v___x_2910_ == 0)
{
v_a_2902_ = v_b_2892_;
goto v___jp_2901_;
}
else
{
lean_object* v___x_2911_; 
lean_inc(v___x_2899_);
v___x_2911_ = lean_array_push(v_b_2892_, v___x_2899_);
v_a_2902_ = v___x_2911_;
goto v___jp_2901_;
}
}
else
{
lean_object* v_a_2912_; lean_object* v___x_2914_; uint8_t v_isShared_2915_; uint8_t v_isSharedCheck_2919_; 
lean_dec_ref(v_b_2892_);
lean_dec_ref(v_f_2888_);
v_a_2912_ = lean_ctor_get(v___x_2908_, 0);
v_isSharedCheck_2919_ = !lean_is_exclusive(v___x_2908_);
if (v_isSharedCheck_2919_ == 0)
{
v___x_2914_ = v___x_2908_;
v_isShared_2915_ = v_isSharedCheck_2919_;
goto v_resetjp_2913_;
}
else
{
lean_inc(v_a_2912_);
lean_dec(v___x_2908_);
v___x_2914_ = lean_box(0);
v_isShared_2915_ = v_isSharedCheck_2919_;
goto v_resetjp_2913_;
}
v_resetjp_2913_:
{
lean_object* v___x_2917_; 
if (v_isShared_2915_ == 0)
{
v___x_2917_ = v___x_2914_;
goto v_reusejp_2916_;
}
else
{
lean_object* v_reuseFailAlloc_2918_; 
v_reuseFailAlloc_2918_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2918_, 0, v_a_2912_);
v___x_2917_ = v_reuseFailAlloc_2918_;
goto v_reusejp_2916_;
}
v_reusejp_2916_:
{
return v___x_2917_;
}
}
}
v___jp_2901_:
{
size_t v___x_2903_; size_t v___x_2904_; 
v___x_2903_ = ((size_t)1ULL);
v___x_2904_ = lean_usize_add(v_i_2890_, v___x_2903_);
v_i_2890_ = v___x_2904_;
v_b_2892_ = v_a_2902_;
goto _start;
}
}
else
{
lean_object* v___x_2920_; 
lean_dec_ref(v_f_2888_);
v___x_2920_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2920_, 0, v_b_2892_);
return v___x_2920_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByUnreach_spec__0___boxed(lean_object* v_pu_2921_, lean_object* v_f_2922_, lean_object* v_as_2923_, lean_object* v_i_2924_, lean_object* v_stop_2925_, lean_object* v_b_2926_, lean_object* v___y_2927_, lean_object* v___y_2928_, lean_object* v___y_2929_, lean_object* v___y_2930_, lean_object* v___y_2931_){
_start:
{
uint8_t v_pu_boxed_2932_; size_t v_i_boxed_2933_; size_t v_stop_boxed_2934_; lean_object* v_res_2935_; 
v_pu_boxed_2932_ = lean_unbox(v_pu_2921_);
v_i_boxed_2933_ = lean_unbox_usize(v_i_2924_);
lean_dec(v_i_2924_);
v_stop_boxed_2934_ = lean_unbox_usize(v_stop_2925_);
lean_dec(v_stop_2925_);
v_res_2935_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByUnreach_spec__0(v_pu_boxed_2932_, v_f_2922_, v_as_2923_, v_i_boxed_2933_, v_stop_boxed_2934_, v_b_2926_, v___y_2927_, v___y_2928_, v___y_2929_, v___y_2930_);
lean_dec(v___y_2930_);
lean_dec_ref(v___y_2929_);
lean_dec(v___y_2928_);
lean_dec_ref(v___y_2927_);
lean_dec_ref(v_as_2923_);
return v_res_2935_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByUnreach(uint8_t v_pu_2936_, lean_object* v_f_2937_, lean_object* v_a_2938_, lean_object* v_a_2939_, lean_object* v_a_2940_, lean_object* v_a_2941_, lean_object* v_a_2942_){
_start:
{
lean_object* v___x_2944_; lean_object* v___x_2945_; lean_object* v___x_2946_; uint8_t v___x_2947_; 
v___x_2944_ = lean_unsigned_to_nat(0u);
v___x_2945_ = lean_array_get_size(v_a_2938_);
v___x_2946_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_filterByLet___closed__0));
v___x_2947_ = lean_nat_dec_lt(v___x_2944_, v___x_2945_);
if (v___x_2947_ == 0)
{
lean_object* v___x_2948_; 
lean_dec_ref(v_f_2937_);
v___x_2948_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2948_, 0, v___x_2946_);
return v___x_2948_;
}
else
{
size_t v___x_2949_; size_t v___x_2950_; lean_object* v___x_2951_; 
v___x_2949_ = ((size_t)0ULL);
v___x_2950_ = lean_usize_of_nat(v___x_2945_);
v___x_2951_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Compiler_LCNF_Probe_filterByUnreach_spec__0(v_pu_2936_, v_f_2937_, v_a_2938_, v___x_2949_, v___x_2950_, v___x_2946_, v_a_2939_, v_a_2940_, v_a_2941_, v_a_2942_);
return v___x_2951_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_filterByUnreach___boxed(lean_object* v_pu_2952_, lean_object* v_f_2953_, lean_object* v_a_2954_, lean_object* v_a_2955_, lean_object* v_a_2956_, lean_object* v_a_2957_, lean_object* v_a_2958_, lean_object* v_a_2959_){
_start:
{
uint8_t v_pu_boxed_2960_; lean_object* v_res_2961_; 
v_pu_boxed_2960_ = lean_unbox(v_pu_2952_);
v_res_2961_ = l_Lean_Compiler_LCNF_Probe_filterByUnreach(v_pu_boxed_2960_, v_f_2953_, v_a_2954_, v_a_2955_, v_a_2956_, v_a_2957_, v_a_2958_);
lean_dec(v_a_2958_);
lean_dec_ref(v_a_2957_);
lean_dec(v_a_2956_);
lean_dec_ref(v_a_2955_);
lean_dec_ref(v_a_2954_);
return v_res_2961_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_declNames___redArg___lam__0(lean_object* v_decl_2962_, lean_object* v___y_2963_, lean_object* v___y_2964_, lean_object* v___y_2965_, lean_object* v___y_2966_){
_start:
{
lean_object* v_toSignature_2968_; lean_object* v_name_2969_; lean_object* v___x_2970_; 
v_toSignature_2968_ = lean_ctor_get(v_decl_2962_, 0);
v_name_2969_ = lean_ctor_get(v_toSignature_2968_, 0);
lean_inc(v_name_2969_);
v___x_2970_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2970_, 0, v_name_2969_);
return v___x_2970_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_declNames___redArg___lam__0___boxed(lean_object* v_decl_2971_, lean_object* v___y_2972_, lean_object* v___y_2973_, lean_object* v___y_2974_, lean_object* v___y_2975_, lean_object* v___y_2976_){
_start:
{
lean_object* v_res_2977_; 
v_res_2977_ = l_Lean_Compiler_LCNF_Probe_declNames___redArg___lam__0(v_decl_2971_, v___y_2972_, v___y_2973_, v___y_2974_, v___y_2975_);
lean_dec(v___y_2975_);
lean_dec_ref(v___y_2974_);
lean_dec(v___y_2973_);
lean_dec_ref(v___y_2972_);
lean_dec_ref(v_decl_2971_);
return v_res_2977_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_declNames___redArg(lean_object* v_a_2979_, lean_object* v_a_2980_, lean_object* v_a_2981_, lean_object* v_a_2982_, lean_object* v_a_2983_){
_start:
{
lean_object* v___x_2985_; lean_object* v_toApplicative_2986_; lean_object* v_toFunctor_2987_; lean_object* v_toSeq_2988_; lean_object* v_toSeqLeft_2989_; lean_object* v_toSeqRight_2990_; lean_object* v___f_2991_; lean_object* v___f_2992_; lean_object* v___f_2993_; lean_object* v___f_2994_; lean_object* v___x_2995_; lean_object* v___f_2996_; lean_object* v___f_2997_; lean_object* v___f_2998_; lean_object* v___x_2999_; lean_object* v___x_3000_; lean_object* v___x_3001_; lean_object* v_toApplicative_3002_; lean_object* v___x_3004_; uint8_t v_isShared_3005_; uint8_t v_isSharedCheck_3034_; 
v___x_2985_ = lean_obj_once(&l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1, &l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1);
v_toApplicative_2986_ = lean_ctor_get(v___x_2985_, 0);
v_toFunctor_2987_ = lean_ctor_get(v_toApplicative_2986_, 0);
v_toSeq_2988_ = lean_ctor_get(v_toApplicative_2986_, 2);
v_toSeqLeft_2989_ = lean_ctor_get(v_toApplicative_2986_, 3);
v_toSeqRight_2990_ = lean_ctor_get(v_toApplicative_2986_, 4);
v___f_2991_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__2));
v___f_2992_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_2987_, 2);
v___f_2993_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_2993_, 0, v_toFunctor_2987_);
v___f_2994_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2994_, 0, v_toFunctor_2987_);
v___x_2995_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2995_, 0, v___f_2993_);
lean_ctor_set(v___x_2995_, 1, v___f_2994_);
lean_inc(v_toSeqRight_2990_);
v___f_2996_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_2996_, 0, v_toSeqRight_2990_);
lean_inc(v_toSeqLeft_2989_);
v___f_2997_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_2997_, 0, v_toSeqLeft_2989_);
lean_inc(v_toSeq_2988_);
v___f_2998_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_2998_, 0, v_toSeq_2988_);
v___x_2999_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_2999_, 0, v___x_2995_);
lean_ctor_set(v___x_2999_, 1, v___f_2991_);
lean_ctor_set(v___x_2999_, 2, v___f_2998_);
lean_ctor_set(v___x_2999_, 3, v___f_2997_);
lean_ctor_set(v___x_2999_, 4, v___f_2996_);
v___x_3000_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3000_, 0, v___x_2999_);
lean_ctor_set(v___x_3000_, 1, v___f_2992_);
v___x_3001_ = l_StateRefT_x27_instMonad___redArg(v___x_3000_);
v_toApplicative_3002_ = lean_ctor_get(v___x_3001_, 0);
v_isSharedCheck_3034_ = !lean_is_exclusive(v___x_3001_);
if (v_isSharedCheck_3034_ == 0)
{
lean_object* v_unused_3035_; 
v_unused_3035_ = lean_ctor_get(v___x_3001_, 1);
lean_dec(v_unused_3035_);
v___x_3004_ = v___x_3001_;
v_isShared_3005_ = v_isSharedCheck_3034_;
goto v_resetjp_3003_;
}
else
{
lean_inc(v_toApplicative_3002_);
lean_dec(v___x_3001_);
v___x_3004_ = lean_box(0);
v_isShared_3005_ = v_isSharedCheck_3034_;
goto v_resetjp_3003_;
}
v_resetjp_3003_:
{
lean_object* v_toFunctor_3006_; lean_object* v_toSeq_3007_; lean_object* v_toSeqLeft_3008_; lean_object* v_toSeqRight_3009_; lean_object* v___x_3011_; uint8_t v_isShared_3012_; uint8_t v_isSharedCheck_3032_; 
v_toFunctor_3006_ = lean_ctor_get(v_toApplicative_3002_, 0);
v_toSeq_3007_ = lean_ctor_get(v_toApplicative_3002_, 2);
v_toSeqLeft_3008_ = lean_ctor_get(v_toApplicative_3002_, 3);
v_toSeqRight_3009_ = lean_ctor_get(v_toApplicative_3002_, 4);
v_isSharedCheck_3032_ = !lean_is_exclusive(v_toApplicative_3002_);
if (v_isSharedCheck_3032_ == 0)
{
lean_object* v_unused_3033_; 
v_unused_3033_ = lean_ctor_get(v_toApplicative_3002_, 1);
lean_dec(v_unused_3033_);
v___x_3011_ = v_toApplicative_3002_;
v_isShared_3012_ = v_isSharedCheck_3032_;
goto v_resetjp_3010_;
}
else
{
lean_inc(v_toSeqRight_3009_);
lean_inc(v_toSeqLeft_3008_);
lean_inc(v_toSeq_3007_);
lean_inc(v_toFunctor_3006_);
lean_dec(v_toApplicative_3002_);
v___x_3011_ = lean_box(0);
v_isShared_3012_ = v_isSharedCheck_3032_;
goto v_resetjp_3010_;
}
v_resetjp_3010_:
{
lean_object* v___f_3013_; lean_object* v___f_3014_; lean_object* v___f_3015_; lean_object* v___f_3016_; lean_object* v___f_3017_; lean_object* v___x_3018_; lean_object* v___f_3019_; lean_object* v___f_3020_; lean_object* v___f_3021_; lean_object* v___x_3023_; 
v___f_3013_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_declNames___redArg___closed__0));
v___f_3014_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__4));
v___f_3015_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__5));
lean_inc_ref(v_toFunctor_3006_);
v___f_3016_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3016_, 0, v_toFunctor_3006_);
v___f_3017_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3017_, 0, v_toFunctor_3006_);
v___x_3018_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3018_, 0, v___f_3016_);
lean_ctor_set(v___x_3018_, 1, v___f_3017_);
v___f_3019_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3019_, 0, v_toSeqRight_3009_);
v___f_3020_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3020_, 0, v_toSeqLeft_3008_);
v___f_3021_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3021_, 0, v_toSeq_3007_);
if (v_isShared_3012_ == 0)
{
lean_ctor_set(v___x_3011_, 4, v___f_3019_);
lean_ctor_set(v___x_3011_, 3, v___f_3020_);
lean_ctor_set(v___x_3011_, 2, v___f_3021_);
lean_ctor_set(v___x_3011_, 1, v___f_3014_);
lean_ctor_set(v___x_3011_, 0, v___x_3018_);
v___x_3023_ = v___x_3011_;
goto v_reusejp_3022_;
}
else
{
lean_object* v_reuseFailAlloc_3031_; 
v_reuseFailAlloc_3031_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3031_, 0, v___x_3018_);
lean_ctor_set(v_reuseFailAlloc_3031_, 1, v___f_3014_);
lean_ctor_set(v_reuseFailAlloc_3031_, 2, v___f_3021_);
lean_ctor_set(v_reuseFailAlloc_3031_, 3, v___f_3020_);
lean_ctor_set(v_reuseFailAlloc_3031_, 4, v___f_3019_);
v___x_3023_ = v_reuseFailAlloc_3031_;
goto v_reusejp_3022_;
}
v_reusejp_3022_:
{
lean_object* v___x_3025_; 
if (v_isShared_3005_ == 0)
{
lean_ctor_set(v___x_3004_, 1, v___f_3015_);
lean_ctor_set(v___x_3004_, 0, v___x_3023_);
v___x_3025_ = v___x_3004_;
goto v_reusejp_3024_;
}
else
{
lean_object* v_reuseFailAlloc_3030_; 
v_reuseFailAlloc_3030_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3030_, 0, v___x_3023_);
lean_ctor_set(v_reuseFailAlloc_3030_, 1, v___f_3015_);
v___x_3025_ = v_reuseFailAlloc_3030_;
goto v_reusejp_3024_;
}
v_reusejp_3024_:
{
size_t v_sz_3026_; size_t v___x_3027_; lean_object* v___x_127__overap_3028_; lean_object* v___x_3029_; 
v_sz_3026_ = lean_array_size(v_a_2979_);
v___x_3027_ = ((size_t)0ULL);
v___x_127__overap_3028_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3025_, v___f_3013_, v_sz_3026_, v___x_3027_, v_a_2979_);
lean_inc(v_a_2983_);
lean_inc_ref(v_a_2982_);
lean_inc(v_a_2981_);
lean_inc_ref(v_a_2980_);
v___x_3029_ = lean_apply_5(v___x_127__overap_3028_, v_a_2980_, v_a_2981_, v_a_2982_, v_a_2983_, lean_box(0));
return v___x_3029_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_declNames___redArg___boxed(lean_object* v_a_3036_, lean_object* v_a_3037_, lean_object* v_a_3038_, lean_object* v_a_3039_, lean_object* v_a_3040_, lean_object* v_a_3041_){
_start:
{
lean_object* v_res_3042_; 
v_res_3042_ = l_Lean_Compiler_LCNF_Probe_declNames___redArg(v_a_3036_, v_a_3037_, v_a_3038_, v_a_3039_, v_a_3040_);
lean_dec(v_a_3040_);
lean_dec_ref(v_a_3039_);
lean_dec(v_a_3038_);
lean_dec_ref(v_a_3037_);
return v_res_3042_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_declNames(uint8_t v_pu_3043_, lean_object* v_a_3044_, lean_object* v_a_3045_, lean_object* v_a_3046_, lean_object* v_a_3047_, lean_object* v_a_3048_){
_start:
{
lean_object* v___x_3050_; lean_object* v_toApplicative_3051_; lean_object* v_toFunctor_3052_; lean_object* v_toSeq_3053_; lean_object* v_toSeqLeft_3054_; lean_object* v_toSeqRight_3055_; lean_object* v___f_3056_; lean_object* v___f_3057_; lean_object* v___f_3058_; lean_object* v___f_3059_; lean_object* v___x_3060_; lean_object* v___f_3061_; lean_object* v___f_3062_; lean_object* v___f_3063_; lean_object* v___x_3064_; lean_object* v___x_3065_; lean_object* v___x_3066_; lean_object* v_toApplicative_3067_; lean_object* v___x_3069_; uint8_t v_isShared_3070_; uint8_t v_isSharedCheck_3099_; 
v___x_3050_ = lean_obj_once(&l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1, &l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1);
v_toApplicative_3051_ = lean_ctor_get(v___x_3050_, 0);
v_toFunctor_3052_ = lean_ctor_get(v_toApplicative_3051_, 0);
v_toSeq_3053_ = lean_ctor_get(v_toApplicative_3051_, 2);
v_toSeqLeft_3054_ = lean_ctor_get(v_toApplicative_3051_, 3);
v_toSeqRight_3055_ = lean_ctor_get(v_toApplicative_3051_, 4);
v___f_3056_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__2));
v___f_3057_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_3052_, 2);
v___f_3058_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3058_, 0, v_toFunctor_3052_);
v___f_3059_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3059_, 0, v_toFunctor_3052_);
v___x_3060_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3060_, 0, v___f_3058_);
lean_ctor_set(v___x_3060_, 1, v___f_3059_);
lean_inc(v_toSeqRight_3055_);
v___f_3061_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3061_, 0, v_toSeqRight_3055_);
lean_inc(v_toSeqLeft_3054_);
v___f_3062_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3062_, 0, v_toSeqLeft_3054_);
lean_inc(v_toSeq_3053_);
v___f_3063_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3063_, 0, v_toSeq_3053_);
v___x_3064_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3064_, 0, v___x_3060_);
lean_ctor_set(v___x_3064_, 1, v___f_3056_);
lean_ctor_set(v___x_3064_, 2, v___f_3063_);
lean_ctor_set(v___x_3064_, 3, v___f_3062_);
lean_ctor_set(v___x_3064_, 4, v___f_3061_);
v___x_3065_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3065_, 0, v___x_3064_);
lean_ctor_set(v___x_3065_, 1, v___f_3057_);
v___x_3066_ = l_StateRefT_x27_instMonad___redArg(v___x_3065_);
v_toApplicative_3067_ = lean_ctor_get(v___x_3066_, 0);
v_isSharedCheck_3099_ = !lean_is_exclusive(v___x_3066_);
if (v_isSharedCheck_3099_ == 0)
{
lean_object* v_unused_3100_; 
v_unused_3100_ = lean_ctor_get(v___x_3066_, 1);
lean_dec(v_unused_3100_);
v___x_3069_ = v___x_3066_;
v_isShared_3070_ = v_isSharedCheck_3099_;
goto v_resetjp_3068_;
}
else
{
lean_inc(v_toApplicative_3067_);
lean_dec(v___x_3066_);
v___x_3069_ = lean_box(0);
v_isShared_3070_ = v_isSharedCheck_3099_;
goto v_resetjp_3068_;
}
v_resetjp_3068_:
{
lean_object* v_toFunctor_3071_; lean_object* v_toSeq_3072_; lean_object* v_toSeqLeft_3073_; lean_object* v_toSeqRight_3074_; lean_object* v___x_3076_; uint8_t v_isShared_3077_; uint8_t v_isSharedCheck_3097_; 
v_toFunctor_3071_ = lean_ctor_get(v_toApplicative_3067_, 0);
v_toSeq_3072_ = lean_ctor_get(v_toApplicative_3067_, 2);
v_toSeqLeft_3073_ = lean_ctor_get(v_toApplicative_3067_, 3);
v_toSeqRight_3074_ = lean_ctor_get(v_toApplicative_3067_, 4);
v_isSharedCheck_3097_ = !lean_is_exclusive(v_toApplicative_3067_);
if (v_isSharedCheck_3097_ == 0)
{
lean_object* v_unused_3098_; 
v_unused_3098_ = lean_ctor_get(v_toApplicative_3067_, 1);
lean_dec(v_unused_3098_);
v___x_3076_ = v_toApplicative_3067_;
v_isShared_3077_ = v_isSharedCheck_3097_;
goto v_resetjp_3075_;
}
else
{
lean_inc(v_toSeqRight_3074_);
lean_inc(v_toSeqLeft_3073_);
lean_inc(v_toSeq_3072_);
lean_inc(v_toFunctor_3071_);
lean_dec(v_toApplicative_3067_);
v___x_3076_ = lean_box(0);
v_isShared_3077_ = v_isSharedCheck_3097_;
goto v_resetjp_3075_;
}
v_resetjp_3075_:
{
lean_object* v___f_3078_; lean_object* v___f_3079_; lean_object* v___f_3080_; lean_object* v___f_3081_; lean_object* v___f_3082_; lean_object* v___x_3083_; lean_object* v___f_3084_; lean_object* v___f_3085_; lean_object* v___f_3086_; lean_object* v___x_3088_; 
v___f_3078_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_declNames___redArg___closed__0));
v___f_3079_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__4));
v___f_3080_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__5));
lean_inc_ref(v_toFunctor_3071_);
v___f_3081_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3081_, 0, v_toFunctor_3071_);
v___f_3082_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3082_, 0, v_toFunctor_3071_);
v___x_3083_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3083_, 0, v___f_3081_);
lean_ctor_set(v___x_3083_, 1, v___f_3082_);
v___f_3084_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3084_, 0, v_toSeqRight_3074_);
v___f_3085_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3085_, 0, v_toSeqLeft_3073_);
v___f_3086_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3086_, 0, v_toSeq_3072_);
if (v_isShared_3077_ == 0)
{
lean_ctor_set(v___x_3076_, 4, v___f_3084_);
lean_ctor_set(v___x_3076_, 3, v___f_3085_);
lean_ctor_set(v___x_3076_, 2, v___f_3086_);
lean_ctor_set(v___x_3076_, 1, v___f_3079_);
lean_ctor_set(v___x_3076_, 0, v___x_3083_);
v___x_3088_ = v___x_3076_;
goto v_reusejp_3087_;
}
else
{
lean_object* v_reuseFailAlloc_3096_; 
v_reuseFailAlloc_3096_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3096_, 0, v___x_3083_);
lean_ctor_set(v_reuseFailAlloc_3096_, 1, v___f_3079_);
lean_ctor_set(v_reuseFailAlloc_3096_, 2, v___f_3086_);
lean_ctor_set(v_reuseFailAlloc_3096_, 3, v___f_3085_);
lean_ctor_set(v_reuseFailAlloc_3096_, 4, v___f_3084_);
v___x_3088_ = v_reuseFailAlloc_3096_;
goto v_reusejp_3087_;
}
v_reusejp_3087_:
{
lean_object* v___x_3090_; 
if (v_isShared_3070_ == 0)
{
lean_ctor_set(v___x_3069_, 1, v___f_3080_);
lean_ctor_set(v___x_3069_, 0, v___x_3088_);
v___x_3090_ = v___x_3069_;
goto v_reusejp_3089_;
}
else
{
lean_object* v_reuseFailAlloc_3095_; 
v_reuseFailAlloc_3095_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3095_, 0, v___x_3088_);
lean_ctor_set(v_reuseFailAlloc_3095_, 1, v___f_3080_);
v___x_3090_ = v_reuseFailAlloc_3095_;
goto v_reusejp_3089_;
}
v_reusejp_3089_:
{
size_t v_sz_3091_; size_t v___x_3092_; lean_object* v___x_185__overap_3093_; lean_object* v___x_3094_; 
v_sz_3091_ = lean_array_size(v_a_3044_);
v___x_3092_ = ((size_t)0ULL);
v___x_185__overap_3093_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3090_, v___f_3078_, v_sz_3091_, v___x_3092_, v_a_3044_);
lean_inc(v_a_3048_);
lean_inc_ref(v_a_3047_);
lean_inc(v_a_3046_);
lean_inc_ref(v_a_3045_);
v___x_3094_ = lean_apply_5(v___x_185__overap_3093_, v_a_3045_, v_a_3046_, v_a_3047_, v_a_3048_, lean_box(0));
return v___x_3094_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_declNames___boxed(lean_object* v_pu_3101_, lean_object* v_a_3102_, lean_object* v_a_3103_, lean_object* v_a_3104_, lean_object* v_a_3105_, lean_object* v_a_3106_, lean_object* v_a_3107_){
_start:
{
uint8_t v_pu_boxed_3108_; lean_object* v_res_3109_; 
v_pu_boxed_3108_ = lean_unbox(v_pu_3101_);
v_res_3109_ = l_Lean_Compiler_LCNF_Probe_declNames(v_pu_boxed_3108_, v_a_3102_, v_a_3103_, v_a_3104_, v_a_3105_, v_a_3106_);
lean_dec(v_a_3106_);
lean_dec_ref(v_a_3105_);
lean_dec(v_a_3104_);
lean_dec_ref(v_a_3103_);
return v_res_3109_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toString___redArg___lam__0(lean_object* v_inst_3110_, lean_object* v_x_3111_, lean_object* v___y_3112_, lean_object* v___y_3113_, lean_object* v___y_3114_, lean_object* v___y_3115_){
_start:
{
lean_object* v___x_3117_; lean_object* v___x_3118_; 
v___x_3117_ = lean_apply_1(v_inst_3110_, v_x_3111_);
v___x_3118_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3118_, 0, v___x_3117_);
return v___x_3118_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toString___redArg___lam__0___boxed(lean_object* v_inst_3119_, lean_object* v_x_3120_, lean_object* v___y_3121_, lean_object* v___y_3122_, lean_object* v___y_3123_, lean_object* v___y_3124_, lean_object* v___y_3125_){
_start:
{
lean_object* v_res_3126_; 
v_res_3126_ = l_Lean_Compiler_LCNF_Probe_toString___redArg___lam__0(v_inst_3119_, v_x_3120_, v___y_3121_, v___y_3122_, v___y_3123_, v___y_3124_);
lean_dec(v___y_3124_);
lean_dec_ref(v___y_3123_);
lean_dec(v___y_3122_);
lean_dec_ref(v___y_3121_);
return v_res_3126_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toString___redArg(lean_object* v_inst_3127_, lean_object* v_a_3128_, lean_object* v_a_3129_, lean_object* v_a_3130_, lean_object* v_a_3131_, lean_object* v_a_3132_){
_start:
{
lean_object* v___x_3134_; lean_object* v_toApplicative_3135_; lean_object* v_toFunctor_3136_; lean_object* v_toSeq_3137_; lean_object* v_toSeqLeft_3138_; lean_object* v_toSeqRight_3139_; lean_object* v___f_3140_; lean_object* v___f_3141_; lean_object* v___f_3142_; lean_object* v___f_3143_; lean_object* v___x_3144_; lean_object* v___f_3145_; lean_object* v___f_3146_; lean_object* v___f_3147_; lean_object* v___x_3148_; lean_object* v___x_3149_; lean_object* v___x_3150_; lean_object* v_toApplicative_3151_; lean_object* v___x_3153_; uint8_t v_isShared_3154_; uint8_t v_isSharedCheck_3183_; 
v___x_3134_ = lean_obj_once(&l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1, &l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1);
v_toApplicative_3135_ = lean_ctor_get(v___x_3134_, 0);
v_toFunctor_3136_ = lean_ctor_get(v_toApplicative_3135_, 0);
v_toSeq_3137_ = lean_ctor_get(v_toApplicative_3135_, 2);
v_toSeqLeft_3138_ = lean_ctor_get(v_toApplicative_3135_, 3);
v_toSeqRight_3139_ = lean_ctor_get(v_toApplicative_3135_, 4);
v___f_3140_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__2));
v___f_3141_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_3136_, 2);
v___f_3142_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3142_, 0, v_toFunctor_3136_);
v___f_3143_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3143_, 0, v_toFunctor_3136_);
v___x_3144_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3144_, 0, v___f_3142_);
lean_ctor_set(v___x_3144_, 1, v___f_3143_);
lean_inc(v_toSeqRight_3139_);
v___f_3145_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3145_, 0, v_toSeqRight_3139_);
lean_inc(v_toSeqLeft_3138_);
v___f_3146_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3146_, 0, v_toSeqLeft_3138_);
lean_inc(v_toSeq_3137_);
v___f_3147_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3147_, 0, v_toSeq_3137_);
v___x_3148_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3148_, 0, v___x_3144_);
lean_ctor_set(v___x_3148_, 1, v___f_3140_);
lean_ctor_set(v___x_3148_, 2, v___f_3147_);
lean_ctor_set(v___x_3148_, 3, v___f_3146_);
lean_ctor_set(v___x_3148_, 4, v___f_3145_);
v___x_3149_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3149_, 0, v___x_3148_);
lean_ctor_set(v___x_3149_, 1, v___f_3141_);
v___x_3150_ = l_StateRefT_x27_instMonad___redArg(v___x_3149_);
v_toApplicative_3151_ = lean_ctor_get(v___x_3150_, 0);
v_isSharedCheck_3183_ = !lean_is_exclusive(v___x_3150_);
if (v_isSharedCheck_3183_ == 0)
{
lean_object* v_unused_3184_; 
v_unused_3184_ = lean_ctor_get(v___x_3150_, 1);
lean_dec(v_unused_3184_);
v___x_3153_ = v___x_3150_;
v_isShared_3154_ = v_isSharedCheck_3183_;
goto v_resetjp_3152_;
}
else
{
lean_inc(v_toApplicative_3151_);
lean_dec(v___x_3150_);
v___x_3153_ = lean_box(0);
v_isShared_3154_ = v_isSharedCheck_3183_;
goto v_resetjp_3152_;
}
v_resetjp_3152_:
{
lean_object* v_toFunctor_3155_; lean_object* v_toSeq_3156_; lean_object* v_toSeqLeft_3157_; lean_object* v_toSeqRight_3158_; lean_object* v___x_3160_; uint8_t v_isShared_3161_; uint8_t v_isSharedCheck_3181_; 
v_toFunctor_3155_ = lean_ctor_get(v_toApplicative_3151_, 0);
v_toSeq_3156_ = lean_ctor_get(v_toApplicative_3151_, 2);
v_toSeqLeft_3157_ = lean_ctor_get(v_toApplicative_3151_, 3);
v_toSeqRight_3158_ = lean_ctor_get(v_toApplicative_3151_, 4);
v_isSharedCheck_3181_ = !lean_is_exclusive(v_toApplicative_3151_);
if (v_isSharedCheck_3181_ == 0)
{
lean_object* v_unused_3182_; 
v_unused_3182_ = lean_ctor_get(v_toApplicative_3151_, 1);
lean_dec(v_unused_3182_);
v___x_3160_ = v_toApplicative_3151_;
v_isShared_3161_ = v_isSharedCheck_3181_;
goto v_resetjp_3159_;
}
else
{
lean_inc(v_toSeqRight_3158_);
lean_inc(v_toSeqLeft_3157_);
lean_inc(v_toSeq_3156_);
lean_inc(v_toFunctor_3155_);
lean_dec(v_toApplicative_3151_);
v___x_3160_ = lean_box(0);
v_isShared_3161_ = v_isSharedCheck_3181_;
goto v_resetjp_3159_;
}
v_resetjp_3159_:
{
lean_object* v___f_3162_; lean_object* v___f_3163_; lean_object* v___f_3164_; lean_object* v___f_3165_; lean_object* v___f_3166_; lean_object* v___x_3167_; lean_object* v___f_3168_; lean_object* v___f_3169_; lean_object* v___f_3170_; lean_object* v___x_3172_; 
v___f_3162_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_Probe_toString___redArg___lam__0___boxed), 7, 1);
lean_closure_set(v___f_3162_, 0, v_inst_3127_);
v___f_3163_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__4));
v___f_3164_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__5));
lean_inc_ref(v_toFunctor_3155_);
v___f_3165_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3165_, 0, v_toFunctor_3155_);
v___f_3166_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3166_, 0, v_toFunctor_3155_);
v___x_3167_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3167_, 0, v___f_3165_);
lean_ctor_set(v___x_3167_, 1, v___f_3166_);
v___f_3168_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3168_, 0, v_toSeqRight_3158_);
v___f_3169_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3169_, 0, v_toSeqLeft_3157_);
v___f_3170_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3170_, 0, v_toSeq_3156_);
if (v_isShared_3161_ == 0)
{
lean_ctor_set(v___x_3160_, 4, v___f_3168_);
lean_ctor_set(v___x_3160_, 3, v___f_3169_);
lean_ctor_set(v___x_3160_, 2, v___f_3170_);
lean_ctor_set(v___x_3160_, 1, v___f_3163_);
lean_ctor_set(v___x_3160_, 0, v___x_3167_);
v___x_3172_ = v___x_3160_;
goto v_reusejp_3171_;
}
else
{
lean_object* v_reuseFailAlloc_3180_; 
v_reuseFailAlloc_3180_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3180_, 0, v___x_3167_);
lean_ctor_set(v_reuseFailAlloc_3180_, 1, v___f_3163_);
lean_ctor_set(v_reuseFailAlloc_3180_, 2, v___f_3170_);
lean_ctor_set(v_reuseFailAlloc_3180_, 3, v___f_3169_);
lean_ctor_set(v_reuseFailAlloc_3180_, 4, v___f_3168_);
v___x_3172_ = v_reuseFailAlloc_3180_;
goto v_reusejp_3171_;
}
v_reusejp_3171_:
{
lean_object* v___x_3174_; 
if (v_isShared_3154_ == 0)
{
lean_ctor_set(v___x_3153_, 1, v___f_3164_);
lean_ctor_set(v___x_3153_, 0, v___x_3172_);
v___x_3174_ = v___x_3153_;
goto v_reusejp_3173_;
}
else
{
lean_object* v_reuseFailAlloc_3179_; 
v_reuseFailAlloc_3179_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3179_, 0, v___x_3172_);
lean_ctor_set(v_reuseFailAlloc_3179_, 1, v___f_3164_);
v___x_3174_ = v_reuseFailAlloc_3179_;
goto v_reusejp_3173_;
}
v_reusejp_3173_:
{
size_t v_sz_3175_; size_t v___x_3176_; lean_object* v___x_129__overap_3177_; lean_object* v___x_3178_; 
v_sz_3175_ = lean_array_size(v_a_3128_);
v___x_3176_ = ((size_t)0ULL);
v___x_129__overap_3177_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3174_, v___f_3162_, v_sz_3175_, v___x_3176_, v_a_3128_);
lean_inc(v_a_3132_);
lean_inc_ref(v_a_3131_);
lean_inc(v_a_3130_);
lean_inc_ref(v_a_3129_);
v___x_3178_ = lean_apply_5(v___x_129__overap_3177_, v_a_3129_, v_a_3130_, v_a_3131_, v_a_3132_, lean_box(0));
return v___x_3178_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toString___redArg___boxed(lean_object* v_inst_3185_, lean_object* v_a_3186_, lean_object* v_a_3187_, lean_object* v_a_3188_, lean_object* v_a_3189_, lean_object* v_a_3190_, lean_object* v_a_3191_){
_start:
{
lean_object* v_res_3192_; 
v_res_3192_ = l_Lean_Compiler_LCNF_Probe_toString___redArg(v_inst_3185_, v_a_3186_, v_a_3187_, v_a_3188_, v_a_3189_, v_a_3190_);
lean_dec(v_a_3190_);
lean_dec_ref(v_a_3189_);
lean_dec(v_a_3188_);
lean_dec_ref(v_a_3187_);
return v_res_3192_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toString(lean_object* v_00_u03b1_3193_, lean_object* v_inst_3194_, lean_object* v_a_3195_, lean_object* v_a_3196_, lean_object* v_a_3197_, lean_object* v_a_3198_, lean_object* v_a_3199_){
_start:
{
lean_object* v___x_3201_; lean_object* v_toApplicative_3202_; lean_object* v_toFunctor_3203_; lean_object* v_toSeq_3204_; lean_object* v_toSeqLeft_3205_; lean_object* v_toSeqRight_3206_; lean_object* v___f_3207_; lean_object* v___f_3208_; lean_object* v___f_3209_; lean_object* v___f_3210_; lean_object* v___x_3211_; lean_object* v___f_3212_; lean_object* v___f_3213_; lean_object* v___f_3214_; lean_object* v___x_3215_; lean_object* v___x_3216_; lean_object* v___x_3217_; lean_object* v_toApplicative_3218_; lean_object* v___x_3220_; uint8_t v_isShared_3221_; uint8_t v_isSharedCheck_3250_; 
v___x_3201_ = lean_obj_once(&l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1, &l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1);
v_toApplicative_3202_ = lean_ctor_get(v___x_3201_, 0);
v_toFunctor_3203_ = lean_ctor_get(v_toApplicative_3202_, 0);
v_toSeq_3204_ = lean_ctor_get(v_toApplicative_3202_, 2);
v_toSeqLeft_3205_ = lean_ctor_get(v_toApplicative_3202_, 3);
v_toSeqRight_3206_ = lean_ctor_get(v_toApplicative_3202_, 4);
v___f_3207_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__2));
v___f_3208_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_3203_, 2);
v___f_3209_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3209_, 0, v_toFunctor_3203_);
v___f_3210_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3210_, 0, v_toFunctor_3203_);
v___x_3211_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3211_, 0, v___f_3209_);
lean_ctor_set(v___x_3211_, 1, v___f_3210_);
lean_inc(v_toSeqRight_3206_);
v___f_3212_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3212_, 0, v_toSeqRight_3206_);
lean_inc(v_toSeqLeft_3205_);
v___f_3213_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3213_, 0, v_toSeqLeft_3205_);
lean_inc(v_toSeq_3204_);
v___f_3214_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3214_, 0, v_toSeq_3204_);
v___x_3215_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3215_, 0, v___x_3211_);
lean_ctor_set(v___x_3215_, 1, v___f_3207_);
lean_ctor_set(v___x_3215_, 2, v___f_3214_);
lean_ctor_set(v___x_3215_, 3, v___f_3213_);
lean_ctor_set(v___x_3215_, 4, v___f_3212_);
v___x_3216_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3216_, 0, v___x_3215_);
lean_ctor_set(v___x_3216_, 1, v___f_3208_);
v___x_3217_ = l_StateRefT_x27_instMonad___redArg(v___x_3216_);
v_toApplicative_3218_ = lean_ctor_get(v___x_3217_, 0);
v_isSharedCheck_3250_ = !lean_is_exclusive(v___x_3217_);
if (v_isSharedCheck_3250_ == 0)
{
lean_object* v_unused_3251_; 
v_unused_3251_ = lean_ctor_get(v___x_3217_, 1);
lean_dec(v_unused_3251_);
v___x_3220_ = v___x_3217_;
v_isShared_3221_ = v_isSharedCheck_3250_;
goto v_resetjp_3219_;
}
else
{
lean_inc(v_toApplicative_3218_);
lean_dec(v___x_3217_);
v___x_3220_ = lean_box(0);
v_isShared_3221_ = v_isSharedCheck_3250_;
goto v_resetjp_3219_;
}
v_resetjp_3219_:
{
lean_object* v_toFunctor_3222_; lean_object* v_toSeq_3223_; lean_object* v_toSeqLeft_3224_; lean_object* v_toSeqRight_3225_; lean_object* v___x_3227_; uint8_t v_isShared_3228_; uint8_t v_isSharedCheck_3248_; 
v_toFunctor_3222_ = lean_ctor_get(v_toApplicative_3218_, 0);
v_toSeq_3223_ = lean_ctor_get(v_toApplicative_3218_, 2);
v_toSeqLeft_3224_ = lean_ctor_get(v_toApplicative_3218_, 3);
v_toSeqRight_3225_ = lean_ctor_get(v_toApplicative_3218_, 4);
v_isSharedCheck_3248_ = !lean_is_exclusive(v_toApplicative_3218_);
if (v_isSharedCheck_3248_ == 0)
{
lean_object* v_unused_3249_; 
v_unused_3249_ = lean_ctor_get(v_toApplicative_3218_, 1);
lean_dec(v_unused_3249_);
v___x_3227_ = v_toApplicative_3218_;
v_isShared_3228_ = v_isSharedCheck_3248_;
goto v_resetjp_3226_;
}
else
{
lean_inc(v_toSeqRight_3225_);
lean_inc(v_toSeqLeft_3224_);
lean_inc(v_toSeq_3223_);
lean_inc(v_toFunctor_3222_);
lean_dec(v_toApplicative_3218_);
v___x_3227_ = lean_box(0);
v_isShared_3228_ = v_isSharedCheck_3248_;
goto v_resetjp_3226_;
}
v_resetjp_3226_:
{
lean_object* v___f_3229_; lean_object* v___f_3230_; lean_object* v___f_3231_; lean_object* v___f_3232_; lean_object* v___f_3233_; lean_object* v___x_3234_; lean_object* v___f_3235_; lean_object* v___f_3236_; lean_object* v___f_3237_; lean_object* v___x_3239_; 
v___f_3229_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_Probe_toString___redArg___lam__0___boxed), 7, 1);
lean_closure_set(v___f_3229_, 0, v_inst_3194_);
v___f_3230_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__4));
v___f_3231_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__5));
lean_inc_ref(v_toFunctor_3222_);
v___f_3232_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3232_, 0, v_toFunctor_3222_);
v___f_3233_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3233_, 0, v_toFunctor_3222_);
v___x_3234_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3234_, 0, v___f_3232_);
lean_ctor_set(v___x_3234_, 1, v___f_3233_);
v___f_3235_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3235_, 0, v_toSeqRight_3225_);
v___f_3236_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3236_, 0, v_toSeqLeft_3224_);
v___f_3237_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3237_, 0, v_toSeq_3223_);
if (v_isShared_3228_ == 0)
{
lean_ctor_set(v___x_3227_, 4, v___f_3235_);
lean_ctor_set(v___x_3227_, 3, v___f_3236_);
lean_ctor_set(v___x_3227_, 2, v___f_3237_);
lean_ctor_set(v___x_3227_, 1, v___f_3230_);
lean_ctor_set(v___x_3227_, 0, v___x_3234_);
v___x_3239_ = v___x_3227_;
goto v_reusejp_3238_;
}
else
{
lean_object* v_reuseFailAlloc_3247_; 
v_reuseFailAlloc_3247_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3247_, 0, v___x_3234_);
lean_ctor_set(v_reuseFailAlloc_3247_, 1, v___f_3230_);
lean_ctor_set(v_reuseFailAlloc_3247_, 2, v___f_3237_);
lean_ctor_set(v_reuseFailAlloc_3247_, 3, v___f_3236_);
lean_ctor_set(v_reuseFailAlloc_3247_, 4, v___f_3235_);
v___x_3239_ = v_reuseFailAlloc_3247_;
goto v_reusejp_3238_;
}
v_reusejp_3238_:
{
lean_object* v___x_3241_; 
if (v_isShared_3221_ == 0)
{
lean_ctor_set(v___x_3220_, 1, v___f_3231_);
lean_ctor_set(v___x_3220_, 0, v___x_3239_);
v___x_3241_ = v___x_3220_;
goto v_reusejp_3240_;
}
else
{
lean_object* v_reuseFailAlloc_3246_; 
v_reuseFailAlloc_3246_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3246_, 0, v___x_3239_);
lean_ctor_set(v_reuseFailAlloc_3246_, 1, v___f_3231_);
v___x_3241_ = v_reuseFailAlloc_3246_;
goto v_reusejp_3240_;
}
v_reusejp_3240_:
{
size_t v_sz_3242_; size_t v___x_3243_; lean_object* v___x_190__overap_3244_; lean_object* v___x_3245_; 
v_sz_3242_ = lean_array_size(v_a_3195_);
v___x_3243_ = ((size_t)0ULL);
v___x_190__overap_3244_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_3241_, v___f_3229_, v_sz_3242_, v___x_3243_, v_a_3195_);
lean_inc(v_a_3199_);
lean_inc_ref(v_a_3198_);
lean_inc(v_a_3197_);
lean_inc_ref(v_a_3196_);
v___x_3245_ = lean_apply_5(v___x_190__overap_3244_, v_a_3196_, v_a_3197_, v_a_3198_, v_a_3199_, lean_box(0));
return v___x_3245_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toString___boxed(lean_object* v_00_u03b1_3252_, lean_object* v_inst_3253_, lean_object* v_a_3254_, lean_object* v_a_3255_, lean_object* v_a_3256_, lean_object* v_a_3257_, lean_object* v_a_3258_, lean_object* v_a_3259_){
_start:
{
lean_object* v_res_3260_; 
v_res_3260_ = l_Lean_Compiler_LCNF_Probe_toString(v_00_u03b1_3252_, v_inst_3253_, v_a_3254_, v_a_3255_, v_a_3256_, v_a_3257_, v_a_3258_);
lean_dec(v_a_3258_);
lean_dec_ref(v_a_3257_);
lean_dec(v_a_3256_);
lean_dec_ref(v_a_3255_);
return v_res_3260_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_count___redArg(lean_object* v_data_3261_){
_start:
{
lean_object* v___x_3263_; lean_object* v___x_3264_; lean_object* v___x_3265_; lean_object* v___x_3266_; lean_object* v___x_3267_; 
v___x_3263_ = lean_array_get_size(v_data_3261_);
v___x_3264_ = lean_unsigned_to_nat(1u);
v___x_3265_ = lean_mk_empty_array_with_capacity(v___x_3264_);
v___x_3266_ = lean_array_push(v___x_3265_, v___x_3263_);
v___x_3267_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3267_, 0, v___x_3266_);
return v___x_3267_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_count___redArg___boxed(lean_object* v_data_3268_, lean_object* v_a_3269_){
_start:
{
lean_object* v_res_3270_; 
v_res_3270_ = l_Lean_Compiler_LCNF_Probe_count___redArg(v_data_3268_);
lean_dec_ref(v_data_3268_);
return v_res_3270_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_count(lean_object* v_00_u03b1_3271_, lean_object* v_data_3272_, lean_object* v_a_3273_, lean_object* v_a_3274_, lean_object* v_a_3275_, lean_object* v_a_3276_){
_start:
{
lean_object* v___x_3278_; lean_object* v___x_3279_; lean_object* v___x_3280_; lean_object* v___x_3281_; lean_object* v___x_3282_; 
v___x_3278_ = lean_array_get_size(v_data_3272_);
v___x_3279_ = lean_unsigned_to_nat(1u);
v___x_3280_ = lean_mk_empty_array_with_capacity(v___x_3279_);
v___x_3281_ = lean_array_push(v___x_3280_, v___x_3278_);
v___x_3282_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3282_, 0, v___x_3281_);
return v___x_3282_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_count___boxed(lean_object* v_00_u03b1_3283_, lean_object* v_data_3284_, lean_object* v_a_3285_, lean_object* v_a_3286_, lean_object* v_a_3287_, lean_object* v_a_3288_, lean_object* v_a_3289_){
_start:
{
lean_object* v_res_3290_; 
v_res_3290_ = l_Lean_Compiler_LCNF_Probe_count(v_00_u03b1_3283_, v_data_3284_, v_a_3285_, v_a_3286_, v_a_3287_, v_a_3288_);
lean_dec(v_a_3288_);
lean_dec_ref(v_a_3287_);
lean_dec(v_a_3286_);
lean_dec_ref(v_a_3285_);
lean_dec_ref(v_data_3284_);
return v_res_3290_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sum___redArg(lean_object* v_data_3292_){
_start:
{
lean_object* v___y_3295_; lean_object* v___x_3300_; lean_object* v___x_3301_; lean_object* v___x_3302_; uint8_t v___x_3303_; 
v___x_3300_ = lean_unsigned_to_nat(0u);
v___x_3301_ = lean_array_get_size(v_data_3292_);
v___x_3302_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__9));
v___x_3303_ = lean_nat_dec_lt(v___x_3300_, v___x_3301_);
if (v___x_3303_ == 0)
{
lean_dec_ref(v_data_3292_);
v___y_3295_ = v___x_3300_;
goto v___jp_3294_;
}
else
{
lean_object* v___f_3304_; size_t v___x_3305_; size_t v___x_3306_; lean_object* v___x_3307_; 
v___f_3304_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_sum___redArg___closed__0));
v___x_3305_ = ((size_t)0ULL);
v___x_3306_ = lean_usize_of_nat(v___x_3301_);
v___x_3307_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_3302_, v___f_3304_, v_data_3292_, v___x_3305_, v___x_3306_, v___x_3300_);
v___y_3295_ = v___x_3307_;
goto v___jp_3294_;
}
v___jp_3294_:
{
lean_object* v___x_3296_; lean_object* v___x_3297_; lean_object* v___x_3298_; lean_object* v___x_3299_; 
v___x_3296_ = lean_unsigned_to_nat(1u);
v___x_3297_ = lean_mk_empty_array_with_capacity(v___x_3296_);
v___x_3298_ = lean_array_push(v___x_3297_, v___y_3295_);
v___x_3299_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3299_, 0, v___x_3298_);
return v___x_3299_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sum___redArg___boxed(lean_object* v_data_3308_, lean_object* v_a_3309_){
_start:
{
lean_object* v_res_3310_; 
v_res_3310_ = l_Lean_Compiler_LCNF_Probe_sum___redArg(v_data_3308_);
return v_res_3310_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sum(lean_object* v_data_3311_, lean_object* v_a_3312_, lean_object* v_a_3313_, lean_object* v_a_3314_, lean_object* v_a_3315_){
_start:
{
lean_object* v___y_3318_; lean_object* v___x_3323_; lean_object* v___x_3324_; lean_object* v___x_3325_; uint8_t v___x_3326_; 
v___x_3323_ = lean_unsigned_to_nat(0u);
v___x_3324_ = lean_array_get_size(v_data_3311_);
v___x_3325_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_sortedBySize___redArg___closed__9));
v___x_3326_ = lean_nat_dec_lt(v___x_3323_, v___x_3324_);
if (v___x_3326_ == 0)
{
lean_dec_ref(v_data_3311_);
v___y_3318_ = v___x_3323_;
goto v___jp_3317_;
}
else
{
lean_object* v___f_3327_; size_t v___x_3328_; size_t v___x_3329_; lean_object* v___x_3330_; 
v___f_3327_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_sum___redArg___closed__0));
v___x_3328_ = ((size_t)0ULL);
v___x_3329_ = lean_usize_of_nat(v___x_3324_);
v___x_3330_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_3325_, v___f_3327_, v_data_3311_, v___x_3328_, v___x_3329_, v___x_3323_);
v___y_3318_ = v___x_3330_;
goto v___jp_3317_;
}
v___jp_3317_:
{
lean_object* v___x_3319_; lean_object* v___x_3320_; lean_object* v___x_3321_; lean_object* v___x_3322_; 
v___x_3319_ = lean_unsigned_to_nat(1u);
v___x_3320_ = lean_mk_empty_array_with_capacity(v___x_3319_);
v___x_3321_ = lean_array_push(v___x_3320_, v___y_3318_);
v___x_3322_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3322_, 0, v___x_3321_);
return v___x_3322_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_sum___boxed(lean_object* v_data_3331_, lean_object* v_a_3332_, lean_object* v_a_3333_, lean_object* v_a_3334_, lean_object* v_a_3335_, lean_object* v_a_3336_){
_start:
{
lean_object* v_res_3337_; 
v_res_3337_ = l_Lean_Compiler_LCNF_Probe_sum(v_data_3331_, v_a_3332_, v_a_3333_, v_a_3334_, v_a_3335_);
lean_dec(v_a_3335_);
lean_dec_ref(v_a_3334_);
lean_dec(v_a_3333_);
lean_dec_ref(v_a_3332_);
return v_res_3337_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_tail___redArg(lean_object* v_n_3338_, lean_object* v_data_3339_){
_start:
{
lean_object* v_lower_3342_; lean_object* v_upper_3343_; lean_object* v___x_3347_; lean_object* v___x_3348_; lean_object* v___x_3349_; uint8_t v___x_3350_; 
v___x_3347_ = lean_array_get_size(v_data_3339_);
v___x_3348_ = lean_nat_sub(v___x_3347_, v_n_3338_);
v___x_3349_ = lean_unsigned_to_nat(0u);
v___x_3350_ = lean_nat_dec_le(v___x_3348_, v___x_3349_);
if (v___x_3350_ == 0)
{
v_lower_3342_ = v___x_3348_;
v_upper_3343_ = v___x_3347_;
goto v___jp_3341_;
}
else
{
lean_dec(v___x_3348_);
v_lower_3342_ = v___x_3349_;
v_upper_3343_ = v___x_3347_;
goto v___jp_3341_;
}
v___jp_3341_:
{
lean_object* v___x_3344_; lean_object* v___x_3345_; lean_object* v___x_3346_; 
v___x_3344_ = l_Array_toSubarray___redArg(v_data_3339_, v_lower_3342_, v_upper_3343_);
v___x_3345_ = l_Subarray_copy___redArg(v___x_3344_);
v___x_3346_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3346_, 0, v___x_3345_);
return v___x_3346_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_tail___redArg___boxed(lean_object* v_n_3351_, lean_object* v_data_3352_, lean_object* v_a_3353_){
_start:
{
lean_object* v_res_3354_; 
v_res_3354_ = l_Lean_Compiler_LCNF_Probe_tail___redArg(v_n_3351_, v_data_3352_);
lean_dec(v_n_3351_);
return v_res_3354_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_tail(lean_object* v_00_u03b1_3355_, lean_object* v_n_3356_, lean_object* v_data_3357_, lean_object* v_a_3358_, lean_object* v_a_3359_, lean_object* v_a_3360_, lean_object* v_a_3361_){
_start:
{
lean_object* v_lower_3364_; lean_object* v_upper_3365_; lean_object* v___x_3369_; lean_object* v___x_3370_; lean_object* v___x_3371_; uint8_t v___x_3372_; 
v___x_3369_ = lean_array_get_size(v_data_3357_);
v___x_3370_ = lean_nat_sub(v___x_3369_, v_n_3356_);
v___x_3371_ = lean_unsigned_to_nat(0u);
v___x_3372_ = lean_nat_dec_le(v___x_3370_, v___x_3371_);
if (v___x_3372_ == 0)
{
v_lower_3364_ = v___x_3370_;
v_upper_3365_ = v___x_3369_;
goto v___jp_3363_;
}
else
{
lean_dec(v___x_3370_);
v_lower_3364_ = v___x_3371_;
v_upper_3365_ = v___x_3369_;
goto v___jp_3363_;
}
v___jp_3363_:
{
lean_object* v___x_3366_; lean_object* v___x_3367_; lean_object* v___x_3368_; 
v___x_3366_ = l_Array_toSubarray___redArg(v_data_3357_, v_lower_3364_, v_upper_3365_);
v___x_3367_ = l_Subarray_copy___redArg(v___x_3366_);
v___x_3368_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3368_, 0, v___x_3367_);
return v___x_3368_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_tail___boxed(lean_object* v_00_u03b1_3373_, lean_object* v_n_3374_, lean_object* v_data_3375_, lean_object* v_a_3376_, lean_object* v_a_3377_, lean_object* v_a_3378_, lean_object* v_a_3379_, lean_object* v_a_3380_){
_start:
{
lean_object* v_res_3381_; 
v_res_3381_ = l_Lean_Compiler_LCNF_Probe_tail(v_00_u03b1_3373_, v_n_3374_, v_data_3375_, v_a_3376_, v_a_3377_, v_a_3378_, v_a_3379_);
lean_dec(v_a_3379_);
lean_dec_ref(v_a_3378_);
lean_dec(v_a_3377_);
lean_dec_ref(v_a_3376_);
lean_dec(v_n_3374_);
return v_res_3381_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_head___redArg(lean_object* v_n_3382_, lean_object* v_data_3383_){
_start:
{
lean_object* v___x_3385_; lean_object* v___x_3386_; lean_object* v___x_3387_; lean_object* v___x_3388_; 
v___x_3385_ = lean_unsigned_to_nat(0u);
v___x_3386_ = l_Array_toSubarray___redArg(v_data_3383_, v___x_3385_, v_n_3382_);
v___x_3387_ = l_Subarray_copy___redArg(v___x_3386_);
v___x_3388_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3388_, 0, v___x_3387_);
return v___x_3388_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_head___redArg___boxed(lean_object* v_n_3389_, lean_object* v_data_3390_, lean_object* v_a_3391_){
_start:
{
lean_object* v_res_3392_; 
v_res_3392_ = l_Lean_Compiler_LCNF_Probe_head___redArg(v_n_3389_, v_data_3390_);
return v_res_3392_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_head(lean_object* v_00_u03b1_3393_, lean_object* v_n_3394_, lean_object* v_data_3395_, lean_object* v_a_3396_, lean_object* v_a_3397_, lean_object* v_a_3398_, lean_object* v_a_3399_){
_start:
{
lean_object* v___x_3401_; lean_object* v___x_3402_; lean_object* v___x_3403_; lean_object* v___x_3404_; 
v___x_3401_ = lean_unsigned_to_nat(0u);
v___x_3402_ = l_Array_toSubarray___redArg(v_data_3395_, v___x_3401_, v_n_3394_);
v___x_3403_ = l_Subarray_copy___redArg(v___x_3402_);
v___x_3404_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3404_, 0, v___x_3403_);
return v___x_3404_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_head___boxed(lean_object* v_00_u03b1_3405_, lean_object* v_n_3406_, lean_object* v_data_3407_, lean_object* v_a_3408_, lean_object* v_a_3409_, lean_object* v_a_3410_, lean_object* v_a_3411_, lean_object* v_a_3412_){
_start:
{
lean_object* v_res_3413_; 
v_res_3413_ = l_Lean_Compiler_LCNF_Probe_head(v_00_u03b1_3405_, v_n_3406_, v_data_3407_, v_a_3408_, v_a_3409_, v_a_3410_, v_a_3411_);
lean_dec(v_a_3411_);
lean_dec_ref(v_a_3410_);
lean_dec(v_a_3409_);
lean_dec_ref(v_a_3408_);
return v_res_3413_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0(lean_object* v_probe_3419_, lean_object* v___x_3420_, lean_object* v_inst_3421_, lean_object* v___x_3422_, lean_object* v___x_3423_, lean_object* v_toMonadRef_3424_, lean_object* v___f_3425_, lean_object* v_decls_3426_, lean_object* v___y_3427_, lean_object* v___y_3428_, lean_object* v___y_3429_, lean_object* v___y_3430_){
_start:
{
lean_object* v___x_3432_; 
lean_inc(v___y_3430_);
lean_inc_ref(v___y_3429_);
lean_inc(v___y_3428_);
lean_inc_ref(v___y_3427_);
lean_inc_ref(v_decls_3426_);
v___x_3432_ = lean_apply_6(v_probe_3419_, v_decls_3426_, v___y_3427_, v___y_3428_, v___y_3429_, v___y_3430_, lean_box(0));
if (lean_obj_tag(v___x_3432_) == 0)
{
lean_object* v_toCold_3433_; lean_object* v_options_3434_; uint8_t v_hasTrace_3435_; 
v_toCold_3433_ = lean_ctor_get(v___y_3429_, 0);
v_options_3434_ = lean_ctor_get(v_toCold_3433_, 2);
v_hasTrace_3435_ = lean_ctor_get_uint8(v_options_3434_, sizeof(void*)*1);
if (v_hasTrace_3435_ == 0)
{
lean_object* v___x_3437_; uint8_t v_isShared_3438_; uint8_t v_isSharedCheck_3442_; 
lean_dec_ref(v___f_3425_);
lean_dec_ref(v_toMonadRef_3424_);
lean_dec_ref(v___x_3423_);
lean_dec_ref(v___x_3422_);
lean_dec_ref(v_inst_3421_);
lean_dec_ref(v___x_3420_);
v_isSharedCheck_3442_ = !lean_is_exclusive(v___x_3432_);
if (v_isSharedCheck_3442_ == 0)
{
lean_object* v_unused_3443_; 
v_unused_3443_ = lean_ctor_get(v___x_3432_, 0);
lean_dec(v_unused_3443_);
v___x_3437_ = v___x_3432_;
v_isShared_3438_ = v_isSharedCheck_3442_;
goto v_resetjp_3436_;
}
else
{
lean_dec(v___x_3432_);
v___x_3437_ = lean_box(0);
v_isShared_3438_ = v_isSharedCheck_3442_;
goto v_resetjp_3436_;
}
v_resetjp_3436_:
{
lean_object* v___x_3440_; 
if (v_isShared_3438_ == 0)
{
lean_ctor_set(v___x_3437_, 0, v_decls_3426_);
v___x_3440_ = v___x_3437_;
goto v_reusejp_3439_;
}
else
{
lean_object* v_reuseFailAlloc_3441_; 
v_reuseFailAlloc_3441_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3441_, 0, v_decls_3426_);
v___x_3440_ = v_reuseFailAlloc_3441_;
goto v_reusejp_3439_;
}
v_reusejp_3439_:
{
return v___x_3440_;
}
}
}
else
{
lean_object* v_a_3444_; lean_object* v___x_3446_; uint8_t v_isShared_3447_; uint8_t v_isSharedCheck_3481_; 
v_a_3444_ = lean_ctor_get(v___x_3432_, 0);
v_isSharedCheck_3481_ = !lean_is_exclusive(v___x_3432_);
if (v_isSharedCheck_3481_ == 0)
{
v___x_3446_ = v___x_3432_;
v_isShared_3447_ = v_isSharedCheck_3481_;
goto v_resetjp_3445_;
}
else
{
lean_inc(v_a_3444_);
lean_dec(v___x_3432_);
v___x_3446_ = lean_box(0);
v_isShared_3447_ = v_isSharedCheck_3481_;
goto v_resetjp_3445_;
}
v_resetjp_3445_:
{
lean_object* v_inheritedTraceOptions_3448_; lean_object* v___x_3449_; lean_object* v___x_3450_; lean_object* v___x_3451_; lean_object* v___x_3452_; uint8_t v___x_3453_; 
v_inheritedTraceOptions_3448_ = lean_ctor_get(v_toCold_3433_, 11);
v___x_3449_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0___closed__0));
v___x_3450_ = l_Lean_Name_mkStr2(v___x_3449_, v___x_3420_);
v___x_3451_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0___closed__2));
lean_inc(v___x_3450_);
v___x_3452_ = l_Lean_Name_append(v___x_3451_, v___x_3450_);
v___x_3453_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_3448_, v_options_3434_, v___x_3452_);
lean_dec(v___x_3452_);
if (v___x_3453_ == 0)
{
lean_object* v___x_3455_; 
lean_dec(v___x_3450_);
lean_dec(v_a_3444_);
lean_dec_ref(v___f_3425_);
lean_dec_ref(v_toMonadRef_3424_);
lean_dec_ref(v___x_3423_);
lean_dec_ref(v___x_3422_);
lean_dec_ref(v_inst_3421_);
if (v_isShared_3447_ == 0)
{
lean_ctor_set(v___x_3446_, 0, v_decls_3426_);
v___x_3455_ = v___x_3446_;
goto v_reusejp_3454_;
}
else
{
lean_object* v_reuseFailAlloc_3456_; 
v_reuseFailAlloc_3456_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3456_, 0, v_decls_3426_);
v___x_3455_ = v_reuseFailAlloc_3456_;
goto v_reusejp_3454_;
}
v_reusejp_3454_:
{
return v___x_3455_;
}
}
else
{
lean_object* v___x_3457_; lean_object* v___x_3458_; lean_object* v___x_3459_; lean_object* v___x_3460_; lean_object* v___x_3461_; lean_object* v___x_3462_; lean_object* v___x_978__overap_3463_; lean_object* v___x_3464_; 
lean_del_object(v___x_3446_);
v___x_3457_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0___closed__3));
v___x_3458_ = lean_array_to_list(v_a_3444_);
v___x_3459_ = l_List_toString___redArg(v_inst_3421_, v___x_3458_);
v___x_3460_ = lean_string_append(v___x_3457_, v___x_3459_);
lean_dec_ref(v___x_3459_);
v___x_3461_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3461_, 0, v___x_3460_);
v___x_3462_ = l_Lean_MessageData_ofFormat(v___x_3461_);
v___x_978__overap_3463_ = l_Lean_addTrace___redArg(v___x_3422_, v___x_3423_, v_toMonadRef_3424_, v___f_3425_, v___x_3450_, v___x_3462_);
lean_inc(v___y_3430_);
lean_inc_ref(v___y_3429_);
lean_inc(v___y_3428_);
lean_inc_ref(v___y_3427_);
v___x_3464_ = lean_apply_5(v___x_978__overap_3463_, v___y_3427_, v___y_3428_, v___y_3429_, v___y_3430_, lean_box(0));
if (lean_obj_tag(v___x_3464_) == 0)
{
lean_object* v___x_3466_; uint8_t v_isShared_3467_; uint8_t v_isSharedCheck_3471_; 
v_isSharedCheck_3471_ = !lean_is_exclusive(v___x_3464_);
if (v_isSharedCheck_3471_ == 0)
{
lean_object* v_unused_3472_; 
v_unused_3472_ = lean_ctor_get(v___x_3464_, 0);
lean_dec(v_unused_3472_);
v___x_3466_ = v___x_3464_;
v_isShared_3467_ = v_isSharedCheck_3471_;
goto v_resetjp_3465_;
}
else
{
lean_dec(v___x_3464_);
v___x_3466_ = lean_box(0);
v_isShared_3467_ = v_isSharedCheck_3471_;
goto v_resetjp_3465_;
}
v_resetjp_3465_:
{
lean_object* v___x_3469_; 
if (v_isShared_3467_ == 0)
{
lean_ctor_set(v___x_3466_, 0, v_decls_3426_);
v___x_3469_ = v___x_3466_;
goto v_reusejp_3468_;
}
else
{
lean_object* v_reuseFailAlloc_3470_; 
v_reuseFailAlloc_3470_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3470_, 0, v_decls_3426_);
v___x_3469_ = v_reuseFailAlloc_3470_;
goto v_reusejp_3468_;
}
v_reusejp_3468_:
{
return v___x_3469_;
}
}
}
else
{
lean_object* v_a_3473_; lean_object* v___x_3475_; uint8_t v_isShared_3476_; uint8_t v_isSharedCheck_3480_; 
lean_dec_ref(v_decls_3426_);
v_a_3473_ = lean_ctor_get(v___x_3464_, 0);
v_isSharedCheck_3480_ = !lean_is_exclusive(v___x_3464_);
if (v_isSharedCheck_3480_ == 0)
{
v___x_3475_ = v___x_3464_;
v_isShared_3476_ = v_isSharedCheck_3480_;
goto v_resetjp_3474_;
}
else
{
lean_inc(v_a_3473_);
lean_dec(v___x_3464_);
v___x_3475_ = lean_box(0);
v_isShared_3476_ = v_isSharedCheck_3480_;
goto v_resetjp_3474_;
}
v_resetjp_3474_:
{
lean_object* v___x_3478_; 
if (v_isShared_3476_ == 0)
{
v___x_3478_ = v___x_3475_;
goto v_reusejp_3477_;
}
else
{
lean_object* v_reuseFailAlloc_3479_; 
v_reuseFailAlloc_3479_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3479_, 0, v_a_3473_);
v___x_3478_ = v_reuseFailAlloc_3479_;
goto v_reusejp_3477_;
}
v_reusejp_3477_:
{
return v___x_3478_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3482_; lean_object* v___x_3484_; uint8_t v_isShared_3485_; uint8_t v_isSharedCheck_3489_; 
lean_dec_ref(v_decls_3426_);
lean_dec_ref(v___f_3425_);
lean_dec_ref(v_toMonadRef_3424_);
lean_dec_ref(v___x_3423_);
lean_dec_ref(v___x_3422_);
lean_dec_ref(v_inst_3421_);
lean_dec_ref(v___x_3420_);
v_a_3482_ = lean_ctor_get(v___x_3432_, 0);
v_isSharedCheck_3489_ = !lean_is_exclusive(v___x_3432_);
if (v_isSharedCheck_3489_ == 0)
{
v___x_3484_ = v___x_3432_;
v_isShared_3485_ = v_isSharedCheck_3489_;
goto v_resetjp_3483_;
}
else
{
lean_inc(v_a_3482_);
lean_dec(v___x_3432_);
v___x_3484_ = lean_box(0);
v_isShared_3485_ = v_isSharedCheck_3489_;
goto v_resetjp_3483_;
}
v_resetjp_3483_:
{
lean_object* v___x_3487_; 
if (v_isShared_3485_ == 0)
{
v___x_3487_ = v___x_3484_;
goto v_reusejp_3486_;
}
else
{
lean_object* v_reuseFailAlloc_3488_; 
v_reuseFailAlloc_3488_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3488_, 0, v_a_3482_);
v___x_3487_ = v_reuseFailAlloc_3488_;
goto v_reusejp_3486_;
}
v_reusejp_3486_:
{
return v___x_3487_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0___boxed(lean_object* v_probe_3490_, lean_object* v___x_3491_, lean_object* v_inst_3492_, lean_object* v___x_3493_, lean_object* v___x_3494_, lean_object* v_toMonadRef_3495_, lean_object* v___f_3496_, lean_object* v_decls_3497_, lean_object* v___y_3498_, lean_object* v___y_3499_, lean_object* v___y_3500_, lean_object* v___y_3501_, lean_object* v___y_3502_){
_start:
{
lean_object* v_res_3503_; 
v_res_3503_ = l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0(v_probe_3490_, v___x_3491_, v_inst_3492_, v___x_3493_, v___x_3494_, v_toMonadRef_3495_, v___f_3496_, v_decls_3497_, v___y_3498_, v___y_3499_, v___y_3500_, v___y_3501_);
lean_dec(v___y_3501_);
lean_dec_ref(v___y_3500_);
lean_dec(v___y_3499_);
lean_dec_ref(v___y_3498_);
return v_res_3503_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__2(void){
_start:
{
lean_object* v___x_3506_; lean_object* v___x_3507_; lean_object* v___x_3508_; 
v___x_3506_ = l_Lean_Core_instMonadTraceCoreM;
v___x_3507_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__1));
v___x_3508_ = l_Lean_instMonadTraceOfMonadLift___redArg(v___x_3507_, v___x_3506_);
return v___x_3508_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__3(void){
_start:
{
lean_object* v___x_3509_; lean_object* v___f_3510_; lean_object* v___x_3511_; 
v___x_3509_ = lean_obj_once(&l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__2, &l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__2_once, _init_l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__2);
v___f_3510_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__0));
v___x_3511_ = l_Lean_instMonadTraceOfMonadLift___redArg(v___f_3510_, v___x_3509_);
return v___x_3511_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__6(void){
_start:
{
lean_object* v___x_3514_; lean_object* v___x_3515_; lean_object* v___x_3516_; lean_object* v___x_3517_; 
v___x_3514_ = l_Lean_Core_instMonadQuotationCoreM;
v___x_3515_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__1));
v___x_3516_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__5));
v___x_3517_ = l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(v___x_3516_, v___x_3515_, v___x_3514_);
return v___x_3517_;
}
}
static lean_object* _init_l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__7(void){
_start:
{
lean_object* v___x_3518_; lean_object* v___f_3519_; lean_object* v___f_3520_; lean_object* v___x_3521_; 
v___x_3518_ = lean_obj_once(&l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__6, &l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__6_once, _init_l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__6);
v___f_3519_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__0));
v___f_3520_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__4));
v___x_3521_ = l_Lean_instMonadQuotationOfMonadFunctorOfMonadLift___redArg(v___f_3520_, v___f_3519_, v___x_3518_);
return v___x_3521_;
}
}
LEAN_EXPORT lean_struct_o_u8_u8_u8_o_o l_Lean_Compiler_LCNF_Probe_toPass___redArg___unboxed(lean_object* v_inst_3526_, uint8_t v_phase_3527_, lean_object* v_probe_3528_){
_start:
{
lean_object* v___x_3529_; lean_object* v_toApplicative_3530_; lean_object* v_toFunctor_3531_; lean_object* v_toSeq_3532_; lean_object* v_toSeqLeft_3533_; lean_object* v_toSeqRight_3534_; lean_object* v___f_3535_; lean_object* v___f_3536_; lean_object* v___f_3537_; lean_object* v___f_3538_; lean_object* v___x_3539_; lean_object* v___f_3540_; lean_object* v___f_3541_; lean_object* v___f_3542_; lean_object* v___x_3543_; lean_object* v___x_3544_; lean_object* v___x_3545_; lean_object* v_toApplicative_3546_; lean_object* v___x_3548_; uint8_t v_isShared_3549_; uint8_t v_isSharedCheck_3583_; 
v___x_3529_ = lean_obj_once(&l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1, &l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1_once, _init_l_Lean_Compiler_LCNF_Probe_map___redArg___closed__1);
v_toApplicative_3530_ = lean_ctor_get(v___x_3529_, 0);
v_toFunctor_3531_ = lean_ctor_get(v_toApplicative_3530_, 0);
v_toSeq_3532_ = lean_ctor_get(v_toApplicative_3530_, 2);
v_toSeqLeft_3533_ = lean_ctor_get(v_toApplicative_3530_, 3);
v_toSeqRight_3534_ = lean_ctor_get(v_toApplicative_3530_, 4);
v___f_3535_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__2));
v___f_3536_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__3));
lean_inc_ref_n(v_toFunctor_3531_, 2);
v___f_3537_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3537_, 0, v_toFunctor_3531_);
v___f_3538_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3538_, 0, v_toFunctor_3531_);
v___x_3539_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3539_, 0, v___f_3537_);
lean_ctor_set(v___x_3539_, 1, v___f_3538_);
lean_inc(v_toSeqRight_3534_);
v___f_3540_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3540_, 0, v_toSeqRight_3534_);
lean_inc(v_toSeqLeft_3533_);
v___f_3541_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3541_, 0, v_toSeqLeft_3533_);
lean_inc(v_toSeq_3532_);
v___f_3542_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3542_, 0, v_toSeq_3532_);
v___x_3543_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3543_, 0, v___x_3539_);
lean_ctor_set(v___x_3543_, 1, v___f_3535_);
lean_ctor_set(v___x_3543_, 2, v___f_3542_);
lean_ctor_set(v___x_3543_, 3, v___f_3541_);
lean_ctor_set(v___x_3543_, 4, v___f_3540_);
v___x_3544_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3544_, 0, v___x_3543_);
lean_ctor_set(v___x_3544_, 1, v___f_3536_);
v___x_3545_ = l_StateRefT_x27_instMonad___redArg(v___x_3544_);
v_toApplicative_3546_ = lean_ctor_get(v___x_3545_, 0);
v_isSharedCheck_3583_ = !lean_is_exclusive(v___x_3545_);
if (v_isSharedCheck_3583_ == 0)
{
lean_object* v_unused_3584_; 
v_unused_3584_ = lean_ctor_get(v___x_3545_, 1);
lean_dec(v_unused_3584_);
v___x_3548_ = v___x_3545_;
v_isShared_3549_ = v_isSharedCheck_3583_;
goto v_resetjp_3547_;
}
else
{
lean_inc(v_toApplicative_3546_);
lean_dec(v___x_3545_);
v___x_3548_ = lean_box(0);
v_isShared_3549_ = v_isSharedCheck_3583_;
goto v_resetjp_3547_;
}
v_resetjp_3547_:
{
lean_object* v_toFunctor_3550_; lean_object* v_toSeq_3551_; lean_object* v_toSeqLeft_3552_; lean_object* v_toSeqRight_3553_; lean_object* v___x_3555_; uint8_t v_isShared_3556_; uint8_t v_isSharedCheck_3581_; 
v_toFunctor_3550_ = lean_ctor_get(v_toApplicative_3546_, 0);
v_toSeq_3551_ = lean_ctor_get(v_toApplicative_3546_, 2);
v_toSeqLeft_3552_ = lean_ctor_get(v_toApplicative_3546_, 3);
v_toSeqRight_3553_ = lean_ctor_get(v_toApplicative_3546_, 4);
v_isSharedCheck_3581_ = !lean_is_exclusive(v_toApplicative_3546_);
if (v_isSharedCheck_3581_ == 0)
{
lean_object* v_unused_3582_; 
v_unused_3582_ = lean_ctor_get(v_toApplicative_3546_, 1);
lean_dec(v_unused_3582_);
v___x_3555_ = v_toApplicative_3546_;
v_isShared_3556_ = v_isSharedCheck_3581_;
goto v_resetjp_3554_;
}
else
{
lean_inc(v_toSeqRight_3553_);
lean_inc(v_toSeqLeft_3552_);
lean_inc(v_toSeq_3551_);
lean_inc(v_toFunctor_3550_);
lean_dec(v_toApplicative_3546_);
v___x_3555_ = lean_box(0);
v_isShared_3556_ = v_isSharedCheck_3581_;
goto v_resetjp_3554_;
}
v_resetjp_3554_:
{
lean_object* v___f_3557_; lean_object* v___f_3558_; lean_object* v___f_3559_; lean_object* v___f_3560_; lean_object* v___x_3561_; lean_object* v___f_3562_; lean_object* v___f_3563_; lean_object* v___f_3564_; lean_object* v___x_3566_; 
v___f_3557_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__4));
v___f_3558_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_map___redArg___closed__5));
lean_inc_ref(v_toFunctor_3550_);
v___f_3559_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__0), 6, 1);
lean_closure_set(v___f_3559_, 0, v_toFunctor_3550_);
v___f_3560_ = lean_alloc_closure((void*)(l_ReaderT_instFunctorOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3560_, 0, v_toFunctor_3550_);
v___x_3561_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3561_, 0, v___f_3559_);
lean_ctor_set(v___x_3561_, 1, v___f_3560_);
v___f_3562_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_3562_, 0, v_toSeqRight_3553_);
v___f_3563_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__3), 6, 1);
lean_closure_set(v___f_3563_, 0, v_toSeqLeft_3552_);
v___f_3564_ = lean_alloc_closure((void*)(l_ReaderT_instApplicativeOfMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_3564_, 0, v_toSeq_3551_);
if (v_isShared_3556_ == 0)
{
lean_ctor_set(v___x_3555_, 4, v___f_3562_);
lean_ctor_set(v___x_3555_, 3, v___f_3563_);
lean_ctor_set(v___x_3555_, 2, v___f_3564_);
lean_ctor_set(v___x_3555_, 1, v___f_3557_);
lean_ctor_set(v___x_3555_, 0, v___x_3561_);
v___x_3566_ = v___x_3555_;
goto v_reusejp_3565_;
}
else
{
lean_object* v_reuseFailAlloc_3580_; 
v_reuseFailAlloc_3580_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3580_, 0, v___x_3561_);
lean_ctor_set(v_reuseFailAlloc_3580_, 1, v___f_3557_);
lean_ctor_set(v_reuseFailAlloc_3580_, 2, v___f_3564_);
lean_ctor_set(v_reuseFailAlloc_3580_, 3, v___f_3563_);
lean_ctor_set(v_reuseFailAlloc_3580_, 4, v___f_3562_);
v___x_3566_ = v_reuseFailAlloc_3580_;
goto v_reusejp_3565_;
}
v_reusejp_3565_:
{
lean_object* v___x_3568_; 
if (v_isShared_3549_ == 0)
{
lean_ctor_set(v___x_3548_, 1, v___f_3558_);
lean_ctor_set(v___x_3548_, 0, v___x_3566_);
v___x_3568_ = v___x_3548_;
goto v_reusejp_3567_;
}
else
{
lean_object* v_reuseFailAlloc_3579_; 
v_reuseFailAlloc_3579_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3579_, 0, v___x_3566_);
lean_ctor_set(v_reuseFailAlloc_3579_, 1, v___f_3558_);
v___x_3568_ = v_reuseFailAlloc_3579_;
goto v_reusejp_3567_;
}
v_reusejp_3567_:
{
lean_object* v___x_3569_; lean_object* v___x_3570_; lean_object* v_toMonadRef_3571_; lean_object* v___f_3572_; lean_object* v___x_3573_; uint8_t v___x_3574_; lean_object* v___x_3575_; lean_object* v___f_3576_; lean_object* v___x_3577_; lean_struct_o_u8_u8_u8_o_o v___s_3578_; 
v___x_3569_ = lean_obj_once(&l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__3, &l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__3_once, _init_l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__3);
v___x_3570_ = lean_obj_once(&l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__7, &l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__7_once, _init_l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__7);
v_toMonadRef_3571_ = lean_ctor_get(v___x_3570_, 0);
v___f_3572_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__8));
v___x_3573_ = lean_unsigned_to_nat(0u);
v___x_3574_ = 0;
v___x_3575_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__9));
lean_inc_ref(v_toMonadRef_3571_);
v___f_3576_ = lean_alloc_closure((void*)(l_Lean_Compiler_LCNF_Probe_toPass___redArg___lam__0___boxed), 13, 7);
lean_closure_set(v___f_3576_, 0, v_probe_3528_);
lean_closure_set(v___f_3576_, 1, v___x_3575_);
lean_closure_set(v___f_3576_, 2, v_inst_3526_);
lean_closure_set(v___f_3576_, 3, v___x_3568_);
lean_closure_set(v___f_3576_, 4, v___x_3569_);
lean_closure_set(v___f_3576_, 5, v_toMonadRef_3571_);
lean_closure_set(v___f_3576_, 6, v___f_3572_);
v___x_3577_ = ((lean_object*)(l_Lean_Compiler_LCNF_Probe_toPass___redArg___closed__10));
v___s_3578_.f0 = v___x_3573_;
v___s_3578_.f1 = v_phase_3527_;
v___s_3578_.f2 = v_phase_3527_;
v___s_3578_.f3 = v___x_3574_;
v___s_3578_.f4 = v___x_3577_;
v___s_3578_.f5 = v___f_3576_;
return v___s_3578_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg(lean_object* v_inst_3585_, uint8_t v_phase_3586_, lean_object* v_probe_3587_){
_start:
{
lean_struct_o_u8_u8_u8_o_o v___r_3588_; lean_object* v___f_3589_; uint8_t v___f_3590_; uint8_t v___f_3591_; uint8_t v___f_3592_; lean_object* v___f_3593_; lean_object* v___f_3594_; lean_object* v___y_3595_; 
v___r_3588_ = l_Lean_Compiler_LCNF_Probe_toPass___redArg___unboxed(v_inst_3585_, v_phase_3586_, v_probe_3587_);
v___f_3589_ = v___r_3588_.f0;
v___f_3590_ = v___r_3588_.f1;
v___f_3591_ = v___r_3588_.f2;
v___f_3592_ = v___r_3588_.f3;
v___f_3593_ = v___r_3588_.f4;
v___f_3594_ = v___r_3588_.f5;
v___y_3595_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___y_3595_, 0, v___f_3589_);
lean_ctor_set(v___y_3595_, 1, v___f_3593_);
lean_ctor_set(v___y_3595_, 2, v___f_3594_);
lean_ctor_set_uint8(v___y_3595_, sizeof(void*)*3, v___f_3590_);
lean_ctor_set_uint8(v___y_3595_, sizeof(void*)*3 + 1, v___f_3591_);
lean_ctor_set_uint8(v___y_3595_, sizeof(void*)*3 + 2, v___f_3592_);
return v___y_3595_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg___unboxed___boxed(lean_object* v_inst_3596_, lean_object* v_phase_3597_, lean_object* v_probe_3598_){
_start:
{
uint8_t v_phase_boxed_3599_; lean_struct_o_u8_u8_u8_o_o v_res_3600_; lean_object* v_r_3601_; 
v_phase_boxed_3599_ = lean_unbox(v_phase_3597_);
v_res_3600_ = l_Lean_Compiler_LCNF_Probe_toPass___redArg___unboxed(v_inst_3596_, v_phase_boxed_3599_, v_probe_3598_);
v_r_3601_ = lean_alloc_ctor(0, 6, 0);
lean_ctor_set(v_r_3601_, 0, v_res_3600_.f0);
lean_ctor_set(v_r_3601_, 1, lean_box(v_res_3600_.f1));
lean_ctor_set(v_r_3601_, 2, lean_box(v_res_3600_.f2));
lean_ctor_set(v_r_3601_, 3, lean_box(v_res_3600_.f3));
lean_ctor_set(v_r_3601_, 4, v_res_3600_.f4);
lean_ctor_set(v_r_3601_, 5, v_res_3600_.f5);
return v_r_3601_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toPass___redArg___boxed(lean_object* v_inst_3602_, lean_object* v_phase_3603_, lean_object* v_probe_3604_){
_start:
{
uint8_t v_phase_boxed_3605_; lean_object* v_res_3606_; 
v_phase_boxed_3605_ = lean_unbox(v_phase_3603_);
v_res_3606_ = l_Lean_Compiler_LCNF_Probe_toPass___redArg(v_inst_3602_, v_phase_boxed_3605_, v_probe_3604_);
return v_res_3606_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toPass(lean_object* v_00_u03b2_3607_, lean_object* v_inst_3608_, uint8_t v_phase_3609_, lean_object* v_probe_3610_){
_start:
{
lean_object* v___x_3611_; 
v___x_3611_ = l_Lean_Compiler_LCNF_Probe_toPass___redArg(v_inst_3608_, v_phase_3609_, v_probe_3610_);
return v___x_3611_;
}
}
LEAN_EXPORT lean_object* l_Lean_Compiler_LCNF_Probe_toPass___boxed(lean_object* v_00_u03b2_3612_, lean_object* v_inst_3613_, lean_object* v_phase_3614_, lean_object* v_probe_3615_){
_start:
{
uint8_t v_phase_boxed_3616_; lean_object* v_res_3617_; 
v_phase_boxed_3616_ = lean_unbox(v_phase_3614_);
v_res_3617_ = l_Lean_Compiler_LCNF_Probe_toPass(v_00_u03b2_3612_, v_inst_3613_, v_phase_boxed_3616_, v_probe_3615_);
return v_res_3617_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__24_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3676_; lean_object* v___x_3677_; lean_object* v___x_3678_; 
v___x_3676_ = lean_unsigned_to_nat(4008565020u);
v___x_3677_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__23_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_));
v___x_3678_ = l_Lean_Name_num___override(v___x_3677_, v___x_3676_);
return v___x_3678_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__26_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3680_; lean_object* v___x_3681_; lean_object* v___x_3682_; 
v___x_3680_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__25_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_));
v___x_3681_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__24_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__24_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__24_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_);
v___x_3682_ = l_Lean_Name_str___override(v___x_3681_, v___x_3680_);
return v___x_3682_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__28_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3684_; lean_object* v___x_3685_; lean_object* v___x_3686_; 
v___x_3684_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__27_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_));
v___x_3685_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__26_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__26_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__26_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_);
v___x_3686_ = l_Lean_Name_str___override(v___x_3685_, v___x_3684_);
return v___x_3686_;
}
}
static lean_object* _init_l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__29_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_3687_; lean_object* v___x_3688_; lean_object* v___x_3689_; 
v___x_3687_ = lean_unsigned_to_nat(2u);
v___x_3688_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__28_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__28_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__28_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_);
v___x_3689_ = l_Lean_Name_num___override(v___x_3688_, v___x_3687_);
return v___x_3689_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_3691_; uint8_t v___x_3692_; lean_object* v___x_3693_; lean_object* v___x_3694_; 
v___x_3691_ = ((lean_object*)(l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__0_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_));
v___x_3692_ = 1;
v___x_3693_ = lean_obj_once(&l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__29_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_, &l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__29_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2__once, _init_l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn___closed__29_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_);
v___x_3694_ = l_Lean_registerTraceClass(v___x_3691_, v___x_3692_, v___x_3693_);
return v___x_3694_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2____boxed(lean_object* v_a_3695_){
_start:
{
lean_object* v_res_3696_; 
v_res_3696_ = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_();
return v_res_3696_;
}
}
lean_object* runtime_initialize_Lean_Compiler_LCNF_PhaseExt(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Compiler_LCNF_Probing(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Compiler_LCNF_PhaseExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Compiler_LCNF_Probing_0__Lean_Compiler_LCNF_Probe_initFn_00___x40_Lean_Compiler_LCNF_Probing_4008565020____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Compiler_LCNF_Probing(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Compiler_LCNF_PhaseExt(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Compiler_LCNF_Probing(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Compiler_LCNF_PhaseExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_Probing(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Compiler_LCNF_Probing(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Compiler_LCNF_Probing(builtin);
}
#ifdef __cplusplus
}
#endif
