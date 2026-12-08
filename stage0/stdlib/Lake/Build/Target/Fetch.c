// Lean compiler output
// Module: Lake.Build.Target.Fetch
// Imports: import Lake.Build.Infos public import Lake.Build.Job.Monad import Lake.Config.Monad import all Lake.Build.Key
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
extern lean_object* l_Lake_instDataKindModule;
lean_object* l_Lake_Workspace_findModule_x3f(lean_object*, lean_object*);
lean_object* l_Lake_BuildTrace_nil(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_task_pure(lean_object*);
lean_object* l_Lake_BuildKey_toString(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_array_get_size(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
extern lean_object* l_Lake_instDataKindPackage;
lean_object* l_Lake_Package_findTargetModule_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_Lake_FacetConfigMap_get_x3f(lean_object*, lean_object*);
lean_object* l_Lake_Job_bindM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_instMonadBaseIO;
lean_object* l_Lake_PartialBuildKey_toString(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lake_Package_findTargetDecl_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instFunctor___redArg(lean_object*);
lean_object* l_Lake_EStateT_instPure___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonad___redArg(lean_object*);
lean_object* l_Lake_EquipT_instMonad___redArg(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lake_Job_collectArray___redArg(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lake_Job_toOpaque___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__0_value;
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "invalid target '"};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1_value;
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "': package '"};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__2_value;
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "' not found in workspace"};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__3 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__3_value;
static const lean_closure_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__4 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__4_value;
static const lean_closure_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__5 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__5_value;
static const lean_closure_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__6 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__6_value;
static const lean_closure_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__7 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__7_value;
static const lean_closure_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__8 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__8_value;
static const lean_closure_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__9 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__9_value;
static const lean_closure_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__10 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__10_value;
static const lean_ctor_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__4_value),((lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__5_value)}};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__11 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__11_value;
static const lean_ctor_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__11_value),((lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__6_value),((lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__7_value),((lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__8_value),((lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__9_value)}};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__12 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__12_value;
static const lean_ctor_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__12_value),((lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__10_value)}};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__13 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__13_value;
static const lean_ctor_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__14 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__14_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__0 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__0_value;
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__1 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__1_value;
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "<nil>"};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__2 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__2_value;
static lean_once_cell_t l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__3;
static lean_once_cell_t l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__4;
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "': module '"};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__5 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__5_value;
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "': module target '"};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__6 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__6_value;
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "' not found in package '"};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__7 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__7_value;
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__8 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__8_value;
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "default"};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__9 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__9_value;
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "': target not found in package '"};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__10 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__10_value;
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "': unknown facet '"};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__11 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__11_value;
static const lean_ctor_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__9_value),LEAN_SCALAR_PTR_LITERAL(29, 214, 131, 210, 10, 90, 37, 134)}};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__12 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__12_value;
static const lean_string_object l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "': targets of opaque data kinds do not support facets"};
static const lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__13 = (const lean_object*)&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__13_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PartialBuildKey_fetchInCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PartialBuildKey_fetchInCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PartialBuildKey_fetchIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_PartialBuildKey_fetchIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchCore___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchCore___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_fetch___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_fetch___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_fetch(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuildKey_fetch___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Target_fetchIn___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "type mismatch in target '"};
static const lean_object* l_Lake_Target_fetchIn___redArg___closed__0 = (const lean_object*)&l_Lake_Target_fetchIn___redArg___closed__0_value;
static const lean_string_object l_Lake_Target_fetchIn___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "': expected '"};
static const lean_object* l_Lake_Target_fetchIn___redArg___closed__1 = (const lean_object*)&l_Lake_Target_fetchIn___redArg___closed__1_value;
static const lean_string_object l_Lake_Target_fetchIn___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "', got "};
static const lean_object* l_Lake_Target_fetchIn___redArg___closed__2 = (const lean_object*)&l_Lake_Target_fetchIn___redArg___closed__2_value;
static const lean_string_object l_Lake_Target_fetchIn___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "unknown"};
static const lean_object* l_Lake_Target_fetchIn___redArg___closed__3 = (const lean_object*)&l_Lake_Target_fetchIn___redArg___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_TargetArray_fetchIn___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_TargetArray_fetchIn___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_TargetArray_fetchIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_TargetArray_fetchIn___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_TargetArray_fetchIn(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_TargetArray_fetchIn___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___lam__0(lean_object* v_name_1_, lean_object* v___x_2_, lean_object* v___x_3_, lean_object* v_a_4_, lean_object* v_x_5_, lean_object* v___y_6_){
_start:
{
lean_object* v_baseName_7_; uint8_t v___x_8_; 
v_baseName_7_ = lean_ctor_get(v_a_4_, 1);
v___x_8_ = lean_name_eq(v_baseName_7_, v_name_1_);
if (v___x_8_ == 0)
{
lean_object* v___x_9_; 
lean_dec_ref(v_a_4_);
v___x_9_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_9_, 0, v___x_2_);
return v___x_9_;
}
else
{
lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; lean_object* v___x_13_; 
lean_dec_ref(v___x_2_);
v___x_10_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_10_, 0, v_a_4_);
v___x_11_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_11_, 0, v___x_10_);
v___x_12_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_12_, 0, v___x_11_);
lean_ctor_set(v___x_12_, 1, v___x_3_);
v___x_13_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_13_, 0, v___x_12_);
return v___x_13_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___lam__0___boxed(lean_object* v_name_14_, lean_object* v___x_15_, lean_object* v___x_16_, lean_object* v_a_17_, lean_object* v_x_18_, lean_object* v___y_19_){
_start:
{
lean_object* v_res_20_; 
v_res_20_ = l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___lam__0(v_name_14_, v___x_15_, v___x_16_, v_a_17_, v_x_18_, v___y_19_);
lean_dec_ref(v___y_19_);
lean_dec(v_name_14_);
return v_res_20_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg(lean_object* v_defaultPkg_47_, lean_object* v_root_48_, lean_object* v_name_49_, lean_object* v_a_50_, lean_object* v_a_51_){
_start:
{
switch(lean_obj_tag(v_name_49_))
{
case 0:
{
lean_object* v___x_53_; 
lean_dec_ref(v_root_48_);
v___x_53_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_53_, 0, v_defaultPkg_47_);
lean_ctor_set(v___x_53_, 1, v_a_51_);
return v___x_53_;
}
case 2:
{
lean_object* v_toContext_54_; lean_object* v_packageMap_55_; lean_object* v___x_56_; lean_object* v___x_57_; 
lean_dec_ref(v_defaultPkg_47_);
v_toContext_54_ = lean_ctor_get(v_a_50_, 1);
v_packageMap_55_ = lean_ctor_get(v_toContext_54_, 5);
v___x_56_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__0));
lean_inc_ref(v_name_49_);
lean_inc(v_packageMap_55_);
v___x_57_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v___x_56_, v_packageMap_55_, v_name_49_);
if (lean_obj_tag(v___x_57_) == 1)
{
lean_object* v_val_58_; lean_object* v___x_59_; 
lean_dec_ref_known(v_name_49_, 2);
lean_dec_ref(v_root_48_);
v_val_58_ = lean_ctor_get(v___x_57_, 0);
lean_inc(v_val_58_);
lean_dec_ref_known(v___x_57_, 1);
v___x_59_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_59_, 0, v_val_58_);
lean_ctor_set(v___x_59_, 1, v_a_51_);
return v___x_59_;
}
else
{
lean_object* v___x_60_; lean_object* v___x_61_; lean_object* v___x_62_; lean_object* v___x_63_; lean_object* v___x_64_; uint8_t v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; lean_object* v___x_68_; lean_object* v___x_69_; uint8_t v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_73_; lean_object* v___x_74_; 
lean_dec(v___x_57_);
v___x_60_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1));
v___x_61_ = l_Lake_PartialBuildKey_toString(v_root_48_);
v___x_62_ = lean_string_append(v___x_60_, v___x_61_);
lean_dec_ref(v___x_61_);
v___x_63_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__2));
v___x_64_ = lean_string_append(v___x_62_, v___x_63_);
v___x_65_ = 1;
v___x_66_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_49_, v___x_65_);
v___x_67_ = lean_string_append(v___x_64_, v___x_66_);
lean_dec_ref(v___x_66_);
v___x_68_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__3));
v___x_69_ = lean_string_append(v___x_67_, v___x_68_);
v___x_70_ = 3;
v___x_71_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_71_, 0, v___x_69_);
lean_ctor_set_uint8(v___x_71_, sizeof(void*)*1, v___x_70_);
v___x_72_ = lean_array_get_size(v_a_51_);
v___x_73_ = lean_array_push(v_a_51_, v___x_71_);
v___x_74_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_74_, 0, v___x_72_);
lean_ctor_set(v___x_74_, 1, v___x_73_);
return v___x_74_;
}
}
default: 
{
lean_object* v_toContext_75_; lean_object* v_packages_76_; lean_object* v___x_77_; lean_object* v___x_78_; lean_object* v___x_79_; lean_object* v___f_80_; size_t v_sz_81_; size_t v___x_82_; lean_object* v___x_83_; lean_object* v_fst_84_; lean_object* v___x_86_; uint8_t v_isShared_87_; uint8_t v_isSharedCheck_110_; 
lean_dec_ref(v_defaultPkg_47_);
v_toContext_75_ = lean_ctor_get(v_a_50_, 1);
v_packages_76_ = lean_ctor_get(v_toContext_75_, 4);
v___x_77_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__13));
v___x_78_ = lean_box(0);
v___x_79_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__14));
lean_inc(v_name_49_);
v___f_80_ = lean_alloc_closure((void*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_80_, 0, v_name_49_);
lean_closure_set(v___f_80_, 1, v___x_79_);
lean_closure_set(v___f_80_, 2, v___x_78_);
v_sz_81_ = lean_array_size(v_packages_76_);
v___x_82_ = ((size_t)0ULL);
lean_inc_ref(v_packages_76_);
v___x_83_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_77_, v_packages_76_, v___f_80_, v_sz_81_, v___x_82_, v___x_79_);
v_fst_84_ = lean_ctor_get(v___x_83_, 0);
v_isSharedCheck_110_ = !lean_is_exclusive(v___x_83_);
if (v_isSharedCheck_110_ == 0)
{
lean_object* v_unused_111_; 
v_unused_111_ = lean_ctor_get(v___x_83_, 1);
lean_dec(v_unused_111_);
v___x_86_ = v___x_83_;
v_isShared_87_ = v_isSharedCheck_110_;
goto v_resetjp_85_;
}
else
{
lean_inc(v_fst_84_);
lean_dec(v___x_83_);
v___x_86_ = lean_box(0);
v_isShared_87_ = v_isSharedCheck_110_;
goto v_resetjp_85_;
}
v_resetjp_85_:
{
lean_object* v_a_89_; 
if (lean_obj_tag(v_fst_84_) == 0)
{
v_a_89_ = v_a_51_;
goto v___jp_88_;
}
else
{
lean_object* v_val_107_; 
v_val_107_ = lean_ctor_get(v_fst_84_, 0);
lean_inc(v_val_107_);
lean_dec_ref_known(v_fst_84_, 1);
if (lean_obj_tag(v_val_107_) == 1)
{
lean_object* v_val_108_; lean_object* v___x_109_; 
lean_del_object(v___x_86_);
lean_dec(v_name_49_);
lean_dec_ref(v_root_48_);
v_val_108_ = lean_ctor_get(v_val_107_, 0);
lean_inc(v_val_108_);
lean_dec_ref_known(v_val_107_, 1);
v___x_109_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_109_, 0, v_val_108_);
lean_ctor_set(v___x_109_, 1, v_a_51_);
return v___x_109_;
}
else
{
lean_dec(v_val_107_);
v_a_89_ = v_a_51_;
goto v___jp_88_;
}
}
v___jp_88_:
{
lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; uint8_t v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; lean_object* v___x_99_; uint8_t v___x_100_; lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v___x_103_; lean_object* v___x_105_; 
v___x_90_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1));
v___x_91_ = l_Lake_PartialBuildKey_toString(v_root_48_);
v___x_92_ = lean_string_append(v___x_90_, v___x_91_);
lean_dec_ref(v___x_91_);
v___x_93_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__2));
v___x_94_ = lean_string_append(v___x_92_, v___x_93_);
v___x_95_ = 1;
v___x_96_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_49_, v___x_95_);
v___x_97_ = lean_string_append(v___x_94_, v___x_96_);
lean_dec_ref(v___x_96_);
v___x_98_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__3));
v___x_99_ = lean_string_append(v___x_97_, v___x_98_);
v___x_100_ = 3;
v___x_101_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_101_, 0, v___x_99_);
lean_ctor_set_uint8(v___x_101_, sizeof(void*)*1, v___x_100_);
v___x_102_ = lean_array_get_size(v_a_89_);
v___x_103_ = lean_array_push(v_a_89_, v___x_101_);
if (v_isShared_87_ == 0)
{
lean_ctor_set_tag(v___x_86_, 1);
lean_ctor_set(v___x_86_, 1, v___x_103_);
lean_ctor_set(v___x_86_, 0, v___x_102_);
v___x_105_ = v___x_86_;
goto v_reusejp_104_;
}
else
{
lean_object* v_reuseFailAlloc_106_; 
v_reuseFailAlloc_106_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_106_, 0, v___x_102_);
lean_ctor_set(v_reuseFailAlloc_106_, 1, v___x_103_);
v___x_105_ = v_reuseFailAlloc_106_;
goto v_reusejp_104_;
}
v_reusejp_104_:
{
return v___x_105_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___boxed(lean_object* v_defaultPkg_112_, lean_object* v_root_113_, lean_object* v_name_114_, lean_object* v_a_115_, lean_object* v_a_116_, lean_object* v_a_117_){
_start:
{
lean_object* v_res_118_; 
v_res_118_ = l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg(v_defaultPkg_112_, v_root_113_, v_name_114_, v_a_115_, v_a_116_);
lean_dec_ref(v_a_115_);
return v_res_118_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD(lean_object* v_defaultPkg_119_, lean_object* v_root_120_, lean_object* v_name_121_, lean_object* v_a_122_, lean_object* v_a_123_, lean_object* v_a_124_, lean_object* v_a_125_, lean_object* v_a_126_, lean_object* v_a_127_){
_start:
{
switch(lean_obj_tag(v_name_121_))
{
case 0:
{
lean_object* v___x_129_; 
lean_dec_ref(v_root_120_);
v___x_129_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_129_, 0, v_defaultPkg_119_);
lean_ctor_set(v___x_129_, 1, v_a_127_);
return v___x_129_;
}
case 2:
{
lean_object* v_toContext_130_; lean_object* v_packageMap_131_; lean_object* v___x_132_; lean_object* v___x_133_; 
lean_dec_ref(v_defaultPkg_119_);
v_toContext_130_ = lean_ctor_get(v_a_126_, 1);
v_packageMap_131_ = lean_ctor_get(v_toContext_130_, 5);
v___x_132_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__0));
lean_inc_ref(v_name_121_);
lean_inc(v_packageMap_131_);
v___x_133_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v___x_132_, v_packageMap_131_, v_name_121_);
if (lean_obj_tag(v___x_133_) == 1)
{
lean_object* v_val_134_; lean_object* v___x_135_; 
lean_dec_ref_known(v_name_121_, 2);
lean_dec_ref(v_root_120_);
v_val_134_ = lean_ctor_get(v___x_133_, 0);
lean_inc(v_val_134_);
lean_dec_ref_known(v___x_133_, 1);
v___x_135_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_135_, 0, v_val_134_);
lean_ctor_set(v___x_135_, 1, v_a_127_);
return v___x_135_;
}
else
{
lean_object* v___x_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v___x_139_; lean_object* v___x_140_; uint8_t v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; uint8_t v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; 
lean_dec(v___x_133_);
v___x_136_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1));
v___x_137_ = l_Lake_PartialBuildKey_toString(v_root_120_);
v___x_138_ = lean_string_append(v___x_136_, v___x_137_);
lean_dec_ref(v___x_137_);
v___x_139_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__2));
v___x_140_ = lean_string_append(v___x_138_, v___x_139_);
v___x_141_ = 1;
v___x_142_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_121_, v___x_141_);
v___x_143_ = lean_string_append(v___x_140_, v___x_142_);
lean_dec_ref(v___x_142_);
v___x_144_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__3));
v___x_145_ = lean_string_append(v___x_143_, v___x_144_);
v___x_146_ = 3;
v___x_147_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_147_, 0, v___x_145_);
lean_ctor_set_uint8(v___x_147_, sizeof(void*)*1, v___x_146_);
v___x_148_ = lean_array_get_size(v_a_127_);
v___x_149_ = lean_array_push(v_a_127_, v___x_147_);
v___x_150_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_150_, 0, v___x_148_);
lean_ctor_set(v___x_150_, 1, v___x_149_);
return v___x_150_;
}
}
default: 
{
lean_object* v_toContext_151_; lean_object* v_packages_152_; lean_object* v___x_153_; lean_object* v___x_154_; lean_object* v___x_155_; lean_object* v___f_156_; size_t v_sz_157_; size_t v___x_158_; lean_object* v___x_159_; lean_object* v_fst_160_; lean_object* v___x_162_; uint8_t v_isShared_163_; uint8_t v_isSharedCheck_186_; 
lean_dec_ref(v_defaultPkg_119_);
v_toContext_151_ = lean_ctor_get(v_a_126_, 1);
v_packages_152_ = lean_ctor_get(v_toContext_151_, 4);
v___x_153_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__13));
v___x_154_ = lean_box(0);
v___x_155_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__14));
lean_inc(v_name_121_);
v___f_156_ = lean_alloc_closure((void*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___lam__0___boxed), 6, 3);
lean_closure_set(v___f_156_, 0, v_name_121_);
lean_closure_set(v___f_156_, 1, v___x_155_);
lean_closure_set(v___f_156_, 2, v___x_154_);
v_sz_157_ = lean_array_size(v_packages_152_);
v___x_158_ = ((size_t)0ULL);
lean_inc_ref(v_packages_152_);
v___x_159_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_153_, v_packages_152_, v___f_156_, v_sz_157_, v___x_158_, v___x_155_);
v_fst_160_ = lean_ctor_get(v___x_159_, 0);
v_isSharedCheck_186_ = !lean_is_exclusive(v___x_159_);
if (v_isSharedCheck_186_ == 0)
{
lean_object* v_unused_187_; 
v_unused_187_ = lean_ctor_get(v___x_159_, 1);
lean_dec(v_unused_187_);
v___x_162_ = v___x_159_;
v_isShared_163_ = v_isSharedCheck_186_;
goto v_resetjp_161_;
}
else
{
lean_inc(v_fst_160_);
lean_dec(v___x_159_);
v___x_162_ = lean_box(0);
v_isShared_163_ = v_isSharedCheck_186_;
goto v_resetjp_161_;
}
v_resetjp_161_:
{
lean_object* v_a_165_; 
if (lean_obj_tag(v_fst_160_) == 0)
{
v_a_165_ = v_a_127_;
goto v___jp_164_;
}
else
{
lean_object* v_val_183_; 
v_val_183_ = lean_ctor_get(v_fst_160_, 0);
lean_inc(v_val_183_);
lean_dec_ref_known(v_fst_160_, 1);
if (lean_obj_tag(v_val_183_) == 1)
{
lean_object* v_val_184_; lean_object* v___x_185_; 
lean_del_object(v___x_162_);
lean_dec(v_name_121_);
lean_dec_ref(v_root_120_);
v_val_184_ = lean_ctor_get(v_val_183_, 0);
lean_inc(v_val_184_);
lean_dec_ref_known(v_val_183_, 1);
v___x_185_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_185_, 0, v_val_184_);
lean_ctor_set(v___x_185_, 1, v_a_127_);
return v___x_185_;
}
else
{
lean_dec(v_val_183_);
v_a_165_ = v_a_127_;
goto v___jp_164_;
}
}
v___jp_164_:
{
lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; uint8_t v___x_171_; lean_object* v___x_172_; lean_object* v___x_173_; lean_object* v___x_174_; lean_object* v___x_175_; uint8_t v___x_176_; lean_object* v___x_177_; lean_object* v___x_178_; lean_object* v___x_179_; lean_object* v___x_181_; 
v___x_166_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1));
v___x_167_ = l_Lake_PartialBuildKey_toString(v_root_120_);
v___x_168_ = lean_string_append(v___x_166_, v___x_167_);
lean_dec_ref(v___x_167_);
v___x_169_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__2));
v___x_170_ = lean_string_append(v___x_168_, v___x_169_);
v___x_171_ = 1;
v___x_172_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_121_, v___x_171_);
v___x_173_ = lean_string_append(v___x_170_, v___x_172_);
lean_dec_ref(v___x_172_);
v___x_174_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__3));
v___x_175_ = lean_string_append(v___x_173_, v___x_174_);
v___x_176_ = 3;
v___x_177_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_177_, 0, v___x_175_);
lean_ctor_set_uint8(v___x_177_, sizeof(void*)*1, v___x_176_);
v___x_178_ = lean_array_get_size(v_a_165_);
v___x_179_ = lean_array_push(v_a_165_, v___x_177_);
if (v_isShared_163_ == 0)
{
lean_ctor_set_tag(v___x_162_, 1);
lean_ctor_set(v___x_162_, 1, v___x_179_);
lean_ctor_set(v___x_162_, 0, v___x_178_);
v___x_181_ = v___x_162_;
goto v_reusejp_180_;
}
else
{
lean_object* v_reuseFailAlloc_182_; 
v_reuseFailAlloc_182_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_182_, 0, v___x_178_);
lean_ctor_set(v_reuseFailAlloc_182_, 1, v___x_179_);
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
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___boxed(lean_object* v_defaultPkg_188_, lean_object* v_root_189_, lean_object* v_name_190_, lean_object* v_a_191_, lean_object* v_a_192_, lean_object* v_a_193_, lean_object* v_a_194_, lean_object* v_a_195_, lean_object* v_a_196_, lean_object* v_a_197_){
_start:
{
lean_object* v_res_198_; 
v_res_198_ = l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD(v_defaultPkg_188_, v_root_189_, v_name_190_, v_a_191_, v_a_192_, v_a_193_, v_a_194_, v_a_195_, v_a_196_);
lean_dec_ref(v_a_195_);
lean_dec_ref(v_a_194_);
lean_dec(v_a_193_);
lean_dec(v_a_192_);
lean_dec_ref(v_a_191_);
return v_res_198_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___lam__0(lean_object* v_fst_199_, lean_object* v_kind_200_, lean_object* v___x_201_, lean_object* v_data_202_, lean_object* v___y_203_, lean_object* v___y_204_, lean_object* v___y_205_, lean_object* v___y_206_, lean_object* v___y_207_, lean_object* v___y_208_){
_start:
{
lean_object* v_log_210_; uint8_t v_action_211_; uint8_t v_wantsRebuild_212_; uint8_t v_canceled_213_; lean_object* v_trace_214_; lean_object* v_buildTime_215_; lean_object* v___x_217_; uint8_t v_isShared_218_; uint8_t v_isSharedCheck_245_; 
v_log_210_ = lean_ctor_get(v___y_208_, 0);
v_action_211_ = lean_ctor_get_uint8(v___y_208_, sizeof(void*)*3);
v_wantsRebuild_212_ = lean_ctor_get_uint8(v___y_208_, sizeof(void*)*3 + 1);
v_canceled_213_ = lean_ctor_get_uint8(v___y_208_, sizeof(void*)*3 + 2);
v_trace_214_ = lean_ctor_get(v___y_208_, 1);
v_buildTime_215_ = lean_ctor_get(v___y_208_, 2);
v_isSharedCheck_245_ = !lean_is_exclusive(v___y_208_);
if (v_isSharedCheck_245_ == 0)
{
v___x_217_ = v___y_208_;
v_isShared_218_ = v_isSharedCheck_245_;
goto v_resetjp_216_;
}
else
{
lean_inc(v_buildTime_215_);
lean_inc(v_trace_214_);
lean_inc(v_log_210_);
lean_dec(v___y_208_);
v___x_217_ = lean_box(0);
v_isShared_218_ = v_isSharedCheck_245_;
goto v_resetjp_216_;
}
v_resetjp_216_:
{
lean_object* v___x_219_; lean_object* v___x_220_; 
v___x_219_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_219_, 0, v_fst_199_);
lean_ctor_set(v___x_219_, 1, v_kind_200_);
lean_ctor_set(v___x_219_, 2, v_data_202_);
lean_ctor_set(v___x_219_, 3, v___x_201_);
lean_inc_ref(v___y_207_);
lean_inc_ref(v___y_206_);
lean_inc(v___y_205_);
lean_inc(v___y_204_);
v___x_220_ = lean_apply_7(v___y_203_, v___x_219_, v___y_204_, v___y_205_, v___y_206_, v___y_207_, v_log_210_, lean_box(0));
if (lean_obj_tag(v___x_220_) == 0)
{
lean_object* v_a_221_; lean_object* v_a_222_; lean_object* v___x_224_; uint8_t v_isShared_225_; uint8_t v_isSharedCheck_232_; 
v_a_221_ = lean_ctor_get(v___x_220_, 0);
v_a_222_ = lean_ctor_get(v___x_220_, 1);
v_isSharedCheck_232_ = !lean_is_exclusive(v___x_220_);
if (v_isSharedCheck_232_ == 0)
{
v___x_224_ = v___x_220_;
v_isShared_225_ = v_isSharedCheck_232_;
goto v_resetjp_223_;
}
else
{
lean_inc(v_a_222_);
lean_inc(v_a_221_);
lean_dec(v___x_220_);
v___x_224_ = lean_box(0);
v_isShared_225_ = v_isSharedCheck_232_;
goto v_resetjp_223_;
}
v_resetjp_223_:
{
lean_object* v___x_227_; 
if (v_isShared_218_ == 0)
{
lean_ctor_set(v___x_217_, 0, v_a_222_);
v___x_227_ = v___x_217_;
goto v_reusejp_226_;
}
else
{
lean_object* v_reuseFailAlloc_231_; 
v_reuseFailAlloc_231_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_231_, 0, v_a_222_);
lean_ctor_set(v_reuseFailAlloc_231_, 1, v_trace_214_);
lean_ctor_set(v_reuseFailAlloc_231_, 2, v_buildTime_215_);
lean_ctor_set_uint8(v_reuseFailAlloc_231_, sizeof(void*)*3, v_action_211_);
lean_ctor_set_uint8(v_reuseFailAlloc_231_, sizeof(void*)*3 + 1, v_wantsRebuild_212_);
lean_ctor_set_uint8(v_reuseFailAlloc_231_, sizeof(void*)*3 + 2, v_canceled_213_);
v___x_227_ = v_reuseFailAlloc_231_;
goto v_reusejp_226_;
}
v_reusejp_226_:
{
lean_object* v___x_229_; 
if (v_isShared_225_ == 0)
{
lean_ctor_set(v___x_224_, 1, v___x_227_);
v___x_229_ = v___x_224_;
goto v_reusejp_228_;
}
else
{
lean_object* v_reuseFailAlloc_230_; 
v_reuseFailAlloc_230_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_230_, 0, v_a_221_);
lean_ctor_set(v_reuseFailAlloc_230_, 1, v___x_227_);
v___x_229_ = v_reuseFailAlloc_230_;
goto v_reusejp_228_;
}
v_reusejp_228_:
{
return v___x_229_;
}
}
}
}
else
{
lean_object* v_a_233_; lean_object* v_a_234_; lean_object* v___x_236_; uint8_t v_isShared_237_; uint8_t v_isSharedCheck_244_; 
v_a_233_ = lean_ctor_get(v___x_220_, 0);
v_a_234_ = lean_ctor_get(v___x_220_, 1);
v_isSharedCheck_244_ = !lean_is_exclusive(v___x_220_);
if (v_isSharedCheck_244_ == 0)
{
v___x_236_ = v___x_220_;
v_isShared_237_ = v_isSharedCheck_244_;
goto v_resetjp_235_;
}
else
{
lean_inc(v_a_234_);
lean_inc(v_a_233_);
lean_dec(v___x_220_);
v___x_236_ = lean_box(0);
v_isShared_237_ = v_isSharedCheck_244_;
goto v_resetjp_235_;
}
v_resetjp_235_:
{
lean_object* v___x_239_; 
if (v_isShared_218_ == 0)
{
lean_ctor_set(v___x_217_, 0, v_a_234_);
v___x_239_ = v___x_217_;
goto v_reusejp_238_;
}
else
{
lean_object* v_reuseFailAlloc_243_; 
v_reuseFailAlloc_243_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_243_, 0, v_a_234_);
lean_ctor_set(v_reuseFailAlloc_243_, 1, v_trace_214_);
lean_ctor_set(v_reuseFailAlloc_243_, 2, v_buildTime_215_);
lean_ctor_set_uint8(v_reuseFailAlloc_243_, sizeof(void*)*3, v_action_211_);
lean_ctor_set_uint8(v_reuseFailAlloc_243_, sizeof(void*)*3 + 1, v_wantsRebuild_212_);
lean_ctor_set_uint8(v_reuseFailAlloc_243_, sizeof(void*)*3 + 2, v_canceled_213_);
v___x_239_ = v_reuseFailAlloc_243_;
goto v_reusejp_238_;
}
v_reusejp_238_:
{
lean_object* v___x_241_; 
if (v_isShared_237_ == 0)
{
lean_ctor_set(v___x_236_, 1, v___x_239_);
v___x_241_ = v___x_236_;
goto v_reusejp_240_;
}
else
{
lean_object* v_reuseFailAlloc_242_; 
v_reuseFailAlloc_242_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_242_, 0, v_a_233_);
lean_ctor_set(v_reuseFailAlloc_242_, 1, v___x_239_);
v___x_241_ = v_reuseFailAlloc_242_;
goto v_reusejp_240_;
}
v_reusejp_240_:
{
return v___x_241_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___lam__0___boxed(lean_object* v_fst_246_, lean_object* v_kind_247_, lean_object* v___x_248_, lean_object* v_data_249_, lean_object* v___y_250_, lean_object* v___y_251_, lean_object* v___y_252_, lean_object* v___y_253_, lean_object* v___y_254_, lean_object* v___y_255_, lean_object* v___y_256_){
_start:
{
lean_object* v_res_257_; 
v_res_257_ = l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___lam__0(v_fst_246_, v_kind_247_, v___x_248_, v_data_249_, v___y_250_, v___y_251_, v___y_252_, v___y_253_, v___y_254_, v___y_255_);
lean_dec_ref(v___y_254_);
lean_dec_ref(v___y_253_);
lean_dec(v___y_252_);
lean_dec(v___y_251_);
return v_res_257_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__0___redArg(lean_object* v_t_258_, lean_object* v_k_259_){
_start:
{
if (lean_obj_tag(v_t_258_) == 0)
{
lean_object* v_k_260_; lean_object* v_v_261_; lean_object* v_l_262_; lean_object* v_r_263_; uint8_t v___x_264_; 
v_k_260_ = lean_ctor_get(v_t_258_, 1);
v_v_261_ = lean_ctor_get(v_t_258_, 2);
v_l_262_ = lean_ctor_get(v_t_258_, 3);
v_r_263_ = lean_ctor_get(v_t_258_, 4);
v___x_264_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_259_, v_k_260_);
switch(v___x_264_)
{
case 0:
{
v_t_258_ = v_l_262_;
goto _start;
}
case 1:
{
lean_object* v___x_266_; 
lean_inc(v_v_261_);
v___x_266_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_266_, 0, v_v_261_);
return v___x_266_;
}
default: 
{
v_t_258_ = v_r_263_;
goto _start;
}
}
}
else
{
lean_object* v___x_268_; 
v___x_268_ = lean_box(0);
return v___x_268_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__0___redArg___boxed(lean_object* v_t_269_, lean_object* v_k_270_){
_start:
{
lean_object* v_res_271_; 
v_res_271_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__0___redArg(v_t_269_, v_k_270_);
lean_dec(v_k_270_);
lean_dec(v_t_269_);
return v_res_271_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__1(lean_object* v_package_272_, lean_object* v_as_273_, size_t v_sz_274_, size_t v_i_275_, lean_object* v_b_276_){
_start:
{
uint8_t v___x_277_; 
v___x_277_ = lean_usize_dec_lt(v_i_275_, v_sz_274_);
if (v___x_277_ == 0)
{
lean_inc_ref(v_b_276_);
return v_b_276_;
}
else
{
lean_object* v_a_278_; lean_object* v_baseName_279_; lean_object* v___x_280_; uint8_t v___x_281_; 
v_a_278_ = lean_array_uget_borrowed(v_as_273_, v_i_275_);
v_baseName_279_ = lean_ctor_get(v_a_278_, 1);
v___x_280_ = lean_box(0);
v___x_281_ = lean_name_eq(v_baseName_279_, v_package_272_);
if (v___x_281_ == 0)
{
lean_object* v___x_282_; size_t v___x_283_; size_t v___x_284_; 
v___x_282_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__14));
v___x_283_ = ((size_t)1ULL);
v___x_284_ = lean_usize_add(v_i_275_, v___x_283_);
v_i_275_ = v___x_284_;
v_b_276_ = v___x_282_;
goto _start;
}
else
{
lean_object* v___x_286_; lean_object* v___x_287_; lean_object* v___x_288_; 
lean_inc(v_a_278_);
v___x_286_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_286_, 0, v_a_278_);
v___x_287_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_287_, 0, v___x_286_);
v___x_288_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_288_, 0, v___x_287_);
lean_ctor_set(v___x_288_, 1, v___x_280_);
return v___x_288_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__1___boxed(lean_object* v_package_289_, lean_object* v_as_290_, lean_object* v_sz_291_, lean_object* v_i_292_, lean_object* v_b_293_){
_start:
{
size_t v_sz_boxed_294_; size_t v_i_boxed_295_; lean_object* v_res_296_; 
v_sz_boxed_294_ = lean_unbox_usize(v_sz_291_);
lean_dec(v_sz_291_);
v_i_boxed_295_ = lean_unbox_usize(v_i_292_);
lean_dec(v_i_292_);
v_res_296_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__1(v_package_289_, v_as_290_, v_sz_boxed_294_, v_i_boxed_295_, v_b_293_);
lean_dec_ref(v_b_293_);
lean_dec_ref(v_as_290_);
lean_dec(v_package_289_);
return v_res_296_;
}
}
static lean_object* _init_l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__3(void){
_start:
{
lean_object* v___x_301_; lean_object* v___x_302_; 
v___x_301_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__2));
v___x_302_ = l_Lake_BuildTrace_nil(v___x_301_);
return v___x_302_;
}
}
static lean_object* _init_l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__4(void){
_start:
{
lean_object* v___x_303_; lean_object* v___x_304_; uint8_t v___x_305_; uint8_t v___x_306_; lean_object* v___x_307_; lean_object* v___x_308_; 
v___x_303_ = lean_unsigned_to_nat(0u);
v___x_304_ = lean_obj_once(&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__3, &l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__3_once, _init_l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__3);
v___x_305_ = 0;
v___x_306_ = 0;
v___x_307_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__0));
v___x_308_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_308_, 0, v___x_307_);
lean_ctor_set(v___x_308_, 1, v___x_304_);
lean_ctor_set(v___x_308_, 2, v___x_303_);
lean_ctor_set_uint8(v___x_308_, sizeof(void*)*3, v___x_306_);
lean_ctor_set_uint8(v___x_308_, sizeof(void*)*3 + 1, v___x_305_);
lean_ctor_set_uint8(v___x_308_, sizeof(void*)*3 + 2, v___x_305_);
return v___x_308_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux(lean_object* v_defaultPkg_319_, lean_object* v_root_320_, lean_object* v_self_321_, uint8_t v_facetless_322_, lean_object* v_a_323_, lean_object* v_a_324_, lean_object* v_a_325_, lean_object* v_a_326_, lean_object* v_a_327_, lean_object* v_a_328_){
_start:
{
lean_object* v___x_330_; 
v___x_330_ = l_Lake_instDataKindModule;
switch(lean_obj_tag(v_self_321_))
{
case 0:
{
lean_object* v_module_331_; lean_object* v_toContext_332_; lean_object* v___x_333_; 
lean_dec_ref(v_a_323_);
lean_dec_ref(v_defaultPkg_319_);
v_module_331_ = lean_ctor_get(v_self_321_, 0);
lean_inc_n(v_module_331_, 2);
lean_dec_ref_known(v_self_321_, 1);
v_toContext_332_ = lean_ctor_get(v_a_327_, 1);
v___x_333_ = l_Lake_Workspace_findModule_x3f(v_module_331_, v_toContext_332_);
if (lean_obj_tag(v___x_333_) == 1)
{
lean_object* v_val_334_; lean_object* v_lib_335_; lean_object* v_pkg_336_; lean_object* v_keyName_337_; lean_object* v___x_338_; lean_object* v___x_339_; uint8_t v___x_340_; lean_object* v___x_341_; lean_object* v___x_342_; lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; 
lean_dec_ref(v_root_320_);
v_val_334_ = lean_ctor_get(v___x_333_, 0);
lean_inc(v_val_334_);
lean_dec_ref_known(v___x_333_, 1);
v_lib_335_ = lean_ctor_get(v_val_334_, 0);
v_pkg_336_ = lean_ctor_get(v_lib_335_, 0);
v_keyName_337_ = lean_ctor_get(v_pkg_336_, 2);
lean_inc(v_keyName_337_);
v___x_338_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_338_, 0, v_keyName_337_);
lean_ctor_set(v___x_338_, 1, v_module_331_);
v___x_339_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__1));
v___x_340_ = 0;
v___x_341_ = lean_obj_once(&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__4, &l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__4_once, _init_l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__4);
v___x_342_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_342_, 0, v_val_334_);
lean_ctor_set(v___x_342_, 1, v___x_341_);
v___x_343_ = lean_task_pure(v___x_342_);
v___x_344_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_344_, 0, v___x_343_);
lean_ctor_set(v___x_344_, 1, v___x_330_);
lean_ctor_set(v___x_344_, 2, v___x_339_);
lean_ctor_set_uint8(v___x_344_, sizeof(void*)*3, v___x_340_);
v___x_345_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_345_, 0, v___x_338_);
lean_ctor_set(v___x_345_, 1, v___x_344_);
v___x_346_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_346_, 0, v___x_345_);
lean_ctor_set(v___x_346_, 1, v_a_328_);
return v___x_346_;
}
else
{
lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; lean_object* v___x_351_; uint8_t v___x_352_; lean_object* v___x_353_; lean_object* v___x_354_; lean_object* v___x_355_; lean_object* v___x_356_; uint8_t v___x_357_; lean_object* v___x_358_; lean_object* v___x_359_; lean_object* v___x_360_; lean_object* v___x_361_; 
lean_dec(v___x_333_);
v___x_347_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1));
v___x_348_ = l_Lake_PartialBuildKey_toString(v_root_320_);
v___x_349_ = lean_string_append(v___x_347_, v___x_348_);
lean_dec_ref(v___x_348_);
v___x_350_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__5));
v___x_351_ = lean_string_append(v___x_349_, v___x_350_);
v___x_352_ = 1;
v___x_353_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_331_, v___x_352_);
v___x_354_ = lean_string_append(v___x_351_, v___x_353_);
lean_dec_ref(v___x_353_);
v___x_355_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__3));
v___x_356_ = lean_string_append(v___x_354_, v___x_355_);
v___x_357_ = 3;
v___x_358_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_358_, 0, v___x_356_);
lean_ctor_set_uint8(v___x_358_, sizeof(void*)*1, v___x_357_);
v___x_359_ = lean_array_get_size(v_a_328_);
v___x_360_ = lean_array_push(v_a_328_, v___x_358_);
v___x_361_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_361_, 0, v___x_359_);
lean_ctor_set(v___x_361_, 1, v___x_360_);
return v___x_361_;
}
}
case 1:
{
lean_object* v_package_362_; lean_object* v___x_364_; uint8_t v_isShared_365_; uint8_t v_isSharedCheck_429_; 
lean_dec_ref(v_a_323_);
v_package_362_ = lean_ctor_get(v_self_321_, 0);
v_isSharedCheck_429_ = !lean_is_exclusive(v_self_321_);
if (v_isSharedCheck_429_ == 0)
{
v___x_364_ = v_self_321_;
v_isShared_365_ = v_isSharedCheck_429_;
goto v_resetjp_363_;
}
else
{
lean_inc(v_package_362_);
lean_dec(v_self_321_);
v___x_364_ = lean_box(0);
v_isShared_365_ = v_isSharedCheck_429_;
goto v_resetjp_363_;
}
v_resetjp_363_:
{
lean_object* v_a_367_; lean_object* v_a_368_; lean_object* v___x_370_; lean_object* v_a_372_; lean_object* v_a_373_; 
v___x_370_ = l_Lake_instDataKindPackage;
switch(lean_obj_tag(v_package_362_))
{
case 0:
{
lean_dec_ref(v_root_320_);
v_a_372_ = v_defaultPkg_319_;
v_a_373_ = v_a_328_;
goto v___jp_371_;
}
case 2:
{
lean_object* v_toContext_386_; lean_object* v_packageMap_387_; lean_object* v___x_388_; 
lean_dec_ref(v_defaultPkg_319_);
v_toContext_386_ = lean_ctor_get(v_a_327_, 1);
v_packageMap_387_ = lean_ctor_get(v_toContext_386_, 5);
v___x_388_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__0___redArg(v_packageMap_387_, v_package_362_);
if (lean_obj_tag(v___x_388_) == 1)
{
lean_object* v_val_389_; 
lean_dec_ref_known(v_package_362_, 2);
lean_dec_ref(v_root_320_);
v_val_389_ = lean_ctor_get(v___x_388_, 0);
lean_inc(v_val_389_);
lean_dec_ref_known(v___x_388_, 1);
v_a_372_ = v_val_389_;
v_a_373_ = v_a_328_;
goto v___jp_371_;
}
else
{
lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; lean_object* v___x_394_; uint8_t v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___x_399_; uint8_t v___x_400_; lean_object* v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; 
lean_dec(v___x_388_);
lean_del_object(v___x_364_);
v___x_390_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1));
v___x_391_ = l_Lake_PartialBuildKey_toString(v_root_320_);
v___x_392_ = lean_string_append(v___x_390_, v___x_391_);
lean_dec_ref(v___x_391_);
v___x_393_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__2));
v___x_394_ = lean_string_append(v___x_392_, v___x_393_);
v___x_395_ = 1;
v___x_396_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_package_362_, v___x_395_);
v___x_397_ = lean_string_append(v___x_394_, v___x_396_);
lean_dec_ref(v___x_396_);
v___x_398_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__3));
v___x_399_ = lean_string_append(v___x_397_, v___x_398_);
v___x_400_ = 3;
v___x_401_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_401_, 0, v___x_399_);
lean_ctor_set_uint8(v___x_401_, sizeof(void*)*1, v___x_400_);
v___x_402_ = lean_array_get_size(v_a_328_);
v___x_403_ = lean_array_push(v_a_328_, v___x_401_);
v_a_367_ = v___x_402_;
v_a_368_ = v___x_403_;
goto v___jp_366_;
}
}
default: 
{
lean_object* v_toContext_404_; lean_object* v_packages_405_; lean_object* v___x_406_; size_t v_sz_407_; size_t v___x_408_; lean_object* v___x_409_; lean_object* v_fst_410_; lean_object* v_a_412_; 
lean_dec_ref(v_defaultPkg_319_);
v_toContext_404_ = lean_ctor_get(v_a_327_, 1);
v_packages_405_ = lean_ctor_get(v_toContext_404_, 4);
v___x_406_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__14));
v_sz_407_ = lean_array_size(v_packages_405_);
v___x_408_ = ((size_t)0ULL);
v___x_409_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__1(v_package_362_, v_packages_405_, v_sz_407_, v___x_408_, v___x_406_);
v_fst_410_ = lean_ctor_get(v___x_409_, 0);
lean_inc(v_fst_410_);
lean_dec_ref(v___x_409_);
if (lean_obj_tag(v_fst_410_) == 0)
{
lean_del_object(v___x_364_);
v_a_412_ = v_a_328_;
goto v___jp_411_;
}
else
{
lean_object* v_val_427_; 
v_val_427_ = lean_ctor_get(v_fst_410_, 0);
lean_inc(v_val_427_);
lean_dec_ref_known(v_fst_410_, 1);
if (lean_obj_tag(v_val_427_) == 1)
{
lean_object* v_val_428_; 
lean_dec(v_package_362_);
lean_dec_ref(v_root_320_);
v_val_428_ = lean_ctor_get(v_val_427_, 0);
lean_inc(v_val_428_);
lean_dec_ref_known(v_val_427_, 1);
v_a_372_ = v_val_428_;
v_a_373_ = v_a_328_;
goto v___jp_371_;
}
else
{
lean_dec(v_val_427_);
lean_del_object(v___x_364_);
v_a_412_ = v_a_328_;
goto v___jp_411_;
}
}
v___jp_411_:
{
lean_object* v___x_413_; lean_object* v___x_414_; lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v___x_417_; uint8_t v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; lean_object* v___x_421_; lean_object* v___x_422_; uint8_t v___x_423_; lean_object* v___x_424_; lean_object* v___x_425_; lean_object* v___x_426_; 
v___x_413_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1));
v___x_414_ = l_Lake_PartialBuildKey_toString(v_root_320_);
v___x_415_ = lean_string_append(v___x_413_, v___x_414_);
lean_dec_ref(v___x_414_);
v___x_416_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__2));
v___x_417_ = lean_string_append(v___x_415_, v___x_416_);
v___x_418_ = 1;
v___x_419_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_package_362_, v___x_418_);
v___x_420_ = lean_string_append(v___x_417_, v___x_419_);
lean_dec_ref(v___x_419_);
v___x_421_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__3));
v___x_422_ = lean_string_append(v___x_420_, v___x_421_);
v___x_423_ = 3;
v___x_424_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_424_, 0, v___x_422_);
lean_ctor_set_uint8(v___x_424_, sizeof(void*)*1, v___x_423_);
v___x_425_ = lean_array_get_size(v_a_412_);
v___x_426_ = lean_array_push(v_a_412_, v___x_424_);
v_a_367_ = v___x_425_;
v_a_368_ = v___x_426_;
goto v___jp_366_;
}
}
}
v___jp_366_:
{
lean_object* v___x_369_; 
v___x_369_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_369_, 0, v_a_367_);
lean_ctor_set(v___x_369_, 1, v_a_368_);
return v___x_369_;
}
v___jp_371_:
{
lean_object* v_keyName_374_; lean_object* v___x_376_; 
v_keyName_374_ = lean_ctor_get(v_a_372_, 2);
lean_inc(v_keyName_374_);
if (v_isShared_365_ == 0)
{
lean_ctor_set(v___x_364_, 0, v_keyName_374_);
v___x_376_ = v___x_364_;
goto v_reusejp_375_;
}
else
{
lean_object* v_reuseFailAlloc_385_; 
v_reuseFailAlloc_385_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_385_, 0, v_keyName_374_);
v___x_376_ = v_reuseFailAlloc_385_;
goto v_reusejp_375_;
}
v_reusejp_375_:
{
lean_object* v___x_377_; uint8_t v___x_378_; lean_object* v___x_379_; lean_object* v___x_380_; lean_object* v___x_381_; lean_object* v___x_382_; lean_object* v___x_383_; lean_object* v___x_384_; 
v___x_377_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__1));
v___x_378_ = 0;
v___x_379_ = lean_obj_once(&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__4, &l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__4_once, _init_l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__4);
v___x_380_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_380_, 0, v_a_372_);
lean_ctor_set(v___x_380_, 1, v___x_379_);
v___x_381_ = lean_task_pure(v___x_380_);
v___x_382_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_382_, 0, v___x_381_);
lean_ctor_set(v___x_382_, 1, v___x_370_);
lean_ctor_set(v___x_382_, 2, v___x_377_);
lean_ctor_set_uint8(v___x_382_, sizeof(void*)*3, v___x_378_);
v___x_383_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_383_, 0, v___x_376_);
lean_ctor_set(v___x_383_, 1, v___x_382_);
v___x_384_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_384_, 0, v___x_383_);
lean_ctor_set(v___x_384_, 1, v_a_373_);
return v___x_384_;
}
}
}
}
case 2:
{
lean_object* v_package_430_; lean_object* v_module_431_; lean_object* v___x_433_; uint8_t v_isShared_434_; uint8_t v_isSharedCheck_520_; 
lean_dec_ref(v_a_323_);
v_package_430_ = lean_ctor_get(v_self_321_, 0);
v_module_431_ = lean_ctor_get(v_self_321_, 1);
v_isSharedCheck_520_ = !lean_is_exclusive(v_self_321_);
if (v_isSharedCheck_520_ == 0)
{
v___x_433_ = v_self_321_;
v_isShared_434_ = v_isSharedCheck_520_;
goto v_resetjp_432_;
}
else
{
lean_inc(v_module_431_);
lean_inc(v_package_430_);
lean_dec(v_self_321_);
v___x_433_ = lean_box(0);
v_isShared_434_ = v_isSharedCheck_520_;
goto v_resetjp_432_;
}
v_resetjp_432_:
{
lean_object* v_a_436_; lean_object* v_a_437_; lean_object* v_a_440_; lean_object* v_a_441_; 
switch(lean_obj_tag(v_package_430_))
{
case 0:
{
v_a_440_ = v_defaultPkg_319_;
v_a_441_ = v_a_328_;
goto v___jp_439_;
}
case 2:
{
lean_object* v_toContext_477_; lean_object* v_packageMap_478_; lean_object* v___x_479_; 
lean_dec_ref(v_defaultPkg_319_);
v_toContext_477_ = lean_ctor_get(v_a_327_, 1);
v_packageMap_478_ = lean_ctor_get(v_toContext_477_, 5);
v___x_479_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__0___redArg(v_packageMap_478_, v_package_430_);
if (lean_obj_tag(v___x_479_) == 1)
{
lean_object* v_val_480_; 
lean_dec_ref_known(v_package_430_, 2);
v_val_480_ = lean_ctor_get(v___x_479_, 0);
lean_inc(v_val_480_);
lean_dec_ref_known(v___x_479_, 1);
v_a_440_ = v_val_480_;
v_a_441_ = v_a_328_;
goto v___jp_439_;
}
else
{
lean_object* v___x_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; uint8_t v___x_486_; lean_object* v___x_487_; lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; uint8_t v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v___x_494_; 
lean_dec(v___x_479_);
lean_del_object(v___x_433_);
lean_dec(v_module_431_);
v___x_481_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1));
v___x_482_ = l_Lake_PartialBuildKey_toString(v_root_320_);
v___x_483_ = lean_string_append(v___x_481_, v___x_482_);
lean_dec_ref(v___x_482_);
v___x_484_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__2));
v___x_485_ = lean_string_append(v___x_483_, v___x_484_);
v___x_486_ = 1;
v___x_487_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_package_430_, v___x_486_);
v___x_488_ = lean_string_append(v___x_485_, v___x_487_);
lean_dec_ref(v___x_487_);
v___x_489_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__3));
v___x_490_ = lean_string_append(v___x_488_, v___x_489_);
v___x_491_ = 3;
v___x_492_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_492_, 0, v___x_490_);
lean_ctor_set_uint8(v___x_492_, sizeof(void*)*1, v___x_491_);
v___x_493_ = lean_array_get_size(v_a_328_);
v___x_494_ = lean_array_push(v_a_328_, v___x_492_);
v_a_436_ = v___x_493_;
v_a_437_ = v___x_494_;
goto v___jp_435_;
}
}
default: 
{
lean_object* v_toContext_495_; lean_object* v_packages_496_; lean_object* v___x_497_; size_t v_sz_498_; size_t v___x_499_; lean_object* v___x_500_; lean_object* v_fst_501_; lean_object* v_a_503_; 
lean_dec_ref(v_defaultPkg_319_);
v_toContext_495_ = lean_ctor_get(v_a_327_, 1);
v_packages_496_ = lean_ctor_get(v_toContext_495_, 4);
v___x_497_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__14));
v_sz_498_ = lean_array_size(v_packages_496_);
v___x_499_ = ((size_t)0ULL);
v___x_500_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__1(v_package_430_, v_packages_496_, v_sz_498_, v___x_499_, v___x_497_);
v_fst_501_ = lean_ctor_get(v___x_500_, 0);
lean_inc(v_fst_501_);
lean_dec_ref(v___x_500_);
if (lean_obj_tag(v_fst_501_) == 0)
{
lean_del_object(v___x_433_);
lean_dec(v_module_431_);
v_a_503_ = v_a_328_;
goto v___jp_502_;
}
else
{
lean_object* v_val_518_; 
v_val_518_ = lean_ctor_get(v_fst_501_, 0);
lean_inc(v_val_518_);
lean_dec_ref_known(v_fst_501_, 1);
if (lean_obj_tag(v_val_518_) == 1)
{
lean_object* v_val_519_; 
lean_dec(v_package_430_);
v_val_519_ = lean_ctor_get(v_val_518_, 0);
lean_inc(v_val_519_);
lean_dec_ref_known(v_val_518_, 1);
v_a_440_ = v_val_519_;
v_a_441_ = v_a_328_;
goto v___jp_439_;
}
else
{
lean_dec(v_val_518_);
lean_del_object(v___x_433_);
lean_dec(v_module_431_);
v_a_503_ = v_a_328_;
goto v___jp_502_;
}
}
v___jp_502_:
{
lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; lean_object* v___x_507_; lean_object* v___x_508_; uint8_t v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; lean_object* v___x_513_; uint8_t v___x_514_; lean_object* v___x_515_; lean_object* v___x_516_; lean_object* v___x_517_; 
v___x_504_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1));
v___x_505_ = l_Lake_PartialBuildKey_toString(v_root_320_);
v___x_506_ = lean_string_append(v___x_504_, v___x_505_);
lean_dec_ref(v___x_505_);
v___x_507_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__2));
v___x_508_ = lean_string_append(v___x_506_, v___x_507_);
v___x_509_ = 1;
v___x_510_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_package_430_, v___x_509_);
v___x_511_ = lean_string_append(v___x_508_, v___x_510_);
lean_dec_ref(v___x_510_);
v___x_512_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__3));
v___x_513_ = lean_string_append(v___x_511_, v___x_512_);
v___x_514_ = 3;
v___x_515_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_515_, 0, v___x_513_);
lean_ctor_set_uint8(v___x_515_, sizeof(void*)*1, v___x_514_);
v___x_516_ = lean_array_get_size(v_a_503_);
v___x_517_ = lean_array_push(v_a_503_, v___x_515_);
v_a_436_ = v___x_516_;
v_a_437_ = v___x_517_;
goto v___jp_435_;
}
}
}
v___jp_435_:
{
lean_object* v___x_438_; 
v___x_438_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_438_, 0, v_a_436_);
lean_ctor_set(v___x_438_, 1, v_a_437_);
return v___x_438_;
}
v___jp_439_:
{
lean_object* v___x_442_; 
lean_inc_ref(v_a_440_);
lean_inc(v_module_431_);
v___x_442_ = l_Lake_Package_findTargetModule_x3f(v_module_431_, v_a_440_);
if (lean_obj_tag(v___x_442_) == 1)
{
lean_object* v_val_443_; lean_object* v_keyName_444_; lean_object* v___x_446_; 
lean_dec_ref(v_root_320_);
v_val_443_ = lean_ctor_get(v___x_442_, 0);
lean_inc(v_val_443_);
lean_dec_ref_known(v___x_442_, 1);
v_keyName_444_ = lean_ctor_get(v_a_440_, 2);
lean_inc(v_keyName_444_);
lean_dec_ref(v_a_440_);
if (v_isShared_434_ == 0)
{
lean_ctor_set(v___x_433_, 0, v_keyName_444_);
v___x_446_ = v___x_433_;
goto v_reusejp_445_;
}
else
{
lean_object* v_reuseFailAlloc_455_; 
v_reuseFailAlloc_455_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v_reuseFailAlloc_455_, 0, v_keyName_444_);
lean_ctor_set(v_reuseFailAlloc_455_, 1, v_module_431_);
v___x_446_ = v_reuseFailAlloc_455_;
goto v_reusejp_445_;
}
v_reusejp_445_:
{
lean_object* v___x_447_; uint8_t v___x_448_; lean_object* v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; lean_object* v___x_453_; lean_object* v___x_454_; 
v___x_447_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__1));
v___x_448_ = 0;
v___x_449_ = lean_obj_once(&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__4, &l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__4_once, _init_l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__4);
v___x_450_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_450_, 0, v_val_443_);
lean_ctor_set(v___x_450_, 1, v___x_449_);
v___x_451_ = lean_task_pure(v___x_450_);
v___x_452_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_452_, 0, v___x_451_);
lean_ctor_set(v___x_452_, 1, v___x_330_);
lean_ctor_set(v___x_452_, 2, v___x_447_);
lean_ctor_set_uint8(v___x_452_, sizeof(void*)*3, v___x_448_);
v___x_453_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_453_, 0, v___x_446_);
lean_ctor_set(v___x_453_, 1, v___x_452_);
v___x_454_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_454_, 0, v___x_453_);
lean_ctor_set(v___x_454_, 1, v_a_441_);
return v___x_454_;
}
}
else
{
lean_object* v_baseName_456_; lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; uint8_t v___x_462_; lean_object* v___x_463_; lean_object* v___x_464_; lean_object* v___x_465_; lean_object* v___x_466_; uint8_t v___x_467_; lean_object* v___x_468_; lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v___x_471_; uint8_t v___x_472_; lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_475_; lean_object* v___x_476_; 
lean_dec(v___x_442_);
lean_del_object(v___x_433_);
v_baseName_456_ = lean_ctor_get(v_a_440_, 1);
lean_inc(v_baseName_456_);
lean_dec_ref(v_a_440_);
v___x_457_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1));
v___x_458_ = l_Lake_PartialBuildKey_toString(v_root_320_);
v___x_459_ = lean_string_append(v___x_457_, v___x_458_);
lean_dec_ref(v___x_458_);
v___x_460_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__6));
v___x_461_ = lean_string_append(v___x_459_, v___x_460_);
v___x_462_ = 1;
v___x_463_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_431_, v___x_462_);
v___x_464_ = lean_string_append(v___x_461_, v___x_463_);
lean_dec_ref(v___x_463_);
v___x_465_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__7));
v___x_466_ = lean_string_append(v___x_464_, v___x_465_);
v___x_467_ = 0;
v___x_468_ = l_Lean_Name_toString(v_baseName_456_, v___x_467_);
v___x_469_ = lean_string_append(v___x_466_, v___x_468_);
lean_dec_ref(v___x_468_);
v___x_470_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__8));
v___x_471_ = lean_string_append(v___x_469_, v___x_470_);
v___x_472_ = 3;
v___x_473_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_473_, 0, v___x_471_);
lean_ctor_set_uint8(v___x_473_, sizeof(void*)*1, v___x_472_);
v___x_474_ = lean_array_get_size(v_a_441_);
v___x_475_ = lean_array_push(v_a_441_, v___x_473_);
v___x_476_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_476_, 0, v___x_474_);
lean_ctor_set(v___x_476_, 1, v___x_475_);
return v___x_476_;
}
}
}
}
case 3:
{
lean_object* v_package_521_; lean_object* v_target_522_; lean_object* v___x_524_; uint8_t v_isShared_525_; uint8_t v_isSharedCheck_676_; 
v_package_521_ = lean_ctor_get(v_self_321_, 0);
v_target_522_ = lean_ctor_get(v_self_321_, 1);
v_isSharedCheck_676_ = !lean_is_exclusive(v_self_321_);
if (v_isSharedCheck_676_ == 0)
{
v___x_524_ = v_self_321_;
v_isShared_525_ = v_isSharedCheck_676_;
goto v_resetjp_523_;
}
else
{
lean_inc(v_target_522_);
lean_inc(v_package_521_);
lean_dec(v_self_321_);
v___x_524_ = lean_box(0);
v_isShared_525_ = v_isSharedCheck_676_;
goto v_resetjp_523_;
}
v_resetjp_523_:
{
lean_object* v_a_527_; lean_object* v_a_528_; lean_object* v_a_531_; lean_object* v_a_532_; 
switch(lean_obj_tag(v_package_521_))
{
case 0:
{
v_a_531_ = v_defaultPkg_319_;
v_a_532_ = v_a_328_;
goto v___jp_530_;
}
case 2:
{
lean_object* v_toContext_633_; lean_object* v_packageMap_634_; lean_object* v___x_635_; 
lean_dec_ref(v_defaultPkg_319_);
v_toContext_633_ = lean_ctor_get(v_a_327_, 1);
v_packageMap_634_ = lean_ctor_get(v_toContext_633_, 5);
v___x_635_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__0___redArg(v_packageMap_634_, v_package_521_);
if (lean_obj_tag(v___x_635_) == 1)
{
lean_object* v_val_636_; 
lean_dec_ref_known(v_package_521_, 2);
v_val_636_ = lean_ctor_get(v___x_635_, 0);
lean_inc(v_val_636_);
lean_dec_ref_known(v___x_635_, 1);
v_a_531_ = v_val_636_;
v_a_532_ = v_a_328_;
goto v___jp_530_;
}
else
{
lean_object* v___x_637_; lean_object* v___x_638_; lean_object* v___x_639_; lean_object* v___x_640_; lean_object* v___x_641_; uint8_t v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; uint8_t v___x_647_; lean_object* v___x_648_; lean_object* v___x_649_; lean_object* v___x_650_; 
lean_dec(v___x_635_);
lean_del_object(v___x_524_);
lean_dec(v_target_522_);
lean_dec_ref(v_a_323_);
v___x_637_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1));
v___x_638_ = l_Lake_PartialBuildKey_toString(v_root_320_);
v___x_639_ = lean_string_append(v___x_637_, v___x_638_);
lean_dec_ref(v___x_638_);
v___x_640_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__2));
v___x_641_ = lean_string_append(v___x_639_, v___x_640_);
v___x_642_ = 1;
v___x_643_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_package_521_, v___x_642_);
v___x_644_ = lean_string_append(v___x_641_, v___x_643_);
lean_dec_ref(v___x_643_);
v___x_645_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__3));
v___x_646_ = lean_string_append(v___x_644_, v___x_645_);
v___x_647_ = 3;
v___x_648_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_648_, 0, v___x_646_);
lean_ctor_set_uint8(v___x_648_, sizeof(void*)*1, v___x_647_);
v___x_649_ = lean_array_get_size(v_a_328_);
v___x_650_ = lean_array_push(v_a_328_, v___x_648_);
v_a_527_ = v___x_649_;
v_a_528_ = v___x_650_;
goto v___jp_526_;
}
}
default: 
{
lean_object* v_toContext_651_; lean_object* v_packages_652_; lean_object* v___x_653_; size_t v_sz_654_; size_t v___x_655_; lean_object* v___x_656_; lean_object* v_fst_657_; lean_object* v_a_659_; 
lean_dec_ref(v_defaultPkg_319_);
v_toContext_651_ = lean_ctor_get(v_a_327_, 1);
v_packages_652_ = lean_ctor_get(v_toContext_651_, 4);
v___x_653_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__14));
v_sz_654_ = lean_array_size(v_packages_652_);
v___x_655_ = ((size_t)0ULL);
v___x_656_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__1(v_package_521_, v_packages_652_, v_sz_654_, v___x_655_, v___x_653_);
v_fst_657_ = lean_ctor_get(v___x_656_, 0);
lean_inc(v_fst_657_);
lean_dec_ref(v___x_656_);
if (lean_obj_tag(v_fst_657_) == 0)
{
lean_del_object(v___x_524_);
lean_dec(v_target_522_);
lean_dec_ref(v_a_323_);
v_a_659_ = v_a_328_;
goto v___jp_658_;
}
else
{
lean_object* v_val_674_; 
v_val_674_ = lean_ctor_get(v_fst_657_, 0);
lean_inc(v_val_674_);
lean_dec_ref_known(v_fst_657_, 1);
if (lean_obj_tag(v_val_674_) == 1)
{
lean_object* v_val_675_; 
lean_dec(v_package_521_);
v_val_675_ = lean_ctor_get(v_val_674_, 0);
lean_inc(v_val_675_);
lean_dec_ref_known(v_val_674_, 1);
v_a_531_ = v_val_675_;
v_a_532_ = v_a_328_;
goto v___jp_530_;
}
else
{
lean_dec(v_val_674_);
lean_del_object(v___x_524_);
lean_dec(v_target_522_);
lean_dec_ref(v_a_323_);
v_a_659_ = v_a_328_;
goto v___jp_658_;
}
}
v___jp_658_:
{
lean_object* v___x_660_; lean_object* v___x_661_; lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; uint8_t v___x_665_; lean_object* v___x_666_; lean_object* v___x_667_; lean_object* v___x_668_; lean_object* v___x_669_; uint8_t v___x_670_; lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; 
v___x_660_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1));
v___x_661_ = l_Lake_PartialBuildKey_toString(v_root_320_);
v___x_662_ = lean_string_append(v___x_660_, v___x_661_);
lean_dec_ref(v___x_661_);
v___x_663_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__2));
v___x_664_ = lean_string_append(v___x_662_, v___x_663_);
v___x_665_ = 1;
v___x_666_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_package_521_, v___x_665_);
v___x_667_ = lean_string_append(v___x_664_, v___x_666_);
lean_dec_ref(v___x_666_);
v___x_668_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__3));
v___x_669_ = lean_string_append(v___x_667_, v___x_668_);
v___x_670_ = 3;
v___x_671_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_671_, 0, v___x_669_);
lean_ctor_set_uint8(v___x_671_, sizeof(void*)*1, v___x_670_);
v___x_672_ = lean_array_get_size(v_a_659_);
v___x_673_ = lean_array_push(v_a_659_, v___x_671_);
v_a_527_ = v___x_672_;
v_a_528_ = v___x_673_;
goto v___jp_526_;
}
}
}
v___jp_526_:
{
lean_object* v___x_529_; 
v___x_529_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_529_, 0, v_a_527_);
lean_ctor_set(v___x_529_, 1, v_a_528_);
return v___x_529_;
}
v___jp_530_:
{
lean_object* v_baseName_533_; lean_object* v_keyName_534_; lean_object* v___x_536_; 
v_baseName_533_ = lean_ctor_get(v_a_531_, 1);
v_keyName_534_ = lean_ctor_get(v_a_531_, 2);
lean_inc(v_target_522_);
lean_inc(v_keyName_534_);
if (v_isShared_525_ == 0)
{
lean_ctor_set(v___x_524_, 0, v_keyName_534_);
v___x_536_ = v___x_524_;
goto v_reusejp_535_;
}
else
{
lean_object* v_reuseFailAlloc_632_; 
v_reuseFailAlloc_632_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_632_, 0, v_keyName_534_);
lean_ctor_set(v_reuseFailAlloc_632_, 1, v_target_522_);
v___x_536_ = v_reuseFailAlloc_632_;
goto v_reusejp_535_;
}
v_reusejp_535_:
{
if (v_facetless_322_ == 0)
{
lean_object* v___x_537_; lean_object* v___x_538_; 
lean_dec_ref(v_root_320_);
v___x_537_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_537_, 0, v_a_531_);
lean_ctor_set(v___x_537_, 1, v_target_522_);
lean_inc_ref(v_a_327_);
lean_inc_ref(v_a_326_);
lean_inc(v_a_325_);
lean_inc(v_a_324_);
v___x_538_ = lean_apply_7(v_a_323_, v___x_537_, v_a_324_, v_a_325_, v_a_326_, v_a_327_, v_a_532_, lean_box(0));
if (lean_obj_tag(v___x_538_) == 0)
{
lean_object* v_a_539_; lean_object* v_a_540_; lean_object* v___x_542_; uint8_t v_isShared_543_; uint8_t v_isSharedCheck_548_; 
v_a_539_ = lean_ctor_get(v___x_538_, 0);
v_a_540_ = lean_ctor_get(v___x_538_, 1);
v_isSharedCheck_548_ = !lean_is_exclusive(v___x_538_);
if (v_isSharedCheck_548_ == 0)
{
v___x_542_ = v___x_538_;
v_isShared_543_ = v_isSharedCheck_548_;
goto v_resetjp_541_;
}
else
{
lean_inc(v_a_540_);
lean_inc(v_a_539_);
lean_dec(v___x_538_);
v___x_542_ = lean_box(0);
v_isShared_543_ = v_isSharedCheck_548_;
goto v_resetjp_541_;
}
v_resetjp_541_:
{
lean_object* v___x_544_; lean_object* v___x_546_; 
v___x_544_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_544_, 0, v___x_536_);
lean_ctor_set(v___x_544_, 1, v_a_539_);
if (v_isShared_543_ == 0)
{
lean_ctor_set(v___x_542_, 0, v___x_544_);
v___x_546_ = v___x_542_;
goto v_reusejp_545_;
}
else
{
lean_object* v_reuseFailAlloc_547_; 
v_reuseFailAlloc_547_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_547_, 0, v___x_544_);
lean_ctor_set(v_reuseFailAlloc_547_, 1, v_a_540_);
v___x_546_ = v_reuseFailAlloc_547_;
goto v_reusejp_545_;
}
v_reusejp_545_:
{
return v___x_546_;
}
}
}
else
{
lean_object* v_a_549_; lean_object* v_a_550_; lean_object* v___x_552_; uint8_t v_isShared_553_; uint8_t v_isSharedCheck_557_; 
lean_dec_ref(v___x_536_);
v_a_549_ = lean_ctor_get(v___x_538_, 0);
v_a_550_ = lean_ctor_get(v___x_538_, 1);
v_isSharedCheck_557_ = !lean_is_exclusive(v___x_538_);
if (v_isSharedCheck_557_ == 0)
{
v___x_552_ = v___x_538_;
v_isShared_553_ = v_isSharedCheck_557_;
goto v_resetjp_551_;
}
else
{
lean_inc(v_a_550_);
lean_inc(v_a_549_);
lean_dec(v___x_538_);
v___x_552_ = lean_box(0);
v_isShared_553_ = v_isSharedCheck_557_;
goto v_resetjp_551_;
}
v_resetjp_551_:
{
lean_object* v___x_555_; 
if (v_isShared_553_ == 0)
{
v___x_555_ = v___x_552_;
goto v_reusejp_554_;
}
else
{
lean_object* v_reuseFailAlloc_556_; 
v_reuseFailAlloc_556_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_556_, 0, v_a_549_);
lean_ctor_set(v_reuseFailAlloc_556_, 1, v_a_550_);
v___x_555_ = v_reuseFailAlloc_556_;
goto v_reusejp_554_;
}
v_reusejp_554_:
{
return v___x_555_;
}
}
}
}
else
{
lean_object* v___x_558_; 
v___x_558_ = l_Lake_Package_findTargetDecl_x3f(v_target_522_, v_a_531_);
if (lean_obj_tag(v___x_558_) == 1)
{
lean_object* v_val_559_; lean_object* v_name_560_; lean_object* v_kind_561_; lean_object* v_config_562_; lean_object* v___x_564_; uint8_t v_isShared_565_; uint8_t v_isSharedCheck_615_; 
lean_dec_ref(v_root_320_);
v_val_559_ = lean_ctor_get(v___x_558_, 0);
lean_inc(v_val_559_);
lean_dec_ref_known(v___x_558_, 1);
v_name_560_ = lean_ctor_get(v_val_559_, 1);
v_kind_561_ = lean_ctor_get(v_val_559_, 2);
v_config_562_ = lean_ctor_get(v_val_559_, 3);
v_isSharedCheck_615_ = !lean_is_exclusive(v_val_559_);
if (v_isSharedCheck_615_ == 0)
{
lean_object* v_unused_616_; 
v_unused_616_ = lean_ctor_get(v_val_559_, 0);
lean_dec(v_unused_616_);
v___x_564_ = v_val_559_;
v_isShared_565_ = v_isSharedCheck_615_;
goto v_resetjp_563_;
}
else
{
lean_inc(v_config_562_);
lean_inc(v_kind_561_);
lean_inc(v_name_560_);
lean_dec(v_val_559_);
v___x_564_ = lean_box(0);
v_isShared_565_ = v_isSharedCheck_615_;
goto v_resetjp_563_;
}
v_resetjp_563_:
{
uint8_t v___x_566_; 
v___x_566_ = l_Lean_Name_isAnonymous(v_kind_561_);
if (v___x_566_ == 0)
{
lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; lean_object* v___x_571_; 
lean_dec(v_target_522_);
v___x_567_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__9));
lean_inc(v_kind_561_);
v___x_568_ = l_Lean_Name_str___override(v_kind_561_, v___x_567_);
v___x_569_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_569_, 0, v_a_531_);
lean_ctor_set(v___x_569_, 1, v_name_560_);
lean_ctor_set(v___x_569_, 2, v_config_562_);
lean_inc(v___x_568_);
lean_inc_ref(v___x_536_);
if (v_isShared_565_ == 0)
{
lean_ctor_set_tag(v___x_564_, 1);
lean_ctor_set(v___x_564_, 3, v___x_568_);
lean_ctor_set(v___x_564_, 2, v___x_569_);
lean_ctor_set(v___x_564_, 1, v_kind_561_);
lean_ctor_set(v___x_564_, 0, v___x_536_);
v___x_571_ = v___x_564_;
goto v_reusejp_570_;
}
else
{
lean_object* v_reuseFailAlloc_593_; 
v_reuseFailAlloc_593_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_reuseFailAlloc_593_, 0, v___x_536_);
lean_ctor_set(v_reuseFailAlloc_593_, 1, v_kind_561_);
lean_ctor_set(v_reuseFailAlloc_593_, 2, v___x_569_);
lean_ctor_set(v_reuseFailAlloc_593_, 3, v___x_568_);
v___x_571_ = v_reuseFailAlloc_593_;
goto v_reusejp_570_;
}
v_reusejp_570_:
{
lean_object* v___x_572_; 
lean_inc_ref(v_a_327_);
lean_inc_ref(v_a_326_);
lean_inc(v_a_325_);
lean_inc(v_a_324_);
v___x_572_ = lean_apply_7(v_a_323_, v___x_571_, v_a_324_, v_a_325_, v_a_326_, v_a_327_, v_a_532_, lean_box(0));
if (lean_obj_tag(v___x_572_) == 0)
{
lean_object* v_a_573_; lean_object* v_a_574_; lean_object* v___x_576_; uint8_t v_isShared_577_; uint8_t v_isSharedCheck_583_; 
v_a_573_ = lean_ctor_get(v___x_572_, 0);
v_a_574_ = lean_ctor_get(v___x_572_, 1);
v_isSharedCheck_583_ = !lean_is_exclusive(v___x_572_);
if (v_isSharedCheck_583_ == 0)
{
v___x_576_ = v___x_572_;
v_isShared_577_ = v_isSharedCheck_583_;
goto v_resetjp_575_;
}
else
{
lean_inc(v_a_574_);
lean_inc(v_a_573_);
lean_dec(v___x_572_);
v___x_576_ = lean_box(0);
v_isShared_577_ = v_isSharedCheck_583_;
goto v_resetjp_575_;
}
v_resetjp_575_:
{
lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_581_; 
v___x_578_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_578_, 0, v___x_536_);
lean_ctor_set(v___x_578_, 1, v___x_568_);
v___x_579_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_579_, 0, v___x_578_);
lean_ctor_set(v___x_579_, 1, v_a_573_);
if (v_isShared_577_ == 0)
{
lean_ctor_set(v___x_576_, 0, v___x_579_);
v___x_581_ = v___x_576_;
goto v_reusejp_580_;
}
else
{
lean_object* v_reuseFailAlloc_582_; 
v_reuseFailAlloc_582_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_582_, 0, v___x_579_);
lean_ctor_set(v_reuseFailAlloc_582_, 1, v_a_574_);
v___x_581_ = v_reuseFailAlloc_582_;
goto v_reusejp_580_;
}
v_reusejp_580_:
{
return v___x_581_;
}
}
}
else
{
lean_object* v_a_584_; lean_object* v_a_585_; lean_object* v___x_587_; uint8_t v_isShared_588_; uint8_t v_isSharedCheck_592_; 
lean_dec(v___x_568_);
lean_dec_ref(v___x_536_);
v_a_584_ = lean_ctor_get(v___x_572_, 0);
v_a_585_ = lean_ctor_get(v___x_572_, 1);
v_isSharedCheck_592_ = !lean_is_exclusive(v___x_572_);
if (v_isSharedCheck_592_ == 0)
{
v___x_587_ = v___x_572_;
v_isShared_588_ = v_isSharedCheck_592_;
goto v_resetjp_586_;
}
else
{
lean_inc(v_a_585_);
lean_inc(v_a_584_);
lean_dec(v___x_572_);
v___x_587_ = lean_box(0);
v_isShared_588_ = v_isSharedCheck_592_;
goto v_resetjp_586_;
}
v_resetjp_586_:
{
lean_object* v___x_590_; 
if (v_isShared_588_ == 0)
{
v___x_590_ = v___x_587_;
goto v_reusejp_589_;
}
else
{
lean_object* v_reuseFailAlloc_591_; 
v_reuseFailAlloc_591_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_591_, 0, v_a_584_);
lean_ctor_set(v_reuseFailAlloc_591_, 1, v_a_585_);
v___x_590_ = v_reuseFailAlloc_591_;
goto v_reusejp_589_;
}
v_reusejp_589_:
{
return v___x_590_;
}
}
}
}
}
else
{
lean_object* v___x_594_; lean_object* v___x_595_; 
lean_del_object(v___x_564_);
lean_dec(v_config_562_);
lean_dec(v_kind_561_);
lean_dec(v_name_560_);
v___x_594_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_594_, 0, v_a_531_);
lean_ctor_set(v___x_594_, 1, v_target_522_);
lean_inc_ref(v_a_327_);
lean_inc_ref(v_a_326_);
lean_inc(v_a_325_);
lean_inc(v_a_324_);
v___x_595_ = lean_apply_7(v_a_323_, v___x_594_, v_a_324_, v_a_325_, v_a_326_, v_a_327_, v_a_532_, lean_box(0));
if (lean_obj_tag(v___x_595_) == 0)
{
lean_object* v_a_596_; lean_object* v_a_597_; lean_object* v___x_599_; uint8_t v_isShared_600_; uint8_t v_isSharedCheck_605_; 
v_a_596_ = lean_ctor_get(v___x_595_, 0);
v_a_597_ = lean_ctor_get(v___x_595_, 1);
v_isSharedCheck_605_ = !lean_is_exclusive(v___x_595_);
if (v_isSharedCheck_605_ == 0)
{
v___x_599_ = v___x_595_;
v_isShared_600_ = v_isSharedCheck_605_;
goto v_resetjp_598_;
}
else
{
lean_inc(v_a_597_);
lean_inc(v_a_596_);
lean_dec(v___x_595_);
v___x_599_ = lean_box(0);
v_isShared_600_ = v_isSharedCheck_605_;
goto v_resetjp_598_;
}
v_resetjp_598_:
{
lean_object* v___x_601_; lean_object* v___x_603_; 
v___x_601_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_601_, 0, v___x_536_);
lean_ctor_set(v___x_601_, 1, v_a_596_);
if (v_isShared_600_ == 0)
{
lean_ctor_set(v___x_599_, 0, v___x_601_);
v___x_603_ = v___x_599_;
goto v_reusejp_602_;
}
else
{
lean_object* v_reuseFailAlloc_604_; 
v_reuseFailAlloc_604_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_604_, 0, v___x_601_);
lean_ctor_set(v_reuseFailAlloc_604_, 1, v_a_597_);
v___x_603_ = v_reuseFailAlloc_604_;
goto v_reusejp_602_;
}
v_reusejp_602_:
{
return v___x_603_;
}
}
}
else
{
lean_object* v_a_606_; lean_object* v_a_607_; lean_object* v___x_609_; uint8_t v_isShared_610_; uint8_t v_isSharedCheck_614_; 
lean_dec_ref(v___x_536_);
v_a_606_ = lean_ctor_get(v___x_595_, 0);
v_a_607_ = lean_ctor_get(v___x_595_, 1);
v_isSharedCheck_614_ = !lean_is_exclusive(v___x_595_);
if (v_isSharedCheck_614_ == 0)
{
v___x_609_ = v___x_595_;
v_isShared_610_ = v_isSharedCheck_614_;
goto v_resetjp_608_;
}
else
{
lean_inc(v_a_607_);
lean_inc(v_a_606_);
lean_dec(v___x_595_);
v___x_609_ = lean_box(0);
v_isShared_610_ = v_isSharedCheck_614_;
goto v_resetjp_608_;
}
v_resetjp_608_:
{
lean_object* v___x_612_; 
if (v_isShared_610_ == 0)
{
v___x_612_ = v___x_609_;
goto v_reusejp_611_;
}
else
{
lean_object* v_reuseFailAlloc_613_; 
v_reuseFailAlloc_613_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_613_, 0, v_a_606_);
lean_ctor_set(v_reuseFailAlloc_613_, 1, v_a_607_);
v___x_612_ = v_reuseFailAlloc_613_;
goto v_reusejp_611_;
}
v_reusejp_611_:
{
return v___x_612_;
}
}
}
}
}
}
else
{
lean_object* v___x_617_; lean_object* v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___x_621_; uint8_t v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; uint8_t v___x_627_; lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; 
lean_inc(v_baseName_533_);
lean_dec(v___x_558_);
lean_dec_ref(v___x_536_);
lean_dec_ref(v_a_531_);
lean_dec(v_target_522_);
lean_dec_ref(v_a_323_);
v___x_617_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1));
v___x_618_ = l_Lake_PartialBuildKey_toString(v_root_320_);
v___x_619_ = lean_string_append(v___x_617_, v___x_618_);
lean_dec_ref(v___x_618_);
v___x_620_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__10));
v___x_621_ = lean_string_append(v___x_619_, v___x_620_);
v___x_622_ = 0;
v___x_623_ = l_Lean_Name_toString(v_baseName_533_, v___x_622_);
v___x_624_ = lean_string_append(v___x_621_, v___x_623_);
lean_dec_ref(v___x_623_);
v___x_625_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__8));
v___x_626_ = lean_string_append(v___x_624_, v___x_625_);
v___x_627_ = 3;
v___x_628_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_628_, 0, v___x_626_);
lean_ctor_set_uint8(v___x_628_, sizeof(void*)*1, v___x_627_);
v___x_629_ = lean_array_get_size(v_a_532_);
v___x_630_ = lean_array_push(v_a_532_, v___x_628_);
v___x_631_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_631_, 0, v___x_629_);
lean_ctor_set(v___x_631_, 1, v___x_630_);
return v___x_631_;
}
}
}
}
}
}
default: 
{
lean_object* v_target_677_; lean_object* v_facet_678_; lean_object* v___x_680_; uint8_t v_isShared_681_; uint8_t v_isSharedCheck_752_; 
v_target_677_ = lean_ctor_get(v_self_321_, 0);
v_facet_678_ = lean_ctor_get(v_self_321_, 1);
v_isSharedCheck_752_ = !lean_is_exclusive(v_self_321_);
if (v_isSharedCheck_752_ == 0)
{
v___x_680_ = v_self_321_;
v_isShared_681_ = v_isSharedCheck_752_;
goto v_resetjp_679_;
}
else
{
lean_inc(v_facet_678_);
lean_inc(v_target_677_);
lean_dec(v_self_321_);
v___x_680_ = lean_box(0);
v_isShared_681_ = v_isSharedCheck_752_;
goto v_resetjp_679_;
}
v_resetjp_679_:
{
uint8_t v___x_682_; lean_object* v___x_683_; 
v___x_682_ = 0;
lean_inc_ref(v_a_323_);
lean_inc_ref(v_root_320_);
v___x_683_ = l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux(v_defaultPkg_319_, v_root_320_, v_target_677_, v___x_682_, v_a_323_, v_a_324_, v_a_325_, v_a_326_, v_a_327_, v_a_328_);
if (lean_obj_tag(v___x_683_) == 0)
{
lean_object* v_a_684_; lean_object* v_snd_685_; lean_object* v_a_686_; lean_object* v___x_688_; uint8_t v_isShared_689_; uint8_t v_isSharedCheck_750_; 
v_a_684_ = lean_ctor_get(v___x_683_, 0);
lean_inc(v_a_684_);
v_snd_685_ = lean_ctor_get(v_a_684_, 1);
lean_inc(v_snd_685_);
v_a_686_ = lean_ctor_get(v___x_683_, 1);
v_isSharedCheck_750_ = !lean_is_exclusive(v___x_683_);
if (v_isSharedCheck_750_ == 0)
{
lean_object* v_unused_751_; 
v_unused_751_ = lean_ctor_get(v___x_683_, 0);
lean_dec(v_unused_751_);
v___x_688_ = v___x_683_;
v_isShared_689_ = v_isSharedCheck_750_;
goto v_resetjp_687_;
}
else
{
lean_inc(v_a_686_);
lean_dec(v___x_683_);
v___x_688_ = lean_box(0);
v_isShared_689_ = v_isSharedCheck_750_;
goto v_resetjp_687_;
}
v_resetjp_687_:
{
lean_object* v_fst_690_; lean_object* v___x_692_; uint8_t v_isShared_693_; uint8_t v_isSharedCheck_748_; 
v_fst_690_ = lean_ctor_get(v_a_684_, 0);
v_isSharedCheck_748_ = !lean_is_exclusive(v_a_684_);
if (v_isSharedCheck_748_ == 0)
{
lean_object* v_unused_749_; 
v_unused_749_ = lean_ctor_get(v_a_684_, 1);
lean_dec(v_unused_749_);
v___x_692_ = v_a_684_;
v_isShared_693_ = v_isSharedCheck_748_;
goto v_resetjp_691_;
}
else
{
lean_inc(v_fst_690_);
lean_dec(v_a_684_);
v___x_692_ = lean_box(0);
v_isShared_693_ = v_isSharedCheck_748_;
goto v_resetjp_691_;
}
v_resetjp_691_:
{
lean_object* v_kind_694_; uint8_t v___x_695_; 
v_kind_694_ = lean_ctor_get(v_snd_685_, 1);
v___x_695_ = l_Lean_Name_isAnonymous(v_kind_694_);
if (v___x_695_ == 0)
{
lean_object* v___y_697_; uint8_t v___x_734_; 
v___x_734_ = l_Lean_Name_isAnonymous(v_facet_678_);
if (v___x_734_ == 0)
{
v___y_697_ = v_facet_678_;
goto v___jp_696_;
}
else
{
lean_object* v___x_735_; 
lean_dec(v_facet_678_);
v___x_735_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__12));
v___y_697_ = v___x_735_;
goto v___jp_696_;
}
v___jp_696_:
{
lean_object* v_toContext_698_; lean_object* v_facetConfigs_699_; lean_object* v___x_700_; lean_object* v___x_701_; 
v_toContext_698_ = lean_ctor_get(v_a_327_, 1);
v_facetConfigs_699_ = lean_ctor_get(v_toContext_698_, 6);
lean_inc(v_kind_694_);
v___x_700_ = l_Lean_Name_append(v_kind_694_, v___y_697_);
v___x_701_ = l_Lake_FacetConfigMap_get_x3f(v___x_700_, v_facetConfigs_699_);
if (lean_obj_tag(v___x_701_) == 1)
{
lean_object* v_val_702_; lean_object* v_outKind_703_; lean_object* v___f_704_; lean_object* v___x_705_; lean_object* v___x_706_; lean_object* v___x_707_; lean_object* v___x_709_; 
lean_dec_ref(v_root_320_);
v_val_702_ = lean_ctor_get(v___x_701_, 0);
lean_inc(v_val_702_);
lean_dec_ref_known(v___x_701_, 1);
v_outKind_703_ = lean_ctor_get(v_val_702_, 2);
lean_inc(v_outKind_703_);
lean_dec(v_val_702_);
lean_inc(v___x_700_);
lean_inc(v_kind_694_);
lean_inc(v_fst_690_);
v___f_704_ = lean_alloc_closure((void*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___lam__0___boxed), 11, 3);
lean_closure_set(v___f_704_, 0, v_fst_690_);
lean_closure_set(v___f_704_, 1, v_kind_694_);
lean_closure_set(v___f_704_, 2, v___x_700_);
v___x_705_ = lean_unsigned_to_nat(0u);
v___x_706_ = lean_obj_once(&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__3, &l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__3_once, _init_l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__3);
v___x_707_ = l_Lake_Job_bindM___redArg(v_outKind_703_, v_snd_685_, v___f_704_, v___x_705_, v___x_682_, v_a_323_, v_a_324_, v_a_325_, v_a_326_, v_a_327_, v___x_706_);
if (v_isShared_681_ == 0)
{
lean_ctor_set(v___x_680_, 1, v___x_700_);
lean_ctor_set(v___x_680_, 0, v_fst_690_);
v___x_709_ = v___x_680_;
goto v_reusejp_708_;
}
else
{
lean_object* v_reuseFailAlloc_716_; 
v_reuseFailAlloc_716_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v_reuseFailAlloc_716_, 0, v_fst_690_);
lean_ctor_set(v_reuseFailAlloc_716_, 1, v___x_700_);
v___x_709_ = v_reuseFailAlloc_716_;
goto v_reusejp_708_;
}
v_reusejp_708_:
{
lean_object* v___x_711_; 
if (v_isShared_693_ == 0)
{
lean_ctor_set(v___x_692_, 1, v___x_707_);
lean_ctor_set(v___x_692_, 0, v___x_709_);
v___x_711_ = v___x_692_;
goto v_reusejp_710_;
}
else
{
lean_object* v_reuseFailAlloc_715_; 
v_reuseFailAlloc_715_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_715_, 0, v___x_709_);
lean_ctor_set(v_reuseFailAlloc_715_, 1, v___x_707_);
v___x_711_ = v_reuseFailAlloc_715_;
goto v_reusejp_710_;
}
v_reusejp_710_:
{
lean_object* v___x_713_; 
if (v_isShared_689_ == 0)
{
lean_ctor_set(v___x_688_, 0, v___x_711_);
v___x_713_ = v___x_688_;
goto v_reusejp_712_;
}
else
{
lean_object* v_reuseFailAlloc_714_; 
v_reuseFailAlloc_714_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_714_, 0, v___x_711_);
lean_ctor_set(v_reuseFailAlloc_714_, 1, v_a_686_);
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
else
{
lean_object* v___x_717_; lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_721_; uint8_t v___x_722_; lean_object* v___x_723_; lean_object* v___x_724_; lean_object* v___x_725_; lean_object* v___x_726_; uint8_t v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; lean_object* v___x_732_; 
lean_dec(v___x_701_);
lean_del_object(v___x_692_);
lean_dec(v_fst_690_);
lean_dec(v_snd_685_);
lean_del_object(v___x_680_);
lean_dec_ref(v_a_323_);
v___x_717_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1));
v___x_718_ = l_Lake_PartialBuildKey_toString(v_root_320_);
v___x_719_ = lean_string_append(v___x_717_, v___x_718_);
lean_dec_ref(v___x_718_);
v___x_720_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__11));
v___x_721_ = lean_string_append(v___x_719_, v___x_720_);
v___x_722_ = 1;
v___x_723_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_700_, v___x_722_);
v___x_724_ = lean_string_append(v___x_721_, v___x_723_);
lean_dec_ref(v___x_723_);
v___x_725_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__8));
v___x_726_ = lean_string_append(v___x_724_, v___x_725_);
v___x_727_ = 3;
v___x_728_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_728_, 0, v___x_726_);
lean_ctor_set_uint8(v___x_728_, sizeof(void*)*1, v___x_727_);
v___x_729_ = lean_array_get_size(v_a_686_);
v___x_730_ = lean_array_push(v_a_686_, v___x_728_);
if (v_isShared_689_ == 0)
{
lean_ctor_set_tag(v___x_688_, 1);
lean_ctor_set(v___x_688_, 1, v___x_730_);
lean_ctor_set(v___x_688_, 0, v___x_729_);
v___x_732_ = v___x_688_;
goto v_reusejp_731_;
}
else
{
lean_object* v_reuseFailAlloc_733_; 
v_reuseFailAlloc_733_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_733_, 0, v___x_729_);
lean_ctor_set(v_reuseFailAlloc_733_, 1, v___x_730_);
v___x_732_ = v_reuseFailAlloc_733_;
goto v_reusejp_731_;
}
v_reusejp_731_:
{
return v___x_732_;
}
}
}
}
else
{
lean_object* v___x_736_; lean_object* v___x_737_; lean_object* v___x_738_; lean_object* v___x_739_; lean_object* v___x_740_; uint8_t v___x_741_; lean_object* v___x_742_; lean_object* v___x_743_; lean_object* v___x_744_; lean_object* v___x_746_; 
lean_del_object(v___x_692_);
lean_dec(v_fst_690_);
lean_dec(v_snd_685_);
lean_del_object(v___x_680_);
lean_dec(v_facet_678_);
lean_dec_ref(v_a_323_);
v___x_736_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1));
v___x_737_ = l_Lake_PartialBuildKey_toString(v_root_320_);
v___x_738_ = lean_string_append(v___x_736_, v___x_737_);
lean_dec_ref(v___x_737_);
v___x_739_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__13));
v___x_740_ = lean_string_append(v___x_738_, v___x_739_);
v___x_741_ = 3;
v___x_742_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_742_, 0, v___x_740_);
lean_ctor_set_uint8(v___x_742_, sizeof(void*)*1, v___x_741_);
v___x_743_ = lean_array_get_size(v_a_686_);
v___x_744_ = lean_array_push(v_a_686_, v___x_742_);
if (v_isShared_689_ == 0)
{
lean_ctor_set_tag(v___x_688_, 1);
lean_ctor_set(v___x_688_, 1, v___x_744_);
lean_ctor_set(v___x_688_, 0, v___x_743_);
v___x_746_ = v___x_688_;
goto v_reusejp_745_;
}
else
{
lean_object* v_reuseFailAlloc_747_; 
v_reuseFailAlloc_747_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_747_, 0, v___x_743_);
lean_ctor_set(v_reuseFailAlloc_747_, 1, v___x_744_);
v___x_746_ = v_reuseFailAlloc_747_;
goto v_reusejp_745_;
}
v_reusejp_745_:
{
return v___x_746_;
}
}
}
}
}
else
{
lean_del_object(v___x_680_);
lean_dec(v_facet_678_);
lean_dec_ref(v_a_323_);
lean_dec_ref(v_root_320_);
return v___x_683_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___boxed(lean_object* v_defaultPkg_753_, lean_object* v_root_754_, lean_object* v_self_755_, lean_object* v_facetless_756_, lean_object* v_a_757_, lean_object* v_a_758_, lean_object* v_a_759_, lean_object* v_a_760_, lean_object* v_a_761_, lean_object* v_a_762_, lean_object* v_a_763_){
_start:
{
uint8_t v_facetless_boxed_764_; lean_object* v_res_765_; 
v_facetless_boxed_764_ = lean_unbox(v_facetless_756_);
v_res_765_ = l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux(v_defaultPkg_753_, v_root_754_, v_self_755_, v_facetless_boxed_764_, v_a_757_, v_a_758_, v_a_759_, v_a_760_, v_a_761_, v_a_762_);
lean_dec_ref(v_a_761_);
lean_dec_ref(v_a_760_);
lean_dec(v_a_759_);
lean_dec(v_a_758_);
return v_res_765_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__0(lean_object* v_00_u03b2_766_, lean_object* v_inst_767_, lean_object* v_t_768_, lean_object* v_k_769_){
_start:
{
lean_object* v___x_770_; 
v___x_770_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__0___redArg(v_t_768_, v_k_769_);
return v___x_770_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__0___boxed(lean_object* v_00_u03b2_771_, lean_object* v_inst_772_, lean_object* v_t_773_, lean_object* v_k_774_){
_start:
{
lean_object* v_res_775_; 
v_res_775_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__0(v_00_u03b2_771_, v_inst_772_, v_t_773_, v_k_774_);
lean_dec(v_k_774_);
lean_dec(v_t_773_);
return v_res_775_;
}
}
LEAN_EXPORT lean_object* l_Lake_PartialBuildKey_fetchInCore(lean_object* v_defaultPkg_776_, lean_object* v_self_777_, lean_object* v_a_778_, lean_object* v_a_779_, lean_object* v_a_780_, lean_object* v_a_781_, lean_object* v_a_782_, lean_object* v_a_783_){
_start:
{
uint8_t v___x_785_; lean_object* v___x_786_; 
v___x_785_ = 1;
lean_inc_ref(v_self_777_);
v___x_786_ = l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux(v_defaultPkg_776_, v_self_777_, v_self_777_, v___x_785_, v_a_778_, v_a_779_, v_a_780_, v_a_781_, v_a_782_, v_a_783_);
return v___x_786_;
}
}
LEAN_EXPORT lean_object* l_Lake_PartialBuildKey_fetchInCore___boxed(lean_object* v_defaultPkg_787_, lean_object* v_self_788_, lean_object* v_a_789_, lean_object* v_a_790_, lean_object* v_a_791_, lean_object* v_a_792_, lean_object* v_a_793_, lean_object* v_a_794_, lean_object* v_a_795_){
_start:
{
lean_object* v_res_796_; 
v_res_796_ = l_Lake_PartialBuildKey_fetchInCore(v_defaultPkg_787_, v_self_788_, v_a_789_, v_a_790_, v_a_791_, v_a_792_, v_a_793_, v_a_794_);
lean_dec_ref(v_a_793_);
lean_dec_ref(v_a_792_);
lean_dec(v_a_791_);
lean_dec(v_a_790_);
return v_res_796_;
}
}
LEAN_EXPORT lean_object* l_Lake_PartialBuildKey_fetchIn(lean_object* v_defaultPkg_797_, lean_object* v_self_798_, lean_object* v_a_799_, lean_object* v_a_800_, lean_object* v_a_801_, lean_object* v_a_802_, lean_object* v_a_803_, lean_object* v_a_804_){
_start:
{
uint8_t v___x_806_; lean_object* v___x_807_; 
v___x_806_ = 1;
lean_inc_ref(v_self_798_);
v___x_807_ = l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux(v_defaultPkg_797_, v_self_798_, v_self_798_, v___x_806_, v_a_799_, v_a_800_, v_a_801_, v_a_802_, v_a_803_, v_a_804_);
if (lean_obj_tag(v___x_807_) == 0)
{
lean_object* v_a_808_; lean_object* v_a_809_; lean_object* v___x_811_; uint8_t v_isShared_812_; uint8_t v_isSharedCheck_818_; 
v_a_808_ = lean_ctor_get(v___x_807_, 0);
v_a_809_ = lean_ctor_get(v___x_807_, 1);
v_isSharedCheck_818_ = !lean_is_exclusive(v___x_807_);
if (v_isSharedCheck_818_ == 0)
{
v___x_811_ = v___x_807_;
v_isShared_812_ = v_isSharedCheck_818_;
goto v_resetjp_810_;
}
else
{
lean_inc(v_a_809_);
lean_inc(v_a_808_);
lean_dec(v___x_807_);
v___x_811_ = lean_box(0);
v_isShared_812_ = v_isSharedCheck_818_;
goto v_resetjp_810_;
}
v_resetjp_810_:
{
lean_object* v_snd_813_; lean_object* v___x_814_; lean_object* v___x_816_; 
v_snd_813_ = lean_ctor_get(v_a_808_, 1);
lean_inc(v_snd_813_);
lean_dec(v_a_808_);
v___x_814_ = l_Lake_Job_toOpaque___redArg(v_snd_813_);
if (v_isShared_812_ == 0)
{
lean_ctor_set(v___x_811_, 0, v___x_814_);
v___x_816_ = v___x_811_;
goto v_reusejp_815_;
}
else
{
lean_object* v_reuseFailAlloc_817_; 
v_reuseFailAlloc_817_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_817_, 0, v___x_814_);
lean_ctor_set(v_reuseFailAlloc_817_, 1, v_a_809_);
v___x_816_ = v_reuseFailAlloc_817_;
goto v_reusejp_815_;
}
v_reusejp_815_:
{
return v___x_816_;
}
}
}
else
{
lean_object* v_a_819_; lean_object* v_a_820_; lean_object* v___x_822_; uint8_t v_isShared_823_; uint8_t v_isSharedCheck_827_; 
v_a_819_ = lean_ctor_get(v___x_807_, 0);
v_a_820_ = lean_ctor_get(v___x_807_, 1);
v_isSharedCheck_827_ = !lean_is_exclusive(v___x_807_);
if (v_isSharedCheck_827_ == 0)
{
v___x_822_ = v___x_807_;
v_isShared_823_ = v_isSharedCheck_827_;
goto v_resetjp_821_;
}
else
{
lean_inc(v_a_820_);
lean_inc(v_a_819_);
lean_dec(v___x_807_);
v___x_822_ = lean_box(0);
v_isShared_823_ = v_isSharedCheck_827_;
goto v_resetjp_821_;
}
v_resetjp_821_:
{
lean_object* v___x_825_; 
if (v_isShared_823_ == 0)
{
v___x_825_ = v___x_822_;
goto v_reusejp_824_;
}
else
{
lean_object* v_reuseFailAlloc_826_; 
v_reuseFailAlloc_826_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_826_, 0, v_a_819_);
lean_ctor_set(v_reuseFailAlloc_826_, 1, v_a_820_);
v___x_825_ = v_reuseFailAlloc_826_;
goto v_reusejp_824_;
}
v_reusejp_824_:
{
return v___x_825_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_PartialBuildKey_fetchIn___boxed(lean_object* v_defaultPkg_828_, lean_object* v_self_829_, lean_object* v_a_830_, lean_object* v_a_831_, lean_object* v_a_832_, lean_object* v_a_833_, lean_object* v_a_834_, lean_object* v_a_835_, lean_object* v_a_836_){
_start:
{
lean_object* v_res_837_; 
v_res_837_ = l_Lake_PartialBuildKey_fetchIn(v_defaultPkg_828_, v_self_829_, v_a_830_, v_a_831_, v_a_832_, v_a_833_, v_a_834_, v_a_835_);
lean_dec_ref(v_a_834_);
lean_dec_ref(v_a_833_);
lean_dec(v_a_832_);
lean_dec(v_a_831_);
return v_res_837_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchCore___lam__0(lean_object* v_target_838_, lean_object* v_kind_839_, lean_object* v_facet_840_, lean_object* v_data_841_, lean_object* v___y_842_, lean_object* v___y_843_, lean_object* v___y_844_, lean_object* v___y_845_, lean_object* v___y_846_, lean_object* v___y_847_){
_start:
{
lean_object* v_log_849_; uint8_t v_action_850_; uint8_t v_wantsRebuild_851_; uint8_t v_canceled_852_; lean_object* v_trace_853_; lean_object* v_buildTime_854_; lean_object* v___x_856_; uint8_t v_isShared_857_; uint8_t v_isSharedCheck_884_; 
v_log_849_ = lean_ctor_get(v___y_847_, 0);
v_action_850_ = lean_ctor_get_uint8(v___y_847_, sizeof(void*)*3);
v_wantsRebuild_851_ = lean_ctor_get_uint8(v___y_847_, sizeof(void*)*3 + 1);
v_canceled_852_ = lean_ctor_get_uint8(v___y_847_, sizeof(void*)*3 + 2);
v_trace_853_ = lean_ctor_get(v___y_847_, 1);
v_buildTime_854_ = lean_ctor_get(v___y_847_, 2);
v_isSharedCheck_884_ = !lean_is_exclusive(v___y_847_);
if (v_isSharedCheck_884_ == 0)
{
v___x_856_ = v___y_847_;
v_isShared_857_ = v_isSharedCheck_884_;
goto v_resetjp_855_;
}
else
{
lean_inc(v_buildTime_854_);
lean_inc(v_trace_853_);
lean_inc(v_log_849_);
lean_dec(v___y_847_);
v___x_856_ = lean_box(0);
v_isShared_857_ = v_isSharedCheck_884_;
goto v_resetjp_855_;
}
v_resetjp_855_:
{
lean_object* v___x_858_; lean_object* v___x_859_; 
v___x_858_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_858_, 0, v_target_838_);
lean_ctor_set(v___x_858_, 1, v_kind_839_);
lean_ctor_set(v___x_858_, 2, v_data_841_);
lean_ctor_set(v___x_858_, 3, v_facet_840_);
lean_inc_ref(v___y_846_);
lean_inc_ref(v___y_845_);
lean_inc(v___y_844_);
lean_inc(v___y_843_);
v___x_859_ = lean_apply_7(v___y_842_, v___x_858_, v___y_843_, v___y_844_, v___y_845_, v___y_846_, v_log_849_, lean_box(0));
if (lean_obj_tag(v___x_859_) == 0)
{
lean_object* v_a_860_; lean_object* v_a_861_; lean_object* v___x_863_; uint8_t v_isShared_864_; uint8_t v_isSharedCheck_871_; 
v_a_860_ = lean_ctor_get(v___x_859_, 0);
v_a_861_ = lean_ctor_get(v___x_859_, 1);
v_isSharedCheck_871_ = !lean_is_exclusive(v___x_859_);
if (v_isSharedCheck_871_ == 0)
{
v___x_863_ = v___x_859_;
v_isShared_864_ = v_isSharedCheck_871_;
goto v_resetjp_862_;
}
else
{
lean_inc(v_a_861_);
lean_inc(v_a_860_);
lean_dec(v___x_859_);
v___x_863_ = lean_box(0);
v_isShared_864_ = v_isSharedCheck_871_;
goto v_resetjp_862_;
}
v_resetjp_862_:
{
lean_object* v___x_866_; 
if (v_isShared_857_ == 0)
{
lean_ctor_set(v___x_856_, 0, v_a_861_);
v___x_866_ = v___x_856_;
goto v_reusejp_865_;
}
else
{
lean_object* v_reuseFailAlloc_870_; 
v_reuseFailAlloc_870_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_870_, 0, v_a_861_);
lean_ctor_set(v_reuseFailAlloc_870_, 1, v_trace_853_);
lean_ctor_set(v_reuseFailAlloc_870_, 2, v_buildTime_854_);
lean_ctor_set_uint8(v_reuseFailAlloc_870_, sizeof(void*)*3, v_action_850_);
lean_ctor_set_uint8(v_reuseFailAlloc_870_, sizeof(void*)*3 + 1, v_wantsRebuild_851_);
lean_ctor_set_uint8(v_reuseFailAlloc_870_, sizeof(void*)*3 + 2, v_canceled_852_);
v___x_866_ = v_reuseFailAlloc_870_;
goto v_reusejp_865_;
}
v_reusejp_865_:
{
lean_object* v___x_868_; 
if (v_isShared_864_ == 0)
{
lean_ctor_set(v___x_863_, 1, v___x_866_);
v___x_868_ = v___x_863_;
goto v_reusejp_867_;
}
else
{
lean_object* v_reuseFailAlloc_869_; 
v_reuseFailAlloc_869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_869_, 0, v_a_860_);
lean_ctor_set(v_reuseFailAlloc_869_, 1, v___x_866_);
v___x_868_ = v_reuseFailAlloc_869_;
goto v_reusejp_867_;
}
v_reusejp_867_:
{
return v___x_868_;
}
}
}
}
else
{
lean_object* v_a_872_; lean_object* v_a_873_; lean_object* v___x_875_; uint8_t v_isShared_876_; uint8_t v_isSharedCheck_883_; 
v_a_872_ = lean_ctor_get(v___x_859_, 0);
v_a_873_ = lean_ctor_get(v___x_859_, 1);
v_isSharedCheck_883_ = !lean_is_exclusive(v___x_859_);
if (v_isSharedCheck_883_ == 0)
{
v___x_875_ = v___x_859_;
v_isShared_876_ = v_isSharedCheck_883_;
goto v_resetjp_874_;
}
else
{
lean_inc(v_a_873_);
lean_inc(v_a_872_);
lean_dec(v___x_859_);
v___x_875_ = lean_box(0);
v_isShared_876_ = v_isSharedCheck_883_;
goto v_resetjp_874_;
}
v_resetjp_874_:
{
lean_object* v___x_878_; 
if (v_isShared_857_ == 0)
{
lean_ctor_set(v___x_856_, 0, v_a_873_);
v___x_878_ = v___x_856_;
goto v_reusejp_877_;
}
else
{
lean_object* v_reuseFailAlloc_882_; 
v_reuseFailAlloc_882_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_882_, 0, v_a_873_);
lean_ctor_set(v_reuseFailAlloc_882_, 1, v_trace_853_);
lean_ctor_set(v_reuseFailAlloc_882_, 2, v_buildTime_854_);
lean_ctor_set_uint8(v_reuseFailAlloc_882_, sizeof(void*)*3, v_action_850_);
lean_ctor_set_uint8(v_reuseFailAlloc_882_, sizeof(void*)*3 + 1, v_wantsRebuild_851_);
lean_ctor_set_uint8(v_reuseFailAlloc_882_, sizeof(void*)*3 + 2, v_canceled_852_);
v___x_878_ = v_reuseFailAlloc_882_;
goto v_reusejp_877_;
}
v_reusejp_877_:
{
lean_object* v___x_880_; 
if (v_isShared_876_ == 0)
{
lean_ctor_set(v___x_875_, 1, v___x_878_);
v___x_880_ = v___x_875_;
goto v_reusejp_879_;
}
else
{
lean_object* v_reuseFailAlloc_881_; 
v_reuseFailAlloc_881_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_881_, 0, v_a_872_);
lean_ctor_set(v_reuseFailAlloc_881_, 1, v___x_878_);
v___x_880_ = v_reuseFailAlloc_881_;
goto v_reusejp_879_;
}
v_reusejp_879_:
{
return v___x_880_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchCore___lam__0___boxed(lean_object* v_target_885_, lean_object* v_kind_886_, lean_object* v_facet_887_, lean_object* v_data_888_, lean_object* v___y_889_, lean_object* v___y_890_, lean_object* v___y_891_, lean_object* v___y_892_, lean_object* v___y_893_, lean_object* v___y_894_, lean_object* v___y_895_){
_start:
{
lean_object* v_res_896_; 
v_res_896_ = l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchCore___lam__0(v_target_885_, v_kind_886_, v_facet_887_, v_data_888_, v___y_889_, v___y_890_, v___y_891_, v___y_892_, v___y_893_, v___y_894_);
lean_dec_ref(v___y_893_);
lean_dec_ref(v___y_892_);
lean_dec(v___y_891_);
lean_dec(v___y_890_);
return v_res_896_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchCore(lean_object* v_root_897_, lean_object* v_self_898_, lean_object* v_a_899_, lean_object* v_a_900_, lean_object* v_a_901_, lean_object* v_a_902_, lean_object* v_a_903_, lean_object* v_a_904_){
_start:
{
lean_object* v___x_906_; 
v___x_906_ = l_Lake_instDataKindModule;
switch(lean_obj_tag(v_self_898_))
{
case 0:
{
lean_object* v_module_907_; lean_object* v_toContext_908_; lean_object* v___x_909_; 
lean_dec_ref(v_a_899_);
v_module_907_ = lean_ctor_get(v_self_898_, 0);
lean_inc_n(v_module_907_, 2);
lean_dec_ref_known(v_self_898_, 1);
v_toContext_908_ = lean_ctor_get(v_a_903_, 1);
v___x_909_ = l_Lake_Workspace_findModule_x3f(v_module_907_, v_toContext_908_);
if (lean_obj_tag(v___x_909_) == 1)
{
lean_object* v_val_910_; lean_object* v___x_911_; uint8_t v___x_912_; lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v___x_916_; lean_object* v___x_917_; 
lean_dec(v_module_907_);
lean_dec_ref(v_root_897_);
v_val_910_ = lean_ctor_get(v___x_909_, 0);
lean_inc(v_val_910_);
lean_dec_ref_known(v___x_909_, 1);
v___x_911_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__1));
v___x_912_ = 0;
v___x_913_ = lean_obj_once(&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__4, &l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__4_once, _init_l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__4);
v___x_914_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_914_, 0, v_val_910_);
lean_ctor_set(v___x_914_, 1, v___x_913_);
v___x_915_ = lean_task_pure(v___x_914_);
v___x_916_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_916_, 0, v___x_915_);
lean_ctor_set(v___x_916_, 1, v___x_906_);
lean_ctor_set(v___x_916_, 2, v___x_911_);
lean_ctor_set_uint8(v___x_916_, sizeof(void*)*3, v___x_912_);
v___x_917_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_917_, 0, v___x_916_);
lean_ctor_set(v___x_917_, 1, v_a_904_);
return v___x_917_;
}
else
{
lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; uint8_t v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___x_926_; lean_object* v___x_927_; uint8_t v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v___x_932_; 
lean_dec(v___x_909_);
v___x_918_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1));
v___x_919_ = l_Lake_BuildKey_toString(v_root_897_);
v___x_920_ = lean_string_append(v___x_918_, v___x_919_);
lean_dec_ref(v___x_919_);
v___x_921_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__5));
v___x_922_ = lean_string_append(v___x_920_, v___x_921_);
v___x_923_ = 1;
v___x_924_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_907_, v___x_923_);
v___x_925_ = lean_string_append(v___x_922_, v___x_924_);
lean_dec_ref(v___x_924_);
v___x_926_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__3));
v___x_927_ = lean_string_append(v___x_925_, v___x_926_);
v___x_928_ = 3;
v___x_929_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_929_, 0, v___x_927_);
lean_ctor_set_uint8(v___x_929_, sizeof(void*)*1, v___x_928_);
v___x_930_ = lean_array_get_size(v_a_904_);
v___x_931_ = lean_array_push(v_a_904_, v___x_929_);
v___x_932_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_932_, 0, v___x_930_);
lean_ctor_set(v___x_932_, 1, v___x_931_);
return v___x_932_;
}
}
case 1:
{
lean_object* v_toContext_933_; lean_object* v_package_934_; lean_object* v_packageMap_935_; lean_object* v___x_936_; 
lean_dec_ref(v_a_899_);
v_toContext_933_ = lean_ctor_get(v_a_903_, 1);
v_package_934_ = lean_ctor_get(v_self_898_, 0);
lean_inc(v_package_934_);
lean_dec_ref_known(v_self_898_, 1);
v_packageMap_935_ = lean_ctor_get(v_toContext_933_, 5);
v___x_936_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__0___redArg(v_packageMap_935_, v_package_934_);
if (lean_obj_tag(v___x_936_) == 1)
{
lean_object* v_val_937_; lean_object* v___x_938_; lean_object* v___x_939_; uint8_t v___x_940_; lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; 
lean_dec(v_package_934_);
lean_dec_ref(v_root_897_);
v_val_937_ = lean_ctor_get(v___x_936_, 0);
lean_inc(v_val_937_);
lean_dec_ref_known(v___x_936_, 1);
v___x_938_ = l_Lake_instDataKindPackage;
v___x_939_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__1));
v___x_940_ = 0;
v___x_941_ = lean_obj_once(&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__4, &l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__4_once, _init_l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__4);
v___x_942_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_942_, 0, v_val_937_);
lean_ctor_set(v___x_942_, 1, v___x_941_);
v___x_943_ = lean_task_pure(v___x_942_);
v___x_944_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_944_, 0, v___x_943_);
lean_ctor_set(v___x_944_, 1, v___x_938_);
lean_ctor_set(v___x_944_, 2, v___x_939_);
lean_ctor_set_uint8(v___x_944_, sizeof(void*)*3, v___x_940_);
v___x_945_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_945_, 0, v___x_944_);
lean_ctor_set(v___x_945_, 1, v_a_904_);
return v___x_945_;
}
else
{
lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v___x_948_; lean_object* v___x_949_; lean_object* v___x_950_; uint8_t v___x_951_; lean_object* v___x_952_; lean_object* v___x_953_; lean_object* v___x_954_; lean_object* v___x_955_; uint8_t v___x_956_; lean_object* v___x_957_; lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_960_; 
lean_dec(v___x_936_);
v___x_946_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1));
v___x_947_ = l_Lake_BuildKey_toString(v_root_897_);
v___x_948_ = lean_string_append(v___x_946_, v___x_947_);
lean_dec_ref(v___x_947_);
v___x_949_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__2));
v___x_950_ = lean_string_append(v___x_948_, v___x_949_);
v___x_951_ = 1;
v___x_952_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_package_934_, v___x_951_);
v___x_953_ = lean_string_append(v___x_950_, v___x_952_);
lean_dec_ref(v___x_952_);
v___x_954_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__3));
v___x_955_ = lean_string_append(v___x_953_, v___x_954_);
v___x_956_ = 3;
v___x_957_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_957_, 0, v___x_955_);
lean_ctor_set_uint8(v___x_957_, sizeof(void*)*1, v___x_956_);
v___x_958_ = lean_array_get_size(v_a_904_);
v___x_959_ = lean_array_push(v_a_904_, v___x_957_);
v___x_960_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_960_, 0, v___x_958_);
lean_ctor_set(v___x_960_, 1, v___x_959_);
return v___x_960_;
}
}
case 2:
{
lean_object* v_toContext_961_; lean_object* v_package_962_; lean_object* v_module_963_; lean_object* v___x_965_; uint8_t v_isShared_966_; uint8_t v_isSharedCheck_1021_; 
lean_dec_ref(v_a_899_);
v_toContext_961_ = lean_ctor_get(v_a_903_, 1);
v_package_962_ = lean_ctor_get(v_self_898_, 0);
v_module_963_ = lean_ctor_get(v_self_898_, 1);
v_isSharedCheck_1021_ = !lean_is_exclusive(v_self_898_);
if (v_isSharedCheck_1021_ == 0)
{
v___x_965_ = v_self_898_;
v_isShared_966_ = v_isSharedCheck_1021_;
goto v_resetjp_964_;
}
else
{
lean_inc(v_module_963_);
lean_inc(v_package_962_);
lean_dec(v_self_898_);
v___x_965_ = lean_box(0);
v_isShared_966_ = v_isSharedCheck_1021_;
goto v_resetjp_964_;
}
v_resetjp_964_:
{
lean_object* v_packageMap_967_; lean_object* v___x_968_; 
v_packageMap_967_ = lean_ctor_get(v_toContext_961_, 5);
v___x_968_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__0___redArg(v_packageMap_967_, v_package_962_);
if (lean_obj_tag(v___x_968_) == 1)
{
lean_object* v_val_969_; lean_object* v___x_970_; 
lean_dec(v_package_962_);
v_val_969_ = lean_ctor_get(v___x_968_, 0);
lean_inc_n(v_val_969_, 2);
lean_dec_ref_known(v___x_968_, 1);
lean_inc(v_module_963_);
v___x_970_ = l_Lake_Package_findTargetModule_x3f(v_module_963_, v_val_969_);
if (lean_obj_tag(v___x_970_) == 1)
{
lean_object* v_val_971_; lean_object* v___x_972_; uint8_t v___x_973_; lean_object* v___x_974_; lean_object* v___x_976_; 
lean_dec(v_val_969_);
lean_dec(v_module_963_);
lean_dec_ref(v_root_897_);
v_val_971_ = lean_ctor_get(v___x_970_, 0);
lean_inc(v_val_971_);
lean_dec_ref_known(v___x_970_, 1);
v___x_972_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__1));
v___x_973_ = 0;
v___x_974_ = lean_obj_once(&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__4, &l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__4_once, _init_l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__4);
if (v_isShared_966_ == 0)
{
lean_ctor_set_tag(v___x_965_, 0);
lean_ctor_set(v___x_965_, 1, v___x_974_);
lean_ctor_set(v___x_965_, 0, v_val_971_);
v___x_976_ = v___x_965_;
goto v_reusejp_975_;
}
else
{
lean_object* v_reuseFailAlloc_980_; 
v_reuseFailAlloc_980_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_980_, 0, v_val_971_);
lean_ctor_set(v_reuseFailAlloc_980_, 1, v___x_974_);
v___x_976_ = v_reuseFailAlloc_980_;
goto v_reusejp_975_;
}
v_reusejp_975_:
{
lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___x_979_; 
v___x_977_ = lean_task_pure(v___x_976_);
v___x_978_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_978_, 0, v___x_977_);
lean_ctor_set(v___x_978_, 1, v___x_906_);
lean_ctor_set(v___x_978_, 2, v___x_972_);
lean_ctor_set_uint8(v___x_978_, sizeof(void*)*3, v___x_973_);
v___x_979_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_979_, 0, v___x_978_);
lean_ctor_set(v___x_979_, 1, v_a_904_);
return v___x_979_;
}
}
else
{
lean_object* v_baseName_981_; lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; lean_object* v___x_986_; uint8_t v___x_987_; lean_object* v___x_988_; lean_object* v___x_989_; lean_object* v___x_990_; lean_object* v___x_991_; uint8_t v___x_992_; lean_object* v___x_993_; lean_object* v___x_994_; lean_object* v___x_995_; lean_object* v___x_996_; uint8_t v___x_997_; lean_object* v___x_998_; lean_object* v___x_999_; lean_object* v___x_1000_; lean_object* v___x_1002_; 
lean_dec(v___x_970_);
v_baseName_981_ = lean_ctor_get(v_val_969_, 1);
lean_inc(v_baseName_981_);
lean_dec(v_val_969_);
v___x_982_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1));
v___x_983_ = l_Lake_BuildKey_toString(v_root_897_);
v___x_984_ = lean_string_append(v___x_982_, v___x_983_);
lean_dec_ref(v___x_983_);
v___x_985_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__5));
v___x_986_ = lean_string_append(v___x_984_, v___x_985_);
v___x_987_ = 1;
v___x_988_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_module_963_, v___x_987_);
v___x_989_ = lean_string_append(v___x_986_, v___x_988_);
lean_dec_ref(v___x_988_);
v___x_990_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__7));
v___x_991_ = lean_string_append(v___x_989_, v___x_990_);
v___x_992_ = 0;
v___x_993_ = l_Lean_Name_toString(v_baseName_981_, v___x_992_);
v___x_994_ = lean_string_append(v___x_991_, v___x_993_);
lean_dec_ref(v___x_993_);
v___x_995_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__8));
v___x_996_ = lean_string_append(v___x_994_, v___x_995_);
v___x_997_ = 3;
v___x_998_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_998_, 0, v___x_996_);
lean_ctor_set_uint8(v___x_998_, sizeof(void*)*1, v___x_997_);
v___x_999_ = lean_array_get_size(v_a_904_);
v___x_1000_ = lean_array_push(v_a_904_, v___x_998_);
if (v_isShared_966_ == 0)
{
lean_ctor_set_tag(v___x_965_, 1);
lean_ctor_set(v___x_965_, 1, v___x_1000_);
lean_ctor_set(v___x_965_, 0, v___x_999_);
v___x_1002_ = v___x_965_;
goto v_reusejp_1001_;
}
else
{
lean_object* v_reuseFailAlloc_1003_; 
v_reuseFailAlloc_1003_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1003_, 0, v___x_999_);
lean_ctor_set(v_reuseFailAlloc_1003_, 1, v___x_1000_);
v___x_1002_ = v_reuseFailAlloc_1003_;
goto v_reusejp_1001_;
}
v_reusejp_1001_:
{
return v___x_1002_;
}
}
}
else
{
lean_object* v___x_1004_; lean_object* v___x_1005_; lean_object* v___x_1006_; lean_object* v___x_1007_; lean_object* v___x_1008_; uint8_t v___x_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; uint8_t v___x_1014_; lean_object* v___x_1015_; lean_object* v___x_1016_; lean_object* v___x_1017_; lean_object* v___x_1019_; 
lean_dec(v___x_968_);
lean_dec(v_module_963_);
v___x_1004_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1));
v___x_1005_ = l_Lake_BuildKey_toString(v_root_897_);
v___x_1006_ = lean_string_append(v___x_1004_, v___x_1005_);
lean_dec_ref(v___x_1005_);
v___x_1007_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__2));
v___x_1008_ = lean_string_append(v___x_1006_, v___x_1007_);
v___x_1009_ = 1;
v___x_1010_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_package_962_, v___x_1009_);
v___x_1011_ = lean_string_append(v___x_1008_, v___x_1010_);
lean_dec_ref(v___x_1010_);
v___x_1012_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__3));
v___x_1013_ = lean_string_append(v___x_1011_, v___x_1012_);
v___x_1014_ = 3;
v___x_1015_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1015_, 0, v___x_1013_);
lean_ctor_set_uint8(v___x_1015_, sizeof(void*)*1, v___x_1014_);
v___x_1016_ = lean_array_get_size(v_a_904_);
v___x_1017_ = lean_array_push(v_a_904_, v___x_1015_);
if (v_isShared_966_ == 0)
{
lean_ctor_set_tag(v___x_965_, 1);
lean_ctor_set(v___x_965_, 1, v___x_1017_);
lean_ctor_set(v___x_965_, 0, v___x_1016_);
v___x_1019_ = v___x_965_;
goto v_reusejp_1018_;
}
else
{
lean_object* v_reuseFailAlloc_1020_; 
v_reuseFailAlloc_1020_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1020_, 0, v___x_1016_);
lean_ctor_set(v_reuseFailAlloc_1020_, 1, v___x_1017_);
v___x_1019_ = v_reuseFailAlloc_1020_;
goto v_reusejp_1018_;
}
v_reusejp_1018_:
{
return v___x_1019_;
}
}
}
}
case 3:
{
lean_object* v_toContext_1022_; lean_object* v_package_1023_; lean_object* v_target_1024_; lean_object* v___x_1026_; uint8_t v_isShared_1027_; uint8_t v_isSharedCheck_1052_; 
v_toContext_1022_ = lean_ctor_get(v_a_903_, 1);
v_package_1023_ = lean_ctor_get(v_self_898_, 0);
v_target_1024_ = lean_ctor_get(v_self_898_, 1);
v_isSharedCheck_1052_ = !lean_is_exclusive(v_self_898_);
if (v_isSharedCheck_1052_ == 0)
{
v___x_1026_ = v_self_898_;
v_isShared_1027_ = v_isSharedCheck_1052_;
goto v_resetjp_1025_;
}
else
{
lean_inc(v_target_1024_);
lean_inc(v_package_1023_);
lean_dec(v_self_898_);
v___x_1026_ = lean_box(0);
v_isShared_1027_ = v_isSharedCheck_1052_;
goto v_resetjp_1025_;
}
v_resetjp_1025_:
{
lean_object* v_packageMap_1028_; lean_object* v___x_1029_; 
v_packageMap_1028_ = lean_ctor_get(v_toContext_1022_, 5);
v___x_1029_ = l_Std_DTreeMap_Internal_Impl_get_x3f___at___00__private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_spec__0___redArg(v_packageMap_1028_, v_package_1023_);
if (lean_obj_tag(v___x_1029_) == 1)
{
lean_object* v_val_1030_; lean_object* v___x_1032_; 
lean_dec(v_package_1023_);
lean_dec_ref(v_root_897_);
v_val_1030_ = lean_ctor_get(v___x_1029_, 0);
lean_inc(v_val_1030_);
lean_dec_ref_known(v___x_1029_, 1);
if (v_isShared_1027_ == 0)
{
lean_ctor_set_tag(v___x_1026_, 0);
lean_ctor_set(v___x_1026_, 0, v_val_1030_);
v___x_1032_ = v___x_1026_;
goto v_reusejp_1031_;
}
else
{
lean_object* v_reuseFailAlloc_1034_; 
v_reuseFailAlloc_1034_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1034_, 0, v_val_1030_);
lean_ctor_set(v_reuseFailAlloc_1034_, 1, v_target_1024_);
v___x_1032_ = v_reuseFailAlloc_1034_;
goto v_reusejp_1031_;
}
v_reusejp_1031_:
{
lean_object* v___x_1033_; 
lean_inc_ref(v_a_903_);
lean_inc_ref(v_a_902_);
lean_inc(v_a_901_);
lean_inc(v_a_900_);
v___x_1033_ = lean_apply_7(v_a_899_, v___x_1032_, v_a_900_, v_a_901_, v_a_902_, v_a_903_, v_a_904_, lean_box(0));
return v___x_1033_;
}
}
else
{
lean_object* v___x_1035_; lean_object* v___x_1036_; lean_object* v___x_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; uint8_t v___x_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; lean_object* v___x_1043_; lean_object* v___x_1044_; uint8_t v___x_1045_; lean_object* v___x_1046_; lean_object* v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1050_; 
lean_dec(v___x_1029_);
lean_dec(v_target_1024_);
lean_dec_ref(v_a_899_);
v___x_1035_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1));
v___x_1036_ = l_Lake_BuildKey_toString(v_root_897_);
v___x_1037_ = lean_string_append(v___x_1035_, v___x_1036_);
lean_dec_ref(v___x_1036_);
v___x_1038_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__2));
v___x_1039_ = lean_string_append(v___x_1037_, v___x_1038_);
v___x_1040_ = 1;
v___x_1041_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_package_1023_, v___x_1040_);
v___x_1042_ = lean_string_append(v___x_1039_, v___x_1041_);
lean_dec_ref(v___x_1041_);
v___x_1043_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__3));
v___x_1044_ = lean_string_append(v___x_1042_, v___x_1043_);
v___x_1045_ = 3;
v___x_1046_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1046_, 0, v___x_1044_);
lean_ctor_set_uint8(v___x_1046_, sizeof(void*)*1, v___x_1045_);
v___x_1047_ = lean_array_get_size(v_a_904_);
v___x_1048_ = lean_array_push(v_a_904_, v___x_1046_);
if (v_isShared_1027_ == 0)
{
lean_ctor_set_tag(v___x_1026_, 1);
lean_ctor_set(v___x_1026_, 1, v___x_1048_);
lean_ctor_set(v___x_1026_, 0, v___x_1047_);
v___x_1050_ = v___x_1026_;
goto v_reusejp_1049_;
}
else
{
lean_object* v_reuseFailAlloc_1051_; 
v_reuseFailAlloc_1051_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1051_, 0, v___x_1047_);
lean_ctor_set(v_reuseFailAlloc_1051_, 1, v___x_1048_);
v___x_1050_ = v_reuseFailAlloc_1051_;
goto v_reusejp_1049_;
}
v_reusejp_1049_:
{
return v___x_1050_;
}
}
}
}
default: 
{
lean_object* v_target_1053_; lean_object* v_facet_1054_; lean_object* v___x_1055_; 
v_target_1053_ = lean_ctor_get(v_self_898_, 0);
v_facet_1054_ = lean_ctor_get(v_self_898_, 1);
lean_inc_ref(v_a_899_);
lean_inc_ref(v_target_1053_);
lean_inc_ref(v_root_897_);
v___x_1055_ = l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchCore(v_root_897_, v_target_1053_, v_a_899_, v_a_900_, v_a_901_, v_a_902_, v_a_903_, v_a_904_);
if (lean_obj_tag(v___x_1055_) == 0)
{
lean_object* v_a_1056_; lean_object* v_a_1057_; lean_object* v___x_1059_; uint8_t v_isShared_1060_; uint8_t v_isSharedCheck_1104_; 
v_a_1056_ = lean_ctor_get(v___x_1055_, 0);
v_a_1057_ = lean_ctor_get(v___x_1055_, 1);
v_isSharedCheck_1104_ = !lean_is_exclusive(v___x_1055_);
if (v_isSharedCheck_1104_ == 0)
{
v___x_1059_ = v___x_1055_;
v_isShared_1060_ = v_isSharedCheck_1104_;
goto v_resetjp_1058_;
}
else
{
lean_inc(v_a_1057_);
lean_inc(v_a_1056_);
lean_dec(v___x_1055_);
v___x_1059_ = lean_box(0);
v_isShared_1060_ = v_isSharedCheck_1104_;
goto v_resetjp_1058_;
}
v_resetjp_1058_:
{
lean_object* v_kind_1061_; uint8_t v___x_1062_; 
v_kind_1061_ = lean_ctor_get(v_a_1056_, 1);
v___x_1062_ = l_Lean_Name_isAnonymous(v_kind_1061_);
if (v___x_1062_ == 0)
{
lean_object* v_toContext_1063_; lean_object* v_facetConfigs_1064_; lean_object* v___x_1065_; 
lean_inc(v_facet_1054_);
lean_inc_ref(v_target_1053_);
lean_dec_ref_known(v_self_898_, 2);
v_toContext_1063_ = lean_ctor_get(v_a_903_, 1);
v_facetConfigs_1064_ = lean_ctor_get(v_toContext_1063_, 6);
v___x_1065_ = l_Lake_FacetConfigMap_get_x3f(v_facet_1054_, v_facetConfigs_1064_);
if (lean_obj_tag(v___x_1065_) == 1)
{
lean_object* v_val_1066_; lean_object* v_outKind_1067_; lean_object* v___f_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1073_; 
lean_dec_ref(v_root_897_);
v_val_1066_ = lean_ctor_get(v___x_1065_, 0);
lean_inc(v_val_1066_);
lean_dec_ref_known(v___x_1065_, 1);
v_outKind_1067_ = lean_ctor_get(v_val_1066_, 2);
lean_inc(v_outKind_1067_);
lean_dec(v_val_1066_);
lean_inc(v_kind_1061_);
v___f_1068_ = lean_alloc_closure((void*)(l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchCore___lam__0___boxed), 11, 3);
lean_closure_set(v___f_1068_, 0, v_target_1053_);
lean_closure_set(v___f_1068_, 1, v_kind_1061_);
lean_closure_set(v___f_1068_, 2, v_facet_1054_);
v___x_1069_ = lean_unsigned_to_nat(0u);
v___x_1070_ = lean_obj_once(&l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__3, &l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__3_once, _init_l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__3);
v___x_1071_ = l_Lake_Job_bindM___redArg(v_outKind_1067_, v_a_1056_, v___f_1068_, v___x_1069_, v___x_1062_, v_a_899_, v_a_900_, v_a_901_, v_a_902_, v_a_903_, v___x_1070_);
if (v_isShared_1060_ == 0)
{
lean_ctor_set(v___x_1059_, 0, v___x_1071_);
v___x_1073_ = v___x_1059_;
goto v_reusejp_1072_;
}
else
{
lean_object* v_reuseFailAlloc_1074_; 
v_reuseFailAlloc_1074_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1074_, 0, v___x_1071_);
lean_ctor_set(v_reuseFailAlloc_1074_, 1, v_a_1057_);
v___x_1073_ = v_reuseFailAlloc_1074_;
goto v_reusejp_1072_;
}
v_reusejp_1072_:
{
return v___x_1073_;
}
}
else
{
lean_object* v___x_1075_; lean_object* v___x_1076_; lean_object* v___x_1077_; lean_object* v___x_1078_; lean_object* v___x_1079_; uint8_t v___x_1080_; lean_object* v___x_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; uint8_t v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1090_; 
lean_dec(v___x_1065_);
lean_dec(v_a_1056_);
lean_dec_ref(v_target_1053_);
lean_dec_ref(v_a_899_);
v___x_1075_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1));
v___x_1076_ = l_Lake_BuildKey_toString(v_root_897_);
v___x_1077_ = lean_string_append(v___x_1075_, v___x_1076_);
lean_dec_ref(v___x_1076_);
v___x_1078_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__11));
v___x_1079_ = lean_string_append(v___x_1077_, v___x_1078_);
v___x_1080_ = 1;
v___x_1081_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_facet_1054_, v___x_1080_);
v___x_1082_ = lean_string_append(v___x_1079_, v___x_1081_);
lean_dec_ref(v___x_1081_);
v___x_1083_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__8));
v___x_1084_ = lean_string_append(v___x_1082_, v___x_1083_);
v___x_1085_ = 3;
v___x_1086_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1086_, 0, v___x_1084_);
lean_ctor_set_uint8(v___x_1086_, sizeof(void*)*1, v___x_1085_);
v___x_1087_ = lean_array_get_size(v_a_1057_);
v___x_1088_ = lean_array_push(v_a_1057_, v___x_1086_);
if (v_isShared_1060_ == 0)
{
lean_ctor_set_tag(v___x_1059_, 1);
lean_ctor_set(v___x_1059_, 1, v___x_1088_);
lean_ctor_set(v___x_1059_, 0, v___x_1087_);
v___x_1090_ = v___x_1059_;
goto v_reusejp_1089_;
}
else
{
lean_object* v_reuseFailAlloc_1091_; 
v_reuseFailAlloc_1091_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1091_, 0, v___x_1087_);
lean_ctor_set(v_reuseFailAlloc_1091_, 1, v___x_1088_);
v___x_1090_ = v_reuseFailAlloc_1091_;
goto v_reusejp_1089_;
}
v_reusejp_1089_:
{
return v___x_1090_;
}
}
}
else
{
lean_object* v___x_1092_; lean_object* v___x_1093_; lean_object* v___x_1094_; lean_object* v___x_1095_; lean_object* v___x_1096_; uint8_t v___x_1097_; lean_object* v___x_1098_; lean_object* v___x_1099_; lean_object* v___x_1100_; lean_object* v___x_1102_; 
lean_dec(v_a_1056_);
lean_dec_ref(v_a_899_);
lean_dec_ref(v_root_897_);
v___x_1092_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux_resolveTargetPackageD___redArg___closed__1));
v___x_1093_ = l_Lake_BuildKey_toString(v_self_898_);
v___x_1094_ = lean_string_append(v___x_1092_, v___x_1093_);
lean_dec_ref(v___x_1093_);
v___x_1095_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__13));
v___x_1096_ = lean_string_append(v___x_1094_, v___x_1095_);
v___x_1097_ = 3;
v___x_1098_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1098_, 0, v___x_1096_);
lean_ctor_set_uint8(v___x_1098_, sizeof(void*)*1, v___x_1097_);
v___x_1099_ = lean_array_get_size(v_a_1057_);
v___x_1100_ = lean_array_push(v_a_1057_, v___x_1098_);
if (v_isShared_1060_ == 0)
{
lean_ctor_set_tag(v___x_1059_, 1);
lean_ctor_set(v___x_1059_, 1, v___x_1100_);
lean_ctor_set(v___x_1059_, 0, v___x_1099_);
v___x_1102_ = v___x_1059_;
goto v_reusejp_1101_;
}
else
{
lean_object* v_reuseFailAlloc_1103_; 
v_reuseFailAlloc_1103_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1103_, 0, v___x_1099_);
lean_ctor_set(v_reuseFailAlloc_1103_, 1, v___x_1100_);
v___x_1102_ = v_reuseFailAlloc_1103_;
goto v_reusejp_1101_;
}
v_reusejp_1101_:
{
return v___x_1102_;
}
}
}
}
else
{
lean_dec_ref_known(v_self_898_, 2);
lean_dec_ref(v_a_899_);
lean_dec_ref(v_root_897_);
return v___x_1055_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchCore___boxed(lean_object* v_root_1105_, lean_object* v_self_1106_, lean_object* v_a_1107_, lean_object* v_a_1108_, lean_object* v_a_1109_, lean_object* v_a_1110_, lean_object* v_a_1111_, lean_object* v_a_1112_, lean_object* v_a_1113_){
_start:
{
lean_object* v_res_1114_; 
v_res_1114_ = l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchCore(v_root_1105_, v_self_1106_, v_a_1107_, v_a_1108_, v_a_1109_, v_a_1110_, v_a_1111_, v_a_1112_);
lean_dec_ref(v_a_1111_);
lean_dec_ref(v_a_1110_);
lean_dec(v_a_1109_);
lean_dec(v_a_1108_);
return v_res_1114_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_fetch___redArg(lean_object* v_self_1115_, lean_object* v_a_1116_, lean_object* v_a_1117_, lean_object* v_a_1118_, lean_object* v_a_1119_, lean_object* v_a_1120_, lean_object* v_a_1121_){
_start:
{
lean_object* v___x_1123_; 
lean_inc_ref(v_self_1115_);
v___x_1123_ = l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchCore(v_self_1115_, v_self_1115_, v_a_1116_, v_a_1117_, v_a_1118_, v_a_1119_, v_a_1120_, v_a_1121_);
return v___x_1123_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_fetch___redArg___boxed(lean_object* v_self_1124_, lean_object* v_a_1125_, lean_object* v_a_1126_, lean_object* v_a_1127_, lean_object* v_a_1128_, lean_object* v_a_1129_, lean_object* v_a_1130_, lean_object* v_a_1131_){
_start:
{
lean_object* v_res_1132_; 
v_res_1132_ = l_Lake_BuildKey_fetch___redArg(v_self_1124_, v_a_1125_, v_a_1126_, v_a_1127_, v_a_1128_, v_a_1129_, v_a_1130_);
lean_dec_ref(v_a_1129_);
lean_dec_ref(v_a_1128_);
lean_dec(v_a_1127_);
lean_dec(v_a_1126_);
return v_res_1132_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_fetch(lean_object* v_00_u03b1_1133_, lean_object* v_self_1134_, lean_object* v_inst_1135_, lean_object* v_a_1136_, lean_object* v_a_1137_, lean_object* v_a_1138_, lean_object* v_a_1139_, lean_object* v_a_1140_, lean_object* v_a_1141_){
_start:
{
lean_object* v___x_1143_; 
lean_inc_ref(v_self_1134_);
v___x_1143_ = l___private_Lake_Build_Target_Fetch_0__Lake_BuildKey_fetchCore(v_self_1134_, v_self_1134_, v_a_1136_, v_a_1137_, v_a_1138_, v_a_1139_, v_a_1140_, v_a_1141_);
return v___x_1143_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuildKey_fetch___boxed(lean_object* v_00_u03b1_1144_, lean_object* v_self_1145_, lean_object* v_inst_1146_, lean_object* v_a_1147_, lean_object* v_a_1148_, lean_object* v_a_1149_, lean_object* v_a_1150_, lean_object* v_a_1151_, lean_object* v_a_1152_, lean_object* v_a_1153_){
_start:
{
lean_object* v_res_1154_; 
v_res_1154_ = l_Lake_BuildKey_fetch(v_00_u03b1_1144_, v_self_1145_, v_inst_1146_, v_a_1147_, v_a_1148_, v_a_1149_, v_a_1150_, v_a_1151_, v_a_1152_);
lean_dec_ref(v_a_1151_);
lean_dec_ref(v_a_1150_);
lean_dec(v_a_1149_);
lean_dec(v_a_1148_);
return v_res_1154_;
}
}
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___redArg(lean_object* v_inst_1159_, lean_object* v_defaultPkg_1160_, lean_object* v_self_1161_, lean_object* v_a_1162_, lean_object* v_a_1163_, lean_object* v_a_1164_, lean_object* v_a_1165_, lean_object* v_a_1166_, lean_object* v_a_1167_){
_start:
{
uint8_t v___x_1169_; lean_object* v___x_1170_; 
v___x_1169_ = 1;
lean_inc_ref_n(v_self_1161_, 2);
v___x_1170_ = l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux(v_defaultPkg_1160_, v_self_1161_, v_self_1161_, v___x_1169_, v_a_1162_, v_a_1163_, v_a_1164_, v_a_1165_, v_a_1166_, v_a_1167_);
if (lean_obj_tag(v___x_1170_) == 0)
{
lean_object* v_a_1171_; lean_object* v_snd_1172_; lean_object* v_a_1173_; lean_object* v___x_1175_; uint8_t v_isShared_1176_; uint8_t v_isSharedCheck_1207_; 
v_a_1171_ = lean_ctor_get(v___x_1170_, 0);
v_snd_1172_ = lean_ctor_get(v_a_1171_, 1);
lean_inc(v_snd_1172_);
v_a_1173_ = lean_ctor_get(v___x_1170_, 1);
v_isSharedCheck_1207_ = !lean_is_exclusive(v___x_1170_);
if (v_isSharedCheck_1207_ == 0)
{
lean_object* v_unused_1208_; 
v_unused_1208_ = lean_ctor_get(v___x_1170_, 0);
lean_dec(v_unused_1208_);
v___x_1175_ = v___x_1170_;
v_isShared_1176_ = v_isSharedCheck_1207_;
goto v_resetjp_1174_;
}
else
{
lean_inc(v_a_1173_);
lean_dec(v___x_1170_);
v___x_1175_ = lean_box(0);
v_isShared_1176_ = v_isSharedCheck_1207_;
goto v_resetjp_1174_;
}
v_resetjp_1174_:
{
lean_object* v_kind_1177_; uint8_t v___x_1178_; 
v_kind_1177_ = lean_ctor_get(v_snd_1172_, 1);
v___x_1178_ = lean_name_eq(v_kind_1177_, v_inst_1159_);
if (v___x_1178_ == 0)
{
lean_object* v___y_1180_; uint8_t v___x_1198_; 
lean_inc(v_kind_1177_);
lean_dec(v_snd_1172_);
v___x_1198_ = l_Lean_Name_isAnonymous(v_kind_1177_);
if (v___x_1198_ == 0)
{
lean_object* v___x_1199_; lean_object* v___x_1200_; lean_object* v___x_1201_; lean_object* v___x_1202_; 
v___x_1199_ = ((lean_object*)(l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux___closed__8));
v___x_1200_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_kind_1177_, v___x_1169_);
v___x_1201_ = lean_string_append(v___x_1199_, v___x_1200_);
lean_dec_ref(v___x_1200_);
v___x_1202_ = lean_string_append(v___x_1201_, v___x_1199_);
v___y_1180_ = v___x_1202_;
goto v___jp_1179_;
}
else
{
lean_object* v___x_1203_; 
lean_dec(v_kind_1177_);
v___x_1203_ = ((lean_object*)(l_Lake_Target_fetchIn___redArg___closed__3));
v___y_1180_ = v___x_1203_;
goto v___jp_1179_;
}
v___jp_1179_:
{
lean_object* v___x_1181_; lean_object* v___x_1182_; lean_object* v___x_1183_; lean_object* v___x_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; lean_object* v___x_1187_; lean_object* v___x_1188_; lean_object* v___x_1189_; lean_object* v___x_1190_; uint8_t v___x_1191_; lean_object* v___x_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; lean_object* v___x_1196_; 
v___x_1181_ = ((lean_object*)(l_Lake_Target_fetchIn___redArg___closed__0));
v___x_1182_ = l_Lake_PartialBuildKey_toString(v_self_1161_);
v___x_1183_ = lean_string_append(v___x_1181_, v___x_1182_);
lean_dec_ref(v___x_1182_);
v___x_1184_ = ((lean_object*)(l_Lake_Target_fetchIn___redArg___closed__1));
v___x_1185_ = lean_string_append(v___x_1183_, v___x_1184_);
v___x_1186_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_inst_1159_, v___x_1169_);
v___x_1187_ = lean_string_append(v___x_1185_, v___x_1186_);
lean_dec_ref(v___x_1186_);
v___x_1188_ = ((lean_object*)(l_Lake_Target_fetchIn___redArg___closed__2));
v___x_1189_ = lean_string_append(v___x_1187_, v___x_1188_);
v___x_1190_ = lean_string_append(v___x_1189_, v___y_1180_);
lean_dec_ref(v___y_1180_);
v___x_1191_ = 3;
v___x_1192_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1192_, 0, v___x_1190_);
lean_ctor_set_uint8(v___x_1192_, sizeof(void*)*1, v___x_1191_);
v___x_1193_ = lean_array_get_size(v_a_1173_);
v___x_1194_ = lean_array_push(v_a_1173_, v___x_1192_);
if (v_isShared_1176_ == 0)
{
lean_ctor_set_tag(v___x_1175_, 1);
lean_ctor_set(v___x_1175_, 1, v___x_1194_);
lean_ctor_set(v___x_1175_, 0, v___x_1193_);
v___x_1196_ = v___x_1175_;
goto v_reusejp_1195_;
}
else
{
lean_object* v_reuseFailAlloc_1197_; 
v_reuseFailAlloc_1197_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1197_, 0, v___x_1193_);
lean_ctor_set(v_reuseFailAlloc_1197_, 1, v___x_1194_);
v___x_1196_ = v_reuseFailAlloc_1197_;
goto v_reusejp_1195_;
}
v_reusejp_1195_:
{
return v___x_1196_;
}
}
}
else
{
lean_object* v___x_1205_; 
lean_dec_ref(v_self_1161_);
lean_dec(v_inst_1159_);
if (v_isShared_1176_ == 0)
{
lean_ctor_set(v___x_1175_, 0, v_snd_1172_);
v___x_1205_ = v___x_1175_;
goto v_reusejp_1204_;
}
else
{
lean_object* v_reuseFailAlloc_1206_; 
v_reuseFailAlloc_1206_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1206_, 0, v_snd_1172_);
lean_ctor_set(v_reuseFailAlloc_1206_, 1, v_a_1173_);
v___x_1205_ = v_reuseFailAlloc_1206_;
goto v_reusejp_1204_;
}
v_reusejp_1204_:
{
return v___x_1205_;
}
}
}
}
else
{
lean_object* v_a_1209_; lean_object* v_a_1210_; lean_object* v___x_1212_; uint8_t v_isShared_1213_; uint8_t v_isSharedCheck_1217_; 
lean_dec_ref(v_self_1161_);
lean_dec(v_inst_1159_);
v_a_1209_ = lean_ctor_get(v___x_1170_, 0);
v_a_1210_ = lean_ctor_get(v___x_1170_, 1);
v_isSharedCheck_1217_ = !lean_is_exclusive(v___x_1170_);
if (v_isSharedCheck_1217_ == 0)
{
v___x_1212_ = v___x_1170_;
v_isShared_1213_ = v_isSharedCheck_1217_;
goto v_resetjp_1211_;
}
else
{
lean_inc(v_a_1210_);
lean_inc(v_a_1209_);
lean_dec(v___x_1170_);
v___x_1212_ = lean_box(0);
v_isShared_1213_ = v_isSharedCheck_1217_;
goto v_resetjp_1211_;
}
v_resetjp_1211_:
{
lean_object* v___x_1215_; 
if (v_isShared_1213_ == 0)
{
v___x_1215_ = v___x_1212_;
goto v_reusejp_1214_;
}
else
{
lean_object* v_reuseFailAlloc_1216_; 
v_reuseFailAlloc_1216_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1216_, 0, v_a_1209_);
lean_ctor_set(v_reuseFailAlloc_1216_, 1, v_a_1210_);
v___x_1215_ = v_reuseFailAlloc_1216_;
goto v_reusejp_1214_;
}
v_reusejp_1214_:
{
return v___x_1215_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___redArg___boxed(lean_object* v_inst_1218_, lean_object* v_defaultPkg_1219_, lean_object* v_self_1220_, lean_object* v_a_1221_, lean_object* v_a_1222_, lean_object* v_a_1223_, lean_object* v_a_1224_, lean_object* v_a_1225_, lean_object* v_a_1226_, lean_object* v_a_1227_){
_start:
{
lean_object* v_res_1228_; 
v_res_1228_ = l_Lake_Target_fetchIn___redArg(v_inst_1218_, v_defaultPkg_1219_, v_self_1220_, v_a_1221_, v_a_1222_, v_a_1223_, v_a_1224_, v_a_1225_, v_a_1226_);
lean_dec_ref(v_a_1225_);
lean_dec_ref(v_a_1224_);
lean_dec(v_a_1223_);
lean_dec(v_a_1222_);
return v_res_1228_;
}
}
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn(lean_object* v_00_u03b1_1229_, lean_object* v_inst_1230_, lean_object* v_defaultPkg_1231_, lean_object* v_self_1232_, lean_object* v_a_1233_, lean_object* v_a_1234_, lean_object* v_a_1235_, lean_object* v_a_1236_, lean_object* v_a_1237_, lean_object* v_a_1238_){
_start:
{
lean_object* v___x_1240_; 
v___x_1240_ = l_Lake_Target_fetchIn___redArg(v_inst_1230_, v_defaultPkg_1231_, v_self_1232_, v_a_1233_, v_a_1234_, v_a_1235_, v_a_1236_, v_a_1237_, v_a_1238_);
return v___x_1240_;
}
}
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___boxed(lean_object* v_00_u03b1_1241_, lean_object* v_inst_1242_, lean_object* v_defaultPkg_1243_, lean_object* v_self_1244_, lean_object* v_a_1245_, lean_object* v_a_1246_, lean_object* v_a_1247_, lean_object* v_a_1248_, lean_object* v_a_1249_, lean_object* v_a_1250_, lean_object* v_a_1251_){
_start:
{
lean_object* v_res_1252_; 
v_res_1252_ = l_Lake_Target_fetchIn(v_00_u03b1_1241_, v_inst_1242_, v_defaultPkg_1243_, v_self_1244_, v_a_1245_, v_a_1246_, v_a_1247_, v_a_1248_, v_a_1249_, v_a_1250_);
lean_dec_ref(v_a_1249_);
lean_dec_ref(v_a_1248_);
lean_dec(v_a_1247_);
lean_dec(v_a_1246_);
return v_res_1252_;
}
}
LEAN_EXPORT lean_object* l_Lake_TargetArray_fetchIn___redArg___lam__0(lean_object* v_inst_1253_, lean_object* v_defaultPkg_1254_, lean_object* v_x_1255_, lean_object* v___y_1256_, lean_object* v___y_1257_, lean_object* v___y_1258_, lean_object* v___y_1259_, lean_object* v___y_1260_, lean_object* v___y_1261_){
_start:
{
lean_object* v___x_1263_; 
v___x_1263_ = l_Lake_Target_fetchIn___redArg(v_inst_1253_, v_defaultPkg_1254_, v_x_1255_, v___y_1256_, v___y_1257_, v___y_1258_, v___y_1259_, v___y_1260_, v___y_1261_);
return v___x_1263_;
}
}
LEAN_EXPORT lean_object* l_Lake_TargetArray_fetchIn___redArg___lam__0___boxed(lean_object* v_inst_1264_, lean_object* v_defaultPkg_1265_, lean_object* v_x_1266_, lean_object* v___y_1267_, lean_object* v___y_1268_, lean_object* v___y_1269_, lean_object* v___y_1270_, lean_object* v___y_1271_, lean_object* v___y_1272_, lean_object* v___y_1273_){
_start:
{
lean_object* v_res_1274_; 
v_res_1274_ = l_Lake_TargetArray_fetchIn___redArg___lam__0(v_inst_1264_, v_defaultPkg_1265_, v_x_1266_, v___y_1267_, v___y_1268_, v___y_1269_, v___y_1270_, v___y_1271_, v___y_1272_);
lean_dec_ref(v___y_1271_);
lean_dec_ref(v___y_1270_);
lean_dec(v___y_1269_);
lean_dec(v___y_1268_);
return v_res_1274_;
}
}
LEAN_EXPORT lean_object* l_Lake_TargetArray_fetchIn___redArg(lean_object* v_inst_1275_, lean_object* v_defaultPkg_1276_, lean_object* v_self_1277_, lean_object* v_traceCaption_1278_, lean_object* v_a_1279_, lean_object* v_a_1280_, lean_object* v_a_1281_, lean_object* v_a_1282_, lean_object* v_a_1283_, lean_object* v_a_1284_){
_start:
{
lean_object* v___x_1286_; lean_object* v_toApplicative_1287_; lean_object* v_toBind_1288_; lean_object* v_toFunctor_1289_; lean_object* v_toPure_1290_; lean_object* v___f_1291_; lean_object* v___f_1292_; lean_object* v___f_1293_; lean_object* v___f_1294_; lean_object* v___f_1295_; lean_object* v___x_1296_; lean_object* v___f_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; size_t v_sz_1305_; size_t v___x_1306_; lean_object* v___x_603__overap_1307_; lean_object* v___x_1308_; 
v___x_1286_ = l_instMonadBaseIO;
v_toApplicative_1287_ = lean_ctor_get(v___x_1286_, 0);
v_toBind_1288_ = lean_ctor_get(v___x_1286_, 1);
v_toFunctor_1289_ = lean_ctor_get(v_toApplicative_1287_, 0);
v_toPure_1290_ = lean_ctor_get(v_toApplicative_1287_, 1);
v___f_1291_ = lean_alloc_closure((void*)(l_Lake_TargetArray_fetchIn___redArg___lam__0___boxed), 10, 2);
lean_closure_set(v___f_1291_, 0, v_inst_1275_);
lean_closure_set(v___f_1291_, 1, v_defaultPkg_1276_);
lean_inc_n(v_toBind_1288_, 3);
lean_inc_n(v_toPure_1290_, 5);
v___f_1292_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__1), 7, 2);
lean_closure_set(v___f_1292_, 0, v_toPure_1290_);
lean_closure_set(v___f_1292_, 1, v_toBind_1288_);
v___f_1293_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__3), 7, 2);
lean_closure_set(v___f_1293_, 0, v_toPure_1290_);
lean_closure_set(v___f_1293_, 1, v_toBind_1288_);
lean_inc_ref(v___f_1292_);
v___f_1294_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__5), 7, 2);
lean_closure_set(v___f_1294_, 0, v_toPure_1290_);
lean_closure_set(v___f_1294_, 1, v___f_1292_);
lean_inc_ref_n(v_toFunctor_1289_, 2);
v___f_1295_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__9), 8, 3);
lean_closure_set(v___f_1295_, 0, v_toFunctor_1289_);
lean_closure_set(v___f_1295_, 1, v_toPure_1290_);
lean_closure_set(v___f_1295_, 2, v_toBind_1288_);
v___x_1296_ = l_Lake_EStateT_instFunctor___redArg(v_toFunctor_1289_);
v___f_1297_ = lean_alloc_closure((void*)(l_Lake_EStateT_instPure___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1297_, 0, v_toPure_1290_);
v___x_1298_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1298_, 0, v___x_1296_);
lean_ctor_set(v___x_1298_, 1, v___f_1297_);
lean_ctor_set(v___x_1298_, 2, v___f_1295_);
lean_ctor_set(v___x_1298_, 3, v___f_1294_);
lean_ctor_set(v___x_1298_, 4, v___f_1293_);
v___x_1299_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1299_, 0, v___x_1298_);
lean_ctor_set(v___x_1299_, 1, v___f_1292_);
v___x_1300_ = l_ReaderT_instMonad___redArg(v___x_1299_);
v___x_1301_ = l_ReaderT_instMonad___redArg(v___x_1300_);
v___x_1302_ = l_ReaderT_instMonad___redArg(v___x_1301_);
v___x_1303_ = l_ReaderT_instMonad___redArg(v___x_1302_);
v___x_1304_ = l_Lake_EquipT_instMonad___redArg(v___x_1303_);
v_sz_1305_ = lean_array_size(v_self_1277_);
v___x_1306_ = ((size_t)0ULL);
v___x_603__overap_1307_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1304_, v___f_1291_, v_sz_1305_, v___x_1306_, v_self_1277_);
lean_inc_ref(v_a_1283_);
lean_inc_ref(v_a_1282_);
lean_inc(v_a_1281_);
lean_inc(v_a_1280_);
v___x_1308_ = lean_apply_7(v___x_603__overap_1307_, v_a_1279_, v_a_1280_, v_a_1281_, v_a_1282_, v_a_1283_, v_a_1284_, lean_box(0));
if (lean_obj_tag(v___x_1308_) == 0)
{
lean_object* v_a_1309_; lean_object* v_a_1310_; lean_object* v___x_1312_; uint8_t v_isShared_1313_; uint8_t v_isSharedCheck_1318_; 
v_a_1309_ = lean_ctor_get(v___x_1308_, 0);
v_a_1310_ = lean_ctor_get(v___x_1308_, 1);
v_isSharedCheck_1318_ = !lean_is_exclusive(v___x_1308_);
if (v_isSharedCheck_1318_ == 0)
{
v___x_1312_ = v___x_1308_;
v_isShared_1313_ = v_isSharedCheck_1318_;
goto v_resetjp_1311_;
}
else
{
lean_inc(v_a_1310_);
lean_inc(v_a_1309_);
lean_dec(v___x_1308_);
v___x_1312_ = lean_box(0);
v_isShared_1313_ = v_isSharedCheck_1318_;
goto v_resetjp_1311_;
}
v_resetjp_1311_:
{
lean_object* v___x_1314_; lean_object* v___x_1316_; 
v___x_1314_ = l_Lake_Job_collectArray___redArg(v_a_1309_, v_traceCaption_1278_);
lean_dec(v_a_1309_);
if (v_isShared_1313_ == 0)
{
lean_ctor_set(v___x_1312_, 0, v___x_1314_);
v___x_1316_ = v___x_1312_;
goto v_reusejp_1315_;
}
else
{
lean_object* v_reuseFailAlloc_1317_; 
v_reuseFailAlloc_1317_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1317_, 0, v___x_1314_);
lean_ctor_set(v_reuseFailAlloc_1317_, 1, v_a_1310_);
v___x_1316_ = v_reuseFailAlloc_1317_;
goto v_reusejp_1315_;
}
v_reusejp_1315_:
{
return v___x_1316_;
}
}
}
else
{
lean_object* v_a_1319_; lean_object* v_a_1320_; lean_object* v___x_1322_; uint8_t v_isShared_1323_; uint8_t v_isSharedCheck_1327_; 
lean_dec_ref(v_traceCaption_1278_);
v_a_1319_ = lean_ctor_get(v___x_1308_, 0);
v_a_1320_ = lean_ctor_get(v___x_1308_, 1);
v_isSharedCheck_1327_ = !lean_is_exclusive(v___x_1308_);
if (v_isSharedCheck_1327_ == 0)
{
v___x_1322_ = v___x_1308_;
v_isShared_1323_ = v_isSharedCheck_1327_;
goto v_resetjp_1321_;
}
else
{
lean_inc(v_a_1320_);
lean_inc(v_a_1319_);
lean_dec(v___x_1308_);
v___x_1322_ = lean_box(0);
v_isShared_1323_ = v_isSharedCheck_1327_;
goto v_resetjp_1321_;
}
v_resetjp_1321_:
{
lean_object* v___x_1325_; 
if (v_isShared_1323_ == 0)
{
v___x_1325_ = v___x_1322_;
goto v_reusejp_1324_;
}
else
{
lean_object* v_reuseFailAlloc_1326_; 
v_reuseFailAlloc_1326_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1326_, 0, v_a_1319_);
lean_ctor_set(v_reuseFailAlloc_1326_, 1, v_a_1320_);
v___x_1325_ = v_reuseFailAlloc_1326_;
goto v_reusejp_1324_;
}
v_reusejp_1324_:
{
return v___x_1325_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_TargetArray_fetchIn___redArg___boxed(lean_object* v_inst_1328_, lean_object* v_defaultPkg_1329_, lean_object* v_self_1330_, lean_object* v_traceCaption_1331_, lean_object* v_a_1332_, lean_object* v_a_1333_, lean_object* v_a_1334_, lean_object* v_a_1335_, lean_object* v_a_1336_, lean_object* v_a_1337_, lean_object* v_a_1338_){
_start:
{
lean_object* v_res_1339_; 
v_res_1339_ = l_Lake_TargetArray_fetchIn___redArg(v_inst_1328_, v_defaultPkg_1329_, v_self_1330_, v_traceCaption_1331_, v_a_1332_, v_a_1333_, v_a_1334_, v_a_1335_, v_a_1336_, v_a_1337_);
lean_dec_ref(v_a_1336_);
lean_dec_ref(v_a_1335_);
lean_dec(v_a_1334_);
lean_dec(v_a_1333_);
return v_res_1339_;
}
}
LEAN_EXPORT lean_object* l_Lake_TargetArray_fetchIn(lean_object* v_00_u03b1_1340_, lean_object* v_inst_1341_, lean_object* v_defaultPkg_1342_, lean_object* v_self_1343_, lean_object* v_traceCaption_1344_, lean_object* v_a_1345_, lean_object* v_a_1346_, lean_object* v_a_1347_, lean_object* v_a_1348_, lean_object* v_a_1349_, lean_object* v_a_1350_){
_start:
{
lean_object* v___x_1352_; 
v___x_1352_ = l_Lake_TargetArray_fetchIn___redArg(v_inst_1341_, v_defaultPkg_1342_, v_self_1343_, v_traceCaption_1344_, v_a_1345_, v_a_1346_, v_a_1347_, v_a_1348_, v_a_1349_, v_a_1350_);
return v___x_1352_;
}
}
LEAN_EXPORT lean_object* l_Lake_TargetArray_fetchIn___boxed(lean_object* v_00_u03b1_1353_, lean_object* v_inst_1354_, lean_object* v_defaultPkg_1355_, lean_object* v_self_1356_, lean_object* v_traceCaption_1357_, lean_object* v_a_1358_, lean_object* v_a_1359_, lean_object* v_a_1360_, lean_object* v_a_1361_, lean_object* v_a_1362_, lean_object* v_a_1363_, lean_object* v_a_1364_){
_start:
{
lean_object* v_res_1365_; 
v_res_1365_ = l_Lake_TargetArray_fetchIn(v_00_u03b1_1353_, v_inst_1354_, v_defaultPkg_1355_, v_self_1356_, v_traceCaption_1357_, v_a_1358_, v_a_1359_, v_a_1360_, v_a_1361_, v_a_1362_, v_a_1363_);
lean_dec_ref(v_a_1362_);
lean_dec_ref(v_a_1361_);
lean_dec(v_a_1360_);
lean_dec(v_a_1359_);
return v_res_1365_;
}
}
lean_object* runtime_initialize_Lake_Build_Infos(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_Monad(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Key(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Target_Fetch(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Build_Infos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Key(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Target_Fetch(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Build_Infos(uint8_t builtin);
lean_object* initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* initialize_Lake_Config_Monad(uint8_t builtin);
lean_object* initialize_Lake_Build_Key(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Target_Fetch(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Build_Infos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Key(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Target_Fetch(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Target_Fetch(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Target_Fetch(builtin);
}
#ifdef __cplusplus
}
#endif
