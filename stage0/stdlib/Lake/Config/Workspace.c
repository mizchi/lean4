// Lean compiler output
// Module: Lake.Config.Workspace
// Imports: public import Lake.Config.Env public import Lake.Config.LeanExe public import Lake.Config.ExternLib public import Lake.Config.FacetConfig public import Lake.Config.TargetConfig public import Lake.Config.LakeConfig meta import Lake.Util.OpaqueType import Lean.DocString.Syntax import Init.Data.Range.Polymorphic.Iterators import Init.Data.Range.Polymorphic.Lemmas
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
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lake_Package_findModuleBySrc_x3f(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lake_Package_findTargetDecl_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
lean_object* l_Lake_Package_findModule_x3f(lean_object*, lean_object*);
lean_object* l_Lake_Package_findTargetConfig_x3f(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lake_Package_clean(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
lean_object* l_System_FilePath_normalize(lean_object*);
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lake_defaultLakeDir;
lean_object* l_Id_instMonad___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Package_findTargetModule_x3f(lean_object*, lean_object*);
lean_object* l_Lake_FacetConfigMap_insert(lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__2___boxed(lean_object*, lean_object*);
uint8_t l_Lake_Package_isLocalModule(lean_object*, lean_object*);
lean_object* l_Lean_LeanOptions_ofArray(lean_object*);
lean_object* l_Lean_LeanOptions_appendArray(lean_object*, lean_object*);
lean_object* l_Lake_FacetConfigMap_get_x3f(lean_object*, lean_object*);
extern lean_object* l_Lake_Module_keyword;
lean_object* l_Lake_FacetConfig_toKind_x3f___redArg(lean_object*, lean_object*);
extern lean_object* l_Lake_LeanExe_keyword;
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
uint8_t l_Lake_Package_isBuildableModule(lean_object*, lean_object*);
lean_object* l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lake_Package_keyword;
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
extern lean_object* l_Lake_ExternLib_keyword;
lean_object* l_Id_instMonad___lam__6(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Id_instMonad___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* l_Lake_Env_leanPath(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_Lake_Env_leanSrcPath(lean_object*);
extern uint8_t l_System_Platform_isWindows;
lean_object* l_Lake_Env_path(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lake_LeanInstall_sharedLibPath(lean_object*);
lean_object* l_Lake_Env_baseVars(lean_object*);
lean_object* l_System_SearchPath_toString(lean_object*);
extern lean_object* l_Lake_sharedLibPathEnvVar;
lean_object* l_Lake_Env_leanGithash(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
static const lean_string_object l_Lake_computeLakeCache___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "cache"};
static const lean_object* l_Lake_computeLakeCache___closed__0 = (const lean_object*)&l_Lake_computeLakeCache___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_computeLakeCache(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeLakeCache___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Workspace_0__Lake_OpaqueWorkspace_unsafeMk(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Workspace_0__Lake_OpaqueWorkspace_unsafeMk___boxed(lean_object*);
static const lean_closure_object l_Lake_OpaqueWorkspace_instCoeMk___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Config_Workspace_0__Lake_OpaqueWorkspace_unsafeMk___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_OpaqueWorkspace_instCoeMk___closed__0 = (const lean_object*)&l_Lake_OpaqueWorkspace_instCoeMk___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_OpaqueWorkspace_instCoeMk = (const lean_object*)&l_Lake_OpaqueWorkspace_instCoeMk___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_Workspace_0__Lake_OpaqueWorkspace_unsafeGet(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Workspace_0__Lake_OpaqueWorkspace_unsafeGet___boxed(lean_object*);
static const lean_closure_object l_Lake_OpaqueWorkspace_instCoeGet___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Config_Workspace_0__Lake_OpaqueWorkspace_unsafeGet___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_OpaqueWorkspace_instCoeGet___closed__0 = (const lean_object*)&l_Lake_OpaqueWorkspace_instCoeGet___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_OpaqueWorkspace_instCoeGet = (const lean_object*)&l_Lake_OpaqueWorkspace_instCoeGet___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_OpaqueWorkspace_instInhabitedOfWorkspace(lean_object*);
LEAN_EXPORT lean_object* l_Lake_OpaqueWorkspace_instInhabitedOfWorkspace___boxed(lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "lean_lib"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__1_value),LEAN_SCALAR_PTR_LITERAL(99, 123, 8, 14, 20, 41, 164, 170)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Package_defaultTargetRoots___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Package_defaultTargetRoots___closed__0 = (const lean_object*)&l_Lake_Package_defaultTargetRoots___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Package_defaultTargetRoots(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_defaultTargetRoots___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_root(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_root___boxed(lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Config_Workspace_0__Lake_Workspace_bootstrap(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Workspace_0__Lake_Workspace_bootstrap___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_dir(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_dir___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_config(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_config___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_relLakeDir___redArg();
LEAN_EXPORT lean_object* l_Lake_Workspace_relLakeDir___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_relLakeDir(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_relLakeDir___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_lakeDir(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_lakeDir___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_enableArtifactCache_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_enableArtifactCache_x3f___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Workspace_enableArtifactCache(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_enableArtifactCache___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Workspace_isRootArtifactCacheWritable(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_isRootArtifactCacheWritable___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Workspace_isRootArtifactCacheEnabled(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_isRootArtifactCacheEnabled___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_restoreAllArtifacts_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_restoreAllArtifacts_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_cacheToolchain(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_cacheToolchain___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_defaultCacheService(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_defaultCacheService___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_defaultCacheUploadService_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_defaultCacheUploadService_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findCacheService_x3f___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findCacheService_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_Workspace_findCacheService_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__0, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Workspace_findCacheService_x3f___closed__0 = (const lean_object*)&l_Lake_Workspace_findCacheService_x3f___closed__0_value;
static const lean_closure_object l_Lake_Workspace_findCacheService_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__1___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Workspace_findCacheService_x3f___closed__1 = (const lean_object*)&l_Lake_Workspace_findCacheService_x3f___closed__1_value;
static const lean_closure_object l_Lake_Workspace_findCacheService_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__2___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Workspace_findCacheService_x3f___closed__2 = (const lean_object*)&l_Lake_Workspace_findCacheService_x3f___closed__2_value;
static const lean_closure_object l_Lake_Workspace_findCacheService_x3f___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__3, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Workspace_findCacheService_x3f___closed__3 = (const lean_object*)&l_Lake_Workspace_findCacheService_x3f___closed__3_value;
static const lean_closure_object l_Lake_Workspace_findCacheService_x3f___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__4___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Workspace_findCacheService_x3f___closed__4 = (const lean_object*)&l_Lake_Workspace_findCacheService_x3f___closed__4_value;
static const lean_closure_object l_Lake_Workspace_findCacheService_x3f___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__5___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Workspace_findCacheService_x3f___closed__5 = (const lean_object*)&l_Lake_Workspace_findCacheService_x3f___closed__5_value;
static const lean_closure_object l_Lake_Workspace_findCacheService_x3f___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Id_instMonad___lam__6, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Workspace_findCacheService_x3f___closed__6 = (const lean_object*)&l_Lake_Workspace_findCacheService_x3f___closed__6_value;
static const lean_ctor_object l_Lake_Workspace_findCacheService_x3f___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Workspace_findCacheService_x3f___closed__0_value),((lean_object*)&l_Lake_Workspace_findCacheService_x3f___closed__1_value)}};
static const lean_object* l_Lake_Workspace_findCacheService_x3f___closed__7 = (const lean_object*)&l_Lake_Workspace_findCacheService_x3f___closed__7_value;
static const lean_ctor_object l_Lake_Workspace_findCacheService_x3f___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*5 + 0, .m_other = 5, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Workspace_findCacheService_x3f___closed__7_value),((lean_object*)&l_Lake_Workspace_findCacheService_x3f___closed__2_value),((lean_object*)&l_Lake_Workspace_findCacheService_x3f___closed__3_value),((lean_object*)&l_Lake_Workspace_findCacheService_x3f___closed__4_value),((lean_object*)&l_Lake_Workspace_findCacheService_x3f___closed__5_value)}};
static const lean_object* l_Lake_Workspace_findCacheService_x3f___closed__8 = (const lean_object*)&l_Lake_Workspace_findCacheService_x3f___closed__8_value;
static const lean_ctor_object l_Lake_Workspace_findCacheService_x3f___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Workspace_findCacheService_x3f___closed__8_value),((lean_object*)&l_Lake_Workspace_findCacheService_x3f___closed__6_value)}};
static const lean_object* l_Lake_Workspace_findCacheService_x3f___closed__9 = (const lean_object*)&l_Lake_Workspace_findCacheService_x3f___closed__9_value;
static const lean_ctor_object l_Lake_Workspace_findCacheService_x3f___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Workspace_findCacheService_x3f___closed__10 = (const lean_object*)&l_Lake_Workspace_findCacheService_x3f___closed__10_value;
LEAN_EXPORT lean_object* l_Lake_Workspace_findCacheService_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_relPkgsDir(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_relPkgsDir___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_pkgsDir(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_pkgsDir___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_leanArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_leanArgs___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_leanOptions(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_leanOptions___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_serverOptions(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_serverOptions___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_defaultTargetRoots(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_defaultTargetRoots___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_manifestFile(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_manifestFile___boxed(lean_object*);
static const lean_string_object l_Lake_Workspace_packageOverridesFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "package-overrides.json"};
static const lean_object* l_Lake_Workspace_packageOverridesFile___closed__0 = (const lean_object*)&l_Lake_Workspace_packageOverridesFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Workspace_packageOverridesFile(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_packageOverridesFile___boxed(lean_object*);
static const lean_closure_object l_Lake_Workspace_addPackage_x27___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Workspace_addPackage_x27___redArg___closed__0 = (const lean_object*)&l_Lake_Workspace_addPackage_x27___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Workspace_addPackage_x27___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_addPackage_x27(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Workspace_addPackage___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Workspace_addPackage___closed__0 = (const lean_object*)&l_Lake_Workspace_addPackage___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Workspace_addPackage(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackageByKey_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackageByName_x3f___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackageByName_x3f___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lake_Workspace_findPackageByName_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Workspace_findPackageByName_x3f___closed__0 = (const lean_object*)&l_Lake_Workspace_findPackageByName_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackageByName_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackage_x3f(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findScript_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findScript_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findScript_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findScript_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findScript_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findScript_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findScript_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isLocalModule_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isLocalModule_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Workspace_isLocalModule(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_isLocalModule___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isBuildableModule_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isBuildableModule_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_Workspace_isBuildableModule(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_isBuildableModule___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findModule_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findModule_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Workspace_findModules_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Workspace_findModules_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00Lake_Workspace_findModules_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00Lake_Workspace_findModules_spec__0___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00Lake_Workspace_findModules_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Workspace_findModules_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Workspace_findModules_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findModules(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findModules___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetModule_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetModule_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findTargetModule_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findTargetModule_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModuleBySrc_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModuleBySrc_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findModuleBySrc_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findModuleBySrc_x3f___boxed(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findLeanLib_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findLeanLib_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanExe_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanExe_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findLeanExe_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findLeanExe_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findExternLib_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findExternLib_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findExternLib_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findExternLib_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Functor_mapRev___at___00Lake_Workspace_findTargetConfig_x3f_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Functor_mapRev___at___00Lake_Workspace_findTargetConfig_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1___lam__0(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findTargetConfig_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findTargetConfig_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetDecl_x3f_spec__0___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetDecl_x3f_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetDecl_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findTargetDecl_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findTargetDecl_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_addFacetConfig(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findFacetConfig_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findFacetConfig_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_addModuleFacetConfig(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findModuleFacetConfig_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findModuleFacetConfig_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_addPackageFacetConfig(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackageFacetConfig_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackageFacetConfig_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_addLibraryFacetConfig(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findLibraryFacetConfig_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_findLibraryFacetConfig_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_binPath_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_binPath_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_binPath(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_binPath___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_leanPath_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_leanPath_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_leanPath(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_leanPath___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lake_Workspace_leanSrcPath_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lake_Workspace_leanSrcPath_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_leanSrcPath_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_leanSrcPath_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_leanSrcPath(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_leanSrcPath___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lake_Workspace_sharedLibPath_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lake_Workspace_sharedLibPath_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_sharedLibPath(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_sharedLibPath___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedPath(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedPath___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedLeanPath(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedLeanPath___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedLeanSrcPath(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedLeanSrcPath___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedSharedLibPath(lean_object*);
static const lean_string_object l_Lake_Workspace_augmentedEnvVars___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___lam__0___closed__0 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___lam__0___closed__0_value;
static const lean_ctor_object l_Lake_Workspace_augmentedEnvVars___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Workspace_augmentedEnvVars___lam__0___closed__0_value)}};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___lam__0___closed__1 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedEnvVars___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedEnvVars___lam__0___boxed(lean_object*);
static const lean_string_object l_Lake_Workspace_augmentedEnvVars___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___lam__1___closed__0 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___lam__1___closed__0_value;
static const lean_ctor_object l_Lake_Workspace_augmentedEnvVars___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Workspace_augmentedEnvVars___lam__1___closed__0_value)}};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___lam__1___closed__1 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___lam__1___closed__1_value;
static const lean_string_object l_Lake_Workspace_augmentedEnvVars___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___lam__1___closed__2 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___lam__1___closed__2_value;
static const lean_ctor_object l_Lake_Workspace_augmentedEnvVars___lam__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Workspace_augmentedEnvVars___lam__1___closed__2_value)}};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___lam__1___closed__3 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___lam__1___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedEnvVars___lam__1(uint8_t);
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedEnvVars___lam__1___boxed(lean_object*);
static const lean_string_object l_Lake_Workspace_augmentedEnvVars___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "LAKE_CACHE_DIR"};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___closed__0 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___closed__0_value;
static const lean_string_object l_Lake_Workspace_augmentedEnvVars___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "PATH"};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___closed__1 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___closed__1_value;
static const lean_string_object l_Lake_Workspace_augmentedEnvVars___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "LEAN_PATH"};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___closed__2 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___closed__2_value;
static const lean_string_object l_Lake_Workspace_augmentedEnvVars___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "LEAN_SRC_PATH"};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___closed__3 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___closed__3_value;
static const lean_string_object l_Lake_Workspace_augmentedEnvVars___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "LEAN_GITHASH"};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___closed__4 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___closed__4_value;
static const lean_string_object l_Lake_Workspace_augmentedEnvVars___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "LAKE_ARTIFACT_CACHE"};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___closed__5 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___closed__5_value;
static const lean_string_object l_Lake_Workspace_augmentedEnvVars___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "LAKE_RESTORE_ARTIFACTS"};
static const lean_object* l_Lake_Workspace_augmentedEnvVars___closed__6 = (const lean_object*)&l_Lake_Workspace_augmentedEnvVars___closed__6_value;
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedEnvVars(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_clean_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_clean_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_clean(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_clean___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_computeLakeCache(lean_object* v_pkg_2_, lean_object* v_lakeEnv_3_){
_start:
{
lean_object* v_config_4_; uint8_t v_bootstrap_5_; 
v_config_4_ = lean_ctor_get(v_pkg_2_, 6);
v_bootstrap_5_ = lean_ctor_get_uint8(v_config_4_, sizeof(void*)*29);
if (v_bootstrap_5_ == 0)
{
lean_object* v_lakeCache_x3f_6_; 
v_lakeCache_x3f_6_ = lean_ctor_get(v_lakeEnv_3_, 8);
if (lean_obj_tag(v_lakeCache_x3f_6_) == 0)
{
lean_object* v_dir_7_; lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; lean_object* v___x_11_; 
v_dir_7_ = lean_ctor_get(v_pkg_2_, 4);
lean_inc_ref(v_dir_7_);
lean_dec_ref(v_pkg_2_);
v___x_8_ = l_Lake_defaultLakeDir;
v___x_9_ = l_Lake_joinRelative(v_dir_7_, v___x_8_);
v___x_10_ = ((lean_object*)(l_Lake_computeLakeCache___closed__0));
v___x_11_ = l_Lake_joinRelative(v___x_9_, v___x_10_);
return v___x_11_;
}
else
{
lean_object* v_val_12_; 
lean_dec_ref(v_pkg_2_);
v_val_12_ = lean_ctor_get(v_lakeCache_x3f_6_, 0);
lean_inc(v_val_12_);
return v_val_12_;
}
}
else
{
lean_object* v_lakeSystemCache_x3f_13_; 
v_lakeSystemCache_x3f_13_ = lean_ctor_get(v_lakeEnv_3_, 9);
if (lean_obj_tag(v_lakeSystemCache_x3f_13_) == 0)
{
lean_object* v_dir_14_; lean_object* v___x_15_; lean_object* v___x_16_; lean_object* v___x_17_; lean_object* v___x_18_; 
v_dir_14_ = lean_ctor_get(v_pkg_2_, 4);
lean_inc_ref(v_dir_14_);
lean_dec_ref(v_pkg_2_);
v___x_15_ = l_Lake_defaultLakeDir;
v___x_16_ = l_Lake_joinRelative(v_dir_14_, v___x_15_);
v___x_17_ = ((lean_object*)(l_Lake_computeLakeCache___closed__0));
v___x_18_ = l_Lake_joinRelative(v___x_16_, v___x_17_);
return v___x_18_;
}
else
{
lean_object* v_val_19_; 
lean_dec_ref(v_pkg_2_);
v_val_19_ = lean_ctor_get(v_lakeSystemCache_x3f_13_, 0);
lean_inc(v_val_19_);
return v_val_19_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_computeLakeCache___boxed(lean_object* v_pkg_20_, lean_object* v_lakeEnv_21_){
_start:
{
lean_object* v_res_22_; 
v_res_22_ = l_Lake_computeLakeCache(v_pkg_20_, v_lakeEnv_21_);
lean_dec_ref(v_lakeEnv_21_);
return v_res_22_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Workspace_0__Lake_OpaqueWorkspace_unsafeMk(lean_object* v_a_23_){
_start:
{
lean_inc_ref(v_a_23_);
return v_a_23_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Workspace_0__Lake_OpaqueWorkspace_unsafeMk___boxed(lean_object* v_a_24_){
_start:
{
lean_object* v_res_25_; 
v_res_25_ = l___private_Lake_Config_Workspace_0__Lake_OpaqueWorkspace_unsafeMk(v_a_24_);
lean_dec_ref(v_a_24_);
return v_res_25_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Workspace_0__Lake_OpaqueWorkspace_unsafeGet(lean_object* v_a_28_){
_start:
{
lean_inc(v_a_28_);
return v_a_28_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Workspace_0__Lake_OpaqueWorkspace_unsafeGet___boxed(lean_object* v_a_29_){
_start:
{
lean_object* v_res_30_; 
v_res_30_ = l___private_Lake_Config_Workspace_0__Lake_OpaqueWorkspace_unsafeGet(v_a_29_);
lean_dec(v_a_29_);
return v_res_30_;
}
}
LEAN_EXPORT lean_object* l_Lake_OpaqueWorkspace_instInhabitedOfWorkspace(lean_object* v_inst_33_){
_start:
{
lean_inc_ref(v_inst_33_);
return v_inst_33_;
}
}
LEAN_EXPORT lean_object* l_Lake_OpaqueWorkspace_instInhabitedOfWorkspace___boxed(lean_object* v_inst_34_){
_start:
{
lean_object* v_res_35_; 
v_res_35_ = l_Lake_OpaqueWorkspace_instInhabitedOfWorkspace(v_inst_34_);
lean_dec_ref(v_inst_34_);
return v_res_35_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0(lean_object* v_self_41_, lean_object* v_as_42_, size_t v_i_43_, size_t v_stop_44_, lean_object* v_b_45_){
_start:
{
uint8_t v___x_46_; 
v___x_46_ = lean_usize_dec_eq(v_i_43_, v_stop_44_);
if (v___x_46_ == 0)
{
lean_object* v___y_48_; lean_object* v___x_55_; lean_object* v___x_68_; 
v___x_55_ = lean_array_uget_borrowed(v_as_42_, v_i_43_);
v___x_68_ = l_Lake_Package_findTargetDecl_x3f(v___x_55_, v_self_41_);
if (lean_obj_tag(v___x_68_) == 0)
{
goto v___jp_56_;
}
else
{
lean_object* v_val_69_; lean_object* v_kind_70_; lean_object* v_config_71_; lean_object* v___x_72_; uint8_t v___x_73_; 
v_val_69_ = lean_ctor_get(v___x_68_, 0);
lean_inc(v_val_69_);
lean_dec_ref_known(v___x_68_, 1);
v_kind_70_ = lean_ctor_get(v_val_69_, 2);
lean_inc(v_kind_70_);
v_config_71_ = lean_ctor_get(v_val_69_, 3);
lean_inc(v_config_71_);
lean_dec(v_val_69_);
v___x_72_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__2));
v___x_73_ = lean_name_eq(v_kind_70_, v___x_72_);
lean_dec(v_kind_70_);
if (v___x_73_ == 0)
{
lean_dec(v_config_71_);
goto v___jp_56_;
}
else
{
lean_object* v_roots_74_; lean_object* v___x_75_; 
v_roots_74_ = lean_ctor_get(v_config_71_, 2);
lean_inc_ref(v_roots_74_);
lean_dec(v_config_71_);
v___x_75_ = l_Array_append___redArg(v_b_45_, v_roots_74_);
lean_dec_ref(v_roots_74_);
v___y_48_ = v___x_75_;
goto v___jp_47_;
}
}
v___jp_47_:
{
size_t v___x_49_; size_t v___x_50_; 
v___x_49_ = ((size_t)1ULL);
v___x_50_ = lean_usize_add(v_i_43_, v___x_49_);
v_i_43_ = v___x_50_;
v_b_45_ = v___y_48_;
goto _start;
}
v___jp_52_:
{
lean_object* v___x_53_; lean_object* v___x_54_; 
v___x_53_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__0));
v___x_54_ = l_Array_append___redArg(v_b_45_, v___x_53_);
v___y_48_ = v___x_54_;
goto v___jp_47_;
}
v___jp_56_:
{
lean_object* v___x_57_; 
v___x_57_ = l_Lake_Package_findTargetDecl_x3f(v___x_55_, v_self_41_);
if (lean_obj_tag(v___x_57_) == 0)
{
goto v___jp_52_;
}
else
{
lean_object* v_val_58_; lean_object* v_kind_59_; lean_object* v_config_60_; lean_object* v___x_61_; uint8_t v___x_62_; 
v_val_58_ = lean_ctor_get(v___x_57_, 0);
lean_inc(v_val_58_);
lean_dec_ref_known(v___x_57_, 1);
v_kind_59_ = lean_ctor_get(v_val_58_, 2);
lean_inc(v_kind_59_);
v_config_60_ = lean_ctor_get(v_val_58_, 3);
lean_inc(v_config_60_);
lean_dec(v_val_58_);
v___x_61_ = l_Lake_LeanExe_keyword;
v___x_62_ = lean_name_eq(v_kind_59_, v___x_61_);
lean_dec(v_kind_59_);
if (v___x_62_ == 0)
{
lean_dec(v_config_60_);
goto v___jp_52_;
}
else
{
lean_object* v_root_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; lean_object* v___x_67_; 
v_root_63_ = lean_ctor_get(v_config_60_, 2);
lean_inc(v_root_63_);
lean_dec(v_config_60_);
v___x_64_ = lean_unsigned_to_nat(1u);
v___x_65_ = lean_mk_empty_array_with_capacity(v___x_64_);
v___x_66_ = lean_array_push(v___x_65_, v_root_63_);
v___x_67_ = l_Array_append___redArg(v_b_45_, v___x_66_);
lean_dec_ref(v___x_66_);
v___y_48_ = v___x_67_;
goto v___jp_47_;
}
}
}
}
else
{
return v_b_45_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___boxed(lean_object* v_self_76_, lean_object* v_as_77_, lean_object* v_i_78_, lean_object* v_stop_79_, lean_object* v_b_80_){
_start:
{
size_t v_i_boxed_81_; size_t v_stop_boxed_82_; lean_object* v_res_83_; 
v_i_boxed_81_ = lean_unbox_usize(v_i_78_);
lean_dec(v_i_78_);
v_stop_boxed_82_ = lean_unbox_usize(v_stop_79_);
lean_dec(v_stop_79_);
v_res_83_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0(v_self_76_, v_as_77_, v_i_boxed_81_, v_stop_boxed_82_, v_b_80_);
lean_dec_ref(v_as_77_);
lean_dec_ref(v_self_76_);
return v_res_83_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_defaultTargetRoots(lean_object* v_self_86_){
_start:
{
lean_object* v_defaultTargets_87_; lean_object* v___x_88_; lean_object* v___x_89_; lean_object* v___x_90_; uint8_t v___x_91_; 
v_defaultTargets_87_ = lean_ctor_get(v_self_86_, 17);
v___x_88_ = lean_unsigned_to_nat(0u);
v___x_89_ = ((lean_object*)(l_Lake_Package_defaultTargetRoots___closed__0));
v___x_90_ = lean_array_get_size(v_defaultTargets_87_);
v___x_91_ = lean_nat_dec_lt(v___x_88_, v___x_90_);
if (v___x_91_ == 0)
{
return v___x_89_;
}
else
{
size_t v___x_92_; size_t v___x_93_; lean_object* v___x_94_; 
v___x_92_ = ((size_t)0ULL);
v___x_93_ = lean_usize_of_nat(v___x_90_);
v___x_94_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0(v_self_86_, v_defaultTargets_87_, v___x_92_, v___x_93_, v___x_89_);
return v___x_94_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_defaultTargetRoots___boxed(lean_object* v_self_95_){
_start:
{
lean_object* v_res_96_; 
v_res_96_ = l_Lake_Package_defaultTargetRoots(v_self_95_);
lean_dec_ref(v_self_95_);
return v_res_96_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_root(lean_object* v_self_97_){
_start:
{
lean_object* v_packages_98_; lean_object* v___x_99_; lean_object* v___x_100_; 
v_packages_98_ = lean_ctor_get(v_self_97_, 4);
v___x_99_ = lean_unsigned_to_nat(0u);
v___x_100_ = lean_array_fget_borrowed(v_packages_98_, v___x_99_);
lean_inc(v___x_100_);
return v___x_100_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_root___boxed(lean_object* v_self_101_){
_start:
{
lean_object* v_res_102_; 
v_res_102_ = l_Lake_Workspace_root(v_self_101_);
lean_dec_ref(v_self_101_);
return v_res_102_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Config_Workspace_0__Lake_Workspace_bootstrap(lean_object* v_self_103_){
_start:
{
lean_object* v_packages_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v_config_107_; uint8_t v_bootstrap_108_; 
v_packages_104_ = lean_ctor_get(v_self_103_, 4);
v___x_105_ = lean_unsigned_to_nat(0u);
v___x_106_ = lean_array_fget_borrowed(v_packages_104_, v___x_105_);
v_config_107_ = lean_ctor_get(v___x_106_, 6);
v_bootstrap_108_ = lean_ctor_get_uint8(v_config_107_, sizeof(void*)*29);
return v_bootstrap_108_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Workspace_0__Lake_Workspace_bootstrap___boxed(lean_object* v_self_109_){
_start:
{
uint8_t v_res_110_; lean_object* v_r_111_; 
v_res_110_ = l___private_Lake_Config_Workspace_0__Lake_Workspace_bootstrap(v_self_109_);
lean_dec_ref(v_self_109_);
v_r_111_ = lean_box(v_res_110_);
return v_r_111_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_dir(lean_object* v_self_112_){
_start:
{
lean_object* v_packages_113_; lean_object* v___x_114_; lean_object* v___x_115_; lean_object* v_dir_116_; 
v_packages_113_ = lean_ctor_get(v_self_112_, 4);
v___x_114_ = lean_unsigned_to_nat(0u);
v___x_115_ = lean_array_fget_borrowed(v_packages_113_, v___x_114_);
v_dir_116_ = lean_ctor_get(v___x_115_, 4);
lean_inc_ref(v_dir_116_);
return v_dir_116_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_dir___boxed(lean_object* v_self_117_){
_start:
{
lean_object* v_res_118_; 
v_res_118_ = l_Lake_Workspace_dir(v_self_117_);
lean_dec_ref(v_self_117_);
return v_res_118_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_config(lean_object* v_self_119_){
_start:
{
lean_object* v_packages_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v_config_123_; lean_object* v_toWorkspaceConfig_124_; 
v_packages_120_ = lean_ctor_get(v_self_119_, 4);
v___x_121_ = lean_unsigned_to_nat(0u);
v___x_122_ = lean_array_fget_borrowed(v_packages_120_, v___x_121_);
v_config_123_ = lean_ctor_get(v___x_122_, 6);
v_toWorkspaceConfig_124_ = lean_ctor_get(v_config_123_, 0);
lean_inc_ref(v_toWorkspaceConfig_124_);
return v_toWorkspaceConfig_124_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_config___boxed(lean_object* v_self_125_){
_start:
{
lean_object* v_res_126_; 
v_res_126_ = l_Lake_Workspace_config(v_self_125_);
lean_dec_ref(v_self_125_);
return v_res_126_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_relLakeDir___redArg(){
_start:
{
lean_object* v___x_128_; 
v___x_128_ = l_Lake_defaultLakeDir;
return v___x_128_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_relLakeDir___redArg___boxed(lean_object* v___dummy_129_){
_start:
{
lean_object* v_res_130_; 
v_res_130_ = l_Lake_Workspace_relLakeDir___redArg();
return v_res_130_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_relLakeDir(lean_object* v_self_131_){
_start:
{
lean_object* v___x_132_; 
v___x_132_ = l_Lake_defaultLakeDir;
return v___x_132_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_relLakeDir___boxed(lean_object* v_self_133_){
_start:
{
lean_object* v_res_134_; 
v_res_134_ = l_Lake_Workspace_relLakeDir(v_self_133_);
lean_dec_ref(v_self_133_);
return v_res_134_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_lakeDir(lean_object* v_self_135_){
_start:
{
lean_object* v_packages_136_; lean_object* v___x_137_; lean_object* v___x_138_; lean_object* v_dir_139_; lean_object* v___x_140_; lean_object* v___x_141_; 
v_packages_136_ = lean_ctor_get(v_self_135_, 4);
v___x_137_ = lean_unsigned_to_nat(0u);
v___x_138_ = lean_array_fget_borrowed(v_packages_136_, v___x_137_);
v_dir_139_ = lean_ctor_get(v___x_138_, 4);
v___x_140_ = l_Lake_defaultLakeDir;
lean_inc_ref(v_dir_139_);
v___x_141_ = l_Lake_joinRelative(v_dir_139_, v___x_140_);
return v___x_141_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_lakeDir___boxed(lean_object* v_self_142_){
_start:
{
lean_object* v_res_143_; 
v_res_143_ = l_Lake_Workspace_lakeDir(v_self_142_);
lean_dec_ref(v_self_142_);
return v_res_143_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_enableArtifactCache_x3f(lean_object* v_ws_144_){
_start:
{
lean_object* v_lakeEnv_145_; lean_object* v_enableArtifactCache_x3f_146_; 
v_lakeEnv_145_ = lean_ctor_get(v_ws_144_, 0);
v_enableArtifactCache_x3f_146_ = lean_ctor_get(v_lakeEnv_145_, 6);
if (lean_obj_tag(v_enableArtifactCache_x3f_146_) == 0)
{
lean_object* v_packages_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v_config_150_; lean_object* v_enableArtifactCache_x3f_151_; 
v_packages_147_ = lean_ctor_get(v_ws_144_, 4);
v___x_148_ = lean_unsigned_to_nat(0u);
v___x_149_ = lean_array_fget_borrowed(v_packages_147_, v___x_148_);
v_config_150_ = lean_ctor_get(v___x_149_, 6);
v_enableArtifactCache_x3f_151_ = lean_ctor_get(v_config_150_, 25);
lean_inc(v_enableArtifactCache_x3f_151_);
return v_enableArtifactCache_x3f_151_;
}
else
{
lean_inc_ref(v_enableArtifactCache_x3f_146_);
return v_enableArtifactCache_x3f_146_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_enableArtifactCache_x3f___boxed(lean_object* v_ws_152_){
_start:
{
lean_object* v_res_153_; 
v_res_153_ = l_Lake_Workspace_enableArtifactCache_x3f(v_ws_152_);
lean_dec_ref(v_ws_152_);
return v_res_153_;
}
}
LEAN_EXPORT uint8_t l_Lake_Workspace_enableArtifactCache(lean_object* v_ws_154_){
_start:
{
lean_object* v_lakeEnv_155_; lean_object* v_enableArtifactCache_x3f_156_; 
v_lakeEnv_155_ = lean_ctor_get(v_ws_154_, 0);
v_enableArtifactCache_x3f_156_ = lean_ctor_get(v_lakeEnv_155_, 6);
if (lean_obj_tag(v_enableArtifactCache_x3f_156_) == 0)
{
lean_object* v_packages_157_; lean_object* v___x_158_; lean_object* v___x_159_; lean_object* v_config_160_; lean_object* v_enableArtifactCache_x3f_161_; 
v_packages_157_ = lean_ctor_get(v_ws_154_, 4);
v___x_158_ = lean_unsigned_to_nat(0u);
v___x_159_ = lean_array_fget_borrowed(v_packages_157_, v___x_158_);
v_config_160_ = lean_ctor_get(v___x_159_, 6);
v_enableArtifactCache_x3f_161_ = lean_ctor_get(v_config_160_, 25);
if (lean_obj_tag(v_enableArtifactCache_x3f_161_) == 0)
{
uint8_t v___x_162_; 
v___x_162_ = 0;
return v___x_162_;
}
else
{
lean_object* v_val_163_; uint8_t v___x_164_; 
v_val_163_ = lean_ctor_get(v_enableArtifactCache_x3f_161_, 0);
v___x_164_ = lean_unbox(v_val_163_);
return v___x_164_;
}
}
else
{
lean_object* v_val_165_; uint8_t v___x_166_; 
v_val_165_ = lean_ctor_get(v_enableArtifactCache_x3f_156_, 0);
v___x_166_ = lean_unbox(v_val_165_);
return v___x_166_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_enableArtifactCache___boxed(lean_object* v_ws_167_){
_start:
{
uint8_t v_res_168_; lean_object* v_r_169_; 
v_res_168_ = l_Lake_Workspace_enableArtifactCache(v_ws_167_);
lean_dec_ref(v_ws_167_);
v_r_169_ = lean_box(v_res_168_);
return v_r_169_;
}
}
LEAN_EXPORT uint8_t l_Lake_Workspace_isRootArtifactCacheWritable(lean_object* v_ws_170_){
_start:
{
lean_object* v_lakeEnv_171_; lean_object* v_enableArtifactCache_x3f_172_; 
v_lakeEnv_171_ = lean_ctor_get(v_ws_170_, 0);
v_enableArtifactCache_x3f_172_ = lean_ctor_get(v_lakeEnv_171_, 6);
if (lean_obj_tag(v_enableArtifactCache_x3f_172_) == 0)
{
lean_object* v_packages_173_; lean_object* v___x_174_; lean_object* v___x_175_; lean_object* v_config_176_; lean_object* v_enableArtifactCache_x3f_177_; 
v_packages_173_ = lean_ctor_get(v_ws_170_, 4);
v___x_174_ = lean_unsigned_to_nat(0u);
v___x_175_ = lean_array_fget_borrowed(v_packages_173_, v___x_174_);
v_config_176_ = lean_ctor_get(v___x_175_, 6);
v_enableArtifactCache_x3f_177_ = lean_ctor_get(v_config_176_, 25);
if (lean_obj_tag(v_enableArtifactCache_x3f_177_) == 0)
{
uint8_t v___x_178_; 
v___x_178_ = 0;
return v___x_178_;
}
else
{
lean_object* v_val_179_; uint8_t v___x_180_; 
v_val_179_ = lean_ctor_get(v_enableArtifactCache_x3f_177_, 0);
v___x_180_ = lean_unbox(v_val_179_);
return v___x_180_;
}
}
else
{
lean_object* v_val_181_; uint8_t v___x_182_; 
v_val_181_ = lean_ctor_get(v_enableArtifactCache_x3f_172_, 0);
v___x_182_ = lean_unbox(v_val_181_);
return v___x_182_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_isRootArtifactCacheWritable___boxed(lean_object* v_ws_183_){
_start:
{
uint8_t v_res_184_; lean_object* v_r_185_; 
v_res_184_ = l_Lake_Workspace_isRootArtifactCacheWritable(v_ws_183_);
lean_dec_ref(v_ws_183_);
v_r_185_ = lean_box(v_res_184_);
return v_r_185_;
}
}
LEAN_EXPORT uint8_t l_Lake_Workspace_isRootArtifactCacheEnabled(lean_object* v_ws_186_){
_start:
{
uint8_t v___x_187_; 
v___x_187_ = l_Lake_Workspace_isRootArtifactCacheWritable(v_ws_186_);
return v___x_187_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_isRootArtifactCacheEnabled___boxed(lean_object* v_ws_188_){
_start:
{
uint8_t v_res_189_; lean_object* v_r_190_; 
v_res_189_ = l_Lake_Workspace_isRootArtifactCacheEnabled(v_ws_188_);
lean_dec_ref(v_ws_188_);
v_r_190_ = lean_box(v_res_189_);
return v_r_190_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_restoreAllArtifacts_x3f(lean_object* v_ws_191_){
_start:
{
lean_object* v_lakeEnv_192_; lean_object* v_restoreAllArtifacts_x3f_193_; 
v_lakeEnv_192_ = lean_ctor_get(v_ws_191_, 0);
v_restoreAllArtifacts_x3f_193_ = lean_ctor_get(v_lakeEnv_192_, 7);
if (lean_obj_tag(v_restoreAllArtifacts_x3f_193_) == 0)
{
lean_object* v_packages_194_; lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v_config_197_; lean_object* v_restoreAllArtifacts_x3f_198_; 
v_packages_194_ = lean_ctor_get(v_ws_191_, 4);
v___x_195_ = lean_unsigned_to_nat(0u);
v___x_196_ = lean_array_fget_borrowed(v_packages_194_, v___x_195_);
v_config_197_ = lean_ctor_get(v___x_196_, 6);
v_restoreAllArtifacts_x3f_198_ = lean_ctor_get(v_config_197_, 26);
lean_inc(v_restoreAllArtifacts_x3f_198_);
return v_restoreAllArtifacts_x3f_198_;
}
else
{
lean_inc_ref(v_restoreAllArtifacts_x3f_193_);
return v_restoreAllArtifacts_x3f_193_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_restoreAllArtifacts_x3f___boxed(lean_object* v_ws_199_){
_start:
{
lean_object* v_res_200_; 
v_res_200_ = l_Lake_Workspace_restoreAllArtifacts_x3f(v_ws_199_);
lean_dec_ref(v_ws_199_);
return v_res_200_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_cacheToolchain(lean_object* v_ws_201_){
_start:
{
lean_object* v_lakeEnv_202_; lean_object* v_toolchain_203_; 
v_lakeEnv_202_ = lean_ctor_get(v_ws_201_, 0);
v_toolchain_203_ = lean_ctor_get(v_lakeEnv_202_, 20);
lean_inc_ref(v_toolchain_203_);
return v_toolchain_203_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_cacheToolchain___boxed(lean_object* v_ws_204_){
_start:
{
lean_object* v_res_205_; 
v_res_205_ = l_Lake_Workspace_cacheToolchain(v_ws_204_);
lean_dec_ref(v_ws_204_);
return v_res_205_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_defaultCacheService(lean_object* v_ws_206_){
_start:
{
lean_object* v_lakeConfig_207_; lean_object* v_defaultCacheService_208_; 
v_lakeConfig_207_ = lean_ctor_get(v_ws_206_, 1);
v_defaultCacheService_208_ = lean_ctor_get(v_lakeConfig_207_, 1);
lean_inc_ref(v_defaultCacheService_208_);
return v_defaultCacheService_208_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_defaultCacheService___boxed(lean_object* v_ws_209_){
_start:
{
lean_object* v_res_210_; 
v_res_210_ = l_Lake_Workspace_defaultCacheService(v_ws_209_);
lean_dec_ref(v_ws_209_);
return v_res_210_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_defaultCacheUploadService_x3f(lean_object* v_ws_211_){
_start:
{
lean_object* v_lakeConfig_212_; lean_object* v_defaultCacheUploadService_x3f_213_; 
v_lakeConfig_212_ = lean_ctor_get(v_ws_211_, 1);
v_defaultCacheUploadService_x3f_213_ = lean_ctor_get(v_lakeConfig_212_, 2);
lean_inc(v_defaultCacheUploadService_x3f_213_);
return v_defaultCacheUploadService_x3f_213_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_defaultCacheUploadService_x3f___boxed(lean_object* v_ws_214_){
_start:
{
lean_object* v_res_215_; 
v_res_215_ = l_Lake_Workspace_defaultCacheUploadService_x3f(v_ws_214_);
lean_dec_ref(v_ws_214_);
return v_res_215_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findCacheService_x3f___lam__0(lean_object* v___x_216_, lean_object* v___x_217_, lean_object* v___x_218_, lean_object* v_a_219_, lean_object* v_x_220_, lean_object* v___y_221_){
_start:
{
lean_object* v_cacheServices_222_; lean_object* v___x_223_; 
v_cacheServices_222_ = lean_ctor_get(v_a_219_, 18);
v___x_223_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_cacheServices_222_, v___x_216_);
if (lean_obj_tag(v___x_223_) == 1)
{
lean_object* v___x_224_; lean_object* v___x_225_; lean_object* v___x_226_; 
lean_dec_ref(v___x_218_);
v___x_224_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_224_, 0, v___x_223_);
v___x_225_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_225_, 0, v___x_224_);
lean_ctor_set(v___x_225_, 1, v___x_217_);
v___x_226_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_226_, 0, v___x_225_);
return v___x_226_;
}
else
{
lean_object* v___x_227_; 
lean_dec(v___x_223_);
v___x_227_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_227_, 0, v___x_218_);
return v___x_227_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findCacheService_x3f___lam__0___boxed(lean_object* v___x_228_, lean_object* v___x_229_, lean_object* v___x_230_, lean_object* v_a_231_, lean_object* v_x_232_, lean_object* v___y_233_){
_start:
{
lean_object* v_res_234_; 
v_res_234_ = l_Lake_Workspace_findCacheService_x3f___lam__0(v___x_228_, v___x_229_, v___x_230_, v_a_231_, v_x_232_, v___y_233_);
lean_dec_ref(v___y_233_);
lean_dec_ref(v_a_231_);
lean_dec(v___x_228_);
return v_res_234_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findCacheService_x3f(lean_object* v_ws_257_, lean_object* v_service_258_){
_start:
{
lean_object* v_lakeConfig_259_; lean_object* v_packages_260_; lean_object* v_cacheServices_261_; lean_object* v___x_262_; lean_object* v___x_263_; lean_object* v___x_264_; 
v_lakeConfig_259_ = lean_ctor_get(v_ws_257_, 1);
lean_inc_ref(v_lakeConfig_259_);
v_packages_260_ = lean_ctor_get(v_ws_257_, 4);
lean_inc_ref(v_packages_260_);
lean_dec_ref(v_ws_257_);
v_cacheServices_261_ = lean_ctor_get(v_lakeConfig_259_, 3);
lean_inc(v_cacheServices_261_);
lean_dec_ref(v_lakeConfig_259_);
v___x_262_ = lean_box(0);
v___x_263_ = l_Lean_Name_str___override(v___x_262_, v_service_258_);
v___x_264_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_cacheServices_261_, v___x_263_);
lean_dec(v_cacheServices_261_);
if (lean_obj_tag(v___x_264_) == 0)
{
lean_object* v___x_265_; lean_object* v___x_266_; lean_object* v___x_267_; lean_object* v___f_268_; size_t v_sz_269_; size_t v___x_270_; lean_object* v___x_271_; lean_object* v_fst_272_; 
v___x_265_ = ((lean_object*)(l_Lake_Workspace_findCacheService_x3f___closed__9));
v___x_266_ = lean_box(0);
v___x_267_ = ((lean_object*)(l_Lake_Workspace_findCacheService_x3f___closed__10));
v___f_268_ = lean_alloc_closure((void*)(l_Lake_Workspace_findCacheService_x3f___lam__0___boxed), 6, 3);
lean_closure_set(v___f_268_, 0, v___x_263_);
lean_closure_set(v___f_268_, 1, v___x_266_);
lean_closure_set(v___f_268_, 2, v___x_267_);
v_sz_269_ = lean_array_size(v_packages_260_);
v___x_270_ = ((size_t)0ULL);
v___x_271_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_265_, v_packages_260_, v___f_268_, v_sz_269_, v___x_270_, v___x_267_);
v_fst_272_ = lean_ctor_get(v___x_271_, 0);
lean_inc(v_fst_272_);
lean_dec(v___x_271_);
if (lean_obj_tag(v_fst_272_) == 0)
{
return v___x_264_;
}
else
{
lean_object* v_val_273_; 
v_val_273_ = lean_ctor_get(v_fst_272_, 0);
lean_inc(v_val_273_);
lean_dec_ref_known(v_fst_272_, 1);
return v_val_273_;
}
}
else
{
lean_dec(v___x_263_);
lean_dec_ref(v_packages_260_);
return v___x_264_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_relPkgsDir(lean_object* v_self_274_){
_start:
{
lean_object* v_packages_275_; lean_object* v___x_276_; lean_object* v___x_277_; lean_object* v_config_278_; lean_object* v_toWorkspaceConfig_279_; lean_object* v___x_280_; 
v_packages_275_ = lean_ctor_get(v_self_274_, 4);
v___x_276_ = lean_unsigned_to_nat(0u);
v___x_277_ = lean_array_fget_borrowed(v_packages_275_, v___x_276_);
v_config_278_ = lean_ctor_get(v___x_277_, 6);
v_toWorkspaceConfig_279_ = lean_ctor_get(v_config_278_, 0);
lean_inc_ref(v_toWorkspaceConfig_279_);
v___x_280_ = l_System_FilePath_normalize(v_toWorkspaceConfig_279_);
return v___x_280_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_relPkgsDir___boxed(lean_object* v_self_281_){
_start:
{
lean_object* v_res_282_; 
v_res_282_ = l_Lake_Workspace_relPkgsDir(v_self_281_);
lean_dec_ref(v_self_281_);
return v_res_282_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_pkgsDir(lean_object* v_self_283_){
_start:
{
lean_object* v_packages_284_; lean_object* v___x_285_; lean_object* v___x_286_; lean_object* v_config_287_; lean_object* v_dir_288_; lean_object* v_toWorkspaceConfig_289_; lean_object* v___x_290_; lean_object* v___x_291_; 
v_packages_284_ = lean_ctor_get(v_self_283_, 4);
v___x_285_ = lean_unsigned_to_nat(0u);
v___x_286_ = lean_array_fget_borrowed(v_packages_284_, v___x_285_);
v_config_287_ = lean_ctor_get(v___x_286_, 6);
v_dir_288_ = lean_ctor_get(v___x_286_, 4);
v_toWorkspaceConfig_289_ = lean_ctor_get(v_config_287_, 0);
lean_inc_ref(v_toWorkspaceConfig_289_);
v___x_290_ = l_System_FilePath_normalize(v_toWorkspaceConfig_289_);
lean_inc_ref(v_dir_288_);
v___x_291_ = l_Lake_joinRelative(v_dir_288_, v___x_290_);
return v___x_291_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_pkgsDir___boxed(lean_object* v_self_292_){
_start:
{
lean_object* v_res_293_; 
v_res_293_ = l_Lake_Workspace_pkgsDir(v_self_292_);
lean_dec_ref(v_self_292_);
return v_res_293_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_leanArgs(lean_object* v_self_294_){
_start:
{
lean_object* v_packages_295_; lean_object* v___x_296_; lean_object* v___x_297_; lean_object* v_config_298_; lean_object* v_toLeanConfig_299_; lean_object* v_moreLeanArgs_300_; 
v_packages_295_ = lean_ctor_get(v_self_294_, 4);
v___x_296_ = lean_unsigned_to_nat(0u);
v___x_297_ = lean_array_fget_borrowed(v_packages_295_, v___x_296_);
v_config_298_ = lean_ctor_get(v___x_297_, 6);
v_toLeanConfig_299_ = lean_ctor_get(v_config_298_, 1);
v_moreLeanArgs_300_ = lean_ctor_get(v_toLeanConfig_299_, 1);
lean_inc_ref(v_moreLeanArgs_300_);
return v_moreLeanArgs_300_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_leanArgs___boxed(lean_object* v_self_301_){
_start:
{
lean_object* v_res_302_; 
v_res_302_ = l_Lake_Workspace_leanArgs(v_self_301_);
lean_dec_ref(v_self_301_);
return v_res_302_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_leanOptions(lean_object* v_self_303_){
_start:
{
lean_object* v_packages_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v_config_307_; lean_object* v_toLeanConfig_308_; lean_object* v_leanOptions_309_; lean_object* v___x_310_; 
v_packages_304_ = lean_ctor_get(v_self_303_, 4);
v___x_305_ = lean_unsigned_to_nat(0u);
v___x_306_ = lean_array_fget_borrowed(v_packages_304_, v___x_305_);
v_config_307_ = lean_ctor_get(v___x_306_, 6);
v_toLeanConfig_308_ = lean_ctor_get(v_config_307_, 1);
v_leanOptions_309_ = lean_ctor_get(v_toLeanConfig_308_, 0);
v___x_310_ = l_Lean_LeanOptions_ofArray(v_leanOptions_309_);
return v___x_310_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_leanOptions___boxed(lean_object* v_self_311_){
_start:
{
lean_object* v_res_312_; 
v_res_312_ = l_Lake_Workspace_leanOptions(v_self_311_);
lean_dec_ref(v_self_311_);
return v_res_312_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_serverOptions(lean_object* v_self_313_){
_start:
{
lean_object* v_packages_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v_config_317_; lean_object* v_toLeanConfig_318_; lean_object* v_leanOptions_319_; lean_object* v_moreServerOptions_320_; lean_object* v___x_321_; lean_object* v___x_322_; 
v_packages_314_ = lean_ctor_get(v_self_313_, 4);
v___x_315_ = lean_unsigned_to_nat(0u);
v___x_316_ = lean_array_fget_borrowed(v_packages_314_, v___x_315_);
v_config_317_ = lean_ctor_get(v___x_316_, 6);
v_toLeanConfig_318_ = lean_ctor_get(v_config_317_, 1);
v_leanOptions_319_ = lean_ctor_get(v_toLeanConfig_318_, 0);
v_moreServerOptions_320_ = lean_ctor_get(v_toLeanConfig_318_, 4);
v___x_321_ = l_Lean_LeanOptions_ofArray(v_leanOptions_319_);
v___x_322_ = l_Lean_LeanOptions_appendArray(v___x_321_, v_moreServerOptions_320_);
return v___x_322_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_serverOptions___boxed(lean_object* v_self_323_){
_start:
{
lean_object* v_res_324_; 
v_res_324_ = l_Lake_Workspace_serverOptions(v_self_323_);
lean_dec_ref(v_self_323_);
return v_res_324_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_defaultTargetRoots(lean_object* v_self_325_){
_start:
{
lean_object* v_packages_326_; lean_object* v___x_327_; lean_object* v___x_328_; lean_object* v___x_329_; 
v_packages_326_ = lean_ctor_get(v_self_325_, 4);
v___x_327_ = lean_unsigned_to_nat(0u);
v___x_328_ = lean_array_fget_borrowed(v_packages_326_, v___x_327_);
v___x_329_ = l_Lake_Package_defaultTargetRoots(v___x_328_);
return v___x_329_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_defaultTargetRoots___boxed(lean_object* v_self_330_){
_start:
{
lean_object* v_res_331_; 
v_res_331_ = l_Lake_Workspace_defaultTargetRoots(v_self_330_);
lean_dec_ref(v_self_330_);
return v_res_331_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_manifestFile(lean_object* v_self_332_){
_start:
{
lean_object* v_packages_333_; lean_object* v___x_334_; lean_object* v___x_335_; lean_object* v_dir_336_; lean_object* v_relManifestFile_337_; lean_object* v___x_338_; 
v_packages_333_ = lean_ctor_get(v_self_332_, 4);
v___x_334_ = lean_unsigned_to_nat(0u);
v___x_335_ = lean_array_fget_borrowed(v_packages_333_, v___x_334_);
v_dir_336_ = lean_ctor_get(v___x_335_, 4);
v_relManifestFile_337_ = lean_ctor_get(v___x_335_, 9);
lean_inc_ref(v_relManifestFile_337_);
lean_inc_ref(v_dir_336_);
v___x_338_ = l_Lake_joinRelative(v_dir_336_, v_relManifestFile_337_);
return v___x_338_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_manifestFile___boxed(lean_object* v_self_339_){
_start:
{
lean_object* v_res_340_; 
v_res_340_ = l_Lake_Workspace_manifestFile(v_self_339_);
lean_dec_ref(v_self_339_);
return v_res_340_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_packageOverridesFile(lean_object* v_self_342_){
_start:
{
lean_object* v_packages_343_; lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v_dir_346_; lean_object* v___x_347_; lean_object* v___x_348_; lean_object* v___x_349_; lean_object* v___x_350_; 
v_packages_343_ = lean_ctor_get(v_self_342_, 4);
v___x_344_ = lean_unsigned_to_nat(0u);
v___x_345_ = lean_array_fget_borrowed(v_packages_343_, v___x_344_);
v_dir_346_ = lean_ctor_get(v___x_345_, 4);
v___x_347_ = l_Lake_defaultLakeDir;
lean_inc_ref(v_dir_346_);
v___x_348_ = l_Lake_joinRelative(v_dir_346_, v___x_347_);
v___x_349_ = ((lean_object*)(l_Lake_Workspace_packageOverridesFile___closed__0));
v___x_350_ = l_Lake_joinRelative(v___x_348_, v___x_349_);
return v___x_350_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_packageOverridesFile___boxed(lean_object* v_self_351_){
_start:
{
lean_object* v_res_352_; 
v_res_352_ = l_Lake_Workspace_packageOverridesFile(v_self_351_);
lean_dec_ref(v_self_351_);
return v_res_352_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_addPackage_x27___redArg(lean_object* v_pkg_354_, lean_object* v_self_355_){
_start:
{
lean_object* v_lakeEnv_356_; lean_object* v_lakeConfig_357_; lean_object* v_lakeCache_358_; lean_object* v_lakeArgs_x3f_359_; lean_object* v_packages_360_; lean_object* v_packageMap_361_; lean_object* v_facetConfigs_362_; lean_object* v___x_364_; uint8_t v_isShared_365_; uint8_t v_isSharedCheck_373_; 
v_lakeEnv_356_ = lean_ctor_get(v_self_355_, 0);
v_lakeConfig_357_ = lean_ctor_get(v_self_355_, 1);
v_lakeCache_358_ = lean_ctor_get(v_self_355_, 2);
v_lakeArgs_x3f_359_ = lean_ctor_get(v_self_355_, 3);
v_packages_360_ = lean_ctor_get(v_self_355_, 4);
v_packageMap_361_ = lean_ctor_get(v_self_355_, 5);
v_facetConfigs_362_ = lean_ctor_get(v_self_355_, 6);
v_isSharedCheck_373_ = !lean_is_exclusive(v_self_355_);
if (v_isSharedCheck_373_ == 0)
{
v___x_364_ = v_self_355_;
v_isShared_365_ = v_isSharedCheck_373_;
goto v_resetjp_363_;
}
else
{
lean_inc(v_facetConfigs_362_);
lean_inc(v_packageMap_361_);
lean_inc(v_packages_360_);
lean_inc(v_lakeArgs_x3f_359_);
lean_inc(v_lakeCache_358_);
lean_inc(v_lakeConfig_357_);
lean_inc(v_lakeEnv_356_);
lean_dec(v_self_355_);
v___x_364_ = lean_box(0);
v_isShared_365_ = v_isSharedCheck_373_;
goto v_resetjp_363_;
}
v_resetjp_363_:
{
lean_object* v_keyName_366_; lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v___x_369_; lean_object* v___x_371_; 
v_keyName_366_ = lean_ctor_get(v_pkg_354_, 2);
lean_inc(v_keyName_366_);
lean_inc_ref(v_pkg_354_);
v___x_367_ = lean_array_push(v_packages_360_, v_pkg_354_);
v___x_368_ = ((lean_object*)(l_Lake_Workspace_addPackage_x27___redArg___closed__0));
v___x_369_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v___x_368_, v_keyName_366_, v_pkg_354_, v_packageMap_361_);
if (v_isShared_365_ == 0)
{
lean_ctor_set(v___x_364_, 5, v___x_369_);
lean_ctor_set(v___x_364_, 4, v___x_367_);
v___x_371_ = v___x_364_;
goto v_reusejp_370_;
}
else
{
lean_object* v_reuseFailAlloc_372_; 
v_reuseFailAlloc_372_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_372_, 0, v_lakeEnv_356_);
lean_ctor_set(v_reuseFailAlloc_372_, 1, v_lakeConfig_357_);
lean_ctor_set(v_reuseFailAlloc_372_, 2, v_lakeCache_358_);
lean_ctor_set(v_reuseFailAlloc_372_, 3, v_lakeArgs_x3f_359_);
lean_ctor_set(v_reuseFailAlloc_372_, 4, v___x_367_);
lean_ctor_set(v_reuseFailAlloc_372_, 5, v___x_369_);
lean_ctor_set(v_reuseFailAlloc_372_, 6, v_facetConfigs_362_);
v___x_371_ = v_reuseFailAlloc_372_;
goto v_reusejp_370_;
}
v_reusejp_370_:
{
return v___x_371_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_addPackage_x27(lean_object* v_pkg_374_, lean_object* v_self_375_, lean_object* v_h__wsIdx_376_, lean_object* v_h__depIdxs_377_){
_start:
{
lean_object* v_lakeEnv_378_; lean_object* v_lakeConfig_379_; lean_object* v_lakeCache_380_; lean_object* v_lakeArgs_x3f_381_; lean_object* v_packages_382_; lean_object* v_packageMap_383_; lean_object* v_facetConfigs_384_; lean_object* v___x_386_; uint8_t v_isShared_387_; uint8_t v_isSharedCheck_395_; 
v_lakeEnv_378_ = lean_ctor_get(v_self_375_, 0);
v_lakeConfig_379_ = lean_ctor_get(v_self_375_, 1);
v_lakeCache_380_ = lean_ctor_get(v_self_375_, 2);
v_lakeArgs_x3f_381_ = lean_ctor_get(v_self_375_, 3);
v_packages_382_ = lean_ctor_get(v_self_375_, 4);
v_packageMap_383_ = lean_ctor_get(v_self_375_, 5);
v_facetConfigs_384_ = lean_ctor_get(v_self_375_, 6);
v_isSharedCheck_395_ = !lean_is_exclusive(v_self_375_);
if (v_isSharedCheck_395_ == 0)
{
v___x_386_ = v_self_375_;
v_isShared_387_ = v_isSharedCheck_395_;
goto v_resetjp_385_;
}
else
{
lean_inc(v_facetConfigs_384_);
lean_inc(v_packageMap_383_);
lean_inc(v_packages_382_);
lean_inc(v_lakeArgs_x3f_381_);
lean_inc(v_lakeCache_380_);
lean_inc(v_lakeConfig_379_);
lean_inc(v_lakeEnv_378_);
lean_dec(v_self_375_);
v___x_386_ = lean_box(0);
v_isShared_387_ = v_isSharedCheck_395_;
goto v_resetjp_385_;
}
v_resetjp_385_:
{
lean_object* v_keyName_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___x_393_; 
v_keyName_388_ = lean_ctor_get(v_pkg_374_, 2);
lean_inc(v_keyName_388_);
lean_inc_ref(v_pkg_374_);
v___x_389_ = lean_array_push(v_packages_382_, v_pkg_374_);
v___x_390_ = ((lean_object*)(l_Lake_Workspace_addPackage_x27___redArg___closed__0));
v___x_391_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v___x_390_, v_keyName_388_, v_pkg_374_, v_packageMap_383_);
if (v_isShared_387_ == 0)
{
lean_ctor_set(v___x_386_, 5, v___x_391_);
lean_ctor_set(v___x_386_, 4, v___x_389_);
v___x_393_ = v___x_386_;
goto v_reusejp_392_;
}
else
{
lean_object* v_reuseFailAlloc_394_; 
v_reuseFailAlloc_394_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_394_, 0, v_lakeEnv_378_);
lean_ctor_set(v_reuseFailAlloc_394_, 1, v_lakeConfig_379_);
lean_ctor_set(v_reuseFailAlloc_394_, 2, v_lakeCache_380_);
lean_ctor_set(v_reuseFailAlloc_394_, 3, v_lakeArgs_x3f_381_);
lean_ctor_set(v_reuseFailAlloc_394_, 4, v___x_389_);
lean_ctor_set(v_reuseFailAlloc_394_, 5, v___x_391_);
lean_ctor_set(v_reuseFailAlloc_394_, 6, v_facetConfigs_384_);
v___x_393_ = v_reuseFailAlloc_394_;
goto v_reusejp_392_;
}
v_reusejp_392_:
{
return v___x_393_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_addPackage(lean_object* v_pkg_398_, lean_object* v_self_399_){
_start:
{
lean_object* v_lakeEnv_400_; lean_object* v_lakeConfig_401_; lean_object* v_lakeCache_402_; lean_object* v_lakeArgs_x3f_403_; lean_object* v_packages_404_; lean_object* v_packageMap_405_; lean_object* v_facetConfigs_406_; lean_object* v___x_408_; uint8_t v_isShared_409_; uint8_t v_isSharedCheck_450_; 
v_lakeEnv_400_ = lean_ctor_get(v_self_399_, 0);
v_lakeConfig_401_ = lean_ctor_get(v_self_399_, 1);
v_lakeCache_402_ = lean_ctor_get(v_self_399_, 2);
v_lakeArgs_x3f_403_ = lean_ctor_get(v_self_399_, 3);
v_packages_404_ = lean_ctor_get(v_self_399_, 4);
v_packageMap_405_ = lean_ctor_get(v_self_399_, 5);
v_facetConfigs_406_ = lean_ctor_get(v_self_399_, 6);
v_isSharedCheck_450_ = !lean_is_exclusive(v_self_399_);
if (v_isSharedCheck_450_ == 0)
{
v___x_408_ = v_self_399_;
v_isShared_409_ = v_isSharedCheck_450_;
goto v_resetjp_407_;
}
else
{
lean_inc(v_facetConfigs_406_);
lean_inc(v_packageMap_405_);
lean_inc(v_packages_404_);
lean_inc(v_lakeArgs_x3f_403_);
lean_inc(v_lakeCache_402_);
lean_inc(v_lakeConfig_401_);
lean_inc(v_lakeEnv_400_);
lean_dec(v_self_399_);
v___x_408_ = lean_box(0);
v_isShared_409_ = v_isSharedCheck_450_;
goto v_resetjp_407_;
}
v_resetjp_407_:
{
lean_object* v_baseName_410_; lean_object* v_keyName_411_; lean_object* v_origName_412_; lean_object* v_dir_413_; lean_object* v_relDir_414_; lean_object* v_config_415_; lean_object* v_configFile_416_; lean_object* v_relConfigFile_417_; lean_object* v_relManifestFile_418_; lean_object* v_scope_419_; lean_object* v_remoteUrl_420_; lean_object* v_depConfigs_421_; lean_object* v_depPkgs_422_; lean_object* v_targetDecls_423_; lean_object* v_targetDeclMap_424_; lean_object* v_defaultTargets_425_; lean_object* v_cacheServices_426_; lean_object* v_scripts_427_; lean_object* v_defaultScripts_428_; lean_object* v_postUpdateHooks_429_; lean_object* v_buildArchive_430_; lean_object* v_testDriver_431_; lean_object* v_lintDriver_432_; lean_object* v___x_434_; uint8_t v_isShared_435_; uint8_t v_isSharedCheck_447_; 
v_baseName_410_ = lean_ctor_get(v_pkg_398_, 1);
v_keyName_411_ = lean_ctor_get(v_pkg_398_, 2);
v_origName_412_ = lean_ctor_get(v_pkg_398_, 3);
v_dir_413_ = lean_ctor_get(v_pkg_398_, 4);
v_relDir_414_ = lean_ctor_get(v_pkg_398_, 5);
v_config_415_ = lean_ctor_get(v_pkg_398_, 6);
v_configFile_416_ = lean_ctor_get(v_pkg_398_, 7);
v_relConfigFile_417_ = lean_ctor_get(v_pkg_398_, 8);
v_relManifestFile_418_ = lean_ctor_get(v_pkg_398_, 9);
v_scope_419_ = lean_ctor_get(v_pkg_398_, 10);
v_remoteUrl_420_ = lean_ctor_get(v_pkg_398_, 11);
v_depConfigs_421_ = lean_ctor_get(v_pkg_398_, 12);
v_depPkgs_422_ = lean_ctor_get(v_pkg_398_, 14);
v_targetDecls_423_ = lean_ctor_get(v_pkg_398_, 15);
v_targetDeclMap_424_ = lean_ctor_get(v_pkg_398_, 16);
v_defaultTargets_425_ = lean_ctor_get(v_pkg_398_, 17);
v_cacheServices_426_ = lean_ctor_get(v_pkg_398_, 18);
v_scripts_427_ = lean_ctor_get(v_pkg_398_, 19);
v_defaultScripts_428_ = lean_ctor_get(v_pkg_398_, 20);
v_postUpdateHooks_429_ = lean_ctor_get(v_pkg_398_, 21);
v_buildArchive_430_ = lean_ctor_get(v_pkg_398_, 22);
v_testDriver_431_ = lean_ctor_get(v_pkg_398_, 23);
v_lintDriver_432_ = lean_ctor_get(v_pkg_398_, 24);
v_isSharedCheck_447_ = !lean_is_exclusive(v_pkg_398_);
if (v_isSharedCheck_447_ == 0)
{
lean_object* v_unused_448_; lean_object* v_unused_449_; 
v_unused_448_ = lean_ctor_get(v_pkg_398_, 13);
lean_dec(v_unused_448_);
v_unused_449_ = lean_ctor_get(v_pkg_398_, 0);
lean_dec(v_unused_449_);
v___x_434_ = v_pkg_398_;
v_isShared_435_ = v_isSharedCheck_447_;
goto v_resetjp_433_;
}
else
{
lean_inc(v_lintDriver_432_);
lean_inc(v_testDriver_431_);
lean_inc(v_buildArchive_430_);
lean_inc(v_postUpdateHooks_429_);
lean_inc(v_defaultScripts_428_);
lean_inc(v_scripts_427_);
lean_inc(v_cacheServices_426_);
lean_inc(v_defaultTargets_425_);
lean_inc(v_targetDeclMap_424_);
lean_inc(v_targetDecls_423_);
lean_inc(v_depPkgs_422_);
lean_inc(v_depConfigs_421_);
lean_inc(v_remoteUrl_420_);
lean_inc(v_scope_419_);
lean_inc(v_relManifestFile_418_);
lean_inc(v_relConfigFile_417_);
lean_inc(v_configFile_416_);
lean_inc(v_config_415_);
lean_inc(v_relDir_414_);
lean_inc(v_dir_413_);
lean_inc(v_origName_412_);
lean_inc(v_keyName_411_);
lean_inc(v_baseName_410_);
lean_dec(v_pkg_398_);
v___x_434_ = lean_box(0);
v_isShared_435_ = v_isSharedCheck_447_;
goto v_resetjp_433_;
}
v_resetjp_433_:
{
lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_439_; 
v___x_436_ = lean_array_get_size(v_packages_404_);
v___x_437_ = ((lean_object*)(l_Lake_Workspace_addPackage___closed__0));
lean_inc(v_keyName_411_);
if (v_isShared_435_ == 0)
{
lean_ctor_set(v___x_434_, 13, v___x_437_);
lean_ctor_set(v___x_434_, 0, v___x_436_);
v___x_439_ = v___x_434_;
goto v_reusejp_438_;
}
else
{
lean_object* v_reuseFailAlloc_446_; 
v_reuseFailAlloc_446_ = lean_alloc_ctor(0, 25, 0);
lean_ctor_set(v_reuseFailAlloc_446_, 0, v___x_436_);
lean_ctor_set(v_reuseFailAlloc_446_, 1, v_baseName_410_);
lean_ctor_set(v_reuseFailAlloc_446_, 2, v_keyName_411_);
lean_ctor_set(v_reuseFailAlloc_446_, 3, v_origName_412_);
lean_ctor_set(v_reuseFailAlloc_446_, 4, v_dir_413_);
lean_ctor_set(v_reuseFailAlloc_446_, 5, v_relDir_414_);
lean_ctor_set(v_reuseFailAlloc_446_, 6, v_config_415_);
lean_ctor_set(v_reuseFailAlloc_446_, 7, v_configFile_416_);
lean_ctor_set(v_reuseFailAlloc_446_, 8, v_relConfigFile_417_);
lean_ctor_set(v_reuseFailAlloc_446_, 9, v_relManifestFile_418_);
lean_ctor_set(v_reuseFailAlloc_446_, 10, v_scope_419_);
lean_ctor_set(v_reuseFailAlloc_446_, 11, v_remoteUrl_420_);
lean_ctor_set(v_reuseFailAlloc_446_, 12, v_depConfigs_421_);
lean_ctor_set(v_reuseFailAlloc_446_, 13, v___x_437_);
lean_ctor_set(v_reuseFailAlloc_446_, 14, v_depPkgs_422_);
lean_ctor_set(v_reuseFailAlloc_446_, 15, v_targetDecls_423_);
lean_ctor_set(v_reuseFailAlloc_446_, 16, v_targetDeclMap_424_);
lean_ctor_set(v_reuseFailAlloc_446_, 17, v_defaultTargets_425_);
lean_ctor_set(v_reuseFailAlloc_446_, 18, v_cacheServices_426_);
lean_ctor_set(v_reuseFailAlloc_446_, 19, v_scripts_427_);
lean_ctor_set(v_reuseFailAlloc_446_, 20, v_defaultScripts_428_);
lean_ctor_set(v_reuseFailAlloc_446_, 21, v_postUpdateHooks_429_);
lean_ctor_set(v_reuseFailAlloc_446_, 22, v_buildArchive_430_);
lean_ctor_set(v_reuseFailAlloc_446_, 23, v_testDriver_431_);
lean_ctor_set(v_reuseFailAlloc_446_, 24, v_lintDriver_432_);
v___x_439_ = v_reuseFailAlloc_446_;
goto v_reusejp_438_;
}
v_reusejp_438_:
{
lean_object* v___x_440_; lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_444_; 
lean_inc_ref(v___x_439_);
v___x_440_ = lean_array_push(v_packages_404_, v___x_439_);
v___x_441_ = ((lean_object*)(l_Lake_Workspace_addPackage_x27___redArg___closed__0));
v___x_442_ = l_Std_DTreeMap_Internal_Impl_insert___redArg(v___x_441_, v_keyName_411_, v___x_439_, v_packageMap_405_);
if (v_isShared_409_ == 0)
{
lean_ctor_set(v___x_408_, 5, v___x_442_);
lean_ctor_set(v___x_408_, 4, v___x_440_);
v___x_444_ = v___x_408_;
goto v_reusejp_443_;
}
else
{
lean_object* v_reuseFailAlloc_445_; 
v_reuseFailAlloc_445_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_445_, 0, v_lakeEnv_400_);
lean_ctor_set(v_reuseFailAlloc_445_, 1, v_lakeConfig_401_);
lean_ctor_set(v_reuseFailAlloc_445_, 2, v_lakeCache_402_);
lean_ctor_set(v_reuseFailAlloc_445_, 3, v_lakeArgs_x3f_403_);
lean_ctor_set(v_reuseFailAlloc_445_, 4, v___x_440_);
lean_ctor_set(v_reuseFailAlloc_445_, 5, v___x_442_);
lean_ctor_set(v_reuseFailAlloc_445_, 6, v_facetConfigs_406_);
v___x_444_ = v_reuseFailAlloc_445_;
goto v_reusejp_443_;
}
v_reusejp_443_:
{
return v___x_444_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackageByKey_x3f(lean_object* v_keyName_451_, lean_object* v_self_452_){
_start:
{
lean_object* v_packageMap_453_; lean_object* v___x_454_; lean_object* v___x_455_; 
v_packageMap_453_ = lean_ctor_get(v_self_452_, 5);
lean_inc(v_packageMap_453_);
lean_dec_ref(v_self_452_);
v___x_454_ = ((lean_object*)(l_Lake_Workspace_addPackage_x27___redArg___closed__0));
v___x_455_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v___x_454_, v_packageMap_453_, v_keyName_451_);
return v___x_455_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackageByName_x3f___lam__0(lean_object* v_name_456_, lean_object* v___x_457_, lean_object* v___x_458_, lean_object* v_a_459_, lean_object* v_x_460_, lean_object* v___y_461_){
_start:
{
lean_object* v_baseName_462_; uint8_t v___x_463_; 
v_baseName_462_ = lean_ctor_get(v_a_459_, 1);
v___x_463_ = lean_name_eq(v_baseName_462_, v_name_456_);
if (v___x_463_ == 0)
{
lean_object* v___x_464_; 
lean_dec_ref(v_a_459_);
v___x_464_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_464_, 0, v___x_457_);
return v___x_464_;
}
else
{
lean_object* v___x_465_; lean_object* v___x_466_; lean_object* v___x_467_; lean_object* v___x_468_; 
lean_dec_ref(v___x_457_);
v___x_465_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_465_, 0, v_a_459_);
v___x_466_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_466_, 0, v___x_465_);
v___x_467_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_467_, 0, v___x_466_);
lean_ctor_set(v___x_467_, 1, v___x_458_);
v___x_468_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_468_, 0, v___x_467_);
return v___x_468_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackageByName_x3f___lam__0___boxed(lean_object* v_name_469_, lean_object* v___x_470_, lean_object* v___x_471_, lean_object* v_a_472_, lean_object* v_x_473_, lean_object* v___y_474_){
_start:
{
lean_object* v_res_475_; 
v_res_475_ = l_Lake_Workspace_findPackageByName_x3f___lam__0(v_name_469_, v___x_470_, v___x_471_, v_a_472_, v_x_473_, v___y_474_);
lean_dec_ref(v___y_474_);
lean_dec(v_name_469_);
return v_res_475_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackageByName_x3f(lean_object* v_name_479_, lean_object* v_self_480_){
_start:
{
lean_object* v_packages_481_; lean_object* v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; lean_object* v___x_485_; lean_object* v___f_486_; size_t v_sz_487_; size_t v___x_488_; lean_object* v___x_489_; lean_object* v_fst_490_; 
v_packages_481_ = lean_ctor_get(v_self_480_, 4);
lean_inc_ref(v_packages_481_);
lean_dec_ref(v_self_480_);
v___x_482_ = ((lean_object*)(l_Lake_Workspace_findCacheService_x3f___closed__9));
v___x_483_ = lean_box(0);
v___x_484_ = lean_box(0);
v___x_485_ = ((lean_object*)(l_Lake_Workspace_findPackageByName_x3f___closed__0));
v___f_486_ = lean_alloc_closure((void*)(l_Lake_Workspace_findPackageByName_x3f___lam__0___boxed), 6, 3);
lean_closure_set(v___f_486_, 0, v_name_479_);
lean_closure_set(v___f_486_, 1, v___x_485_);
lean_closure_set(v___f_486_, 2, v___x_484_);
v_sz_487_ = lean_array_size(v_packages_481_);
v___x_488_ = ((size_t)0ULL);
v___x_489_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop(lean_box(0), lean_box(0), lean_box(0), v___x_482_, v_packages_481_, v___f_486_, v_sz_487_, v___x_488_, v___x_485_);
v_fst_490_ = lean_ctor_get(v___x_489_, 0);
lean_inc(v_fst_490_);
lean_dec(v___x_489_);
if (lean_obj_tag(v_fst_490_) == 0)
{
return v___x_483_;
}
else
{
lean_object* v_val_491_; 
v_val_491_ = lean_ctor_get(v_fst_490_, 0);
lean_inc(v_val_491_);
lean_dec_ref_known(v_fst_490_, 1);
return v_val_491_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackage_x3f(lean_object* v_name_492_, lean_object* v_self_493_){
_start:
{
lean_object* v_packageMap_494_; lean_object* v___x_495_; lean_object* v___x_496_; 
v_packageMap_494_ = lean_ctor_get(v_self_493_, 5);
lean_inc(v_packageMap_494_);
lean_dec_ref(v_self_493_);
v___x_495_ = ((lean_object*)(l_Lake_Workspace_addPackage_x27___redArg___closed__0));
v___x_496_ = l_Std_DTreeMap_Internal_Impl_get_x3f___redArg(v___x_495_, v_packageMap_494_, v_name_492_);
return v___x_496_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findScript_x3f_spec__0(lean_object* v_script_500_, lean_object* v_as_501_, size_t v_sz_502_, size_t v_i_503_, lean_object* v_b_504_){
_start:
{
uint8_t v___x_505_; 
v___x_505_ = lean_usize_dec_lt(v_i_503_, v_sz_502_);
if (v___x_505_ == 0)
{
lean_inc_ref(v_b_504_);
return v_b_504_;
}
else
{
lean_object* v_a_506_; lean_object* v_scripts_507_; lean_object* v___x_508_; lean_object* v___x_509_; 
v_a_506_ = lean_array_uget_borrowed(v_as_501_, v_i_503_);
v_scripts_507_ = lean_ctor_get(v_a_506_, 19);
v___x_508_ = lean_box(0);
v___x_509_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_scripts_507_, v_script_500_);
if (lean_obj_tag(v___x_509_) == 1)
{
lean_object* v___x_510_; lean_object* v___x_511_; 
v___x_510_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_510_, 0, v___x_509_);
v___x_511_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_511_, 0, v___x_510_);
lean_ctor_set(v___x_511_, 1, v___x_508_);
return v___x_511_;
}
else
{
lean_object* v___x_512_; size_t v___x_513_; size_t v___x_514_; 
lean_dec(v___x_509_);
v___x_512_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findScript_x3f_spec__0___closed__0));
v___x_513_ = ((size_t)1ULL);
v___x_514_ = lean_usize_add(v_i_503_, v___x_513_);
v_i_503_ = v___x_514_;
v_b_504_ = v___x_512_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findScript_x3f_spec__0___boxed(lean_object* v_script_516_, lean_object* v_as_517_, lean_object* v_sz_518_, lean_object* v_i_519_, lean_object* v_b_520_){
_start:
{
size_t v_sz_boxed_521_; size_t v_i_boxed_522_; lean_object* v_res_523_; 
v_sz_boxed_521_ = lean_unbox_usize(v_sz_518_);
lean_dec(v_sz_518_);
v_i_boxed_522_ = lean_unbox_usize(v_i_519_);
lean_dec(v_i_519_);
v_res_523_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findScript_x3f_spec__0(v_script_516_, v_as_517_, v_sz_boxed_521_, v_i_boxed_522_, v_b_520_);
lean_dec_ref(v_b_520_);
lean_dec_ref(v_as_517_);
lean_dec(v_script_516_);
return v_res_523_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findScript_x3f(lean_object* v_script_524_, lean_object* v_self_525_){
_start:
{
lean_object* v_packages_526_; lean_object* v___x_527_; lean_object* v___x_528_; size_t v_sz_529_; size_t v___x_530_; lean_object* v___x_531_; lean_object* v_fst_532_; 
v_packages_526_ = lean_ctor_get(v_self_525_, 4);
v___x_527_ = lean_box(0);
v___x_528_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findScript_x3f_spec__0___closed__0));
v_sz_529_ = lean_array_size(v_packages_526_);
v___x_530_ = ((size_t)0ULL);
v___x_531_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findScript_x3f_spec__0(v_script_524_, v_packages_526_, v_sz_529_, v___x_530_, v___x_528_);
v_fst_532_ = lean_ctor_get(v___x_531_, 0);
lean_inc(v_fst_532_);
lean_dec_ref(v___x_531_);
if (lean_obj_tag(v_fst_532_) == 0)
{
return v___x_527_;
}
else
{
lean_object* v_val_533_; 
v_val_533_ = lean_ctor_get(v_fst_532_, 0);
lean_inc(v_val_533_);
lean_dec_ref_known(v_fst_532_, 1);
return v_val_533_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findScript_x3f___boxed(lean_object* v_script_534_, lean_object* v_self_535_){
_start:
{
lean_object* v_res_536_; 
v_res_536_ = l_Lake_Workspace_findScript_x3f(v_script_534_, v_self_535_);
lean_dec_ref(v_self_535_);
lean_dec(v_script_534_);
return v_res_536_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isLocalModule_spec__0(lean_object* v_mod_537_, lean_object* v_as_538_, size_t v_i_539_, size_t v_stop_540_){
_start:
{
uint8_t v___x_541_; 
v___x_541_ = lean_usize_dec_eq(v_i_539_, v_stop_540_);
if (v___x_541_ == 0)
{
lean_object* v___x_542_; uint8_t v___x_543_; 
v___x_542_ = lean_array_uget_borrowed(v_as_538_, v_i_539_);
v___x_543_ = l_Lake_Package_isLocalModule(v_mod_537_, v___x_542_);
if (v___x_543_ == 0)
{
size_t v___x_544_; size_t v___x_545_; 
v___x_544_ = ((size_t)1ULL);
v___x_545_ = lean_usize_add(v_i_539_, v___x_544_);
v_i_539_ = v___x_545_;
goto _start;
}
else
{
return v___x_543_;
}
}
else
{
uint8_t v___x_547_; 
v___x_547_ = 0;
return v___x_547_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isLocalModule_spec__0___boxed(lean_object* v_mod_548_, lean_object* v_as_549_, lean_object* v_i_550_, lean_object* v_stop_551_){
_start:
{
size_t v_i_boxed_552_; size_t v_stop_boxed_553_; uint8_t v_res_554_; lean_object* v_r_555_; 
v_i_boxed_552_ = lean_unbox_usize(v_i_550_);
lean_dec(v_i_550_);
v_stop_boxed_553_ = lean_unbox_usize(v_stop_551_);
lean_dec(v_stop_551_);
v_res_554_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isLocalModule_spec__0(v_mod_548_, v_as_549_, v_i_boxed_552_, v_stop_boxed_553_);
lean_dec_ref(v_as_549_);
lean_dec(v_mod_548_);
v_r_555_ = lean_box(v_res_554_);
return v_r_555_;
}
}
LEAN_EXPORT uint8_t l_Lake_Workspace_isLocalModule(lean_object* v_mod_556_, lean_object* v_self_557_){
_start:
{
lean_object* v_packages_558_; lean_object* v___x_559_; lean_object* v___x_560_; uint8_t v___x_561_; 
v_packages_558_ = lean_ctor_get(v_self_557_, 4);
v___x_559_ = lean_unsigned_to_nat(0u);
v___x_560_ = lean_array_get_size(v_packages_558_);
v___x_561_ = lean_nat_dec_lt(v___x_559_, v___x_560_);
if (v___x_561_ == 0)
{
if (v___x_561_ == 0)
{
return v___x_561_;
}
else
{
if (v___x_561_ == 0)
{
return v___x_561_;
}
else
{
size_t v___x_562_; size_t v___x_563_; uint8_t v___x_564_; 
v___x_562_ = ((size_t)0ULL);
v___x_563_ = lean_usize_of_nat(v___x_560_);
v___x_564_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isLocalModule_spec__0(v_mod_556_, v_packages_558_, v___x_562_, v___x_563_);
return v___x_564_;
}
}
}
else
{
size_t v___x_565_; size_t v___x_566_; uint8_t v___x_567_; 
v___x_565_ = ((size_t)0ULL);
v___x_566_ = lean_usize_of_nat(v___x_560_);
v___x_567_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isLocalModule_spec__0(v_mod_556_, v_packages_558_, v___x_565_, v___x_566_);
return v___x_567_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_isLocalModule___boxed(lean_object* v_mod_568_, lean_object* v_self_569_){
_start:
{
uint8_t v_res_570_; lean_object* v_r_571_; 
v_res_570_ = l_Lake_Workspace_isLocalModule(v_mod_568_, v_self_569_);
lean_dec_ref(v_self_569_);
lean_dec(v_mod_568_);
v_r_571_ = lean_box(v_res_570_);
return v_r_571_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isBuildableModule_spec__0(lean_object* v_mod_572_, lean_object* v_as_573_, size_t v_i_574_, size_t v_stop_575_){
_start:
{
uint8_t v___x_576_; 
v___x_576_ = lean_usize_dec_eq(v_i_574_, v_stop_575_);
if (v___x_576_ == 0)
{
lean_object* v___x_577_; uint8_t v___x_578_; 
v___x_577_ = lean_array_uget_borrowed(v_as_573_, v_i_574_);
v___x_578_ = l_Lake_Package_isBuildableModule(v_mod_572_, v___x_577_);
if (v___x_578_ == 0)
{
size_t v___x_579_; size_t v___x_580_; 
v___x_579_ = ((size_t)1ULL);
v___x_580_ = lean_usize_add(v_i_574_, v___x_579_);
v_i_574_ = v___x_580_;
goto _start;
}
else
{
return v___x_578_;
}
}
else
{
uint8_t v___x_582_; 
v___x_582_ = 0;
return v___x_582_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isBuildableModule_spec__0___boxed(lean_object* v_mod_583_, lean_object* v_as_584_, lean_object* v_i_585_, lean_object* v_stop_586_){
_start:
{
size_t v_i_boxed_587_; size_t v_stop_boxed_588_; uint8_t v_res_589_; lean_object* v_r_590_; 
v_i_boxed_587_ = lean_unbox_usize(v_i_585_);
lean_dec(v_i_585_);
v_stop_boxed_588_ = lean_unbox_usize(v_stop_586_);
lean_dec(v_stop_586_);
v_res_589_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isBuildableModule_spec__0(v_mod_583_, v_as_584_, v_i_boxed_587_, v_stop_boxed_588_);
lean_dec_ref(v_as_584_);
lean_dec(v_mod_583_);
v_r_590_ = lean_box(v_res_589_);
return v_r_590_;
}
}
LEAN_EXPORT uint8_t l_Lake_Workspace_isBuildableModule(lean_object* v_mod_591_, lean_object* v_self_592_){
_start:
{
lean_object* v_packages_593_; lean_object* v___x_594_; lean_object* v___x_595_; uint8_t v___x_596_; 
v_packages_593_ = lean_ctor_get(v_self_592_, 4);
v___x_594_ = lean_unsigned_to_nat(0u);
v___x_595_ = lean_array_get_size(v_packages_593_);
v___x_596_ = lean_nat_dec_lt(v___x_594_, v___x_595_);
if (v___x_596_ == 0)
{
if (v___x_596_ == 0)
{
return v___x_596_;
}
else
{
if (v___x_596_ == 0)
{
return v___x_596_;
}
else
{
size_t v___x_597_; size_t v___x_598_; uint8_t v___x_599_; 
v___x_597_ = ((size_t)0ULL);
v___x_598_ = lean_usize_of_nat(v___x_595_);
v___x_599_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isBuildableModule_spec__0(v_mod_591_, v_packages_593_, v___x_597_, v___x_598_);
return v___x_599_;
}
}
}
else
{
size_t v___x_600_; size_t v___x_601_; uint8_t v___x_602_; 
v___x_600_ = ((size_t)0ULL);
v___x_601_ = lean_usize_of_nat(v___x_595_);
v___x_602_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Lake_Workspace_isBuildableModule_spec__0(v_mod_591_, v_packages_593_, v___x_600_, v___x_601_);
return v___x_602_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_isBuildableModule___boxed(lean_object* v_mod_603_, lean_object* v_self_604_){
_start:
{
uint8_t v_res_605_; lean_object* v_r_606_; 
v_res_605_ = l_Lake_Workspace_isBuildableModule(v_mod_603_, v_self_604_);
lean_dec_ref(v_self_604_);
lean_dec(v_mod_603_);
v_r_606_ = lean_box(v_res_605_);
return v_r_606_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0(lean_object* v_mod_610_, lean_object* v_as_611_, size_t v_sz_612_, size_t v_i_613_, lean_object* v_b_614_){
_start:
{
uint8_t v___x_615_; 
v___x_615_ = lean_usize_dec_lt(v_i_613_, v_sz_612_);
if (v___x_615_ == 0)
{
lean_dec(v_mod_610_);
lean_inc_ref(v_b_614_);
return v_b_614_;
}
else
{
lean_object* v___x_616_; lean_object* v_a_617_; lean_object* v___x_618_; 
v___x_616_ = lean_box(0);
v_a_617_ = lean_array_uget_borrowed(v_as_611_, v_i_613_);
lean_inc(v_a_617_);
lean_inc(v_mod_610_);
v___x_618_ = l_Lake_Package_findModule_x3f(v_mod_610_, v_a_617_);
if (lean_obj_tag(v___x_618_) == 1)
{
lean_object* v___x_619_; lean_object* v___x_620_; 
lean_dec(v_mod_610_);
v___x_619_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_619_, 0, v___x_618_);
v___x_620_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_620_, 0, v___x_619_);
lean_ctor_set(v___x_620_, 1, v___x_616_);
return v___x_620_;
}
else
{
lean_object* v___x_621_; size_t v___x_622_; size_t v___x_623_; 
lean_dec(v___x_618_);
v___x_621_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0___closed__0));
v___x_622_ = ((size_t)1ULL);
v___x_623_ = lean_usize_add(v_i_613_, v___x_622_);
v_i_613_ = v___x_623_;
v_b_614_ = v___x_621_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0___boxed(lean_object* v_mod_625_, lean_object* v_as_626_, lean_object* v_sz_627_, lean_object* v_i_628_, lean_object* v_b_629_){
_start:
{
size_t v_sz_boxed_630_; size_t v_i_boxed_631_; lean_object* v_res_632_; 
v_sz_boxed_630_ = lean_unbox_usize(v_sz_627_);
lean_dec(v_sz_627_);
v_i_boxed_631_ = lean_unbox_usize(v_i_628_);
lean_dec(v_i_628_);
v_res_632_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0(v_mod_625_, v_as_626_, v_sz_boxed_630_, v_i_boxed_631_, v_b_629_);
lean_dec_ref(v_b_629_);
lean_dec_ref(v_as_626_);
return v_res_632_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findModule_x3f(lean_object* v_mod_633_, lean_object* v_self_634_){
_start:
{
lean_object* v_packages_635_; lean_object* v___x_636_; lean_object* v___x_637_; size_t v_sz_638_; size_t v___x_639_; lean_object* v___x_640_; lean_object* v_fst_641_; 
v_packages_635_ = lean_ctor_get(v_self_634_, 4);
v___x_636_ = lean_box(0);
v___x_637_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0___closed__0));
v_sz_638_ = lean_array_size(v_packages_635_);
v___x_639_ = ((size_t)0ULL);
v___x_640_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0(v_mod_633_, v_packages_635_, v_sz_638_, v___x_639_, v___x_637_);
v_fst_641_ = lean_ctor_get(v___x_640_, 0);
lean_inc(v_fst_641_);
lean_dec_ref(v___x_640_);
if (lean_obj_tag(v_fst_641_) == 0)
{
return v___x_636_;
}
else
{
lean_object* v_val_642_; 
v_val_642_ = lean_ctor_get(v_fst_641_, 0);
lean_inc(v_val_642_);
lean_dec_ref_known(v_fst_641_, 1);
return v_val_642_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findModule_x3f___boxed(lean_object* v_mod_643_, lean_object* v_self_644_){
_start:
{
lean_object* v_res_645_; 
v_res_645_ = l_Lake_Workspace_findModule_x3f(v_mod_643_, v_self_644_);
lean_dec_ref(v_self_644_);
return v_res_645_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Workspace_findModules_spec__0_spec__0(lean_object* v_mod_646_, lean_object* v_as_647_, size_t v_i_648_, size_t v_stop_649_, lean_object* v_b_650_){
_start:
{
uint8_t v___x_651_; 
v___x_651_ = lean_usize_dec_eq(v_i_648_, v_stop_649_);
if (v___x_651_ == 0)
{
lean_object* v___y_653_; lean_object* v___x_657_; lean_object* v___x_658_; 
v___x_657_ = lean_array_uget_borrowed(v_as_647_, v_i_648_);
lean_inc(v___x_657_);
lean_inc(v_mod_646_);
v___x_658_ = l_Lake_Package_findModule_x3f(v_mod_646_, v___x_657_);
if (lean_obj_tag(v___x_658_) == 0)
{
v___y_653_ = v_b_650_;
goto v___jp_652_;
}
else
{
lean_object* v_val_659_; lean_object* v___x_660_; 
v_val_659_ = lean_ctor_get(v___x_658_, 0);
lean_inc(v_val_659_);
lean_dec_ref_known(v___x_658_, 1);
v___x_660_ = lean_array_push(v_b_650_, v_val_659_);
v___y_653_ = v___x_660_;
goto v___jp_652_;
}
v___jp_652_:
{
size_t v___x_654_; size_t v___x_655_; 
v___x_654_ = ((size_t)1ULL);
v___x_655_ = lean_usize_add(v_i_648_, v___x_654_);
v_i_648_ = v___x_655_;
v_b_650_ = v___y_653_;
goto _start;
}
}
else
{
lean_dec(v_mod_646_);
return v_b_650_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Workspace_findModules_spec__0_spec__0___boxed(lean_object* v_mod_661_, lean_object* v_as_662_, lean_object* v_i_663_, lean_object* v_stop_664_, lean_object* v_b_665_){
_start:
{
size_t v_i_boxed_666_; size_t v_stop_boxed_667_; lean_object* v_res_668_; 
v_i_boxed_666_ = lean_unbox_usize(v_i_663_);
lean_dec(v_i_663_);
v_stop_boxed_667_ = lean_unbox_usize(v_stop_664_);
lean_dec(v_stop_664_);
v_res_668_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Workspace_findModules_spec__0_spec__0(v_mod_661_, v_as_662_, v_i_boxed_666_, v_stop_boxed_667_, v_b_665_);
lean_dec_ref(v_as_662_);
return v_res_668_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Workspace_findModules_spec__0(lean_object* v_mod_671_, lean_object* v_as_672_, lean_object* v_start_673_, lean_object* v_stop_674_){
_start:
{
lean_object* v___x_675_; uint8_t v___x_676_; 
v___x_675_ = ((lean_object*)(l_Array_filterMapM___at___00Lake_Workspace_findModules_spec__0___closed__0));
v___x_676_ = lean_nat_dec_lt(v_start_673_, v_stop_674_);
if (v___x_676_ == 0)
{
lean_dec(v_mod_671_);
return v___x_675_;
}
else
{
lean_object* v___x_677_; uint8_t v___x_678_; 
v___x_677_ = lean_array_get_size(v_as_672_);
v___x_678_ = lean_nat_dec_le(v_stop_674_, v___x_677_);
if (v___x_678_ == 0)
{
uint8_t v___x_679_; 
v___x_679_ = lean_nat_dec_lt(v_start_673_, v___x_677_);
if (v___x_679_ == 0)
{
lean_dec(v_mod_671_);
return v___x_675_;
}
else
{
size_t v___x_680_; size_t v___x_681_; lean_object* v___x_682_; 
v___x_680_ = lean_usize_of_nat(v_start_673_);
v___x_681_ = lean_usize_of_nat(v___x_677_);
v___x_682_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Workspace_findModules_spec__0_spec__0(v_mod_671_, v_as_672_, v___x_680_, v___x_681_, v___x_675_);
return v___x_682_;
}
}
else
{
size_t v___x_683_; size_t v___x_684_; lean_object* v___x_685_; 
v___x_683_ = lean_usize_of_nat(v_start_673_);
v___x_684_ = lean_usize_of_nat(v_stop_674_);
v___x_685_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_Workspace_findModules_spec__0_spec__0(v_mod_671_, v_as_672_, v___x_683_, v___x_684_, v___x_675_);
return v___x_685_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_Workspace_findModules_spec__0___boxed(lean_object* v_mod_686_, lean_object* v_as_687_, lean_object* v_start_688_, lean_object* v_stop_689_){
_start:
{
lean_object* v_res_690_; 
v_res_690_ = l_Array_filterMapM___at___00Lake_Workspace_findModules_spec__0(v_mod_686_, v_as_687_, v_start_688_, v_stop_689_);
lean_dec(v_stop_689_);
lean_dec(v_start_688_);
lean_dec_ref(v_as_687_);
return v_res_690_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findModules(lean_object* v_mod_691_, lean_object* v_self_692_){
_start:
{
lean_object* v_packages_693_; lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; 
v_packages_693_ = lean_ctor_get(v_self_692_, 4);
v___x_694_ = lean_unsigned_to_nat(0u);
v___x_695_ = lean_array_get_size(v_packages_693_);
v___x_696_ = l_Array_filterMapM___at___00Lake_Workspace_findModules_spec__0(v_mod_691_, v_packages_693_, v___x_694_, v___x_695_);
return v___x_696_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findModules___boxed(lean_object* v_mod_697_, lean_object* v_self_698_){
_start:
{
lean_object* v_res_699_; 
v_res_699_ = l_Lake_Workspace_findModules(v_mod_697_, v_self_698_);
lean_dec_ref(v_self_698_);
return v_res_699_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetModule_x3f_spec__0(lean_object* v_mod_700_, lean_object* v_as_701_, size_t v_sz_702_, size_t v_i_703_, lean_object* v_b_704_){
_start:
{
uint8_t v___x_705_; 
v___x_705_ = lean_usize_dec_lt(v_i_703_, v_sz_702_);
if (v___x_705_ == 0)
{
lean_dec(v_mod_700_);
lean_inc_ref(v_b_704_);
return v_b_704_;
}
else
{
lean_object* v___x_706_; lean_object* v_a_707_; lean_object* v___x_708_; 
v___x_706_ = lean_box(0);
v_a_707_ = lean_array_uget_borrowed(v_as_701_, v_i_703_);
lean_inc(v_a_707_);
lean_inc(v_mod_700_);
v___x_708_ = l_Lake_Package_findTargetModule_x3f(v_mod_700_, v_a_707_);
if (lean_obj_tag(v___x_708_) == 1)
{
lean_object* v___x_709_; lean_object* v___x_710_; 
lean_dec(v_mod_700_);
v___x_709_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_709_, 0, v___x_708_);
v___x_710_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_710_, 0, v___x_709_);
lean_ctor_set(v___x_710_, 1, v___x_706_);
return v___x_710_;
}
else
{
lean_object* v___x_711_; size_t v___x_712_; size_t v___x_713_; 
lean_dec(v___x_708_);
v___x_711_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0___closed__0));
v___x_712_ = ((size_t)1ULL);
v___x_713_ = lean_usize_add(v_i_703_, v___x_712_);
v_i_703_ = v___x_713_;
v_b_704_ = v___x_711_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetModule_x3f_spec__0___boxed(lean_object* v_mod_715_, lean_object* v_as_716_, lean_object* v_sz_717_, lean_object* v_i_718_, lean_object* v_b_719_){
_start:
{
size_t v_sz_boxed_720_; size_t v_i_boxed_721_; lean_object* v_res_722_; 
v_sz_boxed_720_ = lean_unbox_usize(v_sz_717_);
lean_dec(v_sz_717_);
v_i_boxed_721_ = lean_unbox_usize(v_i_718_);
lean_dec(v_i_718_);
v_res_722_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetModule_x3f_spec__0(v_mod_715_, v_as_716_, v_sz_boxed_720_, v_i_boxed_721_, v_b_719_);
lean_dec_ref(v_b_719_);
lean_dec_ref(v_as_716_);
return v_res_722_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findTargetModule_x3f(lean_object* v_mod_723_, lean_object* v_self_724_){
_start:
{
lean_object* v_packages_725_; lean_object* v___x_726_; lean_object* v___x_727_; size_t v_sz_728_; size_t v___x_729_; lean_object* v___x_730_; lean_object* v_fst_731_; 
v_packages_725_ = lean_ctor_get(v_self_724_, 4);
v___x_726_ = lean_box(0);
v___x_727_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0___closed__0));
v_sz_728_ = lean_array_size(v_packages_725_);
v___x_729_ = ((size_t)0ULL);
v___x_730_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetModule_x3f_spec__0(v_mod_723_, v_packages_725_, v_sz_728_, v___x_729_, v___x_727_);
v_fst_731_ = lean_ctor_get(v___x_730_, 0);
lean_inc(v_fst_731_);
lean_dec_ref(v___x_730_);
if (lean_obj_tag(v_fst_731_) == 0)
{
return v___x_726_;
}
else
{
lean_object* v_val_732_; 
v_val_732_ = lean_ctor_get(v_fst_731_, 0);
lean_inc(v_val_732_);
lean_dec_ref_known(v_fst_731_, 1);
return v_val_732_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findTargetModule_x3f___boxed(lean_object* v_mod_733_, lean_object* v_self_734_){
_start:
{
lean_object* v_res_735_; 
v_res_735_ = l_Lake_Workspace_findTargetModule_x3f(v_mod_733_, v_self_734_);
lean_dec_ref(v_self_734_);
return v_res_735_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModuleBySrc_x3f_spec__0(lean_object* v_path_736_, lean_object* v_as_737_, size_t v_sz_738_, size_t v_i_739_, lean_object* v_b_740_){
_start:
{
uint8_t v___x_741_; 
v___x_741_ = lean_usize_dec_lt(v_i_739_, v_sz_738_);
if (v___x_741_ == 0)
{
lean_dec_ref(v_path_736_);
lean_inc_ref(v_b_740_);
return v_b_740_;
}
else
{
lean_object* v___x_742_; lean_object* v_a_743_; lean_object* v___x_744_; 
v___x_742_ = lean_box(0);
v_a_743_ = lean_array_uget_borrowed(v_as_737_, v_i_739_);
lean_inc(v_a_743_);
lean_inc_ref(v_path_736_);
v___x_744_ = l_Lake_Package_findModuleBySrc_x3f(v_path_736_, v_a_743_);
if (lean_obj_tag(v___x_744_) == 1)
{
lean_object* v___x_745_; lean_object* v___x_746_; 
lean_dec_ref(v_path_736_);
v___x_745_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_745_, 0, v___x_744_);
v___x_746_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_746_, 0, v___x_745_);
lean_ctor_set(v___x_746_, 1, v___x_742_);
return v___x_746_;
}
else
{
lean_object* v___x_747_; size_t v___x_748_; size_t v___x_749_; 
lean_dec(v___x_744_);
v___x_747_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0___closed__0));
v___x_748_ = ((size_t)1ULL);
v___x_749_ = lean_usize_add(v_i_739_, v___x_748_);
v_i_739_ = v___x_749_;
v_b_740_ = v___x_747_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModuleBySrc_x3f_spec__0___boxed(lean_object* v_path_751_, lean_object* v_as_752_, lean_object* v_sz_753_, lean_object* v_i_754_, lean_object* v_b_755_){
_start:
{
size_t v_sz_boxed_756_; size_t v_i_boxed_757_; lean_object* v_res_758_; 
v_sz_boxed_756_ = lean_unbox_usize(v_sz_753_);
lean_dec(v_sz_753_);
v_i_boxed_757_ = lean_unbox_usize(v_i_754_);
lean_dec(v_i_754_);
v_res_758_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModuleBySrc_x3f_spec__0(v_path_751_, v_as_752_, v_sz_boxed_756_, v_i_boxed_757_, v_b_755_);
lean_dec_ref(v_b_755_);
lean_dec_ref(v_as_752_);
return v_res_758_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findModuleBySrc_x3f(lean_object* v_path_759_, lean_object* v_self_760_){
_start:
{
lean_object* v_packages_761_; lean_object* v___x_762_; lean_object* v___x_763_; size_t v_sz_764_; size_t v___x_765_; lean_object* v___x_766_; lean_object* v_fst_767_; 
v_packages_761_ = lean_ctor_get(v_self_760_, 4);
v___x_762_ = lean_box(0);
v___x_763_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModule_x3f_spec__0___closed__0));
v_sz_764_ = lean_array_size(v_packages_761_);
v___x_765_ = ((size_t)0ULL);
v___x_766_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findModuleBySrc_x3f_spec__0(v_path_759_, v_packages_761_, v_sz_764_, v___x_765_, v___x_763_);
v_fst_767_ = lean_ctor_get(v___x_766_, 0);
lean_inc(v_fst_767_);
lean_dec_ref(v___x_766_);
if (lean_obj_tag(v_fst_767_) == 0)
{
return v___x_762_;
}
else
{
lean_object* v_val_768_; 
v_val_768_ = lean_ctor_get(v_fst_767_, 0);
lean_inc(v_val_768_);
lean_dec_ref_known(v_fst_767_, 1);
return v_val_768_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findModuleBySrc_x3f___boxed(lean_object* v_path_769_, lean_object* v_self_770_){
_start:
{
lean_object* v_res_771_; 
v_res_771_ = l_Lake_Workspace_findModuleBySrc_x3f(v_path_769_, v_self_770_);
lean_dec_ref(v_self_770_);
return v_res_771_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0(lean_object* v_name_775_, lean_object* v_as_776_, size_t v_sz_777_, size_t v_i_778_, lean_object* v_b_779_){
_start:
{
uint8_t v___x_780_; 
v___x_780_ = lean_usize_dec_lt(v_i_778_, v_sz_777_);
if (v___x_780_ == 0)
{
lean_inc_ref(v_b_779_);
return v_b_779_;
}
else
{
lean_object* v_a_782_; lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v_a_788_; lean_object* v___x_789_; 
v___x_786_ = lean_box(0);
v___x_787_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0___closed__0));
v_a_788_ = lean_array_uget_borrowed(v_as_776_, v_i_778_);
v___x_789_ = l_Lake_Package_findTargetDecl_x3f(v_name_775_, v_a_788_);
if (lean_obj_tag(v___x_789_) == 0)
{
v_a_782_ = v___x_787_;
goto v___jp_781_;
}
else
{
lean_object* v_val_790_; lean_object* v___x_792_; uint8_t v_isShared_793_; uint8_t v_isSharedCheck_805_; 
v_val_790_ = lean_ctor_get(v___x_789_, 0);
v_isSharedCheck_805_ = !lean_is_exclusive(v___x_789_);
if (v_isSharedCheck_805_ == 0)
{
v___x_792_ = v___x_789_;
v_isShared_793_ = v_isSharedCheck_805_;
goto v_resetjp_791_;
}
else
{
lean_inc(v_val_790_);
lean_dec(v___x_789_);
v___x_792_ = lean_box(0);
v_isShared_793_ = v_isSharedCheck_805_;
goto v_resetjp_791_;
}
v_resetjp_791_:
{
lean_object* v_name_794_; lean_object* v_kind_795_; lean_object* v_config_796_; lean_object* v___x_797_; uint8_t v___x_798_; 
v_name_794_ = lean_ctor_get(v_val_790_, 1);
lean_inc(v_name_794_);
v_kind_795_ = lean_ctor_get(v_val_790_, 2);
lean_inc(v_kind_795_);
v_config_796_ = lean_ctor_get(v_val_790_, 3);
lean_inc(v_config_796_);
lean_dec(v_val_790_);
v___x_797_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__2));
v___x_798_ = lean_name_eq(v_kind_795_, v___x_797_);
lean_dec(v_kind_795_);
if (v___x_798_ == 0)
{
lean_dec(v_config_796_);
lean_dec(v_name_794_);
lean_del_object(v___x_792_);
v_a_782_ = v___x_787_;
goto v___jp_781_;
}
else
{
lean_object* v___x_799_; lean_object* v___x_801_; 
lean_inc(v_a_788_);
v___x_799_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_799_, 0, v_a_788_);
lean_ctor_set(v___x_799_, 1, v_name_794_);
lean_ctor_set(v___x_799_, 2, v_config_796_);
if (v_isShared_793_ == 0)
{
lean_ctor_set(v___x_792_, 0, v___x_799_);
v___x_801_ = v___x_792_;
goto v_reusejp_800_;
}
else
{
lean_object* v_reuseFailAlloc_804_; 
v_reuseFailAlloc_804_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_804_, 0, v___x_799_);
v___x_801_ = v_reuseFailAlloc_804_;
goto v_reusejp_800_;
}
v_reusejp_800_:
{
lean_object* v___x_802_; lean_object* v___x_803_; 
v___x_802_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_802_, 0, v___x_801_);
v___x_803_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_803_, 0, v___x_802_);
lean_ctor_set(v___x_803_, 1, v___x_786_);
return v___x_803_;
}
}
}
}
v___jp_781_:
{
size_t v___x_783_; size_t v___x_784_; 
v___x_783_ = ((size_t)1ULL);
v___x_784_ = lean_usize_add(v_i_778_, v___x_783_);
v_i_778_ = v___x_784_;
v_b_779_ = v_a_782_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0___boxed(lean_object* v_name_806_, lean_object* v_as_807_, lean_object* v_sz_808_, lean_object* v_i_809_, lean_object* v_b_810_){
_start:
{
size_t v_sz_boxed_811_; size_t v_i_boxed_812_; lean_object* v_res_813_; 
v_sz_boxed_811_ = lean_unbox_usize(v_sz_808_);
lean_dec(v_sz_808_);
v_i_boxed_812_ = lean_unbox_usize(v_i_809_);
lean_dec(v_i_809_);
v_res_813_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0(v_name_806_, v_as_807_, v_sz_boxed_811_, v_i_boxed_812_, v_b_810_);
lean_dec_ref(v_b_810_);
lean_dec_ref(v_as_807_);
lean_dec(v_name_806_);
return v_res_813_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findLeanLib_x3f(lean_object* v_name_814_, lean_object* v_self_815_){
_start:
{
lean_object* v_packages_816_; lean_object* v___x_817_; lean_object* v___x_818_; size_t v_sz_819_; size_t v___x_820_; lean_object* v___x_821_; lean_object* v_fst_822_; 
v_packages_816_ = lean_ctor_get(v_self_815_, 4);
v___x_817_ = lean_box(0);
v___x_818_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0___closed__0));
v_sz_819_ = lean_array_size(v_packages_816_);
v___x_820_ = ((size_t)0ULL);
v___x_821_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0(v_name_814_, v_packages_816_, v_sz_819_, v___x_820_, v___x_818_);
v_fst_822_ = lean_ctor_get(v___x_821_, 0);
lean_inc(v_fst_822_);
lean_dec_ref(v___x_821_);
if (lean_obj_tag(v_fst_822_) == 0)
{
return v___x_817_;
}
else
{
lean_object* v_val_823_; 
v_val_823_ = lean_ctor_get(v_fst_822_, 0);
lean_inc(v_val_823_);
lean_dec_ref_known(v_fst_822_, 1);
return v_val_823_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findLeanLib_x3f___boxed(lean_object* v_name_824_, lean_object* v_self_825_){
_start:
{
lean_object* v_res_826_; 
v_res_826_ = l_Lake_Workspace_findLeanLib_x3f(v_name_824_, v_self_825_);
lean_dec_ref(v_self_825_);
lean_dec(v_name_824_);
return v_res_826_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanExe_x3f_spec__0(lean_object* v_name_827_, lean_object* v_as_828_, size_t v_sz_829_, size_t v_i_830_, lean_object* v_b_831_){
_start:
{
uint8_t v___x_832_; 
v___x_832_ = lean_usize_dec_lt(v_i_830_, v_sz_829_);
if (v___x_832_ == 0)
{
lean_inc_ref(v_b_831_);
return v_b_831_;
}
else
{
lean_object* v_a_834_; lean_object* v___x_838_; lean_object* v___x_839_; lean_object* v_a_840_; lean_object* v___x_841_; 
v___x_838_ = lean_box(0);
v___x_839_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0___closed__0));
v_a_840_ = lean_array_uget_borrowed(v_as_828_, v_i_830_);
v___x_841_ = l_Lake_Package_findTargetDecl_x3f(v_name_827_, v_a_840_);
if (lean_obj_tag(v___x_841_) == 0)
{
v_a_834_ = v___x_839_;
goto v___jp_833_;
}
else
{
lean_object* v_val_842_; lean_object* v___x_844_; uint8_t v_isShared_845_; uint8_t v_isSharedCheck_857_; 
v_val_842_ = lean_ctor_get(v___x_841_, 0);
v_isSharedCheck_857_ = !lean_is_exclusive(v___x_841_);
if (v_isSharedCheck_857_ == 0)
{
v___x_844_ = v___x_841_;
v_isShared_845_ = v_isSharedCheck_857_;
goto v_resetjp_843_;
}
else
{
lean_inc(v_val_842_);
lean_dec(v___x_841_);
v___x_844_ = lean_box(0);
v_isShared_845_ = v_isSharedCheck_857_;
goto v_resetjp_843_;
}
v_resetjp_843_:
{
lean_object* v_name_846_; lean_object* v_kind_847_; lean_object* v_config_848_; lean_object* v___x_849_; uint8_t v___x_850_; 
v_name_846_ = lean_ctor_get(v_val_842_, 1);
lean_inc(v_name_846_);
v_kind_847_ = lean_ctor_get(v_val_842_, 2);
lean_inc(v_kind_847_);
v_config_848_ = lean_ctor_get(v_val_842_, 3);
lean_inc(v_config_848_);
lean_dec(v_val_842_);
v___x_849_ = l_Lake_LeanExe_keyword;
v___x_850_ = lean_name_eq(v_kind_847_, v___x_849_);
lean_dec(v_kind_847_);
if (v___x_850_ == 0)
{
lean_dec(v_config_848_);
lean_dec(v_name_846_);
lean_del_object(v___x_844_);
v_a_834_ = v___x_839_;
goto v___jp_833_;
}
else
{
lean_object* v___x_851_; lean_object* v___x_853_; 
lean_inc(v_a_840_);
v___x_851_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_851_, 0, v_a_840_);
lean_ctor_set(v___x_851_, 1, v_name_846_);
lean_ctor_set(v___x_851_, 2, v_config_848_);
if (v_isShared_845_ == 0)
{
lean_ctor_set(v___x_844_, 0, v___x_851_);
v___x_853_ = v___x_844_;
goto v_reusejp_852_;
}
else
{
lean_object* v_reuseFailAlloc_856_; 
v_reuseFailAlloc_856_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_856_, 0, v___x_851_);
v___x_853_ = v_reuseFailAlloc_856_;
goto v_reusejp_852_;
}
v_reusejp_852_:
{
lean_object* v___x_854_; lean_object* v___x_855_; 
v___x_854_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_854_, 0, v___x_853_);
v___x_855_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_855_, 0, v___x_854_);
lean_ctor_set(v___x_855_, 1, v___x_838_);
return v___x_855_;
}
}
}
}
v___jp_833_:
{
size_t v___x_835_; size_t v___x_836_; 
v___x_835_ = ((size_t)1ULL);
v___x_836_ = lean_usize_add(v_i_830_, v___x_835_);
v_i_830_ = v___x_836_;
v_b_831_ = v_a_834_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanExe_x3f_spec__0___boxed(lean_object* v_name_858_, lean_object* v_as_859_, lean_object* v_sz_860_, lean_object* v_i_861_, lean_object* v_b_862_){
_start:
{
size_t v_sz_boxed_863_; size_t v_i_boxed_864_; lean_object* v_res_865_; 
v_sz_boxed_863_ = lean_unbox_usize(v_sz_860_);
lean_dec(v_sz_860_);
v_i_boxed_864_ = lean_unbox_usize(v_i_861_);
lean_dec(v_i_861_);
v_res_865_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanExe_x3f_spec__0(v_name_858_, v_as_859_, v_sz_boxed_863_, v_i_boxed_864_, v_b_862_);
lean_dec_ref(v_b_862_);
lean_dec_ref(v_as_859_);
lean_dec(v_name_858_);
return v_res_865_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findLeanExe_x3f(lean_object* v_name_866_, lean_object* v_self_867_){
_start:
{
lean_object* v_packages_868_; lean_object* v___x_869_; lean_object* v___x_870_; size_t v_sz_871_; size_t v___x_872_; lean_object* v___x_873_; lean_object* v_fst_874_; 
v_packages_868_ = lean_ctor_get(v_self_867_, 4);
v___x_869_ = lean_box(0);
v___x_870_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0___closed__0));
v_sz_871_ = lean_array_size(v_packages_868_);
v___x_872_ = ((size_t)0ULL);
v___x_873_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanExe_x3f_spec__0(v_name_866_, v_packages_868_, v_sz_871_, v___x_872_, v___x_870_);
v_fst_874_ = lean_ctor_get(v___x_873_, 0);
lean_inc(v_fst_874_);
lean_dec_ref(v___x_873_);
if (lean_obj_tag(v_fst_874_) == 0)
{
return v___x_869_;
}
else
{
lean_object* v_val_875_; 
v_val_875_ = lean_ctor_get(v_fst_874_, 0);
lean_inc(v_val_875_);
lean_dec_ref_known(v_fst_874_, 1);
return v_val_875_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findLeanExe_x3f___boxed(lean_object* v_name_876_, lean_object* v_self_877_){
_start:
{
lean_object* v_res_878_; 
v_res_878_ = l_Lake_Workspace_findLeanExe_x3f(v_name_876_, v_self_877_);
lean_dec_ref(v_self_877_);
lean_dec(v_name_876_);
return v_res_878_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findExternLib_x3f_spec__0(lean_object* v_name_879_, lean_object* v_as_880_, size_t v_sz_881_, size_t v_i_882_, lean_object* v_b_883_){
_start:
{
uint8_t v___x_884_; 
v___x_884_ = lean_usize_dec_lt(v_i_882_, v_sz_881_);
if (v___x_884_ == 0)
{
lean_inc_ref(v_b_883_);
return v_b_883_;
}
else
{
lean_object* v_a_886_; lean_object* v___x_890_; lean_object* v___x_891_; lean_object* v_a_892_; lean_object* v___x_893_; 
v___x_890_ = lean_box(0);
v___x_891_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0___closed__0));
v_a_892_ = lean_array_uget_borrowed(v_as_880_, v_i_882_);
v___x_893_ = l_Lake_Package_findTargetDecl_x3f(v_name_879_, v_a_892_);
if (lean_obj_tag(v___x_893_) == 0)
{
v_a_886_ = v___x_891_;
goto v___jp_885_;
}
else
{
lean_object* v_val_894_; lean_object* v___x_896_; uint8_t v_isShared_897_; uint8_t v_isSharedCheck_909_; 
v_val_894_ = lean_ctor_get(v___x_893_, 0);
v_isSharedCheck_909_ = !lean_is_exclusive(v___x_893_);
if (v_isSharedCheck_909_ == 0)
{
v___x_896_ = v___x_893_;
v_isShared_897_ = v_isSharedCheck_909_;
goto v_resetjp_895_;
}
else
{
lean_inc(v_val_894_);
lean_dec(v___x_893_);
v___x_896_ = lean_box(0);
v_isShared_897_ = v_isSharedCheck_909_;
goto v_resetjp_895_;
}
v_resetjp_895_:
{
lean_object* v_name_898_; lean_object* v_kind_899_; lean_object* v_config_900_; lean_object* v___x_901_; uint8_t v___x_902_; 
v_name_898_ = lean_ctor_get(v_val_894_, 1);
lean_inc(v_name_898_);
v_kind_899_ = lean_ctor_get(v_val_894_, 2);
lean_inc(v_kind_899_);
v_config_900_ = lean_ctor_get(v_val_894_, 3);
lean_inc(v_config_900_);
lean_dec(v_val_894_);
v___x_901_ = l_Lake_ExternLib_keyword;
v___x_902_ = lean_name_eq(v_kind_899_, v___x_901_);
lean_dec(v_kind_899_);
if (v___x_902_ == 0)
{
lean_dec(v_config_900_);
lean_dec(v_name_898_);
lean_del_object(v___x_896_);
v_a_886_ = v___x_891_;
goto v___jp_885_;
}
else
{
lean_object* v___x_903_; lean_object* v___x_905_; 
lean_inc(v_a_892_);
v___x_903_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_903_, 0, v_a_892_);
lean_ctor_set(v___x_903_, 1, v_name_898_);
lean_ctor_set(v___x_903_, 2, v_config_900_);
if (v_isShared_897_ == 0)
{
lean_ctor_set(v___x_896_, 0, v___x_903_);
v___x_905_ = v___x_896_;
goto v_reusejp_904_;
}
else
{
lean_object* v_reuseFailAlloc_908_; 
v_reuseFailAlloc_908_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_908_, 0, v___x_903_);
v___x_905_ = v_reuseFailAlloc_908_;
goto v_reusejp_904_;
}
v_reusejp_904_:
{
lean_object* v___x_906_; lean_object* v___x_907_; 
v___x_906_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_906_, 0, v___x_905_);
v___x_907_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_907_, 0, v___x_906_);
lean_ctor_set(v___x_907_, 1, v___x_890_);
return v___x_907_;
}
}
}
}
v___jp_885_:
{
size_t v___x_887_; size_t v___x_888_; 
v___x_887_ = ((size_t)1ULL);
v___x_888_ = lean_usize_add(v_i_882_, v___x_887_);
v_i_882_ = v___x_888_;
v_b_883_ = v_a_886_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findExternLib_x3f_spec__0___boxed(lean_object* v_name_910_, lean_object* v_as_911_, lean_object* v_sz_912_, lean_object* v_i_913_, lean_object* v_b_914_){
_start:
{
size_t v_sz_boxed_915_; size_t v_i_boxed_916_; lean_object* v_res_917_; 
v_sz_boxed_915_ = lean_unbox_usize(v_sz_912_);
lean_dec(v_sz_912_);
v_i_boxed_916_ = lean_unbox_usize(v_i_913_);
lean_dec(v_i_913_);
v_res_917_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findExternLib_x3f_spec__0(v_name_910_, v_as_911_, v_sz_boxed_915_, v_i_boxed_916_, v_b_914_);
lean_dec_ref(v_b_914_);
lean_dec_ref(v_as_911_);
lean_dec(v_name_910_);
return v_res_917_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findExternLib_x3f(lean_object* v_name_918_, lean_object* v_self_919_){
_start:
{
lean_object* v_packages_920_; lean_object* v___x_921_; lean_object* v___x_922_; size_t v_sz_923_; size_t v___x_924_; lean_object* v___x_925_; lean_object* v_fst_926_; 
v_packages_920_ = lean_ctor_get(v_self_919_, 4);
v___x_921_ = lean_box(0);
v___x_922_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findLeanLib_x3f_spec__0___closed__0));
v_sz_923_ = lean_array_size(v_packages_920_);
v___x_924_ = ((size_t)0ULL);
v___x_925_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findExternLib_x3f_spec__0(v_name_918_, v_packages_920_, v_sz_923_, v___x_924_, v___x_922_);
v_fst_926_ = lean_ctor_get(v___x_925_, 0);
lean_inc(v_fst_926_);
lean_dec_ref(v___x_925_);
if (lean_obj_tag(v_fst_926_) == 0)
{
return v___x_921_;
}
else
{
lean_object* v_val_927_; 
v_val_927_ = lean_ctor_get(v_fst_926_, 0);
lean_inc(v_val_927_);
lean_dec_ref_known(v_fst_926_, 1);
return v_val_927_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findExternLib_x3f___boxed(lean_object* v_name_928_, lean_object* v_self_929_){
_start:
{
lean_object* v_res_930_; 
v_res_930_ = l_Lake_Workspace_findExternLib_x3f(v_name_928_, v_self_929_);
lean_dec_ref(v_self_929_);
lean_dec(v_name_928_);
return v_res_930_;
}
}
LEAN_EXPORT lean_object* l_Functor_mapRev___at___00Lake_Workspace_findTargetConfig_x3f_spec__0___redArg(lean_object* v_a_931_, lean_object* v_f_932_){
_start:
{
if (lean_obj_tag(v_a_931_) == 0)
{
lean_object* v___x_933_; 
lean_dec(v_f_932_);
v___x_933_ = lean_box(0);
return v___x_933_;
}
else
{
lean_object* v_val_934_; lean_object* v___x_936_; uint8_t v_isShared_937_; uint8_t v_isSharedCheck_942_; 
v_val_934_ = lean_ctor_get(v_a_931_, 0);
v_isSharedCheck_942_ = !lean_is_exclusive(v_a_931_);
if (v_isSharedCheck_942_ == 0)
{
v___x_936_ = v_a_931_;
v_isShared_937_ = v_isSharedCheck_942_;
goto v_resetjp_935_;
}
else
{
lean_inc(v_val_934_);
lean_dec(v_a_931_);
v___x_936_ = lean_box(0);
v_isShared_937_ = v_isSharedCheck_942_;
goto v_resetjp_935_;
}
v_resetjp_935_:
{
lean_object* v___x_938_; lean_object* v___x_940_; 
v___x_938_ = lean_apply_1(v_f_932_, v_val_934_);
if (v_isShared_937_ == 0)
{
lean_ctor_set(v___x_936_, 0, v___x_938_);
v___x_940_ = v___x_936_;
goto v_reusejp_939_;
}
else
{
lean_object* v_reuseFailAlloc_941_; 
v_reuseFailAlloc_941_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_941_, 0, v___x_938_);
v___x_940_ = v_reuseFailAlloc_941_;
goto v_reusejp_939_;
}
v_reusejp_939_:
{
return v___x_940_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Functor_mapRev___at___00Lake_Workspace_findTargetConfig_x3f_spec__0(lean_object* v_00_u03b1_943_, lean_object* v_00_u03b2_944_, lean_object* v_a_945_, lean_object* v_f_946_){
_start:
{
lean_object* v___x_947_; 
v___x_947_ = l_Functor_mapRev___at___00Lake_Workspace_findTargetConfig_x3f_spec__0___redArg(v_a_945_, v_f_946_);
return v___x_947_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1___lam__0(lean_object* v_a_948_, lean_object* v_x_949_){
_start:
{
lean_object* v___x_950_; 
v___x_950_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_950_, 0, v_a_948_);
lean_ctor_set(v___x_950_, 1, v_x_949_);
return v___x_950_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1(lean_object* v_name_954_, lean_object* v_as_955_, size_t v_sz_956_, size_t v_i_957_, lean_object* v_b_958_){
_start:
{
uint8_t v___x_959_; 
v___x_959_ = lean_usize_dec_lt(v_i_957_, v_sz_956_);
if (v___x_959_ == 0)
{
lean_inc_ref(v_b_958_);
return v_b_958_;
}
else
{
lean_object* v___x_960_; lean_object* v_a_961_; lean_object* v___f_962_; lean_object* v___x_963_; lean_object* v___x_964_; 
v___x_960_ = lean_box(0);
v_a_961_ = lean_array_uget_borrowed(v_as_955_, v_i_957_);
lean_inc(v_a_961_);
v___f_962_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1___lam__0), 2, 1);
lean_closure_set(v___f_962_, 0, v_a_961_);
v___x_963_ = l_Lake_Package_findTargetConfig_x3f(v_name_954_, v_a_961_);
v___x_964_ = l_Functor_mapRev___at___00Lake_Workspace_findTargetConfig_x3f_spec__0___redArg(v___x_963_, v___f_962_);
if (lean_obj_tag(v___x_964_) == 1)
{
lean_object* v___x_965_; lean_object* v___x_966_; 
v___x_965_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_965_, 0, v___x_964_);
v___x_966_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_966_, 0, v___x_965_);
lean_ctor_set(v___x_966_, 1, v___x_960_);
return v___x_966_;
}
else
{
lean_object* v___x_967_; size_t v___x_968_; size_t v___x_969_; 
lean_dec(v___x_964_);
v___x_967_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1___closed__0));
v___x_968_ = ((size_t)1ULL);
v___x_969_ = lean_usize_add(v_i_957_, v___x_968_);
v_i_957_ = v___x_969_;
v_b_958_ = v___x_967_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1___boxed(lean_object* v_name_971_, lean_object* v_as_972_, lean_object* v_sz_973_, lean_object* v_i_974_, lean_object* v_b_975_){
_start:
{
size_t v_sz_boxed_976_; size_t v_i_boxed_977_; lean_object* v_res_978_; 
v_sz_boxed_976_ = lean_unbox_usize(v_sz_973_);
lean_dec(v_sz_973_);
v_i_boxed_977_ = lean_unbox_usize(v_i_974_);
lean_dec(v_i_974_);
v_res_978_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1(v_name_971_, v_as_972_, v_sz_boxed_976_, v_i_boxed_977_, v_b_975_);
lean_dec_ref(v_b_975_);
lean_dec_ref(v_as_972_);
lean_dec(v_name_971_);
return v_res_978_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findTargetConfig_x3f(lean_object* v_name_979_, lean_object* v_self_980_){
_start:
{
lean_object* v_packages_981_; lean_object* v___x_982_; lean_object* v___x_983_; size_t v_sz_984_; size_t v___x_985_; lean_object* v___x_986_; lean_object* v_fst_987_; 
v_packages_981_ = lean_ctor_get(v_self_980_, 4);
v___x_982_ = lean_box(0);
v___x_983_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1___closed__0));
v_sz_984_ = lean_array_size(v_packages_981_);
v___x_985_ = ((size_t)0ULL);
v___x_986_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1(v_name_979_, v_packages_981_, v_sz_984_, v___x_985_, v___x_983_);
v_fst_987_ = lean_ctor_get(v___x_986_, 0);
lean_inc(v_fst_987_);
lean_dec_ref(v___x_986_);
if (lean_obj_tag(v_fst_987_) == 0)
{
return v___x_982_;
}
else
{
lean_object* v_val_988_; 
v_val_988_ = lean_ctor_get(v_fst_987_, 0);
lean_inc(v_val_988_);
lean_dec_ref_known(v_fst_987_, 1);
return v_val_988_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findTargetConfig_x3f___boxed(lean_object* v_name_989_, lean_object* v_self_990_){
_start:
{
lean_object* v_res_991_; 
v_res_991_ = l_Lake_Workspace_findTargetConfig_x3f(v_name_989_, v_self_990_);
lean_dec_ref(v_self_990_);
lean_dec(v_name_989_);
return v_res_991_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetDecl_x3f_spec__0___lam__0(lean_object* v_a_992_, lean_object* v_x_993_){
_start:
{
lean_object* v___x_994_; 
v___x_994_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_994_, 0, v_a_992_);
lean_ctor_set(v___x_994_, 1, v_x_993_);
return v___x_994_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetDecl_x3f_spec__0(lean_object* v_name_995_, lean_object* v_as_996_, size_t v_sz_997_, size_t v_i_998_, lean_object* v_b_999_){
_start:
{
uint8_t v___x_1000_; 
v___x_1000_ = lean_usize_dec_lt(v_i_998_, v_sz_997_);
if (v___x_1000_ == 0)
{
lean_inc_ref(v_b_999_);
return v_b_999_;
}
else
{
lean_object* v___x_1001_; lean_object* v_a_1002_; lean_object* v___f_1003_; lean_object* v___x_1004_; lean_object* v___x_1005_; 
v___x_1001_ = lean_box(0);
v_a_1002_ = lean_array_uget_borrowed(v_as_996_, v_i_998_);
lean_inc(v_a_1002_);
v___f_1003_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetDecl_x3f_spec__0___lam__0), 2, 1);
lean_closure_set(v___f_1003_, 0, v_a_1002_);
v___x_1004_ = l_Lake_Package_findTargetDecl_x3f(v_name_995_, v_a_1002_);
v___x_1005_ = l_Functor_mapRev___at___00Lake_Workspace_findTargetConfig_x3f_spec__0___redArg(v___x_1004_, v___f_1003_);
if (lean_obj_tag(v___x_1005_) == 1)
{
lean_object* v___x_1006_; lean_object* v___x_1007_; 
v___x_1006_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1006_, 0, v___x_1005_);
v___x_1007_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1007_, 0, v___x_1006_);
lean_ctor_set(v___x_1007_, 1, v___x_1001_);
return v___x_1007_;
}
else
{
lean_object* v___x_1008_; size_t v___x_1009_; size_t v___x_1010_; 
lean_dec(v___x_1005_);
v___x_1008_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1___closed__0));
v___x_1009_ = ((size_t)1ULL);
v___x_1010_ = lean_usize_add(v_i_998_, v___x_1009_);
v_i_998_ = v___x_1010_;
v_b_999_ = v___x_1008_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetDecl_x3f_spec__0___boxed(lean_object* v_name_1012_, lean_object* v_as_1013_, lean_object* v_sz_1014_, lean_object* v_i_1015_, lean_object* v_b_1016_){
_start:
{
size_t v_sz_boxed_1017_; size_t v_i_boxed_1018_; lean_object* v_res_1019_; 
v_sz_boxed_1017_ = lean_unbox_usize(v_sz_1014_);
lean_dec(v_sz_1014_);
v_i_boxed_1018_ = lean_unbox_usize(v_i_1015_);
lean_dec(v_i_1015_);
v_res_1019_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetDecl_x3f_spec__0(v_name_1012_, v_as_1013_, v_sz_boxed_1017_, v_i_boxed_1018_, v_b_1016_);
lean_dec_ref(v_b_1016_);
lean_dec_ref(v_as_1013_);
lean_dec(v_name_1012_);
return v_res_1019_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findTargetDecl_x3f(lean_object* v_name_1020_, lean_object* v_self_1021_){
_start:
{
lean_object* v_packages_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; size_t v_sz_1025_; size_t v___x_1026_; lean_object* v___x_1027_; lean_object* v_fst_1028_; 
v_packages_1022_ = lean_ctor_get(v_self_1021_, 4);
v___x_1023_ = lean_box(0);
v___x_1024_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetConfig_x3f_spec__1___closed__0));
v_sz_1025_ = lean_array_size(v_packages_1022_);
v___x_1026_ = ((size_t)0ULL);
v___x_1027_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_Workspace_findTargetDecl_x3f_spec__0(v_name_1020_, v_packages_1022_, v_sz_1025_, v___x_1026_, v___x_1024_);
v_fst_1028_ = lean_ctor_get(v___x_1027_, 0);
lean_inc(v_fst_1028_);
lean_dec_ref(v___x_1027_);
if (lean_obj_tag(v_fst_1028_) == 0)
{
return v___x_1023_;
}
else
{
lean_object* v_val_1029_; 
v_val_1029_ = lean_ctor_get(v_fst_1028_, 0);
lean_inc(v_val_1029_);
lean_dec_ref_known(v_fst_1028_, 1);
return v_val_1029_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findTargetDecl_x3f___boxed(lean_object* v_name_1030_, lean_object* v_self_1031_){
_start:
{
lean_object* v_res_1032_; 
v_res_1032_ = l_Lake_Workspace_findTargetDecl_x3f(v_name_1030_, v_self_1031_);
lean_dec_ref(v_self_1031_);
lean_dec(v_name_1030_);
return v_res_1032_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_addFacetConfig(lean_object* v_name_1033_, lean_object* v_cfg_1034_, lean_object* v_self_1035_){
_start:
{
lean_object* v_lakeEnv_1036_; lean_object* v_lakeConfig_1037_; lean_object* v_lakeCache_1038_; lean_object* v_lakeArgs_x3f_1039_; lean_object* v_packages_1040_; lean_object* v_packageMap_1041_; lean_object* v_facetConfigs_1042_; lean_object* v___x_1044_; uint8_t v_isShared_1045_; uint8_t v_isSharedCheck_1050_; 
v_lakeEnv_1036_ = lean_ctor_get(v_self_1035_, 0);
v_lakeConfig_1037_ = lean_ctor_get(v_self_1035_, 1);
v_lakeCache_1038_ = lean_ctor_get(v_self_1035_, 2);
v_lakeArgs_x3f_1039_ = lean_ctor_get(v_self_1035_, 3);
v_packages_1040_ = lean_ctor_get(v_self_1035_, 4);
v_packageMap_1041_ = lean_ctor_get(v_self_1035_, 5);
v_facetConfigs_1042_ = lean_ctor_get(v_self_1035_, 6);
v_isSharedCheck_1050_ = !lean_is_exclusive(v_self_1035_);
if (v_isSharedCheck_1050_ == 0)
{
v___x_1044_ = v_self_1035_;
v_isShared_1045_ = v_isSharedCheck_1050_;
goto v_resetjp_1043_;
}
else
{
lean_inc(v_facetConfigs_1042_);
lean_inc(v_packageMap_1041_);
lean_inc(v_packages_1040_);
lean_inc(v_lakeArgs_x3f_1039_);
lean_inc(v_lakeCache_1038_);
lean_inc(v_lakeConfig_1037_);
lean_inc(v_lakeEnv_1036_);
lean_dec(v_self_1035_);
v___x_1044_ = lean_box(0);
v_isShared_1045_ = v_isSharedCheck_1050_;
goto v_resetjp_1043_;
}
v_resetjp_1043_:
{
lean_object* v___x_1046_; lean_object* v___x_1048_; 
v___x_1046_ = l_Lake_FacetConfigMap_insert(v_name_1033_, v_cfg_1034_, v_facetConfigs_1042_);
if (v_isShared_1045_ == 0)
{
lean_ctor_set(v___x_1044_, 6, v___x_1046_);
v___x_1048_ = v___x_1044_;
goto v_reusejp_1047_;
}
else
{
lean_object* v_reuseFailAlloc_1049_; 
v_reuseFailAlloc_1049_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1049_, 0, v_lakeEnv_1036_);
lean_ctor_set(v_reuseFailAlloc_1049_, 1, v_lakeConfig_1037_);
lean_ctor_set(v_reuseFailAlloc_1049_, 2, v_lakeCache_1038_);
lean_ctor_set(v_reuseFailAlloc_1049_, 3, v_lakeArgs_x3f_1039_);
lean_ctor_set(v_reuseFailAlloc_1049_, 4, v_packages_1040_);
lean_ctor_set(v_reuseFailAlloc_1049_, 5, v_packageMap_1041_);
lean_ctor_set(v_reuseFailAlloc_1049_, 6, v___x_1046_);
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
LEAN_EXPORT lean_object* l_Lake_Workspace_findFacetConfig_x3f(lean_object* v_name_1051_, lean_object* v_self_1052_){
_start:
{
lean_object* v_facetConfigs_1053_; lean_object* v___x_1054_; 
v_facetConfigs_1053_ = lean_ctor_get(v_self_1052_, 6);
v___x_1054_ = l_Lake_FacetConfigMap_get_x3f(v_name_1051_, v_facetConfigs_1053_);
return v___x_1054_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findFacetConfig_x3f___boxed(lean_object* v_name_1055_, lean_object* v_self_1056_){
_start:
{
lean_object* v_res_1057_; 
v_res_1057_ = l_Lake_Workspace_findFacetConfig_x3f(v_name_1055_, v_self_1056_);
lean_dec_ref(v_self_1056_);
lean_dec(v_name_1055_);
return v_res_1057_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_addModuleFacetConfig(lean_object* v_name_1058_, lean_object* v_cfg_1059_, lean_object* v_self_1060_){
_start:
{
lean_object* v_lakeEnv_1061_; lean_object* v_lakeConfig_1062_; lean_object* v_lakeCache_1063_; lean_object* v_lakeArgs_x3f_1064_; lean_object* v_packages_1065_; lean_object* v_packageMap_1066_; lean_object* v_facetConfigs_1067_; lean_object* v___x_1069_; uint8_t v_isShared_1070_; uint8_t v_isSharedCheck_1075_; 
v_lakeEnv_1061_ = lean_ctor_get(v_self_1060_, 0);
v_lakeConfig_1062_ = lean_ctor_get(v_self_1060_, 1);
v_lakeCache_1063_ = lean_ctor_get(v_self_1060_, 2);
v_lakeArgs_x3f_1064_ = lean_ctor_get(v_self_1060_, 3);
v_packages_1065_ = lean_ctor_get(v_self_1060_, 4);
v_packageMap_1066_ = lean_ctor_get(v_self_1060_, 5);
v_facetConfigs_1067_ = lean_ctor_get(v_self_1060_, 6);
v_isSharedCheck_1075_ = !lean_is_exclusive(v_self_1060_);
if (v_isSharedCheck_1075_ == 0)
{
v___x_1069_ = v_self_1060_;
v_isShared_1070_ = v_isSharedCheck_1075_;
goto v_resetjp_1068_;
}
else
{
lean_inc(v_facetConfigs_1067_);
lean_inc(v_packageMap_1066_);
lean_inc(v_packages_1065_);
lean_inc(v_lakeArgs_x3f_1064_);
lean_inc(v_lakeCache_1063_);
lean_inc(v_lakeConfig_1062_);
lean_inc(v_lakeEnv_1061_);
lean_dec(v_self_1060_);
v___x_1069_ = lean_box(0);
v_isShared_1070_ = v_isSharedCheck_1075_;
goto v_resetjp_1068_;
}
v_resetjp_1068_:
{
lean_object* v___x_1071_; lean_object* v___x_1073_; 
v___x_1071_ = l_Lake_FacetConfigMap_insert(v_name_1058_, v_cfg_1059_, v_facetConfigs_1067_);
if (v_isShared_1070_ == 0)
{
lean_ctor_set(v___x_1069_, 6, v___x_1071_);
v___x_1073_ = v___x_1069_;
goto v_reusejp_1072_;
}
else
{
lean_object* v_reuseFailAlloc_1074_; 
v_reuseFailAlloc_1074_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1074_, 0, v_lakeEnv_1061_);
lean_ctor_set(v_reuseFailAlloc_1074_, 1, v_lakeConfig_1062_);
lean_ctor_set(v_reuseFailAlloc_1074_, 2, v_lakeCache_1063_);
lean_ctor_set(v_reuseFailAlloc_1074_, 3, v_lakeArgs_x3f_1064_);
lean_ctor_set(v_reuseFailAlloc_1074_, 4, v_packages_1065_);
lean_ctor_set(v_reuseFailAlloc_1074_, 5, v_packageMap_1066_);
lean_ctor_set(v_reuseFailAlloc_1074_, 6, v___x_1071_);
v___x_1073_ = v_reuseFailAlloc_1074_;
goto v_reusejp_1072_;
}
v_reusejp_1072_:
{
return v___x_1073_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findModuleFacetConfig_x3f(lean_object* v_name_1076_, lean_object* v_self_1077_){
_start:
{
lean_object* v_facetConfigs_1078_; lean_object* v___x_1079_; 
v_facetConfigs_1078_ = lean_ctor_get(v_self_1077_, 6);
v___x_1079_ = l_Lake_FacetConfigMap_get_x3f(v_name_1076_, v_facetConfigs_1078_);
if (lean_obj_tag(v___x_1079_) == 0)
{
lean_object* v___x_1080_; 
v___x_1080_ = lean_box(0);
return v___x_1080_;
}
else
{
lean_object* v_val_1081_; lean_object* v___x_1082_; lean_object* v___x_1083_; 
v_val_1081_ = lean_ctor_get(v___x_1079_, 0);
lean_inc(v_val_1081_);
lean_dec_ref_known(v___x_1079_, 1);
v___x_1082_ = l_Lake_Module_keyword;
v___x_1083_ = l_Lake_FacetConfig_toKind_x3f___redArg(v___x_1082_, v_val_1081_);
return v___x_1083_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findModuleFacetConfig_x3f___boxed(lean_object* v_name_1084_, lean_object* v_self_1085_){
_start:
{
lean_object* v_res_1086_; 
v_res_1086_ = l_Lake_Workspace_findModuleFacetConfig_x3f(v_name_1084_, v_self_1085_);
lean_dec_ref(v_self_1085_);
lean_dec(v_name_1084_);
return v_res_1086_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_addPackageFacetConfig(lean_object* v_name_1087_, lean_object* v_cfg_1088_, lean_object* v_self_1089_){
_start:
{
lean_object* v_lakeEnv_1090_; lean_object* v_lakeConfig_1091_; lean_object* v_lakeCache_1092_; lean_object* v_lakeArgs_x3f_1093_; lean_object* v_packages_1094_; lean_object* v_packageMap_1095_; lean_object* v_facetConfigs_1096_; lean_object* v___x_1098_; uint8_t v_isShared_1099_; uint8_t v_isSharedCheck_1104_; 
v_lakeEnv_1090_ = lean_ctor_get(v_self_1089_, 0);
v_lakeConfig_1091_ = lean_ctor_get(v_self_1089_, 1);
v_lakeCache_1092_ = lean_ctor_get(v_self_1089_, 2);
v_lakeArgs_x3f_1093_ = lean_ctor_get(v_self_1089_, 3);
v_packages_1094_ = lean_ctor_get(v_self_1089_, 4);
v_packageMap_1095_ = lean_ctor_get(v_self_1089_, 5);
v_facetConfigs_1096_ = lean_ctor_get(v_self_1089_, 6);
v_isSharedCheck_1104_ = !lean_is_exclusive(v_self_1089_);
if (v_isSharedCheck_1104_ == 0)
{
v___x_1098_ = v_self_1089_;
v_isShared_1099_ = v_isSharedCheck_1104_;
goto v_resetjp_1097_;
}
else
{
lean_inc(v_facetConfigs_1096_);
lean_inc(v_packageMap_1095_);
lean_inc(v_packages_1094_);
lean_inc(v_lakeArgs_x3f_1093_);
lean_inc(v_lakeCache_1092_);
lean_inc(v_lakeConfig_1091_);
lean_inc(v_lakeEnv_1090_);
lean_dec(v_self_1089_);
v___x_1098_ = lean_box(0);
v_isShared_1099_ = v_isSharedCheck_1104_;
goto v_resetjp_1097_;
}
v_resetjp_1097_:
{
lean_object* v___x_1100_; lean_object* v___x_1102_; 
v___x_1100_ = l_Lake_FacetConfigMap_insert(v_name_1087_, v_cfg_1088_, v_facetConfigs_1096_);
if (v_isShared_1099_ == 0)
{
lean_ctor_set(v___x_1098_, 6, v___x_1100_);
v___x_1102_ = v___x_1098_;
goto v_reusejp_1101_;
}
else
{
lean_object* v_reuseFailAlloc_1103_; 
v_reuseFailAlloc_1103_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1103_, 0, v_lakeEnv_1090_);
lean_ctor_set(v_reuseFailAlloc_1103_, 1, v_lakeConfig_1091_);
lean_ctor_set(v_reuseFailAlloc_1103_, 2, v_lakeCache_1092_);
lean_ctor_set(v_reuseFailAlloc_1103_, 3, v_lakeArgs_x3f_1093_);
lean_ctor_set(v_reuseFailAlloc_1103_, 4, v_packages_1094_);
lean_ctor_set(v_reuseFailAlloc_1103_, 5, v_packageMap_1095_);
lean_ctor_set(v_reuseFailAlloc_1103_, 6, v___x_1100_);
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
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackageFacetConfig_x3f(lean_object* v_name_1105_, lean_object* v_self_1106_){
_start:
{
lean_object* v_facetConfigs_1107_; lean_object* v___x_1108_; 
v_facetConfigs_1107_ = lean_ctor_get(v_self_1106_, 6);
v___x_1108_ = l_Lake_FacetConfigMap_get_x3f(v_name_1105_, v_facetConfigs_1107_);
if (lean_obj_tag(v___x_1108_) == 0)
{
lean_object* v___x_1109_; 
v___x_1109_ = lean_box(0);
return v___x_1109_;
}
else
{
lean_object* v_val_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; 
v_val_1110_ = lean_ctor_get(v___x_1108_, 0);
lean_inc(v_val_1110_);
lean_dec_ref_known(v___x_1108_, 1);
v___x_1111_ = l_Lake_Package_keyword;
v___x_1112_ = l_Lake_FacetConfig_toKind_x3f___redArg(v___x_1111_, v_val_1110_);
return v___x_1112_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findPackageFacetConfig_x3f___boxed(lean_object* v_name_1113_, lean_object* v_self_1114_){
_start:
{
lean_object* v_res_1115_; 
v_res_1115_ = l_Lake_Workspace_findPackageFacetConfig_x3f(v_name_1113_, v_self_1114_);
lean_dec_ref(v_self_1114_);
lean_dec(v_name_1113_);
return v_res_1115_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_addLibraryFacetConfig(lean_object* v_name_1116_, lean_object* v_cfg_1117_, lean_object* v_self_1118_){
_start:
{
lean_object* v_lakeEnv_1119_; lean_object* v_lakeConfig_1120_; lean_object* v_lakeCache_1121_; lean_object* v_lakeArgs_x3f_1122_; lean_object* v_packages_1123_; lean_object* v_packageMap_1124_; lean_object* v_facetConfigs_1125_; lean_object* v___x_1127_; uint8_t v_isShared_1128_; uint8_t v_isSharedCheck_1133_; 
v_lakeEnv_1119_ = lean_ctor_get(v_self_1118_, 0);
v_lakeConfig_1120_ = lean_ctor_get(v_self_1118_, 1);
v_lakeCache_1121_ = lean_ctor_get(v_self_1118_, 2);
v_lakeArgs_x3f_1122_ = lean_ctor_get(v_self_1118_, 3);
v_packages_1123_ = lean_ctor_get(v_self_1118_, 4);
v_packageMap_1124_ = lean_ctor_get(v_self_1118_, 5);
v_facetConfigs_1125_ = lean_ctor_get(v_self_1118_, 6);
v_isSharedCheck_1133_ = !lean_is_exclusive(v_self_1118_);
if (v_isSharedCheck_1133_ == 0)
{
v___x_1127_ = v_self_1118_;
v_isShared_1128_ = v_isSharedCheck_1133_;
goto v_resetjp_1126_;
}
else
{
lean_inc(v_facetConfigs_1125_);
lean_inc(v_packageMap_1124_);
lean_inc(v_packages_1123_);
lean_inc(v_lakeArgs_x3f_1122_);
lean_inc(v_lakeCache_1121_);
lean_inc(v_lakeConfig_1120_);
lean_inc(v_lakeEnv_1119_);
lean_dec(v_self_1118_);
v___x_1127_ = lean_box(0);
v_isShared_1128_ = v_isSharedCheck_1133_;
goto v_resetjp_1126_;
}
v_resetjp_1126_:
{
lean_object* v___x_1129_; lean_object* v___x_1131_; 
v___x_1129_ = l_Lake_FacetConfigMap_insert(v_name_1116_, v_cfg_1117_, v_facetConfigs_1125_);
if (v_isShared_1128_ == 0)
{
lean_ctor_set(v___x_1127_, 6, v___x_1129_);
v___x_1131_ = v___x_1127_;
goto v_reusejp_1130_;
}
else
{
lean_object* v_reuseFailAlloc_1132_; 
v_reuseFailAlloc_1132_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_1132_, 0, v_lakeEnv_1119_);
lean_ctor_set(v_reuseFailAlloc_1132_, 1, v_lakeConfig_1120_);
lean_ctor_set(v_reuseFailAlloc_1132_, 2, v_lakeCache_1121_);
lean_ctor_set(v_reuseFailAlloc_1132_, 3, v_lakeArgs_x3f_1122_);
lean_ctor_set(v_reuseFailAlloc_1132_, 4, v_packages_1123_);
lean_ctor_set(v_reuseFailAlloc_1132_, 5, v_packageMap_1124_);
lean_ctor_set(v_reuseFailAlloc_1132_, 6, v___x_1129_);
v___x_1131_ = v_reuseFailAlloc_1132_;
goto v_reusejp_1130_;
}
v_reusejp_1130_:
{
return v___x_1131_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findLibraryFacetConfig_x3f(lean_object* v_name_1134_, lean_object* v_self_1135_){
_start:
{
lean_object* v_facetConfigs_1136_; lean_object* v___x_1137_; 
v_facetConfigs_1136_ = lean_ctor_get(v_self_1135_, 6);
v___x_1137_ = l_Lake_FacetConfigMap_get_x3f(v_name_1134_, v_facetConfigs_1136_);
if (lean_obj_tag(v___x_1137_) == 0)
{
lean_object* v___x_1138_; 
v___x_1138_ = lean_box(0);
return v___x_1138_;
}
else
{
lean_object* v_val_1139_; lean_object* v___x_1140_; lean_object* v___x_1141_; 
v_val_1139_ = lean_ctor_get(v___x_1137_, 0);
lean_inc(v_val_1139_);
lean_dec_ref_known(v___x_1137_, 1);
v___x_1140_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__2));
v___x_1141_ = l_Lake_FacetConfig_toKind_x3f___redArg(v___x_1140_, v_val_1139_);
return v___x_1141_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_findLibraryFacetConfig_x3f___boxed(lean_object* v_name_1142_, lean_object* v_self_1143_){
_start:
{
lean_object* v_res_1144_; 
v_res_1144_ = l_Lake_Workspace_findLibraryFacetConfig_x3f(v_name_1142_, v_self_1143_);
lean_dec_ref(v_self_1143_);
lean_dec(v_name_1142_);
return v_res_1144_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_binPath_spec__0(lean_object* v_as_1145_, size_t v_i_1146_, size_t v_stop_1147_, lean_object* v_b_1148_){
_start:
{
uint8_t v___x_1149_; 
v___x_1149_ = lean_usize_dec_eq(v_i_1146_, v_stop_1147_);
if (v___x_1149_ == 0)
{
lean_object* v___x_1150_; lean_object* v_config_1151_; lean_object* v_dir_1152_; lean_object* v_buildDir_1153_; lean_object* v_binDir_1154_; lean_object* v___x_1155_; lean_object* v___x_1156_; lean_object* v___x_1157_; lean_object* v___x_1158_; lean_object* v___x_1159_; size_t v___x_1160_; size_t v___x_1161_; 
v___x_1150_ = lean_array_uget_borrowed(v_as_1145_, v_i_1146_);
v_config_1151_ = lean_ctor_get(v___x_1150_, 6);
v_dir_1152_ = lean_ctor_get(v___x_1150_, 4);
v_buildDir_1153_ = lean_ctor_get(v_config_1151_, 5);
v_binDir_1154_ = lean_ctor_get(v_config_1151_, 8);
lean_inc_ref(v_buildDir_1153_);
v___x_1155_ = l_System_FilePath_normalize(v_buildDir_1153_);
lean_inc_ref(v_dir_1152_);
v___x_1156_ = l_Lake_joinRelative(v_dir_1152_, v___x_1155_);
lean_inc_ref(v_binDir_1154_);
v___x_1157_ = l_System_FilePath_normalize(v_binDir_1154_);
v___x_1158_ = l_Lake_joinRelative(v___x_1156_, v___x_1157_);
v___x_1159_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1159_, 0, v___x_1158_);
lean_ctor_set(v___x_1159_, 1, v_b_1148_);
v___x_1160_ = ((size_t)1ULL);
v___x_1161_ = lean_usize_add(v_i_1146_, v___x_1160_);
v_i_1146_ = v___x_1161_;
v_b_1148_ = v___x_1159_;
goto _start;
}
else
{
return v_b_1148_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_binPath_spec__0___boxed(lean_object* v_as_1163_, lean_object* v_i_1164_, lean_object* v_stop_1165_, lean_object* v_b_1166_){
_start:
{
size_t v_i_boxed_1167_; size_t v_stop_boxed_1168_; lean_object* v_res_1169_; 
v_i_boxed_1167_ = lean_unbox_usize(v_i_1164_);
lean_dec(v_i_1164_);
v_stop_boxed_1168_ = lean_unbox_usize(v_stop_1165_);
lean_dec(v_stop_1165_);
v_res_1169_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_binPath_spec__0(v_as_1163_, v_i_boxed_1167_, v_stop_boxed_1168_, v_b_1166_);
lean_dec_ref(v_as_1163_);
return v_res_1169_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_binPath(lean_object* v_self_1170_){
_start:
{
lean_object* v_packages_1171_; lean_object* v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; uint8_t v___x_1175_; 
v_packages_1171_ = lean_ctor_get(v_self_1170_, 4);
v___x_1172_ = lean_box(0);
v___x_1173_ = lean_unsigned_to_nat(0u);
v___x_1174_ = lean_array_get_size(v_packages_1171_);
v___x_1175_ = lean_nat_dec_lt(v___x_1173_, v___x_1174_);
if (v___x_1175_ == 0)
{
return v___x_1172_;
}
else
{
size_t v___x_1176_; size_t v___x_1177_; lean_object* v___x_1178_; 
v___x_1176_ = ((size_t)0ULL);
v___x_1177_ = lean_usize_of_nat(v___x_1174_);
v___x_1178_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_binPath_spec__0(v_packages_1171_, v___x_1176_, v___x_1177_, v___x_1172_);
return v___x_1178_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_binPath___boxed(lean_object* v_self_1179_){
_start:
{
lean_object* v_res_1180_; 
v_res_1180_ = l_Lake_Workspace_binPath(v_self_1179_);
lean_dec_ref(v_self_1179_);
return v_res_1180_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_leanPath_spec__0(lean_object* v_as_1181_, size_t v_i_1182_, size_t v_stop_1183_, lean_object* v_b_1184_){
_start:
{
uint8_t v___x_1185_; 
v___x_1185_ = lean_usize_dec_eq(v_i_1182_, v_stop_1183_);
if (v___x_1185_ == 0)
{
lean_object* v___x_1186_; lean_object* v_config_1187_; lean_object* v_dir_1188_; lean_object* v_buildDir_1189_; lean_object* v_leanLibDir_1190_; lean_object* v___x_1191_; lean_object* v___x_1192_; lean_object* v___x_1193_; lean_object* v___x_1194_; lean_object* v___x_1195_; size_t v___x_1196_; size_t v___x_1197_; 
v___x_1186_ = lean_array_uget_borrowed(v_as_1181_, v_i_1182_);
v_config_1187_ = lean_ctor_get(v___x_1186_, 6);
v_dir_1188_ = lean_ctor_get(v___x_1186_, 4);
v_buildDir_1189_ = lean_ctor_get(v_config_1187_, 5);
v_leanLibDir_1190_ = lean_ctor_get(v_config_1187_, 6);
lean_inc_ref(v_buildDir_1189_);
v___x_1191_ = l_System_FilePath_normalize(v_buildDir_1189_);
lean_inc_ref(v_dir_1188_);
v___x_1192_ = l_Lake_joinRelative(v_dir_1188_, v___x_1191_);
lean_inc_ref(v_leanLibDir_1190_);
v___x_1193_ = l_System_FilePath_normalize(v_leanLibDir_1190_);
v___x_1194_ = l_Lake_joinRelative(v___x_1192_, v___x_1193_);
v___x_1195_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1195_, 0, v___x_1194_);
lean_ctor_set(v___x_1195_, 1, v_b_1184_);
v___x_1196_ = ((size_t)1ULL);
v___x_1197_ = lean_usize_add(v_i_1182_, v___x_1196_);
v_i_1182_ = v___x_1197_;
v_b_1184_ = v___x_1195_;
goto _start;
}
else
{
return v_b_1184_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_leanPath_spec__0___boxed(lean_object* v_as_1199_, lean_object* v_i_1200_, lean_object* v_stop_1201_, lean_object* v_b_1202_){
_start:
{
size_t v_i_boxed_1203_; size_t v_stop_boxed_1204_; lean_object* v_res_1205_; 
v_i_boxed_1203_ = lean_unbox_usize(v_i_1200_);
lean_dec(v_i_1200_);
v_stop_boxed_1204_ = lean_unbox_usize(v_stop_1201_);
lean_dec(v_stop_1201_);
v_res_1205_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_leanPath_spec__0(v_as_1199_, v_i_boxed_1203_, v_stop_boxed_1204_, v_b_1202_);
lean_dec_ref(v_as_1199_);
return v_res_1205_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_leanPath(lean_object* v_self_1206_){
_start:
{
lean_object* v_packages_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; uint8_t v___x_1211_; 
v_packages_1207_ = lean_ctor_get(v_self_1206_, 4);
v___x_1208_ = lean_box(0);
v___x_1209_ = lean_unsigned_to_nat(0u);
v___x_1210_ = lean_array_get_size(v_packages_1207_);
v___x_1211_ = lean_nat_dec_lt(v___x_1209_, v___x_1210_);
if (v___x_1211_ == 0)
{
return v___x_1208_;
}
else
{
size_t v___x_1212_; size_t v___x_1213_; lean_object* v___x_1214_; 
v___x_1212_ = ((size_t)0ULL);
v___x_1213_ = lean_usize_of_nat(v___x_1210_);
v___x_1214_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_leanPath_spec__0(v_packages_1207_, v___x_1212_, v___x_1213_, v___x_1208_);
return v___x_1214_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_leanPath___boxed(lean_object* v_self_1215_){
_start:
{
lean_object* v_res_1216_; 
v_res_1216_ = l_Lake_Workspace_leanPath(v_self_1215_);
lean_dec_ref(v_self_1215_);
return v_res_1216_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lake_Workspace_leanSrcPath_spec__0(lean_object* v_x2_1217_, lean_object* v_as_1218_, size_t v_i_1219_, size_t v_stop_1220_, lean_object* v_b_1221_){
_start:
{
uint8_t v___x_1222_; 
v___x_1222_ = lean_usize_dec_eq(v_i_1219_, v_stop_1220_);
if (v___x_1222_ == 0)
{
size_t v___x_1223_; size_t v___x_1224_; lean_object* v___x_1225_; lean_object* v_kind_1226_; lean_object* v_config_1227_; lean_object* v___x_1228_; uint8_t v___x_1229_; 
v___x_1223_ = ((size_t)1ULL);
v___x_1224_ = lean_usize_sub(v_i_1219_, v___x_1223_);
v___x_1225_ = lean_array_uget_borrowed(v_as_1218_, v___x_1224_);
v_kind_1226_ = lean_ctor_get(v___x_1225_, 2);
v_config_1227_ = lean_ctor_get(v___x_1225_, 3);
v___x_1228_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_defaultTargetRoots_spec__0___closed__2));
v___x_1229_ = lean_name_eq(v_kind_1226_, v___x_1228_);
if (v___x_1229_ == 0)
{
v_i_1219_ = v___x_1224_;
goto _start;
}
else
{
lean_object* v_config_1231_; lean_object* v_dir_1232_; lean_object* v_srcDir_1233_; lean_object* v_srcDir_1234_; lean_object* v___x_1235_; lean_object* v___x_1236_; lean_object* v___x_1237_; lean_object* v___x_1238_; 
v_config_1231_ = lean_ctor_get(v_x2_1217_, 6);
v_dir_1232_ = lean_ctor_get(v_x2_1217_, 4);
v_srcDir_1233_ = lean_ctor_get(v_config_1231_, 4);
v_srcDir_1234_ = lean_ctor_get(v_config_1227_, 1);
lean_inc_ref(v_srcDir_1233_);
v___x_1235_ = l_System_FilePath_normalize(v_srcDir_1233_);
lean_inc_ref(v_dir_1232_);
v___x_1236_ = l_Lake_joinRelative(v_dir_1232_, v___x_1235_);
lean_inc_ref(v_srcDir_1234_);
v___x_1237_ = l_Lake_joinRelative(v___x_1236_, v_srcDir_1234_);
v___x_1238_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1238_, 0, v___x_1237_);
lean_ctor_set(v___x_1238_, 1, v_b_1221_);
v_i_1219_ = v___x_1224_;
v_b_1221_ = v___x_1238_;
goto _start;
}
}
else
{
lean_dec_ref(v_x2_1217_);
return v_b_1221_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lake_Workspace_leanSrcPath_spec__0___boxed(lean_object* v_x2_1240_, lean_object* v_as_1241_, lean_object* v_i_1242_, lean_object* v_stop_1243_, lean_object* v_b_1244_){
_start:
{
size_t v_i_boxed_1245_; size_t v_stop_boxed_1246_; lean_object* v_res_1247_; 
v_i_boxed_1245_ = lean_unbox_usize(v_i_1242_);
lean_dec(v_i_1242_);
v_stop_boxed_1246_ = lean_unbox_usize(v_stop_1243_);
lean_dec(v_stop_1243_);
v_res_1247_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lake_Workspace_leanSrcPath_spec__0(v_x2_1240_, v_as_1241_, v_i_boxed_1245_, v_stop_boxed_1246_, v_b_1244_);
lean_dec_ref(v_as_1241_);
return v_res_1247_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_leanSrcPath_spec__1(lean_object* v_as_1248_, size_t v_i_1249_, size_t v_stop_1250_, lean_object* v_b_1251_){
_start:
{
uint8_t v___x_1252_; 
v___x_1252_ = lean_usize_dec_eq(v_i_1249_, v_stop_1250_);
if (v___x_1252_ == 0)
{
lean_object* v___x_1253_; lean_object* v_targetDecls_1254_; lean_object* v___y_1256_; lean_object* v___x_1260_; lean_object* v___x_1261_; uint8_t v___x_1262_; 
v___x_1253_ = lean_array_uget_borrowed(v_as_1248_, v_i_1249_);
v_targetDecls_1254_ = lean_ctor_get(v___x_1253_, 15);
v___x_1260_ = lean_array_get_size(v_targetDecls_1254_);
v___x_1261_ = lean_unsigned_to_nat(0u);
v___x_1262_ = lean_nat_dec_lt(v___x_1261_, v___x_1260_);
if (v___x_1262_ == 0)
{
v___y_1256_ = v_b_1251_;
goto v___jp_1255_;
}
else
{
size_t v___x_1263_; size_t v___x_1264_; lean_object* v___x_1265_; 
v___x_1263_ = lean_usize_of_nat(v___x_1260_);
v___x_1264_ = ((size_t)0ULL);
lean_inc(v___x_1253_);
v___x_1265_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lake_Workspace_leanSrcPath_spec__0(v___x_1253_, v_targetDecls_1254_, v___x_1263_, v___x_1264_, v_b_1251_);
v___y_1256_ = v___x_1265_;
goto v___jp_1255_;
}
v___jp_1255_:
{
size_t v___x_1257_; size_t v___x_1258_; 
v___x_1257_ = ((size_t)1ULL);
v___x_1258_ = lean_usize_add(v_i_1249_, v___x_1257_);
v_i_1249_ = v___x_1258_;
v_b_1251_ = v___y_1256_;
goto _start;
}
}
else
{
return v_b_1251_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_leanSrcPath_spec__1___boxed(lean_object* v_as_1266_, lean_object* v_i_1267_, lean_object* v_stop_1268_, lean_object* v_b_1269_){
_start:
{
size_t v_i_boxed_1270_; size_t v_stop_boxed_1271_; lean_object* v_res_1272_; 
v_i_boxed_1270_ = lean_unbox_usize(v_i_1267_);
lean_dec(v_i_1267_);
v_stop_boxed_1271_ = lean_unbox_usize(v_stop_1268_);
lean_dec(v_stop_1268_);
v_res_1272_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_leanSrcPath_spec__1(v_as_1266_, v_i_boxed_1270_, v_stop_boxed_1271_, v_b_1269_);
lean_dec_ref(v_as_1266_);
return v_res_1272_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_leanSrcPath(lean_object* v_self_1273_){
_start:
{
lean_object* v_packages_1274_; lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; uint8_t v___x_1278_; 
v_packages_1274_ = lean_ctor_get(v_self_1273_, 4);
v___x_1275_ = lean_box(0);
v___x_1276_ = lean_unsigned_to_nat(0u);
v___x_1277_ = lean_array_get_size(v_packages_1274_);
v___x_1278_ = lean_nat_dec_lt(v___x_1276_, v___x_1277_);
if (v___x_1278_ == 0)
{
return v___x_1275_;
}
else
{
size_t v___x_1279_; size_t v___x_1280_; lean_object* v___x_1281_; 
v___x_1279_ = ((size_t)0ULL);
v___x_1280_ = lean_usize_of_nat(v___x_1277_);
v___x_1281_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_leanSrcPath_spec__1(v_packages_1274_, v___x_1279_, v___x_1280_, v___x_1275_);
return v___x_1281_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_leanSrcPath___boxed(lean_object* v_self_1282_){
_start:
{
lean_object* v_res_1283_; 
v_res_1283_ = l_Lake_Workspace_leanSrcPath(v_self_1282_);
lean_dec_ref(v_self_1282_);
return v_res_1283_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lake_Workspace_sharedLibPath_spec__0(lean_object* v_as_1284_, size_t v_i_1285_, size_t v_stop_1286_, lean_object* v_b_1287_){
_start:
{
uint8_t v___x_1288_; 
v___x_1288_ = lean_usize_dec_eq(v_i_1285_, v_stop_1286_);
if (v___x_1288_ == 0)
{
size_t v___x_1289_; size_t v___x_1290_; lean_object* v___x_1291_; lean_object* v_config_1292_; lean_object* v_dir_1293_; lean_object* v_buildDir_1294_; lean_object* v_nativeLibDir_1295_; lean_object* v___x_1296_; lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; lean_object* v___x_1300_; 
v___x_1289_ = ((size_t)1ULL);
v___x_1290_ = lean_usize_sub(v_i_1285_, v___x_1289_);
v___x_1291_ = lean_array_uget_borrowed(v_as_1284_, v___x_1290_);
v_config_1292_ = lean_ctor_get(v___x_1291_, 6);
v_dir_1293_ = lean_ctor_get(v___x_1291_, 4);
v_buildDir_1294_ = lean_ctor_get(v_config_1292_, 5);
v_nativeLibDir_1295_ = lean_ctor_get(v_config_1292_, 7);
lean_inc_ref(v_buildDir_1294_);
v___x_1296_ = l_System_FilePath_normalize(v_buildDir_1294_);
lean_inc_ref(v_dir_1293_);
v___x_1297_ = l_Lake_joinRelative(v_dir_1293_, v___x_1296_);
lean_inc_ref(v_nativeLibDir_1295_);
v___x_1298_ = l_System_FilePath_normalize(v_nativeLibDir_1295_);
v___x_1299_ = l_Lake_joinRelative(v___x_1297_, v___x_1298_);
v___x_1300_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1300_, 0, v___x_1299_);
lean_ctor_set(v___x_1300_, 1, v_b_1287_);
v_i_1285_ = v___x_1290_;
v_b_1287_ = v___x_1300_;
goto _start;
}
else
{
return v_b_1287_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lake_Workspace_sharedLibPath_spec__0___boxed(lean_object* v_as_1302_, lean_object* v_i_1303_, lean_object* v_stop_1304_, lean_object* v_b_1305_){
_start:
{
size_t v_i_boxed_1306_; size_t v_stop_boxed_1307_; lean_object* v_res_1308_; 
v_i_boxed_1306_ = lean_unbox_usize(v_i_1303_);
lean_dec(v_i_1303_);
v_stop_boxed_1307_ = lean_unbox_usize(v_stop_1304_);
lean_dec(v_stop_1304_);
v_res_1308_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lake_Workspace_sharedLibPath_spec__0(v_as_1302_, v_i_boxed_1306_, v_stop_boxed_1307_, v_b_1305_);
lean_dec_ref(v_as_1302_);
return v_res_1308_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_sharedLibPath(lean_object* v_self_1309_){
_start:
{
lean_object* v_packages_1310_; lean_object* v___x_1311_; lean_object* v___x_1312_; lean_object* v___x_1313_; uint8_t v___x_1314_; 
v_packages_1310_ = lean_ctor_get(v_self_1309_, 4);
v___x_1311_ = lean_box(0);
v___x_1312_ = lean_array_get_size(v_packages_1310_);
v___x_1313_ = lean_unsigned_to_nat(0u);
v___x_1314_ = lean_nat_dec_lt(v___x_1313_, v___x_1312_);
if (v___x_1314_ == 0)
{
return v___x_1311_;
}
else
{
size_t v___x_1315_; size_t v___x_1316_; lean_object* v___x_1317_; 
v___x_1315_ = lean_usize_of_nat(v___x_1312_);
v___x_1316_ = ((size_t)0ULL);
v___x_1317_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00Lake_Workspace_sharedLibPath_spec__0(v_packages_1310_, v___x_1315_, v___x_1316_, v___x_1311_);
return v___x_1317_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_sharedLibPath___boxed(lean_object* v_self_1318_){
_start:
{
lean_object* v_res_1319_; 
v_res_1319_ = l_Lake_Workspace_sharedLibPath(v_self_1318_);
lean_dec_ref(v_self_1318_);
return v_res_1319_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedPath(lean_object* v_self_1320_){
_start:
{
uint8_t v___x_1321_; 
v___x_1321_ = l_System_Platform_isWindows;
if (v___x_1321_ == 0)
{
lean_object* v_lakeEnv_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; 
v_lakeEnv_1322_ = lean_ctor_get(v_self_1320_, 0);
v___x_1323_ = l_Lake_Workspace_binPath(v_self_1320_);
v___x_1324_ = l_Lake_Env_path(v_lakeEnv_1322_);
v___x_1325_ = l_List_appendTR___redArg(v___x_1323_, v___x_1324_);
return v___x_1325_;
}
else
{
lean_object* v_lakeEnv_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; lean_object* v___x_1329_; lean_object* v___x_1330_; lean_object* v___x_1331_; 
v_lakeEnv_1326_ = lean_ctor_get(v_self_1320_, 0);
v___x_1327_ = l_Lake_Workspace_binPath(v_self_1320_);
v___x_1328_ = l_Lake_Workspace_sharedLibPath(v_self_1320_);
v___x_1329_ = l_List_appendTR___redArg(v___x_1327_, v___x_1328_);
v___x_1330_ = l_Lake_Env_path(v_lakeEnv_1326_);
v___x_1331_ = l_List_appendTR___redArg(v___x_1329_, v___x_1330_);
return v___x_1331_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedPath___boxed(lean_object* v_self_1332_){
_start:
{
lean_object* v_res_1333_; 
v_res_1333_ = l_Lake_Workspace_augmentedPath(v_self_1332_);
lean_dec_ref(v_self_1332_);
return v_res_1333_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedLeanPath(lean_object* v_self_1334_){
_start:
{
lean_object* v_lakeEnv_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; 
v_lakeEnv_1335_ = lean_ctor_get(v_self_1334_, 0);
v___x_1336_ = l_Lake_Workspace_leanPath(v_self_1334_);
v___x_1337_ = l_Lake_Env_leanPath(v_lakeEnv_1335_);
v___x_1338_ = l_List_appendTR___redArg(v___x_1336_, v___x_1337_);
return v___x_1338_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedLeanPath___boxed(lean_object* v_self_1339_){
_start:
{
lean_object* v_res_1340_; 
v_res_1340_ = l_Lake_Workspace_augmentedLeanPath(v_self_1339_);
lean_dec_ref(v_self_1339_);
return v_res_1340_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedLeanSrcPath(lean_object* v_self_1341_){
_start:
{
lean_object* v_lakeEnv_1342_; lean_object* v___x_1343_; lean_object* v___x_1344_; lean_object* v___x_1345_; 
v_lakeEnv_1342_ = lean_ctor_get(v_self_1341_, 0);
v___x_1343_ = l_Lake_Workspace_leanSrcPath(v_self_1341_);
v___x_1344_ = l_Lake_Env_leanSrcPath(v_lakeEnv_1342_);
v___x_1345_ = l_List_appendTR___redArg(v___x_1343_, v___x_1344_);
return v___x_1345_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedLeanSrcPath___boxed(lean_object* v_self_1346_){
_start:
{
lean_object* v_res_1347_; 
v_res_1347_ = l_Lake_Workspace_augmentedLeanSrcPath(v_self_1346_);
lean_dec_ref(v_self_1346_);
return v_res_1347_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedSharedLibPath(lean_object* v_self_1348_){
_start:
{
lean_object* v_lakeEnv_1349_; lean_object* v_lean_1350_; lean_object* v_initSharedLibPath_1351_; lean_object* v___x_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; lean_object* v___x_1355_; 
v_lakeEnv_1349_ = lean_ctor_get(v_self_1348_, 0);
v_lean_1350_ = lean_ctor_get(v_lakeEnv_1349_, 1);
v_initSharedLibPath_1351_ = lean_ctor_get(v_lakeEnv_1349_, 18);
lean_inc(v_initSharedLibPath_1351_);
v___x_1352_ = l_Lake_LeanInstall_sharedLibPath(v_lean_1350_);
v___x_1353_ = l_Lake_Workspace_sharedLibPath(v_self_1348_);
lean_dec_ref(v_self_1348_);
v___x_1354_ = l_List_appendTR___redArg(v___x_1352_, v___x_1353_);
v___x_1355_ = l_List_appendTR___redArg(v___x_1354_, v_initSharedLibPath_1351_);
return v___x_1355_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedEnvVars___lam__0(lean_object* v_x_1359_){
_start:
{
lean_object* v___x_1360_; 
v___x_1360_ = ((lean_object*)(l_Lake_Workspace_augmentedEnvVars___lam__0___closed__1));
return v___x_1360_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedEnvVars___lam__0___boxed(lean_object* v_x_1361_){
_start:
{
lean_object* v_res_1362_; 
v_res_1362_ = l_Lake_Workspace_augmentedEnvVars___lam__0(v_x_1361_);
lean_dec(v_x_1361_);
return v_res_1362_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedEnvVars___lam__1(uint8_t v_b_1369_){
_start:
{
if (v_b_1369_ == 0)
{
lean_object* v___x_1370_; 
v___x_1370_ = ((lean_object*)(l_Lake_Workspace_augmentedEnvVars___lam__1___closed__1));
return v___x_1370_;
}
else
{
lean_object* v___x_1371_; 
v___x_1371_ = ((lean_object*)(l_Lake_Workspace_augmentedEnvVars___lam__1___closed__3));
return v___x_1371_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedEnvVars___lam__1___boxed(lean_object* v_b_1372_){
_start:
{
uint8_t v_b_boxed_1373_; lean_object* v_res_1374_; 
v_b_boxed_1373_ = lean_unbox(v_b_1372_);
v_res_1374_ = l_Lake_Workspace_augmentedEnvVars___lam__1(v_b_boxed_1373_);
return v_res_1374_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_augmentedEnvVars(lean_object* v_self_1382_){
_start:
{
lean_object* v_lakeEnv_1383_; lean_object* v_lakeCache_1384_; lean_object* v_packages_1385_; lean_object* v_enableArtifactCache_x3f_1386_; lean_object* v_restoreAllArtifacts_x3f_1387_; lean_object* v___x_1388_; lean_object* v___x_1389_; lean_object* v___x_1390_; lean_object* v___x_1391_; lean_object* v___y_1393_; lean_object* v___y_1394_; lean_object* v___y_1395_; lean_object* v___y_1396_; lean_object* v___y_1397_; lean_object* v___y_1398_; lean_object* v___y_1423_; lean_object* v___y_1424_; lean_object* v___y_1425_; lean_object* v___y_1446_; lean_object* v___y_1447_; uint8_t v_val_1448_; lean_object* v___x_1450_; lean_object* v___y_1452_; uint8_t v_val_1465_; 
v_lakeEnv_1383_ = lean_ctor_get(v_self_1382_, 0);
v_lakeCache_1384_ = lean_ctor_get(v_self_1382_, 2);
v_packages_1385_ = lean_ctor_get(v_self_1382_, 4);
v_enableArtifactCache_x3f_1386_ = lean_ctor_get(v_lakeEnv_1383_, 6);
v_restoreAllArtifacts_x3f_1387_ = lean_ctor_get(v_lakeEnv_1383_, 7);
lean_inc_ref(v_lakeEnv_1383_);
v___x_1388_ = l_Lake_Env_baseVars(v_lakeEnv_1383_);
v___x_1389_ = ((lean_object*)(l_Lake_Workspace_augmentedEnvVars___closed__0));
lean_inc_ref(v_lakeCache_1384_);
v___x_1390_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1390_, 0, v_lakeCache_1384_);
v___x_1391_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1391_, 0, v___x_1389_);
lean_ctor_set(v___x_1391_, 1, v___x_1390_);
v___x_1450_ = ((lean_object*)(l_Lake_Workspace_augmentedEnvVars___closed__5));
if (lean_obj_tag(v_enableArtifactCache_x3f_1386_) == 0)
{
lean_object* v___x_1467_; lean_object* v___x_1468_; lean_object* v_config_1469_; lean_object* v_enableArtifactCache_x3f_1470_; 
v___x_1467_ = lean_unsigned_to_nat(0u);
v___x_1468_ = lean_array_fget_borrowed(v_packages_1385_, v___x_1467_);
v_config_1469_ = lean_ctor_get(v___x_1468_, 6);
v_enableArtifactCache_x3f_1470_ = lean_ctor_get(v_config_1469_, 25);
if (lean_obj_tag(v_enableArtifactCache_x3f_1470_) == 1)
{
lean_object* v_val_1471_; uint8_t v___x_1472_; 
v_val_1471_ = lean_ctor_get(v_enableArtifactCache_x3f_1470_, 0);
v___x_1472_ = lean_unbox(v_val_1471_);
v_val_1465_ = v___x_1472_;
goto v___jp_1464_;
}
else
{
lean_object* v___x_1473_; 
v___x_1473_ = l_Lake_Workspace_augmentedEnvVars___lam__0(v_enableArtifactCache_x3f_1470_);
v___y_1452_ = v___x_1473_;
goto v___jp_1451_;
}
}
else
{
lean_object* v_val_1474_; uint8_t v___x_1475_; 
v_val_1474_ = lean_ctor_get(v_enableArtifactCache_x3f_1386_, 0);
v___x_1475_ = lean_unbox(v_val_1474_);
v_val_1465_ = v___x_1475_;
goto v___jp_1464_;
}
v___jp_1392_:
{
lean_object* v___x_1399_; lean_object* v___x_1400_; lean_object* v___x_1401_; lean_object* v___x_1402_; lean_object* v___x_1403_; lean_object* v___x_1404_; lean_object* v___x_1405_; lean_object* v___x_1406_; lean_object* v___x_1407_; lean_object* v___x_1408_; lean_object* v___x_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; lean_object* v___x_1413_; lean_object* v_vars_1414_; uint8_t v___x_1415_; 
lean_inc_ref(v___y_1393_);
v___x_1399_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1399_, 0, v___y_1393_);
lean_ctor_set(v___x_1399_, 1, v___y_1398_);
v___x_1400_ = ((lean_object*)(l_Lake_Workspace_augmentedEnvVars___closed__1));
v___x_1401_ = l_Lake_Workspace_augmentedPath(v_self_1382_);
v___x_1402_ = l_System_SearchPath_toString(v___x_1401_);
v___x_1403_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1403_, 0, v___x_1402_);
v___x_1404_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1404_, 0, v___x_1400_);
lean_ctor_set(v___x_1404_, 1, v___x_1403_);
v___x_1405_ = lean_unsigned_to_nat(7u);
v___x_1406_ = lean_mk_empty_array_with_capacity(v___x_1405_);
v___x_1407_ = lean_array_push(v___x_1406_, v___x_1391_);
v___x_1408_ = lean_array_push(v___x_1407_, v___y_1397_);
v___x_1409_ = lean_array_push(v___x_1408_, v___y_1394_);
v___x_1410_ = lean_array_push(v___x_1409_, v___y_1395_);
v___x_1411_ = lean_array_push(v___x_1410_, v___y_1396_);
v___x_1412_ = lean_array_push(v___x_1411_, v___x_1399_);
v___x_1413_ = lean_array_push(v___x_1412_, v___x_1404_);
v_vars_1414_ = l_Array_append___redArg(v___x_1388_, v___x_1413_);
lean_dec_ref(v___x_1413_);
v___x_1415_ = l_System_Platform_isWindows;
if (v___x_1415_ == 0)
{
lean_object* v___x_1416_; lean_object* v___x_1417_; lean_object* v___x_1418_; lean_object* v___x_1419_; lean_object* v___x_1420_; lean_object* v___x_1421_; 
v___x_1416_ = l_Lake_sharedLibPathEnvVar;
v___x_1417_ = l_Lake_Workspace_augmentedSharedLibPath(v_self_1382_);
v___x_1418_ = l_System_SearchPath_toString(v___x_1417_);
v___x_1419_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1419_, 0, v___x_1418_);
v___x_1420_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1420_, 0, v___x_1416_);
lean_ctor_set(v___x_1420_, 1, v___x_1419_);
v___x_1421_ = lean_array_push(v_vars_1414_, v___x_1420_);
return v___x_1421_;
}
else
{
lean_dec_ref(v_self_1382_);
return v_vars_1414_;
}
}
v___jp_1422_:
{
lean_object* v___x_1426_; lean_object* v___x_1427_; lean_object* v_config_1428_; uint8_t v_bootstrap_1429_; lean_object* v___x_1430_; lean_object* v___x_1431_; lean_object* v___x_1432_; lean_object* v___x_1433_; lean_object* v___x_1434_; lean_object* v___x_1435_; lean_object* v___x_1436_; lean_object* v___x_1437_; lean_object* v___x_1438_; lean_object* v___x_1439_; lean_object* v___x_1440_; lean_object* v___x_1441_; 
v___x_1426_ = lean_unsigned_to_nat(0u);
v___x_1427_ = lean_array_fget_borrowed(v_packages_1385_, v___x_1426_);
v_config_1428_ = lean_ctor_get(v___x_1427_, 6);
v_bootstrap_1429_ = lean_ctor_get_uint8(v_config_1428_, sizeof(void*)*29);
lean_inc_ref(v___y_1424_);
v___x_1430_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1430_, 0, v___y_1424_);
lean_ctor_set(v___x_1430_, 1, v___y_1425_);
v___x_1431_ = ((lean_object*)(l_Lake_Workspace_augmentedEnvVars___closed__2));
v___x_1432_ = l_Lake_Workspace_augmentedLeanPath(v_self_1382_);
v___x_1433_ = l_System_SearchPath_toString(v___x_1432_);
v___x_1434_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1434_, 0, v___x_1433_);
v___x_1435_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1435_, 0, v___x_1431_);
lean_ctor_set(v___x_1435_, 1, v___x_1434_);
v___x_1436_ = ((lean_object*)(l_Lake_Workspace_augmentedEnvVars___closed__3));
v___x_1437_ = l_Lake_Workspace_augmentedLeanSrcPath(v_self_1382_);
v___x_1438_ = l_System_SearchPath_toString(v___x_1437_);
v___x_1439_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1439_, 0, v___x_1438_);
v___x_1440_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1440_, 0, v___x_1436_);
lean_ctor_set(v___x_1440_, 1, v___x_1439_);
v___x_1441_ = ((lean_object*)(l_Lake_Workspace_augmentedEnvVars___closed__4));
if (v_bootstrap_1429_ == 0)
{
lean_object* v___x_1442_; lean_object* v___x_1443_; 
v___x_1442_ = l_Lake_Env_leanGithash(v_lakeEnv_1383_);
v___x_1443_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1443_, 0, v___x_1442_);
v___y_1393_ = v___x_1441_;
v___y_1394_ = v___x_1430_;
v___y_1395_ = v___x_1435_;
v___y_1396_ = v___x_1440_;
v___y_1397_ = v___y_1423_;
v___y_1398_ = v___x_1443_;
goto v___jp_1392_;
}
else
{
lean_object* v___x_1444_; 
v___x_1444_ = lean_box(0);
v___y_1393_ = v___x_1441_;
v___y_1394_ = v___x_1430_;
v___y_1395_ = v___x_1435_;
v___y_1396_ = v___x_1440_;
v___y_1397_ = v___y_1423_;
v___y_1398_ = v___x_1444_;
goto v___jp_1392_;
}
}
v___jp_1445_:
{
lean_object* v___x_1449_; 
v___x_1449_ = l_Lake_Workspace_augmentedEnvVars___lam__1(v_val_1448_);
v___y_1423_ = v___y_1446_;
v___y_1424_ = v___y_1447_;
v___y_1425_ = v___x_1449_;
goto v___jp_1422_;
}
v___jp_1451_:
{
lean_object* v___x_1453_; lean_object* v___x_1454_; 
v___x_1453_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1453_, 0, v___x_1450_);
lean_ctor_set(v___x_1453_, 1, v___y_1452_);
v___x_1454_ = ((lean_object*)(l_Lake_Workspace_augmentedEnvVars___closed__6));
if (lean_obj_tag(v_restoreAllArtifacts_x3f_1387_) == 0)
{
lean_object* v___x_1455_; lean_object* v___x_1456_; lean_object* v_config_1457_; lean_object* v_restoreAllArtifacts_x3f_1458_; 
v___x_1455_ = lean_unsigned_to_nat(0u);
v___x_1456_ = lean_array_fget_borrowed(v_packages_1385_, v___x_1455_);
v_config_1457_ = lean_ctor_get(v___x_1456_, 6);
v_restoreAllArtifacts_x3f_1458_ = lean_ctor_get(v_config_1457_, 26);
if (lean_obj_tag(v_restoreAllArtifacts_x3f_1458_) == 1)
{
lean_object* v_val_1459_; uint8_t v___x_1460_; 
v_val_1459_ = lean_ctor_get(v_restoreAllArtifacts_x3f_1458_, 0);
v___x_1460_ = lean_unbox(v_val_1459_);
v___y_1446_ = v___x_1453_;
v___y_1447_ = v___x_1454_;
v_val_1448_ = v___x_1460_;
goto v___jp_1445_;
}
else
{
lean_object* v___x_1461_; 
v___x_1461_ = l_Lake_Workspace_augmentedEnvVars___lam__0(v_restoreAllArtifacts_x3f_1458_);
v___y_1423_ = v___x_1453_;
v___y_1424_ = v___x_1454_;
v___y_1425_ = v___x_1461_;
goto v___jp_1422_;
}
}
else
{
lean_object* v_val_1462_; uint8_t v___x_1463_; 
v_val_1462_ = lean_ctor_get(v_restoreAllArtifacts_x3f_1387_, 0);
v___x_1463_ = lean_unbox(v_val_1462_);
v___y_1446_ = v___x_1453_;
v___y_1447_ = v___x_1454_;
v_val_1448_ = v___x_1463_;
goto v___jp_1445_;
}
}
v___jp_1464_:
{
lean_object* v___x_1466_; 
v___x_1466_ = l_Lake_Workspace_augmentedEnvVars___lam__1(v_val_1465_);
v___y_1452_ = v___x_1466_;
goto v___jp_1451_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_clean_spec__0(lean_object* v_as_1476_, size_t v_i_1477_, size_t v_stop_1478_, lean_object* v_b_1479_){
_start:
{
uint8_t v___x_1481_; 
v___x_1481_ = lean_usize_dec_eq(v_i_1477_, v_stop_1478_);
if (v___x_1481_ == 0)
{
lean_object* v___x_1482_; lean_object* v___x_1483_; 
v___x_1482_ = lean_array_uget_borrowed(v_as_1476_, v_i_1477_);
lean_inc(v___x_1482_);
v___x_1483_ = l_Lake_Package_clean(v___x_1482_);
if (lean_obj_tag(v___x_1483_) == 0)
{
lean_object* v_a_1484_; size_t v___x_1485_; size_t v___x_1486_; 
v_a_1484_ = lean_ctor_get(v___x_1483_, 0);
lean_inc(v_a_1484_);
lean_dec_ref_known(v___x_1483_, 1);
v___x_1485_ = ((size_t)1ULL);
v___x_1486_ = lean_usize_add(v_i_1477_, v___x_1485_);
v_i_1477_ = v___x_1486_;
v_b_1479_ = v_a_1484_;
goto _start;
}
else
{
return v___x_1483_;
}
}
else
{
lean_object* v___x_1488_; 
v___x_1488_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1488_, 0, v_b_1479_);
return v___x_1488_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_clean_spec__0___boxed(lean_object* v_as_1489_, lean_object* v_i_1490_, lean_object* v_stop_1491_, lean_object* v_b_1492_, lean_object* v___y_1493_){
_start:
{
size_t v_i_boxed_1494_; size_t v_stop_boxed_1495_; lean_object* v_res_1496_; 
v_i_boxed_1494_ = lean_unbox_usize(v_i_1490_);
lean_dec(v_i_1490_);
v_stop_boxed_1495_ = lean_unbox_usize(v_stop_1491_);
lean_dec(v_stop_1491_);
v_res_1496_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_clean_spec__0(v_as_1489_, v_i_boxed_1494_, v_stop_boxed_1495_, v_b_1492_);
lean_dec_ref(v_as_1489_);
return v_res_1496_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_clean(lean_object* v_self_1497_){
_start:
{
lean_object* v_packages_1499_; lean_object* v___x_1500_; lean_object* v___x_1501_; lean_object* v___x_1502_; uint8_t v___x_1503_; 
v_packages_1499_ = lean_ctor_get(v_self_1497_, 4);
v___x_1500_ = lean_unsigned_to_nat(0u);
v___x_1501_ = lean_array_get_size(v_packages_1499_);
v___x_1502_ = lean_box(0);
v___x_1503_ = lean_nat_dec_lt(v___x_1500_, v___x_1501_);
if (v___x_1503_ == 0)
{
lean_object* v___x_1504_; 
v___x_1504_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1504_, 0, v___x_1502_);
return v___x_1504_;
}
else
{
size_t v___x_1505_; size_t v___x_1506_; lean_object* v___x_1507_; 
v___x_1505_ = ((size_t)0ULL);
v___x_1506_ = lean_usize_of_nat(v___x_1501_);
v___x_1507_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_clean_spec__0(v_packages_1499_, v___x_1505_, v___x_1506_, v___x_1502_);
return v___x_1507_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_clean___boxed(lean_object* v_self_1508_, lean_object* v_a_1509_){
_start:
{
lean_object* v_res_1510_; 
v_res_1510_ = l_Lake_Workspace_clean(v_self_1508_);
lean_dec_ref(v_self_1508_);
return v_res_1510_;
}
}
lean_object* runtime_initialize_Lake_Config_Env(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_LeanExe(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_ExternLib(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_FacetConfig(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_TargetConfig(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_LakeConfig(uint8_t builtin);
lean_object* runtime_initialize_Lean_DocString_Syntax(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Lemmas(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Config_Workspace(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_Env(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_LeanExe(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_ExternLib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_FacetConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_TargetConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_LakeConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_DocString_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Lake_Util_OpaqueType(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Config_Workspace(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Lake_Util_OpaqueType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_Env(uint8_t builtin);
lean_object* initialize_Lake_Config_LeanExe(uint8_t builtin);
lean_object* initialize_Lake_Config_ExternLib(uint8_t builtin);
lean_object* initialize_Lake_Config_FacetConfig(uint8_t builtin);
lean_object* initialize_Lake_Config_TargetConfig(uint8_t builtin);
lean_object* initialize_Lake_Config_LakeConfig(uint8_t builtin);
lean_object* initialize_Lake_Util_OpaqueType(uint8_t builtin);
lean_object* initialize_Lean_DocString_Syntax(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Lemmas(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Config_Workspace(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_Env(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_LeanExe(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_ExternLib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_FacetConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_TargetConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_LakeConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_OpaqueType(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_DocString_Syntax(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Config_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Config_Workspace(builtin);
}
#ifdef __cplusplus
}
#endif
