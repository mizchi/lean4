// Lean compiler output
// Module: Lake.Build.Package
// Imports: public import Lake.Config.FacetConfig public import Lake.Build.Job.Monad public import Lake.Build.Infos import Lake.Util.Git import Lake.Util.Url import Lake.Build.Common import Lake.Build.Targets import Lake.Build.Job.Register import Lake.Reservoir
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
lean_object* l_Lean_instToJsonBool___lam__0___boxed(lean_object*);
lean_object* l_instToStringBool___lam__0___boxed(lean_object*);
lean_object* l_Lake_formatQuery___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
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
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
extern lean_object* l_Lake_Package_optReservoirBarrelFacet;
lean_object* l_Lake_Name_eraseHead(lean_object*);
extern lean_object* l_Lake_Package_optArtifactCacheFacet;
extern lean_object* l_Lake_Package_optGitHubReleaseFacet;
extern lean_object* l_Lake_instDataKindUnit;
extern lean_object* l_Lake_Package_optBuildCacheFacet;
extern lean_object* l_Lake_Package_keyword;
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lake_BuildTrace_nil(lean_object*);
lean_object* lean_task_pure(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_System_FilePath_normalize(lean_object*);
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lake_Job_mapM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Job_add___redArg(lean_object*, lean_object*);
lean_object* l_Lake_ensureJob___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lake_Job_toOpaque___redArg(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lake_Job_renew___redArg(lean_object*);
uint8_t l_Lake_JobAction_merge(uint8_t, uint8_t);
lean_object* l_Lake_GitRepo_resolveRevision_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lake_Reservoir_pkgApiUrl(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_uriEncode(lean_object*, lean_object*);
extern lean_object* l_Lake_defaultLakeDir;
lean_object* l_Lake_untar(lean_object*, lean_object*, uint8_t, lean_object*);
extern uint64_t l_Lake_Hash_nil;
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* l_System_FilePath_addExtension(lean_object*, lean_object*);
lean_object* lean_nat_to_int(lean_object*);
lean_object* l_Lake_readTraceFile(lean_object*, lean_object*);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
lean_object* lean_io_metadata(lean_object*);
uint8_t l_IO_FS_instOrdSystemTime_ord(lean_object*, lean_object*);
lean_object* l___private_Lake_Build_Common_0__Lake_SavedTrace_replayIfUpToDate_x27_replay(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_removeFileIfExists(lean_object*);
lean_object* lean_io_mono_ms_now();
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* l_Lake_download(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lake_Build_Common_0__Lake_BuildMetadata_ofBuildCore(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_BuildMetadata_writeFile(lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Lake_Job_async___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
extern lean_object* l_Lake_Package_transDepsFacet;
lean_object* l_Lake_Job_await___redArg(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_prevn(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lake_Package_depsFacet;
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lake_Package_findTargetDecl_x3f(lean_object*, lean_object*);
extern lean_object* l_Lake_LeanExe_keyword;
lean_object* l_Lake_LeanExeConfig_toLeanLibConfig___redArg(lean_object*);
extern lean_object* l_Lake_Module_transImportsFacet;
extern lean_object* l_Lake_Module_keyword;
lean_object* l_Lean_Name_mkStr1(lean_object*);
extern lean_object* l_Lake_LeanLib_modulesFacet;
extern lean_object* l_Lake_Package_defaultModulesFacet;
lean_object* l_Lake_Package_fetchTargetJob(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Job_mix___redArg(lean_object*, lean_object*);
extern lean_object* l_Lake_Package_extraDepFacet;
extern lean_object* l_Lake_instDataKindBool;
extern lean_object* l_Lake_Package_buildCacheFacet;
lean_object* l_Lake_Package_cacheScope(lean_object*);
lean_object* l_Lake_Cache_writeMap(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lake_Internal_packageHasChanges(lean_object*);
lean_object* l_Lake_GitRepo_getHeadRevisions(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lake_Internal_noOutputs(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_CacheService_downloadRevisionOutputs_x3f(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
uint8_t l_Lake_GitRepo_hasNoDiff(lean_object*);
lean_object* l___private_Lake_Config_Package_0__Lake_Package_reservoirScope(lean_object*);
lean_object* l_Lake_Internal_packageNotReservoir(lean_object*);
extern lean_object* l_Lake_CacheToolchain_none;
extern lean_object* l_Lake_CachePlatform_system;
extern lean_object* l_Lake_CachePlatform_none;
lean_object* l_Lake_Internal_packageServiceRequiresScope(lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
extern lean_object* l_Lake_Package_artifactCacheFacet;
extern lean_object* l_Lake_Reservoir_lakeHeaders;
lean_object* l_Lake_Job_bindM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Job_async___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_JobM_runSpawnM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_FetchM_runJobM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_instQueryJsonUnit___lam__0(lean_object*);
lean_object* l_Lake_instQueryTextUnit___lam__0(lean_object*);
lean_object* l_Lake_GitRepo_findTag_x3f(lean_object*, lean_object*);
extern lean_object* l_Lake_Git_defaultRemote;
lean_object* l_Lake_GitRepo_getFilteredRemoteUrl_x3f(lean_object*, lean_object*);
extern lean_object* l_Lake_Package_reservoirBarrelFacet;
extern lean_object* l_Lake_Package_gitHubReleaseFacet;
static const lean_array_object l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__0_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "<nil>"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__2_value;
static lean_once_cell_t l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3;
static lean_once_cell_t l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__4;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Package_depsFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Package_depsFacetConfig___closed__0 = (const lean_object*)&l_Lake_Package_depsFacetConfig___closed__0_value;
static const lean_closure_object l_Lake_Package_depsFacetConfig___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Package_depsFacetConfig___closed__1 = (const lean_object*)&l_Lake_Package_depsFacetConfig___closed__1_value;
static lean_once_cell_t l_Lake_Package_depsFacetConfig___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_depsFacetConfig___closed__2;
LEAN_EXPORT lean_object* l_Lake_Package_depsFacetConfig;
static lean_once_cell_t l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2___closed__0;
static lean_once_cell_t l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2___closed__1;
static const lean_array_object l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2___closed__2 = (const lean_object*)&l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2___closed__2_value;
static lean_once_cell_t l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2___closed__3;
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2;
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__7_spec__8___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__7___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__7___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__7___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__7_spec__8(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3_spec__6___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__2___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "lean_lib"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__1_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__1_value),LEAN_SCALAR_PTR_LITERAL(99, 123, 8, 14, 20, 41, 164, 170)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___lam__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__0;
static lean_once_cell_t l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__1;
static lean_once_cell_t l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__2;
static const lean_ctor_object l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___boxed__const__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + sizeof(size_t)*1, .m_other = 0, .m_tag = 0}, .m_objs = {(lean_object*)(size_t)(0ULL)}};
LEAN_EXPORT const lean_object* l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___boxed__const__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___boxed__const__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__1_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Package_defaultModulesFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Package_defaultModulesFacetConfig___closed__0 = (const lean_object*)&l_Lake_Package_defaultModulesFacetConfig___closed__0_value;
static const lean_closure_object l_Lake_Package_defaultModulesFacetConfig___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Package_defaultModulesFacetConfig___closed__1 = (const lean_object*)&l_Lake_Package_defaultModulesFacetConfig___closed__1_value;
static lean_once_cell_t l_Lake_Package_defaultModulesFacetConfig___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_defaultModulesFacetConfig___closed__2;
LEAN_EXPORT lean_object* l_Lake_Package_defaultModulesFacetConfig;
static const lean_closure_object l_Lake_Package_transDepsFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Package_transDepsFacetConfig___closed__0 = (const lean_object*)&l_Lake_Package_transDepsFacetConfig___closed__0_value;
static lean_once_cell_t l_Lake_Package_transDepsFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_transDepsFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_Package_transDepsFacetConfig;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchOptBuildCacheCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchOptBuildCacheCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0___closed__0 = (const lean_object*)&l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0___closed__0_value;
static const lean_string_object l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0___closed__1 = (const lean_object*)&l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Package_optBuildCacheFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Package_0__Lake_Package_fetchOptBuildCacheCore___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Package_optBuildCacheFacetConfig___closed__0 = (const lean_object*)&l_Lake_Package_optBuildCacheFacetConfig___closed__0_value;
static const lean_closure_object l_Lake_Package_optBuildCacheFacetConfig___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Package_optBuildCacheFacetConfig___closed__1 = (const lean_object*)&l_Lake_Package_optBuildCacheFacetConfig___closed__1_value;
static lean_once_cell_t l_Lake_Package_optBuildCacheFacetConfig___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_optBuildCacheFacetConfig___closed__2;
LEAN_EXPORT lean_object* l_Lake_Package_optBuildCacheFacetConfig;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "leanprover"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache___closed__0_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "leanprover-community"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache___closed__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = " (run with '-v' for details)"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__0_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = " (see '"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__1_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "' for details)"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__3 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "building from source; failed to fetch Reservoir build"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__0_value;
static lean_once_cell_t l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__1;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = "building from source; failed to fetch artifact cache"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__2 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__2_value;
static lean_once_cell_t l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__3;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = "building from source; failed to fetch GitHub release"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__4 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__4_value;
static lean_once_cell_t l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__5;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___lam__1(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ":extraDep"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___closed__0_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "@"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___closed__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg(uint8_t);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_extraDepFacetConfig___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_extraDepFacetConfig___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_Package_extraDepFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_Package_extraDepFacetConfig___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Package_extraDepFacetConfig___closed__0 = (const lean_object*)&l_Lake_Package_extraDepFacetConfig___closed__0_value;
static const lean_closure_object l_Lake_Package_extraDepFacetConfig___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_Package_extraDepFacetConfig___closed__1 = (const lean_object*)&l_Lake_Package_extraDepFacetConfig___closed__1_value;
static lean_once_cell_t l_Lake_Package_extraDepFacetConfig___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_extraDepFacetConfig___closed__2;
LEAN_EXPORT lean_object* l_Lake_Package_extraDepFacetConfig;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HEAD"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__0_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "/barrel\?rev="};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__1_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "&toolchain="};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__2_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 75, .m_capacity = 75, .m_length = 74, .m_data = "Lean toolchain not known; Reservoir only hosts builds for known toolchains"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__3 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__3_value;
static const lean_ctor_object l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__3_value),LEAN_SCALAR_PTR_LITERAL(3, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__4 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__4_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "failed to resolve HEAD revision"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__5 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__5_value;
static const lean_ctor_object l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__5_value),LEAN_SCALAR_PTR_LITERAL(3, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__6 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__6_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "package has no Reservoir scope"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__7 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__7_value;
static const lean_ctor_object l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__7_value),LEAN_SCALAR_PTR_LITERAL(3, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__8 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__8_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instToStringBool___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___closed__0_value;
static const lean_closure_object l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_instToJsonBool___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___closed__1_value;
static const lean_ctor_object l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___closed__0_value),((lean_object*)&l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___closed__1_value)}};
static const lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___closed__2_value;
static const lean_closure_object l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_formatQuery___boxed, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___closed__2_value)} };
static const lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___closed__3 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 110, .m_capacity = 110, .m_length = 109, .m_data = "package has no associated cache service; if you are the maintainer, set `downloadCacheService` on the package"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___closed__0_value;
static const lean_ctor_object l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___closed__0_value),LEAN_SCALAR_PTR_LITERAL(3, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___closed__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___closed__1_value;
static const lean_ctor_object l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___closed__2 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___closed__2_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "package's cache service not found `"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___closed__3 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___closed__3_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 64, .m_capacity = 64, .m_length = 63, .m_data = "`; check with the maintainer about how to configure the service"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___closed__4 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___closed__4_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_optArtifactCacheFacetConfig___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_optArtifactCacheFacetConfig___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_optArtifactCacheFacetConfig___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_optArtifactCacheFacetConfig___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_optArtifactCacheFacetConfig___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_optArtifactCacheFacetConfig___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Package_optArtifactCacheFacetConfig___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_optArtifactCacheFacetConfig___closed__0;
static lean_once_cell_t l_Lake_Package_optArtifactCacheFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_optArtifactCacheFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_Package_optArtifactCacheFacetConfig;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "no release tag found for revision"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__0_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "/releases/download/"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__1_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__2_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " '"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__3 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__3_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__4 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__4_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 76, .m_capacity = 76, .m_length = 75, .m_data = "release repository URL not known; the package may need to set 'releaseRepo'"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__5 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__5_value;
static const lean_ctor_object l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__5_value),LEAN_SCALAR_PTR_LITERAL(3, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__6 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "nobuild"};
static const lean_object* l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg___closed__0 = (const lean_object*)&l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg___closed__0_value;
static const lean_string_object l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "target is out-of-date and needs to be rebuilt"};
static const lean_object* l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg___closed__1 = (const lean_object*)&l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg___closed__1_value;
static const lean_ctor_object l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(3, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg___closed__2 = (const lean_object*)&l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_MTime_checkUpToDate___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_MTime_checkUpToDate___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__0_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__0_value;
static const lean_string_object l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "<hash>"};
static const lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__1_value;
static lean_once_cell_t l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__2;
static lean_once_cell_t l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__3;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildArchiveFacetConfig___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildArchiveFacetConfig___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildArchiveFacetConfig___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildArchiveFacetConfig___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildArchiveFacetConfig___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildArchiveFacetConfig(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "failed to fetch "};
static const lean_object* l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instQueryTextUnit___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___closed__0 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___closed__0_value;
static const lean_closure_object l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instQueryJsonUnit___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___closed__1 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___closed__1_value;
static const lean_ctor_object l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___closed__0_value),((lean_object*)&l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___closed__1_value)}};
static const lean_object* l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___closed__2 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___closed__2_value;
static const lean_closure_object l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*2, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_formatQuery___boxed, .m_arity = 4, .m_num_fixed = 2, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___closed__2_value)} };
static const lean_object* l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___closed__3 = (const lean_object*)&l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___closed__3_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Package_buildCacheFacetConfig___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "failed to fetch build cache"};
static const lean_object* l_Lake_Package_buildCacheFacetConfig___lam__1___closed__0 = (const lean_object*)&l_Lake_Package_buildCacheFacetConfig___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Package_buildCacheFacetConfig___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_buildCacheFacetConfig___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_buildCacheFacetConfig___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_buildCacheFacetConfig___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Package_buildCacheFacetConfig___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_buildCacheFacetConfig___closed__0;
static lean_once_cell_t l_Lake_Package_buildCacheFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_buildCacheFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_Package_buildCacheFacetConfig;
static const lean_string_object l_Lake_Package_artifactCacheFacetConfig___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "failed to fetch artifact cache"};
static const lean_object* l_Lake_Package_artifactCacheFacetConfig___lam__1___closed__0 = (const lean_object*)&l_Lake_Package_artifactCacheFacetConfig___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Package_artifactCacheFacetConfig___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_artifactCacheFacetConfig___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_artifactCacheFacetConfig___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_artifactCacheFacetConfig___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Package_artifactCacheFacetConfig___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_artifactCacheFacetConfig___closed__0;
static lean_once_cell_t l_Lake_Package_artifactCacheFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_artifactCacheFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_Package_artifactCacheFacetConfig;
static const lean_string_object l_Lake_Package_optBarrelFacetConfig___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "build.barrel"};
static const lean_object* l_Lake_Package_optBarrelFacetConfig___lam__0___closed__0 = (const lean_object*)&l_Lake_Package_optBarrelFacetConfig___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Package_optBarrelFacetConfig___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_optBarrelFacetConfig___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_optBarrelFacetConfig___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_optBarrelFacetConfig___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Package_optBarrelFacetConfig___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_optBarrelFacetConfig___closed__0;
static lean_once_cell_t l_Lake_Package_optBarrelFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_optBarrelFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_Package_optBarrelFacetConfig;
static const lean_string_object l_Lake_Package_barrelFacetConfig___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "failed to fetch Reservoir build"};
static const lean_object* l_Lake_Package_barrelFacetConfig___lam__1___closed__0 = (const lean_object*)&l_Lake_Package_barrelFacetConfig___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Package_barrelFacetConfig___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_barrelFacetConfig___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_barrelFacetConfig___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_barrelFacetConfig___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Package_barrelFacetConfig___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_barrelFacetConfig___closed__0;
static lean_once_cell_t l_Lake_Package_barrelFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_barrelFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_Package_barrelFacetConfig;
LEAN_EXPORT lean_object* l_Lake_Package_optGitHubReleaseFacetConfig___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_optGitHubReleaseFacetConfig___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_optGitHubReleaseFacetConfig___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_optGitHubReleaseFacetConfig___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Package_optGitHubReleaseFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Package_optGitHubReleaseFacetConfig___closed__0 = (const lean_object*)&l_Lake_Package_optGitHubReleaseFacetConfig___closed__0_value;
static lean_once_cell_t l_Lake_Package_optGitHubReleaseFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_optGitHubReleaseFacetConfig___closed__1;
static lean_once_cell_t l_Lake_Package_optGitHubReleaseFacetConfig___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_optGitHubReleaseFacetConfig___closed__2;
LEAN_EXPORT lean_object* l_Lake_Package_optGitHubReleaseFacetConfig;
static const lean_string_object l_Lake_Package_gitHubReleaseFacetConfig___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "failed to fetch GitHub release"};
static const lean_object* l_Lake_Package_gitHubReleaseFacetConfig___lam__1___closed__0 = (const lean_object*)&l_Lake_Package_gitHubReleaseFacetConfig___lam__1___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Package_gitHubReleaseFacetConfig___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_gitHubReleaseFacetConfig___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_gitHubReleaseFacetConfig___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_gitHubReleaseFacetConfig___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Package_gitHubReleaseFacetConfig___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_gitHubReleaseFacetConfig___closed__0;
static lean_once_cell_t l_Lake_Package_gitHubReleaseFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_gitHubReleaseFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_Package_gitHubReleaseFacetConfig;
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheAsync___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheAsync___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheAsync___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheAsync___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheAsync(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheAsync___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheSync___redArg___lam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheSync___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheSync___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheSync___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheSync(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheSync___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_Package_initFacetConfigs___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_initFacetConfigs___closed__0;
static lean_once_cell_t l_Lake_Package_initFacetConfigs___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_initFacetConfigs___closed__1;
static lean_once_cell_t l_Lake_Package_initFacetConfigs___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_initFacetConfigs___closed__2;
static lean_once_cell_t l_Lake_Package_initFacetConfigs___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_initFacetConfigs___closed__3;
static lean_once_cell_t l_Lake_Package_initFacetConfigs___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_initFacetConfigs___closed__4;
static lean_once_cell_t l_Lake_Package_initFacetConfigs___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_initFacetConfigs___closed__5;
static lean_once_cell_t l_Lake_Package_initFacetConfigs___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_initFacetConfigs___closed__6;
static lean_once_cell_t l_Lake_Package_initFacetConfigs___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_initFacetConfigs___closed__7;
static lean_once_cell_t l_Lake_Package_initFacetConfigs___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_initFacetConfigs___closed__8;
static lean_once_cell_t l_Lake_Package_initFacetConfigs___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_initFacetConfigs___closed__9;
static lean_once_cell_t l_Lake_Package_initFacetConfigs___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_initFacetConfigs___closed__10;
static lean_once_cell_t l_Lake_Package_initFacetConfigs___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Package_initFacetConfigs___closed__11;
LEAN_EXPORT lean_object* l_Lake_Package_initFacetConfigs;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_initPackageFacetConfigs;
static lean_object* _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3(void){
_start:
{
lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_5_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__2));
v___x_6_ = l_Lake_BuildTrace_nil(v___x_5_);
return v___x_6_;
}
}
static lean_object* _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__4(void){
_start:
{
lean_object* v___x_7_; lean_object* v___x_8_; uint8_t v___x_9_; uint8_t v___x_10_; lean_object* v___x_11_; lean_object* v___x_12_; 
v___x_7_ = lean_unsigned_to_nat(0u);
v___x_8_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3);
v___x_9_ = 0;
v___x_10_ = 0;
v___x_11_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__0));
v___x_12_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_12_, 0, v___x_11_);
lean_ctor_set(v___x_12_, 1, v___x_8_);
lean_ctor_set(v___x_12_, 2, v___x_7_);
lean_ctor_set_uint8(v___x_12_, sizeof(void*)*3, v___x_10_);
lean_ctor_set_uint8(v___x_12_, sizeof(void*)*3 + 1, v___x_9_);
lean_ctor_set_uint8(v___x_12_, sizeof(void*)*3 + 2, v___x_9_);
return v___x_12_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg(lean_object* v_self_13_, lean_object* v_a_14_){
_start:
{
lean_object* v_depPkgs_16_; lean_object* v___x_17_; lean_object* v___x_18_; uint8_t v___x_19_; lean_object* v___x_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___x_24_; 
v_depPkgs_16_ = lean_ctor_get(v_self_13_, 14);
v___x_17_ = lean_box(0);
v___x_18_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
v___x_19_ = 0;
v___x_20_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__4, &l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__4_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__4);
lean_inc_ref(v_depPkgs_16_);
v___x_21_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_21_, 0, v_depPkgs_16_);
lean_ctor_set(v___x_21_, 1, v___x_20_);
v___x_22_ = lean_task_pure(v___x_21_);
v___x_23_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_23_, 0, v___x_22_);
lean_ctor_set(v___x_23_, 1, v___x_17_);
lean_ctor_set(v___x_23_, 2, v___x_18_);
lean_ctor_set_uint8(v___x_23_, sizeof(void*)*3, v___x_19_);
v___x_24_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_24_, 0, v___x_23_);
lean_ctor_set(v___x_24_, 1, v_a_14_);
return v___x_24_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___boxed(lean_object* v_self_25_, lean_object* v_a_26_, lean_object* v_a_27_){
_start:
{
lean_object* v_res_28_; 
v_res_28_ = l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg(v_self_25_, v_a_26_);
lean_dec_ref(v_self_25_);
return v_res_28_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps(lean_object* v_self_29_, lean_object* v_a_30_, lean_object* v_a_31_, lean_object* v_a_32_, lean_object* v_a_33_, lean_object* v_a_34_, lean_object* v_a_35_){
_start:
{
lean_object* v___x_37_; 
v___x_37_ = l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg(v_self_29_, v_a_35_);
return v___x_37_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___boxed(lean_object* v_self_38_, lean_object* v_a_39_, lean_object* v_a_40_, lean_object* v_a_41_, lean_object* v_a_42_, lean_object* v_a_43_, lean_object* v_a_44_, lean_object* v_a_45_){
_start:
{
lean_object* v_res_46_; 
v_res_46_ = l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps(v_self_38_, v_a_39_, v_a_40_, v_a_41_, v_a_42_, v_a_43_, v_a_44_);
lean_dec_ref(v_a_43_);
lean_dec_ref(v_a_42_);
lean_dec(v_a_41_);
lean_dec(v_a_40_);
lean_dec_ref(v_a_39_);
lean_dec_ref(v_self_38_);
return v_res_46_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__1(size_t v_sz_47_, size_t v_i_48_, lean_object* v_bs_49_){
_start:
{
uint8_t v___x_50_; 
v___x_50_ = lean_usize_dec_lt(v_i_48_, v_sz_47_);
if (v___x_50_ == 0)
{
return v_bs_49_;
}
else
{
lean_object* v_v_51_; lean_object* v_keyName_52_; lean_object* v___x_53_; lean_object* v_bs_x27_54_; lean_object* v___x_55_; lean_object* v___x_56_; size_t v___x_57_; size_t v___x_58_; lean_object* v___x_59_; 
v_v_51_ = lean_array_uget_borrowed(v_bs_49_, v_i_48_);
v_keyName_52_ = lean_ctor_get(v_v_51_, 2);
lean_inc(v_keyName_52_);
v___x_53_ = lean_unsigned_to_nat(0u);
v_bs_x27_54_ = lean_array_uset(v_bs_49_, v_i_48_, v___x_53_);
v___x_55_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_keyName_52_, v___x_50_);
v___x_56_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_56_, 0, v___x_55_);
v___x_57_ = ((size_t)1ULL);
v___x_58_ = lean_usize_add(v_i_48_, v___x_57_);
v___x_59_ = lean_array_uset(v_bs_x27_54_, v_i_48_, v___x_56_);
v_i_48_ = v___x_58_;
v_bs_49_ = v___x_59_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__1___boxed(lean_object* v_sz_61_, lean_object* v_i_62_, lean_object* v_bs_63_){
_start:
{
size_t v_sz_boxed_64_; size_t v_i_boxed_65_; lean_object* v_res_66_; 
v_sz_boxed_64_ = lean_unbox_usize(v_sz_61_);
lean_dec(v_sz_61_);
v_i_boxed_65_ = lean_unbox_usize(v_i_62_);
lean_dec(v_i_62_);
v_res_66_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__1(v_sz_boxed_64_, v_i_boxed_65_, v_bs_63_);
return v_res_66_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__0(lean_object* v_as_68_, size_t v_i_69_, size_t v_stop_70_, lean_object* v_b_71_){
_start:
{
uint8_t v___x_72_; 
v___x_72_ = lean_usize_dec_eq(v_i_69_, v_stop_70_);
if (v___x_72_ == 0)
{
lean_object* v___x_73_; lean_object* v_baseName_74_; lean_object* v___x_75_; lean_object* v___x_76_; lean_object* v___x_77_; lean_object* v___x_78_; size_t v___x_79_; size_t v___x_80_; 
v___x_73_ = lean_array_uget_borrowed(v_as_68_, v_i_69_);
v_baseName_74_ = lean_ctor_get(v___x_73_, 1);
lean_inc(v_baseName_74_);
v___x_75_ = l_Lean_Name_toString(v_baseName_74_, v___x_72_);
v___x_76_ = lean_string_append(v_b_71_, v___x_75_);
lean_dec_ref(v___x_75_);
v___x_77_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__0___closed__0));
v___x_78_ = lean_string_append(v___x_76_, v___x_77_);
v___x_79_ = ((size_t)1ULL);
v___x_80_ = lean_usize_add(v_i_69_, v___x_79_);
v_i_69_ = v___x_80_;
v_b_71_ = v___x_78_;
goto _start;
}
else
{
return v_b_71_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__0___boxed(lean_object* v_as_82_, lean_object* v_i_83_, lean_object* v_stop_84_, lean_object* v_b_85_){
_start:
{
size_t v_i_boxed_86_; size_t v_stop_boxed_87_; lean_object* v_res_88_; 
v_i_boxed_86_ = lean_unbox_usize(v_i_83_);
lean_dec(v_i_83_);
v_stop_boxed_87_ = lean_unbox_usize(v_stop_84_);
lean_dec(v_stop_84_);
v_res_88_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__0(v_as_82_, v_i_boxed_86_, v_stop_boxed_87_, v_b_85_);
lean_dec_ref(v_as_82_);
return v_res_88_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0(uint8_t v_fmt_89_, lean_object* v_a_90_){
_start:
{
if (v_fmt_89_ == 0)
{
lean_object* v___y_92_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; uint8_t v___x_102_; 
v___x_99_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
v___x_100_ = lean_unsigned_to_nat(0u);
v___x_101_ = lean_array_get_size(v_a_90_);
v___x_102_ = lean_nat_dec_lt(v___x_100_, v___x_101_);
if (v___x_102_ == 0)
{
lean_dec_ref(v_a_90_);
v___y_92_ = v___x_99_;
goto v___jp_91_;
}
else
{
size_t v___x_103_; size_t v___x_104_; lean_object* v___x_105_; 
v___x_103_ = ((size_t)0ULL);
v___x_104_ = lean_usize_of_nat(v___x_101_);
v___x_105_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__0(v_a_90_, v___x_103_, v___x_104_, v___x_99_);
lean_dec_ref(v_a_90_);
v___y_92_ = v___x_105_;
goto v___jp_91_;
}
v___jp_91_:
{
lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; 
v___x_93_ = lean_unsigned_to_nat(1u);
v___x_94_ = lean_unsigned_to_nat(0u);
v___x_95_ = lean_string_utf8_byte_size(v___y_92_);
lean_inc_ref(v___y_92_);
v___x_96_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_96_, 0, v___y_92_);
lean_ctor_set(v___x_96_, 1, v___x_94_);
lean_ctor_set(v___x_96_, 2, v___x_95_);
v___x_97_ = l_String_Slice_Pos_prevn(v___x_96_, v___x_95_, v___x_93_);
lean_dec_ref_known(v___x_96_, 3);
v___x_98_ = lean_string_utf8_extract_fast(v___y_92_, v___x_94_, v___x_97_);
lean_dec(v___x_97_);
lean_dec_ref(v___y_92_);
return v___x_98_;
}
}
else
{
size_t v_sz_106_; size_t v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; 
v_sz_106_ = lean_array_size(v_a_90_);
v___x_107_ = ((size_t)0ULL);
v___x_108_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__1(v_sz_106_, v___x_107_, v_a_90_);
v___x_109_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_109_, 0, v___x_108_);
v___x_110_ = l_Lean_Json_compress(v___x_109_);
return v___x_110_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0___boxed(lean_object* v_fmt_111_, lean_object* v_a_112_){
_start:
{
uint8_t v_fmt_boxed_113_; lean_object* v_res_114_; 
v_fmt_boxed_113_ = lean_unbox(v_fmt_111_);
v_res_114_ = l_Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0(v_fmt_boxed_113_, v_a_112_);
return v_res_114_;
}
}
static lean_object* _init_l_Lake_Package_depsFacetConfig___closed__2(void){
_start:
{
uint8_t v___x_117_; lean_object* v___f_118_; uint8_t v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; 
v___x_117_ = 1;
v___f_118_ = ((lean_object*)(l_Lake_Package_depsFacetConfig___closed__0));
v___x_119_ = 0;
v___x_120_ = lean_box(0);
v___x_121_ = ((lean_object*)(l_Lake_Package_depsFacetConfig___closed__1));
v___x_122_ = l_Lake_Package_keyword;
v___x_123_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_123_, 0, v___x_122_);
lean_ctor_set(v___x_123_, 1, v___x_121_);
lean_ctor_set(v___x_123_, 2, v___x_120_);
lean_ctor_set(v___x_123_, 3, v___f_118_);
lean_ctor_set_uint8(v___x_123_, sizeof(void*)*4, v___x_119_);
lean_ctor_set_uint8(v___x_123_, sizeof(void*)*4 + 1, v___x_117_);
return v___x_123_;
}
}
static lean_object* _init_l_Lake_Package_depsFacetConfig(void){
_start:
{
lean_object* v___x_124_; 
v___x_124_ = lean_obj_once(&l_Lake_Package_depsFacetConfig___closed__2, &l_Lake_Package_depsFacetConfig___closed__2_once, _init_l_Lake_Package_depsFacetConfig___closed__2);
return v___x_124_;
}
}
static lean_object* _init_l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2___closed__0(void){
_start:
{
lean_object* v___x_125_; lean_object* v___x_126_; lean_object* v___x_127_; 
v___x_125_ = lean_box(0);
v___x_126_ = lean_unsigned_to_nat(16u);
v___x_127_ = lean_mk_array(v___x_126_, v___x_125_);
return v___x_127_;
}
}
static lean_object* _init_l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2___closed__1(void){
_start:
{
lean_object* v___x_128_; lean_object* v___x_129_; lean_object* v___x_130_; 
v___x_128_ = lean_obj_once(&l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2___closed__0, &l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2___closed__0_once, _init_l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2___closed__0);
v___x_129_ = lean_unsigned_to_nat(0u);
v___x_130_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_130_, 0, v___x_129_);
lean_ctor_set(v___x_130_, 1, v___x_128_);
return v___x_130_;
}
}
static lean_object* _init_l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2___closed__3(void){
_start:
{
lean_object* v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; 
v___x_133_ = ((lean_object*)(l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2___closed__2));
v___x_134_ = lean_obj_once(&l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2___closed__1, &l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2___closed__1_once, _init_l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2___closed__1);
v___x_135_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_135_, 0, v___x_134_);
lean_ctor_set(v___x_135_, 1, v___x_133_);
return v___x_135_;
}
}
static lean_object* _init_l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2(void){
_start:
{
lean_object* v___x_136_; 
v___x_136_ = lean_obj_once(&l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2___closed__3, &l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2___closed__3_once, _init_l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2___closed__3);
return v___x_136_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2___redArg(lean_object* v_a_137_, lean_object* v_x_138_){
_start:
{
if (lean_obj_tag(v_x_138_) == 0)
{
uint8_t v___x_139_; 
v___x_139_ = 0;
return v___x_139_;
}
else
{
lean_object* v_key_140_; lean_object* v_tail_141_; lean_object* v_wsIdx_142_; lean_object* v_wsIdx_143_; uint8_t v___x_144_; 
v_key_140_ = lean_ctor_get(v_x_138_, 0);
v_tail_141_ = lean_ctor_get(v_x_138_, 2);
v_wsIdx_142_ = lean_ctor_get(v_key_140_, 0);
v_wsIdx_143_ = lean_ctor_get(v_a_137_, 0);
v___x_144_ = lean_nat_dec_eq(v_wsIdx_142_, v_wsIdx_143_);
if (v___x_144_ == 0)
{
v_x_138_ = v_tail_141_;
goto _start;
}
else
{
return v___x_144_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_a_146_, lean_object* v_x_147_){
_start:
{
uint8_t v_res_148_; lean_object* v_r_149_; 
v_res_148_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2___redArg(v_a_146_, v_x_147_);
lean_dec(v_x_147_);
lean_dec_ref(v_a_146_);
v_r_149_ = lean_box(v_res_148_);
return v_r_149_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0___redArg(lean_object* v_m_150_, lean_object* v_a_151_){
_start:
{
lean_object* v_buckets_152_; lean_object* v_keyName_153_; lean_object* v___x_154_; uint64_t v___y_156_; 
v_buckets_152_ = lean_ctor_get(v_m_150_, 1);
v_keyName_153_ = lean_ctor_get(v_a_151_, 2);
v___x_154_ = lean_array_get_size(v_buckets_152_);
if (lean_obj_tag(v_keyName_153_) == 0)
{
uint64_t v___x_170_; 
v___x_170_ = 1723ULL;
v___y_156_ = v___x_170_;
goto v___jp_155_;
}
else
{
uint64_t v_hash_171_; 
v_hash_171_ = lean_ctor_get_uint64(v_keyName_153_, sizeof(void*)*2);
v___y_156_ = v_hash_171_;
goto v___jp_155_;
}
v___jp_155_:
{
uint64_t v___x_157_; uint64_t v___x_158_; uint64_t v_fold_159_; uint64_t v___x_160_; uint64_t v___x_161_; uint64_t v___x_162_; size_t v___x_163_; size_t v___x_164_; size_t v___x_165_; size_t v___x_166_; size_t v___x_167_; lean_object* v___x_168_; uint8_t v___x_169_; 
v___x_157_ = 32ULL;
v___x_158_ = lean_uint64_shift_right(v___y_156_, v___x_157_);
v_fold_159_ = lean_uint64_xor(v___y_156_, v___x_158_);
v___x_160_ = 16ULL;
v___x_161_ = lean_uint64_shift_right(v_fold_159_, v___x_160_);
v___x_162_ = lean_uint64_xor(v_fold_159_, v___x_161_);
v___x_163_ = lean_uint64_to_usize(v___x_162_);
v___x_164_ = lean_usize_of_nat(v___x_154_);
v___x_165_ = ((size_t)1ULL);
v___x_166_ = lean_usize_sub(v___x_164_, v___x_165_);
v___x_167_ = lean_usize_land(v___x_163_, v___x_166_);
v___x_168_ = lean_array_uget_borrowed(v_buckets_152_, v___x_167_);
v___x_169_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2___redArg(v_a_151_, v___x_168_);
return v___x_169_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0___redArg___boxed(lean_object* v_m_172_, lean_object* v_a_173_){
_start:
{
uint8_t v_res_174_; lean_object* v_r_175_; 
v_res_174_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0___redArg(v_m_172_, v_a_173_);
lean_dec_ref(v_a_173_);
lean_dec_ref(v_m_172_);
v_r_175_ = lean_box(v_res_174_);
return v_r_175_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__7_spec__8___redArg(lean_object* v_x_176_, lean_object* v_x_177_){
_start:
{
if (lean_obj_tag(v_x_177_) == 0)
{
return v_x_176_;
}
else
{
lean_object* v_key_178_; lean_object* v_value_179_; lean_object* v_tail_180_; lean_object* v___x_182_; uint8_t v_isShared_183_; uint8_t v_isSharedCheck_207_; 
v_key_178_ = lean_ctor_get(v_x_177_, 0);
v_value_179_ = lean_ctor_get(v_x_177_, 1);
v_tail_180_ = lean_ctor_get(v_x_177_, 2);
v_isSharedCheck_207_ = !lean_is_exclusive(v_x_177_);
if (v_isSharedCheck_207_ == 0)
{
v___x_182_ = v_x_177_;
v_isShared_183_ = v_isSharedCheck_207_;
goto v_resetjp_181_;
}
else
{
lean_inc(v_tail_180_);
lean_inc(v_value_179_);
lean_inc(v_key_178_);
lean_dec(v_x_177_);
v___x_182_ = lean_box(0);
v_isShared_183_ = v_isSharedCheck_207_;
goto v_resetjp_181_;
}
v_resetjp_181_:
{
lean_object* v_keyName_184_; lean_object* v___x_185_; uint64_t v___y_187_; 
v_keyName_184_ = lean_ctor_get(v_key_178_, 2);
v___x_185_ = lean_array_get_size(v_x_176_);
if (lean_obj_tag(v_keyName_184_) == 0)
{
uint64_t v___x_205_; 
v___x_205_ = 1723ULL;
v___y_187_ = v___x_205_;
goto v___jp_186_;
}
else
{
uint64_t v_hash_206_; 
v_hash_206_ = lean_ctor_get_uint64(v_keyName_184_, sizeof(void*)*2);
v___y_187_ = v_hash_206_;
goto v___jp_186_;
}
v___jp_186_:
{
uint64_t v___x_188_; uint64_t v___x_189_; uint64_t v_fold_190_; uint64_t v___x_191_; uint64_t v___x_192_; uint64_t v___x_193_; size_t v___x_194_; size_t v___x_195_; size_t v___x_196_; size_t v___x_197_; size_t v___x_198_; lean_object* v___x_199_; lean_object* v___x_201_; 
v___x_188_ = 32ULL;
v___x_189_ = lean_uint64_shift_right(v___y_187_, v___x_188_);
v_fold_190_ = lean_uint64_xor(v___y_187_, v___x_189_);
v___x_191_ = 16ULL;
v___x_192_ = lean_uint64_shift_right(v_fold_190_, v___x_191_);
v___x_193_ = lean_uint64_xor(v_fold_190_, v___x_192_);
v___x_194_ = lean_uint64_to_usize(v___x_193_);
v___x_195_ = lean_usize_of_nat(v___x_185_);
v___x_196_ = ((size_t)1ULL);
v___x_197_ = lean_usize_sub(v___x_195_, v___x_196_);
v___x_198_ = lean_usize_land(v___x_194_, v___x_197_);
v___x_199_ = lean_array_uget_borrowed(v_x_176_, v___x_198_);
lean_inc(v___x_199_);
if (v_isShared_183_ == 0)
{
lean_ctor_set(v___x_182_, 2, v___x_199_);
v___x_201_ = v___x_182_;
goto v_reusejp_200_;
}
else
{
lean_object* v_reuseFailAlloc_204_; 
v_reuseFailAlloc_204_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_204_, 0, v_key_178_);
lean_ctor_set(v_reuseFailAlloc_204_, 1, v_value_179_);
lean_ctor_set(v_reuseFailAlloc_204_, 2, v___x_199_);
v___x_201_ = v_reuseFailAlloc_204_;
goto v_reusejp_200_;
}
v_reusejp_200_:
{
lean_object* v___x_202_; 
v___x_202_ = lean_array_uset(v_x_176_, v___x_198_, v___x_201_);
v_x_176_ = v___x_202_;
v_x_177_ = v_tail_180_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__7___redArg___usize(size_t v_i_208_, lean_object* v_source_209_, lean_object* v_target_210_){
_start:
{
size_t v___x_211_; uint8_t v___x_212_; 
v___x_211_ = lean_array_size(v_source_209_);
v___x_212_ = lean_usize_dec_lt(v_i_208_, v___x_211_);
if (v___x_212_ == 0)
{
lean_dec_ref(v_source_209_);
return v_target_210_;
}
else
{
lean_object* v_es_213_; lean_object* v___x_214_; lean_object* v_source_215_; lean_object* v_target_216_; size_t v___x_217_; size_t v___x_218_; 
v_es_213_ = lean_array_uget(v_source_209_, v_i_208_);
v___x_214_ = lean_box(0);
v_source_215_ = lean_array_uset(v_source_209_, v_i_208_, v___x_214_);
v_target_216_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__7_spec__8___redArg(v_target_210_, v_es_213_);
v___x_217_ = ((size_t)1ULL);
v___x_218_ = lean_usize_add(v_i_208_, v___x_217_);
v_i_208_ = v___x_218_;
v_source_209_ = v_source_215_;
v_target_210_ = v_target_216_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__7___redArg(lean_object* v_i_220_, lean_object* v_source_221_, lean_object* v_target_222_){
_start:
{
uint8_t v___x_223_; 
v___x_223_ = lean_is_scalar(v_i_220_);
if (v___x_223_ == 0)
{
lean_object* v___x_224_; uint8_t v___x_225_; 
v___x_224_ = lean_array_get_size(v_source_221_);
v___x_225_ = lean_nat_dec_lt(v_i_220_, v___x_224_);
if (v___x_225_ == 0)
{
lean_dec_ref(v_source_221_);
lean_dec(v_i_220_);
return v_target_222_;
}
else
{
lean_object* v_es_226_; lean_object* v___x_227_; lean_object* v_source_228_; lean_object* v_target_229_; lean_object* v___x_230_; lean_object* v___x_231_; 
v_es_226_ = lean_array_fget(v_source_221_, v_i_220_);
v___x_227_ = lean_box(0);
v_source_228_ = lean_array_fset(v_source_221_, v_i_220_, v___x_227_);
v_target_229_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__7_spec__8___redArg(v_target_222_, v_es_226_);
v___x_230_ = lean_unsigned_to_nat(1u);
v___x_231_ = lean_nat_add(v_i_220_, v___x_230_);
lean_dec(v_i_220_);
v_i_220_ = v___x_231_;
v_source_221_ = v_source_228_;
v_target_222_ = v_target_229_;
goto _start;
}
}
else
{
size_t v___x_233_; lean_object* v___x_234_; 
v___x_233_ = lean_usize_of_nat(v_i_220_);
lean_dec(v_i_220_);
v___x_234_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__7___redArg___usize(v___x_233_, v_source_221_, v_target_222_);
return v___x_234_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__7___redArg___usize___boxed(lean_object* v_i_235_, lean_object* v_source_236_, lean_object* v_target_237_){
_start:
{
size_t v_i_boxed_238_; lean_object* v_res_239_; 
v_i_boxed_238_ = lean_unbox_usize(v_i_235_);
lean_dec(v_i_235_);
v_res_239_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__7___redArg___usize(v_i_boxed_238_, v_source_236_, v_target_237_);
return v_res_239_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4___redArg(lean_object* v_data_240_){
_start:
{
lean_object* v___x_241_; lean_object* v___x_242_; lean_object* v_nbuckets_243_; lean_object* v___x_244_; lean_object* v___x_245_; lean_object* v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; 
v___x_241_ = lean_array_get_size(v_data_240_);
v___x_242_ = lean_unsigned_to_nat(2u);
v_nbuckets_243_ = lean_nat_mul(v___x_241_, v___x_242_);
v___x_244_ = lean_unsigned_to_nat(0u);
v___x_245_ = lean_box(0);
v___x_246_ = lean_mk_array(v_nbuckets_243_, v___x_245_);
v___x_247_ = lean_array_propagate_mark(v_data_240_, v___x_246_);
v___x_248_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__7___redArg(v___x_244_, v_data_240_, v___x_247_);
return v___x_248_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1___redArg(lean_object* v_m_249_, lean_object* v_a_250_, lean_object* v_b_251_){
_start:
{
lean_object* v_size_252_; lean_object* v_buckets_253_; lean_object* v_keyName_254_; lean_object* v___x_255_; uint64_t v___y_257_; 
v_size_252_ = lean_ctor_get(v_m_249_, 0);
v_buckets_253_ = lean_ctor_get(v_m_249_, 1);
v_keyName_254_ = lean_ctor_get(v_a_250_, 2);
v___x_255_ = lean_array_get_size(v_buckets_253_);
if (lean_obj_tag(v_keyName_254_) == 0)
{
uint64_t v___x_294_; 
v___x_294_ = 1723ULL;
v___y_257_ = v___x_294_;
goto v___jp_256_;
}
else
{
uint64_t v_hash_295_; 
v_hash_295_ = lean_ctor_get_uint64(v_keyName_254_, sizeof(void*)*2);
v___y_257_ = v_hash_295_;
goto v___jp_256_;
}
v___jp_256_:
{
uint64_t v___x_258_; uint64_t v___x_259_; uint64_t v_fold_260_; uint64_t v___x_261_; uint64_t v___x_262_; uint64_t v___x_263_; size_t v___x_264_; size_t v___x_265_; size_t v___x_266_; size_t v___x_267_; size_t v___x_268_; lean_object* v_bkt_269_; uint8_t v___x_270_; 
v___x_258_ = 32ULL;
v___x_259_ = lean_uint64_shift_right(v___y_257_, v___x_258_);
v_fold_260_ = lean_uint64_xor(v___y_257_, v___x_259_);
v___x_261_ = 16ULL;
v___x_262_ = lean_uint64_shift_right(v_fold_260_, v___x_261_);
v___x_263_ = lean_uint64_xor(v_fold_260_, v___x_262_);
v___x_264_ = lean_uint64_to_usize(v___x_263_);
v___x_265_ = lean_usize_of_nat(v___x_255_);
v___x_266_ = ((size_t)1ULL);
v___x_267_ = lean_usize_sub(v___x_265_, v___x_266_);
v___x_268_ = lean_usize_land(v___x_264_, v___x_267_);
v_bkt_269_ = lean_array_uget_borrowed(v_buckets_253_, v___x_268_);
v___x_270_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2___redArg(v_a_250_, v_bkt_269_);
if (v___x_270_ == 0)
{
lean_object* v___x_272_; uint8_t v_isShared_273_; uint8_t v_isSharedCheck_291_; 
lean_inc_ref(v_buckets_253_);
lean_inc(v_size_252_);
v_isSharedCheck_291_ = !lean_is_exclusive(v_m_249_);
if (v_isSharedCheck_291_ == 0)
{
lean_object* v_unused_292_; lean_object* v_unused_293_; 
v_unused_292_ = lean_ctor_get(v_m_249_, 1);
lean_dec(v_unused_292_);
v_unused_293_ = lean_ctor_get(v_m_249_, 0);
lean_dec(v_unused_293_);
v___x_272_ = v_m_249_;
v_isShared_273_ = v_isSharedCheck_291_;
goto v_resetjp_271_;
}
else
{
lean_dec(v_m_249_);
v___x_272_ = lean_box(0);
v_isShared_273_ = v_isSharedCheck_291_;
goto v_resetjp_271_;
}
v_resetjp_271_:
{
lean_object* v___x_274_; lean_object* v_size_x27_275_; lean_object* v___x_276_; lean_object* v_buckets_x27_277_; lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; uint8_t v___x_283_; 
v___x_274_ = lean_unsigned_to_nat(1u);
v_size_x27_275_ = lean_nat_add(v_size_252_, v___x_274_);
lean_dec(v_size_252_);
lean_inc(v_bkt_269_);
v___x_276_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_276_, 0, v_a_250_);
lean_ctor_set(v___x_276_, 1, v_b_251_);
lean_ctor_set(v___x_276_, 2, v_bkt_269_);
v_buckets_x27_277_ = lean_array_uset(v_buckets_253_, v___x_268_, v___x_276_);
v___x_278_ = lean_unsigned_to_nat(4u);
v___x_279_ = lean_nat_mul(v_size_x27_275_, v___x_278_);
v___x_280_ = lean_unsigned_to_nat(3u);
v___x_281_ = lean_nat_div(v___x_279_, v___x_280_);
lean_dec(v___x_279_);
v___x_282_ = lean_array_get_size(v_buckets_x27_277_);
v___x_283_ = lean_nat_dec_le(v___x_281_, v___x_282_);
lean_dec(v___x_281_);
if (v___x_283_ == 0)
{
lean_object* v_val_284_; lean_object* v___x_286_; 
v_val_284_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4___redArg(v_buckets_x27_277_);
if (v_isShared_273_ == 0)
{
lean_ctor_set(v___x_272_, 1, v_val_284_);
lean_ctor_set(v___x_272_, 0, v_size_x27_275_);
v___x_286_ = v___x_272_;
goto v_reusejp_285_;
}
else
{
lean_object* v_reuseFailAlloc_287_; 
v_reuseFailAlloc_287_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_287_, 0, v_size_x27_275_);
lean_ctor_set(v_reuseFailAlloc_287_, 1, v_val_284_);
v___x_286_ = v_reuseFailAlloc_287_;
goto v_reusejp_285_;
}
v_reusejp_285_:
{
return v___x_286_;
}
}
else
{
lean_object* v___x_289_; 
if (v_isShared_273_ == 0)
{
lean_ctor_set(v___x_272_, 1, v_buckets_x27_277_);
lean_ctor_set(v___x_272_, 0, v_size_x27_275_);
v___x_289_ = v___x_272_;
goto v_reusejp_288_;
}
else
{
lean_object* v_reuseFailAlloc_290_; 
v_reuseFailAlloc_290_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_290_, 0, v_size_x27_275_);
lean_ctor_set(v_reuseFailAlloc_290_, 1, v_buckets_x27_277_);
v___x_289_ = v_reuseFailAlloc_290_;
goto v_reusejp_288_;
}
v_reusejp_288_:
{
return v___x_289_;
}
}
}
}
else
{
lean_dec(v_b_251_);
lean_dec_ref(v_a_250_);
return v_m_249_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0(lean_object* v_self_296_, lean_object* v_a_297_){
_start:
{
lean_object* v_toHashSet_298_; lean_object* v_toArray_299_; uint8_t v___x_300_; 
v_toHashSet_298_ = lean_ctor_get(v_self_296_, 0);
v_toArray_299_ = lean_ctor_get(v_self_296_, 1);
v___x_300_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0___redArg(v_toHashSet_298_, v_a_297_);
if (v___x_300_ == 0)
{
lean_object* v___x_302_; uint8_t v_isShared_303_; uint8_t v_isSharedCheck_310_; 
lean_inc_ref(v_toArray_299_);
lean_inc_ref(v_toHashSet_298_);
v_isSharedCheck_310_ = !lean_is_exclusive(v_self_296_);
if (v_isSharedCheck_310_ == 0)
{
lean_object* v_unused_311_; lean_object* v_unused_312_; 
v_unused_311_ = lean_ctor_get(v_self_296_, 1);
lean_dec(v_unused_311_);
v_unused_312_ = lean_ctor_get(v_self_296_, 0);
lean_dec(v_unused_312_);
v___x_302_ = v_self_296_;
v_isShared_303_ = v_isSharedCheck_310_;
goto v_resetjp_301_;
}
else
{
lean_dec(v_self_296_);
v___x_302_ = lean_box(0);
v_isShared_303_ = v_isSharedCheck_310_;
goto v_resetjp_301_;
}
v_resetjp_301_:
{
lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; lean_object* v___x_308_; 
v___x_304_ = lean_box(0);
lean_inc_ref(v_a_297_);
v___x_305_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1___redArg(v_toHashSet_298_, v_a_297_, v___x_304_);
v___x_306_ = lean_array_push(v_toArray_299_, v_a_297_);
if (v_isShared_303_ == 0)
{
lean_ctor_set(v___x_302_, 1, v___x_306_);
lean_ctor_set(v___x_302_, 0, v___x_305_);
v___x_308_ = v___x_302_;
goto v_reusejp_307_;
}
else
{
lean_object* v_reuseFailAlloc_309_; 
v_reuseFailAlloc_309_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_309_, 0, v___x_305_);
lean_ctor_set(v_reuseFailAlloc_309_, 1, v___x_306_);
v___x_308_ = v_reuseFailAlloc_309_;
goto v_reusejp_307_;
}
v_reusejp_307_:
{
return v___x_308_;
}
}
}
else
{
lean_dec_ref(v_a_297_);
return v_self_296_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__1(lean_object* v_as_313_, size_t v_i_314_, size_t v_stop_315_, lean_object* v_b_316_){
_start:
{
uint8_t v___x_317_; 
v___x_317_ = lean_usize_dec_eq(v_i_314_, v_stop_315_);
if (v___x_317_ == 0)
{
lean_object* v___x_318_; lean_object* v___x_319_; size_t v___x_320_; size_t v___x_321_; 
v___x_318_ = lean_array_uget_borrowed(v_as_313_, v_i_314_);
lean_inc(v___x_318_);
v___x_319_ = l_Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0(v_b_316_, v___x_318_);
v___x_320_ = ((size_t)1ULL);
v___x_321_ = lean_usize_add(v_i_314_, v___x_320_);
v_i_314_ = v___x_321_;
v_b_316_ = v___x_319_;
goto _start;
}
else
{
return v_b_316_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__1___boxed(lean_object* v_as_323_, lean_object* v_i_324_, lean_object* v_stop_325_, lean_object* v_b_326_){
_start:
{
size_t v_i_boxed_327_; size_t v_stop_boxed_328_; lean_object* v_res_329_; 
v_i_boxed_327_ = lean_unbox_usize(v_i_324_);
lean_dec(v_i_324_);
v_stop_boxed_328_ = lean_unbox_usize(v_stop_325_);
lean_dec(v_stop_325_);
v_res_329_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__1(v_as_323_, v_i_boxed_327_, v_stop_boxed_328_, v_b_326_);
lean_dec_ref(v_as_323_);
return v_res_329_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3(lean_object* v_as_330_, size_t v_i_331_, size_t v_stop_332_, lean_object* v_b_333_, lean_object* v___y_334_, lean_object* v___y_335_, lean_object* v___y_336_, lean_object* v___y_337_, lean_object* v___y_338_, lean_object* v___y_339_){
_start:
{
uint8_t v___x_341_; 
v___x_341_ = lean_usize_dec_eq(v_i_331_, v_stop_332_);
if (v___x_341_ == 0)
{
lean_object* v___x_342_; lean_object* v_keyName_343_; lean_object* v___x_344_; lean_object* v___x_345_; lean_object* v___x_346_; lean_object* v___x_347_; lean_object* v___x_348_; 
v___x_342_ = lean_array_uget_borrowed(v_as_330_, v_i_331_);
v_keyName_343_ = lean_ctor_get(v___x_342_, 2);
v___x_344_ = l_Lake_Package_transDepsFacet;
lean_inc(v_keyName_343_);
v___x_345_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_345_, 0, v_keyName_343_);
v___x_346_ = l_Lake_Package_keyword;
lean_inc(v___x_342_);
v___x_347_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_347_, 0, v___x_345_);
lean_ctor_set(v___x_347_, 1, v___x_346_);
lean_ctor_set(v___x_347_, 2, v___x_342_);
lean_ctor_set(v___x_347_, 3, v___x_344_);
lean_inc_ref(v___y_334_);
lean_inc_ref(v___y_338_);
lean_inc_ref(v___y_337_);
lean_inc(v___y_336_);
lean_inc(v___y_335_);
v___x_348_ = lean_apply_7(v___y_334_, v___x_347_, v___y_335_, v___y_336_, v___y_337_, v___y_338_, v___y_339_, lean_box(0));
if (lean_obj_tag(v___x_348_) == 0)
{
lean_object* v_a_349_; lean_object* v_a_350_; lean_object* v___x_351_; 
v_a_349_ = lean_ctor_get(v___x_348_, 0);
lean_inc(v_a_349_);
v_a_350_ = lean_ctor_get(v___x_348_, 1);
lean_inc(v_a_350_);
lean_dec_ref_known(v___x_348_, 2);
v___x_351_ = l_Lake_Job_await___redArg(v_a_349_, v_a_350_);
if (lean_obj_tag(v___x_351_) == 0)
{
lean_object* v_a_352_; lean_object* v_a_353_; lean_object* v___y_355_; lean_object* v___x_360_; lean_object* v___x_361_; uint8_t v___x_362_; 
v_a_352_ = lean_ctor_get(v___x_351_, 0);
lean_inc(v_a_352_);
v_a_353_ = lean_ctor_get(v___x_351_, 1);
lean_inc(v_a_353_);
lean_dec_ref_known(v___x_351_, 2);
v___x_360_ = lean_unsigned_to_nat(0u);
v___x_361_ = lean_array_get_size(v_a_352_);
v___x_362_ = lean_nat_dec_lt(v___x_360_, v___x_361_);
if (v___x_362_ == 0)
{
lean_dec(v_a_352_);
v___y_355_ = v_b_333_;
goto v___jp_354_;
}
else
{
size_t v___x_363_; size_t v___x_364_; lean_object* v___x_365_; 
v___x_363_ = ((size_t)0ULL);
v___x_364_ = lean_usize_of_nat(v___x_361_);
v___x_365_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__1(v_a_352_, v___x_363_, v___x_364_, v_b_333_);
lean_dec(v_a_352_);
v___y_355_ = v___x_365_;
goto v___jp_354_;
}
v___jp_354_:
{
lean_object* v___x_356_; size_t v___x_357_; size_t v___x_358_; 
lean_inc(v___x_342_);
v___x_356_ = l_Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0(v___y_355_, v___x_342_);
v___x_357_ = ((size_t)1ULL);
v___x_358_ = lean_usize_add(v_i_331_, v___x_357_);
v_i_331_ = v___x_358_;
v_b_333_ = v___x_356_;
v___y_339_ = v_a_353_;
goto _start;
}
}
else
{
lean_object* v_a_366_; lean_object* v_a_367_; lean_object* v___x_369_; uint8_t v_isShared_370_; uint8_t v_isSharedCheck_374_; 
lean_dec_ref(v___y_334_);
lean_dec_ref(v_b_333_);
v_a_366_ = lean_ctor_get(v___x_351_, 0);
v_a_367_ = lean_ctor_get(v___x_351_, 1);
v_isSharedCheck_374_ = !lean_is_exclusive(v___x_351_);
if (v_isSharedCheck_374_ == 0)
{
v___x_369_ = v___x_351_;
v_isShared_370_ = v_isSharedCheck_374_;
goto v_resetjp_368_;
}
else
{
lean_inc(v_a_367_);
lean_inc(v_a_366_);
lean_dec(v___x_351_);
v___x_369_ = lean_box(0);
v_isShared_370_ = v_isSharedCheck_374_;
goto v_resetjp_368_;
}
v_resetjp_368_:
{
lean_object* v___x_372_; 
if (v_isShared_370_ == 0)
{
v___x_372_ = v___x_369_;
goto v_reusejp_371_;
}
else
{
lean_object* v_reuseFailAlloc_373_; 
v_reuseFailAlloc_373_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_373_, 0, v_a_366_);
lean_ctor_set(v_reuseFailAlloc_373_, 1, v_a_367_);
v___x_372_ = v_reuseFailAlloc_373_;
goto v_reusejp_371_;
}
v_reusejp_371_:
{
return v___x_372_;
}
}
}
}
else
{
lean_object* v_a_375_; lean_object* v_a_376_; lean_object* v___x_378_; uint8_t v_isShared_379_; uint8_t v_isSharedCheck_383_; 
lean_dec_ref(v___y_334_);
lean_dec_ref(v_b_333_);
v_a_375_ = lean_ctor_get(v___x_348_, 0);
v_a_376_ = lean_ctor_get(v___x_348_, 1);
v_isSharedCheck_383_ = !lean_is_exclusive(v___x_348_);
if (v_isSharedCheck_383_ == 0)
{
v___x_378_ = v___x_348_;
v_isShared_379_ = v_isSharedCheck_383_;
goto v_resetjp_377_;
}
else
{
lean_inc(v_a_376_);
lean_inc(v_a_375_);
lean_dec(v___x_348_);
v___x_378_ = lean_box(0);
v_isShared_379_ = v_isSharedCheck_383_;
goto v_resetjp_377_;
}
v_resetjp_377_:
{
lean_object* v___x_381_; 
if (v_isShared_379_ == 0)
{
v___x_381_ = v___x_378_;
goto v_reusejp_380_;
}
else
{
lean_object* v_reuseFailAlloc_382_; 
v_reuseFailAlloc_382_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_382_, 0, v_a_375_);
lean_ctor_set(v_reuseFailAlloc_382_, 1, v_a_376_);
v___x_381_ = v_reuseFailAlloc_382_;
goto v_reusejp_380_;
}
v_reusejp_380_:
{
return v___x_381_;
}
}
}
}
else
{
lean_object* v___x_384_; 
lean_dec_ref(v___y_334_);
v___x_384_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_384_, 0, v_b_333_);
lean_ctor_set(v___x_384_, 1, v___y_339_);
return v___x_384_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3___boxed(lean_object* v_as_385_, lean_object* v_i_386_, lean_object* v_stop_387_, lean_object* v_b_388_, lean_object* v___y_389_, lean_object* v___y_390_, lean_object* v___y_391_, lean_object* v___y_392_, lean_object* v___y_393_, lean_object* v___y_394_, lean_object* v___y_395_){
_start:
{
size_t v_i_boxed_396_; size_t v_stop_boxed_397_; lean_object* v_res_398_; 
v_i_boxed_396_ = lean_unbox_usize(v_i_386_);
lean_dec(v_i_386_);
v_stop_boxed_397_ = lean_unbox_usize(v_stop_387_);
lean_dec(v_stop_387_);
v_res_398_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3(v_as_385_, v_i_boxed_396_, v_stop_boxed_397_, v_b_388_, v___y_389_, v___y_390_, v___y_391_, v___y_392_, v___y_393_, v___y_394_);
lean_dec_ref(v___y_393_);
lean_dec_ref(v___y_392_);
lean_dec(v___y_391_);
lean_dec(v___y_390_);
lean_dec_ref(v_as_385_);
return v_res_398_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps___lam__0(lean_object* v___x_399_, lean_object* v___x_400_, lean_object* v___x_401_, lean_object* v___x_402_, lean_object* v_depPkgs_403_, lean_object* v___y_404_, lean_object* v___y_405_, lean_object* v___y_406_, lean_object* v___y_407_, lean_object* v___y_408_, lean_object* v___y_409_){
_start:
{
lean_object* v_a_412_; lean_object* v_a_413_; uint8_t v___x_432_; 
v___x_432_ = lean_nat_dec_lt(v___x_399_, v___x_401_);
if (v___x_432_ == 0)
{
lean_dec_ref(v___y_404_);
v_a_412_ = v___x_402_;
v_a_413_ = v___y_409_;
goto v___jp_411_;
}
else
{
size_t v___x_433_; size_t v___x_434_; lean_object* v___x_435_; 
v___x_433_ = ((size_t)0ULL);
v___x_434_ = lean_usize_of_nat(v___x_401_);
v___x_435_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__3(v_depPkgs_403_, v___x_433_, v___x_434_, v___x_402_, v___y_404_, v___y_405_, v___y_406_, v___y_407_, v___y_408_, v___y_409_);
if (lean_obj_tag(v___x_435_) == 0)
{
lean_object* v_a_436_; lean_object* v_a_437_; 
v_a_436_ = lean_ctor_get(v___x_435_, 0);
lean_inc(v_a_436_);
v_a_437_ = lean_ctor_get(v___x_435_, 1);
lean_inc(v_a_437_);
lean_dec_ref_known(v___x_435_, 2);
v_a_412_ = v_a_436_;
v_a_413_ = v_a_437_;
goto v___jp_411_;
}
else
{
lean_object* v_a_438_; lean_object* v_a_439_; lean_object* v___x_441_; uint8_t v_isShared_442_; uint8_t v_isSharedCheck_446_; 
lean_dec(v___x_400_);
lean_dec(v___x_399_);
v_a_438_ = lean_ctor_get(v___x_435_, 0);
v_a_439_ = lean_ctor_get(v___x_435_, 1);
v_isSharedCheck_446_ = !lean_is_exclusive(v___x_435_);
if (v_isSharedCheck_446_ == 0)
{
v___x_441_ = v___x_435_;
v_isShared_442_ = v_isSharedCheck_446_;
goto v_resetjp_440_;
}
else
{
lean_inc(v_a_439_);
lean_inc(v_a_438_);
lean_dec(v___x_435_);
v___x_441_ = lean_box(0);
v_isShared_442_ = v_isSharedCheck_446_;
goto v_resetjp_440_;
}
v_resetjp_440_:
{
lean_object* v___x_444_; 
if (v_isShared_442_ == 0)
{
v___x_444_ = v___x_441_;
goto v_reusejp_443_;
}
else
{
lean_object* v_reuseFailAlloc_445_; 
v_reuseFailAlloc_445_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_445_, 0, v_a_438_);
lean_ctor_set(v_reuseFailAlloc_445_, 1, v_a_439_);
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
v___jp_411_:
{
lean_object* v_toArray_414_; lean_object* v___x_416_; uint8_t v_isShared_417_; uint8_t v_isSharedCheck_430_; 
v_toArray_414_ = lean_ctor_get(v_a_412_, 1);
v_isSharedCheck_430_ = !lean_is_exclusive(v_a_412_);
if (v_isSharedCheck_430_ == 0)
{
lean_object* v_unused_431_; 
v_unused_431_ = lean_ctor_get(v_a_412_, 0);
lean_dec(v_unused_431_);
v___x_416_ = v_a_412_;
v_isShared_417_ = v_isSharedCheck_430_;
goto v_resetjp_415_;
}
else
{
lean_inc(v_toArray_414_);
lean_dec(v_a_412_);
v___x_416_ = lean_box(0);
v_isShared_417_ = v_isSharedCheck_430_;
goto v_resetjp_415_;
}
v_resetjp_415_:
{
lean_object* v___x_418_; lean_object* v___x_419_; uint8_t v___x_420_; uint8_t v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; lean_object* v___x_425_; 
v___x_418_ = lean_mk_empty_array_with_capacity(v___x_399_);
v___x_419_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
v___x_420_ = 0;
v___x_421_ = 0;
v___x_422_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3);
v___x_423_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_423_, 0, v___x_418_);
lean_ctor_set(v___x_423_, 1, v___x_422_);
lean_ctor_set(v___x_423_, 2, v___x_399_);
lean_ctor_set_uint8(v___x_423_, sizeof(void*)*3, v___x_420_);
lean_ctor_set_uint8(v___x_423_, sizeof(void*)*3 + 1, v___x_421_);
lean_ctor_set_uint8(v___x_423_, sizeof(void*)*3 + 2, v___x_421_);
if (v_isShared_417_ == 0)
{
lean_ctor_set(v___x_416_, 1, v___x_423_);
lean_ctor_set(v___x_416_, 0, v_toArray_414_);
v___x_425_ = v___x_416_;
goto v_reusejp_424_;
}
else
{
lean_object* v_reuseFailAlloc_429_; 
v_reuseFailAlloc_429_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_429_, 0, v_toArray_414_);
lean_ctor_set(v_reuseFailAlloc_429_, 1, v___x_423_);
v___x_425_ = v_reuseFailAlloc_429_;
goto v_reusejp_424_;
}
v_reusejp_424_:
{
lean_object* v___x_426_; lean_object* v___x_427_; lean_object* v___x_428_; 
v___x_426_ = lean_task_pure(v___x_425_);
v___x_427_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_427_, 0, v___x_426_);
lean_ctor_set(v___x_427_, 1, v___x_400_);
lean_ctor_set(v___x_427_, 2, v___x_419_);
lean_ctor_set_uint8(v___x_427_, sizeof(void*)*3, v___x_421_);
v___x_428_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_428_, 0, v___x_427_);
lean_ctor_set(v___x_428_, 1, v_a_413_);
return v___x_428_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps___lam__0___boxed(lean_object* v___x_447_, lean_object* v___x_448_, lean_object* v___x_449_, lean_object* v___x_450_, lean_object* v_depPkgs_451_, lean_object* v___y_452_, lean_object* v___y_453_, lean_object* v___y_454_, lean_object* v___y_455_, lean_object* v___y_456_, lean_object* v___y_457_, lean_object* v___y_458_){
_start:
{
lean_object* v_res_459_; 
v_res_459_ = l___private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps___lam__0(v___x_447_, v___x_448_, v___x_449_, v___x_450_, v_depPkgs_451_, v___y_452_, v___y_453_, v___y_454_, v___y_455_, v___y_456_, v___y_457_);
lean_dec_ref(v___y_456_);
lean_dec_ref(v___y_455_);
lean_dec(v___y_454_);
lean_dec(v___y_453_);
lean_dec_ref(v_depPkgs_451_);
lean_dec(v___x_449_);
return v_res_459_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps(lean_object* v_self_460_, lean_object* v_a_461_, lean_object* v_a_462_, lean_object* v_a_463_, lean_object* v_a_464_, lean_object* v_a_465_, lean_object* v_a_466_){
_start:
{
lean_object* v_depPkgs_468_; lean_object* v___x_469_; lean_object* v___x_470_; lean_object* v___x_471_; lean_object* v___x_472_; lean_object* v___f_473_; lean_object* v___x_474_; 
v_depPkgs_468_ = lean_ctor_get(v_self_460_, 14);
lean_inc_ref(v_depPkgs_468_);
lean_dec_ref(v_self_460_);
v___x_469_ = lean_box(0);
v___x_470_ = l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2;
v___x_471_ = lean_unsigned_to_nat(0u);
v___x_472_ = lean_array_get_size(v_depPkgs_468_);
v___f_473_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps___lam__0___boxed), 12, 5);
lean_closure_set(v___f_473_, 0, v___x_471_);
lean_closure_set(v___f_473_, 1, v___x_469_);
lean_closure_set(v___f_473_, 2, v___x_472_);
lean_closure_set(v___f_473_, 3, v___x_470_);
lean_closure_set(v___f_473_, 4, v_depPkgs_468_);
v___x_474_ = l_Lake_ensureJob___redArg(v___x_469_, v___f_473_, v_a_461_, v_a_462_, v_a_463_, v_a_464_, v_a_465_, v_a_466_);
return v___x_474_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps___boxed(lean_object* v_self_475_, lean_object* v_a_476_, lean_object* v_a_477_, lean_object* v_a_478_, lean_object* v_a_479_, lean_object* v_a_480_, lean_object* v_a_481_, lean_object* v_a_482_){
_start:
{
lean_object* v_res_483_; 
v_res_483_ = l___private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps(v_self_475_, v_a_476_, v_a_477_, v_a_478_, v_a_479_, v_a_480_, v_a_481_);
lean_dec_ref(v_a_480_);
lean_dec_ref(v_a_479_);
lean_dec(v_a_478_);
lean_dec(v_a_477_);
return v_res_483_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0(lean_object* v_00_u03b2_484_, lean_object* v_m_485_, lean_object* v_a_486_){
_start:
{
uint8_t v___x_487_; 
v___x_487_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0___redArg(v_m_485_, v_a_486_);
return v___x_487_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0___boxed(lean_object* v_00_u03b2_488_, lean_object* v_m_489_, lean_object* v_a_490_){
_start:
{
uint8_t v_res_491_; lean_object* v_r_492_; 
v_res_491_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0(v_00_u03b2_488_, v_m_489_, v_a_490_);
lean_dec_ref(v_a_490_);
lean_dec_ref(v_m_489_);
v_r_492_ = lean_box(v_res_491_);
return v_r_492_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1(lean_object* v_00_u03b2_493_, lean_object* v_m_494_, lean_object* v_a_495_, lean_object* v_b_496_){
_start:
{
lean_object* v___x_497_; 
v___x_497_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1___redArg(v_m_494_, v_a_495_, v_b_496_);
return v___x_497_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2(lean_object* v_00_u03b2_498_, lean_object* v_a_499_, lean_object* v_x_500_){
_start:
{
uint8_t v___x_501_; 
v___x_501_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2___redArg(v_a_499_, v_x_500_);
return v___x_501_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b2_502_, lean_object* v_a_503_, lean_object* v_x_504_){
_start:
{
uint8_t v_res_505_; lean_object* v_r_506_; 
v_res_505_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__0_spec__2(v_00_u03b2_502_, v_a_503_, v_x_504_);
lean_dec(v_x_504_);
lean_dec_ref(v_a_503_);
v_r_506_ = lean_box(v_res_505_);
return v_r_506_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4(lean_object* v_00_u03b2_507_, lean_object* v_data_508_){
_start:
{
lean_object* v___x_509_; 
v___x_509_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4___redArg(v_data_508_);
return v___x_509_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__7(lean_object* v_00_u03b2_510_, lean_object* v_i_511_, lean_object* v_source_512_, lean_object* v_target_513_){
_start:
{
lean_object* v___x_514_; 
v___x_514_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__7___redArg(v_i_511_, v_source_512_, v_target_513_);
return v___x_514_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__7_spec__8(lean_object* v_00_u03b2_515_, lean_object* v_x_516_, lean_object* v_x_517_){
_start:
{
lean_object* v___x_518_; 
v___x_518_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00Lake_OrdHashSet_insert___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__0_spec__1_spec__4_spec__7_spec__8___redArg(v_x_516_, v_x_517_);
return v___x_518_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___flat___redArg(lean_object* v_lib_519_, lean_object* v_name_520_, lean_object* v_x_521_){
_start:
{
if (lean_obj_tag(v_x_521_) == 0)
{
uint8_t v___x_522_; 
v___x_522_ = 0;
return v___x_522_;
}
else
{
lean_object* v_key_523_; lean_object* v_tail_524_; lean_object* v_name_525_; uint8_t v___x_526_; 
v_key_523_ = lean_ctor_get(v_x_521_, 0);
v_tail_524_ = lean_ctor_get(v_x_521_, 2);
v_name_525_ = lean_ctor_get(v_key_523_, 1);
v___x_526_ = lean_name_eq(v_name_525_, v_name_520_);
if (v___x_526_ == 0)
{
v_x_521_ = v_tail_524_;
goto _start;
}
else
{
return v___x_526_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___flat___redArg___boxed(lean_object* v_lib_528_, lean_object* v_name_529_, lean_object* v_x_530_){
_start:
{
uint8_t v_res_531_; lean_object* v_r_532_; 
v_res_531_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___flat___redArg(v_lib_528_, v_name_529_, v_x_530_);
lean_dec(v_x_530_);
lean_dec(v_name_529_);
lean_dec_ref(v_lib_528_);
v_r_532_ = lean_box(v_res_531_);
return v_r_532_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0___redArg(lean_object* v_m_533_, lean_object* v_a_534_){
_start:
{
lean_object* v_buckets_535_; lean_object* v_lib_536_; lean_object* v_name_537_; lean_object* v___x_538_; uint64_t v___y_540_; 
v_buckets_535_ = lean_ctor_get(v_m_533_, 1);
v_lib_536_ = lean_ctor_get(v_a_534_, 0);
v_name_537_ = lean_ctor_get(v_a_534_, 1);
v___x_538_ = lean_array_get_size(v_buckets_535_);
if (lean_obj_tag(v_name_537_) == 0)
{
uint64_t v___x_554_; 
v___x_554_ = 1723ULL;
v___y_540_ = v___x_554_;
goto v___jp_539_;
}
else
{
uint64_t v_hash_555_; 
v_hash_555_ = lean_ctor_get_uint64(v_name_537_, sizeof(void*)*2);
v___y_540_ = v_hash_555_;
goto v___jp_539_;
}
v___jp_539_:
{
uint64_t v___x_541_; uint64_t v___x_542_; uint64_t v_fold_543_; uint64_t v___x_544_; uint64_t v___x_545_; uint64_t v___x_546_; size_t v___x_547_; size_t v___x_548_; size_t v___x_549_; size_t v___x_550_; size_t v___x_551_; lean_object* v___x_552_; uint8_t v___x_553_; 
v___x_541_ = 32ULL;
v___x_542_ = lean_uint64_shift_right(v___y_540_, v___x_541_);
v_fold_543_ = lean_uint64_xor(v___y_540_, v___x_542_);
v___x_544_ = 16ULL;
v___x_545_ = lean_uint64_shift_right(v_fold_543_, v___x_544_);
v___x_546_ = lean_uint64_xor(v_fold_543_, v___x_545_);
v___x_547_ = lean_uint64_to_usize(v___x_546_);
v___x_548_ = lean_usize_of_nat(v___x_538_);
v___x_549_ = ((size_t)1ULL);
v___x_550_ = lean_usize_sub(v___x_548_, v___x_549_);
v___x_551_ = lean_usize_land(v___x_547_, v___x_550_);
v___x_552_ = lean_array_uget_borrowed(v_buckets_535_, v___x_551_);
v___x_553_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___flat___redArg(v_lib_536_, v_name_537_, v___x_552_);
return v___x_553_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0___redArg___boxed(lean_object* v_m_556_, lean_object* v_a_557_){
_start:
{
uint8_t v_res_558_; lean_object* v_r_559_; 
v_res_558_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0___redArg(v_m_556_, v_a_557_);
lean_dec_ref(v_a_557_);
lean_dec_ref(v_m_556_);
v_r_559_ = lean_box(v_res_558_);
return v_r_559_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3_spec__6___redArg(lean_object* v_x_560_, lean_object* v_x_561_){
_start:
{
if (lean_obj_tag(v_x_561_) == 0)
{
return v_x_560_;
}
else
{
lean_object* v_key_562_; lean_object* v_value_563_; lean_object* v_tail_564_; lean_object* v___x_566_; uint8_t v_isShared_567_; uint8_t v_isSharedCheck_591_; 
v_key_562_ = lean_ctor_get(v_x_561_, 0);
v_value_563_ = lean_ctor_get(v_x_561_, 1);
v_tail_564_ = lean_ctor_get(v_x_561_, 2);
v_isSharedCheck_591_ = !lean_is_exclusive(v_x_561_);
if (v_isSharedCheck_591_ == 0)
{
v___x_566_ = v_x_561_;
v_isShared_567_ = v_isSharedCheck_591_;
goto v_resetjp_565_;
}
else
{
lean_inc(v_tail_564_);
lean_inc(v_value_563_);
lean_inc(v_key_562_);
lean_dec(v_x_561_);
v___x_566_ = lean_box(0);
v_isShared_567_ = v_isSharedCheck_591_;
goto v_resetjp_565_;
}
v_resetjp_565_:
{
lean_object* v_name_568_; lean_object* v___x_569_; uint64_t v___y_571_; 
v_name_568_ = lean_ctor_get(v_key_562_, 1);
v___x_569_ = lean_array_get_size(v_x_560_);
if (lean_obj_tag(v_name_568_) == 0)
{
uint64_t v___x_589_; 
v___x_589_ = 1723ULL;
v___y_571_ = v___x_589_;
goto v___jp_570_;
}
else
{
uint64_t v_hash_590_; 
v_hash_590_ = lean_ctor_get_uint64(v_name_568_, sizeof(void*)*2);
v___y_571_ = v_hash_590_;
goto v___jp_570_;
}
v___jp_570_:
{
uint64_t v___x_572_; uint64_t v___x_573_; uint64_t v_fold_574_; uint64_t v___x_575_; uint64_t v___x_576_; uint64_t v___x_577_; size_t v___x_578_; size_t v___x_579_; size_t v___x_580_; size_t v___x_581_; size_t v___x_582_; lean_object* v___x_583_; lean_object* v___x_585_; 
v___x_572_ = 32ULL;
v___x_573_ = lean_uint64_shift_right(v___y_571_, v___x_572_);
v_fold_574_ = lean_uint64_xor(v___y_571_, v___x_573_);
v___x_575_ = 16ULL;
v___x_576_ = lean_uint64_shift_right(v_fold_574_, v___x_575_);
v___x_577_ = lean_uint64_xor(v_fold_574_, v___x_576_);
v___x_578_ = lean_uint64_to_usize(v___x_577_);
v___x_579_ = lean_usize_of_nat(v___x_569_);
v___x_580_ = ((size_t)1ULL);
v___x_581_ = lean_usize_sub(v___x_579_, v___x_580_);
v___x_582_ = lean_usize_land(v___x_578_, v___x_581_);
v___x_583_ = lean_array_uget_borrowed(v_x_560_, v___x_582_);
lean_inc(v___x_583_);
if (v_isShared_567_ == 0)
{
lean_ctor_set(v___x_566_, 2, v___x_583_);
v___x_585_ = v___x_566_;
goto v_reusejp_584_;
}
else
{
lean_object* v_reuseFailAlloc_588_; 
v_reuseFailAlloc_588_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_588_, 0, v_key_562_);
lean_ctor_set(v_reuseFailAlloc_588_, 1, v_value_563_);
lean_ctor_set(v_reuseFailAlloc_588_, 2, v___x_583_);
v___x_585_ = v_reuseFailAlloc_588_;
goto v_reusejp_584_;
}
v_reusejp_584_:
{
lean_object* v___x_586_; 
v___x_586_ = lean_array_uset(v_x_560_, v___x_582_, v___x_585_);
v_x_560_ = v___x_586_;
v_x_561_ = v_tail_564_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3___redArg___usize(size_t v_i_592_, lean_object* v_source_593_, lean_object* v_target_594_){
_start:
{
size_t v___x_595_; uint8_t v___x_596_; 
v___x_595_ = lean_array_size(v_source_593_);
v___x_596_ = lean_usize_dec_lt(v_i_592_, v___x_595_);
if (v___x_596_ == 0)
{
lean_dec_ref(v_source_593_);
return v_target_594_;
}
else
{
lean_object* v_es_597_; lean_object* v___x_598_; lean_object* v_source_599_; lean_object* v_target_600_; size_t v___x_601_; size_t v___x_602_; 
v_es_597_ = lean_array_uget(v_source_593_, v_i_592_);
v___x_598_ = lean_box(0);
v_source_599_ = lean_array_uset(v_source_593_, v_i_592_, v___x_598_);
v_target_600_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3_spec__6___redArg(v_target_594_, v_es_597_);
v___x_601_ = ((size_t)1ULL);
v___x_602_ = lean_usize_add(v_i_592_, v___x_601_);
v_i_592_ = v___x_602_;
v_source_593_ = v_source_599_;
v_target_594_ = v_target_600_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3___redArg(lean_object* v_i_604_, lean_object* v_source_605_, lean_object* v_target_606_){
_start:
{
uint8_t v___x_607_; 
v___x_607_ = lean_is_scalar(v_i_604_);
if (v___x_607_ == 0)
{
lean_object* v___x_608_; uint8_t v___x_609_; 
v___x_608_ = lean_array_get_size(v_source_605_);
v___x_609_ = lean_nat_dec_lt(v_i_604_, v___x_608_);
if (v___x_609_ == 0)
{
lean_dec_ref(v_source_605_);
lean_dec(v_i_604_);
return v_target_606_;
}
else
{
lean_object* v_es_610_; lean_object* v___x_611_; lean_object* v_source_612_; lean_object* v_target_613_; lean_object* v___x_614_; lean_object* v___x_615_; 
v_es_610_ = lean_array_fget(v_source_605_, v_i_604_);
v___x_611_ = lean_box(0);
v_source_612_ = lean_array_fset(v_source_605_, v_i_604_, v___x_611_);
v_target_613_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3_spec__6___redArg(v_target_606_, v_es_610_);
v___x_614_ = lean_unsigned_to_nat(1u);
v___x_615_ = lean_nat_add(v_i_604_, v___x_614_);
lean_dec(v_i_604_);
v_i_604_ = v___x_615_;
v_source_605_ = v_source_612_;
v_target_606_ = v_target_613_;
goto _start;
}
}
else
{
size_t v___x_617_; lean_object* v___x_618_; 
v___x_617_ = lean_usize_of_nat(v_i_604_);
lean_dec(v_i_604_);
v___x_618_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3___redArg___usize(v___x_617_, v_source_605_, v_target_606_);
return v___x_618_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3___redArg___usize___boxed(lean_object* v_i_619_, lean_object* v_source_620_, lean_object* v_target_621_){
_start:
{
size_t v_i_boxed_622_; lean_object* v_res_623_; 
v_i_boxed_622_ = lean_unbox_usize(v_i_619_);
lean_dec(v_i_619_);
v_res_623_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3___redArg___usize(v_i_boxed_622_, v_source_620_, v_target_621_);
return v_res_623_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2___redArg(lean_object* v_data_624_){
_start:
{
lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v_nbuckets_627_; lean_object* v___x_628_; lean_object* v___x_629_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; 
v___x_625_ = lean_array_get_size(v_data_624_);
v___x_626_ = lean_unsigned_to_nat(2u);
v_nbuckets_627_ = lean_nat_mul(v___x_625_, v___x_626_);
v___x_628_ = lean_unsigned_to_nat(0u);
v___x_629_ = lean_box(0);
v___x_630_ = lean_mk_array(v_nbuckets_627_, v___x_629_);
v___x_631_ = lean_array_propagate_mark(v_data_624_, v___x_630_);
v___x_632_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3___redArg(v___x_628_, v_data_624_, v___x_631_);
return v___x_632_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1___redArg(lean_object* v_m_633_, lean_object* v_a_634_, lean_object* v_b_635_){
_start:
{
lean_object* v_size_636_; lean_object* v_buckets_637_; lean_object* v_lib_638_; lean_object* v_name_639_; lean_object* v___x_640_; uint64_t v___y_642_; 
v_size_636_ = lean_ctor_get(v_m_633_, 0);
v_buckets_637_ = lean_ctor_get(v_m_633_, 1);
v_lib_638_ = lean_ctor_get(v_a_634_, 0);
v_name_639_ = lean_ctor_get(v_a_634_, 1);
v___x_640_ = lean_array_get_size(v_buckets_637_);
if (lean_obj_tag(v_name_639_) == 0)
{
uint64_t v___x_679_; 
v___x_679_ = 1723ULL;
v___y_642_ = v___x_679_;
goto v___jp_641_;
}
else
{
uint64_t v_hash_680_; 
v_hash_680_ = lean_ctor_get_uint64(v_name_639_, sizeof(void*)*2);
v___y_642_ = v_hash_680_;
goto v___jp_641_;
}
v___jp_641_:
{
uint64_t v___x_643_; uint64_t v___x_644_; uint64_t v_fold_645_; uint64_t v___x_646_; uint64_t v___x_647_; uint64_t v___x_648_; size_t v___x_649_; size_t v___x_650_; size_t v___x_651_; size_t v___x_652_; size_t v___x_653_; lean_object* v_bkt_654_; uint8_t v___x_655_; 
v___x_643_ = 32ULL;
v___x_644_ = lean_uint64_shift_right(v___y_642_, v___x_643_);
v_fold_645_ = lean_uint64_xor(v___y_642_, v___x_644_);
v___x_646_ = 16ULL;
v___x_647_ = lean_uint64_shift_right(v_fold_645_, v___x_646_);
v___x_648_ = lean_uint64_xor(v_fold_645_, v___x_647_);
v___x_649_ = lean_uint64_to_usize(v___x_648_);
v___x_650_ = lean_usize_of_nat(v___x_640_);
v___x_651_ = ((size_t)1ULL);
v___x_652_ = lean_usize_sub(v___x_650_, v___x_651_);
v___x_653_ = lean_usize_land(v___x_649_, v___x_652_);
v_bkt_654_ = lean_array_uget_borrowed(v_buckets_637_, v___x_653_);
v___x_655_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___flat___redArg(v_lib_638_, v_name_639_, v_bkt_654_);
if (v___x_655_ == 0)
{
lean_object* v___x_657_; uint8_t v_isShared_658_; uint8_t v_isSharedCheck_676_; 
lean_inc_ref(v_buckets_637_);
lean_inc(v_size_636_);
v_isSharedCheck_676_ = !lean_is_exclusive(v_m_633_);
if (v_isSharedCheck_676_ == 0)
{
lean_object* v_unused_677_; lean_object* v_unused_678_; 
v_unused_677_ = lean_ctor_get(v_m_633_, 1);
lean_dec(v_unused_677_);
v_unused_678_ = lean_ctor_get(v_m_633_, 0);
lean_dec(v_unused_678_);
v___x_657_ = v_m_633_;
v_isShared_658_ = v_isSharedCheck_676_;
goto v_resetjp_656_;
}
else
{
lean_dec(v_m_633_);
v___x_657_ = lean_box(0);
v_isShared_658_ = v_isSharedCheck_676_;
goto v_resetjp_656_;
}
v_resetjp_656_:
{
lean_object* v___x_659_; lean_object* v_size_x27_660_; lean_object* v___x_661_; lean_object* v_buckets_x27_662_; lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_666_; lean_object* v___x_667_; uint8_t v___x_668_; 
v___x_659_ = lean_unsigned_to_nat(1u);
v_size_x27_660_ = lean_nat_add(v_size_636_, v___x_659_);
lean_dec(v_size_636_);
lean_inc(v_bkt_654_);
v___x_661_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_661_, 0, v_a_634_);
lean_ctor_set(v___x_661_, 1, v_b_635_);
lean_ctor_set(v___x_661_, 2, v_bkt_654_);
v_buckets_x27_662_ = lean_array_uset(v_buckets_637_, v___x_653_, v___x_661_);
v___x_663_ = lean_unsigned_to_nat(4u);
v___x_664_ = lean_nat_mul(v_size_x27_660_, v___x_663_);
v___x_665_ = lean_unsigned_to_nat(3u);
v___x_666_ = lean_nat_div(v___x_664_, v___x_665_);
lean_dec(v___x_664_);
v___x_667_ = lean_array_get_size(v_buckets_x27_662_);
v___x_668_ = lean_nat_dec_le(v___x_666_, v___x_667_);
lean_dec(v___x_666_);
if (v___x_668_ == 0)
{
lean_object* v_val_669_; lean_object* v___x_671_; 
v_val_669_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2___redArg(v_buckets_x27_662_);
if (v_isShared_658_ == 0)
{
lean_ctor_set(v___x_657_, 1, v_val_669_);
lean_ctor_set(v___x_657_, 0, v_size_x27_660_);
v___x_671_ = v___x_657_;
goto v_reusejp_670_;
}
else
{
lean_object* v_reuseFailAlloc_672_; 
v_reuseFailAlloc_672_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_672_, 0, v_size_x27_660_);
lean_ctor_set(v_reuseFailAlloc_672_, 1, v_val_669_);
v___x_671_ = v_reuseFailAlloc_672_;
goto v_reusejp_670_;
}
v_reusejp_670_:
{
return v___x_671_;
}
}
else
{
lean_object* v___x_674_; 
if (v_isShared_658_ == 0)
{
lean_ctor_set(v___x_657_, 1, v_buckets_x27_662_);
lean_ctor_set(v___x_657_, 0, v_size_x27_660_);
v___x_674_ = v___x_657_;
goto v_reusejp_673_;
}
else
{
lean_object* v_reuseFailAlloc_675_; 
v_reuseFailAlloc_675_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_675_, 0, v_size_x27_660_);
lean_ctor_set(v_reuseFailAlloc_675_, 1, v_buckets_x27_662_);
v___x_674_ = v_reuseFailAlloc_675_;
goto v_reusejp_673_;
}
v_reusejp_673_:
{
return v___x_674_;
}
}
}
}
else
{
lean_dec(v_b_635_);
lean_dec_ref(v_a_634_);
return v_m_633_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__2___redArg(lean_object* v_as_681_, size_t v_sz_682_, size_t v_i_683_, lean_object* v_b_684_, lean_object* v___y_685_){
_start:
{
uint8_t v___x_687_; 
v___x_687_ = lean_usize_dec_lt(v_i_683_, v_sz_682_);
if (v___x_687_ == 0)
{
lean_object* v___x_688_; 
v___x_688_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_688_, 0, v_b_684_);
lean_ctor_set(v___x_688_, 1, v___y_685_);
return v___x_688_;
}
else
{
lean_object* v_fst_689_; lean_object* v_snd_690_; lean_object* v___x_692_; uint8_t v_isShared_693_; uint8_t v_isSharedCheck_711_; 
v_fst_689_ = lean_ctor_get(v_b_684_, 0);
v_snd_690_ = lean_ctor_get(v_b_684_, 1);
v_isSharedCheck_711_ = !lean_is_exclusive(v_b_684_);
if (v_isSharedCheck_711_ == 0)
{
v___x_692_ = v_b_684_;
v_isShared_693_ = v_isSharedCheck_711_;
goto v_resetjp_691_;
}
else
{
lean_inc(v_snd_690_);
lean_inc(v_fst_689_);
lean_dec(v_b_684_);
v___x_692_ = lean_box(0);
v_isShared_693_ = v_isSharedCheck_711_;
goto v_resetjp_691_;
}
v_resetjp_691_:
{
lean_object* v_a_695_; lean_object* v_a_696_; lean_object* v_a_700_; uint8_t v___x_701_; 
v_a_700_ = lean_array_uget_borrowed(v_as_681_, v_i_683_);
v___x_701_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0___redArg(v_snd_690_, v_a_700_);
if (v___x_701_ == 0)
{
lean_object* v___x_702_; lean_object* v___x_703_; lean_object* v___x_704_; lean_object* v___x_706_; 
v___x_702_ = lean_box(0);
lean_inc_n(v_a_700_, 2);
v___x_703_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1___redArg(v_snd_690_, v_a_700_, v___x_702_);
v___x_704_ = lean_array_push(v_fst_689_, v_a_700_);
if (v_isShared_693_ == 0)
{
lean_ctor_set(v___x_692_, 1, v___x_703_);
lean_ctor_set(v___x_692_, 0, v___x_704_);
v___x_706_ = v___x_692_;
goto v_reusejp_705_;
}
else
{
lean_object* v_reuseFailAlloc_707_; 
v_reuseFailAlloc_707_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_707_, 0, v___x_704_);
lean_ctor_set(v_reuseFailAlloc_707_, 1, v___x_703_);
v___x_706_ = v_reuseFailAlloc_707_;
goto v_reusejp_705_;
}
v_reusejp_705_:
{
v_a_695_ = v___x_706_;
v_a_696_ = v___y_685_;
goto v___jp_694_;
}
}
else
{
lean_object* v___x_709_; 
if (v_isShared_693_ == 0)
{
v___x_709_ = v___x_692_;
goto v_reusejp_708_;
}
else
{
lean_object* v_reuseFailAlloc_710_; 
v_reuseFailAlloc_710_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_710_, 0, v_fst_689_);
lean_ctor_set(v_reuseFailAlloc_710_, 1, v_snd_690_);
v___x_709_ = v_reuseFailAlloc_710_;
goto v_reusejp_708_;
}
v_reusejp_708_:
{
v_a_695_ = v___x_709_;
v_a_696_ = v___y_685_;
goto v___jp_694_;
}
}
v___jp_694_:
{
size_t v___x_697_; size_t v___x_698_; 
v___x_697_ = ((size_t)1ULL);
v___x_698_ = lean_usize_add(v_i_683_, v___x_697_);
v_i_683_ = v___x_698_;
v_b_684_ = v_a_695_;
v___y_685_ = v_a_696_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__2___redArg___boxed(lean_object* v_as_712_, lean_object* v_sz_713_, lean_object* v_i_714_, lean_object* v_b_715_, lean_object* v___y_716_, lean_object* v___y_717_){
_start:
{
size_t v_sz_boxed_718_; size_t v_i_boxed_719_; lean_object* v_res_720_; 
v_sz_boxed_718_ = lean_unbox_usize(v_sz_713_);
lean_dec(v_sz_713_);
v_i_boxed_719_ = lean_unbox_usize(v_i_714_);
lean_dec(v_i_714_);
v_res_720_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__2___redArg(v_as_712_, v_sz_boxed_718_, v_i_boxed_719_, v_b_715_, v___y_716_);
lean_dec_ref(v_as_712_);
return v_res_720_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3(lean_object* v_self_726_, lean_object* v_as_727_, size_t v_sz_728_, size_t v_i_729_, lean_object* v_b_730_, lean_object* v___y_731_, lean_object* v___y_732_, lean_object* v___y_733_, lean_object* v___y_734_, lean_object* v___y_735_, lean_object* v___y_736_){
_start:
{
uint8_t v___x_738_; 
v___x_738_ = lean_usize_dec_lt(v_i_729_, v_sz_728_);
if (v___x_738_ == 0)
{
lean_object* v___x_739_; 
lean_dec_ref(v___y_731_);
lean_dec_ref(v_self_726_);
v___x_739_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_739_, 0, v_b_730_);
lean_ctor_set(v___x_739_, 1, v___y_736_);
return v___x_739_;
}
else
{
lean_object* v_fst_740_; lean_object* v_snd_741_; lean_object* v___x_743_; uint8_t v_isShared_744_; uint8_t v_isSharedCheck_845_; 
v_fst_740_ = lean_ctor_get(v_b_730_, 0);
v_snd_741_ = lean_ctor_get(v_b_730_, 1);
v_isSharedCheck_845_ = !lean_is_exclusive(v_b_730_);
if (v_isSharedCheck_845_ == 0)
{
v___x_743_ = v_b_730_;
v_isShared_744_ = v_isSharedCheck_845_;
goto v_resetjp_742_;
}
else
{
lean_inc(v_snd_741_);
lean_inc(v_fst_740_);
lean_dec(v_b_730_);
v___x_743_ = lean_box(0);
v_isShared_744_ = v_isSharedCheck_845_;
goto v_resetjp_742_;
}
v_resetjp_742_:
{
lean_object* v_a_746_; lean_object* v_a_747_; lean_object* v_targetMods_750_; lean_object* v___y_751_; lean_object* v___y_752_; lean_object* v___y_753_; lean_object* v___y_754_; lean_object* v___y_755_; lean_object* v___y_756_; lean_object* v_mods_779_; lean_object* v_a_780_; lean_object* v___x_816_; 
v_mods_779_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__0));
v_a_780_ = lean_array_uget_borrowed(v_as_727_, v_i_729_);
v___x_816_ = l_Lake_Package_findTargetDecl_x3f(v_a_780_, v_self_726_);
if (lean_obj_tag(v___x_816_) == 0)
{
goto v___jp_781_;
}
else
{
lean_object* v_val_817_; lean_object* v_name_818_; lean_object* v_kind_819_; lean_object* v_config_820_; lean_object* v___x_822_; uint8_t v_isShared_823_; uint8_t v_isSharedCheck_843_; 
v_val_817_ = lean_ctor_get(v___x_816_, 0);
lean_inc(v_val_817_);
lean_dec_ref_known(v___x_816_, 1);
v_name_818_ = lean_ctor_get(v_val_817_, 1);
v_kind_819_ = lean_ctor_get(v_val_817_, 2);
v_config_820_ = lean_ctor_get(v_val_817_, 3);
v_isSharedCheck_843_ = !lean_is_exclusive(v_val_817_);
if (v_isSharedCheck_843_ == 0)
{
lean_object* v_unused_844_; 
v_unused_844_ = lean_ctor_get(v_val_817_, 0);
lean_dec(v_unused_844_);
v___x_822_ = v_val_817_;
v_isShared_823_ = v_isSharedCheck_843_;
goto v_resetjp_821_;
}
else
{
lean_inc(v_config_820_);
lean_inc(v_kind_819_);
lean_inc(v_name_818_);
lean_dec(v_val_817_);
v___x_822_ = lean_box(0);
v_isShared_823_ = v_isSharedCheck_843_;
goto v_resetjp_821_;
}
v_resetjp_821_:
{
lean_object* v___x_824_; uint8_t v___x_825_; 
v___x_824_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__2));
v___x_825_ = lean_name_eq(v_kind_819_, v___x_824_);
lean_dec(v_kind_819_);
if (v___x_825_ == 0)
{
lean_del_object(v___x_822_);
lean_dec(v_config_820_);
lean_dec(v_name_818_);
goto v___jp_781_;
}
else
{
lean_object* v_keyName_826_; lean_object* v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; lean_object* v___x_831_; 
v_keyName_826_ = lean_ctor_get(v_self_726_, 2);
lean_inc(v_name_818_);
lean_inc_ref(v_self_726_);
v___x_827_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_827_, 0, v_self_726_);
lean_ctor_set(v___x_827_, 1, v_name_818_);
lean_ctor_set(v___x_827_, 2, v_config_820_);
v___x_828_ = l_Lake_LeanLib_modulesFacet;
lean_inc(v_keyName_826_);
v___x_829_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_829_, 0, v_keyName_826_);
lean_ctor_set(v___x_829_, 1, v_name_818_);
if (v_isShared_823_ == 0)
{
lean_ctor_set_tag(v___x_822_, 1);
lean_ctor_set(v___x_822_, 3, v___x_828_);
lean_ctor_set(v___x_822_, 2, v___x_827_);
lean_ctor_set(v___x_822_, 1, v___x_824_);
lean_ctor_set(v___x_822_, 0, v___x_829_);
v___x_831_ = v___x_822_;
goto v_reusejp_830_;
}
else
{
lean_object* v_reuseFailAlloc_842_; 
v_reuseFailAlloc_842_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_reuseFailAlloc_842_, 0, v___x_829_);
lean_ctor_set(v_reuseFailAlloc_842_, 1, v___x_824_);
lean_ctor_set(v_reuseFailAlloc_842_, 2, v___x_827_);
lean_ctor_set(v_reuseFailAlloc_842_, 3, v___x_828_);
v___x_831_ = v_reuseFailAlloc_842_;
goto v_reusejp_830_;
}
v_reusejp_830_:
{
lean_object* v___x_832_; 
lean_inc_ref(v___y_731_);
lean_inc_ref(v___y_735_);
lean_inc_ref(v___y_734_);
lean_inc(v___y_733_);
lean_inc(v___y_732_);
v___x_832_ = lean_apply_7(v___y_731_, v___x_831_, v___y_732_, v___y_733_, v___y_734_, v___y_735_, v___y_736_, lean_box(0));
if (lean_obj_tag(v___x_832_) == 0)
{
lean_object* v_a_833_; lean_object* v_a_834_; lean_object* v___x_835_; 
v_a_833_ = lean_ctor_get(v___x_832_, 0);
lean_inc(v_a_833_);
v_a_834_ = lean_ctor_get(v___x_832_, 1);
lean_inc(v_a_834_);
lean_dec_ref_known(v___x_832_, 2);
v___x_835_ = l_Lake_Job_await___redArg(v_a_833_, v_a_834_);
if (lean_obj_tag(v___x_835_) == 0)
{
lean_object* v_a_836_; lean_object* v_a_837_; 
v_a_836_ = lean_ctor_get(v___x_835_, 0);
lean_inc(v_a_836_);
v_a_837_ = lean_ctor_get(v___x_835_, 1);
lean_inc(v_a_837_);
lean_dec_ref_known(v___x_835_, 2);
lean_inc_ref(v___y_731_);
v_targetMods_750_ = v_a_836_;
v___y_751_ = v___y_731_;
v___y_752_ = v___y_732_;
v___y_753_ = v___y_733_;
v___y_754_ = v___y_734_;
v___y_755_ = v___y_735_;
v___y_756_ = v_a_837_;
goto v___jp_749_;
}
else
{
lean_object* v_a_838_; lean_object* v_a_839_; 
lean_del_object(v___x_743_);
lean_dec(v_snd_741_);
lean_dec(v_fst_740_);
lean_dec_ref(v___y_731_);
lean_dec_ref(v_self_726_);
v_a_838_ = lean_ctor_get(v___x_835_, 0);
lean_inc(v_a_838_);
v_a_839_ = lean_ctor_get(v___x_835_, 1);
lean_inc(v_a_839_);
lean_dec_ref_known(v___x_835_, 2);
v_a_746_ = v_a_838_;
v_a_747_ = v_a_839_;
goto v___jp_745_;
}
}
else
{
lean_object* v_a_840_; lean_object* v_a_841_; 
lean_del_object(v___x_743_);
lean_dec(v_snd_741_);
lean_dec(v_fst_740_);
lean_dec_ref(v___y_731_);
lean_dec_ref(v_self_726_);
v_a_840_ = lean_ctor_get(v___x_832_, 0);
lean_inc(v_a_840_);
v_a_841_ = lean_ctor_get(v___x_832_, 1);
lean_inc(v_a_841_);
lean_dec_ref_known(v___x_832_, 2);
v_a_746_ = v_a_840_;
v_a_747_ = v_a_841_;
goto v___jp_745_;
}
}
}
}
}
v___jp_745_:
{
lean_object* v___x_748_; 
v___x_748_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_748_, 0, v_a_746_);
lean_ctor_set(v___x_748_, 1, v_a_747_);
return v___x_748_;
}
v___jp_749_:
{
lean_object* v___x_758_; 
lean_dec_ref(v___y_751_);
if (v_isShared_744_ == 0)
{
v___x_758_ = v___x_743_;
goto v_reusejp_757_;
}
else
{
lean_object* v_reuseFailAlloc_778_; 
v_reuseFailAlloc_778_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_778_, 0, v_fst_740_);
lean_ctor_set(v_reuseFailAlloc_778_, 1, v_snd_741_);
v___x_758_ = v_reuseFailAlloc_778_;
goto v_reusejp_757_;
}
v_reusejp_757_:
{
size_t v_sz_759_; size_t v___x_760_; lean_object* v___x_761_; 
v_sz_759_ = lean_array_size(v_targetMods_750_);
v___x_760_ = ((size_t)0ULL);
v___x_761_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__2___redArg(v_targetMods_750_, v_sz_759_, v___x_760_, v___x_758_, v___y_756_);
lean_dec_ref(v_targetMods_750_);
if (lean_obj_tag(v___x_761_) == 0)
{
lean_object* v_a_762_; lean_object* v_a_763_; lean_object* v_fst_764_; lean_object* v_snd_765_; lean_object* v___x_767_; uint8_t v_isShared_768_; uint8_t v_isSharedCheck_775_; 
v_a_762_ = lean_ctor_get(v___x_761_, 0);
lean_inc(v_a_762_);
v_a_763_ = lean_ctor_get(v___x_761_, 1);
lean_inc(v_a_763_);
lean_dec_ref_known(v___x_761_, 2);
v_fst_764_ = lean_ctor_get(v_a_762_, 0);
v_snd_765_ = lean_ctor_get(v_a_762_, 1);
v_isSharedCheck_775_ = !lean_is_exclusive(v_a_762_);
if (v_isSharedCheck_775_ == 0)
{
v___x_767_ = v_a_762_;
v_isShared_768_ = v_isSharedCheck_775_;
goto v_resetjp_766_;
}
else
{
lean_inc(v_snd_765_);
lean_inc(v_fst_764_);
lean_dec(v_a_762_);
v___x_767_ = lean_box(0);
v_isShared_768_ = v_isSharedCheck_775_;
goto v_resetjp_766_;
}
v_resetjp_766_:
{
lean_object* v___x_770_; 
if (v_isShared_768_ == 0)
{
v___x_770_ = v___x_767_;
goto v_reusejp_769_;
}
else
{
lean_object* v_reuseFailAlloc_774_; 
v_reuseFailAlloc_774_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_774_, 0, v_fst_764_);
lean_ctor_set(v_reuseFailAlloc_774_, 1, v_snd_765_);
v___x_770_ = v_reuseFailAlloc_774_;
goto v_reusejp_769_;
}
v_reusejp_769_:
{
size_t v___x_771_; size_t v___x_772_; 
v___x_771_ = ((size_t)1ULL);
v___x_772_ = lean_usize_add(v_i_729_, v___x_771_);
v_i_729_ = v___x_772_;
v_b_730_ = v___x_770_;
v___y_736_ = v_a_763_;
goto _start;
}
}
}
else
{
lean_object* v_a_776_; lean_object* v_a_777_; 
lean_dec_ref(v___y_731_);
lean_dec_ref(v_self_726_);
v_a_776_ = lean_ctor_get(v___x_761_, 0);
lean_inc(v_a_776_);
v_a_777_ = lean_ctor_get(v___x_761_, 1);
lean_inc(v_a_777_);
lean_dec_ref_known(v___x_761_, 2);
v_a_746_ = v_a_776_;
v_a_747_ = v_a_777_;
goto v___jp_745_;
}
}
}
v___jp_781_:
{
lean_object* v___x_782_; 
v___x_782_ = l_Lake_Package_findTargetDecl_x3f(v_a_780_, v_self_726_);
if (lean_obj_tag(v___x_782_) == 0)
{
lean_inc_ref(v___y_731_);
v_targetMods_750_ = v_mods_779_;
v___y_751_ = v___y_731_;
v___y_752_ = v___y_732_;
v___y_753_ = v___y_733_;
v___y_754_ = v___y_734_;
v___y_755_ = v___y_735_;
v___y_756_ = v___y_736_;
goto v___jp_749_;
}
else
{
lean_object* v_val_783_; lean_object* v_name_784_; lean_object* v_kind_785_; lean_object* v_config_786_; lean_object* v___x_788_; uint8_t v_isShared_789_; uint8_t v_isSharedCheck_814_; 
v_val_783_ = lean_ctor_get(v___x_782_, 0);
lean_inc(v_val_783_);
lean_dec_ref_known(v___x_782_, 1);
v_name_784_ = lean_ctor_get(v_val_783_, 1);
v_kind_785_ = lean_ctor_get(v_val_783_, 2);
v_config_786_ = lean_ctor_get(v_val_783_, 3);
v_isSharedCheck_814_ = !lean_is_exclusive(v_val_783_);
if (v_isSharedCheck_814_ == 0)
{
lean_object* v_unused_815_; 
v_unused_815_ = lean_ctor_get(v_val_783_, 0);
lean_dec(v_unused_815_);
v___x_788_ = v_val_783_;
v_isShared_789_ = v_isSharedCheck_814_;
goto v_resetjp_787_;
}
else
{
lean_inc(v_config_786_);
lean_inc(v_kind_785_);
lean_inc(v_name_784_);
lean_dec(v_val_783_);
v___x_788_ = lean_box(0);
v_isShared_789_ = v_isSharedCheck_814_;
goto v_resetjp_787_;
}
v_resetjp_787_:
{
lean_object* v___x_790_; uint8_t v___x_791_; 
v___x_790_ = l_Lake_LeanExe_keyword;
v___x_791_ = lean_name_eq(v_kind_785_, v___x_790_);
lean_dec(v_kind_785_);
if (v___x_791_ == 0)
{
lean_del_object(v___x_788_);
lean_dec(v_config_786_);
lean_dec(v_name_784_);
lean_inc_ref(v___y_731_);
v_targetMods_750_ = v_mods_779_;
v___y_751_ = v___y_731_;
v___y_752_ = v___y_732_;
v___y_753_ = v___y_733_;
v___y_754_ = v___y_734_;
v___y_755_ = v___y_735_;
v___y_756_ = v___y_736_;
goto v___jp_749_;
}
else
{
lean_object* v_root_792_; lean_object* v_keyName_793_; lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_798_; lean_object* v___x_799_; lean_object* v___x_801_; 
v_root_792_ = lean_ctor_get(v_config_786_, 2);
lean_inc_n(v_root_792_, 2);
v_keyName_793_ = lean_ctor_get(v_self_726_, 2);
v___x_794_ = l_Lake_LeanExeConfig_toLeanLibConfig___redArg(v_config_786_);
lean_dec(v_config_786_);
lean_inc_ref(v_self_726_);
v___x_795_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_795_, 0, v_self_726_);
lean_ctor_set(v___x_795_, 1, v_name_784_);
lean_ctor_set(v___x_795_, 2, v___x_794_);
v___x_796_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_796_, 0, v___x_795_);
lean_ctor_set(v___x_796_, 1, v_root_792_);
v___x_797_ = l_Lake_Module_transImportsFacet;
lean_inc(v_keyName_793_);
v___x_798_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_798_, 0, v_keyName_793_);
lean_ctor_set(v___x_798_, 1, v_root_792_);
v___x_799_ = l_Lake_Module_keyword;
lean_inc_ref(v___x_796_);
if (v_isShared_789_ == 0)
{
lean_ctor_set_tag(v___x_788_, 1);
lean_ctor_set(v___x_788_, 3, v___x_797_);
lean_ctor_set(v___x_788_, 2, v___x_796_);
lean_ctor_set(v___x_788_, 1, v___x_799_);
lean_ctor_set(v___x_788_, 0, v___x_798_);
v___x_801_ = v___x_788_;
goto v_reusejp_800_;
}
else
{
lean_object* v_reuseFailAlloc_813_; 
v_reuseFailAlloc_813_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v_reuseFailAlloc_813_, 0, v___x_798_);
lean_ctor_set(v_reuseFailAlloc_813_, 1, v___x_799_);
lean_ctor_set(v_reuseFailAlloc_813_, 2, v___x_796_);
lean_ctor_set(v_reuseFailAlloc_813_, 3, v___x_797_);
v___x_801_ = v_reuseFailAlloc_813_;
goto v_reusejp_800_;
}
v_reusejp_800_:
{
lean_object* v___x_802_; 
lean_inc_ref(v___y_731_);
lean_inc_ref(v___y_735_);
lean_inc_ref(v___y_734_);
lean_inc(v___y_733_);
lean_inc(v___y_732_);
v___x_802_ = lean_apply_7(v___y_731_, v___x_801_, v___y_732_, v___y_733_, v___y_734_, v___y_735_, v___y_736_, lean_box(0));
if (lean_obj_tag(v___x_802_) == 0)
{
lean_object* v_a_803_; lean_object* v_a_804_; lean_object* v___x_805_; 
v_a_803_ = lean_ctor_get(v___x_802_, 0);
lean_inc(v_a_803_);
v_a_804_ = lean_ctor_get(v___x_802_, 1);
lean_inc(v_a_804_);
lean_dec_ref_known(v___x_802_, 2);
v___x_805_ = l_Lake_Job_await___redArg(v_a_803_, v_a_804_);
if (lean_obj_tag(v___x_805_) == 0)
{
lean_object* v_a_806_; lean_object* v_a_807_; lean_object* v___x_808_; 
v_a_806_ = lean_ctor_get(v___x_805_, 0);
lean_inc(v_a_806_);
v_a_807_ = lean_ctor_get(v___x_805_, 1);
lean_inc(v_a_807_);
lean_dec_ref_known(v___x_805_, 2);
v___x_808_ = lean_array_push(v_a_806_, v___x_796_);
lean_inc_ref(v___y_731_);
v_targetMods_750_ = v___x_808_;
v___y_751_ = v___y_731_;
v___y_752_ = v___y_732_;
v___y_753_ = v___y_733_;
v___y_754_ = v___y_734_;
v___y_755_ = v___y_735_;
v___y_756_ = v_a_807_;
goto v___jp_749_;
}
else
{
lean_object* v_a_809_; lean_object* v_a_810_; 
lean_dec_ref_known(v___x_796_, 2);
lean_del_object(v___x_743_);
lean_dec(v_snd_741_);
lean_dec(v_fst_740_);
lean_dec_ref(v___y_731_);
lean_dec_ref(v_self_726_);
v_a_809_ = lean_ctor_get(v___x_805_, 0);
lean_inc(v_a_809_);
v_a_810_ = lean_ctor_get(v___x_805_, 1);
lean_inc(v_a_810_);
lean_dec_ref_known(v___x_805_, 2);
v_a_746_ = v_a_809_;
v_a_747_ = v_a_810_;
goto v___jp_745_;
}
}
else
{
lean_object* v_a_811_; lean_object* v_a_812_; 
lean_dec_ref_known(v___x_796_, 2);
lean_del_object(v___x_743_);
lean_dec(v_snd_741_);
lean_dec(v_fst_740_);
lean_dec_ref(v___y_731_);
lean_dec_ref(v_self_726_);
v_a_811_ = lean_ctor_get(v___x_802_, 0);
lean_inc(v_a_811_);
v_a_812_ = lean_ctor_get(v___x_802_, 1);
lean_inc(v_a_812_);
lean_dec_ref_known(v___x_802_, 2);
v_a_746_ = v_a_811_;
v_a_747_ = v_a_812_;
goto v___jp_745_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___boxed(lean_object* v_self_846_, lean_object* v_as_847_, lean_object* v_sz_848_, lean_object* v_i_849_, lean_object* v_b_850_, lean_object* v___y_851_, lean_object* v___y_852_, lean_object* v___y_853_, lean_object* v___y_854_, lean_object* v___y_855_, lean_object* v___y_856_, lean_object* v___y_857_){
_start:
{
size_t v_sz_boxed_858_; size_t v_i_boxed_859_; lean_object* v_res_860_; 
v_sz_boxed_858_ = lean_unbox_usize(v_sz_848_);
lean_dec(v_sz_848_);
v_i_boxed_859_ = lean_unbox_usize(v_i_849_);
lean_dec(v_i_849_);
v_res_860_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3(v_self_846_, v_as_847_, v_sz_boxed_858_, v_i_boxed_859_, v_b_850_, v___y_851_, v___y_852_, v___y_853_, v___y_854_, v___y_855_, v___y_856_);
lean_dec_ref(v___y_855_);
lean_dec_ref(v___y_854_);
lean_dec(v___y_853_);
lean_dec(v___y_852_);
lean_dec_ref(v_as_847_);
return v_res_860_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___lam__0(lean_object* v_self_861_, lean_object* v_defaultTargets_862_, size_t v_sz_863_, size_t v___x_864_, lean_object* v___x_865_, lean_object* v___x_866_, lean_object* v___x_867_, lean_object* v___y_868_, lean_object* v___y_869_, lean_object* v___y_870_, lean_object* v___y_871_, lean_object* v___y_872_, lean_object* v___y_873_){
_start:
{
lean_object* v___x_875_; 
v___x_875_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3(v_self_861_, v_defaultTargets_862_, v_sz_863_, v___x_864_, v___x_865_, v___y_868_, v___y_869_, v___y_870_, v___y_871_, v___y_872_, v___y_873_);
if (lean_obj_tag(v___x_875_) == 0)
{
lean_object* v_a_876_; lean_object* v_a_877_; lean_object* v___x_879_; uint8_t v_isShared_880_; uint8_t v_isSharedCheck_901_; 
v_a_876_ = lean_ctor_get(v___x_875_, 0);
v_a_877_ = lean_ctor_get(v___x_875_, 1);
v_isSharedCheck_901_ = !lean_is_exclusive(v___x_875_);
if (v_isSharedCheck_901_ == 0)
{
v___x_879_ = v___x_875_;
v_isShared_880_ = v_isSharedCheck_901_;
goto v_resetjp_878_;
}
else
{
lean_inc(v_a_877_);
lean_inc(v_a_876_);
lean_dec(v___x_875_);
v___x_879_ = lean_box(0);
v_isShared_880_ = v_isSharedCheck_901_;
goto v_resetjp_878_;
}
v_resetjp_878_:
{
lean_object* v_fst_881_; lean_object* v___x_883_; uint8_t v_isShared_884_; uint8_t v_isSharedCheck_899_; 
v_fst_881_ = lean_ctor_get(v_a_876_, 0);
v_isSharedCheck_899_ = !lean_is_exclusive(v_a_876_);
if (v_isSharedCheck_899_ == 0)
{
lean_object* v_unused_900_; 
v_unused_900_ = lean_ctor_get(v_a_876_, 1);
lean_dec(v_unused_900_);
v___x_883_ = v_a_876_;
v_isShared_884_ = v_isSharedCheck_899_;
goto v_resetjp_882_;
}
else
{
lean_inc(v_fst_881_);
lean_dec(v_a_876_);
v___x_883_ = lean_box(0);
v_isShared_884_ = v_isSharedCheck_899_;
goto v_resetjp_882_;
}
v_resetjp_882_:
{
lean_object* v___x_885_; lean_object* v___x_886_; uint8_t v___x_887_; uint8_t v___x_888_; lean_object* v___x_889_; lean_object* v___x_890_; lean_object* v___x_892_; 
v___x_885_ = lean_mk_empty_array_with_capacity(v___x_866_);
v___x_886_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
v___x_887_ = 0;
v___x_888_ = 0;
v___x_889_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3);
v___x_890_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_890_, 0, v___x_885_);
lean_ctor_set(v___x_890_, 1, v___x_889_);
lean_ctor_set(v___x_890_, 2, v___x_866_);
lean_ctor_set_uint8(v___x_890_, sizeof(void*)*3, v___x_887_);
lean_ctor_set_uint8(v___x_890_, sizeof(void*)*3 + 1, v___x_888_);
lean_ctor_set_uint8(v___x_890_, sizeof(void*)*3 + 2, v___x_888_);
if (v_isShared_880_ == 0)
{
lean_ctor_set(v___x_879_, 1, v___x_890_);
lean_ctor_set(v___x_879_, 0, v_fst_881_);
v___x_892_ = v___x_879_;
goto v_reusejp_891_;
}
else
{
lean_object* v_reuseFailAlloc_898_; 
v_reuseFailAlloc_898_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_898_, 0, v_fst_881_);
lean_ctor_set(v_reuseFailAlloc_898_, 1, v___x_890_);
v___x_892_ = v_reuseFailAlloc_898_;
goto v_reusejp_891_;
}
v_reusejp_891_:
{
lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_896_; 
v___x_893_ = lean_task_pure(v___x_892_);
v___x_894_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_894_, 0, v___x_893_);
lean_ctor_set(v___x_894_, 1, v___x_867_);
lean_ctor_set(v___x_894_, 2, v___x_886_);
lean_ctor_set_uint8(v___x_894_, sizeof(void*)*3, v___x_888_);
if (v_isShared_884_ == 0)
{
lean_ctor_set(v___x_883_, 1, v_a_877_);
lean_ctor_set(v___x_883_, 0, v___x_894_);
v___x_896_ = v___x_883_;
goto v_reusejp_895_;
}
else
{
lean_object* v_reuseFailAlloc_897_; 
v_reuseFailAlloc_897_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_897_, 0, v___x_894_);
lean_ctor_set(v_reuseFailAlloc_897_, 1, v_a_877_);
v___x_896_ = v_reuseFailAlloc_897_;
goto v_reusejp_895_;
}
v_reusejp_895_:
{
return v___x_896_;
}
}
}
}
}
else
{
lean_object* v_a_902_; lean_object* v_a_903_; lean_object* v___x_905_; uint8_t v_isShared_906_; uint8_t v_isSharedCheck_910_; 
lean_dec(v___x_867_);
lean_dec(v___x_866_);
v_a_902_ = lean_ctor_get(v___x_875_, 0);
v_a_903_ = lean_ctor_get(v___x_875_, 1);
v_isSharedCheck_910_ = !lean_is_exclusive(v___x_875_);
if (v_isSharedCheck_910_ == 0)
{
v___x_905_ = v___x_875_;
v_isShared_906_ = v_isSharedCheck_910_;
goto v_resetjp_904_;
}
else
{
lean_inc(v_a_903_);
lean_inc(v_a_902_);
lean_dec(v___x_875_);
v___x_905_ = lean_box(0);
v_isShared_906_ = v_isSharedCheck_910_;
goto v_resetjp_904_;
}
v_resetjp_904_:
{
lean_object* v___x_908_; 
if (v_isShared_906_ == 0)
{
v___x_908_ = v___x_905_;
goto v_reusejp_907_;
}
else
{
lean_object* v_reuseFailAlloc_909_; 
v_reuseFailAlloc_909_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_909_, 0, v_a_902_);
lean_ctor_set(v_reuseFailAlloc_909_, 1, v_a_903_);
v___x_908_ = v_reuseFailAlloc_909_;
goto v_reusejp_907_;
}
v_reusejp_907_:
{
return v___x_908_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___lam__0___boxed(lean_object* v_self_911_, lean_object* v_defaultTargets_912_, lean_object* v_sz_913_, lean_object* v___x_914_, lean_object* v___x_915_, lean_object* v___x_916_, lean_object* v___x_917_, lean_object* v___y_918_, lean_object* v___y_919_, lean_object* v___y_920_, lean_object* v___y_921_, lean_object* v___y_922_, lean_object* v___y_923_, lean_object* v___y_924_){
_start:
{
size_t v_sz_boxed_925_; size_t v___x_15611__boxed_926_; lean_object* v_res_927_; 
v_sz_boxed_925_ = lean_unbox_usize(v_sz_913_);
lean_dec(v_sz_913_);
v___x_15611__boxed_926_ = lean_unbox_usize(v___x_914_);
lean_dec(v___x_914_);
v_res_927_ = l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___lam__0(v_self_911_, v_defaultTargets_912_, v_sz_boxed_925_, v___x_15611__boxed_926_, v___x_915_, v___x_916_, v___x_917_, v___y_918_, v___y_919_, v___y_920_, v___y_921_, v___y_922_, v___y_923_);
lean_dec_ref(v___y_922_);
lean_dec_ref(v___y_921_);
lean_dec(v___y_920_);
lean_dec(v___y_919_);
lean_dec_ref(v_defaultTargets_912_);
return v_res_927_;
}
}
static lean_object* _init_l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__0(void){
_start:
{
lean_object* v___x_928_; lean_object* v___x_929_; lean_object* v___x_930_; 
v___x_928_ = lean_box(0);
v___x_929_ = lean_unsigned_to_nat(16u);
v___x_930_ = lean_mk_array(v___x_929_, v___x_928_);
return v___x_930_;
}
}
static lean_object* _init_l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__1(void){
_start:
{
lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v_seen_933_; 
v___x_931_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__0, &l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__0_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__0);
v___x_932_ = lean_unsigned_to_nat(0u);
v_seen_933_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_seen_933_, 0, v___x_932_);
lean_ctor_set(v_seen_933_, 1, v___x_931_);
return v_seen_933_;
}
}
static lean_object* _init_l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__2(void){
_start:
{
lean_object* v_seen_934_; lean_object* v_mods_935_; lean_object* v___x_936_; 
v_seen_934_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__1, &l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__1_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__1);
v_mods_935_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__3___closed__0));
v___x_936_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_936_, 0, v_mods_935_);
lean_ctor_set(v___x_936_, 1, v_seen_934_);
return v___x_936_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules(lean_object* v_self_939_, lean_object* v_a_940_, lean_object* v_a_941_, lean_object* v_a_942_, lean_object* v_a_943_, lean_object* v_a_944_, lean_object* v_a_945_){
_start:
{
lean_object* v_defaultTargets_947_; lean_object* v___x_948_; lean_object* v___x_949_; lean_object* v___x_950_; size_t v_sz_951_; lean_object* v___x_952_; lean_object* v___x_953_; lean_object* v___f_954_; lean_object* v___x_955_; 
v_defaultTargets_947_ = lean_ctor_get(v_self_939_, 17);
lean_inc_ref(v_defaultTargets_947_);
v___x_948_ = lean_unsigned_to_nat(0u);
v___x_949_ = lean_box(0);
v___x_950_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__2, &l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__2_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___closed__2);
v_sz_951_ = lean_array_size(v_defaultTargets_947_);
v___x_952_ = lean_box_usize(v_sz_951_);
v___x_953_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___boxed__const__1));
v___f_954_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___lam__0___boxed), 14, 7);
lean_closure_set(v___f_954_, 0, v_self_939_);
lean_closure_set(v___f_954_, 1, v_defaultTargets_947_);
lean_closure_set(v___f_954_, 2, v___x_952_);
lean_closure_set(v___f_954_, 3, v___x_953_);
lean_closure_set(v___f_954_, 4, v___x_950_);
lean_closure_set(v___f_954_, 5, v___x_948_);
lean_closure_set(v___f_954_, 6, v___x_949_);
v___x_955_ = l_Lake_ensureJob___redArg(v___x_949_, v___f_954_, v_a_940_, v_a_941_, v_a_942_, v_a_943_, v_a_944_, v_a_945_);
return v___x_955_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules___boxed(lean_object* v_self_956_, lean_object* v_a_957_, lean_object* v_a_958_, lean_object* v_a_959_, lean_object* v_a_960_, lean_object* v_a_961_, lean_object* v_a_962_, lean_object* v_a_963_){
_start:
{
lean_object* v_res_964_; 
v_res_964_ = l___private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules(v_self_956_, v_a_957_, v_a_958_, v_a_959_, v_a_960_, v_a_961_, v_a_962_);
lean_dec_ref(v_a_961_);
lean_dec_ref(v_a_960_);
lean_dec(v_a_959_);
lean_dec(v_a_958_);
return v_res_964_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0(lean_object* v_00_u03b2_965_, lean_object* v_m_966_, lean_object* v_a_967_){
_start:
{
uint8_t v___x_968_; 
v___x_968_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0___redArg(v_m_966_, v_a_967_);
return v___x_968_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0___boxed(lean_object* v_00_u03b2_969_, lean_object* v_m_970_, lean_object* v_a_971_){
_start:
{
uint8_t v_res_972_; lean_object* v_r_973_; 
v_res_972_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0(v_00_u03b2_969_, v_m_970_, v_a_971_);
lean_dec_ref(v_a_971_);
lean_dec_ref(v_m_970_);
v_r_973_ = lean_box(v_res_972_);
return v_r_973_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1(lean_object* v_00_u03b2_974_, lean_object* v_m_975_, lean_object* v_a_976_, lean_object* v_b_977_){
_start:
{
lean_object* v___x_978_; 
v___x_978_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1___redArg(v_m_975_, v_a_976_, v_b_977_);
return v___x_978_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__2(lean_object* v_as_979_, size_t v_sz_980_, size_t v_i_981_, lean_object* v_b_982_, lean_object* v___y_983_, lean_object* v___y_984_, lean_object* v___y_985_, lean_object* v___y_986_, lean_object* v___y_987_, lean_object* v___y_988_){
_start:
{
lean_object* v___x_990_; 
v___x_990_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__2___redArg(v_as_979_, v_sz_980_, v_i_981_, v_b_982_, v___y_988_);
return v___x_990_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__2___boxed(lean_object* v_as_991_, lean_object* v_sz_992_, lean_object* v_i_993_, lean_object* v_b_994_, lean_object* v___y_995_, lean_object* v___y_996_, lean_object* v___y_997_, lean_object* v___y_998_, lean_object* v___y_999_, lean_object* v___y_1000_, lean_object* v___y_1001_){
_start:
{
size_t v_sz_boxed_1002_; size_t v_i_boxed_1003_; lean_object* v_res_1004_; 
v_sz_boxed_1002_ = lean_unbox_usize(v_sz_992_);
lean_dec(v_sz_992_);
v_i_boxed_1003_ = lean_unbox_usize(v_i_993_);
lean_dec(v_i_993_);
v_res_1004_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__2(v_as_991_, v_sz_boxed_1002_, v_i_boxed_1003_, v_b_994_, v___y_995_, v___y_996_, v___y_997_, v___y_998_, v___y_999_, v___y_1000_);
lean_dec_ref(v___y_999_);
lean_dec_ref(v___y_998_);
lean_dec(v___y_997_);
lean_dec(v___y_996_);
lean_dec_ref(v___y_995_);
lean_dec_ref(v_as_991_);
return v_res_1004_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___flat(lean_object* v_00_u03b2_1005_, lean_object* v_lib_1006_, lean_object* v_name_1007_, lean_object* v_x_1008_){
_start:
{
uint8_t v___x_1009_; 
v___x_1009_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___flat___redArg(v_lib_1006_, v_name_1007_, v_x_1008_);
return v___x_1009_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___flat___boxed(lean_object* v_00_u03b2_1010_, lean_object* v_lib_1011_, lean_object* v_name_1012_, lean_object* v_x_1013_){
_start:
{
uint8_t v_res_1014_; lean_object* v_r_1015_; 
v_res_1014_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___flat(v_00_u03b2_1010_, v_lib_1011_, v_name_1012_, v_x_1013_);
lean_dec(v_x_1013_);
lean_dec(v_name_1012_);
lean_dec_ref(v_lib_1011_);
v_r_1015_ = lean_box(v_res_1014_);
return v_r_1015_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0(lean_object* v_00_u03b2_1016_, lean_object* v_a_1017_, lean_object* v_x_1018_){
_start:
{
lean_object* v___f_1019_; lean_object* v___f_1020_; uint8_t v___x_1021_; 
v___f_1019_ = lean_ctor_get(v_a_1017_, 0);
v___f_1020_ = lean_ctor_get(v_a_1017_, 1);
v___x_1021_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___flat___redArg(v___f_1019_, v___f_1020_, v_x_1018_);
return v___x_1021_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1022_, lean_object* v_a_1023_, lean_object* v_x_1024_){
_start:
{
uint8_t v_res_1025_; lean_object* v_r_1026_; 
v_res_1025_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__0_spec__0(v_00_u03b2_1022_, v_a_1023_, v_x_1024_);
lean_dec(v_x_1024_);
lean_dec_ref(v_a_1023_);
v_r_1026_ = lean_box(v_res_1025_);
return v_r_1026_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2(lean_object* v_00_u03b2_1027_, lean_object* v_data_1028_){
_start:
{
lean_object* v___x_1029_; 
v___x_1029_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2___redArg(v_data_1028_);
return v___x_1029_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_1030_, lean_object* v_i_1031_, lean_object* v_source_1032_, lean_object* v_target_1033_){
_start:
{
lean_object* v___x_1034_; 
v___x_1034_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3___redArg(v_i_1031_, v_source_1032_, v_target_1033_);
return v___x_1034_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3_spec__6(lean_object* v_00_u03b2_1035_, lean_object* v_x_1036_, lean_object* v_x_1037_){
_start:
{
lean_object* v___x_1038_; 
v___x_1038_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Package_0__Lake_Package_recCollectDefaultModules_spec__1_spec__2_spec__3_spec__6___redArg(v_x_1036_, v_x_1037_);
return v___x_1038_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__0(lean_object* v_as_1039_, size_t v_i_1040_, size_t v_stop_1041_, lean_object* v_b_1042_){
_start:
{
uint8_t v___x_1043_; 
v___x_1043_ = lean_usize_dec_eq(v_i_1040_, v_stop_1041_);
if (v___x_1043_ == 0)
{
lean_object* v___x_1044_; lean_object* v_name_1045_; uint8_t v___x_1046_; lean_object* v___x_1047_; lean_object* v___x_1048_; lean_object* v___x_1049_; lean_object* v___x_1050_; size_t v___x_1051_; size_t v___x_1052_; 
v___x_1044_ = lean_array_uget_borrowed(v_as_1039_, v_i_1040_);
v_name_1045_ = lean_ctor_get(v___x_1044_, 1);
v___x_1046_ = 1;
lean_inc(v_name_1045_);
v___x_1047_ = l_Lean_Name_toString(v_name_1045_, v___x_1046_);
v___x_1048_ = lean_string_append(v_b_1042_, v___x_1047_);
lean_dec_ref(v___x_1047_);
v___x_1049_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_depsFacetConfig_spec__0_spec__0___closed__0));
v___x_1050_ = lean_string_append(v___x_1048_, v___x_1049_);
v___x_1051_ = ((size_t)1ULL);
v___x_1052_ = lean_usize_add(v_i_1040_, v___x_1051_);
v_i_1040_ = v___x_1052_;
v_b_1042_ = v___x_1050_;
goto _start;
}
else
{
return v_b_1042_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__0___boxed(lean_object* v_as_1054_, lean_object* v_i_1055_, lean_object* v_stop_1056_, lean_object* v_b_1057_){
_start:
{
size_t v_i_boxed_1058_; size_t v_stop_boxed_1059_; lean_object* v_res_1060_; 
v_i_boxed_1058_ = lean_unbox_usize(v_i_1055_);
lean_dec(v_i_1055_);
v_stop_boxed_1059_ = lean_unbox_usize(v_stop_1056_);
lean_dec(v_stop_1056_);
v_res_1060_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__0(v_as_1054_, v_i_boxed_1058_, v_stop_boxed_1059_, v_b_1057_);
lean_dec_ref(v_as_1054_);
return v_res_1060_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__1_spec__2(size_t v_sz_1061_, size_t v_i_1062_, lean_object* v_bs_1063_){
_start:
{
uint8_t v___x_1064_; 
v___x_1064_ = lean_usize_dec_lt(v_i_1062_, v_sz_1061_);
if (v___x_1064_ == 0)
{
return v_bs_1063_;
}
else
{
lean_object* v_v_1065_; lean_object* v_name_1066_; lean_object* v___x_1067_; lean_object* v_bs_x27_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; size_t v___x_1071_; size_t v___x_1072_; lean_object* v___x_1073_; 
v_v_1065_ = lean_array_uget_borrowed(v_bs_1063_, v_i_1062_);
v_name_1066_ = lean_ctor_get(v_v_1065_, 1);
lean_inc(v_name_1066_);
v___x_1067_ = lean_unsigned_to_nat(0u);
v_bs_x27_1068_ = lean_array_uset(v_bs_1063_, v_i_1062_, v___x_1067_);
v___x_1069_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1066_, v___x_1064_);
v___x_1070_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1070_, 0, v___x_1069_);
v___x_1071_ = ((size_t)1ULL);
v___x_1072_ = lean_usize_add(v_i_1062_, v___x_1071_);
v___x_1073_ = lean_array_uset(v_bs_x27_1068_, v_i_1062_, v___x_1070_);
v_i_1062_ = v___x_1072_;
v_bs_1063_ = v___x_1073_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__1_spec__2___boxed(lean_object* v_sz_1075_, lean_object* v_i_1076_, lean_object* v_bs_1077_){
_start:
{
size_t v_sz_boxed_1078_; size_t v_i_boxed_1079_; lean_object* v_res_1080_; 
v_sz_boxed_1078_ = lean_unbox_usize(v_sz_1075_);
lean_dec(v_sz_1075_);
v_i_boxed_1079_ = lean_unbox_usize(v_i_1076_);
lean_dec(v_i_1076_);
v_res_1080_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__1_spec__2(v_sz_boxed_1078_, v_i_boxed_1079_, v_bs_1077_);
return v_res_1080_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__1(lean_object* v_a_1081_){
_start:
{
size_t v_sz_1082_; size_t v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; 
v_sz_1082_ = lean_array_size(v_a_1081_);
v___x_1083_ = ((size_t)0ULL);
v___x_1084_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__1_spec__2(v_sz_1082_, v___x_1083_, v_a_1081_);
v___x_1085_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_1085_, 0, v___x_1084_);
return v___x_1085_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0(uint8_t v_fmt_1086_, lean_object* v_a_1087_){
_start:
{
if (v_fmt_1086_ == 0)
{
lean_object* v___y_1089_; lean_object* v___x_1096_; lean_object* v___x_1097_; lean_object* v___x_1098_; uint8_t v___x_1099_; 
v___x_1096_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
v___x_1097_ = lean_unsigned_to_nat(0u);
v___x_1098_ = lean_array_get_size(v_a_1087_);
v___x_1099_ = lean_nat_dec_lt(v___x_1097_, v___x_1098_);
if (v___x_1099_ == 0)
{
lean_dec_ref(v_a_1087_);
v___y_1089_ = v___x_1096_;
goto v___jp_1088_;
}
else
{
size_t v___x_1100_; size_t v___x_1101_; lean_object* v___x_1102_; 
v___x_1100_ = ((size_t)0ULL);
v___x_1101_ = lean_usize_of_nat(v___x_1098_);
v___x_1102_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__0(v_a_1087_, v___x_1100_, v___x_1101_, v___x_1096_);
lean_dec_ref(v_a_1087_);
v___y_1089_ = v___x_1102_;
goto v___jp_1088_;
}
v___jp_1088_:
{
lean_object* v___x_1090_; lean_object* v___x_1091_; lean_object* v___x_1092_; lean_object* v___x_1093_; lean_object* v___x_1094_; lean_object* v___x_1095_; 
v___x_1090_ = lean_unsigned_to_nat(1u);
v___x_1091_ = lean_unsigned_to_nat(0u);
v___x_1092_ = lean_string_utf8_byte_size(v___y_1089_);
lean_inc_ref(v___y_1089_);
v___x_1093_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1093_, 0, v___y_1089_);
lean_ctor_set(v___x_1093_, 1, v___x_1091_);
lean_ctor_set(v___x_1093_, 2, v___x_1092_);
v___x_1094_ = l_String_Slice_Pos_prevn(v___x_1093_, v___x_1092_, v___x_1090_);
lean_dec_ref_known(v___x_1093_, 3);
v___x_1095_ = lean_string_utf8_extract_fast(v___y_1089_, v___x_1091_, v___x_1094_);
lean_dec(v___x_1094_);
lean_dec_ref(v___y_1089_);
return v___x_1095_;
}
}
else
{
lean_object* v___x_1103_; lean_object* v___x_1104_; 
v___x_1103_ = l_Lean_Array_toJson___at___00Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0_spec__1(v_a_1087_);
v___x_1104_ = l_Lean_Json_compress(v___x_1103_);
return v___x_1104_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0___boxed(lean_object* v_fmt_1105_, lean_object* v_a_1106_){
_start:
{
uint8_t v_fmt_boxed_1107_; lean_object* v_res_1108_; 
v_fmt_boxed_1107_ = lean_unbox(v_fmt_1105_);
v_res_1108_ = l_Lake_formatQuery___at___00Lake_Package_defaultModulesFacetConfig_spec__0(v_fmt_boxed_1107_, v_a_1106_);
return v_res_1108_;
}
}
static lean_object* _init_l_Lake_Package_defaultModulesFacetConfig___closed__2(void){
_start:
{
uint8_t v___x_1111_; lean_object* v___f_1112_; uint8_t v___x_1113_; lean_object* v___x_1114_; lean_object* v___x_1115_; lean_object* v___x_1116_; lean_object* v___x_1117_; 
v___x_1111_ = 1;
v___f_1112_ = ((lean_object*)(l_Lake_Package_defaultModulesFacetConfig___closed__0));
v___x_1113_ = 0;
v___x_1114_ = lean_box(0);
v___x_1115_ = ((lean_object*)(l_Lake_Package_defaultModulesFacetConfig___closed__1));
v___x_1116_ = l_Lake_Package_keyword;
v___x_1117_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_1117_, 0, v___x_1116_);
lean_ctor_set(v___x_1117_, 1, v___x_1115_);
lean_ctor_set(v___x_1117_, 2, v___x_1114_);
lean_ctor_set(v___x_1117_, 3, v___f_1112_);
lean_ctor_set_uint8(v___x_1117_, sizeof(void*)*4, v___x_1113_);
lean_ctor_set_uint8(v___x_1117_, sizeof(void*)*4 + 1, v___x_1111_);
return v___x_1117_;
}
}
static lean_object* _init_l_Lake_Package_defaultModulesFacetConfig(void){
_start:
{
lean_object* v___x_1118_; 
v___x_1118_ = lean_obj_once(&l_Lake_Package_defaultModulesFacetConfig___closed__2, &l_Lake_Package_defaultModulesFacetConfig___closed__2_once, _init_l_Lake_Package_defaultModulesFacetConfig___closed__2);
return v___x_1118_;
}
}
static lean_object* _init_l_Lake_Package_transDepsFacetConfig___closed__1(void){
_start:
{
uint8_t v___x_1120_; lean_object* v___f_1121_; uint8_t v___x_1122_; lean_object* v___x_1123_; lean_object* v___x_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; 
v___x_1120_ = 1;
v___f_1121_ = ((lean_object*)(l_Lake_Package_depsFacetConfig___closed__0));
v___x_1122_ = 0;
v___x_1123_ = lean_box(0);
v___x_1124_ = ((lean_object*)(l_Lake_Package_transDepsFacetConfig___closed__0));
v___x_1125_ = l_Lake_Package_keyword;
v___x_1126_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_1126_, 0, v___x_1125_);
lean_ctor_set(v___x_1126_, 1, v___x_1124_);
lean_ctor_set(v___x_1126_, 2, v___x_1123_);
lean_ctor_set(v___x_1126_, 3, v___f_1121_);
lean_ctor_set_uint8(v___x_1126_, sizeof(void*)*4, v___x_1122_);
lean_ctor_set_uint8(v___x_1126_, sizeof(void*)*4 + 1, v___x_1120_);
return v___x_1126_;
}
}
static lean_object* _init_l_Lake_Package_transDepsFacetConfig(void){
_start:
{
lean_object* v___x_1127_; 
v___x_1127_ = lean_obj_once(&l_Lake_Package_transDepsFacetConfig___closed__1, &l_Lake_Package_transDepsFacetConfig___closed__1_once, _init_l_Lake_Package_transDepsFacetConfig___closed__1);
return v___x_1127_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchOptBuildCacheCore(lean_object* v_self_1128_, lean_object* v_a_1129_, lean_object* v_a_1130_, lean_object* v_a_1131_, lean_object* v_a_1132_, lean_object* v_a_1133_, lean_object* v_a_1134_){
_start:
{
lean_object* v_config_1136_; uint8_t v_preferReleaseBuild_1137_; 
v_config_1136_ = lean_ctor_get(v_self_1128_, 6);
v_preferReleaseBuild_1137_ = lean_ctor_get_uint8(v_config_1136_, sizeof(void*)*29 + 2);
if (v_preferReleaseBuild_1137_ == 0)
{
lean_object* v_downloadCacheService_x3f_1138_; 
v_downloadCacheService_x3f_1138_ = lean_ctor_get(v_config_1136_, 12);
lean_inc(v_downloadCacheService_x3f_1138_);
if (lean_obj_tag(v_downloadCacheService_x3f_1138_) == 0)
{
lean_object* v_keyName_1139_; lean_object* v___x_1140_; lean_object* v___x_1141_; lean_object* v___x_1142_; lean_object* v___x_1143_; lean_object* v___x_1144_; 
v_keyName_1139_ = lean_ctor_get(v_self_1128_, 2);
v___x_1140_ = l_Lake_Package_optReservoirBarrelFacet;
lean_inc(v_keyName_1139_);
v___x_1141_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1141_, 0, v_keyName_1139_);
v___x_1142_ = l_Lake_Package_keyword;
v___x_1143_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1143_, 0, v___x_1141_);
lean_ctor_set(v___x_1143_, 1, v___x_1142_);
lean_ctor_set(v___x_1143_, 2, v_self_1128_);
lean_ctor_set(v___x_1143_, 3, v___x_1140_);
lean_inc_ref(v_a_1133_);
lean_inc_ref(v_a_1132_);
lean_inc(v_a_1131_);
lean_inc(v_a_1130_);
v___x_1144_ = lean_apply_7(v_a_1129_, v___x_1143_, v_a_1130_, v_a_1131_, v_a_1132_, v_a_1133_, v_a_1134_, lean_box(0));
return v___x_1144_;
}
else
{
lean_object* v_keyName_1145_; lean_object* v___x_1147_; uint8_t v_isShared_1148_; uint8_t v_isSharedCheck_1156_; 
v_keyName_1145_ = lean_ctor_get(v_self_1128_, 2);
v_isSharedCheck_1156_ = !lean_is_exclusive(v_downloadCacheService_x3f_1138_);
if (v_isSharedCheck_1156_ == 0)
{
lean_object* v_unused_1157_; 
v_unused_1157_ = lean_ctor_get(v_downloadCacheService_x3f_1138_, 0);
lean_dec(v_unused_1157_);
v___x_1147_ = v_downloadCacheService_x3f_1138_;
v_isShared_1148_ = v_isSharedCheck_1156_;
goto v_resetjp_1146_;
}
else
{
lean_dec(v_downloadCacheService_x3f_1138_);
v___x_1147_ = lean_box(0);
v_isShared_1148_ = v_isSharedCheck_1156_;
goto v_resetjp_1146_;
}
v_resetjp_1146_:
{
lean_object* v___x_1149_; lean_object* v___x_1151_; 
v___x_1149_ = l_Lake_Package_optArtifactCacheFacet;
lean_inc(v_keyName_1145_);
if (v_isShared_1148_ == 0)
{
lean_ctor_set(v___x_1147_, 0, v_keyName_1145_);
v___x_1151_ = v___x_1147_;
goto v_reusejp_1150_;
}
else
{
lean_object* v_reuseFailAlloc_1155_; 
v_reuseFailAlloc_1155_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1155_, 0, v_keyName_1145_);
v___x_1151_ = v_reuseFailAlloc_1155_;
goto v_reusejp_1150_;
}
v_reusejp_1150_:
{
lean_object* v___x_1152_; lean_object* v___x_1153_; lean_object* v___x_1154_; 
v___x_1152_ = l_Lake_Package_keyword;
v___x_1153_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1153_, 0, v___x_1151_);
lean_ctor_set(v___x_1153_, 1, v___x_1152_);
lean_ctor_set(v___x_1153_, 2, v_self_1128_);
lean_ctor_set(v___x_1153_, 3, v___x_1149_);
lean_inc_ref(v_a_1133_);
lean_inc_ref(v_a_1132_);
lean_inc(v_a_1131_);
lean_inc(v_a_1130_);
v___x_1154_ = lean_apply_7(v_a_1129_, v___x_1153_, v_a_1130_, v_a_1131_, v_a_1132_, v_a_1133_, v_a_1134_, lean_box(0));
return v___x_1154_;
}
}
}
}
else
{
lean_object* v_keyName_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; 
v_keyName_1158_ = lean_ctor_get(v_self_1128_, 2);
v___x_1159_ = l_Lake_Package_optGitHubReleaseFacet;
lean_inc(v_keyName_1158_);
v___x_1160_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1160_, 0, v_keyName_1158_);
v___x_1161_ = l_Lake_Package_keyword;
v___x_1162_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1162_, 0, v___x_1160_);
lean_ctor_set(v___x_1162_, 1, v___x_1161_);
lean_ctor_set(v___x_1162_, 2, v_self_1128_);
lean_ctor_set(v___x_1162_, 3, v___x_1159_);
lean_inc_ref(v_a_1133_);
lean_inc_ref(v_a_1132_);
lean_inc(v_a_1131_);
lean_inc(v_a_1130_);
v___x_1163_ = lean_apply_7(v_a_1129_, v___x_1162_, v_a_1130_, v_a_1131_, v_a_1132_, v_a_1133_, v_a_1134_, lean_box(0));
return v___x_1163_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchOptBuildCacheCore___boxed(lean_object* v_self_1164_, lean_object* v_a_1165_, lean_object* v_a_1166_, lean_object* v_a_1167_, lean_object* v_a_1168_, lean_object* v_a_1169_, lean_object* v_a_1170_, lean_object* v_a_1171_){
_start:
{
lean_object* v_res_1172_; 
v_res_1172_ = l___private_Lake_Build_Package_0__Lake_Package_fetchOptBuildCacheCore(v_self_1164_, v_a_1165_, v_a_1166_, v_a_1167_, v_a_1168_, v_a_1169_, v_a_1170_);
lean_dec_ref(v_a_1169_);
lean_dec_ref(v_a_1168_);
lean_dec(v_a_1167_);
lean_dec(v_a_1166_);
return v_res_1172_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0(uint8_t v_fmt_1175_, uint8_t v_a_1176_){
_start:
{
if (v_fmt_1175_ == 0)
{
if (v_a_1176_ == 0)
{
lean_object* v___x_1177_; 
v___x_1177_ = ((lean_object*)(l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0___closed__0));
return v___x_1177_;
}
else
{
lean_object* v___x_1178_; 
v___x_1178_ = ((lean_object*)(l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0___closed__1));
return v___x_1178_;
}
}
else
{
lean_object* v___x_1179_; lean_object* v___x_1180_; 
v___x_1179_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_1179_, 0, v_a_1176_);
v___x_1180_ = l_Lean_Json_compress(v___x_1179_);
return v___x_1180_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0___boxed(lean_object* v_fmt_1181_, lean_object* v_a_1182_){
_start:
{
uint8_t v_fmt_boxed_1183_; uint8_t v_a_boxed_1184_; lean_object* v_res_1185_; 
v_fmt_boxed_1183_ = lean_unbox(v_fmt_1181_);
v_a_boxed_1184_ = lean_unbox(v_a_1182_);
v_res_1185_ = l_Lake_formatQuery___at___00Lake_Package_optBuildCacheFacetConfig_spec__0(v_fmt_boxed_1183_, v_a_boxed_1184_);
return v_res_1185_;
}
}
static lean_object* _init_l_Lake_Package_optBuildCacheFacetConfig___closed__2(void){
_start:
{
lean_object* v___f_1188_; uint8_t v___x_1189_; lean_object* v___x_1190_; lean_object* v___f_1191_; lean_object* v___x_1192_; lean_object* v___x_1193_; 
v___f_1188_ = ((lean_object*)(l_Lake_Package_optBuildCacheFacetConfig___closed__1));
v___x_1189_ = 1;
v___x_1190_ = l_Lake_instDataKindBool;
v___f_1191_ = ((lean_object*)(l_Lake_Package_optBuildCacheFacetConfig___closed__0));
v___x_1192_ = l_Lake_Package_keyword;
v___x_1193_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_1193_, 0, v___x_1192_);
lean_ctor_set(v___x_1193_, 1, v___f_1191_);
lean_ctor_set(v___x_1193_, 2, v___x_1190_);
lean_ctor_set(v___x_1193_, 3, v___f_1188_);
lean_ctor_set_uint8(v___x_1193_, sizeof(void*)*4, v___x_1189_);
lean_ctor_set_uint8(v___x_1193_, sizeof(void*)*4 + 1, v___x_1189_);
return v___x_1193_;
}
}
static lean_object* _init_l_Lake_Package_optBuildCacheFacetConfig(void){
_start:
{
lean_object* v___x_1194_; 
v___x_1194_ = lean_obj_once(&l_Lake_Package_optBuildCacheFacetConfig___closed__2, &l_Lake_Package_optBuildCacheFacetConfig___closed__2_once, _init_l_Lake_Package_optBuildCacheFacetConfig___closed__2);
return v___x_1194_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache(lean_object* v_self_1197_, lean_object* v_a_1198_, lean_object* v_a_1199_, lean_object* v_a_1200_, lean_object* v_a_1201_, lean_object* v_a_1202_, lean_object* v_a_1203_){
_start:
{
lean_object* v_toContext_1205_; lean_object* v_lakeEnv_1206_; lean_object* v_packages_1207_; uint8_t v_noCache_1208_; lean_object* v_enableArtifactCache_x3f_1209_; lean_object* v_toolchain_1210_; lean_object* v___y_1212_; lean_object* v___y_1213_; lean_object* v___y_1220_; uint8_t v___y_1221_; lean_object* v___y_1236_; lean_object* v___y_1237_; lean_object* v___y_1238_; uint8_t v___y_1239_; lean_object* v___y_1244_; lean_object* v___y_1245_; lean_object* v___y_1246_; lean_object* v___y_1247_; uint8_t v___y_1248_; uint8_t v___y_1254_; lean_object* v___y_1255_; lean_object* v___y_1256_; lean_object* v___y_1257_; uint8_t v___y_1258_; uint8_t v___y_1259_; uint8_t v_a_1260_; lean_object* v_a_1261_; uint8_t v_a_1264_; lean_object* v_a_1265_; 
v_toContext_1205_ = lean_ctor_get(v_a_1202_, 1);
v_lakeEnv_1206_ = lean_ctor_get(v_toContext_1205_, 0);
v_packages_1207_ = lean_ctor_get(v_toContext_1205_, 4);
v_noCache_1208_ = lean_ctor_get_uint8(v_lakeEnv_1206_, sizeof(void*)*21);
v_enableArtifactCache_x3f_1209_ = lean_ctor_get(v_lakeEnv_1206_, 6);
v_toolchain_1210_ = lean_ctor_get(v_lakeEnv_1206_, 20);
if (v_noCache_1208_ == 0)
{
uint8_t v___x_1288_; 
v___x_1288_ = 1;
v_a_1264_ = v___x_1288_;
v_a_1265_ = v_a_1203_;
goto v___jp_1263_;
}
else
{
uint8_t v___x_1289_; 
v___x_1289_ = 0;
v_a_1264_ = v___x_1289_;
v_a_1265_ = v_a_1203_;
goto v___jp_1263_;
}
v___jp_1211_:
{
lean_object* v___x_1214_; lean_object* v___x_1215_; lean_object* v___x_1216_; lean_object* v___x_1217_; lean_object* v___x_1218_; 
v___x_1214_ = l_Lake_Package_optBuildCacheFacet;
v___x_1215_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1215_, 0, v___y_1213_);
v___x_1216_ = l_Lake_Package_keyword;
v___x_1217_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1217_, 0, v___x_1215_);
lean_ctor_set(v___x_1217_, 1, v___x_1216_);
lean_ctor_set(v___x_1217_, 2, v_self_1197_);
lean_ctor_set(v___x_1217_, 3, v___x_1214_);
lean_inc_ref(v_a_1202_);
lean_inc_ref(v_a_1201_);
lean_inc(v_a_1200_);
lean_inc(v_a_1199_);
v___x_1218_ = lean_apply_7(v_a_1198_, v___x_1217_, v_a_1199_, v_a_1200_, v_a_1201_, v_a_1202_, v___y_1212_, lean_box(0));
return v___x_1218_;
}
v___jp_1219_:
{
uint8_t v___x_1222_; lean_object* v___x_1223_; lean_object* v___x_1224_; lean_object* v___x_1225_; lean_object* v___x_1226_; uint8_t v___x_1227_; lean_object* v___x_1228_; lean_object* v___x_1229_; lean_object* v___x_1230_; lean_object* v___x_1231_; lean_object* v___x_1232_; lean_object* v___x_1233_; lean_object* v___x_1234_; 
v___x_1222_ = 1;
v___x_1223_ = lean_box(0);
v___x_1224_ = lean_unsigned_to_nat(0u);
v___x_1225_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__0));
v___x_1226_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
v___x_1227_ = 0;
v___x_1228_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3);
v___x_1229_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_1229_, 0, v___x_1225_);
lean_ctor_set(v___x_1229_, 1, v___x_1228_);
lean_ctor_set(v___x_1229_, 2, v___x_1224_);
lean_ctor_set_uint8(v___x_1229_, sizeof(void*)*3, v___x_1227_);
lean_ctor_set_uint8(v___x_1229_, sizeof(void*)*3 + 1, v___y_1221_);
lean_ctor_set_uint8(v___x_1229_, sizeof(void*)*3 + 2, v___y_1221_);
v___x_1230_ = lean_box(v___x_1222_);
v___x_1231_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1231_, 0, v___x_1230_);
lean_ctor_set(v___x_1231_, 1, v___x_1229_);
v___x_1232_ = lean_task_pure(v___x_1231_);
v___x_1233_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_1233_, 0, v___x_1232_);
lean_ctor_set(v___x_1233_, 1, v___x_1223_);
lean_ctor_set(v___x_1233_, 2, v___x_1226_);
lean_ctor_set_uint8(v___x_1233_, sizeof(void*)*3, v___y_1221_);
v___x_1234_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1234_, 0, v___x_1233_);
lean_ctor_set(v___x_1234_, 1, v___y_1220_);
return v___x_1234_;
}
v___jp_1235_:
{
lean_object* v___x_1240_; lean_object* v___x_1241_; uint8_t v___x_1242_; 
v___x_1240_ = lean_string_utf8_byte_size(v___y_1236_);
v___x_1241_ = lean_unsigned_to_nat(0u);
v___x_1242_ = lean_nat_dec_eq(v___x_1240_, v___x_1241_);
if (v___x_1242_ == 0)
{
v___y_1212_ = v___y_1238_;
v___y_1213_ = v___y_1237_;
goto v___jp_1211_;
}
else
{
lean_dec(v___y_1237_);
lean_dec_ref(v_a_1198_);
lean_dec_ref(v_self_1197_);
v___y_1220_ = v___y_1238_;
v___y_1221_ = v___y_1239_;
goto v___jp_1219_;
}
}
v___jp_1243_:
{
if (v___y_1248_ == 0)
{
lean_object* v___x_1249_; uint8_t v___x_1250_; 
v___x_1249_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache___closed__0));
v___x_1250_ = lean_string_dec_eq(v___y_1245_, v___x_1249_);
if (v___x_1250_ == 0)
{
lean_object* v___x_1251_; uint8_t v___x_1252_; 
v___x_1251_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache___closed__1));
v___x_1252_ = lean_string_dec_eq(v___y_1245_, v___x_1251_);
lean_dec_ref(v___y_1245_);
if (v___x_1252_ == 0)
{
lean_dec(v___y_1247_);
lean_dec_ref(v_a_1198_);
lean_dec_ref(v_self_1197_);
v___y_1220_ = v___y_1246_;
v___y_1221_ = v___x_1252_;
goto v___jp_1219_;
}
else
{
v___y_1236_ = v___y_1244_;
v___y_1237_ = v___y_1247_;
v___y_1238_ = v___y_1246_;
v___y_1239_ = v___y_1248_;
goto v___jp_1235_;
}
}
else
{
lean_dec_ref(v___y_1245_);
v___y_1236_ = v___y_1244_;
v___y_1237_ = v___y_1247_;
v___y_1238_ = v___y_1246_;
v___y_1239_ = v___y_1248_;
goto v___jp_1235_;
}
}
else
{
lean_dec_ref(v___y_1245_);
v___y_1212_ = v___y_1246_;
v___y_1213_ = v___y_1247_;
goto v___jp_1211_;
}
}
v___jp_1253_:
{
if (v___y_1258_ == 0)
{
lean_dec(v___y_1257_);
lean_dec_ref(v___y_1256_);
lean_dec(v___y_1255_);
lean_dec_ref(v_a_1198_);
lean_dec_ref(v_self_1197_);
v___y_1220_ = v_a_1261_;
v___y_1221_ = v___y_1258_;
goto v___jp_1219_;
}
else
{
if (v___y_1254_ == 0)
{
if (lean_obj_tag(v___y_1255_) == 0)
{
v___y_1244_ = v_toolchain_1210_;
v___y_1245_ = v___y_1256_;
v___y_1246_ = v_a_1261_;
v___y_1247_ = v___y_1257_;
v___y_1248_ = v___y_1259_;
goto v___jp_1243_;
}
else
{
lean_dec_ref_known(v___y_1255_, 1);
if (v_a_1260_ == 0)
{
v___y_1244_ = v_toolchain_1210_;
v___y_1245_ = v___y_1256_;
v___y_1246_ = v_a_1261_;
v___y_1247_ = v___y_1257_;
v___y_1248_ = v___y_1259_;
goto v___jp_1243_;
}
else
{
lean_dec_ref(v___y_1256_);
v___y_1212_ = v_a_1261_;
v___y_1213_ = v___y_1257_;
goto v___jp_1211_;
}
}
}
else
{
uint8_t v___x_1262_; 
lean_dec(v___y_1257_);
lean_dec_ref(v___y_1256_);
lean_dec(v___y_1255_);
lean_dec_ref(v_a_1198_);
lean_dec_ref(v_self_1197_);
v___x_1262_ = 0;
v___y_1220_ = v_a_1261_;
v___y_1221_ = v___x_1262_;
goto v___jp_1219_;
}
}
}
v___jp_1263_:
{
lean_object* v_config_1266_; lean_object* v_keyName_1267_; lean_object* v_dir_1268_; lean_object* v_scope_1269_; lean_object* v_buildDir_1270_; uint8_t v_preferReleaseBuild_1271_; lean_object* v_downloadCacheService_x3f_1272_; lean_object* v_enableArtifactCache_x3f_1273_; lean_object* v___x_1274_; lean_object* v___x_1275_; uint8_t v___x_1276_; 
v_config_1266_ = lean_ctor_get(v_self_1197_, 6);
v_keyName_1267_ = lean_ctor_get(v_self_1197_, 2);
v_dir_1268_ = lean_ctor_get(v_self_1197_, 4);
v_scope_1269_ = lean_ctor_get(v_self_1197_, 10);
v_buildDir_1270_ = lean_ctor_get(v_config_1266_, 5);
v_preferReleaseBuild_1271_ = lean_ctor_get_uint8(v_config_1266_, sizeof(void*)*29 + 2);
v_downloadCacheService_x3f_1272_ = lean_ctor_get(v_config_1266_, 12);
v_enableArtifactCache_x3f_1273_ = lean_ctor_get(v_config_1266_, 25);
lean_inc_ref(v_buildDir_1270_);
v___x_1274_ = l_System_FilePath_normalize(v_buildDir_1270_);
lean_inc_ref(v_dir_1268_);
v___x_1275_ = l_Lake_joinRelative(v_dir_1268_, v___x_1274_);
v___x_1276_ = l_System_FilePath_pathExists(v___x_1275_);
lean_dec_ref(v___x_1275_);
if (lean_obj_tag(v_enableArtifactCache_x3f_1273_) == 0)
{
if (lean_obj_tag(v_enableArtifactCache_x3f_1209_) == 0)
{
lean_object* v___x_1277_; lean_object* v___x_1278_; lean_object* v_config_1279_; lean_object* v_enableArtifactCache_x3f_1280_; 
v___x_1277_ = lean_unsigned_to_nat(0u);
v___x_1278_ = lean_array_fget_borrowed(v_packages_1207_, v___x_1277_);
v_config_1279_ = lean_ctor_get(v___x_1278_, 6);
v_enableArtifactCache_x3f_1280_ = lean_ctor_get(v_config_1279_, 25);
if (lean_obj_tag(v_enableArtifactCache_x3f_1280_) == 0)
{
uint8_t v___x_1281_; 
v___x_1281_ = 0;
lean_inc(v_keyName_1267_);
lean_inc_ref(v_scope_1269_);
lean_inc(v_downloadCacheService_x3f_1272_);
v___y_1254_ = v___x_1276_;
v___y_1255_ = v_downloadCacheService_x3f_1272_;
v___y_1256_ = v_scope_1269_;
v___y_1257_ = v_keyName_1267_;
v___y_1258_ = v_a_1264_;
v___y_1259_ = v_preferReleaseBuild_1271_;
v_a_1260_ = v___x_1281_;
v_a_1261_ = v_a_1265_;
goto v___jp_1253_;
}
else
{
lean_object* v_val_1282_; uint8_t v___x_1283_; 
v_val_1282_ = lean_ctor_get(v_enableArtifactCache_x3f_1280_, 0);
v___x_1283_ = lean_unbox(v_val_1282_);
lean_inc(v_keyName_1267_);
lean_inc_ref(v_scope_1269_);
lean_inc(v_downloadCacheService_x3f_1272_);
v___y_1254_ = v___x_1276_;
v___y_1255_ = v_downloadCacheService_x3f_1272_;
v___y_1256_ = v_scope_1269_;
v___y_1257_ = v_keyName_1267_;
v___y_1258_ = v_a_1264_;
v___y_1259_ = v_preferReleaseBuild_1271_;
v_a_1260_ = v___x_1283_;
v_a_1261_ = v_a_1265_;
goto v___jp_1253_;
}
}
else
{
lean_object* v_val_1284_; uint8_t v___x_1285_; 
v_val_1284_ = lean_ctor_get(v_enableArtifactCache_x3f_1209_, 0);
v___x_1285_ = lean_unbox(v_val_1284_);
lean_inc(v_keyName_1267_);
lean_inc_ref(v_scope_1269_);
lean_inc(v_downloadCacheService_x3f_1272_);
v___y_1254_ = v___x_1276_;
v___y_1255_ = v_downloadCacheService_x3f_1272_;
v___y_1256_ = v_scope_1269_;
v___y_1257_ = v_keyName_1267_;
v___y_1258_ = v_a_1264_;
v___y_1259_ = v_preferReleaseBuild_1271_;
v_a_1260_ = v___x_1285_;
v_a_1261_ = v_a_1265_;
goto v___jp_1253_;
}
}
else
{
lean_object* v_val_1286_; uint8_t v___x_1287_; 
v_val_1286_ = lean_ctor_get(v_enableArtifactCache_x3f_1273_, 0);
v___x_1287_ = lean_unbox(v_val_1286_);
lean_inc(v_keyName_1267_);
lean_inc_ref(v_scope_1269_);
lean_inc(v_downloadCacheService_x3f_1272_);
v___y_1254_ = v___x_1276_;
v___y_1255_ = v_downloadCacheService_x3f_1272_;
v___y_1256_ = v_scope_1269_;
v___y_1257_ = v_keyName_1267_;
v___y_1258_ = v_a_1264_;
v___y_1259_ = v_preferReleaseBuild_1271_;
v_a_1260_ = v___x_1287_;
v_a_1261_ = v_a_1265_;
goto v___jp_1253_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache___boxed(lean_object* v_self_1290_, lean_object* v_a_1291_, lean_object* v_a_1292_, lean_object* v_a_1293_, lean_object* v_a_1294_, lean_object* v_a_1295_, lean_object* v_a_1296_, lean_object* v_a_1297_){
_start:
{
lean_object* v_res_1298_; 
v_res_1298_ = l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache(v_self_1290_, v_a_1291_, v_a_1292_, v_a_1293_, v_a_1294_, v_a_1295_, v_a_1296_);
lean_dec_ref(v_a_1295_);
lean_dec_ref(v_a_1294_);
lean_dec(v_a_1293_);
lean_dec(v_a_1292_);
return v_res_1298_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg(lean_object* v_self_1303_, lean_object* v_facet_1304_, lean_object* v_a_1305_, lean_object* v_a_1306_){
_start:
{
lean_object* v_toBuildConfig_1308_; uint8_t v_verbosity_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; lean_object* v___x_1312_; uint8_t v___x_1313_; 
v_toBuildConfig_1308_ = lean_ctor_get(v_a_1305_, 0);
v_verbosity_1309_ = lean_ctor_get_uint8(v_toBuildConfig_1308_, sizeof(void*)*6 + 4);
v___x_1310_ = lean_box(v_verbosity_1309_);
v___x_1311_ = lean_obj_tag_nat(v___x_1310_);
lean_dec(v___x_1310_);
v___x_1312_ = lean_unsigned_to_nat(2u);
v___x_1313_ = lean_nat_dec_eq(v___x_1311_, v___x_1312_);
if (v___x_1313_ == 0)
{
lean_object* v___x_1314_; lean_object* v___x_1315_; 
lean_dec(v_facet_1304_);
lean_dec_ref(v_self_1303_);
v___x_1314_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__0));
v___x_1315_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1315_, 0, v___x_1314_);
lean_ctor_set(v___x_1315_, 1, v_a_1306_);
return v___x_1315_;
}
else
{
lean_object* v_baseName_1316_; lean_object* v___x_1317_; lean_object* v___x_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; lean_object* v___x_1325_; lean_object* v___x_1326_; lean_object* v___x_1327_; 
v_baseName_1316_ = lean_ctor_get(v_self_1303_, 1);
lean_inc(v_baseName_1316_);
lean_dec_ref(v_self_1303_);
v___x_1317_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__1));
v___x_1318_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_1316_, v___x_1313_);
v___x_1319_ = lean_string_append(v___x_1317_, v___x_1318_);
lean_dec_ref(v___x_1318_);
v___x_1320_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_1321_ = lean_string_append(v___x_1319_, v___x_1320_);
v___x_1322_ = l_Lake_Name_eraseHead(v_facet_1304_);
v___x_1323_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1322_, v___x_1313_);
v___x_1324_ = lean_string_append(v___x_1321_, v___x_1323_);
lean_dec_ref(v___x_1323_);
v___x_1325_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__3));
v___x_1326_ = lean_string_append(v___x_1324_, v___x_1325_);
v___x_1327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1327_, 0, v___x_1326_);
lean_ctor_set(v___x_1327_, 1, v_a_1306_);
return v___x_1327_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___boxed(lean_object* v_self_1328_, lean_object* v_facet_1329_, lean_object* v_a_1330_, lean_object* v_a_1331_, lean_object* v_a_1332_){
_start:
{
lean_object* v_res_1333_; 
v_res_1333_ = l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg(v_self_1328_, v_facet_1329_, v_a_1330_, v_a_1331_);
lean_dec_ref(v_a_1330_);
return v_res_1333_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails(lean_object* v_self_1334_, lean_object* v_facet_1335_, lean_object* v_a_1336_, lean_object* v_a_1337_, lean_object* v_a_1338_, lean_object* v_a_1339_, lean_object* v_a_1340_, lean_object* v_a_1341_){
_start:
{
lean_object* v_toBuildConfig_1343_; uint8_t v_verbosity_1344_; lean_object* v___x_1345_; lean_object* v___x_1346_; lean_object* v___x_1347_; uint8_t v___x_1348_; 
v_toBuildConfig_1343_ = lean_ctor_get(v_a_1340_, 0);
v_verbosity_1344_ = lean_ctor_get_uint8(v_toBuildConfig_1343_, sizeof(void*)*6 + 4);
v___x_1345_ = lean_box(v_verbosity_1344_);
v___x_1346_ = lean_obj_tag_nat(v___x_1345_);
lean_dec(v___x_1345_);
v___x_1347_ = lean_unsigned_to_nat(2u);
v___x_1348_ = lean_nat_dec_eq(v___x_1346_, v___x_1347_);
if (v___x_1348_ == 0)
{
lean_object* v___x_1349_; lean_object* v___x_1350_; 
lean_dec(v_facet_1335_);
lean_dec_ref(v_self_1334_);
v___x_1349_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__0));
v___x_1350_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1350_, 0, v___x_1349_);
lean_ctor_set(v___x_1350_, 1, v_a_1341_);
return v___x_1350_;
}
else
{
lean_object* v_baseName_1351_; lean_object* v___x_1352_; lean_object* v___x_1353_; lean_object* v___x_1354_; lean_object* v___x_1355_; lean_object* v___x_1356_; lean_object* v___x_1357_; lean_object* v___x_1358_; lean_object* v___x_1359_; lean_object* v___x_1360_; lean_object* v___x_1361_; lean_object* v___x_1362_; 
v_baseName_1351_ = lean_ctor_get(v_self_1334_, 1);
lean_inc(v_baseName_1351_);
lean_dec_ref(v_self_1334_);
v___x_1352_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__1));
v___x_1353_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_1351_, v___x_1348_);
v___x_1354_ = lean_string_append(v___x_1352_, v___x_1353_);
lean_dec_ref(v___x_1353_);
v___x_1355_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_1356_ = lean_string_append(v___x_1354_, v___x_1355_);
v___x_1357_ = l_Lake_Name_eraseHead(v_facet_1335_);
v___x_1358_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1357_, v___x_1348_);
v___x_1359_ = lean_string_append(v___x_1356_, v___x_1358_);
lean_dec_ref(v___x_1358_);
v___x_1360_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__3));
v___x_1361_ = lean_string_append(v___x_1359_, v___x_1360_);
v___x_1362_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1362_, 0, v___x_1361_);
lean_ctor_set(v___x_1362_, 1, v_a_1341_);
return v___x_1362_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___boxed(lean_object* v_self_1363_, lean_object* v_facet_1364_, lean_object* v_a_1365_, lean_object* v_a_1366_, lean_object* v_a_1367_, lean_object* v_a_1368_, lean_object* v_a_1369_, lean_object* v_a_1370_, lean_object* v_a_1371_){
_start:
{
lean_object* v_res_1372_; 
v_res_1372_ = l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails(v_self_1363_, v_facet_1364_, v_a_1365_, v_a_1366_, v_a_1367_, v_a_1368_, v_a_1369_, v_a_1370_);
lean_dec_ref(v_a_1369_);
lean_dec_ref(v_a_1368_);
lean_dec(v_a_1367_);
lean_dec(v_a_1366_);
lean_dec_ref(v_a_1365_);
return v_res_1372_;
}
}
static lean_object* _init_l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1374_; lean_object* v___x_1375_; 
v___x_1374_ = l_Lake_Package_optReservoirBarrelFacet;
v___x_1375_ = l_Lake_Name_eraseHead(v___x_1374_);
return v___x_1375_;
}
}
static lean_object* _init_l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__3(void){
_start:
{
lean_object* v___x_1377_; lean_object* v___x_1378_; 
v___x_1377_ = l_Lake_Package_optArtifactCacheFacet;
v___x_1378_ = l_Lake_Name_eraseHead(v___x_1377_);
return v___x_1378_;
}
}
static lean_object* _init_l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__5(void){
_start:
{
lean_object* v___x_1380_; lean_object* v___x_1381_; 
v___x_1380_ = l_Lake_Package_optGitHubReleaseFacet;
v___x_1381_ = l_Lake_Name_eraseHead(v___x_1380_);
return v___x_1381_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0(lean_object* v_self_1382_, uint8_t v_success_1383_, lean_object* v___y_1384_, lean_object* v___y_1385_, lean_object* v___y_1386_, lean_object* v___y_1387_, lean_object* v___y_1388_, lean_object* v___y_1389_){
_start:
{
if (v_success_1383_ == 0)
{
lean_object* v_config_1391_; uint8_t v_preferReleaseBuild_1392_; 
v_config_1391_ = lean_ctor_get(v_self_1382_, 6);
v_preferReleaseBuild_1392_ = lean_ctor_get_uint8(v_config_1391_, sizeof(void*)*29 + 2);
if (v_preferReleaseBuild_1392_ == 0)
{
lean_object* v_downloadCacheService_x3f_1393_; 
v_downloadCacheService_x3f_1393_ = lean_ctor_get(v_config_1391_, 12);
if (lean_obj_tag(v_downloadCacheService_x3f_1393_) == 0)
{
lean_object* v_toBuildConfig_1394_; lean_object* v_baseName_1395_; uint8_t v_verbosity_1396_; lean_object* v_a_1398_; lean_object* v_a_1399_; lean_object* v___x_1420_; lean_object* v___x_1421_; lean_object* v___x_1422_; uint8_t v___x_1423_; 
v_toBuildConfig_1394_ = lean_ctor_get(v___y_1388_, 0);
v_baseName_1395_ = lean_ctor_get(v_self_1382_, 1);
lean_inc(v_baseName_1395_);
lean_dec_ref(v_self_1382_);
v_verbosity_1396_ = lean_ctor_get_uint8(v_toBuildConfig_1394_, sizeof(void*)*6 + 4);
v___x_1420_ = lean_box(v_verbosity_1396_);
v___x_1421_ = lean_obj_tag_nat(v___x_1420_);
lean_dec(v___x_1420_);
v___x_1422_ = lean_unsigned_to_nat(2u);
v___x_1423_ = lean_nat_dec_eq(v___x_1421_, v___x_1422_);
if (v___x_1423_ == 0)
{
lean_object* v___x_1424_; 
lean_dec(v_baseName_1395_);
v___x_1424_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__0));
v_a_1398_ = v___x_1424_;
v_a_1399_ = v___y_1389_;
goto v___jp_1397_;
}
else
{
lean_object* v___x_1425_; lean_object* v___x_1426_; lean_object* v___x_1427_; lean_object* v___x_1428_; lean_object* v___x_1429_; lean_object* v___x_1430_; lean_object* v___x_1431_; lean_object* v___x_1432_; lean_object* v___x_1433_; lean_object* v___x_1434_; 
v___x_1425_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__1));
v___x_1426_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_1395_, v___x_1423_);
v___x_1427_ = lean_string_append(v___x_1425_, v___x_1426_);
lean_dec_ref(v___x_1426_);
v___x_1428_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_1429_ = lean_string_append(v___x_1427_, v___x_1428_);
v___x_1430_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__1, &l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__1_once, _init_l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__1);
v___x_1431_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1430_, v___x_1423_);
v___x_1432_ = lean_string_append(v___x_1429_, v___x_1431_);
lean_dec_ref(v___x_1431_);
v___x_1433_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__3));
v___x_1434_ = lean_string_append(v___x_1432_, v___x_1433_);
v_a_1398_ = v___x_1434_;
v_a_1399_ = v___y_1389_;
goto v___jp_1397_;
}
v___jp_1397_:
{
lean_object* v_log_1400_; uint8_t v_action_1401_; uint8_t v_wantsRebuild_1402_; uint8_t v_canceled_1403_; lean_object* v_trace_1404_; lean_object* v_buildTime_1405_; lean_object* v___x_1407_; uint8_t v_isShared_1408_; uint8_t v_isSharedCheck_1419_; 
v_log_1400_ = lean_ctor_get(v_a_1399_, 0);
v_action_1401_ = lean_ctor_get_uint8(v_a_1399_, sizeof(void*)*3);
v_wantsRebuild_1402_ = lean_ctor_get_uint8(v_a_1399_, sizeof(void*)*3 + 1);
v_canceled_1403_ = lean_ctor_get_uint8(v_a_1399_, sizeof(void*)*3 + 2);
v_trace_1404_ = lean_ctor_get(v_a_1399_, 1);
v_buildTime_1405_ = lean_ctor_get(v_a_1399_, 2);
v_isSharedCheck_1419_ = !lean_is_exclusive(v_a_1399_);
if (v_isSharedCheck_1419_ == 0)
{
v___x_1407_ = v_a_1399_;
v_isShared_1408_ = v_isSharedCheck_1419_;
goto v_resetjp_1406_;
}
else
{
lean_inc(v_buildTime_1405_);
lean_inc(v_trace_1404_);
lean_inc(v_log_1400_);
lean_dec(v_a_1399_);
v___x_1407_ = lean_box(0);
v_isShared_1408_ = v_isSharedCheck_1419_;
goto v_resetjp_1406_;
}
v_resetjp_1406_:
{
lean_object* v___x_1409_; lean_object* v___x_1410_; uint8_t v___x_1411_; lean_object* v___x_1412_; lean_object* v___x_1413_; lean_object* v___x_1414_; lean_object* v___x_1416_; 
v___x_1409_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__0));
v___x_1410_ = lean_string_append(v___x_1409_, v_a_1398_);
lean_dec_ref(v_a_1398_);
v___x_1411_ = 0;
v___x_1412_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1412_, 0, v___x_1410_);
lean_ctor_set_uint8(v___x_1412_, sizeof(void*)*1, v___x_1411_);
v___x_1413_ = lean_box(0);
v___x_1414_ = lean_array_push(v_log_1400_, v___x_1412_);
if (v_isShared_1408_ == 0)
{
lean_ctor_set(v___x_1407_, 0, v___x_1414_);
v___x_1416_ = v___x_1407_;
goto v_reusejp_1415_;
}
else
{
lean_object* v_reuseFailAlloc_1418_; 
v_reuseFailAlloc_1418_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1418_, 0, v___x_1414_);
lean_ctor_set(v_reuseFailAlloc_1418_, 1, v_trace_1404_);
lean_ctor_set(v_reuseFailAlloc_1418_, 2, v_buildTime_1405_);
lean_ctor_set_uint8(v_reuseFailAlloc_1418_, sizeof(void*)*3, v_action_1401_);
lean_ctor_set_uint8(v_reuseFailAlloc_1418_, sizeof(void*)*3 + 1, v_wantsRebuild_1402_);
lean_ctor_set_uint8(v_reuseFailAlloc_1418_, sizeof(void*)*3 + 2, v_canceled_1403_);
v___x_1416_ = v_reuseFailAlloc_1418_;
goto v_reusejp_1415_;
}
v_reusejp_1415_:
{
lean_object* v___x_1417_; 
v___x_1417_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1417_, 0, v___x_1413_);
lean_ctor_set(v___x_1417_, 1, v___x_1416_);
return v___x_1417_;
}
}
}
}
else
{
lean_object* v_toBuildConfig_1435_; lean_object* v_baseName_1436_; uint8_t v_verbosity_1437_; lean_object* v_a_1439_; lean_object* v_a_1440_; lean_object* v___x_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; uint8_t v___x_1464_; 
v_toBuildConfig_1435_ = lean_ctor_get(v___y_1388_, 0);
v_baseName_1436_ = lean_ctor_get(v_self_1382_, 1);
lean_inc(v_baseName_1436_);
lean_dec_ref(v_self_1382_);
v_verbosity_1437_ = lean_ctor_get_uint8(v_toBuildConfig_1435_, sizeof(void*)*6 + 4);
v___x_1461_ = lean_box(v_verbosity_1437_);
v___x_1462_ = lean_obj_tag_nat(v___x_1461_);
lean_dec(v___x_1461_);
v___x_1463_ = lean_unsigned_to_nat(2u);
v___x_1464_ = lean_nat_dec_eq(v___x_1462_, v___x_1463_);
if (v___x_1464_ == 0)
{
lean_object* v___x_1465_; 
lean_dec(v_baseName_1436_);
v___x_1465_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__0));
v_a_1439_ = v___x_1465_;
v_a_1440_ = v___y_1389_;
goto v___jp_1438_;
}
else
{
lean_object* v___x_1466_; lean_object* v___x_1467_; lean_object* v___x_1468_; lean_object* v___x_1469_; lean_object* v___x_1470_; lean_object* v___x_1471_; lean_object* v___x_1472_; lean_object* v___x_1473_; lean_object* v___x_1474_; lean_object* v___x_1475_; 
v___x_1466_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__1));
v___x_1467_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_1436_, v___x_1464_);
v___x_1468_ = lean_string_append(v___x_1466_, v___x_1467_);
lean_dec_ref(v___x_1467_);
v___x_1469_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_1470_ = lean_string_append(v___x_1468_, v___x_1469_);
v___x_1471_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__3);
v___x_1472_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1471_, v___x_1464_);
v___x_1473_ = lean_string_append(v___x_1470_, v___x_1472_);
lean_dec_ref(v___x_1472_);
v___x_1474_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__3));
v___x_1475_ = lean_string_append(v___x_1473_, v___x_1474_);
v_a_1439_ = v___x_1475_;
v_a_1440_ = v___y_1389_;
goto v___jp_1438_;
}
v___jp_1438_:
{
lean_object* v_log_1441_; uint8_t v_action_1442_; uint8_t v_wantsRebuild_1443_; uint8_t v_canceled_1444_; lean_object* v_trace_1445_; lean_object* v_buildTime_1446_; lean_object* v___x_1448_; uint8_t v_isShared_1449_; uint8_t v_isSharedCheck_1460_; 
v_log_1441_ = lean_ctor_get(v_a_1440_, 0);
v_action_1442_ = lean_ctor_get_uint8(v_a_1440_, sizeof(void*)*3);
v_wantsRebuild_1443_ = lean_ctor_get_uint8(v_a_1440_, sizeof(void*)*3 + 1);
v_canceled_1444_ = lean_ctor_get_uint8(v_a_1440_, sizeof(void*)*3 + 2);
v_trace_1445_ = lean_ctor_get(v_a_1440_, 1);
v_buildTime_1446_ = lean_ctor_get(v_a_1440_, 2);
v_isSharedCheck_1460_ = !lean_is_exclusive(v_a_1440_);
if (v_isSharedCheck_1460_ == 0)
{
v___x_1448_ = v_a_1440_;
v_isShared_1449_ = v_isSharedCheck_1460_;
goto v_resetjp_1447_;
}
else
{
lean_inc(v_buildTime_1446_);
lean_inc(v_trace_1445_);
lean_inc(v_log_1441_);
lean_dec(v_a_1440_);
v___x_1448_ = lean_box(0);
v_isShared_1449_ = v_isSharedCheck_1460_;
goto v_resetjp_1447_;
}
v_resetjp_1447_:
{
lean_object* v___x_1450_; lean_object* v___x_1451_; uint8_t v___x_1452_; lean_object* v___x_1453_; lean_object* v___x_1454_; lean_object* v___x_1455_; lean_object* v___x_1457_; 
v___x_1450_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__2));
v___x_1451_ = lean_string_append(v___x_1450_, v_a_1439_);
lean_dec_ref(v_a_1439_);
v___x_1452_ = 0;
v___x_1453_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1453_, 0, v___x_1451_);
lean_ctor_set_uint8(v___x_1453_, sizeof(void*)*1, v___x_1452_);
v___x_1454_ = lean_box(0);
v___x_1455_ = lean_array_push(v_log_1441_, v___x_1453_);
if (v_isShared_1449_ == 0)
{
lean_ctor_set(v___x_1448_, 0, v___x_1455_);
v___x_1457_ = v___x_1448_;
goto v_reusejp_1456_;
}
else
{
lean_object* v_reuseFailAlloc_1459_; 
v_reuseFailAlloc_1459_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1459_, 0, v___x_1455_);
lean_ctor_set(v_reuseFailAlloc_1459_, 1, v_trace_1445_);
lean_ctor_set(v_reuseFailAlloc_1459_, 2, v_buildTime_1446_);
lean_ctor_set_uint8(v_reuseFailAlloc_1459_, sizeof(void*)*3, v_action_1442_);
lean_ctor_set_uint8(v_reuseFailAlloc_1459_, sizeof(void*)*3 + 1, v_wantsRebuild_1443_);
lean_ctor_set_uint8(v_reuseFailAlloc_1459_, sizeof(void*)*3 + 2, v_canceled_1444_);
v___x_1457_ = v_reuseFailAlloc_1459_;
goto v_reusejp_1456_;
}
v_reusejp_1456_:
{
lean_object* v___x_1458_; 
v___x_1458_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1458_, 0, v___x_1454_);
lean_ctor_set(v___x_1458_, 1, v___x_1457_);
return v___x_1458_;
}
}
}
}
}
else
{
lean_object* v_toBuildConfig_1476_; lean_object* v_baseName_1477_; uint8_t v_verbosity_1478_; lean_object* v_a_1480_; lean_object* v_a_1481_; lean_object* v___x_1502_; lean_object* v___x_1503_; lean_object* v___x_1504_; uint8_t v___x_1505_; 
v_toBuildConfig_1476_ = lean_ctor_get(v___y_1388_, 0);
v_baseName_1477_ = lean_ctor_get(v_self_1382_, 1);
lean_inc(v_baseName_1477_);
lean_dec_ref(v_self_1382_);
v_verbosity_1478_ = lean_ctor_get_uint8(v_toBuildConfig_1476_, sizeof(void*)*6 + 4);
v___x_1502_ = lean_box(v_verbosity_1478_);
v___x_1503_ = lean_obj_tag_nat(v___x_1502_);
lean_dec(v___x_1502_);
v___x_1504_ = lean_unsigned_to_nat(2u);
v___x_1505_ = lean_nat_dec_eq(v___x_1503_, v___x_1504_);
if (v___x_1505_ == 0)
{
lean_object* v___x_1506_; 
lean_dec(v_baseName_1477_);
v___x_1506_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__0));
v_a_1480_ = v___x_1506_;
v_a_1481_ = v___y_1389_;
goto v___jp_1479_;
}
else
{
lean_object* v___x_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; lean_object* v___x_1510_; lean_object* v___x_1511_; lean_object* v___x_1512_; lean_object* v___x_1513_; lean_object* v___x_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; 
v___x_1507_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__1));
v___x_1508_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_1477_, v___x_1505_);
v___x_1509_ = lean_string_append(v___x_1507_, v___x_1508_);
lean_dec_ref(v___x_1508_);
v___x_1510_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_1511_ = lean_string_append(v___x_1509_, v___x_1510_);
v___x_1512_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__5, &l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__5_once, _init_l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__5);
v___x_1513_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1512_, v___x_1505_);
v___x_1514_ = lean_string_append(v___x_1511_, v___x_1513_);
lean_dec_ref(v___x_1513_);
v___x_1515_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__3));
v___x_1516_ = lean_string_append(v___x_1514_, v___x_1515_);
v_a_1480_ = v___x_1516_;
v_a_1481_ = v___y_1389_;
goto v___jp_1479_;
}
v___jp_1479_:
{
lean_object* v_log_1482_; uint8_t v_action_1483_; uint8_t v_wantsRebuild_1484_; uint8_t v_canceled_1485_; lean_object* v_trace_1486_; lean_object* v_buildTime_1487_; lean_object* v___x_1489_; uint8_t v_isShared_1490_; uint8_t v_isSharedCheck_1501_; 
v_log_1482_ = lean_ctor_get(v_a_1481_, 0);
v_action_1483_ = lean_ctor_get_uint8(v_a_1481_, sizeof(void*)*3);
v_wantsRebuild_1484_ = lean_ctor_get_uint8(v_a_1481_, sizeof(void*)*3 + 1);
v_canceled_1485_ = lean_ctor_get_uint8(v_a_1481_, sizeof(void*)*3 + 2);
v_trace_1486_ = lean_ctor_get(v_a_1481_, 1);
v_buildTime_1487_ = lean_ctor_get(v_a_1481_, 2);
v_isSharedCheck_1501_ = !lean_is_exclusive(v_a_1481_);
if (v_isSharedCheck_1501_ == 0)
{
v___x_1489_ = v_a_1481_;
v_isShared_1490_ = v_isSharedCheck_1501_;
goto v_resetjp_1488_;
}
else
{
lean_inc(v_buildTime_1487_);
lean_inc(v_trace_1486_);
lean_inc(v_log_1482_);
lean_dec(v_a_1481_);
v___x_1489_ = lean_box(0);
v_isShared_1490_ = v_isSharedCheck_1501_;
goto v_resetjp_1488_;
}
v_resetjp_1488_:
{
lean_object* v___x_1491_; lean_object* v___x_1492_; uint8_t v___x_1493_; lean_object* v___x_1494_; lean_object* v___x_1495_; lean_object* v___x_1496_; lean_object* v___x_1498_; 
v___x_1491_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___closed__4));
v___x_1492_ = lean_string_append(v___x_1491_, v_a_1480_);
lean_dec_ref(v_a_1480_);
v___x_1493_ = 2;
v___x_1494_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1494_, 0, v___x_1492_);
lean_ctor_set_uint8(v___x_1494_, sizeof(void*)*1, v___x_1493_);
v___x_1495_ = lean_box(0);
v___x_1496_ = lean_array_push(v_log_1482_, v___x_1494_);
if (v_isShared_1490_ == 0)
{
lean_ctor_set(v___x_1489_, 0, v___x_1496_);
v___x_1498_ = v___x_1489_;
goto v_reusejp_1497_;
}
else
{
lean_object* v_reuseFailAlloc_1500_; 
v_reuseFailAlloc_1500_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1500_, 0, v___x_1496_);
lean_ctor_set(v_reuseFailAlloc_1500_, 1, v_trace_1486_);
lean_ctor_set(v_reuseFailAlloc_1500_, 2, v_buildTime_1487_);
lean_ctor_set_uint8(v_reuseFailAlloc_1500_, sizeof(void*)*3, v_action_1483_);
lean_ctor_set_uint8(v_reuseFailAlloc_1500_, sizeof(void*)*3 + 1, v_wantsRebuild_1484_);
lean_ctor_set_uint8(v_reuseFailAlloc_1500_, sizeof(void*)*3 + 2, v_canceled_1485_);
v___x_1498_ = v_reuseFailAlloc_1500_;
goto v_reusejp_1497_;
}
v_reusejp_1497_:
{
lean_object* v___x_1499_; 
v___x_1499_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1499_, 0, v___x_1495_);
lean_ctor_set(v___x_1499_, 1, v___x_1498_);
return v___x_1499_;
}
}
}
}
}
else
{
lean_object* v___x_1517_; lean_object* v___x_1518_; 
lean_dec_ref(v_self_1382_);
v___x_1517_ = lean_box(0);
v___x_1518_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1518_, 0, v___x_1517_);
lean_ctor_set(v___x_1518_, 1, v___y_1389_);
return v___x_1518_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___boxed(lean_object* v_self_1519_, lean_object* v_success_1520_, lean_object* v___y_1521_, lean_object* v___y_1522_, lean_object* v___y_1523_, lean_object* v___y_1524_, lean_object* v___y_1525_, lean_object* v___y_1526_, lean_object* v___y_1527_){
_start:
{
uint8_t v_success_boxed_1528_; lean_object* v_res_1529_; 
v_success_boxed_1528_ = lean_unbox(v_success_1520_);
v_res_1529_ = l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0(v_self_1519_, v_success_boxed_1528_, v___y_1521_, v___y_1522_, v___y_1523_, v___y_1524_, v___y_1525_, v___y_1526_);
lean_dec_ref(v___y_1525_);
lean_dec_ref(v___y_1524_);
lean_dec(v___y_1523_);
lean_dec(v___y_1522_);
lean_dec_ref(v___y_1521_);
return v_res_1529_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning(lean_object* v_self_1530_, lean_object* v_a_1531_, lean_object* v_a_1532_, lean_object* v_a_1533_, lean_object* v_a_1534_, lean_object* v_a_1535_, lean_object* v_a_1536_){
_start:
{
lean_object* v___f_1538_; lean_object* v___x_1539_; lean_object* v___x_1540_; 
lean_inc_ref(v_self_1530_);
v___f_1538_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___lam__0___boxed), 9, 1);
lean_closure_set(v___f_1538_, 0, v_self_1530_);
v___x_1539_ = l_Lake_instDataKindUnit;
lean_inc_ref(v_a_1531_);
v___x_1540_ = l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache(v_self_1530_, v_a_1531_, v_a_1532_, v_a_1533_, v_a_1534_, v_a_1535_, v_a_1536_);
if (lean_obj_tag(v___x_1540_) == 0)
{
lean_object* v_a_1541_; lean_object* v_a_1542_; lean_object* v___x_1544_; uint8_t v_isShared_1545_; uint8_t v_isSharedCheck_1553_; 
v_a_1541_ = lean_ctor_get(v___x_1540_, 0);
v_a_1542_ = lean_ctor_get(v___x_1540_, 1);
v_isSharedCheck_1553_ = !lean_is_exclusive(v___x_1540_);
if (v_isSharedCheck_1553_ == 0)
{
v___x_1544_ = v___x_1540_;
v_isShared_1545_ = v_isSharedCheck_1553_;
goto v_resetjp_1543_;
}
else
{
lean_inc(v_a_1542_);
lean_inc(v_a_1541_);
lean_dec(v___x_1540_);
v___x_1544_ = lean_box(0);
v_isShared_1545_ = v_isSharedCheck_1553_;
goto v_resetjp_1543_;
}
v_resetjp_1543_:
{
lean_object* v___x_1546_; uint8_t v___x_1547_; lean_object* v___x_1548_; lean_object* v___x_1549_; lean_object* v___x_1551_; 
v___x_1546_ = lean_unsigned_to_nat(0u);
v___x_1547_ = 0;
v___x_1548_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3);
v___x_1549_ = l_Lake_Job_mapM___redArg(v___x_1539_, v_a_1541_, v___f_1538_, v___x_1546_, v___x_1547_, v_a_1531_, v_a_1532_, v_a_1533_, v_a_1534_, v_a_1535_, v___x_1548_);
if (v_isShared_1545_ == 0)
{
lean_ctor_set(v___x_1544_, 0, v___x_1549_);
v___x_1551_ = v___x_1544_;
goto v_reusejp_1550_;
}
else
{
lean_object* v_reuseFailAlloc_1552_; 
v_reuseFailAlloc_1552_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1552_, 0, v___x_1549_);
lean_ctor_set(v_reuseFailAlloc_1552_, 1, v_a_1542_);
v___x_1551_ = v_reuseFailAlloc_1552_;
goto v_reusejp_1550_;
}
v_reusejp_1550_:
{
return v___x_1551_;
}
}
}
else
{
lean_object* v_a_1554_; lean_object* v_a_1555_; lean_object* v___x_1557_; uint8_t v_isShared_1558_; uint8_t v_isSharedCheck_1562_; 
lean_dec_ref(v___f_1538_);
lean_dec_ref(v_a_1531_);
v_a_1554_ = lean_ctor_get(v___x_1540_, 0);
v_a_1555_ = lean_ctor_get(v___x_1540_, 1);
v_isSharedCheck_1562_ = !lean_is_exclusive(v___x_1540_);
if (v_isSharedCheck_1562_ == 0)
{
v___x_1557_ = v___x_1540_;
v_isShared_1558_ = v_isSharedCheck_1562_;
goto v_resetjp_1556_;
}
else
{
lean_inc(v_a_1555_);
lean_inc(v_a_1554_);
lean_dec(v___x_1540_);
v___x_1557_ = lean_box(0);
v_isShared_1558_ = v_isSharedCheck_1562_;
goto v_resetjp_1556_;
}
v_resetjp_1556_:
{
lean_object* v___x_1560_; 
if (v_isShared_1558_ == 0)
{
v___x_1560_ = v___x_1557_;
goto v_reusejp_1559_;
}
else
{
lean_object* v_reuseFailAlloc_1561_; 
v_reuseFailAlloc_1561_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1561_, 0, v_a_1554_);
lean_ctor_set(v_reuseFailAlloc_1561_, 1, v_a_1555_);
v___x_1560_ = v_reuseFailAlloc_1561_;
goto v_reusejp_1559_;
}
v_reusejp_1559_:
{
return v___x_1560_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning___boxed(lean_object* v_self_1563_, lean_object* v_a_1564_, lean_object* v_a_1565_, lean_object* v_a_1566_, lean_object* v_a_1567_, lean_object* v_a_1568_, lean_object* v_a_1569_, lean_object* v_a_1570_){
_start:
{
lean_object* v_res_1571_; 
v_res_1571_ = l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning(v_self_1563_, v_a_1564_, v_a_1565_, v_a_1566_, v_a_1567_, v_a_1568_, v_a_1569_);
lean_dec_ref(v_a_1568_);
lean_dec_ref(v_a_1567_);
lean_dec(v_a_1566_);
lean_dec(v_a_1565_);
return v_res_1571_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets_spec__0(lean_object* v_self_1572_, lean_object* v_as_1573_, size_t v_sz_1574_, size_t v_i_1575_, lean_object* v_b_1576_, lean_object* v___y_1577_, lean_object* v___y_1578_, lean_object* v___y_1579_, lean_object* v___y_1580_, lean_object* v___y_1581_, lean_object* v___y_1582_){
_start:
{
uint8_t v___x_1584_; 
v___x_1584_ = lean_usize_dec_lt(v_i_1575_, v_sz_1574_);
if (v___x_1584_ == 0)
{
lean_object* v___x_1585_; 
lean_dec_ref(v___y_1577_);
lean_dec_ref(v_self_1572_);
v___x_1585_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1585_, 0, v_b_1576_);
lean_ctor_set(v___x_1585_, 1, v___y_1582_);
return v___x_1585_;
}
else
{
lean_object* v_a_1586_; lean_object* v___x_1587_; 
v_a_1586_ = lean_array_uget_borrowed(v_as_1573_, v_i_1575_);
lean_inc_ref(v___y_1577_);
lean_inc(v_a_1586_);
lean_inc_ref(v_self_1572_);
v___x_1587_ = l_Lake_Package_fetchTargetJob(v_self_1572_, v_a_1586_, v___y_1577_, v___y_1578_, v___y_1579_, v___y_1580_, v___y_1581_, v___y_1582_);
if (lean_obj_tag(v___x_1587_) == 0)
{
lean_object* v_a_1588_; lean_object* v_a_1589_; lean_object* v___x_1590_; size_t v___x_1591_; size_t v___x_1592_; 
v_a_1588_ = lean_ctor_get(v___x_1587_, 0);
lean_inc(v_a_1588_);
v_a_1589_ = lean_ctor_get(v___x_1587_, 1);
lean_inc(v_a_1589_);
lean_dec_ref_known(v___x_1587_, 2);
v___x_1590_ = l_Lake_Job_mix___redArg(v_b_1576_, v_a_1588_);
v___x_1591_ = ((size_t)1ULL);
v___x_1592_ = lean_usize_add(v_i_1575_, v___x_1591_);
v_i_1575_ = v___x_1592_;
v_b_1576_ = v___x_1590_;
v___y_1582_ = v_a_1589_;
goto _start;
}
else
{
lean_object* v_a_1594_; lean_object* v_a_1595_; lean_object* v___x_1597_; uint8_t v_isShared_1598_; uint8_t v_isSharedCheck_1602_; 
lean_dec_ref(v___y_1577_);
lean_dec_ref(v_b_1576_);
lean_dec_ref(v_self_1572_);
v_a_1594_ = lean_ctor_get(v___x_1587_, 0);
v_a_1595_ = lean_ctor_get(v___x_1587_, 1);
v_isSharedCheck_1602_ = !lean_is_exclusive(v___x_1587_);
if (v_isSharedCheck_1602_ == 0)
{
v___x_1597_ = v___x_1587_;
v_isShared_1598_ = v_isSharedCheck_1602_;
goto v_resetjp_1596_;
}
else
{
lean_inc(v_a_1595_);
lean_inc(v_a_1594_);
lean_dec(v___x_1587_);
v___x_1597_ = lean_box(0);
v_isShared_1598_ = v_isSharedCheck_1602_;
goto v_resetjp_1596_;
}
v_resetjp_1596_:
{
lean_object* v___x_1600_; 
if (v_isShared_1598_ == 0)
{
v___x_1600_ = v___x_1597_;
goto v_reusejp_1599_;
}
else
{
lean_object* v_reuseFailAlloc_1601_; 
v_reuseFailAlloc_1601_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1601_, 0, v_a_1594_);
lean_ctor_set(v_reuseFailAlloc_1601_, 1, v_a_1595_);
v___x_1600_ = v_reuseFailAlloc_1601_;
goto v_reusejp_1599_;
}
v_reusejp_1599_:
{
return v___x_1600_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets_spec__0___boxed(lean_object* v_self_1603_, lean_object* v_as_1604_, lean_object* v_sz_1605_, lean_object* v_i_1606_, lean_object* v_b_1607_, lean_object* v___y_1608_, lean_object* v___y_1609_, lean_object* v___y_1610_, lean_object* v___y_1611_, lean_object* v___y_1612_, lean_object* v___y_1613_, lean_object* v___y_1614_){
_start:
{
size_t v_sz_boxed_1615_; size_t v_i_boxed_1616_; lean_object* v_res_1617_; 
v_sz_boxed_1615_ = lean_unbox_usize(v_sz_1605_);
lean_dec(v_sz_1605_);
v_i_boxed_1616_ = lean_unbox_usize(v_i_1606_);
lean_dec(v_i_1606_);
v_res_1617_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets_spec__0(v_self_1603_, v_as_1604_, v_sz_boxed_1615_, v_i_boxed_1616_, v_b_1607_, v___y_1608_, v___y_1609_, v___y_1610_, v___y_1611_, v___y_1612_, v___y_1613_);
lean_dec_ref(v___y_1612_);
lean_dec_ref(v___y_1611_);
lean_dec(v___y_1610_);
lean_dec(v___y_1609_);
lean_dec_ref(v_as_1604_);
return v_res_1617_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___lam__0(lean_object* v_config_1618_, lean_object* v_self_1619_, lean_object* v_____r_1620_, lean_object* v_job_1621_, lean_object* v___y_1622_, lean_object* v___y_1623_, lean_object* v___y_1624_, lean_object* v___y_1625_, lean_object* v___y_1626_, lean_object* v___y_1627_){
_start:
{
lean_object* v_extraDepTargets_1629_; size_t v_sz_1630_; size_t v___x_1631_; lean_object* v___x_1632_; 
v_extraDepTargets_1629_ = lean_ctor_get(v_config_1618_, 2);
v_sz_1630_ = lean_array_size(v_extraDepTargets_1629_);
v___x_1631_ = ((size_t)0ULL);
v___x_1632_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets_spec__0(v_self_1619_, v_extraDepTargets_1629_, v_sz_1630_, v___x_1631_, v_job_1621_, v___y_1622_, v___y_1623_, v___y_1624_, v___y_1625_, v___y_1626_, v___y_1627_);
return v___x_1632_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___lam__0___boxed(lean_object* v_config_1633_, lean_object* v_self_1634_, lean_object* v_____r_1635_, lean_object* v_job_1636_, lean_object* v___y_1637_, lean_object* v___y_1638_, lean_object* v___y_1639_, lean_object* v___y_1640_, lean_object* v___y_1641_, lean_object* v___y_1642_, lean_object* v___y_1643_){
_start:
{
lean_object* v_res_1644_; 
v_res_1644_ = l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___lam__0(v_config_1633_, v_self_1634_, v_____r_1635_, v_job_1636_, v___y_1637_, v___y_1638_, v___y_1639_, v___y_1640_, v___y_1641_, v___y_1642_);
lean_dec_ref(v___y_1641_);
lean_dec_ref(v___y_1640_);
lean_dec(v___y_1639_);
lean_dec(v___y_1638_);
lean_dec_ref(v_config_1633_);
return v_res_1644_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___lam__1(uint8_t v___x_1645_, lean_object* v_self_1646_, lean_object* v_job_1647_, lean_object* v___f_1648_, lean_object* v___x_1649_, lean_object* v___y_1650_, lean_object* v___y_1651_, lean_object* v___y_1652_, lean_object* v___y_1653_, lean_object* v___y_1654_, lean_object* v___y_1655_){
_start:
{
if (v___x_1645_ == 0)
{
lean_object* v___x_1657_; 
lean_inc_ref(v___y_1650_);
v___x_1657_ = l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCacheWithWarning(v_self_1646_, v___y_1650_, v___y_1651_, v___y_1652_, v___y_1653_, v___y_1654_, v___y_1655_);
if (lean_obj_tag(v___x_1657_) == 0)
{
lean_object* v_a_1658_; lean_object* v_a_1659_; lean_object* v___x_1660_; lean_object* v___x_1661_; 
v_a_1658_ = lean_ctor_get(v___x_1657_, 0);
lean_inc(v_a_1658_);
v_a_1659_ = lean_ctor_get(v___x_1657_, 1);
lean_inc(v_a_1659_);
lean_dec_ref_known(v___x_1657_, 2);
v___x_1660_ = l_Lake_Job_add___redArg(v_job_1647_, v_a_1658_);
lean_inc_ref(v___y_1654_);
lean_inc_ref(v___y_1653_);
lean_inc(v___y_1652_);
lean_inc(v___y_1651_);
v___x_1661_ = lean_apply_9(v___f_1648_, v___x_1649_, v___x_1660_, v___y_1650_, v___y_1651_, v___y_1652_, v___y_1653_, v___y_1654_, v_a_1659_, lean_box(0));
return v___x_1661_;
}
else
{
lean_dec_ref(v___y_1650_);
lean_dec_ref(v___f_1648_);
lean_dec_ref(v_job_1647_);
return v___x_1657_;
}
}
else
{
lean_object* v___x_1662_; 
lean_dec_ref(v_self_1646_);
lean_inc_ref(v___y_1654_);
lean_inc_ref(v___y_1653_);
lean_inc(v___y_1652_);
lean_inc(v___y_1651_);
v___x_1662_ = lean_apply_9(v___f_1648_, v___x_1649_, v_job_1647_, v___y_1650_, v___y_1651_, v___y_1652_, v___y_1653_, v___y_1654_, v___y_1655_, lean_box(0));
return v___x_1662_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___lam__1___boxed(lean_object* v___x_1663_, lean_object* v_self_1664_, lean_object* v_job_1665_, lean_object* v___f_1666_, lean_object* v___x_1667_, lean_object* v___y_1668_, lean_object* v___y_1669_, lean_object* v___y_1670_, lean_object* v___y_1671_, lean_object* v___y_1672_, lean_object* v___y_1673_, lean_object* v___y_1674_){
_start:
{
uint8_t v___x_4202__boxed_1675_; lean_object* v_res_1676_; 
v___x_4202__boxed_1675_ = lean_unbox(v___x_1663_);
v_res_1676_ = l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___lam__1(v___x_4202__boxed_1675_, v_self_1664_, v_job_1665_, v___f_1666_, v___x_1667_, v___y_1668_, v___y_1669_, v___y_1670_, v___y_1671_, v___y_1672_, v___y_1673_);
lean_dec_ref(v___y_1672_);
lean_dec_ref(v___y_1671_);
lean_dec(v___y_1670_);
lean_dec(v___y_1669_);
return v_res_1676_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets(lean_object* v_self_1679_, lean_object* v_a_1680_, lean_object* v_a_1681_, lean_object* v_a_1682_, lean_object* v_a_1683_, lean_object* v_a_1684_, lean_object* v_a_1685_){
_start:
{
lean_object* v_wsIdx_1687_; lean_object* v_baseName_1688_; lean_object* v_config_1689_; lean_object* v___f_1690_; lean_object* v___x_1691_; uint8_t v___x_1692_; lean_object* v___x_1693_; lean_object* v___x_1694_; lean_object* v___x_1695_; lean_object* v___x_1696_; lean_object* v___x_1697_; lean_object* v___x_1698_; lean_object* v___x_1699_; lean_object* v___x_1700_; lean_object* v___x_1701_; lean_object* v___x_1702_; uint8_t v___x_1703_; uint8_t v___x_1704_; lean_object* v___x_1705_; lean_object* v___x_1706_; lean_object* v___x_1707_; lean_object* v___x_1708_; lean_object* v___x_1709_; lean_object* v_job_1710_; uint8_t v___x_1711_; lean_object* v___x_1712_; lean_object* v___y_1713_; lean_object* v___x_1714_; 
v_wsIdx_1687_ = lean_ctor_get(v_self_1679_, 0);
v_baseName_1688_ = lean_ctor_get(v_self_1679_, 1);
v_config_1689_ = lean_ctor_get(v_self_1679_, 6);
lean_inc_ref(v_self_1679_);
lean_inc_ref(v_config_1689_);
v___f_1690_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___lam__0___boxed), 11, 2);
lean_closure_set(v___f_1690_, 0, v_config_1689_);
lean_closure_set(v___f_1690_, 1, v_self_1679_);
v___x_1691_ = l_Lake_instDataKindUnit;
v___x_1692_ = 1;
lean_inc(v_baseName_1688_);
v___x_1693_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_1688_, v___x_1692_);
v___x_1694_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___closed__0));
lean_inc_ref(v___x_1693_);
v___x_1695_ = lean_string_append(v___x_1693_, v___x_1694_);
v___x_1696_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___closed__1));
v___x_1697_ = lean_string_append(v___x_1696_, v___x_1693_);
lean_dec_ref(v___x_1693_);
v___x_1698_ = lean_string_append(v___x_1697_, v___x_1694_);
v___x_1699_ = lean_box(0);
v___x_1700_ = lean_box(0);
v___x_1701_ = lean_unsigned_to_nat(0u);
v___x_1702_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__0));
v___x_1703_ = 0;
v___x_1704_ = 0;
v___x_1705_ = l_Lake_BuildTrace_nil(v___x_1698_);
v___x_1706_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_1706_, 0, v___x_1702_);
lean_ctor_set(v___x_1706_, 1, v___x_1705_);
lean_ctor_set(v___x_1706_, 2, v___x_1701_);
lean_ctor_set_uint8(v___x_1706_, sizeof(void*)*3, v___x_1703_);
lean_ctor_set_uint8(v___x_1706_, sizeof(void*)*3 + 1, v___x_1704_);
lean_ctor_set_uint8(v___x_1706_, sizeof(void*)*3 + 2, v___x_1704_);
v___x_1707_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1707_, 0, v___x_1699_);
lean_ctor_set(v___x_1707_, 1, v___x_1706_);
v___x_1708_ = lean_task_pure(v___x_1707_);
v___x_1709_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
v_job_1710_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_job_1710_, 0, v___x_1708_);
lean_ctor_set(v_job_1710_, 1, v___x_1700_);
lean_ctor_set(v_job_1710_, 2, v___x_1709_);
lean_ctor_set_uint8(v_job_1710_, sizeof(void*)*3, v___x_1704_);
v___x_1711_ = lean_nat_dec_eq(v_wsIdx_1687_, v___x_1701_);
v___x_1712_ = lean_box(v___x_1711_);
v___y_1713_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___lam__1___boxed), 12, 5);
lean_closure_set(v___y_1713_, 0, v___x_1712_);
lean_closure_set(v___y_1713_, 1, v_self_1679_);
lean_closure_set(v___y_1713_, 2, v_job_1710_);
lean_closure_set(v___y_1713_, 3, v___f_1690_);
lean_closure_set(v___y_1713_, 4, v___x_1699_);
v___x_1714_ = l_Lake_ensureJob___redArg(v___x_1691_, v___y_1713_, v_a_1680_, v_a_1681_, v_a_1682_, v_a_1683_, v_a_1684_, v_a_1685_);
if (lean_obj_tag(v___x_1714_) == 0)
{
lean_object* v_a_1715_; lean_object* v_a_1716_; lean_object* v___x_1718_; uint8_t v_isShared_1719_; uint8_t v_isSharedCheck_1739_; 
v_a_1715_ = lean_ctor_get(v___x_1714_, 0);
v_a_1716_ = lean_ctor_get(v___x_1714_, 1);
v_isSharedCheck_1739_ = !lean_is_exclusive(v___x_1714_);
if (v_isSharedCheck_1739_ == 0)
{
v___x_1718_ = v___x_1714_;
v_isShared_1719_ = v_isSharedCheck_1739_;
goto v_resetjp_1717_;
}
else
{
lean_inc(v_a_1716_);
lean_inc(v_a_1715_);
lean_dec(v___x_1714_);
v___x_1718_ = lean_box(0);
v_isShared_1719_ = v_isSharedCheck_1739_;
goto v_resetjp_1717_;
}
v_resetjp_1717_:
{
lean_object* v_task_1720_; lean_object* v_kind_1721_; lean_object* v___x_1723_; uint8_t v_isShared_1724_; uint8_t v_isSharedCheck_1737_; 
v_task_1720_ = lean_ctor_get(v_a_1715_, 0);
v_kind_1721_ = lean_ctor_get(v_a_1715_, 1);
v_isSharedCheck_1737_ = !lean_is_exclusive(v_a_1715_);
if (v_isSharedCheck_1737_ == 0)
{
lean_object* v_unused_1738_; 
v_unused_1738_ = lean_ctor_get(v_a_1715_, 2);
lean_dec(v_unused_1738_);
v___x_1723_ = v_a_1715_;
v_isShared_1724_ = v_isSharedCheck_1737_;
goto v_resetjp_1722_;
}
else
{
lean_inc(v_kind_1721_);
lean_inc(v_task_1720_);
lean_dec(v_a_1715_);
v___x_1723_ = lean_box(0);
v_isShared_1724_ = v_isSharedCheck_1737_;
goto v_resetjp_1722_;
}
v_resetjp_1722_:
{
lean_object* v_registeredJobs_1725_; lean_object* v_job_1727_; 
v_registeredJobs_1725_ = lean_ctor_get(v_a_1684_, 4);
if (v_isShared_1724_ == 0)
{
lean_ctor_set(v___x_1723_, 2, v___x_1695_);
v_job_1727_ = v___x_1723_;
goto v_reusejp_1726_;
}
else
{
lean_object* v_reuseFailAlloc_1736_; 
v_reuseFailAlloc_1736_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1736_, 0, v_task_1720_);
lean_ctor_set(v_reuseFailAlloc_1736_, 1, v_kind_1721_);
lean_ctor_set(v_reuseFailAlloc_1736_, 2, v___x_1695_);
v_job_1727_ = v_reuseFailAlloc_1736_;
goto v_reusejp_1726_;
}
v_reusejp_1726_:
{
lean_object* v___x_1728_; lean_object* v___x_1729_; lean_object* v___x_1730_; lean_object* v___x_1731_; lean_object* v___x_1732_; lean_object* v___x_1734_; 
lean_ctor_set_uint8(v_job_1727_, sizeof(void*)*3, v___x_1704_);
v___x_1728_ = lean_st_ref_take(v_registeredJobs_1725_);
lean_inc_ref(v_job_1727_);
v___x_1729_ = l_Lake_Job_toOpaque___redArg(v_job_1727_);
v___x_1730_ = lean_array_push(v___x_1728_, v___x_1729_);
v___x_1731_ = lean_st_ref_put(v_registeredJobs_1725_, v___x_1730_);
v___x_1732_ = l_Lake_Job_renew___redArg(v_job_1727_);
if (v_isShared_1719_ == 0)
{
lean_ctor_set(v___x_1718_, 0, v___x_1732_);
v___x_1734_ = v___x_1718_;
goto v_reusejp_1733_;
}
else
{
lean_object* v_reuseFailAlloc_1735_; 
v_reuseFailAlloc_1735_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1735_, 0, v___x_1732_);
lean_ctor_set(v_reuseFailAlloc_1735_, 1, v_a_1716_);
v___x_1734_ = v_reuseFailAlloc_1735_;
goto v_reusejp_1733_;
}
v_reusejp_1733_:
{
return v___x_1734_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_1695_);
return v___x_1714_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets___boxed(lean_object* v_self_1740_, lean_object* v_a_1741_, lean_object* v_a_1742_, lean_object* v_a_1743_, lean_object* v_a_1744_, lean_object* v_a_1745_, lean_object* v_a_1746_, lean_object* v_a_1747_){
_start:
{
lean_object* v_res_1748_; 
v_res_1748_ = l___private_Lake_Build_Package_0__Lake_Package_recBuildExtraDepTargets(v_self_1740_, v_a_1741_, v_a_1742_, v_a_1743_, v_a_1744_, v_a_1745_, v_a_1746_);
lean_dec_ref(v_a_1745_);
lean_dec_ref(v_a_1744_);
lean_dec(v_a_1743_);
lean_dec(v_a_1742_);
return v_res_1748_;
}
}
static lean_object* _init_l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_1749_; lean_object* v___x_1750_; 
v___x_1749_ = lean_box(0);
v___x_1750_ = l_Lean_Json_compress(v___x_1749_);
return v___x_1750_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg(uint8_t v_fmt_1751_){
_start:
{
if (v_fmt_1751_ == 0)
{
lean_object* v___x_1752_; 
v___x_1752_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
return v___x_1752_;
}
else
{
lean_object* v___x_1753_; 
v___x_1753_ = lean_obj_once(&l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg___closed__0, &l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg___closed__0_once, _init_l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg___closed__0);
return v___x_1753_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg___boxed(lean_object* v_fmt_1754_){
_start:
{
uint8_t v_fmt_boxed_1755_; lean_object* v_res_1756_; 
v_fmt_boxed_1755_ = lean_unbox(v_fmt_1754_);
v_res_1756_ = l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg(v_fmt_boxed_1755_);
return v_res_1756_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0(uint8_t v_fmt_1757_, lean_object* v_a_1758_){
_start:
{
lean_object* v___x_1759_; 
v___x_1759_ = l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg(v_fmt_1757_);
return v___x_1759_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___boxed(lean_object* v_fmt_1760_, lean_object* v_a_1761_){
_start:
{
uint8_t v_fmt_boxed_1762_; lean_object* v_res_1763_; 
v_fmt_boxed_1762_ = lean_unbox(v_fmt_1760_);
v_res_1763_ = l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0(v_fmt_boxed_1762_, v_a_1761_);
return v_res_1763_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_extraDepFacetConfig___lam__0(uint8_t v___y_1764_, lean_object* v___y_1765_){
_start:
{
lean_object* v___x_1766_; 
v___x_1766_ = l_Lake_formatQuery___at___00Lake_Package_extraDepFacetConfig_spec__0___redArg(v___y_1764_);
return v___x_1766_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_extraDepFacetConfig___lam__0___boxed(lean_object* v___y_1767_, lean_object* v___y_1768_){
_start:
{
uint8_t v___y_67__boxed_1769_; lean_object* v_res_1770_; 
v___y_67__boxed_1769_ = lean_unbox(v___y_1767_);
v_res_1770_ = l_Lake_Package_extraDepFacetConfig___lam__0(v___y_67__boxed_1769_, v___y_1768_);
return v_res_1770_;
}
}
static lean_object* _init_l_Lake_Package_extraDepFacetConfig___closed__2(void){
_start:
{
lean_object* v___f_1773_; uint8_t v___x_1774_; lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; lean_object* v___x_1778_; 
v___f_1773_ = ((lean_object*)(l_Lake_Package_extraDepFacetConfig___closed__0));
v___x_1774_ = 1;
v___x_1775_ = l_Lake_instDataKindUnit;
v___x_1776_ = ((lean_object*)(l_Lake_Package_extraDepFacetConfig___closed__1));
v___x_1777_ = l_Lake_Package_keyword;
v___x_1778_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_1778_, 0, v___x_1777_);
lean_ctor_set(v___x_1778_, 1, v___x_1776_);
lean_ctor_set(v___x_1778_, 2, v___x_1775_);
lean_ctor_set(v___x_1778_, 3, v___f_1773_);
lean_ctor_set_uint8(v___x_1778_, sizeof(void*)*4, v___x_1774_);
lean_ctor_set_uint8(v___x_1778_, sizeof(void*)*4 + 1, v___x_1774_);
return v___x_1778_;
}
}
static lean_object* _init_l_Lake_Package_extraDepFacetConfig(void){
_start:
{
lean_object* v___x_1779_; 
v___x_1779_ = lean_obj_once(&l_Lake_Package_extraDepFacetConfig___closed__2, &l_Lake_Package_extraDepFacetConfig___closed__2_once, _init_l_Lake_Package_extraDepFacetConfig___closed__2);
return v___x_1779_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg(lean_object* v_self_1795_, lean_object* v_a_1796_, lean_object* v_a_1797_){
_start:
{
lean_object* v_origName_1799_; lean_object* v_dir_1800_; lean_object* v_scope_1801_; lean_object* v___x_1802_; lean_object* v___x_1803_; uint8_t v___x_1804_; 
v_origName_1799_ = lean_ctor_get(v_self_1795_, 3);
lean_inc(v_origName_1799_);
v_dir_1800_ = lean_ctor_get(v_self_1795_, 4);
lean_inc_ref(v_dir_1800_);
v_scope_1801_ = lean_ctor_get(v_self_1795_, 10);
lean_inc_ref(v_scope_1801_);
lean_dec_ref(v_self_1795_);
v___x_1802_ = lean_string_utf8_byte_size(v_scope_1801_);
v___x_1803_ = lean_unsigned_to_nat(0u);
v___x_1804_ = lean_nat_dec_eq(v___x_1802_, v___x_1803_);
if (v___x_1804_ == 0)
{
lean_object* v_log_1805_; uint8_t v_action_1806_; uint8_t v_wantsRebuild_1807_; uint8_t v_canceled_1808_; lean_object* v_trace_1809_; lean_object* v_buildTime_1810_; lean_object* v___x_1811_; lean_object* v___x_1812_; 
v_log_1805_ = lean_ctor_get(v_a_1797_, 0);
v_action_1806_ = lean_ctor_get_uint8(v_a_1797_, sizeof(void*)*3);
v_wantsRebuild_1807_ = lean_ctor_get_uint8(v_a_1797_, sizeof(void*)*3 + 1);
v_canceled_1808_ = lean_ctor_get_uint8(v_a_1797_, sizeof(void*)*3 + 2);
v_trace_1809_ = lean_ctor_get(v_a_1797_, 1);
v_buildTime_1810_ = lean_ctor_get(v_a_1797_, 2);
v___x_1811_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__0));
v___x_1812_ = l_Lake_GitRepo_resolveRevision_x3f(v___x_1811_, v_dir_1800_);
if (lean_obj_tag(v___x_1812_) == 1)
{
lean_object* v_toContext_1813_; lean_object* v_lakeEnv_1814_; lean_object* v_val_1815_; lean_object* v_toolchain_1816_; lean_object* v___x_1817_; uint8_t v___x_1818_; 
v_toContext_1813_ = lean_ctor_get(v_a_1796_, 1);
v_lakeEnv_1814_ = lean_ctor_get(v_toContext_1813_, 0);
v_val_1815_ = lean_ctor_get(v___x_1812_, 0);
lean_inc(v_val_1815_);
lean_dec_ref_known(v___x_1812_, 1);
v_toolchain_1816_ = lean_ctor_get(v_lakeEnv_1814_, 20);
v___x_1817_ = lean_string_utf8_byte_size(v_toolchain_1816_);
v___x_1818_ = lean_nat_dec_eq(v___x_1817_, v___x_1803_);
if (v___x_1818_ == 0)
{
lean_object* v___x_1819_; lean_object* v___x_1820_; lean_object* v___x_1821_; lean_object* v___x_1822_; lean_object* v___x_1823_; lean_object* v___x_1824_; lean_object* v___x_1825_; lean_object* v___x_1826_; lean_object* v___x_1827_; lean_object* v___x_1828_; lean_object* v___x_1829_; 
v___x_1819_ = l_Lean_Name_toString(v_origName_1799_, v___x_1804_);
lean_inc_ref(v_lakeEnv_1814_);
v___x_1820_ = l_Lake_Reservoir_pkgApiUrl(v_lakeEnv_1814_, v_scope_1801_, v___x_1819_);
lean_dec_ref(v___x_1819_);
lean_dec_ref(v_scope_1801_);
v___x_1821_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__1));
v___x_1822_ = lean_string_append(v___x_1820_, v___x_1821_);
v___x_1823_ = lean_string_append(v___x_1822_, v_val_1815_);
lean_dec(v_val_1815_);
v___x_1824_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__2));
v___x_1825_ = lean_string_append(v___x_1823_, v___x_1824_);
v___x_1826_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
v___x_1827_ = l_Lake_uriEncode(v_toolchain_1816_, v___x_1826_);
v___x_1828_ = lean_string_append(v___x_1825_, v___x_1827_);
lean_dec_ref(v___x_1827_);
v___x_1829_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1829_, 0, v___x_1828_);
lean_ctor_set(v___x_1829_, 1, v_a_1797_);
return v___x_1829_;
}
else
{
lean_object* v___x_1831_; uint8_t v_isShared_1832_; uint8_t v_isSharedCheck_1840_; 
lean_inc(v_buildTime_1810_);
lean_inc_ref(v_trace_1809_);
lean_inc_ref(v_log_1805_);
lean_dec(v_val_1815_);
lean_dec_ref(v_scope_1801_);
lean_dec(v_origName_1799_);
v_isSharedCheck_1840_ = !lean_is_exclusive(v_a_1797_);
if (v_isSharedCheck_1840_ == 0)
{
lean_object* v_unused_1841_; lean_object* v_unused_1842_; lean_object* v_unused_1843_; 
v_unused_1841_ = lean_ctor_get(v_a_1797_, 2);
lean_dec(v_unused_1841_);
v_unused_1842_ = lean_ctor_get(v_a_1797_, 1);
lean_dec(v_unused_1842_);
v_unused_1843_ = lean_ctor_get(v_a_1797_, 0);
lean_dec(v_unused_1843_);
v___x_1831_ = v_a_1797_;
v_isShared_1832_ = v_isSharedCheck_1840_;
goto v_resetjp_1830_;
}
else
{
lean_dec(v_a_1797_);
v___x_1831_ = lean_box(0);
v_isShared_1832_ = v_isSharedCheck_1840_;
goto v_resetjp_1830_;
}
v_resetjp_1830_:
{
lean_object* v___x_1833_; lean_object* v___x_1834_; lean_object* v___x_1835_; lean_object* v___x_1837_; 
v___x_1833_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__4));
v___x_1834_ = lean_array_get_size(v_log_1805_);
v___x_1835_ = lean_array_push(v_log_1805_, v___x_1833_);
if (v_isShared_1832_ == 0)
{
lean_ctor_set(v___x_1831_, 0, v___x_1835_);
v___x_1837_ = v___x_1831_;
goto v_reusejp_1836_;
}
else
{
lean_object* v_reuseFailAlloc_1839_; 
v_reuseFailAlloc_1839_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1839_, 0, v___x_1835_);
lean_ctor_set(v_reuseFailAlloc_1839_, 1, v_trace_1809_);
lean_ctor_set(v_reuseFailAlloc_1839_, 2, v_buildTime_1810_);
lean_ctor_set_uint8(v_reuseFailAlloc_1839_, sizeof(void*)*3, v_action_1806_);
lean_ctor_set_uint8(v_reuseFailAlloc_1839_, sizeof(void*)*3 + 1, v_wantsRebuild_1807_);
lean_ctor_set_uint8(v_reuseFailAlloc_1839_, sizeof(void*)*3 + 2, v_canceled_1808_);
v___x_1837_ = v_reuseFailAlloc_1839_;
goto v_reusejp_1836_;
}
v_reusejp_1836_:
{
lean_object* v___x_1838_; 
v___x_1838_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1838_, 0, v___x_1834_);
lean_ctor_set(v___x_1838_, 1, v___x_1837_);
return v___x_1838_;
}
}
}
}
else
{
lean_object* v___x_1845_; uint8_t v_isShared_1846_; uint8_t v_isSharedCheck_1854_; 
lean_inc(v_buildTime_1810_);
lean_inc_ref(v_trace_1809_);
lean_inc_ref(v_log_1805_);
lean_dec(v___x_1812_);
lean_dec_ref(v_scope_1801_);
lean_dec(v_origName_1799_);
v_isSharedCheck_1854_ = !lean_is_exclusive(v_a_1797_);
if (v_isSharedCheck_1854_ == 0)
{
lean_object* v_unused_1855_; lean_object* v_unused_1856_; lean_object* v_unused_1857_; 
v_unused_1855_ = lean_ctor_get(v_a_1797_, 2);
lean_dec(v_unused_1855_);
v_unused_1856_ = lean_ctor_get(v_a_1797_, 1);
lean_dec(v_unused_1856_);
v_unused_1857_ = lean_ctor_get(v_a_1797_, 0);
lean_dec(v_unused_1857_);
v___x_1845_ = v_a_1797_;
v_isShared_1846_ = v_isSharedCheck_1854_;
goto v_resetjp_1844_;
}
else
{
lean_dec(v_a_1797_);
v___x_1845_ = lean_box(0);
v_isShared_1846_ = v_isSharedCheck_1854_;
goto v_resetjp_1844_;
}
v_resetjp_1844_:
{
lean_object* v___x_1847_; lean_object* v___x_1848_; lean_object* v___x_1849_; lean_object* v___x_1851_; 
v___x_1847_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__6));
v___x_1848_ = lean_array_get_size(v_log_1805_);
v___x_1849_ = lean_array_push(v_log_1805_, v___x_1847_);
if (v_isShared_1846_ == 0)
{
lean_ctor_set(v___x_1845_, 0, v___x_1849_);
v___x_1851_ = v___x_1845_;
goto v_reusejp_1850_;
}
else
{
lean_object* v_reuseFailAlloc_1853_; 
v_reuseFailAlloc_1853_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1853_, 0, v___x_1849_);
lean_ctor_set(v_reuseFailAlloc_1853_, 1, v_trace_1809_);
lean_ctor_set(v_reuseFailAlloc_1853_, 2, v_buildTime_1810_);
lean_ctor_set_uint8(v_reuseFailAlloc_1853_, sizeof(void*)*3, v_action_1806_);
lean_ctor_set_uint8(v_reuseFailAlloc_1853_, sizeof(void*)*3 + 1, v_wantsRebuild_1807_);
lean_ctor_set_uint8(v_reuseFailAlloc_1853_, sizeof(void*)*3 + 2, v_canceled_1808_);
v___x_1851_ = v_reuseFailAlloc_1853_;
goto v_reusejp_1850_;
}
v_reusejp_1850_:
{
lean_object* v___x_1852_; 
v___x_1852_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1852_, 0, v___x_1848_);
lean_ctor_set(v___x_1852_, 1, v___x_1851_);
return v___x_1852_;
}
}
}
}
else
{
lean_object* v_log_1858_; uint8_t v_action_1859_; uint8_t v_wantsRebuild_1860_; uint8_t v_canceled_1861_; lean_object* v_trace_1862_; lean_object* v_buildTime_1863_; lean_object* v___x_1865_; uint8_t v_isShared_1866_; uint8_t v_isSharedCheck_1874_; 
lean_dec_ref(v_scope_1801_);
lean_dec_ref(v_dir_1800_);
lean_dec(v_origName_1799_);
v_log_1858_ = lean_ctor_get(v_a_1797_, 0);
v_action_1859_ = lean_ctor_get_uint8(v_a_1797_, sizeof(void*)*3);
v_wantsRebuild_1860_ = lean_ctor_get_uint8(v_a_1797_, sizeof(void*)*3 + 1);
v_canceled_1861_ = lean_ctor_get_uint8(v_a_1797_, sizeof(void*)*3 + 2);
v_trace_1862_ = lean_ctor_get(v_a_1797_, 1);
v_buildTime_1863_ = lean_ctor_get(v_a_1797_, 2);
v_isSharedCheck_1874_ = !lean_is_exclusive(v_a_1797_);
if (v_isSharedCheck_1874_ == 0)
{
v___x_1865_ = v_a_1797_;
v_isShared_1866_ = v_isSharedCheck_1874_;
goto v_resetjp_1864_;
}
else
{
lean_inc(v_buildTime_1863_);
lean_inc(v_trace_1862_);
lean_inc(v_log_1858_);
lean_dec(v_a_1797_);
v___x_1865_ = lean_box(0);
v_isShared_1866_ = v_isSharedCheck_1874_;
goto v_resetjp_1864_;
}
v_resetjp_1864_:
{
lean_object* v___x_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; lean_object* v___x_1871_; 
v___x_1867_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__8));
v___x_1868_ = lean_array_get_size(v_log_1858_);
v___x_1869_ = lean_array_push(v_log_1858_, v___x_1867_);
if (v_isShared_1866_ == 0)
{
lean_ctor_set(v___x_1865_, 0, v___x_1869_);
v___x_1871_ = v___x_1865_;
goto v_reusejp_1870_;
}
else
{
lean_object* v_reuseFailAlloc_1873_; 
v_reuseFailAlloc_1873_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1873_, 0, v___x_1869_);
lean_ctor_set(v_reuseFailAlloc_1873_, 1, v_trace_1862_);
lean_ctor_set(v_reuseFailAlloc_1873_, 2, v_buildTime_1863_);
lean_ctor_set_uint8(v_reuseFailAlloc_1873_, sizeof(void*)*3, v_action_1859_);
lean_ctor_set_uint8(v_reuseFailAlloc_1873_, sizeof(void*)*3 + 1, v_wantsRebuild_1860_);
lean_ctor_set_uint8(v_reuseFailAlloc_1873_, sizeof(void*)*3 + 2, v_canceled_1861_);
v___x_1871_ = v_reuseFailAlloc_1873_;
goto v_reusejp_1870_;
}
v_reusejp_1870_:
{
lean_object* v___x_1872_; 
v___x_1872_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1872_, 0, v___x_1868_);
lean_ctor_set(v___x_1872_, 1, v___x_1871_);
return v___x_1872_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___boxed(lean_object* v_self_1875_, lean_object* v_a_1876_, lean_object* v_a_1877_, lean_object* v_a_1878_){
_start:
{
lean_object* v_res_1879_; 
v_res_1879_ = l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg(v_self_1875_, v_a_1876_, v_a_1877_);
lean_dec_ref(v_a_1876_);
return v_res_1879_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl(lean_object* v_self_1880_, lean_object* v_a_1881_, lean_object* v_a_1882_, lean_object* v_a_1883_, lean_object* v_a_1884_, lean_object* v_a_1885_, lean_object* v_a_1886_){
_start:
{
lean_object* v___x_1888_; 
v___x_1888_ = l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg(v_self_1880_, v_a_1885_, v_a_1886_);
return v___x_1888_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___boxed(lean_object* v_self_1889_, lean_object* v_a_1890_, lean_object* v_a_1891_, lean_object* v_a_1892_, lean_object* v_a_1893_, lean_object* v_a_1894_, lean_object* v_a_1895_, lean_object* v_a_1896_){
_start:
{
lean_object* v_res_1897_; 
v_res_1897_ = l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl(v_self_1889_, v_a_1890_, v_a_1891_, v_a_1892_, v_a_1893_, v_a_1894_, v_a_1895_);
lean_dec_ref(v_a_1894_);
lean_dec_ref(v_a_1893_);
lean_dec(v_a_1892_);
lean_dec(v_a_1891_);
lean_dec_ref(v_a_1890_);
return v_res_1897_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___lam__0(lean_object* v_fetch_1898_, lean_object* v_pkg_1899_, lean_object* v___y_1900_, lean_object* v___y_1901_, lean_object* v___y_1902_, lean_object* v___y_1903_, lean_object* v___y_1904_, lean_object* v___y_1905_){
_start:
{
uint8_t v_r_1908_; lean_object* v___y_1909_; lean_object* v___x_1912_; 
lean_inc_ref(v___y_1904_);
lean_inc_ref(v___y_1903_);
lean_inc(v___y_1902_);
lean_inc(v___y_1901_);
v___x_1912_ = lean_apply_8(v_fetch_1898_, v_pkg_1899_, v___y_1900_, v___y_1901_, v___y_1902_, v___y_1903_, v___y_1904_, v___y_1905_, lean_box(0));
if (lean_obj_tag(v___x_1912_) == 0)
{
lean_object* v_a_1913_; uint8_t v___x_1914_; 
v_a_1913_ = lean_ctor_get(v___x_1912_, 1);
lean_inc(v_a_1913_);
lean_dec_ref_known(v___x_1912_, 2);
v___x_1914_ = 1;
v_r_1908_ = v___x_1914_;
v___y_1909_ = v_a_1913_;
goto v___jp_1907_;
}
else
{
lean_object* v_a_1915_; lean_object* v_log_1916_; uint8_t v_action_1917_; uint8_t v_wantsRebuild_1918_; uint8_t v_canceled_1919_; lean_object* v_trace_1920_; lean_object* v_buildTime_1921_; lean_object* v___x_1923_; uint8_t v_isShared_1924_; uint8_t v_isSharedCheck_1931_; 
v_a_1915_ = lean_ctor_get(v___x_1912_, 1);
lean_inc(v_a_1915_);
lean_dec_ref_known(v___x_1912_, 2);
v_log_1916_ = lean_ctor_get(v_a_1915_, 0);
v_action_1917_ = lean_ctor_get_uint8(v_a_1915_, sizeof(void*)*3);
v_wantsRebuild_1918_ = lean_ctor_get_uint8(v_a_1915_, sizeof(void*)*3 + 1);
v_canceled_1919_ = lean_ctor_get_uint8(v_a_1915_, sizeof(void*)*3 + 2);
v_trace_1920_ = lean_ctor_get(v_a_1915_, 1);
v_buildTime_1921_ = lean_ctor_get(v_a_1915_, 2);
v_isSharedCheck_1931_ = !lean_is_exclusive(v_a_1915_);
if (v_isSharedCheck_1931_ == 0)
{
v___x_1923_ = v_a_1915_;
v_isShared_1924_ = v_isSharedCheck_1931_;
goto v_resetjp_1922_;
}
else
{
lean_inc(v_buildTime_1921_);
lean_inc(v_trace_1920_);
lean_inc(v_log_1916_);
lean_dec(v_a_1915_);
v___x_1923_ = lean_box(0);
v_isShared_1924_ = v_isSharedCheck_1931_;
goto v_resetjp_1922_;
}
v_resetjp_1922_:
{
uint8_t v___x_1925_; uint8_t v___x_1926_; lean_object* v___x_1928_; 
v___x_1925_ = 4;
v___x_1926_ = l_Lake_JobAction_merge(v_action_1917_, v___x_1925_);
if (v_isShared_1924_ == 0)
{
v___x_1928_ = v___x_1923_;
goto v_reusejp_1927_;
}
else
{
lean_object* v_reuseFailAlloc_1930_; 
v_reuseFailAlloc_1930_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1930_, 0, v_log_1916_);
lean_ctor_set(v_reuseFailAlloc_1930_, 1, v_trace_1920_);
lean_ctor_set(v_reuseFailAlloc_1930_, 2, v_buildTime_1921_);
lean_ctor_set_uint8(v_reuseFailAlloc_1930_, sizeof(void*)*3 + 1, v_wantsRebuild_1918_);
lean_ctor_set_uint8(v_reuseFailAlloc_1930_, sizeof(void*)*3 + 2, v_canceled_1919_);
v___x_1928_ = v_reuseFailAlloc_1930_;
goto v_reusejp_1927_;
}
v_reusejp_1927_:
{
uint8_t v___x_1929_; 
lean_ctor_set_uint8(v___x_1928_, sizeof(void*)*3, v___x_1926_);
v___x_1929_ = 0;
v_r_1908_ = v___x_1929_;
v___y_1909_ = v___x_1928_;
goto v___jp_1907_;
}
}
}
v___jp_1907_:
{
lean_object* v___x_1910_; lean_object* v___x_1911_; 
v___x_1910_ = lean_box(v_r_1908_);
v___x_1911_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1911_, 0, v___x_1910_);
lean_ctor_set(v___x_1911_, 1, v___y_1909_);
return v___x_1911_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___lam__0___boxed(lean_object* v_fetch_1932_, lean_object* v_pkg_1933_, lean_object* v___y_1934_, lean_object* v___y_1935_, lean_object* v___y_1936_, lean_object* v___y_1937_, lean_object* v___y_1938_, lean_object* v___y_1939_, lean_object* v___y_1940_){
_start:
{
lean_object* v_res_1941_; 
v_res_1941_ = l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___lam__0(v_fetch_1932_, v_pkg_1933_, v___y_1934_, v___y_1935_, v___y_1936_, v___y_1937_, v___y_1938_, v___y_1939_);
lean_dec_ref(v___y_1938_);
lean_dec_ref(v___y_1937_);
lean_dec(v___y_1936_);
lean_dec(v___y_1935_);
return v_res_1941_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___lam__1(lean_object* v_fetch_1942_, lean_object* v_facet_1943_, lean_object* v___x_1944_, lean_object* v_pkg_1945_, lean_object* v___y_1946_, lean_object* v___y_1947_, lean_object* v___y_1948_, lean_object* v___y_1949_, lean_object* v___y_1950_, lean_object* v___y_1951_){
_start:
{
lean_object* v_baseName_1953_; lean_object* v___f_1954_; uint8_t v___x_1955_; lean_object* v___x_1956_; lean_object* v___x_1957_; lean_object* v___x_1958_; lean_object* v___x_1959_; lean_object* v___x_1960_; lean_object* v___x_1961_; lean_object* v___x_1962_; lean_object* v___x_1963_; lean_object* v___x_1964_; lean_object* v___x_1965_; lean_object* v___x_1966_; lean_object* v___x_1967_; 
v_baseName_1953_ = lean_ctor_get(v_pkg_1945_, 1);
lean_inc(v_baseName_1953_);
v___f_1954_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___lam__0___boxed), 9, 2);
lean_closure_set(v___f_1954_, 0, v_fetch_1942_);
lean_closure_set(v___f_1954_, 1, v_pkg_1945_);
v___x_1955_ = 1;
v___x_1956_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_1953_, v___x_1955_);
v___x_1957_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_1958_ = lean_string_append(v___x_1956_, v___x_1957_);
v___x_1959_ = l_Lake_Name_eraseHead(v_facet_1943_);
v___x_1960_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1959_, v___x_1955_);
v___x_1961_ = lean_string_append(v___x_1958_, v___x_1960_);
lean_dec_ref(v___x_1960_);
v___x_1962_ = lean_unsigned_to_nat(0u);
v___x_1963_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
lean_inc(v___x_1944_);
v___x_1964_ = lean_alloc_closure((void*)(l_Lake_Job_async___boxed), 12, 5);
lean_closure_set(v___x_1964_, 0, lean_box(0));
lean_closure_set(v___x_1964_, 1, v___x_1944_);
lean_closure_set(v___x_1964_, 2, v___f_1954_);
lean_closure_set(v___x_1964_, 3, v___x_1962_);
lean_closure_set(v___x_1964_, 4, v___x_1963_);
v___x_1965_ = lean_alloc_closure((void*)(l_Lake_JobM_runSpawnM___boxed), 9, 2);
lean_closure_set(v___x_1965_, 0, lean_box(0));
lean_closure_set(v___x_1965_, 1, v___x_1964_);
v___x_1966_ = lean_alloc_closure((void*)(l_Lake_FetchM_runJobM___boxed), 9, 2);
lean_closure_set(v___x_1966_, 0, lean_box(0));
lean_closure_set(v___x_1966_, 1, v___x_1965_);
v___x_1967_ = l_Lake_ensureJob___redArg(v___x_1944_, v___x_1966_, v___y_1946_, v___y_1947_, v___y_1948_, v___y_1949_, v___y_1950_, v___y_1951_);
if (lean_obj_tag(v___x_1967_) == 0)
{
lean_object* v_a_1968_; lean_object* v_a_1969_; lean_object* v___x_1971_; uint8_t v_isShared_1972_; uint8_t v_isSharedCheck_1992_; 
v_a_1968_ = lean_ctor_get(v___x_1967_, 0);
v_a_1969_ = lean_ctor_get(v___x_1967_, 1);
v_isSharedCheck_1992_ = !lean_is_exclusive(v___x_1967_);
if (v_isSharedCheck_1992_ == 0)
{
v___x_1971_ = v___x_1967_;
v_isShared_1972_ = v_isSharedCheck_1992_;
goto v_resetjp_1970_;
}
else
{
lean_inc(v_a_1969_);
lean_inc(v_a_1968_);
lean_dec(v___x_1967_);
v___x_1971_ = lean_box(0);
v_isShared_1972_ = v_isSharedCheck_1992_;
goto v_resetjp_1970_;
}
v_resetjp_1970_:
{
lean_object* v_task_1973_; lean_object* v_kind_1974_; lean_object* v___x_1976_; uint8_t v_isShared_1977_; uint8_t v_isSharedCheck_1990_; 
v_task_1973_ = lean_ctor_get(v_a_1968_, 0);
v_kind_1974_ = lean_ctor_get(v_a_1968_, 1);
v_isSharedCheck_1990_ = !lean_is_exclusive(v_a_1968_);
if (v_isSharedCheck_1990_ == 0)
{
lean_object* v_unused_1991_; 
v_unused_1991_ = lean_ctor_get(v_a_1968_, 2);
lean_dec(v_unused_1991_);
v___x_1976_ = v_a_1968_;
v_isShared_1977_ = v_isSharedCheck_1990_;
goto v_resetjp_1975_;
}
else
{
lean_inc(v_kind_1974_);
lean_inc(v_task_1973_);
lean_dec(v_a_1968_);
v___x_1976_ = lean_box(0);
v_isShared_1977_ = v_isSharedCheck_1990_;
goto v_resetjp_1975_;
}
v_resetjp_1975_:
{
lean_object* v_registeredJobs_1978_; lean_object* v_job_1980_; 
v_registeredJobs_1978_ = lean_ctor_get(v___y_1950_, 4);
if (v_isShared_1977_ == 0)
{
lean_ctor_set(v___x_1976_, 2, v___x_1961_);
v_job_1980_ = v___x_1976_;
goto v_reusejp_1979_;
}
else
{
lean_object* v_reuseFailAlloc_1989_; 
v_reuseFailAlloc_1989_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1989_, 0, v_task_1973_);
lean_ctor_set(v_reuseFailAlloc_1989_, 1, v_kind_1974_);
lean_ctor_set(v_reuseFailAlloc_1989_, 2, v___x_1961_);
v_job_1980_ = v_reuseFailAlloc_1989_;
goto v_reusejp_1979_;
}
v_reusejp_1979_:
{
lean_object* v___x_1981_; lean_object* v___x_1982_; lean_object* v___x_1983_; lean_object* v___x_1984_; lean_object* v___x_1985_; lean_object* v___x_1987_; 
lean_ctor_set_uint8(v_job_1980_, sizeof(void*)*3, v___x_1955_);
v___x_1981_ = lean_st_ref_take(v_registeredJobs_1978_);
lean_inc_ref(v_job_1980_);
v___x_1982_ = l_Lake_Job_toOpaque___redArg(v_job_1980_);
v___x_1983_ = lean_array_push(v___x_1981_, v___x_1982_);
v___x_1984_ = lean_st_ref_put(v_registeredJobs_1978_, v___x_1983_);
v___x_1985_ = l_Lake_Job_renew___redArg(v_job_1980_);
if (v_isShared_1972_ == 0)
{
lean_ctor_set(v___x_1971_, 0, v___x_1985_);
v___x_1987_ = v___x_1971_;
goto v_reusejp_1986_;
}
else
{
lean_object* v_reuseFailAlloc_1988_; 
v_reuseFailAlloc_1988_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1988_, 0, v___x_1985_);
lean_ctor_set(v_reuseFailAlloc_1988_, 1, v_a_1969_);
v___x_1987_ = v_reuseFailAlloc_1988_;
goto v_reusejp_1986_;
}
v_reusejp_1986_:
{
return v___x_1987_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_1961_);
return v___x_1967_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___lam__1___boxed(lean_object* v_fetch_1993_, lean_object* v_facet_1994_, lean_object* v___x_1995_, lean_object* v_pkg_1996_, lean_object* v___y_1997_, lean_object* v___y_1998_, lean_object* v___y_1999_, lean_object* v___y_2000_, lean_object* v___y_2001_, lean_object* v___y_2002_, lean_object* v___y_2003_){
_start:
{
lean_object* v_res_2004_; 
v_res_2004_ = l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___lam__1(v_fetch_1993_, v_facet_1994_, v___x_1995_, v_pkg_1996_, v___y_1997_, v___y_1998_, v___y_1999_, v___y_2000_, v___y_2001_, v___y_2002_);
lean_dec_ref(v___y_2001_);
lean_dec_ref(v___y_2000_);
lean_dec(v___y_1999_);
lean_dec(v___y_1998_);
return v_res_2004_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg(lean_object* v_facet_2012_, lean_object* v_fetch_2013_){
_start:
{
lean_object* v___x_2014_; lean_object* v___f_2015_; lean_object* v___x_2016_; uint8_t v___x_2017_; lean_object* v___x_2018_; lean_object* v___x_2019_; 
v___x_2014_ = l_Lake_instDataKindBool;
v___f_2015_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___lam__1___boxed), 11, 3);
lean_closure_set(v___f_2015_, 0, v_fetch_2013_);
lean_closure_set(v___f_2015_, 1, v_facet_2012_);
lean_closure_set(v___f_2015_, 2, v___x_2014_);
v___x_2016_ = l_Lake_Package_keyword;
v___x_2017_ = 1;
v___x_2018_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___closed__3));
v___x_2019_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_2019_, 0, v___x_2016_);
lean_ctor_set(v___x_2019_, 1, v___f_2015_);
lean_ctor_set(v___x_2019_, 2, v___x_2014_);
lean_ctor_set(v___x_2019_, 3, v___x_2018_);
lean_ctor_set_uint8(v___x_2019_, sizeof(void*)*4, v___x_2017_);
lean_ctor_set_uint8(v___x_2019_, sizeof(void*)*4 + 1, v___x_2017_);
return v___x_2019_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig(lean_object* v_facet_2020_, lean_object* v_fetch_2021_, lean_object* v_inst_2022_){
_start:
{
lean_object* v___x_2023_; lean_object* v___f_2024_; lean_object* v___x_2025_; uint8_t v___x_2026_; lean_object* v___x_2027_; lean_object* v___x_2028_; 
v___x_2023_ = l_Lake_instDataKindBool;
v___f_2024_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___lam__1___boxed), 11, 3);
lean_closure_set(v___f_2024_, 0, v_fetch_2021_);
lean_closure_set(v___f_2024_, 1, v_facet_2020_);
lean_closure_set(v___f_2024_, 2, v___x_2023_);
v___x_2025_ = l_Lake_Package_keyword;
v___x_2026_ = 1;
v___x_2027_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___closed__3));
v___x_2028_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_2028_, 0, v___x_2025_);
lean_ctor_set(v___x_2028_, 1, v___f_2024_);
lean_ctor_set(v___x_2028_, 2, v___x_2023_);
lean_ctor_set(v___x_2028_, 3, v___x_2027_);
lean_ctor_set_uint8(v___x_2028_, sizeof(void*)*4, v___x_2026_);
lean_ctor_set_uint8(v___x_2028_, sizeof(void*)*4 + 1, v___x_2026_);
return v___x_2028_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__1(lean_object* v_x_2029_, lean_object* v_x_2030_){
_start:
{
if (lean_obj_tag(v_x_2029_) == 0)
{
if (lean_obj_tag(v_x_2030_) == 0)
{
uint8_t v___x_2031_; 
v___x_2031_ = 1;
return v___x_2031_;
}
else
{
uint8_t v___x_2032_; 
v___x_2032_ = 0;
return v___x_2032_;
}
}
else
{
if (lean_obj_tag(v_x_2030_) == 0)
{
uint8_t v___x_2033_; 
v___x_2033_ = 0;
return v___x_2033_;
}
else
{
lean_object* v_val_2034_; uint8_t v___x_2035_; 
v_val_2034_ = lean_ctor_get(v_x_2030_, 0);
v___x_2035_ = lean_unbox(v_val_2034_);
if (v___x_2035_ == 0)
{
lean_object* v_val_2036_; uint8_t v___x_2037_; 
v_val_2036_ = lean_ctor_get(v_x_2029_, 0);
v___x_2037_ = lean_unbox(v_val_2036_);
if (v___x_2037_ == 0)
{
uint8_t v___x_2038_; 
v___x_2038_ = 1;
return v___x_2038_;
}
else
{
uint8_t v___x_2039_; 
v___x_2039_ = lean_unbox(v_val_2034_);
return v___x_2039_;
}
}
else
{
lean_object* v_val_2040_; uint8_t v___x_2041_; 
v_val_2040_ = lean_ctor_get(v_x_2029_, 0);
v___x_2041_ = lean_unbox(v_val_2040_);
return v___x_2041_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__1___boxed(lean_object* v_x_2042_, lean_object* v_x_2043_){
_start:
{
uint8_t v_res_2044_; lean_object* v_r_2045_; 
v_res_2044_ = l_instBEqOption_beq___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__1(v_x_2042_, v_x_2043_);
lean_dec(v_x_2043_);
lean_dec(v_x_2042_);
v_r_2045_ = lean_box(v_res_2044_);
return v_r_2045_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___lam__0(lean_object* v_val_2046_, lean_object* v_e_2047_){
_start:
{
lean_object* v___x_2049_; lean_object* v___x_2050_; lean_object* v___x_2051_; 
v___x_2049_ = lean_st_ref_take(v_val_2046_);
v___x_2050_ = lean_array_push(v___x_2049_, v_e_2047_);
v___x_2051_ = lean_st_ref_put(v_val_2046_, v___x_2050_);
return v___x_2051_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___lam__0___boxed(lean_object* v_val_2052_, lean_object* v_e_2053_, lean_object* v___y_2054_){
_start:
{
lean_object* v_res_2055_; 
v_res_2055_ = l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___lam__0(v_val_2052_, v_e_2053_);
lean_dec(v_val_2052_);
return v_res_2055_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__0(lean_object* v_pkg_2059_, lean_object* v___x_2060_, lean_object* v_val_2061_, lean_object* v_a_2062_, lean_object* v___y_2063_, lean_object* v___y_2064_, uint8_t v___y_2065_, lean_object* v_as_2066_, size_t v_sz_2067_, size_t v_i_2068_, lean_object* v_b_2069_, lean_object* v___y_2070_){
_start:
{
uint8_t v___x_2072_; 
v___x_2072_ = lean_usize_dec_lt(v_i_2068_, v_sz_2067_);
if (v___x_2072_ == 0)
{
lean_object* v___x_2073_; 
lean_dec(v_a_2062_);
lean_dec_ref(v_val_2061_);
lean_dec_ref(v___x_2060_);
lean_dec_ref(v_pkg_2059_);
v___x_2073_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2073_, 0, v_b_2069_);
return v___x_2073_;
}
else
{
lean_object* v___x_2074_; lean_object* v___x_2075_; lean_object* v_a_2076_; lean_object* v___x_2077_; lean_object* v___x_2078_; 
lean_dec_ref(v_b_2069_);
v___x_2074_ = lean_box(0);
v___x_2075_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__0___closed__0));
v_a_2076_ = lean_array_uget_borrowed(v_as_2066_, v_i_2068_);
lean_inc_ref(v_pkg_2059_);
v___x_2077_ = l_Lake_Package_cacheScope(v_pkg_2059_);
lean_inc(v_a_2062_);
lean_inc_ref(v_val_2061_);
lean_inc_ref(v___x_2060_);
lean_inc(v_a_2076_);
v___x_2078_ = l_Lake_CacheService_downloadRevisionOutputs_x3f(v_a_2076_, v___x_2060_, v_val_2061_, v___x_2077_, v_a_2062_, v___y_2063_, v___y_2064_, v___y_2065_, v___y_2070_);
if (lean_obj_tag(v___x_2078_) == 0)
{
lean_object* v_a_2079_; lean_object* v___x_2081_; uint8_t v_isShared_2082_; uint8_t v_isSharedCheck_2091_; 
v_a_2079_ = lean_ctor_get(v___x_2078_, 0);
v_isSharedCheck_2091_ = !lean_is_exclusive(v___x_2078_);
if (v_isSharedCheck_2091_ == 0)
{
v___x_2081_ = v___x_2078_;
v_isShared_2082_ = v_isSharedCheck_2091_;
goto v_resetjp_2080_;
}
else
{
lean_inc(v_a_2079_);
lean_dec(v___x_2078_);
v___x_2081_ = lean_box(0);
v_isShared_2082_ = v_isSharedCheck_2091_;
goto v_resetjp_2080_;
}
v_resetjp_2080_:
{
if (lean_obj_tag(v_a_2079_) == 1)
{
lean_object* v___x_2083_; lean_object* v___x_2084_; lean_object* v___x_2086_; 
lean_dec(v_a_2062_);
lean_dec_ref(v_val_2061_);
lean_dec_ref(v___x_2060_);
lean_dec_ref(v_pkg_2059_);
v___x_2083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2083_, 0, v_a_2079_);
v___x_2084_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2084_, 0, v___x_2083_);
lean_ctor_set(v___x_2084_, 1, v___x_2074_);
if (v_isShared_2082_ == 0)
{
lean_ctor_set(v___x_2081_, 0, v___x_2084_);
v___x_2086_ = v___x_2081_;
goto v_reusejp_2085_;
}
else
{
lean_object* v_reuseFailAlloc_2087_; 
v_reuseFailAlloc_2087_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2087_, 0, v___x_2084_);
v___x_2086_ = v_reuseFailAlloc_2087_;
goto v_reusejp_2085_;
}
v_reusejp_2085_:
{
return v___x_2086_;
}
}
else
{
size_t v___x_2088_; size_t v___x_2089_; 
lean_del_object(v___x_2081_);
lean_dec(v_a_2079_);
v___x_2088_ = ((size_t)1ULL);
v___x_2089_ = lean_usize_add(v_i_2068_, v___x_2088_);
v_i_2068_ = v___x_2089_;
v_b_2069_ = v___x_2075_;
goto _start;
}
}
}
else
{
lean_object* v_a_2092_; lean_object* v___x_2094_; uint8_t v_isShared_2095_; uint8_t v_isSharedCheck_2099_; 
lean_dec(v_a_2062_);
lean_dec_ref(v_val_2061_);
lean_dec_ref(v___x_2060_);
lean_dec_ref(v_pkg_2059_);
v_a_2092_ = lean_ctor_get(v___x_2078_, 0);
v_isSharedCheck_2099_ = !lean_is_exclusive(v___x_2078_);
if (v_isSharedCheck_2099_ == 0)
{
v___x_2094_ = v___x_2078_;
v_isShared_2095_ = v_isSharedCheck_2099_;
goto v_resetjp_2093_;
}
else
{
lean_inc(v_a_2092_);
lean_dec(v___x_2078_);
v___x_2094_ = lean_box(0);
v_isShared_2095_ = v_isSharedCheck_2099_;
goto v_resetjp_2093_;
}
v_resetjp_2093_:
{
lean_object* v___x_2097_; 
if (v_isShared_2095_ == 0)
{
v___x_2097_ = v___x_2094_;
goto v_reusejp_2096_;
}
else
{
lean_object* v_reuseFailAlloc_2098_; 
v_reuseFailAlloc_2098_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2098_, 0, v_a_2092_);
v___x_2097_ = v_reuseFailAlloc_2098_;
goto v_reusejp_2096_;
}
v_reusejp_2096_:
{
return v___x_2097_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__0___boxed(lean_object* v_pkg_2100_, lean_object* v___x_2101_, lean_object* v_val_2102_, lean_object* v_a_2103_, lean_object* v___y_2104_, lean_object* v___y_2105_, lean_object* v___y_2106_, lean_object* v_as_2107_, lean_object* v_sz_2108_, lean_object* v_i_2109_, lean_object* v_b_2110_, lean_object* v___y_2111_, lean_object* v___y_2112_){
_start:
{
uint8_t v___y_121453__boxed_2113_; size_t v_sz_boxed_2114_; size_t v_i_boxed_2115_; lean_object* v_res_2116_; 
v___y_121453__boxed_2113_ = lean_unbox(v___y_2106_);
v_sz_boxed_2114_ = lean_unbox_usize(v_sz_2108_);
lean_dec(v_sz_2108_);
v_i_boxed_2115_ = lean_unbox_usize(v_i_2109_);
lean_dec(v_i_2109_);
v_res_2116_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__0(v_pkg_2100_, v___x_2101_, v_val_2102_, v_a_2103_, v___y_2104_, v___y_2105_, v___y_121453__boxed_2113_, v_as_2107_, v_sz_boxed_2114_, v_i_boxed_2115_, v_b_2110_, v___y_2111_);
lean_dec_ref(v___y_2111_);
lean_dec_ref(v_as_2107_);
lean_dec_ref(v___y_2105_);
lean_dec_ref(v___y_2104_);
return v_res_2116_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___lam__1(lean_object* v_dir_2117_, lean_object* v_val_2118_, lean_object* v_a_2119_, lean_object* v_pkg_2120_, lean_object* v_lakeCache_2121_, lean_object* v___y_2122_, lean_object* v___y_2123_, uint8_t v___y_2124_, lean_object* v_____r_2125_, lean_object* v___y_2126_, lean_object* v___y_2127_, lean_object* v___y_2128_, lean_object* v___y_2129_, lean_object* v___y_2130_, lean_object* v___y_2131_){
_start:
{
lean_object* v_toBuildConfig_2133_; lean_object* v_log_2134_; uint8_t v_action_2135_; uint8_t v_wantsRebuild_2136_; uint8_t v_canceled_2137_; lean_object* v_trace_2138_; lean_object* v_buildTime_2139_; lean_object* v___x_2141_; uint8_t v_isShared_2142_; uint8_t v_isSharedCheck_2213_; 
v_toBuildConfig_2133_ = lean_ctor_get(v___y_2130_, 0);
v_log_2134_ = lean_ctor_get(v___y_2131_, 0);
v_action_2135_ = lean_ctor_get_uint8(v___y_2131_, sizeof(void*)*3);
v_wantsRebuild_2136_ = lean_ctor_get_uint8(v___y_2131_, sizeof(void*)*3 + 1);
v_canceled_2137_ = lean_ctor_get_uint8(v___y_2131_, sizeof(void*)*3 + 2);
v_trace_2138_ = lean_ctor_get(v___y_2131_, 1);
v_buildTime_2139_ = lean_ctor_get(v___y_2131_, 2);
v_isSharedCheck_2213_ = !lean_is_exclusive(v___y_2131_);
if (v_isSharedCheck_2213_ == 0)
{
v___x_2141_ = v___y_2131_;
v_isShared_2142_ = v_isSharedCheck_2213_;
goto v_resetjp_2140_;
}
else
{
lean_inc(v_buildTime_2139_);
lean_inc(v_trace_2138_);
lean_inc(v_log_2134_);
lean_dec(v___y_2131_);
v___x_2141_ = lean_box(0);
v_isShared_2142_ = v_isSharedCheck_2213_;
goto v_resetjp_2140_;
}
v_resetjp_2140_:
{
lean_object* v_maxRevs_2143_; lean_object* v___x_2144_; 
v_maxRevs_2143_ = lean_ctor_get(v_toBuildConfig_2133_, 5);
lean_inc(v_maxRevs_2143_);
v___x_2144_ = l_Lake_GitRepo_getHeadRevisions(v_dir_2117_, v_maxRevs_2143_, v_log_2134_);
if (lean_obj_tag(v___x_2144_) == 0)
{
lean_object* v_a_2145_; lean_object* v_a_2146_; lean_object* v___x_2148_; uint8_t v_isShared_2149_; uint8_t v_isSharedCheck_2200_; 
v_a_2145_ = lean_ctor_get(v___x_2144_, 0);
v_a_2146_ = lean_ctor_get(v___x_2144_, 1);
v_isSharedCheck_2200_ = !lean_is_exclusive(v___x_2144_);
if (v_isSharedCheck_2200_ == 0)
{
v___x_2148_ = v___x_2144_;
v_isShared_2149_ = v_isSharedCheck_2200_;
goto v_resetjp_2147_;
}
else
{
lean_inc(v_a_2146_);
lean_inc(v_a_2145_);
lean_dec(v___x_2144_);
v___x_2148_ = lean_box(0);
v_isShared_2149_ = v_isSharedCheck_2200_;
goto v_resetjp_2147_;
}
v_resetjp_2147_:
{
lean_object* v___x_2150_; lean_object* v___x_2151_; size_t v_sz_2152_; size_t v___x_2153_; lean_object* v_startPos_2154_; lean_object* v___x_2155_; lean_object* v_val_2157_; lean_object* v_a_2185_; lean_object* v___f_2187_; lean_object* v___x_2188_; 
v___x_2150_ = lean_box(0);
v___x_2151_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__0___closed__0));
v_sz_2152_ = lean_array_size(v_a_2145_);
v___x_2153_ = ((size_t)0ULL);
v_startPos_2154_ = lean_array_get_size(v_a_2146_);
v___x_2155_ = lean_st_mk_ref(v_a_2146_);
lean_inc(v___x_2155_);
v___f_2187_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___lam__0___boxed), 3, 1);
lean_closure_set(v___f_2187_, 0, v___x_2155_);
lean_inc(v_a_2119_);
lean_inc_ref(v_val_2118_);
v___x_2188_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__0(v_pkg_2120_, v_lakeCache_2121_, v_val_2118_, v_a_2119_, v___y_2122_, v___y_2123_, v___y_2124_, v_a_2145_, v_sz_2152_, v___x_2153_, v___x_2151_, v___f_2187_);
lean_dec_ref(v___f_2187_);
if (lean_obj_tag(v___x_2188_) == 0)
{
lean_object* v_a_2189_; lean_object* v_fst_2190_; 
v_a_2189_ = lean_ctor_get(v___x_2188_, 0);
lean_inc(v_a_2189_);
lean_dec_ref_known(v___x_2188_, 1);
v_fst_2190_ = lean_ctor_get(v_a_2189_, 0);
lean_inc(v_fst_2190_);
lean_dec(v_a_2189_);
if (lean_obj_tag(v_fst_2190_) == 0)
{
v_a_2185_ = v___x_2150_;
goto v___jp_2184_;
}
else
{
lean_object* v_val_2191_; 
v_val_2191_ = lean_ctor_get(v_fst_2190_, 0);
lean_inc(v_val_2191_);
lean_dec_ref_known(v_fst_2190_, 1);
v_a_2185_ = v_val_2191_;
goto v___jp_2184_;
}
}
else
{
lean_object* v_a_2192_; lean_object* v___x_2194_; uint8_t v_isShared_2195_; uint8_t v_isSharedCheck_2199_; 
v_a_2192_ = lean_ctor_get(v___x_2188_, 0);
v_isSharedCheck_2199_ = !lean_is_exclusive(v___x_2188_);
if (v_isSharedCheck_2199_ == 0)
{
v___x_2194_ = v___x_2188_;
v_isShared_2195_ = v_isSharedCheck_2199_;
goto v_resetjp_2193_;
}
else
{
lean_inc(v_a_2192_);
lean_dec(v___x_2188_);
v___x_2194_ = lean_box(0);
v_isShared_2195_ = v_isSharedCheck_2199_;
goto v_resetjp_2193_;
}
v_resetjp_2193_:
{
lean_object* v___x_2197_; 
if (v_isShared_2195_ == 0)
{
lean_ctor_set_tag(v___x_2194_, 0);
v___x_2197_ = v___x_2194_;
goto v_reusejp_2196_;
}
else
{
lean_object* v_reuseFailAlloc_2198_; 
v_reuseFailAlloc_2198_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2198_, 0, v_a_2192_);
v___x_2197_ = v_reuseFailAlloc_2198_;
goto v_reusejp_2196_;
}
v_reusejp_2196_:
{
v_val_2157_ = v___x_2197_;
goto v___jp_2156_;
}
}
}
v___jp_2156_:
{
lean_object* v___x_2158_; 
v___x_2158_ = lean_st_ref_get(v___x_2155_);
lean_dec(v___x_2155_);
if (lean_obj_tag(v_val_2157_) == 0)
{
lean_object* v___x_2160_; 
lean_dec_ref_known(v_val_2157_, 1);
lean_dec(v_a_2145_);
lean_dec(v_a_2119_);
lean_dec_ref(v_val_2118_);
if (v_isShared_2142_ == 0)
{
lean_ctor_set(v___x_2141_, 0, v___x_2158_);
v___x_2160_ = v___x_2141_;
goto v_reusejp_2159_;
}
else
{
lean_object* v_reuseFailAlloc_2164_; 
v_reuseFailAlloc_2164_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_2164_, 0, v___x_2158_);
lean_ctor_set(v_reuseFailAlloc_2164_, 1, v_trace_2138_);
lean_ctor_set(v_reuseFailAlloc_2164_, 2, v_buildTime_2139_);
lean_ctor_set_uint8(v_reuseFailAlloc_2164_, sizeof(void*)*3, v_action_2135_);
lean_ctor_set_uint8(v_reuseFailAlloc_2164_, sizeof(void*)*3 + 1, v_wantsRebuild_2136_);
lean_ctor_set_uint8(v_reuseFailAlloc_2164_, sizeof(void*)*3 + 2, v_canceled_2137_);
v___x_2160_ = v_reuseFailAlloc_2164_;
goto v_reusejp_2159_;
}
v_reusejp_2159_:
{
lean_object* v___x_2162_; 
if (v_isShared_2149_ == 0)
{
lean_ctor_set_tag(v___x_2148_, 1);
lean_ctor_set(v___x_2148_, 1, v___x_2160_);
lean_ctor_set(v___x_2148_, 0, v_startPos_2154_);
v___x_2162_ = v___x_2148_;
goto v_reusejp_2161_;
}
else
{
lean_object* v_reuseFailAlloc_2163_; 
v_reuseFailAlloc_2163_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2163_, 0, v_startPos_2154_);
lean_ctor_set(v_reuseFailAlloc_2163_, 1, v___x_2160_);
v___x_2162_ = v_reuseFailAlloc_2163_;
goto v_reusejp_2161_;
}
v_reusejp_2161_:
{
return v___x_2162_;
}
}
}
else
{
lean_object* v_a_2165_; 
v_a_2165_ = lean_ctor_get(v_val_2157_, 0);
lean_inc(v_a_2165_);
lean_dec_ref_known(v_val_2157_, 1);
if (lean_obj_tag(v_a_2165_) == 1)
{
lean_object* v_val_2166_; lean_object* v___x_2168_; 
lean_dec(v_a_2145_);
lean_dec(v_a_2119_);
lean_dec_ref(v_val_2118_);
v_val_2166_ = lean_ctor_get(v_a_2165_, 0);
lean_inc(v_val_2166_);
lean_dec_ref_known(v_a_2165_, 1);
if (v_isShared_2142_ == 0)
{
lean_ctor_set(v___x_2141_, 0, v___x_2158_);
v___x_2168_ = v___x_2141_;
goto v_reusejp_2167_;
}
else
{
lean_object* v_reuseFailAlloc_2172_; 
v_reuseFailAlloc_2172_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_2172_, 0, v___x_2158_);
lean_ctor_set(v_reuseFailAlloc_2172_, 1, v_trace_2138_);
lean_ctor_set(v_reuseFailAlloc_2172_, 2, v_buildTime_2139_);
lean_ctor_set_uint8(v_reuseFailAlloc_2172_, sizeof(void*)*3, v_action_2135_);
lean_ctor_set_uint8(v_reuseFailAlloc_2172_, sizeof(void*)*3 + 1, v_wantsRebuild_2136_);
lean_ctor_set_uint8(v_reuseFailAlloc_2172_, sizeof(void*)*3 + 2, v_canceled_2137_);
v___x_2168_ = v_reuseFailAlloc_2172_;
goto v_reusejp_2167_;
}
v_reusejp_2167_:
{
lean_object* v___x_2170_; 
if (v_isShared_2149_ == 0)
{
lean_ctor_set(v___x_2148_, 1, v___x_2168_);
lean_ctor_set(v___x_2148_, 0, v_val_2166_);
v___x_2170_ = v___x_2148_;
goto v_reusejp_2169_;
}
else
{
lean_object* v_reuseFailAlloc_2171_; 
v_reuseFailAlloc_2171_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2171_, 0, v_val_2166_);
lean_ctor_set(v_reuseFailAlloc_2171_, 1, v___x_2168_);
v___x_2170_ = v_reuseFailAlloc_2171_;
goto v_reusejp_2169_;
}
v_reusejp_2169_:
{
return v___x_2170_;
}
}
}
else
{
lean_object* v___x_2173_; uint8_t v___x_2174_; lean_object* v___x_2175_; lean_object* v___x_2176_; lean_object* v___x_2177_; lean_object* v___x_2179_; 
lean_dec(v_a_2165_);
lean_inc(v_maxRevs_2143_);
v___x_2173_ = l_Lake_Internal_noOutputs(v_val_2118_, v_a_2119_, v_maxRevs_2143_, v_a_2145_);
lean_dec(v_a_2145_);
lean_dec(v_a_2119_);
v___x_2174_ = 3;
v___x_2175_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2175_, 0, v___x_2173_);
lean_ctor_set_uint8(v___x_2175_, sizeof(void*)*1, v___x_2174_);
v___x_2176_ = lean_array_get_size(v___x_2158_);
v___x_2177_ = lean_array_push(v___x_2158_, v___x_2175_);
if (v_isShared_2142_ == 0)
{
lean_ctor_set(v___x_2141_, 0, v___x_2177_);
v___x_2179_ = v___x_2141_;
goto v_reusejp_2178_;
}
else
{
lean_object* v_reuseFailAlloc_2183_; 
v_reuseFailAlloc_2183_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_2183_, 0, v___x_2177_);
lean_ctor_set(v_reuseFailAlloc_2183_, 1, v_trace_2138_);
lean_ctor_set(v_reuseFailAlloc_2183_, 2, v_buildTime_2139_);
lean_ctor_set_uint8(v_reuseFailAlloc_2183_, sizeof(void*)*3, v_action_2135_);
lean_ctor_set_uint8(v_reuseFailAlloc_2183_, sizeof(void*)*3 + 1, v_wantsRebuild_2136_);
lean_ctor_set_uint8(v_reuseFailAlloc_2183_, sizeof(void*)*3 + 2, v_canceled_2137_);
v___x_2179_ = v_reuseFailAlloc_2183_;
goto v_reusejp_2178_;
}
v_reusejp_2178_:
{
lean_object* v___x_2181_; 
if (v_isShared_2149_ == 0)
{
lean_ctor_set_tag(v___x_2148_, 1);
lean_ctor_set(v___x_2148_, 1, v___x_2179_);
lean_ctor_set(v___x_2148_, 0, v___x_2176_);
v___x_2181_ = v___x_2148_;
goto v_reusejp_2180_;
}
else
{
lean_object* v_reuseFailAlloc_2182_; 
v_reuseFailAlloc_2182_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2182_, 0, v___x_2176_);
lean_ctor_set(v_reuseFailAlloc_2182_, 1, v___x_2179_);
v___x_2181_ = v_reuseFailAlloc_2182_;
goto v_reusejp_2180_;
}
v_reusejp_2180_:
{
return v___x_2181_;
}
}
}
}
}
v___jp_2184_:
{
lean_object* v___x_2186_; 
v___x_2186_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2186_, 0, v_a_2185_);
v_val_2157_ = v___x_2186_;
goto v___jp_2156_;
}
}
}
else
{
lean_object* v_a_2201_; lean_object* v_a_2202_; lean_object* v___x_2204_; uint8_t v_isShared_2205_; uint8_t v_isSharedCheck_2212_; 
lean_dec_ref(v_lakeCache_2121_);
lean_dec_ref(v_pkg_2120_);
lean_dec(v_a_2119_);
lean_dec_ref(v_val_2118_);
v_a_2201_ = lean_ctor_get(v___x_2144_, 0);
v_a_2202_ = lean_ctor_get(v___x_2144_, 1);
v_isSharedCheck_2212_ = !lean_is_exclusive(v___x_2144_);
if (v_isSharedCheck_2212_ == 0)
{
v___x_2204_ = v___x_2144_;
v_isShared_2205_ = v_isSharedCheck_2212_;
goto v_resetjp_2203_;
}
else
{
lean_inc(v_a_2202_);
lean_inc(v_a_2201_);
lean_dec(v___x_2144_);
v___x_2204_ = lean_box(0);
v_isShared_2205_ = v_isSharedCheck_2212_;
goto v_resetjp_2203_;
}
v_resetjp_2203_:
{
lean_object* v___x_2207_; 
if (v_isShared_2142_ == 0)
{
lean_ctor_set(v___x_2141_, 0, v_a_2202_);
v___x_2207_ = v___x_2141_;
goto v_reusejp_2206_;
}
else
{
lean_object* v_reuseFailAlloc_2211_; 
v_reuseFailAlloc_2211_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_2211_, 0, v_a_2202_);
lean_ctor_set(v_reuseFailAlloc_2211_, 1, v_trace_2138_);
lean_ctor_set(v_reuseFailAlloc_2211_, 2, v_buildTime_2139_);
lean_ctor_set_uint8(v_reuseFailAlloc_2211_, sizeof(void*)*3, v_action_2135_);
lean_ctor_set_uint8(v_reuseFailAlloc_2211_, sizeof(void*)*3 + 1, v_wantsRebuild_2136_);
lean_ctor_set_uint8(v_reuseFailAlloc_2211_, sizeof(void*)*3 + 2, v_canceled_2137_);
v___x_2207_ = v_reuseFailAlloc_2211_;
goto v_reusejp_2206_;
}
v_reusejp_2206_:
{
lean_object* v___x_2209_; 
if (v_isShared_2205_ == 0)
{
lean_ctor_set(v___x_2204_, 1, v___x_2207_);
v___x_2209_ = v___x_2204_;
goto v_reusejp_2208_;
}
else
{
lean_object* v_reuseFailAlloc_2210_; 
v_reuseFailAlloc_2210_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2210_, 0, v_a_2201_);
lean_ctor_set(v_reuseFailAlloc_2210_, 1, v___x_2207_);
v___x_2209_ = v_reuseFailAlloc_2210_;
goto v_reusejp_2208_;
}
v_reusejp_2208_:
{
return v___x_2209_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___lam__1___boxed(lean_object* v_dir_2214_, lean_object* v_val_2215_, lean_object* v_a_2216_, lean_object* v_pkg_2217_, lean_object* v_lakeCache_2218_, lean_object* v___y_2219_, lean_object* v___y_2220_, lean_object* v___y_2221_, lean_object* v_____r_2222_, lean_object* v___y_2223_, lean_object* v___y_2224_, lean_object* v___y_2225_, lean_object* v___y_2226_, lean_object* v___y_2227_, lean_object* v___y_2228_, lean_object* v___y_2229_){
_start:
{
uint8_t v___y_121537__boxed_2230_; lean_object* v_res_2231_; 
v___y_121537__boxed_2230_ = lean_unbox(v___y_2221_);
v_res_2231_ = l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___lam__1(v_dir_2214_, v_val_2215_, v_a_2216_, v_pkg_2217_, v_lakeCache_2218_, v___y_2219_, v___y_2220_, v___y_121537__boxed_2230_, v_____r_2222_, v___y_2223_, v___y_2224_, v___y_2225_, v___y_2226_, v___y_2227_, v___y_2228_);
lean_dec_ref(v___y_2227_);
lean_dec_ref(v___y_2226_);
lean_dec(v___y_2225_);
lean_dec(v___y_2224_);
lean_dec_ref(v___y_2223_);
lean_dec_ref(v___y_2220_);
lean_dec_ref(v___y_2219_);
return v_res_2231_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__2(lean_object* v___x_2235_, lean_object* v_as_2236_, size_t v_sz_2237_, size_t v_i_2238_, lean_object* v_b_2239_){
_start:
{
uint8_t v___x_2240_; 
v___x_2240_ = lean_usize_dec_lt(v_i_2238_, v_sz_2237_);
if (v___x_2240_ == 0)
{
lean_inc_ref(v_b_2239_);
return v_b_2239_;
}
else
{
lean_object* v_a_2241_; lean_object* v_cacheServices_2242_; lean_object* v___x_2243_; lean_object* v___x_2244_; 
v_a_2241_ = lean_array_uget_borrowed(v_as_2236_, v_i_2238_);
v_cacheServices_2242_ = lean_ctor_get(v_a_2241_, 18);
v___x_2243_ = lean_box(0);
v___x_2244_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_cacheServices_2242_, v___x_2235_);
if (lean_obj_tag(v___x_2244_) == 1)
{
lean_object* v___x_2245_; lean_object* v___x_2246_; 
v___x_2245_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2245_, 0, v___x_2244_);
v___x_2246_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2246_, 0, v___x_2245_);
lean_ctor_set(v___x_2246_, 1, v___x_2243_);
return v___x_2246_;
}
else
{
lean_object* v___x_2247_; size_t v___x_2248_; size_t v___x_2249_; 
lean_dec(v___x_2244_);
v___x_2247_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__2___closed__0));
v___x_2248_ = ((size_t)1ULL);
v___x_2249_ = lean_usize_add(v_i_2238_, v___x_2248_);
v_i_2238_ = v___x_2249_;
v_b_2239_ = v___x_2247_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__2___boxed(lean_object* v___x_2251_, lean_object* v_as_2252_, lean_object* v_sz_2253_, lean_object* v_i_2254_, lean_object* v_b_2255_){
_start:
{
size_t v_sz_boxed_2256_; size_t v_i_boxed_2257_; lean_object* v_res_2258_; 
v_sz_boxed_2256_ = lean_unbox_usize(v_sz_2253_);
lean_dec(v_sz_2253_);
v_i_boxed_2257_ = lean_unbox_usize(v_i_2254_);
lean_dec(v_i_2254_);
v_res_2258_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__2(v___x_2251_, v_as_2252_, v_sz_boxed_2256_, v_i_boxed_2257_, v_b_2255_);
lean_dec_ref(v_b_2255_);
lean_dec_ref(v_as_2252_);
lean_dec(v___x_2251_);
return v_res_2258_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache(lean_object* v_pkg_2268_, lean_object* v_a_2269_, lean_object* v_a_2270_, lean_object* v_a_2271_, lean_object* v_a_2272_, lean_object* v_a_2273_, lean_object* v_a_2274_){
_start:
{
lean_object* v_config_2276_; lean_object* v_downloadCacheService_x3f_2277_; 
v_config_2276_ = lean_ctor_get(v_pkg_2268_, 6);
v_downloadCacheService_x3f_2277_ = lean_ctor_get(v_config_2276_, 12);
lean_inc(v_downloadCacheService_x3f_2277_);
if (lean_obj_tag(v_downloadCacheService_x3f_2277_) == 0)
{
lean_object* v_log_2278_; uint8_t v_action_2279_; uint8_t v_wantsRebuild_2280_; uint8_t v_canceled_2281_; lean_object* v_trace_2282_; lean_object* v_buildTime_2283_; lean_object* v___x_2285_; uint8_t v_isShared_2286_; uint8_t v_isSharedCheck_2294_; 
lean_dec_ref(v_a_2269_);
lean_dec_ref(v_pkg_2268_);
v_log_2278_ = lean_ctor_get(v_a_2274_, 0);
v_action_2279_ = lean_ctor_get_uint8(v_a_2274_, sizeof(void*)*3);
v_wantsRebuild_2280_ = lean_ctor_get_uint8(v_a_2274_, sizeof(void*)*3 + 1);
v_canceled_2281_ = lean_ctor_get_uint8(v_a_2274_, sizeof(void*)*3 + 2);
v_trace_2282_ = lean_ctor_get(v_a_2274_, 1);
v_buildTime_2283_ = lean_ctor_get(v_a_2274_, 2);
v_isSharedCheck_2294_ = !lean_is_exclusive(v_a_2274_);
if (v_isSharedCheck_2294_ == 0)
{
v___x_2285_ = v_a_2274_;
v_isShared_2286_ = v_isSharedCheck_2294_;
goto v_resetjp_2284_;
}
else
{
lean_inc(v_buildTime_2283_);
lean_inc(v_trace_2282_);
lean_inc(v_log_2278_);
lean_dec(v_a_2274_);
v___x_2285_ = lean_box(0);
v_isShared_2286_ = v_isSharedCheck_2294_;
goto v_resetjp_2284_;
}
v_resetjp_2284_:
{
lean_object* v___x_2287_; lean_object* v___x_2288_; lean_object* v___x_2289_; lean_object* v___x_2291_; 
v___x_2287_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___closed__1));
v___x_2288_ = lean_array_get_size(v_log_2278_);
v___x_2289_ = lean_array_push(v_log_2278_, v___x_2287_);
if (v_isShared_2286_ == 0)
{
lean_ctor_set(v___x_2285_, 0, v___x_2289_);
v___x_2291_ = v___x_2285_;
goto v_reusejp_2290_;
}
else
{
lean_object* v_reuseFailAlloc_2293_; 
v_reuseFailAlloc_2293_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_2293_, 0, v___x_2289_);
lean_ctor_set(v_reuseFailAlloc_2293_, 1, v_trace_2282_);
lean_ctor_set(v_reuseFailAlloc_2293_, 2, v_buildTime_2283_);
lean_ctor_set_uint8(v_reuseFailAlloc_2293_, sizeof(void*)*3, v_action_2279_);
lean_ctor_set_uint8(v_reuseFailAlloc_2293_, sizeof(void*)*3 + 1, v_wantsRebuild_2280_);
lean_ctor_set_uint8(v_reuseFailAlloc_2293_, sizeof(void*)*3 + 2, v_canceled_2281_);
v___x_2291_ = v_reuseFailAlloc_2293_;
goto v_reusejp_2290_;
}
v_reusejp_2290_:
{
lean_object* v___x_2292_; 
v___x_2292_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2292_, 0, v___x_2288_);
lean_ctor_set(v___x_2292_, 1, v___x_2291_);
return v___x_2292_;
}
}
}
else
{
lean_object* v_toContext_2295_; lean_object* v_lakeConfig_2296_; lean_object* v_baseName_2297_; lean_object* v_dir_2298_; lean_object* v_scope_2299_; lean_object* v_toLeanConfig_2300_; uint8_t v_bootstrap_2301_; uint8_t v_fixedToolchain_2302_; lean_object* v_val_2303_; lean_object* v___x_2305_; uint8_t v_isShared_2306_; uint8_t v_isSharedCheck_2508_; 
v_toContext_2295_ = lean_ctor_get(v_a_2273_, 1);
v_lakeConfig_2296_ = lean_ctor_get(v_toContext_2295_, 1);
v_baseName_2297_ = lean_ctor_get(v_pkg_2268_, 1);
v_dir_2298_ = lean_ctor_get(v_pkg_2268_, 4);
v_scope_2299_ = lean_ctor_get(v_pkg_2268_, 10);
v_toLeanConfig_2300_ = lean_ctor_get(v_config_2276_, 1);
v_bootstrap_2301_ = lean_ctor_get_uint8(v_config_2276_, sizeof(void*)*29);
v_fixedToolchain_2302_ = lean_ctor_get_uint8(v_config_2276_, sizeof(void*)*29 + 6);
v_val_2303_ = lean_ctor_get(v_downloadCacheService_x3f_2277_, 0);
v_isSharedCheck_2508_ = !lean_is_exclusive(v_downloadCacheService_x3f_2277_);
if (v_isSharedCheck_2508_ == 0)
{
v___x_2305_ = v_downloadCacheService_x3f_2277_;
v_isShared_2306_ = v_isSharedCheck_2508_;
goto v_resetjp_2304_;
}
else
{
lean_inc(v_val_2303_);
lean_dec(v_downloadCacheService_x3f_2277_);
v___x_2305_ = lean_box(0);
v_isShared_2306_ = v_isSharedCheck_2508_;
goto v_resetjp_2304_;
}
v_resetjp_2304_:
{
lean_object* v_log_2307_; uint8_t v_action_2308_; uint8_t v_wantsRebuild_2309_; uint8_t v_canceled_2310_; lean_object* v_trace_2311_; lean_object* v_buildTime_2312_; lean_object* v_lakeEnv_2313_; lean_object* v_lakeCache_2314_; lean_object* v_packages_2315_; lean_object* v_cacheServices_2316_; lean_object* v___y_2318_; uint8_t v___y_2319_; lean_object* v___y_2320_; lean_object* v___y_2321_; lean_object* v___y_2322_; lean_object* v___y_2374_; lean_object* v___y_2375_; uint8_t v___y_2376_; lean_object* v___y_2377_; uint8_t v___y_2378_; lean_object* v___y_2379_; lean_object* v___y_2380_; lean_object* v___y_2381_; uint8_t v___y_2382_; lean_object* v___y_2383_; uint8_t v___y_2384_; uint8_t v___y_2394_; lean_object* v___y_2395_; lean_object* v___y_2396_; lean_object* v___y_2397_; lean_object* v___y_2398_; uint8_t v___y_2399_; lean_object* v___y_2400_; lean_object* v_a_2401_; lean_object* v_a_2402_; lean_object* v___y_2415_; uint8_t v___y_2416_; uint8_t v___y_2417_; lean_object* v___y_2418_; lean_object* v___y_2419_; lean_object* v___y_2420_; lean_object* v___y_2421_; lean_object* v___y_2422_; uint8_t v___y_2438_; lean_object* v___y_2439_; lean_object* v___y_2440_; uint8_t v___y_2441_; lean_object* v___y_2442_; lean_object* v___y_2443_; lean_object* v___y_2444_; lean_object* v___y_2449_; lean_object* v___y_2450_; uint8_t v___y_2451_; lean_object* v_val_2458_; lean_object* v___x_2479_; lean_object* v___x_2480_; lean_object* v___x_2481_; 
v_log_2307_ = lean_ctor_get(v_a_2274_, 0);
lean_inc_ref(v_log_2307_);
v_action_2308_ = lean_ctor_get_uint8(v_a_2274_, sizeof(void*)*3);
v_wantsRebuild_2309_ = lean_ctor_get_uint8(v_a_2274_, sizeof(void*)*3 + 1);
v_canceled_2310_ = lean_ctor_get_uint8(v_a_2274_, sizeof(void*)*3 + 2);
v_trace_2311_ = lean_ctor_get(v_a_2274_, 1);
lean_inc_ref(v_trace_2311_);
v_buildTime_2312_ = lean_ctor_get(v_a_2274_, 2);
lean_inc(v_buildTime_2312_);
v_lakeEnv_2313_ = lean_ctor_get(v_toContext_2295_, 0);
v_lakeCache_2314_ = lean_ctor_get(v_toContext_2295_, 2);
v_packages_2315_ = lean_ctor_get(v_toContext_2295_, 4);
v_cacheServices_2316_ = lean_ctor_get(v_lakeConfig_2296_, 3);
v___x_2479_ = lean_box(0);
lean_inc(v_val_2303_);
v___x_2480_ = l_Lean_Name_str___override(v___x_2479_, v_val_2303_);
v___x_2481_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_cacheServices_2316_, v___x_2480_);
if (lean_obj_tag(v___x_2481_) == 0)
{
lean_object* v___x_2482_; size_t v_sz_2483_; size_t v___x_2484_; lean_object* v___x_2485_; lean_object* v_fst_2486_; lean_object* v___x_2488_; uint8_t v_isShared_2489_; uint8_t v_isSharedCheck_2505_; 
v___x_2482_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__2___closed__0));
v_sz_2483_ = lean_array_size(v_packages_2315_);
v___x_2484_ = ((size_t)0ULL);
v___x_2485_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__2(v___x_2480_, v_packages_2315_, v_sz_2483_, v___x_2484_, v___x_2482_);
lean_dec(v___x_2480_);
v_fst_2486_ = lean_ctor_get(v___x_2485_, 0);
v_isSharedCheck_2505_ = !lean_is_exclusive(v___x_2485_);
if (v_isSharedCheck_2505_ == 0)
{
lean_object* v_unused_2506_; 
v_unused_2506_ = lean_ctor_get(v___x_2485_, 1);
lean_dec(v_unused_2506_);
v___x_2488_ = v___x_2485_;
v_isShared_2489_ = v_isSharedCheck_2505_;
goto v_resetjp_2487_;
}
else
{
lean_inc(v_fst_2486_);
lean_dec(v___x_2485_);
v___x_2488_ = lean_box(0);
v_isShared_2489_ = v_isSharedCheck_2505_;
goto v_resetjp_2487_;
}
v_resetjp_2487_:
{
if (lean_obj_tag(v_fst_2486_) == 0)
{
lean_del_object(v___x_2305_);
lean_dec_ref(v_a_2274_);
lean_dec_ref(v_a_2269_);
lean_dec_ref(v_pkg_2268_);
goto v___jp_2490_;
}
else
{
lean_object* v_val_2503_; 
v_val_2503_ = lean_ctor_get(v_fst_2486_, 0);
lean_inc(v_val_2503_);
lean_dec_ref_known(v_fst_2486_, 1);
if (lean_obj_tag(v_val_2503_) == 1)
{
lean_object* v_val_2504_; 
lean_del_object(v___x_2488_);
v_val_2504_ = lean_ctor_get(v_val_2503_, 0);
lean_inc(v_val_2504_);
lean_dec_ref_known(v_val_2503_, 1);
v_val_2458_ = v_val_2504_;
goto v___jp_2457_;
}
else
{
lean_dec(v_val_2503_);
lean_del_object(v___x_2305_);
lean_dec_ref(v_a_2274_);
lean_dec_ref(v_a_2269_);
lean_dec_ref(v_pkg_2268_);
goto v___jp_2490_;
}
}
v___jp_2490_:
{
lean_object* v___x_2491_; lean_object* v___x_2492_; lean_object* v___x_2493_; lean_object* v___x_2494_; uint8_t v___x_2495_; lean_object* v___x_2496_; lean_object* v___x_2497_; lean_object* v___x_2498_; lean_object* v___x_2499_; lean_object* v___x_2501_; 
v___x_2491_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___closed__3));
v___x_2492_ = lean_string_append(v___x_2491_, v_val_2303_);
lean_dec(v_val_2303_);
v___x_2493_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___closed__4));
v___x_2494_ = lean_string_append(v___x_2492_, v___x_2493_);
v___x_2495_ = 3;
v___x_2496_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2496_, 0, v___x_2494_);
lean_ctor_set_uint8(v___x_2496_, sizeof(void*)*1, v___x_2495_);
v___x_2497_ = lean_array_get_size(v_log_2307_);
v___x_2498_ = lean_array_push(v_log_2307_, v___x_2496_);
v___x_2499_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_2499_, 0, v___x_2498_);
lean_ctor_set(v___x_2499_, 1, v_trace_2311_);
lean_ctor_set(v___x_2499_, 2, v_buildTime_2312_);
lean_ctor_set_uint8(v___x_2499_, sizeof(void*)*3, v_action_2308_);
lean_ctor_set_uint8(v___x_2499_, sizeof(void*)*3 + 1, v_wantsRebuild_2309_);
lean_ctor_set_uint8(v___x_2499_, sizeof(void*)*3 + 2, v_canceled_2310_);
if (v_isShared_2489_ == 0)
{
lean_ctor_set_tag(v___x_2488_, 1);
lean_ctor_set(v___x_2488_, 1, v___x_2499_);
lean_ctor_set(v___x_2488_, 0, v___x_2497_);
v___x_2501_ = v___x_2488_;
goto v_reusejp_2500_;
}
else
{
lean_object* v_reuseFailAlloc_2502_; 
v_reuseFailAlloc_2502_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2502_, 0, v___x_2497_);
lean_ctor_set(v_reuseFailAlloc_2502_, 1, v___x_2499_);
v___x_2501_ = v_reuseFailAlloc_2502_;
goto v_reusejp_2500_;
}
v_reusejp_2500_:
{
return v___x_2501_;
}
}
}
}
else
{
lean_object* v_val_2507_; 
lean_dec(v___x_2480_);
v_val_2507_ = lean_ctor_get(v___x_2481_, 0);
lean_inc(v_val_2507_);
lean_dec_ref_known(v___x_2481_, 1);
v_val_2458_ = v_val_2507_;
goto v___jp_2457_;
}
v___jp_2317_:
{
if (lean_obj_tag(v___y_2322_) == 0)
{
lean_object* v_a_2323_; lean_object* v_a_2324_; lean_object* v___x_2326_; uint8_t v_isShared_2327_; uint8_t v_isSharedCheck_2363_; 
v_a_2323_ = lean_ctor_get(v___y_2322_, 1);
v_a_2324_ = lean_ctor_get(v___y_2322_, 0);
v_isSharedCheck_2363_ = !lean_is_exclusive(v___y_2322_);
if (v_isSharedCheck_2363_ == 0)
{
v___x_2326_ = v___y_2322_;
v_isShared_2327_ = v_isSharedCheck_2363_;
goto v_resetjp_2325_;
}
else
{
lean_inc(v_a_2323_);
lean_inc(v_a_2324_);
lean_dec(v___y_2322_);
v___x_2326_ = lean_box(0);
v_isShared_2327_ = v_isSharedCheck_2363_;
goto v_resetjp_2325_;
}
v_resetjp_2325_:
{
lean_object* v_name_x3f_2328_; lean_object* v_log_2329_; uint8_t v_action_2330_; uint8_t v_wantsRebuild_2331_; uint8_t v_canceled_2332_; lean_object* v_trace_2333_; lean_object* v_buildTime_2334_; lean_object* v___x_2335_; lean_object* v___x_2337_; 
v_name_x3f_2328_ = lean_ctor_get(v___y_2321_, 0);
lean_inc(v_name_x3f_2328_);
lean_dec_ref(v___y_2321_);
v_log_2329_ = lean_ctor_get(v_a_2323_, 0);
v_action_2330_ = lean_ctor_get_uint8(v_a_2323_, sizeof(void*)*3);
v_wantsRebuild_2331_ = lean_ctor_get_uint8(v_a_2323_, sizeof(void*)*3 + 1);
v_canceled_2332_ = lean_ctor_get_uint8(v_a_2323_, sizeof(void*)*3 + 2);
v_trace_2333_ = lean_ctor_get(v_a_2323_, 1);
v_buildTime_2334_ = lean_ctor_get(v_a_2323_, 2);
v___x_2335_ = l_Lake_Package_cacheScope(v_pkg_2268_);
if (v_isShared_2306_ == 0)
{
lean_ctor_set(v___x_2305_, 0, v___y_2320_);
v___x_2337_ = v___x_2305_;
goto v_reusejp_2336_;
}
else
{
lean_object* v_reuseFailAlloc_2362_; 
v_reuseFailAlloc_2362_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2362_, 0, v___y_2320_);
v___x_2337_ = v_reuseFailAlloc_2362_;
goto v_reusejp_2336_;
}
v_reusejp_2336_:
{
lean_object* v___x_2338_; 
v___x_2338_ = l_Lake_Cache_writeMap(v___y_2318_, v___x_2335_, v_a_2324_, v_name_x3f_2328_, v___x_2337_, v___y_2319_);
lean_dec(v_a_2324_);
if (lean_obj_tag(v___x_2338_) == 0)
{
lean_object* v_a_2339_; lean_object* v___x_2341_; 
v_a_2339_ = lean_ctor_get(v___x_2338_, 0);
lean_inc(v_a_2339_);
lean_dec_ref_known(v___x_2338_, 1);
if (v_isShared_2327_ == 0)
{
lean_ctor_set(v___x_2326_, 0, v_a_2339_);
v___x_2341_ = v___x_2326_;
goto v_reusejp_2340_;
}
else
{
lean_object* v_reuseFailAlloc_2342_; 
v_reuseFailAlloc_2342_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2342_, 0, v_a_2339_);
lean_ctor_set(v_reuseFailAlloc_2342_, 1, v_a_2323_);
v___x_2341_ = v_reuseFailAlloc_2342_;
goto v_reusejp_2340_;
}
v_reusejp_2340_:
{
return v___x_2341_;
}
}
else
{
lean_object* v___x_2344_; uint8_t v_isShared_2345_; uint8_t v_isSharedCheck_2358_; 
lean_inc(v_buildTime_2334_);
lean_inc_ref(v_trace_2333_);
lean_inc_ref(v_log_2329_);
v_isSharedCheck_2358_ = !lean_is_exclusive(v_a_2323_);
if (v_isSharedCheck_2358_ == 0)
{
lean_object* v_unused_2359_; lean_object* v_unused_2360_; lean_object* v_unused_2361_; 
v_unused_2359_ = lean_ctor_get(v_a_2323_, 2);
lean_dec(v_unused_2359_);
v_unused_2360_ = lean_ctor_get(v_a_2323_, 1);
lean_dec(v_unused_2360_);
v_unused_2361_ = lean_ctor_get(v_a_2323_, 0);
lean_dec(v_unused_2361_);
v___x_2344_ = v_a_2323_;
v_isShared_2345_ = v_isSharedCheck_2358_;
goto v_resetjp_2343_;
}
else
{
lean_dec(v_a_2323_);
v___x_2344_ = lean_box(0);
v_isShared_2345_ = v_isSharedCheck_2358_;
goto v_resetjp_2343_;
}
v_resetjp_2343_:
{
lean_object* v_a_2346_; lean_object* v___x_2347_; uint8_t v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; lean_object* v___x_2351_; lean_object* v___x_2353_; 
v_a_2346_ = lean_ctor_get(v___x_2338_, 0);
lean_inc(v_a_2346_);
lean_dec_ref_known(v___x_2338_, 1);
v___x_2347_ = lean_io_error_to_string(v_a_2346_);
v___x_2348_ = 3;
v___x_2349_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2349_, 0, v___x_2347_);
lean_ctor_set_uint8(v___x_2349_, sizeof(void*)*1, v___x_2348_);
v___x_2350_ = lean_array_get_size(v_log_2329_);
v___x_2351_ = lean_array_push(v_log_2329_, v___x_2349_);
if (v_isShared_2345_ == 0)
{
lean_ctor_set(v___x_2344_, 0, v___x_2351_);
v___x_2353_ = v___x_2344_;
goto v_reusejp_2352_;
}
else
{
lean_object* v_reuseFailAlloc_2357_; 
v_reuseFailAlloc_2357_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_2357_, 0, v___x_2351_);
lean_ctor_set(v_reuseFailAlloc_2357_, 1, v_trace_2333_);
lean_ctor_set(v_reuseFailAlloc_2357_, 2, v_buildTime_2334_);
lean_ctor_set_uint8(v_reuseFailAlloc_2357_, sizeof(void*)*3, v_action_2330_);
lean_ctor_set_uint8(v_reuseFailAlloc_2357_, sizeof(void*)*3 + 1, v_wantsRebuild_2331_);
lean_ctor_set_uint8(v_reuseFailAlloc_2357_, sizeof(void*)*3 + 2, v_canceled_2332_);
v___x_2353_ = v_reuseFailAlloc_2357_;
goto v_reusejp_2352_;
}
v_reusejp_2352_:
{
lean_object* v___x_2355_; 
if (v_isShared_2327_ == 0)
{
lean_ctor_set_tag(v___x_2326_, 1);
lean_ctor_set(v___x_2326_, 1, v___x_2353_);
lean_ctor_set(v___x_2326_, 0, v___x_2350_);
v___x_2355_ = v___x_2326_;
goto v_reusejp_2354_;
}
else
{
lean_object* v_reuseFailAlloc_2356_; 
v_reuseFailAlloc_2356_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2356_, 0, v___x_2350_);
lean_ctor_set(v_reuseFailAlloc_2356_, 1, v___x_2353_);
v___x_2355_ = v_reuseFailAlloc_2356_;
goto v_reusejp_2354_;
}
v_reusejp_2354_:
{
return v___x_2355_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2364_; lean_object* v_a_2365_; lean_object* v___x_2367_; uint8_t v_isShared_2368_; uint8_t v_isSharedCheck_2372_; 
lean_dec_ref(v___y_2321_);
lean_dec(v___y_2320_);
lean_dec_ref(v___y_2318_);
lean_del_object(v___x_2305_);
lean_dec_ref(v_pkg_2268_);
v_a_2364_ = lean_ctor_get(v___y_2322_, 0);
v_a_2365_ = lean_ctor_get(v___y_2322_, 1);
v_isSharedCheck_2372_ = !lean_is_exclusive(v___y_2322_);
if (v_isSharedCheck_2372_ == 0)
{
v___x_2367_ = v___y_2322_;
v_isShared_2368_ = v_isSharedCheck_2372_;
goto v_resetjp_2366_;
}
else
{
lean_inc(v_a_2365_);
lean_inc(v_a_2364_);
lean_dec(v___y_2322_);
v___x_2367_ = lean_box(0);
v_isShared_2368_ = v_isSharedCheck_2372_;
goto v_resetjp_2366_;
}
v_resetjp_2366_:
{
lean_object* v___x_2370_; 
if (v_isShared_2368_ == 0)
{
v___x_2370_ = v___x_2367_;
goto v_reusejp_2369_;
}
else
{
lean_object* v_reuseFailAlloc_2371_; 
v_reuseFailAlloc_2371_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2371_, 0, v_a_2364_);
lean_ctor_set(v_reuseFailAlloc_2371_, 1, v_a_2365_);
v___x_2370_ = v_reuseFailAlloc_2371_;
goto v_reusejp_2369_;
}
v_reusejp_2369_:
{
return v___x_2370_;
}
}
}
}
v___jp_2373_:
{
lean_object* v___x_2385_; lean_object* v___x_2386_; uint8_t v___x_2387_; lean_object* v___x_2388_; lean_object* v___x_2389_; lean_object* v___x_2390_; lean_object* v___x_2391_; lean_object* v___x_2392_; 
lean_inc(v_baseName_2297_);
v___x_2385_ = l_Lean_Name_toString(v_baseName_2297_, v___y_2378_);
v___x_2386_ = l_Lake_Internal_packageHasChanges(v___x_2385_);
v___x_2387_ = 2;
v___x_2388_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2388_, 0, v___x_2386_);
lean_ctor_set_uint8(v___x_2388_, sizeof(void*)*1, v___x_2387_);
v___x_2389_ = lean_box(0);
v___x_2390_ = lean_array_push(v___y_2380_, v___x_2388_);
v___x_2391_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_2391_, 0, v___x_2390_);
lean_ctor_set(v___x_2391_, 1, v___y_2379_);
lean_ctor_set(v___x_2391_, 2, v___y_2375_);
lean_ctor_set_uint8(v___x_2391_, sizeof(void*)*3, v___y_2376_);
lean_ctor_set_uint8(v___x_2391_, sizeof(void*)*3 + 1, v___y_2382_);
lean_ctor_set_uint8(v___x_2391_, sizeof(void*)*3 + 2, v___y_2384_);
lean_inc_ref(v_a_2273_);
lean_inc_ref(v_a_2272_);
lean_inc(v_a_2271_);
lean_inc(v_a_2270_);
v___x_2392_ = lean_apply_8(v___y_2381_, v___x_2389_, v_a_2269_, v_a_2270_, v_a_2271_, v_a_2272_, v_a_2273_, v___x_2391_, lean_box(0));
v___y_2318_ = v___y_2374_;
v___y_2319_ = v___y_2378_;
v___y_2320_ = v___y_2377_;
v___y_2321_ = v___y_2383_;
v___y_2322_ = v___x_2392_;
goto v___jp_2317_;
}
v___jp_2393_:
{
lean_object* v_log_2403_; uint8_t v_action_2404_; uint8_t v_wantsRebuild_2405_; uint8_t v_canceled_2406_; lean_object* v_trace_2407_; lean_object* v_buildTime_2408_; lean_object* v___x_2409_; lean_object* v___f_2410_; uint8_t v___x_2411_; 
v_log_2403_ = lean_ctor_get(v_a_2402_, 0);
v_action_2404_ = lean_ctor_get_uint8(v_a_2402_, sizeof(void*)*3);
v_wantsRebuild_2405_ = lean_ctor_get_uint8(v_a_2402_, sizeof(void*)*3 + 1);
v_canceled_2406_ = lean_ctor_get_uint8(v_a_2402_, sizeof(void*)*3 + 2);
v_trace_2407_ = lean_ctor_get(v_a_2402_, 1);
v_buildTime_2408_ = lean_ctor_get(v_a_2402_, 2);
v___x_2409_ = lean_box(v___y_2394_);
lean_inc_ref(v___y_2396_);
lean_inc_ref(v___y_2395_);
lean_inc_ref(v_lakeCache_2314_);
lean_inc_ref(v_pkg_2268_);
lean_inc(v_a_2401_);
lean_inc_ref(v___y_2397_);
lean_inc_ref_n(v_dir_2298_, 2);
v___f_2410_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___lam__1___boxed), 16, 8);
lean_closure_set(v___f_2410_, 0, v_dir_2298_);
lean_closure_set(v___f_2410_, 1, v___y_2397_);
lean_closure_set(v___f_2410_, 2, v_a_2401_);
lean_closure_set(v___f_2410_, 3, v_pkg_2268_);
lean_closure_set(v___f_2410_, 4, v_lakeCache_2314_);
lean_closure_set(v___f_2410_, 5, v___y_2395_);
lean_closure_set(v___f_2410_, 6, v___y_2396_);
lean_closure_set(v___f_2410_, 7, v___x_2409_);
v___x_2411_ = l_Lake_GitRepo_hasNoDiff(v_dir_2298_);
if (v___x_2411_ == 0)
{
lean_inc(v_buildTime_2408_);
lean_inc_ref(v_trace_2407_);
lean_inc_ref(v_log_2403_);
lean_dec_ref(v_a_2402_);
lean_dec_ref(v___y_2397_);
lean_dec_ref(v___y_2396_);
v___y_2374_ = v___y_2398_;
v___y_2375_ = v_buildTime_2408_;
v___y_2376_ = v_action_2404_;
v___y_2377_ = v_a_2401_;
v___y_2378_ = v___y_2399_;
v___y_2379_ = v_trace_2407_;
v___y_2380_ = v_log_2403_;
v___y_2381_ = v___f_2410_;
v___y_2382_ = v_wantsRebuild_2405_;
v___y_2383_ = v___y_2400_;
v___y_2384_ = v_canceled_2406_;
goto v___jp_2373_;
}
else
{
if (v___y_2399_ == 0)
{
lean_object* v___x_2412_; lean_object* v___x_2413_; 
lean_dec_ref(v___f_2410_);
v___x_2412_ = lean_box(0);
lean_inc_ref(v_lakeCache_2314_);
lean_inc_ref(v_pkg_2268_);
lean_inc(v_a_2401_);
lean_inc_ref(v_dir_2298_);
v___x_2413_ = l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___lam__1(v_dir_2298_, v___y_2397_, v_a_2401_, v_pkg_2268_, v_lakeCache_2314_, v___y_2395_, v___y_2396_, v___y_2394_, v___x_2412_, v_a_2269_, v_a_2270_, v_a_2271_, v_a_2272_, v_a_2273_, v_a_2402_);
lean_dec_ref(v_a_2269_);
lean_dec_ref(v___y_2396_);
v___y_2318_ = v___y_2398_;
v___y_2319_ = v___y_2399_;
v___y_2320_ = v_a_2401_;
v___y_2321_ = v___y_2400_;
v___y_2322_ = v___x_2413_;
goto v___jp_2317_;
}
else
{
lean_inc(v_buildTime_2408_);
lean_inc_ref(v_trace_2407_);
lean_inc_ref(v_log_2403_);
lean_dec_ref(v_a_2402_);
lean_dec_ref(v___y_2397_);
lean_dec_ref(v___y_2396_);
v___y_2374_ = v___y_2398_;
v___y_2375_ = v_buildTime_2408_;
v___y_2376_ = v_action_2404_;
v___y_2377_ = v_a_2401_;
v___y_2378_ = v___y_2399_;
v___y_2379_ = v_trace_2407_;
v___y_2380_ = v_log_2403_;
v___y_2381_ = v___f_2410_;
v___y_2382_ = v_wantsRebuild_2405_;
v___y_2383_ = v___y_2400_;
v___y_2384_ = v_canceled_2406_;
goto v___jp_2373_;
}
}
}
v___jp_2414_:
{
uint8_t v_isReservoir_2423_; 
v_isReservoir_2423_ = lean_ctor_get_uint8(v___y_2415_, sizeof(void*)*6 + 1);
if (v_isReservoir_2423_ == 0)
{
lean_object* v___x_2424_; 
lean_dec(v_buildTime_2312_);
lean_dec_ref(v_trace_2311_);
lean_dec_ref(v_log_2307_);
v___x_2424_ = lean_box(0);
v___y_2394_ = v___y_2417_;
v___y_2395_ = v___y_2419_;
v___y_2396_ = v___y_2422_;
v___y_2397_ = v___y_2420_;
v___y_2398_ = v___y_2418_;
v___y_2399_ = v___y_2416_;
v___y_2400_ = v___y_2415_;
v_a_2401_ = v___x_2424_;
v_a_2402_ = v___y_2421_;
goto v___jp_2393_;
}
else
{
lean_object* v___x_2425_; lean_object* v___x_2426_; uint8_t v___x_2427_; 
v___x_2425_ = lean_string_utf8_byte_size(v_scope_2299_);
v___x_2426_ = lean_unsigned_to_nat(0u);
v___x_2427_ = lean_nat_dec_eq(v___x_2425_, v___x_2426_);
if (v___x_2427_ == 0)
{
lean_object* v___x_2428_; 
lean_dec(v_buildTime_2312_);
lean_dec_ref(v_trace_2311_);
lean_dec_ref(v_log_2307_);
lean_inc_ref(v_pkg_2268_);
v___x_2428_ = l___private_Lake_Config_Package_0__Lake_Package_reservoirScope(v_pkg_2268_);
v___y_2394_ = v___y_2417_;
v___y_2395_ = v___y_2419_;
v___y_2396_ = v___y_2422_;
v___y_2397_ = v___y_2420_;
v___y_2398_ = v___y_2418_;
v___y_2399_ = v___y_2416_;
v___y_2400_ = v___y_2415_;
v_a_2401_ = v___x_2428_;
v_a_2402_ = v___y_2421_;
goto v___jp_2393_;
}
else
{
lean_object* v___x_2429_; lean_object* v___x_2430_; uint8_t v___x_2431_; lean_object* v___x_2432_; lean_object* v___x_2433_; lean_object* v___x_2434_; lean_object* v___x_2435_; lean_object* v___x_2436_; 
lean_inc(v_baseName_2297_);
lean_dec_ref(v___y_2422_);
lean_dec_ref(v___y_2421_);
lean_dec_ref(v___y_2420_);
lean_dec_ref(v___y_2418_);
lean_dec_ref(v___y_2415_);
lean_del_object(v___x_2305_);
lean_dec_ref(v_a_2269_);
lean_dec_ref(v_pkg_2268_);
v___x_2429_ = l_Lean_Name_toString(v_baseName_2297_, v___y_2416_);
v___x_2430_ = l_Lake_Internal_packageNotReservoir(v___x_2429_);
v___x_2431_ = 3;
v___x_2432_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2432_, 0, v___x_2430_);
lean_ctor_set_uint8(v___x_2432_, sizeof(void*)*1, v___x_2431_);
v___x_2433_ = lean_array_get_size(v_log_2307_);
v___x_2434_ = lean_array_push(v_log_2307_, v___x_2432_);
v___x_2435_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_2435_, 0, v___x_2434_);
lean_ctor_set(v___x_2435_, 1, v_trace_2311_);
lean_ctor_set(v___x_2435_, 2, v_buildTime_2312_);
lean_ctor_set_uint8(v___x_2435_, sizeof(void*)*3, v_action_2308_);
lean_ctor_set_uint8(v___x_2435_, sizeof(void*)*3 + 1, v_wantsRebuild_2309_);
lean_ctor_set_uint8(v___x_2435_, sizeof(void*)*3 + 2, v_canceled_2310_);
v___x_2436_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2436_, 0, v___x_2433_);
lean_ctor_set(v___x_2436_, 1, v___x_2435_);
return v___x_2436_;
}
}
}
v___jp_2437_:
{
if (v_fixedToolchain_2302_ == 0)
{
if (v_bootstrap_2301_ == 0)
{
lean_object* v_toolchain_2445_; 
v_toolchain_2445_ = lean_ctor_get(v___y_2442_, 20);
lean_inc_ref(v_toolchain_2445_);
lean_dec_ref(v___y_2442_);
v___y_2415_ = v___y_2443_;
v___y_2416_ = v___y_2441_;
v___y_2417_ = v___y_2438_;
v___y_2418_ = v___y_2440_;
v___y_2419_ = v___y_2444_;
v___y_2420_ = v___y_2439_;
v___y_2421_ = v_a_2274_;
v___y_2422_ = v_toolchain_2445_;
goto v___jp_2414_;
}
else
{
lean_object* v___x_2446_; 
lean_dec_ref(v___y_2442_);
v___x_2446_ = l_Lake_CacheToolchain_none;
v___y_2415_ = v___y_2443_;
v___y_2416_ = v___y_2441_;
v___y_2417_ = v___y_2438_;
v___y_2418_ = v___y_2440_;
v___y_2419_ = v___y_2444_;
v___y_2420_ = v___y_2439_;
v___y_2421_ = v_a_2274_;
v___y_2422_ = v___x_2446_;
goto v___jp_2414_;
}
}
else
{
lean_object* v___x_2447_; 
lean_dec_ref(v___y_2442_);
v___x_2447_ = l_Lake_CacheToolchain_none;
v___y_2415_ = v___y_2443_;
v___y_2416_ = v___y_2441_;
v___y_2417_ = v___y_2438_;
v___y_2418_ = v___y_2440_;
v___y_2419_ = v___y_2444_;
v___y_2420_ = v___y_2439_;
v___y_2421_ = v_a_2274_;
v___y_2422_ = v___x_2447_;
goto v___jp_2414_;
}
}
v___jp_2448_:
{
lean_object* v_platformIndependent_2452_; lean_object* v___x_2453_; uint8_t v___x_2454_; 
v_platformIndependent_2452_ = lean_ctor_get(v_toLeanConfig_2300_, 10);
v___x_2453_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___closed__2));
v___x_2454_ = l_instBEqOption_beq___at___00__private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache_spec__1(v_platformIndependent_2452_, v___x_2453_);
if (v___x_2454_ == 0)
{
lean_object* v___x_2455_; 
v___x_2455_ = l_Lake_CachePlatform_system;
lean_inc_ref(v_lakeEnv_2313_);
lean_inc_ref(v_lakeCache_2314_);
v___y_2438_ = v___y_2451_;
v___y_2439_ = v___y_2449_;
v___y_2440_ = v_lakeCache_2314_;
v___y_2441_ = v___y_2451_;
v___y_2442_ = v_lakeEnv_2313_;
v___y_2443_ = v___y_2450_;
v___y_2444_ = v___x_2455_;
goto v___jp_2437_;
}
else
{
lean_object* v___x_2456_; 
v___x_2456_ = l_Lake_CachePlatform_none;
lean_inc_ref(v_lakeEnv_2313_);
lean_inc_ref(v_lakeCache_2314_);
v___y_2438_ = v___y_2451_;
v___y_2439_ = v___y_2449_;
v___y_2440_ = v_lakeCache_2314_;
v___y_2441_ = v___y_2451_;
v___y_2442_ = v_lakeEnv_2313_;
v___y_2443_ = v___y_2450_;
v___y_2444_ = v___x_2456_;
goto v___jp_2437_;
}
}
v___jp_2457_:
{
uint8_t v_hasPackageScopes_2459_; 
v_hasPackageScopes_2459_ = lean_ctor_get_uint8(v_val_2458_, sizeof(void*)*6);
if (v_hasPackageScopes_2459_ == 0)
{
lean_dec(v_val_2303_);
lean_inc_ref(v_val_2458_);
v___y_2449_ = v_val_2458_;
v___y_2450_ = v_val_2458_;
v___y_2451_ = v_hasPackageScopes_2459_;
goto v___jp_2448_;
}
else
{
uint8_t v_isReservoir_2460_; 
v_isReservoir_2460_ = lean_ctor_get_uint8(v_val_2458_, sizeof(void*)*6 + 1);
if (v_isReservoir_2460_ == 0)
{
lean_object* v___x_2462_; uint8_t v_isShared_2463_; uint8_t v_isSharedCheck_2474_; 
lean_inc(v_baseName_2297_);
lean_dec_ref(v_val_2458_);
lean_del_object(v___x_2305_);
lean_dec_ref(v_a_2269_);
lean_dec_ref(v_pkg_2268_);
v_isSharedCheck_2474_ = !lean_is_exclusive(v_a_2274_);
if (v_isSharedCheck_2474_ == 0)
{
lean_object* v_unused_2475_; lean_object* v_unused_2476_; lean_object* v_unused_2477_; 
v_unused_2475_ = lean_ctor_get(v_a_2274_, 2);
lean_dec(v_unused_2475_);
v_unused_2476_ = lean_ctor_get(v_a_2274_, 1);
lean_dec(v_unused_2476_);
v_unused_2477_ = lean_ctor_get(v_a_2274_, 0);
lean_dec(v_unused_2477_);
v___x_2462_ = v_a_2274_;
v_isShared_2463_ = v_isSharedCheck_2474_;
goto v_resetjp_2461_;
}
else
{
lean_dec(v_a_2274_);
v___x_2462_ = lean_box(0);
v_isShared_2463_ = v_isSharedCheck_2474_;
goto v_resetjp_2461_;
}
v_resetjp_2461_:
{
lean_object* v___x_2464_; lean_object* v___x_2465_; uint8_t v___x_2466_; lean_object* v___x_2467_; lean_object* v___x_2468_; lean_object* v___x_2469_; lean_object* v___x_2471_; 
v___x_2464_ = l_Lean_Name_toString(v_baseName_2297_, v_isReservoir_2460_);
v___x_2465_ = l_Lake_Internal_packageServiceRequiresScope(v___x_2464_, v_val_2303_);
lean_dec(v_val_2303_);
v___x_2466_ = 3;
v___x_2467_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2467_, 0, v___x_2465_);
lean_ctor_set_uint8(v___x_2467_, sizeof(void*)*1, v___x_2466_);
v___x_2468_ = lean_array_get_size(v_log_2307_);
v___x_2469_ = lean_array_push(v_log_2307_, v___x_2467_);
if (v_isShared_2463_ == 0)
{
lean_ctor_set(v___x_2462_, 0, v___x_2469_);
v___x_2471_ = v___x_2462_;
goto v_reusejp_2470_;
}
else
{
lean_object* v_reuseFailAlloc_2473_; 
v_reuseFailAlloc_2473_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_2473_, 0, v___x_2469_);
lean_ctor_set(v_reuseFailAlloc_2473_, 1, v_trace_2311_);
lean_ctor_set(v_reuseFailAlloc_2473_, 2, v_buildTime_2312_);
lean_ctor_set_uint8(v_reuseFailAlloc_2473_, sizeof(void*)*3, v_action_2308_);
lean_ctor_set_uint8(v_reuseFailAlloc_2473_, sizeof(void*)*3 + 1, v_wantsRebuild_2309_);
lean_ctor_set_uint8(v_reuseFailAlloc_2473_, sizeof(void*)*3 + 2, v_canceled_2310_);
v___x_2471_ = v_reuseFailAlloc_2473_;
goto v_reusejp_2470_;
}
v_reusejp_2470_:
{
lean_object* v___x_2472_; 
v___x_2472_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2472_, 0, v___x_2468_);
lean_ctor_set(v___x_2472_, 1, v___x_2471_);
return v___x_2472_;
}
}
}
else
{
uint8_t v___x_2478_; 
lean_dec(v_val_2303_);
v___x_2478_ = 0;
lean_inc_ref(v_val_2458_);
v___y_2449_ = v_val_2458_;
v___y_2450_ = v_val_2458_;
v___y_2451_ = v___x_2478_;
goto v___jp_2448_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache___boxed(lean_object* v_pkg_2509_, lean_object* v_a_2510_, lean_object* v_a_2511_, lean_object* v_a_2512_, lean_object* v_a_2513_, lean_object* v_a_2514_, lean_object* v_a_2515_, lean_object* v_a_2516_){
_start:
{
lean_object* v_res_2517_; 
v_res_2517_ = l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache(v_pkg_2509_, v_a_2510_, v_a_2511_, v_a_2512_, v_a_2513_, v_a_2514_, v_a_2515_);
lean_dec_ref(v_a_2514_);
lean_dec_ref(v_a_2513_);
lean_dec(v_a_2512_);
lean_dec(v_a_2511_);
return v_res_2517_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optArtifactCacheFacetConfig___lam__0(lean_object* v_pkg_2518_, lean_object* v___y_2519_, lean_object* v___y_2520_, lean_object* v___y_2521_, lean_object* v___y_2522_, lean_object* v___y_2523_, lean_object* v___y_2524_){
_start:
{
uint8_t v_r_2527_; lean_object* v___y_2528_; lean_object* v___x_2531_; 
v___x_2531_ = l___private_Lake_Build_Package_0__Lake_Package_fetchArtifactCache(v_pkg_2518_, v___y_2519_, v___y_2520_, v___y_2521_, v___y_2522_, v___y_2523_, v___y_2524_);
if (lean_obj_tag(v___x_2531_) == 0)
{
lean_object* v_a_2532_; uint8_t v___x_2533_; 
v_a_2532_ = lean_ctor_get(v___x_2531_, 1);
lean_inc(v_a_2532_);
lean_dec_ref_known(v___x_2531_, 2);
v___x_2533_ = 1;
v_r_2527_ = v___x_2533_;
v___y_2528_ = v_a_2532_;
goto v___jp_2526_;
}
else
{
lean_object* v_a_2534_; lean_object* v_log_2535_; uint8_t v_action_2536_; uint8_t v_wantsRebuild_2537_; uint8_t v_canceled_2538_; lean_object* v_trace_2539_; lean_object* v_buildTime_2540_; lean_object* v___x_2542_; uint8_t v_isShared_2543_; uint8_t v_isSharedCheck_2550_; 
v_a_2534_ = lean_ctor_get(v___x_2531_, 1);
lean_inc(v_a_2534_);
lean_dec_ref_known(v___x_2531_, 2);
v_log_2535_ = lean_ctor_get(v_a_2534_, 0);
v_action_2536_ = lean_ctor_get_uint8(v_a_2534_, sizeof(void*)*3);
v_wantsRebuild_2537_ = lean_ctor_get_uint8(v_a_2534_, sizeof(void*)*3 + 1);
v_canceled_2538_ = lean_ctor_get_uint8(v_a_2534_, sizeof(void*)*3 + 2);
v_trace_2539_ = lean_ctor_get(v_a_2534_, 1);
v_buildTime_2540_ = lean_ctor_get(v_a_2534_, 2);
v_isSharedCheck_2550_ = !lean_is_exclusive(v_a_2534_);
if (v_isSharedCheck_2550_ == 0)
{
v___x_2542_ = v_a_2534_;
v_isShared_2543_ = v_isSharedCheck_2550_;
goto v_resetjp_2541_;
}
else
{
lean_inc(v_buildTime_2540_);
lean_inc(v_trace_2539_);
lean_inc(v_log_2535_);
lean_dec(v_a_2534_);
v___x_2542_ = lean_box(0);
v_isShared_2543_ = v_isSharedCheck_2550_;
goto v_resetjp_2541_;
}
v_resetjp_2541_:
{
uint8_t v___x_2544_; uint8_t v___x_2545_; lean_object* v___x_2547_; 
v___x_2544_ = 4;
v___x_2545_ = l_Lake_JobAction_merge(v_action_2536_, v___x_2544_);
if (v_isShared_2543_ == 0)
{
v___x_2547_ = v___x_2542_;
goto v_reusejp_2546_;
}
else
{
lean_object* v_reuseFailAlloc_2549_; 
v_reuseFailAlloc_2549_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_2549_, 0, v_log_2535_);
lean_ctor_set(v_reuseFailAlloc_2549_, 1, v_trace_2539_);
lean_ctor_set(v_reuseFailAlloc_2549_, 2, v_buildTime_2540_);
lean_ctor_set_uint8(v_reuseFailAlloc_2549_, sizeof(void*)*3 + 1, v_wantsRebuild_2537_);
lean_ctor_set_uint8(v_reuseFailAlloc_2549_, sizeof(void*)*3 + 2, v_canceled_2538_);
v___x_2547_ = v_reuseFailAlloc_2549_;
goto v_reusejp_2546_;
}
v_reusejp_2546_:
{
uint8_t v___x_2548_; 
lean_ctor_set_uint8(v___x_2547_, sizeof(void*)*3, v___x_2545_);
v___x_2548_ = 0;
v_r_2527_ = v___x_2548_;
v___y_2528_ = v___x_2547_;
goto v___jp_2526_;
}
}
}
v___jp_2526_:
{
lean_object* v___x_2529_; lean_object* v___x_2530_; 
v___x_2529_ = lean_box(v_r_2527_);
v___x_2530_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2530_, 0, v___x_2529_);
lean_ctor_set(v___x_2530_, 1, v___y_2528_);
return v___x_2530_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optArtifactCacheFacetConfig___lam__0___boxed(lean_object* v_pkg_2551_, lean_object* v___y_2552_, lean_object* v___y_2553_, lean_object* v___y_2554_, lean_object* v___y_2555_, lean_object* v___y_2556_, lean_object* v___y_2557_, lean_object* v___y_2558_){
_start:
{
lean_object* v_res_2559_; 
v_res_2559_ = l_Lake_Package_optArtifactCacheFacetConfig___lam__0(v_pkg_2551_, v___y_2552_, v___y_2553_, v___y_2554_, v___y_2555_, v___y_2556_, v___y_2557_);
lean_dec_ref(v___y_2556_);
lean_dec_ref(v___y_2555_);
lean_dec(v___y_2554_);
lean_dec(v___y_2553_);
return v_res_2559_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optArtifactCacheFacetConfig___lam__1(lean_object* v___x_2560_, lean_object* v___f_2561_, lean_object* v___x_2562_, lean_object* v___x_2563_, lean_object* v___y_2564_, lean_object* v___y_2565_, lean_object* v___y_2566_, lean_object* v___y_2567_, lean_object* v___y_2568_, lean_object* v___y_2569_){
_start:
{
lean_object* v___x_2571_; lean_object* v___x_2572_; 
v___x_2571_ = l_Lake_Job_async___redArg(v___x_2560_, v___f_2561_, v___x_2562_, v___x_2563_, v___y_2564_, v___y_2565_, v___y_2566_, v___y_2567_, v___y_2568_);
v___x_2572_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2572_, 0, v___x_2571_);
lean_ctor_set(v___x_2572_, 1, v___y_2569_);
return v___x_2572_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optArtifactCacheFacetConfig___lam__1___boxed(lean_object* v___x_2573_, lean_object* v___f_2574_, lean_object* v___x_2575_, lean_object* v___x_2576_, lean_object* v___y_2577_, lean_object* v___y_2578_, lean_object* v___y_2579_, lean_object* v___y_2580_, lean_object* v___y_2581_, lean_object* v___y_2582_, lean_object* v___y_2583_){
_start:
{
lean_object* v_res_2584_; 
v_res_2584_ = l_Lake_Package_optArtifactCacheFacetConfig___lam__1(v___x_2573_, v___f_2574_, v___x_2575_, v___x_2576_, v___y_2577_, v___y_2578_, v___y_2579_, v___y_2580_, v___y_2581_, v___y_2582_);
lean_dec_ref(v___y_2581_);
lean_dec_ref(v___y_2580_);
lean_dec(v___y_2579_);
lean_dec(v___y_2578_);
return v_res_2584_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optArtifactCacheFacetConfig___lam__2(lean_object* v___x_2585_, lean_object* v___x_2586_, lean_object* v_pkg_2587_, lean_object* v___y_2588_, lean_object* v___y_2589_, lean_object* v___y_2590_, lean_object* v___y_2591_, lean_object* v___y_2592_, lean_object* v___y_2593_){
_start:
{
lean_object* v_baseName_2595_; lean_object* v___f_2596_; uint8_t v___x_2597_; lean_object* v___x_2598_; lean_object* v___x_2599_; lean_object* v___x_2600_; lean_object* v___x_2601_; lean_object* v___x_2602_; lean_object* v___x_2603_; lean_object* v___x_2604_; lean_object* v___x_2605_; lean_object* v___f_2606_; lean_object* v___x_2607_; 
v_baseName_2595_ = lean_ctor_get(v_pkg_2587_, 1);
lean_inc(v_baseName_2595_);
v___f_2596_ = lean_alloc_closure((void*)(l_Lake_Package_optArtifactCacheFacetConfig___lam__0___boxed), 8, 1);
lean_closure_set(v___f_2596_, 0, v_pkg_2587_);
v___x_2597_ = 1;
v___x_2598_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_2595_, v___x_2597_);
v___x_2599_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_2600_ = lean_string_append(v___x_2598_, v___x_2599_);
v___x_2601_ = l_Lake_Name_eraseHead(v___x_2585_);
v___x_2602_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_2601_, v___x_2597_);
v___x_2603_ = lean_string_append(v___x_2600_, v___x_2602_);
lean_dec_ref(v___x_2602_);
v___x_2604_ = lean_unsigned_to_nat(0u);
v___x_2605_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
lean_inc(v___x_2586_);
v___f_2606_ = lean_alloc_closure((void*)(l_Lake_Package_optArtifactCacheFacetConfig___lam__1___boxed), 11, 4);
lean_closure_set(v___f_2606_, 0, v___x_2586_);
lean_closure_set(v___f_2606_, 1, v___f_2596_);
lean_closure_set(v___f_2606_, 2, v___x_2604_);
lean_closure_set(v___f_2606_, 3, v___x_2605_);
v___x_2607_ = l_Lake_ensureJob___redArg(v___x_2586_, v___f_2606_, v___y_2588_, v___y_2589_, v___y_2590_, v___y_2591_, v___y_2592_, v___y_2593_);
if (lean_obj_tag(v___x_2607_) == 0)
{
lean_object* v_a_2608_; lean_object* v_a_2609_; lean_object* v___x_2611_; uint8_t v_isShared_2612_; uint8_t v_isSharedCheck_2632_; 
v_a_2608_ = lean_ctor_get(v___x_2607_, 0);
v_a_2609_ = lean_ctor_get(v___x_2607_, 1);
v_isSharedCheck_2632_ = !lean_is_exclusive(v___x_2607_);
if (v_isSharedCheck_2632_ == 0)
{
v___x_2611_ = v___x_2607_;
v_isShared_2612_ = v_isSharedCheck_2632_;
goto v_resetjp_2610_;
}
else
{
lean_inc(v_a_2609_);
lean_inc(v_a_2608_);
lean_dec(v___x_2607_);
v___x_2611_ = lean_box(0);
v_isShared_2612_ = v_isSharedCheck_2632_;
goto v_resetjp_2610_;
}
v_resetjp_2610_:
{
lean_object* v_task_2613_; lean_object* v_kind_2614_; lean_object* v___x_2616_; uint8_t v_isShared_2617_; uint8_t v_isSharedCheck_2630_; 
v_task_2613_ = lean_ctor_get(v_a_2608_, 0);
v_kind_2614_ = lean_ctor_get(v_a_2608_, 1);
v_isSharedCheck_2630_ = !lean_is_exclusive(v_a_2608_);
if (v_isSharedCheck_2630_ == 0)
{
lean_object* v_unused_2631_; 
v_unused_2631_ = lean_ctor_get(v_a_2608_, 2);
lean_dec(v_unused_2631_);
v___x_2616_ = v_a_2608_;
v_isShared_2617_ = v_isSharedCheck_2630_;
goto v_resetjp_2615_;
}
else
{
lean_inc(v_kind_2614_);
lean_inc(v_task_2613_);
lean_dec(v_a_2608_);
v___x_2616_ = lean_box(0);
v_isShared_2617_ = v_isSharedCheck_2630_;
goto v_resetjp_2615_;
}
v_resetjp_2615_:
{
lean_object* v_registeredJobs_2618_; lean_object* v_job_2620_; 
v_registeredJobs_2618_ = lean_ctor_get(v___y_2592_, 4);
if (v_isShared_2617_ == 0)
{
lean_ctor_set(v___x_2616_, 2, v___x_2603_);
v_job_2620_ = v___x_2616_;
goto v_reusejp_2619_;
}
else
{
lean_object* v_reuseFailAlloc_2629_; 
v_reuseFailAlloc_2629_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2629_, 0, v_task_2613_);
lean_ctor_set(v_reuseFailAlloc_2629_, 1, v_kind_2614_);
lean_ctor_set(v_reuseFailAlloc_2629_, 2, v___x_2603_);
v_job_2620_ = v_reuseFailAlloc_2629_;
goto v_reusejp_2619_;
}
v_reusejp_2619_:
{
lean_object* v___x_2621_; lean_object* v___x_2622_; lean_object* v___x_2623_; lean_object* v___x_2624_; lean_object* v___x_2625_; lean_object* v___x_2627_; 
lean_ctor_set_uint8(v_job_2620_, sizeof(void*)*3, v___x_2597_);
v___x_2621_ = lean_st_ref_take(v_registeredJobs_2618_);
lean_inc_ref(v_job_2620_);
v___x_2622_ = l_Lake_Job_toOpaque___redArg(v_job_2620_);
v___x_2623_ = lean_array_push(v___x_2621_, v___x_2622_);
v___x_2624_ = lean_st_ref_put(v_registeredJobs_2618_, v___x_2623_);
v___x_2625_ = l_Lake_Job_renew___redArg(v_job_2620_);
if (v_isShared_2612_ == 0)
{
lean_ctor_set(v___x_2611_, 0, v___x_2625_);
v___x_2627_ = v___x_2611_;
goto v_reusejp_2626_;
}
else
{
lean_object* v_reuseFailAlloc_2628_; 
v_reuseFailAlloc_2628_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2628_, 0, v___x_2625_);
lean_ctor_set(v_reuseFailAlloc_2628_, 1, v_a_2609_);
v___x_2627_ = v_reuseFailAlloc_2628_;
goto v_reusejp_2626_;
}
v_reusejp_2626_:
{
return v___x_2627_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_2603_);
return v___x_2607_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optArtifactCacheFacetConfig___lam__2___boxed(lean_object* v___x_2633_, lean_object* v___x_2634_, lean_object* v_pkg_2635_, lean_object* v___y_2636_, lean_object* v___y_2637_, lean_object* v___y_2638_, lean_object* v___y_2639_, lean_object* v___y_2640_, lean_object* v___y_2641_, lean_object* v___y_2642_){
_start:
{
lean_object* v_res_2643_; 
v_res_2643_ = l_Lake_Package_optArtifactCacheFacetConfig___lam__2(v___x_2633_, v___x_2634_, v_pkg_2635_, v___y_2636_, v___y_2637_, v___y_2638_, v___y_2639_, v___y_2640_, v___y_2641_);
lean_dec_ref(v___y_2640_);
lean_dec_ref(v___y_2639_);
lean_dec(v___y_2638_);
lean_dec(v___y_2637_);
return v_res_2643_;
}
}
static lean_object* _init_l_Lake_Package_optArtifactCacheFacetConfig___closed__0(void){
_start:
{
lean_object* v___x_2644_; lean_object* v___x_2645_; lean_object* v___f_2646_; 
v___x_2644_ = l_Lake_instDataKindBool;
v___x_2645_ = l_Lake_Package_optArtifactCacheFacet;
v___f_2646_ = lean_alloc_closure((void*)(l_Lake_Package_optArtifactCacheFacetConfig___lam__2___boxed), 10, 2);
lean_closure_set(v___f_2646_, 0, v___x_2645_);
lean_closure_set(v___f_2646_, 1, v___x_2644_);
return v___f_2646_;
}
}
static lean_object* _init_l_Lake_Package_optArtifactCacheFacetConfig___closed__1(void){
_start:
{
lean_object* v___f_2647_; uint8_t v___x_2648_; lean_object* v___x_2649_; lean_object* v___f_2650_; lean_object* v___x_2651_; lean_object* v___x_2652_; 
v___f_2647_ = ((lean_object*)(l_Lake_Package_optBuildCacheFacetConfig___closed__1));
v___x_2648_ = 1;
v___x_2649_ = l_Lake_instDataKindBool;
v___f_2650_ = lean_obj_once(&l_Lake_Package_optArtifactCacheFacetConfig___closed__0, &l_Lake_Package_optArtifactCacheFacetConfig___closed__0_once, _init_l_Lake_Package_optArtifactCacheFacetConfig___closed__0);
v___x_2651_ = l_Lake_Package_keyword;
v___x_2652_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_2652_, 0, v___x_2651_);
lean_ctor_set(v___x_2652_, 1, v___f_2650_);
lean_ctor_set(v___x_2652_, 2, v___x_2649_);
lean_ctor_set(v___x_2652_, 3, v___f_2647_);
lean_ctor_set_uint8(v___x_2652_, sizeof(void*)*4, v___x_2648_);
lean_ctor_set_uint8(v___x_2652_, sizeof(void*)*4 + 1, v___x_2648_);
return v___x_2652_;
}
}
static lean_object* _init_l_Lake_Package_optArtifactCacheFacetConfig(void){
_start:
{
lean_object* v___x_2653_; 
v___x_2653_ = lean_obj_once(&l_Lake_Package_optArtifactCacheFacetConfig___closed__1, &l_Lake_Package_optArtifactCacheFacetConfig___closed__1_once, _init_l_Lake_Package_optArtifactCacheFacetConfig___closed__1);
return v___x_2653_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg(lean_object* v_self_2663_, lean_object* v_a_2664_){
_start:
{
lean_object* v_config_2666_; lean_object* v_dir_2667_; lean_object* v_remoteUrl_2668_; lean_object* v_buildArchive_2669_; lean_object* v_releaseRepo_2670_; lean_object* v_rev_2672_; lean_object* v_log_2673_; uint8_t v_action_2674_; uint8_t v_wantsRebuild_2675_; uint8_t v_canceled_2676_; lean_object* v_trace_2677_; lean_object* v_buildTime_2678_; lean_object* v___y_2688_; uint8_t v___y_2689_; lean_object* v___y_2690_; uint8_t v___y_2691_; uint8_t v___y_2692_; lean_object* v___y_2693_; lean_object* v_val_2694_; lean_object* v___y_2714_; 
v_config_2666_ = lean_ctor_get(v_self_2663_, 6);
lean_inc_ref(v_config_2666_);
v_dir_2667_ = lean_ctor_get(v_self_2663_, 4);
lean_inc_ref(v_dir_2667_);
v_remoteUrl_2668_ = lean_ctor_get(v_self_2663_, 11);
lean_inc_ref(v_remoteUrl_2668_);
v_buildArchive_2669_ = lean_ctor_get(v_self_2663_, 22);
lean_inc_ref(v_buildArchive_2669_);
lean_dec_ref(v_self_2663_);
v_releaseRepo_2670_ = lean_ctor_get(v_config_2666_, 10);
lean_inc(v_releaseRepo_2670_);
lean_dec_ref(v_config_2666_);
if (lean_obj_tag(v_releaseRepo_2670_) == 0)
{
lean_object* v___x_2736_; lean_object* v___x_2737_; uint8_t v___x_2738_; 
v___x_2736_ = lean_string_utf8_byte_size(v_remoteUrl_2668_);
v___x_2737_ = lean_unsigned_to_nat(0u);
v___x_2738_ = lean_nat_dec_eq(v___x_2736_, v___x_2737_);
if (v___x_2738_ == 0)
{
lean_object* v___x_2739_; 
v___x_2739_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2739_, 0, v_remoteUrl_2668_);
v___y_2714_ = v___x_2739_;
goto v___jp_2713_;
}
else
{
lean_dec_ref(v_remoteUrl_2668_);
v___y_2714_ = v_releaseRepo_2670_;
goto v___jp_2713_;
}
}
else
{
lean_dec_ref(v_remoteUrl_2668_);
v___y_2714_ = v_releaseRepo_2670_;
goto v___jp_2713_;
}
v___jp_2671_:
{
lean_object* v___x_2679_; lean_object* v___x_2680_; uint8_t v___x_2681_; lean_object* v___x_2682_; lean_object* v___x_2683_; lean_object* v___x_2684_; lean_object* v___x_2685_; lean_object* v___x_2686_; 
v___x_2679_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__0));
v___x_2680_ = lean_string_append(v___x_2679_, v_rev_2672_);
lean_dec_ref(v_rev_2672_);
v___x_2681_ = 3;
v___x_2682_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2682_, 0, v___x_2680_);
lean_ctor_set_uint8(v___x_2682_, sizeof(void*)*1, v___x_2681_);
v___x_2683_ = lean_array_get_size(v_log_2673_);
v___x_2684_ = lean_array_push(v_log_2673_, v___x_2682_);
v___x_2685_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_2685_, 0, v___x_2684_);
lean_ctor_set(v___x_2685_, 1, v_trace_2677_);
lean_ctor_set(v___x_2685_, 2, v_buildTime_2678_);
lean_ctor_set_uint8(v___x_2685_, sizeof(void*)*3, v_action_2674_);
lean_ctor_set_uint8(v___x_2685_, sizeof(void*)*3 + 1, v_wantsRebuild_2675_);
lean_ctor_set_uint8(v___x_2685_, sizeof(void*)*3 + 2, v_canceled_2676_);
v___x_2686_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2686_, 0, v___x_2683_);
lean_ctor_set(v___x_2686_, 1, v___x_2685_);
return v___x_2686_;
}
v___jp_2687_:
{
lean_object* v___x_2695_; lean_object* v___x_2696_; 
v___x_2695_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg___closed__0));
lean_inc_ref(v_dir_2667_);
v___x_2696_ = l_Lake_GitRepo_findTag_x3f(v___x_2695_, v_dir_2667_);
if (lean_obj_tag(v___x_2696_) == 1)
{
lean_object* v_val_2697_; lean_object* v___x_2698_; lean_object* v___x_2699_; lean_object* v___x_2700_; lean_object* v___x_2701_; lean_object* v___x_2702_; lean_object* v___x_2703_; lean_object* v___x_2704_; lean_object* v___x_2705_; 
lean_dec_ref(v_dir_2667_);
v_val_2697_ = lean_ctor_get(v___x_2696_, 0);
lean_inc(v_val_2697_);
lean_dec_ref_known(v___x_2696_, 1);
v___x_2698_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_2698_, 0, v___y_2690_);
lean_ctor_set(v___x_2698_, 1, v___y_2688_);
lean_ctor_set(v___x_2698_, 2, v___y_2693_);
lean_ctor_set_uint8(v___x_2698_, sizeof(void*)*3, v___y_2689_);
lean_ctor_set_uint8(v___x_2698_, sizeof(void*)*3 + 1, v___y_2691_);
lean_ctor_set_uint8(v___x_2698_, sizeof(void*)*3 + 2, v___y_2692_);
v___x_2699_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__1));
v___x_2700_ = lean_string_append(v_val_2694_, v___x_2699_);
v___x_2701_ = lean_string_append(v___x_2700_, v_val_2697_);
lean_dec(v_val_2697_);
v___x_2702_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__2));
v___x_2703_ = lean_string_append(v___x_2701_, v___x_2702_);
v___x_2704_ = lean_string_append(v___x_2703_, v_buildArchive_2669_);
lean_dec_ref(v_buildArchive_2669_);
v___x_2705_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2705_, 0, v___x_2704_);
lean_ctor_set(v___x_2705_, 1, v___x_2698_);
return v___x_2705_;
}
else
{
lean_object* v___x_2706_; 
lean_dec(v___x_2696_);
lean_dec_ref(v_val_2694_);
lean_dec_ref(v_buildArchive_2669_);
v___x_2706_ = l_Lake_GitRepo_resolveRevision_x3f(v___x_2695_, v_dir_2667_);
if (lean_obj_tag(v___x_2706_) == 1)
{
lean_object* v_val_2707_; lean_object* v___x_2708_; lean_object* v___x_2709_; lean_object* v___x_2710_; lean_object* v___x_2711_; 
v_val_2707_ = lean_ctor_get(v___x_2706_, 0);
lean_inc(v_val_2707_);
lean_dec_ref_known(v___x_2706_, 1);
v___x_2708_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__3));
v___x_2709_ = lean_string_append(v___x_2708_, v_val_2707_);
lean_dec(v_val_2707_);
v___x_2710_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__4));
v___x_2711_ = lean_string_append(v___x_2709_, v___x_2710_);
v_rev_2672_ = v___x_2711_;
v_log_2673_ = v___y_2690_;
v_action_2674_ = v___y_2689_;
v_wantsRebuild_2675_ = v___y_2691_;
v_canceled_2676_ = v___y_2692_;
v_trace_2677_ = v___y_2688_;
v_buildTime_2678_ = v___y_2693_;
goto v___jp_2671_;
}
else
{
lean_object* v___x_2712_; 
lean_dec(v___x_2706_);
v___x_2712_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
v_rev_2672_ = v___x_2712_;
v_log_2673_ = v___y_2690_;
v_action_2674_ = v___y_2689_;
v_wantsRebuild_2675_ = v___y_2691_;
v_canceled_2676_ = v___y_2692_;
v_trace_2677_ = v___y_2688_;
v_buildTime_2678_ = v___y_2693_;
goto v___jp_2671_;
}
}
}
v___jp_2713_:
{
lean_object* v_log_2715_; uint8_t v_action_2716_; uint8_t v_wantsRebuild_2717_; uint8_t v_canceled_2718_; lean_object* v_trace_2719_; lean_object* v_buildTime_2720_; lean_object* v___x_2722_; uint8_t v_isShared_2723_; uint8_t v_isSharedCheck_2735_; 
v_log_2715_ = lean_ctor_get(v_a_2664_, 0);
v_action_2716_ = lean_ctor_get_uint8(v_a_2664_, sizeof(void*)*3);
v_wantsRebuild_2717_ = lean_ctor_get_uint8(v_a_2664_, sizeof(void*)*3 + 1);
v_canceled_2718_ = lean_ctor_get_uint8(v_a_2664_, sizeof(void*)*3 + 2);
v_trace_2719_ = lean_ctor_get(v_a_2664_, 1);
v_buildTime_2720_ = lean_ctor_get(v_a_2664_, 2);
v_isSharedCheck_2735_ = !lean_is_exclusive(v_a_2664_);
if (v_isSharedCheck_2735_ == 0)
{
v___x_2722_ = v_a_2664_;
v_isShared_2723_ = v_isSharedCheck_2735_;
goto v_resetjp_2721_;
}
else
{
lean_inc(v_buildTime_2720_);
lean_inc(v_trace_2719_);
lean_inc(v_log_2715_);
lean_dec(v_a_2664_);
v___x_2722_ = lean_box(0);
v_isShared_2723_ = v_isSharedCheck_2735_;
goto v_resetjp_2721_;
}
v_resetjp_2721_:
{
lean_object* v___x_2724_; lean_object* v___x_2725_; 
v___x_2724_ = l_Lake_Git_defaultRemote;
lean_inc_ref(v_dir_2667_);
v___x_2725_ = l_Lake_GitRepo_getFilteredRemoteUrl_x3f(v___x_2724_, v_dir_2667_);
if (lean_obj_tag(v___y_2714_) == 0)
{
if (lean_obj_tag(v___x_2725_) == 1)
{
lean_object* v_val_2726_; 
lean_del_object(v___x_2722_);
v_val_2726_ = lean_ctor_get(v___x_2725_, 0);
lean_inc(v_val_2726_);
lean_dec_ref_known(v___x_2725_, 1);
v___y_2688_ = v_trace_2719_;
v___y_2689_ = v_action_2716_;
v___y_2690_ = v_log_2715_;
v___y_2691_ = v_wantsRebuild_2717_;
v___y_2692_ = v_canceled_2718_;
v___y_2693_ = v_buildTime_2720_;
v_val_2694_ = v_val_2726_;
goto v___jp_2687_;
}
else
{
lean_object* v___x_2727_; lean_object* v___x_2728_; lean_object* v___x_2729_; lean_object* v___x_2731_; 
lean_dec(v___x_2725_);
lean_dec_ref(v_buildArchive_2669_);
lean_dec_ref(v_dir_2667_);
v___x_2727_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___closed__6));
v___x_2728_ = lean_array_get_size(v_log_2715_);
v___x_2729_ = lean_array_push(v_log_2715_, v___x_2727_);
if (v_isShared_2723_ == 0)
{
lean_ctor_set(v___x_2722_, 0, v___x_2729_);
v___x_2731_ = v___x_2722_;
goto v_reusejp_2730_;
}
else
{
lean_object* v_reuseFailAlloc_2733_; 
v_reuseFailAlloc_2733_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_2733_, 0, v___x_2729_);
lean_ctor_set(v_reuseFailAlloc_2733_, 1, v_trace_2719_);
lean_ctor_set(v_reuseFailAlloc_2733_, 2, v_buildTime_2720_);
lean_ctor_set_uint8(v_reuseFailAlloc_2733_, sizeof(void*)*3, v_action_2716_);
lean_ctor_set_uint8(v_reuseFailAlloc_2733_, sizeof(void*)*3 + 1, v_wantsRebuild_2717_);
lean_ctor_set_uint8(v_reuseFailAlloc_2733_, sizeof(void*)*3 + 2, v_canceled_2718_);
v___x_2731_ = v_reuseFailAlloc_2733_;
goto v_reusejp_2730_;
}
v_reusejp_2730_:
{
lean_object* v___x_2732_; 
v___x_2732_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2732_, 0, v___x_2728_);
lean_ctor_set(v___x_2732_, 1, v___x_2731_);
return v___x_2732_;
}
}
}
else
{
lean_object* v_val_2734_; 
lean_dec(v___x_2725_);
lean_del_object(v___x_2722_);
v_val_2734_ = lean_ctor_get(v___y_2714_, 0);
lean_inc(v_val_2734_);
lean_dec_ref_known(v___y_2714_, 1);
v___y_2688_ = v_trace_2719_;
v___y_2689_ = v_action_2716_;
v___y_2690_ = v_log_2715_;
v___y_2691_ = v_wantsRebuild_2717_;
v___y_2692_ = v_canceled_2718_;
v___y_2693_ = v_buildTime_2720_;
v_val_2694_ = v_val_2734_;
goto v___jp_2687_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg___boxed(lean_object* v_self_2740_, lean_object* v_a_2741_, lean_object* v_a_2742_){
_start:
{
lean_object* v_res_2743_; 
v_res_2743_ = l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg(v_self_2740_, v_a_2741_);
return v_res_2743_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl(lean_object* v_self_2744_, lean_object* v_a_2745_, lean_object* v_a_2746_, lean_object* v_a_2747_, lean_object* v_a_2748_, lean_object* v_a_2749_, lean_object* v_a_2750_){
_start:
{
lean_object* v___x_2752_; 
v___x_2752_ = l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg(v_self_2744_, v_a_2750_);
return v___x_2752_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___boxed(lean_object* v_self_2753_, lean_object* v_a_2754_, lean_object* v_a_2755_, lean_object* v_a_2756_, lean_object* v_a_2757_, lean_object* v_a_2758_, lean_object* v_a_2759_, lean_object* v_a_2760_){
_start:
{
lean_object* v_res_2761_; 
v_res_2761_ = l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl(v_self_2753_, v_a_2754_, v_a_2755_, v_a_2756_, v_a_2757_, v_a_2758_, v_a_2759_);
lean_dec_ref(v_a_2758_);
lean_dec_ref(v_a_2757_);
lean_dec(v_a_2756_);
lean_dec(v_a_2755_);
lean_dec_ref(v_a_2754_);
return v_res_2761_;
}
}
LEAN_EXPORT lean_object* l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg___lam__0(lean_object* v_val_2762_, lean_object* v_a_x3f_2763_, lean_object* v___y_2764_){
_start:
{
lean_object* v_log_2766_; uint8_t v_action_2767_; uint8_t v_wantsRebuild_2768_; uint8_t v_canceled_2769_; lean_object* v_trace_2770_; lean_object* v_buildTime_2771_; lean_object* v___x_2773_; uint8_t v_isShared_2774_; uint8_t v_isSharedCheck_2783_; 
v_log_2766_ = lean_ctor_get(v___y_2764_, 0);
v_action_2767_ = lean_ctor_get_uint8(v___y_2764_, sizeof(void*)*3);
v_wantsRebuild_2768_ = lean_ctor_get_uint8(v___y_2764_, sizeof(void*)*3 + 1);
v_canceled_2769_ = lean_ctor_get_uint8(v___y_2764_, sizeof(void*)*3 + 2);
v_trace_2770_ = lean_ctor_get(v___y_2764_, 1);
v_buildTime_2771_ = lean_ctor_get(v___y_2764_, 2);
v_isSharedCheck_2783_ = !lean_is_exclusive(v___y_2764_);
if (v_isSharedCheck_2783_ == 0)
{
v___x_2773_ = v___y_2764_;
v_isShared_2774_ = v_isSharedCheck_2783_;
goto v_resetjp_2772_;
}
else
{
lean_inc(v_buildTime_2771_);
lean_inc(v_trace_2770_);
lean_inc(v_log_2766_);
lean_dec(v___y_2764_);
v___x_2773_ = lean_box(0);
v_isShared_2774_ = v_isSharedCheck_2783_;
goto v_resetjp_2772_;
}
v_resetjp_2772_:
{
lean_object* v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v___x_2778_; lean_object* v___x_2780_; 
v___x_2775_ = lean_io_mono_ms_now();
v___x_2776_ = lean_nat_sub(v___x_2775_, v_val_2762_);
lean_dec(v___x_2775_);
v___x_2777_ = lean_box(0);
v___x_2778_ = lean_nat_add(v_buildTime_2771_, v___x_2776_);
lean_dec(v___x_2776_);
lean_dec(v_buildTime_2771_);
if (v_isShared_2774_ == 0)
{
lean_ctor_set(v___x_2773_, 2, v___x_2778_);
v___x_2780_ = v___x_2773_;
goto v_reusejp_2779_;
}
else
{
lean_object* v_reuseFailAlloc_2782_; 
v_reuseFailAlloc_2782_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_2782_, 0, v_log_2766_);
lean_ctor_set(v_reuseFailAlloc_2782_, 1, v_trace_2770_);
lean_ctor_set(v_reuseFailAlloc_2782_, 2, v___x_2778_);
lean_ctor_set_uint8(v_reuseFailAlloc_2782_, sizeof(void*)*3, v_action_2767_);
lean_ctor_set_uint8(v_reuseFailAlloc_2782_, sizeof(void*)*3 + 1, v_wantsRebuild_2768_);
lean_ctor_set_uint8(v_reuseFailAlloc_2782_, sizeof(void*)*3 + 2, v_canceled_2769_);
v___x_2780_ = v_reuseFailAlloc_2782_;
goto v_reusejp_2779_;
}
v_reusejp_2779_:
{
lean_object* v___x_2781_; 
v___x_2781_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2781_, 0, v___x_2777_);
lean_ctor_set(v___x_2781_, 1, v___x_2780_);
return v___x_2781_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg___lam__0___boxed(lean_object* v_val_2784_, lean_object* v_a_x3f_2785_, lean_object* v___y_2786_, lean_object* v___y_2787_){
_start:
{
lean_object* v_res_2788_; 
v_res_2788_ = l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg___lam__0(v_val_2784_, v_a_x3f_2785_, v___y_2786_);
lean_dec(v_a_x3f_2785_);
lean_dec(v_val_2784_);
return v_res_2788_;
}
}
LEAN_EXPORT lean_object* l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg(lean_object* v_url_2794_, lean_object* v_archiveFile_2795_, lean_object* v_headers_2796_, lean_object* v_depTrace_2797_, lean_object* v_traceFile_2798_, uint8_t v_action_2799_, lean_object* v_a_2800_, lean_object* v_a_2801_){
_start:
{
lean_object* v_toBuildConfig_2803_; lean_object* v_log_2804_; uint8_t v_action_2805_; uint8_t v_wantsRebuild_2806_; uint8_t v_canceled_2807_; lean_object* v_trace_2808_; lean_object* v_buildTime_2809_; lean_object* v___x_2811_; uint8_t v_isShared_2812_; uint8_t v_isSharedCheck_2926_; 
v_toBuildConfig_2803_ = lean_ctor_get(v_a_2800_, 0);
v_log_2804_ = lean_ctor_get(v_a_2801_, 0);
v_action_2805_ = lean_ctor_get_uint8(v_a_2801_, sizeof(void*)*3);
v_wantsRebuild_2806_ = lean_ctor_get_uint8(v_a_2801_, sizeof(void*)*3 + 1);
v_canceled_2807_ = lean_ctor_get_uint8(v_a_2801_, sizeof(void*)*3 + 2);
v_trace_2808_ = lean_ctor_get(v_a_2801_, 1);
v_buildTime_2809_ = lean_ctor_get(v_a_2801_, 2);
v_isSharedCheck_2926_ = !lean_is_exclusive(v_a_2801_);
if (v_isSharedCheck_2926_ == 0)
{
v___x_2811_ = v_a_2801_;
v_isShared_2812_ = v_isSharedCheck_2926_;
goto v_resetjp_2810_;
}
else
{
lean_inc(v_buildTime_2809_);
lean_inc(v_trace_2808_);
lean_inc(v_log_2804_);
lean_dec(v_a_2801_);
v___x_2811_ = lean_box(0);
v_isShared_2812_ = v_isSharedCheck_2926_;
goto v_resetjp_2810_;
}
v_resetjp_2810_:
{
uint8_t v_noBuild_2813_; uint8_t v___x_2814_; lean_object* v___x_2815_; lean_object* v___x_2816_; 
v_noBuild_2813_ = lean_ctor_get_uint8(v_toBuildConfig_2803_, sizeof(void*)*6 + 2);
v___x_2814_ = l_Lake_JobAction_merge(v_action_2805_, v_action_2799_);
v___x_2815_ = ((lean_object*)(l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg___closed__0));
lean_inc_ref(v_traceFile_2798_);
v___x_2816_ = l_System_FilePath_addExtension(v_traceFile_2798_, v___x_2815_);
if (v_noBuild_2813_ == 0)
{
lean_object* v_a_2818_; lean_object* v_a_2819_; lean_object* v___x_2821_; 
v___x_2821_ = l_Lake_removeFileIfExists(v_traceFile_2798_);
if (lean_obj_tag(v___x_2821_) == 0)
{
lean_object* v___x_2822_; lean_object* v_a_2824_; lean_object* v_a_2825_; lean_object* v___x_2829_; lean_object* v___x_2830_; 
lean_dec_ref_known(v___x_2821_, 1);
v___x_2822_ = lean_io_mono_ms_now();
v___x_2829_ = lean_array_get_size(v_log_2804_);
v___x_2830_ = l_Lake_download(v_url_2794_, v_archiveFile_2795_, v_headers_2796_, v_log_2804_);
if (lean_obj_tag(v___x_2830_) == 0)
{
lean_object* v_a_2831_; lean_object* v_a_2832_; lean_object* v___x_2833_; lean_object* v___x_2834_; lean_object* v___x_2835_; lean_object* v___x_2836_; lean_object* v___x_2837_; 
v_a_2831_ = lean_ctor_get(v___x_2830_, 0);
lean_inc(v_a_2831_);
v_a_2832_ = lean_ctor_get(v___x_2830_, 1);
lean_inc(v_a_2832_);
lean_dec_ref_known(v___x_2830_, 2);
v___x_2833_ = lean_array_get_size(v_a_2832_);
v___x_2834_ = l_Array_extract___redArg(v_a_2832_, v___x_2829_, v___x_2833_);
v___x_2835_ = lean_box(0);
v___x_2836_ = l___private_Lake_Build_Common_0__Lake_BuildMetadata_ofBuildCore(v_depTrace_2797_, v___x_2835_, v___x_2834_);
v___x_2837_ = l_Lake_BuildMetadata_writeFile(v_traceFile_2798_, v___x_2836_);
if (lean_obj_tag(v___x_2837_) == 0)
{
lean_object* v___x_2839_; uint8_t v_isShared_2840_; uint8_t v_isSharedCheck_2874_; 
v_isSharedCheck_2874_ = !lean_is_exclusive(v___x_2837_);
if (v_isSharedCheck_2874_ == 0)
{
lean_object* v_unused_2875_; 
v_unused_2875_ = lean_ctor_get(v___x_2837_, 0);
lean_dec(v_unused_2875_);
v___x_2839_ = v___x_2837_;
v_isShared_2840_ = v_isSharedCheck_2874_;
goto v_resetjp_2838_;
}
else
{
lean_dec(v___x_2837_);
v___x_2839_ = lean_box(0);
v_isShared_2840_ = v_isSharedCheck_2874_;
goto v_resetjp_2838_;
}
v_resetjp_2838_:
{
lean_object* v___x_2841_; 
v___x_2841_ = l_Lake_removeFileIfExists(v___x_2816_);
lean_dec_ref(v___x_2816_);
if (lean_obj_tag(v___x_2841_) == 0)
{
lean_object* v___x_2843_; uint8_t v_isShared_2844_; uint8_t v_isSharedCheck_2864_; 
v_isSharedCheck_2864_ = !lean_is_exclusive(v___x_2841_);
if (v_isSharedCheck_2864_ == 0)
{
lean_object* v_unused_2865_; 
v_unused_2865_ = lean_ctor_get(v___x_2841_, 0);
lean_dec(v_unused_2865_);
v___x_2843_ = v___x_2841_;
v_isShared_2844_ = v_isSharedCheck_2864_;
goto v_resetjp_2842_;
}
else
{
lean_dec(v___x_2841_);
v___x_2843_ = lean_box(0);
v_isShared_2844_ = v_isSharedCheck_2864_;
goto v_resetjp_2842_;
}
v_resetjp_2842_:
{
lean_object* v___x_2846_; 
if (v_isShared_2812_ == 0)
{
lean_ctor_set(v___x_2811_, 0, v_a_2832_);
v___x_2846_ = v___x_2811_;
goto v_reusejp_2845_;
}
else
{
lean_object* v_reuseFailAlloc_2863_; 
v_reuseFailAlloc_2863_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_2863_, 0, v_a_2832_);
lean_ctor_set(v_reuseFailAlloc_2863_, 1, v_trace_2808_);
lean_ctor_set(v_reuseFailAlloc_2863_, 2, v_buildTime_2809_);
lean_ctor_set_uint8(v_reuseFailAlloc_2863_, sizeof(void*)*3 + 1, v_wantsRebuild_2806_);
lean_ctor_set_uint8(v_reuseFailAlloc_2863_, sizeof(void*)*3 + 2, v_canceled_2807_);
v___x_2846_ = v_reuseFailAlloc_2863_;
goto v_reusejp_2845_;
}
v_reusejp_2845_:
{
lean_object* v___x_2848_; 
lean_ctor_set_uint8(v___x_2846_, sizeof(void*)*3, v___x_2814_);
lean_inc(v_a_2831_);
if (v_isShared_2844_ == 0)
{
lean_ctor_set(v___x_2843_, 0, v_a_2831_);
v___x_2848_ = v___x_2843_;
goto v_reusejp_2847_;
}
else
{
lean_object* v_reuseFailAlloc_2862_; 
v_reuseFailAlloc_2862_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2862_, 0, v_a_2831_);
v___x_2848_ = v_reuseFailAlloc_2862_;
goto v_reusejp_2847_;
}
v_reusejp_2847_:
{
lean_object* v___x_2850_; 
if (v_isShared_2840_ == 0)
{
lean_ctor_set_tag(v___x_2839_, 1);
lean_ctor_set(v___x_2839_, 0, v___x_2848_);
v___x_2850_ = v___x_2839_;
goto v_reusejp_2849_;
}
else
{
lean_object* v_reuseFailAlloc_2861_; 
v_reuseFailAlloc_2861_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2861_, 0, v___x_2848_);
v___x_2850_ = v_reuseFailAlloc_2861_;
goto v_reusejp_2849_;
}
v_reusejp_2849_:
{
lean_object* v___x_2851_; lean_object* v_a_2852_; lean_object* v___x_2854_; uint8_t v_isShared_2855_; uint8_t v_isSharedCheck_2859_; 
v___x_2851_ = l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg___lam__0(v___x_2822_, v___x_2850_, v___x_2846_);
lean_dec_ref(v___x_2850_);
lean_dec(v___x_2822_);
v_a_2852_ = lean_ctor_get(v___x_2851_, 1);
v_isSharedCheck_2859_ = !lean_is_exclusive(v___x_2851_);
if (v_isSharedCheck_2859_ == 0)
{
lean_object* v_unused_2860_; 
v_unused_2860_ = lean_ctor_get(v___x_2851_, 0);
lean_dec(v_unused_2860_);
v___x_2854_ = v___x_2851_;
v_isShared_2855_ = v_isSharedCheck_2859_;
goto v_resetjp_2853_;
}
else
{
lean_inc(v_a_2852_);
lean_dec(v___x_2851_);
v___x_2854_ = lean_box(0);
v_isShared_2855_ = v_isSharedCheck_2859_;
goto v_resetjp_2853_;
}
v_resetjp_2853_:
{
lean_object* v___x_2857_; 
if (v_isShared_2855_ == 0)
{
lean_ctor_set(v___x_2854_, 0, v_a_2831_);
v___x_2857_ = v___x_2854_;
goto v_reusejp_2856_;
}
else
{
lean_object* v_reuseFailAlloc_2858_; 
v_reuseFailAlloc_2858_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2858_, 0, v_a_2831_);
lean_ctor_set(v_reuseFailAlloc_2858_, 1, v_a_2852_);
v___x_2857_ = v_reuseFailAlloc_2858_;
goto v_reusejp_2856_;
}
v_reusejp_2856_:
{
return v___x_2857_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_2866_; lean_object* v___x_2867_; uint8_t v___x_2868_; lean_object* v___x_2869_; lean_object* v___x_2870_; lean_object* v___x_2872_; 
lean_del_object(v___x_2839_);
lean_dec(v_a_2831_);
v_a_2866_ = lean_ctor_get(v___x_2841_, 0);
lean_inc(v_a_2866_);
lean_dec_ref_known(v___x_2841_, 1);
v___x_2867_ = lean_io_error_to_string(v_a_2866_);
v___x_2868_ = 3;
v___x_2869_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2869_, 0, v___x_2867_);
lean_ctor_set_uint8(v___x_2869_, sizeof(void*)*1, v___x_2868_);
v___x_2870_ = lean_array_push(v_a_2832_, v___x_2869_);
if (v_isShared_2812_ == 0)
{
lean_ctor_set(v___x_2811_, 0, v___x_2870_);
v___x_2872_ = v___x_2811_;
goto v_reusejp_2871_;
}
else
{
lean_object* v_reuseFailAlloc_2873_; 
v_reuseFailAlloc_2873_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_2873_, 0, v___x_2870_);
lean_ctor_set(v_reuseFailAlloc_2873_, 1, v_trace_2808_);
lean_ctor_set(v_reuseFailAlloc_2873_, 2, v_buildTime_2809_);
lean_ctor_set_uint8(v_reuseFailAlloc_2873_, sizeof(void*)*3 + 1, v_wantsRebuild_2806_);
lean_ctor_set_uint8(v_reuseFailAlloc_2873_, sizeof(void*)*3 + 2, v_canceled_2807_);
v___x_2872_ = v_reuseFailAlloc_2873_;
goto v_reusejp_2871_;
}
v_reusejp_2871_:
{
lean_ctor_set_uint8(v___x_2872_, sizeof(void*)*3, v___x_2814_);
v_a_2824_ = v___x_2833_;
v_a_2825_ = v___x_2872_;
goto v___jp_2823_;
}
}
}
}
else
{
lean_object* v_a_2876_; lean_object* v___x_2877_; uint8_t v___x_2878_; lean_object* v___x_2879_; lean_object* v___x_2880_; lean_object* v___x_2882_; 
lean_dec(v_a_2831_);
lean_dec_ref(v___x_2816_);
v_a_2876_ = lean_ctor_get(v___x_2837_, 0);
lean_inc(v_a_2876_);
lean_dec_ref_known(v___x_2837_, 1);
v___x_2877_ = lean_io_error_to_string(v_a_2876_);
v___x_2878_ = 3;
v___x_2879_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2879_, 0, v___x_2877_);
lean_ctor_set_uint8(v___x_2879_, sizeof(void*)*1, v___x_2878_);
v___x_2880_ = lean_array_push(v_a_2832_, v___x_2879_);
if (v_isShared_2812_ == 0)
{
lean_ctor_set(v___x_2811_, 0, v___x_2880_);
v___x_2882_ = v___x_2811_;
goto v_reusejp_2881_;
}
else
{
lean_object* v_reuseFailAlloc_2883_; 
v_reuseFailAlloc_2883_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_2883_, 0, v___x_2880_);
lean_ctor_set(v_reuseFailAlloc_2883_, 1, v_trace_2808_);
lean_ctor_set(v_reuseFailAlloc_2883_, 2, v_buildTime_2809_);
lean_ctor_set_uint8(v_reuseFailAlloc_2883_, sizeof(void*)*3 + 1, v_wantsRebuild_2806_);
lean_ctor_set_uint8(v_reuseFailAlloc_2883_, sizeof(void*)*3 + 2, v_canceled_2807_);
v___x_2882_ = v_reuseFailAlloc_2883_;
goto v_reusejp_2881_;
}
v_reusejp_2881_:
{
lean_ctor_set_uint8(v___x_2882_, sizeof(void*)*3, v___x_2814_);
v_a_2824_ = v___x_2833_;
v_a_2825_ = v___x_2882_;
goto v___jp_2823_;
}
}
}
else
{
lean_object* v_a_2884_; lean_object* v_a_2885_; lean_object* v___x_2887_; 
lean_dec_ref(v___x_2816_);
lean_dec_ref(v_traceFile_2798_);
lean_dec_ref(v_depTrace_2797_);
v_a_2884_ = lean_ctor_get(v___x_2830_, 0);
lean_inc(v_a_2884_);
v_a_2885_ = lean_ctor_get(v___x_2830_, 1);
lean_inc(v_a_2885_);
lean_dec_ref_known(v___x_2830_, 2);
if (v_isShared_2812_ == 0)
{
lean_ctor_set(v___x_2811_, 0, v_a_2885_);
v___x_2887_ = v___x_2811_;
goto v_reusejp_2886_;
}
else
{
lean_object* v_reuseFailAlloc_2888_; 
v_reuseFailAlloc_2888_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_2888_, 0, v_a_2885_);
lean_ctor_set(v_reuseFailAlloc_2888_, 1, v_trace_2808_);
lean_ctor_set(v_reuseFailAlloc_2888_, 2, v_buildTime_2809_);
lean_ctor_set_uint8(v_reuseFailAlloc_2888_, sizeof(void*)*3 + 1, v_wantsRebuild_2806_);
lean_ctor_set_uint8(v_reuseFailAlloc_2888_, sizeof(void*)*3 + 2, v_canceled_2807_);
v___x_2887_ = v_reuseFailAlloc_2888_;
goto v_reusejp_2886_;
}
v_reusejp_2886_:
{
lean_ctor_set_uint8(v___x_2887_, sizeof(void*)*3, v___x_2814_);
v_a_2824_ = v_a_2884_;
v_a_2825_ = v___x_2887_;
goto v___jp_2823_;
}
}
v___jp_2823_:
{
lean_object* v___x_2826_; lean_object* v___x_2827_; lean_object* v_a_2828_; 
v___x_2826_ = lean_box(0);
v___x_2827_ = l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg___lam__0(v___x_2822_, v___x_2826_, v_a_2825_);
lean_dec(v___x_2822_);
v_a_2828_ = lean_ctor_get(v___x_2827_, 1);
lean_inc(v_a_2828_);
lean_dec_ref(v___x_2827_);
v_a_2818_ = v_a_2824_;
v_a_2819_ = v_a_2828_;
goto v___jp_2817_;
}
}
else
{
lean_object* v_a_2889_; lean_object* v___x_2890_; uint8_t v___x_2891_; lean_object* v___x_2892_; lean_object* v___x_2893_; lean_object* v___x_2894_; lean_object* v___x_2896_; 
lean_dec_ref(v___x_2816_);
lean_dec_ref(v_traceFile_2798_);
lean_dec_ref(v_depTrace_2797_);
lean_dec_ref(v_archiveFile_2795_);
lean_dec_ref(v_url_2794_);
v_a_2889_ = lean_ctor_get(v___x_2821_, 0);
lean_inc(v_a_2889_);
lean_dec_ref_known(v___x_2821_, 1);
v___x_2890_ = lean_io_error_to_string(v_a_2889_);
v___x_2891_ = 3;
v___x_2892_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2892_, 0, v___x_2890_);
lean_ctor_set_uint8(v___x_2892_, sizeof(void*)*1, v___x_2891_);
v___x_2893_ = lean_array_get_size(v_log_2804_);
v___x_2894_ = lean_array_push(v_log_2804_, v___x_2892_);
if (v_isShared_2812_ == 0)
{
lean_ctor_set(v___x_2811_, 0, v___x_2894_);
v___x_2896_ = v___x_2811_;
goto v_reusejp_2895_;
}
else
{
lean_object* v_reuseFailAlloc_2898_; 
v_reuseFailAlloc_2898_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_2898_, 0, v___x_2894_);
lean_ctor_set(v_reuseFailAlloc_2898_, 1, v_trace_2808_);
lean_ctor_set(v_reuseFailAlloc_2898_, 2, v_buildTime_2809_);
lean_ctor_set_uint8(v_reuseFailAlloc_2898_, sizeof(void*)*3 + 1, v_wantsRebuild_2806_);
lean_ctor_set_uint8(v_reuseFailAlloc_2898_, sizeof(void*)*3 + 2, v_canceled_2807_);
v___x_2896_ = v_reuseFailAlloc_2898_;
goto v_reusejp_2895_;
}
v_reusejp_2895_:
{
lean_object* v___x_2897_; 
lean_ctor_set_uint8(v___x_2896_, sizeof(void*)*3, v___x_2814_);
v___x_2897_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2897_, 0, v___x_2893_);
lean_ctor_set(v___x_2897_, 1, v___x_2896_);
return v___x_2897_;
}
}
v___jp_2817_:
{
lean_object* v___x_2820_; 
v___x_2820_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2820_, 0, v_a_2818_);
lean_ctor_set(v___x_2820_, 1, v_a_2819_);
return v___x_2820_;
}
}
else
{
lean_object* v_log_2900_; uint8_t v_action_2901_; uint8_t v_wantsRebuild_2902_; uint8_t v_canceled_2903_; lean_object* v_trace_2904_; lean_object* v_buildTime_2905_; uint8_t v___x_2913_; 
lean_dec_ref(v_archiveFile_2795_);
lean_dec_ref(v_url_2794_);
v___x_2913_ = l_System_FilePath_pathExists(v_traceFile_2798_);
lean_dec_ref(v_traceFile_2798_);
if (v___x_2913_ == 0)
{
lean_dec_ref(v___x_2816_);
lean_dec_ref(v_depTrace_2797_);
v_log_2900_ = v_log_2804_;
v_action_2901_ = v___x_2814_;
v_wantsRebuild_2902_ = v_noBuild_2813_;
v_canceled_2903_ = v_canceled_2807_;
v_trace_2904_ = v_trace_2808_;
v_buildTime_2905_ = v_buildTime_2809_;
goto v___jp_2899_;
}
else
{
lean_object* v___x_2914_; lean_object* v___x_2915_; lean_object* v___x_2916_; lean_object* v___x_2917_; 
v___x_2914_ = lean_box(0);
v___x_2915_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__0));
v___x_2916_ = l___private_Lake_Build_Common_0__Lake_BuildMetadata_ofBuildCore(v_depTrace_2797_, v___x_2914_, v___x_2915_);
v___x_2917_ = l_Lake_BuildMetadata_writeFile(v___x_2816_, v___x_2916_);
if (lean_obj_tag(v___x_2917_) == 0)
{
lean_dec_ref_known(v___x_2917_, 1);
v_log_2900_ = v_log_2804_;
v_action_2901_ = v___x_2814_;
v_wantsRebuild_2902_ = v_noBuild_2813_;
v_canceled_2903_ = v_canceled_2807_;
v_trace_2904_ = v_trace_2808_;
v_buildTime_2905_ = v_buildTime_2809_;
goto v___jp_2899_;
}
else
{
lean_object* v_a_2918_; lean_object* v___x_2919_; uint8_t v___x_2920_; lean_object* v___x_2921_; lean_object* v___x_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; lean_object* v___x_2925_; 
lean_del_object(v___x_2811_);
v_a_2918_ = lean_ctor_get(v___x_2917_, 0);
lean_inc(v_a_2918_);
lean_dec_ref_known(v___x_2917_, 1);
v___x_2919_ = lean_io_error_to_string(v_a_2918_);
v___x_2920_ = 3;
v___x_2921_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2921_, 0, v___x_2919_);
lean_ctor_set_uint8(v___x_2921_, sizeof(void*)*1, v___x_2920_);
v___x_2922_ = lean_array_get_size(v_log_2804_);
v___x_2923_ = lean_array_push(v_log_2804_, v___x_2921_);
v___x_2924_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_2924_, 0, v___x_2923_);
lean_ctor_set(v___x_2924_, 1, v_trace_2808_);
lean_ctor_set(v___x_2924_, 2, v_buildTime_2809_);
lean_ctor_set_uint8(v___x_2924_, sizeof(void*)*3, v___x_2814_);
lean_ctor_set_uint8(v___x_2924_, sizeof(void*)*3 + 1, v_noBuild_2813_);
lean_ctor_set_uint8(v___x_2924_, sizeof(void*)*3 + 2, v_canceled_2807_);
v___x_2925_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2925_, 0, v___x_2922_);
lean_ctor_set(v___x_2925_, 1, v___x_2924_);
return v___x_2925_;
}
}
v___jp_2899_:
{
lean_object* v___x_2906_; lean_object* v___x_2907_; lean_object* v___x_2908_; lean_object* v___x_2910_; 
v___x_2906_ = ((lean_object*)(l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg___closed__2));
v___x_2907_ = lean_array_get_size(v_log_2900_);
v___x_2908_ = lean_array_push(v_log_2900_, v___x_2906_);
if (v_isShared_2812_ == 0)
{
lean_ctor_set(v___x_2811_, 2, v_buildTime_2905_);
lean_ctor_set(v___x_2811_, 1, v_trace_2904_);
lean_ctor_set(v___x_2811_, 0, v___x_2908_);
v___x_2910_ = v___x_2811_;
goto v_reusejp_2909_;
}
else
{
lean_object* v_reuseFailAlloc_2912_; 
v_reuseFailAlloc_2912_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_2912_, 0, v___x_2908_);
lean_ctor_set(v_reuseFailAlloc_2912_, 1, v_trace_2904_);
lean_ctor_set(v_reuseFailAlloc_2912_, 2, v_buildTime_2905_);
v___x_2910_ = v_reuseFailAlloc_2912_;
goto v_reusejp_2909_;
}
v_reusejp_2909_:
{
lean_object* v___x_2911_; 
lean_ctor_set_uint8(v___x_2910_, sizeof(void*)*3, v_action_2901_);
lean_ctor_set_uint8(v___x_2910_, sizeof(void*)*3 + 1, v_wantsRebuild_2902_);
lean_ctor_set_uint8(v___x_2910_, sizeof(void*)*3 + 2, v_canceled_2903_);
v___x_2911_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2911_, 0, v___x_2907_);
lean_ctor_set(v___x_2911_, 1, v___x_2910_);
return v___x_2911_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg___boxed(lean_object* v_url_2927_, lean_object* v_archiveFile_2928_, lean_object* v_headers_2929_, lean_object* v_depTrace_2930_, lean_object* v_traceFile_2931_, lean_object* v_action_2932_, lean_object* v_a_2933_, lean_object* v_a_2934_, lean_object* v_a_2935_){
_start:
{
uint8_t v_action_boxed_2936_; lean_object* v_res_2937_; 
v_action_boxed_2936_ = lean_unbox(v_action_2932_);
v_res_2937_ = l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg(v_url_2927_, v_archiveFile_2928_, v_headers_2929_, v_depTrace_2930_, v_traceFile_2931_, v_action_boxed_2936_, v_a_2933_, v_a_2934_);
lean_dec_ref(v_a_2933_);
lean_dec_ref(v_headers_2929_);
return v_res_2937_;
}
}
LEAN_EXPORT lean_object* l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1(lean_object* v_url_2938_, lean_object* v_archiveFile_2939_, lean_object* v_headers_2940_, lean_object* v_a_2941_, lean_object* v_depTrace_2942_, lean_object* v_traceFile_2943_, uint8_t v_action_2944_, lean_object* v_a_2945_, lean_object* v_a_2946_, lean_object* v_a_2947_, lean_object* v_a_2948_, lean_object* v_a_2949_){
_start:
{
lean_object* v___x_2951_; 
v___x_2951_ = l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg(v_url_2938_, v_archiveFile_2939_, v_headers_2940_, v_depTrace_2942_, v_traceFile_2943_, v_action_2944_, v_a_2948_, v_a_2949_);
return v___x_2951_;
}
}
LEAN_EXPORT lean_object* l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___boxed(lean_object* v_url_2952_, lean_object* v_archiveFile_2953_, lean_object* v_headers_2954_, lean_object* v_a_2955_, lean_object* v_depTrace_2956_, lean_object* v_traceFile_2957_, lean_object* v_action_2958_, lean_object* v_a_2959_, lean_object* v_a_2960_, lean_object* v_a_2961_, lean_object* v_a_2962_, lean_object* v_a_2963_, lean_object* v_a_2964_){
_start:
{
uint8_t v_action_boxed_2965_; lean_object* v_res_2966_; 
v_action_boxed_2965_ = lean_unbox(v_action_2958_);
v_res_2966_ = l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1(v_url_2952_, v_archiveFile_2953_, v_headers_2954_, v_a_2955_, v_depTrace_2956_, v_traceFile_2957_, v_action_boxed_2965_, v_a_2959_, v_a_2960_, v_a_2961_, v_a_2962_, v_a_2963_);
lean_dec_ref(v_a_2962_);
lean_dec_ref(v_a_2961_);
lean_dec(v_a_2960_);
lean_dec(v_a_2959_);
lean_dec_ref(v_a_2955_);
lean_dec_ref(v_headers_2954_);
return v_res_2966_;
}
}
LEAN_EXPORT uint8_t l_Lake_MTime_checkUpToDate___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__1(lean_object* v_info_2967_, lean_object* v_self_2968_){
_start:
{
lean_object* v___x_2970_; 
v___x_2970_ = lean_io_metadata(v_info_2967_);
if (lean_obj_tag(v___x_2970_) == 0)
{
lean_object* v_a_2971_; lean_object* v_modified_2972_; uint8_t v___x_2973_; 
v_a_2971_ = lean_ctor_get(v___x_2970_, 0);
lean_inc(v_a_2971_);
lean_dec_ref_known(v___x_2970_, 1);
v_modified_2972_ = lean_ctor_get(v_a_2971_, 1);
lean_inc_ref(v_modified_2972_);
lean_dec(v_a_2971_);
v___x_2973_ = l_IO_FS_instOrdSystemTime_ord(v_self_2968_, v_modified_2972_);
lean_dec_ref(v_modified_2972_);
if (v___x_2973_ == 0)
{
uint8_t v___x_2974_; 
v___x_2974_ = 1;
return v___x_2974_;
}
else
{
uint8_t v___x_2975_; 
v___x_2975_ = 0;
return v___x_2975_;
}
}
else
{
uint8_t v___x_2976_; 
lean_dec_ref_known(v___x_2970_, 1);
v___x_2976_ = 0;
return v___x_2976_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_MTime_checkUpToDate___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__1___boxed(lean_object* v_info_2977_, lean_object* v_self_2978_, lean_object* v_a_2979_){
_start:
{
uint8_t v_res_2980_; lean_object* v_r_2981_; 
v_res_2980_ = l_Lake_MTime_checkUpToDate___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__1(v_info_2977_, v_self_2978_);
lean_dec_ref(v_self_2978_);
lean_dec_ref(v_info_2977_);
v_r_2981_ = lean_box(v_res_2980_);
return v_r_2981_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00__private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__0_spec__2(lean_object* v_x_2982_, lean_object* v_x_2983_){
_start:
{
if (lean_obj_tag(v_x_2982_) == 0)
{
if (lean_obj_tag(v_x_2983_) == 0)
{
uint8_t v___x_2984_; 
v___x_2984_ = 1;
return v___x_2984_;
}
else
{
uint8_t v___x_2985_; 
v___x_2985_ = 0;
return v___x_2985_;
}
}
else
{
if (lean_obj_tag(v_x_2983_) == 0)
{
uint8_t v___x_2986_; 
v___x_2986_ = 0;
return v___x_2986_;
}
else
{
lean_object* v_val_2987_; lean_object* v_val_2988_; uint64_t v___x_2989_; uint64_t v___x_2990_; uint8_t v___x_2991_; 
v_val_2987_ = lean_ctor_get(v_x_2982_, 0);
v_val_2988_ = lean_ctor_get(v_x_2983_, 0);
v___x_2989_ = lean_unbox_uint64(v_val_2987_);
v___x_2990_ = lean_unbox_uint64(v_val_2988_);
v___x_2991_ = lean_uint64_dec_eq(v___x_2989_, v___x_2990_);
return v___x_2991_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00__private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__0_spec__2___boxed(lean_object* v_x_2992_, lean_object* v_x_2993_){
_start:
{
uint8_t v_res_2994_; lean_object* v_r_2995_; 
v_res_2994_ = l_instBEqOption_beq___at___00__private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__0_spec__2(v_x_2992_, v_x_2993_);
lean_dec(v_x_2993_);
lean_dec(v_x_2992_);
v_r_2995_ = lean_box(v_res_2994_);
return v_r_2995_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__0___redArg(lean_object* v_info_2996_, lean_object* v_depTrace_2997_, lean_object* v_depHash_2998_, lean_object* v_oldTrace_2999_, lean_object* v_a_3000_, lean_object* v_a_3001_){
_start:
{
uint64_t v_hash_3003_; lean_object* v___x_3004_; lean_object* v___x_3005_; uint8_t v___x_3006_; 
v_hash_3003_ = lean_ctor_get_uint64(v_depTrace_2997_, sizeof(void*)*3);
v___x_3004_ = lean_box_uint64(v_hash_3003_);
v___x_3005_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3005_, 0, v___x_3004_);
v___x_3006_ = l_instBEqOption_beq___at___00__private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__0_spec__2(v___x_3005_, v_depHash_2998_);
lean_dec_ref_known(v___x_3005_, 1);
if (v___x_3006_ == 0)
{
lean_object* v_toBuildConfig_3007_; uint8_t v_oldMode_3008_; 
v_toBuildConfig_3007_ = lean_ctor_get(v_a_3000_, 0);
v_oldMode_3008_ = lean_ctor_get_uint8(v_toBuildConfig_3007_, sizeof(void*)*6);
if (v_oldMode_3008_ == 0)
{
uint8_t v___x_3009_; lean_object* v___x_3010_; lean_object* v___x_3011_; 
v___x_3009_ = 0;
v___x_3010_ = lean_box(v___x_3009_);
v___x_3011_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3011_, 0, v___x_3010_);
lean_ctor_set(v___x_3011_, 1, v_a_3001_);
return v___x_3011_;
}
else
{
uint8_t v___x_3012_; 
v___x_3012_ = l_Lake_MTime_checkUpToDate___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__1(v_info_2996_, v_oldTrace_2999_);
if (v___x_3012_ == 0)
{
uint8_t v___x_3013_; lean_object* v___x_3014_; lean_object* v___x_3015_; 
v___x_3013_ = 0;
v___x_3014_ = lean_box(v___x_3013_);
v___x_3015_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3015_, 0, v___x_3014_);
lean_ctor_set(v___x_3015_, 1, v_a_3001_);
return v___x_3015_;
}
else
{
uint8_t v___x_3016_; lean_object* v___x_3017_; lean_object* v___x_3018_; 
v___x_3016_ = 1;
v___x_3017_ = lean_box(v___x_3016_);
v___x_3018_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3018_, 0, v___x_3017_);
lean_ctor_set(v___x_3018_, 1, v_a_3001_);
return v___x_3018_;
}
}
}
else
{
uint8_t v___x_3019_; 
v___x_3019_ = l_System_FilePath_pathExists(v_info_2996_);
if (v___x_3019_ == 0)
{
uint8_t v___x_3020_; lean_object* v___x_3021_; lean_object* v___x_3022_; 
v___x_3020_ = 0;
v___x_3021_ = lean_box(v___x_3020_);
v___x_3022_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3022_, 0, v___x_3021_);
lean_ctor_set(v___x_3022_, 1, v_a_3001_);
return v___x_3022_;
}
else
{
uint8_t v___x_3023_; lean_object* v___x_3024_; lean_object* v___x_3025_; 
v___x_3023_ = 2;
v___x_3024_ = lean_box(v___x_3023_);
v___x_3025_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3025_, 0, v___x_3024_);
lean_ctor_set(v___x_3025_, 1, v_a_3001_);
return v___x_3025_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__0___redArg___boxed(lean_object* v_info_3026_, lean_object* v_depTrace_3027_, lean_object* v_depHash_3028_, lean_object* v_oldTrace_3029_, lean_object* v_a_3030_, lean_object* v_a_3031_, lean_object* v_a_3032_){
_start:
{
lean_object* v_res_3033_; 
v_res_3033_ = l___private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__0___redArg(v_info_3026_, v_depTrace_3027_, v_depHash_3028_, v_oldTrace_3029_, v_a_3030_, v_a_3031_);
lean_dec_ref(v_a_3030_);
lean_dec_ref(v_oldTrace_3029_);
lean_dec(v_depHash_3028_);
lean_dec_ref(v_depTrace_3027_);
lean_dec_ref(v_info_3026_);
return v_res_3033_;
}
}
LEAN_EXPORT lean_object* l_Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0(lean_object* v_a_3034_, lean_object* v_info_3035_, lean_object* v_depTrace_3036_, lean_object* v_savedTrace_3037_, lean_object* v_oldTrace_3038_, lean_object* v_a_3039_, lean_object* v_a_3040_, lean_object* v_a_3041_, lean_object* v_a_3042_, lean_object* v_a_3043_){
_start:
{
if (lean_obj_tag(v_savedTrace_3037_) == 2)
{
lean_object* v_data_3045_; lean_object* v___x_3047_; uint8_t v_isShared_3048_; uint8_t v_isSharedCheck_3096_; 
v_data_3045_ = lean_ctor_get(v_savedTrace_3037_, 0);
v_isSharedCheck_3096_ = !lean_is_exclusive(v_savedTrace_3037_);
if (v_isSharedCheck_3096_ == 0)
{
v___x_3047_ = v_savedTrace_3037_;
v_isShared_3048_ = v_isSharedCheck_3096_;
goto v_resetjp_3046_;
}
else
{
lean_inc(v_data_3045_);
lean_dec(v_savedTrace_3037_);
v___x_3047_ = lean_box(0);
v_isShared_3048_ = v_isSharedCheck_3096_;
goto v_resetjp_3046_;
}
v_resetjp_3046_:
{
uint64_t v_depHash_3049_; lean_object* v_log_3050_; lean_object* v___x_3051_; lean_object* v___x_3053_; 
v_depHash_3049_ = lean_ctor_get_uint64(v_data_3045_, sizeof(void*)*3);
v_log_3050_ = lean_ctor_get(v_data_3045_, 2);
lean_inc_ref(v_log_3050_);
lean_dec_ref(v_data_3045_);
v___x_3051_ = lean_box_uint64(v_depHash_3049_);
if (v_isShared_3048_ == 0)
{
lean_ctor_set_tag(v___x_3047_, 1);
lean_ctor_set(v___x_3047_, 0, v___x_3051_);
v___x_3053_ = v___x_3047_;
goto v_reusejp_3052_;
}
else
{
lean_object* v_reuseFailAlloc_3095_; 
v_reuseFailAlloc_3095_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3095_, 0, v___x_3051_);
v___x_3053_ = v_reuseFailAlloc_3095_;
goto v_reusejp_3052_;
}
v_reusejp_3052_:
{
lean_object* v___x_3054_; lean_object* v_a_3055_; lean_object* v_a_3056_; lean_object* v___x_3058_; uint8_t v_isShared_3059_; uint8_t v_isSharedCheck_3094_; 
v___x_3054_ = l___private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__0___redArg(v_info_3035_, v_depTrace_3036_, v___x_3053_, v_oldTrace_3038_, v_a_3042_, v_a_3043_);
lean_dec_ref(v___x_3053_);
v_a_3055_ = lean_ctor_get(v___x_3054_, 0);
v_a_3056_ = lean_ctor_get(v___x_3054_, 1);
v_isSharedCheck_3094_ = !lean_is_exclusive(v___x_3054_);
if (v_isSharedCheck_3094_ == 0)
{
v___x_3058_ = v___x_3054_;
v_isShared_3059_ = v_isSharedCheck_3094_;
goto v_resetjp_3057_;
}
else
{
lean_inc(v_a_3056_);
lean_inc(v_a_3055_);
lean_dec(v___x_3054_);
v___x_3058_ = lean_box(0);
v_isShared_3059_ = v_isSharedCheck_3094_;
goto v_resetjp_3057_;
}
v_resetjp_3057_:
{
lean_object* v___y_3061_; lean_object* v___x_3065_; lean_object* v___x_3066_; uint8_t v___x_3067_; 
v___x_3065_ = lean_obj_tag_nat(v_a_3055_);
v___x_3066_ = lean_unsigned_to_nat(0u);
v___x_3067_ = lean_nat_dec_eq(v___x_3065_, v___x_3066_);
if (v___x_3067_ == 0)
{
lean_object* v_log_3068_; uint8_t v_action_3069_; uint8_t v_wantsRebuild_3070_; uint8_t v_canceled_3071_; lean_object* v_trace_3072_; lean_object* v_buildTime_3073_; lean_object* v___x_3075_; uint8_t v_isShared_3076_; uint8_t v_isSharedCheck_3093_; 
v_log_3068_ = lean_ctor_get(v_a_3056_, 0);
v_action_3069_ = lean_ctor_get_uint8(v_a_3056_, sizeof(void*)*3);
v_wantsRebuild_3070_ = lean_ctor_get_uint8(v_a_3056_, sizeof(void*)*3 + 1);
v_canceled_3071_ = lean_ctor_get_uint8(v_a_3056_, sizeof(void*)*3 + 2);
v_trace_3072_ = lean_ctor_get(v_a_3056_, 1);
v_buildTime_3073_ = lean_ctor_get(v_a_3056_, 2);
v_isSharedCheck_3093_ = !lean_is_exclusive(v_a_3056_);
if (v_isSharedCheck_3093_ == 0)
{
v___x_3075_ = v_a_3056_;
v_isShared_3076_ = v_isSharedCheck_3093_;
goto v_resetjp_3074_;
}
else
{
lean_inc(v_buildTime_3073_);
lean_inc(v_trace_3072_);
lean_inc(v_log_3068_);
lean_dec(v_a_3056_);
v___x_3075_ = lean_box(0);
v_isShared_3076_ = v_isSharedCheck_3093_;
goto v_resetjp_3074_;
}
v_resetjp_3074_:
{
uint8_t v___x_3077_; uint8_t v___x_3078_; lean_object* v___x_3080_; 
v___x_3077_ = 2;
v___x_3078_ = l_Lake_JobAction_merge(v_action_3069_, v___x_3077_);
if (v_isShared_3076_ == 0)
{
v___x_3080_ = v___x_3075_;
goto v_reusejp_3079_;
}
else
{
lean_object* v_reuseFailAlloc_3092_; 
v_reuseFailAlloc_3092_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_3092_, 0, v_log_3068_);
lean_ctor_set(v_reuseFailAlloc_3092_, 1, v_trace_3072_);
lean_ctor_set(v_reuseFailAlloc_3092_, 2, v_buildTime_3073_);
lean_ctor_set_uint8(v_reuseFailAlloc_3092_, sizeof(void*)*3 + 1, v_wantsRebuild_3070_);
lean_ctor_set_uint8(v_reuseFailAlloc_3092_, sizeof(void*)*3 + 2, v_canceled_3071_);
v___x_3080_ = v_reuseFailAlloc_3092_;
goto v_reusejp_3079_;
}
v_reusejp_3079_:
{
lean_object* v___x_3081_; 
lean_ctor_set_uint8(v___x_3080_, sizeof(void*)*3, v___x_3078_);
v___x_3081_ = l___private_Lake_Build_Common_0__Lake_SavedTrace_replayIfUpToDate_x27_replay(v_log_3050_, v_a_3034_, v_a_3039_, v_a_3040_, v_a_3041_, v_a_3042_, v___x_3080_);
lean_dec_ref(v_log_3050_);
if (lean_obj_tag(v___x_3081_) == 0)
{
lean_object* v_a_3082_; 
v_a_3082_ = lean_ctor_get(v___x_3081_, 1);
lean_inc(v_a_3082_);
lean_dec_ref_known(v___x_3081_, 2);
v___y_3061_ = v_a_3082_;
goto v___jp_3060_;
}
else
{
lean_object* v_a_3083_; lean_object* v_a_3084_; lean_object* v___x_3086_; uint8_t v_isShared_3087_; uint8_t v_isSharedCheck_3091_; 
lean_del_object(v___x_3058_);
lean_dec(v_a_3055_);
v_a_3083_ = lean_ctor_get(v___x_3081_, 0);
v_a_3084_ = lean_ctor_get(v___x_3081_, 1);
v_isSharedCheck_3091_ = !lean_is_exclusive(v___x_3081_);
if (v_isSharedCheck_3091_ == 0)
{
v___x_3086_ = v___x_3081_;
v_isShared_3087_ = v_isSharedCheck_3091_;
goto v_resetjp_3085_;
}
else
{
lean_inc(v_a_3084_);
lean_inc(v_a_3083_);
lean_dec(v___x_3081_);
v___x_3086_ = lean_box(0);
v_isShared_3087_ = v_isSharedCheck_3091_;
goto v_resetjp_3085_;
}
v_resetjp_3085_:
{
lean_object* v___x_3089_; 
if (v_isShared_3087_ == 0)
{
v___x_3089_ = v___x_3086_;
goto v_reusejp_3088_;
}
else
{
lean_object* v_reuseFailAlloc_3090_; 
v_reuseFailAlloc_3090_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3090_, 0, v_a_3083_);
lean_ctor_set(v_reuseFailAlloc_3090_, 1, v_a_3084_);
v___x_3089_ = v_reuseFailAlloc_3090_;
goto v_reusejp_3088_;
}
v_reusejp_3088_:
{
return v___x_3089_;
}
}
}
}
}
}
else
{
lean_dec_ref(v_log_3050_);
v___y_3061_ = v_a_3056_;
goto v___jp_3060_;
}
v___jp_3060_:
{
lean_object* v___x_3063_; 
if (v_isShared_3059_ == 0)
{
lean_ctor_set(v___x_3058_, 1, v___y_3061_);
v___x_3063_ = v___x_3058_;
goto v_reusejp_3062_;
}
else
{
lean_object* v_reuseFailAlloc_3064_; 
v_reuseFailAlloc_3064_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3064_, 0, v_a_3055_);
lean_ctor_set(v_reuseFailAlloc_3064_, 1, v___y_3061_);
v___x_3063_ = v_reuseFailAlloc_3064_;
goto v_reusejp_3062_;
}
v_reusejp_3062_:
{
return v___x_3063_;
}
}
}
}
}
}
else
{
lean_object* v_toBuildConfig_3097_; uint8_t v_oldMode_3098_; 
lean_dec(v_savedTrace_3037_);
v_toBuildConfig_3097_ = lean_ctor_get(v_a_3042_, 0);
v_oldMode_3098_ = lean_ctor_get_uint8(v_toBuildConfig_3097_, sizeof(void*)*6);
if (v_oldMode_3098_ == 0)
{
uint8_t v___x_3099_; lean_object* v___x_3100_; lean_object* v___x_3101_; 
v___x_3099_ = 0;
v___x_3100_ = lean_box(v___x_3099_);
v___x_3101_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3101_, 0, v___x_3100_);
lean_ctor_set(v___x_3101_, 1, v_a_3043_);
return v___x_3101_;
}
else
{
uint8_t v___x_3102_; 
v___x_3102_ = l_Lake_MTime_checkUpToDate___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__1(v_info_3035_, v_oldTrace_3038_);
if (v___x_3102_ == 0)
{
uint8_t v___x_3103_; lean_object* v___x_3104_; lean_object* v___x_3105_; 
v___x_3103_ = 0;
v___x_3104_ = lean_box(v___x_3103_);
v___x_3105_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3105_, 0, v___x_3104_);
lean_ctor_set(v___x_3105_, 1, v_a_3043_);
return v___x_3105_;
}
else
{
uint8_t v___x_3106_; lean_object* v___x_3107_; lean_object* v___x_3108_; 
v___x_3106_ = 1;
v___x_3107_ = lean_box(v___x_3106_);
v___x_3108_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3108_, 0, v___x_3107_);
lean_ctor_set(v___x_3108_, 1, v_a_3043_);
return v___x_3108_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0___boxed(lean_object* v_a_3109_, lean_object* v_info_3110_, lean_object* v_depTrace_3111_, lean_object* v_savedTrace_3112_, lean_object* v_oldTrace_3113_, lean_object* v_a_3114_, lean_object* v_a_3115_, lean_object* v_a_3116_, lean_object* v_a_3117_, lean_object* v_a_3118_, lean_object* v_a_3119_){
_start:
{
lean_object* v_res_3120_; 
v_res_3120_ = l_Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0(v_a_3109_, v_info_3110_, v_depTrace_3111_, v_savedTrace_3112_, v_oldTrace_3113_, v_a_3114_, v_a_3115_, v_a_3116_, v_a_3117_, v_a_3118_);
lean_dec_ref(v_a_3117_);
lean_dec_ref(v_a_3116_);
lean_dec(v_a_3115_);
lean_dec(v_a_3114_);
lean_dec_ref(v_oldTrace_3113_);
lean_dec_ref(v_depTrace_3111_);
lean_dec_ref(v_info_3110_);
lean_dec_ref(v_a_3109_);
return v_res_3120_;
}
}
static lean_object* _init_l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__2(void){
_start:
{
lean_object* v___x_3123_; lean_object* v___x_3124_; 
v___x_3123_ = lean_unsigned_to_nat(0u);
v___x_3124_ = lean_nat_to_int(v___x_3123_);
return v___x_3124_;
}
}
static lean_object* _init_l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__3(void){
_start:
{
uint32_t v___x_3125_; lean_object* v___x_3126_; lean_object* v___x_3127_; 
v___x_3125_ = 0;
v___x_3126_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__2, &l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__2_once, _init_l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__2);
v___x_3127_ = lean_alloc_ctor(0, 1, 4);
lean_ctor_set(v___x_3127_, 0, v___x_3126_);
lean_ctor_set_uint32(v___x_3127_, sizeof(void*)*1, v___x_3125_);
return v___x_3127_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive(lean_object* v_self_3128_, lean_object* v_url_3129_, lean_object* v_archiveFile_3130_, lean_object* v_headers_3131_, lean_object* v_a_3132_, lean_object* v_a_3133_, lean_object* v_a_3134_, lean_object* v_a_3135_, lean_object* v_a_3136_, lean_object* v_a_3137_){
_start:
{
lean_object* v_log_3139_; uint8_t v_action_3140_; uint8_t v_wantsRebuild_3141_; uint8_t v_canceled_3142_; lean_object* v_trace_3143_; lean_object* v_buildTime_3144_; lean_object* v___x_3146_; uint8_t v_isShared_3147_; uint8_t v_isSharedCheck_3236_; 
v_log_3139_ = lean_ctor_get(v_a_3137_, 0);
v_action_3140_ = lean_ctor_get_uint8(v_a_3137_, sizeof(void*)*3);
v_wantsRebuild_3141_ = lean_ctor_get_uint8(v_a_3137_, sizeof(void*)*3 + 1);
v_canceled_3142_ = lean_ctor_get_uint8(v_a_3137_, sizeof(void*)*3 + 2);
v_trace_3143_ = lean_ctor_get(v_a_3137_, 1);
v_buildTime_3144_ = lean_ctor_get(v_a_3137_, 2);
v_isSharedCheck_3236_ = !lean_is_exclusive(v_a_3137_);
if (v_isSharedCheck_3236_ == 0)
{
v___x_3146_ = v_a_3137_;
v_isShared_3147_ = v_isSharedCheck_3236_;
goto v_resetjp_3145_;
}
else
{
lean_inc(v_buildTime_3144_);
lean_inc(v_trace_3143_);
lean_inc(v_log_3139_);
lean_dec(v_a_3137_);
v___x_3146_ = lean_box(0);
v_isShared_3147_ = v_isSharedCheck_3236_;
goto v_resetjp_3145_;
}
v_resetjp_3145_:
{
lean_object* v___y_3149_; lean_object* v___y_3150_; lean_object* v___y_3151_; lean_object* v___y_3152_; uint8_t v___y_3153_; uint8_t v___y_3154_; uint8_t v___y_3155_; uint8_t v_a_3185_; lean_object* v_a_3186_; lean_object* v_a_3202_; lean_object* v_a_3203_; uint64_t v___x_3205_; uint64_t v___x_3206_; uint64_t v_depTrace_3207_; lean_object* v___x_3208_; lean_object* v_traceFile_3209_; lean_object* v___x_3210_; lean_object* v___x_3211_; lean_object* v___x_3212_; lean_object* v___x_3213_; lean_object* v___x_3214_; uint8_t v___x_3215_; lean_object* v___x_3216_; 
v___x_3205_ = l_Lake_Hash_nil;
v___x_3206_ = lean_string_hash(v_url_3129_);
v_depTrace_3207_ = lean_uint64_mix_hash(v___x_3205_, v___x_3206_);
v___x_3208_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__0));
lean_inc_ref(v_archiveFile_3130_);
v_traceFile_3209_ = l_System_FilePath_addExtension(v_archiveFile_3130_, v___x_3208_);
v___x_3210_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__1));
v___x_3211_ = lean_box(0);
v___x_3212_ = lean_unsigned_to_nat(0u);
v___x_3213_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___closed__3);
v___x_3214_ = lean_alloc_ctor(0, 3, 8);
lean_ctor_set(v___x_3214_, 0, v___x_3210_);
lean_ctor_set(v___x_3214_, 1, v___x_3211_);
lean_ctor_set(v___x_3214_, 2, v___x_3213_);
lean_ctor_set_uint64(v___x_3214_, sizeof(void*)*3, v_depTrace_3207_);
v___x_3215_ = 4;
lean_inc_ref(v_traceFile_3209_);
v___x_3216_ = l_Lake_readTraceFile(v_traceFile_3209_, v_log_3139_);
if (lean_obj_tag(v___x_3216_) == 0)
{
lean_object* v_a_3217_; lean_object* v_a_3218_; lean_object* v___x_3219_; lean_object* v___x_3220_; 
v_a_3217_ = lean_ctor_get(v___x_3216_, 0);
lean_inc(v_a_3217_);
v_a_3218_ = lean_ctor_get(v___x_3216_, 1);
lean_inc(v_a_3218_);
lean_dec_ref_known(v___x_3216_, 2);
v___x_3219_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_3219_, 0, v_a_3218_);
lean_ctor_set(v___x_3219_, 1, v_trace_3143_);
lean_ctor_set(v___x_3219_, 2, v_buildTime_3144_);
lean_ctor_set_uint8(v___x_3219_, sizeof(void*)*3, v_action_3140_);
lean_ctor_set_uint8(v___x_3219_, sizeof(void*)*3 + 1, v_wantsRebuild_3141_);
lean_ctor_set_uint8(v___x_3219_, sizeof(void*)*3 + 2, v_canceled_3142_);
v___x_3220_ = l_Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0(v_a_3132_, v_archiveFile_3130_, v___x_3214_, v_a_3217_, v___x_3213_, v_a_3133_, v_a_3134_, v_a_3135_, v_a_3136_, v___x_3219_);
if (lean_obj_tag(v___x_3220_) == 0)
{
lean_object* v_a_3221_; lean_object* v_a_3222_; lean_object* v___x_3223_; uint8_t v___x_3224_; 
v_a_3221_ = lean_ctor_get(v___x_3220_, 0);
lean_inc(v_a_3221_);
v_a_3222_ = lean_ctor_get(v___x_3220_, 1);
lean_inc(v_a_3222_);
lean_dec_ref_known(v___x_3220_, 2);
v___x_3223_ = lean_obj_tag_nat(v_a_3221_);
lean_dec(v_a_3221_);
v___x_3224_ = lean_nat_dec_eq(v___x_3223_, v___x_3212_);
if (v___x_3224_ == 0)
{
uint8_t v___x_3225_; 
lean_dec_ref_known(v___x_3214_, 3);
lean_dec_ref(v_traceFile_3209_);
lean_dec_ref(v_url_3129_);
v___x_3225_ = 1;
v_a_3185_ = v___x_3225_;
v_a_3186_ = v_a_3222_;
goto v___jp_3184_;
}
else
{
uint8_t v___x_3226_; lean_object* v___x_3227_; 
v___x_3226_ = 0;
lean_inc_ref(v_archiveFile_3130_);
v___x_3227_ = l_Lake_buildAction___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__1___redArg(v_url_3129_, v_archiveFile_3130_, v_headers_3131_, v___x_3214_, v_traceFile_3209_, v___x_3215_, v_a_3136_, v_a_3222_);
if (lean_obj_tag(v___x_3227_) == 0)
{
lean_object* v_a_3228_; 
v_a_3228_ = lean_ctor_get(v___x_3227_, 1);
lean_inc(v_a_3228_);
lean_dec_ref_known(v___x_3227_, 2);
v_a_3185_ = v___x_3226_;
v_a_3186_ = v_a_3228_;
goto v___jp_3184_;
}
else
{
lean_object* v_a_3229_; lean_object* v_a_3230_; 
lean_del_object(v___x_3146_);
lean_dec_ref(v_archiveFile_3130_);
lean_dec_ref(v_self_3128_);
v_a_3229_ = lean_ctor_get(v___x_3227_, 0);
lean_inc(v_a_3229_);
v_a_3230_ = lean_ctor_get(v___x_3227_, 1);
lean_inc(v_a_3230_);
lean_dec_ref_known(v___x_3227_, 2);
v_a_3202_ = v_a_3229_;
v_a_3203_ = v_a_3230_;
goto v___jp_3201_;
}
}
}
else
{
lean_object* v_a_3231_; lean_object* v_a_3232_; 
lean_dec_ref_known(v___x_3214_, 3);
lean_dec_ref(v_traceFile_3209_);
lean_del_object(v___x_3146_);
lean_dec_ref(v_archiveFile_3130_);
lean_dec_ref(v_url_3129_);
lean_dec_ref(v_self_3128_);
v_a_3231_ = lean_ctor_get(v___x_3220_, 0);
lean_inc(v_a_3231_);
v_a_3232_ = lean_ctor_get(v___x_3220_, 1);
lean_inc(v_a_3232_);
lean_dec_ref_known(v___x_3220_, 2);
v_a_3202_ = v_a_3231_;
v_a_3203_ = v_a_3232_;
goto v___jp_3201_;
}
}
else
{
lean_object* v_a_3233_; lean_object* v_a_3234_; lean_object* v___x_3235_; 
lean_dec_ref_known(v___x_3214_, 3);
lean_dec_ref(v_traceFile_3209_);
lean_del_object(v___x_3146_);
lean_dec_ref(v_archiveFile_3130_);
lean_dec_ref(v_url_3129_);
lean_dec_ref(v_self_3128_);
v_a_3233_ = lean_ctor_get(v___x_3216_, 0);
lean_inc(v_a_3233_);
v_a_3234_ = lean_ctor_get(v___x_3216_, 1);
lean_inc(v_a_3234_);
lean_dec_ref_known(v___x_3216_, 2);
v___x_3235_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_3235_, 0, v_a_3234_);
lean_ctor_set(v___x_3235_, 1, v_trace_3143_);
lean_ctor_set(v___x_3235_, 2, v_buildTime_3144_);
lean_ctor_set_uint8(v___x_3235_, sizeof(void*)*3, v_action_3140_);
lean_ctor_set_uint8(v___x_3235_, sizeof(void*)*3 + 1, v_wantsRebuild_3141_);
lean_ctor_set_uint8(v___x_3235_, sizeof(void*)*3 + 2, v_canceled_3142_);
v_a_3202_ = v_a_3233_;
v_a_3203_ = v___x_3235_;
goto v___jp_3201_;
}
v___jp_3148_:
{
uint8_t v___x_3156_; uint8_t v___x_3157_; uint8_t v___x_3158_; lean_object* v___x_3159_; 
v___x_3156_ = 1;
v___x_3157_ = 3;
v___x_3158_ = l_Lake_JobAction_merge(v___y_3153_, v___x_3157_);
v___x_3159_ = l_Lake_untar(v_archiveFile_3130_, v___y_3150_, v___x_3156_, v___y_3151_);
if (lean_obj_tag(v___x_3159_) == 0)
{
lean_object* v_a_3160_; lean_object* v_a_3161_; lean_object* v___x_3163_; uint8_t v_isShared_3164_; uint8_t v_isSharedCheck_3171_; 
v_a_3160_ = lean_ctor_get(v___x_3159_, 0);
v_a_3161_ = lean_ctor_get(v___x_3159_, 1);
v_isSharedCheck_3171_ = !lean_is_exclusive(v___x_3159_);
if (v_isSharedCheck_3171_ == 0)
{
v___x_3163_ = v___x_3159_;
v_isShared_3164_ = v_isSharedCheck_3171_;
goto v_resetjp_3162_;
}
else
{
lean_inc(v_a_3161_);
lean_inc(v_a_3160_);
lean_dec(v___x_3159_);
v___x_3163_ = lean_box(0);
v_isShared_3164_ = v_isSharedCheck_3171_;
goto v_resetjp_3162_;
}
v_resetjp_3162_:
{
lean_object* v___x_3166_; 
if (v_isShared_3147_ == 0)
{
lean_ctor_set(v___x_3146_, 2, v___y_3149_);
lean_ctor_set(v___x_3146_, 1, v___y_3152_);
lean_ctor_set(v___x_3146_, 0, v_a_3161_);
v___x_3166_ = v___x_3146_;
goto v_reusejp_3165_;
}
else
{
lean_object* v_reuseFailAlloc_3170_; 
v_reuseFailAlloc_3170_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_3170_, 0, v_a_3161_);
lean_ctor_set(v_reuseFailAlloc_3170_, 1, v___y_3152_);
lean_ctor_set(v_reuseFailAlloc_3170_, 2, v___y_3149_);
v___x_3166_ = v_reuseFailAlloc_3170_;
goto v_reusejp_3165_;
}
v_reusejp_3165_:
{
lean_object* v___x_3168_; 
lean_ctor_set_uint8(v___x_3166_, sizeof(void*)*3, v___x_3158_);
lean_ctor_set_uint8(v___x_3166_, sizeof(void*)*3 + 1, v___y_3155_);
lean_ctor_set_uint8(v___x_3166_, sizeof(void*)*3 + 2, v___y_3154_);
if (v_isShared_3164_ == 0)
{
lean_ctor_set(v___x_3163_, 1, v___x_3166_);
v___x_3168_ = v___x_3163_;
goto v_reusejp_3167_;
}
else
{
lean_object* v_reuseFailAlloc_3169_; 
v_reuseFailAlloc_3169_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3169_, 0, v_a_3160_);
lean_ctor_set(v_reuseFailAlloc_3169_, 1, v___x_3166_);
v___x_3168_ = v_reuseFailAlloc_3169_;
goto v_reusejp_3167_;
}
v_reusejp_3167_:
{
return v___x_3168_;
}
}
}
}
else
{
lean_object* v_a_3172_; lean_object* v_a_3173_; lean_object* v___x_3175_; uint8_t v_isShared_3176_; uint8_t v_isSharedCheck_3183_; 
v_a_3172_ = lean_ctor_get(v___x_3159_, 0);
v_a_3173_ = lean_ctor_get(v___x_3159_, 1);
v_isSharedCheck_3183_ = !lean_is_exclusive(v___x_3159_);
if (v_isSharedCheck_3183_ == 0)
{
v___x_3175_ = v___x_3159_;
v_isShared_3176_ = v_isSharedCheck_3183_;
goto v_resetjp_3174_;
}
else
{
lean_inc(v_a_3173_);
lean_inc(v_a_3172_);
lean_dec(v___x_3159_);
v___x_3175_ = lean_box(0);
v_isShared_3176_ = v_isSharedCheck_3183_;
goto v_resetjp_3174_;
}
v_resetjp_3174_:
{
lean_object* v___x_3178_; 
if (v_isShared_3147_ == 0)
{
lean_ctor_set(v___x_3146_, 2, v___y_3149_);
lean_ctor_set(v___x_3146_, 1, v___y_3152_);
lean_ctor_set(v___x_3146_, 0, v_a_3173_);
v___x_3178_ = v___x_3146_;
goto v_reusejp_3177_;
}
else
{
lean_object* v_reuseFailAlloc_3182_; 
v_reuseFailAlloc_3182_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_3182_, 0, v_a_3173_);
lean_ctor_set(v_reuseFailAlloc_3182_, 1, v___y_3152_);
lean_ctor_set(v_reuseFailAlloc_3182_, 2, v___y_3149_);
v___x_3178_ = v_reuseFailAlloc_3182_;
goto v_reusejp_3177_;
}
v_reusejp_3177_:
{
lean_object* v___x_3180_; 
lean_ctor_set_uint8(v___x_3178_, sizeof(void*)*3, v___x_3158_);
lean_ctor_set_uint8(v___x_3178_, sizeof(void*)*3 + 1, v___y_3155_);
lean_ctor_set_uint8(v___x_3178_, sizeof(void*)*3 + 2, v___y_3154_);
if (v_isShared_3176_ == 0)
{
lean_ctor_set(v___x_3175_, 1, v___x_3178_);
v___x_3180_ = v___x_3175_;
goto v_reusejp_3179_;
}
else
{
lean_object* v_reuseFailAlloc_3181_; 
v_reuseFailAlloc_3181_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3181_, 0, v_a_3172_);
lean_ctor_set(v_reuseFailAlloc_3181_, 1, v___x_3178_);
v___x_3180_ = v_reuseFailAlloc_3181_;
goto v_reusejp_3179_;
}
v_reusejp_3179_:
{
return v___x_3180_;
}
}
}
}
}
v___jp_3184_:
{
lean_object* v_config_3187_; lean_object* v_dir_3188_; lean_object* v_buildDir_3189_; lean_object* v_log_3190_; uint8_t v_action_3191_; uint8_t v_wantsRebuild_3192_; uint8_t v_canceled_3193_; lean_object* v_trace_3194_; lean_object* v_buildTime_3195_; lean_object* v___x_3196_; lean_object* v___x_3197_; uint8_t v___x_3198_; 
v_config_3187_ = lean_ctor_get(v_self_3128_, 6);
lean_inc_ref(v_config_3187_);
v_dir_3188_ = lean_ctor_get(v_self_3128_, 4);
lean_inc_ref(v_dir_3188_);
lean_dec_ref(v_self_3128_);
v_buildDir_3189_ = lean_ctor_get(v_config_3187_, 5);
lean_inc_ref(v_buildDir_3189_);
lean_dec_ref(v_config_3187_);
v_log_3190_ = lean_ctor_get(v_a_3186_, 0);
v_action_3191_ = lean_ctor_get_uint8(v_a_3186_, sizeof(void*)*3);
v_wantsRebuild_3192_ = lean_ctor_get_uint8(v_a_3186_, sizeof(void*)*3 + 1);
v_canceled_3193_ = lean_ctor_get_uint8(v_a_3186_, sizeof(void*)*3 + 2);
v_trace_3194_ = lean_ctor_get(v_a_3186_, 1);
v_buildTime_3195_ = lean_ctor_get(v_a_3186_, 2);
v___x_3196_ = l_System_FilePath_normalize(v_buildDir_3189_);
v___x_3197_ = l_Lake_joinRelative(v_dir_3188_, v___x_3196_);
v___x_3198_ = l_System_FilePath_pathExists(v___x_3197_);
if (v_a_3185_ == 0)
{
lean_inc(v_buildTime_3195_);
lean_inc_ref(v_trace_3194_);
lean_inc_ref(v_log_3190_);
lean_dec_ref(v_a_3186_);
v___y_3149_ = v_buildTime_3195_;
v___y_3150_ = v___x_3197_;
v___y_3151_ = v_log_3190_;
v___y_3152_ = v_trace_3194_;
v___y_3153_ = v_action_3191_;
v___y_3154_ = v_canceled_3193_;
v___y_3155_ = v_wantsRebuild_3192_;
goto v___jp_3148_;
}
else
{
if (v___x_3198_ == 0)
{
lean_inc(v_buildTime_3195_);
lean_inc_ref(v_trace_3194_);
lean_inc_ref(v_log_3190_);
lean_dec_ref(v_a_3186_);
v___y_3149_ = v_buildTime_3195_;
v___y_3150_ = v___x_3197_;
v___y_3151_ = v_log_3190_;
v___y_3152_ = v_trace_3194_;
v___y_3153_ = v_action_3191_;
v___y_3154_ = v_canceled_3193_;
v___y_3155_ = v_wantsRebuild_3192_;
goto v___jp_3148_;
}
else
{
lean_object* v___x_3199_; lean_object* v___x_3200_; 
lean_dec_ref(v___x_3197_);
lean_del_object(v___x_3146_);
lean_dec_ref(v_archiveFile_3130_);
v___x_3199_ = lean_box(0);
v___x_3200_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3200_, 0, v___x_3199_);
lean_ctor_set(v___x_3200_, 1, v_a_3186_);
return v___x_3200_;
}
}
}
v___jp_3201_:
{
lean_object* v___x_3204_; 
v___x_3204_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3204_, 0, v_a_3202_);
lean_ctor_set(v___x_3204_, 1, v_a_3203_);
return v___x_3204_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive___boxed(lean_object* v_self_3237_, lean_object* v_url_3238_, lean_object* v_archiveFile_3239_, lean_object* v_headers_3240_, lean_object* v_a_3241_, lean_object* v_a_3242_, lean_object* v_a_3243_, lean_object* v_a_3244_, lean_object* v_a_3245_, lean_object* v_a_3246_, lean_object* v_a_3247_){
_start:
{
lean_object* v_res_3248_; 
v_res_3248_ = l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive(v_self_3237_, v_url_3238_, v_archiveFile_3239_, v_headers_3240_, v_a_3241_, v_a_3242_, v_a_3243_, v_a_3244_, v_a_3245_, v_a_3246_);
lean_dec_ref(v_a_3245_);
lean_dec_ref(v_a_3244_);
lean_dec(v_a_3243_);
lean_dec(v_a_3242_);
lean_dec_ref(v_a_3241_);
lean_dec_ref(v_headers_3240_);
return v_res_3248_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__0(lean_object* v_a_3249_, lean_object* v_info_3250_, lean_object* v_depTrace_3251_, lean_object* v_depHash_3252_, lean_object* v_oldTrace_3253_, lean_object* v_a_3254_, lean_object* v_a_3255_, lean_object* v_a_3256_, lean_object* v_a_3257_, lean_object* v_a_3258_){
_start:
{
lean_object* v___x_3260_; 
v___x_3260_ = l___private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__0___redArg(v_info_3250_, v_depTrace_3251_, v_depHash_3252_, v_oldTrace_3253_, v_a_3257_, v_a_3258_);
return v___x_3260_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__0___boxed(lean_object* v_a_3261_, lean_object* v_info_3262_, lean_object* v_depTrace_3263_, lean_object* v_depHash_3264_, lean_object* v_oldTrace_3265_, lean_object* v_a_3266_, lean_object* v_a_3267_, lean_object* v_a_3268_, lean_object* v_a_3269_, lean_object* v_a_3270_, lean_object* v_a_3271_){
_start:
{
lean_object* v_res_3272_; 
v_res_3272_ = l___private_Lake_Build_Common_0__Lake_checkHashUpToDate_x27___at___00Lake_SavedTrace_replayIfUpToDate_x27___at___00__private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive_spec__0_spec__0(v_a_3261_, v_info_3262_, v_depTrace_3263_, v_depHash_3264_, v_oldTrace_3265_, v_a_3266_, v_a_3267_, v_a_3268_, v_a_3269_, v_a_3270_);
lean_dec_ref(v_a_3269_);
lean_dec_ref(v_a_3268_);
lean_dec(v_a_3267_);
lean_dec(v_a_3266_);
lean_dec_ref(v_oldTrace_3265_);
lean_dec(v_depHash_3264_);
lean_dec_ref(v_depTrace_3263_);
lean_dec_ref(v_info_3262_);
lean_dec_ref(v_a_3261_);
return v_res_3272_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildArchiveFacetConfig___redArg___lam__0(lean_object* v_getUrl_3273_, lean_object* v_pkg_3274_, lean_object* v_archiveFile_3275_, lean_object* v_headers_3276_, lean_object* v___y_3277_, lean_object* v___y_3278_, lean_object* v___y_3279_, lean_object* v___y_3280_, lean_object* v___y_3281_, lean_object* v___y_3282_){
_start:
{
uint8_t v_r_3285_; lean_object* v___y_3286_; lean_object* v_a_3290_; lean_object* v___x_3307_; 
lean_inc_ref(v___y_3281_);
lean_inc_ref(v___y_3280_);
lean_inc(v___y_3279_);
lean_inc(v___y_3278_);
lean_inc_ref(v___y_3277_);
lean_inc_ref(v_pkg_3274_);
v___x_3307_ = lean_apply_8(v_getUrl_3273_, v_pkg_3274_, v___y_3277_, v___y_3278_, v___y_3279_, v___y_3280_, v___y_3281_, v___y_3282_, lean_box(0));
if (lean_obj_tag(v___x_3307_) == 0)
{
lean_object* v_a_3308_; lean_object* v_a_3309_; lean_object* v___x_3310_; lean_object* v___x_3311_; 
v_a_3308_ = lean_ctor_get(v___x_3307_, 0);
lean_inc(v_a_3308_);
v_a_3309_ = lean_ctor_get(v___x_3307_, 1);
lean_inc(v_a_3309_);
lean_dec_ref_known(v___x_3307_, 2);
lean_inc_ref(v_pkg_3274_);
v___x_3310_ = lean_apply_1(v_archiveFile_3275_, v_pkg_3274_);
v___x_3311_ = l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive(v_pkg_3274_, v_a_3308_, v___x_3310_, v_headers_3276_, v___y_3277_, v___y_3278_, v___y_3279_, v___y_3280_, v___y_3281_, v_a_3309_);
lean_dec_ref(v___y_3277_);
if (lean_obj_tag(v___x_3311_) == 0)
{
lean_object* v_a_3312_; uint8_t v___x_3313_; 
v_a_3312_ = lean_ctor_get(v___x_3311_, 1);
lean_inc(v_a_3312_);
lean_dec_ref_known(v___x_3311_, 2);
v___x_3313_ = 1;
v_r_3285_ = v___x_3313_;
v___y_3286_ = v_a_3312_;
goto v___jp_3284_;
}
else
{
lean_object* v_a_3314_; 
v_a_3314_ = lean_ctor_get(v___x_3311_, 1);
lean_inc(v_a_3314_);
lean_dec_ref_known(v___x_3311_, 2);
v_a_3290_ = v_a_3314_;
goto v___jp_3289_;
}
}
else
{
lean_object* v_a_3315_; 
lean_dec_ref(v___y_3277_);
lean_dec_ref(v_archiveFile_3275_);
lean_dec_ref(v_pkg_3274_);
v_a_3315_ = lean_ctor_get(v___x_3307_, 1);
lean_inc(v_a_3315_);
lean_dec_ref_known(v___x_3307_, 2);
v_a_3290_ = v_a_3315_;
goto v___jp_3289_;
}
v___jp_3284_:
{
lean_object* v___x_3287_; lean_object* v___x_3288_; 
v___x_3287_ = lean_box(v_r_3285_);
v___x_3288_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3288_, 0, v___x_3287_);
lean_ctor_set(v___x_3288_, 1, v___y_3286_);
return v___x_3288_;
}
v___jp_3289_:
{
lean_object* v_log_3291_; uint8_t v_action_3292_; uint8_t v_wantsRebuild_3293_; uint8_t v_canceled_3294_; lean_object* v_trace_3295_; lean_object* v_buildTime_3296_; lean_object* v___x_3298_; uint8_t v_isShared_3299_; uint8_t v_isSharedCheck_3306_; 
v_log_3291_ = lean_ctor_get(v_a_3290_, 0);
v_action_3292_ = lean_ctor_get_uint8(v_a_3290_, sizeof(void*)*3);
v_wantsRebuild_3293_ = lean_ctor_get_uint8(v_a_3290_, sizeof(void*)*3 + 1);
v_canceled_3294_ = lean_ctor_get_uint8(v_a_3290_, sizeof(void*)*3 + 2);
v_trace_3295_ = lean_ctor_get(v_a_3290_, 1);
v_buildTime_3296_ = lean_ctor_get(v_a_3290_, 2);
v_isSharedCheck_3306_ = !lean_is_exclusive(v_a_3290_);
if (v_isSharedCheck_3306_ == 0)
{
v___x_3298_ = v_a_3290_;
v_isShared_3299_ = v_isSharedCheck_3306_;
goto v_resetjp_3297_;
}
else
{
lean_inc(v_buildTime_3296_);
lean_inc(v_trace_3295_);
lean_inc(v_log_3291_);
lean_dec(v_a_3290_);
v___x_3298_ = lean_box(0);
v_isShared_3299_ = v_isSharedCheck_3306_;
goto v_resetjp_3297_;
}
v_resetjp_3297_:
{
uint8_t v___x_3300_; uint8_t v___x_3301_; lean_object* v___x_3303_; 
v___x_3300_ = 4;
v___x_3301_ = l_Lake_JobAction_merge(v_action_3292_, v___x_3300_);
if (v_isShared_3299_ == 0)
{
v___x_3303_ = v___x_3298_;
goto v_reusejp_3302_;
}
else
{
lean_object* v_reuseFailAlloc_3305_; 
v_reuseFailAlloc_3305_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_3305_, 0, v_log_3291_);
lean_ctor_set(v_reuseFailAlloc_3305_, 1, v_trace_3295_);
lean_ctor_set(v_reuseFailAlloc_3305_, 2, v_buildTime_3296_);
lean_ctor_set_uint8(v_reuseFailAlloc_3305_, sizeof(void*)*3 + 1, v_wantsRebuild_3293_);
lean_ctor_set_uint8(v_reuseFailAlloc_3305_, sizeof(void*)*3 + 2, v_canceled_3294_);
v___x_3303_ = v_reuseFailAlloc_3305_;
goto v_reusejp_3302_;
}
v_reusejp_3302_:
{
uint8_t v___x_3304_; 
lean_ctor_set_uint8(v___x_3303_, sizeof(void*)*3, v___x_3301_);
v___x_3304_ = 0;
v_r_3285_ = v___x_3304_;
v___y_3286_ = v___x_3303_;
goto v___jp_3284_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildArchiveFacetConfig___redArg___lam__0___boxed(lean_object* v_getUrl_3316_, lean_object* v_pkg_3317_, lean_object* v_archiveFile_3318_, lean_object* v_headers_3319_, lean_object* v___y_3320_, lean_object* v___y_3321_, lean_object* v___y_3322_, lean_object* v___y_3323_, lean_object* v___y_3324_, lean_object* v___y_3325_, lean_object* v___y_3326_){
_start:
{
lean_object* v_res_3327_; 
v_res_3327_ = l___private_Lake_Build_Package_0__Lake_mkOptBuildArchiveFacetConfig___redArg___lam__0(v_getUrl_3316_, v_pkg_3317_, v_archiveFile_3318_, v_headers_3319_, v___y_3320_, v___y_3321_, v___y_3322_, v___y_3323_, v___y_3324_, v___y_3325_);
lean_dec_ref(v___y_3324_);
lean_dec_ref(v___y_3323_);
lean_dec(v___y_3322_);
lean_dec(v___y_3321_);
lean_dec_ref(v_headers_3319_);
return v_res_3327_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildArchiveFacetConfig___redArg___lam__1(lean_object* v_getUrl_3328_, lean_object* v_archiveFile_3329_, lean_object* v_headers_3330_, lean_object* v_facet_3331_, lean_object* v___x_3332_, lean_object* v_pkg_3333_, lean_object* v___y_3334_, lean_object* v___y_3335_, lean_object* v___y_3336_, lean_object* v___y_3337_, lean_object* v___y_3338_, lean_object* v___y_3339_){
_start:
{
lean_object* v_baseName_3341_; lean_object* v___f_3342_; uint8_t v___x_3343_; lean_object* v___x_3344_; lean_object* v___x_3345_; lean_object* v___x_3346_; lean_object* v___x_3347_; lean_object* v___x_3348_; lean_object* v___x_3349_; lean_object* v___x_3350_; lean_object* v___x_3351_; lean_object* v___x_3352_; lean_object* v___x_3353_; lean_object* v___x_3354_; lean_object* v___x_3355_; 
v_baseName_3341_ = lean_ctor_get(v_pkg_3333_, 1);
lean_inc(v_baseName_3341_);
v___f_3342_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_mkOptBuildArchiveFacetConfig___redArg___lam__0___boxed), 11, 4);
lean_closure_set(v___f_3342_, 0, v_getUrl_3328_);
lean_closure_set(v___f_3342_, 1, v_pkg_3333_);
lean_closure_set(v___f_3342_, 2, v_archiveFile_3329_);
lean_closure_set(v___f_3342_, 3, v_headers_3330_);
v___x_3343_ = 1;
v___x_3344_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_3341_, v___x_3343_);
v___x_3345_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_3346_ = lean_string_append(v___x_3344_, v___x_3345_);
v___x_3347_ = l_Lake_Name_eraseHead(v_facet_3331_);
v___x_3348_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_3347_, v___x_3343_);
v___x_3349_ = lean_string_append(v___x_3346_, v___x_3348_);
lean_dec_ref(v___x_3348_);
v___x_3350_ = lean_unsigned_to_nat(0u);
v___x_3351_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
lean_inc(v___x_3332_);
v___x_3352_ = lean_alloc_closure((void*)(l_Lake_Job_async___boxed), 12, 5);
lean_closure_set(v___x_3352_, 0, lean_box(0));
lean_closure_set(v___x_3352_, 1, v___x_3332_);
lean_closure_set(v___x_3352_, 2, v___f_3342_);
lean_closure_set(v___x_3352_, 3, v___x_3350_);
lean_closure_set(v___x_3352_, 4, v___x_3351_);
v___x_3353_ = lean_alloc_closure((void*)(l_Lake_JobM_runSpawnM___boxed), 9, 2);
lean_closure_set(v___x_3353_, 0, lean_box(0));
lean_closure_set(v___x_3353_, 1, v___x_3352_);
v___x_3354_ = lean_alloc_closure((void*)(l_Lake_FetchM_runJobM___boxed), 9, 2);
lean_closure_set(v___x_3354_, 0, lean_box(0));
lean_closure_set(v___x_3354_, 1, v___x_3353_);
v___x_3355_ = l_Lake_ensureJob___redArg(v___x_3332_, v___x_3354_, v___y_3334_, v___y_3335_, v___y_3336_, v___y_3337_, v___y_3338_, v___y_3339_);
if (lean_obj_tag(v___x_3355_) == 0)
{
lean_object* v_a_3356_; lean_object* v_a_3357_; lean_object* v___x_3359_; uint8_t v_isShared_3360_; uint8_t v_isSharedCheck_3380_; 
v_a_3356_ = lean_ctor_get(v___x_3355_, 0);
v_a_3357_ = lean_ctor_get(v___x_3355_, 1);
v_isSharedCheck_3380_ = !lean_is_exclusive(v___x_3355_);
if (v_isSharedCheck_3380_ == 0)
{
v___x_3359_ = v___x_3355_;
v_isShared_3360_ = v_isSharedCheck_3380_;
goto v_resetjp_3358_;
}
else
{
lean_inc(v_a_3357_);
lean_inc(v_a_3356_);
lean_dec(v___x_3355_);
v___x_3359_ = lean_box(0);
v_isShared_3360_ = v_isSharedCheck_3380_;
goto v_resetjp_3358_;
}
v_resetjp_3358_:
{
lean_object* v_task_3361_; lean_object* v_kind_3362_; lean_object* v___x_3364_; uint8_t v_isShared_3365_; uint8_t v_isSharedCheck_3378_; 
v_task_3361_ = lean_ctor_get(v_a_3356_, 0);
v_kind_3362_ = lean_ctor_get(v_a_3356_, 1);
v_isSharedCheck_3378_ = !lean_is_exclusive(v_a_3356_);
if (v_isSharedCheck_3378_ == 0)
{
lean_object* v_unused_3379_; 
v_unused_3379_ = lean_ctor_get(v_a_3356_, 2);
lean_dec(v_unused_3379_);
v___x_3364_ = v_a_3356_;
v_isShared_3365_ = v_isSharedCheck_3378_;
goto v_resetjp_3363_;
}
else
{
lean_inc(v_kind_3362_);
lean_inc(v_task_3361_);
lean_dec(v_a_3356_);
v___x_3364_ = lean_box(0);
v_isShared_3365_ = v_isSharedCheck_3378_;
goto v_resetjp_3363_;
}
v_resetjp_3363_:
{
lean_object* v_registeredJobs_3366_; lean_object* v_job_3368_; 
v_registeredJobs_3366_ = lean_ctor_get(v___y_3338_, 4);
if (v_isShared_3365_ == 0)
{
lean_ctor_set(v___x_3364_, 2, v___x_3349_);
v_job_3368_ = v___x_3364_;
goto v_reusejp_3367_;
}
else
{
lean_object* v_reuseFailAlloc_3377_; 
v_reuseFailAlloc_3377_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3377_, 0, v_task_3361_);
lean_ctor_set(v_reuseFailAlloc_3377_, 1, v_kind_3362_);
lean_ctor_set(v_reuseFailAlloc_3377_, 2, v___x_3349_);
v_job_3368_ = v_reuseFailAlloc_3377_;
goto v_reusejp_3367_;
}
v_reusejp_3367_:
{
lean_object* v___x_3369_; lean_object* v___x_3370_; lean_object* v___x_3371_; lean_object* v___x_3372_; lean_object* v___x_3373_; lean_object* v___x_3375_; 
lean_ctor_set_uint8(v_job_3368_, sizeof(void*)*3, v___x_3343_);
v___x_3369_ = lean_st_ref_take(v_registeredJobs_3366_);
lean_inc_ref(v_job_3368_);
v___x_3370_ = l_Lake_Job_toOpaque___redArg(v_job_3368_);
v___x_3371_ = lean_array_push(v___x_3369_, v___x_3370_);
v___x_3372_ = lean_st_ref_put(v_registeredJobs_3366_, v___x_3371_);
v___x_3373_ = l_Lake_Job_renew___redArg(v_job_3368_);
if (v_isShared_3360_ == 0)
{
lean_ctor_set(v___x_3359_, 0, v___x_3373_);
v___x_3375_ = v___x_3359_;
goto v_reusejp_3374_;
}
else
{
lean_object* v_reuseFailAlloc_3376_; 
v_reuseFailAlloc_3376_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3376_, 0, v___x_3373_);
lean_ctor_set(v_reuseFailAlloc_3376_, 1, v_a_3357_);
v___x_3375_ = v_reuseFailAlloc_3376_;
goto v_reusejp_3374_;
}
v_reusejp_3374_:
{
return v___x_3375_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_3349_);
return v___x_3355_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildArchiveFacetConfig___redArg___lam__1___boxed(lean_object* v_getUrl_3381_, lean_object* v_archiveFile_3382_, lean_object* v_headers_3383_, lean_object* v_facet_3384_, lean_object* v___x_3385_, lean_object* v_pkg_3386_, lean_object* v___y_3387_, lean_object* v___y_3388_, lean_object* v___y_3389_, lean_object* v___y_3390_, lean_object* v___y_3391_, lean_object* v___y_3392_, lean_object* v___y_3393_){
_start:
{
lean_object* v_res_3394_; 
v_res_3394_ = l___private_Lake_Build_Package_0__Lake_mkOptBuildArchiveFacetConfig___redArg___lam__1(v_getUrl_3381_, v_archiveFile_3382_, v_headers_3383_, v_facet_3384_, v___x_3385_, v_pkg_3386_, v___y_3387_, v___y_3388_, v___y_3389_, v___y_3390_, v___y_3391_, v___y_3392_);
lean_dec_ref(v___y_3391_);
lean_dec_ref(v___y_3390_);
lean_dec(v___y_3389_);
lean_dec(v___y_3388_);
return v_res_3394_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildArchiveFacetConfig___redArg(lean_object* v_facet_3395_, lean_object* v_archiveFile_3396_, lean_object* v_getUrl_3397_, lean_object* v_headers_3398_){
_start:
{
lean_object* v___x_3399_; lean_object* v___f_3400_; lean_object* v___x_3401_; uint8_t v___x_3402_; lean_object* v___x_3403_; lean_object* v___x_3404_; 
v___x_3399_ = l_Lake_instDataKindBool;
v___f_3400_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_mkOptBuildArchiveFacetConfig___redArg___lam__1___boxed), 13, 5);
lean_closure_set(v___f_3400_, 0, v_getUrl_3397_);
lean_closure_set(v___f_3400_, 1, v_archiveFile_3396_);
lean_closure_set(v___f_3400_, 2, v_headers_3398_);
lean_closure_set(v___f_3400_, 3, v_facet_3395_);
lean_closure_set(v___f_3400_, 4, v___x_3399_);
v___x_3401_ = l_Lake_Package_keyword;
v___x_3402_ = 1;
v___x_3403_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___closed__3));
v___x_3404_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_3404_, 0, v___x_3401_);
lean_ctor_set(v___x_3404_, 1, v___f_3400_);
lean_ctor_set(v___x_3404_, 2, v___x_3399_);
lean_ctor_set(v___x_3404_, 3, v___x_3403_);
lean_ctor_set_uint8(v___x_3404_, sizeof(void*)*4, v___x_3402_);
lean_ctor_set_uint8(v___x_3404_, sizeof(void*)*4 + 1, v___x_3402_);
return v___x_3404_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkOptBuildArchiveFacetConfig(lean_object* v_facet_3405_, lean_object* v_archiveFile_3406_, lean_object* v_getUrl_3407_, lean_object* v_headers_3408_, lean_object* v_inst_3409_){
_start:
{
lean_object* v___x_3410_; lean_object* v___f_3411_; lean_object* v___x_3412_; uint8_t v___x_3413_; lean_object* v___x_3414_; lean_object* v___x_3415_; 
v___x_3410_ = l_Lake_instDataKindBool;
v___f_3411_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_mkOptBuildArchiveFacetConfig___redArg___lam__1___boxed), 13, 5);
lean_closure_set(v___f_3411_, 0, v_getUrl_3407_);
lean_closure_set(v___f_3411_, 1, v_archiveFile_3406_);
lean_closure_set(v___f_3411_, 2, v_headers_3408_);
lean_closure_set(v___f_3411_, 3, v_facet_3405_);
lean_closure_set(v___f_3411_, 4, v___x_3410_);
v___x_3412_ = l_Lake_Package_keyword;
v___x_3413_ = 1;
v___x_3414_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_mkOptBuildCacheFacetConfig___redArg___closed__3));
v___x_3415_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_3415_, 0, v___x_3412_);
lean_ctor_set(v___x_3415_, 1, v___f_3411_);
lean_ctor_set(v___x_3415_, 2, v___x_3410_);
lean_ctor_set(v___x_3415_, 3, v___x_3414_);
lean_ctor_set_uint8(v___x_3415_, sizeof(void*)*4, v___x_3413_);
lean_ctor_set_uint8(v___x_3415_, sizeof(void*)*4 + 1, v___x_3413_);
return v___x_3415_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__0(lean_object* v_what_3417_, lean_object* v_baseName_3418_, lean_object* v_optFacet_3419_, uint8_t v_success_3420_, lean_object* v___y_3421_, lean_object* v___y_3422_, lean_object* v___y_3423_, lean_object* v___y_3424_, lean_object* v___y_3425_, lean_object* v___y_3426_){
_start:
{
if (v_success_3420_ == 0)
{
lean_object* v_toBuildConfig_3428_; uint8_t v_verbosity_3429_; lean_object* v_a_3431_; lean_object* v_a_3432_; lean_object* v___x_3454_; lean_object* v___x_3455_; lean_object* v___x_3456_; uint8_t v___x_3457_; 
v_toBuildConfig_3428_ = lean_ctor_get(v___y_3425_, 0);
v_verbosity_3429_ = lean_ctor_get_uint8(v_toBuildConfig_3428_, sizeof(void*)*6 + 4);
v___x_3454_ = lean_box(v_verbosity_3429_);
v___x_3455_ = lean_obj_tag_nat(v___x_3454_);
lean_dec(v___x_3454_);
v___x_3456_ = lean_unsigned_to_nat(2u);
v___x_3457_ = lean_nat_dec_eq(v___x_3455_, v___x_3456_);
if (v___x_3457_ == 0)
{
lean_object* v___x_3458_; 
lean_dec(v_optFacet_3419_);
lean_dec(v_baseName_3418_);
v___x_3458_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__0));
v_a_3431_ = v___x_3458_;
v_a_3432_ = v___y_3426_;
goto v___jp_3430_;
}
else
{
lean_object* v___x_3459_; lean_object* v___x_3460_; lean_object* v___x_3461_; lean_object* v___x_3462_; lean_object* v___x_3463_; lean_object* v___x_3464_; lean_object* v___x_3465_; lean_object* v___x_3466_; lean_object* v___x_3467_; lean_object* v___x_3468_; 
v___x_3459_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__1));
v___x_3460_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_3418_, v___x_3457_);
v___x_3461_ = lean_string_append(v___x_3459_, v___x_3460_);
lean_dec_ref(v___x_3460_);
v___x_3462_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_3463_ = lean_string_append(v___x_3461_, v___x_3462_);
v___x_3464_ = l_Lake_Name_eraseHead(v_optFacet_3419_);
v___x_3465_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_3464_, v___x_3457_);
v___x_3466_ = lean_string_append(v___x_3463_, v___x_3465_);
lean_dec_ref(v___x_3465_);
v___x_3467_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__3));
v___x_3468_ = lean_string_append(v___x_3466_, v___x_3467_);
v_a_3431_ = v___x_3468_;
v_a_3432_ = v___y_3426_;
goto v___jp_3430_;
}
v___jp_3430_:
{
lean_object* v_log_3433_; uint8_t v_action_3434_; uint8_t v_wantsRebuild_3435_; uint8_t v_canceled_3436_; lean_object* v_trace_3437_; lean_object* v_buildTime_3438_; lean_object* v___x_3440_; uint8_t v_isShared_3441_; uint8_t v_isSharedCheck_3453_; 
v_log_3433_ = lean_ctor_get(v_a_3432_, 0);
v_action_3434_ = lean_ctor_get_uint8(v_a_3432_, sizeof(void*)*3);
v_wantsRebuild_3435_ = lean_ctor_get_uint8(v_a_3432_, sizeof(void*)*3 + 1);
v_canceled_3436_ = lean_ctor_get_uint8(v_a_3432_, sizeof(void*)*3 + 2);
v_trace_3437_ = lean_ctor_get(v_a_3432_, 1);
v_buildTime_3438_ = lean_ctor_get(v_a_3432_, 2);
v_isSharedCheck_3453_ = !lean_is_exclusive(v_a_3432_);
if (v_isSharedCheck_3453_ == 0)
{
v___x_3440_ = v_a_3432_;
v_isShared_3441_ = v_isSharedCheck_3453_;
goto v_resetjp_3439_;
}
else
{
lean_inc(v_buildTime_3438_);
lean_inc(v_trace_3437_);
lean_inc(v_log_3433_);
lean_dec(v_a_3432_);
v___x_3440_ = lean_box(0);
v_isShared_3441_ = v_isSharedCheck_3453_;
goto v_resetjp_3439_;
}
v_resetjp_3439_:
{
lean_object* v___x_3442_; lean_object* v___x_3443_; lean_object* v___x_3444_; uint8_t v___x_3445_; lean_object* v___x_3446_; lean_object* v___x_3447_; lean_object* v___x_3448_; lean_object* v___x_3450_; 
v___x_3442_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__0___closed__0));
v___x_3443_ = lean_string_append(v___x_3442_, v_what_3417_);
v___x_3444_ = lean_string_append(v___x_3443_, v_a_3431_);
lean_dec_ref(v_a_3431_);
v___x_3445_ = 3;
v___x_3446_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3446_, 0, v___x_3444_);
lean_ctor_set_uint8(v___x_3446_, sizeof(void*)*1, v___x_3445_);
v___x_3447_ = lean_array_get_size(v_log_3433_);
v___x_3448_ = lean_array_push(v_log_3433_, v___x_3446_);
if (v_isShared_3441_ == 0)
{
lean_ctor_set(v___x_3440_, 0, v___x_3448_);
v___x_3450_ = v___x_3440_;
goto v_reusejp_3449_;
}
else
{
lean_object* v_reuseFailAlloc_3452_; 
v_reuseFailAlloc_3452_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_3452_, 0, v___x_3448_);
lean_ctor_set(v_reuseFailAlloc_3452_, 1, v_trace_3437_);
lean_ctor_set(v_reuseFailAlloc_3452_, 2, v_buildTime_3438_);
lean_ctor_set_uint8(v_reuseFailAlloc_3452_, sizeof(void*)*3, v_action_3434_);
lean_ctor_set_uint8(v_reuseFailAlloc_3452_, sizeof(void*)*3 + 1, v_wantsRebuild_3435_);
lean_ctor_set_uint8(v_reuseFailAlloc_3452_, sizeof(void*)*3 + 2, v_canceled_3436_);
v___x_3450_ = v_reuseFailAlloc_3452_;
goto v_reusejp_3449_;
}
v_reusejp_3449_:
{
lean_object* v___x_3451_; 
v___x_3451_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3451_, 0, v___x_3447_);
lean_ctor_set(v___x_3451_, 1, v___x_3450_);
return v___x_3451_;
}
}
}
}
else
{
lean_object* v___x_3469_; lean_object* v___x_3470_; 
lean_dec(v_optFacet_3419_);
lean_dec(v_baseName_3418_);
v___x_3469_ = lean_box(0);
v___x_3470_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3470_, 0, v___x_3469_);
lean_ctor_set(v___x_3470_, 1, v___y_3426_);
return v___x_3470_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__0___boxed(lean_object* v_what_3471_, lean_object* v_baseName_3472_, lean_object* v_optFacet_3473_, lean_object* v_success_3474_, lean_object* v___y_3475_, lean_object* v___y_3476_, lean_object* v___y_3477_, lean_object* v___y_3478_, lean_object* v___y_3479_, lean_object* v___y_3480_, lean_object* v___y_3481_){
_start:
{
uint8_t v_success_boxed_3482_; lean_object* v_res_3483_; 
v_success_boxed_3482_ = lean_unbox(v_success_3474_);
v_res_3483_ = l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__0(v_what_3471_, v_baseName_3472_, v_optFacet_3473_, v_success_boxed_3482_, v___y_3475_, v___y_3476_, v___y_3477_, v___y_3478_, v___y_3479_, v___y_3480_);
lean_dec_ref(v___y_3479_);
lean_dec_ref(v___y_3478_);
lean_dec(v___y_3477_);
lean_dec(v___y_3476_);
lean_dec_ref(v___y_3475_);
lean_dec_ref(v_what_3471_);
return v_res_3483_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__1(lean_object* v___x_3484_, lean_object* v___x_3485_, lean_object* v___f_3486_, lean_object* v___y_3487_, lean_object* v___y_3488_, lean_object* v___y_3489_, lean_object* v___y_3490_, lean_object* v___y_3491_, lean_object* v___y_3492_){
_start:
{
lean_object* v___x_3494_; 
lean_inc_ref(v___y_3487_);
lean_inc_ref(v___y_3491_);
lean_inc_ref(v___y_3490_);
lean_inc(v___y_3489_);
lean_inc(v___y_3488_);
v___x_3494_ = lean_apply_7(v___y_3487_, v___x_3484_, v___y_3488_, v___y_3489_, v___y_3490_, v___y_3491_, v___y_3492_, lean_box(0));
if (lean_obj_tag(v___x_3494_) == 0)
{
lean_object* v_a_3495_; lean_object* v_a_3496_; lean_object* v___x_3498_; uint8_t v_isShared_3499_; uint8_t v_isSharedCheck_3507_; 
v_a_3495_ = lean_ctor_get(v___x_3494_, 0);
v_a_3496_ = lean_ctor_get(v___x_3494_, 1);
v_isSharedCheck_3507_ = !lean_is_exclusive(v___x_3494_);
if (v_isSharedCheck_3507_ == 0)
{
v___x_3498_ = v___x_3494_;
v_isShared_3499_ = v_isSharedCheck_3507_;
goto v_resetjp_3497_;
}
else
{
lean_inc(v_a_3496_);
lean_inc(v_a_3495_);
lean_dec(v___x_3494_);
v___x_3498_ = lean_box(0);
v_isShared_3499_ = v_isSharedCheck_3507_;
goto v_resetjp_3497_;
}
v_resetjp_3497_:
{
lean_object* v___x_3500_; uint8_t v___x_3501_; lean_object* v___x_3502_; lean_object* v___x_3503_; lean_object* v___x_3505_; 
v___x_3500_ = lean_unsigned_to_nat(0u);
v___x_3501_ = 0;
v___x_3502_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3);
v___x_3503_ = l_Lake_Job_mapM___redArg(v___x_3485_, v_a_3495_, v___f_3486_, v___x_3500_, v___x_3501_, v___y_3487_, v___y_3488_, v___y_3489_, v___y_3490_, v___y_3491_, v___x_3502_);
if (v_isShared_3499_ == 0)
{
lean_ctor_set(v___x_3498_, 0, v___x_3503_);
v___x_3505_ = v___x_3498_;
goto v_reusejp_3504_;
}
else
{
lean_object* v_reuseFailAlloc_3506_; 
v_reuseFailAlloc_3506_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3506_, 0, v___x_3503_);
lean_ctor_set(v_reuseFailAlloc_3506_, 1, v_a_3496_);
v___x_3505_ = v_reuseFailAlloc_3506_;
goto v_reusejp_3504_;
}
v_reusejp_3504_:
{
return v___x_3505_;
}
}
}
else
{
lean_object* v_a_3508_; lean_object* v_a_3509_; lean_object* v___x_3511_; uint8_t v_isShared_3512_; uint8_t v_isSharedCheck_3516_; 
lean_dec_ref(v___y_3487_);
lean_dec_ref(v___f_3486_);
lean_dec(v___x_3485_);
v_a_3508_ = lean_ctor_get(v___x_3494_, 0);
v_a_3509_ = lean_ctor_get(v___x_3494_, 1);
v_isSharedCheck_3516_ = !lean_is_exclusive(v___x_3494_);
if (v_isSharedCheck_3516_ == 0)
{
v___x_3511_ = v___x_3494_;
v_isShared_3512_ = v_isSharedCheck_3516_;
goto v_resetjp_3510_;
}
else
{
lean_inc(v_a_3509_);
lean_inc(v_a_3508_);
lean_dec(v___x_3494_);
v___x_3511_ = lean_box(0);
v_isShared_3512_ = v_isSharedCheck_3516_;
goto v_resetjp_3510_;
}
v_resetjp_3510_:
{
lean_object* v___x_3514_; 
if (v_isShared_3512_ == 0)
{
v___x_3514_ = v___x_3511_;
goto v_reusejp_3513_;
}
else
{
lean_object* v_reuseFailAlloc_3515_; 
v_reuseFailAlloc_3515_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3515_, 0, v_a_3508_);
lean_ctor_set(v_reuseFailAlloc_3515_, 1, v_a_3509_);
v___x_3514_ = v_reuseFailAlloc_3515_;
goto v_reusejp_3513_;
}
v_reusejp_3513_:
{
return v___x_3514_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__1___boxed(lean_object* v___x_3517_, lean_object* v___x_3518_, lean_object* v___f_3519_, lean_object* v___y_3520_, lean_object* v___y_3521_, lean_object* v___y_3522_, lean_object* v___y_3523_, lean_object* v___y_3524_, lean_object* v___y_3525_, lean_object* v___y_3526_){
_start:
{
lean_object* v_res_3527_; 
v_res_3527_ = l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__1(v___x_3517_, v___x_3518_, v___f_3519_, v___y_3520_, v___y_3521_, v___y_3522_, v___y_3523_, v___y_3524_, v___y_3525_);
lean_dec_ref(v___y_3524_);
lean_dec_ref(v___y_3523_);
lean_dec(v___y_3522_);
lean_dec(v___y_3521_);
return v_res_3527_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__2(lean_object* v_what_3528_, lean_object* v_optFacet_3529_, lean_object* v_facet_3530_, lean_object* v___x_3531_, lean_object* v_pkg_3532_, lean_object* v___y_3533_, lean_object* v___y_3534_, lean_object* v___y_3535_, lean_object* v___y_3536_, lean_object* v___y_3537_, lean_object* v___y_3538_){
_start:
{
lean_object* v_baseName_3540_; lean_object* v_keyName_3541_; lean_object* v___f_3542_; uint8_t v___x_3543_; lean_object* v___x_3544_; lean_object* v___x_3545_; lean_object* v___x_3546_; lean_object* v___x_3547_; lean_object* v___x_3548_; lean_object* v___x_3549_; lean_object* v___x_3550_; lean_object* v___x_3551_; lean_object* v___x_3552_; lean_object* v___f_3553_; uint8_t v___x_3554_; lean_object* v___x_3555_; 
v_baseName_3540_ = lean_ctor_get(v_pkg_3532_, 1);
v_keyName_3541_ = lean_ctor_get(v_pkg_3532_, 2);
lean_inc(v_optFacet_3529_);
lean_inc_n(v_baseName_3540_, 2);
v___f_3542_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__0___boxed), 11, 3);
lean_closure_set(v___f_3542_, 0, v_what_3528_);
lean_closure_set(v___f_3542_, 1, v_baseName_3540_);
lean_closure_set(v___f_3542_, 2, v_optFacet_3529_);
v___x_3543_ = 1;
v___x_3544_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_3540_, v___x_3543_);
v___x_3545_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_3546_ = lean_string_append(v___x_3544_, v___x_3545_);
v___x_3547_ = l_Lake_Name_eraseHead(v_facet_3530_);
v___x_3548_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_3547_, v___x_3543_);
v___x_3549_ = lean_string_append(v___x_3546_, v___x_3548_);
lean_dec_ref(v___x_3548_);
lean_inc(v_keyName_3541_);
v___x_3550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3550_, 0, v_keyName_3541_);
v___x_3551_ = l_Lake_Package_keyword;
v___x_3552_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_3552_, 0, v___x_3550_);
lean_ctor_set(v___x_3552_, 1, v___x_3551_);
lean_ctor_set(v___x_3552_, 2, v_pkg_3532_);
lean_ctor_set(v___x_3552_, 3, v_optFacet_3529_);
lean_inc(v___x_3531_);
v___f_3553_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__1___boxed), 10, 3);
lean_closure_set(v___f_3553_, 0, v___x_3552_);
lean_closure_set(v___f_3553_, 1, v___x_3531_);
lean_closure_set(v___f_3553_, 2, v___f_3542_);
v___x_3554_ = 0;
v___x_3555_ = l_Lake_ensureJob___redArg(v___x_3531_, v___f_3553_, v___y_3533_, v___y_3534_, v___y_3535_, v___y_3536_, v___y_3537_, v___y_3538_);
if (lean_obj_tag(v___x_3555_) == 0)
{
lean_object* v_a_3556_; lean_object* v_a_3557_; lean_object* v___x_3559_; uint8_t v_isShared_3560_; uint8_t v_isSharedCheck_3580_; 
v_a_3556_ = lean_ctor_get(v___x_3555_, 0);
v_a_3557_ = lean_ctor_get(v___x_3555_, 1);
v_isSharedCheck_3580_ = !lean_is_exclusive(v___x_3555_);
if (v_isSharedCheck_3580_ == 0)
{
v___x_3559_ = v___x_3555_;
v_isShared_3560_ = v_isSharedCheck_3580_;
goto v_resetjp_3558_;
}
else
{
lean_inc(v_a_3557_);
lean_inc(v_a_3556_);
lean_dec(v___x_3555_);
v___x_3559_ = lean_box(0);
v_isShared_3560_ = v_isSharedCheck_3580_;
goto v_resetjp_3558_;
}
v_resetjp_3558_:
{
lean_object* v_task_3561_; lean_object* v_kind_3562_; lean_object* v___x_3564_; uint8_t v_isShared_3565_; uint8_t v_isSharedCheck_3578_; 
v_task_3561_ = lean_ctor_get(v_a_3556_, 0);
v_kind_3562_ = lean_ctor_get(v_a_3556_, 1);
v_isSharedCheck_3578_ = !lean_is_exclusive(v_a_3556_);
if (v_isSharedCheck_3578_ == 0)
{
lean_object* v_unused_3579_; 
v_unused_3579_ = lean_ctor_get(v_a_3556_, 2);
lean_dec(v_unused_3579_);
v___x_3564_ = v_a_3556_;
v_isShared_3565_ = v_isSharedCheck_3578_;
goto v_resetjp_3563_;
}
else
{
lean_inc(v_kind_3562_);
lean_inc(v_task_3561_);
lean_dec(v_a_3556_);
v___x_3564_ = lean_box(0);
v_isShared_3565_ = v_isSharedCheck_3578_;
goto v_resetjp_3563_;
}
v_resetjp_3563_:
{
lean_object* v_registeredJobs_3566_; lean_object* v_job_3568_; 
v_registeredJobs_3566_ = lean_ctor_get(v___y_3537_, 4);
if (v_isShared_3565_ == 0)
{
lean_ctor_set(v___x_3564_, 2, v___x_3549_);
v_job_3568_ = v___x_3564_;
goto v_reusejp_3567_;
}
else
{
lean_object* v_reuseFailAlloc_3577_; 
v_reuseFailAlloc_3577_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3577_, 0, v_task_3561_);
lean_ctor_set(v_reuseFailAlloc_3577_, 1, v_kind_3562_);
lean_ctor_set(v_reuseFailAlloc_3577_, 2, v___x_3549_);
v_job_3568_ = v_reuseFailAlloc_3577_;
goto v_reusejp_3567_;
}
v_reusejp_3567_:
{
lean_object* v___x_3569_; lean_object* v___x_3570_; lean_object* v___x_3571_; lean_object* v___x_3572_; lean_object* v___x_3573_; lean_object* v___x_3575_; 
lean_ctor_set_uint8(v_job_3568_, sizeof(void*)*3, v___x_3554_);
v___x_3569_ = lean_st_ref_take(v_registeredJobs_3566_);
lean_inc_ref(v_job_3568_);
v___x_3570_ = l_Lake_Job_toOpaque___redArg(v_job_3568_);
v___x_3571_ = lean_array_push(v___x_3569_, v___x_3570_);
v___x_3572_ = lean_st_ref_put(v_registeredJobs_3566_, v___x_3571_);
v___x_3573_ = l_Lake_Job_renew___redArg(v_job_3568_);
if (v_isShared_3560_ == 0)
{
lean_ctor_set(v___x_3559_, 0, v___x_3573_);
v___x_3575_ = v___x_3559_;
goto v_reusejp_3574_;
}
else
{
lean_object* v_reuseFailAlloc_3576_; 
v_reuseFailAlloc_3576_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3576_, 0, v___x_3573_);
lean_ctor_set(v_reuseFailAlloc_3576_, 1, v_a_3557_);
v___x_3575_ = v_reuseFailAlloc_3576_;
goto v_reusejp_3574_;
}
v_reusejp_3574_:
{
return v___x_3575_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_3549_);
return v___x_3555_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__2___boxed(lean_object* v_what_3581_, lean_object* v_optFacet_3582_, lean_object* v_facet_3583_, lean_object* v___x_3584_, lean_object* v_pkg_3585_, lean_object* v___y_3586_, lean_object* v___y_3587_, lean_object* v___y_3588_, lean_object* v___y_3589_, lean_object* v___y_3590_, lean_object* v___y_3591_, lean_object* v___y_3592_){
_start:
{
lean_object* v_res_3593_; 
v_res_3593_ = l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__2(v_what_3581_, v_optFacet_3582_, v_facet_3583_, v___x_3584_, v_pkg_3585_, v___y_3586_, v___y_3587_, v___y_3588_, v___y_3589_, v___y_3590_, v___y_3591_);
lean_dec_ref(v___y_3590_);
lean_dec_ref(v___y_3589_);
lean_dec(v___y_3588_);
lean_dec(v___y_3587_);
return v_res_3593_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg(lean_object* v_facet_3601_, lean_object* v_optFacet_3602_, lean_object* v_what_3603_){
_start:
{
lean_object* v___x_3604_; lean_object* v___f_3605_; lean_object* v___x_3606_; uint8_t v___x_3607_; lean_object* v___x_3608_; lean_object* v___x_3609_; 
v___x_3604_ = l_Lake_instDataKindUnit;
v___f_3605_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__2___boxed), 12, 4);
lean_closure_set(v___f_3605_, 0, v_what_3603_);
lean_closure_set(v___f_3605_, 1, v_optFacet_3602_);
lean_closure_set(v___f_3605_, 2, v_facet_3601_);
lean_closure_set(v___f_3605_, 3, v___x_3604_);
v___x_3606_ = l_Lake_Package_keyword;
v___x_3607_ = 1;
v___x_3608_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___closed__3));
v___x_3609_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_3609_, 0, v___x_3606_);
lean_ctor_set(v___x_3609_, 1, v___f_3605_);
lean_ctor_set(v___x_3609_, 2, v___x_3604_);
lean_ctor_set(v___x_3609_, 3, v___x_3608_);
lean_ctor_set_uint8(v___x_3609_, sizeof(void*)*4, v___x_3607_);
lean_ctor_set_uint8(v___x_3609_, sizeof(void*)*4 + 1, v___x_3607_);
return v___x_3609_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig(lean_object* v_facet_3610_, lean_object* v_optFacet_3611_, lean_object* v_what_3612_, lean_object* v_inst_3613_, lean_object* v_inst_3614_){
_start:
{
lean_object* v___x_3615_; lean_object* v___f_3616_; lean_object* v___x_3617_; uint8_t v___x_3618_; lean_object* v___x_3619_; lean_object* v___x_3620_; 
v___x_3615_ = l_Lake_instDataKindUnit;
v___f_3616_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__2___boxed), 12, 4);
lean_closure_set(v___f_3616_, 0, v_what_3612_);
lean_closure_set(v___f_3616_, 1, v_optFacet_3611_);
lean_closure_set(v___f_3616_, 2, v_facet_3610_);
lean_closure_set(v___f_3616_, 3, v___x_3615_);
v___x_3617_ = l_Lake_Package_keyword;
v___x_3618_ = 1;
v___x_3619_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___closed__3));
v___x_3620_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_3620_, 0, v___x_3617_);
lean_ctor_set(v___x_3620_, 1, v___f_3616_);
lean_ctor_set(v___x_3620_, 2, v___x_3615_);
lean_ctor_set(v___x_3620_, 3, v___x_3619_);
lean_ctor_set_uint8(v___x_3620_, sizeof(void*)*4, v___x_3618_);
lean_ctor_set_uint8(v___x_3620_, sizeof(void*)*4 + 1, v___x_3618_);
return v___x_3620_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_buildCacheFacetConfig___lam__1(lean_object* v_baseName_3622_, lean_object* v___x_3623_, uint8_t v_success_3624_, lean_object* v___y_3625_, lean_object* v___y_3626_, lean_object* v___y_3627_, lean_object* v___y_3628_, lean_object* v___y_3629_, lean_object* v___y_3630_){
_start:
{
if (v_success_3624_ == 0)
{
lean_object* v_toBuildConfig_3632_; uint8_t v_verbosity_3633_; lean_object* v_a_3635_; lean_object* v_a_3636_; lean_object* v___x_3657_; lean_object* v___x_3658_; lean_object* v___x_3659_; uint8_t v___x_3660_; 
v_toBuildConfig_3632_ = lean_ctor_get(v___y_3629_, 0);
v_verbosity_3633_ = lean_ctor_get_uint8(v_toBuildConfig_3632_, sizeof(void*)*6 + 4);
v___x_3657_ = lean_box(v_verbosity_3633_);
v___x_3658_ = lean_obj_tag_nat(v___x_3657_);
lean_dec(v___x_3657_);
v___x_3659_ = lean_unsigned_to_nat(2u);
v___x_3660_ = lean_nat_dec_eq(v___x_3658_, v___x_3659_);
if (v___x_3660_ == 0)
{
lean_object* v___x_3661_; 
lean_dec(v___x_3623_);
lean_dec(v_baseName_3622_);
v___x_3661_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__0));
v_a_3635_ = v___x_3661_;
v_a_3636_ = v___y_3630_;
goto v___jp_3634_;
}
else
{
lean_object* v___x_3662_; lean_object* v___x_3663_; lean_object* v___x_3664_; lean_object* v___x_3665_; lean_object* v___x_3666_; lean_object* v___x_3667_; lean_object* v___x_3668_; lean_object* v___x_3669_; lean_object* v___x_3670_; lean_object* v___x_3671_; 
v___x_3662_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__1));
v___x_3663_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_3622_, v___x_3660_);
v___x_3664_ = lean_string_append(v___x_3662_, v___x_3663_);
lean_dec_ref(v___x_3663_);
v___x_3665_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_3666_ = lean_string_append(v___x_3664_, v___x_3665_);
v___x_3667_ = l_Lake_Name_eraseHead(v___x_3623_);
v___x_3668_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_3667_, v___x_3660_);
v___x_3669_ = lean_string_append(v___x_3666_, v___x_3668_);
lean_dec_ref(v___x_3668_);
v___x_3670_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__3));
v___x_3671_ = lean_string_append(v___x_3669_, v___x_3670_);
v_a_3635_ = v___x_3671_;
v_a_3636_ = v___y_3630_;
goto v___jp_3634_;
}
v___jp_3634_:
{
lean_object* v_log_3637_; uint8_t v_action_3638_; uint8_t v_wantsRebuild_3639_; uint8_t v_canceled_3640_; lean_object* v_trace_3641_; lean_object* v_buildTime_3642_; lean_object* v___x_3644_; uint8_t v_isShared_3645_; uint8_t v_isSharedCheck_3656_; 
v_log_3637_ = lean_ctor_get(v_a_3636_, 0);
v_action_3638_ = lean_ctor_get_uint8(v_a_3636_, sizeof(void*)*3);
v_wantsRebuild_3639_ = lean_ctor_get_uint8(v_a_3636_, sizeof(void*)*3 + 1);
v_canceled_3640_ = lean_ctor_get_uint8(v_a_3636_, sizeof(void*)*3 + 2);
v_trace_3641_ = lean_ctor_get(v_a_3636_, 1);
v_buildTime_3642_ = lean_ctor_get(v_a_3636_, 2);
v_isSharedCheck_3656_ = !lean_is_exclusive(v_a_3636_);
if (v_isSharedCheck_3656_ == 0)
{
v___x_3644_ = v_a_3636_;
v_isShared_3645_ = v_isSharedCheck_3656_;
goto v_resetjp_3643_;
}
else
{
lean_inc(v_buildTime_3642_);
lean_inc(v_trace_3641_);
lean_inc(v_log_3637_);
lean_dec(v_a_3636_);
v___x_3644_ = lean_box(0);
v_isShared_3645_ = v_isSharedCheck_3656_;
goto v_resetjp_3643_;
}
v_resetjp_3643_:
{
lean_object* v___x_3646_; lean_object* v___x_3647_; uint8_t v___x_3648_; lean_object* v___x_3649_; lean_object* v___x_3650_; lean_object* v___x_3651_; lean_object* v___x_3653_; 
v___x_3646_ = ((lean_object*)(l_Lake_Package_buildCacheFacetConfig___lam__1___closed__0));
v___x_3647_ = lean_string_append(v___x_3646_, v_a_3635_);
lean_dec_ref(v_a_3635_);
v___x_3648_ = 3;
v___x_3649_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3649_, 0, v___x_3647_);
lean_ctor_set_uint8(v___x_3649_, sizeof(void*)*1, v___x_3648_);
v___x_3650_ = lean_array_get_size(v_log_3637_);
v___x_3651_ = lean_array_push(v_log_3637_, v___x_3649_);
if (v_isShared_3645_ == 0)
{
lean_ctor_set(v___x_3644_, 0, v___x_3651_);
v___x_3653_ = v___x_3644_;
goto v_reusejp_3652_;
}
else
{
lean_object* v_reuseFailAlloc_3655_; 
v_reuseFailAlloc_3655_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_3655_, 0, v___x_3651_);
lean_ctor_set(v_reuseFailAlloc_3655_, 1, v_trace_3641_);
lean_ctor_set(v_reuseFailAlloc_3655_, 2, v_buildTime_3642_);
lean_ctor_set_uint8(v_reuseFailAlloc_3655_, sizeof(void*)*3, v_action_3638_);
lean_ctor_set_uint8(v_reuseFailAlloc_3655_, sizeof(void*)*3 + 1, v_wantsRebuild_3639_);
lean_ctor_set_uint8(v_reuseFailAlloc_3655_, sizeof(void*)*3 + 2, v_canceled_3640_);
v___x_3653_ = v_reuseFailAlloc_3655_;
goto v_reusejp_3652_;
}
v_reusejp_3652_:
{
lean_object* v___x_3654_; 
v___x_3654_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3654_, 0, v___x_3650_);
lean_ctor_set(v___x_3654_, 1, v___x_3653_);
return v___x_3654_;
}
}
}
}
else
{
lean_object* v___x_3672_; lean_object* v___x_3673_; 
lean_dec(v___x_3623_);
lean_dec(v_baseName_3622_);
v___x_3672_ = lean_box(0);
v___x_3673_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3673_, 0, v___x_3672_);
lean_ctor_set(v___x_3673_, 1, v___y_3630_);
return v___x_3673_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_buildCacheFacetConfig___lam__1___boxed(lean_object* v_baseName_3674_, lean_object* v___x_3675_, lean_object* v_success_3676_, lean_object* v___y_3677_, lean_object* v___y_3678_, lean_object* v___y_3679_, lean_object* v___y_3680_, lean_object* v___y_3681_, lean_object* v___y_3682_, lean_object* v___y_3683_){
_start:
{
uint8_t v_success_boxed_3684_; lean_object* v_res_3685_; 
v_success_boxed_3684_ = lean_unbox(v_success_3676_);
v_res_3685_ = l_Lake_Package_buildCacheFacetConfig___lam__1(v_baseName_3674_, v___x_3675_, v_success_boxed_3684_, v___y_3677_, v___y_3678_, v___y_3679_, v___y_3680_, v___y_3681_, v___y_3682_);
lean_dec_ref(v___y_3681_);
lean_dec_ref(v___y_3680_);
lean_dec(v___y_3679_);
lean_dec(v___y_3678_);
lean_dec_ref(v___y_3677_);
return v_res_3685_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_buildCacheFacetConfig___lam__2(lean_object* v___x_3686_, lean_object* v___x_3687_, lean_object* v___x_3688_, lean_object* v_pkg_3689_, lean_object* v___y_3690_, lean_object* v___y_3691_, lean_object* v___y_3692_, lean_object* v___y_3693_, lean_object* v___y_3694_, lean_object* v___y_3695_){
_start:
{
lean_object* v_baseName_3697_; lean_object* v_keyName_3698_; lean_object* v___f_3699_; uint8_t v___x_3700_; lean_object* v___x_3701_; lean_object* v___x_3702_; lean_object* v___x_3703_; lean_object* v___x_3704_; lean_object* v___x_3705_; lean_object* v___x_3706_; lean_object* v___x_3707_; lean_object* v___x_3708_; lean_object* v___x_3709_; lean_object* v___f_3710_; uint8_t v___x_3711_; lean_object* v___x_3712_; 
v_baseName_3697_ = lean_ctor_get(v_pkg_3689_, 1);
v_keyName_3698_ = lean_ctor_get(v_pkg_3689_, 2);
lean_inc(v___x_3686_);
lean_inc_n(v_baseName_3697_, 2);
v___f_3699_ = lean_alloc_closure((void*)(l_Lake_Package_buildCacheFacetConfig___lam__1___boxed), 10, 2);
lean_closure_set(v___f_3699_, 0, v_baseName_3697_);
lean_closure_set(v___f_3699_, 1, v___x_3686_);
v___x_3700_ = 1;
v___x_3701_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_3697_, v___x_3700_);
v___x_3702_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_3703_ = lean_string_append(v___x_3701_, v___x_3702_);
v___x_3704_ = l_Lake_Name_eraseHead(v___x_3687_);
v___x_3705_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_3704_, v___x_3700_);
v___x_3706_ = lean_string_append(v___x_3703_, v___x_3705_);
lean_dec_ref(v___x_3705_);
lean_inc(v_keyName_3698_);
v___x_3707_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3707_, 0, v_keyName_3698_);
v___x_3708_ = l_Lake_Package_keyword;
v___x_3709_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_3709_, 0, v___x_3707_);
lean_ctor_set(v___x_3709_, 1, v___x_3708_);
lean_ctor_set(v___x_3709_, 2, v_pkg_3689_);
lean_ctor_set(v___x_3709_, 3, v___x_3686_);
lean_inc(v___x_3688_);
v___f_3710_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__1___boxed), 10, 3);
lean_closure_set(v___f_3710_, 0, v___x_3709_);
lean_closure_set(v___f_3710_, 1, v___x_3688_);
lean_closure_set(v___f_3710_, 2, v___f_3699_);
v___x_3711_ = 0;
v___x_3712_ = l_Lake_ensureJob___redArg(v___x_3688_, v___f_3710_, v___y_3690_, v___y_3691_, v___y_3692_, v___y_3693_, v___y_3694_, v___y_3695_);
if (lean_obj_tag(v___x_3712_) == 0)
{
lean_object* v_a_3713_; lean_object* v_a_3714_; lean_object* v___x_3716_; uint8_t v_isShared_3717_; uint8_t v_isSharedCheck_3737_; 
v_a_3713_ = lean_ctor_get(v___x_3712_, 0);
v_a_3714_ = lean_ctor_get(v___x_3712_, 1);
v_isSharedCheck_3737_ = !lean_is_exclusive(v___x_3712_);
if (v_isSharedCheck_3737_ == 0)
{
v___x_3716_ = v___x_3712_;
v_isShared_3717_ = v_isSharedCheck_3737_;
goto v_resetjp_3715_;
}
else
{
lean_inc(v_a_3714_);
lean_inc(v_a_3713_);
lean_dec(v___x_3712_);
v___x_3716_ = lean_box(0);
v_isShared_3717_ = v_isSharedCheck_3737_;
goto v_resetjp_3715_;
}
v_resetjp_3715_:
{
lean_object* v_task_3718_; lean_object* v_kind_3719_; lean_object* v___x_3721_; uint8_t v_isShared_3722_; uint8_t v_isSharedCheck_3735_; 
v_task_3718_ = lean_ctor_get(v_a_3713_, 0);
v_kind_3719_ = lean_ctor_get(v_a_3713_, 1);
v_isSharedCheck_3735_ = !lean_is_exclusive(v_a_3713_);
if (v_isSharedCheck_3735_ == 0)
{
lean_object* v_unused_3736_; 
v_unused_3736_ = lean_ctor_get(v_a_3713_, 2);
lean_dec(v_unused_3736_);
v___x_3721_ = v_a_3713_;
v_isShared_3722_ = v_isSharedCheck_3735_;
goto v_resetjp_3720_;
}
else
{
lean_inc(v_kind_3719_);
lean_inc(v_task_3718_);
lean_dec(v_a_3713_);
v___x_3721_ = lean_box(0);
v_isShared_3722_ = v_isSharedCheck_3735_;
goto v_resetjp_3720_;
}
v_resetjp_3720_:
{
lean_object* v_registeredJobs_3723_; lean_object* v_job_3725_; 
v_registeredJobs_3723_ = lean_ctor_get(v___y_3694_, 4);
if (v_isShared_3722_ == 0)
{
lean_ctor_set(v___x_3721_, 2, v___x_3706_);
v_job_3725_ = v___x_3721_;
goto v_reusejp_3724_;
}
else
{
lean_object* v_reuseFailAlloc_3734_; 
v_reuseFailAlloc_3734_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3734_, 0, v_task_3718_);
lean_ctor_set(v_reuseFailAlloc_3734_, 1, v_kind_3719_);
lean_ctor_set(v_reuseFailAlloc_3734_, 2, v___x_3706_);
v_job_3725_ = v_reuseFailAlloc_3734_;
goto v_reusejp_3724_;
}
v_reusejp_3724_:
{
lean_object* v___x_3726_; lean_object* v___x_3727_; lean_object* v___x_3728_; lean_object* v___x_3729_; lean_object* v___x_3730_; lean_object* v___x_3732_; 
lean_ctor_set_uint8(v_job_3725_, sizeof(void*)*3, v___x_3711_);
v___x_3726_ = lean_st_ref_take(v_registeredJobs_3723_);
lean_inc_ref(v_job_3725_);
v___x_3727_ = l_Lake_Job_toOpaque___redArg(v_job_3725_);
v___x_3728_ = lean_array_push(v___x_3726_, v___x_3727_);
v___x_3729_ = lean_st_ref_put(v_registeredJobs_3723_, v___x_3728_);
v___x_3730_ = l_Lake_Job_renew___redArg(v_job_3725_);
if (v_isShared_3717_ == 0)
{
lean_ctor_set(v___x_3716_, 0, v___x_3730_);
v___x_3732_ = v___x_3716_;
goto v_reusejp_3731_;
}
else
{
lean_object* v_reuseFailAlloc_3733_; 
v_reuseFailAlloc_3733_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3733_, 0, v___x_3730_);
lean_ctor_set(v_reuseFailAlloc_3733_, 1, v_a_3714_);
v___x_3732_ = v_reuseFailAlloc_3733_;
goto v_reusejp_3731_;
}
v_reusejp_3731_:
{
return v___x_3732_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_3706_);
return v___x_3712_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_buildCacheFacetConfig___lam__2___boxed(lean_object* v___x_3738_, lean_object* v___x_3739_, lean_object* v___x_3740_, lean_object* v_pkg_3741_, lean_object* v___y_3742_, lean_object* v___y_3743_, lean_object* v___y_3744_, lean_object* v___y_3745_, lean_object* v___y_3746_, lean_object* v___y_3747_, lean_object* v___y_3748_){
_start:
{
lean_object* v_res_3749_; 
v_res_3749_ = l_Lake_Package_buildCacheFacetConfig___lam__2(v___x_3738_, v___x_3739_, v___x_3740_, v_pkg_3741_, v___y_3742_, v___y_3743_, v___y_3744_, v___y_3745_, v___y_3746_, v___y_3747_);
lean_dec_ref(v___y_3746_);
lean_dec_ref(v___y_3745_);
lean_dec(v___y_3744_);
lean_dec(v___y_3743_);
return v_res_3749_;
}
}
static lean_object* _init_l_Lake_Package_buildCacheFacetConfig___closed__0(void){
_start:
{
lean_object* v___x_3750_; lean_object* v___x_3751_; lean_object* v___x_3752_; lean_object* v___f_3753_; 
v___x_3750_ = l_Lake_instDataKindUnit;
v___x_3751_ = l_Lake_Package_buildCacheFacet;
v___x_3752_ = l_Lake_Package_optBuildCacheFacet;
v___f_3753_ = lean_alloc_closure((void*)(l_Lake_Package_buildCacheFacetConfig___lam__2___boxed), 11, 3);
lean_closure_set(v___f_3753_, 0, v___x_3752_);
lean_closure_set(v___f_3753_, 1, v___x_3751_);
lean_closure_set(v___f_3753_, 2, v___x_3750_);
return v___f_3753_;
}
}
static lean_object* _init_l_Lake_Package_buildCacheFacetConfig___closed__1(void){
_start:
{
lean_object* v___f_3754_; uint8_t v___x_3755_; lean_object* v___x_3756_; lean_object* v___f_3757_; lean_object* v___x_3758_; lean_object* v___x_3759_; 
v___f_3754_ = ((lean_object*)(l_Lake_Package_extraDepFacetConfig___closed__0));
v___x_3755_ = 1;
v___x_3756_ = l_Lake_instDataKindUnit;
v___f_3757_ = lean_obj_once(&l_Lake_Package_buildCacheFacetConfig___closed__0, &l_Lake_Package_buildCacheFacetConfig___closed__0_once, _init_l_Lake_Package_buildCacheFacetConfig___closed__0);
v___x_3758_ = l_Lake_Package_keyword;
v___x_3759_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_3759_, 0, v___x_3758_);
lean_ctor_set(v___x_3759_, 1, v___f_3757_);
lean_ctor_set(v___x_3759_, 2, v___x_3756_);
lean_ctor_set(v___x_3759_, 3, v___f_3754_);
lean_ctor_set_uint8(v___x_3759_, sizeof(void*)*4, v___x_3755_);
lean_ctor_set_uint8(v___x_3759_, sizeof(void*)*4 + 1, v___x_3755_);
return v___x_3759_;
}
}
static lean_object* _init_l_Lake_Package_buildCacheFacetConfig(void){
_start:
{
lean_object* v___x_3760_; 
v___x_3760_ = lean_obj_once(&l_Lake_Package_buildCacheFacetConfig___closed__1, &l_Lake_Package_buildCacheFacetConfig___closed__1_once, _init_l_Lake_Package_buildCacheFacetConfig___closed__1);
return v___x_3760_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_artifactCacheFacetConfig___lam__1(lean_object* v_baseName_3762_, lean_object* v___x_3763_, uint8_t v_success_3764_, lean_object* v___y_3765_, lean_object* v___y_3766_, lean_object* v___y_3767_, lean_object* v___y_3768_, lean_object* v___y_3769_, lean_object* v___y_3770_){
_start:
{
if (v_success_3764_ == 0)
{
lean_object* v_toBuildConfig_3772_; uint8_t v_verbosity_3773_; lean_object* v_a_3775_; lean_object* v_a_3776_; lean_object* v___x_3797_; lean_object* v___x_3798_; lean_object* v___x_3799_; uint8_t v___x_3800_; 
v_toBuildConfig_3772_ = lean_ctor_get(v___y_3769_, 0);
v_verbosity_3773_ = lean_ctor_get_uint8(v_toBuildConfig_3772_, sizeof(void*)*6 + 4);
v___x_3797_ = lean_box(v_verbosity_3773_);
v___x_3798_ = lean_obj_tag_nat(v___x_3797_);
lean_dec(v___x_3797_);
v___x_3799_ = lean_unsigned_to_nat(2u);
v___x_3800_ = lean_nat_dec_eq(v___x_3798_, v___x_3799_);
if (v___x_3800_ == 0)
{
lean_object* v___x_3801_; 
lean_dec(v___x_3763_);
lean_dec(v_baseName_3762_);
v___x_3801_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__0));
v_a_3775_ = v___x_3801_;
v_a_3776_ = v___y_3770_;
goto v___jp_3774_;
}
else
{
lean_object* v___x_3802_; lean_object* v___x_3803_; lean_object* v___x_3804_; lean_object* v___x_3805_; lean_object* v___x_3806_; lean_object* v___x_3807_; lean_object* v___x_3808_; lean_object* v___x_3809_; lean_object* v___x_3810_; lean_object* v___x_3811_; 
v___x_3802_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__1));
v___x_3803_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_3762_, v___x_3800_);
v___x_3804_ = lean_string_append(v___x_3802_, v___x_3803_);
lean_dec_ref(v___x_3803_);
v___x_3805_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_3806_ = lean_string_append(v___x_3804_, v___x_3805_);
v___x_3807_ = l_Lake_Name_eraseHead(v___x_3763_);
v___x_3808_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_3807_, v___x_3800_);
v___x_3809_ = lean_string_append(v___x_3806_, v___x_3808_);
lean_dec_ref(v___x_3808_);
v___x_3810_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__3));
v___x_3811_ = lean_string_append(v___x_3809_, v___x_3810_);
v_a_3775_ = v___x_3811_;
v_a_3776_ = v___y_3770_;
goto v___jp_3774_;
}
v___jp_3774_:
{
lean_object* v_log_3777_; uint8_t v_action_3778_; uint8_t v_wantsRebuild_3779_; uint8_t v_canceled_3780_; lean_object* v_trace_3781_; lean_object* v_buildTime_3782_; lean_object* v___x_3784_; uint8_t v_isShared_3785_; uint8_t v_isSharedCheck_3796_; 
v_log_3777_ = lean_ctor_get(v_a_3776_, 0);
v_action_3778_ = lean_ctor_get_uint8(v_a_3776_, sizeof(void*)*3);
v_wantsRebuild_3779_ = lean_ctor_get_uint8(v_a_3776_, sizeof(void*)*3 + 1);
v_canceled_3780_ = lean_ctor_get_uint8(v_a_3776_, sizeof(void*)*3 + 2);
v_trace_3781_ = lean_ctor_get(v_a_3776_, 1);
v_buildTime_3782_ = lean_ctor_get(v_a_3776_, 2);
v_isSharedCheck_3796_ = !lean_is_exclusive(v_a_3776_);
if (v_isSharedCheck_3796_ == 0)
{
v___x_3784_ = v_a_3776_;
v_isShared_3785_ = v_isSharedCheck_3796_;
goto v_resetjp_3783_;
}
else
{
lean_inc(v_buildTime_3782_);
lean_inc(v_trace_3781_);
lean_inc(v_log_3777_);
lean_dec(v_a_3776_);
v___x_3784_ = lean_box(0);
v_isShared_3785_ = v_isSharedCheck_3796_;
goto v_resetjp_3783_;
}
v_resetjp_3783_:
{
lean_object* v___x_3786_; lean_object* v___x_3787_; uint8_t v___x_3788_; lean_object* v___x_3789_; lean_object* v___x_3790_; lean_object* v___x_3791_; lean_object* v___x_3793_; 
v___x_3786_ = ((lean_object*)(l_Lake_Package_artifactCacheFacetConfig___lam__1___closed__0));
v___x_3787_ = lean_string_append(v___x_3786_, v_a_3775_);
lean_dec_ref(v_a_3775_);
v___x_3788_ = 3;
v___x_3789_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3789_, 0, v___x_3787_);
lean_ctor_set_uint8(v___x_3789_, sizeof(void*)*1, v___x_3788_);
v___x_3790_ = lean_array_get_size(v_log_3777_);
v___x_3791_ = lean_array_push(v_log_3777_, v___x_3789_);
if (v_isShared_3785_ == 0)
{
lean_ctor_set(v___x_3784_, 0, v___x_3791_);
v___x_3793_ = v___x_3784_;
goto v_reusejp_3792_;
}
else
{
lean_object* v_reuseFailAlloc_3795_; 
v_reuseFailAlloc_3795_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_3795_, 0, v___x_3791_);
lean_ctor_set(v_reuseFailAlloc_3795_, 1, v_trace_3781_);
lean_ctor_set(v_reuseFailAlloc_3795_, 2, v_buildTime_3782_);
lean_ctor_set_uint8(v_reuseFailAlloc_3795_, sizeof(void*)*3, v_action_3778_);
lean_ctor_set_uint8(v_reuseFailAlloc_3795_, sizeof(void*)*3 + 1, v_wantsRebuild_3779_);
lean_ctor_set_uint8(v_reuseFailAlloc_3795_, sizeof(void*)*3 + 2, v_canceled_3780_);
v___x_3793_ = v_reuseFailAlloc_3795_;
goto v_reusejp_3792_;
}
v_reusejp_3792_:
{
lean_object* v___x_3794_; 
v___x_3794_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3794_, 0, v___x_3790_);
lean_ctor_set(v___x_3794_, 1, v___x_3793_);
return v___x_3794_;
}
}
}
}
else
{
lean_object* v___x_3812_; lean_object* v___x_3813_; 
lean_dec(v___x_3763_);
lean_dec(v_baseName_3762_);
v___x_3812_ = lean_box(0);
v___x_3813_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3813_, 0, v___x_3812_);
lean_ctor_set(v___x_3813_, 1, v___y_3770_);
return v___x_3813_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_artifactCacheFacetConfig___lam__1___boxed(lean_object* v_baseName_3814_, lean_object* v___x_3815_, lean_object* v_success_3816_, lean_object* v___y_3817_, lean_object* v___y_3818_, lean_object* v___y_3819_, lean_object* v___y_3820_, lean_object* v___y_3821_, lean_object* v___y_3822_, lean_object* v___y_3823_){
_start:
{
uint8_t v_success_boxed_3824_; lean_object* v_res_3825_; 
v_success_boxed_3824_ = lean_unbox(v_success_3816_);
v_res_3825_ = l_Lake_Package_artifactCacheFacetConfig___lam__1(v_baseName_3814_, v___x_3815_, v_success_boxed_3824_, v___y_3817_, v___y_3818_, v___y_3819_, v___y_3820_, v___y_3821_, v___y_3822_);
lean_dec_ref(v___y_3821_);
lean_dec_ref(v___y_3820_);
lean_dec(v___y_3819_);
lean_dec(v___y_3818_);
lean_dec_ref(v___y_3817_);
return v_res_3825_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_artifactCacheFacetConfig___lam__2(lean_object* v___x_3826_, lean_object* v___x_3827_, lean_object* v___x_3828_, lean_object* v_pkg_3829_, lean_object* v___y_3830_, lean_object* v___y_3831_, lean_object* v___y_3832_, lean_object* v___y_3833_, lean_object* v___y_3834_, lean_object* v___y_3835_){
_start:
{
lean_object* v_baseName_3837_; lean_object* v_keyName_3838_; lean_object* v___f_3839_; uint8_t v___x_3840_; lean_object* v___x_3841_; lean_object* v___x_3842_; lean_object* v___x_3843_; lean_object* v___x_3844_; lean_object* v___x_3845_; lean_object* v___x_3846_; lean_object* v___x_3847_; lean_object* v___x_3848_; lean_object* v___x_3849_; lean_object* v___f_3850_; uint8_t v___x_3851_; lean_object* v___x_3852_; 
v_baseName_3837_ = lean_ctor_get(v_pkg_3829_, 1);
v_keyName_3838_ = lean_ctor_get(v_pkg_3829_, 2);
lean_inc(v___x_3826_);
lean_inc_n(v_baseName_3837_, 2);
v___f_3839_ = lean_alloc_closure((void*)(l_Lake_Package_artifactCacheFacetConfig___lam__1___boxed), 10, 2);
lean_closure_set(v___f_3839_, 0, v_baseName_3837_);
lean_closure_set(v___f_3839_, 1, v___x_3826_);
v___x_3840_ = 1;
v___x_3841_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_3837_, v___x_3840_);
v___x_3842_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_3843_ = lean_string_append(v___x_3841_, v___x_3842_);
v___x_3844_ = l_Lake_Name_eraseHead(v___x_3827_);
v___x_3845_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_3844_, v___x_3840_);
v___x_3846_ = lean_string_append(v___x_3843_, v___x_3845_);
lean_dec_ref(v___x_3845_);
lean_inc(v_keyName_3838_);
v___x_3847_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3847_, 0, v_keyName_3838_);
v___x_3848_ = l_Lake_Package_keyword;
v___x_3849_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_3849_, 0, v___x_3847_);
lean_ctor_set(v___x_3849_, 1, v___x_3848_);
lean_ctor_set(v___x_3849_, 2, v_pkg_3829_);
lean_ctor_set(v___x_3849_, 3, v___x_3826_);
lean_inc(v___x_3828_);
v___f_3850_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__1___boxed), 10, 3);
lean_closure_set(v___f_3850_, 0, v___x_3849_);
lean_closure_set(v___f_3850_, 1, v___x_3828_);
lean_closure_set(v___f_3850_, 2, v___f_3839_);
v___x_3851_ = 0;
v___x_3852_ = l_Lake_ensureJob___redArg(v___x_3828_, v___f_3850_, v___y_3830_, v___y_3831_, v___y_3832_, v___y_3833_, v___y_3834_, v___y_3835_);
if (lean_obj_tag(v___x_3852_) == 0)
{
lean_object* v_a_3853_; lean_object* v_a_3854_; lean_object* v___x_3856_; uint8_t v_isShared_3857_; uint8_t v_isSharedCheck_3877_; 
v_a_3853_ = lean_ctor_get(v___x_3852_, 0);
v_a_3854_ = lean_ctor_get(v___x_3852_, 1);
v_isSharedCheck_3877_ = !lean_is_exclusive(v___x_3852_);
if (v_isSharedCheck_3877_ == 0)
{
v___x_3856_ = v___x_3852_;
v_isShared_3857_ = v_isSharedCheck_3877_;
goto v_resetjp_3855_;
}
else
{
lean_inc(v_a_3854_);
lean_inc(v_a_3853_);
lean_dec(v___x_3852_);
v___x_3856_ = lean_box(0);
v_isShared_3857_ = v_isSharedCheck_3877_;
goto v_resetjp_3855_;
}
v_resetjp_3855_:
{
lean_object* v_task_3858_; lean_object* v_kind_3859_; lean_object* v___x_3861_; uint8_t v_isShared_3862_; uint8_t v_isSharedCheck_3875_; 
v_task_3858_ = lean_ctor_get(v_a_3853_, 0);
v_kind_3859_ = lean_ctor_get(v_a_3853_, 1);
v_isSharedCheck_3875_ = !lean_is_exclusive(v_a_3853_);
if (v_isSharedCheck_3875_ == 0)
{
lean_object* v_unused_3876_; 
v_unused_3876_ = lean_ctor_get(v_a_3853_, 2);
lean_dec(v_unused_3876_);
v___x_3861_ = v_a_3853_;
v_isShared_3862_ = v_isSharedCheck_3875_;
goto v_resetjp_3860_;
}
else
{
lean_inc(v_kind_3859_);
lean_inc(v_task_3858_);
lean_dec(v_a_3853_);
v___x_3861_ = lean_box(0);
v_isShared_3862_ = v_isSharedCheck_3875_;
goto v_resetjp_3860_;
}
v_resetjp_3860_:
{
lean_object* v_registeredJobs_3863_; lean_object* v_job_3865_; 
v_registeredJobs_3863_ = lean_ctor_get(v___y_3834_, 4);
if (v_isShared_3862_ == 0)
{
lean_ctor_set(v___x_3861_, 2, v___x_3846_);
v_job_3865_ = v___x_3861_;
goto v_reusejp_3864_;
}
else
{
lean_object* v_reuseFailAlloc_3874_; 
v_reuseFailAlloc_3874_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3874_, 0, v_task_3858_);
lean_ctor_set(v_reuseFailAlloc_3874_, 1, v_kind_3859_);
lean_ctor_set(v_reuseFailAlloc_3874_, 2, v___x_3846_);
v_job_3865_ = v_reuseFailAlloc_3874_;
goto v_reusejp_3864_;
}
v_reusejp_3864_:
{
lean_object* v___x_3866_; lean_object* v___x_3867_; lean_object* v___x_3868_; lean_object* v___x_3869_; lean_object* v___x_3870_; lean_object* v___x_3872_; 
lean_ctor_set_uint8(v_job_3865_, sizeof(void*)*3, v___x_3851_);
v___x_3866_ = lean_st_ref_take(v_registeredJobs_3863_);
lean_inc_ref(v_job_3865_);
v___x_3867_ = l_Lake_Job_toOpaque___redArg(v_job_3865_);
v___x_3868_ = lean_array_push(v___x_3866_, v___x_3867_);
v___x_3869_ = lean_st_ref_put(v_registeredJobs_3863_, v___x_3868_);
v___x_3870_ = l_Lake_Job_renew___redArg(v_job_3865_);
if (v_isShared_3857_ == 0)
{
lean_ctor_set(v___x_3856_, 0, v___x_3870_);
v___x_3872_ = v___x_3856_;
goto v_reusejp_3871_;
}
else
{
lean_object* v_reuseFailAlloc_3873_; 
v_reuseFailAlloc_3873_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3873_, 0, v___x_3870_);
lean_ctor_set(v_reuseFailAlloc_3873_, 1, v_a_3854_);
v___x_3872_ = v_reuseFailAlloc_3873_;
goto v_reusejp_3871_;
}
v_reusejp_3871_:
{
return v___x_3872_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_3846_);
return v___x_3852_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_artifactCacheFacetConfig___lam__2___boxed(lean_object* v___x_3878_, lean_object* v___x_3879_, lean_object* v___x_3880_, lean_object* v_pkg_3881_, lean_object* v___y_3882_, lean_object* v___y_3883_, lean_object* v___y_3884_, lean_object* v___y_3885_, lean_object* v___y_3886_, lean_object* v___y_3887_, lean_object* v___y_3888_){
_start:
{
lean_object* v_res_3889_; 
v_res_3889_ = l_Lake_Package_artifactCacheFacetConfig___lam__2(v___x_3878_, v___x_3879_, v___x_3880_, v_pkg_3881_, v___y_3882_, v___y_3883_, v___y_3884_, v___y_3885_, v___y_3886_, v___y_3887_);
lean_dec_ref(v___y_3886_);
lean_dec_ref(v___y_3885_);
lean_dec(v___y_3884_);
lean_dec(v___y_3883_);
return v_res_3889_;
}
}
static lean_object* _init_l_Lake_Package_artifactCacheFacetConfig___closed__0(void){
_start:
{
lean_object* v___x_3890_; lean_object* v___x_3891_; lean_object* v___x_3892_; lean_object* v___f_3893_; 
v___x_3890_ = l_Lake_instDataKindUnit;
v___x_3891_ = l_Lake_Package_artifactCacheFacet;
v___x_3892_ = l_Lake_Package_optArtifactCacheFacet;
v___f_3893_ = lean_alloc_closure((void*)(l_Lake_Package_artifactCacheFacetConfig___lam__2___boxed), 11, 3);
lean_closure_set(v___f_3893_, 0, v___x_3892_);
lean_closure_set(v___f_3893_, 1, v___x_3891_);
lean_closure_set(v___f_3893_, 2, v___x_3890_);
return v___f_3893_;
}
}
static lean_object* _init_l_Lake_Package_artifactCacheFacetConfig___closed__1(void){
_start:
{
lean_object* v___f_3894_; uint8_t v___x_3895_; lean_object* v___x_3896_; lean_object* v___f_3897_; lean_object* v___x_3898_; lean_object* v___x_3899_; 
v___f_3894_ = ((lean_object*)(l_Lake_Package_extraDepFacetConfig___closed__0));
v___x_3895_ = 1;
v___x_3896_ = l_Lake_instDataKindUnit;
v___f_3897_ = lean_obj_once(&l_Lake_Package_artifactCacheFacetConfig___closed__0, &l_Lake_Package_artifactCacheFacetConfig___closed__0_once, _init_l_Lake_Package_artifactCacheFacetConfig___closed__0);
v___x_3898_ = l_Lake_Package_keyword;
v___x_3899_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_3899_, 0, v___x_3898_);
lean_ctor_set(v___x_3899_, 1, v___f_3897_);
lean_ctor_set(v___x_3899_, 2, v___x_3896_);
lean_ctor_set(v___x_3899_, 3, v___f_3894_);
lean_ctor_set_uint8(v___x_3899_, sizeof(void*)*4, v___x_3895_);
lean_ctor_set_uint8(v___x_3899_, sizeof(void*)*4 + 1, v___x_3895_);
return v___x_3899_;
}
}
static lean_object* _init_l_Lake_Package_artifactCacheFacetConfig(void){
_start:
{
lean_object* v___x_3900_; 
v___x_3900_ = lean_obj_once(&l_Lake_Package_artifactCacheFacetConfig___closed__1, &l_Lake_Package_artifactCacheFacetConfig___closed__1_once, _init_l_Lake_Package_artifactCacheFacetConfig___closed__1);
return v___x_3900_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optBarrelFacetConfig___lam__0(lean_object* v_pkg_3902_, lean_object* v_dir_3903_, lean_object* v___x_3904_, lean_object* v___y_3905_, lean_object* v___y_3906_, lean_object* v___y_3907_, lean_object* v___y_3908_, lean_object* v___y_3909_, lean_object* v___y_3910_){
_start:
{
uint8_t v_r_3913_; lean_object* v___y_3914_; lean_object* v_a_3918_; lean_object* v___x_3935_; 
lean_inc_ref(v_pkg_3902_);
v___x_3935_ = l___private_Lake_Build_Package_0__Lake_Package_getBarrelUrl___redArg(v_pkg_3902_, v___y_3909_, v___y_3910_);
if (lean_obj_tag(v___x_3935_) == 0)
{
lean_object* v_a_3936_; lean_object* v_a_3937_; lean_object* v___x_3938_; lean_object* v___x_3939_; lean_object* v___x_3940_; lean_object* v___x_3941_; lean_object* v___x_3942_; 
v_a_3936_ = lean_ctor_get(v___x_3935_, 0);
lean_inc(v_a_3936_);
v_a_3937_ = lean_ctor_get(v___x_3935_, 1);
lean_inc(v_a_3937_);
lean_dec_ref_known(v___x_3935_, 2);
v___x_3938_ = l_Lake_defaultLakeDir;
v___x_3939_ = l_Lake_joinRelative(v_dir_3903_, v___x_3938_);
v___x_3940_ = ((lean_object*)(l_Lake_Package_optBarrelFacetConfig___lam__0___closed__0));
v___x_3941_ = l_Lake_joinRelative(v___x_3939_, v___x_3940_);
v___x_3942_ = l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive(v_pkg_3902_, v_a_3936_, v___x_3941_, v___x_3904_, v___y_3905_, v___y_3906_, v___y_3907_, v___y_3908_, v___y_3909_, v_a_3937_);
if (lean_obj_tag(v___x_3942_) == 0)
{
lean_object* v_a_3943_; uint8_t v___x_3944_; 
v_a_3943_ = lean_ctor_get(v___x_3942_, 1);
lean_inc(v_a_3943_);
lean_dec_ref_known(v___x_3942_, 2);
v___x_3944_ = 1;
v_r_3913_ = v___x_3944_;
v___y_3914_ = v_a_3943_;
goto v___jp_3912_;
}
else
{
lean_object* v_a_3945_; 
v_a_3945_ = lean_ctor_get(v___x_3942_, 1);
lean_inc(v_a_3945_);
lean_dec_ref_known(v___x_3942_, 2);
v_a_3918_ = v_a_3945_;
goto v___jp_3917_;
}
}
else
{
lean_object* v_a_3946_; 
lean_dec_ref(v_dir_3903_);
lean_dec_ref(v_pkg_3902_);
v_a_3946_ = lean_ctor_get(v___x_3935_, 1);
lean_inc(v_a_3946_);
lean_dec_ref_known(v___x_3935_, 2);
v_a_3918_ = v_a_3946_;
goto v___jp_3917_;
}
v___jp_3912_:
{
lean_object* v___x_3915_; lean_object* v___x_3916_; 
v___x_3915_ = lean_box(v_r_3913_);
v___x_3916_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3916_, 0, v___x_3915_);
lean_ctor_set(v___x_3916_, 1, v___y_3914_);
return v___x_3916_;
}
v___jp_3917_:
{
lean_object* v_log_3919_; uint8_t v_action_3920_; uint8_t v_wantsRebuild_3921_; uint8_t v_canceled_3922_; lean_object* v_trace_3923_; lean_object* v_buildTime_3924_; lean_object* v___x_3926_; uint8_t v_isShared_3927_; uint8_t v_isSharedCheck_3934_; 
v_log_3919_ = lean_ctor_get(v_a_3918_, 0);
v_action_3920_ = lean_ctor_get_uint8(v_a_3918_, sizeof(void*)*3);
v_wantsRebuild_3921_ = lean_ctor_get_uint8(v_a_3918_, sizeof(void*)*3 + 1);
v_canceled_3922_ = lean_ctor_get_uint8(v_a_3918_, sizeof(void*)*3 + 2);
v_trace_3923_ = lean_ctor_get(v_a_3918_, 1);
v_buildTime_3924_ = lean_ctor_get(v_a_3918_, 2);
v_isSharedCheck_3934_ = !lean_is_exclusive(v_a_3918_);
if (v_isSharedCheck_3934_ == 0)
{
v___x_3926_ = v_a_3918_;
v_isShared_3927_ = v_isSharedCheck_3934_;
goto v_resetjp_3925_;
}
else
{
lean_inc(v_buildTime_3924_);
lean_inc(v_trace_3923_);
lean_inc(v_log_3919_);
lean_dec(v_a_3918_);
v___x_3926_ = lean_box(0);
v_isShared_3927_ = v_isSharedCheck_3934_;
goto v_resetjp_3925_;
}
v_resetjp_3925_:
{
uint8_t v___x_3928_; uint8_t v___x_3929_; lean_object* v___x_3931_; 
v___x_3928_ = 4;
v___x_3929_ = l_Lake_JobAction_merge(v_action_3920_, v___x_3928_);
if (v_isShared_3927_ == 0)
{
v___x_3931_ = v___x_3926_;
goto v_reusejp_3930_;
}
else
{
lean_object* v_reuseFailAlloc_3933_; 
v_reuseFailAlloc_3933_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_3933_, 0, v_log_3919_);
lean_ctor_set(v_reuseFailAlloc_3933_, 1, v_trace_3923_);
lean_ctor_set(v_reuseFailAlloc_3933_, 2, v_buildTime_3924_);
lean_ctor_set_uint8(v_reuseFailAlloc_3933_, sizeof(void*)*3 + 1, v_wantsRebuild_3921_);
lean_ctor_set_uint8(v_reuseFailAlloc_3933_, sizeof(void*)*3 + 2, v_canceled_3922_);
v___x_3931_ = v_reuseFailAlloc_3933_;
goto v_reusejp_3930_;
}
v_reusejp_3930_:
{
uint8_t v___x_3932_; 
lean_ctor_set_uint8(v___x_3931_, sizeof(void*)*3, v___x_3929_);
v___x_3932_ = 0;
v_r_3913_ = v___x_3932_;
v___y_3914_ = v___x_3931_;
goto v___jp_3912_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optBarrelFacetConfig___lam__0___boxed(lean_object* v_pkg_3947_, lean_object* v_dir_3948_, lean_object* v___x_3949_, lean_object* v___y_3950_, lean_object* v___y_3951_, lean_object* v___y_3952_, lean_object* v___y_3953_, lean_object* v___y_3954_, lean_object* v___y_3955_, lean_object* v___y_3956_){
_start:
{
lean_object* v_res_3957_; 
v_res_3957_ = l_Lake_Package_optBarrelFacetConfig___lam__0(v_pkg_3947_, v_dir_3948_, v___x_3949_, v___y_3950_, v___y_3951_, v___y_3952_, v___y_3953_, v___y_3954_, v___y_3955_);
lean_dec_ref(v___y_3954_);
lean_dec_ref(v___y_3953_);
lean_dec(v___y_3952_);
lean_dec(v___y_3951_);
lean_dec_ref(v___y_3950_);
lean_dec_ref(v___x_3949_);
return v_res_3957_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optBarrelFacetConfig___lam__2(lean_object* v___x_3958_, lean_object* v___x_3959_, lean_object* v___x_3960_, lean_object* v_pkg_3961_, lean_object* v___y_3962_, lean_object* v___y_3963_, lean_object* v___y_3964_, lean_object* v___y_3965_, lean_object* v___y_3966_, lean_object* v___y_3967_){
_start:
{
lean_object* v_baseName_3969_; lean_object* v_dir_3970_; lean_object* v___f_3971_; uint8_t v___x_3972_; lean_object* v___x_3973_; lean_object* v___x_3974_; lean_object* v___x_3975_; lean_object* v___x_3976_; lean_object* v___x_3977_; lean_object* v___x_3978_; lean_object* v___x_3979_; lean_object* v___x_3980_; lean_object* v___f_3981_; lean_object* v___x_3982_; 
v_baseName_3969_ = lean_ctor_get(v_pkg_3961_, 1);
lean_inc(v_baseName_3969_);
v_dir_3970_ = lean_ctor_get(v_pkg_3961_, 4);
lean_inc_ref(v_dir_3970_);
v___f_3971_ = lean_alloc_closure((void*)(l_Lake_Package_optBarrelFacetConfig___lam__0___boxed), 10, 3);
lean_closure_set(v___f_3971_, 0, v_pkg_3961_);
lean_closure_set(v___f_3971_, 1, v_dir_3970_);
lean_closure_set(v___f_3971_, 2, v___x_3958_);
v___x_3972_ = 1;
v___x_3973_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_3969_, v___x_3972_);
v___x_3974_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_3975_ = lean_string_append(v___x_3973_, v___x_3974_);
v___x_3976_ = l_Lake_Name_eraseHead(v___x_3959_);
v___x_3977_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_3976_, v___x_3972_);
v___x_3978_ = lean_string_append(v___x_3975_, v___x_3977_);
lean_dec_ref(v___x_3977_);
v___x_3979_ = lean_unsigned_to_nat(0u);
v___x_3980_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
lean_inc(v___x_3960_);
v___f_3981_ = lean_alloc_closure((void*)(l_Lake_Package_optArtifactCacheFacetConfig___lam__1___boxed), 11, 4);
lean_closure_set(v___f_3981_, 0, v___x_3960_);
lean_closure_set(v___f_3981_, 1, v___f_3971_);
lean_closure_set(v___f_3981_, 2, v___x_3979_);
lean_closure_set(v___f_3981_, 3, v___x_3980_);
v___x_3982_ = l_Lake_ensureJob___redArg(v___x_3960_, v___f_3981_, v___y_3962_, v___y_3963_, v___y_3964_, v___y_3965_, v___y_3966_, v___y_3967_);
if (lean_obj_tag(v___x_3982_) == 0)
{
lean_object* v_a_3983_; lean_object* v_a_3984_; lean_object* v___x_3986_; uint8_t v_isShared_3987_; uint8_t v_isSharedCheck_4007_; 
v_a_3983_ = lean_ctor_get(v___x_3982_, 0);
v_a_3984_ = lean_ctor_get(v___x_3982_, 1);
v_isSharedCheck_4007_ = !lean_is_exclusive(v___x_3982_);
if (v_isSharedCheck_4007_ == 0)
{
v___x_3986_ = v___x_3982_;
v_isShared_3987_ = v_isSharedCheck_4007_;
goto v_resetjp_3985_;
}
else
{
lean_inc(v_a_3984_);
lean_inc(v_a_3983_);
lean_dec(v___x_3982_);
v___x_3986_ = lean_box(0);
v_isShared_3987_ = v_isSharedCheck_4007_;
goto v_resetjp_3985_;
}
v_resetjp_3985_:
{
lean_object* v_task_3988_; lean_object* v_kind_3989_; lean_object* v___x_3991_; uint8_t v_isShared_3992_; uint8_t v_isSharedCheck_4005_; 
v_task_3988_ = lean_ctor_get(v_a_3983_, 0);
v_kind_3989_ = lean_ctor_get(v_a_3983_, 1);
v_isSharedCheck_4005_ = !lean_is_exclusive(v_a_3983_);
if (v_isSharedCheck_4005_ == 0)
{
lean_object* v_unused_4006_; 
v_unused_4006_ = lean_ctor_get(v_a_3983_, 2);
lean_dec(v_unused_4006_);
v___x_3991_ = v_a_3983_;
v_isShared_3992_ = v_isSharedCheck_4005_;
goto v_resetjp_3990_;
}
else
{
lean_inc(v_kind_3989_);
lean_inc(v_task_3988_);
lean_dec(v_a_3983_);
v___x_3991_ = lean_box(0);
v_isShared_3992_ = v_isSharedCheck_4005_;
goto v_resetjp_3990_;
}
v_resetjp_3990_:
{
lean_object* v_registeredJobs_3993_; lean_object* v_job_3995_; 
v_registeredJobs_3993_ = lean_ctor_get(v___y_3966_, 4);
if (v_isShared_3992_ == 0)
{
lean_ctor_set(v___x_3991_, 2, v___x_3978_);
v_job_3995_ = v___x_3991_;
goto v_reusejp_3994_;
}
else
{
lean_object* v_reuseFailAlloc_4004_; 
v_reuseFailAlloc_4004_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_4004_, 0, v_task_3988_);
lean_ctor_set(v_reuseFailAlloc_4004_, 1, v_kind_3989_);
lean_ctor_set(v_reuseFailAlloc_4004_, 2, v___x_3978_);
v_job_3995_ = v_reuseFailAlloc_4004_;
goto v_reusejp_3994_;
}
v_reusejp_3994_:
{
lean_object* v___x_3996_; lean_object* v___x_3997_; lean_object* v___x_3998_; lean_object* v___x_3999_; lean_object* v___x_4000_; lean_object* v___x_4002_; 
lean_ctor_set_uint8(v_job_3995_, sizeof(void*)*3, v___x_3972_);
v___x_3996_ = lean_st_ref_take(v_registeredJobs_3993_);
lean_inc_ref(v_job_3995_);
v___x_3997_ = l_Lake_Job_toOpaque___redArg(v_job_3995_);
v___x_3998_ = lean_array_push(v___x_3996_, v___x_3997_);
v___x_3999_ = lean_st_ref_put(v_registeredJobs_3993_, v___x_3998_);
v___x_4000_ = l_Lake_Job_renew___redArg(v_job_3995_);
if (v_isShared_3987_ == 0)
{
lean_ctor_set(v___x_3986_, 0, v___x_4000_);
v___x_4002_ = v___x_3986_;
goto v_reusejp_4001_;
}
else
{
lean_object* v_reuseFailAlloc_4003_; 
v_reuseFailAlloc_4003_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4003_, 0, v___x_4000_);
lean_ctor_set(v_reuseFailAlloc_4003_, 1, v_a_3984_);
v___x_4002_ = v_reuseFailAlloc_4003_;
goto v_reusejp_4001_;
}
v_reusejp_4001_:
{
return v___x_4002_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_3978_);
return v___x_3982_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optBarrelFacetConfig___lam__2___boxed(lean_object* v___x_4008_, lean_object* v___x_4009_, lean_object* v___x_4010_, lean_object* v_pkg_4011_, lean_object* v___y_4012_, lean_object* v___y_4013_, lean_object* v___y_4014_, lean_object* v___y_4015_, lean_object* v___y_4016_, lean_object* v___y_4017_, lean_object* v___y_4018_){
_start:
{
lean_object* v_res_4019_; 
v_res_4019_ = l_Lake_Package_optBarrelFacetConfig___lam__2(v___x_4008_, v___x_4009_, v___x_4010_, v_pkg_4011_, v___y_4012_, v___y_4013_, v___y_4014_, v___y_4015_, v___y_4016_, v___y_4017_);
lean_dec_ref(v___y_4016_);
lean_dec_ref(v___y_4015_);
lean_dec(v___y_4014_);
lean_dec(v___y_4013_);
return v_res_4019_;
}
}
static lean_object* _init_l_Lake_Package_optBarrelFacetConfig___closed__0(void){
_start:
{
lean_object* v___x_4020_; lean_object* v___x_4021_; lean_object* v___x_4022_; lean_object* v___f_4023_; 
v___x_4020_ = l_Lake_instDataKindBool;
v___x_4021_ = l_Lake_Package_optReservoirBarrelFacet;
v___x_4022_ = l_Lake_Reservoir_lakeHeaders;
v___f_4023_ = lean_alloc_closure((void*)(l_Lake_Package_optBarrelFacetConfig___lam__2___boxed), 11, 3);
lean_closure_set(v___f_4023_, 0, v___x_4022_);
lean_closure_set(v___f_4023_, 1, v___x_4021_);
lean_closure_set(v___f_4023_, 2, v___x_4020_);
return v___f_4023_;
}
}
static lean_object* _init_l_Lake_Package_optBarrelFacetConfig___closed__1(void){
_start:
{
lean_object* v___f_4024_; uint8_t v___x_4025_; lean_object* v___x_4026_; lean_object* v___f_4027_; lean_object* v___x_4028_; lean_object* v___x_4029_; 
v___f_4024_ = ((lean_object*)(l_Lake_Package_optBuildCacheFacetConfig___closed__1));
v___x_4025_ = 1;
v___x_4026_ = l_Lake_instDataKindBool;
v___f_4027_ = lean_obj_once(&l_Lake_Package_optBarrelFacetConfig___closed__0, &l_Lake_Package_optBarrelFacetConfig___closed__0_once, _init_l_Lake_Package_optBarrelFacetConfig___closed__0);
v___x_4028_ = l_Lake_Package_keyword;
v___x_4029_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_4029_, 0, v___x_4028_);
lean_ctor_set(v___x_4029_, 1, v___f_4027_);
lean_ctor_set(v___x_4029_, 2, v___x_4026_);
lean_ctor_set(v___x_4029_, 3, v___f_4024_);
lean_ctor_set_uint8(v___x_4029_, sizeof(void*)*4, v___x_4025_);
lean_ctor_set_uint8(v___x_4029_, sizeof(void*)*4 + 1, v___x_4025_);
return v___x_4029_;
}
}
static lean_object* _init_l_Lake_Package_optBarrelFacetConfig(void){
_start:
{
lean_object* v___x_4030_; 
v___x_4030_ = lean_obj_once(&l_Lake_Package_optBarrelFacetConfig___closed__1, &l_Lake_Package_optBarrelFacetConfig___closed__1_once, _init_l_Lake_Package_optBarrelFacetConfig___closed__1);
return v___x_4030_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_barrelFacetConfig___lam__1(lean_object* v_baseName_4032_, lean_object* v___x_4033_, uint8_t v_success_4034_, lean_object* v___y_4035_, lean_object* v___y_4036_, lean_object* v___y_4037_, lean_object* v___y_4038_, lean_object* v___y_4039_, lean_object* v___y_4040_){
_start:
{
if (v_success_4034_ == 0)
{
lean_object* v_toBuildConfig_4042_; uint8_t v_verbosity_4043_; lean_object* v_a_4045_; lean_object* v_a_4046_; lean_object* v___x_4067_; lean_object* v___x_4068_; lean_object* v___x_4069_; uint8_t v___x_4070_; 
v_toBuildConfig_4042_ = lean_ctor_get(v___y_4039_, 0);
v_verbosity_4043_ = lean_ctor_get_uint8(v_toBuildConfig_4042_, sizeof(void*)*6 + 4);
v___x_4067_ = lean_box(v_verbosity_4043_);
v___x_4068_ = lean_obj_tag_nat(v___x_4067_);
lean_dec(v___x_4067_);
v___x_4069_ = lean_unsigned_to_nat(2u);
v___x_4070_ = lean_nat_dec_eq(v___x_4068_, v___x_4069_);
if (v___x_4070_ == 0)
{
lean_object* v___x_4071_; 
lean_dec(v___x_4033_);
lean_dec(v_baseName_4032_);
v___x_4071_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__0));
v_a_4045_ = v___x_4071_;
v_a_4046_ = v___y_4040_;
goto v___jp_4044_;
}
else
{
lean_object* v___x_4072_; lean_object* v___x_4073_; lean_object* v___x_4074_; lean_object* v___x_4075_; lean_object* v___x_4076_; lean_object* v___x_4077_; lean_object* v___x_4078_; lean_object* v___x_4079_; lean_object* v___x_4080_; lean_object* v___x_4081_; 
v___x_4072_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__1));
v___x_4073_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_4032_, v___x_4070_);
v___x_4074_ = lean_string_append(v___x_4072_, v___x_4073_);
lean_dec_ref(v___x_4073_);
v___x_4075_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_4076_ = lean_string_append(v___x_4074_, v___x_4075_);
v___x_4077_ = l_Lake_Name_eraseHead(v___x_4033_);
v___x_4078_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4077_, v___x_4070_);
v___x_4079_ = lean_string_append(v___x_4076_, v___x_4078_);
lean_dec_ref(v___x_4078_);
v___x_4080_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__3));
v___x_4081_ = lean_string_append(v___x_4079_, v___x_4080_);
v_a_4045_ = v___x_4081_;
v_a_4046_ = v___y_4040_;
goto v___jp_4044_;
}
v___jp_4044_:
{
lean_object* v_log_4047_; uint8_t v_action_4048_; uint8_t v_wantsRebuild_4049_; uint8_t v_canceled_4050_; lean_object* v_trace_4051_; lean_object* v_buildTime_4052_; lean_object* v___x_4054_; uint8_t v_isShared_4055_; uint8_t v_isSharedCheck_4066_; 
v_log_4047_ = lean_ctor_get(v_a_4046_, 0);
v_action_4048_ = lean_ctor_get_uint8(v_a_4046_, sizeof(void*)*3);
v_wantsRebuild_4049_ = lean_ctor_get_uint8(v_a_4046_, sizeof(void*)*3 + 1);
v_canceled_4050_ = lean_ctor_get_uint8(v_a_4046_, sizeof(void*)*3 + 2);
v_trace_4051_ = lean_ctor_get(v_a_4046_, 1);
v_buildTime_4052_ = lean_ctor_get(v_a_4046_, 2);
v_isSharedCheck_4066_ = !lean_is_exclusive(v_a_4046_);
if (v_isSharedCheck_4066_ == 0)
{
v___x_4054_ = v_a_4046_;
v_isShared_4055_ = v_isSharedCheck_4066_;
goto v_resetjp_4053_;
}
else
{
lean_inc(v_buildTime_4052_);
lean_inc(v_trace_4051_);
lean_inc(v_log_4047_);
lean_dec(v_a_4046_);
v___x_4054_ = lean_box(0);
v_isShared_4055_ = v_isSharedCheck_4066_;
goto v_resetjp_4053_;
}
v_resetjp_4053_:
{
lean_object* v___x_4056_; lean_object* v___x_4057_; uint8_t v___x_4058_; lean_object* v___x_4059_; lean_object* v___x_4060_; lean_object* v___x_4061_; lean_object* v___x_4063_; 
v___x_4056_ = ((lean_object*)(l_Lake_Package_barrelFacetConfig___lam__1___closed__0));
v___x_4057_ = lean_string_append(v___x_4056_, v_a_4045_);
lean_dec_ref(v_a_4045_);
v___x_4058_ = 3;
v___x_4059_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4059_, 0, v___x_4057_);
lean_ctor_set_uint8(v___x_4059_, sizeof(void*)*1, v___x_4058_);
v___x_4060_ = lean_array_get_size(v_log_4047_);
v___x_4061_ = lean_array_push(v_log_4047_, v___x_4059_);
if (v_isShared_4055_ == 0)
{
lean_ctor_set(v___x_4054_, 0, v___x_4061_);
v___x_4063_ = v___x_4054_;
goto v_reusejp_4062_;
}
else
{
lean_object* v_reuseFailAlloc_4065_; 
v_reuseFailAlloc_4065_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_4065_, 0, v___x_4061_);
lean_ctor_set(v_reuseFailAlloc_4065_, 1, v_trace_4051_);
lean_ctor_set(v_reuseFailAlloc_4065_, 2, v_buildTime_4052_);
lean_ctor_set_uint8(v_reuseFailAlloc_4065_, sizeof(void*)*3, v_action_4048_);
lean_ctor_set_uint8(v_reuseFailAlloc_4065_, sizeof(void*)*3 + 1, v_wantsRebuild_4049_);
lean_ctor_set_uint8(v_reuseFailAlloc_4065_, sizeof(void*)*3 + 2, v_canceled_4050_);
v___x_4063_ = v_reuseFailAlloc_4065_;
goto v_reusejp_4062_;
}
v_reusejp_4062_:
{
lean_object* v___x_4064_; 
v___x_4064_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4064_, 0, v___x_4060_);
lean_ctor_set(v___x_4064_, 1, v___x_4063_);
return v___x_4064_;
}
}
}
}
else
{
lean_object* v___x_4082_; lean_object* v___x_4083_; 
lean_dec(v___x_4033_);
lean_dec(v_baseName_4032_);
v___x_4082_ = lean_box(0);
v___x_4083_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4083_, 0, v___x_4082_);
lean_ctor_set(v___x_4083_, 1, v___y_4040_);
return v___x_4083_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_barrelFacetConfig___lam__1___boxed(lean_object* v_baseName_4084_, lean_object* v___x_4085_, lean_object* v_success_4086_, lean_object* v___y_4087_, lean_object* v___y_4088_, lean_object* v___y_4089_, lean_object* v___y_4090_, lean_object* v___y_4091_, lean_object* v___y_4092_, lean_object* v___y_4093_){
_start:
{
uint8_t v_success_boxed_4094_; lean_object* v_res_4095_; 
v_success_boxed_4094_ = lean_unbox(v_success_4086_);
v_res_4095_ = l_Lake_Package_barrelFacetConfig___lam__1(v_baseName_4084_, v___x_4085_, v_success_boxed_4094_, v___y_4087_, v___y_4088_, v___y_4089_, v___y_4090_, v___y_4091_, v___y_4092_);
lean_dec_ref(v___y_4091_);
lean_dec_ref(v___y_4090_);
lean_dec(v___y_4089_);
lean_dec(v___y_4088_);
lean_dec_ref(v___y_4087_);
return v_res_4095_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_barrelFacetConfig___lam__2(lean_object* v___x_4096_, lean_object* v___x_4097_, lean_object* v___x_4098_, lean_object* v_pkg_4099_, lean_object* v___y_4100_, lean_object* v___y_4101_, lean_object* v___y_4102_, lean_object* v___y_4103_, lean_object* v___y_4104_, lean_object* v___y_4105_){
_start:
{
lean_object* v_baseName_4107_; lean_object* v_keyName_4108_; lean_object* v___f_4109_; uint8_t v___x_4110_; lean_object* v___x_4111_; lean_object* v___x_4112_; lean_object* v___x_4113_; lean_object* v___x_4114_; lean_object* v___x_4115_; lean_object* v___x_4116_; lean_object* v___x_4117_; lean_object* v___x_4118_; lean_object* v___x_4119_; lean_object* v___f_4120_; uint8_t v___x_4121_; lean_object* v___x_4122_; 
v_baseName_4107_ = lean_ctor_get(v_pkg_4099_, 1);
v_keyName_4108_ = lean_ctor_get(v_pkg_4099_, 2);
lean_inc(v___x_4096_);
lean_inc_n(v_baseName_4107_, 2);
v___f_4109_ = lean_alloc_closure((void*)(l_Lake_Package_barrelFacetConfig___lam__1___boxed), 10, 2);
lean_closure_set(v___f_4109_, 0, v_baseName_4107_);
lean_closure_set(v___f_4109_, 1, v___x_4096_);
v___x_4110_ = 1;
v___x_4111_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_4107_, v___x_4110_);
v___x_4112_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_4113_ = lean_string_append(v___x_4111_, v___x_4112_);
v___x_4114_ = l_Lake_Name_eraseHead(v___x_4097_);
v___x_4115_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4114_, v___x_4110_);
v___x_4116_ = lean_string_append(v___x_4113_, v___x_4115_);
lean_dec_ref(v___x_4115_);
lean_inc(v_keyName_4108_);
v___x_4117_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4117_, 0, v_keyName_4108_);
v___x_4118_ = l_Lake_Package_keyword;
v___x_4119_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_4119_, 0, v___x_4117_);
lean_ctor_set(v___x_4119_, 1, v___x_4118_);
lean_ctor_set(v___x_4119_, 2, v_pkg_4099_);
lean_ctor_set(v___x_4119_, 3, v___x_4096_);
lean_inc(v___x_4098_);
v___f_4120_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__1___boxed), 10, 3);
lean_closure_set(v___f_4120_, 0, v___x_4119_);
lean_closure_set(v___f_4120_, 1, v___x_4098_);
lean_closure_set(v___f_4120_, 2, v___f_4109_);
v___x_4121_ = 0;
v___x_4122_ = l_Lake_ensureJob___redArg(v___x_4098_, v___f_4120_, v___y_4100_, v___y_4101_, v___y_4102_, v___y_4103_, v___y_4104_, v___y_4105_);
if (lean_obj_tag(v___x_4122_) == 0)
{
lean_object* v_a_4123_; lean_object* v_a_4124_; lean_object* v___x_4126_; uint8_t v_isShared_4127_; uint8_t v_isSharedCheck_4147_; 
v_a_4123_ = lean_ctor_get(v___x_4122_, 0);
v_a_4124_ = lean_ctor_get(v___x_4122_, 1);
v_isSharedCheck_4147_ = !lean_is_exclusive(v___x_4122_);
if (v_isSharedCheck_4147_ == 0)
{
v___x_4126_ = v___x_4122_;
v_isShared_4127_ = v_isSharedCheck_4147_;
goto v_resetjp_4125_;
}
else
{
lean_inc(v_a_4124_);
lean_inc(v_a_4123_);
lean_dec(v___x_4122_);
v___x_4126_ = lean_box(0);
v_isShared_4127_ = v_isSharedCheck_4147_;
goto v_resetjp_4125_;
}
v_resetjp_4125_:
{
lean_object* v_task_4128_; lean_object* v_kind_4129_; lean_object* v___x_4131_; uint8_t v_isShared_4132_; uint8_t v_isSharedCheck_4145_; 
v_task_4128_ = lean_ctor_get(v_a_4123_, 0);
v_kind_4129_ = lean_ctor_get(v_a_4123_, 1);
v_isSharedCheck_4145_ = !lean_is_exclusive(v_a_4123_);
if (v_isSharedCheck_4145_ == 0)
{
lean_object* v_unused_4146_; 
v_unused_4146_ = lean_ctor_get(v_a_4123_, 2);
lean_dec(v_unused_4146_);
v___x_4131_ = v_a_4123_;
v_isShared_4132_ = v_isSharedCheck_4145_;
goto v_resetjp_4130_;
}
else
{
lean_inc(v_kind_4129_);
lean_inc(v_task_4128_);
lean_dec(v_a_4123_);
v___x_4131_ = lean_box(0);
v_isShared_4132_ = v_isSharedCheck_4145_;
goto v_resetjp_4130_;
}
v_resetjp_4130_:
{
lean_object* v_registeredJobs_4133_; lean_object* v_job_4135_; 
v_registeredJobs_4133_ = lean_ctor_get(v___y_4104_, 4);
if (v_isShared_4132_ == 0)
{
lean_ctor_set(v___x_4131_, 2, v___x_4116_);
v_job_4135_ = v___x_4131_;
goto v_reusejp_4134_;
}
else
{
lean_object* v_reuseFailAlloc_4144_; 
v_reuseFailAlloc_4144_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_4144_, 0, v_task_4128_);
lean_ctor_set(v_reuseFailAlloc_4144_, 1, v_kind_4129_);
lean_ctor_set(v_reuseFailAlloc_4144_, 2, v___x_4116_);
v_job_4135_ = v_reuseFailAlloc_4144_;
goto v_reusejp_4134_;
}
v_reusejp_4134_:
{
lean_object* v___x_4136_; lean_object* v___x_4137_; lean_object* v___x_4138_; lean_object* v___x_4139_; lean_object* v___x_4140_; lean_object* v___x_4142_; 
lean_ctor_set_uint8(v_job_4135_, sizeof(void*)*3, v___x_4121_);
v___x_4136_ = lean_st_ref_take(v_registeredJobs_4133_);
lean_inc_ref(v_job_4135_);
v___x_4137_ = l_Lake_Job_toOpaque___redArg(v_job_4135_);
v___x_4138_ = lean_array_push(v___x_4136_, v___x_4137_);
v___x_4139_ = lean_st_ref_put(v_registeredJobs_4133_, v___x_4138_);
v___x_4140_ = l_Lake_Job_renew___redArg(v_job_4135_);
if (v_isShared_4127_ == 0)
{
lean_ctor_set(v___x_4126_, 0, v___x_4140_);
v___x_4142_ = v___x_4126_;
goto v_reusejp_4141_;
}
else
{
lean_object* v_reuseFailAlloc_4143_; 
v_reuseFailAlloc_4143_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4143_, 0, v___x_4140_);
lean_ctor_set(v_reuseFailAlloc_4143_, 1, v_a_4124_);
v___x_4142_ = v_reuseFailAlloc_4143_;
goto v_reusejp_4141_;
}
v_reusejp_4141_:
{
return v___x_4142_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_4116_);
return v___x_4122_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_barrelFacetConfig___lam__2___boxed(lean_object* v___x_4148_, lean_object* v___x_4149_, lean_object* v___x_4150_, lean_object* v_pkg_4151_, lean_object* v___y_4152_, lean_object* v___y_4153_, lean_object* v___y_4154_, lean_object* v___y_4155_, lean_object* v___y_4156_, lean_object* v___y_4157_, lean_object* v___y_4158_){
_start:
{
lean_object* v_res_4159_; 
v_res_4159_ = l_Lake_Package_barrelFacetConfig___lam__2(v___x_4148_, v___x_4149_, v___x_4150_, v_pkg_4151_, v___y_4152_, v___y_4153_, v___y_4154_, v___y_4155_, v___y_4156_, v___y_4157_);
lean_dec_ref(v___y_4156_);
lean_dec_ref(v___y_4155_);
lean_dec(v___y_4154_);
lean_dec(v___y_4153_);
return v_res_4159_;
}
}
static lean_object* _init_l_Lake_Package_barrelFacetConfig___closed__0(void){
_start:
{
lean_object* v___x_4160_; lean_object* v___x_4161_; lean_object* v___x_4162_; lean_object* v___f_4163_; 
v___x_4160_ = l_Lake_instDataKindUnit;
v___x_4161_ = l_Lake_Package_reservoirBarrelFacet;
v___x_4162_ = l_Lake_Package_optReservoirBarrelFacet;
v___f_4163_ = lean_alloc_closure((void*)(l_Lake_Package_barrelFacetConfig___lam__2___boxed), 11, 3);
lean_closure_set(v___f_4163_, 0, v___x_4162_);
lean_closure_set(v___f_4163_, 1, v___x_4161_);
lean_closure_set(v___f_4163_, 2, v___x_4160_);
return v___f_4163_;
}
}
static lean_object* _init_l_Lake_Package_barrelFacetConfig___closed__1(void){
_start:
{
lean_object* v___f_4164_; uint8_t v___x_4165_; lean_object* v___x_4166_; lean_object* v___f_4167_; lean_object* v___x_4168_; lean_object* v___x_4169_; 
v___f_4164_ = ((lean_object*)(l_Lake_Package_extraDepFacetConfig___closed__0));
v___x_4165_ = 1;
v___x_4166_ = l_Lake_instDataKindUnit;
v___f_4167_ = lean_obj_once(&l_Lake_Package_barrelFacetConfig___closed__0, &l_Lake_Package_barrelFacetConfig___closed__0_once, _init_l_Lake_Package_barrelFacetConfig___closed__0);
v___x_4168_ = l_Lake_Package_keyword;
v___x_4169_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_4169_, 0, v___x_4168_);
lean_ctor_set(v___x_4169_, 1, v___f_4167_);
lean_ctor_set(v___x_4169_, 2, v___x_4166_);
lean_ctor_set(v___x_4169_, 3, v___f_4164_);
lean_ctor_set_uint8(v___x_4169_, sizeof(void*)*4, v___x_4165_);
lean_ctor_set_uint8(v___x_4169_, sizeof(void*)*4 + 1, v___x_4165_);
return v___x_4169_;
}
}
static lean_object* _init_l_Lake_Package_barrelFacetConfig(void){
_start:
{
lean_object* v___x_4170_; 
v___x_4170_ = lean_obj_once(&l_Lake_Package_barrelFacetConfig___closed__1, &l_Lake_Package_barrelFacetConfig___closed__1_once, _init_l_Lake_Package_barrelFacetConfig___closed__1);
return v___x_4170_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optGitHubReleaseFacetConfig___lam__0(lean_object* v_pkg_4171_, lean_object* v_dir_4172_, lean_object* v_buildArchive_4173_, lean_object* v___x_4174_, lean_object* v___y_4175_, lean_object* v___y_4176_, lean_object* v___y_4177_, lean_object* v___y_4178_, lean_object* v___y_4179_, lean_object* v___y_4180_){
_start:
{
uint8_t v_r_4183_; lean_object* v___y_4184_; lean_object* v_a_4188_; lean_object* v___x_4205_; 
lean_inc_ref(v_pkg_4171_);
v___x_4205_ = l___private_Lake_Build_Package_0__Lake_Package_getReleaseUrl___redArg(v_pkg_4171_, v___y_4180_);
if (lean_obj_tag(v___x_4205_) == 0)
{
lean_object* v_a_4206_; lean_object* v_a_4207_; lean_object* v___x_4208_; lean_object* v___x_4209_; lean_object* v___x_4210_; lean_object* v___x_4211_; 
v_a_4206_ = lean_ctor_get(v___x_4205_, 0);
lean_inc(v_a_4206_);
v_a_4207_ = lean_ctor_get(v___x_4205_, 1);
lean_inc(v_a_4207_);
lean_dec_ref_known(v___x_4205_, 2);
v___x_4208_ = l_Lake_defaultLakeDir;
v___x_4209_ = l_Lake_joinRelative(v_dir_4172_, v___x_4208_);
v___x_4210_ = l_Lake_joinRelative(v___x_4209_, v_buildArchive_4173_);
v___x_4211_ = l___private_Lake_Build_Package_0__Lake_Package_fetchBuildArchive(v_pkg_4171_, v_a_4206_, v___x_4210_, v___x_4174_, v___y_4175_, v___y_4176_, v___y_4177_, v___y_4178_, v___y_4179_, v_a_4207_);
if (lean_obj_tag(v___x_4211_) == 0)
{
lean_object* v_a_4212_; uint8_t v___x_4213_; 
v_a_4212_ = lean_ctor_get(v___x_4211_, 1);
lean_inc(v_a_4212_);
lean_dec_ref_known(v___x_4211_, 2);
v___x_4213_ = 1;
v_r_4183_ = v___x_4213_;
v___y_4184_ = v_a_4212_;
goto v___jp_4182_;
}
else
{
lean_object* v_a_4214_; 
v_a_4214_ = lean_ctor_get(v___x_4211_, 1);
lean_inc(v_a_4214_);
lean_dec_ref_known(v___x_4211_, 2);
v_a_4188_ = v_a_4214_;
goto v___jp_4187_;
}
}
else
{
lean_object* v_a_4215_; 
lean_dec_ref(v_buildArchive_4173_);
lean_dec_ref(v_dir_4172_);
lean_dec_ref(v_pkg_4171_);
v_a_4215_ = lean_ctor_get(v___x_4205_, 1);
lean_inc(v_a_4215_);
lean_dec_ref_known(v___x_4205_, 2);
v_a_4188_ = v_a_4215_;
goto v___jp_4187_;
}
v___jp_4182_:
{
lean_object* v___x_4185_; lean_object* v___x_4186_; 
v___x_4185_ = lean_box(v_r_4183_);
v___x_4186_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4186_, 0, v___x_4185_);
lean_ctor_set(v___x_4186_, 1, v___y_4184_);
return v___x_4186_;
}
v___jp_4187_:
{
lean_object* v_log_4189_; uint8_t v_action_4190_; uint8_t v_wantsRebuild_4191_; uint8_t v_canceled_4192_; lean_object* v_trace_4193_; lean_object* v_buildTime_4194_; lean_object* v___x_4196_; uint8_t v_isShared_4197_; uint8_t v_isSharedCheck_4204_; 
v_log_4189_ = lean_ctor_get(v_a_4188_, 0);
v_action_4190_ = lean_ctor_get_uint8(v_a_4188_, sizeof(void*)*3);
v_wantsRebuild_4191_ = lean_ctor_get_uint8(v_a_4188_, sizeof(void*)*3 + 1);
v_canceled_4192_ = lean_ctor_get_uint8(v_a_4188_, sizeof(void*)*3 + 2);
v_trace_4193_ = lean_ctor_get(v_a_4188_, 1);
v_buildTime_4194_ = lean_ctor_get(v_a_4188_, 2);
v_isSharedCheck_4204_ = !lean_is_exclusive(v_a_4188_);
if (v_isSharedCheck_4204_ == 0)
{
v___x_4196_ = v_a_4188_;
v_isShared_4197_ = v_isSharedCheck_4204_;
goto v_resetjp_4195_;
}
else
{
lean_inc(v_buildTime_4194_);
lean_inc(v_trace_4193_);
lean_inc(v_log_4189_);
lean_dec(v_a_4188_);
v___x_4196_ = lean_box(0);
v_isShared_4197_ = v_isSharedCheck_4204_;
goto v_resetjp_4195_;
}
v_resetjp_4195_:
{
uint8_t v___x_4198_; uint8_t v___x_4199_; lean_object* v___x_4201_; 
v___x_4198_ = 4;
v___x_4199_ = l_Lake_JobAction_merge(v_action_4190_, v___x_4198_);
if (v_isShared_4197_ == 0)
{
v___x_4201_ = v___x_4196_;
goto v_reusejp_4200_;
}
else
{
lean_object* v_reuseFailAlloc_4203_; 
v_reuseFailAlloc_4203_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_4203_, 0, v_log_4189_);
lean_ctor_set(v_reuseFailAlloc_4203_, 1, v_trace_4193_);
lean_ctor_set(v_reuseFailAlloc_4203_, 2, v_buildTime_4194_);
lean_ctor_set_uint8(v_reuseFailAlloc_4203_, sizeof(void*)*3 + 1, v_wantsRebuild_4191_);
lean_ctor_set_uint8(v_reuseFailAlloc_4203_, sizeof(void*)*3 + 2, v_canceled_4192_);
v___x_4201_ = v_reuseFailAlloc_4203_;
goto v_reusejp_4200_;
}
v_reusejp_4200_:
{
uint8_t v___x_4202_; 
lean_ctor_set_uint8(v___x_4201_, sizeof(void*)*3, v___x_4199_);
v___x_4202_ = 0;
v_r_4183_ = v___x_4202_;
v___y_4184_ = v___x_4201_;
goto v___jp_4182_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optGitHubReleaseFacetConfig___lam__0___boxed(lean_object* v_pkg_4216_, lean_object* v_dir_4217_, lean_object* v_buildArchive_4218_, lean_object* v___x_4219_, lean_object* v___y_4220_, lean_object* v___y_4221_, lean_object* v___y_4222_, lean_object* v___y_4223_, lean_object* v___y_4224_, lean_object* v___y_4225_, lean_object* v___y_4226_){
_start:
{
lean_object* v_res_4227_; 
v_res_4227_ = l_Lake_Package_optGitHubReleaseFacetConfig___lam__0(v_pkg_4216_, v_dir_4217_, v_buildArchive_4218_, v___x_4219_, v___y_4220_, v___y_4221_, v___y_4222_, v___y_4223_, v___y_4224_, v___y_4225_);
lean_dec_ref(v___y_4224_);
lean_dec_ref(v___y_4223_);
lean_dec(v___y_4222_);
lean_dec(v___y_4221_);
lean_dec_ref(v___y_4220_);
lean_dec_ref(v___x_4219_);
return v_res_4227_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optGitHubReleaseFacetConfig___lam__2(lean_object* v___x_4228_, lean_object* v___x_4229_, lean_object* v___x_4230_, lean_object* v___x_4231_, lean_object* v_pkg_4232_, lean_object* v___y_4233_, lean_object* v___y_4234_, lean_object* v___y_4235_, lean_object* v___y_4236_, lean_object* v___y_4237_, lean_object* v___y_4238_){
_start:
{
lean_object* v_baseName_4240_; lean_object* v_dir_4241_; lean_object* v_buildArchive_4242_; lean_object* v___f_4243_; uint8_t v___x_4244_; lean_object* v___x_4245_; lean_object* v___x_4246_; lean_object* v___x_4247_; lean_object* v___x_4248_; lean_object* v___x_4249_; lean_object* v___x_4250_; lean_object* v___x_4251_; lean_object* v___f_4252_; lean_object* v___x_4253_; 
v_baseName_4240_ = lean_ctor_get(v_pkg_4232_, 1);
lean_inc(v_baseName_4240_);
v_dir_4241_ = lean_ctor_get(v_pkg_4232_, 4);
lean_inc_ref(v_dir_4241_);
v_buildArchive_4242_ = lean_ctor_get(v_pkg_4232_, 22);
lean_inc_ref(v_buildArchive_4242_);
v___f_4243_ = lean_alloc_closure((void*)(l_Lake_Package_optGitHubReleaseFacetConfig___lam__0___boxed), 11, 4);
lean_closure_set(v___f_4243_, 0, v_pkg_4232_);
lean_closure_set(v___f_4243_, 1, v_dir_4241_);
lean_closure_set(v___f_4243_, 2, v_buildArchive_4242_);
lean_closure_set(v___f_4243_, 3, v___x_4228_);
v___x_4244_ = 1;
v___x_4245_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_4240_, v___x_4244_);
v___x_4246_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_4247_ = lean_string_append(v___x_4245_, v___x_4246_);
v___x_4248_ = l_Lake_Name_eraseHead(v___x_4229_);
v___x_4249_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4248_, v___x_4244_);
v___x_4250_ = lean_string_append(v___x_4247_, v___x_4249_);
lean_dec_ref(v___x_4249_);
v___x_4251_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
lean_inc(v___x_4230_);
v___f_4252_ = lean_alloc_closure((void*)(l_Lake_Package_optArtifactCacheFacetConfig___lam__1___boxed), 11, 4);
lean_closure_set(v___f_4252_, 0, v___x_4230_);
lean_closure_set(v___f_4252_, 1, v___f_4243_);
lean_closure_set(v___f_4252_, 2, v___x_4231_);
lean_closure_set(v___f_4252_, 3, v___x_4251_);
v___x_4253_ = l_Lake_ensureJob___redArg(v___x_4230_, v___f_4252_, v___y_4233_, v___y_4234_, v___y_4235_, v___y_4236_, v___y_4237_, v___y_4238_);
if (lean_obj_tag(v___x_4253_) == 0)
{
lean_object* v_a_4254_; lean_object* v_a_4255_; lean_object* v___x_4257_; uint8_t v_isShared_4258_; uint8_t v_isSharedCheck_4278_; 
v_a_4254_ = lean_ctor_get(v___x_4253_, 0);
v_a_4255_ = lean_ctor_get(v___x_4253_, 1);
v_isSharedCheck_4278_ = !lean_is_exclusive(v___x_4253_);
if (v_isSharedCheck_4278_ == 0)
{
v___x_4257_ = v___x_4253_;
v_isShared_4258_ = v_isSharedCheck_4278_;
goto v_resetjp_4256_;
}
else
{
lean_inc(v_a_4255_);
lean_inc(v_a_4254_);
lean_dec(v___x_4253_);
v___x_4257_ = lean_box(0);
v_isShared_4258_ = v_isSharedCheck_4278_;
goto v_resetjp_4256_;
}
v_resetjp_4256_:
{
lean_object* v_task_4259_; lean_object* v_kind_4260_; lean_object* v___x_4262_; uint8_t v_isShared_4263_; uint8_t v_isSharedCheck_4276_; 
v_task_4259_ = lean_ctor_get(v_a_4254_, 0);
v_kind_4260_ = lean_ctor_get(v_a_4254_, 1);
v_isSharedCheck_4276_ = !lean_is_exclusive(v_a_4254_);
if (v_isSharedCheck_4276_ == 0)
{
lean_object* v_unused_4277_; 
v_unused_4277_ = lean_ctor_get(v_a_4254_, 2);
lean_dec(v_unused_4277_);
v___x_4262_ = v_a_4254_;
v_isShared_4263_ = v_isSharedCheck_4276_;
goto v_resetjp_4261_;
}
else
{
lean_inc(v_kind_4260_);
lean_inc(v_task_4259_);
lean_dec(v_a_4254_);
v___x_4262_ = lean_box(0);
v_isShared_4263_ = v_isSharedCheck_4276_;
goto v_resetjp_4261_;
}
v_resetjp_4261_:
{
lean_object* v_registeredJobs_4264_; lean_object* v_job_4266_; 
v_registeredJobs_4264_ = lean_ctor_get(v___y_4237_, 4);
if (v_isShared_4263_ == 0)
{
lean_ctor_set(v___x_4262_, 2, v___x_4250_);
v_job_4266_ = v___x_4262_;
goto v_reusejp_4265_;
}
else
{
lean_object* v_reuseFailAlloc_4275_; 
v_reuseFailAlloc_4275_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_4275_, 0, v_task_4259_);
lean_ctor_set(v_reuseFailAlloc_4275_, 1, v_kind_4260_);
lean_ctor_set(v_reuseFailAlloc_4275_, 2, v___x_4250_);
v_job_4266_ = v_reuseFailAlloc_4275_;
goto v_reusejp_4265_;
}
v_reusejp_4265_:
{
lean_object* v___x_4267_; lean_object* v___x_4268_; lean_object* v___x_4269_; lean_object* v___x_4270_; lean_object* v___x_4271_; lean_object* v___x_4273_; 
lean_ctor_set_uint8(v_job_4266_, sizeof(void*)*3, v___x_4244_);
v___x_4267_ = lean_st_ref_take(v_registeredJobs_4264_);
lean_inc_ref(v_job_4266_);
v___x_4268_ = l_Lake_Job_toOpaque___redArg(v_job_4266_);
v___x_4269_ = lean_array_push(v___x_4267_, v___x_4268_);
v___x_4270_ = lean_st_ref_put(v_registeredJobs_4264_, v___x_4269_);
v___x_4271_ = l_Lake_Job_renew___redArg(v_job_4266_);
if (v_isShared_4258_ == 0)
{
lean_ctor_set(v___x_4257_, 0, v___x_4271_);
v___x_4273_ = v___x_4257_;
goto v_reusejp_4272_;
}
else
{
lean_object* v_reuseFailAlloc_4274_; 
v_reuseFailAlloc_4274_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4274_, 0, v___x_4271_);
lean_ctor_set(v_reuseFailAlloc_4274_, 1, v_a_4255_);
v___x_4273_ = v_reuseFailAlloc_4274_;
goto v_reusejp_4272_;
}
v_reusejp_4272_:
{
return v___x_4273_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_4250_);
return v___x_4253_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_optGitHubReleaseFacetConfig___lam__2___boxed(lean_object* v___x_4279_, lean_object* v___x_4280_, lean_object* v___x_4281_, lean_object* v___x_4282_, lean_object* v_pkg_4283_, lean_object* v___y_4284_, lean_object* v___y_4285_, lean_object* v___y_4286_, lean_object* v___y_4287_, lean_object* v___y_4288_, lean_object* v___y_4289_, lean_object* v___y_4290_){
_start:
{
lean_object* v_res_4291_; 
v_res_4291_ = l_Lake_Package_optGitHubReleaseFacetConfig___lam__2(v___x_4279_, v___x_4280_, v___x_4281_, v___x_4282_, v_pkg_4283_, v___y_4284_, v___y_4285_, v___y_4286_, v___y_4287_, v___y_4288_, v___y_4289_);
lean_dec_ref(v___y_4288_);
lean_dec_ref(v___y_4287_);
lean_dec(v___y_4286_);
lean_dec(v___y_4285_);
return v_res_4291_;
}
}
static lean_object* _init_l_Lake_Package_optGitHubReleaseFacetConfig___closed__1(void){
_start:
{
lean_object* v___x_4294_; lean_object* v___x_4295_; lean_object* v___x_4296_; lean_object* v___x_4297_; lean_object* v___f_4298_; 
v___x_4294_ = lean_unsigned_to_nat(0u);
v___x_4295_ = l_Lake_instDataKindBool;
v___x_4296_ = l_Lake_Package_optGitHubReleaseFacet;
v___x_4297_ = ((lean_object*)(l_Lake_Package_optGitHubReleaseFacetConfig___closed__0));
v___f_4298_ = lean_alloc_closure((void*)(l_Lake_Package_optGitHubReleaseFacetConfig___lam__2___boxed), 12, 4);
lean_closure_set(v___f_4298_, 0, v___x_4297_);
lean_closure_set(v___f_4298_, 1, v___x_4296_);
lean_closure_set(v___f_4298_, 2, v___x_4295_);
lean_closure_set(v___f_4298_, 3, v___x_4294_);
return v___f_4298_;
}
}
static lean_object* _init_l_Lake_Package_optGitHubReleaseFacetConfig___closed__2(void){
_start:
{
lean_object* v___f_4299_; uint8_t v___x_4300_; lean_object* v___x_4301_; lean_object* v___f_4302_; lean_object* v___x_4303_; lean_object* v___x_4304_; 
v___f_4299_ = ((lean_object*)(l_Lake_Package_optBuildCacheFacetConfig___closed__1));
v___x_4300_ = 1;
v___x_4301_ = l_Lake_instDataKindBool;
v___f_4302_ = lean_obj_once(&l_Lake_Package_optGitHubReleaseFacetConfig___closed__1, &l_Lake_Package_optGitHubReleaseFacetConfig___closed__1_once, _init_l_Lake_Package_optGitHubReleaseFacetConfig___closed__1);
v___x_4303_ = l_Lake_Package_keyword;
v___x_4304_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_4304_, 0, v___x_4303_);
lean_ctor_set(v___x_4304_, 1, v___f_4302_);
lean_ctor_set(v___x_4304_, 2, v___x_4301_);
lean_ctor_set(v___x_4304_, 3, v___f_4299_);
lean_ctor_set_uint8(v___x_4304_, sizeof(void*)*4, v___x_4300_);
lean_ctor_set_uint8(v___x_4304_, sizeof(void*)*4 + 1, v___x_4300_);
return v___x_4304_;
}
}
static lean_object* _init_l_Lake_Package_optGitHubReleaseFacetConfig(void){
_start:
{
lean_object* v___x_4305_; 
v___x_4305_ = lean_obj_once(&l_Lake_Package_optGitHubReleaseFacetConfig___closed__2, &l_Lake_Package_optGitHubReleaseFacetConfig___closed__2_once, _init_l_Lake_Package_optGitHubReleaseFacetConfig___closed__2);
return v___x_4305_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_gitHubReleaseFacetConfig___lam__1(lean_object* v_baseName_4307_, lean_object* v___x_4308_, uint8_t v_success_4309_, lean_object* v___y_4310_, lean_object* v___y_4311_, lean_object* v___y_4312_, lean_object* v___y_4313_, lean_object* v___y_4314_, lean_object* v___y_4315_){
_start:
{
if (v_success_4309_ == 0)
{
lean_object* v_toBuildConfig_4317_; uint8_t v_verbosity_4318_; lean_object* v_a_4320_; lean_object* v_a_4321_; lean_object* v___x_4342_; lean_object* v___x_4343_; lean_object* v___x_4344_; uint8_t v___x_4345_; 
v_toBuildConfig_4317_ = lean_ctor_get(v___y_4314_, 0);
v_verbosity_4318_ = lean_ctor_get_uint8(v_toBuildConfig_4317_, sizeof(void*)*6 + 4);
v___x_4342_ = lean_box(v_verbosity_4318_);
v___x_4343_ = lean_obj_tag_nat(v___x_4342_);
lean_dec(v___x_4342_);
v___x_4344_ = lean_unsigned_to_nat(2u);
v___x_4345_ = lean_nat_dec_eq(v___x_4343_, v___x_4344_);
if (v___x_4345_ == 0)
{
lean_object* v___x_4346_; 
lean_dec(v___x_4308_);
lean_dec(v_baseName_4307_);
v___x_4346_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__0));
v_a_4320_ = v___x_4346_;
v_a_4321_ = v___y_4315_;
goto v___jp_4319_;
}
else
{
lean_object* v___x_4347_; lean_object* v___x_4348_; lean_object* v___x_4349_; lean_object* v___x_4350_; lean_object* v___x_4351_; lean_object* v___x_4352_; lean_object* v___x_4353_; lean_object* v___x_4354_; lean_object* v___x_4355_; lean_object* v___x_4356_; 
v___x_4347_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__1));
v___x_4348_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_4307_, v___x_4345_);
v___x_4349_ = lean_string_append(v___x_4347_, v___x_4348_);
lean_dec_ref(v___x_4348_);
v___x_4350_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_4351_ = lean_string_append(v___x_4349_, v___x_4350_);
v___x_4352_ = l_Lake_Name_eraseHead(v___x_4308_);
v___x_4353_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4352_, v___x_4345_);
v___x_4354_ = lean_string_append(v___x_4351_, v___x_4353_);
lean_dec_ref(v___x_4353_);
v___x_4355_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__3));
v___x_4356_ = lean_string_append(v___x_4354_, v___x_4355_);
v_a_4320_ = v___x_4356_;
v_a_4321_ = v___y_4315_;
goto v___jp_4319_;
}
v___jp_4319_:
{
lean_object* v_log_4322_; uint8_t v_action_4323_; uint8_t v_wantsRebuild_4324_; uint8_t v_canceled_4325_; lean_object* v_trace_4326_; lean_object* v_buildTime_4327_; lean_object* v___x_4329_; uint8_t v_isShared_4330_; uint8_t v_isSharedCheck_4341_; 
v_log_4322_ = lean_ctor_get(v_a_4321_, 0);
v_action_4323_ = lean_ctor_get_uint8(v_a_4321_, sizeof(void*)*3);
v_wantsRebuild_4324_ = lean_ctor_get_uint8(v_a_4321_, sizeof(void*)*3 + 1);
v_canceled_4325_ = lean_ctor_get_uint8(v_a_4321_, sizeof(void*)*3 + 2);
v_trace_4326_ = lean_ctor_get(v_a_4321_, 1);
v_buildTime_4327_ = lean_ctor_get(v_a_4321_, 2);
v_isSharedCheck_4341_ = !lean_is_exclusive(v_a_4321_);
if (v_isSharedCheck_4341_ == 0)
{
v___x_4329_ = v_a_4321_;
v_isShared_4330_ = v_isSharedCheck_4341_;
goto v_resetjp_4328_;
}
else
{
lean_inc(v_buildTime_4327_);
lean_inc(v_trace_4326_);
lean_inc(v_log_4322_);
lean_dec(v_a_4321_);
v___x_4329_ = lean_box(0);
v_isShared_4330_ = v_isSharedCheck_4341_;
goto v_resetjp_4328_;
}
v_resetjp_4328_:
{
lean_object* v___x_4331_; lean_object* v___x_4332_; uint8_t v___x_4333_; lean_object* v___x_4334_; lean_object* v___x_4335_; lean_object* v___x_4336_; lean_object* v___x_4338_; 
v___x_4331_ = ((lean_object*)(l_Lake_Package_gitHubReleaseFacetConfig___lam__1___closed__0));
v___x_4332_ = lean_string_append(v___x_4331_, v_a_4320_);
lean_dec_ref(v_a_4320_);
v___x_4333_ = 3;
v___x_4334_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4334_, 0, v___x_4332_);
lean_ctor_set_uint8(v___x_4334_, sizeof(void*)*1, v___x_4333_);
v___x_4335_ = lean_array_get_size(v_log_4322_);
v___x_4336_ = lean_array_push(v_log_4322_, v___x_4334_);
if (v_isShared_4330_ == 0)
{
lean_ctor_set(v___x_4329_, 0, v___x_4336_);
v___x_4338_ = v___x_4329_;
goto v_reusejp_4337_;
}
else
{
lean_object* v_reuseFailAlloc_4340_; 
v_reuseFailAlloc_4340_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_4340_, 0, v___x_4336_);
lean_ctor_set(v_reuseFailAlloc_4340_, 1, v_trace_4326_);
lean_ctor_set(v_reuseFailAlloc_4340_, 2, v_buildTime_4327_);
lean_ctor_set_uint8(v_reuseFailAlloc_4340_, sizeof(void*)*3, v_action_4323_);
lean_ctor_set_uint8(v_reuseFailAlloc_4340_, sizeof(void*)*3 + 1, v_wantsRebuild_4324_);
lean_ctor_set_uint8(v_reuseFailAlloc_4340_, sizeof(void*)*3 + 2, v_canceled_4325_);
v___x_4338_ = v_reuseFailAlloc_4340_;
goto v_reusejp_4337_;
}
v_reusejp_4337_:
{
lean_object* v___x_4339_; 
v___x_4339_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4339_, 0, v___x_4335_);
lean_ctor_set(v___x_4339_, 1, v___x_4338_);
return v___x_4339_;
}
}
}
}
else
{
lean_object* v___x_4357_; lean_object* v___x_4358_; 
lean_dec(v___x_4308_);
lean_dec(v_baseName_4307_);
v___x_4357_ = lean_box(0);
v___x_4358_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4358_, 0, v___x_4357_);
lean_ctor_set(v___x_4358_, 1, v___y_4315_);
return v___x_4358_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_gitHubReleaseFacetConfig___lam__1___boxed(lean_object* v_baseName_4359_, lean_object* v___x_4360_, lean_object* v_success_4361_, lean_object* v___y_4362_, lean_object* v___y_4363_, lean_object* v___y_4364_, lean_object* v___y_4365_, lean_object* v___y_4366_, lean_object* v___y_4367_, lean_object* v___y_4368_){
_start:
{
uint8_t v_success_boxed_4369_; lean_object* v_res_4370_; 
v_success_boxed_4369_ = lean_unbox(v_success_4361_);
v_res_4370_ = l_Lake_Package_gitHubReleaseFacetConfig___lam__1(v_baseName_4359_, v___x_4360_, v_success_boxed_4369_, v___y_4362_, v___y_4363_, v___y_4364_, v___y_4365_, v___y_4366_, v___y_4367_);
lean_dec_ref(v___y_4366_);
lean_dec_ref(v___y_4365_);
lean_dec(v___y_4364_);
lean_dec(v___y_4363_);
lean_dec_ref(v___y_4362_);
return v_res_4370_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_gitHubReleaseFacetConfig___lam__2(lean_object* v___x_4371_, lean_object* v___x_4372_, lean_object* v___x_4373_, lean_object* v_pkg_4374_, lean_object* v___y_4375_, lean_object* v___y_4376_, lean_object* v___y_4377_, lean_object* v___y_4378_, lean_object* v___y_4379_, lean_object* v___y_4380_){
_start:
{
lean_object* v_baseName_4382_; lean_object* v_keyName_4383_; lean_object* v___f_4384_; uint8_t v___x_4385_; lean_object* v___x_4386_; lean_object* v___x_4387_; lean_object* v___x_4388_; lean_object* v___x_4389_; lean_object* v___x_4390_; lean_object* v___x_4391_; lean_object* v___x_4392_; lean_object* v___x_4393_; lean_object* v___x_4394_; lean_object* v___f_4395_; uint8_t v___x_4396_; lean_object* v___x_4397_; 
v_baseName_4382_ = lean_ctor_get(v_pkg_4374_, 1);
v_keyName_4383_ = lean_ctor_get(v_pkg_4374_, 2);
lean_inc(v___x_4371_);
lean_inc_n(v_baseName_4382_, 2);
v___f_4384_ = lean_alloc_closure((void*)(l_Lake_Package_gitHubReleaseFacetConfig___lam__1___boxed), 10, 2);
lean_closure_set(v___f_4384_, 0, v_baseName_4382_);
lean_closure_set(v___f_4384_, 1, v___x_4371_);
v___x_4385_ = 1;
v___x_4386_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_4382_, v___x_4385_);
v___x_4387_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_optFacetDetails___redArg___closed__2));
v___x_4388_ = lean_string_append(v___x_4386_, v___x_4387_);
v___x_4389_ = l_Lake_Name_eraseHead(v___x_4372_);
v___x_4390_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_4389_, v___x_4385_);
v___x_4391_ = lean_string_append(v___x_4388_, v___x_4390_);
lean_dec_ref(v___x_4390_);
lean_inc(v_keyName_4383_);
v___x_4392_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4392_, 0, v_keyName_4383_);
v___x_4393_ = l_Lake_Package_keyword;
v___x_4394_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_4394_, 0, v___x_4392_);
lean_ctor_set(v___x_4394_, 1, v___x_4393_);
lean_ctor_set(v___x_4394_, 2, v_pkg_4374_);
lean_ctor_set(v___x_4394_, 3, v___x_4371_);
lean_inc(v___x_4373_);
v___f_4395_ = lean_alloc_closure((void*)(l___private_Lake_Build_Package_0__Lake_mkBuildCacheFacetConfig___redArg___lam__1___boxed), 10, 3);
lean_closure_set(v___f_4395_, 0, v___x_4394_);
lean_closure_set(v___f_4395_, 1, v___x_4373_);
lean_closure_set(v___f_4395_, 2, v___f_4384_);
v___x_4396_ = 0;
v___x_4397_ = l_Lake_ensureJob___redArg(v___x_4373_, v___f_4395_, v___y_4375_, v___y_4376_, v___y_4377_, v___y_4378_, v___y_4379_, v___y_4380_);
if (lean_obj_tag(v___x_4397_) == 0)
{
lean_object* v_a_4398_; lean_object* v_a_4399_; lean_object* v___x_4401_; uint8_t v_isShared_4402_; uint8_t v_isSharedCheck_4422_; 
v_a_4398_ = lean_ctor_get(v___x_4397_, 0);
v_a_4399_ = lean_ctor_get(v___x_4397_, 1);
v_isSharedCheck_4422_ = !lean_is_exclusive(v___x_4397_);
if (v_isSharedCheck_4422_ == 0)
{
v___x_4401_ = v___x_4397_;
v_isShared_4402_ = v_isSharedCheck_4422_;
goto v_resetjp_4400_;
}
else
{
lean_inc(v_a_4399_);
lean_inc(v_a_4398_);
lean_dec(v___x_4397_);
v___x_4401_ = lean_box(0);
v_isShared_4402_ = v_isSharedCheck_4422_;
goto v_resetjp_4400_;
}
v_resetjp_4400_:
{
lean_object* v_task_4403_; lean_object* v_kind_4404_; lean_object* v___x_4406_; uint8_t v_isShared_4407_; uint8_t v_isSharedCheck_4420_; 
v_task_4403_ = lean_ctor_get(v_a_4398_, 0);
v_kind_4404_ = lean_ctor_get(v_a_4398_, 1);
v_isSharedCheck_4420_ = !lean_is_exclusive(v_a_4398_);
if (v_isSharedCheck_4420_ == 0)
{
lean_object* v_unused_4421_; 
v_unused_4421_ = lean_ctor_get(v_a_4398_, 2);
lean_dec(v_unused_4421_);
v___x_4406_ = v_a_4398_;
v_isShared_4407_ = v_isSharedCheck_4420_;
goto v_resetjp_4405_;
}
else
{
lean_inc(v_kind_4404_);
lean_inc(v_task_4403_);
lean_dec(v_a_4398_);
v___x_4406_ = lean_box(0);
v_isShared_4407_ = v_isSharedCheck_4420_;
goto v_resetjp_4405_;
}
v_resetjp_4405_:
{
lean_object* v_registeredJobs_4408_; lean_object* v_job_4410_; 
v_registeredJobs_4408_ = lean_ctor_get(v___y_4379_, 4);
if (v_isShared_4407_ == 0)
{
lean_ctor_set(v___x_4406_, 2, v___x_4391_);
v_job_4410_ = v___x_4406_;
goto v_reusejp_4409_;
}
else
{
lean_object* v_reuseFailAlloc_4419_; 
v_reuseFailAlloc_4419_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_4419_, 0, v_task_4403_);
lean_ctor_set(v_reuseFailAlloc_4419_, 1, v_kind_4404_);
lean_ctor_set(v_reuseFailAlloc_4419_, 2, v___x_4391_);
v_job_4410_ = v_reuseFailAlloc_4419_;
goto v_reusejp_4409_;
}
v_reusejp_4409_:
{
lean_object* v___x_4411_; lean_object* v___x_4412_; lean_object* v___x_4413_; lean_object* v___x_4414_; lean_object* v___x_4415_; lean_object* v___x_4417_; 
lean_ctor_set_uint8(v_job_4410_, sizeof(void*)*3, v___x_4396_);
v___x_4411_ = lean_st_ref_take(v_registeredJobs_4408_);
lean_inc_ref(v_job_4410_);
v___x_4412_ = l_Lake_Job_toOpaque___redArg(v_job_4410_);
v___x_4413_ = lean_array_push(v___x_4411_, v___x_4412_);
v___x_4414_ = lean_st_ref_put(v_registeredJobs_4408_, v___x_4413_);
v___x_4415_ = l_Lake_Job_renew___redArg(v_job_4410_);
if (v_isShared_4402_ == 0)
{
lean_ctor_set(v___x_4401_, 0, v___x_4415_);
v___x_4417_ = v___x_4401_;
goto v_reusejp_4416_;
}
else
{
lean_object* v_reuseFailAlloc_4418_; 
v_reuseFailAlloc_4418_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4418_, 0, v___x_4415_);
lean_ctor_set(v_reuseFailAlloc_4418_, 1, v_a_4399_);
v___x_4417_ = v_reuseFailAlloc_4418_;
goto v_reusejp_4416_;
}
v_reusejp_4416_:
{
return v___x_4417_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_4391_);
return v___x_4397_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_gitHubReleaseFacetConfig___lam__2___boxed(lean_object* v___x_4423_, lean_object* v___x_4424_, lean_object* v___x_4425_, lean_object* v_pkg_4426_, lean_object* v___y_4427_, lean_object* v___y_4428_, lean_object* v___y_4429_, lean_object* v___y_4430_, lean_object* v___y_4431_, lean_object* v___y_4432_, lean_object* v___y_4433_){
_start:
{
lean_object* v_res_4434_; 
v_res_4434_ = l_Lake_Package_gitHubReleaseFacetConfig___lam__2(v___x_4423_, v___x_4424_, v___x_4425_, v_pkg_4426_, v___y_4427_, v___y_4428_, v___y_4429_, v___y_4430_, v___y_4431_, v___y_4432_);
lean_dec_ref(v___y_4431_);
lean_dec_ref(v___y_4430_);
lean_dec(v___y_4429_);
lean_dec(v___y_4428_);
return v_res_4434_;
}
}
static lean_object* _init_l_Lake_Package_gitHubReleaseFacetConfig___closed__0(void){
_start:
{
lean_object* v___x_4435_; lean_object* v___x_4436_; lean_object* v___x_4437_; lean_object* v___f_4438_; 
v___x_4435_ = l_Lake_instDataKindUnit;
v___x_4436_ = l_Lake_Package_gitHubReleaseFacet;
v___x_4437_ = l_Lake_Package_optGitHubReleaseFacet;
v___f_4438_ = lean_alloc_closure((void*)(l_Lake_Package_gitHubReleaseFacetConfig___lam__2___boxed), 11, 3);
lean_closure_set(v___f_4438_, 0, v___x_4437_);
lean_closure_set(v___f_4438_, 1, v___x_4436_);
lean_closure_set(v___f_4438_, 2, v___x_4435_);
return v___f_4438_;
}
}
static lean_object* _init_l_Lake_Package_gitHubReleaseFacetConfig___closed__1(void){
_start:
{
lean_object* v___f_4439_; uint8_t v___x_4440_; lean_object* v___x_4441_; lean_object* v___f_4442_; lean_object* v___x_4443_; lean_object* v___x_4444_; 
v___f_4439_ = ((lean_object*)(l_Lake_Package_extraDepFacetConfig___closed__0));
v___x_4440_ = 1;
v___x_4441_ = l_Lake_instDataKindUnit;
v___f_4442_ = lean_obj_once(&l_Lake_Package_gitHubReleaseFacetConfig___closed__0, &l_Lake_Package_gitHubReleaseFacetConfig___closed__0_once, _init_l_Lake_Package_gitHubReleaseFacetConfig___closed__0);
v___x_4443_ = l_Lake_Package_keyword;
v___x_4444_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_4444_, 0, v___x_4443_);
lean_ctor_set(v___x_4444_, 1, v___f_4442_);
lean_ctor_set(v___x_4444_, 2, v___x_4441_);
lean_ctor_set(v___x_4444_, 3, v___f_4439_);
lean_ctor_set_uint8(v___x_4444_, sizeof(void*)*4, v___x_4440_);
lean_ctor_set_uint8(v___x_4444_, sizeof(void*)*4 + 1, v___x_4440_);
return v___x_4444_;
}
}
static lean_object* _init_l_Lake_Package_gitHubReleaseFacetConfig(void){
_start:
{
lean_object* v___x_4445_; 
v___x_4445_ = lean_obj_once(&l_Lake_Package_gitHubReleaseFacetConfig___closed__1, &l_Lake_Package_gitHubReleaseFacetConfig___closed__1_once, _init_l_Lake_Package_gitHubReleaseFacetConfig___closed__1);
return v___x_4445_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheAsync___redArg___lam__0(lean_object* v_build_4446_, uint8_t v_x_4447_, lean_object* v___y_4448_, lean_object* v___y_4449_, lean_object* v___y_4450_, lean_object* v___y_4451_, lean_object* v___y_4452_, lean_object* v___y_4453_){
_start:
{
lean_object* v_log_4455_; uint8_t v_action_4456_; uint8_t v_wantsRebuild_4457_; uint8_t v_canceled_4458_; lean_object* v_buildTime_4459_; lean_object* v___x_4461_; uint8_t v_isShared_4462_; uint8_t v_isSharedCheck_4468_; 
v_log_4455_ = lean_ctor_get(v___y_4453_, 0);
v_action_4456_ = lean_ctor_get_uint8(v___y_4453_, sizeof(void*)*3);
v_wantsRebuild_4457_ = lean_ctor_get_uint8(v___y_4453_, sizeof(void*)*3 + 1);
v_canceled_4458_ = lean_ctor_get_uint8(v___y_4453_, sizeof(void*)*3 + 2);
v_buildTime_4459_ = lean_ctor_get(v___y_4453_, 2);
v_isSharedCheck_4468_ = !lean_is_exclusive(v___y_4453_);
if (v_isSharedCheck_4468_ == 0)
{
lean_object* v_unused_4469_; 
v_unused_4469_ = lean_ctor_get(v___y_4453_, 1);
lean_dec(v_unused_4469_);
v___x_4461_ = v___y_4453_;
v_isShared_4462_ = v_isSharedCheck_4468_;
goto v_resetjp_4460_;
}
else
{
lean_inc(v_buildTime_4459_);
lean_inc(v_log_4455_);
lean_dec(v___y_4453_);
v___x_4461_ = lean_box(0);
v_isShared_4462_ = v_isSharedCheck_4468_;
goto v_resetjp_4460_;
}
v_resetjp_4460_:
{
lean_object* v___x_4463_; lean_object* v___x_4465_; 
v___x_4463_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3);
if (v_isShared_4462_ == 0)
{
lean_ctor_set(v___x_4461_, 1, v___x_4463_);
v___x_4465_ = v___x_4461_;
goto v_reusejp_4464_;
}
else
{
lean_object* v_reuseFailAlloc_4467_; 
v_reuseFailAlloc_4467_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_4467_, 0, v_log_4455_);
lean_ctor_set(v_reuseFailAlloc_4467_, 1, v___x_4463_);
lean_ctor_set(v_reuseFailAlloc_4467_, 2, v_buildTime_4459_);
lean_ctor_set_uint8(v_reuseFailAlloc_4467_, sizeof(void*)*3, v_action_4456_);
lean_ctor_set_uint8(v_reuseFailAlloc_4467_, sizeof(void*)*3 + 1, v_wantsRebuild_4457_);
lean_ctor_set_uint8(v_reuseFailAlloc_4467_, sizeof(void*)*3 + 2, v_canceled_4458_);
v___x_4465_ = v_reuseFailAlloc_4467_;
goto v_reusejp_4464_;
}
v_reusejp_4464_:
{
lean_object* v___x_4466_; 
lean_inc_ref(v___y_4452_);
lean_inc_ref(v___y_4451_);
lean_inc(v___y_4450_);
lean_inc(v___y_4449_);
v___x_4466_ = lean_apply_7(v_build_4446_, v___y_4448_, v___y_4449_, v___y_4450_, v___y_4451_, v___y_4452_, v___x_4465_, lean_box(0));
return v___x_4466_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheAsync___redArg___lam__0___boxed(lean_object* v_build_4470_, lean_object* v_x_4471_, lean_object* v___y_4472_, lean_object* v___y_4473_, lean_object* v___y_4474_, lean_object* v___y_4475_, lean_object* v___y_4476_, lean_object* v___y_4477_, lean_object* v___y_4478_){
_start:
{
uint8_t v_x_1605__boxed_4479_; lean_object* v_res_4480_; 
v_x_1605__boxed_4479_ = lean_unbox(v_x_4471_);
v_res_4480_ = l_Lake_Package_afterBuildCacheAsync___redArg___lam__0(v_build_4470_, v_x_1605__boxed_4479_, v___y_4472_, v___y_4473_, v___y_4474_, v___y_4475_, v___y_4476_, v___y_4477_);
lean_dec_ref(v___y_4476_);
lean_dec_ref(v___y_4475_);
lean_dec(v___y_4474_);
lean_dec(v___y_4473_);
return v_res_4480_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheAsync___redArg(lean_object* v_self_4481_, lean_object* v_build_4482_, lean_object* v_a_4483_, lean_object* v_a_4484_, lean_object* v_a_4485_, lean_object* v_a_4486_, lean_object* v_a_4487_, lean_object* v_a_4488_){
_start:
{
lean_object* v_wsIdx_4490_; lean_object* v___x_4491_; uint8_t v___x_4492_; 
v_wsIdx_4490_ = lean_ctor_get(v_self_4481_, 0);
v___x_4491_ = lean_unsigned_to_nat(0u);
v___x_4492_ = lean_nat_dec_eq(v_wsIdx_4490_, v___x_4491_);
if (v___x_4492_ == 0)
{
lean_object* v___f_4493_; lean_object* v___x_4494_; lean_object* v___x_4495_; 
v___f_4493_ = lean_alloc_closure((void*)(l_Lake_Package_afterBuildCacheAsync___redArg___lam__0___boxed), 9, 1);
lean_closure_set(v___f_4493_, 0, v_build_4482_);
v___x_4494_ = lean_box(0);
lean_inc_ref(v_a_4483_);
v___x_4495_ = l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache(v_self_4481_, v_a_4483_, v_a_4484_, v_a_4485_, v_a_4486_, v_a_4487_, v_a_4488_);
if (lean_obj_tag(v___x_4495_) == 0)
{
lean_object* v_a_4496_; lean_object* v_a_4497_; lean_object* v___x_4499_; uint8_t v_isShared_4500_; uint8_t v_isSharedCheck_4506_; 
v_a_4496_ = lean_ctor_get(v___x_4495_, 0);
v_a_4497_ = lean_ctor_get(v___x_4495_, 1);
v_isSharedCheck_4506_ = !lean_is_exclusive(v___x_4495_);
if (v_isSharedCheck_4506_ == 0)
{
v___x_4499_ = v___x_4495_;
v_isShared_4500_ = v_isSharedCheck_4506_;
goto v_resetjp_4498_;
}
else
{
lean_inc(v_a_4497_);
lean_inc(v_a_4496_);
lean_dec(v___x_4495_);
v___x_4499_ = lean_box(0);
v_isShared_4500_ = v_isSharedCheck_4506_;
goto v_resetjp_4498_;
}
v_resetjp_4498_:
{
lean_object* v___x_4501_; lean_object* v___x_4502_; lean_object* v___x_4504_; 
v___x_4501_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3);
v___x_4502_ = l_Lake_Job_bindM___redArg(v___x_4494_, v_a_4496_, v___f_4493_, v___x_4491_, v___x_4492_, v_a_4483_, v_a_4484_, v_a_4485_, v_a_4486_, v_a_4487_, v___x_4501_);
if (v_isShared_4500_ == 0)
{
lean_ctor_set(v___x_4499_, 0, v___x_4502_);
v___x_4504_ = v___x_4499_;
goto v_reusejp_4503_;
}
else
{
lean_object* v_reuseFailAlloc_4505_; 
v_reuseFailAlloc_4505_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4505_, 0, v___x_4502_);
lean_ctor_set(v_reuseFailAlloc_4505_, 1, v_a_4497_);
v___x_4504_ = v_reuseFailAlloc_4505_;
goto v_reusejp_4503_;
}
v_reusejp_4503_:
{
return v___x_4504_;
}
}
}
else
{
lean_object* v_a_4507_; lean_object* v_a_4508_; lean_object* v___x_4510_; uint8_t v_isShared_4511_; uint8_t v_isSharedCheck_4515_; 
lean_dec_ref(v___f_4493_);
lean_dec_ref(v_a_4483_);
v_a_4507_ = lean_ctor_get(v___x_4495_, 0);
v_a_4508_ = lean_ctor_get(v___x_4495_, 1);
v_isSharedCheck_4515_ = !lean_is_exclusive(v___x_4495_);
if (v_isSharedCheck_4515_ == 0)
{
v___x_4510_ = v___x_4495_;
v_isShared_4511_ = v_isSharedCheck_4515_;
goto v_resetjp_4509_;
}
else
{
lean_inc(v_a_4508_);
lean_inc(v_a_4507_);
lean_dec(v___x_4495_);
v___x_4510_ = lean_box(0);
v_isShared_4511_ = v_isSharedCheck_4515_;
goto v_resetjp_4509_;
}
v_resetjp_4509_:
{
lean_object* v___x_4513_; 
if (v_isShared_4511_ == 0)
{
v___x_4513_ = v___x_4510_;
goto v_reusejp_4512_;
}
else
{
lean_object* v_reuseFailAlloc_4514_; 
v_reuseFailAlloc_4514_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4514_, 0, v_a_4507_);
lean_ctor_set(v_reuseFailAlloc_4514_, 1, v_a_4508_);
v___x_4513_ = v_reuseFailAlloc_4514_;
goto v_reusejp_4512_;
}
v_reusejp_4512_:
{
return v___x_4513_;
}
}
}
}
else
{
uint8_t v___x_4516_; uint8_t v___x_4517_; lean_object* v___x_4518_; lean_object* v___x_4519_; lean_object* v___x_4520_; 
lean_dec_ref(v_self_4481_);
v___x_4516_ = 0;
v___x_4517_ = 0;
v___x_4518_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3);
v___x_4519_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_4519_, 0, v_a_4488_);
lean_ctor_set(v___x_4519_, 1, v___x_4518_);
lean_ctor_set(v___x_4519_, 2, v___x_4491_);
lean_ctor_set_uint8(v___x_4519_, sizeof(void*)*3, v___x_4516_);
lean_ctor_set_uint8(v___x_4519_, sizeof(void*)*3 + 1, v___x_4517_);
lean_ctor_set_uint8(v___x_4519_, sizeof(void*)*3 + 2, v___x_4517_);
lean_inc_ref(v_a_4487_);
lean_inc_ref(v_a_4486_);
lean_inc(v_a_4485_);
lean_inc(v_a_4484_);
v___x_4520_ = lean_apply_7(v_build_4482_, v_a_4483_, v_a_4484_, v_a_4485_, v_a_4486_, v_a_4487_, v___x_4519_, lean_box(0));
if (lean_obj_tag(v___x_4520_) == 0)
{
lean_object* v_a_4521_; lean_object* v_a_4522_; lean_object* v___x_4524_; uint8_t v_isShared_4525_; uint8_t v_isSharedCheck_4530_; 
v_a_4521_ = lean_ctor_get(v___x_4520_, 1);
v_a_4522_ = lean_ctor_get(v___x_4520_, 0);
v_isSharedCheck_4530_ = !lean_is_exclusive(v___x_4520_);
if (v_isSharedCheck_4530_ == 0)
{
v___x_4524_ = v___x_4520_;
v_isShared_4525_ = v_isSharedCheck_4530_;
goto v_resetjp_4523_;
}
else
{
lean_inc(v_a_4521_);
lean_inc(v_a_4522_);
lean_dec(v___x_4520_);
v___x_4524_ = lean_box(0);
v_isShared_4525_ = v_isSharedCheck_4530_;
goto v_resetjp_4523_;
}
v_resetjp_4523_:
{
lean_object* v_log_4526_; lean_object* v___x_4528_; 
v_log_4526_ = lean_ctor_get(v_a_4521_, 0);
lean_inc_ref(v_log_4526_);
lean_dec(v_a_4521_);
if (v_isShared_4525_ == 0)
{
lean_ctor_set(v___x_4524_, 1, v_log_4526_);
v___x_4528_ = v___x_4524_;
goto v_reusejp_4527_;
}
else
{
lean_object* v_reuseFailAlloc_4529_; 
v_reuseFailAlloc_4529_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4529_, 0, v_a_4522_);
lean_ctor_set(v_reuseFailAlloc_4529_, 1, v_log_4526_);
v___x_4528_ = v_reuseFailAlloc_4529_;
goto v_reusejp_4527_;
}
v_reusejp_4527_:
{
return v___x_4528_;
}
}
}
else
{
lean_object* v_a_4531_; lean_object* v_a_4532_; lean_object* v___x_4534_; uint8_t v_isShared_4535_; uint8_t v_isSharedCheck_4540_; 
v_a_4531_ = lean_ctor_get(v___x_4520_, 1);
v_a_4532_ = lean_ctor_get(v___x_4520_, 0);
v_isSharedCheck_4540_ = !lean_is_exclusive(v___x_4520_);
if (v_isSharedCheck_4540_ == 0)
{
v___x_4534_ = v___x_4520_;
v_isShared_4535_ = v_isSharedCheck_4540_;
goto v_resetjp_4533_;
}
else
{
lean_inc(v_a_4531_);
lean_inc(v_a_4532_);
lean_dec(v___x_4520_);
v___x_4534_ = lean_box(0);
v_isShared_4535_ = v_isSharedCheck_4540_;
goto v_resetjp_4533_;
}
v_resetjp_4533_:
{
lean_object* v_log_4536_; lean_object* v___x_4538_; 
v_log_4536_ = lean_ctor_get(v_a_4531_, 0);
lean_inc_ref(v_log_4536_);
lean_dec(v_a_4531_);
if (v_isShared_4535_ == 0)
{
lean_ctor_set(v___x_4534_, 1, v_log_4536_);
v___x_4538_ = v___x_4534_;
goto v_reusejp_4537_;
}
else
{
lean_object* v_reuseFailAlloc_4539_; 
v_reuseFailAlloc_4539_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4539_, 0, v_a_4532_);
lean_ctor_set(v_reuseFailAlloc_4539_, 1, v_log_4536_);
v___x_4538_ = v_reuseFailAlloc_4539_;
goto v_reusejp_4537_;
}
v_reusejp_4537_:
{
return v___x_4538_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheAsync___redArg___boxed(lean_object* v_self_4541_, lean_object* v_build_4542_, lean_object* v_a_4543_, lean_object* v_a_4544_, lean_object* v_a_4545_, lean_object* v_a_4546_, lean_object* v_a_4547_, lean_object* v_a_4548_, lean_object* v_a_4549_){
_start:
{
lean_object* v_res_4550_; 
v_res_4550_ = l_Lake_Package_afterBuildCacheAsync___redArg(v_self_4541_, v_build_4542_, v_a_4543_, v_a_4544_, v_a_4545_, v_a_4546_, v_a_4547_, v_a_4548_);
lean_dec_ref(v_a_4547_);
lean_dec_ref(v_a_4546_);
lean_dec(v_a_4545_);
lean_dec(v_a_4544_);
return v_res_4550_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheAsync(lean_object* v_00_u03b1_4551_, lean_object* v_self_4552_, lean_object* v_build_4553_, lean_object* v_a_4554_, lean_object* v_a_4555_, lean_object* v_a_4556_, lean_object* v_a_4557_, lean_object* v_a_4558_, lean_object* v_a_4559_){
_start:
{
lean_object* v___x_4561_; 
v___x_4561_ = l_Lake_Package_afterBuildCacheAsync___redArg(v_self_4552_, v_build_4553_, v_a_4554_, v_a_4555_, v_a_4556_, v_a_4557_, v_a_4558_, v_a_4559_);
return v___x_4561_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheAsync___boxed(lean_object* v_00_u03b1_4562_, lean_object* v_self_4563_, lean_object* v_build_4564_, lean_object* v_a_4565_, lean_object* v_a_4566_, lean_object* v_a_4567_, lean_object* v_a_4568_, lean_object* v_a_4569_, lean_object* v_a_4570_, lean_object* v_a_4571_){
_start:
{
lean_object* v_res_4572_; 
v_res_4572_ = l_Lake_Package_afterBuildCacheAsync(v_00_u03b1_4562_, v_self_4563_, v_build_4564_, v_a_4565_, v_a_4566_, v_a_4567_, v_a_4568_, v_a_4569_, v_a_4570_);
lean_dec_ref(v_a_4569_);
lean_dec_ref(v_a_4568_);
lean_dec(v_a_4567_);
lean_dec(v_a_4566_);
return v_res_4572_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheSync___redArg___lam__0(lean_object* v_build_4573_, uint8_t v_x_4574_, lean_object* v___y_4575_, lean_object* v___y_4576_, lean_object* v___y_4577_, lean_object* v___y_4578_, lean_object* v___y_4579_, lean_object* v___y_4580_){
_start:
{
lean_object* v_log_4582_; uint8_t v_action_4583_; uint8_t v_wantsRebuild_4584_; uint8_t v_canceled_4585_; lean_object* v_buildTime_4586_; lean_object* v___x_4588_; uint8_t v_isShared_4589_; uint8_t v_isSharedCheck_4595_; 
v_log_4582_ = lean_ctor_get(v___y_4580_, 0);
v_action_4583_ = lean_ctor_get_uint8(v___y_4580_, sizeof(void*)*3);
v_wantsRebuild_4584_ = lean_ctor_get_uint8(v___y_4580_, sizeof(void*)*3 + 1);
v_canceled_4585_ = lean_ctor_get_uint8(v___y_4580_, sizeof(void*)*3 + 2);
v_buildTime_4586_ = lean_ctor_get(v___y_4580_, 2);
v_isSharedCheck_4595_ = !lean_is_exclusive(v___y_4580_);
if (v_isSharedCheck_4595_ == 0)
{
lean_object* v_unused_4596_; 
v_unused_4596_ = lean_ctor_get(v___y_4580_, 1);
lean_dec(v_unused_4596_);
v___x_4588_ = v___y_4580_;
v_isShared_4589_ = v_isSharedCheck_4595_;
goto v_resetjp_4587_;
}
else
{
lean_inc(v_buildTime_4586_);
lean_inc(v_log_4582_);
lean_dec(v___y_4580_);
v___x_4588_ = lean_box(0);
v_isShared_4589_ = v_isSharedCheck_4595_;
goto v_resetjp_4587_;
}
v_resetjp_4587_:
{
lean_object* v___x_4590_; lean_object* v___x_4592_; 
v___x_4590_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3);
if (v_isShared_4589_ == 0)
{
lean_ctor_set(v___x_4588_, 1, v___x_4590_);
v___x_4592_ = v___x_4588_;
goto v_reusejp_4591_;
}
else
{
lean_object* v_reuseFailAlloc_4594_; 
v_reuseFailAlloc_4594_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_4594_, 0, v_log_4582_);
lean_ctor_set(v_reuseFailAlloc_4594_, 1, v___x_4590_);
lean_ctor_set(v_reuseFailAlloc_4594_, 2, v_buildTime_4586_);
lean_ctor_set_uint8(v_reuseFailAlloc_4594_, sizeof(void*)*3, v_action_4583_);
lean_ctor_set_uint8(v_reuseFailAlloc_4594_, sizeof(void*)*3 + 1, v_wantsRebuild_4584_);
lean_ctor_set_uint8(v_reuseFailAlloc_4594_, sizeof(void*)*3 + 2, v_canceled_4585_);
v___x_4592_ = v_reuseFailAlloc_4594_;
goto v_reusejp_4591_;
}
v_reusejp_4591_:
{
lean_object* v___x_4593_; 
lean_inc_ref(v___y_4579_);
lean_inc_ref(v___y_4578_);
lean_inc(v___y_4577_);
lean_inc(v___y_4576_);
v___x_4593_ = lean_apply_7(v_build_4573_, v___y_4575_, v___y_4576_, v___y_4577_, v___y_4578_, v___y_4579_, v___x_4592_, lean_box(0));
return v___x_4593_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheSync___redArg___lam__0___boxed(lean_object* v_build_4597_, lean_object* v_x_4598_, lean_object* v___y_4599_, lean_object* v___y_4600_, lean_object* v___y_4601_, lean_object* v___y_4602_, lean_object* v___y_4603_, lean_object* v___y_4604_, lean_object* v___y_4605_){
_start:
{
uint8_t v_x_1635__boxed_4606_; lean_object* v_res_4607_; 
v_x_1635__boxed_4606_ = lean_unbox(v_x_4598_);
v_res_4607_ = l_Lake_Package_afterBuildCacheSync___redArg___lam__0(v_build_4597_, v_x_1635__boxed_4606_, v___y_4599_, v___y_4600_, v___y_4601_, v___y_4602_, v___y_4603_, v___y_4604_);
lean_dec_ref(v___y_4603_);
lean_dec_ref(v___y_4602_);
lean_dec(v___y_4601_);
lean_dec(v___y_4600_);
return v_res_4607_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheSync___redArg(lean_object* v_self_4608_, lean_object* v_build_4609_, lean_object* v_a_4610_, lean_object* v_a_4611_, lean_object* v_a_4612_, lean_object* v_a_4613_, lean_object* v_a_4614_, lean_object* v_a_4615_){
_start:
{
lean_object* v_wsIdx_4617_; lean_object* v___x_4618_; uint8_t v___x_4619_; lean_object* v___x_4620_; 
v_wsIdx_4617_ = lean_ctor_get(v_self_4608_, 0);
v___x_4618_ = lean_unsigned_to_nat(0u);
v___x_4619_ = lean_nat_dec_eq(v_wsIdx_4617_, v___x_4618_);
v___x_4620_ = lean_box(0);
if (v___x_4619_ == 0)
{
lean_object* v___f_4621_; lean_object* v___x_4622_; 
v___f_4621_ = lean_alloc_closure((void*)(l_Lake_Package_afterBuildCacheSync___redArg___lam__0___boxed), 9, 1);
lean_closure_set(v___f_4621_, 0, v_build_4609_);
lean_inc_ref(v_a_4610_);
v___x_4622_ = l___private_Lake_Build_Package_0__Lake_Package_maybeFetchBuildCache(v_self_4608_, v_a_4610_, v_a_4611_, v_a_4612_, v_a_4613_, v_a_4614_, v_a_4615_);
if (lean_obj_tag(v___x_4622_) == 0)
{
lean_object* v_a_4623_; lean_object* v_a_4624_; lean_object* v___x_4626_; uint8_t v_isShared_4627_; uint8_t v_isSharedCheck_4633_; 
v_a_4623_ = lean_ctor_get(v___x_4622_, 0);
v_a_4624_ = lean_ctor_get(v___x_4622_, 1);
v_isSharedCheck_4633_ = !lean_is_exclusive(v___x_4622_);
if (v_isSharedCheck_4633_ == 0)
{
v___x_4626_ = v___x_4622_;
v_isShared_4627_ = v_isSharedCheck_4633_;
goto v_resetjp_4625_;
}
else
{
lean_inc(v_a_4624_);
lean_inc(v_a_4623_);
lean_dec(v___x_4622_);
v___x_4626_ = lean_box(0);
v_isShared_4627_ = v_isSharedCheck_4633_;
goto v_resetjp_4625_;
}
v_resetjp_4625_:
{
lean_object* v___x_4628_; lean_object* v___x_4629_; lean_object* v___x_4631_; 
v___x_4628_ = lean_obj_once(&l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3, &l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3_once, _init_l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__3);
v___x_4629_ = l_Lake_Job_mapM___redArg(v___x_4620_, v_a_4623_, v___f_4621_, v___x_4618_, v___x_4619_, v_a_4610_, v_a_4611_, v_a_4612_, v_a_4613_, v_a_4614_, v___x_4628_);
if (v_isShared_4627_ == 0)
{
lean_ctor_set(v___x_4626_, 0, v___x_4629_);
v___x_4631_ = v___x_4626_;
goto v_reusejp_4630_;
}
else
{
lean_object* v_reuseFailAlloc_4632_; 
v_reuseFailAlloc_4632_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4632_, 0, v___x_4629_);
lean_ctor_set(v_reuseFailAlloc_4632_, 1, v_a_4624_);
v___x_4631_ = v_reuseFailAlloc_4632_;
goto v_reusejp_4630_;
}
v_reusejp_4630_:
{
return v___x_4631_;
}
}
}
else
{
lean_object* v_a_4634_; lean_object* v_a_4635_; lean_object* v___x_4637_; uint8_t v_isShared_4638_; uint8_t v_isSharedCheck_4642_; 
lean_dec_ref(v___f_4621_);
lean_dec_ref(v_a_4610_);
v_a_4634_ = lean_ctor_get(v___x_4622_, 0);
v_a_4635_ = lean_ctor_get(v___x_4622_, 1);
v_isSharedCheck_4642_ = !lean_is_exclusive(v___x_4622_);
if (v_isSharedCheck_4642_ == 0)
{
v___x_4637_ = v___x_4622_;
v_isShared_4638_ = v_isSharedCheck_4642_;
goto v_resetjp_4636_;
}
else
{
lean_inc(v_a_4635_);
lean_inc(v_a_4634_);
lean_dec(v___x_4622_);
v___x_4637_ = lean_box(0);
v_isShared_4638_ = v_isSharedCheck_4642_;
goto v_resetjp_4636_;
}
v_resetjp_4636_:
{
lean_object* v___x_4640_; 
if (v_isShared_4638_ == 0)
{
v___x_4640_ = v___x_4637_;
goto v_reusejp_4639_;
}
else
{
lean_object* v_reuseFailAlloc_4641_; 
v_reuseFailAlloc_4641_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4641_, 0, v_a_4634_);
lean_ctor_set(v_reuseFailAlloc_4641_, 1, v_a_4635_);
v___x_4640_ = v_reuseFailAlloc_4641_;
goto v_reusejp_4639_;
}
v_reusejp_4639_:
{
return v___x_4640_;
}
}
}
}
else
{
lean_object* v___x_4643_; lean_object* v___x_4644_; lean_object* v___x_4645_; 
lean_dec_ref(v_self_4608_);
v___x_4643_ = ((lean_object*)(l___private_Lake_Build_Package_0__Lake_Package_recFetchDeps___redArg___closed__1));
v___x_4644_ = l_Lake_Job_async___redArg(v___x_4620_, v_build_4609_, v___x_4618_, v___x_4643_, v_a_4610_, v_a_4611_, v_a_4612_, v_a_4613_, v_a_4614_);
v___x_4645_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4645_, 0, v___x_4644_);
lean_ctor_set(v___x_4645_, 1, v_a_4615_);
return v___x_4645_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheSync___redArg___boxed(lean_object* v_self_4646_, lean_object* v_build_4647_, lean_object* v_a_4648_, lean_object* v_a_4649_, lean_object* v_a_4650_, lean_object* v_a_4651_, lean_object* v_a_4652_, lean_object* v_a_4653_, lean_object* v_a_4654_){
_start:
{
lean_object* v_res_4655_; 
v_res_4655_ = l_Lake_Package_afterBuildCacheSync___redArg(v_self_4646_, v_build_4647_, v_a_4648_, v_a_4649_, v_a_4650_, v_a_4651_, v_a_4652_, v_a_4653_);
lean_dec_ref(v_a_4652_);
lean_dec_ref(v_a_4651_);
lean_dec(v_a_4650_);
lean_dec(v_a_4649_);
return v_res_4655_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheSync(lean_object* v_00_u03b1_4656_, lean_object* v_self_4657_, lean_object* v_build_4658_, lean_object* v_a_4659_, lean_object* v_a_4660_, lean_object* v_a_4661_, lean_object* v_a_4662_, lean_object* v_a_4663_, lean_object* v_a_4664_){
_start:
{
lean_object* v___x_4666_; 
v___x_4666_ = l_Lake_Package_afterBuildCacheSync___redArg(v_self_4657_, v_build_4658_, v_a_4659_, v_a_4660_, v_a_4661_, v_a_4662_, v_a_4663_, v_a_4664_);
return v___x_4666_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_afterBuildCacheSync___boxed(lean_object* v_00_u03b1_4667_, lean_object* v_self_4668_, lean_object* v_build_4669_, lean_object* v_a_4670_, lean_object* v_a_4671_, lean_object* v_a_4672_, lean_object* v_a_4673_, lean_object* v_a_4674_, lean_object* v_a_4675_, lean_object* v_a_4676_){
_start:
{
lean_object* v_res_4677_; 
v_res_4677_ = l_Lake_Package_afterBuildCacheSync(v_00_u03b1_4667_, v_self_4668_, v_build_4669_, v_a_4670_, v_a_4671_, v_a_4672_, v_a_4673_, v_a_4674_, v_a_4675_);
lean_dec_ref(v_a_4674_);
lean_dec_ref(v_a_4673_);
lean_dec(v_a_4672_);
lean_dec(v_a_4671_);
return v_res_4677_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(lean_object* v_k_4678_, lean_object* v_v_4679_, lean_object* v_t_4680_){
_start:
{
if (lean_obj_tag(v_t_4680_) == 0)
{
lean_object* v_size_4681_; lean_object* v_k_4682_; lean_object* v_v_4683_; lean_object* v_l_4684_; lean_object* v_r_4685_; lean_object* v___x_4687_; uint8_t v_isShared_4688_; uint8_t v_isSharedCheck_4965_; 
v_size_4681_ = lean_ctor_get(v_t_4680_, 0);
v_k_4682_ = lean_ctor_get(v_t_4680_, 1);
v_v_4683_ = lean_ctor_get(v_t_4680_, 2);
v_l_4684_ = lean_ctor_get(v_t_4680_, 3);
v_r_4685_ = lean_ctor_get(v_t_4680_, 4);
v_isSharedCheck_4965_ = !lean_is_exclusive(v_t_4680_);
if (v_isSharedCheck_4965_ == 0)
{
v___x_4687_ = v_t_4680_;
v_isShared_4688_ = v_isSharedCheck_4965_;
goto v_resetjp_4686_;
}
else
{
lean_inc(v_r_4685_);
lean_inc(v_l_4684_);
lean_inc(v_v_4683_);
lean_inc(v_k_4682_);
lean_inc(v_size_4681_);
lean_dec(v_t_4680_);
v___x_4687_ = lean_box(0);
v_isShared_4688_ = v_isSharedCheck_4965_;
goto v_resetjp_4686_;
}
v_resetjp_4686_:
{
uint8_t v___x_4689_; 
v___x_4689_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_4678_, v_k_4682_);
switch(v___x_4689_)
{
case 0:
{
lean_object* v_impl_4690_; lean_object* v___x_4691_; 
lean_dec(v_size_4681_);
v_impl_4690_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v_k_4678_, v_v_4679_, v_l_4684_);
v___x_4691_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_4685_) == 0)
{
lean_object* v_size_4692_; lean_object* v_size_4693_; lean_object* v_k_4694_; lean_object* v_v_4695_; lean_object* v_l_4696_; lean_object* v_r_4697_; lean_object* v___x_4698_; lean_object* v___x_4699_; uint8_t v___x_4700_; 
v_size_4692_ = lean_ctor_get(v_r_4685_, 0);
v_size_4693_ = lean_ctor_get(v_impl_4690_, 0);
v_k_4694_ = lean_ctor_get(v_impl_4690_, 1);
v_v_4695_ = lean_ctor_get(v_impl_4690_, 2);
v_l_4696_ = lean_ctor_get(v_impl_4690_, 3);
v_r_4697_ = lean_ctor_get(v_impl_4690_, 4);
lean_inc(v_r_4697_);
v___x_4698_ = lean_unsigned_to_nat(3u);
v___x_4699_ = lean_nat_mul(v___x_4698_, v_size_4692_);
v___x_4700_ = lean_nat_dec_lt(v___x_4699_, v_size_4693_);
lean_dec(v___x_4699_);
if (v___x_4700_ == 0)
{
lean_object* v___x_4701_; lean_object* v___x_4702_; lean_object* v___x_4704_; 
lean_dec(v_r_4697_);
v___x_4701_ = lean_nat_add(v___x_4691_, v_size_4693_);
v___x_4702_ = lean_nat_add(v___x_4701_, v_size_4692_);
lean_dec(v___x_4701_);
if (v_isShared_4688_ == 0)
{
lean_ctor_set(v___x_4687_, 3, v_impl_4690_);
lean_ctor_set(v___x_4687_, 0, v___x_4702_);
v___x_4704_ = v___x_4687_;
goto v_reusejp_4703_;
}
else
{
lean_object* v_reuseFailAlloc_4705_; 
v_reuseFailAlloc_4705_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4705_, 0, v___x_4702_);
lean_ctor_set(v_reuseFailAlloc_4705_, 1, v_k_4682_);
lean_ctor_set(v_reuseFailAlloc_4705_, 2, v_v_4683_);
lean_ctor_set(v_reuseFailAlloc_4705_, 3, v_impl_4690_);
lean_ctor_set(v_reuseFailAlloc_4705_, 4, v_r_4685_);
v___x_4704_ = v_reuseFailAlloc_4705_;
goto v_reusejp_4703_;
}
v_reusejp_4703_:
{
return v___x_4704_;
}
}
else
{
lean_object* v___x_4707_; uint8_t v_isShared_4708_; uint8_t v_isSharedCheck_4771_; 
lean_inc(v_l_4696_);
lean_inc(v_v_4695_);
lean_inc(v_k_4694_);
lean_inc(v_size_4693_);
v_isSharedCheck_4771_ = !lean_is_exclusive(v_impl_4690_);
if (v_isSharedCheck_4771_ == 0)
{
lean_object* v_unused_4772_; lean_object* v_unused_4773_; lean_object* v_unused_4774_; lean_object* v_unused_4775_; lean_object* v_unused_4776_; 
v_unused_4772_ = lean_ctor_get(v_impl_4690_, 4);
lean_dec(v_unused_4772_);
v_unused_4773_ = lean_ctor_get(v_impl_4690_, 3);
lean_dec(v_unused_4773_);
v_unused_4774_ = lean_ctor_get(v_impl_4690_, 2);
lean_dec(v_unused_4774_);
v_unused_4775_ = lean_ctor_get(v_impl_4690_, 1);
lean_dec(v_unused_4775_);
v_unused_4776_ = lean_ctor_get(v_impl_4690_, 0);
lean_dec(v_unused_4776_);
v___x_4707_ = v_impl_4690_;
v_isShared_4708_ = v_isSharedCheck_4771_;
goto v_resetjp_4706_;
}
else
{
lean_dec(v_impl_4690_);
v___x_4707_ = lean_box(0);
v_isShared_4708_ = v_isSharedCheck_4771_;
goto v_resetjp_4706_;
}
v_resetjp_4706_:
{
lean_object* v_size_4709_; lean_object* v_size_4710_; lean_object* v_k_4711_; lean_object* v_v_4712_; lean_object* v_l_4713_; lean_object* v_r_4714_; lean_object* v___x_4715_; lean_object* v___x_4716_; uint8_t v___x_4717_; 
v_size_4709_ = lean_ctor_get(v_l_4696_, 0);
v_size_4710_ = lean_ctor_get(v_r_4697_, 0);
v_k_4711_ = lean_ctor_get(v_r_4697_, 1);
v_v_4712_ = lean_ctor_get(v_r_4697_, 2);
v_l_4713_ = lean_ctor_get(v_r_4697_, 3);
v_r_4714_ = lean_ctor_get(v_r_4697_, 4);
v___x_4715_ = lean_unsigned_to_nat(2u);
v___x_4716_ = lean_nat_mul(v___x_4715_, v_size_4709_);
v___x_4717_ = lean_nat_dec_lt(v_size_4710_, v___x_4716_);
lean_dec(v___x_4716_);
if (v___x_4717_ == 0)
{
lean_object* v___x_4719_; uint8_t v_isShared_4720_; uint8_t v_isSharedCheck_4746_; 
lean_inc(v_r_4714_);
lean_inc(v_l_4713_);
lean_inc(v_v_4712_);
lean_inc(v_k_4711_);
v_isSharedCheck_4746_ = !lean_is_exclusive(v_r_4697_);
if (v_isSharedCheck_4746_ == 0)
{
lean_object* v_unused_4747_; lean_object* v_unused_4748_; lean_object* v_unused_4749_; lean_object* v_unused_4750_; lean_object* v_unused_4751_; 
v_unused_4747_ = lean_ctor_get(v_r_4697_, 4);
lean_dec(v_unused_4747_);
v_unused_4748_ = lean_ctor_get(v_r_4697_, 3);
lean_dec(v_unused_4748_);
v_unused_4749_ = lean_ctor_get(v_r_4697_, 2);
lean_dec(v_unused_4749_);
v_unused_4750_ = lean_ctor_get(v_r_4697_, 1);
lean_dec(v_unused_4750_);
v_unused_4751_ = lean_ctor_get(v_r_4697_, 0);
lean_dec(v_unused_4751_);
v___x_4719_ = v_r_4697_;
v_isShared_4720_ = v_isSharedCheck_4746_;
goto v_resetjp_4718_;
}
else
{
lean_dec(v_r_4697_);
v___x_4719_ = lean_box(0);
v_isShared_4720_ = v_isSharedCheck_4746_;
goto v_resetjp_4718_;
}
v_resetjp_4718_:
{
lean_object* v___x_4721_; lean_object* v___x_4722_; lean_object* v___y_4724_; lean_object* v___y_4725_; lean_object* v___y_4726_; lean_object* v___x_4734_; lean_object* v___y_4736_; 
v___x_4721_ = lean_nat_add(v___x_4691_, v_size_4693_);
lean_dec(v_size_4693_);
v___x_4722_ = lean_nat_add(v___x_4721_, v_size_4692_);
lean_dec(v___x_4721_);
v___x_4734_ = lean_nat_add(v___x_4691_, v_size_4709_);
if (lean_obj_tag(v_l_4713_) == 0)
{
lean_object* v_size_4744_; 
v_size_4744_ = lean_ctor_get(v_l_4713_, 0);
lean_inc(v_size_4744_);
v___y_4736_ = v_size_4744_;
goto v___jp_4735_;
}
else
{
lean_object* v___x_4745_; 
v___x_4745_ = lean_unsigned_to_nat(0u);
v___y_4736_ = v___x_4745_;
goto v___jp_4735_;
}
v___jp_4723_:
{
lean_object* v___x_4727_; lean_object* v___x_4729_; 
v___x_4727_ = lean_nat_add(v___y_4724_, v___y_4726_);
lean_dec(v___y_4726_);
lean_dec(v___y_4724_);
if (v_isShared_4720_ == 0)
{
lean_ctor_set(v___x_4719_, 4, v_r_4685_);
lean_ctor_set(v___x_4719_, 3, v_r_4714_);
lean_ctor_set(v___x_4719_, 2, v_v_4683_);
lean_ctor_set(v___x_4719_, 1, v_k_4682_);
lean_ctor_set(v___x_4719_, 0, v___x_4727_);
v___x_4729_ = v___x_4719_;
goto v_reusejp_4728_;
}
else
{
lean_object* v_reuseFailAlloc_4733_; 
v_reuseFailAlloc_4733_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4733_, 0, v___x_4727_);
lean_ctor_set(v_reuseFailAlloc_4733_, 1, v_k_4682_);
lean_ctor_set(v_reuseFailAlloc_4733_, 2, v_v_4683_);
lean_ctor_set(v_reuseFailAlloc_4733_, 3, v_r_4714_);
lean_ctor_set(v_reuseFailAlloc_4733_, 4, v_r_4685_);
v___x_4729_ = v_reuseFailAlloc_4733_;
goto v_reusejp_4728_;
}
v_reusejp_4728_:
{
lean_object* v___x_4731_; 
if (v_isShared_4708_ == 0)
{
lean_ctor_set(v___x_4707_, 4, v___x_4729_);
lean_ctor_set(v___x_4707_, 3, v___y_4725_);
lean_ctor_set(v___x_4707_, 2, v_v_4712_);
lean_ctor_set(v___x_4707_, 1, v_k_4711_);
lean_ctor_set(v___x_4707_, 0, v___x_4722_);
v___x_4731_ = v___x_4707_;
goto v_reusejp_4730_;
}
else
{
lean_object* v_reuseFailAlloc_4732_; 
v_reuseFailAlloc_4732_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4732_, 0, v___x_4722_);
lean_ctor_set(v_reuseFailAlloc_4732_, 1, v_k_4711_);
lean_ctor_set(v_reuseFailAlloc_4732_, 2, v_v_4712_);
lean_ctor_set(v_reuseFailAlloc_4732_, 3, v___y_4725_);
lean_ctor_set(v_reuseFailAlloc_4732_, 4, v___x_4729_);
v___x_4731_ = v_reuseFailAlloc_4732_;
goto v_reusejp_4730_;
}
v_reusejp_4730_:
{
return v___x_4731_;
}
}
}
v___jp_4735_:
{
lean_object* v___x_4737_; lean_object* v___x_4739_; 
v___x_4737_ = lean_nat_add(v___x_4734_, v___y_4736_);
lean_dec(v___y_4736_);
lean_dec(v___x_4734_);
if (v_isShared_4688_ == 0)
{
lean_ctor_set(v___x_4687_, 4, v_l_4713_);
lean_ctor_set(v___x_4687_, 3, v_l_4696_);
lean_ctor_set(v___x_4687_, 2, v_v_4695_);
lean_ctor_set(v___x_4687_, 1, v_k_4694_);
lean_ctor_set(v___x_4687_, 0, v___x_4737_);
v___x_4739_ = v___x_4687_;
goto v_reusejp_4738_;
}
else
{
lean_object* v_reuseFailAlloc_4743_; 
v_reuseFailAlloc_4743_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4743_, 0, v___x_4737_);
lean_ctor_set(v_reuseFailAlloc_4743_, 1, v_k_4694_);
lean_ctor_set(v_reuseFailAlloc_4743_, 2, v_v_4695_);
lean_ctor_set(v_reuseFailAlloc_4743_, 3, v_l_4696_);
lean_ctor_set(v_reuseFailAlloc_4743_, 4, v_l_4713_);
v___x_4739_ = v_reuseFailAlloc_4743_;
goto v_reusejp_4738_;
}
v_reusejp_4738_:
{
lean_object* v___x_4740_; 
v___x_4740_ = lean_nat_add(v___x_4691_, v_size_4692_);
if (lean_obj_tag(v_r_4714_) == 0)
{
lean_object* v_size_4741_; 
v_size_4741_ = lean_ctor_get(v_r_4714_, 0);
lean_inc(v_size_4741_);
v___y_4724_ = v___x_4740_;
v___y_4725_ = v___x_4739_;
v___y_4726_ = v_size_4741_;
goto v___jp_4723_;
}
else
{
lean_object* v___x_4742_; 
v___x_4742_ = lean_unsigned_to_nat(0u);
v___y_4724_ = v___x_4740_;
v___y_4725_ = v___x_4739_;
v___y_4726_ = v___x_4742_;
goto v___jp_4723_;
}
}
}
}
}
else
{
lean_object* v___x_4752_; lean_object* v___x_4753_; lean_object* v___x_4754_; lean_object* v___x_4755_; lean_object* v___x_4757_; 
lean_del_object(v___x_4687_);
v___x_4752_ = lean_nat_add(v___x_4691_, v_size_4693_);
lean_dec(v_size_4693_);
v___x_4753_ = lean_nat_add(v___x_4752_, v_size_4692_);
lean_dec(v___x_4752_);
v___x_4754_ = lean_nat_add(v___x_4691_, v_size_4692_);
v___x_4755_ = lean_nat_add(v___x_4754_, v_size_4710_);
lean_dec(v___x_4754_);
lean_inc_ref(v_r_4685_);
if (v_isShared_4708_ == 0)
{
lean_ctor_set(v___x_4707_, 4, v_r_4685_);
lean_ctor_set(v___x_4707_, 3, v_r_4697_);
lean_ctor_set(v___x_4707_, 2, v_v_4683_);
lean_ctor_set(v___x_4707_, 1, v_k_4682_);
lean_ctor_set(v___x_4707_, 0, v___x_4755_);
v___x_4757_ = v___x_4707_;
goto v_reusejp_4756_;
}
else
{
lean_object* v_reuseFailAlloc_4770_; 
v_reuseFailAlloc_4770_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4770_, 0, v___x_4755_);
lean_ctor_set(v_reuseFailAlloc_4770_, 1, v_k_4682_);
lean_ctor_set(v_reuseFailAlloc_4770_, 2, v_v_4683_);
lean_ctor_set(v_reuseFailAlloc_4770_, 3, v_r_4697_);
lean_ctor_set(v_reuseFailAlloc_4770_, 4, v_r_4685_);
v___x_4757_ = v_reuseFailAlloc_4770_;
goto v_reusejp_4756_;
}
v_reusejp_4756_:
{
lean_object* v___x_4759_; uint8_t v_isShared_4760_; uint8_t v_isSharedCheck_4764_; 
v_isSharedCheck_4764_ = !lean_is_exclusive(v_r_4685_);
if (v_isSharedCheck_4764_ == 0)
{
lean_object* v_unused_4765_; lean_object* v_unused_4766_; lean_object* v_unused_4767_; lean_object* v_unused_4768_; lean_object* v_unused_4769_; 
v_unused_4765_ = lean_ctor_get(v_r_4685_, 4);
lean_dec(v_unused_4765_);
v_unused_4766_ = lean_ctor_get(v_r_4685_, 3);
lean_dec(v_unused_4766_);
v_unused_4767_ = lean_ctor_get(v_r_4685_, 2);
lean_dec(v_unused_4767_);
v_unused_4768_ = lean_ctor_get(v_r_4685_, 1);
lean_dec(v_unused_4768_);
v_unused_4769_ = lean_ctor_get(v_r_4685_, 0);
lean_dec(v_unused_4769_);
v___x_4759_ = v_r_4685_;
v_isShared_4760_ = v_isSharedCheck_4764_;
goto v_resetjp_4758_;
}
else
{
lean_dec(v_r_4685_);
v___x_4759_ = lean_box(0);
v_isShared_4760_ = v_isSharedCheck_4764_;
goto v_resetjp_4758_;
}
v_resetjp_4758_:
{
lean_object* v___x_4762_; 
if (v_isShared_4760_ == 0)
{
lean_ctor_set(v___x_4759_, 4, v___x_4757_);
lean_ctor_set(v___x_4759_, 3, v_l_4696_);
lean_ctor_set(v___x_4759_, 2, v_v_4695_);
lean_ctor_set(v___x_4759_, 1, v_k_4694_);
lean_ctor_set(v___x_4759_, 0, v___x_4753_);
v___x_4762_ = v___x_4759_;
goto v_reusejp_4761_;
}
else
{
lean_object* v_reuseFailAlloc_4763_; 
v_reuseFailAlloc_4763_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4763_, 0, v___x_4753_);
lean_ctor_set(v_reuseFailAlloc_4763_, 1, v_k_4694_);
lean_ctor_set(v_reuseFailAlloc_4763_, 2, v_v_4695_);
lean_ctor_set(v_reuseFailAlloc_4763_, 3, v_l_4696_);
lean_ctor_set(v_reuseFailAlloc_4763_, 4, v___x_4757_);
v___x_4762_ = v_reuseFailAlloc_4763_;
goto v_reusejp_4761_;
}
v_reusejp_4761_:
{
return v___x_4762_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_4777_; 
v_l_4777_ = lean_ctor_get(v_impl_4690_, 3);
if (lean_obj_tag(v_l_4777_) == 0)
{
lean_object* v_r_4778_; lean_object* v_k_4779_; lean_object* v_v_4780_; lean_object* v___x_4782_; uint8_t v_isShared_4783_; uint8_t v_isSharedCheck_4791_; 
lean_inc_ref(v_l_4777_);
v_r_4778_ = lean_ctor_get(v_impl_4690_, 4);
v_k_4779_ = lean_ctor_get(v_impl_4690_, 1);
v_v_4780_ = lean_ctor_get(v_impl_4690_, 2);
v_isSharedCheck_4791_ = !lean_is_exclusive(v_impl_4690_);
if (v_isSharedCheck_4791_ == 0)
{
lean_object* v_unused_4792_; lean_object* v_unused_4793_; 
v_unused_4792_ = lean_ctor_get(v_impl_4690_, 3);
lean_dec(v_unused_4792_);
v_unused_4793_ = lean_ctor_get(v_impl_4690_, 0);
lean_dec(v_unused_4793_);
v___x_4782_ = v_impl_4690_;
v_isShared_4783_ = v_isSharedCheck_4791_;
goto v_resetjp_4781_;
}
else
{
lean_inc(v_r_4778_);
lean_inc(v_v_4780_);
lean_inc(v_k_4779_);
lean_dec(v_impl_4690_);
v___x_4782_ = lean_box(0);
v_isShared_4783_ = v_isSharedCheck_4791_;
goto v_resetjp_4781_;
}
v_resetjp_4781_:
{
lean_object* v___x_4784_; lean_object* v___x_4786_; 
v___x_4784_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_4778_);
if (v_isShared_4783_ == 0)
{
lean_ctor_set(v___x_4782_, 3, v_r_4778_);
lean_ctor_set(v___x_4782_, 2, v_v_4683_);
lean_ctor_set(v___x_4782_, 1, v_k_4682_);
lean_ctor_set(v___x_4782_, 0, v___x_4691_);
v___x_4786_ = v___x_4782_;
goto v_reusejp_4785_;
}
else
{
lean_object* v_reuseFailAlloc_4790_; 
v_reuseFailAlloc_4790_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4790_, 0, v___x_4691_);
lean_ctor_set(v_reuseFailAlloc_4790_, 1, v_k_4682_);
lean_ctor_set(v_reuseFailAlloc_4790_, 2, v_v_4683_);
lean_ctor_set(v_reuseFailAlloc_4790_, 3, v_r_4778_);
lean_ctor_set(v_reuseFailAlloc_4790_, 4, v_r_4778_);
v___x_4786_ = v_reuseFailAlloc_4790_;
goto v_reusejp_4785_;
}
v_reusejp_4785_:
{
lean_object* v___x_4788_; 
if (v_isShared_4688_ == 0)
{
lean_ctor_set(v___x_4687_, 4, v___x_4786_);
lean_ctor_set(v___x_4687_, 3, v_l_4777_);
lean_ctor_set(v___x_4687_, 2, v_v_4780_);
lean_ctor_set(v___x_4687_, 1, v_k_4779_);
lean_ctor_set(v___x_4687_, 0, v___x_4784_);
v___x_4788_ = v___x_4687_;
goto v_reusejp_4787_;
}
else
{
lean_object* v_reuseFailAlloc_4789_; 
v_reuseFailAlloc_4789_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4789_, 0, v___x_4784_);
lean_ctor_set(v_reuseFailAlloc_4789_, 1, v_k_4779_);
lean_ctor_set(v_reuseFailAlloc_4789_, 2, v_v_4780_);
lean_ctor_set(v_reuseFailAlloc_4789_, 3, v_l_4777_);
lean_ctor_set(v_reuseFailAlloc_4789_, 4, v___x_4786_);
v___x_4788_ = v_reuseFailAlloc_4789_;
goto v_reusejp_4787_;
}
v_reusejp_4787_:
{
return v___x_4788_;
}
}
}
}
else
{
lean_object* v_r_4794_; 
v_r_4794_ = lean_ctor_get(v_impl_4690_, 4);
lean_inc(v_r_4794_);
if (lean_obj_tag(v_r_4794_) == 0)
{
lean_object* v_k_4795_; lean_object* v_v_4796_; lean_object* v___x_4798_; uint8_t v_isShared_4799_; uint8_t v_isSharedCheck_4819_; 
lean_inc(v_l_4777_);
v_k_4795_ = lean_ctor_get(v_impl_4690_, 1);
v_v_4796_ = lean_ctor_get(v_impl_4690_, 2);
v_isSharedCheck_4819_ = !lean_is_exclusive(v_impl_4690_);
if (v_isSharedCheck_4819_ == 0)
{
lean_object* v_unused_4820_; lean_object* v_unused_4821_; lean_object* v_unused_4822_; 
v_unused_4820_ = lean_ctor_get(v_impl_4690_, 4);
lean_dec(v_unused_4820_);
v_unused_4821_ = lean_ctor_get(v_impl_4690_, 3);
lean_dec(v_unused_4821_);
v_unused_4822_ = lean_ctor_get(v_impl_4690_, 0);
lean_dec(v_unused_4822_);
v___x_4798_ = v_impl_4690_;
v_isShared_4799_ = v_isSharedCheck_4819_;
goto v_resetjp_4797_;
}
else
{
lean_inc(v_v_4796_);
lean_inc(v_k_4795_);
lean_dec(v_impl_4690_);
v___x_4798_ = lean_box(0);
v_isShared_4799_ = v_isSharedCheck_4819_;
goto v_resetjp_4797_;
}
v_resetjp_4797_:
{
lean_object* v_k_4800_; lean_object* v_v_4801_; lean_object* v___x_4803_; uint8_t v_isShared_4804_; uint8_t v_isSharedCheck_4815_; 
v_k_4800_ = lean_ctor_get(v_r_4794_, 1);
v_v_4801_ = lean_ctor_get(v_r_4794_, 2);
v_isSharedCheck_4815_ = !lean_is_exclusive(v_r_4794_);
if (v_isSharedCheck_4815_ == 0)
{
lean_object* v_unused_4816_; lean_object* v_unused_4817_; lean_object* v_unused_4818_; 
v_unused_4816_ = lean_ctor_get(v_r_4794_, 4);
lean_dec(v_unused_4816_);
v_unused_4817_ = lean_ctor_get(v_r_4794_, 3);
lean_dec(v_unused_4817_);
v_unused_4818_ = lean_ctor_get(v_r_4794_, 0);
lean_dec(v_unused_4818_);
v___x_4803_ = v_r_4794_;
v_isShared_4804_ = v_isSharedCheck_4815_;
goto v_resetjp_4802_;
}
else
{
lean_inc(v_v_4801_);
lean_inc(v_k_4800_);
lean_dec(v_r_4794_);
v___x_4803_ = lean_box(0);
v_isShared_4804_ = v_isSharedCheck_4815_;
goto v_resetjp_4802_;
}
v_resetjp_4802_:
{
lean_object* v___x_4805_; lean_object* v___x_4807_; 
v___x_4805_ = lean_unsigned_to_nat(3u);
if (v_isShared_4804_ == 0)
{
lean_ctor_set(v___x_4803_, 4, v_l_4777_);
lean_ctor_set(v___x_4803_, 3, v_l_4777_);
lean_ctor_set(v___x_4803_, 2, v_v_4796_);
lean_ctor_set(v___x_4803_, 1, v_k_4795_);
lean_ctor_set(v___x_4803_, 0, v___x_4691_);
v___x_4807_ = v___x_4803_;
goto v_reusejp_4806_;
}
else
{
lean_object* v_reuseFailAlloc_4814_; 
v_reuseFailAlloc_4814_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4814_, 0, v___x_4691_);
lean_ctor_set(v_reuseFailAlloc_4814_, 1, v_k_4795_);
lean_ctor_set(v_reuseFailAlloc_4814_, 2, v_v_4796_);
lean_ctor_set(v_reuseFailAlloc_4814_, 3, v_l_4777_);
lean_ctor_set(v_reuseFailAlloc_4814_, 4, v_l_4777_);
v___x_4807_ = v_reuseFailAlloc_4814_;
goto v_reusejp_4806_;
}
v_reusejp_4806_:
{
lean_object* v___x_4809_; 
if (v_isShared_4799_ == 0)
{
lean_ctor_set(v___x_4798_, 4, v_l_4777_);
lean_ctor_set(v___x_4798_, 2, v_v_4683_);
lean_ctor_set(v___x_4798_, 1, v_k_4682_);
lean_ctor_set(v___x_4798_, 0, v___x_4691_);
v___x_4809_ = v___x_4798_;
goto v_reusejp_4808_;
}
else
{
lean_object* v_reuseFailAlloc_4813_; 
v_reuseFailAlloc_4813_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4813_, 0, v___x_4691_);
lean_ctor_set(v_reuseFailAlloc_4813_, 1, v_k_4682_);
lean_ctor_set(v_reuseFailAlloc_4813_, 2, v_v_4683_);
lean_ctor_set(v_reuseFailAlloc_4813_, 3, v_l_4777_);
lean_ctor_set(v_reuseFailAlloc_4813_, 4, v_l_4777_);
v___x_4809_ = v_reuseFailAlloc_4813_;
goto v_reusejp_4808_;
}
v_reusejp_4808_:
{
lean_object* v___x_4811_; 
if (v_isShared_4688_ == 0)
{
lean_ctor_set(v___x_4687_, 4, v___x_4809_);
lean_ctor_set(v___x_4687_, 3, v___x_4807_);
lean_ctor_set(v___x_4687_, 2, v_v_4801_);
lean_ctor_set(v___x_4687_, 1, v_k_4800_);
lean_ctor_set(v___x_4687_, 0, v___x_4805_);
v___x_4811_ = v___x_4687_;
goto v_reusejp_4810_;
}
else
{
lean_object* v_reuseFailAlloc_4812_; 
v_reuseFailAlloc_4812_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4812_, 0, v___x_4805_);
lean_ctor_set(v_reuseFailAlloc_4812_, 1, v_k_4800_);
lean_ctor_set(v_reuseFailAlloc_4812_, 2, v_v_4801_);
lean_ctor_set(v_reuseFailAlloc_4812_, 3, v___x_4807_);
lean_ctor_set(v_reuseFailAlloc_4812_, 4, v___x_4809_);
v___x_4811_ = v_reuseFailAlloc_4812_;
goto v_reusejp_4810_;
}
v_reusejp_4810_:
{
return v___x_4811_;
}
}
}
}
}
}
else
{
lean_object* v___x_4823_; lean_object* v___x_4825_; 
v___x_4823_ = lean_unsigned_to_nat(2u);
if (v_isShared_4688_ == 0)
{
lean_ctor_set(v___x_4687_, 4, v_r_4794_);
lean_ctor_set(v___x_4687_, 3, v_impl_4690_);
lean_ctor_set(v___x_4687_, 0, v___x_4823_);
v___x_4825_ = v___x_4687_;
goto v_reusejp_4824_;
}
else
{
lean_object* v_reuseFailAlloc_4826_; 
v_reuseFailAlloc_4826_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4826_, 0, v___x_4823_);
lean_ctor_set(v_reuseFailAlloc_4826_, 1, v_k_4682_);
lean_ctor_set(v_reuseFailAlloc_4826_, 2, v_v_4683_);
lean_ctor_set(v_reuseFailAlloc_4826_, 3, v_impl_4690_);
lean_ctor_set(v_reuseFailAlloc_4826_, 4, v_r_4794_);
v___x_4825_ = v_reuseFailAlloc_4826_;
goto v_reusejp_4824_;
}
v_reusejp_4824_:
{
return v___x_4825_;
}
}
}
}
}
case 1:
{
lean_object* v___x_4828_; 
lean_dec(v_v_4683_);
lean_dec(v_k_4682_);
if (v_isShared_4688_ == 0)
{
lean_ctor_set(v___x_4687_, 2, v_v_4679_);
lean_ctor_set(v___x_4687_, 1, v_k_4678_);
v___x_4828_ = v___x_4687_;
goto v_reusejp_4827_;
}
else
{
lean_object* v_reuseFailAlloc_4829_; 
v_reuseFailAlloc_4829_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4829_, 0, v_size_4681_);
lean_ctor_set(v_reuseFailAlloc_4829_, 1, v_k_4678_);
lean_ctor_set(v_reuseFailAlloc_4829_, 2, v_v_4679_);
lean_ctor_set(v_reuseFailAlloc_4829_, 3, v_l_4684_);
lean_ctor_set(v_reuseFailAlloc_4829_, 4, v_r_4685_);
v___x_4828_ = v_reuseFailAlloc_4829_;
goto v_reusejp_4827_;
}
v_reusejp_4827_:
{
return v___x_4828_;
}
}
default: 
{
lean_object* v_impl_4830_; lean_object* v___x_4831_; 
lean_dec(v_size_4681_);
v_impl_4830_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v_k_4678_, v_v_4679_, v_r_4685_);
v___x_4831_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_4684_) == 0)
{
lean_object* v_size_4832_; lean_object* v_size_4833_; lean_object* v_k_4834_; lean_object* v_v_4835_; lean_object* v_l_4836_; lean_object* v_r_4837_; lean_object* v___x_4838_; lean_object* v___x_4839_; uint8_t v___x_4840_; 
v_size_4832_ = lean_ctor_get(v_l_4684_, 0);
v_size_4833_ = lean_ctor_get(v_impl_4830_, 0);
v_k_4834_ = lean_ctor_get(v_impl_4830_, 1);
v_v_4835_ = lean_ctor_get(v_impl_4830_, 2);
v_l_4836_ = lean_ctor_get(v_impl_4830_, 3);
lean_inc(v_l_4836_);
v_r_4837_ = lean_ctor_get(v_impl_4830_, 4);
v___x_4838_ = lean_unsigned_to_nat(3u);
v___x_4839_ = lean_nat_mul(v___x_4838_, v_size_4832_);
v___x_4840_ = lean_nat_dec_lt(v___x_4839_, v_size_4833_);
lean_dec(v___x_4839_);
if (v___x_4840_ == 0)
{
lean_object* v___x_4841_; lean_object* v___x_4842_; lean_object* v___x_4844_; 
lean_dec(v_l_4836_);
v___x_4841_ = lean_nat_add(v___x_4831_, v_size_4832_);
v___x_4842_ = lean_nat_add(v___x_4841_, v_size_4833_);
lean_dec(v___x_4841_);
if (v_isShared_4688_ == 0)
{
lean_ctor_set(v___x_4687_, 4, v_impl_4830_);
lean_ctor_set(v___x_4687_, 0, v___x_4842_);
v___x_4844_ = v___x_4687_;
goto v_reusejp_4843_;
}
else
{
lean_object* v_reuseFailAlloc_4845_; 
v_reuseFailAlloc_4845_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4845_, 0, v___x_4842_);
lean_ctor_set(v_reuseFailAlloc_4845_, 1, v_k_4682_);
lean_ctor_set(v_reuseFailAlloc_4845_, 2, v_v_4683_);
lean_ctor_set(v_reuseFailAlloc_4845_, 3, v_l_4684_);
lean_ctor_set(v_reuseFailAlloc_4845_, 4, v_impl_4830_);
v___x_4844_ = v_reuseFailAlloc_4845_;
goto v_reusejp_4843_;
}
v_reusejp_4843_:
{
return v___x_4844_;
}
}
else
{
lean_object* v___x_4847_; uint8_t v_isShared_4848_; uint8_t v_isSharedCheck_4909_; 
lean_inc(v_r_4837_);
lean_inc(v_v_4835_);
lean_inc(v_k_4834_);
lean_inc(v_size_4833_);
v_isSharedCheck_4909_ = !lean_is_exclusive(v_impl_4830_);
if (v_isSharedCheck_4909_ == 0)
{
lean_object* v_unused_4910_; lean_object* v_unused_4911_; lean_object* v_unused_4912_; lean_object* v_unused_4913_; lean_object* v_unused_4914_; 
v_unused_4910_ = lean_ctor_get(v_impl_4830_, 4);
lean_dec(v_unused_4910_);
v_unused_4911_ = lean_ctor_get(v_impl_4830_, 3);
lean_dec(v_unused_4911_);
v_unused_4912_ = lean_ctor_get(v_impl_4830_, 2);
lean_dec(v_unused_4912_);
v_unused_4913_ = lean_ctor_get(v_impl_4830_, 1);
lean_dec(v_unused_4913_);
v_unused_4914_ = lean_ctor_get(v_impl_4830_, 0);
lean_dec(v_unused_4914_);
v___x_4847_ = v_impl_4830_;
v_isShared_4848_ = v_isSharedCheck_4909_;
goto v_resetjp_4846_;
}
else
{
lean_dec(v_impl_4830_);
v___x_4847_ = lean_box(0);
v_isShared_4848_ = v_isSharedCheck_4909_;
goto v_resetjp_4846_;
}
v_resetjp_4846_:
{
lean_object* v_size_4849_; lean_object* v_k_4850_; lean_object* v_v_4851_; lean_object* v_l_4852_; lean_object* v_r_4853_; lean_object* v_size_4854_; lean_object* v___x_4855_; lean_object* v___x_4856_; uint8_t v___x_4857_; 
v_size_4849_ = lean_ctor_get(v_l_4836_, 0);
v_k_4850_ = lean_ctor_get(v_l_4836_, 1);
v_v_4851_ = lean_ctor_get(v_l_4836_, 2);
v_l_4852_ = lean_ctor_get(v_l_4836_, 3);
v_r_4853_ = lean_ctor_get(v_l_4836_, 4);
v_size_4854_ = lean_ctor_get(v_r_4837_, 0);
v___x_4855_ = lean_unsigned_to_nat(2u);
v___x_4856_ = lean_nat_mul(v___x_4855_, v_size_4854_);
v___x_4857_ = lean_nat_dec_lt(v_size_4849_, v___x_4856_);
lean_dec(v___x_4856_);
if (v___x_4857_ == 0)
{
lean_object* v___x_4859_; uint8_t v_isShared_4860_; uint8_t v_isSharedCheck_4885_; 
lean_inc(v_r_4853_);
lean_inc(v_l_4852_);
lean_inc(v_v_4851_);
lean_inc(v_k_4850_);
v_isSharedCheck_4885_ = !lean_is_exclusive(v_l_4836_);
if (v_isSharedCheck_4885_ == 0)
{
lean_object* v_unused_4886_; lean_object* v_unused_4887_; lean_object* v_unused_4888_; lean_object* v_unused_4889_; lean_object* v_unused_4890_; 
v_unused_4886_ = lean_ctor_get(v_l_4836_, 4);
lean_dec(v_unused_4886_);
v_unused_4887_ = lean_ctor_get(v_l_4836_, 3);
lean_dec(v_unused_4887_);
v_unused_4888_ = lean_ctor_get(v_l_4836_, 2);
lean_dec(v_unused_4888_);
v_unused_4889_ = lean_ctor_get(v_l_4836_, 1);
lean_dec(v_unused_4889_);
v_unused_4890_ = lean_ctor_get(v_l_4836_, 0);
lean_dec(v_unused_4890_);
v___x_4859_ = v_l_4836_;
v_isShared_4860_ = v_isSharedCheck_4885_;
goto v_resetjp_4858_;
}
else
{
lean_dec(v_l_4836_);
v___x_4859_ = lean_box(0);
v_isShared_4860_ = v_isSharedCheck_4885_;
goto v_resetjp_4858_;
}
v_resetjp_4858_:
{
lean_object* v___x_4861_; lean_object* v___x_4862_; lean_object* v___y_4864_; lean_object* v___y_4865_; lean_object* v___y_4866_; lean_object* v___y_4875_; 
v___x_4861_ = lean_nat_add(v___x_4831_, v_size_4832_);
v___x_4862_ = lean_nat_add(v___x_4861_, v_size_4833_);
lean_dec(v_size_4833_);
if (lean_obj_tag(v_l_4852_) == 0)
{
lean_object* v_size_4883_; 
v_size_4883_ = lean_ctor_get(v_l_4852_, 0);
lean_inc(v_size_4883_);
v___y_4875_ = v_size_4883_;
goto v___jp_4874_;
}
else
{
lean_object* v___x_4884_; 
v___x_4884_ = lean_unsigned_to_nat(0u);
v___y_4875_ = v___x_4884_;
goto v___jp_4874_;
}
v___jp_4863_:
{
lean_object* v___x_4867_; lean_object* v___x_4869_; 
v___x_4867_ = lean_nat_add(v___y_4864_, v___y_4866_);
lean_dec(v___y_4866_);
lean_dec(v___y_4864_);
if (v_isShared_4860_ == 0)
{
lean_ctor_set(v___x_4859_, 4, v_r_4837_);
lean_ctor_set(v___x_4859_, 3, v_r_4853_);
lean_ctor_set(v___x_4859_, 2, v_v_4835_);
lean_ctor_set(v___x_4859_, 1, v_k_4834_);
lean_ctor_set(v___x_4859_, 0, v___x_4867_);
v___x_4869_ = v___x_4859_;
goto v_reusejp_4868_;
}
else
{
lean_object* v_reuseFailAlloc_4873_; 
v_reuseFailAlloc_4873_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4873_, 0, v___x_4867_);
lean_ctor_set(v_reuseFailAlloc_4873_, 1, v_k_4834_);
lean_ctor_set(v_reuseFailAlloc_4873_, 2, v_v_4835_);
lean_ctor_set(v_reuseFailAlloc_4873_, 3, v_r_4853_);
lean_ctor_set(v_reuseFailAlloc_4873_, 4, v_r_4837_);
v___x_4869_ = v_reuseFailAlloc_4873_;
goto v_reusejp_4868_;
}
v_reusejp_4868_:
{
lean_object* v___x_4871_; 
if (v_isShared_4848_ == 0)
{
lean_ctor_set(v___x_4847_, 4, v___x_4869_);
lean_ctor_set(v___x_4847_, 3, v___y_4865_);
lean_ctor_set(v___x_4847_, 2, v_v_4851_);
lean_ctor_set(v___x_4847_, 1, v_k_4850_);
lean_ctor_set(v___x_4847_, 0, v___x_4862_);
v___x_4871_ = v___x_4847_;
goto v_reusejp_4870_;
}
else
{
lean_object* v_reuseFailAlloc_4872_; 
v_reuseFailAlloc_4872_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4872_, 0, v___x_4862_);
lean_ctor_set(v_reuseFailAlloc_4872_, 1, v_k_4850_);
lean_ctor_set(v_reuseFailAlloc_4872_, 2, v_v_4851_);
lean_ctor_set(v_reuseFailAlloc_4872_, 3, v___y_4865_);
lean_ctor_set(v_reuseFailAlloc_4872_, 4, v___x_4869_);
v___x_4871_ = v_reuseFailAlloc_4872_;
goto v_reusejp_4870_;
}
v_reusejp_4870_:
{
return v___x_4871_;
}
}
}
v___jp_4874_:
{
lean_object* v___x_4876_; lean_object* v___x_4878_; 
v___x_4876_ = lean_nat_add(v___x_4861_, v___y_4875_);
lean_dec(v___y_4875_);
lean_dec(v___x_4861_);
if (v_isShared_4688_ == 0)
{
lean_ctor_set(v___x_4687_, 4, v_l_4852_);
lean_ctor_set(v___x_4687_, 0, v___x_4876_);
v___x_4878_ = v___x_4687_;
goto v_reusejp_4877_;
}
else
{
lean_object* v_reuseFailAlloc_4882_; 
v_reuseFailAlloc_4882_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4882_, 0, v___x_4876_);
lean_ctor_set(v_reuseFailAlloc_4882_, 1, v_k_4682_);
lean_ctor_set(v_reuseFailAlloc_4882_, 2, v_v_4683_);
lean_ctor_set(v_reuseFailAlloc_4882_, 3, v_l_4684_);
lean_ctor_set(v_reuseFailAlloc_4882_, 4, v_l_4852_);
v___x_4878_ = v_reuseFailAlloc_4882_;
goto v_reusejp_4877_;
}
v_reusejp_4877_:
{
lean_object* v___x_4879_; 
v___x_4879_ = lean_nat_add(v___x_4831_, v_size_4854_);
if (lean_obj_tag(v_r_4853_) == 0)
{
lean_object* v_size_4880_; 
v_size_4880_ = lean_ctor_get(v_r_4853_, 0);
lean_inc(v_size_4880_);
v___y_4864_ = v___x_4879_;
v___y_4865_ = v___x_4878_;
v___y_4866_ = v_size_4880_;
goto v___jp_4863_;
}
else
{
lean_object* v___x_4881_; 
v___x_4881_ = lean_unsigned_to_nat(0u);
v___y_4864_ = v___x_4879_;
v___y_4865_ = v___x_4878_;
v___y_4866_ = v___x_4881_;
goto v___jp_4863_;
}
}
}
}
}
else
{
lean_object* v___x_4891_; lean_object* v___x_4892_; lean_object* v___x_4893_; lean_object* v___x_4895_; 
lean_del_object(v___x_4687_);
v___x_4891_ = lean_nat_add(v___x_4831_, v_size_4832_);
v___x_4892_ = lean_nat_add(v___x_4891_, v_size_4833_);
lean_dec(v_size_4833_);
v___x_4893_ = lean_nat_add(v___x_4891_, v_size_4849_);
lean_dec(v___x_4891_);
lean_inc_ref(v_l_4684_);
if (v_isShared_4848_ == 0)
{
lean_ctor_set(v___x_4847_, 4, v_l_4836_);
lean_ctor_set(v___x_4847_, 3, v_l_4684_);
lean_ctor_set(v___x_4847_, 2, v_v_4683_);
lean_ctor_set(v___x_4847_, 1, v_k_4682_);
lean_ctor_set(v___x_4847_, 0, v___x_4893_);
v___x_4895_ = v___x_4847_;
goto v_reusejp_4894_;
}
else
{
lean_object* v_reuseFailAlloc_4908_; 
v_reuseFailAlloc_4908_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4908_, 0, v___x_4893_);
lean_ctor_set(v_reuseFailAlloc_4908_, 1, v_k_4682_);
lean_ctor_set(v_reuseFailAlloc_4908_, 2, v_v_4683_);
lean_ctor_set(v_reuseFailAlloc_4908_, 3, v_l_4684_);
lean_ctor_set(v_reuseFailAlloc_4908_, 4, v_l_4836_);
v___x_4895_ = v_reuseFailAlloc_4908_;
goto v_reusejp_4894_;
}
v_reusejp_4894_:
{
lean_object* v___x_4897_; uint8_t v_isShared_4898_; uint8_t v_isSharedCheck_4902_; 
v_isSharedCheck_4902_ = !lean_is_exclusive(v_l_4684_);
if (v_isSharedCheck_4902_ == 0)
{
lean_object* v_unused_4903_; lean_object* v_unused_4904_; lean_object* v_unused_4905_; lean_object* v_unused_4906_; lean_object* v_unused_4907_; 
v_unused_4903_ = lean_ctor_get(v_l_4684_, 4);
lean_dec(v_unused_4903_);
v_unused_4904_ = lean_ctor_get(v_l_4684_, 3);
lean_dec(v_unused_4904_);
v_unused_4905_ = lean_ctor_get(v_l_4684_, 2);
lean_dec(v_unused_4905_);
v_unused_4906_ = lean_ctor_get(v_l_4684_, 1);
lean_dec(v_unused_4906_);
v_unused_4907_ = lean_ctor_get(v_l_4684_, 0);
lean_dec(v_unused_4907_);
v___x_4897_ = v_l_4684_;
v_isShared_4898_ = v_isSharedCheck_4902_;
goto v_resetjp_4896_;
}
else
{
lean_dec(v_l_4684_);
v___x_4897_ = lean_box(0);
v_isShared_4898_ = v_isSharedCheck_4902_;
goto v_resetjp_4896_;
}
v_resetjp_4896_:
{
lean_object* v___x_4900_; 
if (v_isShared_4898_ == 0)
{
lean_ctor_set(v___x_4897_, 4, v_r_4837_);
lean_ctor_set(v___x_4897_, 3, v___x_4895_);
lean_ctor_set(v___x_4897_, 2, v_v_4835_);
lean_ctor_set(v___x_4897_, 1, v_k_4834_);
lean_ctor_set(v___x_4897_, 0, v___x_4892_);
v___x_4900_ = v___x_4897_;
goto v_reusejp_4899_;
}
else
{
lean_object* v_reuseFailAlloc_4901_; 
v_reuseFailAlloc_4901_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4901_, 0, v___x_4892_);
lean_ctor_set(v_reuseFailAlloc_4901_, 1, v_k_4834_);
lean_ctor_set(v_reuseFailAlloc_4901_, 2, v_v_4835_);
lean_ctor_set(v_reuseFailAlloc_4901_, 3, v___x_4895_);
lean_ctor_set(v_reuseFailAlloc_4901_, 4, v_r_4837_);
v___x_4900_ = v_reuseFailAlloc_4901_;
goto v_reusejp_4899_;
}
v_reusejp_4899_:
{
return v___x_4900_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_4915_; 
v_l_4915_ = lean_ctor_get(v_impl_4830_, 3);
lean_inc(v_l_4915_);
if (lean_obj_tag(v_l_4915_) == 0)
{
lean_object* v_r_4916_; lean_object* v_k_4917_; lean_object* v_v_4918_; lean_object* v___x_4920_; uint8_t v_isShared_4921_; uint8_t v_isSharedCheck_4941_; 
v_r_4916_ = lean_ctor_get(v_impl_4830_, 4);
v_k_4917_ = lean_ctor_get(v_impl_4830_, 1);
v_v_4918_ = lean_ctor_get(v_impl_4830_, 2);
v_isSharedCheck_4941_ = !lean_is_exclusive(v_impl_4830_);
if (v_isSharedCheck_4941_ == 0)
{
lean_object* v_unused_4942_; lean_object* v_unused_4943_; 
v_unused_4942_ = lean_ctor_get(v_impl_4830_, 3);
lean_dec(v_unused_4942_);
v_unused_4943_ = lean_ctor_get(v_impl_4830_, 0);
lean_dec(v_unused_4943_);
v___x_4920_ = v_impl_4830_;
v_isShared_4921_ = v_isSharedCheck_4941_;
goto v_resetjp_4919_;
}
else
{
lean_inc(v_r_4916_);
lean_inc(v_v_4918_);
lean_inc(v_k_4917_);
lean_dec(v_impl_4830_);
v___x_4920_ = lean_box(0);
v_isShared_4921_ = v_isSharedCheck_4941_;
goto v_resetjp_4919_;
}
v_resetjp_4919_:
{
lean_object* v_k_4922_; lean_object* v_v_4923_; lean_object* v___x_4925_; uint8_t v_isShared_4926_; uint8_t v_isSharedCheck_4937_; 
v_k_4922_ = lean_ctor_get(v_l_4915_, 1);
v_v_4923_ = lean_ctor_get(v_l_4915_, 2);
v_isSharedCheck_4937_ = !lean_is_exclusive(v_l_4915_);
if (v_isSharedCheck_4937_ == 0)
{
lean_object* v_unused_4938_; lean_object* v_unused_4939_; lean_object* v_unused_4940_; 
v_unused_4938_ = lean_ctor_get(v_l_4915_, 4);
lean_dec(v_unused_4938_);
v_unused_4939_ = lean_ctor_get(v_l_4915_, 3);
lean_dec(v_unused_4939_);
v_unused_4940_ = lean_ctor_get(v_l_4915_, 0);
lean_dec(v_unused_4940_);
v___x_4925_ = v_l_4915_;
v_isShared_4926_ = v_isSharedCheck_4937_;
goto v_resetjp_4924_;
}
else
{
lean_inc(v_v_4923_);
lean_inc(v_k_4922_);
lean_dec(v_l_4915_);
v___x_4925_ = lean_box(0);
v_isShared_4926_ = v_isSharedCheck_4937_;
goto v_resetjp_4924_;
}
v_resetjp_4924_:
{
lean_object* v___x_4927_; lean_object* v___x_4929_; 
v___x_4927_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_4916_, 2);
if (v_isShared_4926_ == 0)
{
lean_ctor_set(v___x_4925_, 4, v_r_4916_);
lean_ctor_set(v___x_4925_, 3, v_r_4916_);
lean_ctor_set(v___x_4925_, 2, v_v_4683_);
lean_ctor_set(v___x_4925_, 1, v_k_4682_);
lean_ctor_set(v___x_4925_, 0, v___x_4831_);
v___x_4929_ = v___x_4925_;
goto v_reusejp_4928_;
}
else
{
lean_object* v_reuseFailAlloc_4936_; 
v_reuseFailAlloc_4936_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4936_, 0, v___x_4831_);
lean_ctor_set(v_reuseFailAlloc_4936_, 1, v_k_4682_);
lean_ctor_set(v_reuseFailAlloc_4936_, 2, v_v_4683_);
lean_ctor_set(v_reuseFailAlloc_4936_, 3, v_r_4916_);
lean_ctor_set(v_reuseFailAlloc_4936_, 4, v_r_4916_);
v___x_4929_ = v_reuseFailAlloc_4936_;
goto v_reusejp_4928_;
}
v_reusejp_4928_:
{
lean_object* v___x_4931_; 
lean_inc(v_r_4916_);
if (v_isShared_4921_ == 0)
{
lean_ctor_set(v___x_4920_, 3, v_r_4916_);
lean_ctor_set(v___x_4920_, 0, v___x_4831_);
v___x_4931_ = v___x_4920_;
goto v_reusejp_4930_;
}
else
{
lean_object* v_reuseFailAlloc_4935_; 
v_reuseFailAlloc_4935_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4935_, 0, v___x_4831_);
lean_ctor_set(v_reuseFailAlloc_4935_, 1, v_k_4917_);
lean_ctor_set(v_reuseFailAlloc_4935_, 2, v_v_4918_);
lean_ctor_set(v_reuseFailAlloc_4935_, 3, v_r_4916_);
lean_ctor_set(v_reuseFailAlloc_4935_, 4, v_r_4916_);
v___x_4931_ = v_reuseFailAlloc_4935_;
goto v_reusejp_4930_;
}
v_reusejp_4930_:
{
lean_object* v___x_4933_; 
if (v_isShared_4688_ == 0)
{
lean_ctor_set(v___x_4687_, 4, v___x_4931_);
lean_ctor_set(v___x_4687_, 3, v___x_4929_);
lean_ctor_set(v___x_4687_, 2, v_v_4923_);
lean_ctor_set(v___x_4687_, 1, v_k_4922_);
lean_ctor_set(v___x_4687_, 0, v___x_4927_);
v___x_4933_ = v___x_4687_;
goto v_reusejp_4932_;
}
else
{
lean_object* v_reuseFailAlloc_4934_; 
v_reuseFailAlloc_4934_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4934_, 0, v___x_4927_);
lean_ctor_set(v_reuseFailAlloc_4934_, 1, v_k_4922_);
lean_ctor_set(v_reuseFailAlloc_4934_, 2, v_v_4923_);
lean_ctor_set(v_reuseFailAlloc_4934_, 3, v___x_4929_);
lean_ctor_set(v_reuseFailAlloc_4934_, 4, v___x_4931_);
v___x_4933_ = v_reuseFailAlloc_4934_;
goto v_reusejp_4932_;
}
v_reusejp_4932_:
{
return v___x_4933_;
}
}
}
}
}
}
else
{
lean_object* v_r_4944_; 
v_r_4944_ = lean_ctor_get(v_impl_4830_, 4);
lean_inc(v_r_4944_);
if (lean_obj_tag(v_r_4944_) == 0)
{
lean_object* v_k_4945_; lean_object* v_v_4946_; lean_object* v___x_4948_; uint8_t v_isShared_4949_; uint8_t v_isSharedCheck_4957_; 
v_k_4945_ = lean_ctor_get(v_impl_4830_, 1);
v_v_4946_ = lean_ctor_get(v_impl_4830_, 2);
v_isSharedCheck_4957_ = !lean_is_exclusive(v_impl_4830_);
if (v_isSharedCheck_4957_ == 0)
{
lean_object* v_unused_4958_; lean_object* v_unused_4959_; lean_object* v_unused_4960_; 
v_unused_4958_ = lean_ctor_get(v_impl_4830_, 4);
lean_dec(v_unused_4958_);
v_unused_4959_ = lean_ctor_get(v_impl_4830_, 3);
lean_dec(v_unused_4959_);
v_unused_4960_ = lean_ctor_get(v_impl_4830_, 0);
lean_dec(v_unused_4960_);
v___x_4948_ = v_impl_4830_;
v_isShared_4949_ = v_isSharedCheck_4957_;
goto v_resetjp_4947_;
}
else
{
lean_inc(v_v_4946_);
lean_inc(v_k_4945_);
lean_dec(v_impl_4830_);
v___x_4948_ = lean_box(0);
v_isShared_4949_ = v_isSharedCheck_4957_;
goto v_resetjp_4947_;
}
v_resetjp_4947_:
{
lean_object* v___x_4950_; lean_object* v___x_4952_; 
v___x_4950_ = lean_unsigned_to_nat(3u);
if (v_isShared_4949_ == 0)
{
lean_ctor_set(v___x_4948_, 4, v_l_4915_);
lean_ctor_set(v___x_4948_, 2, v_v_4683_);
lean_ctor_set(v___x_4948_, 1, v_k_4682_);
lean_ctor_set(v___x_4948_, 0, v___x_4831_);
v___x_4952_ = v___x_4948_;
goto v_reusejp_4951_;
}
else
{
lean_object* v_reuseFailAlloc_4956_; 
v_reuseFailAlloc_4956_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4956_, 0, v___x_4831_);
lean_ctor_set(v_reuseFailAlloc_4956_, 1, v_k_4682_);
lean_ctor_set(v_reuseFailAlloc_4956_, 2, v_v_4683_);
lean_ctor_set(v_reuseFailAlloc_4956_, 3, v_l_4915_);
lean_ctor_set(v_reuseFailAlloc_4956_, 4, v_l_4915_);
v___x_4952_ = v_reuseFailAlloc_4956_;
goto v_reusejp_4951_;
}
v_reusejp_4951_:
{
lean_object* v___x_4954_; 
if (v_isShared_4688_ == 0)
{
lean_ctor_set(v___x_4687_, 4, v_r_4944_);
lean_ctor_set(v___x_4687_, 3, v___x_4952_);
lean_ctor_set(v___x_4687_, 2, v_v_4946_);
lean_ctor_set(v___x_4687_, 1, v_k_4945_);
lean_ctor_set(v___x_4687_, 0, v___x_4950_);
v___x_4954_ = v___x_4687_;
goto v_reusejp_4953_;
}
else
{
lean_object* v_reuseFailAlloc_4955_; 
v_reuseFailAlloc_4955_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4955_, 0, v___x_4950_);
lean_ctor_set(v_reuseFailAlloc_4955_, 1, v_k_4945_);
lean_ctor_set(v_reuseFailAlloc_4955_, 2, v_v_4946_);
lean_ctor_set(v_reuseFailAlloc_4955_, 3, v___x_4952_);
lean_ctor_set(v_reuseFailAlloc_4955_, 4, v_r_4944_);
v___x_4954_ = v_reuseFailAlloc_4955_;
goto v_reusejp_4953_;
}
v_reusejp_4953_:
{
return v___x_4954_;
}
}
}
}
else
{
lean_object* v___x_4961_; lean_object* v___x_4963_; 
v___x_4961_ = lean_unsigned_to_nat(2u);
if (v_isShared_4688_ == 0)
{
lean_ctor_set(v___x_4687_, 4, v_impl_4830_);
lean_ctor_set(v___x_4687_, 3, v_r_4944_);
lean_ctor_set(v___x_4687_, 0, v___x_4961_);
v___x_4963_ = v___x_4687_;
goto v_reusejp_4962_;
}
else
{
lean_object* v_reuseFailAlloc_4964_; 
v_reuseFailAlloc_4964_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4964_, 0, v___x_4961_);
lean_ctor_set(v_reuseFailAlloc_4964_, 1, v_k_4682_);
lean_ctor_set(v_reuseFailAlloc_4964_, 2, v_v_4683_);
lean_ctor_set(v_reuseFailAlloc_4964_, 3, v_r_4944_);
lean_ctor_set(v_reuseFailAlloc_4964_, 4, v_impl_4830_);
v___x_4963_ = v_reuseFailAlloc_4964_;
goto v_reusejp_4962_;
}
v_reusejp_4962_:
{
return v___x_4963_;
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
lean_object* v___x_4966_; lean_object* v___x_4967_; 
v___x_4966_ = lean_unsigned_to_nat(1u);
v___x_4967_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4967_, 0, v___x_4966_);
lean_ctor_set(v___x_4967_, 1, v_k_4678_);
lean_ctor_set(v___x_4967_, 2, v_v_4679_);
lean_ctor_set(v___x_4967_, 3, v_t_4680_);
lean_ctor_set(v___x_4967_, 4, v_t_4680_);
return v___x_4967_;
}
}
}
static lean_object* _init_l_Lake_Package_initFacetConfigs___closed__0(void){
_start:
{
lean_object* v___x_4968_; lean_object* v___x_4969_; lean_object* v___x_4970_; lean_object* v___x_4971_; 
v___x_4968_ = lean_box(1);
v___x_4969_ = l_Lake_Package_depsFacetConfig;
v___x_4970_ = l_Lake_Package_depsFacet;
v___x_4971_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v___x_4970_, v___x_4969_, v___x_4968_);
return v___x_4971_;
}
}
static lean_object* _init_l_Lake_Package_initFacetConfigs___closed__1(void){
_start:
{
lean_object* v___x_4972_; lean_object* v___x_4973_; lean_object* v___x_4974_; lean_object* v___x_4975_; 
v___x_4972_ = lean_obj_once(&l_Lake_Package_initFacetConfigs___closed__0, &l_Lake_Package_initFacetConfigs___closed__0_once, _init_l_Lake_Package_initFacetConfigs___closed__0);
v___x_4973_ = l_Lake_Package_transDepsFacetConfig;
v___x_4974_ = l_Lake_Package_transDepsFacet;
v___x_4975_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v___x_4974_, v___x_4973_, v___x_4972_);
return v___x_4975_;
}
}
static lean_object* _init_l_Lake_Package_initFacetConfigs___closed__2(void){
_start:
{
lean_object* v___x_4976_; lean_object* v___x_4977_; lean_object* v___x_4978_; lean_object* v___x_4979_; 
v___x_4976_ = lean_obj_once(&l_Lake_Package_initFacetConfigs___closed__1, &l_Lake_Package_initFacetConfigs___closed__1_once, _init_l_Lake_Package_initFacetConfigs___closed__1);
v___x_4977_ = l_Lake_Package_defaultModulesFacetConfig;
v___x_4978_ = l_Lake_Package_defaultModulesFacet;
v___x_4979_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v___x_4978_, v___x_4977_, v___x_4976_);
return v___x_4979_;
}
}
static lean_object* _init_l_Lake_Package_initFacetConfigs___closed__3(void){
_start:
{
lean_object* v___x_4980_; lean_object* v___x_4981_; lean_object* v___x_4982_; lean_object* v___x_4983_; 
v___x_4980_ = lean_obj_once(&l_Lake_Package_initFacetConfigs___closed__2, &l_Lake_Package_initFacetConfigs___closed__2_once, _init_l_Lake_Package_initFacetConfigs___closed__2);
v___x_4981_ = l_Lake_Package_extraDepFacetConfig;
v___x_4982_ = l_Lake_Package_extraDepFacet;
v___x_4983_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v___x_4982_, v___x_4981_, v___x_4980_);
return v___x_4983_;
}
}
static lean_object* _init_l_Lake_Package_initFacetConfigs___closed__4(void){
_start:
{
lean_object* v___x_4984_; lean_object* v___x_4985_; lean_object* v___x_4986_; lean_object* v___x_4987_; 
v___x_4984_ = lean_obj_once(&l_Lake_Package_initFacetConfigs___closed__3, &l_Lake_Package_initFacetConfigs___closed__3_once, _init_l_Lake_Package_initFacetConfigs___closed__3);
v___x_4985_ = l_Lake_Package_optBuildCacheFacetConfig;
v___x_4986_ = l_Lake_Package_optBuildCacheFacet;
v___x_4987_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v___x_4986_, v___x_4985_, v___x_4984_);
return v___x_4987_;
}
}
static lean_object* _init_l_Lake_Package_initFacetConfigs___closed__5(void){
_start:
{
lean_object* v___x_4988_; lean_object* v___x_4989_; lean_object* v___x_4990_; lean_object* v___x_4991_; 
v___x_4988_ = lean_obj_once(&l_Lake_Package_initFacetConfigs___closed__4, &l_Lake_Package_initFacetConfigs___closed__4_once, _init_l_Lake_Package_initFacetConfigs___closed__4);
v___x_4989_ = l_Lake_Package_buildCacheFacetConfig;
v___x_4990_ = l_Lake_Package_buildCacheFacet;
v___x_4991_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v___x_4990_, v___x_4989_, v___x_4988_);
return v___x_4991_;
}
}
static lean_object* _init_l_Lake_Package_initFacetConfigs___closed__6(void){
_start:
{
lean_object* v___x_4992_; lean_object* v___x_4993_; lean_object* v___x_4994_; lean_object* v___x_4995_; 
v___x_4992_ = lean_obj_once(&l_Lake_Package_initFacetConfigs___closed__5, &l_Lake_Package_initFacetConfigs___closed__5_once, _init_l_Lake_Package_initFacetConfigs___closed__5);
v___x_4993_ = l_Lake_Package_optArtifactCacheFacetConfig;
v___x_4994_ = l_Lake_Package_optArtifactCacheFacet;
v___x_4995_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v___x_4994_, v___x_4993_, v___x_4992_);
return v___x_4995_;
}
}
static lean_object* _init_l_Lake_Package_initFacetConfigs___closed__7(void){
_start:
{
lean_object* v___x_4996_; lean_object* v___x_4997_; lean_object* v___x_4998_; lean_object* v___x_4999_; 
v___x_4996_ = lean_obj_once(&l_Lake_Package_initFacetConfigs___closed__6, &l_Lake_Package_initFacetConfigs___closed__6_once, _init_l_Lake_Package_initFacetConfigs___closed__6);
v___x_4997_ = l_Lake_Package_artifactCacheFacetConfig;
v___x_4998_ = l_Lake_Package_artifactCacheFacet;
v___x_4999_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v___x_4998_, v___x_4997_, v___x_4996_);
return v___x_4999_;
}
}
static lean_object* _init_l_Lake_Package_initFacetConfigs___closed__8(void){
_start:
{
lean_object* v___x_5000_; lean_object* v___x_5001_; lean_object* v___x_5002_; lean_object* v___x_5003_; 
v___x_5000_ = lean_obj_once(&l_Lake_Package_initFacetConfigs___closed__7, &l_Lake_Package_initFacetConfigs___closed__7_once, _init_l_Lake_Package_initFacetConfigs___closed__7);
v___x_5001_ = l_Lake_Package_optBarrelFacetConfig;
v___x_5002_ = l_Lake_Package_optReservoirBarrelFacet;
v___x_5003_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v___x_5002_, v___x_5001_, v___x_5000_);
return v___x_5003_;
}
}
static lean_object* _init_l_Lake_Package_initFacetConfigs___closed__9(void){
_start:
{
lean_object* v___x_5004_; lean_object* v___x_5005_; lean_object* v___x_5006_; lean_object* v___x_5007_; 
v___x_5004_ = lean_obj_once(&l_Lake_Package_initFacetConfigs___closed__8, &l_Lake_Package_initFacetConfigs___closed__8_once, _init_l_Lake_Package_initFacetConfigs___closed__8);
v___x_5005_ = l_Lake_Package_barrelFacetConfig;
v___x_5006_ = l_Lake_Package_reservoirBarrelFacet;
v___x_5007_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v___x_5006_, v___x_5005_, v___x_5004_);
return v___x_5007_;
}
}
static lean_object* _init_l_Lake_Package_initFacetConfigs___closed__10(void){
_start:
{
lean_object* v___x_5008_; lean_object* v___x_5009_; lean_object* v___x_5010_; lean_object* v___x_5011_; 
v___x_5008_ = lean_obj_once(&l_Lake_Package_initFacetConfigs___closed__9, &l_Lake_Package_initFacetConfigs___closed__9_once, _init_l_Lake_Package_initFacetConfigs___closed__9);
v___x_5009_ = l_Lake_Package_optGitHubReleaseFacetConfig;
v___x_5010_ = l_Lake_Package_optGitHubReleaseFacet;
v___x_5011_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v___x_5010_, v___x_5009_, v___x_5008_);
return v___x_5011_;
}
}
static lean_object* _init_l_Lake_Package_initFacetConfigs___closed__11(void){
_start:
{
lean_object* v___x_5012_; lean_object* v___x_5013_; lean_object* v___x_5014_; lean_object* v___x_5015_; 
v___x_5012_ = lean_obj_once(&l_Lake_Package_initFacetConfigs___closed__10, &l_Lake_Package_initFacetConfigs___closed__10_once, _init_l_Lake_Package_initFacetConfigs___closed__10);
v___x_5013_ = l_Lake_Package_gitHubReleaseFacetConfig;
v___x_5014_ = l_Lake_Package_gitHubReleaseFacet;
v___x_5015_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v___x_5014_, v___x_5013_, v___x_5012_);
return v___x_5015_;
}
}
static lean_object* _init_l_Lake_Package_initFacetConfigs(void){
_start:
{
lean_object* v___x_5016_; 
v___x_5016_ = lean_obj_once(&l_Lake_Package_initFacetConfigs___closed__11, &l_Lake_Package_initFacetConfigs___closed__11_once, _init_l_Lake_Package_initFacetConfigs___closed__11);
return v___x_5016_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0(lean_object* v_00_u03b2_5017_, lean_object* v_k_5018_, lean_object* v_v_5019_, lean_object* v_t_5020_, lean_object* v_hl_5021_){
_start:
{
lean_object* v___x_5022_; 
v___x_5022_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_Package_initFacetConfigs_spec__0___redArg(v_k_5018_, v_v_5019_, v_t_5020_);
return v___x_5022_;
}
}
static lean_object* _init_l_Lake_initPackageFacetConfigs(void){
_start:
{
lean_object* v___x_5023_; 
v___x_5023_ = l_Lake_Package_initFacetConfigs;
return v___x_5023_;
}
}
lean_object* runtime_initialize_Lake_Config_FacetConfig(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Infos(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Git(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Url(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Common(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Targets(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Job_Register(uint8_t builtin);
lean_object* runtime_initialize_Lake_Reservoir(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Package(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_FacetConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Infos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Git(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Url(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Common(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Targets(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Job_Register(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Reservoir(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_Package_depsFacetConfig = _init_l_Lake_Package_depsFacetConfig();
lean_mark_persistent(l_Lake_Package_depsFacetConfig);
l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2 = _init_l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2();
lean_mark_persistent(l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Package_0__Lake_Package_recComputeTransDeps_spec__2);
l_Lake_Package_defaultModulesFacetConfig = _init_l_Lake_Package_defaultModulesFacetConfig();
lean_mark_persistent(l_Lake_Package_defaultModulesFacetConfig);
l_Lake_Package_transDepsFacetConfig = _init_l_Lake_Package_transDepsFacetConfig();
lean_mark_persistent(l_Lake_Package_transDepsFacetConfig);
l_Lake_Package_optBuildCacheFacetConfig = _init_l_Lake_Package_optBuildCacheFacetConfig();
lean_mark_persistent(l_Lake_Package_optBuildCacheFacetConfig);
l_Lake_Package_extraDepFacetConfig = _init_l_Lake_Package_extraDepFacetConfig();
lean_mark_persistent(l_Lake_Package_extraDepFacetConfig);
l_Lake_Package_optArtifactCacheFacetConfig = _init_l_Lake_Package_optArtifactCacheFacetConfig();
lean_mark_persistent(l_Lake_Package_optArtifactCacheFacetConfig);
l_Lake_Package_buildCacheFacetConfig = _init_l_Lake_Package_buildCacheFacetConfig();
lean_mark_persistent(l_Lake_Package_buildCacheFacetConfig);
l_Lake_Package_artifactCacheFacetConfig = _init_l_Lake_Package_artifactCacheFacetConfig();
lean_mark_persistent(l_Lake_Package_artifactCacheFacetConfig);
l_Lake_Package_optBarrelFacetConfig = _init_l_Lake_Package_optBarrelFacetConfig();
lean_mark_persistent(l_Lake_Package_optBarrelFacetConfig);
l_Lake_Package_barrelFacetConfig = _init_l_Lake_Package_barrelFacetConfig();
lean_mark_persistent(l_Lake_Package_barrelFacetConfig);
l_Lake_Package_optGitHubReleaseFacetConfig = _init_l_Lake_Package_optGitHubReleaseFacetConfig();
lean_mark_persistent(l_Lake_Package_optGitHubReleaseFacetConfig);
l_Lake_Package_gitHubReleaseFacetConfig = _init_l_Lake_Package_gitHubReleaseFacetConfig();
lean_mark_persistent(l_Lake_Package_gitHubReleaseFacetConfig);
l_Lake_Package_initFacetConfigs = _init_l_Lake_Package_initFacetConfigs();
lean_mark_persistent(l_Lake_Package_initFacetConfigs);
l_Lake_initPackageFacetConfigs = _init_l_Lake_initPackageFacetConfigs();
lean_mark_persistent(l_Lake_initPackageFacetConfigs);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Package(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_FacetConfig(uint8_t builtin);
lean_object* initialize_Lake_Build_Job_Monad(uint8_t builtin);
lean_object* initialize_Lake_Build_Infos(uint8_t builtin);
lean_object* initialize_Lake_Util_Git(uint8_t builtin);
lean_object* initialize_Lake_Util_Url(uint8_t builtin);
lean_object* initialize_Lake_Build_Common(uint8_t builtin);
lean_object* initialize_Lake_Build_Targets(uint8_t builtin);
lean_object* initialize_Lake_Build_Job_Register(uint8_t builtin);
lean_object* initialize_Lake_Reservoir(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Package(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_FacetConfig(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Job_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Infos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Git(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Url(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Common(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Targets(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Job_Register(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Reservoir(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Package(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Package(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Package(builtin);
}
#ifdef __cplusplus
}
#endif
