// Lean compiler output
// Module: Lean.Util.CollectAxioms
// Imports: public import Lean.MonadEnv import Lean.OriginalConstKind public import Lean.CoreM import Lean.Util.LakePath import Lean.Util.Path import Lean.Data.Json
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
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Name_fromJson_x3f(lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Array_toSubarray___redArg(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_swap(lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
extern lean_object* l_Lean_searchPathRef;
lean_object* lean_array_mk(lean_object*);
lean_object* l_Lean_determineLakePath();
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_instToJsonImport_toJson(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* l_IO_Process_output(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_instBEqImport_beq(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Name_lt(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_usize_to_nat(size_t);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* l_Lean_Expr_getUsedConstants(lean_object*);
lean_object* lean_task_get_own(lean_object*);
lean_object* lean_environment_find(lean_object*, lean_object*);
lean_object* l_Lean_Environment_getModuleIdxFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_getOriginalConstKind_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lean_instFromJsonImport_fromJson(lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_pure(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_StateT_bind(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_instInhabitedOfMonad___redArg(lean_object*, lean_object*);
lean_object* l_instInhabitedReaderT___redArg___lam__0___boxed(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
extern lean_object* l_Lean_Elab_inServer;
lean_object* l_Lean_Option_get___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_instMonadExceptOfEIO___aux__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_foldl___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_lt___boxed(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
extern lean_object* l_Lean_KVMap_instValueBool;
lean_object* lean_io_error_to_string(lean_object*);
extern lean_object* l_Lean_Options_empty;
lean_object* l_Lean_importModules(lean_object*, lean_object*, uint32_t, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*);
static const lean_array_object l_Lean_instInhabitedCollectedAxioms_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_instInhabitedCollectedAxioms_default___closed__0 = (const lean_object*)&l_Lean_instInhabitedCollectedAxioms_default___closed__0_value;
static const lean_ctor_object l_Lean_instInhabitedCollectedAxioms_default___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lean_instInhabitedCollectedAxioms_default___closed__0_value),((lean_object*)&l_Lean_instInhabitedCollectedAxioms_default___closed__0_value)}};
static const lean_object* l_Lean_instInhabitedCollectedAxioms_default___closed__1 = (const lean_object*)&l_Lean_instInhabitedCollectedAxioms_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedCollectedAxioms_default = (const lean_object*)&l_Lean_instInhabitedCollectedAxioms_default___closed__1_value;
LEAN_EXPORT const lean_object* l_Lean_instInhabitedCollectedAxioms = (const lean_object*)&l_Lean_instInhabitedCollectedAxioms_default___closed__1_value;
static lean_once_cell_t l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___flat___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___flat___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__0 = (const lean_object*)&l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__0_value;
static const lean_closure_object l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__1 = (const lean_object*)&l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__1_value;
static const lean_closure_object l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__2 = (const lean_object*)&l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__2_value;
static const lean_closure_object l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__3 = (const lean_object*)&l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__3_value;
static const lean_closure_object l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__4 = (const lean_object*)&l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__4_value;
static const lean_closure_object l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__5 = (const lean_object*)&l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__5_value;
static const lean_closure_object l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__6 = (const lean_object*)&l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__6_value;
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "Lean.Util.CollectAxioms"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__0 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__0_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "_private.Lean.Util.CollectAxioms.0.Lean.CollectAxioms.collectAndGet"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__1 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__1_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "collectAndGet: '"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__2 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__2_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "' not in seen after collect"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__3 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxiomsCore___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxiomsCore___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxiomsCore___redArg(lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_collectAxiomsCore___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxiomsCore(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_collectAxiomsCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__0_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__2_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__2(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__1_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__1(lean_object*);
static const lean_string_object l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "imports"};
static const lean_object* l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__0 = (const lean_object*)&l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__0_value;
static const lean_string_object l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "searchPath"};
static const lean_object* l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__1 = (const lean_object*)&l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__1_value;
static const lean_string_object l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "consts"};
static const lean_object* l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__2 = (const lean_object*)&l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__2_value;
static const lean_array_object l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__3 = (const lean_object*)&l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_CollectAxioms_instToJsonRequest_toJson(lean_object*);
static const lean_closure_object l_Lean_CollectAxioms_instToJsonRequest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_CollectAxioms_instToJsonRequest_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_CollectAxioms_instToJsonRequest___closed__0 = (const lean_object*)&l_Lean_CollectAxioms_instToJsonRequest___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_CollectAxioms_instToJsonRequest = (const lean_object*)&l_Lean_CollectAxioms_instToJsonRequest___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4_spec__7(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4_spec__7___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__0_value;
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__1 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1_spec__2_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0_spec__0_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__0 = (const lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__0_value;
static const lean_string_object l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "CollectAxioms"};
static const lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__1 = (const lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__1_value;
static const lean_string_object l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "Request"};
static const lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__2 = (const lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__2_value;
static const lean_ctor_object l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__3_value_aux_0),((lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(129, 175, 141, 9, 38, 74, 177, 0)}};
static const lean_ctor_object l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__3_value_aux_1),((lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(9, 16, 187, 9, 92, 196, 146, 173)}};
static const lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__3 = (const lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__3_value;
static lean_once_cell_t l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__4;
static const lean_string_object l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__5 = (const lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__5_value;
static lean_once_cell_t l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__6;
static const lean_ctor_object l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(91, 36, 215, 236, 248, 74, 62, 169)}};
static const lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__7 = (const lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__7_value;
static lean_once_cell_t l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__8;
static lean_once_cell_t l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__9;
static const lean_string_object l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__10 = (const lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__10_value;
static lean_once_cell_t l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__11;
static const lean_ctor_object l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(184, 203, 244, 55, 27, 161, 192, 176)}};
static const lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__12 = (const lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__12_value;
static lean_once_cell_t l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__13;
static lean_once_cell_t l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__14;
static lean_once_cell_t l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__15;
static const lean_ctor_object l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(250, 37, 237, 71, 143, 42, 43, 26)}};
static const lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__16 = (const lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__16_value;
static lean_once_cell_t l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__17;
static lean_once_cell_t l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__18;
static lean_once_cell_t l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__19;
LEAN_EXPORT lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson(lean_object*);
static const lean_closure_object l_Lean_CollectAxioms_instFromJsonRequest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_CollectAxioms_instFromJsonRequest_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_CollectAxioms_instFromJsonRequest___closed__0 = (const lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest___closed__0_value;
LEAN_EXPORT const lean_object* l_Lean_CollectAxioms_instFromJsonRequest = (const lean_object*)&l_Lean_CollectAxioms_instFromJsonRequest___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_CollectAxioms_handleRequest_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_CollectAxioms_handleRequest_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_CollectAxioms_handleRequest_spec__0(size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_CollectAxioms_handleRequest_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_CollectAxioms_handleRequest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_CollectAxioms_handleRequest___closed__0 = (const lean_object*)&l_Lean_CollectAxioms_handleRequest___closed__0_value;
static const lean_ctor_object l_Lean_CollectAxioms_handleRequest___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + sizeof(size_t)*1, .m_other = 0, .m_tag = 0}, .m_objs = {(lean_object*)(size_t)(0ULL)}};
LEAN_EXPORT const lean_object* l_Lean_CollectAxioms_handleRequest___boxed__const__1 = (const lean_object*)&l_Lean_CollectAxioms_handleRequest___boxed__const__1_value;
LEAN_EXPORT lean_object* l_Lean_CollectAxioms_handleRequest(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_CollectAxioms_handleRequest___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn___closed__0_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn___closed__0_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn___closed__0_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn___closed__1_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn___closed__0_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2__value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn___closed__1_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn___closed__1_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolvedRef;
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__6___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__5(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__4_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__4_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__4(lean_object*);
static const lean_array_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__0 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__0_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 63, .m_capacity = 63, .m_length = 62, .m_data = "`lake collect-axioms` returned an unexpected number of results"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__1 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__1_value;
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__1_value)}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__2 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__2_value;
static const lean_ctor_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 1, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__3 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__3_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "collect-axioms"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__4 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__4_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "--no-build"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__5 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__5_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "--no-cache"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__6 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__6_value;
static lean_once_cell_t l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__7;
static const lean_array_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__8 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__8_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__9 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__9_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "`lake collect-axioms` failed:\n"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__10 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__10_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 67, .m_capacity = 67, .m_length = 66, .m_data = "\nUse `lake check` to check the axioms used by the project instead."};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__11 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__11_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "imports are out of date and must be rebuilt"};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__12 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__12_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__13 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__13_value;
static const lean_string_object l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "; use the \"Restart File\" command in your editor."};
static const lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__14 = (const lean_object*)&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__14_value;
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_collectAxioms___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "failed to collect the axioms of imported declarations: "};
static const lean_object* l_Lean_collectAxioms___redArg___lam__0___closed__0 = (const lean_object*)&l_Lean_collectAxioms___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__1(lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_collectAxioms___redArg___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Name_lt___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_collectAxioms___redArg___lam__2___closed__0 = (const lean_object*)&l_Lean_collectAxioms___redArg___lam__2___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_collectAxioms___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_collectAxioms___redArg___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_collectAxioms___redArg___closed__0 = (const lean_object*)&l_Lean_collectAxioms___redArg___closed__0_value;
static const lean_closure_object l_Lean_collectAxioms___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_NameSet_insert, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_collectAxioms___redArg___closed__1 = (const lean_object*)&l_Lean_collectAxioms___redArg___closed__1_value;
static const lean_closure_object l_Lean_collectAxioms___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_collectAxioms___redArg___lam__1, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_collectAxioms___redArg___closed__2 = (const lean_object*)&l_Lean_collectAxioms___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_collectAxioms(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_object* _init_l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0(void){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; 
v___x_7_ = l_Lean_NameSet_empty;
v___x_8_ = lean_box(1);
v___x_9_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_9_, 0, v___x_8_);
lean_ctor_set(v___x_9_, 1, v___x_7_);
lean_ctor_set(v___x_9_, 2, v___x_7_);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(lean_object* v_env_10_, lean_object* v_x_11_, uint8_t v_localOnly_12_){
_start:
{
lean_object* v___x_13_; lean_object* v___x_14_; lean_object* v___x_15_; lean_object* v_fst_16_; 
v___x_13_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_13_, 0, v_env_10_);
lean_ctor_set_uint8(v___x_13_, sizeof(void*)*1, v_localOnly_12_);
v___x_14_ = lean_obj_once(&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0, &l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0_once, _init_l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___closed__0);
v___x_15_ = lean_apply_2(v_x_11_, v___x_13_, v___x_14_);
v_fst_16_ = lean_ctor_get(v___x_15_, 0);
lean_inc(v_fst_16_);
lean_dec_ref(v___x_15_);
return v_fst_16_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg___boxed(lean_object* v_env_17_, lean_object* v_x_18_, lean_object* v_localOnly_19_){
_start:
{
uint8_t v_localOnly_boxed_20_; lean_object* v_res_21_; 
v_localOnly_boxed_20_ = lean_unbox(v_localOnly_19_);
v_res_21_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(v_env_17_, v_x_18_, v_localOnly_boxed_20_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM(lean_object* v_00_u03b1_22_, lean_object* v_env_23_, lean_object* v_x_24_, uint8_t v_localOnly_25_){
_start:
{
lean_object* v___x_26_; 
v___x_26_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(v_env_23_, v_x_24_, v_localOnly_25_);
return v___x_26_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___boxed(lean_object* v_00_u03b1_27_, lean_object* v_env_28_, lean_object* v_x_29_, lean_object* v_localOnly_30_){
_start:
{
uint8_t v_localOnly_boxed_31_; lean_object* v_res_32_; 
v_localOnly_boxed_31_ = lean_unbox(v_localOnly_30_);
v_res_32_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM(v_00_u03b1_27_, v_env_28_, v_x_29_, v_localOnly_boxed_31_);
return v_res_32_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray_spec__0(lean_object* v_as_33_, size_t v_i_34_, size_t v_stop_35_, lean_object* v_b_36_){
_start:
{
uint8_t v___x_37_; 
v___x_37_ = lean_usize_dec_eq(v_i_34_, v_stop_35_);
if (v___x_37_ == 0)
{
lean_object* v___x_38_; lean_object* v___x_39_; size_t v___x_40_; size_t v___x_41_; 
v___x_38_ = lean_array_uget_borrowed(v_as_33_, v_i_34_);
lean_inc(v___x_38_);
v___x_39_ = l_Lean_NameSet_insert(v_b_36_, v___x_38_);
v___x_40_ = ((size_t)1ULL);
v___x_41_ = lean_usize_add(v_i_34_, v___x_40_);
v_i_34_ = v___x_41_;
v_b_36_ = v___x_39_;
goto _start;
}
else
{
return v_b_36_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray_spec__0___boxed(lean_object* v_as_43_, lean_object* v_i_44_, lean_object* v_stop_45_, lean_object* v_b_46_){
_start:
{
size_t v_i_boxed_47_; size_t v_stop_boxed_48_; lean_object* v_res_49_; 
v_i_boxed_47_ = lean_unbox_usize(v_i_44_);
lean_dec(v_i_44_);
v_stop_boxed_48_ = lean_unbox_usize(v_stop_45_);
lean_dec(v_stop_45_);
v_res_49_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray_spec__0(v_as_43_, v_i_boxed_47_, v_stop_boxed_48_, v_b_46_);
lean_dec_ref(v_as_43_);
return v_res_49_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(lean_object* v_s_50_, lean_object* v_axs_51_){
_start:
{
lean_object* v___x_52_; lean_object* v___x_53_; uint8_t v___x_54_; 
v___x_52_ = lean_unsigned_to_nat(0u);
v___x_53_ = lean_array_get_size(v_axs_51_);
v___x_54_ = lean_nat_dec_lt(v___x_52_, v___x_53_);
if (v___x_54_ == 0)
{
return v_s_50_;
}
else
{
size_t v___x_55_; size_t v___x_56_; lean_object* v___x_57_; 
v___x_55_ = ((size_t)0ULL);
v___x_56_ = lean_usize_of_nat(v___x_53_);
v___x_57_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray_spec__0(v_axs_51_, v___x_55_, v___x_56_, v_s_50_);
return v___x_57_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray___boxed(lean_object* v_s_58_, lean_object* v_axs_59_){
_start:
{
lean_object* v_res_60_; 
v_res_60_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(v_s_58_, v_axs_59_);
lean_dec_ref(v_axs_59_);
return v_res_60_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1(lean_object* v_init_61_, lean_object* v_x_62_){
_start:
{
if (lean_obj_tag(v_x_62_) == 0)
{
lean_object* v_k_63_; lean_object* v_l_64_; lean_object* v_r_65_; lean_object* v___x_66_; lean_object* v___x_67_; 
v_k_63_ = lean_ctor_get(v_x_62_, 1);
lean_inc(v_k_63_);
v_l_64_ = lean_ctor_get(v_x_62_, 3);
lean_inc(v_l_64_);
v_r_65_ = lean_ctor_get(v_x_62_, 4);
lean_inc(v_r_65_);
lean_dec_ref_known(v_x_62_, 5);
v___x_66_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1(v_init_61_, v_l_64_);
v___x_67_ = lean_array_push(v___x_66_, v_k_63_);
v_init_61_ = v___x_67_;
v_x_62_ = v_r_65_;
goto _start;
}
else
{
return v_init_61_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg___usize(size_t v_hi_69_, lean_object* v_pivot_70_, lean_object* v_as_71_, lean_object* v_i_72_, size_t v_k_73_){
_start:
{
lean_object* v_hi_74_; lean_object* v_k_75_; uint8_t v___x_76_; 
v_hi_74_ = lean_usize_to_nat(v_hi_69_);
v_k_75_ = lean_usize_to_nat(v_k_73_);
v___x_76_ = lean_usize_dec_lt(v_k_73_, v_hi_69_);
if (v___x_76_ == 0)
{
lean_object* v___x_77_; lean_object* v___x_78_; 
lean_dec(v_k_75_);
v___x_77_ = lean_array_fswap(v_as_71_, v_i_72_, v_hi_74_);
lean_dec(v_hi_74_);
v___x_78_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_78_, 0, v_i_72_);
lean_ctor_set(v___x_78_, 1, v___x_77_);
return v___x_78_;
}
else
{
lean_object* v___x_79_; uint8_t v___x_80_; 
lean_dec(v_hi_74_);
v___x_79_ = lean_array_uget_borrowed(v_as_71_, v_k_73_);
v___x_80_ = l_Lean_Name_lt(v___x_79_, v_pivot_70_);
if (v___x_80_ == 0)
{
size_t v___x_81_; size_t v___x_82_; 
lean_dec(v_k_75_);
v___x_81_ = ((size_t)1ULL);
v___x_82_ = lean_usize_add(v_k_73_, v___x_81_);
v_k_73_ = v___x_82_;
goto _start;
}
else
{
lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; size_t v___x_87_; size_t v___x_88_; 
v___x_84_ = lean_array_fswap(v_as_71_, v_i_72_, v_k_75_);
lean_dec(v_k_75_);
v___x_85_ = lean_unsigned_to_nat(1u);
v___x_86_ = lean_nat_add(v_i_72_, v___x_85_);
lean_dec(v_i_72_);
v___x_87_ = ((size_t)1ULL);
v___x_88_ = lean_usize_add(v_k_73_, v___x_87_);
v_as_71_ = v___x_84_;
v_i_72_ = v___x_86_;
v_k_73_ = v___x_88_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg(lean_object* v_hi_90_, lean_object* v_pivot_91_, lean_object* v_as_92_, lean_object* v_i_93_, lean_object* v_k_94_){
_start:
{
uint8_t v___x_109_; 
v___x_109_ = lean_is_scalar(v_hi_90_);
if (v___x_109_ == 0)
{
goto v___jp_95_;
}
else
{
uint8_t v___x_110_; 
v___x_110_ = lean_is_scalar(v_k_94_);
if (v___x_110_ == 0)
{
goto v___jp_95_;
}
else
{
size_t v___x_111_; size_t v___x_112_; lean_object* v___x_113_; 
v___x_111_ = lean_usize_of_nat(v_hi_90_);
v___x_112_ = lean_usize_of_nat(v_k_94_);
lean_dec(v_k_94_);
v___x_113_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg___usize(v___x_111_, v_pivot_91_, v_as_92_, v_i_93_, v___x_112_);
return v___x_113_;
}
}
v___jp_95_:
{
uint8_t v___x_96_; 
v___x_96_ = lean_nat_dec_lt(v_k_94_, v_hi_90_);
if (v___x_96_ == 0)
{
lean_object* v___x_97_; lean_object* v___x_98_; 
lean_dec(v_k_94_);
v___x_97_ = lean_array_fswap(v_as_92_, v_i_93_, v_hi_90_);
v___x_98_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_98_, 0, v_i_93_);
lean_ctor_set(v___x_98_, 1, v___x_97_);
return v___x_98_;
}
else
{
lean_object* v___x_99_; uint8_t v___x_100_; 
v___x_99_ = lean_array_fget_borrowed(v_as_92_, v_k_94_);
v___x_100_ = l_Lean_Name_lt(v___x_99_, v_pivot_91_);
if (v___x_100_ == 0)
{
lean_object* v___x_101_; lean_object* v___x_102_; 
v___x_101_ = lean_unsigned_to_nat(1u);
v___x_102_ = lean_nat_add(v_k_94_, v___x_101_);
lean_dec(v_k_94_);
v_k_94_ = v___x_102_;
goto _start;
}
else
{
lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; 
v___x_104_ = lean_array_fswap(v_as_92_, v_i_93_, v_k_94_);
v___x_105_ = lean_unsigned_to_nat(1u);
v___x_106_ = lean_nat_add(v_i_93_, v___x_105_);
lean_dec(v_i_93_);
v___x_107_ = lean_nat_add(v_k_94_, v___x_105_);
lean_dec(v_k_94_);
v_as_92_ = v___x_104_;
v_i_93_ = v___x_106_;
v_k_94_ = v___x_107_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg___usize___boxed(lean_object* v_hi_114_, lean_object* v_pivot_115_, lean_object* v_as_116_, lean_object* v_i_117_, lean_object* v_k_118_){
_start:
{
size_t v_hi_boxed_119_; size_t v_k_boxed_120_; lean_object* v_res_121_; 
v_hi_boxed_119_ = lean_unbox_usize(v_hi_114_);
lean_dec(v_hi_114_);
v_k_boxed_120_ = lean_unbox_usize(v_k_118_);
lean_dec(v_k_118_);
v_res_121_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg___usize(v_hi_boxed_119_, v_pivot_115_, v_as_116_, v_i_117_, v_k_boxed_120_);
lean_dec(v_pivot_115_);
return v_res_121_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg___boxed(lean_object* v_hi_122_, lean_object* v_pivot_123_, lean_object* v_as_124_, lean_object* v_i_125_, lean_object* v_k_126_){
_start:
{
lean_object* v_res_127_; 
v_res_127_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg(v_hi_122_, v_pivot_123_, v_as_124_, v_i_125_, v_k_126_);
lean_dec(v_pivot_123_);
lean_dec(v_hi_122_);
return v_res_127_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg(lean_object* v_n_128_, lean_object* v_as_129_, lean_object* v_lo_130_, lean_object* v_hi_131_){
_start:
{
uint8_t v___x_132_; 
v___x_132_ = lean_nat_dec_lt(v_lo_130_, v_hi_131_);
if (v___x_132_ == 0)
{
lean_dec(v_lo_130_);
return v_as_129_;
}
else
{
lean_object* v___y_134_; lean_object* v___x_144_; lean_object* v___x_145_; lean_object* v_mid_146_; lean_object* v___y_148_; lean_object* v___y_154_; lean_object* v___x_159_; lean_object* v___x_160_; uint8_t v___x_161_; 
v___x_144_ = lean_nat_add(v_lo_130_, v_hi_131_);
v___x_145_ = lean_unsigned_to_nat(1u);
v_mid_146_ = lean_nat_shiftr(v___x_144_, v___x_145_);
lean_dec(v___x_144_);
v___x_159_ = lean_array_fget_borrowed(v_as_129_, v_mid_146_);
v___x_160_ = lean_array_fget_borrowed(v_as_129_, v_lo_130_);
v___x_161_ = l_Lean_Name_lt(v___x_159_, v___x_160_);
if (v___x_161_ == 0)
{
v___y_154_ = v_as_129_;
goto v___jp_153_;
}
else
{
lean_object* v___x_162_; 
v___x_162_ = lean_array_fswap(v_as_129_, v_lo_130_, v_mid_146_);
v___y_154_ = v___x_162_;
goto v___jp_153_;
}
v___jp_133_:
{
lean_object* v_pivot_135_; lean_object* v___x_136_; lean_object* v_fst_137_; lean_object* v_snd_138_; uint8_t v___x_139_; 
v_pivot_135_ = lean_array_fget(v___y_134_, v_hi_131_);
lean_inc_n(v_lo_130_, 2);
v___x_136_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg(v_hi_131_, v_pivot_135_, v___y_134_, v_lo_130_, v_lo_130_);
lean_dec(v_pivot_135_);
v_fst_137_ = lean_ctor_get(v___x_136_, 0);
lean_inc(v_fst_137_);
v_snd_138_ = lean_ctor_get(v___x_136_, 1);
lean_inc(v_snd_138_);
lean_dec_ref(v___x_136_);
v___x_139_ = lean_nat_dec_le(v_hi_131_, v_fst_137_);
if (v___x_139_ == 0)
{
lean_object* v___x_140_; lean_object* v___x_141_; lean_object* v___x_142_; 
v___x_140_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg(v_n_128_, v_snd_138_, v_lo_130_, v_fst_137_);
v___x_141_ = lean_unsigned_to_nat(1u);
v___x_142_ = lean_nat_add(v_fst_137_, v___x_141_);
lean_dec(v_fst_137_);
v_as_129_ = v___x_140_;
v_lo_130_ = v___x_142_;
goto _start;
}
else
{
lean_dec(v_fst_137_);
lean_dec(v_lo_130_);
return v_snd_138_;
}
}
v___jp_147_:
{
lean_object* v___x_149_; lean_object* v___x_150_; uint8_t v___x_151_; 
v___x_149_ = lean_array_fget_borrowed(v___y_148_, v_mid_146_);
v___x_150_ = lean_array_fget_borrowed(v___y_148_, v_hi_131_);
v___x_151_ = l_Lean_Name_lt(v___x_149_, v___x_150_);
if (v___x_151_ == 0)
{
lean_dec(v_mid_146_);
v___y_134_ = v___y_148_;
goto v___jp_133_;
}
else
{
lean_object* v___x_152_; 
v___x_152_ = lean_array_fswap(v___y_148_, v_mid_146_, v_hi_131_);
lean_dec(v_mid_146_);
v___y_134_ = v___x_152_;
goto v___jp_133_;
}
}
v___jp_153_:
{
lean_object* v___x_155_; lean_object* v___x_156_; uint8_t v___x_157_; 
v___x_155_ = lean_array_fget_borrowed(v___y_154_, v_hi_131_);
v___x_156_ = lean_array_fget_borrowed(v___y_154_, v_lo_130_);
v___x_157_ = l_Lean_Name_lt(v___x_155_, v___x_156_);
if (v___x_157_ == 0)
{
v___y_148_ = v___y_154_;
goto v___jp_147_;
}
else
{
lean_object* v___x_158_; 
v___x_158_ = lean_array_fswap(v___y_154_, v_lo_130_, v_hi_131_);
v___y_148_ = v___x_158_;
goto v___jp_147_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg___boxed(lean_object* v_n_163_, lean_object* v_as_164_, lean_object* v_lo_165_, lean_object* v_hi_166_){
_start:
{
lean_object* v_res_167_; 
v_res_167_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg(v_n_163_, v_as_164_, v_lo_165_, v_hi_166_);
lean_dec(v_hi_166_);
lean_dec(v_n_163_);
return v_res_167_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__0(lean_object* v_as_168_, size_t v_i_169_, size_t v_stop_170_, lean_object* v_b_171_, lean_object* v___y_172_, lean_object* v___y_173_){
_start:
{
uint8_t v___x_174_; 
v___x_174_ = lean_usize_dec_eq(v_i_169_, v_stop_170_);
if (v___x_174_ == 0)
{
lean_object* v___f_175_; lean_object* v___f_176_; lean_object* v___f_177_; lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v_fst_180_; lean_object* v_snd_181_; size_t v___x_182_; size_t v___x_183_; 
v___f_175_ = lean_ctor_get(v___y_173_, 0);
lean_inc(v___f_175_);
v___f_176_ = lean_ctor_get(v___y_173_, 1);
lean_inc(v___f_176_);
v___f_177_ = lean_ctor_get(v___y_173_, 2);
lean_inc(v___f_177_);
lean_dec_ref(v___y_173_);
v___x_178_ = lean_array_uget_borrowed(v_as_168_, v_i_169_);
lean_inc(v___x_178_);
v___x_179_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___flat(v___x_178_, v___y_172_, v___f_175_, v___f_176_, v___f_177_);
v_fst_180_ = lean_ctor_get(v___x_179_, 0);
lean_inc(v_fst_180_);
v_snd_181_ = lean_ctor_get(v___x_179_, 1);
lean_inc(v_snd_181_);
lean_dec_ref(v___x_179_);
v___x_182_ = ((size_t)1ULL);
v___x_183_ = lean_usize_add(v_i_169_, v___x_182_);
v_i_169_ = v___x_183_;
v_b_171_ = v_fst_180_;
v___y_173_ = v_snd_181_;
goto _start;
}
else
{
lean_object* v___x_185_; 
v___x_185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_185_, 0, v_b_171_);
lean_ctor_set(v___x_185_, 1, v___y_173_);
return v___x_185_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___flat___lam__0(lean_object* v_e_186_, lean_object* v___y_187_, lean_object* v___y_188_){
_start:
{
lean_object* v___x_189_; lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; uint8_t v___x_193_; 
v___x_189_ = l_Lean_Expr_getUsedConstants(v_e_186_);
v___x_190_ = lean_unsigned_to_nat(0u);
v___x_191_ = lean_array_get_size(v___x_189_);
v___x_192_ = lean_box(0);
v___x_193_ = lean_nat_dec_lt(v___x_190_, v___x_191_);
if (v___x_193_ == 0)
{
lean_object* v___x_194_; 
lean_dec_ref(v___x_189_);
v___x_194_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_194_, 0, v___x_192_);
lean_ctor_set(v___x_194_, 1, v___y_188_);
return v___x_194_;
}
else
{
size_t v___x_195_; size_t v___x_196_; lean_object* v___x_197_; 
v___x_195_ = ((size_t)0ULL);
v___x_196_ = lean_usize_of_nat(v___x_191_);
v___x_197_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__0(v___x_189_, v___x_195_, v___x_196_, v___x_192_, v___y_187_, v___y_188_);
lean_dec_ref(v___x_189_);
return v___x_197_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___flat(lean_object* v_c_198_, lean_object* v_a_199_, lean_object* v_seen_200_, lean_object* v_axioms_201_, lean_object* v_unresolved_202_){
_start:
{
lean_object* v_env_203_; uint8_t v_localOnly_204_; lean_object* v___x_205_; 
v_env_203_ = lean_ctor_get(v_a_199_, 0);
v_localOnly_204_ = lean_ctor_get_uint8(v_a_199_, sizeof(void*)*1);
v___x_205_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_seen_200_, v_c_198_);
if (lean_obj_tag(v___x_205_) == 1)
{
lean_object* v_val_206_; lean_object* v_axioms_207_; lean_object* v_unresolved_208_; lean_object* v___x_210_; uint8_t v_isShared_211_; uint8_t v_isSharedCheck_219_; 
lean_dec(v_c_198_);
v_val_206_ = lean_ctor_get(v___x_205_, 0);
lean_inc(v_val_206_);
lean_dec_ref_known(v___x_205_, 1);
v_axioms_207_ = lean_ctor_get(v_val_206_, 0);
v_unresolved_208_ = lean_ctor_get(v_val_206_, 1);
v_isSharedCheck_219_ = !lean_is_exclusive(v_val_206_);
if (v_isSharedCheck_219_ == 0)
{
v___x_210_ = v_val_206_;
v_isShared_211_ = v_isSharedCheck_219_;
goto v_resetjp_209_;
}
else
{
lean_inc(v_unresolved_208_);
lean_inc(v_axioms_207_);
lean_dec(v_val_206_);
v___x_210_ = lean_box(0);
v_isShared_211_ = v_isSharedCheck_219_;
goto v_resetjp_209_;
}
v_resetjp_209_:
{
lean_object* v___x_212_; lean_object* v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; lean_object* v___x_217_; 
v___x_212_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(v_axioms_201_, v_axioms_207_);
lean_dec_ref(v_axioms_207_);
v___x_213_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(v_unresolved_202_, v_unresolved_208_);
lean_dec_ref(v_unresolved_208_);
v___x_214_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_214_, 0, v_seen_200_);
lean_ctor_set(v___x_214_, 1, v___x_212_);
lean_ctor_set(v___x_214_, 2, v___x_213_);
v___x_215_ = lean_box(0);
if (v_isShared_211_ == 0)
{
lean_ctor_set(v___x_210_, 1, v___x_214_);
lean_ctor_set(v___x_210_, 0, v___x_215_);
v___x_217_ = v___x_210_;
goto v_reusejp_216_;
}
else
{
lean_object* v_reuseFailAlloc_218_; 
v_reuseFailAlloc_218_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_218_, 0, v___x_215_);
lean_ctor_set(v_reuseFailAlloc_218_, 1, v___x_214_);
v___x_217_ = v_reuseFailAlloc_218_;
goto v_reusejp_216_;
}
v_reusejp_216_:
{
return v___x_217_;
}
}
}
else
{
lean_object* v___x_220_; lean_object* v___x_221_; lean_object* v___x_222_; lean_object* v___x_223_; lean_object* v___x_224_; lean_object* v_checked_225_; lean_object* v___y_227_; lean_object* v___y_228_; lean_object* v___y_229_; lean_object* v___y_238_; lean_object* v___y_239_; lean_object* v___y_240_; lean_object* v___y_241_; lean_object* v___y_242_; lean_object* v___y_243_; lean_object* v___y_246_; lean_object* v___y_247_; lean_object* v___y_248_; lean_object* v___y_249_; lean_object* v___y_250_; lean_object* v___y_251_; lean_object* v___y_254_; lean_object* v___y_255_; lean_object* v___y_256_; lean_object* v___y_257_; lean_object* v___y_258_; lean_object* v___y_259_; lean_object* v___y_267_; lean_object* v___y_268_; lean_object* v___y_269_; lean_object* v___y_270_; lean_object* v___y_271_; lean_object* v___y_274_; lean_object* v___y_275_; lean_object* v___y_276_; lean_object* v___y_277_; lean_object* v___y_278_; lean_object* v___y_279_; lean_object* v___y_280_; lean_object* v___y_281_; lean_object* v___y_284_; lean_object* v___y_285_; lean_object* v___y_286_; lean_object* v___y_287_; lean_object* v___y_288_; lean_object* v___y_289_; lean_object* v___y_290_; lean_object* v___y_291_; lean_object* v___y_294_; lean_object* v___y_295_; lean_object* v___y_296_; lean_object* v___y_297_; lean_object* v_seen_306_; lean_object* v_axioms_307_; lean_object* v_unresolved_308_; lean_object* v___y_311_; lean_object* v___y_316_; lean_object* v___y_317_; lean_object* v___y_318_; lean_object* v___y_324_; lean_object* v___y_328_; lean_object* v___x_331_; lean_object* v___x_332_; 
lean_dec(v___x_205_);
v___x_220_ = lean_unsigned_to_nat(0u);
v___x_221_ = ((lean_object*)(l_Lean_instInhabitedCollectedAxioms_default___closed__1));
lean_inc_n(v_c_198_, 2);
v___x_222_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_c_198_, v___x_221_, v_seen_200_);
v___x_223_ = l_Lean_NameSet_empty;
lean_inc(v___x_222_);
v___x_224_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_224_, 0, v___x_222_);
lean_ctor_set(v___x_224_, 1, v___x_223_);
lean_ctor_set(v___x_224_, 2, v___x_223_);
v_checked_225_ = lean_ctor_get(v_env_203_, 2);
lean_inc_ref(v_checked_225_);
v___x_331_ = lean_task_get_own(v_checked_225_);
v___x_332_ = lean_environment_find(v___x_331_, v_c_198_);
if (v_localOnly_204_ == 0)
{
goto v___jp_333_;
}
else
{
lean_object* v___x_366_; 
v___x_366_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_203_, v_c_198_);
if (lean_obj_tag(v___x_366_) == 0)
{
goto v___jp_333_;
}
else
{
lean_dec_ref_known(v___x_366_, 1);
if (lean_obj_tag(v___x_332_) == 1)
{
lean_object* v_val_367_; 
v_val_367_ = lean_ctor_get(v___x_332_, 0);
if (lean_obj_tag(v_val_367_) == 0)
{
goto v___jp_333_;
}
else
{
lean_dec_ref_known(v___x_332_, 1);
lean_dec_ref_known(v___x_224_, 3);
v_seen_306_ = v___x_222_;
v_axioms_307_ = v___x_223_;
v_unresolved_308_ = v___x_223_;
goto v___jp_305_;
}
}
else
{
lean_dec(v___x_332_);
lean_dec_ref_known(v___x_224_, 3);
v_seen_306_ = v___x_222_;
v_axioms_307_ = v___x_223_;
v_unresolved_308_ = v___x_223_;
goto v___jp_305_;
}
}
}
v___jp_226_:
{
lean_object* v___x_230_; lean_object* v___x_231_; lean_object* v___x_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v___x_236_; 
lean_inc_ref(v___y_229_);
lean_inc_ref(v___y_227_);
v___x_230_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_230_, 0, v___y_227_);
lean_ctor_set(v___x_230_, 1, v___y_229_);
v___x_231_ = lean_box(0);
v___x_232_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_c_198_, v___x_230_, v___y_228_);
v___x_233_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(v_axioms_201_, v___y_227_);
lean_dec_ref(v___y_227_);
v___x_234_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_insertArray(v_unresolved_202_, v___y_229_);
lean_dec_ref(v___y_229_);
v___x_235_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_235_, 0, v___x_232_);
lean_ctor_set(v___x_235_, 1, v___x_233_);
lean_ctor_set(v___x_235_, 2, v___x_234_);
v___x_236_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_236_, 0, v___x_231_);
lean_ctor_set(v___x_236_, 1, v___x_235_);
return v___x_236_;
}
v___jp_237_:
{
lean_object* v___x_244_; 
v___x_244_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg(v___y_242_, v___y_241_, v___y_238_, v___y_243_);
lean_dec(v___y_243_);
lean_dec(v___y_242_);
v___y_227_ = v___y_239_;
v___y_228_ = v___y_240_;
v___y_229_ = v___x_244_;
goto v___jp_226_;
}
v___jp_245_:
{
uint8_t v___x_252_; 
v___x_252_ = lean_nat_dec_le(v___y_251_, v___y_246_);
if (v___x_252_ == 0)
{
lean_dec(v___y_246_);
lean_inc(v___y_251_);
v___y_238_ = v___y_251_;
v___y_239_ = v___y_247_;
v___y_240_ = v___y_248_;
v___y_241_ = v___y_250_;
v___y_242_ = v___y_249_;
v___y_243_ = v___y_251_;
goto v___jp_237_;
}
else
{
v___y_238_ = v___y_251_;
v___y_239_ = v___y_247_;
v___y_240_ = v___y_248_;
v___y_241_ = v___y_250_;
v___y_242_ = v___y_249_;
v___y_243_ = v___y_246_;
goto v___jp_237_;
}
}
v___jp_253_:
{
lean_object* v___x_260_; lean_object* v___x_261_; lean_object* v___x_262_; uint8_t v___x_263_; 
v___x_260_ = lean_mk_empty_array_with_capacity(v___y_259_);
lean_dec(v___y_259_);
v___x_261_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1(v___x_260_, v___y_258_);
v___x_262_ = lean_array_get_size(v___x_261_);
v___x_263_ = lean_nat_dec_eq(v___x_262_, v___y_257_);
if (v___x_263_ == 0)
{
lean_object* v___x_264_; uint8_t v___x_265_; 
v___x_264_ = lean_nat_sub(v___x_262_, v___y_256_);
v___x_265_ = lean_nat_dec_le(v___y_257_, v___x_264_);
if (v___x_265_ == 0)
{
lean_dec(v___y_257_);
lean_inc(v___x_264_);
v___y_246_ = v___x_264_;
v___y_247_ = v___y_254_;
v___y_248_ = v___y_255_;
v___y_249_ = v___x_262_;
v___y_250_ = v___x_261_;
v___y_251_ = v___x_264_;
goto v___jp_245_;
}
else
{
v___y_246_ = v___x_264_;
v___y_247_ = v___y_254_;
v___y_248_ = v___y_255_;
v___y_249_ = v___x_262_;
v___y_250_ = v___x_261_;
v___y_251_ = v___y_257_;
goto v___jp_245_;
}
}
else
{
lean_dec(v___y_257_);
v___y_227_ = v___y_254_;
v___y_228_ = v___y_255_;
v___y_229_ = v___x_261_;
goto v___jp_226_;
}
}
v___jp_266_:
{
if (lean_obj_tag(v___y_268_) == 0)
{
lean_object* v_size_272_; 
v_size_272_ = lean_ctor_get(v___y_268_, 0);
lean_inc(v_size_272_);
v___y_254_ = v___y_271_;
v___y_255_ = v___y_267_;
v___y_256_ = v___y_270_;
v___y_257_ = v___y_269_;
v___y_258_ = v___y_268_;
v___y_259_ = v_size_272_;
goto v___jp_253_;
}
else
{
lean_inc(v___y_269_);
v___y_254_ = v___y_271_;
v___y_255_ = v___y_267_;
v___y_256_ = v___y_270_;
v___y_257_ = v___y_269_;
v___y_258_ = v___y_268_;
v___y_259_ = v___y_269_;
goto v___jp_253_;
}
}
v___jp_273_:
{
lean_object* v___x_282_; 
v___x_282_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg(v___y_276_, v___y_280_, v___y_274_, v___y_281_);
lean_dec(v___y_281_);
lean_dec(v___y_276_);
v___y_267_ = v___y_275_;
v___y_268_ = v___y_279_;
v___y_269_ = v___y_278_;
v___y_270_ = v___y_277_;
v___y_271_ = v___x_282_;
goto v___jp_266_;
}
v___jp_283_:
{
uint8_t v___x_292_; 
v___x_292_ = lean_nat_dec_le(v___y_291_, v___y_284_);
if (v___x_292_ == 0)
{
lean_dec(v___y_284_);
lean_inc(v___y_291_);
v___y_274_ = v___y_291_;
v___y_275_ = v___y_286_;
v___y_276_ = v___y_285_;
v___y_277_ = v___y_289_;
v___y_278_ = v___y_288_;
v___y_279_ = v___y_287_;
v___y_280_ = v___y_290_;
v___y_281_ = v___y_291_;
goto v___jp_273_;
}
else
{
v___y_274_ = v___y_291_;
v___y_275_ = v___y_286_;
v___y_276_ = v___y_285_;
v___y_277_ = v___y_289_;
v___y_278_ = v___y_288_;
v___y_279_ = v___y_287_;
v___y_280_ = v___y_290_;
v___y_281_ = v___y_284_;
goto v___jp_273_;
}
}
v___jp_293_:
{
lean_object* v___x_298_; lean_object* v___x_299_; lean_object* v___x_300_; lean_object* v___x_301_; uint8_t v___x_302_; 
v___x_298_ = lean_mk_empty_array_with_capacity(v___y_297_);
lean_dec(v___y_297_);
v___x_299_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1(v___x_298_, v___y_295_);
v___x_300_ = lean_unsigned_to_nat(1u);
v___x_301_ = lean_array_get_size(v___x_299_);
v___x_302_ = lean_nat_dec_eq(v___x_301_, v___x_220_);
if (v___x_302_ == 0)
{
lean_object* v___x_303_; uint8_t v___x_304_; 
v___x_303_ = lean_nat_sub(v___x_301_, v___x_300_);
v___x_304_ = lean_nat_dec_le(v___x_220_, v___x_303_);
if (v___x_304_ == 0)
{
lean_inc(v___x_303_);
v___y_284_ = v___x_303_;
v___y_285_ = v___x_301_;
v___y_286_ = v___y_294_;
v___y_287_ = v___y_296_;
v___y_288_ = v___x_220_;
v___y_289_ = v___x_300_;
v___y_290_ = v___x_299_;
v___y_291_ = v___x_303_;
goto v___jp_283_;
}
else
{
v___y_284_ = v___x_303_;
v___y_285_ = v___x_301_;
v___y_286_ = v___y_294_;
v___y_287_ = v___y_296_;
v___y_288_ = v___x_220_;
v___y_289_ = v___x_300_;
v___y_290_ = v___x_299_;
v___y_291_ = v___x_220_;
goto v___jp_283_;
}
}
else
{
v___y_267_ = v___y_294_;
v___y_268_ = v___y_296_;
v___y_269_ = v___x_220_;
v___y_270_ = v___x_300_;
v___y_271_ = v___x_299_;
goto v___jp_266_;
}
}
v___jp_305_:
{
if (lean_obj_tag(v_axioms_307_) == 0)
{
lean_object* v_size_309_; 
v_size_309_ = lean_ctor_get(v_axioms_307_, 0);
lean_inc(v_size_309_);
v___y_294_ = v_seen_306_;
v___y_295_ = v_axioms_307_;
v___y_296_ = v_unresolved_308_;
v___y_297_ = v_size_309_;
goto v___jp_293_;
}
else
{
v___y_294_ = v_seen_306_;
v___y_295_ = v_axioms_307_;
v___y_296_ = v_unresolved_308_;
v___y_297_ = v___x_220_;
goto v___jp_293_;
}
}
v___jp_310_:
{
lean_object* v_seen_312_; lean_object* v_axioms_313_; lean_object* v_unresolved_314_; 
v_seen_312_ = lean_ctor_get(v___y_311_, 0);
lean_inc(v_seen_312_);
v_axioms_313_ = lean_ctor_get(v___y_311_, 1);
lean_inc(v_axioms_313_);
v_unresolved_314_ = lean_ctor_get(v___y_311_, 2);
lean_inc(v_unresolved_314_);
lean_dec_ref(v___y_311_);
v_seen_306_ = v_seen_312_;
v_axioms_307_ = v_axioms_313_;
v_unresolved_308_ = v_unresolved_314_;
goto v___jp_305_;
}
v___jp_315_:
{
lean_object* v_toConstantVal_319_; lean_object* v_type_320_; lean_object* v___x_321_; lean_object* v_snd_322_; 
v_toConstantVal_319_ = lean_ctor_get(v___y_316_, 0);
lean_inc_ref(v_toConstantVal_319_);
lean_dec_ref(v___y_316_);
v_type_320_ = lean_ctor_get(v_toConstantVal_319_, 2);
lean_inc_ref(v_type_320_);
lean_dec_ref(v_toConstantVal_319_);
v___x_321_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___flat___lam__0(v_type_320_, v___y_317_, v___y_318_);
v_snd_322_ = lean_ctor_get(v___x_321_, 1);
lean_inc(v_snd_322_);
lean_dec_ref(v___x_321_);
v___y_311_ = v_snd_322_;
goto v___jp_310_;
}
v___jp_323_:
{
lean_object* v___x_325_; lean_object* v___x_326_; 
lean_inc(v_c_198_);
v___x_325_ = l_Lean_NameSet_insert(v___x_223_, v_c_198_);
v___x_326_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_326_, 0, v___x_222_);
lean_ctor_set(v___x_326_, 1, v___x_223_);
lean_ctor_set(v___x_326_, 2, v___x_325_);
v___y_316_ = v___y_324_;
v___y_317_ = v_a_199_;
v___y_318_ = v___x_326_;
goto v___jp_315_;
}
v___jp_327_:
{
lean_object* v___x_329_; lean_object* v___x_330_; 
lean_inc(v_c_198_);
v___x_329_ = l_Lean_NameSet_insert(v___x_223_, v_c_198_);
v___x_330_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_330_, 0, v___x_222_);
lean_ctor_set(v___x_330_, 1, v___x_329_);
lean_ctor_set(v___x_330_, 2, v___x_223_);
v___y_316_ = v___y_328_;
v___y_317_ = v_a_199_;
v___y_318_ = v___x_330_;
goto v___jp_315_;
}
v___jp_333_:
{
if (lean_obj_tag(v___x_332_) == 0)
{
lean_dec_ref_known(v___x_224_, 3);
v_seen_306_ = v___x_222_;
v_axioms_307_ = v___x_223_;
v_unresolved_308_ = v___x_223_;
goto v___jp_305_;
}
else
{
lean_object* v_val_334_; 
v_val_334_ = lean_ctor_get(v___x_332_, 0);
lean_inc(v_val_334_);
lean_dec_ref_known(v___x_332_, 1);
switch(lean_obj_tag(v_val_334_))
{
case 0:
{
lean_object* v_val_335_; lean_object* v___x_336_; 
lean_dec_ref_known(v___x_224_, 3);
v_val_335_ = lean_ctor_get(v_val_334_, 0);
lean_inc_ref(v_val_335_);
lean_dec_ref_known(v_val_334_, 1);
v___x_336_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_203_, v_c_198_);
if (lean_obj_tag(v___x_336_) == 0)
{
v___y_328_ = v_val_335_;
goto v___jp_327_;
}
else
{
lean_object* v___x_337_; 
lean_dec_ref_known(v___x_336_, 1);
lean_inc(v_c_198_);
lean_inc_ref(v_env_203_);
v___x_337_ = l_Lean_getOriginalConstKind_x3f(v_env_203_, v_c_198_);
if (lean_obj_tag(v___x_337_) == 1)
{
lean_object* v_val_338_; uint8_t v___x_339_; 
v_val_338_ = lean_ctor_get(v___x_337_, 0);
lean_inc(v_val_338_);
lean_dec_ref_known(v___x_337_, 1);
v___x_339_ = lean_unbox(v_val_338_);
lean_dec(v_val_338_);
if (v___x_339_ == 2)
{
v___y_328_ = v_val_335_;
goto v___jp_327_;
}
else
{
v___y_324_ = v_val_335_;
goto v___jp_323_;
}
}
else
{
lean_dec(v___x_337_);
v___y_324_ = v_val_335_;
goto v___jp_323_;
}
}
}
case 4:
{
lean_dec_ref_known(v_val_334_, 1);
lean_dec_ref_known(v___x_224_, 3);
v_seen_306_ = v___x_222_;
v_axioms_307_ = v___x_223_;
v_unresolved_308_ = v___x_223_;
goto v___jp_305_;
}
case 5:
{
lean_object* v_val_340_; lean_object* v_toConstantVal_341_; lean_object* v_ctors_342_; lean_object* v_type_343_; lean_object* v___x_344_; lean_object* v_snd_345_; lean_object* v___x_346_; lean_object* v_snd_347_; 
lean_dec(v___x_222_);
v_val_340_ = lean_ctor_get(v_val_334_, 0);
lean_inc_ref(v_val_340_);
lean_dec_ref_known(v_val_334_, 1);
v_toConstantVal_341_ = lean_ctor_get(v_val_340_, 0);
lean_inc_ref(v_toConstantVal_341_);
v_ctors_342_ = lean_ctor_get(v_val_340_, 4);
lean_inc(v_ctors_342_);
lean_dec_ref(v_val_340_);
v_type_343_ = lean_ctor_get(v_toConstantVal_341_, 2);
lean_inc_ref(v_type_343_);
lean_dec_ref(v_toConstantVal_341_);
v___x_344_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___flat___lam__0(v_type_343_, v_a_199_, v___x_224_);
v_snd_345_ = lean_ctor_get(v___x_344_, 1);
lean_inc(v_snd_345_);
lean_dec_ref(v___x_344_);
v___x_346_ = l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3(v_ctors_342_, v_a_199_, v_snd_345_);
v_snd_347_ = lean_ctor_get(v___x_346_, 1);
lean_inc(v_snd_347_);
lean_dec_ref(v___x_346_);
v___y_311_ = v_snd_347_;
goto v___jp_310_;
}
case 6:
{
lean_object* v_val_348_; lean_object* v_toConstantVal_349_; lean_object* v_type_350_; lean_object* v___x_351_; lean_object* v_snd_352_; 
lean_dec(v___x_222_);
v_val_348_ = lean_ctor_get(v_val_334_, 0);
lean_inc_ref(v_val_348_);
lean_dec_ref_known(v_val_334_, 1);
v_toConstantVal_349_ = lean_ctor_get(v_val_348_, 0);
lean_inc_ref(v_toConstantVal_349_);
lean_dec_ref(v_val_348_);
v_type_350_ = lean_ctor_get(v_toConstantVal_349_, 2);
lean_inc_ref(v_type_350_);
lean_dec_ref(v_toConstantVal_349_);
v___x_351_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___flat___lam__0(v_type_350_, v_a_199_, v___x_224_);
v_snd_352_ = lean_ctor_get(v___x_351_, 1);
lean_inc(v_snd_352_);
lean_dec_ref(v___x_351_);
v___y_311_ = v_snd_352_;
goto v___jp_310_;
}
case 7:
{
lean_object* v_val_353_; lean_object* v_toConstantVal_354_; lean_object* v_type_355_; lean_object* v___x_356_; lean_object* v_snd_357_; 
lean_dec(v___x_222_);
v_val_353_ = lean_ctor_get(v_val_334_, 0);
lean_inc_ref(v_val_353_);
lean_dec_ref_known(v_val_334_, 1);
v_toConstantVal_354_ = lean_ctor_get(v_val_353_, 0);
lean_inc_ref(v_toConstantVal_354_);
lean_dec_ref(v_val_353_);
v_type_355_ = lean_ctor_get(v_toConstantVal_354_, 2);
lean_inc_ref(v_type_355_);
lean_dec_ref(v_toConstantVal_354_);
v___x_356_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___flat___lam__0(v_type_355_, v_a_199_, v___x_224_);
v_snd_357_ = lean_ctor_get(v___x_356_, 1);
lean_inc(v_snd_357_);
lean_dec_ref(v___x_356_);
v___y_311_ = v_snd_357_;
goto v___jp_310_;
}
default: 
{
lean_object* v_val_358_; lean_object* v_toConstantVal_359_; lean_object* v_value_360_; lean_object* v_type_361_; lean_object* v___x_362_; lean_object* v_snd_363_; lean_object* v___x_364_; lean_object* v_snd_365_; 
lean_dec(v___x_222_);
v_val_358_ = lean_ctor_get(v_val_334_, 0);
lean_inc_ref(v_val_358_);
lean_dec(v_val_334_);
v_toConstantVal_359_ = lean_ctor_get(v_val_358_, 0);
lean_inc_ref(v_toConstantVal_359_);
v_value_360_ = lean_ctor_get(v_val_358_, 1);
lean_inc_ref(v_value_360_);
lean_dec_ref(v_val_358_);
v_type_361_ = lean_ctor_get(v_toConstantVal_359_, 2);
lean_inc_ref(v_type_361_);
lean_dec_ref(v_toConstantVal_359_);
v___x_362_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___flat___lam__0(v_type_361_, v_a_199_, v___x_224_);
v_snd_363_ = lean_ctor_get(v___x_362_, 1);
lean_inc(v_snd_363_);
lean_dec_ref(v___x_362_);
v___x_364_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___flat___lam__0(v_value_360_, v_a_199_, v_snd_363_);
v_snd_365_ = lean_ctor_get(v___x_364_, 1);
lean_inc(v_snd_365_);
lean_dec_ref(v___x_364_);
v___y_311_ = v_snd_365_;
goto v___jp_310_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3(lean_object* v_as_368_, lean_object* v___y_369_, lean_object* v___y_370_){
_start:
{
if (lean_obj_tag(v_as_368_) == 0)
{
lean_object* v___x_371_; lean_object* v___x_372_; 
v___x_371_ = lean_box(0);
v___x_372_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_372_, 0, v___x_371_);
lean_ctor_set(v___x_372_, 1, v___y_370_);
return v___x_372_;
}
else
{
lean_object* v_head_373_; lean_object* v_tail_374_; lean_object* v___f_375_; lean_object* v___f_376_; lean_object* v___f_377_; lean_object* v___x_378_; lean_object* v_snd_379_; 
v_head_373_ = lean_ctor_get(v_as_368_, 0);
lean_inc(v_head_373_);
v_tail_374_ = lean_ctor_get(v_as_368_, 1);
lean_inc(v_tail_374_);
lean_dec_ref_known(v_as_368_, 2);
v___f_375_ = lean_ctor_get(v___y_370_, 0);
lean_inc(v___f_375_);
v___f_376_ = lean_ctor_get(v___y_370_, 1);
lean_inc(v___f_376_);
v___f_377_ = lean_ctor_get(v___y_370_, 2);
lean_inc(v___f_377_);
lean_dec_ref(v___y_370_);
v___x_378_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___flat(v_head_373_, v___y_369_, v___f_375_, v___f_376_, v___f_377_);
v_snd_379_ = lean_ctor_get(v___x_378_, 1);
lean_inc(v_snd_379_);
lean_dec_ref(v___x_378_);
v_as_368_ = v_tail_374_;
v___y_370_ = v_snd_379_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3___boxed(lean_object* v_as_381_, lean_object* v___y_382_, lean_object* v___y_383_){
_start:
{
lean_object* v_res_384_; 
v_res_384_ = l_List_forM___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__3(v_as_381_, v___y_382_, v___y_383_);
lean_dec_ref(v___y_382_);
return v_res_384_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___flat___lam__0___boxed(lean_object* v_e_385_, lean_object* v___y_386_, lean_object* v___y_387_){
_start:
{
lean_object* v_res_388_; 
v_res_388_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___flat___lam__0(v_e_385_, v___y_386_, v___y_387_);
lean_dec_ref(v___y_386_);
return v_res_388_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__0___boxed(lean_object* v_as_389_, lean_object* v_i_390_, lean_object* v_stop_391_, lean_object* v_b_392_, lean_object* v___y_393_, lean_object* v___y_394_){
_start:
{
size_t v_i_boxed_395_; size_t v_stop_boxed_396_; lean_object* v_res_397_; 
v_i_boxed_395_ = lean_unbox_usize(v_i_390_);
lean_dec(v_i_390_);
v_stop_boxed_396_ = lean_unbox_usize(v_stop_391_);
lean_dec(v_stop_391_);
v_res_397_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__0(v_as_389_, v_i_boxed_395_, v_stop_boxed_396_, v_b_392_, v___y_393_, v___y_394_);
lean_dec_ref(v___y_393_);
lean_dec_ref(v_as_389_);
return v_res_397_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___flat___boxed(lean_object* v_c_398_, lean_object* v_a_399_, lean_object* v_seen_400_, lean_object* v_axioms_401_, lean_object* v_unresolved_402_){
_start:
{
lean_object* v_res_403_; 
v_res_403_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___flat(v_c_398_, v_a_399_, v_seen_400_, v_axioms_401_, v_unresolved_402_);
lean_dec_ref(v_a_399_);
return v_res_403_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(lean_object* v_c_404_, lean_object* v_a_405_, lean_object* v_a_406_){
_start:
{
lean_object* v___f_407_; lean_object* v___f_408_; lean_object* v___f_409_; lean_object* v___x_410_; 
v___f_407_ = lean_ctor_get(v_a_406_, 0);
lean_inc(v___f_407_);
v___f_408_ = lean_ctor_get(v_a_406_, 1);
lean_inc(v___f_408_);
v___f_409_ = lean_ctor_get(v_a_406_, 2);
lean_inc(v___f_409_);
lean_dec_ref(v_a_406_);
v___x_410_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___flat(v_c_404_, v_a_405_, v___f_407_, v___f_408_, v___f_409_);
return v___x_410_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___boxed(lean_object* v_c_411_, lean_object* v_a_412_, lean_object* v_a_413_){
_start:
{
lean_object* v_res_414_; 
v_res_414_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect(v_c_411_, v_a_412_, v_a_413_);
lean_dec_ref(v_a_412_);
return v_res_414_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1(lean_object* v_init_415_, lean_object* v_t_416_){
_start:
{
lean_object* v___x_417_; 
v___x_417_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__1_spec__1(v_init_415_, v_t_416_);
return v___x_417_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2(lean_object* v_n_418_, lean_object* v_as_419_, lean_object* v_lo_420_, lean_object* v_hi_421_, lean_object* v_w_422_, lean_object* v_hlo_423_, lean_object* v_hhi_424_){
_start:
{
lean_object* v___x_425_; 
v___x_425_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___redArg(v_n_418_, v_as_419_, v_lo_420_, v_hi_421_);
return v___x_425_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2___boxed(lean_object* v_n_426_, lean_object* v_as_427_, lean_object* v_lo_428_, lean_object* v_hi_429_, lean_object* v_w_430_, lean_object* v_hlo_431_, lean_object* v_hhi_432_){
_start:
{
lean_object* v_res_433_; 
v_res_433_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2(v_n_426_, v_as_427_, v_lo_428_, v_hi_429_, v_w_430_, v_hlo_431_, v_hhi_432_);
lean_dec(v_hi_429_);
lean_dec(v_n_426_);
return v_res_433_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3(lean_object* v_n_434_, lean_object* v_lo_435_, lean_object* v_hi_436_, lean_object* v_hhi_437_, lean_object* v_pivot_438_, lean_object* v_as_439_, lean_object* v_i_440_, lean_object* v_k_441_, lean_object* v_ilo_442_, lean_object* v_ik_443_, lean_object* v_w_444_){
_start:
{
lean_object* v___x_445_; 
v___x_445_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___redArg(v_hi_436_, v_pivot_438_, v_as_439_, v_i_440_, v_k_441_);
return v___x_445_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3___boxed(lean_object* v_n_446_, lean_object* v_lo_447_, lean_object* v_hi_448_, lean_object* v_hhi_449_, lean_object* v_pivot_450_, lean_object* v_as_451_, lean_object* v_i_452_, lean_object* v_k_453_, lean_object* v_ilo_454_, lean_object* v_ik_455_, lean_object* v_w_456_){
_start:
{
lean_object* v_res_457_; 
v_res_457_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect_spec__2_spec__3(v_n_446_, v_lo_447_, v_hi_448_, v_hhi_449_, v_pivot_450_, v_as_451_, v_i_452_, v_k_453_, v_ilo_454_, v_ik_455_, v_w_456_);
lean_dec(v_pivot_450_);
lean_dec(v_hi_448_);
lean_dec(v_lo_447_);
lean_dec(v_n_446_);
return v_res_457_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0(lean_object* v_msg_465_, lean_object* v___y_466_, lean_object* v___y_467_){
_start:
{
lean_object* v___f_468_; lean_object* v___f_469_; lean_object* v___f_470_; lean_object* v___f_471_; lean_object* v___f_472_; lean_object* v___f_473_; lean_object* v___f_474_; lean_object* v___x_475_; lean_object* v___x_476_; lean_object* v___x_477_; lean_object* v___f_478_; lean_object* v___f_479_; lean_object* v___f_480_; lean_object* v___f_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___f_490_; lean_object* v___x_981__overap_491_; lean_object* v___x_492_; 
v___f_468_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__0));
v___f_469_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__1));
v___f_470_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__2));
v___f_471_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__3));
v___f_472_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__4));
v___f_473_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__5));
v___f_474_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__6));
v___x_475_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_475_, 0, v___f_468_);
lean_ctor_set(v___x_475_, 1, v___f_469_);
v___x_476_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_476_, 0, v___x_475_);
lean_ctor_set(v___x_476_, 1, v___f_470_);
lean_ctor_set(v___x_476_, 2, v___f_471_);
lean_ctor_set(v___x_476_, 3, v___f_472_);
lean_ctor_set(v___x_476_, 4, v___f_473_);
v___x_477_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_477_, 0, v___x_476_);
lean_ctor_set(v___x_477_, 1, v___f_474_);
lean_inc_ref_n(v___x_477_, 6);
v___f_478_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__1), 6, 1);
lean_closure_set(v___f_478_, 0, v___x_477_);
v___f_479_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__4), 6, 1);
lean_closure_set(v___f_479_, 0, v___x_477_);
v___f_480_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__7), 6, 1);
lean_closure_set(v___f_480_, 0, v___x_477_);
v___f_481_ = lean_alloc_closure((void*)(l_StateT_instMonad___redArg___lam__9), 6, 1);
lean_closure_set(v___f_481_, 0, v___x_477_);
v___x_482_ = lean_alloc_closure((void*)(l_StateT_map), 8, 3);
lean_closure_set(v___x_482_, 0, lean_box(0));
lean_closure_set(v___x_482_, 1, lean_box(0));
lean_closure_set(v___x_482_, 2, v___x_477_);
v___x_483_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_483_, 0, v___x_482_);
lean_ctor_set(v___x_483_, 1, v___f_478_);
v___x_484_ = lean_alloc_closure((void*)(l_StateT_pure), 6, 3);
lean_closure_set(v___x_484_, 0, lean_box(0));
lean_closure_set(v___x_484_, 1, lean_box(0));
lean_closure_set(v___x_484_, 2, v___x_477_);
v___x_485_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_485_, 0, v___x_483_);
lean_ctor_set(v___x_485_, 1, v___x_484_);
lean_ctor_set(v___x_485_, 2, v___f_479_);
lean_ctor_set(v___x_485_, 3, v___f_480_);
lean_ctor_set(v___x_485_, 4, v___f_481_);
v___x_486_ = lean_alloc_closure((void*)(l_StateT_bind), 8, 3);
lean_closure_set(v___x_486_, 0, lean_box(0));
lean_closure_set(v___x_486_, 1, lean_box(0));
lean_closure_set(v___x_486_, 2, v___x_477_);
v___x_487_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_487_, 0, v___x_485_);
lean_ctor_set(v___x_487_, 1, v___x_486_);
v___x_488_ = ((lean_object*)(l_Lean_instInhabitedCollectedAxioms_default));
v___x_489_ = l_instInhabitedOfMonad___redArg(v___x_487_, v___x_488_);
v___f_490_ = lean_alloc_closure((void*)(l_instInhabitedReaderT___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_490_, 0, v___x_489_);
v___x_981__overap_491_ = lean_panic_fn_borrowed(v___f_490_, v_msg_465_);
lean_dec_ref(v___f_490_);
lean_inc_ref(v___y_466_);
v___x_492_ = lean_apply_2(v___x_981__overap_491_, v___y_466_, v___y_467_);
return v___x_492_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___boxed(lean_object* v_msg_493_, lean_object* v___y_494_, lean_object* v___y_495_){
_start:
{
lean_object* v_res_496_; 
v_res_496_ = l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0(v_msg_493_, v___y_494_, v___y_495_);
lean_dec_ref(v___y_494_);
return v_res_496_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet(lean_object* v_c_501_, lean_object* v_a_502_, lean_object* v_a_503_){
_start:
{
lean_object* v___f_504_; lean_object* v___f_505_; lean_object* v___f_506_; lean_object* v___x_507_; lean_object* v_snd_508_; lean_object* v___x_510_; uint8_t v_isShared_511_; uint8_t v_isSharedCheck_530_; 
v___f_504_ = lean_ctor_get(v_a_503_, 0);
lean_inc(v___f_504_);
v___f_505_ = lean_ctor_get(v_a_503_, 1);
lean_inc(v___f_505_);
v___f_506_ = lean_ctor_get(v_a_503_, 2);
lean_inc(v___f_506_);
lean_dec_ref(v_a_503_);
lean_inc(v_c_501_);
v___x_507_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collect___flat(v_c_501_, v_a_502_, v___f_504_, v___f_505_, v___f_506_);
v_snd_508_ = lean_ctor_get(v___x_507_, 1);
v_isSharedCheck_530_ = !lean_is_exclusive(v___x_507_);
if (v_isSharedCheck_530_ == 0)
{
lean_object* v_unused_531_; 
v_unused_531_ = lean_ctor_get(v___x_507_, 0);
lean_dec(v_unused_531_);
v___x_510_ = v___x_507_;
v_isShared_511_ = v_isSharedCheck_530_;
goto v_resetjp_509_;
}
else
{
lean_inc(v_snd_508_);
lean_dec(v___x_507_);
v___x_510_ = lean_box(0);
v_isShared_511_ = v_isSharedCheck_530_;
goto v_resetjp_509_;
}
v_resetjp_509_:
{
lean_object* v_seen_512_; lean_object* v___x_513_; 
v_seen_512_ = lean_ctor_get(v_snd_508_, 0);
v___x_513_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_seen_512_, v_c_501_);
if (lean_obj_tag(v___x_513_) == 1)
{
lean_object* v_val_514_; lean_object* v___x_516_; 
lean_dec(v_c_501_);
v_val_514_ = lean_ctor_get(v___x_513_, 0);
lean_inc(v_val_514_);
lean_dec_ref_known(v___x_513_, 1);
if (v_isShared_511_ == 0)
{
lean_ctor_set(v___x_510_, 0, v_val_514_);
v___x_516_ = v___x_510_;
goto v_reusejp_515_;
}
else
{
lean_object* v_reuseFailAlloc_517_; 
v_reuseFailAlloc_517_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_517_, 0, v_val_514_);
lean_ctor_set(v_reuseFailAlloc_517_, 1, v_snd_508_);
v___x_516_ = v_reuseFailAlloc_517_;
goto v_reusejp_515_;
}
v_reusejp_515_:
{
return v___x_516_;
}
}
else
{
lean_object* v___x_518_; lean_object* v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; uint8_t v___x_523_; lean_object* v___x_524_; lean_object* v___x_525_; lean_object* v___x_526_; lean_object* v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; 
lean_dec(v___x_513_);
lean_del_object(v___x_510_);
v___x_518_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__0));
v___x_519_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__1));
v___x_520_ = lean_unsigned_to_nat(114u);
v___x_521_ = lean_unsigned_to_nat(39u);
v___x_522_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__2));
v___x_523_ = 1;
v___x_524_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_c_501_, v___x_523_);
v___x_525_ = lean_string_append(v___x_522_, v___x_524_);
lean_dec_ref(v___x_524_);
v___x_526_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___closed__3));
v___x_527_ = lean_string_append(v___x_525_, v___x_526_);
v___x_528_ = l_mkPanicMessageWithDecl(v___x_518_, v___x_519_, v___x_520_, v___x_521_, v___x_527_);
lean_dec_ref(v___x_527_);
v___x_529_ = l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0(v___x_528_, v_a_502_, v_snd_508_);
return v___x_529_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___boxed(lean_object* v_c_532_, lean_object* v_a_533_, lean_object* v_a_534_){
_start:
{
lean_object* v_res_535_; 
v_res_535_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet(v_c_532_, v_a_533_, v_a_534_);
lean_dec_ref(v_a_533_);
return v_res_535_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxiomsCore___redArg___lam__0(lean_object* v_constName_536_, uint8_t v_localOnly_537_, lean_object* v_toPure_538_, lean_object* v_____do__lift_539_){
_start:
{
uint8_t v___x_540_; lean_object* v_env_541_; lean_object* v___x_542_; lean_object* v___x_543_; lean_object* v___x_544_; 
v___x_540_ = 0;
v_env_541_ = l_Lean_Environment_setExporting(v_____do__lift_539_, v___x_540_);
v___x_542_ = lean_alloc_closure((void*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet___boxed), 3, 1);
lean_closure_set(v___x_542_, 0, v_constName_536_);
v___x_543_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(v_env_541_, v___x_542_, v_localOnly_537_);
v___x_544_ = lean_apply_2(v_toPure_538_, lean_box(0), v___x_543_);
return v___x_544_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxiomsCore___redArg___lam__0___boxed(lean_object* v_constName_545_, lean_object* v_localOnly_546_, lean_object* v_toPure_547_, lean_object* v_____do__lift_548_){
_start:
{
uint8_t v_localOnly_boxed_549_; lean_object* v_res_550_; 
v_localOnly_boxed_549_ = lean_unbox(v_localOnly_546_);
v_res_550_ = l_Lean_collectAxiomsCore___redArg___lam__0(v_constName_545_, v_localOnly_boxed_549_, v_toPure_547_, v_____do__lift_548_);
return v_res_550_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxiomsCore___redArg(lean_object* v_inst_551_, lean_object* v_inst_552_, lean_object* v_constName_553_, uint8_t v_localOnly_554_){
_start:
{
lean_object* v_toApplicative_555_; lean_object* v_toBind_556_; lean_object* v_getEnv_557_; lean_object* v_toPure_558_; lean_object* v___x_559_; lean_object* v___f_560_; lean_object* v___x_561_; 
v_toApplicative_555_ = lean_ctor_get(v_inst_551_, 0);
lean_inc_ref(v_toApplicative_555_);
v_toBind_556_ = lean_ctor_get(v_inst_551_, 1);
lean_inc(v_toBind_556_);
lean_dec_ref(v_inst_551_);
v_getEnv_557_ = lean_ctor_get(v_inst_552_, 0);
lean_inc(v_getEnv_557_);
lean_dec_ref(v_inst_552_);
v_toPure_558_ = lean_ctor_get(v_toApplicative_555_, 1);
lean_inc(v_toPure_558_);
lean_dec_ref(v_toApplicative_555_);
v___x_559_ = lean_box(v_localOnly_554_);
v___f_560_ = lean_alloc_closure((void*)(l_Lean_collectAxiomsCore___redArg___lam__0___boxed), 4, 3);
lean_closure_set(v___f_560_, 0, v_constName_553_);
lean_closure_set(v___f_560_, 1, v___x_559_);
lean_closure_set(v___f_560_, 2, v_toPure_558_);
v___x_561_ = lean_apply_4(v_toBind_556_, lean_box(0), lean_box(0), v_getEnv_557_, v___f_560_);
return v___x_561_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxiomsCore___redArg___boxed(lean_object* v_inst_562_, lean_object* v_inst_563_, lean_object* v_constName_564_, lean_object* v_localOnly_565_){
_start:
{
uint8_t v_localOnly_boxed_566_; lean_object* v_res_567_; 
v_localOnly_boxed_566_ = lean_unbox(v_localOnly_565_);
v_res_567_ = l_Lean_collectAxiomsCore___redArg(v_inst_562_, v_inst_563_, v_constName_564_, v_localOnly_boxed_566_);
return v_res_567_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxiomsCore(lean_object* v_m_568_, lean_object* v_inst_569_, lean_object* v_inst_570_, lean_object* v_constName_571_, uint8_t v_localOnly_572_){
_start:
{
lean_object* v___x_573_; 
v___x_573_ = l_Lean_collectAxiomsCore___redArg(v_inst_569_, v_inst_570_, v_constName_571_, v_localOnly_572_);
return v___x_573_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxiomsCore___boxed(lean_object* v_m_574_, lean_object* v_inst_575_, lean_object* v_inst_576_, lean_object* v_constName_577_, lean_object* v_localOnly_578_){
_start:
{
uint8_t v_localOnly_boxed_579_; lean_object* v_res_580_; 
v_localOnly_boxed_579_ = lean_unbox(v_localOnly_578_);
v_res_580_ = l_Lean_collectAxiomsCore(v_m_574_, v_inst_575_, v_inst_576_, v_constName_577_, v_localOnly_boxed_579_);
return v_res_580_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__0_spec__0(size_t v_sz_581_, size_t v_i_582_, lean_object* v_bs_583_){
_start:
{
uint8_t v___x_584_; 
v___x_584_ = lean_usize_dec_lt(v_i_582_, v_sz_581_);
if (v___x_584_ == 0)
{
return v_bs_583_;
}
else
{
lean_object* v_v_585_; lean_object* v___x_586_; lean_object* v_bs_x27_587_; lean_object* v___x_588_; size_t v___x_589_; size_t v___x_590_; lean_object* v___x_591_; 
v_v_585_ = lean_array_uget(v_bs_583_, v_i_582_);
v___x_586_ = lean_unsigned_to_nat(0u);
v_bs_x27_587_ = lean_array_uset(v_bs_583_, v_i_582_, v___x_586_);
v___x_588_ = l_Lean_instToJsonImport_toJson(v_v_585_);
v___x_589_ = ((size_t)1ULL);
v___x_590_ = lean_usize_add(v_i_582_, v___x_589_);
v___x_591_ = lean_array_uset(v_bs_x27_587_, v_i_582_, v___x_588_);
v_i_582_ = v___x_590_;
v_bs_583_ = v___x_591_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__0_spec__0___boxed(lean_object* v_sz_593_, lean_object* v_i_594_, lean_object* v_bs_595_){
_start:
{
size_t v_sz_boxed_596_; size_t v_i_boxed_597_; lean_object* v_res_598_; 
v_sz_boxed_596_ = lean_unbox_usize(v_sz_593_);
lean_dec(v_sz_593_);
v_i_boxed_597_ = lean_unbox_usize(v_i_594_);
lean_dec(v_i_594_);
v_res_598_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__0_spec__0(v_sz_boxed_596_, v_i_boxed_597_, v_bs_595_);
return v_res_598_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__0(lean_object* v_a_599_){
_start:
{
size_t v_sz_600_; size_t v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; 
v_sz_600_ = lean_array_size(v_a_599_);
v___x_601_ = ((size_t)0ULL);
v___x_602_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__0_spec__0(v_sz_600_, v___x_601_, v_a_599_);
v___x_603_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_603_, 0, v___x_602_);
return v___x_603_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__2_spec__4(size_t v_sz_604_, size_t v_i_605_, lean_object* v_bs_606_){
_start:
{
uint8_t v___x_607_; 
v___x_607_ = lean_usize_dec_lt(v_i_605_, v_sz_604_);
if (v___x_607_ == 0)
{
return v_bs_606_;
}
else
{
lean_object* v_v_608_; lean_object* v___x_609_; lean_object* v_bs_x27_610_; lean_object* v___x_611_; lean_object* v___x_612_; size_t v___x_613_; size_t v___x_614_; lean_object* v___x_615_; 
v_v_608_ = lean_array_uget(v_bs_606_, v_i_605_);
v___x_609_ = lean_unsigned_to_nat(0u);
v_bs_x27_610_ = lean_array_uset(v_bs_606_, v_i_605_, v___x_609_);
v___x_611_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_v_608_, v___x_607_);
v___x_612_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_612_, 0, v___x_611_);
v___x_613_ = ((size_t)1ULL);
v___x_614_ = lean_usize_add(v_i_605_, v___x_613_);
v___x_615_ = lean_array_uset(v_bs_x27_610_, v_i_605_, v___x_612_);
v_i_605_ = v___x_614_;
v_bs_606_ = v___x_615_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__2_spec__4___boxed(lean_object* v_sz_617_, lean_object* v_i_618_, lean_object* v_bs_619_){
_start:
{
size_t v_sz_boxed_620_; size_t v_i_boxed_621_; lean_object* v_res_622_; 
v_sz_boxed_620_ = lean_unbox_usize(v_sz_617_);
lean_dec(v_sz_617_);
v_i_boxed_621_ = lean_unbox_usize(v_i_618_);
lean_dec(v_i_618_);
v_res_622_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__2_spec__4(v_sz_boxed_620_, v_i_boxed_621_, v_bs_619_);
return v_res_622_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__2(lean_object* v_a_623_){
_start:
{
size_t v_sz_624_; size_t v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; 
v_sz_624_ = lean_array_size(v_a_623_);
v___x_625_ = ((size_t)0ULL);
v___x_626_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__2_spec__4(v_sz_624_, v___x_625_, v_a_623_);
v___x_627_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_627_, 0, v___x_626_);
return v___x_627_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__3(lean_object* v_a_628_, lean_object* v_a_629_){
_start:
{
if (lean_obj_tag(v_a_628_) == 0)
{
lean_object* v___x_630_; 
v___x_630_ = lean_array_to_list(v_a_629_);
return v___x_630_;
}
else
{
lean_object* v_head_631_; lean_object* v_tail_632_; lean_object* v___x_633_; 
v_head_631_ = lean_ctor_get(v_a_628_, 0);
lean_inc(v_head_631_);
v_tail_632_ = lean_ctor_get(v_a_628_, 1);
lean_inc(v_tail_632_);
lean_dec_ref_known(v_a_628_, 2);
v___x_633_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_629_, v_head_631_);
v_a_628_ = v_tail_632_;
v_a_629_ = v___x_633_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__1_spec__2(size_t v_sz_635_, size_t v_i_636_, lean_object* v_bs_637_){
_start:
{
uint8_t v___x_638_; 
v___x_638_ = lean_usize_dec_lt(v_i_636_, v_sz_635_);
if (v___x_638_ == 0)
{
return v_bs_637_;
}
else
{
lean_object* v_v_639_; lean_object* v___x_640_; lean_object* v_bs_x27_641_; lean_object* v___x_642_; size_t v___x_643_; size_t v___x_644_; lean_object* v___x_645_; 
v_v_639_ = lean_array_uget(v_bs_637_, v_i_636_);
v___x_640_ = lean_unsigned_to_nat(0u);
v_bs_x27_641_ = lean_array_uset(v_bs_637_, v_i_636_, v___x_640_);
v___x_642_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_642_, 0, v_v_639_);
v___x_643_ = ((size_t)1ULL);
v___x_644_ = lean_usize_add(v_i_636_, v___x_643_);
v___x_645_ = lean_array_uset(v_bs_x27_641_, v_i_636_, v___x_642_);
v_i_636_ = v___x_644_;
v_bs_637_ = v___x_645_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__1_spec__2___boxed(lean_object* v_sz_647_, lean_object* v_i_648_, lean_object* v_bs_649_){
_start:
{
size_t v_sz_boxed_650_; size_t v_i_boxed_651_; lean_object* v_res_652_; 
v_sz_boxed_650_ = lean_unbox_usize(v_sz_647_);
lean_dec(v_sz_647_);
v_i_boxed_651_ = lean_unbox_usize(v_i_648_);
lean_dec(v_i_648_);
v_res_652_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__1_spec__2(v_sz_boxed_650_, v_i_boxed_651_, v_bs_649_);
return v_res_652_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__1(lean_object* v_a_653_){
_start:
{
size_t v_sz_654_; size_t v___x_655_; lean_object* v___x_656_; lean_object* v___x_657_; 
v_sz_654_ = lean_array_size(v_a_653_);
v___x_655_ = ((size_t)0ULL);
v___x_656_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__1_spec__2(v_sz_654_, v___x_655_, v_a_653_);
v___x_657_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_657_, 0, v___x_656_);
return v___x_657_;
}
}
LEAN_EXPORT lean_object* l_Lean_CollectAxioms_instToJsonRequest_toJson(lean_object* v_x_663_){
_start:
{
lean_object* v_imports_664_; lean_object* v_searchPath_665_; lean_object* v_consts_666_; lean_object* v___x_667_; lean_object* v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; lean_object* v___x_677_; lean_object* v___x_678_; lean_object* v___x_679_; lean_object* v___x_680_; lean_object* v___x_681_; lean_object* v___x_682_; lean_object* v___x_683_; lean_object* v___x_684_; lean_object* v___x_685_; 
v_imports_664_ = lean_ctor_get(v_x_663_, 0);
lean_inc_ref(v_imports_664_);
v_searchPath_665_ = lean_ctor_get(v_x_663_, 1);
lean_inc_ref(v_searchPath_665_);
v_consts_666_ = lean_ctor_get(v_x_663_, 2);
lean_inc_ref(v_consts_666_);
lean_dec_ref(v_x_663_);
v___x_667_ = ((lean_object*)(l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__0));
v___x_668_ = l_Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__0(v_imports_664_);
v___x_669_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_669_, 0, v___x_667_);
lean_ctor_set(v___x_669_, 1, v___x_668_);
v___x_670_ = lean_box(0);
v___x_671_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_671_, 0, v___x_669_);
lean_ctor_set(v___x_671_, 1, v___x_670_);
v___x_672_ = ((lean_object*)(l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__1));
v___x_673_ = l_Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__1(v_searchPath_665_);
v___x_674_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_674_, 0, v___x_672_);
lean_ctor_set(v___x_674_, 1, v___x_673_);
v___x_675_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_675_, 0, v___x_674_);
lean_ctor_set(v___x_675_, 1, v___x_670_);
v___x_676_ = ((lean_object*)(l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__2));
v___x_677_ = l_Lean_Array_toJson___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__2(v_consts_666_);
v___x_678_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_678_, 0, v___x_676_);
lean_ctor_set(v___x_678_, 1, v___x_677_);
v___x_679_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_679_, 0, v___x_678_);
lean_ctor_set(v___x_679_, 1, v___x_670_);
v___x_680_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_680_, 0, v___x_679_);
lean_ctor_set(v___x_680_, 1, v___x_670_);
v___x_681_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_681_, 0, v___x_675_);
lean_ctor_set(v___x_681_, 1, v___x_680_);
v___x_682_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_682_, 0, v___x_671_);
lean_ctor_set(v___x_682_, 1, v___x_681_);
v___x_683_ = ((lean_object*)(l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__3));
v___x_684_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00Lean_CollectAxioms_instToJsonRequest_toJson_spec__3(v___x_682_, v___x_683_);
v___x_685_ = l_Lean_Json_mkObj(v___x_684_);
lean_dec(v___x_684_);
return v___x_685_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4_spec__7(size_t v_sz_688_, size_t v_i_689_, lean_object* v_bs_690_){
_start:
{
uint8_t v___x_691_; 
v___x_691_ = lean_usize_dec_lt(v_i_689_, v_sz_688_);
if (v___x_691_ == 0)
{
lean_object* v___x_692_; 
v___x_692_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_692_, 0, v_bs_690_);
return v___x_692_;
}
else
{
lean_object* v_v_693_; lean_object* v___x_694_; 
v_v_693_ = lean_array_uget_borrowed(v_bs_690_, v_i_689_);
lean_inc(v_v_693_);
v___x_694_ = l_Lean_Name_fromJson_x3f(v_v_693_);
if (lean_obj_tag(v___x_694_) == 0)
{
lean_object* v_a_695_; lean_object* v___x_697_; uint8_t v_isShared_698_; uint8_t v_isSharedCheck_702_; 
lean_dec_ref(v_bs_690_);
v_a_695_ = lean_ctor_get(v___x_694_, 0);
v_isSharedCheck_702_ = !lean_is_exclusive(v___x_694_);
if (v_isSharedCheck_702_ == 0)
{
v___x_697_ = v___x_694_;
v_isShared_698_ = v_isSharedCheck_702_;
goto v_resetjp_696_;
}
else
{
lean_inc(v_a_695_);
lean_dec(v___x_694_);
v___x_697_ = lean_box(0);
v_isShared_698_ = v_isSharedCheck_702_;
goto v_resetjp_696_;
}
v_resetjp_696_:
{
lean_object* v___x_700_; 
if (v_isShared_698_ == 0)
{
v___x_700_ = v___x_697_;
goto v_reusejp_699_;
}
else
{
lean_object* v_reuseFailAlloc_701_; 
v_reuseFailAlloc_701_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_701_, 0, v_a_695_);
v___x_700_ = v_reuseFailAlloc_701_;
goto v_reusejp_699_;
}
v_reusejp_699_:
{
return v___x_700_;
}
}
}
else
{
lean_object* v_a_703_; lean_object* v___x_704_; lean_object* v_bs_x27_705_; size_t v___x_706_; size_t v___x_707_; lean_object* v___x_708_; 
v_a_703_ = lean_ctor_get(v___x_694_, 0);
lean_inc(v_a_703_);
lean_dec_ref_known(v___x_694_, 1);
v___x_704_ = lean_unsigned_to_nat(0u);
v_bs_x27_705_ = lean_array_uset(v_bs_690_, v_i_689_, v___x_704_);
v___x_706_ = ((size_t)1ULL);
v___x_707_ = lean_usize_add(v_i_689_, v___x_706_);
v___x_708_ = lean_array_uset(v_bs_x27_705_, v_i_689_, v_a_703_);
v_i_689_ = v___x_707_;
v_bs_690_ = v___x_708_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4_spec__7___boxed(lean_object* v_sz_710_, lean_object* v_i_711_, lean_object* v_bs_712_){
_start:
{
size_t v_sz_boxed_713_; size_t v_i_boxed_714_; lean_object* v_res_715_; 
v_sz_boxed_713_ = lean_unbox_usize(v_sz_710_);
lean_dec(v_sz_710_);
v_i_boxed_714_ = lean_unbox_usize(v_i_711_);
lean_dec(v_i_711_);
v_res_715_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4_spec__7(v_sz_boxed_713_, v_i_boxed_714_, v_bs_712_);
return v_res_715_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4(lean_object* v_x_718_){
_start:
{
if (lean_obj_tag(v_x_718_) == 4)
{
lean_object* v_elems_719_; size_t v_sz_720_; size_t v___x_721_; lean_object* v___x_722_; 
v_elems_719_ = lean_ctor_get(v_x_718_, 0);
lean_inc_ref(v_elems_719_);
lean_dec_ref_known(v_x_718_, 1);
v_sz_720_ = lean_array_size(v_elems_719_);
v___x_721_ = ((size_t)0ULL);
v___x_722_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4_spec__7(v_sz_720_, v___x_721_, v_elems_719_);
return v___x_722_;
}
else
{
lean_object* v___x_723_; lean_object* v___x_724_; lean_object* v___x_725_; lean_object* v___x_726_; lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; 
v___x_723_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__0));
v___x_724_ = lean_unsigned_to_nat(80u);
v___x_725_ = l_Lean_Json_pretty(v_x_718_, v___x_724_);
v___x_726_ = lean_string_append(v___x_723_, v___x_725_);
lean_dec_ref(v___x_725_);
v___x_727_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__1));
v___x_728_ = lean_string_append(v___x_726_, v___x_727_);
v___x_729_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_729_, 0, v___x_728_);
return v___x_729_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2(lean_object* v_j_730_, lean_object* v_k_731_){
_start:
{
lean_object* v___x_732_; lean_object* v___x_733_; 
v___x_732_ = l_Lean_Json_getObjValD(v_j_730_, v_k_731_);
v___x_733_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4(v___x_732_);
return v___x_733_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2___boxed(lean_object* v_j_734_, lean_object* v_k_735_){
_start:
{
lean_object* v_res_736_; 
v_res_736_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2(v_j_734_, v_k_735_);
lean_dec_ref(v_k_735_);
return v_res_736_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1_spec__2_spec__4(size_t v_sz_737_, size_t v_i_738_, lean_object* v_bs_739_){
_start:
{
uint8_t v___x_740_; 
v___x_740_ = lean_usize_dec_lt(v_i_738_, v_sz_737_);
if (v___x_740_ == 0)
{
lean_object* v___x_741_; 
v___x_741_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_741_, 0, v_bs_739_);
return v___x_741_;
}
else
{
lean_object* v_v_742_; lean_object* v___x_743_; 
v_v_742_ = lean_array_uget_borrowed(v_bs_739_, v_i_738_);
lean_inc(v_v_742_);
v___x_743_ = l_Lean_Json_getStr_x3f(v_v_742_);
if (lean_obj_tag(v___x_743_) == 0)
{
lean_object* v_a_744_; lean_object* v___x_746_; uint8_t v_isShared_747_; uint8_t v_isSharedCheck_751_; 
lean_dec_ref(v_bs_739_);
v_a_744_ = lean_ctor_get(v___x_743_, 0);
v_isSharedCheck_751_ = !lean_is_exclusive(v___x_743_);
if (v_isSharedCheck_751_ == 0)
{
v___x_746_ = v___x_743_;
v_isShared_747_ = v_isSharedCheck_751_;
goto v_resetjp_745_;
}
else
{
lean_inc(v_a_744_);
lean_dec(v___x_743_);
v___x_746_ = lean_box(0);
v_isShared_747_ = v_isSharedCheck_751_;
goto v_resetjp_745_;
}
v_resetjp_745_:
{
lean_object* v___x_749_; 
if (v_isShared_747_ == 0)
{
v___x_749_ = v___x_746_;
goto v_reusejp_748_;
}
else
{
lean_object* v_reuseFailAlloc_750_; 
v_reuseFailAlloc_750_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_750_, 0, v_a_744_);
v___x_749_ = v_reuseFailAlloc_750_;
goto v_reusejp_748_;
}
v_reusejp_748_:
{
return v___x_749_;
}
}
}
else
{
lean_object* v_a_752_; lean_object* v___x_753_; lean_object* v_bs_x27_754_; size_t v___x_755_; size_t v___x_756_; lean_object* v___x_757_; 
v_a_752_ = lean_ctor_get(v___x_743_, 0);
lean_inc(v_a_752_);
lean_dec_ref_known(v___x_743_, 1);
v___x_753_ = lean_unsigned_to_nat(0u);
v_bs_x27_754_ = lean_array_uset(v_bs_739_, v_i_738_, v___x_753_);
v___x_755_ = ((size_t)1ULL);
v___x_756_ = lean_usize_add(v_i_738_, v___x_755_);
v___x_757_ = lean_array_uset(v_bs_x27_754_, v_i_738_, v_a_752_);
v_i_738_ = v___x_756_;
v_bs_739_ = v___x_757_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1_spec__2_spec__4___boxed(lean_object* v_sz_759_, lean_object* v_i_760_, lean_object* v_bs_761_){
_start:
{
size_t v_sz_boxed_762_; size_t v_i_boxed_763_; lean_object* v_res_764_; 
v_sz_boxed_762_ = lean_unbox_usize(v_sz_759_);
lean_dec(v_sz_759_);
v_i_boxed_763_ = lean_unbox_usize(v_i_760_);
lean_dec(v_i_760_);
v_res_764_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1_spec__2_spec__4(v_sz_boxed_762_, v_i_boxed_763_, v_bs_761_);
return v_res_764_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1_spec__2(lean_object* v_x_765_){
_start:
{
if (lean_obj_tag(v_x_765_) == 4)
{
lean_object* v_elems_766_; size_t v_sz_767_; size_t v___x_768_; lean_object* v___x_769_; 
v_elems_766_ = lean_ctor_get(v_x_765_, 0);
lean_inc_ref(v_elems_766_);
lean_dec_ref_known(v_x_765_, 1);
v_sz_767_ = lean_array_size(v_elems_766_);
v___x_768_ = ((size_t)0ULL);
v___x_769_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1_spec__2_spec__4(v_sz_767_, v___x_768_, v_elems_766_);
return v___x_769_;
}
else
{
lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; lean_object* v___x_773_; lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_776_; 
v___x_770_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__0));
v___x_771_ = lean_unsigned_to_nat(80u);
v___x_772_ = l_Lean_Json_pretty(v_x_765_, v___x_771_);
v___x_773_ = lean_string_append(v___x_770_, v___x_772_);
lean_dec_ref(v___x_772_);
v___x_774_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__1));
v___x_775_ = lean_string_append(v___x_773_, v___x_774_);
v___x_776_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_776_, 0, v___x_775_);
return v___x_776_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1(lean_object* v_j_777_, lean_object* v_k_778_){
_start:
{
lean_object* v___x_779_; lean_object* v___x_780_; 
v___x_779_ = l_Lean_Json_getObjValD(v_j_777_, v_k_778_);
v___x_780_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1_spec__2(v___x_779_);
return v___x_780_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1___boxed(lean_object* v_j_781_, lean_object* v_k_782_){
_start:
{
lean_object* v_res_783_; 
v_res_783_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1(v_j_781_, v_k_782_);
lean_dec_ref(v_k_782_);
return v_res_783_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0_spec__0_spec__1(size_t v_sz_784_, size_t v_i_785_, lean_object* v_bs_786_){
_start:
{
uint8_t v___x_787_; 
v___x_787_ = lean_usize_dec_lt(v_i_785_, v_sz_784_);
if (v___x_787_ == 0)
{
lean_object* v___x_788_; 
v___x_788_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_788_, 0, v_bs_786_);
return v___x_788_;
}
else
{
lean_object* v_v_789_; lean_object* v___x_790_; 
v_v_789_ = lean_array_uget_borrowed(v_bs_786_, v_i_785_);
lean_inc(v_v_789_);
v___x_790_ = l_Lean_instFromJsonImport_fromJson(v_v_789_);
if (lean_obj_tag(v___x_790_) == 0)
{
lean_object* v_a_791_; lean_object* v___x_793_; uint8_t v_isShared_794_; uint8_t v_isSharedCheck_798_; 
lean_dec_ref(v_bs_786_);
v_a_791_ = lean_ctor_get(v___x_790_, 0);
v_isSharedCheck_798_ = !lean_is_exclusive(v___x_790_);
if (v_isSharedCheck_798_ == 0)
{
v___x_793_ = v___x_790_;
v_isShared_794_ = v_isSharedCheck_798_;
goto v_resetjp_792_;
}
else
{
lean_inc(v_a_791_);
lean_dec(v___x_790_);
v___x_793_ = lean_box(0);
v_isShared_794_ = v_isSharedCheck_798_;
goto v_resetjp_792_;
}
v_resetjp_792_:
{
lean_object* v___x_796_; 
if (v_isShared_794_ == 0)
{
v___x_796_ = v___x_793_;
goto v_reusejp_795_;
}
else
{
lean_object* v_reuseFailAlloc_797_; 
v_reuseFailAlloc_797_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_797_, 0, v_a_791_);
v___x_796_ = v_reuseFailAlloc_797_;
goto v_reusejp_795_;
}
v_reusejp_795_:
{
return v___x_796_;
}
}
}
else
{
lean_object* v_a_799_; lean_object* v___x_800_; lean_object* v_bs_x27_801_; size_t v___x_802_; size_t v___x_803_; lean_object* v___x_804_; 
v_a_799_ = lean_ctor_get(v___x_790_, 0);
lean_inc(v_a_799_);
lean_dec_ref_known(v___x_790_, 1);
v___x_800_ = lean_unsigned_to_nat(0u);
v_bs_x27_801_ = lean_array_uset(v_bs_786_, v_i_785_, v___x_800_);
v___x_802_ = ((size_t)1ULL);
v___x_803_ = lean_usize_add(v_i_785_, v___x_802_);
v___x_804_ = lean_array_uset(v_bs_x27_801_, v_i_785_, v_a_799_);
v_i_785_ = v___x_803_;
v_bs_786_ = v___x_804_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0_spec__0_spec__1___boxed(lean_object* v_sz_806_, lean_object* v_i_807_, lean_object* v_bs_808_){
_start:
{
size_t v_sz_boxed_809_; size_t v_i_boxed_810_; lean_object* v_res_811_; 
v_sz_boxed_809_ = lean_unbox_usize(v_sz_806_);
lean_dec(v_sz_806_);
v_i_boxed_810_ = lean_unbox_usize(v_i_807_);
lean_dec(v_i_807_);
v_res_811_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0_spec__0_spec__1(v_sz_boxed_809_, v_i_boxed_810_, v_bs_808_);
return v_res_811_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0_spec__0(lean_object* v_x_812_){
_start:
{
if (lean_obj_tag(v_x_812_) == 4)
{
lean_object* v_elems_813_; size_t v_sz_814_; size_t v___x_815_; lean_object* v___x_816_; 
v_elems_813_ = lean_ctor_get(v_x_812_, 0);
lean_inc_ref(v_elems_813_);
lean_dec_ref_known(v_x_812_, 1);
v_sz_814_ = lean_array_size(v_elems_813_);
v___x_815_ = ((size_t)0ULL);
v___x_816_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0_spec__0_spec__1(v_sz_814_, v___x_815_, v_elems_813_);
return v___x_816_;
}
else
{
lean_object* v___x_817_; lean_object* v___x_818_; lean_object* v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; lean_object* v___x_822_; lean_object* v___x_823_; 
v___x_817_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__0));
v___x_818_ = lean_unsigned_to_nat(80u);
v___x_819_ = l_Lean_Json_pretty(v_x_812_, v___x_818_);
v___x_820_ = lean_string_append(v___x_817_, v___x_819_);
lean_dec_ref(v___x_819_);
v___x_821_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__1));
v___x_822_ = lean_string_append(v___x_820_, v___x_821_);
v___x_823_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_823_, 0, v___x_822_);
return v___x_823_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0(lean_object* v_j_824_, lean_object* v_k_825_){
_start:
{
lean_object* v___x_826_; lean_object* v___x_827_; 
v___x_826_ = l_Lean_Json_getObjValD(v_j_824_, v_k_825_);
v___x_827_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0_spec__0(v___x_826_);
return v___x_827_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0___boxed(lean_object* v_j_828_, lean_object* v_k_829_){
_start:
{
lean_object* v_res_830_; 
v_res_830_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0(v_j_828_, v_k_829_);
lean_dec_ref(v_k_829_);
return v_res_830_;
}
}
static lean_object* _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__4(void){
_start:
{
uint8_t v___x_838_; lean_object* v___x_839_; lean_object* v___x_840_; 
v___x_838_ = 1;
v___x_839_ = ((lean_object*)(l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__3));
v___x_840_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_839_, v___x_838_);
return v___x_840_;
}
}
static lean_object* _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__6(void){
_start:
{
lean_object* v___x_842_; lean_object* v___x_843_; lean_object* v___x_844_; 
v___x_842_ = ((lean_object*)(l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__5));
v___x_843_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__4, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__4_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__4);
v___x_844_ = lean_string_append(v___x_843_, v___x_842_);
return v___x_844_;
}
}
static lean_object* _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__8(void){
_start:
{
uint8_t v___x_847_; lean_object* v___x_848_; lean_object* v___x_849_; 
v___x_847_ = 1;
v___x_848_ = ((lean_object*)(l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__7));
v___x_849_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_848_, v___x_847_);
return v___x_849_;
}
}
static lean_object* _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__9(void){
_start:
{
lean_object* v___x_850_; lean_object* v___x_851_; lean_object* v___x_852_; 
v___x_850_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__8, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__8_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__8);
v___x_851_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__6, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__6_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__6);
v___x_852_ = lean_string_append(v___x_851_, v___x_850_);
return v___x_852_;
}
}
static lean_object* _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__11(void){
_start:
{
lean_object* v___x_854_; lean_object* v___x_855_; lean_object* v___x_856_; 
v___x_854_ = ((lean_object*)(l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__10));
v___x_855_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__9, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__9_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__9);
v___x_856_ = lean_string_append(v___x_855_, v___x_854_);
return v___x_856_;
}
}
static lean_object* _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__13(void){
_start:
{
uint8_t v___x_859_; lean_object* v___x_860_; lean_object* v___x_861_; 
v___x_859_ = 1;
v___x_860_ = ((lean_object*)(l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__12));
v___x_861_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_860_, v___x_859_);
return v___x_861_;
}
}
static lean_object* _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__14(void){
_start:
{
lean_object* v___x_862_; lean_object* v___x_863_; lean_object* v___x_864_; 
v___x_862_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__13, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__13_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__13);
v___x_863_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__6, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__6_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__6);
v___x_864_ = lean_string_append(v___x_863_, v___x_862_);
return v___x_864_;
}
}
static lean_object* _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__15(void){
_start:
{
lean_object* v___x_865_; lean_object* v___x_866_; lean_object* v___x_867_; 
v___x_865_ = ((lean_object*)(l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__10));
v___x_866_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__14, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__14_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__14);
v___x_867_ = lean_string_append(v___x_866_, v___x_865_);
return v___x_867_;
}
}
static lean_object* _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__17(void){
_start:
{
uint8_t v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; 
v___x_870_ = 1;
v___x_871_ = ((lean_object*)(l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__16));
v___x_872_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_871_, v___x_870_);
return v___x_872_;
}
}
static lean_object* _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__18(void){
_start:
{
lean_object* v___x_873_; lean_object* v___x_874_; lean_object* v___x_875_; 
v___x_873_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__17, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__17_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__17);
v___x_874_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__6, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__6_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__6);
v___x_875_ = lean_string_append(v___x_874_, v___x_873_);
return v___x_875_;
}
}
static lean_object* _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__19(void){
_start:
{
lean_object* v___x_876_; lean_object* v___x_877_; lean_object* v___x_878_; 
v___x_876_ = ((lean_object*)(l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__10));
v___x_877_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__18, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__18_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__18);
v___x_878_ = lean_string_append(v___x_877_, v___x_876_);
return v___x_878_;
}
}
LEAN_EXPORT lean_object* l_Lean_CollectAxioms_instFromJsonRequest_fromJson(lean_object* v_json_879_){
_start:
{
lean_object* v___x_880_; lean_object* v___x_881_; 
v___x_880_ = ((lean_object*)(l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__0));
lean_inc(v_json_879_);
v___x_881_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__0(v_json_879_, v___x_880_);
if (lean_obj_tag(v___x_881_) == 0)
{
lean_object* v_a_882_; lean_object* v___x_884_; uint8_t v_isShared_885_; uint8_t v_isSharedCheck_891_; 
lean_dec(v_json_879_);
v_a_882_ = lean_ctor_get(v___x_881_, 0);
v_isSharedCheck_891_ = !lean_is_exclusive(v___x_881_);
if (v_isSharedCheck_891_ == 0)
{
v___x_884_ = v___x_881_;
v_isShared_885_ = v_isSharedCheck_891_;
goto v_resetjp_883_;
}
else
{
lean_inc(v_a_882_);
lean_dec(v___x_881_);
v___x_884_ = lean_box(0);
v_isShared_885_ = v_isSharedCheck_891_;
goto v_resetjp_883_;
}
v_resetjp_883_:
{
lean_object* v___x_886_; lean_object* v___x_887_; lean_object* v___x_889_; 
v___x_886_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__11, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__11_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__11);
v___x_887_ = lean_string_append(v___x_886_, v_a_882_);
lean_dec(v_a_882_);
if (v_isShared_885_ == 0)
{
lean_ctor_set(v___x_884_, 0, v___x_887_);
v___x_889_ = v___x_884_;
goto v_reusejp_888_;
}
else
{
lean_object* v_reuseFailAlloc_890_; 
v_reuseFailAlloc_890_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_890_, 0, v___x_887_);
v___x_889_ = v_reuseFailAlloc_890_;
goto v_reusejp_888_;
}
v_reusejp_888_:
{
return v___x_889_;
}
}
}
else
{
lean_object* v_a_892_; lean_object* v___x_893_; lean_object* v___x_894_; 
v_a_892_ = lean_ctor_get(v___x_881_, 0);
lean_inc(v_a_892_);
lean_dec_ref_known(v___x_881_, 1);
v___x_893_ = ((lean_object*)(l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__1));
lean_inc(v_json_879_);
v___x_894_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__1(v_json_879_, v___x_893_);
if (lean_obj_tag(v___x_894_) == 0)
{
lean_object* v_a_895_; lean_object* v___x_897_; uint8_t v_isShared_898_; uint8_t v_isSharedCheck_904_; 
lean_dec(v_a_892_);
lean_dec(v_json_879_);
v_a_895_ = lean_ctor_get(v___x_894_, 0);
v_isSharedCheck_904_ = !lean_is_exclusive(v___x_894_);
if (v_isSharedCheck_904_ == 0)
{
v___x_897_ = v___x_894_;
v_isShared_898_ = v_isSharedCheck_904_;
goto v_resetjp_896_;
}
else
{
lean_inc(v_a_895_);
lean_dec(v___x_894_);
v___x_897_ = lean_box(0);
v_isShared_898_ = v_isSharedCheck_904_;
goto v_resetjp_896_;
}
v_resetjp_896_:
{
lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_902_; 
v___x_899_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__15, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__15_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__15);
v___x_900_ = lean_string_append(v___x_899_, v_a_895_);
lean_dec(v_a_895_);
if (v_isShared_898_ == 0)
{
lean_ctor_set(v___x_897_, 0, v___x_900_);
v___x_902_ = v___x_897_;
goto v_reusejp_901_;
}
else
{
lean_object* v_reuseFailAlloc_903_; 
v_reuseFailAlloc_903_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_903_, 0, v___x_900_);
v___x_902_ = v_reuseFailAlloc_903_;
goto v_reusejp_901_;
}
v_reusejp_901_:
{
return v___x_902_;
}
}
}
else
{
lean_object* v_a_905_; lean_object* v___x_906_; lean_object* v___x_907_; 
v_a_905_ = lean_ctor_get(v___x_894_, 0);
lean_inc(v_a_905_);
lean_dec_ref_known(v___x_894_, 1);
v___x_906_ = ((lean_object*)(l_Lean_CollectAxioms_instToJsonRequest_toJson___closed__2));
v___x_907_ = l_Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2(v_json_879_, v___x_906_);
if (lean_obj_tag(v___x_907_) == 0)
{
lean_object* v_a_908_; lean_object* v___x_910_; uint8_t v_isShared_911_; uint8_t v_isSharedCheck_917_; 
lean_dec(v_a_905_);
lean_dec(v_a_892_);
v_a_908_ = lean_ctor_get(v___x_907_, 0);
v_isSharedCheck_917_ = !lean_is_exclusive(v___x_907_);
if (v_isSharedCheck_917_ == 0)
{
v___x_910_ = v___x_907_;
v_isShared_911_ = v_isSharedCheck_917_;
goto v_resetjp_909_;
}
else
{
lean_inc(v_a_908_);
lean_dec(v___x_907_);
v___x_910_ = lean_box(0);
v_isShared_911_ = v_isSharedCheck_917_;
goto v_resetjp_909_;
}
v_resetjp_909_:
{
lean_object* v___x_912_; lean_object* v___x_913_; lean_object* v___x_915_; 
v___x_912_ = lean_obj_once(&l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__19, &l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__19_once, _init_l_Lean_CollectAxioms_instFromJsonRequest_fromJson___closed__19);
v___x_913_ = lean_string_append(v___x_912_, v_a_908_);
lean_dec(v_a_908_);
if (v_isShared_911_ == 0)
{
lean_ctor_set(v___x_910_, 0, v___x_913_);
v___x_915_ = v___x_910_;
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
else
{
lean_object* v_a_918_; lean_object* v___x_920_; uint8_t v_isShared_921_; uint8_t v_isSharedCheck_926_; 
v_a_918_ = lean_ctor_get(v___x_907_, 0);
v_isSharedCheck_926_ = !lean_is_exclusive(v___x_907_);
if (v_isSharedCheck_926_ == 0)
{
v___x_920_ = v___x_907_;
v_isShared_921_ = v_isSharedCheck_926_;
goto v_resetjp_919_;
}
else
{
lean_inc(v_a_918_);
lean_dec(v___x_907_);
v___x_920_ = lean_box(0);
v_isShared_921_ = v_isSharedCheck_926_;
goto v_resetjp_919_;
}
v_resetjp_919_:
{
lean_object* v___x_922_; lean_object* v___x_924_; 
v___x_922_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_922_, 0, v_a_892_);
lean_ctor_set(v___x_922_, 1, v_a_905_);
lean_ctor_set(v___x_922_, 2, v_a_918_);
if (v_isShared_921_ == 0)
{
lean_ctor_set(v___x_920_, 0, v___x_922_);
v___x_924_ = v___x_920_;
goto v_reusejp_923_;
}
else
{
lean_object* v_reuseFailAlloc_925_; 
v_reuseFailAlloc_925_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_925_, 0, v___x_922_);
v___x_924_ = v_reuseFailAlloc_925_;
goto v_reusejp_923_;
}
v_reusejp_923_:
{
return v___x_924_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_CollectAxioms_handleRequest_spec__1(size_t v_sz_929_, size_t v_i_930_, lean_object* v_bs_931_){
_start:
{
uint8_t v___x_932_; 
v___x_932_ = lean_usize_dec_lt(v_i_930_, v_sz_929_);
if (v___x_932_ == 0)
{
return v_bs_931_;
}
else
{
lean_object* v_v_933_; lean_object* v_axioms_934_; lean_object* v___x_935_; lean_object* v_bs_x27_936_; size_t v___x_937_; size_t v___x_938_; lean_object* v___x_939_; 
v_v_933_ = lean_array_uget_borrowed(v_bs_931_, v_i_930_);
v_axioms_934_ = lean_ctor_get(v_v_933_, 0);
lean_inc_ref(v_axioms_934_);
v___x_935_ = lean_unsigned_to_nat(0u);
v_bs_x27_936_ = lean_array_uset(v_bs_931_, v_i_930_, v___x_935_);
v___x_937_ = ((size_t)1ULL);
v___x_938_ = lean_usize_add(v_i_930_, v___x_937_);
v___x_939_ = lean_array_uset(v_bs_x27_936_, v_i_930_, v_axioms_934_);
v_i_930_ = v___x_938_;
v_bs_931_ = v___x_939_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_CollectAxioms_handleRequest_spec__1___boxed(lean_object* v_sz_941_, lean_object* v_i_942_, lean_object* v_bs_943_){
_start:
{
size_t v_sz_boxed_944_; size_t v_i_boxed_945_; lean_object* v_res_946_; 
v_sz_boxed_944_ = lean_unbox_usize(v_sz_941_);
lean_dec(v_sz_941_);
v_i_boxed_945_ = lean_unbox_usize(v_i_942_);
lean_dec(v_i_942_);
v_res_946_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_CollectAxioms_handleRequest_spec__1(v_sz_boxed_944_, v_i_boxed_945_, v_bs_943_);
return v_res_946_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_CollectAxioms_handleRequest_spec__0(size_t v_sz_947_, size_t v_i_948_, lean_object* v_bs_949_, lean_object* v___y_950_, lean_object* v___y_951_){
_start:
{
uint8_t v___x_952_; 
v___x_952_ = lean_usize_dec_lt(v_i_948_, v_sz_947_);
if (v___x_952_ == 0)
{
lean_object* v___x_953_; 
v___x_953_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_953_, 0, v_bs_949_);
lean_ctor_set(v___x_953_, 1, v___y_951_);
return v___x_953_;
}
else
{
lean_object* v_v_954_; lean_object* v___x_955_; lean_object* v_fst_956_; lean_object* v_snd_957_; lean_object* v___x_958_; lean_object* v_bs_x27_959_; size_t v___x_960_; size_t v___x_961_; lean_object* v___x_962_; 
v_v_954_ = lean_array_uget_borrowed(v_bs_949_, v_i_948_);
lean_inc(v_v_954_);
v___x_955_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet(v_v_954_, v___y_950_, v___y_951_);
v_fst_956_ = lean_ctor_get(v___x_955_, 0);
lean_inc(v_fst_956_);
v_snd_957_ = lean_ctor_get(v___x_955_, 1);
lean_inc(v_snd_957_);
lean_dec_ref(v___x_955_);
v___x_958_ = lean_unsigned_to_nat(0u);
v_bs_x27_959_ = lean_array_uset(v_bs_949_, v_i_948_, v___x_958_);
v___x_960_ = ((size_t)1ULL);
v___x_961_ = lean_usize_add(v_i_948_, v___x_960_);
v___x_962_ = lean_array_uset(v_bs_x27_959_, v_i_948_, v_fst_956_);
v_i_948_ = v___x_961_;
v_bs_949_ = v___x_962_;
v___y_951_ = v_snd_957_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_CollectAxioms_handleRequest_spec__0___boxed(lean_object* v_sz_964_, lean_object* v_i_965_, lean_object* v_bs_966_, lean_object* v___y_967_, lean_object* v___y_968_){
_start:
{
size_t v_sz_boxed_969_; size_t v_i_boxed_970_; lean_object* v_res_971_; 
v_sz_boxed_969_ = lean_unbox_usize(v_sz_964_);
lean_dec(v_sz_964_);
v_i_boxed_970_ = lean_unbox_usize(v_i_965_);
lean_dec(v_i_965_);
v_res_971_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_CollectAxioms_handleRequest_spec__0(v_sz_boxed_969_, v_i_boxed_970_, v_bs_966_, v___y_967_, v___y_968_);
lean_dec_ref(v___y_967_);
return v_res_971_;
}
}
LEAN_EXPORT lean_object* l_Lean_CollectAxioms_handleRequest(lean_object* v_req_976_, lean_object* v_importArts_977_){
_start:
{
lean_object* v_imports_979_; lean_object* v_searchPath_980_; lean_object* v_consts_981_; lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; uint32_t v___x_986_; lean_object* v___x_987_; uint8_t v___x_988_; uint8_t v___x_989_; lean_object* v___x_990_; 
v_imports_979_ = lean_ctor_get(v_req_976_, 0);
lean_inc_ref(v_imports_979_);
v_searchPath_980_ = lean_ctor_get(v_req_976_, 1);
lean_inc_ref(v_searchPath_980_);
v_consts_981_ = lean_ctor_get(v_req_976_, 2);
lean_inc_ref(v_consts_981_);
lean_dec_ref(v_req_976_);
v___x_982_ = l_Lean_searchPathRef;
v___x_983_ = lean_array_to_list(v_searchPath_980_);
v___x_984_ = lean_st_ref_swap(v___x_982_, v___x_983_);
lean_dec(v___x_984_);
v___x_985_ = l_Lean_Options_empty;
v___x_986_ = 0;
v___x_987_ = ((lean_object*)(l_Lean_CollectAxioms_handleRequest___closed__0));
v___x_988_ = 0;
v___x_989_ = 2;
v___x_990_ = l_Lean_importModules(v_imports_979_, v___x_985_, v___x_986_, v___x_987_, v___x_988_, v___x_988_, v___x_989_, v_importArts_977_);
if (lean_obj_tag(v___x_990_) == 0)
{
lean_object* v_a_991_; lean_object* v___x_993_; uint8_t v_isShared_994_; uint8_t v_isSharedCheck_1006_; 
v_a_991_ = lean_ctor_get(v___x_990_, 0);
v_isSharedCheck_1006_ = !lean_is_exclusive(v___x_990_);
if (v_isSharedCheck_1006_ == 0)
{
v___x_993_ = v___x_990_;
v_isShared_994_ = v_isSharedCheck_1006_;
goto v_resetjp_992_;
}
else
{
lean_inc(v_a_991_);
lean_dec(v___x_990_);
v___x_993_ = lean_box(0);
v_isShared_994_ = v_isSharedCheck_1006_;
goto v_resetjp_992_;
}
v_resetjp_992_:
{
size_t v_sz_995_; size_t v___x_996_; lean_object* v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; lean_object* v___x_1000_; size_t v_sz_1001_; lean_object* v___x_1002_; lean_object* v___x_1004_; 
v_sz_995_ = lean_array_size(v_consts_981_);
v___x_996_ = ((size_t)0ULL);
v___x_997_ = lean_box_usize(v_sz_995_);
v___x_998_ = ((lean_object*)(l_Lean_CollectAxioms_handleRequest___boxed__const__1));
v___x_999_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_CollectAxioms_handleRequest_spec__0___boxed), 5, 3);
lean_closure_set(v___x_999_, 0, v___x_997_);
lean_closure_set(v___x_999_, 1, v___x_998_);
lean_closure_set(v___x_999_, 2, v_consts_981_);
v___x_1000_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_runM___redArg(v_a_991_, v___x_999_, v___x_988_);
v_sz_1001_ = lean_array_size(v___x_1000_);
v___x_1002_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_CollectAxioms_handleRequest_spec__1(v_sz_1001_, v___x_996_, v___x_1000_);
if (v_isShared_994_ == 0)
{
lean_ctor_set(v___x_993_, 0, v___x_1002_);
v___x_1004_ = v___x_993_;
goto v_reusejp_1003_;
}
else
{
lean_object* v_reuseFailAlloc_1005_; 
v_reuseFailAlloc_1005_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1005_, 0, v___x_1002_);
v___x_1004_ = v_reuseFailAlloc_1005_;
goto v_reusejp_1003_;
}
v_reusejp_1003_:
{
return v___x_1004_;
}
}
}
else
{
lean_object* v_a_1007_; lean_object* v___x_1009_; uint8_t v_isShared_1010_; uint8_t v_isSharedCheck_1014_; 
lean_dec_ref(v_consts_981_);
v_a_1007_ = lean_ctor_get(v___x_990_, 0);
v_isSharedCheck_1014_ = !lean_is_exclusive(v___x_990_);
if (v_isSharedCheck_1014_ == 0)
{
v___x_1009_ = v___x_990_;
v_isShared_1010_ = v_isSharedCheck_1014_;
goto v_resetjp_1008_;
}
else
{
lean_inc(v_a_1007_);
lean_dec(v___x_990_);
v___x_1009_ = lean_box(0);
v_isShared_1010_ = v_isSharedCheck_1014_;
goto v_resetjp_1008_;
}
v_resetjp_1008_:
{
lean_object* v___x_1012_; 
if (v_isShared_1010_ == 0)
{
v___x_1012_ = v___x_1009_;
goto v_reusejp_1011_;
}
else
{
lean_object* v_reuseFailAlloc_1013_; 
v_reuseFailAlloc_1013_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1013_, 0, v_a_1007_);
v___x_1012_ = v_reuseFailAlloc_1013_;
goto v_reusejp_1011_;
}
v_reusejp_1011_:
{
return v___x_1012_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_CollectAxioms_handleRequest___boxed(lean_object* v_req_1015_, lean_object* v_importArts_1016_, lean_object* v_a_1017_){
_start:
{
lean_object* v_res_1018_; 
v_res_1018_ = l_Lean_CollectAxioms_handleRequest(v_req_1015_, v_importArts_1016_);
return v_res_1018_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v___x_1027_; 
v___x_1025_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn___closed__1_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2_));
v___x_1026_ = lean_st_mk_ref(v___x_1025_);
v___x_1027_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1027_, 0, v___x_1026_);
return v___x_1027_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2____boxed(lean_object* v_a_1028_){
_start:
{
lean_object* v_res_1029_; 
v_res_1029_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2_();
return v_res_1029_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__2___redArg(lean_object* v_e_1030_){
_start:
{
if (lean_obj_tag(v_e_1030_) == 0)
{
lean_object* v_a_1032_; lean_object* v___x_1034_; uint8_t v_isShared_1035_; uint8_t v_isSharedCheck_1040_; 
v_a_1032_ = lean_ctor_get(v_e_1030_, 0);
v_isSharedCheck_1040_ = !lean_is_exclusive(v_e_1030_);
if (v_isSharedCheck_1040_ == 0)
{
v___x_1034_ = v_e_1030_;
v_isShared_1035_ = v_isSharedCheck_1040_;
goto v_resetjp_1033_;
}
else
{
lean_inc(v_a_1032_);
lean_dec(v_e_1030_);
v___x_1034_ = lean_box(0);
v_isShared_1035_ = v_isSharedCheck_1040_;
goto v_resetjp_1033_;
}
v_resetjp_1033_:
{
lean_object* v___x_1036_; lean_object* v___x_1038_; 
v___x_1036_ = lean_mk_io_user_error(v_a_1032_);
if (v_isShared_1035_ == 0)
{
lean_ctor_set_tag(v___x_1034_, 1);
lean_ctor_set(v___x_1034_, 0, v___x_1036_);
v___x_1038_ = v___x_1034_;
goto v_reusejp_1037_;
}
else
{
lean_object* v_reuseFailAlloc_1039_; 
v_reuseFailAlloc_1039_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1039_, 0, v___x_1036_);
v___x_1038_ = v_reuseFailAlloc_1039_;
goto v_reusejp_1037_;
}
v_reusejp_1037_:
{
return v___x_1038_;
}
}
}
else
{
lean_object* v_a_1041_; lean_object* v___x_1043_; uint8_t v_isShared_1044_; uint8_t v_isSharedCheck_1048_; 
v_a_1041_ = lean_ctor_get(v_e_1030_, 0);
v_isSharedCheck_1048_ = !lean_is_exclusive(v_e_1030_);
if (v_isSharedCheck_1048_ == 0)
{
v___x_1043_ = v_e_1030_;
v_isShared_1044_ = v_isSharedCheck_1048_;
goto v_resetjp_1042_;
}
else
{
lean_inc(v_a_1041_);
lean_dec(v_e_1030_);
v___x_1043_ = lean_box(0);
v_isShared_1044_ = v_isSharedCheck_1048_;
goto v_resetjp_1042_;
}
v_resetjp_1042_:
{
lean_object* v___x_1046_; 
if (v_isShared_1044_ == 0)
{
lean_ctor_set_tag(v___x_1043_, 0);
v___x_1046_ = v___x_1043_;
goto v_reusejp_1045_;
}
else
{
lean_object* v_reuseFailAlloc_1047_; 
v_reuseFailAlloc_1047_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1047_, 0, v_a_1041_);
v___x_1046_ = v_reuseFailAlloc_1047_;
goto v_reusejp_1045_;
}
v_reusejp_1045_:
{
return v___x_1046_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__2___redArg___boxed(lean_object* v_e_1049_, lean_object* v_a_1050_){
_start:
{
lean_object* v_res_1051_; 
v_res_1051_ = l_IO_ofExcept___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__2___redArg(v_e_1049_);
return v_res_1051_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__2(lean_object* v_00_u03b1_1052_, lean_object* v_e_1053_){
_start:
{
lean_object* v___x_1055_; 
v___x_1055_ = l_IO_ofExcept___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__2___redArg(v_e_1053_);
return v___x_1055_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__2___boxed(lean_object* v_00_u03b1_1056_, lean_object* v_e_1057_, lean_object* v_a_1058_){
_start:
{
lean_object* v_res_1059_; 
v_res_1059_ = l_IO_ofExcept___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__2(v_00_u03b1_1056_, v_e_1057_);
return v_res_1059_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__0___redArg(lean_object* v_t_1060_, lean_object* v_k_1061_, lean_object* v_fallback_1062_){
_start:
{
if (lean_obj_tag(v_t_1060_) == 0)
{
lean_object* v_k_1063_; lean_object* v_v_1064_; lean_object* v_l_1065_; lean_object* v_r_1066_; uint8_t v___x_1067_; 
v_k_1063_ = lean_ctor_get(v_t_1060_, 1);
v_v_1064_ = lean_ctor_get(v_t_1060_, 2);
v_l_1065_ = lean_ctor_get(v_t_1060_, 3);
v_r_1066_ = lean_ctor_get(v_t_1060_, 4);
v___x_1067_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_1061_, v_k_1063_);
switch(v___x_1067_)
{
case 0:
{
v_t_1060_ = v_l_1065_;
goto _start;
}
case 1:
{
lean_inc(v_v_1064_);
return v_v_1064_;
}
default: 
{
v_t_1060_ = v_r_1066_;
goto _start;
}
}
}
else
{
lean_inc(v_fallback_1062_);
return v_fallback_1062_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__0___redArg___boxed(lean_object* v_t_1070_, lean_object* v_k_1071_, lean_object* v_fallback_1072_){
_start:
{
lean_object* v_res_1073_; 
v_res_1073_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__0___redArg(v_t_1070_, v_k_1071_, v_fallback_1072_);
lean_dec(v_fallback_1072_);
lean_dec(v_k_1071_);
lean_dec(v_t_1070_);
return v_res_1073_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__1(lean_object* v_cached_1074_, lean_object* v_as_1075_, size_t v_i_1076_, size_t v_stop_1077_, lean_object* v_b_1078_){
_start:
{
uint8_t v___x_1079_; 
v___x_1079_ = lean_usize_dec_eq(v_i_1076_, v_stop_1077_);
if (v___x_1079_ == 0)
{
lean_object* v___x_1080_; lean_object* v___x_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; size_t v___x_1084_; size_t v___x_1085_; 
v___x_1080_ = lean_array_uget_borrowed(v_as_1075_, v_i_1076_);
v___x_1081_ = ((lean_object*)(l_Lean_instInhabitedCollectedAxioms_default___closed__0));
v___x_1082_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__0___redArg(v_cached_1074_, v___x_1080_, v___x_1081_);
v___x_1083_ = l_Array_append___redArg(v_b_1078_, v___x_1082_);
lean_dec(v___x_1082_);
v___x_1084_ = ((size_t)1ULL);
v___x_1085_ = lean_usize_add(v_i_1076_, v___x_1084_);
v_i_1076_ = v___x_1085_;
v_b_1078_ = v___x_1083_;
goto _start;
}
else
{
return v_b_1078_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__1___boxed(lean_object* v_cached_1087_, lean_object* v_as_1088_, lean_object* v_i_1089_, lean_object* v_stop_1090_, lean_object* v_b_1091_){
_start:
{
size_t v_i_boxed_1092_; size_t v_stop_boxed_1093_; lean_object* v_res_1094_; 
v_i_boxed_1092_ = lean_unbox_usize(v_i_1089_);
lean_dec(v_i_1089_);
v_stop_boxed_1093_ = lean_unbox_usize(v_stop_1090_);
lean_dec(v_stop_1090_);
v_res_1094_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__1(v_cached_1087_, v_as_1088_, v_i_boxed_1092_, v_stop_boxed_1093_, v_b_1091_);
lean_dec_ref(v_as_1088_);
lean_dec(v_cached_1087_);
return v_res_1094_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__3(lean_object* v_as_1095_, size_t v_sz_1096_, size_t v_i_1097_, lean_object* v_b_1098_){
_start:
{
uint8_t v___x_1100_; 
v___x_1100_ = lean_usize_dec_lt(v_i_1097_, v_sz_1096_);
if (v___x_1100_ == 0)
{
lean_object* v___x_1101_; 
v___x_1101_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1101_, 0, v_b_1098_);
return v___x_1101_;
}
else
{
lean_object* v_snd_1102_; lean_object* v_fst_1103_; lean_object* v___x_1105_; uint8_t v_isShared_1106_; uint8_t v_isSharedCheck_1136_; 
v_snd_1102_ = lean_ctor_get(v_b_1098_, 1);
v_fst_1103_ = lean_ctor_get(v_b_1098_, 0);
v_isSharedCheck_1136_ = !lean_is_exclusive(v_b_1098_);
if (v_isSharedCheck_1136_ == 0)
{
v___x_1105_ = v_b_1098_;
v_isShared_1106_ = v_isSharedCheck_1136_;
goto v_resetjp_1104_;
}
else
{
lean_inc(v_snd_1102_);
lean_inc(v_fst_1103_);
lean_dec(v_b_1098_);
v___x_1105_ = lean_box(0);
v_isShared_1106_ = v_isSharedCheck_1136_;
goto v_resetjp_1104_;
}
v_resetjp_1104_:
{
lean_object* v_array_1107_; lean_object* v_start_1108_; lean_object* v_stop_1109_; uint8_t v___x_1110_; 
v_array_1107_ = lean_ctor_get(v_snd_1102_, 0);
v_start_1108_ = lean_ctor_get(v_snd_1102_, 1);
v_stop_1109_ = lean_ctor_get(v_snd_1102_, 2);
v___x_1110_ = lean_nat_dec_lt(v_start_1108_, v_stop_1109_);
if (v___x_1110_ == 0)
{
lean_object* v___x_1112_; 
if (v_isShared_1106_ == 0)
{
v___x_1112_ = v___x_1105_;
goto v_reusejp_1111_;
}
else
{
lean_object* v_reuseFailAlloc_1114_; 
v_reuseFailAlloc_1114_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1114_, 0, v_fst_1103_);
lean_ctor_set(v_reuseFailAlloc_1114_, 1, v_snd_1102_);
v___x_1112_ = v_reuseFailAlloc_1114_;
goto v_reusejp_1111_;
}
v_reusejp_1111_:
{
lean_object* v___x_1113_; 
v___x_1113_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1113_, 0, v___x_1112_);
return v___x_1113_;
}
}
else
{
lean_object* v___x_1116_; uint8_t v_isShared_1117_; uint8_t v_isSharedCheck_1132_; 
lean_inc(v_stop_1109_);
lean_inc(v_start_1108_);
lean_inc_ref(v_array_1107_);
v_isSharedCheck_1132_ = !lean_is_exclusive(v_snd_1102_);
if (v_isSharedCheck_1132_ == 0)
{
lean_object* v_unused_1133_; lean_object* v_unused_1134_; lean_object* v_unused_1135_; 
v_unused_1133_ = lean_ctor_get(v_snd_1102_, 2);
lean_dec(v_unused_1133_);
v_unused_1134_ = lean_ctor_get(v_snd_1102_, 1);
lean_dec(v_unused_1134_);
v_unused_1135_ = lean_ctor_get(v_snd_1102_, 0);
lean_dec(v_unused_1135_);
v___x_1116_ = v_snd_1102_;
v_isShared_1117_ = v_isSharedCheck_1132_;
goto v_resetjp_1115_;
}
else
{
lean_dec(v_snd_1102_);
v___x_1116_ = lean_box(0);
v_isShared_1117_ = v_isSharedCheck_1132_;
goto v_resetjp_1115_;
}
v_resetjp_1115_:
{
lean_object* v_a_1118_; lean_object* v___x_1119_; lean_object* v___x_1120_; lean_object* v___x_1121_; lean_object* v___x_1123_; 
v_a_1118_ = lean_array_uget_borrowed(v_as_1095_, v_i_1097_);
v___x_1119_ = lean_array_fget(v_array_1107_, v_start_1108_);
v___x_1120_ = lean_unsigned_to_nat(1u);
v___x_1121_ = lean_nat_add(v_start_1108_, v___x_1120_);
lean_dec(v_start_1108_);
if (v_isShared_1117_ == 0)
{
lean_ctor_set(v___x_1116_, 1, v___x_1121_);
v___x_1123_ = v___x_1116_;
goto v_reusejp_1122_;
}
else
{
lean_object* v_reuseFailAlloc_1131_; 
v_reuseFailAlloc_1131_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1131_, 0, v_array_1107_);
lean_ctor_set(v_reuseFailAlloc_1131_, 1, v___x_1121_);
lean_ctor_set(v_reuseFailAlloc_1131_, 2, v_stop_1109_);
v___x_1123_ = v_reuseFailAlloc_1131_;
goto v_reusejp_1122_;
}
v_reusejp_1122_:
{
lean_object* v___x_1124_; lean_object* v___x_1126_; 
lean_inc(v_a_1118_);
v___x_1124_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_a_1118_, v___x_1119_, v_fst_1103_);
if (v_isShared_1106_ == 0)
{
lean_ctor_set(v___x_1105_, 1, v___x_1123_);
lean_ctor_set(v___x_1105_, 0, v___x_1124_);
v___x_1126_ = v___x_1105_;
goto v_reusejp_1125_;
}
else
{
lean_object* v_reuseFailAlloc_1130_; 
v_reuseFailAlloc_1130_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1130_, 0, v___x_1124_);
lean_ctor_set(v_reuseFailAlloc_1130_, 1, v___x_1123_);
v___x_1126_ = v_reuseFailAlloc_1130_;
goto v_reusejp_1125_;
}
v_reusejp_1125_:
{
size_t v___x_1127_; size_t v___x_1128_; 
v___x_1127_ = ((size_t)1ULL);
v___x_1128_ = lean_usize_add(v_i_1097_, v___x_1127_);
v_i_1097_ = v___x_1128_;
v_b_1098_ = v___x_1126_;
goto _start;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__3___boxed(lean_object* v_as_1137_, lean_object* v_sz_1138_, lean_object* v_i_1139_, lean_object* v_b_1140_, lean_object* v___y_1141_){
_start:
{
size_t v_sz_boxed_1142_; size_t v_i_boxed_1143_; lean_object* v_res_1144_; 
v_sz_boxed_1142_ = lean_unbox_usize(v_sz_1138_);
lean_dec(v_sz_1138_);
v_i_boxed_1143_ = lean_unbox_usize(v_i_1139_);
lean_dec(v_i_1139_);
v_res_1144_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__3(v_as_1137_, v_sz_boxed_1142_, v_i_boxed_1143_, v_b_1140_);
lean_dec_ref(v_as_1137_);
return v_res_1144_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__6___redArg(lean_object* v_xs_1145_, lean_object* v_ys_1146_, lean_object* v_x_1147_){
_start:
{
lean_object* v_zero_1148_; uint8_t v_isZero_1149_; 
v_zero_1148_ = lean_unsigned_to_nat(0u);
v_isZero_1149_ = lean_nat_dec_eq(v_x_1147_, v_zero_1148_);
if (v_isZero_1149_ == 1)
{
lean_dec(v_x_1147_);
return v_isZero_1149_;
}
else
{
lean_object* v_one_1150_; lean_object* v_n_1151_; lean_object* v___x_1152_; lean_object* v___x_1153_; uint8_t v___x_1154_; 
v_one_1150_ = lean_unsigned_to_nat(1u);
v_n_1151_ = lean_nat_sub(v_x_1147_, v_one_1150_);
lean_dec(v_x_1147_);
v___x_1152_ = lean_array_fget_borrowed(v_xs_1145_, v_n_1151_);
v___x_1153_ = lean_array_fget_borrowed(v_ys_1146_, v_n_1151_);
v___x_1154_ = l_Lean_instBEqImport_beq(v___x_1152_, v___x_1153_);
if (v___x_1154_ == 0)
{
lean_dec(v_n_1151_);
return v___x_1154_;
}
else
{
v_x_1147_ = v_n_1151_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__6___redArg___boxed(lean_object* v_xs_1156_, lean_object* v_ys_1157_, lean_object* v_x_1158_){
_start:
{
uint8_t v_res_1159_; lean_object* v_r_1160_; 
v_res_1159_ = l_Array_isEqvAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__6___redArg(v_xs_1156_, v_ys_1157_, v_x_1158_);
lean_dec_ref(v_ys_1157_);
lean_dec_ref(v_xs_1156_);
v_r_1160_ = lean_box(v_res_1159_);
return v_r_1160_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__5(lean_object* v___y_1161_, lean_object* v_as_1162_, size_t v_i_1163_, size_t v_stop_1164_, lean_object* v_b_1165_){
_start:
{
uint8_t v___x_1166_; 
v___x_1166_ = lean_usize_dec_eq(v_i_1163_, v_stop_1164_);
if (v___x_1166_ == 0)
{
lean_object* v___y_1168_; lean_object* v___x_1172_; uint8_t v___x_1173_; 
v___x_1172_ = lean_array_uget_borrowed(v_as_1162_, v_i_1163_);
v___x_1173_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v___x_1172_, v___y_1161_);
if (v___x_1173_ == 0)
{
lean_object* v___x_1174_; 
lean_inc(v___x_1172_);
v___x_1174_ = lean_array_push(v_b_1165_, v___x_1172_);
v___y_1168_ = v___x_1174_;
goto v___jp_1167_;
}
else
{
v___y_1168_ = v_b_1165_;
goto v___jp_1167_;
}
v___jp_1167_:
{
size_t v___x_1169_; size_t v___x_1170_; 
v___x_1169_ = ((size_t)1ULL);
v___x_1170_ = lean_usize_add(v_i_1163_, v___x_1169_);
v_i_1163_ = v___x_1170_;
v_b_1165_ = v___y_1168_;
goto _start;
}
}
else
{
return v_b_1165_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__5___boxed(lean_object* v___y_1175_, lean_object* v_as_1176_, lean_object* v_i_1177_, lean_object* v_stop_1178_, lean_object* v_b_1179_){
_start:
{
size_t v_i_boxed_1180_; size_t v_stop_boxed_1181_; lean_object* v_res_1182_; 
v_i_boxed_1180_ = lean_unbox_usize(v_i_1177_);
lean_dec(v_i_1177_);
v_stop_boxed_1181_ = lean_unbox_usize(v_stop_1178_);
lean_dec(v_stop_1178_);
v_res_1182_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__5(v___y_1175_, v_as_1176_, v_i_boxed_1180_, v_stop_boxed_1181_, v_b_1179_);
lean_dec_ref(v_as_1176_);
lean_dec(v___y_1175_);
return v_res_1182_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__4_spec__4(size_t v_sz_1183_, size_t v_i_1184_, lean_object* v_bs_1185_){
_start:
{
uint8_t v___x_1186_; 
v___x_1186_ = lean_usize_dec_lt(v_i_1184_, v_sz_1183_);
if (v___x_1186_ == 0)
{
lean_object* v___x_1187_; 
v___x_1187_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1187_, 0, v_bs_1185_);
return v___x_1187_;
}
else
{
lean_object* v_v_1188_; lean_object* v___x_1189_; 
v_v_1188_ = lean_array_uget_borrowed(v_bs_1185_, v_i_1184_);
lean_inc(v_v_1188_);
v___x_1189_ = l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4(v_v_1188_);
if (lean_obj_tag(v___x_1189_) == 0)
{
lean_object* v_a_1190_; lean_object* v___x_1192_; uint8_t v_isShared_1193_; uint8_t v_isSharedCheck_1197_; 
lean_dec_ref(v_bs_1185_);
v_a_1190_ = lean_ctor_get(v___x_1189_, 0);
v_isSharedCheck_1197_ = !lean_is_exclusive(v___x_1189_);
if (v_isSharedCheck_1197_ == 0)
{
v___x_1192_ = v___x_1189_;
v_isShared_1193_ = v_isSharedCheck_1197_;
goto v_resetjp_1191_;
}
else
{
lean_inc(v_a_1190_);
lean_dec(v___x_1189_);
v___x_1192_ = lean_box(0);
v_isShared_1193_ = v_isSharedCheck_1197_;
goto v_resetjp_1191_;
}
v_resetjp_1191_:
{
lean_object* v___x_1195_; 
if (v_isShared_1193_ == 0)
{
v___x_1195_ = v___x_1192_;
goto v_reusejp_1194_;
}
else
{
lean_object* v_reuseFailAlloc_1196_; 
v_reuseFailAlloc_1196_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1196_, 0, v_a_1190_);
v___x_1195_ = v_reuseFailAlloc_1196_;
goto v_reusejp_1194_;
}
v_reusejp_1194_:
{
return v___x_1195_;
}
}
}
else
{
lean_object* v_a_1198_; lean_object* v___x_1199_; lean_object* v_bs_x27_1200_; size_t v___x_1201_; size_t v___x_1202_; lean_object* v___x_1203_; 
v_a_1198_ = lean_ctor_get(v___x_1189_, 0);
lean_inc(v_a_1198_);
lean_dec_ref_known(v___x_1189_, 1);
v___x_1199_ = lean_unsigned_to_nat(0u);
v_bs_x27_1200_ = lean_array_uset(v_bs_1185_, v_i_1184_, v___x_1199_);
v___x_1201_ = ((size_t)1ULL);
v___x_1202_ = lean_usize_add(v_i_1184_, v___x_1201_);
v___x_1203_ = lean_array_uset(v_bs_x27_1200_, v_i_1184_, v_a_1198_);
v_i_1184_ = v___x_1202_;
v_bs_1185_ = v___x_1203_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__4_spec__4___boxed(lean_object* v_sz_1205_, lean_object* v_i_1206_, lean_object* v_bs_1207_){
_start:
{
size_t v_sz_boxed_1208_; size_t v_i_boxed_1209_; lean_object* v_res_1210_; 
v_sz_boxed_1208_ = lean_unbox_usize(v_sz_1205_);
lean_dec(v_sz_1205_);
v_i_boxed_1209_ = lean_unbox_usize(v_i_1206_);
lean_dec(v_i_1206_);
v_res_1210_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__4_spec__4(v_sz_boxed_1208_, v_i_boxed_1209_, v_bs_1207_);
return v_res_1210_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__4(lean_object* v_x_1211_){
_start:
{
if (lean_obj_tag(v_x_1211_) == 4)
{
lean_object* v_elems_1212_; size_t v_sz_1213_; size_t v___x_1214_; lean_object* v___x_1215_; 
v_elems_1212_ = lean_ctor_get(v_x_1211_, 0);
lean_inc_ref(v_elems_1212_);
lean_dec_ref_known(v_x_1211_, 1);
v_sz_1213_ = lean_array_size(v_elems_1212_);
v___x_1214_ = ((size_t)0ULL);
v___x_1215_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__4_spec__4(v_sz_1213_, v___x_1214_, v_elems_1212_);
return v___x_1215_;
}
else
{
lean_object* v___x_1216_; lean_object* v___x_1217_; lean_object* v___x_1218_; lean_object* v___x_1219_; lean_object* v___x_1220_; lean_object* v___x_1221_; lean_object* v___x_1222_; 
v___x_1216_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__0));
v___x_1217_ = lean_unsigned_to_nat(80u);
v___x_1218_ = l_Lean_Json_pretty(v_x_1211_, v___x_1217_);
v___x_1219_ = lean_string_append(v___x_1216_, v___x_1218_);
lean_dec_ref(v___x_1218_);
v___x_1220_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00Lean_CollectAxioms_instFromJsonRequest_fromJson_spec__2_spec__4___closed__1));
v___x_1221_ = lean_string_append(v___x_1219_, v___x_1220_);
v___x_1222_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1222_, 0, v___x_1221_);
return v___x_1222_;
}
}
}
static lean_object* _init_l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__7(void){
_start:
{
lean_object* v___x_1233_; lean_object* v___x_1234_; lean_object* v___x_1235_; lean_object* v___x_1236_; 
v___x_1233_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__4));
v___x_1234_ = lean_unsigned_to_nat(4u);
v___x_1235_ = lean_mk_empty_array_with_capacity(v___x_1234_);
v___x_1236_ = lean_array_push(v___x_1235_, v___x_1233_);
return v___x_1236_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported(lean_object* v_env_1245_, lean_object* v_fileName_1246_, uint8_t v_inServer_1247_, lean_object* v_consts_1248_){
_start:
{
lean_object* v___x_1250_; lean_object* v_imports_1251_; lean_object* v_cached_1253_; lean_object* v___y_1264_; lean_object* v___y_1265_; lean_object* v___x_1269_; lean_object* v___y_1271_; lean_object* v___y_1272_; lean_object* v___y_1273_; lean_object* v___y_1274_; lean_object* v___y_1275_; lean_object* v___x_1320_; lean_object* v_fst_1321_; lean_object* v_snd_1322_; lean_object* v___y_1324_; uint8_t v___y_1325_; lean_object* v___y_1326_; uint8_t v___y_1403_; lean_object* v___y_1404_; lean_object* v___x_1415_; lean_object* v___x_1416_; uint8_t v___x_1417_; 
v___x_1250_ = l_Lean_Environment_header(v_env_1245_);
v_imports_1251_ = lean_ctor_get(v___x_1250_, 1);
lean_inc_ref(v_imports_1251_);
lean_dec_ref(v___x_1250_);
v___x_1269_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolvedRef;
v___x_1320_ = lean_st_ref_get(v___x_1269_);
v_fst_1321_ = lean_ctor_get(v___x_1320_, 0);
lean_inc(v_fst_1321_);
v_snd_1322_ = lean_ctor_get(v___x_1320_, 1);
lean_inc(v_snd_1322_);
lean_dec(v___x_1320_);
v___x_1415_ = lean_array_get_size(v_fst_1321_);
v___x_1416_ = lean_array_get_size(v_imports_1251_);
v___x_1417_ = lean_nat_dec_eq(v___x_1415_, v___x_1416_);
if (v___x_1417_ == 0)
{
lean_dec(v_snd_1322_);
lean_dec(v_fst_1321_);
goto v___jp_1412_;
}
else
{
uint8_t v___x_1418_; 
v___x_1418_ = l_Array_isEqvAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__6___redArg(v_fst_1321_, v_imports_1251_, v___x_1415_);
lean_dec(v_fst_1321_);
if (v___x_1418_ == 0)
{
lean_dec(v_snd_1322_);
goto v___jp_1412_;
}
else
{
v___y_1403_ = v___x_1417_;
v___y_1404_ = v_snd_1322_;
goto v___jp_1402_;
}
}
v___jp_1252_:
{
lean_object* v___x_1254_; lean_object* v___x_1255_; lean_object* v___x_1256_; uint8_t v___x_1257_; 
v___x_1254_ = lean_unsigned_to_nat(0u);
v___x_1255_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__0));
v___x_1256_ = lean_array_get_size(v_consts_1248_);
v___x_1257_ = lean_nat_dec_lt(v___x_1254_, v___x_1256_);
if (v___x_1257_ == 0)
{
lean_object* v___x_1258_; 
lean_dec(v_cached_1253_);
v___x_1258_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1258_, 0, v___x_1255_);
return v___x_1258_;
}
else
{
size_t v___x_1259_; size_t v___x_1260_; lean_object* v___x_1261_; lean_object* v___x_1262_; 
v___x_1259_ = ((size_t)0ULL);
v___x_1260_ = lean_usize_of_nat(v___x_1256_);
v___x_1261_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__1(v_cached_1253_, v_consts_1248_, v___x_1259_, v___x_1260_, v___x_1255_);
lean_dec(v_cached_1253_);
v___x_1262_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1262_, 0, v___x_1261_);
return v___x_1262_;
}
}
v___jp_1263_:
{
lean_object* v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; 
lean_inc_ref(v___y_1264_);
v___x_1266_ = lean_string_append(v___y_1264_, v___y_1265_);
v___x_1267_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_1267_, 0, v___x_1266_);
v___x_1268_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1268_, 0, v___x_1267_);
return v___x_1268_;
}
v___jp_1270_:
{
lean_object* v___x_1276_; 
v___x_1276_ = l_IO_ofExcept___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__2___redArg(v___y_1275_);
if (lean_obj_tag(v___x_1276_) == 0)
{
lean_object* v_a_1277_; lean_object* v___x_1279_; uint8_t v_isShared_1280_; uint8_t v_isSharedCheck_1311_; 
v_a_1277_ = lean_ctor_get(v___x_1276_, 0);
v_isSharedCheck_1311_ = !lean_is_exclusive(v___x_1276_);
if (v_isSharedCheck_1311_ == 0)
{
v___x_1279_ = v___x_1276_;
v_isShared_1280_ = v_isSharedCheck_1311_;
goto v_resetjp_1278_;
}
else
{
lean_inc(v_a_1277_);
lean_dec(v___x_1276_);
v___x_1279_ = lean_box(0);
v_isShared_1280_ = v_isSharedCheck_1311_;
goto v_resetjp_1278_;
}
v_resetjp_1278_:
{
lean_object* v___x_1281_; uint8_t v___x_1282_; 
v___x_1281_ = lean_array_get_size(v_a_1277_);
v___x_1282_ = lean_nat_dec_eq(v___x_1281_, v___y_1273_);
lean_dec(v___y_1273_);
if (v___x_1282_ == 0)
{
lean_object* v___x_1283_; lean_object* v___x_1285_; 
lean_dec(v_a_1277_);
lean_dec(v___y_1274_);
lean_dec_ref(v___y_1272_);
lean_dec(v___y_1271_);
lean_dec_ref(v_imports_1251_);
v___x_1283_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__2));
if (v_isShared_1280_ == 0)
{
lean_ctor_set_tag(v___x_1279_, 1);
lean_ctor_set(v___x_1279_, 0, v___x_1283_);
v___x_1285_ = v___x_1279_;
goto v_reusejp_1284_;
}
else
{
lean_object* v_reuseFailAlloc_1286_; 
v_reuseFailAlloc_1286_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1286_, 0, v___x_1283_);
v___x_1285_ = v_reuseFailAlloc_1286_;
goto v_reusejp_1284_;
}
v_reusejp_1284_:
{
return v___x_1285_;
}
}
else
{
lean_object* v___x_1287_; lean_object* v___x_1288_; size_t v_sz_1289_; size_t v___x_1290_; lean_object* v___x_1291_; 
lean_del_object(v___x_1279_);
v___x_1287_ = l_Array_toSubarray___redArg(v_a_1277_, v___y_1271_, v___x_1281_);
v___x_1288_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1288_, 0, v___y_1274_);
lean_ctor_set(v___x_1288_, 1, v___x_1287_);
v_sz_1289_ = lean_array_size(v___y_1272_);
v___x_1290_ = ((size_t)0ULL);
v___x_1291_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__3(v___y_1272_, v_sz_1289_, v___x_1290_, v___x_1288_);
lean_dec_ref(v___y_1272_);
if (lean_obj_tag(v___x_1291_) == 0)
{
lean_object* v_a_1292_; lean_object* v_fst_1293_; lean_object* v___x_1295_; uint8_t v_isShared_1296_; uint8_t v_isSharedCheck_1301_; 
v_a_1292_ = lean_ctor_get(v___x_1291_, 0);
lean_inc(v_a_1292_);
lean_dec_ref_known(v___x_1291_, 1);
v_fst_1293_ = lean_ctor_get(v_a_1292_, 0);
v_isSharedCheck_1301_ = !lean_is_exclusive(v_a_1292_);
if (v_isSharedCheck_1301_ == 0)
{
lean_object* v_unused_1302_; 
v_unused_1302_ = lean_ctor_get(v_a_1292_, 1);
lean_dec(v_unused_1302_);
v___x_1295_ = v_a_1292_;
v_isShared_1296_ = v_isSharedCheck_1301_;
goto v_resetjp_1294_;
}
else
{
lean_inc(v_fst_1293_);
lean_dec(v_a_1292_);
v___x_1295_ = lean_box(0);
v_isShared_1296_ = v_isSharedCheck_1301_;
goto v_resetjp_1294_;
}
v_resetjp_1294_:
{
lean_object* v___x_1298_; 
lean_inc(v_fst_1293_);
if (v_isShared_1296_ == 0)
{
lean_ctor_set(v___x_1295_, 1, v_fst_1293_);
lean_ctor_set(v___x_1295_, 0, v_imports_1251_);
v___x_1298_ = v___x_1295_;
goto v_reusejp_1297_;
}
else
{
lean_object* v_reuseFailAlloc_1300_; 
v_reuseFailAlloc_1300_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1300_, 0, v_imports_1251_);
lean_ctor_set(v_reuseFailAlloc_1300_, 1, v_fst_1293_);
v___x_1298_ = v_reuseFailAlloc_1300_;
goto v_reusejp_1297_;
}
v_reusejp_1297_:
{
lean_object* v___x_1299_; 
v___x_1299_ = lean_st_ref_swap(v___x_1269_, v___x_1298_);
lean_dec(v___x_1299_);
v_cached_1253_ = v_fst_1293_;
goto v___jp_1252_;
}
}
}
else
{
lean_object* v_a_1303_; lean_object* v___x_1305_; uint8_t v_isShared_1306_; uint8_t v_isSharedCheck_1310_; 
lean_dec_ref(v_imports_1251_);
v_a_1303_ = lean_ctor_get(v___x_1291_, 0);
v_isSharedCheck_1310_ = !lean_is_exclusive(v___x_1291_);
if (v_isSharedCheck_1310_ == 0)
{
v___x_1305_ = v___x_1291_;
v_isShared_1306_ = v_isSharedCheck_1310_;
goto v_resetjp_1304_;
}
else
{
lean_inc(v_a_1303_);
lean_dec(v___x_1291_);
v___x_1305_ = lean_box(0);
v_isShared_1306_ = v_isSharedCheck_1310_;
goto v_resetjp_1304_;
}
v_resetjp_1304_:
{
lean_object* v___x_1308_; 
if (v_isShared_1306_ == 0)
{
v___x_1308_ = v___x_1305_;
goto v_reusejp_1307_;
}
else
{
lean_object* v_reuseFailAlloc_1309_; 
v_reuseFailAlloc_1309_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1309_, 0, v_a_1303_);
v___x_1308_ = v_reuseFailAlloc_1309_;
goto v_reusejp_1307_;
}
v_reusejp_1307_:
{
return v___x_1308_;
}
}
}
}
}
}
else
{
lean_object* v_a_1312_; lean_object* v___x_1314_; uint8_t v_isShared_1315_; uint8_t v_isSharedCheck_1319_; 
lean_dec(v___y_1274_);
lean_dec(v___y_1273_);
lean_dec_ref(v___y_1272_);
lean_dec(v___y_1271_);
lean_dec_ref(v_imports_1251_);
v_a_1312_ = lean_ctor_get(v___x_1276_, 0);
v_isSharedCheck_1319_ = !lean_is_exclusive(v___x_1276_);
if (v_isSharedCheck_1319_ == 0)
{
v___x_1314_ = v___x_1276_;
v_isShared_1315_ = v_isSharedCheck_1319_;
goto v_resetjp_1313_;
}
else
{
lean_inc(v_a_1312_);
lean_dec(v___x_1276_);
v___x_1314_ = lean_box(0);
v_isShared_1315_ = v_isSharedCheck_1319_;
goto v_resetjp_1313_;
}
v_resetjp_1313_:
{
lean_object* v___x_1317_; 
if (v_isShared_1315_ == 0)
{
v___x_1317_ = v___x_1314_;
goto v_reusejp_1316_;
}
else
{
lean_object* v_reuseFailAlloc_1318_; 
v_reuseFailAlloc_1318_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1318_, 0, v_a_1312_);
v___x_1317_ = v_reuseFailAlloc_1318_;
goto v_reusejp_1316_;
}
v_reusejp_1316_:
{
return v___x_1317_;
}
}
}
}
v___jp_1323_:
{
lean_object* v___x_1327_; lean_object* v___x_1328_; uint8_t v___x_1329_; 
v___x_1327_ = lean_array_get_size(v___y_1326_);
v___x_1328_ = lean_unsigned_to_nat(0u);
v___x_1329_ = lean_nat_dec_eq(v___x_1327_, v___x_1328_);
if (v___x_1329_ == 0)
{
lean_object* v___x_1330_; lean_object* v___x_1331_; lean_object* v___x_1332_; lean_object* v___x_1333_; lean_object* v___x_1334_; 
v___x_1330_ = l_Lean_searchPathRef;
v___x_1331_ = lean_st_ref_get(v___x_1330_);
v___x_1332_ = lean_array_mk(v___x_1331_);
lean_inc_ref(v___y_1326_);
lean_inc_ref(v_imports_1251_);
v___x_1333_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1333_, 0, v_imports_1251_);
lean_ctor_set(v___x_1333_, 1, v___x_1332_);
lean_ctor_set(v___x_1333_, 2, v___y_1326_);
v___x_1334_ = l_Lean_determineLakePath();
if (lean_obj_tag(v___x_1334_) == 0)
{
lean_object* v_a_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; lean_object* v___x_1342_; lean_object* v___x_1343_; lean_object* v___x_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; lean_object* v___x_1348_; lean_object* v___x_1349_; lean_object* v___x_1350_; lean_object* v___x_1351_; 
v_a_1335_ = lean_ctor_get(v___x_1334_, 0);
lean_inc(v_a_1335_);
lean_dec_ref_known(v___x_1334_, 1);
v___x_1336_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__3));
v___x_1337_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__5));
v___x_1338_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__6));
v___x_1339_ = lean_obj_once(&l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__7, &l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__7_once, _init_l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__7);
v___x_1340_ = lean_array_push(v___x_1339_, v_fileName_1246_);
v___x_1341_ = lean_array_push(v___x_1340_, v___x_1337_);
v___x_1342_ = lean_array_push(v___x_1341_, v___x_1338_);
v___x_1343_ = lean_box(0);
v___x_1344_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__8));
v___x_1345_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_1345_, 0, v___x_1336_);
lean_ctor_set(v___x_1345_, 1, v_a_1335_);
lean_ctor_set(v___x_1345_, 2, v___x_1342_);
lean_ctor_set(v___x_1345_, 3, v___x_1343_);
lean_ctor_set(v___x_1345_, 4, v___x_1344_);
lean_ctor_set_uint8(v___x_1345_, sizeof(void*)*5, v___y_1325_);
lean_ctor_set_uint8(v___x_1345_, sizeof(void*)*5 + 1, v___x_1329_);
v___x_1346_ = l_Lean_CollectAxioms_instToJsonRequest_toJson(v___x_1333_);
v___x_1347_ = l_Lean_Json_compress(v___x_1346_);
v___x_1348_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__9));
v___x_1349_ = lean_string_append(v___x_1347_, v___x_1348_);
v___x_1350_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1350_, 0, v___x_1349_);
v___x_1351_ = l_IO_Process_output(v___x_1345_, v___x_1350_);
if (lean_obj_tag(v___x_1351_) == 0)
{
lean_object* v_a_1352_; lean_object* v___x_1354_; uint8_t v_isShared_1355_; uint8_t v_isSharedCheck_1385_; 
v_a_1352_ = lean_ctor_get(v___x_1351_, 0);
v_isSharedCheck_1385_ = !lean_is_exclusive(v___x_1351_);
if (v_isSharedCheck_1385_ == 0)
{
v___x_1354_ = v___x_1351_;
v_isShared_1355_ = v_isSharedCheck_1385_;
goto v_resetjp_1353_;
}
else
{
lean_inc(v_a_1352_);
lean_dec(v___x_1351_);
v___x_1354_ = lean_box(0);
v_isShared_1355_ = v_isSharedCheck_1385_;
goto v_resetjp_1353_;
}
v_resetjp_1353_:
{
uint32_t v_exitCode_1356_; lean_object* v_stdout_1357_; lean_object* v_stderr_1358_; uint32_t v___x_1359_; uint8_t v___x_1360_; 
v_exitCode_1356_ = lean_ctor_get_uint32(v_a_1352_, sizeof(void*)*2);
v_stdout_1357_ = lean_ctor_get(v_a_1352_, 0);
lean_inc_ref(v_stdout_1357_);
v_stderr_1358_ = lean_ctor_get(v_a_1352_, 1);
lean_inc_ref(v_stderr_1358_);
lean_dec(v_a_1352_);
v___x_1359_ = 0;
v___x_1360_ = lean_uint32_dec_eq(v_exitCode_1356_, v___x_1359_);
if (v___x_1360_ == 0)
{
uint32_t v___x_1361_; uint8_t v___x_1362_; 
lean_dec_ref(v_stdout_1357_);
lean_dec_ref(v___y_1326_);
lean_dec(v___y_1324_);
lean_dec_ref(v_imports_1251_);
v___x_1361_ = 3;
v___x_1362_ = lean_uint32_dec_eq(v_exitCode_1356_, v___x_1361_);
if (v___x_1362_ == 0)
{
lean_object* v___x_1363_; lean_object* v___x_1364_; lean_object* v___x_1365_; lean_object* v___x_1366_; lean_object* v___x_1367_; lean_object* v___x_1369_; 
v___x_1363_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__10));
v___x_1364_ = lean_string_append(v___x_1363_, v_stderr_1358_);
lean_dec_ref(v_stderr_1358_);
v___x_1365_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__11));
v___x_1366_ = lean_string_append(v___x_1364_, v___x_1365_);
v___x_1367_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_1367_, 0, v___x_1366_);
if (v_isShared_1355_ == 0)
{
lean_ctor_set_tag(v___x_1354_, 1);
lean_ctor_set(v___x_1354_, 0, v___x_1367_);
v___x_1369_ = v___x_1354_;
goto v_reusejp_1368_;
}
else
{
lean_object* v_reuseFailAlloc_1370_; 
v_reuseFailAlloc_1370_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1370_, 0, v___x_1367_);
v___x_1369_ = v_reuseFailAlloc_1370_;
goto v_reusejp_1368_;
}
v_reusejp_1368_:
{
return v___x_1369_;
}
}
else
{
lean_object* v___x_1371_; 
lean_dec_ref(v_stderr_1358_);
lean_del_object(v___x_1354_);
v___x_1371_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__12));
if (v_inServer_1247_ == 0)
{
lean_object* v___x_1372_; 
v___x_1372_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__13));
v___y_1264_ = v___x_1371_;
v___y_1265_ = v___x_1372_;
goto v___jp_1263_;
}
else
{
lean_object* v___x_1373_; 
v___x_1373_ = ((lean_object*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___closed__14));
v___y_1264_ = v___x_1371_;
v___y_1265_ = v___x_1373_;
goto v___jp_1263_;
}
}
}
else
{
lean_object* v___x_1374_; 
lean_dec_ref(v_stderr_1358_);
lean_del_object(v___x_1354_);
v___x_1374_ = l_Lean_Json_parse(v_stdout_1357_);
if (lean_obj_tag(v___x_1374_) == 0)
{
lean_object* v_a_1375_; lean_object* v___x_1377_; uint8_t v_isShared_1378_; uint8_t v_isSharedCheck_1382_; 
v_a_1375_ = lean_ctor_get(v___x_1374_, 0);
v_isSharedCheck_1382_ = !lean_is_exclusive(v___x_1374_);
if (v_isSharedCheck_1382_ == 0)
{
v___x_1377_ = v___x_1374_;
v_isShared_1378_ = v_isSharedCheck_1382_;
goto v_resetjp_1376_;
}
else
{
lean_inc(v_a_1375_);
lean_dec(v___x_1374_);
v___x_1377_ = lean_box(0);
v_isShared_1378_ = v_isSharedCheck_1382_;
goto v_resetjp_1376_;
}
v_resetjp_1376_:
{
lean_object* v___x_1380_; 
if (v_isShared_1378_ == 0)
{
v___x_1380_ = v___x_1377_;
goto v_reusejp_1379_;
}
else
{
lean_object* v_reuseFailAlloc_1381_; 
v_reuseFailAlloc_1381_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1381_, 0, v_a_1375_);
v___x_1380_ = v_reuseFailAlloc_1381_;
goto v_reusejp_1379_;
}
v_reusejp_1379_:
{
v___y_1271_ = v___x_1328_;
v___y_1272_ = v___y_1326_;
v___y_1273_ = v___x_1327_;
v___y_1274_ = v___y_1324_;
v___y_1275_ = v___x_1380_;
goto v___jp_1270_;
}
}
}
else
{
lean_object* v_a_1383_; lean_object* v___x_1384_; 
v_a_1383_ = lean_ctor_get(v___x_1374_, 0);
lean_inc(v_a_1383_);
lean_dec_ref_known(v___x_1374_, 1);
v___x_1384_ = l_Lean_Array_fromJson_x3f___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__4(v_a_1383_);
v___y_1271_ = v___x_1328_;
v___y_1272_ = v___y_1326_;
v___y_1273_ = v___x_1327_;
v___y_1274_ = v___y_1324_;
v___y_1275_ = v___x_1384_;
goto v___jp_1270_;
}
}
}
}
else
{
lean_object* v_a_1386_; lean_object* v___x_1388_; uint8_t v_isShared_1389_; uint8_t v_isSharedCheck_1393_; 
lean_dec_ref(v___y_1326_);
lean_dec(v___y_1324_);
lean_dec_ref(v_imports_1251_);
v_a_1386_ = lean_ctor_get(v___x_1351_, 0);
v_isSharedCheck_1393_ = !lean_is_exclusive(v___x_1351_);
if (v_isSharedCheck_1393_ == 0)
{
v___x_1388_ = v___x_1351_;
v_isShared_1389_ = v_isSharedCheck_1393_;
goto v_resetjp_1387_;
}
else
{
lean_inc(v_a_1386_);
lean_dec(v___x_1351_);
v___x_1388_ = lean_box(0);
v_isShared_1389_ = v_isSharedCheck_1393_;
goto v_resetjp_1387_;
}
v_resetjp_1387_:
{
lean_object* v___x_1391_; 
if (v_isShared_1389_ == 0)
{
v___x_1391_ = v___x_1388_;
goto v_reusejp_1390_;
}
else
{
lean_object* v_reuseFailAlloc_1392_; 
v_reuseFailAlloc_1392_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1392_, 0, v_a_1386_);
v___x_1391_ = v_reuseFailAlloc_1392_;
goto v_reusejp_1390_;
}
v_reusejp_1390_:
{
return v___x_1391_;
}
}
}
}
else
{
lean_object* v_a_1394_; lean_object* v___x_1396_; uint8_t v_isShared_1397_; uint8_t v_isSharedCheck_1401_; 
lean_dec_ref_known(v___x_1333_, 3);
lean_dec_ref(v___y_1326_);
lean_dec(v___y_1324_);
lean_dec_ref(v_imports_1251_);
lean_dec_ref(v_fileName_1246_);
v_a_1394_ = lean_ctor_get(v___x_1334_, 0);
v_isSharedCheck_1401_ = !lean_is_exclusive(v___x_1334_);
if (v_isSharedCheck_1401_ == 0)
{
v___x_1396_ = v___x_1334_;
v_isShared_1397_ = v_isSharedCheck_1401_;
goto v_resetjp_1395_;
}
else
{
lean_inc(v_a_1394_);
lean_dec(v___x_1334_);
v___x_1396_ = lean_box(0);
v_isShared_1397_ = v_isSharedCheck_1401_;
goto v_resetjp_1395_;
}
v_resetjp_1395_:
{
lean_object* v___x_1399_; 
if (v_isShared_1397_ == 0)
{
v___x_1399_ = v___x_1396_;
goto v_reusejp_1398_;
}
else
{
lean_object* v_reuseFailAlloc_1400_; 
v_reuseFailAlloc_1400_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1400_, 0, v_a_1394_);
v___x_1399_ = v_reuseFailAlloc_1400_;
goto v_reusejp_1398_;
}
v_reusejp_1398_:
{
return v___x_1399_;
}
}
}
}
else
{
lean_dec_ref(v___y_1326_);
lean_dec_ref(v_imports_1251_);
lean_dec_ref(v_fileName_1246_);
v_cached_1253_ = v___y_1324_;
goto v___jp_1252_;
}
}
v___jp_1402_:
{
lean_object* v___x_1405_; lean_object* v___x_1406_; lean_object* v___x_1407_; uint8_t v___x_1408_; 
v___x_1405_ = lean_unsigned_to_nat(0u);
v___x_1406_ = lean_array_get_size(v_consts_1248_);
v___x_1407_ = ((lean_object*)(l_Lean_instInhabitedCollectedAxioms_default___closed__0));
v___x_1408_ = lean_nat_dec_lt(v___x_1405_, v___x_1406_);
if (v___x_1408_ == 0)
{
v___y_1324_ = v___y_1404_;
v___y_1325_ = v___y_1403_;
v___y_1326_ = v___x_1407_;
goto v___jp_1323_;
}
else
{
size_t v___x_1409_; size_t v___x_1410_; lean_object* v___x_1411_; 
v___x_1409_ = ((size_t)0ULL);
v___x_1410_ = lean_usize_of_nat(v___x_1406_);
v___x_1411_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__5(v___y_1404_, v_consts_1248_, v___x_1409_, v___x_1410_, v___x_1407_);
v___y_1324_ = v___y_1404_;
v___y_1325_ = v___y_1403_;
v___y_1326_ = v___x_1411_;
goto v___jp_1323_;
}
}
v___jp_1412_:
{
uint8_t v___x_1413_; lean_object* v___x_1414_; 
v___x_1413_ = 1;
v___x_1414_ = lean_box(1);
v___y_1403_ = v___x_1413_;
v___y_1404_ = v___x_1414_;
goto v___jp_1402_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___boxed(lean_object* v_env_1419_, lean_object* v_fileName_1420_, lean_object* v_inServer_1421_, lean_object* v_consts_1422_, lean_object* v_a_1423_){
_start:
{
uint8_t v_inServer_boxed_1424_; lean_object* v_res_1425_; 
v_inServer_boxed_1424_ = lean_unbox(v_inServer_1421_);
v_res_1425_ = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported(v_env_1419_, v_fileName_1420_, v_inServer_boxed_1424_, v_consts_1422_);
lean_dec_ref(v_consts_1422_);
lean_dec_ref(v_env_1419_);
return v_res_1425_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__0(lean_object* v_00_u03b4_1426_, lean_object* v_t_1427_, lean_object* v_k_1428_, lean_object* v_fallback_1429_){
_start:
{
lean_object* v___x_1430_; 
v___x_1430_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__0___redArg(v_t_1427_, v_k_1428_, v_fallback_1429_);
return v___x_1430_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__0___boxed(lean_object* v_00_u03b4_1431_, lean_object* v_t_1432_, lean_object* v_k_1433_, lean_object* v_fallback_1434_){
_start:
{
lean_object* v_res_1435_; 
v_res_1435_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__0(v_00_u03b4_1431_, v_t_1432_, v_k_1433_, v_fallback_1434_);
lean_dec(v_fallback_1434_);
lean_dec(v_k_1433_);
lean_dec(v_t_1432_);
return v_res_1435_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__6(lean_object* v_xs_1436_, lean_object* v_ys_1437_, lean_object* v_hsz_1438_, lean_object* v_x_1439_, lean_object* v_x_1440_){
_start:
{
uint8_t v___x_1441_; 
v___x_1441_ = l_Array_isEqvAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__6___redArg(v_xs_1436_, v_ys_1437_, v_x_1439_);
return v___x_1441_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__6___boxed(lean_object* v_xs_1442_, lean_object* v_ys_1443_, lean_object* v_hsz_1444_, lean_object* v_x_1445_, lean_object* v_x_1446_){
_start:
{
uint8_t v_res_1447_; lean_object* v_r_1448_; 
v_res_1447_ = l_Array_isEqvAux___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported_spec__6(v_xs_1442_, v_ys_1443_, v_hsz_1444_, v_x_1445_, v_x_1446_);
lean_dec_ref(v_ys_1443_);
lean_dec_ref(v_xs_1442_);
v_r_1448_ = lean_box(v_res_1447_);
return v_r_1448_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__0(lean_object* v_e_1450_){
_start:
{
lean_object* v___x_1452_; lean_object* v___x_1453_; lean_object* v___x_1454_; lean_object* v___x_1455_; lean_object* v___x_1456_; 
v___x_1452_ = ((lean_object*)(l_Lean_collectAxioms___redArg___lam__0___closed__0));
v___x_1453_ = lean_io_error_to_string(v_e_1450_);
v___x_1454_ = lean_string_append(v___x_1452_, v___x_1453_);
lean_dec_ref(v___x_1453_);
v___x_1455_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_1455_, 0, v___x_1454_);
v___x_1456_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1456_, 0, v___x_1455_);
return v___x_1456_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__0___boxed(lean_object* v_e_1457_, lean_object* v___y_1458_){
_start:
{
lean_object* v_res_1459_; 
v_res_1459_ = l_Lean_collectAxioms___redArg___lam__0(v_e_1457_);
return v_res_1459_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__1(lean_object* v_l_1460_, lean_object* v_k_1461_, lean_object* v_x_1462_){
_start:
{
lean_object* v___x_1463_; 
v___x_1463_ = lean_array_push(v_l_1460_, v_k_1461_);
return v___x_1463_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__2(lean_object* v_toPure_1465_, lean_object* v___f_1466_, lean_object* v___f_1467_, lean_object* v_axioms_1468_, lean_object* v___f_1469_, lean_object* v_resolved_1470_){
_start:
{
lean_object* v___y_1472_; lean_object* v___y_1473_; lean_object* v___y_1474_; lean_object* v___y_1475_; lean_object* v___y_1476_; lean_object* v___y_1480_; lean_object* v___y_1481_; lean_object* v___y_1482_; lean_object* v___y_1483_; lean_object* v___y_1484_; lean_object* v___x_1486_; lean_object* v___x_1487_; lean_object* v___y_1489_; lean_object* v___y_1490_; lean_object* v___y_1501_; lean_object* v___y_1504_; lean_object* v___x_1520_; lean_object* v___f_1521_; lean_object* v___f_1522_; lean_object* v___f_1523_; lean_object* v___f_1524_; lean_object* v___f_1525_; lean_object* v___f_1526_; lean_object* v___f_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; lean_object* v___x_1530_; uint8_t v___x_1531_; 
v___x_1486_ = l_Lean_NameSet_empty;
v___x_1487_ = lean_unsigned_to_nat(0u);
v___x_1520_ = lean_array_get_size(v_axioms_1468_);
v___f_1521_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__0));
v___f_1522_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__1));
v___f_1523_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__2));
v___f_1524_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__3));
v___f_1525_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__4));
v___f_1526_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__5));
v___f_1527_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__6));
v___x_1528_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1528_, 0, v___f_1521_);
lean_ctor_set(v___x_1528_, 1, v___f_1522_);
v___x_1529_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1529_, 0, v___x_1528_);
lean_ctor_set(v___x_1529_, 1, v___f_1523_);
lean_ctor_set(v___x_1529_, 2, v___f_1524_);
lean_ctor_set(v___x_1529_, 3, v___f_1525_);
lean_ctor_set(v___x_1529_, 4, v___f_1526_);
v___x_1530_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1530_, 0, v___x_1529_);
lean_ctor_set(v___x_1530_, 1, v___f_1527_);
v___x_1531_ = lean_nat_dec_lt(v___x_1487_, v___x_1520_);
if (v___x_1531_ == 0)
{
lean_dec_ref_known(v___x_1530_, 2);
lean_dec_ref(v___f_1469_);
lean_dec_ref(v_axioms_1468_);
v___y_1504_ = v___x_1486_;
goto v___jp_1503_;
}
else
{
size_t v___x_1532_; size_t v___x_1533_; lean_object* v___x_1534_; 
v___x_1532_ = ((size_t)0ULL);
v___x_1533_ = lean_usize_of_nat(v___x_1520_);
v___x_1534_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1530_, v___f_1469_, v_axioms_1468_, v___x_1532_, v___x_1533_, v___x_1486_);
v___y_1504_ = v___x_1534_;
goto v___jp_1503_;
}
v___jp_1471_:
{
lean_object* v___x_1477_; lean_object* v___x_1478_; 
lean_inc_ref(v___y_1473_);
v___x_1477_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort(lean_box(0), v___y_1473_, v___y_1474_, v___y_1472_, v___y_1475_, v___y_1476_, lean_box(0), lean_box(0), lean_box(0));
lean_dec(v___y_1476_);
lean_dec(v___y_1474_);
v___x_1478_ = lean_apply_2(v_toPure_1465_, lean_box(0), v___x_1477_);
return v___x_1478_;
}
v___jp_1479_:
{
uint8_t v___x_1485_; 
v___x_1485_ = lean_nat_dec_le(v___y_1484_, v___y_1480_);
if (v___x_1485_ == 0)
{
lean_dec(v___y_1480_);
lean_inc(v___y_1484_);
v___y_1472_ = v___y_1482_;
v___y_1473_ = v___y_1481_;
v___y_1474_ = v___y_1483_;
v___y_1475_ = v___y_1484_;
v___y_1476_ = v___y_1484_;
goto v___jp_1471_;
}
else
{
v___y_1472_ = v___y_1482_;
v___y_1473_ = v___y_1481_;
v___y_1474_ = v___y_1483_;
v___y_1475_ = v___y_1484_;
v___y_1476_ = v___y_1480_;
goto v___jp_1471_;
}
}
v___jp_1488_:
{
lean_object* v___x_1491_; lean_object* v___x_1492_; lean_object* v___x_1493_; uint8_t v___x_1494_; 
v___x_1491_ = lean_mk_empty_array_with_capacity(v___y_1490_);
lean_dec(v___y_1490_);
v___x_1492_ = l_Std_DTreeMap_Internal_Impl_foldl___redArg(v___f_1466_, v___x_1491_, v___y_1489_);
v___x_1493_ = lean_array_get_size(v___x_1492_);
v___x_1494_ = lean_nat_dec_eq(v___x_1493_, v___x_1487_);
if (v___x_1494_ == 0)
{
lean_object* v___x_1495_; lean_object* v___x_1496_; lean_object* v___x_1497_; uint8_t v___x_1498_; 
v___x_1495_ = ((lean_object*)(l_Lean_collectAxioms___redArg___lam__2___closed__0));
v___x_1496_ = lean_unsigned_to_nat(1u);
v___x_1497_ = lean_nat_sub(v___x_1493_, v___x_1496_);
v___x_1498_ = lean_nat_dec_le(v___x_1487_, v___x_1497_);
if (v___x_1498_ == 0)
{
lean_inc(v___x_1497_);
v___y_1480_ = v___x_1497_;
v___y_1481_ = v___x_1495_;
v___y_1482_ = v___x_1492_;
v___y_1483_ = v___x_1493_;
v___y_1484_ = v___x_1497_;
goto v___jp_1479_;
}
else
{
v___y_1480_ = v___x_1497_;
v___y_1481_ = v___x_1495_;
v___y_1482_ = v___x_1492_;
v___y_1483_ = v___x_1493_;
v___y_1484_ = v___x_1487_;
goto v___jp_1479_;
}
}
else
{
lean_object* v___x_1499_; 
v___x_1499_ = lean_apply_2(v_toPure_1465_, lean_box(0), v___x_1492_);
return v___x_1499_;
}
}
v___jp_1500_:
{
if (lean_obj_tag(v___y_1501_) == 0)
{
lean_object* v_size_1502_; 
v_size_1502_ = lean_ctor_get(v___y_1501_, 0);
lean_inc(v_size_1502_);
v___y_1489_ = v___y_1501_;
v___y_1490_ = v_size_1502_;
goto v___jp_1488_;
}
else
{
v___y_1489_ = v___y_1501_;
v___y_1490_ = v___x_1487_;
goto v___jp_1488_;
}
}
v___jp_1503_:
{
lean_object* v___x_1505_; lean_object* v___f_1506_; lean_object* v___f_1507_; lean_object* v___f_1508_; lean_object* v___f_1509_; lean_object* v___f_1510_; lean_object* v___f_1511_; lean_object* v___f_1512_; lean_object* v___x_1513_; lean_object* v___x_1514_; lean_object* v___x_1515_; uint8_t v___x_1516_; 
v___x_1505_ = lean_array_get_size(v_resolved_1470_);
v___f_1506_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__0));
v___f_1507_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__1));
v___f_1508_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__2));
v___f_1509_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__3));
v___f_1510_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__4));
v___f_1511_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__5));
v___f_1512_ = ((lean_object*)(l_panic___at___00__private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_collectAndGet_spec__0___closed__6));
v___x_1513_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1513_, 0, v___f_1506_);
lean_ctor_set(v___x_1513_, 1, v___f_1507_);
v___x_1514_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1514_, 0, v___x_1513_);
lean_ctor_set(v___x_1514_, 1, v___f_1508_);
lean_ctor_set(v___x_1514_, 2, v___f_1509_);
lean_ctor_set(v___x_1514_, 3, v___f_1510_);
lean_ctor_set(v___x_1514_, 4, v___f_1511_);
v___x_1515_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1515_, 0, v___x_1514_);
lean_ctor_set(v___x_1515_, 1, v___f_1512_);
v___x_1516_ = lean_nat_dec_lt(v___x_1487_, v___x_1505_);
if (v___x_1516_ == 0)
{
lean_dec_ref_known(v___x_1515_, 2);
lean_dec_ref(v_resolved_1470_);
lean_dec_ref(v___f_1467_);
v___y_1501_ = v___y_1504_;
goto v___jp_1500_;
}
else
{
size_t v___x_1517_; size_t v___x_1518_; lean_object* v___x_1519_; 
v___x_1517_ = ((size_t)0ULL);
v___x_1518_ = lean_usize_of_nat(v___x_1505_);
v___x_1519_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1515_, v___f_1467_, v_resolved_1470_, v___x_1517_, v___x_1518_, v___y_1504_);
v___y_1501_ = v___x_1519_;
goto v___jp_1500_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__3(lean_object* v___x_1535_, lean_object* v_env_1536_, lean_object* v_fileName_1537_, lean_object* v_unresolved_1538_, lean_object* v___f_1539_, lean_object* v_inst_1540_, lean_object* v_toBind_1541_, lean_object* v___f_1542_, lean_object* v_____do__lift_1543_){
_start:
{
lean_object* v___x_1544_; lean_object* v_inServer_1545_; lean_object* v___x_1546_; lean_object* v_this_1547_; lean_object* v___x_1548_; lean_object* v___x_1549_; 
v___x_1544_ = l_Lean_Elab_inServer;
v_inServer_1545_ = l_Lean_Option_get___redArg(v___x_1535_, v_____do__lift_1543_, v___x_1544_);
v___x_1546_ = lean_alloc_closure((void*)(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolveImported___boxed), 5, 4);
lean_closure_set(v___x_1546_, 0, v_env_1536_);
lean_closure_set(v___x_1546_, 1, v_fileName_1537_);
lean_closure_set(v___x_1546_, 2, v_inServer_1545_);
lean_closure_set(v___x_1546_, 3, v_unresolved_1538_);
v_this_1547_ = lean_alloc_closure((void*)(l_instMonadExceptOfEIO___aux__3___boxed), 5, 4);
lean_closure_set(v_this_1547_, 0, lean_box(0));
lean_closure_set(v_this_1547_, 1, lean_box(0));
lean_closure_set(v_this_1547_, 2, v___x_1546_);
lean_closure_set(v_this_1547_, 3, v___f_1539_);
v___x_1548_ = lean_apply_2(v_inst_1540_, lean_box(0), v_this_1547_);
v___x_1549_ = lean_apply_4(v_toBind_1541_, lean_box(0), lean_box(0), v___x_1548_, v___f_1542_);
return v___x_1549_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__3___boxed(lean_object* v___x_1550_, lean_object* v_env_1551_, lean_object* v_fileName_1552_, lean_object* v_unresolved_1553_, lean_object* v___f_1554_, lean_object* v_inst_1555_, lean_object* v_toBind_1556_, lean_object* v___f_1557_, lean_object* v_____do__lift_1558_){
_start:
{
lean_object* v_res_1559_; 
v_res_1559_ = l_Lean_collectAxioms___redArg___lam__3(v___x_1550_, v_env_1551_, v_fileName_1552_, v_unresolved_1553_, v___f_1554_, v_inst_1555_, v_toBind_1556_, v___f_1557_, v_____do__lift_1558_);
lean_dec_ref(v_____do__lift_1558_);
return v_res_1559_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__4(lean_object* v_inst_1560_, lean_object* v___x_1561_, lean_object* v_env_1562_, lean_object* v_unresolved_1563_, lean_object* v___f_1564_, lean_object* v_inst_1565_, lean_object* v_toBind_1566_, lean_object* v___f_1567_, lean_object* v_fileName_1568_){
_start:
{
lean_object* v_getOptions_1569_; lean_object* v___f_1570_; lean_object* v___x_1571_; 
v_getOptions_1569_ = lean_ctor_get(v_inst_1560_, 0);
lean_inc(v_getOptions_1569_);
lean_dec_ref(v_inst_1560_);
lean_inc(v_toBind_1566_);
v___f_1570_ = lean_alloc_closure((void*)(l_Lean_collectAxioms___redArg___lam__3___boxed), 9, 8);
lean_closure_set(v___f_1570_, 0, v___x_1561_);
lean_closure_set(v___f_1570_, 1, v_env_1562_);
lean_closure_set(v___f_1570_, 2, v_fileName_1568_);
lean_closure_set(v___f_1570_, 3, v_unresolved_1563_);
lean_closure_set(v___f_1570_, 4, v___f_1564_);
lean_closure_set(v___f_1570_, 5, v_inst_1565_);
lean_closure_set(v___f_1570_, 6, v_toBind_1566_);
lean_closure_set(v___f_1570_, 7, v___f_1567_);
v___x_1571_ = lean_apply_4(v_toBind_1566_, lean_box(0), lean_box(0), v_getOptions_1569_, v___f_1570_);
return v___x_1571_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__5(lean_object* v_inst_1572_, lean_object* v_inst_1573_, lean_object* v___x_1574_, lean_object* v_unresolved_1575_, lean_object* v___f_1576_, lean_object* v_inst_1577_, lean_object* v_toBind_1578_, lean_object* v___f_1579_, lean_object* v_env_1580_){
_start:
{
lean_object* v_getFileName_1581_; lean_object* v___f_1582_; lean_object* v___x_1583_; 
v_getFileName_1581_ = lean_ctor_get(v_inst_1572_, 2);
lean_inc(v_getFileName_1581_);
lean_dec_ref(v_inst_1572_);
lean_inc(v_toBind_1578_);
v___f_1582_ = lean_alloc_closure((void*)(l_Lean_collectAxioms___redArg___lam__4), 9, 8);
lean_closure_set(v___f_1582_, 0, v_inst_1573_);
lean_closure_set(v___f_1582_, 1, v___x_1574_);
lean_closure_set(v___f_1582_, 2, v_env_1580_);
lean_closure_set(v___f_1582_, 3, v_unresolved_1575_);
lean_closure_set(v___f_1582_, 4, v___f_1576_);
lean_closure_set(v___f_1582_, 5, v_inst_1577_);
lean_closure_set(v___f_1582_, 6, v_toBind_1578_);
lean_closure_set(v___f_1582_, 7, v___f_1579_);
v___x_1583_ = lean_apply_4(v_toBind_1578_, lean_box(0), lean_box(0), v_getFileName_1581_, v___f_1582_);
return v___x_1583_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg___lam__6(lean_object* v_inst_1584_, lean_object* v_toPure_1585_, lean_object* v___f_1586_, lean_object* v___f_1587_, lean_object* v___f_1588_, lean_object* v_inst_1589_, lean_object* v_inst_1590_, lean_object* v___x_1591_, lean_object* v___f_1592_, lean_object* v_inst_1593_, lean_object* v_toBind_1594_, lean_object* v_____x_1595_){
_start:
{
lean_object* v_axioms_1596_; lean_object* v_unresolved_1597_; lean_object* v___x_1598_; lean_object* v___x_1599_; uint8_t v___x_1600_; 
v_axioms_1596_ = lean_ctor_get(v_____x_1595_, 0);
lean_inc_ref(v_axioms_1596_);
v_unresolved_1597_ = lean_ctor_get(v_____x_1595_, 1);
lean_inc_ref(v_unresolved_1597_);
lean_dec_ref(v_____x_1595_);
v___x_1598_ = lean_array_get_size(v_unresolved_1597_);
v___x_1599_ = lean_unsigned_to_nat(0u);
v___x_1600_ = lean_nat_dec_eq(v___x_1598_, v___x_1599_);
if (v___x_1600_ == 0)
{
lean_object* v_getEnv_1601_; lean_object* v___f_1602_; lean_object* v___f_1603_; lean_object* v___x_1604_; 
v_getEnv_1601_ = lean_ctor_get(v_inst_1584_, 0);
lean_inc(v_getEnv_1601_);
lean_dec_ref(v_inst_1584_);
v___f_1602_ = lean_alloc_closure((void*)(l_Lean_collectAxioms___redArg___lam__2), 6, 5);
lean_closure_set(v___f_1602_, 0, v_toPure_1585_);
lean_closure_set(v___f_1602_, 1, v___f_1586_);
lean_closure_set(v___f_1602_, 2, v___f_1587_);
lean_closure_set(v___f_1602_, 3, v_axioms_1596_);
lean_closure_set(v___f_1602_, 4, v___f_1588_);
lean_inc(v_toBind_1594_);
v___f_1603_ = lean_alloc_closure((void*)(l_Lean_collectAxioms___redArg___lam__5), 9, 8);
lean_closure_set(v___f_1603_, 0, v_inst_1589_);
lean_closure_set(v___f_1603_, 1, v_inst_1590_);
lean_closure_set(v___f_1603_, 2, v___x_1591_);
lean_closure_set(v___f_1603_, 3, v_unresolved_1597_);
lean_closure_set(v___f_1603_, 4, v___f_1592_);
lean_closure_set(v___f_1603_, 5, v_inst_1593_);
lean_closure_set(v___f_1603_, 6, v_toBind_1594_);
lean_closure_set(v___f_1603_, 7, v___f_1602_);
v___x_1604_ = lean_apply_4(v_toBind_1594_, lean_box(0), lean_box(0), v_getEnv_1601_, v___f_1603_);
return v___x_1604_;
}
else
{
lean_object* v___x_1605_; 
lean_dec_ref(v_unresolved_1597_);
lean_dec(v_toBind_1594_);
lean_dec(v_inst_1593_);
lean_dec_ref(v___f_1592_);
lean_dec_ref(v___x_1591_);
lean_dec_ref(v_inst_1590_);
lean_dec_ref(v_inst_1589_);
lean_dec_ref(v___f_1588_);
lean_dec_ref(v___f_1587_);
lean_dec_ref(v___f_1586_);
lean_dec_ref(v_inst_1584_);
v___x_1605_ = lean_apply_2(v_toPure_1585_, lean_box(0), v_axioms_1596_);
return v___x_1605_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms___redArg(lean_object* v_inst_1609_, lean_object* v_inst_1610_, lean_object* v_inst_1611_, lean_object* v_inst_1612_, lean_object* v_inst_1613_, lean_object* v_constName_1614_){
_start:
{
lean_object* v___x_1615_; lean_object* v_toApplicative_1616_; lean_object* v_toBind_1617_; lean_object* v_toPure_1618_; lean_object* v___f_1619_; lean_object* v___f_1620_; lean_object* v___f_1621_; uint8_t v___x_1622_; lean_object* v___x_1623_; lean_object* v___f_1624_; lean_object* v___x_1625_; 
v___x_1615_ = l_Lean_KVMap_instValueBool;
v_toApplicative_1616_ = lean_ctor_get(v_inst_1609_, 0);
v_toBind_1617_ = lean_ctor_get(v_inst_1609_, 1);
lean_inc_n(v_toBind_1617_, 2);
v_toPure_1618_ = lean_ctor_get(v_toApplicative_1616_, 1);
lean_inc(v_toPure_1618_);
v___f_1619_ = ((lean_object*)(l_Lean_collectAxioms___redArg___closed__0));
v___f_1620_ = ((lean_object*)(l_Lean_collectAxioms___redArg___closed__1));
v___f_1621_ = ((lean_object*)(l_Lean_collectAxioms___redArg___closed__2));
v___x_1622_ = 0;
lean_inc_ref(v_inst_1610_);
v___x_1623_ = l_Lean_collectAxiomsCore___redArg(v_inst_1609_, v_inst_1610_, v_constName_1614_, v___x_1622_);
v___f_1624_ = lean_alloc_closure((void*)(l_Lean_collectAxioms___redArg___lam__6), 12, 11);
lean_closure_set(v___f_1624_, 0, v_inst_1610_);
lean_closure_set(v___f_1624_, 1, v_toPure_1618_);
lean_closure_set(v___f_1624_, 2, v___f_1621_);
lean_closure_set(v___f_1624_, 3, v___f_1620_);
lean_closure_set(v___f_1624_, 4, v___f_1620_);
lean_closure_set(v___f_1624_, 5, v_inst_1611_);
lean_closure_set(v___f_1624_, 6, v_inst_1612_);
lean_closure_set(v___f_1624_, 7, v___x_1615_);
lean_closure_set(v___f_1624_, 8, v___f_1619_);
lean_closure_set(v___f_1624_, 9, v_inst_1613_);
lean_closure_set(v___f_1624_, 10, v_toBind_1617_);
v___x_1625_ = lean_apply_4(v_toBind_1617_, lean_box(0), lean_box(0), v___x_1623_, v___f_1624_);
return v___x_1625_;
}
}
LEAN_EXPORT lean_object* l_Lean_collectAxioms(lean_object* v_m_1626_, lean_object* v_inst_1627_, lean_object* v_inst_1628_, lean_object* v_inst_1629_, lean_object* v_inst_1630_, lean_object* v_inst_1631_, lean_object* v_constName_1632_){
_start:
{
lean_object* v___x_1633_; 
v___x_1633_ = l_Lean_collectAxioms___redArg(v_inst_1627_, v_inst_1628_, v_inst_1629_, v_inst_1630_, v_inst_1631_, v_constName_1632_);
return v___x_1633_;
}
}
lean_object* runtime_initialize_Lean_MonadEnv(uint8_t builtin);
lean_object* runtime_initialize_Lean_OriginalConstKind(uint8_t builtin);
lean_object* runtime_initialize_Lean_CoreM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_LakePath(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_Path(uint8_t builtin);
lean_object* runtime_initialize_Lean_Data_Json(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Util_CollectAxioms(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_MonadEnv(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_OriginalConstKind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_LakePath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_Path(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Data_Json(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_initFn_00___x40_Lean_Util_CollectAxioms_3650197059____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolvedRef = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Util_CollectAxioms_0__Lean_CollectAxioms_resolvedRef);
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Util_CollectAxioms(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_MonadEnv(uint8_t builtin);
lean_object* initialize_Lean_OriginalConstKind(uint8_t builtin);
lean_object* initialize_Lean_CoreM(uint8_t builtin);
lean_object* initialize_Lean_Util_LakePath(uint8_t builtin);
lean_object* initialize_Lean_Util_Path(uint8_t builtin);
lean_object* initialize_Lean_Data_Json(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Util_CollectAxioms(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_MonadEnv(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_OriginalConstKind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_LakePath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_Path(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Data_Json(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_CollectAxioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Util_CollectAxioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Util_CollectAxioms(builtin);
}
#ifdef __cplusplus
}
#endif
