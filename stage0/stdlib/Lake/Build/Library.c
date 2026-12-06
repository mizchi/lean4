// Lean compiler output
// Module: Lake.Build.Library
// Imports: public import Lake.Config.FacetConfig import Lake.Build.Common import Lake.Build.Targets import Lake.Build.Job.Register import Lake.Build.Target.Fetch import Lake.Build.Infos import Lake.Util.Proc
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
lean_object* l_Lake_BuildTrace_nil(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
extern lean_object* l_Lake_instDataKindFilePath;
lean_object* lean_obj_tag_nat(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
extern lean_object* l_Lake_LeanLib_modulesFacet;
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lake_compileStaticLib(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
extern uint8_t l_System_Platform_isOSX;
extern uint8_t l_System_Platform_isWindows;
lean_object* l_Lake_createParentDirs(lean_object*);
lean_object* l_System_FilePath_addExtension(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lake_proc(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_io_prim_handle_put_str(lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Lake_buildArtifactUnlessUpToDate(lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lake_Job_collectArray___redArg(lean_object*, lean_object*);
lean_object* l_Lake_Job_mapM___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lake_PartialBuildKey_toString(lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_System_FilePath_normalize(lean_object*);
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
lean_object* l_Lake_LeanLib_libName(lean_object*);
lean_object* l_Lake_nameToStaticLib(lean_object*, uint8_t);
lean_object* l_Lake_Job_await___redArg(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lake_ModuleFacet_fetch___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_ensureJob___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lake_Job_toOpaque___redArg(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lake_Job_renew___redArg(lean_object*);
extern lean_object* l_Lake_instDataKindDynlib;
lean_object* l_Lake_nameToSharedLib(lean_object*, uint8_t);
uint8_t l_Lake_LeanLib_isPlugin(lean_object*);
lean_object* l_Lake_buildLeanSharedLib(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lake_ExternLib_dynlibFacet;
extern lean_object* l_Lake_ExternLib_keyword;
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
extern lean_object* l_Lake_LeanLib_sharedFacet;
lean_object* lean_mk_array(lean_object*, lean_object*);
extern lean_object* l_Lake_Module_transImportsFacet;
extern lean_object* l_Lake_Module_keyword;
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* lean_task_pure(lean_object*);
lean_object* l_Lake_Target_fetchIn___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lake_Module_irArtsFacet;
lean_object* l_Lake_Job_mix___redArg(lean_object*, lean_object*);
extern lean_object* l_Lake_instDataKindUnit;
lean_object* l_Lake_Job_mixArray___redArg(lean_object*, lean_object*);
extern lean_object* l_Lake_LeanLib_defaultFacet;
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_Pos_prevn(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lake_LeanLib_getModuleArray(lean_object*);
extern lean_object* l_Lake_Module_importsFacet;
lean_object* l_Lake_Job_waitUnlessCanceled_x3f___redArg(lean_object*, lean_object*);
extern lean_object* l_Lake_Module_elabArtsFacet;
extern lean_object* l_Lake_LeanLib_elabArtsFacet;
extern lean_object* l_Lake_LeanLib_irArtsFacet;
extern lean_object* l_Lake_LeanLib_leanArtsFacet;
lean_object* l_Lake_mkRelPathString(lean_object*);
extern lean_object* l_Lake_LeanLib_staticFacet;
extern lean_object* l_Lake_LeanLib_staticExportFacet;
extern lean_object* l_Lake_Package_extraDepFacet;
extern lean_object* l_Lake_Package_keyword;
lean_object* l_Lake_Package_fetchTargetJob(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lake_LeanLib_extraDepFacet;
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
extern lean_object* l_instMonadBaseIO;
lean_object* l_Lake_EStateT_instMonad___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instMonad___redArg___lam__9(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_EStateT_instFunctor___redArg(lean_object*);
lean_object* l_Lake_EStateT_instPure___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_ReaderT_instMonad___redArg(lean_object*);
lean_object* l_Lake_EquipT_instMonad___redArg(lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0_spec__0___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0_spec__0___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2_spec__3_spec__5___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2_spec__3___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2_spec__3___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "<nil>"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__0_value;
static lean_once_cell_t l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__1;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2_spec__3_spec__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0___closed__0_value;
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = ": some modules have bad imports or could not be read"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0___closed__1 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__0_value;
static lean_once_cell_t l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__1;
static lean_once_cell_t l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__2;
static lean_once_cell_t l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__3;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__1_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__0_value;
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "lean_lib"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__1 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__1_value;
static const lean_ctor_object l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__1_value),LEAN_SCALAR_PTR_LITERAL(99, 123, 8, 14, 20, 41, 164, 170)}};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__2 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__2_value;
static const lean_closure_object l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__3 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__3_value;
static const lean_ctor_object l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*4 + 8, .m_other = 4, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__2_value),((lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 1, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__4 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__4_value;
LEAN_EXPORT const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__4_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__0_value;
static lean_once_cell_t l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__1;
static lean_once_cell_t l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__2;
static lean_once_cell_t l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__3;
static lean_once_cell_t l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__4;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg(uint8_t);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_elabArtsFacetConfig___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_elabArtsFacetConfig___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanLib_elabArtsFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanLib_elabArtsFacetConfig___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanLib_elabArtsFacetConfig___closed__0 = (const lean_object*)&l_Lake_LeanLib_elabArtsFacetConfig___closed__0_value;
static const lean_closure_object l_Lake_LeanLib_elabArtsFacetConfig___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanLib_elabArtsFacetConfig___closed__1 = (const lean_object*)&l_Lake_LeanLib_elabArtsFacetConfig___closed__1_value;
static lean_once_cell_t l_Lake_LeanLib_elabArtsFacetConfig___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_elabArtsFacetConfig___closed__2;
LEAN_EXPORT lean_object* l_Lake_LeanLib_elabArtsFacetConfig;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanLib_irArtsFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanLib_irArtsFacetConfig___closed__0 = (const lean_object*)&l_Lake_LeanLib_irArtsFacetConfig___closed__0_value;
static lean_once_cell_t l_Lake_LeanLib_irArtsFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_irArtsFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_LeanLib_irArtsFacetConfig;
LEAN_EXPORT lean_object* l_Lake_LeanLib_leanArtsFacetConfig___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_leanArtsFacetConfig___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanLib_leanArtsFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanLib_leanArtsFacetConfig___lam__0___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanLib_leanArtsFacetConfig___closed__0 = (const lean_object*)&l_Lake_LeanLib_leanArtsFacetConfig___closed__0_value;
static lean_once_cell_t l_Lake_LeanLib_leanArtsFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_leanArtsFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_LeanLib_leanArtsFacetConfig;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__1(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "filelist"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__0_value;
static const lean_ctor_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 1, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__1 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__1_value;
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "libtool"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__2 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__2_value;
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "-static"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__3 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__3_value;
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-o"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__4 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__4_value;
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "-filelist"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__5 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__5_value;
static lean_once_cell_t l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__6;
static lean_once_cell_t l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__7;
static const lean_array_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__8 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__8_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4(uint8_t, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "a"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__5___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__5___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__5(uint8_t, lean_object*, uint8_t, uint8_t, lean_object*, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "objs"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__0_value;
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "export"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__1 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__1_value;
static const lean_array_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__2 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___boxed(lean_object**);
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = ":static"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__0_value;
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = " (without exports)"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__1 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__1_value;
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = " (with exports)"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__2 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_staticFacetConfig_spec__1(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_staticFacetConfig_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "type mismatch in target '"};
static const lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__0 = (const lean_object*)&l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__0_value;
static const lean_string_object l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "': expected '"};
static const lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__1 = (const lean_object*)&l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__1_value;
static lean_once_cell_t l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__2;
static const lean_string_object l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "', got "};
static const lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__3 = (const lean_object*)&l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__3_value;
static const lean_string_object l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__4 = (const lean_object*)&l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__4_value;
static const lean_string_object l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "unknown"};
static const lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__5 = (const lean_object*)&l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__5_value;
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__3___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__0(uint8_t, lean_object*, lean_object*, uint8_t, uint8_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__1(uint8_t, lean_object*, uint8_t, uint8_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__4(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__2(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__2___boxed(lean_object**);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_staticFacetConfig___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_staticFacetConfig___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanLib_staticFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanLib_staticFacetConfig___lam__0___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanLib_staticFacetConfig___closed__0 = (const lean_object*)&l_Lake_LeanLib_staticFacetConfig___closed__0_value;
static const lean_closure_object l_Lake_LeanLib_staticFacetConfig___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_formatQuery___at___00Lake_LeanLib_staticFacetConfig_spec__1___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanLib_staticFacetConfig___closed__1 = (const lean_object*)&l_Lake_LeanLib_staticFacetConfig___closed__1_value;
static lean_once_cell_t l_Lake_LeanLib_staticFacetConfig___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_staticFacetConfig___closed__2;
LEAN_EXPORT lean_object* l_Lake_LeanLib_staticFacetConfig;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_staticExportFacetConfig___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_staticExportFacetConfig___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanLib_staticExportFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_LeanLib_staticExportFacetConfig___lam__0___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanLib_staticExportFacetConfig___closed__0 = (const lean_object*)&l_Lake_LeanLib_staticExportFacetConfig___closed__0_value;
static lean_once_cell_t l_Lake_LeanLib_staticExportFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_staticExportFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_LeanLib_staticExportFacetConfig;
static lean_once_cell_t l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__1___closed__0;
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__5___closed__0 = (const lean_object*)&l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__5___closed__0_value;
static lean_once_cell_t l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__5___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__5___closed__1;
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__5;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__8(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_insert___at___00Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__7(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__2(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__6(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__9(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = ":shared"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_sharedFacetConfig_spec__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_sharedFacetConfig_spec__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanLib_sharedFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_formatQuery___at___00Lake_LeanLib_sharedFacetConfig_spec__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanLib_sharedFacetConfig___closed__0 = (const lean_object*)&l_Lake_LeanLib_sharedFacetConfig___closed__0_value;
static const lean_closure_object l_Lake_LeanLib_sharedFacetConfig___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanLib_sharedFacetConfig___closed__1 = (const lean_object*)&l_Lake_LeanLib_sharedFacetConfig___closed__1_value;
static lean_once_cell_t l_Lake_LeanLib_sharedFacetConfig___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_sharedFacetConfig___closed__2;
LEAN_EXPORT lean_object* l_Lake_LeanLib_sharedFacetConfig;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "/"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets___closed__0_value;
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ":extraDep"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets___closed__1 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanLib_extraDepFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanLib_extraDepFacetConfig___closed__0 = (const lean_object*)&l_Lake_LeanLib_extraDepFacetConfig___closed__0_value;
static lean_once_cell_t l_Lake_LeanLib_extraDepFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_extraDepFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_LeanLib_extraDepFacetConfig;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "<collection>"};
static const lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets___closed__0 = (const lean_object*)&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lake_LeanLib_defaultFacetConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets___boxed, .m_arity = 8, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_LeanLib_defaultFacetConfig___closed__0 = (const lean_object*)&l_Lake_LeanLib_defaultFacetConfig___closed__0_value;
static lean_once_cell_t l_Lake_LeanLib_defaultFacetConfig___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_defaultFacetConfig___closed__1;
LEAN_EXPORT lean_object* l_Lake_LeanLib_defaultFacetConfig;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_LeanLib_initFacetConfigs___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_initFacetConfigs___closed__0;
static lean_once_cell_t l_Lake_LeanLib_initFacetConfigs___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_initFacetConfigs___closed__1;
static lean_once_cell_t l_Lake_LeanLib_initFacetConfigs___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_initFacetConfigs___closed__2;
static lean_once_cell_t l_Lake_LeanLib_initFacetConfigs___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_initFacetConfigs___closed__3;
static lean_once_cell_t l_Lake_LeanLib_initFacetConfigs___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_initFacetConfigs___closed__4;
static lean_once_cell_t l_Lake_LeanLib_initFacetConfigs___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_initFacetConfigs___closed__5;
static lean_once_cell_t l_Lake_LeanLib_initFacetConfigs___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_initFacetConfigs___closed__6;
static lean_once_cell_t l_Lake_LeanLib_initFacetConfigs___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_initFacetConfigs___closed__7;
static lean_once_cell_t l_Lake_LeanLib_initFacetConfigs___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_LeanLib_initFacetConfigs___closed__8;
LEAN_EXPORT lean_object* l_Lake_LeanLib_initFacetConfigs;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_initLibraryFacetConfigs;
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0_spec__0___flat___redArg(lean_object* v_lib_1_, lean_object* v_name_2_, lean_object* v_x_3_){
_start:
{
if (lean_obj_tag(v_x_3_) == 0)
{
uint8_t v___x_4_; 
v___x_4_ = 0;
return v___x_4_;
}
else
{
lean_object* v_key_5_; lean_object* v_tail_6_; lean_object* v_name_7_; uint8_t v___x_8_; 
v_key_5_ = lean_ctor_get(v_x_3_, 0);
v_tail_6_ = lean_ctor_get(v_x_3_, 2);
v_name_7_ = lean_ctor_get(v_key_5_, 1);
v___x_8_ = lean_name_eq(v_name_7_, v_name_2_);
if (v___x_8_ == 0)
{
v_x_3_ = v_tail_6_;
goto _start;
}
else
{
return v___x_8_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0_spec__0___flat___redArg___boxed(lean_object* v_lib_10_, lean_object* v_name_11_, lean_object* v_x_12_){
_start:
{
uint8_t v_res_13_; lean_object* v_r_14_; 
v_res_13_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0_spec__0___flat___redArg(v_lib_10_, v_name_11_, v_x_12_);
lean_dec(v_x_12_);
lean_dec(v_name_11_);
lean_dec_ref(v_lib_10_);
v_r_14_ = lean_box(v_res_13_);
return v_r_14_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2_spec__3_spec__5___redArg(lean_object* v_x_15_, lean_object* v_x_16_){
_start:
{
if (lean_obj_tag(v_x_16_) == 0)
{
return v_x_15_;
}
else
{
lean_object* v_key_17_; lean_object* v_value_18_; lean_object* v_tail_19_; lean_object* v___x_21_; uint8_t v_isShared_22_; uint8_t v_isSharedCheck_46_; 
v_key_17_ = lean_ctor_get(v_x_16_, 0);
v_value_18_ = lean_ctor_get(v_x_16_, 1);
v_tail_19_ = lean_ctor_get(v_x_16_, 2);
v_isSharedCheck_46_ = !lean_is_exclusive(v_x_16_);
if (v_isSharedCheck_46_ == 0)
{
v___x_21_ = v_x_16_;
v_isShared_22_ = v_isSharedCheck_46_;
goto v_resetjp_20_;
}
else
{
lean_inc(v_tail_19_);
lean_inc(v_value_18_);
lean_inc(v_key_17_);
lean_dec(v_x_16_);
v___x_21_ = lean_box(0);
v_isShared_22_ = v_isSharedCheck_46_;
goto v_resetjp_20_;
}
v_resetjp_20_:
{
lean_object* v_name_23_; lean_object* v___x_24_; uint64_t v___y_26_; 
v_name_23_ = lean_ctor_get(v_key_17_, 1);
v___x_24_ = lean_array_get_size(v_x_15_);
if (lean_obj_tag(v_name_23_) == 0)
{
uint64_t v___x_44_; 
v___x_44_ = 1723ULL;
v___y_26_ = v___x_44_;
goto v___jp_25_;
}
else
{
uint64_t v_hash_45_; 
v_hash_45_ = lean_ctor_get_uint64(v_name_23_, sizeof(void*)*2);
v___y_26_ = v_hash_45_;
goto v___jp_25_;
}
v___jp_25_:
{
uint64_t v___x_27_; uint64_t v___x_28_; uint64_t v_fold_29_; uint64_t v___x_30_; uint64_t v___x_31_; uint64_t v___x_32_; size_t v___x_33_; size_t v___x_34_; size_t v___x_35_; size_t v___x_36_; size_t v___x_37_; lean_object* v___x_38_; lean_object* v___x_40_; 
v___x_27_ = 32ULL;
v___x_28_ = lean_uint64_shift_right(v___y_26_, v___x_27_);
v_fold_29_ = lean_uint64_xor(v___y_26_, v___x_28_);
v___x_30_ = 16ULL;
v___x_31_ = lean_uint64_shift_right(v_fold_29_, v___x_30_);
v___x_32_ = lean_uint64_xor(v_fold_29_, v___x_31_);
v___x_33_ = lean_uint64_to_usize(v___x_32_);
v___x_34_ = lean_usize_of_nat(v___x_24_);
v___x_35_ = ((size_t)1ULL);
v___x_36_ = lean_usize_sub(v___x_34_, v___x_35_);
v___x_37_ = lean_usize_land(v___x_33_, v___x_36_);
v___x_38_ = lean_array_uget_borrowed(v_x_15_, v___x_37_);
lean_inc(v___x_38_);
if (v_isShared_22_ == 0)
{
lean_ctor_set(v___x_21_, 2, v___x_38_);
v___x_40_ = v___x_21_;
goto v_reusejp_39_;
}
else
{
lean_object* v_reuseFailAlloc_43_; 
v_reuseFailAlloc_43_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_43_, 0, v_key_17_);
lean_ctor_set(v_reuseFailAlloc_43_, 1, v_value_18_);
lean_ctor_set(v_reuseFailAlloc_43_, 2, v___x_38_);
v___x_40_ = v_reuseFailAlloc_43_;
goto v_reusejp_39_;
}
v_reusejp_39_:
{
lean_object* v___x_41_; 
v___x_41_ = lean_array_uset(v_x_15_, v___x_37_, v___x_40_);
v_x_15_ = v___x_41_;
v_x_16_ = v_tail_19_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2_spec__3___redArg___usize(size_t v_i_47_, lean_object* v_source_48_, lean_object* v_target_49_){
_start:
{
size_t v___x_50_; uint8_t v___x_51_; 
v___x_50_ = lean_array_size(v_source_48_);
v___x_51_ = lean_usize_dec_lt(v_i_47_, v___x_50_);
if (v___x_51_ == 0)
{
lean_dec_ref(v_source_48_);
return v_target_49_;
}
else
{
lean_object* v_es_52_; lean_object* v___x_53_; lean_object* v_source_54_; lean_object* v_target_55_; size_t v___x_56_; size_t v___x_57_; 
v_es_52_ = lean_array_uget(v_source_48_, v_i_47_);
v___x_53_ = lean_box(0);
v_source_54_ = lean_array_uset(v_source_48_, v_i_47_, v___x_53_);
v_target_55_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2_spec__3_spec__5___redArg(v_target_49_, v_es_52_);
v___x_56_ = ((size_t)1ULL);
v___x_57_ = lean_usize_add(v_i_47_, v___x_56_);
v_i_47_ = v___x_57_;
v_source_48_ = v_source_54_;
v_target_49_ = v_target_55_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2_spec__3___redArg(lean_object* v_i_59_, lean_object* v_source_60_, lean_object* v_target_61_){
_start:
{
uint8_t v___x_62_; 
v___x_62_ = lean_is_scalar(v_i_59_);
if (v___x_62_ == 0)
{
lean_object* v___x_63_; uint8_t v___x_64_; 
v___x_63_ = lean_array_get_size(v_source_60_);
v___x_64_ = lean_nat_dec_lt(v_i_59_, v___x_63_);
if (v___x_64_ == 0)
{
lean_dec_ref(v_source_60_);
lean_dec(v_i_59_);
return v_target_61_;
}
else
{
lean_object* v_es_65_; lean_object* v___x_66_; lean_object* v_source_67_; lean_object* v_target_68_; lean_object* v___x_69_; lean_object* v___x_70_; 
v_es_65_ = lean_array_fget(v_source_60_, v_i_59_);
v___x_66_ = lean_box(0);
v_source_67_ = lean_array_fset(v_source_60_, v_i_59_, v___x_66_);
v_target_68_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2_spec__3_spec__5___redArg(v_target_61_, v_es_65_);
v___x_69_ = lean_unsigned_to_nat(1u);
v___x_70_ = lean_nat_add(v_i_59_, v___x_69_);
lean_dec(v_i_59_);
v_i_59_ = v___x_70_;
v_source_60_ = v_source_67_;
v_target_61_ = v_target_68_;
goto _start;
}
}
else
{
size_t v___x_72_; lean_object* v___x_73_; 
v___x_72_ = lean_usize_of_nat(v_i_59_);
lean_dec(v_i_59_);
v___x_73_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2_spec__3___redArg___usize(v___x_72_, v_source_60_, v_target_61_);
return v___x_73_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2_spec__3___redArg___usize___boxed(lean_object* v_i_74_, lean_object* v_source_75_, lean_object* v_target_76_){
_start:
{
size_t v_i_boxed_77_; lean_object* v_res_78_; 
v_i_boxed_77_ = lean_unbox_usize(v_i_74_);
lean_dec(v_i_74_);
v_res_78_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2_spec__3___redArg___usize(v_i_boxed_77_, v_source_75_, v_target_76_);
return v_res_78_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2___redArg(lean_object* v_data_79_){
_start:
{
lean_object* v___x_80_; lean_object* v___x_81_; lean_object* v_nbuckets_82_; lean_object* v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; 
v___x_80_ = lean_array_get_size(v_data_79_);
v___x_81_ = lean_unsigned_to_nat(2u);
v_nbuckets_82_ = lean_nat_mul(v___x_80_, v___x_81_);
v___x_83_ = lean_unsigned_to_nat(0u);
v___x_84_ = lean_box(0);
v___x_85_ = lean_mk_array(v_nbuckets_82_, v___x_84_);
v___x_86_ = lean_array_propagate_mark(v_data_79_, v___x_85_);
v___x_87_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2_spec__3___redArg(v___x_83_, v_data_79_, v___x_86_);
return v___x_87_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1___redArg(lean_object* v_m_88_, lean_object* v_a_89_, lean_object* v_b_90_){
_start:
{
lean_object* v_size_91_; lean_object* v_buckets_92_; lean_object* v_lib_93_; lean_object* v_name_94_; lean_object* v___x_95_; uint64_t v___y_97_; 
v_size_91_ = lean_ctor_get(v_m_88_, 0);
v_buckets_92_ = lean_ctor_get(v_m_88_, 1);
v_lib_93_ = lean_ctor_get(v_a_89_, 0);
v_name_94_ = lean_ctor_get(v_a_89_, 1);
v___x_95_ = lean_array_get_size(v_buckets_92_);
if (lean_obj_tag(v_name_94_) == 0)
{
uint64_t v___x_134_; 
v___x_134_ = 1723ULL;
v___y_97_ = v___x_134_;
goto v___jp_96_;
}
else
{
uint64_t v_hash_135_; 
v_hash_135_ = lean_ctor_get_uint64(v_name_94_, sizeof(void*)*2);
v___y_97_ = v_hash_135_;
goto v___jp_96_;
}
v___jp_96_:
{
uint64_t v___x_98_; uint64_t v___x_99_; uint64_t v_fold_100_; uint64_t v___x_101_; uint64_t v___x_102_; uint64_t v___x_103_; size_t v___x_104_; size_t v___x_105_; size_t v___x_106_; size_t v___x_107_; size_t v___x_108_; lean_object* v_bkt_109_; uint8_t v___x_110_; 
v___x_98_ = 32ULL;
v___x_99_ = lean_uint64_shift_right(v___y_97_, v___x_98_);
v_fold_100_ = lean_uint64_xor(v___y_97_, v___x_99_);
v___x_101_ = 16ULL;
v___x_102_ = lean_uint64_shift_right(v_fold_100_, v___x_101_);
v___x_103_ = lean_uint64_xor(v_fold_100_, v___x_102_);
v___x_104_ = lean_uint64_to_usize(v___x_103_);
v___x_105_ = lean_usize_of_nat(v___x_95_);
v___x_106_ = ((size_t)1ULL);
v___x_107_ = lean_usize_sub(v___x_105_, v___x_106_);
v___x_108_ = lean_usize_land(v___x_104_, v___x_107_);
v_bkt_109_ = lean_array_uget_borrowed(v_buckets_92_, v___x_108_);
v___x_110_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0_spec__0___flat___redArg(v_lib_93_, v_name_94_, v_bkt_109_);
if (v___x_110_ == 0)
{
lean_object* v___x_112_; uint8_t v_isShared_113_; uint8_t v_isSharedCheck_131_; 
lean_inc_ref(v_buckets_92_);
lean_inc(v_size_91_);
v_isSharedCheck_131_ = !lean_is_exclusive(v_m_88_);
if (v_isSharedCheck_131_ == 0)
{
lean_object* v_unused_132_; lean_object* v_unused_133_; 
v_unused_132_ = lean_ctor_get(v_m_88_, 1);
lean_dec(v_unused_132_);
v_unused_133_ = lean_ctor_get(v_m_88_, 0);
lean_dec(v_unused_133_);
v___x_112_ = v_m_88_;
v_isShared_113_ = v_isSharedCheck_131_;
goto v_resetjp_111_;
}
else
{
lean_dec(v_m_88_);
v___x_112_ = lean_box(0);
v_isShared_113_ = v_isSharedCheck_131_;
goto v_resetjp_111_;
}
v_resetjp_111_:
{
lean_object* v___x_114_; lean_object* v_size_x27_115_; lean_object* v___x_116_; lean_object* v_buckets_x27_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; uint8_t v___x_123_; 
v___x_114_ = lean_unsigned_to_nat(1u);
v_size_x27_115_ = lean_nat_add(v_size_91_, v___x_114_);
lean_dec(v_size_91_);
lean_inc(v_bkt_109_);
v___x_116_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_116_, 0, v_a_89_);
lean_ctor_set(v___x_116_, 1, v_b_90_);
lean_ctor_set(v___x_116_, 2, v_bkt_109_);
v_buckets_x27_117_ = lean_array_uset(v_buckets_92_, v___x_108_, v___x_116_);
v___x_118_ = lean_unsigned_to_nat(4u);
v___x_119_ = lean_nat_mul(v_size_x27_115_, v___x_118_);
v___x_120_ = lean_unsigned_to_nat(3u);
v___x_121_ = lean_nat_div(v___x_119_, v___x_120_);
lean_dec(v___x_119_);
v___x_122_ = lean_array_get_size(v_buckets_x27_117_);
v___x_123_ = lean_nat_dec_le(v___x_121_, v___x_122_);
lean_dec(v___x_121_);
if (v___x_123_ == 0)
{
lean_object* v_val_124_; lean_object* v___x_126_; 
v_val_124_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2___redArg(v_buckets_x27_117_);
if (v_isShared_113_ == 0)
{
lean_ctor_set(v___x_112_, 1, v_val_124_);
lean_ctor_set(v___x_112_, 0, v_size_x27_115_);
v___x_126_ = v___x_112_;
goto v_reusejp_125_;
}
else
{
lean_object* v_reuseFailAlloc_127_; 
v_reuseFailAlloc_127_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_127_, 0, v_size_x27_115_);
lean_ctor_set(v_reuseFailAlloc_127_, 1, v_val_124_);
v___x_126_ = v_reuseFailAlloc_127_;
goto v_reusejp_125_;
}
v_reusejp_125_:
{
return v___x_126_;
}
}
else
{
lean_object* v___x_129_; 
if (v_isShared_113_ == 0)
{
lean_ctor_set(v___x_112_, 1, v_buckets_x27_117_);
lean_ctor_set(v___x_112_, 0, v_size_x27_115_);
v___x_129_ = v___x_112_;
goto v_reusejp_128_;
}
else
{
lean_object* v_reuseFailAlloc_130_; 
v_reuseFailAlloc_130_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_130_, 0, v_size_x27_115_);
lean_ctor_set(v_reuseFailAlloc_130_, 1, v_buckets_x27_117_);
v___x_129_ = v_reuseFailAlloc_130_;
goto v_reusejp_128_;
}
v_reusejp_128_:
{
return v___x_129_;
}
}
}
}
else
{
lean_dec(v_b_90_);
lean_dec_ref(v_a_89_);
return v_m_88_;
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0___redArg(lean_object* v_m_136_, lean_object* v_a_137_){
_start:
{
lean_object* v_buckets_138_; lean_object* v_lib_139_; lean_object* v_name_140_; lean_object* v___x_141_; uint64_t v___y_143_; 
v_buckets_138_ = lean_ctor_get(v_m_136_, 1);
v_lib_139_ = lean_ctor_get(v_a_137_, 0);
v_name_140_ = lean_ctor_get(v_a_137_, 1);
v___x_141_ = lean_array_get_size(v_buckets_138_);
if (lean_obj_tag(v_name_140_) == 0)
{
uint64_t v___x_157_; 
v___x_157_ = 1723ULL;
v___y_143_ = v___x_157_;
goto v___jp_142_;
}
else
{
uint64_t v_hash_158_; 
v_hash_158_ = lean_ctor_get_uint64(v_name_140_, sizeof(void*)*2);
v___y_143_ = v_hash_158_;
goto v___jp_142_;
}
v___jp_142_:
{
uint64_t v___x_144_; uint64_t v___x_145_; uint64_t v_fold_146_; uint64_t v___x_147_; uint64_t v___x_148_; uint64_t v___x_149_; size_t v___x_150_; size_t v___x_151_; size_t v___x_152_; size_t v___x_153_; size_t v___x_154_; lean_object* v___x_155_; uint8_t v___x_156_; 
v___x_144_ = 32ULL;
v___x_145_ = lean_uint64_shift_right(v___y_143_, v___x_144_);
v_fold_146_ = lean_uint64_xor(v___y_143_, v___x_145_);
v___x_147_ = 16ULL;
v___x_148_ = lean_uint64_shift_right(v_fold_146_, v___x_147_);
v___x_149_ = lean_uint64_xor(v_fold_146_, v___x_148_);
v___x_150_ = lean_uint64_to_usize(v___x_149_);
v___x_151_ = lean_usize_of_nat(v___x_141_);
v___x_152_ = ((size_t)1ULL);
v___x_153_ = lean_usize_sub(v___x_151_, v___x_152_);
v___x_154_ = lean_usize_land(v___x_150_, v___x_153_);
v___x_155_ = lean_array_uget_borrowed(v_buckets_138_, v___x_154_);
v___x_156_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0_spec__0___flat___redArg(v_lib_139_, v_name_140_, v___x_155_);
return v___x_156_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0___redArg___boxed(lean_object* v_m_159_, lean_object* v_a_160_){
_start:
{
uint8_t v_res_161_; lean_object* v_r_162_; 
v_res_161_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0___redArg(v_m_159_, v_a_160_);
lean_dec_ref(v_a_160_);
lean_dec_ref(v_m_159_);
v_r_162_ = lean_box(v_res_161_);
return v_r_162_;
}
}
static lean_object* _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__1(void){
_start:
{
lean_object* v___x_164_; lean_object* v___x_165_; 
v___x_164_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__0));
v___x_165_ = l_Lake_BuildTrace_nil(v___x_164_);
return v___x_165_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go(lean_object* v_self_166_, lean_object* v_root_167_, lean_object* v_col_168_, uint8_t v_viaImport_169_, lean_object* v_a_170_, lean_object* v_a_171_, lean_object* v_a_172_, lean_object* v_a_173_, lean_object* v_a_174_, lean_object* v_a_175_){
_start:
{
lean_object* v_mods_177_; lean_object* v_modSet_178_; uint8_t v_hasErrors_179_; lean_object* v_col_181_; lean_object* v___y_182_; uint8_t v___x_184_; 
v_mods_177_ = lean_ctor_get(v_col_168_, 0);
v_modSet_178_ = lean_ctor_get(v_col_168_, 1);
v_hasErrors_179_ = lean_ctor_get_uint8(v_col_168_, sizeof(void*)*2);
v___x_184_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0___redArg(v_modSet_178_, v_root_167_);
if (v___x_184_ == 0)
{
lean_object* v___x_186_; uint8_t v_isShared_187_; uint8_t v_isSharedCheck_262_; 
lean_inc_ref(v_modSet_178_);
lean_inc_ref(v_mods_177_);
v_isSharedCheck_262_ = !lean_is_exclusive(v_col_168_);
if (v_isSharedCheck_262_ == 0)
{
lean_object* v_unused_263_; lean_object* v_unused_264_; 
v_unused_263_ = lean_ctor_get(v_col_168_, 1);
lean_dec(v_unused_263_);
v_unused_264_ = lean_ctor_get(v_col_168_, 0);
lean_dec(v_unused_264_);
v___x_186_ = v_col_168_;
v_isShared_187_ = v_isSharedCheck_262_;
goto v_resetjp_185_;
}
else
{
lean_dec(v_col_168_);
v___x_186_ = lean_box(0);
v_isShared_187_ = v_isSharedCheck_262_;
goto v_resetjp_185_;
}
v_resetjp_185_:
{
lean_object* v_lib_188_; lean_object* v_pkg_189_; lean_object* v_name_190_; lean_object* v_keyName_191_; uint8_t v___x_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v_col_196_; 
v_lib_188_ = lean_ctor_get(v_root_167_, 0);
v_pkg_189_ = lean_ctor_get(v_lib_188_, 0);
v_name_190_ = lean_ctor_get(v_root_167_, 1);
v_keyName_191_ = lean_ctor_get(v_pkg_189_, 2);
v___x_192_ = 1;
v___x_193_ = lean_box(0);
lean_inc_ref(v_root_167_);
v___x_194_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1___redArg(v_modSet_178_, v_root_167_, v___x_193_);
lean_inc_ref(v___x_194_);
lean_inc_ref(v_mods_177_);
if (v_isShared_187_ == 0)
{
lean_ctor_set(v___x_186_, 1, v___x_194_);
v_col_196_ = v___x_186_;
goto v_reusejp_195_;
}
else
{
lean_object* v_reuseFailAlloc_261_; 
v_reuseFailAlloc_261_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_261_, 0, v_mods_177_);
lean_ctor_set(v_reuseFailAlloc_261_, 1, v___x_194_);
lean_ctor_set_uint8(v_reuseFailAlloc_261_, sizeof(void*)*2, v_hasErrors_179_);
v_col_196_ = v_reuseFailAlloc_261_;
goto v_reusejp_195_;
}
v_reusejp_195_:
{
lean_object* v___x_197_; lean_object* v___x_198_; lean_object* v___x_199_; lean_object* v___x_200_; lean_object* v___x_201_; 
v___x_197_ = l_Lake_Module_importsFacet;
lean_inc(v_name_190_);
lean_inc(v_keyName_191_);
v___x_198_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_198_, 0, v_keyName_191_);
lean_ctor_set(v___x_198_, 1, v_name_190_);
v___x_199_ = l_Lake_Module_keyword;
lean_inc_ref(v_root_167_);
v___x_200_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_200_, 0, v___x_198_);
lean_ctor_set(v___x_200_, 1, v___x_199_);
lean_ctor_set(v___x_200_, 2, v_root_167_);
lean_ctor_set(v___x_200_, 3, v___x_197_);
lean_inc_ref(v_a_170_);
lean_inc_ref(v_a_174_);
lean_inc_ref(v_a_173_);
lean_inc(v_a_172_);
lean_inc(v_a_171_);
v___x_201_ = lean_apply_7(v_a_170_, v___x_200_, v_a_171_, v_a_172_, v_a_173_, v_a_174_, v_a_175_, lean_box(0));
if (lean_obj_tag(v___x_201_) == 0)
{
lean_object* v_a_202_; lean_object* v_a_203_; uint8_t v___x_204_; lean_object* v___x_205_; lean_object* v___x_206_; lean_object* v___x_207_; lean_object* v___x_208_; 
v_a_202_ = lean_ctor_get(v___x_201_, 0);
lean_inc(v_a_202_);
v_a_203_ = lean_ctor_get(v___x_201_, 1);
lean_inc(v_a_203_);
lean_dec_ref_known(v___x_201_, 2);
v___x_204_ = 0;
v___x_205_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__1, &l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__1_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__1);
v___x_206_ = lean_unsigned_to_nat(0u);
v___x_207_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_207_, 0, v_a_203_);
lean_ctor_set(v___x_207_, 1, v___x_205_);
lean_ctor_set(v___x_207_, 2, v___x_206_);
lean_ctor_set_uint8(v___x_207_, sizeof(void*)*3, v___x_204_);
lean_ctor_set_uint8(v___x_207_, sizeof(void*)*3 + 1, v___x_184_);
lean_ctor_set_uint8(v___x_207_, sizeof(void*)*3 + 2, v___x_184_);
v___x_208_ = l_Lake_Job_waitUnlessCanceled_x3f___redArg(v_a_202_, v___x_207_);
if (lean_obj_tag(v___x_208_) == 0)
{
lean_object* v_a_209_; lean_object* v_a_210_; lean_object* v___x_212_; uint8_t v_isShared_213_; uint8_t v_isSharedCheck_241_; 
v_a_209_ = lean_ctor_get(v___x_208_, 1);
v_a_210_ = lean_ctor_get(v___x_208_, 0);
v_isSharedCheck_241_ = !lean_is_exclusive(v___x_208_);
if (v_isSharedCheck_241_ == 0)
{
v___x_212_ = v___x_208_;
v_isShared_213_ = v_isSharedCheck_241_;
goto v_resetjp_211_;
}
else
{
lean_inc(v_a_209_);
lean_inc(v_a_210_);
lean_dec(v___x_208_);
v___x_212_ = lean_box(0);
v_isShared_213_ = v_isSharedCheck_241_;
goto v_resetjp_211_;
}
v_resetjp_211_:
{
if (lean_obj_tag(v_a_210_) == 1)
{
lean_object* v_log_214_; lean_object* v_val_215_; size_t v_sz_216_; size_t v___x_217_; lean_object* v___x_218_; 
lean_del_object(v___x_212_);
lean_dec_ref(v___x_194_);
lean_dec_ref(v_mods_177_);
v_log_214_ = lean_ctor_get(v_a_209_, 0);
lean_inc_ref(v_log_214_);
lean_dec(v_a_209_);
v_val_215_ = lean_ctor_get(v_a_210_, 0);
lean_inc(v_val_215_);
lean_dec_ref_known(v_a_210_, 1);
v_sz_216_ = lean_array_size(v_val_215_);
v___x_217_ = ((size_t)0ULL);
v___x_218_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__2(v_self_166_, v_val_215_, v_sz_216_, v___x_217_, v_col_196_, v_a_170_, v_a_171_, v_a_172_, v_a_173_, v_a_174_, v_log_214_);
lean_dec(v_val_215_);
if (lean_obj_tag(v___x_218_) == 0)
{
lean_object* v_a_219_; lean_object* v_a_220_; lean_object* v_mods_221_; lean_object* v_modSet_222_; uint8_t v_hasErrors_223_; lean_object* v___x_225_; uint8_t v_isShared_226_; uint8_t v_isSharedCheck_231_; 
v_a_219_ = lean_ctor_get(v___x_218_, 0);
lean_inc(v_a_219_);
v_a_220_ = lean_ctor_get(v___x_218_, 1);
lean_inc(v_a_220_);
lean_dec_ref_known(v___x_218_, 2);
v_mods_221_ = lean_ctor_get(v_a_219_, 0);
v_modSet_222_ = lean_ctor_get(v_a_219_, 1);
v_hasErrors_223_ = lean_ctor_get_uint8(v_a_219_, sizeof(void*)*2);
v_isSharedCheck_231_ = !lean_is_exclusive(v_a_219_);
if (v_isSharedCheck_231_ == 0)
{
v___x_225_ = v_a_219_;
v_isShared_226_ = v_isSharedCheck_231_;
goto v_resetjp_224_;
}
else
{
lean_inc(v_modSet_222_);
lean_inc(v_mods_221_);
lean_dec(v_a_219_);
v___x_225_ = lean_box(0);
v_isShared_226_ = v_isSharedCheck_231_;
goto v_resetjp_224_;
}
v_resetjp_224_:
{
lean_object* v___x_227_; lean_object* v___x_229_; 
v___x_227_ = lean_array_push(v_mods_221_, v_root_167_);
if (v_isShared_226_ == 0)
{
lean_ctor_set(v___x_225_, 0, v___x_227_);
v___x_229_ = v___x_225_;
goto v_reusejp_228_;
}
else
{
lean_object* v_reuseFailAlloc_230_; 
v_reuseFailAlloc_230_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_reuseFailAlloc_230_, 0, v___x_227_);
lean_ctor_set(v_reuseFailAlloc_230_, 1, v_modSet_222_);
lean_ctor_set_uint8(v_reuseFailAlloc_230_, sizeof(void*)*2, v_hasErrors_223_);
v___x_229_ = v_reuseFailAlloc_230_;
goto v_reusejp_228_;
}
v_reusejp_228_:
{
v_col_181_ = v___x_229_;
v___y_182_ = v_a_220_;
goto v___jp_180_;
}
}
}
else
{
lean_dec_ref(v_root_167_);
return v___x_218_;
}
}
else
{
lean_object* v_log_232_; lean_object* v___y_234_; 
lean_dec(v_a_210_);
lean_dec_ref(v_col_196_);
lean_dec_ref(v_a_170_);
v_log_232_ = lean_ctor_get(v_a_209_, 0);
lean_inc_ref(v_log_232_);
lean_dec(v_a_209_);
if (v_viaImport_169_ == 0)
{
lean_object* v___x_238_; lean_object* v___x_239_; 
v___x_238_ = lean_array_push(v_mods_177_, v_root_167_);
v___x_239_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_239_, 0, v___x_238_);
lean_ctor_set(v___x_239_, 1, v___x_194_);
lean_ctor_set_uint8(v___x_239_, sizeof(void*)*2, v___x_192_);
v___y_234_ = v___x_239_;
goto v___jp_233_;
}
else
{
lean_object* v___x_240_; 
lean_dec_ref(v_root_167_);
v___x_240_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_240_, 0, v_mods_177_);
lean_ctor_set(v___x_240_, 1, v___x_194_);
lean_ctor_set_uint8(v___x_240_, sizeof(void*)*2, v___x_192_);
v___y_234_ = v___x_240_;
goto v___jp_233_;
}
v___jp_233_:
{
lean_object* v___x_236_; 
if (v_isShared_213_ == 0)
{
lean_ctor_set(v___x_212_, 1, v_log_232_);
lean_ctor_set(v___x_212_, 0, v___y_234_);
v___x_236_ = v___x_212_;
goto v_reusejp_235_;
}
else
{
lean_object* v_reuseFailAlloc_237_; 
v_reuseFailAlloc_237_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_237_, 0, v___y_234_);
lean_ctor_set(v_reuseFailAlloc_237_, 1, v_log_232_);
v___x_236_ = v_reuseFailAlloc_237_;
goto v_reusejp_235_;
}
v_reusejp_235_:
{
return v___x_236_;
}
}
}
}
}
else
{
lean_object* v_a_242_; lean_object* v_a_243_; lean_object* v___x_245_; uint8_t v_isShared_246_; uint8_t v_isSharedCheck_251_; 
lean_dec_ref(v_col_196_);
lean_dec_ref(v___x_194_);
lean_dec_ref(v_mods_177_);
lean_dec_ref(v_a_170_);
lean_dec_ref(v_root_167_);
v_a_242_ = lean_ctor_get(v___x_208_, 1);
v_a_243_ = lean_ctor_get(v___x_208_, 0);
v_isSharedCheck_251_ = !lean_is_exclusive(v___x_208_);
if (v_isSharedCheck_251_ == 0)
{
v___x_245_ = v___x_208_;
v_isShared_246_ = v_isSharedCheck_251_;
goto v_resetjp_244_;
}
else
{
lean_inc(v_a_242_);
lean_inc(v_a_243_);
lean_dec(v___x_208_);
v___x_245_ = lean_box(0);
v_isShared_246_ = v_isSharedCheck_251_;
goto v_resetjp_244_;
}
v_resetjp_244_:
{
lean_object* v_log_247_; lean_object* v___x_249_; 
v_log_247_ = lean_ctor_get(v_a_242_, 0);
lean_inc_ref(v_log_247_);
lean_dec(v_a_242_);
if (v_isShared_246_ == 0)
{
lean_ctor_set(v___x_245_, 1, v_log_247_);
v___x_249_ = v___x_245_;
goto v_reusejp_248_;
}
else
{
lean_object* v_reuseFailAlloc_250_; 
v_reuseFailAlloc_250_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_250_, 0, v_a_243_);
lean_ctor_set(v_reuseFailAlloc_250_, 1, v_log_247_);
v___x_249_ = v_reuseFailAlloc_250_;
goto v_reusejp_248_;
}
v_reusejp_248_:
{
return v___x_249_;
}
}
}
}
else
{
lean_object* v_a_252_; lean_object* v_a_253_; lean_object* v___x_255_; uint8_t v_isShared_256_; uint8_t v_isSharedCheck_260_; 
lean_dec_ref(v_col_196_);
lean_dec_ref(v___x_194_);
lean_dec_ref(v_mods_177_);
lean_dec_ref(v_a_170_);
lean_dec_ref(v_root_167_);
v_a_252_ = lean_ctor_get(v___x_201_, 0);
v_a_253_ = lean_ctor_get(v___x_201_, 1);
v_isSharedCheck_260_ = !lean_is_exclusive(v___x_201_);
if (v_isSharedCheck_260_ == 0)
{
v___x_255_ = v___x_201_;
v_isShared_256_ = v_isSharedCheck_260_;
goto v_resetjp_254_;
}
else
{
lean_inc(v_a_253_);
lean_inc(v_a_252_);
lean_dec(v___x_201_);
v___x_255_ = lean_box(0);
v_isShared_256_ = v_isSharedCheck_260_;
goto v_resetjp_254_;
}
v_resetjp_254_:
{
lean_object* v___x_258_; 
if (v_isShared_256_ == 0)
{
v___x_258_ = v___x_255_;
goto v_reusejp_257_;
}
else
{
lean_object* v_reuseFailAlloc_259_; 
v_reuseFailAlloc_259_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_259_, 0, v_a_252_);
lean_ctor_set(v_reuseFailAlloc_259_, 1, v_a_253_);
v___x_258_ = v_reuseFailAlloc_259_;
goto v_reusejp_257_;
}
v_reusejp_257_:
{
return v___x_258_;
}
}
}
}
}
}
else
{
lean_dec_ref(v_a_170_);
lean_dec_ref(v_root_167_);
v_col_181_ = v_col_168_;
v___y_182_ = v_a_175_;
goto v___jp_180_;
}
v___jp_180_:
{
lean_object* v___x_183_; 
v___x_183_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_183_, 0, v_col_181_);
lean_ctor_set(v___x_183_, 1, v___y_182_);
return v___x_183_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__2(lean_object* v_self_265_, lean_object* v_as_266_, size_t v_sz_267_, size_t v_i_268_, lean_object* v_b_269_, lean_object* v___y_270_, lean_object* v___y_271_, lean_object* v___y_272_, lean_object* v___y_273_, lean_object* v___y_274_, lean_object* v___y_275_){
_start:
{
uint8_t v___x_277_; 
v___x_277_ = lean_usize_dec_lt(v_i_268_, v_sz_267_);
if (v___x_277_ == 0)
{
lean_object* v___x_278_; 
lean_dec_ref(v___y_270_);
v___x_278_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_278_, 0, v_b_269_);
lean_ctor_set(v___x_278_, 1, v___y_275_);
return v___x_278_;
}
else
{
lean_object* v_a_279_; lean_object* v_lib_280_; lean_object* v_name_281_; lean_object* v_name_282_; lean_object* v_a_284_; lean_object* v_a_285_; uint8_t v___x_289_; 
v_a_279_ = lean_array_uget_borrowed(v_as_266_, v_i_268_);
v_lib_280_ = lean_ctor_get(v_a_279_, 0);
v_name_281_ = lean_ctor_get(v_lib_280_, 1);
v_name_282_ = lean_ctor_get(v_self_265_, 1);
v___x_289_ = lean_name_eq(v_name_281_, v_name_282_);
if (v___x_289_ == 0)
{
v_a_284_ = v_b_269_;
v_a_285_ = v___y_275_;
goto v___jp_283_;
}
else
{
lean_object* v___x_290_; 
lean_inc_ref(v___y_270_);
lean_inc(v_a_279_);
v___x_290_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go(v_self_265_, v_a_279_, v_b_269_, v___x_289_, v___y_270_, v___y_271_, v___y_272_, v___y_273_, v___y_274_, v___y_275_);
if (lean_obj_tag(v___x_290_) == 0)
{
lean_object* v_a_291_; lean_object* v_a_292_; 
v_a_291_ = lean_ctor_get(v___x_290_, 0);
lean_inc(v_a_291_);
v_a_292_ = lean_ctor_get(v___x_290_, 1);
lean_inc(v_a_292_);
lean_dec_ref_known(v___x_290_, 2);
v_a_284_ = v_a_291_;
v_a_285_ = v_a_292_;
goto v___jp_283_;
}
else
{
lean_dec_ref(v___y_270_);
return v___x_290_;
}
}
v___jp_283_:
{
size_t v___x_286_; size_t v___x_287_; 
v___x_286_ = ((size_t)1ULL);
v___x_287_ = lean_usize_add(v_i_268_, v___x_286_);
v_i_268_ = v___x_287_;
v_b_269_ = v_a_284_;
v___y_275_ = v_a_285_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__2___boxed(lean_object* v_self_293_, lean_object* v_as_294_, lean_object* v_sz_295_, lean_object* v_i_296_, lean_object* v_b_297_, lean_object* v___y_298_, lean_object* v___y_299_, lean_object* v___y_300_, lean_object* v___y_301_, lean_object* v___y_302_, lean_object* v___y_303_, lean_object* v___y_304_){
_start:
{
size_t v_sz_boxed_305_; size_t v_i_boxed_306_; lean_object* v_res_307_; 
v_sz_boxed_305_ = lean_unbox_usize(v_sz_295_);
lean_dec(v_sz_295_);
v_i_boxed_306_ = lean_unbox_usize(v_i_296_);
lean_dec(v_i_296_);
v_res_307_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__2(v_self_293_, v_as_294_, v_sz_boxed_305_, v_i_boxed_306_, v_b_297_, v___y_298_, v___y_299_, v___y_300_, v___y_301_, v___y_302_, v___y_303_);
lean_dec_ref(v___y_302_);
lean_dec_ref(v___y_301_);
lean_dec(v___y_300_);
lean_dec(v___y_299_);
lean_dec_ref(v_as_294_);
lean_dec_ref(v_self_293_);
return v_res_307_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___boxed(lean_object* v_self_308_, lean_object* v_root_309_, lean_object* v_col_310_, lean_object* v_viaImport_311_, lean_object* v_a_312_, lean_object* v_a_313_, lean_object* v_a_314_, lean_object* v_a_315_, lean_object* v_a_316_, lean_object* v_a_317_, lean_object* v_a_318_){
_start:
{
uint8_t v_viaImport_boxed_319_; lean_object* v_res_320_; 
v_viaImport_boxed_319_ = lean_unbox(v_viaImport_311_);
v_res_320_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go(v_self_308_, v_root_309_, v_col_310_, v_viaImport_boxed_319_, v_a_312_, v_a_313_, v_a_314_, v_a_315_, v_a_316_, v_a_317_);
lean_dec_ref(v_a_316_);
lean_dec_ref(v_a_315_);
lean_dec(v_a_314_);
lean_dec(v_a_313_);
lean_dec_ref(v_self_308_);
return v_res_320_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0(lean_object* v_00_u03b2_321_, lean_object* v_m_322_, lean_object* v_a_323_){
_start:
{
uint8_t v___x_324_; 
v___x_324_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0___redArg(v_m_322_, v_a_323_);
return v___x_324_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0___boxed(lean_object* v_00_u03b2_325_, lean_object* v_m_326_, lean_object* v_a_327_){
_start:
{
uint8_t v_res_328_; lean_object* v_r_329_; 
v_res_328_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0(v_00_u03b2_325_, v_m_326_, v_a_327_);
lean_dec_ref(v_a_327_);
lean_dec_ref(v_m_326_);
v_r_329_ = lean_box(v_res_328_);
return v_r_329_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1(lean_object* v_00_u03b2_330_, lean_object* v_m_331_, lean_object* v_a_332_, lean_object* v_b_333_){
_start:
{
lean_object* v___x_334_; 
v___x_334_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1___redArg(v_m_331_, v_a_332_, v_b_333_);
return v___x_334_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0_spec__0___flat(lean_object* v_00_u03b2_335_, lean_object* v_lib_336_, lean_object* v_name_337_, lean_object* v_x_338_){
_start:
{
uint8_t v___x_339_; 
v___x_339_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0_spec__0___flat___redArg(v_lib_336_, v_name_337_, v_x_338_);
return v___x_339_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0_spec__0___flat___boxed(lean_object* v_00_u03b2_340_, lean_object* v_lib_341_, lean_object* v_name_342_, lean_object* v_x_343_){
_start:
{
uint8_t v_res_344_; lean_object* v_r_345_; 
v_res_344_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0_spec__0___flat(v_00_u03b2_340_, v_lib_341_, v_name_342_, v_x_343_);
lean_dec(v_x_343_);
lean_dec(v_name_342_);
lean_dec_ref(v_lib_341_);
v_r_345_ = lean_box(v_res_344_);
return v_r_345_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0_spec__0(lean_object* v_00_u03b2_346_, lean_object* v_a_347_, lean_object* v_x_348_){
_start:
{
lean_object* v___f_349_; lean_object* v___f_350_; uint8_t v___x_351_; 
v___f_349_ = lean_ctor_get(v_a_347_, 0);
v___f_350_ = lean_ctor_get(v_a_347_, 1);
v___x_351_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0_spec__0___flat___redArg(v___f_349_, v___f_350_, v_x_348_);
return v___x_351_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0_spec__0___boxed(lean_object* v_00_u03b2_352_, lean_object* v_a_353_, lean_object* v_x_354_){
_start:
{
uint8_t v_res_355_; lean_object* v_r_356_; 
v_res_355_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0_spec__0(v_00_u03b2_352_, v_a_353_, v_x_354_);
lean_dec(v_x_354_);
lean_dec_ref(v_a_353_);
v_r_356_ = lean_box(v_res_355_);
return v_r_356_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2(lean_object* v_00_u03b2_357_, lean_object* v_data_358_){
_start:
{
lean_object* v___x_359_; 
v___x_359_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2___redArg(v_data_358_);
return v___x_359_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2_spec__3(lean_object* v_00_u03b2_360_, lean_object* v_i_361_, lean_object* v_source_362_, lean_object* v_target_363_){
_start:
{
lean_object* v___x_364_; 
v___x_364_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2_spec__3___redArg(v_i_361_, v_source_362_, v_target_363_);
return v___x_364_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2_spec__3_spec__5(lean_object* v_00_u03b2_365_, lean_object* v_x_366_, lean_object* v_x_367_){
_start:
{
lean_object* v___x_368_; 
v___x_368_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1_spec__2_spec__3_spec__5___redArg(v_x_366_, v_x_367_);
return v___x_368_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__0(lean_object* v_self_369_, lean_object* v_as_370_, size_t v_sz_371_, size_t v_i_372_, lean_object* v_b_373_, lean_object* v___y_374_, lean_object* v___y_375_, lean_object* v___y_376_, lean_object* v___y_377_, lean_object* v___y_378_, lean_object* v___y_379_){
_start:
{
uint8_t v___x_381_; 
v___x_381_ = lean_usize_dec_lt(v_i_372_, v_sz_371_);
if (v___x_381_ == 0)
{
lean_object* v___x_382_; 
lean_dec_ref(v___y_374_);
v___x_382_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_382_, 0, v_b_373_);
lean_ctor_set(v___x_382_, 1, v___y_379_);
return v___x_382_;
}
else
{
uint8_t v___x_383_; lean_object* v_a_384_; lean_object* v___x_385_; 
v___x_383_ = 0;
v_a_384_ = lean_array_uget_borrowed(v_as_370_, v_i_372_);
lean_inc_ref(v___y_374_);
lean_inc(v_a_384_);
v___x_385_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go(v_self_369_, v_a_384_, v_b_373_, v___x_383_, v___y_374_, v___y_375_, v___y_376_, v___y_377_, v___y_378_, v___y_379_);
if (lean_obj_tag(v___x_385_) == 0)
{
lean_object* v_a_386_; lean_object* v_a_387_; size_t v___x_388_; size_t v___x_389_; 
v_a_386_ = lean_ctor_get(v___x_385_, 0);
lean_inc(v_a_386_);
v_a_387_ = lean_ctor_get(v___x_385_, 1);
lean_inc(v_a_387_);
lean_dec_ref_known(v___x_385_, 2);
v___x_388_ = ((size_t)1ULL);
v___x_389_ = lean_usize_add(v_i_372_, v___x_388_);
v_i_372_ = v___x_389_;
v_b_373_ = v_a_386_;
v___y_379_ = v_a_387_;
goto _start;
}
else
{
lean_dec_ref(v___y_374_);
return v___x_385_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__0___boxed(lean_object* v_self_391_, lean_object* v_as_392_, lean_object* v_sz_393_, lean_object* v_i_394_, lean_object* v_b_395_, lean_object* v___y_396_, lean_object* v___y_397_, lean_object* v___y_398_, lean_object* v___y_399_, lean_object* v___y_400_, lean_object* v___y_401_, lean_object* v___y_402_){
_start:
{
size_t v_sz_boxed_403_; size_t v_i_boxed_404_; lean_object* v_res_405_; 
v_sz_boxed_403_ = lean_unbox_usize(v_sz_393_);
lean_dec(v_sz_393_);
v_i_boxed_404_ = lean_unbox_usize(v_i_394_);
lean_dec(v_i_394_);
v_res_405_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__0(v_self_391_, v_as_392_, v_sz_boxed_403_, v_i_boxed_404_, v_b_395_, v___y_396_, v___y_397_, v___y_398_, v___y_399_, v___y_400_, v___y_401_);
lean_dec_ref(v___y_400_);
lean_dec_ref(v___y_399_);
lean_dec(v___y_398_);
lean_dec(v___y_397_);
lean_dec_ref(v_as_392_);
lean_dec_ref(v_self_391_);
return v_res_405_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0(lean_object* v_self_408_, lean_object* v_col_409_, lean_object* v___x_410_, uint8_t v___x_411_, lean_object* v___x_412_, lean_object* v___y_413_, lean_object* v___y_414_, lean_object* v___y_415_, lean_object* v___y_416_, lean_object* v___y_417_, lean_object* v___y_418_){
_start:
{
lean_object* v___x_420_; 
lean_inc_ref(v_self_408_);
v___x_420_ = l_Lake_LeanLib_getModuleArray(v_self_408_);
if (lean_obj_tag(v___x_420_) == 0)
{
lean_object* v_a_421_; size_t v_sz_422_; size_t v___x_423_; lean_object* v___x_424_; 
v_a_421_ = lean_ctor_get(v___x_420_, 0);
lean_inc(v_a_421_);
lean_dec_ref_known(v___x_420_, 1);
v_sz_422_ = lean_array_size(v_a_421_);
v___x_423_ = ((size_t)0ULL);
v___x_424_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_spec__0(v_self_408_, v_a_421_, v_sz_422_, v___x_423_, v_col_409_, v___y_413_, v___y_414_, v___y_415_, v___y_416_, v___y_417_, v___y_418_);
lean_dec(v_a_421_);
if (lean_obj_tag(v___x_424_) == 0)
{
lean_object* v_a_425_; lean_object* v_a_426_; lean_object* v___x_428_; uint8_t v_isShared_429_; uint8_t v_isSharedCheck_452_; 
v_a_425_ = lean_ctor_get(v___x_424_, 0);
v_a_426_ = lean_ctor_get(v___x_424_, 1);
v_isSharedCheck_452_ = !lean_is_exclusive(v___x_424_);
if (v_isSharedCheck_452_ == 0)
{
v___x_428_ = v___x_424_;
v_isShared_429_ = v_isSharedCheck_452_;
goto v_resetjp_427_;
}
else
{
lean_inc(v_a_426_);
lean_inc(v_a_425_);
lean_dec(v___x_424_);
v___x_428_ = lean_box(0);
v_isShared_429_ = v_isSharedCheck_452_;
goto v_resetjp_427_;
}
v_resetjp_427_:
{
lean_object* v_mods_430_; uint8_t v_hasErrors_431_; lean_object* v___y_433_; 
v_mods_430_ = lean_ctor_get(v_a_425_, 0);
lean_inc_ref(v_mods_430_);
v_hasErrors_431_ = lean_ctor_get_uint8(v_a_425_, sizeof(void*)*2);
lean_dec(v_a_425_);
if (v_hasErrors_431_ == 0)
{
lean_dec_ref(v_self_408_);
v___y_433_ = v_a_426_;
goto v___jp_432_;
}
else
{
lean_object* v_name_445_; lean_object* v___x_446_; lean_object* v___x_447_; lean_object* v___x_448_; uint8_t v___x_449_; lean_object* v___x_450_; lean_object* v___x_451_; 
v_name_445_ = lean_ctor_get(v_self_408_, 1);
lean_inc(v_name_445_);
lean_dec_ref(v_self_408_);
v___x_446_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_445_, v_hasErrors_431_);
v___x_447_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0___closed__1));
v___x_448_ = lean_string_append(v___x_446_, v___x_447_);
v___x_449_ = 3;
v___x_450_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_450_, 0, v___x_448_);
lean_ctor_set_uint8(v___x_450_, sizeof(void*)*1, v___x_449_);
v___x_451_ = lean_array_push(v_a_426_, v___x_450_);
v___y_433_ = v___x_451_;
goto v___jp_432_;
}
v___jp_432_:
{
lean_object* v___x_434_; lean_object* v___x_435_; uint8_t v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_440_; 
v___x_434_ = lean_mk_empty_array_with_capacity(v___x_410_);
v___x_435_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0___closed__0));
v___x_436_ = 0;
v___x_437_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__1, &l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__1_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__1);
v___x_438_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_438_, 0, v___x_434_);
lean_ctor_set(v___x_438_, 1, v___x_437_);
lean_ctor_set(v___x_438_, 2, v___x_410_);
lean_ctor_set_uint8(v___x_438_, sizeof(void*)*3, v___x_436_);
lean_ctor_set_uint8(v___x_438_, sizeof(void*)*3 + 1, v___x_411_);
lean_ctor_set_uint8(v___x_438_, sizeof(void*)*3 + 2, v___x_411_);
if (v_isShared_429_ == 0)
{
lean_ctor_set(v___x_428_, 1, v___x_438_);
lean_ctor_set(v___x_428_, 0, v_mods_430_);
v___x_440_ = v___x_428_;
goto v_reusejp_439_;
}
else
{
lean_object* v_reuseFailAlloc_444_; 
v_reuseFailAlloc_444_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_444_, 0, v_mods_430_);
lean_ctor_set(v_reuseFailAlloc_444_, 1, v___x_438_);
v___x_440_ = v_reuseFailAlloc_444_;
goto v_reusejp_439_;
}
v_reusejp_439_:
{
lean_object* v___x_441_; lean_object* v___x_442_; lean_object* v___x_443_; 
v___x_441_ = lean_task_pure(v___x_440_);
v___x_442_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_442_, 0, v___x_441_);
lean_ctor_set(v___x_442_, 1, v___x_412_);
lean_ctor_set(v___x_442_, 2, v___x_435_);
lean_ctor_set_uint8(v___x_442_, sizeof(void*)*3, v___x_411_);
v___x_443_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_443_, 0, v___x_442_);
lean_ctor_set(v___x_443_, 1, v___y_433_);
return v___x_443_;
}
}
}
}
else
{
lean_object* v_a_453_; lean_object* v_a_454_; lean_object* v___x_456_; uint8_t v_isShared_457_; uint8_t v_isSharedCheck_461_; 
lean_dec(v___x_412_);
lean_dec(v___x_410_);
lean_dec_ref(v_self_408_);
v_a_453_ = lean_ctor_get(v___x_424_, 0);
v_a_454_ = lean_ctor_get(v___x_424_, 1);
v_isSharedCheck_461_ = !lean_is_exclusive(v___x_424_);
if (v_isSharedCheck_461_ == 0)
{
v___x_456_ = v___x_424_;
v_isShared_457_ = v_isSharedCheck_461_;
goto v_resetjp_455_;
}
else
{
lean_inc(v_a_454_);
lean_inc(v_a_453_);
lean_dec(v___x_424_);
v___x_456_ = lean_box(0);
v_isShared_457_ = v_isSharedCheck_461_;
goto v_resetjp_455_;
}
v_resetjp_455_:
{
lean_object* v___x_459_; 
if (v_isShared_457_ == 0)
{
v___x_459_ = v___x_456_;
goto v_reusejp_458_;
}
else
{
lean_object* v_reuseFailAlloc_460_; 
v_reuseFailAlloc_460_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_460_, 0, v_a_453_);
lean_ctor_set(v_reuseFailAlloc_460_, 1, v_a_454_);
v___x_459_ = v_reuseFailAlloc_460_;
goto v_reusejp_458_;
}
v_reusejp_458_:
{
return v___x_459_;
}
}
}
}
else
{
lean_object* v_a_462_; lean_object* v___x_463_; uint8_t v___x_464_; lean_object* v___x_465_; lean_object* v___x_466_; lean_object* v___x_467_; lean_object* v___x_468_; 
lean_dec_ref(v___y_413_);
lean_dec(v___x_412_);
lean_dec(v___x_410_);
lean_dec_ref(v_col_409_);
lean_dec_ref(v_self_408_);
v_a_462_ = lean_ctor_get(v___x_420_, 0);
lean_inc(v_a_462_);
lean_dec_ref_known(v___x_420_, 1);
v___x_463_ = lean_io_error_to_string(v_a_462_);
v___x_464_ = 3;
v___x_465_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_465_, 0, v___x_463_);
lean_ctor_set_uint8(v___x_465_, sizeof(void*)*1, v___x_464_);
v___x_466_ = lean_array_get_size(v___y_418_);
v___x_467_ = lean_array_push(v___y_418_, v___x_465_);
v___x_468_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_468_, 0, v___x_466_);
lean_ctor_set(v___x_468_, 1, v___x_467_);
return v___x_468_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0___boxed(lean_object* v_self_469_, lean_object* v_col_470_, lean_object* v___x_471_, lean_object* v___x_472_, lean_object* v___x_473_, lean_object* v___y_474_, lean_object* v___y_475_, lean_object* v___y_476_, lean_object* v___y_477_, lean_object* v___y_478_, lean_object* v___y_479_, lean_object* v___y_480_){
_start:
{
uint8_t v___x_7492__boxed_481_; lean_object* v_res_482_; 
v___x_7492__boxed_481_ = lean_unbox(v___x_472_);
v_res_482_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0(v_self_469_, v_col_470_, v___x_471_, v___x_7492__boxed_481_, v___x_473_, v___y_474_, v___y_475_, v___y_476_, v___y_477_, v___y_478_, v___y_479_);
lean_dec_ref(v___y_478_);
lean_dec_ref(v___y_477_);
lean_dec(v___y_476_);
lean_dec(v___y_475_);
return v_res_482_;
}
}
static lean_object* _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__1(void){
_start:
{
lean_object* v___x_485_; lean_object* v___x_486_; lean_object* v___x_487_; 
v___x_485_ = lean_box(0);
v___x_486_ = lean_unsigned_to_nat(16u);
v___x_487_ = lean_mk_array(v___x_486_, v___x_485_);
return v___x_487_;
}
}
static lean_object* _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__2(void){
_start:
{
lean_object* v___x_488_; lean_object* v___x_489_; lean_object* v___x_490_; 
v___x_488_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__1, &l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__1_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__1);
v___x_489_ = lean_unsigned_to_nat(0u);
v___x_490_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_490_, 0, v___x_489_);
lean_ctor_set(v___x_490_, 1, v___x_488_);
return v___x_490_;
}
}
static lean_object* _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__3(void){
_start:
{
uint8_t v___x_491_; lean_object* v___x_492_; lean_object* v___x_493_; lean_object* v_col_494_; 
v___x_491_ = 0;
v___x_492_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__2, &l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__2_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__2);
v___x_493_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__0));
v_col_494_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v_col_494_, 0, v___x_493_);
lean_ctor_set(v_col_494_, 1, v___x_492_);
lean_ctor_set_uint8(v_col_494_, sizeof(void*)*2, v___x_491_);
return v_col_494_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules(lean_object* v_self_495_, lean_object* v_a_496_, lean_object* v_a_497_, lean_object* v_a_498_, lean_object* v_a_499_, lean_object* v_a_500_, lean_object* v_a_501_){
_start:
{
lean_object* v___x_503_; lean_object* v___x_504_; uint8_t v___x_505_; lean_object* v_col_506_; lean_object* v___x_507_; lean_object* v___f_508_; lean_object* v___x_509_; 
v___x_503_ = lean_box(0);
v___x_504_ = lean_unsigned_to_nat(0u);
v___x_505_ = 0;
v_col_506_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__3, &l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__3_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__3);
v___x_507_ = lean_box(v___x_505_);
v___f_508_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0___boxed), 12, 5);
lean_closure_set(v___f_508_, 0, v_self_495_);
lean_closure_set(v___f_508_, 1, v_col_506_);
lean_closure_set(v___f_508_, 2, v___x_504_);
lean_closure_set(v___f_508_, 3, v___x_507_);
lean_closure_set(v___f_508_, 4, v___x_503_);
v___x_509_ = l_Lake_ensureJob___redArg(v___x_503_, v___f_508_, v_a_496_, v_a_497_, v_a_498_, v_a_499_, v_a_500_, v_a_501_);
return v___x_509_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___boxed(lean_object* v_self_510_, lean_object* v_a_511_, lean_object* v_a_512_, lean_object* v_a_513_, lean_object* v_a_514_, lean_object* v_a_515_, lean_object* v_a_516_, lean_object* v_a_517_){
_start:
{
lean_object* v_res_518_; 
v_res_518_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules(v_self_510_, v_a_511_, v_a_512_, v_a_513_, v_a_514_, v_a_515_, v_a_516_);
lean_dec_ref(v_a_515_);
lean_dec_ref(v_a_514_);
lean_dec(v_a_513_);
lean_dec(v_a_512_);
return v_res_518_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__0(lean_object* v_as_520_, size_t v_i_521_, size_t v_stop_522_, lean_object* v_b_523_){
_start:
{
uint8_t v___x_524_; 
v___x_524_ = lean_usize_dec_eq(v_i_521_, v_stop_522_);
if (v___x_524_ == 0)
{
lean_object* v___x_525_; lean_object* v_name_526_; uint8_t v___x_527_; lean_object* v___x_528_; lean_object* v___x_529_; lean_object* v___x_530_; lean_object* v___x_531_; size_t v___x_532_; size_t v___x_533_; 
v___x_525_ = lean_array_uget_borrowed(v_as_520_, v_i_521_);
v_name_526_ = lean_ctor_get(v___x_525_, 1);
v___x_527_ = 1;
lean_inc(v_name_526_);
v___x_528_ = l_Lean_Name_toString(v_name_526_, v___x_527_);
v___x_529_ = lean_string_append(v_b_523_, v___x_528_);
lean_dec_ref(v___x_528_);
v___x_530_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__0___closed__0));
v___x_531_ = lean_string_append(v___x_529_, v___x_530_);
v___x_532_ = ((size_t)1ULL);
v___x_533_ = lean_usize_add(v_i_521_, v___x_532_);
v_i_521_ = v___x_533_;
v_b_523_ = v___x_531_;
goto _start;
}
else
{
return v_b_523_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__0___boxed(lean_object* v_as_535_, lean_object* v_i_536_, lean_object* v_stop_537_, lean_object* v_b_538_){
_start:
{
size_t v_i_boxed_539_; size_t v_stop_boxed_540_; lean_object* v_res_541_; 
v_i_boxed_539_ = lean_unbox_usize(v_i_536_);
lean_dec(v_i_536_);
v_stop_boxed_540_ = lean_unbox_usize(v_stop_537_);
lean_dec(v_stop_537_);
v_res_541_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__0(v_as_535_, v_i_boxed_539_, v_stop_boxed_540_, v_b_538_);
lean_dec_ref(v_as_535_);
return v_res_541_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__1_spec__2(size_t v_sz_542_, size_t v_i_543_, lean_object* v_bs_544_){
_start:
{
uint8_t v___x_545_; 
v___x_545_ = lean_usize_dec_lt(v_i_543_, v_sz_542_);
if (v___x_545_ == 0)
{
return v_bs_544_;
}
else
{
lean_object* v_v_546_; lean_object* v_name_547_; lean_object* v___x_548_; lean_object* v_bs_x27_549_; lean_object* v___x_550_; lean_object* v___x_551_; size_t v___x_552_; size_t v___x_553_; lean_object* v___x_554_; 
v_v_546_ = lean_array_uget_borrowed(v_bs_544_, v_i_543_);
v_name_547_ = lean_ctor_get(v_v_546_, 1);
lean_inc(v_name_547_);
v___x_548_ = lean_unsigned_to_nat(0u);
v_bs_x27_549_ = lean_array_uset(v_bs_544_, v_i_543_, v___x_548_);
v___x_550_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_547_, v___x_545_);
v___x_551_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_551_, 0, v___x_550_);
v___x_552_ = ((size_t)1ULL);
v___x_553_ = lean_usize_add(v_i_543_, v___x_552_);
v___x_554_ = lean_array_uset(v_bs_x27_549_, v_i_543_, v___x_551_);
v_i_543_ = v___x_553_;
v_bs_544_ = v___x_554_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__1_spec__2___boxed(lean_object* v_sz_556_, lean_object* v_i_557_, lean_object* v_bs_558_){
_start:
{
size_t v_sz_boxed_559_; size_t v_i_boxed_560_; lean_object* v_res_561_; 
v_sz_boxed_559_ = lean_unbox_usize(v_sz_556_);
lean_dec(v_sz_556_);
v_i_boxed_560_ = lean_unbox_usize(v_i_557_);
lean_dec(v_i_557_);
v_res_561_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__1_spec__2(v_sz_boxed_559_, v_i_boxed_560_, v_bs_558_);
return v_res_561_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__1(lean_object* v_a_562_){
_start:
{
size_t v_sz_563_; size_t v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; 
v_sz_563_ = lean_array_size(v_a_562_);
v___x_564_ = ((size_t)0ULL);
v___x_565_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__1_spec__2(v_sz_563_, v___x_564_, v_a_562_);
v___x_566_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_566_, 0, v___x_565_);
return v___x_566_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0(uint8_t v_fmt_567_, lean_object* v_a_568_){
_start:
{
if (v_fmt_567_ == 0)
{
lean_object* v___y_570_; lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; uint8_t v___x_580_; 
v___x_577_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0___closed__0));
v___x_578_ = lean_unsigned_to_nat(0u);
v___x_579_ = lean_array_get_size(v_a_568_);
v___x_580_ = lean_nat_dec_lt(v___x_578_, v___x_579_);
if (v___x_580_ == 0)
{
lean_dec_ref(v_a_568_);
v___y_570_ = v___x_577_;
goto v___jp_569_;
}
else
{
size_t v___x_581_; size_t v___x_582_; lean_object* v___x_583_; 
v___x_581_ = ((size_t)0ULL);
v___x_582_ = lean_usize_of_nat(v___x_579_);
v___x_583_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__0(v_a_568_, v___x_581_, v___x_582_, v___x_577_);
lean_dec_ref(v_a_568_);
v___y_570_ = v___x_583_;
goto v___jp_569_;
}
v___jp_569_:
{
lean_object* v___x_571_; lean_object* v___x_572_; lean_object* v___x_573_; lean_object* v___x_574_; lean_object* v___x_575_; lean_object* v___x_576_; 
v___x_571_ = lean_unsigned_to_nat(1u);
v___x_572_ = lean_unsigned_to_nat(0u);
v___x_573_ = lean_string_utf8_byte_size(v___y_570_);
lean_inc_ref(v___y_570_);
v___x_574_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_574_, 0, v___y_570_);
lean_ctor_set(v___x_574_, 1, v___x_572_);
lean_ctor_set(v___x_574_, 2, v___x_573_);
v___x_575_ = l_String_Slice_Pos_prevn(v___x_574_, v___x_573_, v___x_571_);
lean_dec_ref_known(v___x_574_, 3);
v___x_576_ = lean_string_utf8_extract_fast(v___y_570_, v___x_572_, v___x_575_);
lean_dec(v___x_575_);
lean_dec_ref(v___y_570_);
return v___x_576_;
}
}
else
{
lean_object* v___x_584_; lean_object* v___x_585_; 
v___x_584_ = l_Lean_Array_toJson___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__1(v_a_568_);
v___x_585_ = l_Lean_Json_compress(v___x_584_);
return v___x_585_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0___boxed(lean_object* v_fmt_586_, lean_object* v_a_587_){
_start:
{
uint8_t v_fmt_boxed_588_; lean_object* v_res_589_; 
v_fmt_boxed_588_ = lean_unbox(v_fmt_586_);
v_res_589_ = l_Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0(v_fmt_boxed_588_, v_a_587_);
return v_res_589_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__0(lean_object* v_as_603_, size_t v_i_604_, size_t v_stop_605_, lean_object* v_b_606_, lean_object* v___y_607_, lean_object* v___y_608_, lean_object* v___y_609_, lean_object* v___y_610_, lean_object* v___y_611_, lean_object* v___y_612_){
_start:
{
uint8_t v___x_614_; 
v___x_614_ = lean_usize_dec_eq(v_i_604_, v_stop_605_);
if (v___x_614_ == 0)
{
lean_object* v___x_615_; lean_object* v_lib_616_; lean_object* v_pkg_617_; lean_object* v_name_618_; lean_object* v_keyName_619_; lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; lean_object* v___x_624_; 
v___x_615_ = lean_array_uget_borrowed(v_as_603_, v_i_604_);
v_lib_616_ = lean_ctor_get(v___x_615_, 0);
v_pkg_617_ = lean_ctor_get(v_lib_616_, 0);
v_name_618_ = lean_ctor_get(v___x_615_, 1);
v_keyName_619_ = lean_ctor_get(v_pkg_617_, 2);
v___x_620_ = l_Lake_Module_elabArtsFacet;
lean_inc(v_name_618_);
lean_inc(v_keyName_619_);
v___x_621_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_621_, 0, v_keyName_619_);
lean_ctor_set(v___x_621_, 1, v_name_618_);
v___x_622_ = l_Lake_Module_keyword;
lean_inc(v___x_615_);
v___x_623_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_623_, 0, v___x_621_);
lean_ctor_set(v___x_623_, 1, v___x_622_);
lean_ctor_set(v___x_623_, 2, v___x_615_);
lean_ctor_set(v___x_623_, 3, v___x_620_);
lean_inc_ref(v___y_607_);
lean_inc_ref(v___y_611_);
lean_inc_ref(v___y_610_);
lean_inc(v___y_609_);
lean_inc(v___y_608_);
v___x_624_ = lean_apply_7(v___y_607_, v___x_623_, v___y_608_, v___y_609_, v___y_610_, v___y_611_, v___y_612_, lean_box(0));
if (lean_obj_tag(v___x_624_) == 0)
{
lean_object* v_a_625_; lean_object* v_a_626_; lean_object* v___x_627_; size_t v___x_628_; size_t v___x_629_; 
v_a_625_ = lean_ctor_get(v___x_624_, 0);
lean_inc(v_a_625_);
v_a_626_ = lean_ctor_get(v___x_624_, 1);
lean_inc(v_a_626_);
lean_dec_ref_known(v___x_624_, 2);
v___x_627_ = l_Lake_Job_mix___redArg(v_b_606_, v_a_625_);
v___x_628_ = ((size_t)1ULL);
v___x_629_ = lean_usize_add(v_i_604_, v___x_628_);
v_i_604_ = v___x_629_;
v_b_606_ = v___x_627_;
v___y_612_ = v_a_626_;
goto _start;
}
else
{
lean_object* v_a_631_; lean_object* v_a_632_; lean_object* v___x_634_; uint8_t v_isShared_635_; uint8_t v_isSharedCheck_639_; 
lean_dec_ref(v___y_607_);
lean_dec_ref(v_b_606_);
v_a_631_ = lean_ctor_get(v___x_624_, 0);
v_a_632_ = lean_ctor_get(v___x_624_, 1);
v_isSharedCheck_639_ = !lean_is_exclusive(v___x_624_);
if (v_isSharedCheck_639_ == 0)
{
v___x_634_ = v___x_624_;
v_isShared_635_ = v_isSharedCheck_639_;
goto v_resetjp_633_;
}
else
{
lean_inc(v_a_632_);
lean_inc(v_a_631_);
lean_dec(v___x_624_);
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
v_reuseFailAlloc_638_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_638_, 0, v_a_631_);
lean_ctor_set(v_reuseFailAlloc_638_, 1, v_a_632_);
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
else
{
lean_object* v___x_640_; 
lean_dec_ref(v___y_607_);
v___x_640_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_640_, 0, v_b_606_);
lean_ctor_set(v___x_640_, 1, v___y_612_);
return v___x_640_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__0___boxed(lean_object* v_as_641_, lean_object* v_i_642_, lean_object* v_stop_643_, lean_object* v_b_644_, lean_object* v___y_645_, lean_object* v___y_646_, lean_object* v___y_647_, lean_object* v___y_648_, lean_object* v___y_649_, lean_object* v___y_650_, lean_object* v___y_651_){
_start:
{
size_t v_i_boxed_652_; size_t v_stop_boxed_653_; lean_object* v_res_654_; 
v_i_boxed_652_ = lean_unbox_usize(v_i_642_);
lean_dec(v_i_642_);
v_stop_boxed_653_ = lean_unbox_usize(v_stop_643_);
lean_dec(v_stop_643_);
v_res_654_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__0(v_as_641_, v_i_boxed_652_, v_stop_boxed_653_, v_b_644_, v___y_645_, v___y_646_, v___y_647_, v___y_648_, v___y_649_, v___y_650_);
lean_dec_ref(v___y_649_);
lean_dec_ref(v___y_648_);
lean_dec(v___y_647_);
lean_dec(v___y_646_);
lean_dec_ref(v_as_641_);
return v_res_654_;
}
}
static lean_object* _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__1(void){
_start:
{
lean_object* v___x_657_; lean_object* v___x_658_; uint8_t v___x_659_; uint8_t v___x_660_; lean_object* v___x_661_; lean_object* v___x_662_; 
v___x_657_ = lean_unsigned_to_nat(0u);
v___x_658_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__1, &l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__1_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__1);
v___x_659_ = 0;
v___x_660_ = 0;
v___x_661_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__0));
v___x_662_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_662_, 0, v___x_661_);
lean_ctor_set(v___x_662_, 1, v___x_658_);
lean_ctor_set(v___x_662_, 2, v___x_657_);
lean_ctor_set_uint8(v___x_662_, sizeof(void*)*3, v___x_660_);
lean_ctor_set_uint8(v___x_662_, sizeof(void*)*3 + 1, v___x_659_);
lean_ctor_set_uint8(v___x_662_, sizeof(void*)*3 + 2, v___x_659_);
return v___x_662_;
}
}
static lean_object* _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__2(void){
_start:
{
lean_object* v___x_663_; lean_object* v___x_664_; lean_object* v___x_665_; 
v___x_663_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__1, &l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__1_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__1);
v___x_664_ = lean_box(0);
v___x_665_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_665_, 0, v___x_664_);
lean_ctor_set(v___x_665_, 1, v___x_663_);
return v___x_665_;
}
}
static lean_object* _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__3(void){
_start:
{
lean_object* v___x_666_; lean_object* v___x_667_; 
v___x_666_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__2, &l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__2_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__2);
v___x_667_ = lean_task_pure(v___x_666_);
return v___x_667_;
}
}
static lean_object* _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__4(void){
_start:
{
uint8_t v___x_668_; lean_object* v___x_669_; lean_object* v___x_670_; lean_object* v___x_671_; lean_object* v___x_672_; 
v___x_668_ = 0;
v___x_669_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0___closed__0));
v___x_670_ = lean_box(0);
v___x_671_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__3, &l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__3_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__3);
v___x_672_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_672_, 0, v___x_671_);
lean_ctor_set(v___x_672_, 1, v___x_670_);
lean_ctor_set(v___x_672_, 2, v___x_669_);
lean_ctor_set_uint8(v___x_672_, sizeof(void*)*3, v___x_668_);
return v___x_672_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0(lean_object* v___x_673_, lean_object* v___y_674_, lean_object* v___y_675_, lean_object* v___y_676_, lean_object* v___y_677_, lean_object* v___y_678_, lean_object* v___y_679_){
_start:
{
lean_object* v___x_681_; 
lean_inc_ref(v___y_674_);
lean_inc_ref(v___y_678_);
lean_inc_ref(v___y_677_);
lean_inc(v___y_676_);
lean_inc(v___y_675_);
v___x_681_ = lean_apply_7(v___y_674_, v___x_673_, v___y_675_, v___y_676_, v___y_677_, v___y_678_, v___y_679_, lean_box(0));
if (lean_obj_tag(v___x_681_) == 0)
{
lean_object* v_a_682_; lean_object* v_a_683_; lean_object* v___x_684_; 
v_a_682_ = lean_ctor_get(v___x_681_, 0);
lean_inc(v_a_682_);
v_a_683_ = lean_ctor_get(v___x_681_, 1);
lean_inc(v_a_683_);
lean_dec_ref_known(v___x_681_, 2);
v___x_684_ = l_Lake_Job_await___redArg(v_a_682_, v_a_683_);
if (lean_obj_tag(v___x_684_) == 0)
{
lean_object* v_a_685_; lean_object* v_a_686_; lean_object* v___x_688_; uint8_t v_isShared_689_; uint8_t v_isSharedCheck_700_; 
v_a_685_ = lean_ctor_get(v___x_684_, 0);
v_a_686_ = lean_ctor_get(v___x_684_, 1);
v_isSharedCheck_700_ = !lean_is_exclusive(v___x_684_);
if (v_isSharedCheck_700_ == 0)
{
v___x_688_ = v___x_684_;
v_isShared_689_ = v_isSharedCheck_700_;
goto v_resetjp_687_;
}
else
{
lean_inc(v_a_686_);
lean_inc(v_a_685_);
lean_dec(v___x_684_);
v___x_688_ = lean_box(0);
v_isShared_689_ = v_isSharedCheck_700_;
goto v_resetjp_687_;
}
v_resetjp_687_:
{
lean_object* v___x_690_; lean_object* v___x_691_; lean_object* v___x_692_; uint8_t v___x_693_; 
v___x_690_ = lean_unsigned_to_nat(0u);
v___x_691_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__4, &l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__4_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__4);
v___x_692_ = lean_array_get_size(v_a_685_);
v___x_693_ = lean_nat_dec_lt(v___x_690_, v___x_692_);
if (v___x_693_ == 0)
{
lean_object* v___x_695_; 
lean_dec(v_a_685_);
lean_dec_ref(v___y_674_);
if (v_isShared_689_ == 0)
{
lean_ctor_set(v___x_688_, 0, v___x_691_);
v___x_695_ = v___x_688_;
goto v_reusejp_694_;
}
else
{
lean_object* v_reuseFailAlloc_696_; 
v_reuseFailAlloc_696_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_696_, 0, v___x_691_);
lean_ctor_set(v_reuseFailAlloc_696_, 1, v_a_686_);
v___x_695_ = v_reuseFailAlloc_696_;
goto v_reusejp_694_;
}
v_reusejp_694_:
{
return v___x_695_;
}
}
else
{
size_t v___x_697_; size_t v___x_698_; lean_object* v___x_699_; 
lean_del_object(v___x_688_);
v___x_697_ = ((size_t)0ULL);
v___x_698_ = lean_usize_of_nat(v___x_692_);
v___x_699_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts_spec__0(v_a_685_, v___x_697_, v___x_698_, v___x_691_, v___y_674_, v___y_675_, v___y_676_, v___y_677_, v___y_678_, v_a_686_);
lean_dec(v_a_685_);
return v___x_699_;
}
}
}
else
{
lean_object* v_a_701_; lean_object* v_a_702_; lean_object* v___x_704_; uint8_t v_isShared_705_; uint8_t v_isSharedCheck_709_; 
lean_dec_ref(v___y_674_);
v_a_701_ = lean_ctor_get(v___x_684_, 0);
v_a_702_ = lean_ctor_get(v___x_684_, 1);
v_isSharedCheck_709_ = !lean_is_exclusive(v___x_684_);
if (v_isSharedCheck_709_ == 0)
{
v___x_704_ = v___x_684_;
v_isShared_705_ = v_isSharedCheck_709_;
goto v_resetjp_703_;
}
else
{
lean_inc(v_a_702_);
lean_inc(v_a_701_);
lean_dec(v___x_684_);
v___x_704_ = lean_box(0);
v_isShared_705_ = v_isSharedCheck_709_;
goto v_resetjp_703_;
}
v_resetjp_703_:
{
lean_object* v___x_707_; 
if (v_isShared_705_ == 0)
{
v___x_707_ = v___x_704_;
goto v_reusejp_706_;
}
else
{
lean_object* v_reuseFailAlloc_708_; 
v_reuseFailAlloc_708_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_708_, 0, v_a_701_);
lean_ctor_set(v_reuseFailAlloc_708_, 1, v_a_702_);
v___x_707_ = v_reuseFailAlloc_708_;
goto v_reusejp_706_;
}
v_reusejp_706_:
{
return v___x_707_;
}
}
}
}
else
{
lean_object* v_a_710_; lean_object* v_a_711_; lean_object* v___x_713_; uint8_t v_isShared_714_; uint8_t v_isSharedCheck_718_; 
lean_dec_ref(v___y_674_);
v_a_710_ = lean_ctor_get(v___x_681_, 0);
v_a_711_ = lean_ctor_get(v___x_681_, 1);
v_isSharedCheck_718_ = !lean_is_exclusive(v___x_681_);
if (v_isSharedCheck_718_ == 0)
{
v___x_713_ = v___x_681_;
v_isShared_714_ = v_isSharedCheck_718_;
goto v_resetjp_712_;
}
else
{
lean_inc(v_a_711_);
lean_inc(v_a_710_);
lean_dec(v___x_681_);
v___x_713_ = lean_box(0);
v_isShared_714_ = v_isSharedCheck_718_;
goto v_resetjp_712_;
}
v_resetjp_712_:
{
lean_object* v___x_716_; 
if (v_isShared_714_ == 0)
{
v___x_716_ = v___x_713_;
goto v_reusejp_715_;
}
else
{
lean_object* v_reuseFailAlloc_717_; 
v_reuseFailAlloc_717_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_717_, 0, v_a_710_);
lean_ctor_set(v_reuseFailAlloc_717_, 1, v_a_711_);
v___x_716_ = v_reuseFailAlloc_717_;
goto v_reusejp_715_;
}
v_reusejp_715_:
{
return v___x_716_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___boxed(lean_object* v___x_719_, lean_object* v___y_720_, lean_object* v___y_721_, lean_object* v___y_722_, lean_object* v___y_723_, lean_object* v___y_724_, lean_object* v___y_725_, lean_object* v___y_726_){
_start:
{
lean_object* v_res_727_; 
v_res_727_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0(v___x_719_, v___y_720_, v___y_721_, v___y_722_, v___y_723_, v___y_724_, v___y_725_);
lean_dec_ref(v___y_724_);
lean_dec_ref(v___y_723_);
lean_dec(v___y_722_);
lean_dec(v___y_721_);
return v_res_727_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts(lean_object* v_self_728_, lean_object* v_a_729_, lean_object* v_a_730_, lean_object* v_a_731_, lean_object* v_a_732_, lean_object* v_a_733_, lean_object* v_a_734_){
_start:
{
lean_object* v_pkg_736_; lean_object* v_name_737_; lean_object* v_keyName_738_; lean_object* v___x_739_; lean_object* v___x_740_; lean_object* v___x_741_; lean_object* v___x_742_; lean_object* v___x_743_; lean_object* v___f_744_; lean_object* v___x_745_; 
v_pkg_736_ = lean_ctor_get(v_self_728_, 0);
v_name_737_ = lean_ctor_get(v_self_728_, 1);
v_keyName_738_ = lean_ctor_get(v_pkg_736_, 2);
v___x_739_ = l_Lake_instDataKindUnit;
v___x_740_ = l_Lake_LeanLib_modulesFacet;
lean_inc(v_name_737_);
lean_inc(v_keyName_738_);
v___x_741_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_741_, 0, v_keyName_738_);
lean_ctor_set(v___x_741_, 1, v_name_737_);
v___x_742_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__2));
v___x_743_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_743_, 0, v___x_741_);
lean_ctor_set(v___x_743_, 1, v___x_742_);
lean_ctor_set(v___x_743_, 2, v_self_728_);
lean_ctor_set(v___x_743_, 3, v___x_740_);
v___f_744_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___boxed), 8, 1);
lean_closure_set(v___f_744_, 0, v___x_743_);
v___x_745_ = l_Lake_ensureJob___redArg(v___x_739_, v___f_744_, v_a_729_, v_a_730_, v_a_731_, v_a_732_, v_a_733_, v_a_734_);
return v___x_745_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___boxed(lean_object* v_self_746_, lean_object* v_a_747_, lean_object* v_a_748_, lean_object* v_a_749_, lean_object* v_a_750_, lean_object* v_a_751_, lean_object* v_a_752_, lean_object* v_a_753_){
_start:
{
lean_object* v_res_754_; 
v_res_754_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts(v_self_746_, v_a_747_, v_a_748_, v_a_749_, v_a_750_, v_a_751_, v_a_752_);
lean_dec_ref(v_a_751_);
lean_dec_ref(v_a_750_);
lean_dec(v_a_749_);
lean_dec(v_a_748_);
return v_res_754_;
}
}
static lean_object* _init_l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg___closed__0(void){
_start:
{
lean_object* v___x_755_; lean_object* v___x_756_; 
v___x_755_ = lean_box(0);
v___x_756_ = l_Lean_Json_compress(v___x_755_);
return v___x_756_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg(uint8_t v_fmt_757_){
_start:
{
if (v_fmt_757_ == 0)
{
lean_object* v___x_758_; 
v___x_758_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0___closed__0));
return v___x_758_;
}
else
{
lean_object* v___x_759_; 
v___x_759_ = lean_obj_once(&l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg___closed__0, &l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg___closed__0_once, _init_l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg___closed__0);
return v___x_759_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg___boxed(lean_object* v_fmt_760_){
_start:
{
uint8_t v_fmt_boxed_761_; lean_object* v_res_762_; 
v_fmt_boxed_761_ = lean_unbox(v_fmt_760_);
v_res_762_ = l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg(v_fmt_boxed_761_);
return v_res_762_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0(uint8_t v_fmt_763_, lean_object* v_a_764_){
_start:
{
lean_object* v___x_765_; 
v___x_765_ = l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg(v_fmt_763_);
return v___x_765_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___boxed(lean_object* v_fmt_766_, lean_object* v_a_767_){
_start:
{
uint8_t v_fmt_boxed_768_; lean_object* v_res_769_; 
v_fmt_boxed_768_ = lean_unbox(v_fmt_766_);
v_res_769_ = l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0(v_fmt_boxed_768_, v_a_767_);
return v_res_769_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_elabArtsFacetConfig___lam__0(uint8_t v___y_770_, lean_object* v___y_771_){
_start:
{
lean_object* v___x_772_; 
v___x_772_ = l_Lake_formatQuery___at___00Lake_LeanLib_elabArtsFacetConfig_spec__0___redArg(v___y_770_);
return v___x_772_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_elabArtsFacetConfig___lam__0___boxed(lean_object* v___y_773_, lean_object* v___y_774_){
_start:
{
uint8_t v___y_68__boxed_775_; lean_object* v_res_776_; 
v___y_68__boxed_775_ = lean_unbox(v___y_773_);
v_res_776_ = l_Lake_LeanLib_elabArtsFacetConfig___lam__0(v___y_68__boxed_775_, v___y_774_);
return v_res_776_;
}
}
static lean_object* _init_l_Lake_LeanLib_elabArtsFacetConfig___closed__2(void){
_start:
{
lean_object* v___f_779_; uint8_t v___x_780_; lean_object* v___x_781_; lean_object* v___x_782_; lean_object* v___x_783_; lean_object* v___x_784_; 
v___f_779_ = ((lean_object*)(l_Lake_LeanLib_elabArtsFacetConfig___closed__0));
v___x_780_ = 1;
v___x_781_ = l_Lake_instDataKindUnit;
v___x_782_ = ((lean_object*)(l_Lake_LeanLib_elabArtsFacetConfig___closed__1));
v___x_783_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__2));
v___x_784_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_784_, 0, v___x_783_);
lean_ctor_set(v___x_784_, 1, v___x_782_);
lean_ctor_set(v___x_784_, 2, v___x_781_);
lean_ctor_set(v___x_784_, 3, v___f_779_);
lean_ctor_set_uint8(v___x_784_, sizeof(void*)*4, v___x_780_);
lean_ctor_set_uint8(v___x_784_, sizeof(void*)*4 + 1, v___x_780_);
return v___x_784_;
}
}
static lean_object* _init_l_Lake_LeanLib_elabArtsFacetConfig(void){
_start:
{
lean_object* v___x_785_; 
v___x_785_ = lean_obj_once(&l_Lake_LeanLib_elabArtsFacetConfig___closed__2, &l_Lake_LeanLib_elabArtsFacetConfig___closed__2_once, _init_l_Lake_LeanLib_elabArtsFacetConfig___closed__2);
return v___x_785_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts_spec__0(lean_object* v_as_786_, size_t v_i_787_, size_t v_stop_788_, lean_object* v_b_789_, lean_object* v___y_790_, lean_object* v___y_791_, lean_object* v___y_792_, lean_object* v___y_793_, lean_object* v___y_794_, lean_object* v___y_795_){
_start:
{
uint8_t v___x_797_; 
v___x_797_ = lean_usize_dec_eq(v_i_787_, v_stop_788_);
if (v___x_797_ == 0)
{
lean_object* v___x_798_; lean_object* v_lib_799_; lean_object* v_pkg_800_; lean_object* v_name_801_; lean_object* v_keyName_802_; lean_object* v___x_803_; lean_object* v___x_804_; lean_object* v___x_805_; lean_object* v___x_806_; lean_object* v___x_807_; 
v___x_798_ = lean_array_uget_borrowed(v_as_786_, v_i_787_);
v_lib_799_ = lean_ctor_get(v___x_798_, 0);
v_pkg_800_ = lean_ctor_get(v_lib_799_, 0);
v_name_801_ = lean_ctor_get(v___x_798_, 1);
v_keyName_802_ = lean_ctor_get(v_pkg_800_, 2);
v___x_803_ = l_Lake_Module_irArtsFacet;
lean_inc(v_name_801_);
lean_inc(v_keyName_802_);
v___x_804_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_804_, 0, v_keyName_802_);
lean_ctor_set(v___x_804_, 1, v_name_801_);
v___x_805_ = l_Lake_Module_keyword;
lean_inc(v___x_798_);
v___x_806_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_806_, 0, v___x_804_);
lean_ctor_set(v___x_806_, 1, v___x_805_);
lean_ctor_set(v___x_806_, 2, v___x_798_);
lean_ctor_set(v___x_806_, 3, v___x_803_);
lean_inc_ref(v___y_790_);
lean_inc_ref(v___y_794_);
lean_inc_ref(v___y_793_);
lean_inc(v___y_792_);
lean_inc(v___y_791_);
v___x_807_ = lean_apply_7(v___y_790_, v___x_806_, v___y_791_, v___y_792_, v___y_793_, v___y_794_, v___y_795_, lean_box(0));
if (lean_obj_tag(v___x_807_) == 0)
{
lean_object* v_a_808_; lean_object* v_a_809_; lean_object* v___x_810_; size_t v___x_811_; size_t v___x_812_; 
v_a_808_ = lean_ctor_get(v___x_807_, 0);
lean_inc(v_a_808_);
v_a_809_ = lean_ctor_get(v___x_807_, 1);
lean_inc(v_a_809_);
lean_dec_ref_known(v___x_807_, 2);
v___x_810_ = l_Lake_Job_mix___redArg(v_b_789_, v_a_808_);
v___x_811_ = ((size_t)1ULL);
v___x_812_ = lean_usize_add(v_i_787_, v___x_811_);
v_i_787_ = v___x_812_;
v_b_789_ = v___x_810_;
v___y_795_ = v_a_809_;
goto _start;
}
else
{
lean_object* v_a_814_; lean_object* v_a_815_; lean_object* v___x_817_; uint8_t v_isShared_818_; uint8_t v_isSharedCheck_822_; 
lean_dec_ref(v___y_790_);
lean_dec_ref(v_b_789_);
v_a_814_ = lean_ctor_get(v___x_807_, 0);
v_a_815_ = lean_ctor_get(v___x_807_, 1);
v_isSharedCheck_822_ = !lean_is_exclusive(v___x_807_);
if (v_isSharedCheck_822_ == 0)
{
v___x_817_ = v___x_807_;
v_isShared_818_ = v_isSharedCheck_822_;
goto v_resetjp_816_;
}
else
{
lean_inc(v_a_815_);
lean_inc(v_a_814_);
lean_dec(v___x_807_);
v___x_817_ = lean_box(0);
v_isShared_818_ = v_isSharedCheck_822_;
goto v_resetjp_816_;
}
v_resetjp_816_:
{
lean_object* v___x_820_; 
if (v_isShared_818_ == 0)
{
v___x_820_ = v___x_817_;
goto v_reusejp_819_;
}
else
{
lean_object* v_reuseFailAlloc_821_; 
v_reuseFailAlloc_821_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_821_, 0, v_a_814_);
lean_ctor_set(v_reuseFailAlloc_821_, 1, v_a_815_);
v___x_820_ = v_reuseFailAlloc_821_;
goto v_reusejp_819_;
}
v_reusejp_819_:
{
return v___x_820_;
}
}
}
}
else
{
lean_object* v___x_823_; 
lean_dec_ref(v___y_790_);
v___x_823_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_823_, 0, v_b_789_);
lean_ctor_set(v___x_823_, 1, v___y_795_);
return v___x_823_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts_spec__0___boxed(lean_object* v_as_824_, lean_object* v_i_825_, lean_object* v_stop_826_, lean_object* v_b_827_, lean_object* v___y_828_, lean_object* v___y_829_, lean_object* v___y_830_, lean_object* v___y_831_, lean_object* v___y_832_, lean_object* v___y_833_, lean_object* v___y_834_){
_start:
{
size_t v_i_boxed_835_; size_t v_stop_boxed_836_; lean_object* v_res_837_; 
v_i_boxed_835_ = lean_unbox_usize(v_i_825_);
lean_dec(v_i_825_);
v_stop_boxed_836_ = lean_unbox_usize(v_stop_826_);
lean_dec(v_stop_826_);
v_res_837_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts_spec__0(v_as_824_, v_i_boxed_835_, v_stop_boxed_836_, v_b_827_, v___y_828_, v___y_829_, v___y_830_, v___y_831_, v___y_832_, v___y_833_);
lean_dec_ref(v___y_832_);
lean_dec_ref(v___y_831_);
lean_dec(v___y_830_);
lean_dec(v___y_829_);
lean_dec_ref(v_as_824_);
return v_res_837_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts___lam__0(lean_object* v___x_838_, lean_object* v___y_839_, lean_object* v___y_840_, lean_object* v___y_841_, lean_object* v___y_842_, lean_object* v___y_843_, lean_object* v___y_844_){
_start:
{
lean_object* v___x_846_; 
lean_inc_ref(v___y_839_);
lean_inc_ref(v___y_843_);
lean_inc_ref(v___y_842_);
lean_inc(v___y_841_);
lean_inc(v___y_840_);
v___x_846_ = lean_apply_7(v___y_839_, v___x_838_, v___y_840_, v___y_841_, v___y_842_, v___y_843_, v___y_844_, lean_box(0));
if (lean_obj_tag(v___x_846_) == 0)
{
lean_object* v_a_847_; lean_object* v_a_848_; lean_object* v___x_849_; 
v_a_847_ = lean_ctor_get(v___x_846_, 0);
lean_inc(v_a_847_);
v_a_848_ = lean_ctor_get(v___x_846_, 1);
lean_inc(v_a_848_);
lean_dec_ref_known(v___x_846_, 2);
v___x_849_ = l_Lake_Job_await___redArg(v_a_847_, v_a_848_);
if (lean_obj_tag(v___x_849_) == 0)
{
lean_object* v_a_850_; lean_object* v_a_851_; lean_object* v___x_853_; uint8_t v_isShared_854_; uint8_t v_isSharedCheck_865_; 
v_a_850_ = lean_ctor_get(v___x_849_, 0);
v_a_851_ = lean_ctor_get(v___x_849_, 1);
v_isSharedCheck_865_ = !lean_is_exclusive(v___x_849_);
if (v_isSharedCheck_865_ == 0)
{
v___x_853_ = v___x_849_;
v_isShared_854_ = v_isSharedCheck_865_;
goto v_resetjp_852_;
}
else
{
lean_inc(v_a_851_);
lean_inc(v_a_850_);
lean_dec(v___x_849_);
v___x_853_ = lean_box(0);
v_isShared_854_ = v_isSharedCheck_865_;
goto v_resetjp_852_;
}
v_resetjp_852_:
{
lean_object* v___x_855_; lean_object* v___x_856_; lean_object* v___x_857_; uint8_t v___x_858_; 
v___x_855_ = lean_unsigned_to_nat(0u);
v___x_856_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__4, &l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__4_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__4);
v___x_857_ = lean_array_get_size(v_a_850_);
v___x_858_ = lean_nat_dec_lt(v___x_855_, v___x_857_);
if (v___x_858_ == 0)
{
lean_object* v___x_860_; 
lean_dec(v_a_850_);
lean_dec_ref(v___y_839_);
if (v_isShared_854_ == 0)
{
lean_ctor_set(v___x_853_, 0, v___x_856_);
v___x_860_ = v___x_853_;
goto v_reusejp_859_;
}
else
{
lean_object* v_reuseFailAlloc_861_; 
v_reuseFailAlloc_861_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_861_, 0, v___x_856_);
lean_ctor_set(v_reuseFailAlloc_861_, 1, v_a_851_);
v___x_860_ = v_reuseFailAlloc_861_;
goto v_reusejp_859_;
}
v_reusejp_859_:
{
return v___x_860_;
}
}
else
{
size_t v___x_862_; size_t v___x_863_; lean_object* v___x_864_; 
lean_del_object(v___x_853_);
v___x_862_ = ((size_t)0ULL);
v___x_863_ = lean_usize_of_nat(v___x_857_);
v___x_864_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts_spec__0(v_a_850_, v___x_862_, v___x_863_, v___x_856_, v___y_839_, v___y_840_, v___y_841_, v___y_842_, v___y_843_, v_a_851_);
lean_dec(v_a_850_);
return v___x_864_;
}
}
}
else
{
lean_object* v_a_866_; lean_object* v_a_867_; lean_object* v___x_869_; uint8_t v_isShared_870_; uint8_t v_isSharedCheck_874_; 
lean_dec_ref(v___y_839_);
v_a_866_ = lean_ctor_get(v___x_849_, 0);
v_a_867_ = lean_ctor_get(v___x_849_, 1);
v_isSharedCheck_874_ = !lean_is_exclusive(v___x_849_);
if (v_isSharedCheck_874_ == 0)
{
v___x_869_ = v___x_849_;
v_isShared_870_ = v_isSharedCheck_874_;
goto v_resetjp_868_;
}
else
{
lean_inc(v_a_867_);
lean_inc(v_a_866_);
lean_dec(v___x_849_);
v___x_869_ = lean_box(0);
v_isShared_870_ = v_isSharedCheck_874_;
goto v_resetjp_868_;
}
v_resetjp_868_:
{
lean_object* v___x_872_; 
if (v_isShared_870_ == 0)
{
v___x_872_ = v___x_869_;
goto v_reusejp_871_;
}
else
{
lean_object* v_reuseFailAlloc_873_; 
v_reuseFailAlloc_873_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_873_, 0, v_a_866_);
lean_ctor_set(v_reuseFailAlloc_873_, 1, v_a_867_);
v___x_872_ = v_reuseFailAlloc_873_;
goto v_reusejp_871_;
}
v_reusejp_871_:
{
return v___x_872_;
}
}
}
}
else
{
lean_object* v_a_875_; lean_object* v_a_876_; lean_object* v___x_878_; uint8_t v_isShared_879_; uint8_t v_isSharedCheck_883_; 
lean_dec_ref(v___y_839_);
v_a_875_ = lean_ctor_get(v___x_846_, 0);
v_a_876_ = lean_ctor_get(v___x_846_, 1);
v_isSharedCheck_883_ = !lean_is_exclusive(v___x_846_);
if (v_isSharedCheck_883_ == 0)
{
v___x_878_ = v___x_846_;
v_isShared_879_ = v_isSharedCheck_883_;
goto v_resetjp_877_;
}
else
{
lean_inc(v_a_876_);
lean_inc(v_a_875_);
lean_dec(v___x_846_);
v___x_878_ = lean_box(0);
v_isShared_879_ = v_isSharedCheck_883_;
goto v_resetjp_877_;
}
v_resetjp_877_:
{
lean_object* v___x_881_; 
if (v_isShared_879_ == 0)
{
v___x_881_ = v___x_878_;
goto v_reusejp_880_;
}
else
{
lean_object* v_reuseFailAlloc_882_; 
v_reuseFailAlloc_882_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_882_, 0, v_a_875_);
lean_ctor_set(v_reuseFailAlloc_882_, 1, v_a_876_);
v___x_881_ = v_reuseFailAlloc_882_;
goto v_reusejp_880_;
}
v_reusejp_880_:
{
return v___x_881_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts___lam__0___boxed(lean_object* v___x_884_, lean_object* v___y_885_, lean_object* v___y_886_, lean_object* v___y_887_, lean_object* v___y_888_, lean_object* v___y_889_, lean_object* v___y_890_, lean_object* v___y_891_){
_start:
{
lean_object* v_res_892_; 
v_res_892_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts___lam__0(v___x_884_, v___y_885_, v___y_886_, v___y_887_, v___y_888_, v___y_889_, v___y_890_);
lean_dec_ref(v___y_889_);
lean_dec_ref(v___y_888_);
lean_dec(v___y_887_);
lean_dec(v___y_886_);
return v_res_892_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts(lean_object* v_self_893_, lean_object* v_a_894_, lean_object* v_a_895_, lean_object* v_a_896_, lean_object* v_a_897_, lean_object* v_a_898_, lean_object* v_a_899_){
_start:
{
lean_object* v_pkg_901_; lean_object* v_name_902_; lean_object* v_keyName_903_; lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v___x_908_; lean_object* v___f_909_; lean_object* v___x_910_; 
v_pkg_901_ = lean_ctor_get(v_self_893_, 0);
v_name_902_ = lean_ctor_get(v_self_893_, 1);
v_keyName_903_ = lean_ctor_get(v_pkg_901_, 2);
v___x_904_ = l_Lake_instDataKindUnit;
v___x_905_ = l_Lake_LeanLib_modulesFacet;
lean_inc(v_name_902_);
lean_inc(v_keyName_903_);
v___x_906_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_906_, 0, v_keyName_903_);
lean_ctor_set(v___x_906_, 1, v_name_902_);
v___x_907_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__2));
v___x_908_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_908_, 0, v___x_906_);
lean_ctor_set(v___x_908_, 1, v___x_907_);
lean_ctor_set(v___x_908_, 2, v_self_893_);
lean_ctor_set(v___x_908_, 3, v___x_905_);
v___f_909_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts___lam__0___boxed), 8, 1);
lean_closure_set(v___f_909_, 0, v___x_908_);
v___x_910_ = l_Lake_ensureJob___redArg(v___x_904_, v___f_909_, v_a_894_, v_a_895_, v_a_896_, v_a_897_, v_a_898_, v_a_899_);
return v___x_910_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts___boxed(lean_object* v_self_911_, lean_object* v_a_912_, lean_object* v_a_913_, lean_object* v_a_914_, lean_object* v_a_915_, lean_object* v_a_916_, lean_object* v_a_917_, lean_object* v_a_918_){
_start:
{
lean_object* v_res_919_; 
v_res_919_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildIRArts(v_self_911_, v_a_912_, v_a_913_, v_a_914_, v_a_915_, v_a_916_, v_a_917_);
lean_dec_ref(v_a_916_);
lean_dec_ref(v_a_915_);
lean_dec(v_a_914_);
lean_dec(v_a_913_);
return v_res_919_;
}
}
static lean_object* _init_l_Lake_LeanLib_irArtsFacetConfig___closed__1(void){
_start:
{
lean_object* v___f_921_; uint8_t v___x_922_; lean_object* v___x_923_; lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___x_926_; 
v___f_921_ = ((lean_object*)(l_Lake_LeanLib_elabArtsFacetConfig___closed__0));
v___x_922_ = 1;
v___x_923_ = l_Lake_instDataKindUnit;
v___x_924_ = ((lean_object*)(l_Lake_LeanLib_irArtsFacetConfig___closed__0));
v___x_925_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__2));
v___x_926_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_926_, 0, v___x_925_);
lean_ctor_set(v___x_926_, 1, v___x_924_);
lean_ctor_set(v___x_926_, 2, v___x_923_);
lean_ctor_set(v___x_926_, 3, v___f_921_);
lean_ctor_set_uint8(v___x_926_, sizeof(void*)*4, v___x_922_);
lean_ctor_set_uint8(v___x_926_, sizeof(void*)*4 + 1, v___x_922_);
return v___x_926_;
}
}
static lean_object* _init_l_Lake_LeanLib_irArtsFacetConfig(void){
_start:
{
lean_object* v___x_927_; 
v___x_927_ = lean_obj_once(&l_Lake_LeanLib_irArtsFacetConfig___closed__1, &l_Lake_LeanLib_irArtsFacetConfig___closed__1_once, _init_l_Lake_LeanLib_irArtsFacetConfig___closed__1);
return v___x_927_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_leanArtsFacetConfig___lam__0(lean_object* v_x_928_, lean_object* v___y_929_, lean_object* v___y_930_, lean_object* v___y_931_, lean_object* v___y_932_, lean_object* v___y_933_, lean_object* v___y_934_){
_start:
{
lean_object* v_pkg_936_; lean_object* v_name_937_; lean_object* v_keyName_938_; lean_object* v___x_939_; lean_object* v___x_940_; lean_object* v___x_941_; lean_object* v___x_942_; lean_object* v___x_943_; 
v_pkg_936_ = lean_ctor_get(v_x_928_, 0);
v_name_937_ = lean_ctor_get(v_x_928_, 1);
v_keyName_938_ = lean_ctor_get(v_pkg_936_, 2);
v___x_939_ = l_Lake_LeanLib_irArtsFacet;
lean_inc(v_name_937_);
lean_inc(v_keyName_938_);
v___x_940_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_940_, 0, v_keyName_938_);
lean_ctor_set(v___x_940_, 1, v_name_937_);
v___x_941_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__2));
v___x_942_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_942_, 0, v___x_940_);
lean_ctor_set(v___x_942_, 1, v___x_941_);
lean_ctor_set(v___x_942_, 2, v_x_928_);
lean_ctor_set(v___x_942_, 3, v___x_939_);
lean_inc_ref(v___y_933_);
lean_inc_ref(v___y_932_);
lean_inc(v___y_931_);
lean_inc(v___y_930_);
v___x_943_ = lean_apply_7(v___y_929_, v___x_942_, v___y_930_, v___y_931_, v___y_932_, v___y_933_, v___y_934_, lean_box(0));
return v___x_943_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_leanArtsFacetConfig___lam__0___boxed(lean_object* v_x_944_, lean_object* v___y_945_, lean_object* v___y_946_, lean_object* v___y_947_, lean_object* v___y_948_, lean_object* v___y_949_, lean_object* v___y_950_, lean_object* v___y_951_){
_start:
{
lean_object* v_res_952_; 
v_res_952_ = l_Lake_LeanLib_leanArtsFacetConfig___lam__0(v_x_944_, v___y_945_, v___y_946_, v___y_947_, v___y_948_, v___y_949_, v___y_950_);
lean_dec_ref(v___y_949_);
lean_dec_ref(v___y_948_);
lean_dec(v___y_947_);
lean_dec(v___y_946_);
return v_res_952_;
}
}
static lean_object* _init_l_Lake_LeanLib_leanArtsFacetConfig___closed__1(void){
_start:
{
uint8_t v___x_954_; lean_object* v___f_955_; uint8_t v___x_956_; lean_object* v___x_957_; lean_object* v___f_958_; lean_object* v___x_959_; lean_object* v___x_960_; 
v___x_954_ = 0;
v___f_955_ = ((lean_object*)(l_Lake_LeanLib_elabArtsFacetConfig___closed__0));
v___x_956_ = 1;
v___x_957_ = l_Lake_instDataKindUnit;
v___f_958_ = ((lean_object*)(l_Lake_LeanLib_leanArtsFacetConfig___closed__0));
v___x_959_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__2));
v___x_960_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_960_, 0, v___x_959_);
lean_ctor_set(v___x_960_, 1, v___f_958_);
lean_ctor_set(v___x_960_, 2, v___x_957_);
lean_ctor_set(v___x_960_, 3, v___f_955_);
lean_ctor_set_uint8(v___x_960_, sizeof(void*)*4, v___x_956_);
lean_ctor_set_uint8(v___x_960_, sizeof(void*)*4 + 1, v___x_954_);
return v___x_960_;
}
}
static lean_object* _init_l_Lake_LeanLib_leanArtsFacetConfig(void){
_start:
{
lean_object* v___x_961_; 
v___x_961_ = lean_obj_once(&l_Lake_LeanLib_leanArtsFacetConfig___closed__1, &l_Lake_LeanLib_leanArtsFacetConfig___closed__1_once, _init_l_Lake_LeanLib_leanArtsFacetConfig___closed__1);
return v___x_961_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__0(lean_object* v_a_962_, lean_object* v_x_963_, lean_object* v___y_964_, lean_object* v___y_965_, lean_object* v___y_966_, lean_object* v___y_967_, lean_object* v___y_968_, lean_object* v___y_969_){
_start:
{
lean_object* v___x_971_; 
v___x_971_ = l_Lake_ModuleFacet_fetch___redArg(v_x_963_, v_a_962_, v___y_964_, v___y_965_, v___y_966_, v___y_967_, v___y_968_, v___y_969_);
return v___x_971_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__0___boxed(lean_object* v_a_972_, lean_object* v_x_973_, lean_object* v___y_974_, lean_object* v___y_975_, lean_object* v___y_976_, lean_object* v___y_977_, lean_object* v___y_978_, lean_object* v___y_979_, lean_object* v___y_980_){
_start:
{
lean_object* v_res_981_; 
v_res_981_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__0(v_a_972_, v_x_973_, v___y_974_, v___y_975_, v___y_976_, v___y_977_, v___y_978_, v___y_979_);
lean_dec_ref(v___y_978_);
lean_dec_ref(v___y_977_);
lean_dec(v___y_976_);
lean_dec(v___y_975_);
return v_res_981_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__1(uint8_t v_shouldExport_982_, lean_object* v___x_983_, lean_object* v_bs_984_, lean_object* v_a_985_, lean_object* v___y_986_, lean_object* v___y_987_, lean_object* v___y_988_, lean_object* v___y_989_, lean_object* v___y_990_, lean_object* v___y_991_){
_start:
{
lean_object* v_lib_993_; lean_object* v_config_994_; lean_object* v_nativeFacets_995_; lean_object* v___f_996_; lean_object* v___x_997_; lean_object* v___x_998_; size_t v_sz_999_; size_t v___x_1000_; lean_object* v___x_195117__overap_1001_; lean_object* v___x_1002_; 
v_lib_993_ = lean_ctor_get(v_a_985_, 0);
v_config_994_ = lean_ctor_get(v_lib_993_, 2);
v_nativeFacets_995_ = lean_ctor_get(v_config_994_, 8);
lean_inc_ref(v_nativeFacets_995_);
v___f_996_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__0___boxed), 9, 1);
lean_closure_set(v___f_996_, 0, v_a_985_);
v___x_997_ = lean_box(v_shouldExport_982_);
v___x_998_ = lean_apply_1(v_nativeFacets_995_, v___x_997_);
v_sz_999_ = lean_array_size(v___x_998_);
v___x_1000_ = ((size_t)0ULL);
v___x_195117__overap_1001_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_983_, v___f_996_, v_sz_999_, v___x_1000_, v___x_998_);
lean_inc_ref(v___y_990_);
lean_inc_ref(v___y_989_);
lean_inc(v___y_988_);
lean_inc(v___y_987_);
v___x_1002_ = lean_apply_7(v___x_195117__overap_1001_, v___y_986_, v___y_987_, v___y_988_, v___y_989_, v___y_990_, v___y_991_, lean_box(0));
if (lean_obj_tag(v___x_1002_) == 0)
{
lean_object* v_a_1003_; lean_object* v_a_1004_; lean_object* v___x_1006_; uint8_t v_isShared_1007_; uint8_t v_isSharedCheck_1012_; 
v_a_1003_ = lean_ctor_get(v___x_1002_, 0);
v_a_1004_ = lean_ctor_get(v___x_1002_, 1);
v_isSharedCheck_1012_ = !lean_is_exclusive(v___x_1002_);
if (v_isSharedCheck_1012_ == 0)
{
v___x_1006_ = v___x_1002_;
v_isShared_1007_ = v_isSharedCheck_1012_;
goto v_resetjp_1005_;
}
else
{
lean_inc(v_a_1004_);
lean_inc(v_a_1003_);
lean_dec(v___x_1002_);
v___x_1006_ = lean_box(0);
v_isShared_1007_ = v_isSharedCheck_1012_;
goto v_resetjp_1005_;
}
v_resetjp_1005_:
{
lean_object* v___x_1008_; lean_object* v___x_1010_; 
v___x_1008_ = l_Array_append___redArg(v_bs_984_, v_a_1003_);
lean_dec(v_a_1003_);
if (v_isShared_1007_ == 0)
{
lean_ctor_set(v___x_1006_, 0, v___x_1008_);
v___x_1010_ = v___x_1006_;
goto v_reusejp_1009_;
}
else
{
lean_object* v_reuseFailAlloc_1011_; 
v_reuseFailAlloc_1011_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1011_, 0, v___x_1008_);
lean_ctor_set(v_reuseFailAlloc_1011_, 1, v_a_1004_);
v___x_1010_ = v_reuseFailAlloc_1011_;
goto v_reusejp_1009_;
}
v_reusejp_1009_:
{
return v___x_1010_;
}
}
}
else
{
lean_dec_ref(v_bs_984_);
return v___x_1002_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__1___boxed(lean_object* v_shouldExport_1013_, lean_object* v___x_1014_, lean_object* v_bs_1015_, lean_object* v_a_1016_, lean_object* v___y_1017_, lean_object* v___y_1018_, lean_object* v___y_1019_, lean_object* v___y_1020_, lean_object* v___y_1021_, lean_object* v___y_1022_, lean_object* v___y_1023_){
_start:
{
uint8_t v_shouldExport_boxed_1024_; lean_object* v_res_1025_; 
v_shouldExport_boxed_1024_ = lean_unbox(v_shouldExport_1013_);
v_res_1025_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__1(v_shouldExport_boxed_1024_, v___x_1014_, v_bs_1015_, v_a_1016_, v___y_1017_, v___y_1018_, v___y_1019_, v___y_1020_, v___y_1021_, v___y_1022_);
lean_dec_ref(v___y_1021_);
lean_dec_ref(v___y_1020_);
lean_dec(v___y_1019_);
lean_dec(v___y_1018_);
return v_res_1025_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__2(lean_object* v___x_1026_, lean_object* v_pkg_1027_, lean_object* v_x_1028_, lean_object* v___y_1029_, lean_object* v___y_1030_, lean_object* v___y_1031_, lean_object* v___y_1032_, lean_object* v___y_1033_, lean_object* v___y_1034_){
_start:
{
lean_object* v___x_1036_; 
v___x_1036_ = l_Lake_Target_fetchIn___redArg(v___x_1026_, v_pkg_1027_, v_x_1028_, v___y_1029_, v___y_1030_, v___y_1031_, v___y_1032_, v___y_1033_, v___y_1034_);
return v___x_1036_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__2___boxed(lean_object* v___x_1037_, lean_object* v_pkg_1038_, lean_object* v_x_1039_, lean_object* v___y_1040_, lean_object* v___y_1041_, lean_object* v___y_1042_, lean_object* v___y_1043_, lean_object* v___y_1044_, lean_object* v___y_1045_, lean_object* v___y_1046_){
_start:
{
lean_object* v_res_1047_; 
v_res_1047_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__2(v___x_1037_, v_pkg_1038_, v_x_1039_, v___y_1040_, v___y_1041_, v___y_1042_, v___y_1043_, v___y_1044_, v___y_1045_);
lean_dec_ref(v___y_1044_);
lean_dec_ref(v___y_1043_);
lean_dec(v___y_1042_);
lean_dec(v___y_1041_);
return v_res_1047_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__3(lean_object* v_a_1048_, lean_object* v_x_1049_, lean_object* v___y_1050_, lean_object* v___y_1051_, lean_object* v___y_1052_, lean_object* v___y_1053_, lean_object* v___y_1054_, lean_object* v___y_1055_, lean_object* v___y_1056_){
_start:
{
lean_object* v_log_1058_; uint8_t v_action_1059_; uint8_t v_wantsRebuild_1060_; uint8_t v_canceled_1061_; lean_object* v_trace_1062_; lean_object* v_buildTime_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; 
v_log_1058_ = lean_ctor_get(v___y_1056_, 0);
v_action_1059_ = lean_ctor_get_uint8(v___y_1056_, sizeof(void*)*3);
v_wantsRebuild_1060_ = lean_ctor_get_uint8(v___y_1056_, sizeof(void*)*3 + 1);
v_canceled_1061_ = lean_ctor_get_uint8(v___y_1056_, sizeof(void*)*3 + 2);
v_trace_1062_ = lean_ctor_get(v___y_1056_, 1);
v_buildTime_1063_ = lean_ctor_get(v___y_1056_, 2);
v___x_1064_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__0___closed__0));
v___x_1065_ = lean_string_append(v___y_1050_, v___x_1064_);
v___x_1066_ = lean_io_prim_handle_put_str(v_a_1048_, v___x_1065_);
lean_dec_ref(v___x_1065_);
if (lean_obj_tag(v___x_1066_) == 0)
{
lean_object* v_a_1067_; lean_object* v___x_1068_; 
v_a_1067_ = lean_ctor_get(v___x_1066_, 0);
lean_inc(v_a_1067_);
lean_dec_ref_known(v___x_1066_, 1);
v___x_1068_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1068_, 0, v_a_1067_);
lean_ctor_set(v___x_1068_, 1, v___y_1056_);
return v___x_1068_;
}
else
{
lean_object* v___x_1070_; uint8_t v_isShared_1071_; uint8_t v_isSharedCheck_1082_; 
lean_inc(v_buildTime_1063_);
lean_inc_ref(v_trace_1062_);
lean_inc_ref(v_log_1058_);
v_isSharedCheck_1082_ = !lean_is_exclusive(v___y_1056_);
if (v_isSharedCheck_1082_ == 0)
{
lean_object* v_unused_1083_; lean_object* v_unused_1084_; lean_object* v_unused_1085_; 
v_unused_1083_ = lean_ctor_get(v___y_1056_, 2);
lean_dec(v_unused_1083_);
v_unused_1084_ = lean_ctor_get(v___y_1056_, 1);
lean_dec(v_unused_1084_);
v_unused_1085_ = lean_ctor_get(v___y_1056_, 0);
lean_dec(v_unused_1085_);
v___x_1070_ = v___y_1056_;
v_isShared_1071_ = v_isSharedCheck_1082_;
goto v_resetjp_1069_;
}
else
{
lean_dec(v___y_1056_);
v___x_1070_ = lean_box(0);
v_isShared_1071_ = v_isSharedCheck_1082_;
goto v_resetjp_1069_;
}
v_resetjp_1069_:
{
lean_object* v_a_1072_; lean_object* v___x_1073_; uint8_t v___x_1074_; lean_object* v___x_1075_; lean_object* v___x_1076_; lean_object* v___x_1077_; lean_object* v___x_1079_; 
v_a_1072_ = lean_ctor_get(v___x_1066_, 0);
lean_inc(v_a_1072_);
lean_dec_ref_known(v___x_1066_, 1);
v___x_1073_ = lean_io_error_to_string(v_a_1072_);
v___x_1074_ = 3;
v___x_1075_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1075_, 0, v___x_1073_);
lean_ctor_set_uint8(v___x_1075_, sizeof(void*)*1, v___x_1074_);
v___x_1076_ = lean_array_get_size(v_log_1058_);
v___x_1077_ = lean_array_push(v_log_1058_, v___x_1075_);
if (v_isShared_1071_ == 0)
{
lean_ctor_set(v___x_1070_, 0, v___x_1077_);
v___x_1079_ = v___x_1070_;
goto v_reusejp_1078_;
}
else
{
lean_object* v_reuseFailAlloc_1081_; 
v_reuseFailAlloc_1081_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1081_, 0, v___x_1077_);
lean_ctor_set(v_reuseFailAlloc_1081_, 1, v_trace_1062_);
lean_ctor_set(v_reuseFailAlloc_1081_, 2, v_buildTime_1063_);
lean_ctor_set_uint8(v_reuseFailAlloc_1081_, sizeof(void*)*3, v_action_1059_);
lean_ctor_set_uint8(v_reuseFailAlloc_1081_, sizeof(void*)*3 + 1, v_wantsRebuild_1060_);
lean_ctor_set_uint8(v_reuseFailAlloc_1081_, sizeof(void*)*3 + 2, v_canceled_1061_);
v___x_1079_ = v_reuseFailAlloc_1081_;
goto v_reusejp_1078_;
}
v_reusejp_1078_:
{
lean_object* v___x_1080_; 
v___x_1080_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1080_, 0, v___x_1076_);
lean_ctor_set(v___x_1080_, 1, v___x_1079_);
return v___x_1080_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__3___boxed(lean_object* v_a_1086_, lean_object* v_x_1087_, lean_object* v___y_1088_, lean_object* v___y_1089_, lean_object* v___y_1090_, lean_object* v___y_1091_, lean_object* v___y_1092_, lean_object* v___y_1093_, lean_object* v___y_1094_, lean_object* v___y_1095_){
_start:
{
lean_object* v_res_1096_; 
v_res_1096_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__3(v_a_1086_, v_x_1087_, v___y_1088_, v___y_1089_, v___y_1090_, v___y_1091_, v___y_1092_, v___y_1093_, v___y_1094_);
lean_dec_ref(v___y_1093_);
lean_dec_ref(v___y_1092_);
lean_dec(v___y_1091_);
lean_dec(v___y_1090_);
lean_dec_ref(v___y_1089_);
lean_dec(v_a_1086_);
return v_res_1096_;
}
}
static lean_object* _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__6(void){
_start:
{
lean_object* v___x_1104_; lean_object* v___x_1105_; lean_object* v___x_1106_; lean_object* v___x_1107_; 
v___x_1104_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__3));
v___x_1105_ = lean_unsigned_to_nat(5u);
v___x_1106_ = lean_mk_empty_array_with_capacity(v___x_1105_);
v___x_1107_ = lean_array_push(v___x_1106_, v___x_1104_);
return v___x_1107_;
}
}
static lean_object* _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__7(void){
_start:
{
lean_object* v___x_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; 
v___x_1108_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__4));
v___x_1109_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__6, &l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__6_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__6);
v___x_1110_ = lean_array_push(v___x_1109_, v___x_1108_);
return v___x_1110_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4(uint8_t v_bootstrap_1113_, lean_object* v___y_1114_, lean_object* v_oFiles_1115_, uint8_t v_shouldExport_1116_, uint8_t v___x_1117_, lean_object* v___x_1118_, size_t v___x_1119_, lean_object* v___y_1120_, lean_object* v___y_1121_, lean_object* v___y_1122_, lean_object* v___y_1123_, lean_object* v___y_1124_, lean_object* v___y_1125_){
_start:
{
if (v_bootstrap_1113_ == 0)
{
lean_object* v_toContext_1127_; lean_object* v_lakeEnv_1128_; lean_object* v_lean_1129_; lean_object* v_log_1130_; uint8_t v_action_1131_; uint8_t v_wantsRebuild_1132_; uint8_t v_canceled_1133_; lean_object* v_trace_1134_; lean_object* v_buildTime_1135_; lean_object* v___x_1137_; uint8_t v_isShared_1138_; uint8_t v_isSharedCheck_1165_; 
lean_dec_ref(v___y_1120_);
lean_dec_ref(v___x_1118_);
v_toContext_1127_ = lean_ctor_get(v___y_1124_, 1);
v_lakeEnv_1128_ = lean_ctor_get(v_toContext_1127_, 0);
v_lean_1129_ = lean_ctor_get(v_lakeEnv_1128_, 1);
v_log_1130_ = lean_ctor_get(v___y_1125_, 0);
v_action_1131_ = lean_ctor_get_uint8(v___y_1125_, sizeof(void*)*3);
v_wantsRebuild_1132_ = lean_ctor_get_uint8(v___y_1125_, sizeof(void*)*3 + 1);
v_canceled_1133_ = lean_ctor_get_uint8(v___y_1125_, sizeof(void*)*3 + 2);
v_trace_1134_ = lean_ctor_get(v___y_1125_, 1);
v_buildTime_1135_ = lean_ctor_get(v___y_1125_, 2);
v_isSharedCheck_1165_ = !lean_is_exclusive(v___y_1125_);
if (v_isSharedCheck_1165_ == 0)
{
v___x_1137_ = v___y_1125_;
v_isShared_1138_ = v_isSharedCheck_1165_;
goto v_resetjp_1136_;
}
else
{
lean_inc(v_buildTime_1135_);
lean_inc(v_trace_1134_);
lean_inc(v_log_1130_);
lean_dec(v___y_1125_);
v___x_1137_ = lean_box(0);
v_isShared_1138_ = v_isSharedCheck_1165_;
goto v_resetjp_1136_;
}
v_resetjp_1136_:
{
lean_object* v_ar_1139_; lean_object* v___x_1140_; 
v_ar_1139_ = lean_ctor_get(v_lean_1129_, 13);
lean_inc_ref(v_ar_1139_);
v___x_1140_ = l_Lake_compileStaticLib(v___y_1114_, v_oFiles_1115_, v_ar_1139_, v_bootstrap_1113_, v_log_1130_);
if (lean_obj_tag(v___x_1140_) == 0)
{
lean_object* v_a_1141_; lean_object* v_a_1142_; lean_object* v___x_1144_; uint8_t v_isShared_1145_; uint8_t v_isSharedCheck_1152_; 
v_a_1141_ = lean_ctor_get(v___x_1140_, 0);
v_a_1142_ = lean_ctor_get(v___x_1140_, 1);
v_isSharedCheck_1152_ = !lean_is_exclusive(v___x_1140_);
if (v_isSharedCheck_1152_ == 0)
{
v___x_1144_ = v___x_1140_;
v_isShared_1145_ = v_isSharedCheck_1152_;
goto v_resetjp_1143_;
}
else
{
lean_inc(v_a_1142_);
lean_inc(v_a_1141_);
lean_dec(v___x_1140_);
v___x_1144_ = lean_box(0);
v_isShared_1145_ = v_isSharedCheck_1152_;
goto v_resetjp_1143_;
}
v_resetjp_1143_:
{
lean_object* v___x_1147_; 
if (v_isShared_1138_ == 0)
{
lean_ctor_set(v___x_1137_, 0, v_a_1142_);
v___x_1147_ = v___x_1137_;
goto v_reusejp_1146_;
}
else
{
lean_object* v_reuseFailAlloc_1151_; 
v_reuseFailAlloc_1151_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1151_, 0, v_a_1142_);
lean_ctor_set(v_reuseFailAlloc_1151_, 1, v_trace_1134_);
lean_ctor_set(v_reuseFailAlloc_1151_, 2, v_buildTime_1135_);
lean_ctor_set_uint8(v_reuseFailAlloc_1151_, sizeof(void*)*3, v_action_1131_);
lean_ctor_set_uint8(v_reuseFailAlloc_1151_, sizeof(void*)*3 + 1, v_wantsRebuild_1132_);
lean_ctor_set_uint8(v_reuseFailAlloc_1151_, sizeof(void*)*3 + 2, v_canceled_1133_);
v___x_1147_ = v_reuseFailAlloc_1151_;
goto v_reusejp_1146_;
}
v_reusejp_1146_:
{
lean_object* v___x_1149_; 
if (v_isShared_1145_ == 0)
{
lean_ctor_set(v___x_1144_, 1, v___x_1147_);
v___x_1149_ = v___x_1144_;
goto v_reusejp_1148_;
}
else
{
lean_object* v_reuseFailAlloc_1150_; 
v_reuseFailAlloc_1150_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1150_, 0, v_a_1141_);
lean_ctor_set(v_reuseFailAlloc_1150_, 1, v___x_1147_);
v___x_1149_ = v_reuseFailAlloc_1150_;
goto v_reusejp_1148_;
}
v_reusejp_1148_:
{
return v___x_1149_;
}
}
}
}
else
{
lean_object* v_a_1153_; lean_object* v_a_1154_; lean_object* v___x_1156_; uint8_t v_isShared_1157_; uint8_t v_isSharedCheck_1164_; 
v_a_1153_ = lean_ctor_get(v___x_1140_, 0);
v_a_1154_ = lean_ctor_get(v___x_1140_, 1);
v_isSharedCheck_1164_ = !lean_is_exclusive(v___x_1140_);
if (v_isSharedCheck_1164_ == 0)
{
v___x_1156_ = v___x_1140_;
v_isShared_1157_ = v_isSharedCheck_1164_;
goto v_resetjp_1155_;
}
else
{
lean_inc(v_a_1154_);
lean_inc(v_a_1153_);
lean_dec(v___x_1140_);
v___x_1156_ = lean_box(0);
v_isShared_1157_ = v_isSharedCheck_1164_;
goto v_resetjp_1155_;
}
v_resetjp_1155_:
{
lean_object* v___x_1159_; 
if (v_isShared_1138_ == 0)
{
lean_ctor_set(v___x_1137_, 0, v_a_1154_);
v___x_1159_ = v___x_1137_;
goto v_reusejp_1158_;
}
else
{
lean_object* v_reuseFailAlloc_1163_; 
v_reuseFailAlloc_1163_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1163_, 0, v_a_1154_);
lean_ctor_set(v_reuseFailAlloc_1163_, 1, v_trace_1134_);
lean_ctor_set(v_reuseFailAlloc_1163_, 2, v_buildTime_1135_);
lean_ctor_set_uint8(v_reuseFailAlloc_1163_, sizeof(void*)*3, v_action_1131_);
lean_ctor_set_uint8(v_reuseFailAlloc_1163_, sizeof(void*)*3 + 1, v_wantsRebuild_1132_);
lean_ctor_set_uint8(v_reuseFailAlloc_1163_, sizeof(void*)*3 + 2, v_canceled_1133_);
v___x_1159_ = v_reuseFailAlloc_1163_;
goto v_reusejp_1158_;
}
v_reusejp_1158_:
{
lean_object* v___x_1161_; 
if (v_isShared_1157_ == 0)
{
lean_ctor_set(v___x_1156_, 1, v___x_1159_);
v___x_1161_ = v___x_1156_;
goto v_reusejp_1160_;
}
else
{
lean_object* v_reuseFailAlloc_1162_; 
v_reuseFailAlloc_1162_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1162_, 0, v_a_1153_);
lean_ctor_set(v_reuseFailAlloc_1162_, 1, v___x_1159_);
v___x_1161_ = v_reuseFailAlloc_1162_;
goto v_reusejp_1160_;
}
v_reusejp_1160_:
{
return v___x_1161_;
}
}
}
}
}
}
else
{
uint8_t v___x_1166_; 
v___x_1166_ = l_System_Platform_isOSX;
if (v___x_1166_ == 0)
{
uint8_t v___x_1167_; 
lean_dec_ref(v___y_1120_);
lean_dec_ref(v___x_1118_);
v___x_1167_ = l_System_Platform_isWindows;
if (v___x_1167_ == 0)
{
lean_object* v_toContext_1168_; lean_object* v_lakeEnv_1169_; lean_object* v_lean_1170_; lean_object* v_log_1171_; uint8_t v_action_1172_; uint8_t v_wantsRebuild_1173_; uint8_t v_canceled_1174_; lean_object* v_trace_1175_; lean_object* v_buildTime_1176_; lean_object* v___x_1178_; uint8_t v_isShared_1179_; uint8_t v_isSharedCheck_1206_; 
v_toContext_1168_ = lean_ctor_get(v___y_1124_, 1);
v_lakeEnv_1169_ = lean_ctor_get(v_toContext_1168_, 0);
v_lean_1170_ = lean_ctor_get(v_lakeEnv_1169_, 1);
v_log_1171_ = lean_ctor_get(v___y_1125_, 0);
v_action_1172_ = lean_ctor_get_uint8(v___y_1125_, sizeof(void*)*3);
v_wantsRebuild_1173_ = lean_ctor_get_uint8(v___y_1125_, sizeof(void*)*3 + 1);
v_canceled_1174_ = lean_ctor_get_uint8(v___y_1125_, sizeof(void*)*3 + 2);
v_trace_1175_ = lean_ctor_get(v___y_1125_, 1);
v_buildTime_1176_ = lean_ctor_get(v___y_1125_, 2);
v_isSharedCheck_1206_ = !lean_is_exclusive(v___y_1125_);
if (v_isSharedCheck_1206_ == 0)
{
v___x_1178_ = v___y_1125_;
v_isShared_1179_ = v_isSharedCheck_1206_;
goto v_resetjp_1177_;
}
else
{
lean_inc(v_buildTime_1176_);
lean_inc(v_trace_1175_);
lean_inc(v_log_1171_);
lean_dec(v___y_1125_);
v___x_1178_ = lean_box(0);
v_isShared_1179_ = v_isSharedCheck_1206_;
goto v_resetjp_1177_;
}
v_resetjp_1177_:
{
lean_object* v_ar_1180_; lean_object* v___x_1181_; 
v_ar_1180_ = lean_ctor_get(v_lean_1170_, 13);
lean_inc_ref(v_ar_1180_);
v___x_1181_ = l_Lake_compileStaticLib(v___y_1114_, v_oFiles_1115_, v_ar_1180_, v___x_1167_, v_log_1171_);
if (lean_obj_tag(v___x_1181_) == 0)
{
lean_object* v_a_1182_; lean_object* v_a_1183_; lean_object* v___x_1185_; uint8_t v_isShared_1186_; uint8_t v_isSharedCheck_1193_; 
v_a_1182_ = lean_ctor_get(v___x_1181_, 0);
v_a_1183_ = lean_ctor_get(v___x_1181_, 1);
v_isSharedCheck_1193_ = !lean_is_exclusive(v___x_1181_);
if (v_isSharedCheck_1193_ == 0)
{
v___x_1185_ = v___x_1181_;
v_isShared_1186_ = v_isSharedCheck_1193_;
goto v_resetjp_1184_;
}
else
{
lean_inc(v_a_1183_);
lean_inc(v_a_1182_);
lean_dec(v___x_1181_);
v___x_1185_ = lean_box(0);
v_isShared_1186_ = v_isSharedCheck_1193_;
goto v_resetjp_1184_;
}
v_resetjp_1184_:
{
lean_object* v___x_1188_; 
if (v_isShared_1179_ == 0)
{
lean_ctor_set(v___x_1178_, 0, v_a_1183_);
v___x_1188_ = v___x_1178_;
goto v_reusejp_1187_;
}
else
{
lean_object* v_reuseFailAlloc_1192_; 
v_reuseFailAlloc_1192_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1192_, 0, v_a_1183_);
lean_ctor_set(v_reuseFailAlloc_1192_, 1, v_trace_1175_);
lean_ctor_set(v_reuseFailAlloc_1192_, 2, v_buildTime_1176_);
lean_ctor_set_uint8(v_reuseFailAlloc_1192_, sizeof(void*)*3, v_action_1172_);
lean_ctor_set_uint8(v_reuseFailAlloc_1192_, sizeof(void*)*3 + 1, v_wantsRebuild_1173_);
lean_ctor_set_uint8(v_reuseFailAlloc_1192_, sizeof(void*)*3 + 2, v_canceled_1174_);
v___x_1188_ = v_reuseFailAlloc_1192_;
goto v_reusejp_1187_;
}
v_reusejp_1187_:
{
lean_object* v___x_1190_; 
if (v_isShared_1186_ == 0)
{
lean_ctor_set(v___x_1185_, 1, v___x_1188_);
v___x_1190_ = v___x_1185_;
goto v_reusejp_1189_;
}
else
{
lean_object* v_reuseFailAlloc_1191_; 
v_reuseFailAlloc_1191_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1191_, 0, v_a_1182_);
lean_ctor_set(v_reuseFailAlloc_1191_, 1, v___x_1188_);
v___x_1190_ = v_reuseFailAlloc_1191_;
goto v_reusejp_1189_;
}
v_reusejp_1189_:
{
return v___x_1190_;
}
}
}
}
else
{
lean_object* v_a_1194_; lean_object* v_a_1195_; lean_object* v___x_1197_; uint8_t v_isShared_1198_; uint8_t v_isSharedCheck_1205_; 
v_a_1194_ = lean_ctor_get(v___x_1181_, 0);
v_a_1195_ = lean_ctor_get(v___x_1181_, 1);
v_isSharedCheck_1205_ = !lean_is_exclusive(v___x_1181_);
if (v_isSharedCheck_1205_ == 0)
{
v___x_1197_ = v___x_1181_;
v_isShared_1198_ = v_isSharedCheck_1205_;
goto v_resetjp_1196_;
}
else
{
lean_inc(v_a_1195_);
lean_inc(v_a_1194_);
lean_dec(v___x_1181_);
v___x_1197_ = lean_box(0);
v_isShared_1198_ = v_isSharedCheck_1205_;
goto v_resetjp_1196_;
}
v_resetjp_1196_:
{
lean_object* v___x_1200_; 
if (v_isShared_1179_ == 0)
{
lean_ctor_set(v___x_1178_, 0, v_a_1195_);
v___x_1200_ = v___x_1178_;
goto v_reusejp_1199_;
}
else
{
lean_object* v_reuseFailAlloc_1204_; 
v_reuseFailAlloc_1204_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1204_, 0, v_a_1195_);
lean_ctor_set(v_reuseFailAlloc_1204_, 1, v_trace_1175_);
lean_ctor_set(v_reuseFailAlloc_1204_, 2, v_buildTime_1176_);
lean_ctor_set_uint8(v_reuseFailAlloc_1204_, sizeof(void*)*3, v_action_1172_);
lean_ctor_set_uint8(v_reuseFailAlloc_1204_, sizeof(void*)*3 + 1, v_wantsRebuild_1173_);
lean_ctor_set_uint8(v_reuseFailAlloc_1204_, sizeof(void*)*3 + 2, v_canceled_1174_);
v___x_1200_ = v_reuseFailAlloc_1204_;
goto v_reusejp_1199_;
}
v_reusejp_1199_:
{
lean_object* v___x_1202_; 
if (v_isShared_1198_ == 0)
{
lean_ctor_set(v___x_1197_, 1, v___x_1200_);
v___x_1202_ = v___x_1197_;
goto v_reusejp_1201_;
}
else
{
lean_object* v_reuseFailAlloc_1203_; 
v_reuseFailAlloc_1203_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1203_, 0, v_a_1194_);
lean_ctor_set(v_reuseFailAlloc_1203_, 1, v___x_1200_);
v___x_1202_ = v_reuseFailAlloc_1203_;
goto v_reusejp_1201_;
}
v_reusejp_1201_:
{
return v___x_1202_;
}
}
}
}
}
}
else
{
lean_object* v_toContext_1207_; lean_object* v_lakeEnv_1208_; lean_object* v_lean_1209_; lean_object* v_log_1210_; uint8_t v_action_1211_; uint8_t v_wantsRebuild_1212_; uint8_t v_canceled_1213_; lean_object* v_trace_1214_; lean_object* v_buildTime_1215_; lean_object* v___x_1217_; uint8_t v_isShared_1218_; uint8_t v_isSharedCheck_1245_; 
v_toContext_1207_ = lean_ctor_get(v___y_1124_, 1);
v_lakeEnv_1208_ = lean_ctor_get(v_toContext_1207_, 0);
v_lean_1209_ = lean_ctor_get(v_lakeEnv_1208_, 1);
v_log_1210_ = lean_ctor_get(v___y_1125_, 0);
v_action_1211_ = lean_ctor_get_uint8(v___y_1125_, sizeof(void*)*3);
v_wantsRebuild_1212_ = lean_ctor_get_uint8(v___y_1125_, sizeof(void*)*3 + 1);
v_canceled_1213_ = lean_ctor_get_uint8(v___y_1125_, sizeof(void*)*3 + 2);
v_trace_1214_ = lean_ctor_get(v___y_1125_, 1);
v_buildTime_1215_ = lean_ctor_get(v___y_1125_, 2);
v_isSharedCheck_1245_ = !lean_is_exclusive(v___y_1125_);
if (v_isSharedCheck_1245_ == 0)
{
v___x_1217_ = v___y_1125_;
v_isShared_1218_ = v_isSharedCheck_1245_;
goto v_resetjp_1216_;
}
else
{
lean_inc(v_buildTime_1215_);
lean_inc(v_trace_1214_);
lean_inc(v_log_1210_);
lean_dec(v___y_1125_);
v___x_1217_ = lean_box(0);
v_isShared_1218_ = v_isSharedCheck_1245_;
goto v_resetjp_1216_;
}
v_resetjp_1216_:
{
lean_object* v_ar_1219_; lean_object* v___x_1220_; 
v_ar_1219_ = lean_ctor_get(v_lean_1209_, 13);
lean_inc_ref(v_ar_1219_);
v___x_1220_ = l_Lake_compileStaticLib(v___y_1114_, v_oFiles_1115_, v_ar_1219_, v_shouldExport_1116_, v_log_1210_);
if (lean_obj_tag(v___x_1220_) == 0)
{
lean_object* v_a_1221_; lean_object* v_a_1222_; lean_object* v___x_1224_; uint8_t v_isShared_1225_; uint8_t v_isSharedCheck_1232_; 
v_a_1221_ = lean_ctor_get(v___x_1220_, 0);
v_a_1222_ = lean_ctor_get(v___x_1220_, 1);
v_isSharedCheck_1232_ = !lean_is_exclusive(v___x_1220_);
if (v_isSharedCheck_1232_ == 0)
{
v___x_1224_ = v___x_1220_;
v_isShared_1225_ = v_isSharedCheck_1232_;
goto v_resetjp_1223_;
}
else
{
lean_inc(v_a_1222_);
lean_inc(v_a_1221_);
lean_dec(v___x_1220_);
v___x_1224_ = lean_box(0);
v_isShared_1225_ = v_isSharedCheck_1232_;
goto v_resetjp_1223_;
}
v_resetjp_1223_:
{
lean_object* v___x_1227_; 
if (v_isShared_1218_ == 0)
{
lean_ctor_set(v___x_1217_, 0, v_a_1222_);
v___x_1227_ = v___x_1217_;
goto v_reusejp_1226_;
}
else
{
lean_object* v_reuseFailAlloc_1231_; 
v_reuseFailAlloc_1231_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1231_, 0, v_a_1222_);
lean_ctor_set(v_reuseFailAlloc_1231_, 1, v_trace_1214_);
lean_ctor_set(v_reuseFailAlloc_1231_, 2, v_buildTime_1215_);
lean_ctor_set_uint8(v_reuseFailAlloc_1231_, sizeof(void*)*3, v_action_1211_);
lean_ctor_set_uint8(v_reuseFailAlloc_1231_, sizeof(void*)*3 + 1, v_wantsRebuild_1212_);
lean_ctor_set_uint8(v_reuseFailAlloc_1231_, sizeof(void*)*3 + 2, v_canceled_1213_);
v___x_1227_ = v_reuseFailAlloc_1231_;
goto v_reusejp_1226_;
}
v_reusejp_1226_:
{
lean_object* v___x_1229_; 
if (v_isShared_1225_ == 0)
{
lean_ctor_set(v___x_1224_, 1, v___x_1227_);
v___x_1229_ = v___x_1224_;
goto v_reusejp_1228_;
}
else
{
lean_object* v_reuseFailAlloc_1230_; 
v_reuseFailAlloc_1230_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1230_, 0, v_a_1221_);
lean_ctor_set(v_reuseFailAlloc_1230_, 1, v___x_1227_);
v___x_1229_ = v_reuseFailAlloc_1230_;
goto v_reusejp_1228_;
}
v_reusejp_1228_:
{
return v___x_1229_;
}
}
}
}
else
{
lean_object* v_a_1233_; lean_object* v_a_1234_; lean_object* v___x_1236_; uint8_t v_isShared_1237_; uint8_t v_isSharedCheck_1244_; 
v_a_1233_ = lean_ctor_get(v___x_1220_, 0);
v_a_1234_ = lean_ctor_get(v___x_1220_, 1);
v_isSharedCheck_1244_ = !lean_is_exclusive(v___x_1220_);
if (v_isSharedCheck_1244_ == 0)
{
v___x_1236_ = v___x_1220_;
v_isShared_1237_ = v_isSharedCheck_1244_;
goto v_resetjp_1235_;
}
else
{
lean_inc(v_a_1234_);
lean_inc(v_a_1233_);
lean_dec(v___x_1220_);
v___x_1236_ = lean_box(0);
v_isShared_1237_ = v_isSharedCheck_1244_;
goto v_resetjp_1235_;
}
v_resetjp_1235_:
{
lean_object* v___x_1239_; 
if (v_isShared_1218_ == 0)
{
lean_ctor_set(v___x_1217_, 0, v_a_1234_);
v___x_1239_ = v___x_1217_;
goto v_reusejp_1238_;
}
else
{
lean_object* v_reuseFailAlloc_1243_; 
v_reuseFailAlloc_1243_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1243_, 0, v_a_1234_);
lean_ctor_set(v_reuseFailAlloc_1243_, 1, v_trace_1214_);
lean_ctor_set(v_reuseFailAlloc_1243_, 2, v_buildTime_1215_);
lean_ctor_set_uint8(v_reuseFailAlloc_1243_, sizeof(void*)*3, v_action_1211_);
lean_ctor_set_uint8(v_reuseFailAlloc_1243_, sizeof(void*)*3 + 1, v_wantsRebuild_1212_);
lean_ctor_set_uint8(v_reuseFailAlloc_1243_, sizeof(void*)*3 + 2, v_canceled_1213_);
v___x_1239_ = v_reuseFailAlloc_1243_;
goto v_reusejp_1238_;
}
v_reusejp_1238_:
{
lean_object* v___x_1241_; 
if (v_isShared_1237_ == 0)
{
lean_ctor_set(v___x_1236_, 1, v___x_1239_);
v___x_1241_ = v___x_1236_;
goto v_reusejp_1240_;
}
else
{
lean_object* v_reuseFailAlloc_1242_; 
v_reuseFailAlloc_1242_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1242_, 0, v_a_1233_);
lean_ctor_set(v_reuseFailAlloc_1242_, 1, v___x_1239_);
v___x_1241_ = v_reuseFailAlloc_1242_;
goto v_reusejp_1240_;
}
v_reusejp_1240_:
{
return v___x_1241_;
}
}
}
}
}
}
}
else
{
lean_object* v_log_1246_; uint8_t v_action_1247_; uint8_t v_wantsRebuild_1248_; uint8_t v_canceled_1249_; lean_object* v_trace_1250_; lean_object* v_buildTime_1251_; lean_object* v___x_1252_; 
v_log_1246_ = lean_ctor_get(v___y_1125_, 0);
v_action_1247_ = lean_ctor_get_uint8(v___y_1125_, sizeof(void*)*3);
v_wantsRebuild_1248_ = lean_ctor_get_uint8(v___y_1125_, sizeof(void*)*3 + 1);
v_canceled_1249_ = lean_ctor_get_uint8(v___y_1125_, sizeof(void*)*3 + 2);
v_trace_1250_ = lean_ctor_get(v___y_1125_, 1);
v_buildTime_1251_ = lean_ctor_get(v___y_1125_, 2);
lean_inc_ref(v___y_1114_);
v___x_1252_ = l_Lake_createParentDirs(v___y_1114_);
if (lean_obj_tag(v___x_1252_) == 0)
{
lean_object* v___x_1253_; lean_object* v___x_1254_; lean_object* v_a_1256_; uint8_t v___x_1303_; lean_object* v___x_1304_; 
lean_dec_ref_known(v___x_1252_, 1);
v___x_1253_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__0));
lean_inc_ref(v___y_1114_);
v___x_1254_ = l_System_FilePath_addExtension(v___y_1114_, v___x_1253_);
v___x_1303_ = 1;
v___x_1304_ = lean_io_prim_handle_mk(v___x_1254_, v___x_1303_);
if (lean_obj_tag(v___x_1304_) == 0)
{
lean_object* v_a_1305_; lean_object* v___x_1306_; lean_object* v___x_1307_; uint8_t v___x_1308_; 
v_a_1305_ = lean_ctor_get(v___x_1304_, 0);
lean_inc(v_a_1305_);
lean_dec_ref_known(v___x_1304_, 1);
v___x_1306_ = lean_unsigned_to_nat(0u);
v___x_1307_ = lean_array_get_size(v_oFiles_1115_);
v___x_1308_ = lean_nat_dec_lt(v___x_1306_, v___x_1307_);
if (v___x_1308_ == 0)
{
lean_dec(v_a_1305_);
lean_dec_ref(v___y_1120_);
lean_dec_ref(v___x_1118_);
lean_dec_ref(v_oFiles_1115_);
v_a_1256_ = v___y_1125_;
goto v___jp_1255_;
}
else
{
lean_object* v___f_1309_; lean_object* v___x_1310_; size_t v___x_1311_; lean_object* v___x_195266__overap_1312_; lean_object* v___x_1313_; 
v___f_1309_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__3___boxed), 10, 1);
lean_closure_set(v___f_1309_, 0, v_a_1305_);
v___x_1310_ = lean_box(0);
v___x_1311_ = lean_usize_of_nat(v___x_1307_);
v___x_195266__overap_1312_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1118_, v___f_1309_, v_oFiles_1115_, v___x_1119_, v___x_1311_, v___x_1310_);
lean_inc_ref(v___y_1124_);
lean_inc_ref(v___y_1123_);
lean_inc(v___y_1122_);
lean_inc(v___y_1121_);
v___x_1313_ = lean_apply_7(v___x_195266__overap_1312_, v___y_1120_, v___y_1121_, v___y_1122_, v___y_1123_, v___y_1124_, v___y_1125_, lean_box(0));
if (lean_obj_tag(v___x_1313_) == 0)
{
lean_object* v_a_1314_; 
v_a_1314_ = lean_ctor_get(v___x_1313_, 1);
lean_inc(v_a_1314_);
lean_dec_ref_known(v___x_1313_, 2);
v_a_1256_ = v_a_1314_;
goto v___jp_1255_;
}
else
{
lean_dec_ref(v___x_1254_);
lean_dec_ref(v___y_1114_);
return v___x_1313_;
}
}
}
else
{
lean_object* v___x_1316_; uint8_t v_isShared_1317_; uint8_t v_isSharedCheck_1328_; 
lean_inc(v_buildTime_1251_);
lean_inc_ref(v_trace_1250_);
lean_inc_ref(v_log_1246_);
lean_dec_ref(v___x_1254_);
lean_dec_ref(v___y_1120_);
lean_dec_ref(v___x_1118_);
lean_dec_ref(v_oFiles_1115_);
lean_dec_ref(v___y_1114_);
v_isSharedCheck_1328_ = !lean_is_exclusive(v___y_1125_);
if (v_isSharedCheck_1328_ == 0)
{
lean_object* v_unused_1329_; lean_object* v_unused_1330_; lean_object* v_unused_1331_; 
v_unused_1329_ = lean_ctor_get(v___y_1125_, 2);
lean_dec(v_unused_1329_);
v_unused_1330_ = lean_ctor_get(v___y_1125_, 1);
lean_dec(v_unused_1330_);
v_unused_1331_ = lean_ctor_get(v___y_1125_, 0);
lean_dec(v_unused_1331_);
v___x_1316_ = v___y_1125_;
v_isShared_1317_ = v_isSharedCheck_1328_;
goto v_resetjp_1315_;
}
else
{
lean_dec(v___y_1125_);
v___x_1316_ = lean_box(0);
v_isShared_1317_ = v_isSharedCheck_1328_;
goto v_resetjp_1315_;
}
v_resetjp_1315_:
{
lean_object* v_a_1318_; lean_object* v___x_1319_; uint8_t v___x_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1325_; 
v_a_1318_ = lean_ctor_get(v___x_1304_, 0);
lean_inc(v_a_1318_);
lean_dec_ref_known(v___x_1304_, 1);
v___x_1319_ = lean_io_error_to_string(v_a_1318_);
v___x_1320_ = 3;
v___x_1321_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1321_, 0, v___x_1319_);
lean_ctor_set_uint8(v___x_1321_, sizeof(void*)*1, v___x_1320_);
v___x_1322_ = lean_array_get_size(v_log_1246_);
v___x_1323_ = lean_array_push(v_log_1246_, v___x_1321_);
if (v_isShared_1317_ == 0)
{
lean_ctor_set(v___x_1316_, 0, v___x_1323_);
v___x_1325_ = v___x_1316_;
goto v_reusejp_1324_;
}
else
{
lean_object* v_reuseFailAlloc_1327_; 
v_reuseFailAlloc_1327_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1327_, 0, v___x_1323_);
lean_ctor_set(v_reuseFailAlloc_1327_, 1, v_trace_1250_);
lean_ctor_set(v_reuseFailAlloc_1327_, 2, v_buildTime_1251_);
lean_ctor_set_uint8(v_reuseFailAlloc_1327_, sizeof(void*)*3, v_action_1247_);
lean_ctor_set_uint8(v_reuseFailAlloc_1327_, sizeof(void*)*3 + 1, v_wantsRebuild_1248_);
lean_ctor_set_uint8(v_reuseFailAlloc_1327_, sizeof(void*)*3 + 2, v_canceled_1249_);
v___x_1325_ = v_reuseFailAlloc_1327_;
goto v_reusejp_1324_;
}
v_reusejp_1324_:
{
lean_object* v___x_1326_; 
v___x_1326_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1326_, 0, v___x_1322_);
lean_ctor_set(v___x_1326_, 1, v___x_1325_);
return v___x_1326_;
}
}
}
v___jp_1255_:
{
lean_object* v___x_1257_; lean_object* v_log_1258_; uint8_t v_action_1259_; uint8_t v_wantsRebuild_1260_; uint8_t v_canceled_1261_; lean_object* v_trace_1262_; lean_object* v_buildTime_1263_; lean_object* v___x_1265_; uint8_t v_isShared_1266_; uint8_t v_isSharedCheck_1302_; 
v___x_1257_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__1));
v_log_1258_ = lean_ctor_get(v_a_1256_, 0);
v_action_1259_ = lean_ctor_get_uint8(v_a_1256_, sizeof(void*)*3);
v_wantsRebuild_1260_ = lean_ctor_get_uint8(v_a_1256_, sizeof(void*)*3 + 1);
v_canceled_1261_ = lean_ctor_get_uint8(v_a_1256_, sizeof(void*)*3 + 2);
v_trace_1262_ = lean_ctor_get(v_a_1256_, 1);
v_buildTime_1263_ = lean_ctor_get(v_a_1256_, 2);
v_isSharedCheck_1302_ = !lean_is_exclusive(v_a_1256_);
if (v_isSharedCheck_1302_ == 0)
{
v___x_1265_ = v_a_1256_;
v_isShared_1266_ = v_isSharedCheck_1302_;
goto v_resetjp_1264_;
}
else
{
lean_inc(v_buildTime_1263_);
lean_inc(v_trace_1262_);
lean_inc(v_log_1258_);
lean_dec(v_a_1256_);
v___x_1265_ = lean_box(0);
v_isShared_1266_ = v_isSharedCheck_1302_;
goto v_resetjp_1264_;
}
v_resetjp_1264_:
{
lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; lean_object* v___x_1272_; lean_object* v___x_1273_; lean_object* v___x_1274_; uint8_t v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; 
v___x_1267_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__2));
v___x_1268_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__5));
v___x_1269_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__7, &l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__7_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__7);
v___x_1270_ = lean_array_push(v___x_1269_, v___y_1114_);
v___x_1271_ = lean_array_push(v___x_1270_, v___x_1268_);
v___x_1272_ = lean_array_push(v___x_1271_, v___x_1254_);
v___x_1273_ = lean_box(0);
v___x_1274_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__8));
v___x_1275_ = 0;
v___x_1276_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_1276_, 0, v___x_1257_);
lean_ctor_set(v___x_1276_, 1, v___x_1267_);
lean_ctor_set(v___x_1276_, 2, v___x_1272_);
lean_ctor_set(v___x_1276_, 3, v___x_1273_);
lean_ctor_set(v___x_1276_, 4, v___x_1274_);
lean_ctor_set_uint8(v___x_1276_, sizeof(void*)*5, v___x_1117_);
lean_ctor_set_uint8(v___x_1276_, sizeof(void*)*5 + 1, v___x_1275_);
v___x_1277_ = l_Lake_proc(v___x_1276_, v___x_1275_, v___x_1273_, v_log_1258_);
if (lean_obj_tag(v___x_1277_) == 0)
{
lean_object* v_a_1278_; lean_object* v_a_1279_; lean_object* v___x_1281_; uint8_t v_isShared_1282_; uint8_t v_isSharedCheck_1289_; 
v_a_1278_ = lean_ctor_get(v___x_1277_, 0);
v_a_1279_ = lean_ctor_get(v___x_1277_, 1);
v_isSharedCheck_1289_ = !lean_is_exclusive(v___x_1277_);
if (v_isSharedCheck_1289_ == 0)
{
v___x_1281_ = v___x_1277_;
v_isShared_1282_ = v_isSharedCheck_1289_;
goto v_resetjp_1280_;
}
else
{
lean_inc(v_a_1279_);
lean_inc(v_a_1278_);
lean_dec(v___x_1277_);
v___x_1281_ = lean_box(0);
v_isShared_1282_ = v_isSharedCheck_1289_;
goto v_resetjp_1280_;
}
v_resetjp_1280_:
{
lean_object* v___x_1284_; 
if (v_isShared_1266_ == 0)
{
lean_ctor_set(v___x_1265_, 0, v_a_1279_);
v___x_1284_ = v___x_1265_;
goto v_reusejp_1283_;
}
else
{
lean_object* v_reuseFailAlloc_1288_; 
v_reuseFailAlloc_1288_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1288_, 0, v_a_1279_);
lean_ctor_set(v_reuseFailAlloc_1288_, 1, v_trace_1262_);
lean_ctor_set(v_reuseFailAlloc_1288_, 2, v_buildTime_1263_);
lean_ctor_set_uint8(v_reuseFailAlloc_1288_, sizeof(void*)*3, v_action_1259_);
lean_ctor_set_uint8(v_reuseFailAlloc_1288_, sizeof(void*)*3 + 1, v_wantsRebuild_1260_);
lean_ctor_set_uint8(v_reuseFailAlloc_1288_, sizeof(void*)*3 + 2, v_canceled_1261_);
v___x_1284_ = v_reuseFailAlloc_1288_;
goto v_reusejp_1283_;
}
v_reusejp_1283_:
{
lean_object* v___x_1286_; 
if (v_isShared_1282_ == 0)
{
lean_ctor_set(v___x_1281_, 1, v___x_1284_);
v___x_1286_ = v___x_1281_;
goto v_reusejp_1285_;
}
else
{
lean_object* v_reuseFailAlloc_1287_; 
v_reuseFailAlloc_1287_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1287_, 0, v_a_1278_);
lean_ctor_set(v_reuseFailAlloc_1287_, 1, v___x_1284_);
v___x_1286_ = v_reuseFailAlloc_1287_;
goto v_reusejp_1285_;
}
v_reusejp_1285_:
{
return v___x_1286_;
}
}
}
}
else
{
lean_object* v_a_1290_; lean_object* v_a_1291_; lean_object* v___x_1293_; uint8_t v_isShared_1294_; uint8_t v_isSharedCheck_1301_; 
v_a_1290_ = lean_ctor_get(v___x_1277_, 0);
v_a_1291_ = lean_ctor_get(v___x_1277_, 1);
v_isSharedCheck_1301_ = !lean_is_exclusive(v___x_1277_);
if (v_isSharedCheck_1301_ == 0)
{
v___x_1293_ = v___x_1277_;
v_isShared_1294_ = v_isSharedCheck_1301_;
goto v_resetjp_1292_;
}
else
{
lean_inc(v_a_1291_);
lean_inc(v_a_1290_);
lean_dec(v___x_1277_);
v___x_1293_ = lean_box(0);
v_isShared_1294_ = v_isSharedCheck_1301_;
goto v_resetjp_1292_;
}
v_resetjp_1292_:
{
lean_object* v___x_1296_; 
if (v_isShared_1266_ == 0)
{
lean_ctor_set(v___x_1265_, 0, v_a_1291_);
v___x_1296_ = v___x_1265_;
goto v_reusejp_1295_;
}
else
{
lean_object* v_reuseFailAlloc_1300_; 
v_reuseFailAlloc_1300_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1300_, 0, v_a_1291_);
lean_ctor_set(v_reuseFailAlloc_1300_, 1, v_trace_1262_);
lean_ctor_set(v_reuseFailAlloc_1300_, 2, v_buildTime_1263_);
lean_ctor_set_uint8(v_reuseFailAlloc_1300_, sizeof(void*)*3, v_action_1259_);
lean_ctor_set_uint8(v_reuseFailAlloc_1300_, sizeof(void*)*3 + 1, v_wantsRebuild_1260_);
lean_ctor_set_uint8(v_reuseFailAlloc_1300_, sizeof(void*)*3 + 2, v_canceled_1261_);
v___x_1296_ = v_reuseFailAlloc_1300_;
goto v_reusejp_1295_;
}
v_reusejp_1295_:
{
lean_object* v___x_1298_; 
if (v_isShared_1294_ == 0)
{
lean_ctor_set(v___x_1293_, 1, v___x_1296_);
v___x_1298_ = v___x_1293_;
goto v_reusejp_1297_;
}
else
{
lean_object* v_reuseFailAlloc_1299_; 
v_reuseFailAlloc_1299_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1299_, 0, v_a_1290_);
lean_ctor_set(v_reuseFailAlloc_1299_, 1, v___x_1296_);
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
}
}
}
else
{
lean_object* v___x_1333_; uint8_t v_isShared_1334_; uint8_t v_isSharedCheck_1345_; 
lean_inc(v_buildTime_1251_);
lean_inc_ref(v_trace_1250_);
lean_inc_ref(v_log_1246_);
lean_dec_ref(v___y_1120_);
lean_dec_ref(v___x_1118_);
lean_dec_ref(v_oFiles_1115_);
lean_dec_ref(v___y_1114_);
v_isSharedCheck_1345_ = !lean_is_exclusive(v___y_1125_);
if (v_isSharedCheck_1345_ == 0)
{
lean_object* v_unused_1346_; lean_object* v_unused_1347_; lean_object* v_unused_1348_; 
v_unused_1346_ = lean_ctor_get(v___y_1125_, 2);
lean_dec(v_unused_1346_);
v_unused_1347_ = lean_ctor_get(v___y_1125_, 1);
lean_dec(v_unused_1347_);
v_unused_1348_ = lean_ctor_get(v___y_1125_, 0);
lean_dec(v_unused_1348_);
v___x_1333_ = v___y_1125_;
v_isShared_1334_ = v_isSharedCheck_1345_;
goto v_resetjp_1332_;
}
else
{
lean_dec(v___y_1125_);
v___x_1333_ = lean_box(0);
v_isShared_1334_ = v_isSharedCheck_1345_;
goto v_resetjp_1332_;
}
v_resetjp_1332_:
{
lean_object* v_a_1335_; lean_object* v___x_1336_; uint8_t v___x_1337_; lean_object* v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1342_; 
v_a_1335_ = lean_ctor_get(v___x_1252_, 0);
lean_inc(v_a_1335_);
lean_dec_ref_known(v___x_1252_, 1);
v___x_1336_ = lean_io_error_to_string(v_a_1335_);
v___x_1337_ = 3;
v___x_1338_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1338_, 0, v___x_1336_);
lean_ctor_set_uint8(v___x_1338_, sizeof(void*)*1, v___x_1337_);
v___x_1339_ = lean_array_get_size(v_log_1246_);
v___x_1340_ = lean_array_push(v_log_1246_, v___x_1338_);
if (v_isShared_1334_ == 0)
{
lean_ctor_set(v___x_1333_, 0, v___x_1340_);
v___x_1342_ = v___x_1333_;
goto v_reusejp_1341_;
}
else
{
lean_object* v_reuseFailAlloc_1344_; 
v_reuseFailAlloc_1344_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1344_, 0, v___x_1340_);
lean_ctor_set(v_reuseFailAlloc_1344_, 1, v_trace_1250_);
lean_ctor_set(v_reuseFailAlloc_1344_, 2, v_buildTime_1251_);
lean_ctor_set_uint8(v_reuseFailAlloc_1344_, sizeof(void*)*3, v_action_1247_);
lean_ctor_set_uint8(v_reuseFailAlloc_1344_, sizeof(void*)*3 + 1, v_wantsRebuild_1248_);
lean_ctor_set_uint8(v_reuseFailAlloc_1344_, sizeof(void*)*3 + 2, v_canceled_1249_);
v___x_1342_ = v_reuseFailAlloc_1344_;
goto v_reusejp_1341_;
}
v_reusejp_1341_:
{
lean_object* v___x_1343_; 
v___x_1343_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1343_, 0, v___x_1339_);
lean_ctor_set(v___x_1343_, 1, v___x_1342_);
return v___x_1343_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___boxed(lean_object* v_bootstrap_1349_, lean_object* v___y_1350_, lean_object* v_oFiles_1351_, lean_object* v_shouldExport_1352_, lean_object* v___x_1353_, lean_object* v___x_1354_, lean_object* v___x_1355_, lean_object* v___y_1356_, lean_object* v___y_1357_, lean_object* v___y_1358_, lean_object* v___y_1359_, lean_object* v___y_1360_, lean_object* v___y_1361_, lean_object* v___y_1362_){
_start:
{
uint8_t v_bootstrap_boxed_1363_; uint8_t v_shouldExport_boxed_1364_; uint8_t v___x_195640__boxed_1365_; size_t v___x_195642__boxed_1366_; lean_object* v_res_1367_; 
v_bootstrap_boxed_1363_ = lean_unbox(v_bootstrap_1349_);
v_shouldExport_boxed_1364_ = lean_unbox(v_shouldExport_1352_);
v___x_195640__boxed_1365_ = lean_unbox(v___x_1353_);
v___x_195642__boxed_1366_ = lean_unbox_usize(v___x_1355_);
lean_dec(v___x_1355_);
v_res_1367_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4(v_bootstrap_boxed_1363_, v___y_1350_, v_oFiles_1351_, v_shouldExport_boxed_1364_, v___x_195640__boxed_1365_, v___x_1354_, v___x_195642__boxed_1366_, v___y_1356_, v___y_1357_, v___y_1358_, v___y_1359_, v___y_1360_, v___y_1361_);
lean_dec_ref(v___y_1360_);
lean_dec_ref(v___y_1359_);
lean_dec(v___y_1358_);
lean_dec(v___y_1357_);
return v_res_1367_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__5(uint8_t v_bootstrap_1369_, lean_object* v___y_1370_, uint8_t v_shouldExport_1371_, uint8_t v___x_1372_, lean_object* v___x_1373_, size_t v___x_1374_, lean_object* v_oFiles_1375_, lean_object* v___y_1376_, lean_object* v___y_1377_, lean_object* v___y_1378_, lean_object* v___y_1379_, lean_object* v___y_1380_, lean_object* v___y_1381_){
_start:
{
lean_object* v___x_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; lean_object* v___x_1386_; lean_object* v___y_1387_; uint8_t v___x_1388_; lean_object* v___x_1389_; lean_object* v___x_1390_; 
v___x_1383_ = lean_box(v_bootstrap_1369_);
v___x_1384_ = lean_box(v_shouldExport_1371_);
v___x_1385_ = lean_box(v___x_1372_);
v___x_1386_ = lean_box_usize(v___x_1374_);
lean_inc_ref(v___y_1370_);
v___y_1387_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___boxed), 14, 7);
lean_closure_set(v___y_1387_, 0, v___x_1383_);
lean_closure_set(v___y_1387_, 1, v___y_1370_);
lean_closure_set(v___y_1387_, 2, v_oFiles_1375_);
lean_closure_set(v___y_1387_, 3, v___x_1384_);
lean_closure_set(v___y_1387_, 4, v___x_1385_);
lean_closure_set(v___y_1387_, 5, v___x_1373_);
lean_closure_set(v___y_1387_, 6, v___x_1386_);
v___x_1388_ = 0;
v___x_1389_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__5___closed__0));
v___x_1390_ = l_Lake_buildArtifactUnlessUpToDate(v___y_1370_, v___y_1387_, v___x_1388_, v___x_1389_, v___x_1372_, v___x_1388_, v___x_1388_, v___y_1376_, v___y_1377_, v___y_1378_, v___y_1379_, v___y_1380_, v___y_1381_);
if (lean_obj_tag(v___x_1390_) == 0)
{
lean_object* v_a_1391_; lean_object* v_a_1392_; lean_object* v___x_1394_; uint8_t v_isShared_1395_; uint8_t v_isSharedCheck_1400_; 
v_a_1391_ = lean_ctor_get(v___x_1390_, 0);
v_a_1392_ = lean_ctor_get(v___x_1390_, 1);
v_isSharedCheck_1400_ = !lean_is_exclusive(v___x_1390_);
if (v_isSharedCheck_1400_ == 0)
{
v___x_1394_ = v___x_1390_;
v_isShared_1395_ = v_isSharedCheck_1400_;
goto v_resetjp_1393_;
}
else
{
lean_inc(v_a_1392_);
lean_inc(v_a_1391_);
lean_dec(v___x_1390_);
v___x_1394_ = lean_box(0);
v_isShared_1395_ = v_isSharedCheck_1400_;
goto v_resetjp_1393_;
}
v_resetjp_1393_:
{
lean_object* v_path_1396_; lean_object* v___x_1398_; 
v_path_1396_ = lean_ctor_get(v_a_1391_, 1);
lean_inc_ref(v_path_1396_);
lean_dec(v_a_1391_);
if (v_isShared_1395_ == 0)
{
lean_ctor_set(v___x_1394_, 0, v_path_1396_);
v___x_1398_ = v___x_1394_;
goto v_reusejp_1397_;
}
else
{
lean_object* v_reuseFailAlloc_1399_; 
v_reuseFailAlloc_1399_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1399_, 0, v_path_1396_);
lean_ctor_set(v_reuseFailAlloc_1399_, 1, v_a_1392_);
v___x_1398_ = v_reuseFailAlloc_1399_;
goto v_reusejp_1397_;
}
v_reusejp_1397_:
{
return v___x_1398_;
}
}
}
else
{
lean_object* v_a_1401_; lean_object* v_a_1402_; lean_object* v___x_1404_; uint8_t v_isShared_1405_; uint8_t v_isSharedCheck_1409_; 
v_a_1401_ = lean_ctor_get(v___x_1390_, 0);
v_a_1402_ = lean_ctor_get(v___x_1390_, 1);
v_isSharedCheck_1409_ = !lean_is_exclusive(v___x_1390_);
if (v_isSharedCheck_1409_ == 0)
{
v___x_1404_ = v___x_1390_;
v_isShared_1405_ = v_isSharedCheck_1409_;
goto v_resetjp_1403_;
}
else
{
lean_inc(v_a_1402_);
lean_inc(v_a_1401_);
lean_dec(v___x_1390_);
v___x_1404_ = lean_box(0);
v_isShared_1405_ = v_isSharedCheck_1409_;
goto v_resetjp_1403_;
}
v_resetjp_1403_:
{
lean_object* v___x_1407_; 
if (v_isShared_1405_ == 0)
{
v___x_1407_ = v___x_1404_;
goto v_reusejp_1406_;
}
else
{
lean_object* v_reuseFailAlloc_1408_; 
v_reuseFailAlloc_1408_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1408_, 0, v_a_1401_);
lean_ctor_set(v_reuseFailAlloc_1408_, 1, v_a_1402_);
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
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__5___boxed(lean_object* v_bootstrap_1410_, lean_object* v___y_1411_, lean_object* v_shouldExport_1412_, lean_object* v___x_1413_, lean_object* v___x_1414_, lean_object* v___x_1415_, lean_object* v_oFiles_1416_, lean_object* v___y_1417_, lean_object* v___y_1418_, lean_object* v___y_1419_, lean_object* v___y_1420_, lean_object* v___y_1421_, lean_object* v___y_1422_, lean_object* v___y_1423_){
_start:
{
uint8_t v_bootstrap_boxed_1424_; uint8_t v_shouldExport_boxed_1425_; uint8_t v___x_196053__boxed_1426_; size_t v___x_196055__boxed_1427_; lean_object* v_res_1428_; 
v_bootstrap_boxed_1424_ = lean_unbox(v_bootstrap_1410_);
v_shouldExport_boxed_1425_ = lean_unbox(v_shouldExport_1412_);
v___x_196053__boxed_1426_ = lean_unbox(v___x_1413_);
v___x_196055__boxed_1427_ = lean_unbox_usize(v___x_1415_);
lean_dec(v___x_1415_);
v_res_1428_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__5(v_bootstrap_boxed_1424_, v___y_1411_, v_shouldExport_boxed_1425_, v___x_196053__boxed_1426_, v___x_1414_, v___x_196055__boxed_1427_, v_oFiles_1416_, v___y_1417_, v___y_1418_, v___y_1419_, v___y_1420_, v___y_1421_, v___y_1422_);
lean_dec_ref(v___y_1421_);
lean_dec_ref(v___y_1420_);
lean_dec(v___y_1419_);
lean_dec(v___y_1418_);
return v_res_1428_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6(lean_object* v_config_1433_, lean_object* v_config_1434_, uint8_t v_shouldExport_1435_, uint8_t v___x_1436_, lean_object* v___x_1437_, lean_object* v___x_1438_, lean_object* v___x_1439_, lean_object* v___x_1440_, lean_object* v___f_1441_, lean_object* v_dir_1442_, lean_object* v_self_1443_, lean_object* v___x_1444_, lean_object* v___f_1445_, lean_object* v___y_1446_, lean_object* v___y_1447_, lean_object* v___y_1448_, lean_object* v___y_1449_, lean_object* v___y_1450_, lean_object* v___y_1451_){
_start:
{
size_t v___y_1454_; uint8_t v___y_1455_; lean_object* v___y_1456_; lean_object* v___y_1457_; lean_object* v___y_1458_; lean_object* v___y_1459_; lean_object* v_a_1474_; lean_object* v_a_1475_; lean_object* v___x_1518_; 
lean_inc_ref(v___y_1446_);
lean_inc_ref(v___y_1450_);
lean_inc_ref(v___y_1449_);
lean_inc(v___y_1448_);
lean_inc(v___x_1439_);
v___x_1518_ = lean_apply_7(v___y_1446_, v___x_1444_, v___x_1439_, v___y_1448_, v___y_1449_, v___y_1450_, v___y_1451_, lean_box(0));
if (lean_obj_tag(v___x_1518_) == 0)
{
lean_object* v_a_1519_; lean_object* v_a_1520_; lean_object* v___x_1521_; 
v_a_1519_ = lean_ctor_get(v___x_1518_, 0);
lean_inc(v_a_1519_);
v_a_1520_ = lean_ctor_get(v___x_1518_, 1);
lean_inc(v_a_1520_);
lean_dec_ref_known(v___x_1518_, 2);
v___x_1521_ = l_Lake_Job_await___redArg(v_a_1519_, v_a_1520_);
if (lean_obj_tag(v___x_1521_) == 0)
{
lean_object* v_a_1522_; lean_object* v_a_1523_; lean_object* v___x_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; uint8_t v___x_1527_; 
v_a_1522_ = lean_ctor_get(v___x_1521_, 0);
lean_inc(v_a_1522_);
v_a_1523_ = lean_ctor_get(v___x_1521_, 1);
lean_inc(v_a_1523_);
lean_dec_ref_known(v___x_1521_, 2);
v___x_1524_ = lean_unsigned_to_nat(0u);
v___x_1525_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__2));
v___x_1526_ = lean_array_get_size(v_a_1522_);
v___x_1527_ = lean_nat_dec_lt(v___x_1524_, v___x_1526_);
if (v___x_1527_ == 0)
{
lean_dec(v_a_1522_);
lean_dec_ref(v___f_1445_);
v_a_1474_ = v___x_1525_;
v_a_1475_ = v_a_1523_;
goto v___jp_1473_;
}
else
{
size_t v___x_1528_; size_t v___x_1529_; lean_object* v___x_195400__overap_1530_; lean_object* v___x_1531_; 
v___x_1528_ = ((size_t)0ULL);
v___x_1529_ = lean_usize_of_nat(v___x_1526_);
lean_inc_ref(v___x_1440_);
v___x_195400__overap_1530_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v___x_1440_, v___f_1445_, v_a_1522_, v___x_1528_, v___x_1529_, v___x_1525_);
lean_inc_ref(v___y_1450_);
lean_inc_ref(v___y_1449_);
lean_inc(v___y_1448_);
lean_inc(v___x_1439_);
lean_inc_ref(v___y_1446_);
v___x_1531_ = lean_apply_7(v___x_195400__overap_1530_, v___y_1446_, v___x_1439_, v___y_1448_, v___y_1449_, v___y_1450_, v_a_1523_, lean_box(0));
if (lean_obj_tag(v___x_1531_) == 0)
{
lean_object* v_a_1532_; lean_object* v_a_1533_; 
v_a_1532_ = lean_ctor_get(v___x_1531_, 0);
lean_inc(v_a_1532_);
v_a_1533_ = lean_ctor_get(v___x_1531_, 1);
lean_inc(v_a_1533_);
lean_dec_ref_known(v___x_1531_, 2);
v_a_1474_ = v_a_1532_;
v_a_1475_ = v_a_1533_;
goto v___jp_1473_;
}
else
{
lean_object* v_a_1534_; lean_object* v_a_1535_; lean_object* v___x_1537_; uint8_t v_isShared_1538_; uint8_t v_isSharedCheck_1542_; 
lean_dec_ref(v___y_1446_);
lean_dec_ref(v_self_1443_);
lean_dec_ref(v_dir_1442_);
lean_dec_ref(v___f_1441_);
lean_dec_ref(v___x_1440_);
lean_dec(v___x_1439_);
lean_dec(v___x_1438_);
lean_dec_ref(v___x_1437_);
lean_dec_ref(v_config_1433_);
v_a_1534_ = lean_ctor_get(v___x_1531_, 0);
v_a_1535_ = lean_ctor_get(v___x_1531_, 1);
v_isSharedCheck_1542_ = !lean_is_exclusive(v___x_1531_);
if (v_isSharedCheck_1542_ == 0)
{
v___x_1537_ = v___x_1531_;
v_isShared_1538_ = v_isSharedCheck_1542_;
goto v_resetjp_1536_;
}
else
{
lean_inc(v_a_1535_);
lean_inc(v_a_1534_);
lean_dec(v___x_1531_);
v___x_1537_ = lean_box(0);
v_isShared_1538_ = v_isSharedCheck_1542_;
goto v_resetjp_1536_;
}
v_resetjp_1536_:
{
lean_object* v___x_1540_; 
if (v_isShared_1538_ == 0)
{
v___x_1540_ = v___x_1537_;
goto v_reusejp_1539_;
}
else
{
lean_object* v_reuseFailAlloc_1541_; 
v_reuseFailAlloc_1541_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1541_, 0, v_a_1534_);
lean_ctor_set(v_reuseFailAlloc_1541_, 1, v_a_1535_);
v___x_1540_ = v_reuseFailAlloc_1541_;
goto v_reusejp_1539_;
}
v_reusejp_1539_:
{
return v___x_1540_;
}
}
}
}
}
else
{
lean_object* v_a_1543_; lean_object* v_a_1544_; lean_object* v___x_1546_; uint8_t v_isShared_1547_; uint8_t v_isSharedCheck_1551_; 
lean_dec_ref(v___y_1446_);
lean_dec_ref(v___f_1445_);
lean_dec_ref(v_self_1443_);
lean_dec_ref(v_dir_1442_);
lean_dec_ref(v___f_1441_);
lean_dec_ref(v___x_1440_);
lean_dec(v___x_1439_);
lean_dec(v___x_1438_);
lean_dec_ref(v___x_1437_);
lean_dec_ref(v_config_1433_);
v_a_1543_ = lean_ctor_get(v___x_1521_, 0);
v_a_1544_ = lean_ctor_get(v___x_1521_, 1);
v_isSharedCheck_1551_ = !lean_is_exclusive(v___x_1521_);
if (v_isSharedCheck_1551_ == 0)
{
v___x_1546_ = v___x_1521_;
v_isShared_1547_ = v_isSharedCheck_1551_;
goto v_resetjp_1545_;
}
else
{
lean_inc(v_a_1544_);
lean_inc(v_a_1543_);
lean_dec(v___x_1521_);
v___x_1546_ = lean_box(0);
v_isShared_1547_ = v_isSharedCheck_1551_;
goto v_resetjp_1545_;
}
v_resetjp_1545_:
{
lean_object* v___x_1549_; 
if (v_isShared_1547_ == 0)
{
v___x_1549_ = v___x_1546_;
goto v_reusejp_1548_;
}
else
{
lean_object* v_reuseFailAlloc_1550_; 
v_reuseFailAlloc_1550_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1550_, 0, v_a_1543_);
lean_ctor_set(v_reuseFailAlloc_1550_, 1, v_a_1544_);
v___x_1549_ = v_reuseFailAlloc_1550_;
goto v_reusejp_1548_;
}
v_reusejp_1548_:
{
return v___x_1549_;
}
}
}
}
else
{
lean_object* v_a_1552_; lean_object* v_a_1553_; lean_object* v___x_1555_; uint8_t v_isShared_1556_; uint8_t v_isSharedCheck_1560_; 
lean_dec_ref(v___y_1446_);
lean_dec_ref(v___f_1445_);
lean_dec_ref(v_self_1443_);
lean_dec_ref(v_dir_1442_);
lean_dec_ref(v___f_1441_);
lean_dec_ref(v___x_1440_);
lean_dec(v___x_1439_);
lean_dec(v___x_1438_);
lean_dec_ref(v___x_1437_);
lean_dec_ref(v_config_1433_);
v_a_1552_ = lean_ctor_get(v___x_1518_, 0);
v_a_1553_ = lean_ctor_get(v___x_1518_, 1);
v_isSharedCheck_1560_ = !lean_is_exclusive(v___x_1518_);
if (v_isSharedCheck_1560_ == 0)
{
v___x_1555_ = v___x_1518_;
v_isShared_1556_ = v_isSharedCheck_1560_;
goto v_resetjp_1554_;
}
else
{
lean_inc(v_a_1553_);
lean_inc(v_a_1552_);
lean_dec(v___x_1518_);
v___x_1555_ = lean_box(0);
v_isShared_1556_ = v_isSharedCheck_1560_;
goto v_resetjp_1554_;
}
v_resetjp_1554_:
{
lean_object* v___x_1558_; 
if (v_isShared_1556_ == 0)
{
v___x_1558_ = v___x_1555_;
goto v_reusejp_1557_;
}
else
{
lean_object* v_reuseFailAlloc_1559_; 
v_reuseFailAlloc_1559_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1559_, 0, v_a_1552_);
lean_ctor_set(v_reuseFailAlloc_1559_, 1, v_a_1553_);
v___x_1558_ = v_reuseFailAlloc_1559_;
goto v_reusejp_1557_;
}
v_reusejp_1557_:
{
return v___x_1558_;
}
}
}
v___jp_1453_:
{
lean_object* v___x_1460_; lean_object* v___x_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; lean_object* v___f_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; lean_object* v___x_1467_; lean_object* v___x_1468_; uint8_t v___x_1469_; lean_object* v___x_1470_; lean_object* v___x_1471_; lean_object* v___x_1472_; 
v___x_1460_ = lean_box(v___y_1455_);
v___x_1461_ = lean_box(v_shouldExport_1435_);
v___x_1462_ = lean_box(v___x_1436_);
v___x_1463_ = lean_box_usize(v___y_1454_);
v___f_1464_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__5___boxed), 14, 6);
lean_closure_set(v___f_1464_, 0, v___x_1460_);
lean_closure_set(v___f_1464_, 1, v___y_1459_);
lean_closure_set(v___f_1464_, 2, v___x_1461_);
lean_closure_set(v___f_1464_, 3, v___x_1462_);
lean_closure_set(v___f_1464_, 4, v___x_1437_);
lean_closure_set(v___f_1464_, 5, v___x_1463_);
v___x_1465_ = l_Array_append___redArg(v___y_1457_, v___y_1456_);
lean_dec_ref(v___y_1456_);
v___x_1466_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__0));
v___x_1467_ = l_Lake_Job_collectArray___redArg(v___x_1465_, v___x_1466_);
lean_dec_ref(v___x_1465_);
v___x_1468_ = lean_unsigned_to_nat(0u);
v___x_1469_ = 0;
v___x_1470_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__1, &l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__1_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__1);
v___x_1471_ = l_Lake_Job_mapM___redArg(v___x_1438_, v___x_1467_, v___f_1464_, v___x_1468_, v___x_1469_, v___y_1446_, v___x_1439_, v___y_1448_, v___y_1449_, v___y_1450_, v___x_1470_);
lean_dec(v___x_1439_);
v___x_1472_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1472_, 0, v___x_1471_);
lean_ctor_set(v___x_1472_, 1, v___y_1458_);
return v___x_1472_;
}
v___jp_1473_:
{
lean_object* v_toLeanConfig_1476_; lean_object* v_toLeanConfig_1477_; uint8_t v_bootstrap_1478_; lean_object* v_buildDir_1479_; lean_object* v_nativeLibDir_1480_; lean_object* v_moreLinkObjs_1481_; lean_object* v_moreLinkObjs_1482_; lean_object* v___x_1483_; size_t v_sz_1484_; size_t v___x_1485_; lean_object* v___x_195358__overap_1486_; lean_object* v___x_1487_; 
v_toLeanConfig_1476_ = lean_ctor_get(v_config_1433_, 1);
lean_inc_ref(v_toLeanConfig_1476_);
v_toLeanConfig_1477_ = lean_ctor_get(v_config_1434_, 0);
v_bootstrap_1478_ = lean_ctor_get_uint8(v_config_1433_, sizeof(void*)*29);
v_buildDir_1479_ = lean_ctor_get(v_config_1433_, 5);
lean_inc_ref(v_buildDir_1479_);
v_nativeLibDir_1480_ = lean_ctor_get(v_config_1433_, 7);
lean_inc_ref(v_nativeLibDir_1480_);
lean_dec_ref(v_config_1433_);
v_moreLinkObjs_1481_ = lean_ctor_get(v_toLeanConfig_1476_, 6);
lean_inc_ref(v_moreLinkObjs_1481_);
lean_dec_ref(v_toLeanConfig_1476_);
v_moreLinkObjs_1482_ = lean_ctor_get(v_toLeanConfig_1477_, 6);
v___x_1483_ = l_Array_append___redArg(v_moreLinkObjs_1481_, v_moreLinkObjs_1482_);
v_sz_1484_ = lean_array_size(v___x_1483_);
v___x_1485_ = ((size_t)0ULL);
v___x_195358__overap_1486_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map(lean_box(0), lean_box(0), lean_box(0), v___x_1440_, v___f_1441_, v_sz_1484_, v___x_1485_, v___x_1483_);
lean_inc_ref(v___y_1450_);
lean_inc_ref(v___y_1449_);
lean_inc(v___y_1448_);
lean_inc(v___x_1439_);
lean_inc_ref(v___y_1446_);
v___x_1487_ = lean_apply_7(v___x_195358__overap_1486_, v___y_1446_, v___x_1439_, v___y_1448_, v___y_1449_, v___y_1450_, v_a_1475_, lean_box(0));
if (lean_obj_tag(v___x_1487_) == 0)
{
if (v_shouldExport_1435_ == 0)
{
lean_object* v_a_1488_; lean_object* v_a_1489_; lean_object* v___x_1490_; lean_object* v___x_1491_; lean_object* v___x_1492_; lean_object* v___x_1493_; lean_object* v___x_1494_; lean_object* v___x_1495_; lean_object* v___x_1496_; 
v_a_1488_ = lean_ctor_get(v___x_1487_, 0);
lean_inc(v_a_1488_);
v_a_1489_ = lean_ctor_get(v___x_1487_, 1);
lean_inc(v_a_1489_);
lean_dec_ref_known(v___x_1487_, 2);
v___x_1490_ = l_System_FilePath_normalize(v_buildDir_1479_);
v___x_1491_ = l_Lake_joinRelative(v_dir_1442_, v___x_1490_);
v___x_1492_ = l_System_FilePath_normalize(v_nativeLibDir_1480_);
v___x_1493_ = l_Lake_joinRelative(v___x_1491_, v___x_1492_);
v___x_1494_ = l_Lake_LeanLib_libName(v_self_1443_);
v___x_1495_ = l_Lake_nameToStaticLib(v___x_1494_, v_shouldExport_1435_);
v___x_1496_ = l_Lake_joinRelative(v___x_1493_, v___x_1495_);
v___y_1454_ = v___x_1485_;
v___y_1455_ = v_bootstrap_1478_;
v___y_1456_ = v_a_1488_;
v___y_1457_ = v_a_1474_;
v___y_1458_ = v_a_1489_;
v___y_1459_ = v___x_1496_;
goto v___jp_1453_;
}
else
{
lean_object* v_a_1497_; lean_object* v_a_1498_; lean_object* v___x_1499_; lean_object* v___x_1500_; lean_object* v___x_1501_; lean_object* v___x_1502_; lean_object* v___x_1503_; uint8_t v___x_1504_; lean_object* v___x_1505_; lean_object* v___x_1506_; lean_object* v___x_1507_; lean_object* v___x_1508_; 
v_a_1497_ = lean_ctor_get(v___x_1487_, 0);
lean_inc(v_a_1497_);
v_a_1498_ = lean_ctor_get(v___x_1487_, 1);
lean_inc(v_a_1498_);
lean_dec_ref_known(v___x_1487_, 2);
v___x_1499_ = l_System_FilePath_normalize(v_buildDir_1479_);
v___x_1500_ = l_Lake_joinRelative(v_dir_1442_, v___x_1499_);
v___x_1501_ = l_System_FilePath_normalize(v_nativeLibDir_1480_);
v___x_1502_ = l_Lake_joinRelative(v___x_1500_, v___x_1501_);
v___x_1503_ = l_Lake_LeanLib_libName(v_self_1443_);
v___x_1504_ = 0;
v___x_1505_ = l_Lake_nameToStaticLib(v___x_1503_, v___x_1504_);
v___x_1506_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__1));
v___x_1507_ = l_System_FilePath_addExtension(v___x_1505_, v___x_1506_);
v___x_1508_ = l_Lake_joinRelative(v___x_1502_, v___x_1507_);
v___y_1454_ = v___x_1485_;
v___y_1455_ = v_bootstrap_1478_;
v___y_1456_ = v_a_1497_;
v___y_1457_ = v_a_1474_;
v___y_1458_ = v_a_1498_;
v___y_1459_ = v___x_1508_;
goto v___jp_1453_;
}
}
else
{
lean_object* v_a_1509_; lean_object* v_a_1510_; lean_object* v___x_1512_; uint8_t v_isShared_1513_; uint8_t v_isSharedCheck_1517_; 
lean_dec_ref(v_nativeLibDir_1480_);
lean_dec_ref(v_buildDir_1479_);
lean_dec_ref(v_a_1474_);
lean_dec_ref(v___y_1446_);
lean_dec_ref(v_self_1443_);
lean_dec_ref(v_dir_1442_);
lean_dec(v___x_1439_);
lean_dec(v___x_1438_);
lean_dec_ref(v___x_1437_);
v_a_1509_ = lean_ctor_get(v___x_1487_, 0);
v_a_1510_ = lean_ctor_get(v___x_1487_, 1);
v_isSharedCheck_1517_ = !lean_is_exclusive(v___x_1487_);
if (v_isSharedCheck_1517_ == 0)
{
v___x_1512_ = v___x_1487_;
v_isShared_1513_ = v_isSharedCheck_1517_;
goto v_resetjp_1511_;
}
else
{
lean_inc(v_a_1510_);
lean_inc(v_a_1509_);
lean_dec(v___x_1487_);
v___x_1512_ = lean_box(0);
v_isShared_1513_ = v_isSharedCheck_1517_;
goto v_resetjp_1511_;
}
v_resetjp_1511_:
{
lean_object* v___x_1515_; 
if (v_isShared_1513_ == 0)
{
v___x_1515_ = v___x_1512_;
goto v_reusejp_1514_;
}
else
{
lean_object* v_reuseFailAlloc_1516_; 
v_reuseFailAlloc_1516_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1516_, 0, v_a_1509_);
lean_ctor_set(v_reuseFailAlloc_1516_, 1, v_a_1510_);
v___x_1515_ = v_reuseFailAlloc_1516_;
goto v_reusejp_1514_;
}
v_reusejp_1514_:
{
return v___x_1515_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___boxed(lean_object** _args){
lean_object* v_config_1561_ = _args[0];
lean_object* v_config_1562_ = _args[1];
lean_object* v_shouldExport_1563_ = _args[2];
lean_object* v___x_1564_ = _args[3];
lean_object* v___x_1565_ = _args[4];
lean_object* v___x_1566_ = _args[5];
lean_object* v___x_1567_ = _args[6];
lean_object* v___x_1568_ = _args[7];
lean_object* v___f_1569_ = _args[8];
lean_object* v_dir_1570_ = _args[9];
lean_object* v_self_1571_ = _args[10];
lean_object* v___x_1572_ = _args[11];
lean_object* v___f_1573_ = _args[12];
lean_object* v___y_1574_ = _args[13];
lean_object* v___y_1575_ = _args[14];
lean_object* v___y_1576_ = _args[15];
lean_object* v___y_1577_ = _args[16];
lean_object* v___y_1578_ = _args[17];
lean_object* v___y_1579_ = _args[18];
lean_object* v___y_1580_ = _args[19];
_start:
{
uint8_t v_shouldExport_boxed_1581_; uint8_t v___x_196151__boxed_1582_; lean_object* v_res_1583_; 
v_shouldExport_boxed_1581_ = lean_unbox(v_shouldExport_1563_);
v___x_196151__boxed_1582_ = lean_unbox(v___x_1564_);
v_res_1583_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6(v_config_1561_, v_config_1562_, v_shouldExport_boxed_1581_, v___x_196151__boxed_1582_, v___x_1565_, v___x_1566_, v___x_1567_, v___x_1568_, v___f_1569_, v_dir_1570_, v_self_1571_, v___x_1572_, v___f_1573_, v___y_1574_, v___y_1575_, v___y_1576_, v___y_1577_, v___y_1578_, v___y_1579_);
lean_dec_ref(v___y_1578_);
lean_dec_ref(v___y_1577_);
lean_dec(v___y_1576_);
lean_dec(v___y_1575_);
lean_dec(v_config_1562_);
return v_res_1583_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic(lean_object* v_self_1587_, uint8_t v_shouldExport_1588_, lean_object* v_a_1589_, lean_object* v_a_1590_, lean_object* v_a_1591_, lean_object* v_a_1592_, lean_object* v_a_1593_, lean_object* v_a_1594_){
_start:
{
lean_object* v___x_1596_; lean_object* v_toApplicative_1597_; lean_object* v_toBind_1598_; lean_object* v_toFunctor_1599_; lean_object* v_toPure_1600_; lean_object* v___f_1601_; lean_object* v___f_1602_; lean_object* v___f_1603_; lean_object* v___f_1604_; lean_object* v___x_1605_; lean_object* v___f_1606_; lean_object* v___x_1607_; lean_object* v___x_1608_; lean_object* v___x_1609_; lean_object* v___x_1610_; lean_object* v___x_1611_; lean_object* v___x_1612_; lean_object* v___x_1613_; lean_object* v_toBuildConfig_1614_; lean_object* v_registeredJobs_1615_; uint8_t v_verbosity_1616_; lean_object* v___x_1617_; lean_object* v___x_1618_; lean_object* v___f_1619_; lean_object* v___x_1620_; lean_object* v___x_1621_; lean_object* v___x_1622_; uint8_t v___x_1623_; uint8_t v___x_1624_; lean_object* v___y_1626_; 
v___x_1596_ = l_instMonadBaseIO;
v_toApplicative_1597_ = lean_ctor_get(v___x_1596_, 0);
v_toBind_1598_ = lean_ctor_get(v___x_1596_, 1);
v_toFunctor_1599_ = lean_ctor_get(v_toApplicative_1597_, 0);
v_toPure_1600_ = lean_ctor_get(v_toApplicative_1597_, 1);
lean_inc_n(v_toBind_1598_, 3);
lean_inc_n(v_toPure_1600_, 5);
v___f_1601_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__1), 7, 2);
lean_closure_set(v___f_1601_, 0, v_toPure_1600_);
lean_closure_set(v___f_1601_, 1, v_toBind_1598_);
v___f_1602_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__3), 7, 2);
lean_closure_set(v___f_1602_, 0, v_toPure_1600_);
lean_closure_set(v___f_1602_, 1, v_toBind_1598_);
lean_inc_ref(v___f_1601_);
v___f_1603_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__5), 7, 2);
lean_closure_set(v___f_1603_, 0, v_toPure_1600_);
lean_closure_set(v___f_1603_, 1, v___f_1601_);
lean_inc_ref_n(v_toFunctor_1599_, 2);
v___f_1604_ = lean_alloc_closure((void*)(l_Lake_EStateT_instMonad___redArg___lam__9), 8, 3);
lean_closure_set(v___f_1604_, 0, v_toFunctor_1599_);
lean_closure_set(v___f_1604_, 1, v_toPure_1600_);
lean_closure_set(v___f_1604_, 2, v_toBind_1598_);
v___x_1605_ = l_Lake_EStateT_instFunctor___redArg(v_toFunctor_1599_);
v___f_1606_ = lean_alloc_closure((void*)(l_Lake_EStateT_instPure___redArg___lam__0), 4, 1);
lean_closure_set(v___f_1606_, 0, v_toPure_1600_);
v___x_1607_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1607_, 0, v___x_1605_);
lean_ctor_set(v___x_1607_, 1, v___f_1606_);
lean_ctor_set(v___x_1607_, 2, v___f_1604_);
lean_ctor_set(v___x_1607_, 3, v___f_1603_);
lean_ctor_set(v___x_1607_, 4, v___f_1602_);
v___x_1608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1608_, 0, v___x_1607_);
lean_ctor_set(v___x_1608_, 1, v___f_1601_);
v___x_1609_ = l_ReaderT_instMonad___redArg(v___x_1608_);
v___x_1610_ = l_ReaderT_instMonad___redArg(v___x_1609_);
v___x_1611_ = l_ReaderT_instMonad___redArg(v___x_1610_);
v___x_1612_ = l_ReaderT_instMonad___redArg(v___x_1611_);
v___x_1613_ = l_Lake_EquipT_instMonad___redArg(v___x_1612_);
v_toBuildConfig_1614_ = lean_ctor_get(v_a_1593_, 0);
v_registeredJobs_1615_ = lean_ctor_get(v_a_1593_, 4);
v_verbosity_1616_ = lean_ctor_get_uint8(v_toBuildConfig_1614_, sizeof(void*)*6 + 4);
v___x_1617_ = l_Lake_instDataKindFilePath;
v___x_1618_ = lean_box(v_shouldExport_1588_);
lean_inc_ref(v___x_1613_);
v___f_1619_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__1___boxed), 11, 2);
lean_closure_set(v___f_1619_, 0, v___x_1618_);
lean_closure_set(v___f_1619_, 1, v___x_1613_);
v___x_1620_ = lean_box(v_verbosity_1616_);
v___x_1621_ = lean_obj_tag_nat(v___x_1620_);
lean_dec(v___x_1620_);
v___x_1622_ = lean_unsigned_to_nat(2u);
v___x_1623_ = lean_nat_dec_eq(v___x_1621_, v___x_1622_);
v___x_1624_ = 1;
if (v___x_1623_ == 0)
{
lean_object* v___x_1672_; 
v___x_1672_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0___closed__0));
v___y_1626_ = v___x_1672_;
goto v___jp_1625_;
}
else
{
if (v_shouldExport_1588_ == 0)
{
lean_object* v___x_1673_; 
v___x_1673_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__1));
v___y_1626_ = v___x_1673_;
goto v___jp_1625_;
}
else
{
lean_object* v___x_1674_; 
v___x_1674_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__2));
v___y_1626_ = v___x_1674_;
goto v___jp_1625_;
}
}
v___jp_1625_:
{
lean_object* v_pkg_1627_; lean_object* v_name_1628_; lean_object* v_config_1629_; lean_object* v_keyName_1630_; lean_object* v_dir_1631_; lean_object* v_config_1632_; lean_object* v___f_1633_; lean_object* v___x_1634_; lean_object* v___x_1635_; lean_object* v___x_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; lean_object* v___x_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v___x_1642_; lean_object* v___x_1643_; lean_object* v___x_1644_; lean_object* v___f_1645_; uint8_t v___x_1646_; lean_object* v___x_1647_; 
v_pkg_1627_ = lean_ctor_get(v_self_1587_, 0);
v_name_1628_ = lean_ctor_get(v_self_1587_, 1);
v_config_1629_ = lean_ctor_get(v_self_1587_, 2);
lean_inc(v_config_1629_);
v_keyName_1630_ = lean_ctor_get(v_pkg_1627_, 2);
v_dir_1631_ = lean_ctor_get(v_pkg_1627_, 4);
lean_inc_ref(v_dir_1631_);
v_config_1632_ = lean_ctor_get(v_pkg_1627_, 6);
lean_inc_ref(v_config_1632_);
lean_inc_ref_n(v_pkg_1627_, 2);
v___f_1633_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__2___boxed), 10, 2);
lean_closure_set(v___f_1633_, 0, v___x_1617_);
lean_closure_set(v___f_1633_, 1, v_pkg_1627_);
lean_inc_n(v_name_1628_, 2);
v___x_1634_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1628_, v___x_1624_);
v___x_1635_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__0));
v___x_1636_ = lean_string_append(v___x_1634_, v___x_1635_);
v___x_1637_ = lean_string_append(v___x_1636_, v___y_1626_);
v___x_1638_ = l_Lake_LeanLib_modulesFacet;
lean_inc(v_keyName_1630_);
v___x_1639_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1639_, 0, v_keyName_1630_);
lean_ctor_set(v___x_1639_, 1, v_name_1628_);
v___x_1640_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__2));
lean_inc_ref(v_self_1587_);
v___x_1641_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_1641_, 0, v___x_1639_);
lean_ctor_set(v___x_1641_, 1, v___x_1640_);
lean_ctor_set(v___x_1641_, 2, v_self_1587_);
lean_ctor_set(v___x_1641_, 3, v___x_1638_);
v___x_1642_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1642_, 0, v_pkg_1627_);
v___x_1643_ = lean_box(v_shouldExport_1588_);
v___x_1644_ = lean_box(v___x_1624_);
lean_inc_ref(v___x_1613_);
v___f_1645_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___boxed), 20, 13);
lean_closure_set(v___f_1645_, 0, v_config_1632_);
lean_closure_set(v___f_1645_, 1, v_config_1629_);
lean_closure_set(v___f_1645_, 2, v___x_1643_);
lean_closure_set(v___f_1645_, 3, v___x_1644_);
lean_closure_set(v___f_1645_, 4, v___x_1613_);
lean_closure_set(v___f_1645_, 5, v___x_1617_);
lean_closure_set(v___f_1645_, 6, v___x_1642_);
lean_closure_set(v___f_1645_, 7, v___x_1613_);
lean_closure_set(v___f_1645_, 8, v___f_1633_);
lean_closure_set(v___f_1645_, 9, v_dir_1631_);
lean_closure_set(v___f_1645_, 10, v_self_1587_);
lean_closure_set(v___f_1645_, 11, v___x_1641_);
lean_closure_set(v___f_1645_, 12, v___f_1619_);
v___x_1646_ = 0;
v___x_1647_ = l_Lake_ensureJob___redArg(v___x_1617_, v___f_1645_, v_a_1589_, v_a_1590_, v_a_1591_, v_a_1592_, v_a_1593_, v_a_1594_);
if (lean_obj_tag(v___x_1647_) == 0)
{
lean_object* v_a_1648_; lean_object* v_a_1649_; lean_object* v___x_1651_; uint8_t v_isShared_1652_; uint8_t v_isSharedCheck_1671_; 
v_a_1648_ = lean_ctor_get(v___x_1647_, 0);
v_a_1649_ = lean_ctor_get(v___x_1647_, 1);
v_isSharedCheck_1671_ = !lean_is_exclusive(v___x_1647_);
if (v_isSharedCheck_1671_ == 0)
{
v___x_1651_ = v___x_1647_;
v_isShared_1652_ = v_isSharedCheck_1671_;
goto v_resetjp_1650_;
}
else
{
lean_inc(v_a_1649_);
lean_inc(v_a_1648_);
lean_dec(v___x_1647_);
v___x_1651_ = lean_box(0);
v_isShared_1652_ = v_isSharedCheck_1671_;
goto v_resetjp_1650_;
}
v_resetjp_1650_:
{
lean_object* v_task_1653_; lean_object* v_kind_1654_; lean_object* v___x_1656_; uint8_t v_isShared_1657_; uint8_t v_isSharedCheck_1669_; 
v_task_1653_ = lean_ctor_get(v_a_1648_, 0);
v_kind_1654_ = lean_ctor_get(v_a_1648_, 1);
v_isSharedCheck_1669_ = !lean_is_exclusive(v_a_1648_);
if (v_isSharedCheck_1669_ == 0)
{
lean_object* v_unused_1670_; 
v_unused_1670_ = lean_ctor_get(v_a_1648_, 2);
lean_dec(v_unused_1670_);
v___x_1656_ = v_a_1648_;
v_isShared_1657_ = v_isSharedCheck_1669_;
goto v_resetjp_1655_;
}
else
{
lean_inc(v_kind_1654_);
lean_inc(v_task_1653_);
lean_dec(v_a_1648_);
v___x_1656_ = lean_box(0);
v_isShared_1657_ = v_isSharedCheck_1669_;
goto v_resetjp_1655_;
}
v_resetjp_1655_:
{
lean_object* v_job_1659_; 
if (v_isShared_1657_ == 0)
{
lean_ctor_set(v___x_1656_, 2, v___x_1637_);
v_job_1659_ = v___x_1656_;
goto v_reusejp_1658_;
}
else
{
lean_object* v_reuseFailAlloc_1668_; 
v_reuseFailAlloc_1668_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_1668_, 0, v_task_1653_);
lean_ctor_set(v_reuseFailAlloc_1668_, 1, v_kind_1654_);
lean_ctor_set(v_reuseFailAlloc_1668_, 2, v___x_1637_);
v_job_1659_ = v_reuseFailAlloc_1668_;
goto v_reusejp_1658_;
}
v_reusejp_1658_:
{
lean_object* v___x_1660_; lean_object* v___x_1661_; lean_object* v___x_1662_; lean_object* v___x_1663_; lean_object* v___x_1664_; lean_object* v___x_1666_; 
lean_ctor_set_uint8(v_job_1659_, sizeof(void*)*3, v___x_1646_);
v___x_1660_ = lean_st_ref_take(v_registeredJobs_1615_);
lean_inc_ref(v_job_1659_);
v___x_1661_ = l_Lake_Job_toOpaque___redArg(v_job_1659_);
v___x_1662_ = lean_array_push(v___x_1660_, v___x_1661_);
v___x_1663_ = lean_st_ref_put(v_registeredJobs_1615_, v___x_1662_);
v___x_1664_ = l_Lake_Job_renew___redArg(v_job_1659_);
if (v_isShared_1652_ == 0)
{
lean_ctor_set(v___x_1651_, 0, v___x_1664_);
v___x_1666_ = v___x_1651_;
goto v_reusejp_1665_;
}
else
{
lean_object* v_reuseFailAlloc_1667_; 
v_reuseFailAlloc_1667_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1667_, 0, v___x_1664_);
lean_ctor_set(v_reuseFailAlloc_1667_, 1, v_a_1649_);
v___x_1666_ = v_reuseFailAlloc_1667_;
goto v_reusejp_1665_;
}
v_reusejp_1665_:
{
return v___x_1666_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_1637_);
return v___x_1647_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___boxed(lean_object* v_self_1675_, lean_object* v_shouldExport_1676_, lean_object* v_a_1677_, lean_object* v_a_1678_, lean_object* v_a_1679_, lean_object* v_a_1680_, lean_object* v_a_1681_, lean_object* v_a_1682_, lean_object* v_a_1683_){
_start:
{
uint8_t v_shouldExport_boxed_1684_; lean_object* v_res_1685_; 
v_shouldExport_boxed_1684_ = lean_unbox(v_shouldExport_1676_);
v_res_1685_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic(v_self_1675_, v_shouldExport_boxed_1684_, v_a_1677_, v_a_1678_, v_a_1679_, v_a_1680_, v_a_1681_, v_a_1682_);
lean_dec_ref(v_a_1681_);
lean_dec_ref(v_a_1680_);
lean_dec(v_a_1679_);
lean_dec(v_a_1678_);
return v_res_1685_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_staticFacetConfig_spec__1(uint8_t v_fmt_1686_, lean_object* v_a_1687_){
_start:
{
if (v_fmt_1686_ == 0)
{
return v_a_1687_;
}
else
{
lean_object* v___x_1688_; lean_object* v___x_1689_; lean_object* v___x_1690_; 
v___x_1688_ = l_Lake_mkRelPathString(v_a_1687_);
v___x_1689_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1689_, 0, v___x_1688_);
v___x_1690_ = l_Lean_Json_compress(v___x_1689_);
return v___x_1690_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_staticFacetConfig_spec__1___boxed(lean_object* v_fmt_1691_, lean_object* v_a_1692_){
_start:
{
uint8_t v_fmt_boxed_1693_; lean_object* v_res_1694_; 
v_fmt_boxed_1693_ = lean_unbox(v_fmt_1691_);
v_res_1694_ = l_Lake_formatQuery___at___00Lake_LeanLib_staticFacetConfig_spec__1(v_fmt_boxed_1693_, v_a_1692_);
return v_res_1694_;
}
}
static lean_object* _init_l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__2(void){
_start:
{
uint8_t v___x_1697_; lean_object* v_name_1698_; lean_object* v___x_1699_; 
v___x_1697_ = 1;
v_name_1698_ = l_Lake_instDataKindFilePath;
v___x_1699_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1698_, v___x_1697_);
return v___x_1699_;
}
}
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1(lean_object* v_defaultPkg_1703_, lean_object* v_self_1704_, lean_object* v_a_1705_, lean_object* v_a_1706_, lean_object* v_a_1707_, lean_object* v_a_1708_, lean_object* v_a_1709_, lean_object* v_a_1710_){
_start:
{
lean_object* v_name_1712_; uint8_t v___x_1713_; lean_object* v___x_1714_; 
v_name_1712_ = l_Lake_instDataKindFilePath;
v___x_1713_ = 1;
lean_inc_ref_n(v_self_1704_, 2);
v___x_1714_ = l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux(v_defaultPkg_1703_, v_self_1704_, v_self_1704_, v___x_1713_, v_a_1705_, v_a_1706_, v_a_1707_, v_a_1708_, v_a_1709_, v_a_1710_);
if (lean_obj_tag(v___x_1714_) == 0)
{
lean_object* v_a_1715_; lean_object* v_snd_1716_; lean_object* v_a_1717_; lean_object* v___x_1719_; uint8_t v_isShared_1720_; uint8_t v_isSharedCheck_1751_; 
v_a_1715_ = lean_ctor_get(v___x_1714_, 0);
v_snd_1716_ = lean_ctor_get(v_a_1715_, 1);
lean_inc(v_snd_1716_);
v_a_1717_ = lean_ctor_get(v___x_1714_, 1);
v_isSharedCheck_1751_ = !lean_is_exclusive(v___x_1714_);
if (v_isSharedCheck_1751_ == 0)
{
lean_object* v_unused_1752_; 
v_unused_1752_ = lean_ctor_get(v___x_1714_, 0);
lean_dec(v_unused_1752_);
v___x_1719_ = v___x_1714_;
v_isShared_1720_ = v_isSharedCheck_1751_;
goto v_resetjp_1718_;
}
else
{
lean_inc(v_a_1717_);
lean_dec(v___x_1714_);
v___x_1719_ = lean_box(0);
v_isShared_1720_ = v_isSharedCheck_1751_;
goto v_resetjp_1718_;
}
v_resetjp_1718_:
{
lean_object* v_kind_1721_; uint8_t v___x_1722_; 
v_kind_1721_ = lean_ctor_get(v_snd_1716_, 1);
v___x_1722_ = lean_name_eq(v_kind_1721_, v_name_1712_);
if (v___x_1722_ == 0)
{
lean_object* v___y_1724_; uint8_t v___x_1742_; 
lean_inc(v_kind_1721_);
lean_dec(v_snd_1716_);
v___x_1742_ = l_Lean_Name_isAnonymous(v_kind_1721_);
if (v___x_1742_ == 0)
{
lean_object* v___x_1743_; lean_object* v___x_1744_; lean_object* v___x_1745_; lean_object* v___x_1746_; 
v___x_1743_ = ((lean_object*)(l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__4));
v___x_1744_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_kind_1721_, v___x_1713_);
v___x_1745_ = lean_string_append(v___x_1743_, v___x_1744_);
lean_dec_ref(v___x_1744_);
v___x_1746_ = lean_string_append(v___x_1745_, v___x_1743_);
v___y_1724_ = v___x_1746_;
goto v___jp_1723_;
}
else
{
lean_object* v___x_1747_; 
lean_dec(v_kind_1721_);
v___x_1747_ = ((lean_object*)(l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__5));
v___y_1724_ = v___x_1747_;
goto v___jp_1723_;
}
v___jp_1723_:
{
lean_object* v___x_1725_; lean_object* v___x_1726_; lean_object* v___x_1727_; lean_object* v___x_1728_; lean_object* v___x_1729_; lean_object* v___x_1730_; lean_object* v___x_1731_; lean_object* v___x_1732_; lean_object* v___x_1733_; lean_object* v___x_1734_; uint8_t v___x_1735_; lean_object* v___x_1736_; lean_object* v___x_1737_; lean_object* v___x_1738_; lean_object* v___x_1740_; 
v___x_1725_ = ((lean_object*)(l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__0));
v___x_1726_ = l_Lake_PartialBuildKey_toString(v_self_1704_);
v___x_1727_ = lean_string_append(v___x_1725_, v___x_1726_);
lean_dec_ref(v___x_1726_);
v___x_1728_ = ((lean_object*)(l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__1));
v___x_1729_ = lean_string_append(v___x_1727_, v___x_1728_);
v___x_1730_ = lean_obj_once(&l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__2, &l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__2_once, _init_l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__2);
v___x_1731_ = lean_string_append(v___x_1729_, v___x_1730_);
v___x_1732_ = ((lean_object*)(l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__3));
v___x_1733_ = lean_string_append(v___x_1731_, v___x_1732_);
v___x_1734_ = lean_string_append(v___x_1733_, v___y_1724_);
lean_dec_ref(v___y_1724_);
v___x_1735_ = 3;
v___x_1736_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1736_, 0, v___x_1734_);
lean_ctor_set_uint8(v___x_1736_, sizeof(void*)*1, v___x_1735_);
v___x_1737_ = lean_array_get_size(v_a_1717_);
v___x_1738_ = lean_array_push(v_a_1717_, v___x_1736_);
if (v_isShared_1720_ == 0)
{
lean_ctor_set_tag(v___x_1719_, 1);
lean_ctor_set(v___x_1719_, 1, v___x_1738_);
lean_ctor_set(v___x_1719_, 0, v___x_1737_);
v___x_1740_ = v___x_1719_;
goto v_reusejp_1739_;
}
else
{
lean_object* v_reuseFailAlloc_1741_; 
v_reuseFailAlloc_1741_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1741_, 0, v___x_1737_);
lean_ctor_set(v_reuseFailAlloc_1741_, 1, v___x_1738_);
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
lean_object* v___x_1749_; 
lean_dec_ref(v_self_1704_);
if (v_isShared_1720_ == 0)
{
lean_ctor_set(v___x_1719_, 0, v_snd_1716_);
v___x_1749_ = v___x_1719_;
goto v_reusejp_1748_;
}
else
{
lean_object* v_reuseFailAlloc_1750_; 
v_reuseFailAlloc_1750_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1750_, 0, v_snd_1716_);
lean_ctor_set(v_reuseFailAlloc_1750_, 1, v_a_1717_);
v___x_1749_ = v_reuseFailAlloc_1750_;
goto v_reusejp_1748_;
}
v_reusejp_1748_:
{
return v___x_1749_;
}
}
}
}
else
{
lean_object* v_a_1753_; lean_object* v_a_1754_; lean_object* v___x_1756_; uint8_t v_isShared_1757_; uint8_t v_isSharedCheck_1761_; 
lean_dec_ref(v_self_1704_);
v_a_1753_ = lean_ctor_get(v___x_1714_, 0);
v_a_1754_ = lean_ctor_get(v___x_1714_, 1);
v_isSharedCheck_1761_ = !lean_is_exclusive(v___x_1714_);
if (v_isSharedCheck_1761_ == 0)
{
v___x_1756_ = v___x_1714_;
v_isShared_1757_ = v_isSharedCheck_1761_;
goto v_resetjp_1755_;
}
else
{
lean_inc(v_a_1754_);
lean_inc(v_a_1753_);
lean_dec(v___x_1714_);
v___x_1756_ = lean_box(0);
v_isShared_1757_ = v_isSharedCheck_1761_;
goto v_resetjp_1755_;
}
v_resetjp_1755_:
{
lean_object* v___x_1759_; 
if (v_isShared_1757_ == 0)
{
v___x_1759_ = v___x_1756_;
goto v_reusejp_1758_;
}
else
{
lean_object* v_reuseFailAlloc_1760_; 
v_reuseFailAlloc_1760_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1760_, 0, v_a_1753_);
lean_ctor_set(v_reuseFailAlloc_1760_, 1, v_a_1754_);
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
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___boxed(lean_object* v_defaultPkg_1762_, lean_object* v_self_1763_, lean_object* v_a_1764_, lean_object* v_a_1765_, lean_object* v_a_1766_, lean_object* v_a_1767_, lean_object* v_a_1768_, lean_object* v_a_1769_, lean_object* v_a_1770_){
_start:
{
lean_object* v_res_1771_; 
v_res_1771_ = l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1(v_defaultPkg_1762_, v_self_1763_, v_a_1764_, v_a_1765_, v_a_1766_, v_a_1767_, v_a_1768_, v_a_1769_);
lean_dec_ref(v_a_1768_);
lean_dec_ref(v_a_1767_);
lean_dec(v_a_1766_);
lean_dec(v_a_1765_);
return v_res_1771_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__2(lean_object* v___x_1772_, size_t v_sz_1773_, size_t v_i_1774_, lean_object* v_bs_1775_, lean_object* v___y_1776_, lean_object* v___y_1777_, lean_object* v___y_1778_, lean_object* v___y_1779_, lean_object* v___y_1780_, lean_object* v___y_1781_){
_start:
{
uint8_t v___x_1783_; 
v___x_1783_ = lean_usize_dec_lt(v_i_1774_, v_sz_1773_);
if (v___x_1783_ == 0)
{
lean_object* v___x_1784_; 
lean_dec_ref(v___y_1776_);
lean_dec_ref(v___x_1772_);
v___x_1784_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1784_, 0, v_bs_1775_);
lean_ctor_set(v___x_1784_, 1, v___y_1781_);
return v___x_1784_;
}
else
{
lean_object* v_v_1785_; lean_object* v___x_1786_; lean_object* v_bs_x27_1787_; lean_object* v___x_1788_; 
v_v_1785_ = lean_array_uget(v_bs_1775_, v_i_1774_);
v___x_1786_ = lean_unsigned_to_nat(0u);
v_bs_x27_1787_ = lean_array_uset(v_bs_1775_, v_i_1774_, v___x_1786_);
lean_inc_ref(v___y_1776_);
lean_inc_ref(v___x_1772_);
v___x_1788_ = l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1(v___x_1772_, v_v_1785_, v___y_1776_, v___y_1777_, v___y_1778_, v___y_1779_, v___y_1780_, v___y_1781_);
if (lean_obj_tag(v___x_1788_) == 0)
{
lean_object* v_a_1789_; lean_object* v_a_1790_; size_t v___x_1791_; size_t v___x_1792_; lean_object* v___x_1793_; 
v_a_1789_ = lean_ctor_get(v___x_1788_, 0);
lean_inc(v_a_1789_);
v_a_1790_ = lean_ctor_get(v___x_1788_, 1);
lean_inc(v_a_1790_);
lean_dec_ref_known(v___x_1788_, 2);
v___x_1791_ = ((size_t)1ULL);
v___x_1792_ = lean_usize_add(v_i_1774_, v___x_1791_);
v___x_1793_ = lean_array_uset(v_bs_x27_1787_, v_i_1774_, v_a_1789_);
v_i_1774_ = v___x_1792_;
v_bs_1775_ = v___x_1793_;
v___y_1781_ = v_a_1790_;
goto _start;
}
else
{
lean_object* v_a_1795_; lean_object* v_a_1796_; lean_object* v___x_1798_; uint8_t v_isShared_1799_; uint8_t v_isSharedCheck_1803_; 
lean_dec_ref(v_bs_x27_1787_);
lean_dec_ref(v___y_1776_);
lean_dec_ref(v___x_1772_);
v_a_1795_ = lean_ctor_get(v___x_1788_, 0);
v_a_1796_ = lean_ctor_get(v___x_1788_, 1);
v_isSharedCheck_1803_ = !lean_is_exclusive(v___x_1788_);
if (v_isSharedCheck_1803_ == 0)
{
v___x_1798_ = v___x_1788_;
v_isShared_1799_ = v_isSharedCheck_1803_;
goto v_resetjp_1797_;
}
else
{
lean_inc(v_a_1796_);
lean_inc(v_a_1795_);
lean_dec(v___x_1788_);
v___x_1798_ = lean_box(0);
v_isShared_1799_ = v_isSharedCheck_1803_;
goto v_resetjp_1797_;
}
v_resetjp_1797_:
{
lean_object* v___x_1801_; 
if (v_isShared_1799_ == 0)
{
v___x_1801_ = v___x_1798_;
goto v_reusejp_1800_;
}
else
{
lean_object* v_reuseFailAlloc_1802_; 
v_reuseFailAlloc_1802_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1802_, 0, v_a_1795_);
lean_ctor_set(v_reuseFailAlloc_1802_, 1, v_a_1796_);
v___x_1801_ = v_reuseFailAlloc_1802_;
goto v_reusejp_1800_;
}
v_reusejp_1800_:
{
return v___x_1801_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__2___boxed(lean_object* v___x_1804_, lean_object* v_sz_1805_, lean_object* v_i_1806_, lean_object* v_bs_1807_, lean_object* v___y_1808_, lean_object* v___y_1809_, lean_object* v___y_1810_, lean_object* v___y_1811_, lean_object* v___y_1812_, lean_object* v___y_1813_, lean_object* v___y_1814_){
_start:
{
size_t v_sz_boxed_1815_; size_t v_i_boxed_1816_; lean_object* v_res_1817_; 
v_sz_boxed_1815_ = lean_unbox_usize(v_sz_1805_);
lean_dec(v_sz_1805_);
v_i_boxed_1816_ = lean_unbox_usize(v_i_1806_);
lean_dec(v_i_1806_);
v_res_1817_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__2(v___x_1804_, v_sz_boxed_1815_, v_i_boxed_1816_, v_bs_1807_, v___y_1808_, v___y_1809_, v___y_1810_, v___y_1811_, v___y_1812_, v___y_1813_);
lean_dec_ref(v___y_1812_);
lean_dec_ref(v___y_1811_);
lean_dec(v___y_1810_);
lean_dec(v___y_1809_);
return v_res_1817_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__3___redArg(lean_object* v_a_1818_, lean_object* v_as_1819_, size_t v_i_1820_, size_t v_stop_1821_, lean_object* v_b_1822_, lean_object* v___y_1823_){
_start:
{
uint8_t v___x_1825_; 
v___x_1825_ = lean_usize_dec_eq(v_i_1820_, v_stop_1821_);
if (v___x_1825_ == 0)
{
lean_object* v_log_1826_; uint8_t v_action_1827_; uint8_t v_wantsRebuild_1828_; uint8_t v_canceled_1829_; lean_object* v_trace_1830_; lean_object* v_buildTime_1831_; lean_object* v___x_1832_; lean_object* v___x_1833_; lean_object* v___x_1834_; lean_object* v___x_1835_; 
v_log_1826_ = lean_ctor_get(v___y_1823_, 0);
v_action_1827_ = lean_ctor_get_uint8(v___y_1823_, sizeof(void*)*3);
v_wantsRebuild_1828_ = lean_ctor_get_uint8(v___y_1823_, sizeof(void*)*3 + 1);
v_canceled_1829_ = lean_ctor_get_uint8(v___y_1823_, sizeof(void*)*3 + 2);
v_trace_1830_ = lean_ctor_get(v___y_1823_, 1);
v_buildTime_1831_ = lean_ctor_get(v___y_1823_, 2);
v___x_1832_ = lean_array_uget_borrowed(v_as_1819_, v_i_1820_);
v___x_1833_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_formatQuery___at___00__private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig_spec__0_spec__0___closed__0));
lean_inc(v___x_1832_);
v___x_1834_ = lean_string_append(v___x_1832_, v___x_1833_);
v___x_1835_ = lean_io_prim_handle_put_str(v_a_1818_, v___x_1834_);
lean_dec_ref(v___x_1834_);
if (lean_obj_tag(v___x_1835_) == 0)
{
lean_object* v_a_1836_; size_t v___x_1837_; size_t v___x_1838_; 
v_a_1836_ = lean_ctor_get(v___x_1835_, 0);
lean_inc(v_a_1836_);
lean_dec_ref_known(v___x_1835_, 1);
v___x_1837_ = ((size_t)1ULL);
v___x_1838_ = lean_usize_add(v_i_1820_, v___x_1837_);
v_i_1820_ = v___x_1838_;
v_b_1822_ = v_a_1836_;
goto _start;
}
else
{
lean_object* v___x_1841_; uint8_t v_isShared_1842_; uint8_t v_isSharedCheck_1853_; 
lean_inc(v_buildTime_1831_);
lean_inc_ref(v_trace_1830_);
lean_inc_ref(v_log_1826_);
v_isSharedCheck_1853_ = !lean_is_exclusive(v___y_1823_);
if (v_isSharedCheck_1853_ == 0)
{
lean_object* v_unused_1854_; lean_object* v_unused_1855_; lean_object* v_unused_1856_; 
v_unused_1854_ = lean_ctor_get(v___y_1823_, 2);
lean_dec(v_unused_1854_);
v_unused_1855_ = lean_ctor_get(v___y_1823_, 1);
lean_dec(v_unused_1855_);
v_unused_1856_ = lean_ctor_get(v___y_1823_, 0);
lean_dec(v_unused_1856_);
v___x_1841_ = v___y_1823_;
v_isShared_1842_ = v_isSharedCheck_1853_;
goto v_resetjp_1840_;
}
else
{
lean_dec(v___y_1823_);
v___x_1841_ = lean_box(0);
v_isShared_1842_ = v_isSharedCheck_1853_;
goto v_resetjp_1840_;
}
v_resetjp_1840_:
{
lean_object* v_a_1843_; lean_object* v___x_1844_; uint8_t v___x_1845_; lean_object* v___x_1846_; lean_object* v___x_1847_; lean_object* v___x_1848_; lean_object* v___x_1850_; 
v_a_1843_ = lean_ctor_get(v___x_1835_, 0);
lean_inc(v_a_1843_);
lean_dec_ref_known(v___x_1835_, 1);
v___x_1844_ = lean_io_error_to_string(v_a_1843_);
v___x_1845_ = 3;
v___x_1846_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1846_, 0, v___x_1844_);
lean_ctor_set_uint8(v___x_1846_, sizeof(void*)*1, v___x_1845_);
v___x_1847_ = lean_array_get_size(v_log_1826_);
v___x_1848_ = lean_array_push(v_log_1826_, v___x_1846_);
if (v_isShared_1842_ == 0)
{
lean_ctor_set(v___x_1841_, 0, v___x_1848_);
v___x_1850_ = v___x_1841_;
goto v_reusejp_1849_;
}
else
{
lean_object* v_reuseFailAlloc_1852_; 
v_reuseFailAlloc_1852_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1852_, 0, v___x_1848_);
lean_ctor_set(v_reuseFailAlloc_1852_, 1, v_trace_1830_);
lean_ctor_set(v_reuseFailAlloc_1852_, 2, v_buildTime_1831_);
lean_ctor_set_uint8(v_reuseFailAlloc_1852_, sizeof(void*)*3, v_action_1827_);
lean_ctor_set_uint8(v_reuseFailAlloc_1852_, sizeof(void*)*3 + 1, v_wantsRebuild_1828_);
lean_ctor_set_uint8(v_reuseFailAlloc_1852_, sizeof(void*)*3 + 2, v_canceled_1829_);
v___x_1850_ = v_reuseFailAlloc_1852_;
goto v_reusejp_1849_;
}
v_reusejp_1849_:
{
lean_object* v___x_1851_; 
v___x_1851_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1851_, 0, v___x_1847_);
lean_ctor_set(v___x_1851_, 1, v___x_1850_);
return v___x_1851_;
}
}
}
}
else
{
lean_object* v___x_1857_; 
v___x_1857_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1857_, 0, v_b_1822_);
lean_ctor_set(v___x_1857_, 1, v___y_1823_);
return v___x_1857_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__3___redArg___boxed(lean_object* v_a_1858_, lean_object* v_as_1859_, lean_object* v_i_1860_, lean_object* v_stop_1861_, lean_object* v_b_1862_, lean_object* v___y_1863_, lean_object* v___y_1864_){
_start:
{
size_t v_i_boxed_1865_; size_t v_stop_boxed_1866_; lean_object* v_res_1867_; 
v_i_boxed_1865_ = lean_unbox_usize(v_i_1860_);
lean_dec(v_i_1860_);
v_stop_boxed_1866_ = lean_unbox_usize(v_stop_1861_);
lean_dec(v_stop_1861_);
v_res_1867_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__3___redArg(v_a_1858_, v_as_1859_, v_i_boxed_1865_, v_stop_boxed_1866_, v_b_1862_, v___y_1863_);
lean_dec_ref(v_as_1859_);
lean_dec(v_a_1858_);
return v_res_1867_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__0(uint8_t v_bootstrap_1868_, lean_object* v___y_1869_, lean_object* v_oFiles_1870_, uint8_t v_shouldExport_1871_, uint8_t v___x_1872_, size_t v___x_1873_, lean_object* v___y_1874_, lean_object* v___y_1875_, lean_object* v___y_1876_, lean_object* v___y_1877_, lean_object* v___y_1878_, lean_object* v___y_1879_){
_start:
{
if (v_bootstrap_1868_ == 0)
{
lean_object* v_toContext_1881_; lean_object* v_lakeEnv_1882_; lean_object* v_lean_1883_; lean_object* v_log_1884_; uint8_t v_action_1885_; uint8_t v_wantsRebuild_1886_; uint8_t v_canceled_1887_; lean_object* v_trace_1888_; lean_object* v_buildTime_1889_; lean_object* v___x_1891_; uint8_t v_isShared_1892_; uint8_t v_isSharedCheck_1919_; 
v_toContext_1881_ = lean_ctor_get(v___y_1878_, 1);
v_lakeEnv_1882_ = lean_ctor_get(v_toContext_1881_, 0);
v_lean_1883_ = lean_ctor_get(v_lakeEnv_1882_, 1);
v_log_1884_ = lean_ctor_get(v___y_1879_, 0);
v_action_1885_ = lean_ctor_get_uint8(v___y_1879_, sizeof(void*)*3);
v_wantsRebuild_1886_ = lean_ctor_get_uint8(v___y_1879_, sizeof(void*)*3 + 1);
v_canceled_1887_ = lean_ctor_get_uint8(v___y_1879_, sizeof(void*)*3 + 2);
v_trace_1888_ = lean_ctor_get(v___y_1879_, 1);
v_buildTime_1889_ = lean_ctor_get(v___y_1879_, 2);
v_isSharedCheck_1919_ = !lean_is_exclusive(v___y_1879_);
if (v_isSharedCheck_1919_ == 0)
{
v___x_1891_ = v___y_1879_;
v_isShared_1892_ = v_isSharedCheck_1919_;
goto v_resetjp_1890_;
}
else
{
lean_inc(v_buildTime_1889_);
lean_inc(v_trace_1888_);
lean_inc(v_log_1884_);
lean_dec(v___y_1879_);
v___x_1891_ = lean_box(0);
v_isShared_1892_ = v_isSharedCheck_1919_;
goto v_resetjp_1890_;
}
v_resetjp_1890_:
{
lean_object* v_ar_1893_; lean_object* v___x_1894_; 
v_ar_1893_ = lean_ctor_get(v_lean_1883_, 13);
lean_inc_ref(v_ar_1893_);
v___x_1894_ = l_Lake_compileStaticLib(v___y_1869_, v_oFiles_1870_, v_ar_1893_, v_bootstrap_1868_, v_log_1884_);
if (lean_obj_tag(v___x_1894_) == 0)
{
lean_object* v_a_1895_; lean_object* v_a_1896_; lean_object* v___x_1898_; uint8_t v_isShared_1899_; uint8_t v_isSharedCheck_1906_; 
v_a_1895_ = lean_ctor_get(v___x_1894_, 0);
v_a_1896_ = lean_ctor_get(v___x_1894_, 1);
v_isSharedCheck_1906_ = !lean_is_exclusive(v___x_1894_);
if (v_isSharedCheck_1906_ == 0)
{
v___x_1898_ = v___x_1894_;
v_isShared_1899_ = v_isSharedCheck_1906_;
goto v_resetjp_1897_;
}
else
{
lean_inc(v_a_1896_);
lean_inc(v_a_1895_);
lean_dec(v___x_1894_);
v___x_1898_ = lean_box(0);
v_isShared_1899_ = v_isSharedCheck_1906_;
goto v_resetjp_1897_;
}
v_resetjp_1897_:
{
lean_object* v___x_1901_; 
if (v_isShared_1892_ == 0)
{
lean_ctor_set(v___x_1891_, 0, v_a_1896_);
v___x_1901_ = v___x_1891_;
goto v_reusejp_1900_;
}
else
{
lean_object* v_reuseFailAlloc_1905_; 
v_reuseFailAlloc_1905_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1905_, 0, v_a_1896_);
lean_ctor_set(v_reuseFailAlloc_1905_, 1, v_trace_1888_);
lean_ctor_set(v_reuseFailAlloc_1905_, 2, v_buildTime_1889_);
lean_ctor_set_uint8(v_reuseFailAlloc_1905_, sizeof(void*)*3, v_action_1885_);
lean_ctor_set_uint8(v_reuseFailAlloc_1905_, sizeof(void*)*3 + 1, v_wantsRebuild_1886_);
lean_ctor_set_uint8(v_reuseFailAlloc_1905_, sizeof(void*)*3 + 2, v_canceled_1887_);
v___x_1901_ = v_reuseFailAlloc_1905_;
goto v_reusejp_1900_;
}
v_reusejp_1900_:
{
lean_object* v___x_1903_; 
if (v_isShared_1899_ == 0)
{
lean_ctor_set(v___x_1898_, 1, v___x_1901_);
v___x_1903_ = v___x_1898_;
goto v_reusejp_1902_;
}
else
{
lean_object* v_reuseFailAlloc_1904_; 
v_reuseFailAlloc_1904_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1904_, 0, v_a_1895_);
lean_ctor_set(v_reuseFailAlloc_1904_, 1, v___x_1901_);
v___x_1903_ = v_reuseFailAlloc_1904_;
goto v_reusejp_1902_;
}
v_reusejp_1902_:
{
return v___x_1903_;
}
}
}
}
else
{
lean_object* v_a_1907_; lean_object* v_a_1908_; lean_object* v___x_1910_; uint8_t v_isShared_1911_; uint8_t v_isSharedCheck_1918_; 
v_a_1907_ = lean_ctor_get(v___x_1894_, 0);
v_a_1908_ = lean_ctor_get(v___x_1894_, 1);
v_isSharedCheck_1918_ = !lean_is_exclusive(v___x_1894_);
if (v_isSharedCheck_1918_ == 0)
{
v___x_1910_ = v___x_1894_;
v_isShared_1911_ = v_isSharedCheck_1918_;
goto v_resetjp_1909_;
}
else
{
lean_inc(v_a_1908_);
lean_inc(v_a_1907_);
lean_dec(v___x_1894_);
v___x_1910_ = lean_box(0);
v_isShared_1911_ = v_isSharedCheck_1918_;
goto v_resetjp_1909_;
}
v_resetjp_1909_:
{
lean_object* v___x_1913_; 
if (v_isShared_1892_ == 0)
{
lean_ctor_set(v___x_1891_, 0, v_a_1908_);
v___x_1913_ = v___x_1891_;
goto v_reusejp_1912_;
}
else
{
lean_object* v_reuseFailAlloc_1917_; 
v_reuseFailAlloc_1917_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1917_, 0, v_a_1908_);
lean_ctor_set(v_reuseFailAlloc_1917_, 1, v_trace_1888_);
lean_ctor_set(v_reuseFailAlloc_1917_, 2, v_buildTime_1889_);
lean_ctor_set_uint8(v_reuseFailAlloc_1917_, sizeof(void*)*3, v_action_1885_);
lean_ctor_set_uint8(v_reuseFailAlloc_1917_, sizeof(void*)*3 + 1, v_wantsRebuild_1886_);
lean_ctor_set_uint8(v_reuseFailAlloc_1917_, sizeof(void*)*3 + 2, v_canceled_1887_);
v___x_1913_ = v_reuseFailAlloc_1917_;
goto v_reusejp_1912_;
}
v_reusejp_1912_:
{
lean_object* v___x_1915_; 
if (v_isShared_1911_ == 0)
{
lean_ctor_set(v___x_1910_, 1, v___x_1913_);
v___x_1915_ = v___x_1910_;
goto v_reusejp_1914_;
}
else
{
lean_object* v_reuseFailAlloc_1916_; 
v_reuseFailAlloc_1916_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1916_, 0, v_a_1907_);
lean_ctor_set(v_reuseFailAlloc_1916_, 1, v___x_1913_);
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
}
else
{
uint8_t v___x_1920_; 
v___x_1920_ = l_System_Platform_isOSX;
if (v___x_1920_ == 0)
{
uint8_t v___x_1921_; 
v___x_1921_ = l_System_Platform_isWindows;
if (v___x_1921_ == 0)
{
lean_object* v_toContext_1922_; lean_object* v_lakeEnv_1923_; lean_object* v_lean_1924_; lean_object* v_log_1925_; uint8_t v_action_1926_; uint8_t v_wantsRebuild_1927_; uint8_t v_canceled_1928_; lean_object* v_trace_1929_; lean_object* v_buildTime_1930_; lean_object* v___x_1932_; uint8_t v_isShared_1933_; uint8_t v_isSharedCheck_1960_; 
v_toContext_1922_ = lean_ctor_get(v___y_1878_, 1);
v_lakeEnv_1923_ = lean_ctor_get(v_toContext_1922_, 0);
v_lean_1924_ = lean_ctor_get(v_lakeEnv_1923_, 1);
v_log_1925_ = lean_ctor_get(v___y_1879_, 0);
v_action_1926_ = lean_ctor_get_uint8(v___y_1879_, sizeof(void*)*3);
v_wantsRebuild_1927_ = lean_ctor_get_uint8(v___y_1879_, sizeof(void*)*3 + 1);
v_canceled_1928_ = lean_ctor_get_uint8(v___y_1879_, sizeof(void*)*3 + 2);
v_trace_1929_ = lean_ctor_get(v___y_1879_, 1);
v_buildTime_1930_ = lean_ctor_get(v___y_1879_, 2);
v_isSharedCheck_1960_ = !lean_is_exclusive(v___y_1879_);
if (v_isSharedCheck_1960_ == 0)
{
v___x_1932_ = v___y_1879_;
v_isShared_1933_ = v_isSharedCheck_1960_;
goto v_resetjp_1931_;
}
else
{
lean_inc(v_buildTime_1930_);
lean_inc(v_trace_1929_);
lean_inc(v_log_1925_);
lean_dec(v___y_1879_);
v___x_1932_ = lean_box(0);
v_isShared_1933_ = v_isSharedCheck_1960_;
goto v_resetjp_1931_;
}
v_resetjp_1931_:
{
lean_object* v_ar_1934_; lean_object* v___x_1935_; 
v_ar_1934_ = lean_ctor_get(v_lean_1924_, 13);
lean_inc_ref(v_ar_1934_);
v___x_1935_ = l_Lake_compileStaticLib(v___y_1869_, v_oFiles_1870_, v_ar_1934_, v___x_1921_, v_log_1925_);
if (lean_obj_tag(v___x_1935_) == 0)
{
lean_object* v_a_1936_; lean_object* v_a_1937_; lean_object* v___x_1939_; uint8_t v_isShared_1940_; uint8_t v_isSharedCheck_1947_; 
v_a_1936_ = lean_ctor_get(v___x_1935_, 0);
v_a_1937_ = lean_ctor_get(v___x_1935_, 1);
v_isSharedCheck_1947_ = !lean_is_exclusive(v___x_1935_);
if (v_isSharedCheck_1947_ == 0)
{
v___x_1939_ = v___x_1935_;
v_isShared_1940_ = v_isSharedCheck_1947_;
goto v_resetjp_1938_;
}
else
{
lean_inc(v_a_1937_);
lean_inc(v_a_1936_);
lean_dec(v___x_1935_);
v___x_1939_ = lean_box(0);
v_isShared_1940_ = v_isSharedCheck_1947_;
goto v_resetjp_1938_;
}
v_resetjp_1938_:
{
lean_object* v___x_1942_; 
if (v_isShared_1933_ == 0)
{
lean_ctor_set(v___x_1932_, 0, v_a_1937_);
v___x_1942_ = v___x_1932_;
goto v_reusejp_1941_;
}
else
{
lean_object* v_reuseFailAlloc_1946_; 
v_reuseFailAlloc_1946_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1946_, 0, v_a_1937_);
lean_ctor_set(v_reuseFailAlloc_1946_, 1, v_trace_1929_);
lean_ctor_set(v_reuseFailAlloc_1946_, 2, v_buildTime_1930_);
lean_ctor_set_uint8(v_reuseFailAlloc_1946_, sizeof(void*)*3, v_action_1926_);
lean_ctor_set_uint8(v_reuseFailAlloc_1946_, sizeof(void*)*3 + 1, v_wantsRebuild_1927_);
lean_ctor_set_uint8(v_reuseFailAlloc_1946_, sizeof(void*)*3 + 2, v_canceled_1928_);
v___x_1942_ = v_reuseFailAlloc_1946_;
goto v_reusejp_1941_;
}
v_reusejp_1941_:
{
lean_object* v___x_1944_; 
if (v_isShared_1940_ == 0)
{
lean_ctor_set(v___x_1939_, 1, v___x_1942_);
v___x_1944_ = v___x_1939_;
goto v_reusejp_1943_;
}
else
{
lean_object* v_reuseFailAlloc_1945_; 
v_reuseFailAlloc_1945_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1945_, 0, v_a_1936_);
lean_ctor_set(v_reuseFailAlloc_1945_, 1, v___x_1942_);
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
else
{
lean_object* v_a_1948_; lean_object* v_a_1949_; lean_object* v___x_1951_; uint8_t v_isShared_1952_; uint8_t v_isSharedCheck_1959_; 
v_a_1948_ = lean_ctor_get(v___x_1935_, 0);
v_a_1949_ = lean_ctor_get(v___x_1935_, 1);
v_isSharedCheck_1959_ = !lean_is_exclusive(v___x_1935_);
if (v_isSharedCheck_1959_ == 0)
{
v___x_1951_ = v___x_1935_;
v_isShared_1952_ = v_isSharedCheck_1959_;
goto v_resetjp_1950_;
}
else
{
lean_inc(v_a_1949_);
lean_inc(v_a_1948_);
lean_dec(v___x_1935_);
v___x_1951_ = lean_box(0);
v_isShared_1952_ = v_isSharedCheck_1959_;
goto v_resetjp_1950_;
}
v_resetjp_1950_:
{
lean_object* v___x_1954_; 
if (v_isShared_1933_ == 0)
{
lean_ctor_set(v___x_1932_, 0, v_a_1949_);
v___x_1954_ = v___x_1932_;
goto v_reusejp_1953_;
}
else
{
lean_object* v_reuseFailAlloc_1958_; 
v_reuseFailAlloc_1958_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1958_, 0, v_a_1949_);
lean_ctor_set(v_reuseFailAlloc_1958_, 1, v_trace_1929_);
lean_ctor_set(v_reuseFailAlloc_1958_, 2, v_buildTime_1930_);
lean_ctor_set_uint8(v_reuseFailAlloc_1958_, sizeof(void*)*3, v_action_1926_);
lean_ctor_set_uint8(v_reuseFailAlloc_1958_, sizeof(void*)*3 + 1, v_wantsRebuild_1927_);
lean_ctor_set_uint8(v_reuseFailAlloc_1958_, sizeof(void*)*3 + 2, v_canceled_1928_);
v___x_1954_ = v_reuseFailAlloc_1958_;
goto v_reusejp_1953_;
}
v_reusejp_1953_:
{
lean_object* v___x_1956_; 
if (v_isShared_1952_ == 0)
{
lean_ctor_set(v___x_1951_, 1, v___x_1954_);
v___x_1956_ = v___x_1951_;
goto v_reusejp_1955_;
}
else
{
lean_object* v_reuseFailAlloc_1957_; 
v_reuseFailAlloc_1957_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1957_, 0, v_a_1948_);
lean_ctor_set(v_reuseFailAlloc_1957_, 1, v___x_1954_);
v___x_1956_ = v_reuseFailAlloc_1957_;
goto v_reusejp_1955_;
}
v_reusejp_1955_:
{
return v___x_1956_;
}
}
}
}
}
}
else
{
lean_object* v_toContext_1961_; lean_object* v_lakeEnv_1962_; lean_object* v_lean_1963_; lean_object* v_log_1964_; uint8_t v_action_1965_; uint8_t v_wantsRebuild_1966_; uint8_t v_canceled_1967_; lean_object* v_trace_1968_; lean_object* v_buildTime_1969_; lean_object* v___x_1971_; uint8_t v_isShared_1972_; uint8_t v_isSharedCheck_1999_; 
v_toContext_1961_ = lean_ctor_get(v___y_1878_, 1);
v_lakeEnv_1962_ = lean_ctor_get(v_toContext_1961_, 0);
v_lean_1963_ = lean_ctor_get(v_lakeEnv_1962_, 1);
v_log_1964_ = lean_ctor_get(v___y_1879_, 0);
v_action_1965_ = lean_ctor_get_uint8(v___y_1879_, sizeof(void*)*3);
v_wantsRebuild_1966_ = lean_ctor_get_uint8(v___y_1879_, sizeof(void*)*3 + 1);
v_canceled_1967_ = lean_ctor_get_uint8(v___y_1879_, sizeof(void*)*3 + 2);
v_trace_1968_ = lean_ctor_get(v___y_1879_, 1);
v_buildTime_1969_ = lean_ctor_get(v___y_1879_, 2);
v_isSharedCheck_1999_ = !lean_is_exclusive(v___y_1879_);
if (v_isSharedCheck_1999_ == 0)
{
v___x_1971_ = v___y_1879_;
v_isShared_1972_ = v_isSharedCheck_1999_;
goto v_resetjp_1970_;
}
else
{
lean_inc(v_buildTime_1969_);
lean_inc(v_trace_1968_);
lean_inc(v_log_1964_);
lean_dec(v___y_1879_);
v___x_1971_ = lean_box(0);
v_isShared_1972_ = v_isSharedCheck_1999_;
goto v_resetjp_1970_;
}
v_resetjp_1970_:
{
lean_object* v_ar_1973_; lean_object* v___x_1974_; 
v_ar_1973_ = lean_ctor_get(v_lean_1963_, 13);
lean_inc_ref(v_ar_1973_);
v___x_1974_ = l_Lake_compileStaticLib(v___y_1869_, v_oFiles_1870_, v_ar_1973_, v_shouldExport_1871_, v_log_1964_);
if (lean_obj_tag(v___x_1974_) == 0)
{
lean_object* v_a_1975_; lean_object* v_a_1976_; lean_object* v___x_1978_; uint8_t v_isShared_1979_; uint8_t v_isSharedCheck_1986_; 
v_a_1975_ = lean_ctor_get(v___x_1974_, 0);
v_a_1976_ = lean_ctor_get(v___x_1974_, 1);
v_isSharedCheck_1986_ = !lean_is_exclusive(v___x_1974_);
if (v_isSharedCheck_1986_ == 0)
{
v___x_1978_ = v___x_1974_;
v_isShared_1979_ = v_isSharedCheck_1986_;
goto v_resetjp_1977_;
}
else
{
lean_inc(v_a_1976_);
lean_inc(v_a_1975_);
lean_dec(v___x_1974_);
v___x_1978_ = lean_box(0);
v_isShared_1979_ = v_isSharedCheck_1986_;
goto v_resetjp_1977_;
}
v_resetjp_1977_:
{
lean_object* v___x_1981_; 
if (v_isShared_1972_ == 0)
{
lean_ctor_set(v___x_1971_, 0, v_a_1976_);
v___x_1981_ = v___x_1971_;
goto v_reusejp_1980_;
}
else
{
lean_object* v_reuseFailAlloc_1985_; 
v_reuseFailAlloc_1985_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1985_, 0, v_a_1976_);
lean_ctor_set(v_reuseFailAlloc_1985_, 1, v_trace_1968_);
lean_ctor_set(v_reuseFailAlloc_1985_, 2, v_buildTime_1969_);
lean_ctor_set_uint8(v_reuseFailAlloc_1985_, sizeof(void*)*3, v_action_1965_);
lean_ctor_set_uint8(v_reuseFailAlloc_1985_, sizeof(void*)*3 + 1, v_wantsRebuild_1966_);
lean_ctor_set_uint8(v_reuseFailAlloc_1985_, sizeof(void*)*3 + 2, v_canceled_1967_);
v___x_1981_ = v_reuseFailAlloc_1985_;
goto v_reusejp_1980_;
}
v_reusejp_1980_:
{
lean_object* v___x_1983_; 
if (v_isShared_1979_ == 0)
{
lean_ctor_set(v___x_1978_, 1, v___x_1981_);
v___x_1983_ = v___x_1978_;
goto v_reusejp_1982_;
}
else
{
lean_object* v_reuseFailAlloc_1984_; 
v_reuseFailAlloc_1984_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1984_, 0, v_a_1975_);
lean_ctor_set(v_reuseFailAlloc_1984_, 1, v___x_1981_);
v___x_1983_ = v_reuseFailAlloc_1984_;
goto v_reusejp_1982_;
}
v_reusejp_1982_:
{
return v___x_1983_;
}
}
}
}
else
{
lean_object* v_a_1987_; lean_object* v_a_1988_; lean_object* v___x_1990_; uint8_t v_isShared_1991_; uint8_t v_isSharedCheck_1998_; 
v_a_1987_ = lean_ctor_get(v___x_1974_, 0);
v_a_1988_ = lean_ctor_get(v___x_1974_, 1);
v_isSharedCheck_1998_ = !lean_is_exclusive(v___x_1974_);
if (v_isSharedCheck_1998_ == 0)
{
v___x_1990_ = v___x_1974_;
v_isShared_1991_ = v_isSharedCheck_1998_;
goto v_resetjp_1989_;
}
else
{
lean_inc(v_a_1988_);
lean_inc(v_a_1987_);
lean_dec(v___x_1974_);
v___x_1990_ = lean_box(0);
v_isShared_1991_ = v_isSharedCheck_1998_;
goto v_resetjp_1989_;
}
v_resetjp_1989_:
{
lean_object* v___x_1993_; 
if (v_isShared_1972_ == 0)
{
lean_ctor_set(v___x_1971_, 0, v_a_1988_);
v___x_1993_ = v___x_1971_;
goto v_reusejp_1992_;
}
else
{
lean_object* v_reuseFailAlloc_1997_; 
v_reuseFailAlloc_1997_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_1997_, 0, v_a_1988_);
lean_ctor_set(v_reuseFailAlloc_1997_, 1, v_trace_1968_);
lean_ctor_set(v_reuseFailAlloc_1997_, 2, v_buildTime_1969_);
lean_ctor_set_uint8(v_reuseFailAlloc_1997_, sizeof(void*)*3, v_action_1965_);
lean_ctor_set_uint8(v_reuseFailAlloc_1997_, sizeof(void*)*3 + 1, v_wantsRebuild_1966_);
lean_ctor_set_uint8(v_reuseFailAlloc_1997_, sizeof(void*)*3 + 2, v_canceled_1967_);
v___x_1993_ = v_reuseFailAlloc_1997_;
goto v_reusejp_1992_;
}
v_reusejp_1992_:
{
lean_object* v___x_1995_; 
if (v_isShared_1991_ == 0)
{
lean_ctor_set(v___x_1990_, 1, v___x_1993_);
v___x_1995_ = v___x_1990_;
goto v_reusejp_1994_;
}
else
{
lean_object* v_reuseFailAlloc_1996_; 
v_reuseFailAlloc_1996_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1996_, 0, v_a_1987_);
lean_ctor_set(v_reuseFailAlloc_1996_, 1, v___x_1993_);
v___x_1995_ = v_reuseFailAlloc_1996_;
goto v_reusejp_1994_;
}
v_reusejp_1994_:
{
return v___x_1995_;
}
}
}
}
}
}
}
else
{
lean_object* v_log_2000_; uint8_t v_action_2001_; uint8_t v_wantsRebuild_2002_; uint8_t v_canceled_2003_; lean_object* v_trace_2004_; lean_object* v_buildTime_2005_; lean_object* v___x_2006_; 
v_log_2000_ = lean_ctor_get(v___y_1879_, 0);
v_action_2001_ = lean_ctor_get_uint8(v___y_1879_, sizeof(void*)*3);
v_wantsRebuild_2002_ = lean_ctor_get_uint8(v___y_1879_, sizeof(void*)*3 + 1);
v_canceled_2003_ = lean_ctor_get_uint8(v___y_1879_, sizeof(void*)*3 + 2);
v_trace_2004_ = lean_ctor_get(v___y_1879_, 1);
v_buildTime_2005_ = lean_ctor_get(v___y_1879_, 2);
lean_inc_ref(v___y_1869_);
v___x_2006_ = l_Lake_createParentDirs(v___y_1869_);
if (lean_obj_tag(v___x_2006_) == 0)
{
lean_object* v___x_2007_; lean_object* v___x_2008_; lean_object* v_a_2010_; uint8_t v___x_2059_; lean_object* v___x_2060_; 
lean_dec_ref_known(v___x_2006_, 1);
v___x_2007_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__0));
lean_inc_ref(v___y_1869_);
v___x_2008_ = l_System_FilePath_addExtension(v___y_1869_, v___x_2007_);
v___x_2059_ = 1;
v___x_2060_ = lean_io_prim_handle_mk(v___x_2008_, v___x_2059_);
if (lean_obj_tag(v___x_2060_) == 0)
{
lean_object* v_a_2061_; lean_object* v___x_2062_; lean_object* v___x_2063_; uint8_t v___x_2064_; 
v_a_2061_ = lean_ctor_get(v___x_2060_, 0);
lean_inc(v_a_2061_);
lean_dec_ref_known(v___x_2060_, 1);
v___x_2062_ = lean_unsigned_to_nat(0u);
v___x_2063_ = lean_array_get_size(v_oFiles_1870_);
v___x_2064_ = lean_nat_dec_lt(v___x_2062_, v___x_2063_);
if (v___x_2064_ == 0)
{
lean_dec(v_a_2061_);
lean_dec_ref(v_oFiles_1870_);
v_a_2010_ = v___y_1879_;
goto v___jp_2009_;
}
else
{
lean_object* v___x_2065_; size_t v___x_2066_; lean_object* v___x_2067_; 
v___x_2065_ = lean_box(0);
v___x_2066_ = lean_usize_of_nat(v___x_2063_);
v___x_2067_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__3___redArg(v_a_2061_, v_oFiles_1870_, v___x_1873_, v___x_2066_, v___x_2065_, v___y_1879_);
lean_dec_ref(v_oFiles_1870_);
lean_dec(v_a_2061_);
if (lean_obj_tag(v___x_2067_) == 0)
{
lean_object* v_a_2068_; 
v_a_2068_ = lean_ctor_get(v___x_2067_, 1);
lean_inc(v_a_2068_);
lean_dec_ref_known(v___x_2067_, 2);
v_a_2010_ = v_a_2068_;
goto v___jp_2009_;
}
else
{
lean_dec_ref(v___x_2008_);
lean_dec_ref(v___y_1869_);
return v___x_2067_;
}
}
}
else
{
lean_object* v___x_2070_; uint8_t v_isShared_2071_; uint8_t v_isSharedCheck_2082_; 
lean_inc(v_buildTime_2005_);
lean_inc_ref(v_trace_2004_);
lean_inc_ref(v_log_2000_);
lean_dec_ref(v___x_2008_);
lean_dec_ref(v_oFiles_1870_);
lean_dec_ref(v___y_1869_);
v_isSharedCheck_2082_ = !lean_is_exclusive(v___y_1879_);
if (v_isSharedCheck_2082_ == 0)
{
lean_object* v_unused_2083_; lean_object* v_unused_2084_; lean_object* v_unused_2085_; 
v_unused_2083_ = lean_ctor_get(v___y_1879_, 2);
lean_dec(v_unused_2083_);
v_unused_2084_ = lean_ctor_get(v___y_1879_, 1);
lean_dec(v_unused_2084_);
v_unused_2085_ = lean_ctor_get(v___y_1879_, 0);
lean_dec(v_unused_2085_);
v___x_2070_ = v___y_1879_;
v_isShared_2071_ = v_isSharedCheck_2082_;
goto v_resetjp_2069_;
}
else
{
lean_dec(v___y_1879_);
v___x_2070_ = lean_box(0);
v_isShared_2071_ = v_isSharedCheck_2082_;
goto v_resetjp_2069_;
}
v_resetjp_2069_:
{
lean_object* v_a_2072_; lean_object* v___x_2073_; uint8_t v___x_2074_; lean_object* v___x_2075_; lean_object* v___x_2076_; lean_object* v___x_2077_; lean_object* v___x_2079_; 
v_a_2072_ = lean_ctor_get(v___x_2060_, 0);
lean_inc(v_a_2072_);
lean_dec_ref_known(v___x_2060_, 1);
v___x_2073_ = lean_io_error_to_string(v_a_2072_);
v___x_2074_ = 3;
v___x_2075_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2075_, 0, v___x_2073_);
lean_ctor_set_uint8(v___x_2075_, sizeof(void*)*1, v___x_2074_);
v___x_2076_ = lean_array_get_size(v_log_2000_);
v___x_2077_ = lean_array_push(v_log_2000_, v___x_2075_);
if (v_isShared_2071_ == 0)
{
lean_ctor_set(v___x_2070_, 0, v___x_2077_);
v___x_2079_ = v___x_2070_;
goto v_reusejp_2078_;
}
else
{
lean_object* v_reuseFailAlloc_2081_; 
v_reuseFailAlloc_2081_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_2081_, 0, v___x_2077_);
lean_ctor_set(v_reuseFailAlloc_2081_, 1, v_trace_2004_);
lean_ctor_set(v_reuseFailAlloc_2081_, 2, v_buildTime_2005_);
lean_ctor_set_uint8(v_reuseFailAlloc_2081_, sizeof(void*)*3, v_action_2001_);
lean_ctor_set_uint8(v_reuseFailAlloc_2081_, sizeof(void*)*3 + 1, v_wantsRebuild_2002_);
lean_ctor_set_uint8(v_reuseFailAlloc_2081_, sizeof(void*)*3 + 2, v_canceled_2003_);
v___x_2079_ = v_reuseFailAlloc_2081_;
goto v_reusejp_2078_;
}
v_reusejp_2078_:
{
lean_object* v___x_2080_; 
v___x_2080_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2080_, 0, v___x_2076_);
lean_ctor_set(v___x_2080_, 1, v___x_2079_);
return v___x_2080_;
}
}
}
v___jp_2009_:
{
lean_object* v___x_2011_; lean_object* v_log_2012_; uint8_t v_action_2013_; uint8_t v_wantsRebuild_2014_; uint8_t v_canceled_2015_; lean_object* v_trace_2016_; lean_object* v_buildTime_2017_; lean_object* v___x_2019_; uint8_t v_isShared_2020_; uint8_t v_isSharedCheck_2058_; 
v___x_2011_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__1));
v_log_2012_ = lean_ctor_get(v_a_2010_, 0);
v_action_2013_ = lean_ctor_get_uint8(v_a_2010_, sizeof(void*)*3);
v_wantsRebuild_2014_ = lean_ctor_get_uint8(v_a_2010_, sizeof(void*)*3 + 1);
v_canceled_2015_ = lean_ctor_get_uint8(v_a_2010_, sizeof(void*)*3 + 2);
v_trace_2016_ = lean_ctor_get(v_a_2010_, 1);
v_buildTime_2017_ = lean_ctor_get(v_a_2010_, 2);
v_isSharedCheck_2058_ = !lean_is_exclusive(v_a_2010_);
if (v_isSharedCheck_2058_ == 0)
{
v___x_2019_ = v_a_2010_;
v_isShared_2020_ = v_isSharedCheck_2058_;
goto v_resetjp_2018_;
}
else
{
lean_inc(v_buildTime_2017_);
lean_inc(v_trace_2016_);
lean_inc(v_log_2012_);
lean_dec(v_a_2010_);
v___x_2019_ = lean_box(0);
v_isShared_2020_ = v_isSharedCheck_2058_;
goto v_resetjp_2018_;
}
v_resetjp_2018_:
{
lean_object* v___x_2021_; lean_object* v___x_2022_; lean_object* v___x_2023_; lean_object* v___x_2024_; lean_object* v___x_2025_; lean_object* v___x_2026_; lean_object* v___x_2027_; lean_object* v___x_2028_; lean_object* v___x_2029_; lean_object* v___x_2030_; uint8_t v___x_2031_; lean_object* v___x_2032_; lean_object* v___x_2033_; 
v___x_2021_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__2));
v___x_2022_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__5));
v___x_2023_ = lean_unsigned_to_nat(5u);
v___x_2024_ = lean_mk_empty_array_with_capacity(v___x_2023_);
lean_dec_ref(v___x_2024_);
v___x_2025_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__7, &l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__7_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__7);
v___x_2026_ = lean_array_push(v___x_2025_, v___y_1869_);
v___x_2027_ = lean_array_push(v___x_2026_, v___x_2022_);
v___x_2028_ = lean_array_push(v___x_2027_, v___x_2008_);
v___x_2029_ = lean_box(0);
v___x_2030_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__4___closed__8));
v___x_2031_ = 0;
v___x_2032_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_2032_, 0, v___x_2011_);
lean_ctor_set(v___x_2032_, 1, v___x_2021_);
lean_ctor_set(v___x_2032_, 2, v___x_2028_);
lean_ctor_set(v___x_2032_, 3, v___x_2029_);
lean_ctor_set(v___x_2032_, 4, v___x_2030_);
lean_ctor_set_uint8(v___x_2032_, sizeof(void*)*5, v___x_1872_);
lean_ctor_set_uint8(v___x_2032_, sizeof(void*)*5 + 1, v___x_2031_);
v___x_2033_ = l_Lake_proc(v___x_2032_, v___x_2031_, v___x_2029_, v_log_2012_);
if (lean_obj_tag(v___x_2033_) == 0)
{
lean_object* v_a_2034_; lean_object* v_a_2035_; lean_object* v___x_2037_; uint8_t v_isShared_2038_; uint8_t v_isSharedCheck_2045_; 
v_a_2034_ = lean_ctor_get(v___x_2033_, 0);
v_a_2035_ = lean_ctor_get(v___x_2033_, 1);
v_isSharedCheck_2045_ = !lean_is_exclusive(v___x_2033_);
if (v_isSharedCheck_2045_ == 0)
{
v___x_2037_ = v___x_2033_;
v_isShared_2038_ = v_isSharedCheck_2045_;
goto v_resetjp_2036_;
}
else
{
lean_inc(v_a_2035_);
lean_inc(v_a_2034_);
lean_dec(v___x_2033_);
v___x_2037_ = lean_box(0);
v_isShared_2038_ = v_isSharedCheck_2045_;
goto v_resetjp_2036_;
}
v_resetjp_2036_:
{
lean_object* v___x_2040_; 
if (v_isShared_2020_ == 0)
{
lean_ctor_set(v___x_2019_, 0, v_a_2035_);
v___x_2040_ = v___x_2019_;
goto v_reusejp_2039_;
}
else
{
lean_object* v_reuseFailAlloc_2044_; 
v_reuseFailAlloc_2044_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_2044_, 0, v_a_2035_);
lean_ctor_set(v_reuseFailAlloc_2044_, 1, v_trace_2016_);
lean_ctor_set(v_reuseFailAlloc_2044_, 2, v_buildTime_2017_);
lean_ctor_set_uint8(v_reuseFailAlloc_2044_, sizeof(void*)*3, v_action_2013_);
lean_ctor_set_uint8(v_reuseFailAlloc_2044_, sizeof(void*)*3 + 1, v_wantsRebuild_2014_);
lean_ctor_set_uint8(v_reuseFailAlloc_2044_, sizeof(void*)*3 + 2, v_canceled_2015_);
v___x_2040_ = v_reuseFailAlloc_2044_;
goto v_reusejp_2039_;
}
v_reusejp_2039_:
{
lean_object* v___x_2042_; 
if (v_isShared_2038_ == 0)
{
lean_ctor_set(v___x_2037_, 1, v___x_2040_);
v___x_2042_ = v___x_2037_;
goto v_reusejp_2041_;
}
else
{
lean_object* v_reuseFailAlloc_2043_; 
v_reuseFailAlloc_2043_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2043_, 0, v_a_2034_);
lean_ctor_set(v_reuseFailAlloc_2043_, 1, v___x_2040_);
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
else
{
lean_object* v_a_2046_; lean_object* v_a_2047_; lean_object* v___x_2049_; uint8_t v_isShared_2050_; uint8_t v_isSharedCheck_2057_; 
v_a_2046_ = lean_ctor_get(v___x_2033_, 0);
v_a_2047_ = lean_ctor_get(v___x_2033_, 1);
v_isSharedCheck_2057_ = !lean_is_exclusive(v___x_2033_);
if (v_isSharedCheck_2057_ == 0)
{
v___x_2049_ = v___x_2033_;
v_isShared_2050_ = v_isSharedCheck_2057_;
goto v_resetjp_2048_;
}
else
{
lean_inc(v_a_2047_);
lean_inc(v_a_2046_);
lean_dec(v___x_2033_);
v___x_2049_ = lean_box(0);
v_isShared_2050_ = v_isSharedCheck_2057_;
goto v_resetjp_2048_;
}
v_resetjp_2048_:
{
lean_object* v___x_2052_; 
if (v_isShared_2020_ == 0)
{
lean_ctor_set(v___x_2019_, 0, v_a_2047_);
v___x_2052_ = v___x_2019_;
goto v_reusejp_2051_;
}
else
{
lean_object* v_reuseFailAlloc_2056_; 
v_reuseFailAlloc_2056_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_2056_, 0, v_a_2047_);
lean_ctor_set(v_reuseFailAlloc_2056_, 1, v_trace_2016_);
lean_ctor_set(v_reuseFailAlloc_2056_, 2, v_buildTime_2017_);
lean_ctor_set_uint8(v_reuseFailAlloc_2056_, sizeof(void*)*3, v_action_2013_);
lean_ctor_set_uint8(v_reuseFailAlloc_2056_, sizeof(void*)*3 + 1, v_wantsRebuild_2014_);
lean_ctor_set_uint8(v_reuseFailAlloc_2056_, sizeof(void*)*3 + 2, v_canceled_2015_);
v___x_2052_ = v_reuseFailAlloc_2056_;
goto v_reusejp_2051_;
}
v_reusejp_2051_:
{
lean_object* v___x_2054_; 
if (v_isShared_2050_ == 0)
{
lean_ctor_set(v___x_2049_, 1, v___x_2052_);
v___x_2054_ = v___x_2049_;
goto v_reusejp_2053_;
}
else
{
lean_object* v_reuseFailAlloc_2055_; 
v_reuseFailAlloc_2055_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2055_, 0, v_a_2046_);
lean_ctor_set(v_reuseFailAlloc_2055_, 1, v___x_2052_);
v___x_2054_ = v_reuseFailAlloc_2055_;
goto v_reusejp_2053_;
}
v_reusejp_2053_:
{
return v___x_2054_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_2087_; uint8_t v_isShared_2088_; uint8_t v_isSharedCheck_2099_; 
lean_inc(v_buildTime_2005_);
lean_inc_ref(v_trace_2004_);
lean_inc_ref(v_log_2000_);
lean_dec_ref(v_oFiles_1870_);
lean_dec_ref(v___y_1869_);
v_isSharedCheck_2099_ = !lean_is_exclusive(v___y_1879_);
if (v_isSharedCheck_2099_ == 0)
{
lean_object* v_unused_2100_; lean_object* v_unused_2101_; lean_object* v_unused_2102_; 
v_unused_2100_ = lean_ctor_get(v___y_1879_, 2);
lean_dec(v_unused_2100_);
v_unused_2101_ = lean_ctor_get(v___y_1879_, 1);
lean_dec(v_unused_2101_);
v_unused_2102_ = lean_ctor_get(v___y_1879_, 0);
lean_dec(v_unused_2102_);
v___x_2087_ = v___y_1879_;
v_isShared_2088_ = v_isSharedCheck_2099_;
goto v_resetjp_2086_;
}
else
{
lean_dec(v___y_1879_);
v___x_2087_ = lean_box(0);
v_isShared_2088_ = v_isSharedCheck_2099_;
goto v_resetjp_2086_;
}
v_resetjp_2086_:
{
lean_object* v_a_2089_; lean_object* v___x_2090_; uint8_t v___x_2091_; lean_object* v___x_2092_; lean_object* v___x_2093_; lean_object* v___x_2094_; lean_object* v___x_2096_; 
v_a_2089_ = lean_ctor_get(v___x_2006_, 0);
lean_inc(v_a_2089_);
lean_dec_ref_known(v___x_2006_, 1);
v___x_2090_ = lean_io_error_to_string(v_a_2089_);
v___x_2091_ = 3;
v___x_2092_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2092_, 0, v___x_2090_);
lean_ctor_set_uint8(v___x_2092_, sizeof(void*)*1, v___x_2091_);
v___x_2093_ = lean_array_get_size(v_log_2000_);
v___x_2094_ = lean_array_push(v_log_2000_, v___x_2092_);
if (v_isShared_2088_ == 0)
{
lean_ctor_set(v___x_2087_, 0, v___x_2094_);
v___x_2096_ = v___x_2087_;
goto v_reusejp_2095_;
}
else
{
lean_object* v_reuseFailAlloc_2098_; 
v_reuseFailAlloc_2098_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v_reuseFailAlloc_2098_, 0, v___x_2094_);
lean_ctor_set(v_reuseFailAlloc_2098_, 1, v_trace_2004_);
lean_ctor_set(v_reuseFailAlloc_2098_, 2, v_buildTime_2005_);
lean_ctor_set_uint8(v_reuseFailAlloc_2098_, sizeof(void*)*3, v_action_2001_);
lean_ctor_set_uint8(v_reuseFailAlloc_2098_, sizeof(void*)*3 + 1, v_wantsRebuild_2002_);
lean_ctor_set_uint8(v_reuseFailAlloc_2098_, sizeof(void*)*3 + 2, v_canceled_2003_);
v___x_2096_ = v_reuseFailAlloc_2098_;
goto v_reusejp_2095_;
}
v_reusejp_2095_:
{
lean_object* v___x_2097_; 
v___x_2097_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2097_, 0, v___x_2093_);
lean_ctor_set(v___x_2097_, 1, v___x_2096_);
return v___x_2097_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__0___boxed(lean_object* v_bootstrap_2103_, lean_object* v___y_2104_, lean_object* v_oFiles_2105_, lean_object* v_shouldExport_2106_, lean_object* v___x_2107_, lean_object* v___x_2108_, lean_object* v___y_2109_, lean_object* v___y_2110_, lean_object* v___y_2111_, lean_object* v___y_2112_, lean_object* v___y_2113_, lean_object* v___y_2114_, lean_object* v___y_2115_){
_start:
{
uint8_t v_bootstrap_boxed_2116_; uint8_t v_shouldExport_boxed_2117_; uint8_t v___x_5899__boxed_2118_; size_t v___x_5900__boxed_2119_; lean_object* v_res_2120_; 
v_bootstrap_boxed_2116_ = lean_unbox(v_bootstrap_2103_);
v_shouldExport_boxed_2117_ = lean_unbox(v_shouldExport_2106_);
v___x_5899__boxed_2118_ = lean_unbox(v___x_2107_);
v___x_5900__boxed_2119_ = lean_unbox_usize(v___x_2108_);
lean_dec(v___x_2108_);
v_res_2120_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__0(v_bootstrap_boxed_2116_, v___y_2104_, v_oFiles_2105_, v_shouldExport_boxed_2117_, v___x_5899__boxed_2118_, v___x_5900__boxed_2119_, v___y_2109_, v___y_2110_, v___y_2111_, v___y_2112_, v___y_2113_, v___y_2114_);
lean_dec_ref(v___y_2113_);
lean_dec_ref(v___y_2112_);
lean_dec(v___y_2111_);
lean_dec(v___y_2110_);
lean_dec_ref(v___y_2109_);
return v_res_2120_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__1(uint8_t v_bootstrap_2121_, lean_object* v___y_2122_, uint8_t v_shouldExport_2123_, uint8_t v___x_2124_, size_t v___x_2125_, lean_object* v_oFiles_2126_, lean_object* v___y_2127_, lean_object* v___y_2128_, lean_object* v___y_2129_, lean_object* v___y_2130_, lean_object* v___y_2131_, lean_object* v___y_2132_){
_start:
{
lean_object* v___x_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; lean_object* v___x_2137_; lean_object* v___y_2138_; uint8_t v___x_2139_; lean_object* v___x_2140_; lean_object* v___x_2141_; 
v___x_2134_ = lean_box(v_bootstrap_2121_);
v___x_2135_ = lean_box(v_shouldExport_2123_);
v___x_2136_ = lean_box(v___x_2124_);
v___x_2137_ = lean_box_usize(v___x_2125_);
lean_inc_ref(v___y_2122_);
v___y_2138_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__0___boxed), 13, 6);
lean_closure_set(v___y_2138_, 0, v___x_2134_);
lean_closure_set(v___y_2138_, 1, v___y_2122_);
lean_closure_set(v___y_2138_, 2, v_oFiles_2126_);
lean_closure_set(v___y_2138_, 3, v___x_2135_);
lean_closure_set(v___y_2138_, 4, v___x_2136_);
lean_closure_set(v___y_2138_, 5, v___x_2137_);
v___x_2139_ = 0;
v___x_2140_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__5___closed__0));
v___x_2141_ = l_Lake_buildArtifactUnlessUpToDate(v___y_2122_, v___y_2138_, v___x_2139_, v___x_2140_, v___x_2124_, v___x_2139_, v___x_2139_, v___y_2127_, v___y_2128_, v___y_2129_, v___y_2130_, v___y_2131_, v___y_2132_);
if (lean_obj_tag(v___x_2141_) == 0)
{
lean_object* v_a_2142_; lean_object* v_a_2143_; lean_object* v___x_2145_; uint8_t v_isShared_2146_; uint8_t v_isSharedCheck_2151_; 
v_a_2142_ = lean_ctor_get(v___x_2141_, 0);
v_a_2143_ = lean_ctor_get(v___x_2141_, 1);
v_isSharedCheck_2151_ = !lean_is_exclusive(v___x_2141_);
if (v_isSharedCheck_2151_ == 0)
{
v___x_2145_ = v___x_2141_;
v_isShared_2146_ = v_isSharedCheck_2151_;
goto v_resetjp_2144_;
}
else
{
lean_inc(v_a_2143_);
lean_inc(v_a_2142_);
lean_dec(v___x_2141_);
v___x_2145_ = lean_box(0);
v_isShared_2146_ = v_isSharedCheck_2151_;
goto v_resetjp_2144_;
}
v_resetjp_2144_:
{
lean_object* v_path_2147_; lean_object* v___x_2149_; 
v_path_2147_ = lean_ctor_get(v_a_2142_, 1);
lean_inc_ref(v_path_2147_);
lean_dec(v_a_2142_);
if (v_isShared_2146_ == 0)
{
lean_ctor_set(v___x_2145_, 0, v_path_2147_);
v___x_2149_ = v___x_2145_;
goto v_reusejp_2148_;
}
else
{
lean_object* v_reuseFailAlloc_2150_; 
v_reuseFailAlloc_2150_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2150_, 0, v_path_2147_);
lean_ctor_set(v_reuseFailAlloc_2150_, 1, v_a_2143_);
v___x_2149_ = v_reuseFailAlloc_2150_;
goto v_reusejp_2148_;
}
v_reusejp_2148_:
{
return v___x_2149_;
}
}
}
else
{
lean_object* v_a_2152_; lean_object* v_a_2153_; lean_object* v___x_2155_; uint8_t v_isShared_2156_; uint8_t v_isSharedCheck_2160_; 
v_a_2152_ = lean_ctor_get(v___x_2141_, 0);
v_a_2153_ = lean_ctor_get(v___x_2141_, 1);
v_isSharedCheck_2160_ = !lean_is_exclusive(v___x_2141_);
if (v_isSharedCheck_2160_ == 0)
{
v___x_2155_ = v___x_2141_;
v_isShared_2156_ = v_isSharedCheck_2160_;
goto v_resetjp_2154_;
}
else
{
lean_inc(v_a_2153_);
lean_inc(v_a_2152_);
lean_dec(v___x_2141_);
v___x_2155_ = lean_box(0);
v_isShared_2156_ = v_isSharedCheck_2160_;
goto v_resetjp_2154_;
}
v_resetjp_2154_:
{
lean_object* v___x_2158_; 
if (v_isShared_2156_ == 0)
{
v___x_2158_ = v___x_2155_;
goto v_reusejp_2157_;
}
else
{
lean_object* v_reuseFailAlloc_2159_; 
v_reuseFailAlloc_2159_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2159_, 0, v_a_2152_);
lean_ctor_set(v_reuseFailAlloc_2159_, 1, v_a_2153_);
v___x_2158_ = v_reuseFailAlloc_2159_;
goto v_reusejp_2157_;
}
v_reusejp_2157_:
{
return v___x_2158_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__1___boxed(lean_object* v_bootstrap_2161_, lean_object* v___y_2162_, lean_object* v_shouldExport_2163_, lean_object* v___x_2164_, lean_object* v___x_2165_, lean_object* v_oFiles_2166_, lean_object* v___y_2167_, lean_object* v___y_2168_, lean_object* v___y_2169_, lean_object* v___y_2170_, lean_object* v___y_2171_, lean_object* v___y_2172_, lean_object* v___y_2173_){
_start:
{
uint8_t v_bootstrap_boxed_2174_; uint8_t v_shouldExport_boxed_2175_; uint8_t v___x_6299__boxed_2176_; size_t v___x_6300__boxed_2177_; lean_object* v_res_2178_; 
v_bootstrap_boxed_2174_ = lean_unbox(v_bootstrap_2161_);
v_shouldExport_boxed_2175_ = lean_unbox(v_shouldExport_2163_);
v___x_6299__boxed_2176_ = lean_unbox(v___x_2164_);
v___x_6300__boxed_2177_ = lean_unbox_usize(v___x_2165_);
lean_dec(v___x_2165_);
v_res_2178_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__1(v_bootstrap_boxed_2174_, v___y_2162_, v_shouldExport_boxed_2175_, v___x_6299__boxed_2176_, v___x_6300__boxed_2177_, v_oFiles_2166_, v___y_2167_, v___y_2168_, v___y_2169_, v___y_2170_, v___y_2171_, v___y_2172_);
lean_dec_ref(v___y_2171_);
lean_dec_ref(v___y_2170_);
lean_dec(v___y_2169_);
lean_dec(v___y_2168_);
return v_res_2178_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__0(lean_object* v_a_2179_, size_t v_sz_2180_, size_t v_i_2181_, lean_object* v_bs_2182_, lean_object* v___y_2183_, lean_object* v___y_2184_, lean_object* v___y_2185_, lean_object* v___y_2186_, lean_object* v___y_2187_, lean_object* v___y_2188_){
_start:
{
uint8_t v___x_2190_; 
v___x_2190_ = lean_usize_dec_lt(v_i_2181_, v_sz_2180_);
if (v___x_2190_ == 0)
{
lean_object* v___x_2191_; 
lean_dec_ref(v___y_2183_);
lean_dec_ref(v_a_2179_);
v___x_2191_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2191_, 0, v_bs_2182_);
lean_ctor_set(v___x_2191_, 1, v___y_2188_);
return v___x_2191_;
}
else
{
lean_object* v_v_2192_; lean_object* v___x_2193_; lean_object* v_bs_x27_2194_; lean_object* v___x_2195_; 
v_v_2192_ = lean_array_uget(v_bs_2182_, v_i_2181_);
v___x_2193_ = lean_unsigned_to_nat(0u);
v_bs_x27_2194_ = lean_array_uset(v_bs_2182_, v_i_2181_, v___x_2193_);
lean_inc_ref(v___y_2183_);
lean_inc_ref(v_a_2179_);
v___x_2195_ = l_Lake_ModuleFacet_fetch___redArg(v_v_2192_, v_a_2179_, v___y_2183_, v___y_2184_, v___y_2185_, v___y_2186_, v___y_2187_, v___y_2188_);
if (lean_obj_tag(v___x_2195_) == 0)
{
lean_object* v_a_2196_; lean_object* v_a_2197_; size_t v___x_2198_; size_t v___x_2199_; lean_object* v___x_2200_; 
v_a_2196_ = lean_ctor_get(v___x_2195_, 0);
lean_inc(v_a_2196_);
v_a_2197_ = lean_ctor_get(v___x_2195_, 1);
lean_inc(v_a_2197_);
lean_dec_ref_known(v___x_2195_, 2);
v___x_2198_ = ((size_t)1ULL);
v___x_2199_ = lean_usize_add(v_i_2181_, v___x_2198_);
v___x_2200_ = lean_array_uset(v_bs_x27_2194_, v_i_2181_, v_a_2196_);
v_i_2181_ = v___x_2199_;
v_bs_2182_ = v___x_2200_;
v___y_2188_ = v_a_2197_;
goto _start;
}
else
{
lean_object* v_a_2202_; lean_object* v_a_2203_; lean_object* v___x_2205_; uint8_t v_isShared_2206_; uint8_t v_isSharedCheck_2210_; 
lean_dec_ref(v_bs_x27_2194_);
lean_dec_ref(v___y_2183_);
lean_dec_ref(v_a_2179_);
v_a_2202_ = lean_ctor_get(v___x_2195_, 0);
v_a_2203_ = lean_ctor_get(v___x_2195_, 1);
v_isSharedCheck_2210_ = !lean_is_exclusive(v___x_2195_);
if (v_isSharedCheck_2210_ == 0)
{
v___x_2205_ = v___x_2195_;
v_isShared_2206_ = v_isSharedCheck_2210_;
goto v_resetjp_2204_;
}
else
{
lean_inc(v_a_2203_);
lean_inc(v_a_2202_);
lean_dec(v___x_2195_);
v___x_2205_ = lean_box(0);
v_isShared_2206_ = v_isSharedCheck_2210_;
goto v_resetjp_2204_;
}
v_resetjp_2204_:
{
lean_object* v___x_2208_; 
if (v_isShared_2206_ == 0)
{
v___x_2208_ = v___x_2205_;
goto v_reusejp_2207_;
}
else
{
lean_object* v_reuseFailAlloc_2209_; 
v_reuseFailAlloc_2209_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2209_, 0, v_a_2202_);
lean_ctor_set(v_reuseFailAlloc_2209_, 1, v_a_2203_);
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
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__0___boxed(lean_object* v_a_2211_, lean_object* v_sz_2212_, lean_object* v_i_2213_, lean_object* v_bs_2214_, lean_object* v___y_2215_, lean_object* v___y_2216_, lean_object* v___y_2217_, lean_object* v___y_2218_, lean_object* v___y_2219_, lean_object* v___y_2220_, lean_object* v___y_2221_){
_start:
{
size_t v_sz_boxed_2222_; size_t v_i_boxed_2223_; lean_object* v_res_2224_; 
v_sz_boxed_2222_ = lean_unbox_usize(v_sz_2212_);
lean_dec(v_sz_2212_);
v_i_boxed_2223_ = lean_unbox_usize(v_i_2213_);
lean_dec(v_i_2213_);
v_res_2224_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__0(v_a_2211_, v_sz_boxed_2222_, v_i_boxed_2223_, v_bs_2214_, v___y_2215_, v___y_2216_, v___y_2217_, v___y_2218_, v___y_2219_, v___y_2220_);
lean_dec_ref(v___y_2219_);
lean_dec_ref(v___y_2218_);
lean_dec(v___y_2217_);
lean_dec(v___y_2216_);
return v_res_2224_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__4(uint8_t v_shouldExport_2225_, lean_object* v_as_2226_, size_t v_i_2227_, size_t v_stop_2228_, lean_object* v_b_2229_, lean_object* v___y_2230_, lean_object* v___y_2231_, lean_object* v___y_2232_, lean_object* v___y_2233_, lean_object* v___y_2234_, lean_object* v___y_2235_){
_start:
{
uint8_t v___x_2237_; 
v___x_2237_ = lean_usize_dec_eq(v_i_2227_, v_stop_2228_);
if (v___x_2237_ == 0)
{
lean_object* v___x_2238_; lean_object* v_lib_2239_; lean_object* v_config_2240_; lean_object* v_nativeFacets_2241_; lean_object* v___x_2242_; lean_object* v___x_2243_; size_t v_sz_2244_; size_t v___x_2245_; lean_object* v___x_2246_; 
v___x_2238_ = lean_array_uget_borrowed(v_as_2226_, v_i_2227_);
v_lib_2239_ = lean_ctor_get(v___x_2238_, 0);
v_config_2240_ = lean_ctor_get(v_lib_2239_, 2);
v_nativeFacets_2241_ = lean_ctor_get(v_config_2240_, 8);
v___x_2242_ = lean_box(v_shouldExport_2225_);
lean_inc_ref(v_nativeFacets_2241_);
v___x_2243_ = lean_apply_1(v_nativeFacets_2241_, v___x_2242_);
v_sz_2244_ = lean_array_size(v___x_2243_);
v___x_2245_ = ((size_t)0ULL);
lean_inc_ref(v___y_2230_);
lean_inc(v___x_2238_);
v___x_2246_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__0(v___x_2238_, v_sz_2244_, v___x_2245_, v___x_2243_, v___y_2230_, v___y_2231_, v___y_2232_, v___y_2233_, v___y_2234_, v___y_2235_);
if (lean_obj_tag(v___x_2246_) == 0)
{
lean_object* v_a_2247_; lean_object* v_a_2248_; lean_object* v___x_2249_; size_t v___x_2250_; size_t v___x_2251_; 
v_a_2247_ = lean_ctor_get(v___x_2246_, 0);
lean_inc(v_a_2247_);
v_a_2248_ = lean_ctor_get(v___x_2246_, 1);
lean_inc(v_a_2248_);
lean_dec_ref_known(v___x_2246_, 2);
v___x_2249_ = l_Array_append___redArg(v_b_2229_, v_a_2247_);
lean_dec(v_a_2247_);
v___x_2250_ = ((size_t)1ULL);
v___x_2251_ = lean_usize_add(v_i_2227_, v___x_2250_);
v_i_2227_ = v___x_2251_;
v_b_2229_ = v___x_2249_;
v___y_2235_ = v_a_2248_;
goto _start;
}
else
{
lean_dec_ref(v___y_2230_);
lean_dec_ref(v_b_2229_);
return v___x_2246_;
}
}
else
{
lean_object* v___x_2253_; 
lean_dec_ref(v___y_2230_);
v___x_2253_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2253_, 0, v_b_2229_);
lean_ctor_set(v___x_2253_, 1, v___y_2235_);
return v___x_2253_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__4___boxed(lean_object* v_shouldExport_2254_, lean_object* v_as_2255_, lean_object* v_i_2256_, lean_object* v_stop_2257_, lean_object* v_b_2258_, lean_object* v___y_2259_, lean_object* v___y_2260_, lean_object* v___y_2261_, lean_object* v___y_2262_, lean_object* v___y_2263_, lean_object* v___y_2264_, lean_object* v___y_2265_){
_start:
{
uint8_t v_shouldExport_boxed_2266_; size_t v_i_boxed_2267_; size_t v_stop_boxed_2268_; lean_object* v_res_2269_; 
v_shouldExport_boxed_2266_ = lean_unbox(v_shouldExport_2254_);
v_i_boxed_2267_ = lean_unbox_usize(v_i_2256_);
lean_dec(v_i_2256_);
v_stop_boxed_2268_ = lean_unbox_usize(v_stop_2257_);
lean_dec(v_stop_2257_);
v_res_2269_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__4(v_shouldExport_boxed_2266_, v_as_2255_, v_i_boxed_2267_, v_stop_boxed_2268_, v_b_2258_, v___y_2259_, v___y_2260_, v___y_2261_, v___y_2262_, v___y_2263_, v___y_2264_);
lean_dec_ref(v___y_2263_);
lean_dec_ref(v___y_2262_);
lean_dec(v___y_2261_);
lean_dec(v___y_2260_);
lean_dec_ref(v_as_2255_);
return v_res_2269_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__2(lean_object* v_config_2270_, lean_object* v_config_2271_, uint8_t v_shouldExport_2272_, uint8_t v___x_2273_, lean_object* v___x_2274_, lean_object* v___x_2275_, lean_object* v_pkg_2276_, lean_object* v_dir_2277_, lean_object* v_self_2278_, lean_object* v___x_2279_, lean_object* v___y_2280_, lean_object* v___y_2281_, lean_object* v___y_2282_, lean_object* v___y_2283_, lean_object* v___y_2284_, lean_object* v___y_2285_){
_start:
{
uint8_t v___y_2288_; size_t v___y_2289_; lean_object* v___y_2290_; lean_object* v___y_2291_; lean_object* v___y_2292_; lean_object* v___y_2293_; lean_object* v_a_2308_; lean_object* v_a_2309_; lean_object* v___x_2351_; 
lean_inc_ref(v___y_2280_);
lean_inc_ref(v___y_2284_);
lean_inc_ref(v___y_2283_);
lean_inc(v___y_2282_);
lean_inc(v___x_2275_);
v___x_2351_ = lean_apply_7(v___y_2280_, v___x_2279_, v___x_2275_, v___y_2282_, v___y_2283_, v___y_2284_, v___y_2285_, lean_box(0));
if (lean_obj_tag(v___x_2351_) == 0)
{
lean_object* v_a_2352_; lean_object* v_a_2353_; lean_object* v___x_2354_; 
v_a_2352_ = lean_ctor_get(v___x_2351_, 0);
lean_inc(v_a_2352_);
v_a_2353_ = lean_ctor_get(v___x_2351_, 1);
lean_inc(v_a_2353_);
lean_dec_ref_known(v___x_2351_, 2);
v___x_2354_ = l_Lake_Job_await___redArg(v_a_2352_, v_a_2353_);
if (lean_obj_tag(v___x_2354_) == 0)
{
lean_object* v_a_2355_; lean_object* v_a_2356_; lean_object* v___x_2357_; lean_object* v___x_2358_; lean_object* v___x_2359_; uint8_t v___x_2360_; 
v_a_2355_ = lean_ctor_get(v___x_2354_, 0);
lean_inc(v_a_2355_);
v_a_2356_ = lean_ctor_get(v___x_2354_, 1);
lean_inc(v_a_2356_);
lean_dec_ref_known(v___x_2354_, 2);
v___x_2357_ = lean_unsigned_to_nat(0u);
v___x_2358_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__2));
v___x_2359_ = lean_array_get_size(v_a_2355_);
v___x_2360_ = lean_nat_dec_lt(v___x_2357_, v___x_2359_);
if (v___x_2360_ == 0)
{
lean_dec(v_a_2355_);
v_a_2308_ = v___x_2358_;
v_a_2309_ = v_a_2356_;
goto v___jp_2307_;
}
else
{
size_t v___x_2361_; size_t v___x_2362_; lean_object* v___x_2363_; 
v___x_2361_ = ((size_t)0ULL);
v___x_2362_ = lean_usize_of_nat(v___x_2359_);
lean_inc_ref(v___y_2280_);
v___x_2363_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__4(v_shouldExport_2272_, v_a_2355_, v___x_2361_, v___x_2362_, v___x_2358_, v___y_2280_, v___x_2275_, v___y_2282_, v___y_2283_, v___y_2284_, v_a_2356_);
lean_dec(v_a_2355_);
if (lean_obj_tag(v___x_2363_) == 0)
{
lean_object* v_a_2364_; lean_object* v_a_2365_; 
v_a_2364_ = lean_ctor_get(v___x_2363_, 0);
lean_inc(v_a_2364_);
v_a_2365_ = lean_ctor_get(v___x_2363_, 1);
lean_inc(v_a_2365_);
lean_dec_ref_known(v___x_2363_, 2);
v_a_2308_ = v_a_2364_;
v_a_2309_ = v_a_2365_;
goto v___jp_2307_;
}
else
{
lean_object* v_a_2366_; lean_object* v_a_2367_; lean_object* v___x_2369_; uint8_t v_isShared_2370_; uint8_t v_isSharedCheck_2374_; 
lean_dec_ref(v___y_2280_);
lean_dec_ref(v_self_2278_);
lean_dec_ref(v_dir_2277_);
lean_dec_ref(v_pkg_2276_);
lean_dec(v___x_2275_);
lean_dec(v___x_2274_);
lean_dec_ref(v_config_2270_);
v_a_2366_ = lean_ctor_get(v___x_2363_, 0);
v_a_2367_ = lean_ctor_get(v___x_2363_, 1);
v_isSharedCheck_2374_ = !lean_is_exclusive(v___x_2363_);
if (v_isSharedCheck_2374_ == 0)
{
v___x_2369_ = v___x_2363_;
v_isShared_2370_ = v_isSharedCheck_2374_;
goto v_resetjp_2368_;
}
else
{
lean_inc(v_a_2367_);
lean_inc(v_a_2366_);
lean_dec(v___x_2363_);
v___x_2369_ = lean_box(0);
v_isShared_2370_ = v_isSharedCheck_2374_;
goto v_resetjp_2368_;
}
v_resetjp_2368_:
{
lean_object* v___x_2372_; 
if (v_isShared_2370_ == 0)
{
v___x_2372_ = v___x_2369_;
goto v_reusejp_2371_;
}
else
{
lean_object* v_reuseFailAlloc_2373_; 
v_reuseFailAlloc_2373_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2373_, 0, v_a_2366_);
lean_ctor_set(v_reuseFailAlloc_2373_, 1, v_a_2367_);
v___x_2372_ = v_reuseFailAlloc_2373_;
goto v_reusejp_2371_;
}
v_reusejp_2371_:
{
return v___x_2372_;
}
}
}
}
}
else
{
lean_object* v_a_2375_; lean_object* v_a_2376_; lean_object* v___x_2378_; uint8_t v_isShared_2379_; uint8_t v_isSharedCheck_2383_; 
lean_dec_ref(v___y_2280_);
lean_dec_ref(v_self_2278_);
lean_dec_ref(v_dir_2277_);
lean_dec_ref(v_pkg_2276_);
lean_dec(v___x_2275_);
lean_dec(v___x_2274_);
lean_dec_ref(v_config_2270_);
v_a_2375_ = lean_ctor_get(v___x_2354_, 0);
v_a_2376_ = lean_ctor_get(v___x_2354_, 1);
v_isSharedCheck_2383_ = !lean_is_exclusive(v___x_2354_);
if (v_isSharedCheck_2383_ == 0)
{
v___x_2378_ = v___x_2354_;
v_isShared_2379_ = v_isSharedCheck_2383_;
goto v_resetjp_2377_;
}
else
{
lean_inc(v_a_2376_);
lean_inc(v_a_2375_);
lean_dec(v___x_2354_);
v___x_2378_ = lean_box(0);
v_isShared_2379_ = v_isSharedCheck_2383_;
goto v_resetjp_2377_;
}
v_resetjp_2377_:
{
lean_object* v___x_2381_; 
if (v_isShared_2379_ == 0)
{
v___x_2381_ = v___x_2378_;
goto v_reusejp_2380_;
}
else
{
lean_object* v_reuseFailAlloc_2382_; 
v_reuseFailAlloc_2382_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2382_, 0, v_a_2375_);
lean_ctor_set(v_reuseFailAlloc_2382_, 1, v_a_2376_);
v___x_2381_ = v_reuseFailAlloc_2382_;
goto v_reusejp_2380_;
}
v_reusejp_2380_:
{
return v___x_2381_;
}
}
}
}
else
{
lean_object* v_a_2384_; lean_object* v_a_2385_; lean_object* v___x_2387_; uint8_t v_isShared_2388_; uint8_t v_isSharedCheck_2392_; 
lean_dec_ref(v___y_2280_);
lean_dec_ref(v_self_2278_);
lean_dec_ref(v_dir_2277_);
lean_dec_ref(v_pkg_2276_);
lean_dec(v___x_2275_);
lean_dec(v___x_2274_);
lean_dec_ref(v_config_2270_);
v_a_2384_ = lean_ctor_get(v___x_2351_, 0);
v_a_2385_ = lean_ctor_get(v___x_2351_, 1);
v_isSharedCheck_2392_ = !lean_is_exclusive(v___x_2351_);
if (v_isSharedCheck_2392_ == 0)
{
v___x_2387_ = v___x_2351_;
v_isShared_2388_ = v_isSharedCheck_2392_;
goto v_resetjp_2386_;
}
else
{
lean_inc(v_a_2385_);
lean_inc(v_a_2384_);
lean_dec(v___x_2351_);
v___x_2387_ = lean_box(0);
v_isShared_2388_ = v_isSharedCheck_2392_;
goto v_resetjp_2386_;
}
v_resetjp_2386_:
{
lean_object* v___x_2390_; 
if (v_isShared_2388_ == 0)
{
v___x_2390_ = v___x_2387_;
goto v_reusejp_2389_;
}
else
{
lean_object* v_reuseFailAlloc_2391_; 
v_reuseFailAlloc_2391_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2391_, 0, v_a_2384_);
lean_ctor_set(v_reuseFailAlloc_2391_, 1, v_a_2385_);
v___x_2390_ = v_reuseFailAlloc_2391_;
goto v_reusejp_2389_;
}
v_reusejp_2389_:
{
return v___x_2390_;
}
}
}
v___jp_2287_:
{
lean_object* v___x_2294_; lean_object* v___x_2295_; lean_object* v___x_2296_; lean_object* v___x_2297_; lean_object* v___f_2298_; lean_object* v___x_2299_; lean_object* v___x_2300_; lean_object* v___x_2301_; lean_object* v___x_2302_; uint8_t v___x_2303_; lean_object* v___x_2304_; lean_object* v___x_2305_; lean_object* v___x_2306_; 
v___x_2294_ = lean_box(v___y_2288_);
v___x_2295_ = lean_box(v_shouldExport_2272_);
v___x_2296_ = lean_box(v___x_2273_);
v___x_2297_ = lean_box_usize(v___y_2289_);
v___f_2298_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__1___boxed), 13, 5);
lean_closure_set(v___f_2298_, 0, v___x_2294_);
lean_closure_set(v___f_2298_, 1, v___y_2293_);
lean_closure_set(v___f_2298_, 2, v___x_2295_);
lean_closure_set(v___f_2298_, 3, v___x_2296_);
lean_closure_set(v___f_2298_, 4, v___x_2297_);
v___x_2299_ = l_Array_append___redArg(v___y_2292_, v___y_2290_);
lean_dec_ref(v___y_2290_);
v___x_2300_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__0));
v___x_2301_ = l_Lake_Job_collectArray___redArg(v___x_2299_, v___x_2300_);
lean_dec_ref(v___x_2299_);
v___x_2302_ = lean_unsigned_to_nat(0u);
v___x_2303_ = 0;
v___x_2304_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__1, &l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__1_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__1);
v___x_2305_ = l_Lake_Job_mapM___redArg(v___x_2274_, v___x_2301_, v___f_2298_, v___x_2302_, v___x_2303_, v___y_2280_, v___x_2275_, v___y_2282_, v___y_2283_, v___y_2284_, v___x_2304_);
lean_dec(v___x_2275_);
v___x_2306_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2306_, 0, v___x_2305_);
lean_ctor_set(v___x_2306_, 1, v___y_2291_);
return v___x_2306_;
}
v___jp_2307_:
{
lean_object* v_toLeanConfig_2310_; lean_object* v_toLeanConfig_2311_; uint8_t v_bootstrap_2312_; lean_object* v_buildDir_2313_; lean_object* v_nativeLibDir_2314_; lean_object* v_moreLinkObjs_2315_; lean_object* v_moreLinkObjs_2316_; lean_object* v___x_2317_; size_t v_sz_2318_; size_t v___x_2319_; lean_object* v___x_2320_; 
v_toLeanConfig_2310_ = lean_ctor_get(v_config_2270_, 1);
lean_inc_ref(v_toLeanConfig_2310_);
v_toLeanConfig_2311_ = lean_ctor_get(v_config_2271_, 0);
v_bootstrap_2312_ = lean_ctor_get_uint8(v_config_2270_, sizeof(void*)*29);
v_buildDir_2313_ = lean_ctor_get(v_config_2270_, 5);
lean_inc_ref(v_buildDir_2313_);
v_nativeLibDir_2314_ = lean_ctor_get(v_config_2270_, 7);
lean_inc_ref(v_nativeLibDir_2314_);
lean_dec_ref(v_config_2270_);
v_moreLinkObjs_2315_ = lean_ctor_get(v_toLeanConfig_2310_, 6);
lean_inc_ref(v_moreLinkObjs_2315_);
lean_dec_ref(v_toLeanConfig_2310_);
v_moreLinkObjs_2316_ = lean_ctor_get(v_toLeanConfig_2311_, 6);
v___x_2317_ = l_Array_append___redArg(v_moreLinkObjs_2315_, v_moreLinkObjs_2316_);
v_sz_2318_ = lean_array_size(v___x_2317_);
v___x_2319_ = ((size_t)0ULL);
lean_inc_ref(v___y_2280_);
v___x_2320_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__2(v_pkg_2276_, v_sz_2318_, v___x_2319_, v___x_2317_, v___y_2280_, v___x_2275_, v___y_2282_, v___y_2283_, v___y_2284_, v_a_2309_);
if (lean_obj_tag(v___x_2320_) == 0)
{
if (v_shouldExport_2272_ == 0)
{
lean_object* v_a_2321_; lean_object* v_a_2322_; lean_object* v___x_2323_; lean_object* v___x_2324_; lean_object* v___x_2325_; lean_object* v___x_2326_; lean_object* v___x_2327_; lean_object* v___x_2328_; lean_object* v___x_2329_; 
v_a_2321_ = lean_ctor_get(v___x_2320_, 0);
lean_inc(v_a_2321_);
v_a_2322_ = lean_ctor_get(v___x_2320_, 1);
lean_inc(v_a_2322_);
lean_dec_ref_known(v___x_2320_, 2);
v___x_2323_ = l_System_FilePath_normalize(v_buildDir_2313_);
v___x_2324_ = l_Lake_joinRelative(v_dir_2277_, v___x_2323_);
v___x_2325_ = l_System_FilePath_normalize(v_nativeLibDir_2314_);
v___x_2326_ = l_Lake_joinRelative(v___x_2324_, v___x_2325_);
v___x_2327_ = l_Lake_LeanLib_libName(v_self_2278_);
v___x_2328_ = l_Lake_nameToStaticLib(v___x_2327_, v_shouldExport_2272_);
v___x_2329_ = l_Lake_joinRelative(v___x_2326_, v___x_2328_);
v___y_2288_ = v_bootstrap_2312_;
v___y_2289_ = v___x_2319_;
v___y_2290_ = v_a_2321_;
v___y_2291_ = v_a_2322_;
v___y_2292_ = v_a_2308_;
v___y_2293_ = v___x_2329_;
goto v___jp_2287_;
}
else
{
lean_object* v_a_2330_; lean_object* v_a_2331_; lean_object* v___x_2332_; lean_object* v___x_2333_; lean_object* v___x_2334_; lean_object* v___x_2335_; lean_object* v___x_2336_; uint8_t v___x_2337_; lean_object* v___x_2338_; lean_object* v___x_2339_; lean_object* v___x_2340_; lean_object* v___x_2341_; 
v_a_2330_ = lean_ctor_get(v___x_2320_, 0);
lean_inc(v_a_2330_);
v_a_2331_ = lean_ctor_get(v___x_2320_, 1);
lean_inc(v_a_2331_);
lean_dec_ref_known(v___x_2320_, 2);
v___x_2332_ = l_System_FilePath_normalize(v_buildDir_2313_);
v___x_2333_ = l_Lake_joinRelative(v_dir_2277_, v___x_2332_);
v___x_2334_ = l_System_FilePath_normalize(v_nativeLibDir_2314_);
v___x_2335_ = l_Lake_joinRelative(v___x_2333_, v___x_2334_);
v___x_2336_ = l_Lake_LeanLib_libName(v_self_2278_);
v___x_2337_ = 0;
v___x_2338_ = l_Lake_nameToStaticLib(v___x_2336_, v___x_2337_);
v___x_2339_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__1));
v___x_2340_ = l_System_FilePath_addExtension(v___x_2338_, v___x_2339_);
v___x_2341_ = l_Lake_joinRelative(v___x_2335_, v___x_2340_);
v___y_2288_ = v_bootstrap_2312_;
v___y_2289_ = v___x_2319_;
v___y_2290_ = v_a_2330_;
v___y_2291_ = v_a_2331_;
v___y_2292_ = v_a_2308_;
v___y_2293_ = v___x_2341_;
goto v___jp_2287_;
}
}
else
{
lean_object* v_a_2342_; lean_object* v_a_2343_; lean_object* v___x_2345_; uint8_t v_isShared_2346_; uint8_t v_isSharedCheck_2350_; 
lean_dec_ref(v_nativeLibDir_2314_);
lean_dec_ref(v_buildDir_2313_);
lean_dec_ref(v_a_2308_);
lean_dec_ref(v___y_2280_);
lean_dec_ref(v_self_2278_);
lean_dec_ref(v_dir_2277_);
lean_dec(v___x_2275_);
lean_dec(v___x_2274_);
v_a_2342_ = lean_ctor_get(v___x_2320_, 0);
v_a_2343_ = lean_ctor_get(v___x_2320_, 1);
v_isSharedCheck_2350_ = !lean_is_exclusive(v___x_2320_);
if (v_isSharedCheck_2350_ == 0)
{
v___x_2345_ = v___x_2320_;
v_isShared_2346_ = v_isSharedCheck_2350_;
goto v_resetjp_2344_;
}
else
{
lean_inc(v_a_2343_);
lean_inc(v_a_2342_);
lean_dec(v___x_2320_);
v___x_2345_ = lean_box(0);
v_isShared_2346_ = v_isSharedCheck_2350_;
goto v_resetjp_2344_;
}
v_resetjp_2344_:
{
lean_object* v___x_2348_; 
if (v_isShared_2346_ == 0)
{
v___x_2348_ = v___x_2345_;
goto v_reusejp_2347_;
}
else
{
lean_object* v_reuseFailAlloc_2349_; 
v_reuseFailAlloc_2349_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2349_, 0, v_a_2342_);
lean_ctor_set(v_reuseFailAlloc_2349_, 1, v_a_2343_);
v___x_2348_ = v_reuseFailAlloc_2349_;
goto v_reusejp_2347_;
}
v_reusejp_2347_:
{
return v___x_2348_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__2___boxed(lean_object** _args){
lean_object* v_config_2393_ = _args[0];
lean_object* v_config_2394_ = _args[1];
lean_object* v_shouldExport_2395_ = _args[2];
lean_object* v___x_2396_ = _args[3];
lean_object* v___x_2397_ = _args[4];
lean_object* v___x_2398_ = _args[5];
lean_object* v_pkg_2399_ = _args[6];
lean_object* v_dir_2400_ = _args[7];
lean_object* v_self_2401_ = _args[8];
lean_object* v___x_2402_ = _args[9];
lean_object* v___y_2403_ = _args[10];
lean_object* v___y_2404_ = _args[11];
lean_object* v___y_2405_ = _args[12];
lean_object* v___y_2406_ = _args[13];
lean_object* v___y_2407_ = _args[14];
lean_object* v___y_2408_ = _args[15];
lean_object* v___y_2409_ = _args[16];
_start:
{
uint8_t v_shouldExport_boxed_2410_; uint8_t v___x_6497__boxed_2411_; lean_object* v_res_2412_; 
v_shouldExport_boxed_2410_ = lean_unbox(v_shouldExport_2395_);
v___x_6497__boxed_2411_ = lean_unbox(v___x_2396_);
v_res_2412_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__2(v_config_2393_, v_config_2394_, v_shouldExport_boxed_2410_, v___x_6497__boxed_2411_, v___x_2397_, v___x_2398_, v_pkg_2399_, v_dir_2400_, v_self_2401_, v___x_2402_, v___y_2403_, v___y_2404_, v___y_2405_, v___y_2406_, v___y_2407_, v___y_2408_);
lean_dec_ref(v___y_2407_);
lean_dec_ref(v___y_2406_);
lean_dec(v___y_2405_);
lean_dec(v___y_2404_);
lean_dec(v_config_2394_);
return v_res_2412_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0(lean_object* v___y_2413_, lean_object* v_self_2414_, uint8_t v_shouldExport_2415_, lean_object* v_a_2416_, lean_object* v_a_2417_, lean_object* v_a_2418_, lean_object* v_a_2419_, lean_object* v_a_2420_){
_start:
{
lean_object* v_toBuildConfig_2422_; lean_object* v_registeredJobs_2423_; uint8_t v_verbosity_2424_; lean_object* v___x_2425_; lean_object* v___x_2426_; lean_object* v___x_2427_; lean_object* v___x_2428_; uint8_t v___x_2429_; uint8_t v___x_2430_; lean_object* v___y_2432_; 
v_toBuildConfig_2422_ = lean_ctor_get(v_a_2419_, 0);
v_registeredJobs_2423_ = lean_ctor_get(v_a_2419_, 4);
v_verbosity_2424_ = lean_ctor_get_uint8(v_toBuildConfig_2422_, sizeof(void*)*6 + 4);
v___x_2425_ = l_Lake_instDataKindFilePath;
v___x_2426_ = lean_box(v_verbosity_2424_);
v___x_2427_ = lean_obj_tag_nat(v___x_2426_);
lean_dec(v___x_2426_);
v___x_2428_ = lean_unsigned_to_nat(2u);
v___x_2429_ = lean_nat_dec_eq(v___x_2427_, v___x_2428_);
v___x_2430_ = 1;
if (v___x_2429_ == 0)
{
lean_object* v___x_2477_; 
v___x_2477_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0___closed__0));
v___y_2432_ = v___x_2477_;
goto v___jp_2431_;
}
else
{
if (v_shouldExport_2415_ == 0)
{
lean_object* v___x_2478_; 
v___x_2478_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__1));
v___y_2432_ = v___x_2478_;
goto v___jp_2431_;
}
else
{
lean_object* v___x_2479_; 
v___x_2479_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__2));
v___y_2432_ = v___x_2479_;
goto v___jp_2431_;
}
}
v___jp_2431_:
{
lean_object* v_pkg_2433_; lean_object* v_name_2434_; lean_object* v_config_2435_; lean_object* v_keyName_2436_; lean_object* v_dir_2437_; lean_object* v_config_2438_; lean_object* v___x_2439_; lean_object* v___x_2440_; lean_object* v___x_2441_; lean_object* v___x_2442_; lean_object* v___x_2443_; lean_object* v___x_2444_; lean_object* v___x_2445_; lean_object* v___x_2446_; lean_object* v___x_2447_; lean_object* v___x_2448_; lean_object* v___x_2449_; lean_object* v___f_2450_; uint8_t v___x_2451_; lean_object* v___x_2452_; 
v_pkg_2433_ = lean_ctor_get(v_self_2414_, 0);
lean_inc_ref_n(v_pkg_2433_, 2);
v_name_2434_ = lean_ctor_get(v_self_2414_, 1);
v_config_2435_ = lean_ctor_get(v_self_2414_, 2);
lean_inc(v_config_2435_);
v_keyName_2436_ = lean_ctor_get(v_pkg_2433_, 2);
v_dir_2437_ = lean_ctor_get(v_pkg_2433_, 4);
lean_inc_ref(v_dir_2437_);
v_config_2438_ = lean_ctor_get(v_pkg_2433_, 6);
lean_inc_ref(v_config_2438_);
lean_inc_n(v_name_2434_, 2);
v___x_2439_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2434_, v___x_2430_);
v___x_2440_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___closed__0));
v___x_2441_ = lean_string_append(v___x_2439_, v___x_2440_);
v___x_2442_ = lean_string_append(v___x_2441_, v___y_2432_);
v___x_2443_ = l_Lake_LeanLib_modulesFacet;
lean_inc(v_keyName_2436_);
v___x_2444_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_2444_, 0, v_keyName_2436_);
lean_ctor_set(v___x_2444_, 1, v_name_2434_);
v___x_2445_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__2));
lean_inc_ref(v_self_2414_);
v___x_2446_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_2446_, 0, v___x_2444_);
lean_ctor_set(v___x_2446_, 1, v___x_2445_);
lean_ctor_set(v___x_2446_, 2, v_self_2414_);
lean_ctor_set(v___x_2446_, 3, v___x_2443_);
v___x_2447_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2447_, 0, v_pkg_2433_);
v___x_2448_ = lean_box(v_shouldExport_2415_);
v___x_2449_ = lean_box(v___x_2430_);
v___f_2450_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___lam__2___boxed), 17, 10);
lean_closure_set(v___f_2450_, 0, v_config_2438_);
lean_closure_set(v___f_2450_, 1, v_config_2435_);
lean_closure_set(v___f_2450_, 2, v___x_2448_);
lean_closure_set(v___f_2450_, 3, v___x_2449_);
lean_closure_set(v___f_2450_, 4, v___x_2425_);
lean_closure_set(v___f_2450_, 5, v___x_2447_);
lean_closure_set(v___f_2450_, 6, v_pkg_2433_);
lean_closure_set(v___f_2450_, 7, v_dir_2437_);
lean_closure_set(v___f_2450_, 8, v_self_2414_);
lean_closure_set(v___f_2450_, 9, v___x_2446_);
v___x_2451_ = 0;
v___x_2452_ = l_Lake_ensureJob___redArg(v___x_2425_, v___f_2450_, v___y_2413_, v_a_2416_, v_a_2417_, v_a_2418_, v_a_2419_, v_a_2420_);
if (lean_obj_tag(v___x_2452_) == 0)
{
lean_object* v_a_2453_; lean_object* v_a_2454_; lean_object* v___x_2456_; uint8_t v_isShared_2457_; uint8_t v_isSharedCheck_2476_; 
v_a_2453_ = lean_ctor_get(v___x_2452_, 0);
v_a_2454_ = lean_ctor_get(v___x_2452_, 1);
v_isSharedCheck_2476_ = !lean_is_exclusive(v___x_2452_);
if (v_isSharedCheck_2476_ == 0)
{
v___x_2456_ = v___x_2452_;
v_isShared_2457_ = v_isSharedCheck_2476_;
goto v_resetjp_2455_;
}
else
{
lean_inc(v_a_2454_);
lean_inc(v_a_2453_);
lean_dec(v___x_2452_);
v___x_2456_ = lean_box(0);
v_isShared_2457_ = v_isSharedCheck_2476_;
goto v_resetjp_2455_;
}
v_resetjp_2455_:
{
lean_object* v_task_2458_; lean_object* v_kind_2459_; lean_object* v___x_2461_; uint8_t v_isShared_2462_; uint8_t v_isSharedCheck_2474_; 
v_task_2458_ = lean_ctor_get(v_a_2453_, 0);
v_kind_2459_ = lean_ctor_get(v_a_2453_, 1);
v_isSharedCheck_2474_ = !lean_is_exclusive(v_a_2453_);
if (v_isSharedCheck_2474_ == 0)
{
lean_object* v_unused_2475_; 
v_unused_2475_ = lean_ctor_get(v_a_2453_, 2);
lean_dec(v_unused_2475_);
v___x_2461_ = v_a_2453_;
v_isShared_2462_ = v_isSharedCheck_2474_;
goto v_resetjp_2460_;
}
else
{
lean_inc(v_kind_2459_);
lean_inc(v_task_2458_);
lean_dec(v_a_2453_);
v___x_2461_ = lean_box(0);
v_isShared_2462_ = v_isSharedCheck_2474_;
goto v_resetjp_2460_;
}
v_resetjp_2460_:
{
lean_object* v_job_2464_; 
if (v_isShared_2462_ == 0)
{
lean_ctor_set(v___x_2461_, 2, v___x_2442_);
v_job_2464_ = v___x_2461_;
goto v_reusejp_2463_;
}
else
{
lean_object* v_reuseFailAlloc_2473_; 
v_reuseFailAlloc_2473_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2473_, 0, v_task_2458_);
lean_ctor_set(v_reuseFailAlloc_2473_, 1, v_kind_2459_);
lean_ctor_set(v_reuseFailAlloc_2473_, 2, v___x_2442_);
v_job_2464_ = v_reuseFailAlloc_2473_;
goto v_reusejp_2463_;
}
v_reusejp_2463_:
{
lean_object* v___x_2465_; lean_object* v___x_2466_; lean_object* v___x_2467_; lean_object* v___x_2468_; lean_object* v___x_2469_; lean_object* v___x_2471_; 
lean_ctor_set_uint8(v_job_2464_, sizeof(void*)*3, v___x_2451_);
v___x_2465_ = lean_st_ref_take(v_registeredJobs_2423_);
lean_inc_ref(v_job_2464_);
v___x_2466_ = l_Lake_Job_toOpaque___redArg(v_job_2464_);
v___x_2467_ = lean_array_push(v___x_2465_, v___x_2466_);
v___x_2468_ = lean_st_ref_put(v_registeredJobs_2423_, v___x_2467_);
v___x_2469_ = l_Lake_Job_renew___redArg(v_job_2464_);
if (v_isShared_2457_ == 0)
{
lean_ctor_set(v___x_2456_, 0, v___x_2469_);
v___x_2471_ = v___x_2456_;
goto v_reusejp_2470_;
}
else
{
lean_object* v_reuseFailAlloc_2472_; 
v_reuseFailAlloc_2472_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2472_, 0, v___x_2469_);
lean_ctor_set(v_reuseFailAlloc_2472_, 1, v_a_2454_);
v___x_2471_ = v_reuseFailAlloc_2472_;
goto v_reusejp_2470_;
}
v_reusejp_2470_:
{
return v___x_2471_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_2442_);
return v___x_2452_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0___boxed(lean_object* v___y_2480_, lean_object* v_self_2481_, lean_object* v_shouldExport_2482_, lean_object* v_a_2483_, lean_object* v_a_2484_, lean_object* v_a_2485_, lean_object* v_a_2486_, lean_object* v_a_2487_, lean_object* v_a_2488_){
_start:
{
uint8_t v_shouldExport_boxed_2489_; lean_object* v_res_2490_; 
v_shouldExport_boxed_2489_ = lean_unbox(v_shouldExport_2482_);
v_res_2490_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0(v___y_2480_, v_self_2481_, v_shouldExport_boxed_2489_, v_a_2483_, v_a_2484_, v_a_2485_, v_a_2486_, v_a_2487_);
lean_dec_ref(v_a_2486_);
lean_dec_ref(v_a_2485_);
lean_dec(v_a_2484_);
lean_dec(v_a_2483_);
return v_res_2490_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_staticFacetConfig___lam__0(lean_object* v_x_2491_, lean_object* v___y_2492_, lean_object* v___y_2493_, lean_object* v___y_2494_, lean_object* v___y_2495_, lean_object* v___y_2496_, lean_object* v___y_2497_){
_start:
{
uint8_t v___x_2499_; lean_object* v___x_2500_; 
v___x_2499_ = 0;
v___x_2500_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0(v___y_2492_, v_x_2491_, v___x_2499_, v___y_2493_, v___y_2494_, v___y_2495_, v___y_2496_, v___y_2497_);
return v___x_2500_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_staticFacetConfig___lam__0___boxed(lean_object* v_x_2501_, lean_object* v___y_2502_, lean_object* v___y_2503_, lean_object* v___y_2504_, lean_object* v___y_2505_, lean_object* v___y_2506_, lean_object* v___y_2507_, lean_object* v___y_2508_){
_start:
{
lean_object* v_res_2509_; 
v_res_2509_ = l_Lake_LeanLib_staticFacetConfig___lam__0(v_x_2501_, v___y_2502_, v___y_2503_, v___y_2504_, v___y_2505_, v___y_2506_, v___y_2507_);
lean_dec_ref(v___y_2506_);
lean_dec_ref(v___y_2505_);
lean_dec(v___y_2504_);
lean_dec(v___y_2503_);
return v_res_2509_;
}
}
static lean_object* _init_l_Lake_LeanLib_staticFacetConfig___closed__2(void){
_start:
{
lean_object* v___f_2512_; uint8_t v___x_2513_; lean_object* v___x_2514_; lean_object* v___f_2515_; lean_object* v___x_2516_; lean_object* v___x_2517_; 
v___f_2512_ = ((lean_object*)(l_Lake_LeanLib_staticFacetConfig___closed__1));
v___x_2513_ = 1;
v___x_2514_ = l_Lake_instDataKindFilePath;
v___f_2515_ = ((lean_object*)(l_Lake_LeanLib_staticFacetConfig___closed__0));
v___x_2516_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__2));
v___x_2517_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_2517_, 0, v___x_2516_);
lean_ctor_set(v___x_2517_, 1, v___f_2515_);
lean_ctor_set(v___x_2517_, 2, v___x_2514_);
lean_ctor_set(v___x_2517_, 3, v___f_2512_);
lean_ctor_set_uint8(v___x_2517_, sizeof(void*)*4, v___x_2513_);
lean_ctor_set_uint8(v___x_2517_, sizeof(void*)*4 + 1, v___x_2513_);
return v___x_2517_;
}
}
static lean_object* _init_l_Lake_LeanLib_staticFacetConfig(void){
_start:
{
lean_object* v___x_2518_; 
v___x_2518_ = lean_obj_once(&l_Lake_LeanLib_staticFacetConfig___closed__2, &l_Lake_LeanLib_staticFacetConfig___closed__2_once, _init_l_Lake_LeanLib_staticFacetConfig___closed__2);
return v___x_2518_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__3(lean_object* v_a_2519_, lean_object* v_as_2520_, size_t v_i_2521_, size_t v_stop_2522_, lean_object* v_b_2523_, lean_object* v___y_2524_, lean_object* v___y_2525_, lean_object* v___y_2526_, lean_object* v___y_2527_, lean_object* v___y_2528_, lean_object* v___y_2529_){
_start:
{
lean_object* v___x_2531_; 
v___x_2531_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__3___redArg(v_a_2519_, v_as_2520_, v_i_2521_, v_stop_2522_, v_b_2523_, v___y_2529_);
return v___x_2531_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__3___boxed(lean_object* v_a_2532_, lean_object* v_as_2533_, lean_object* v_i_2534_, lean_object* v_stop_2535_, lean_object* v_b_2536_, lean_object* v___y_2537_, lean_object* v___y_2538_, lean_object* v___y_2539_, lean_object* v___y_2540_, lean_object* v___y_2541_, lean_object* v___y_2542_, lean_object* v___y_2543_){
_start:
{
size_t v_i_boxed_2544_; size_t v_stop_boxed_2545_; lean_object* v_res_2546_; 
v_i_boxed_2544_ = lean_unbox_usize(v_i_2534_);
lean_dec(v_i_2534_);
v_stop_boxed_2545_ = lean_unbox_usize(v_stop_2535_);
lean_dec(v_stop_2535_);
v_res_2546_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__3(v_a_2532_, v_as_2533_, v_i_boxed_2544_, v_stop_boxed_2545_, v_b_2536_, v___y_2537_, v___y_2538_, v___y_2539_, v___y_2540_, v___y_2541_, v___y_2542_);
lean_dec_ref(v___y_2541_);
lean_dec_ref(v___y_2540_);
lean_dec(v___y_2539_);
lean_dec(v___y_2538_);
lean_dec_ref(v___y_2537_);
lean_dec_ref(v_as_2533_);
lean_dec(v_a_2532_);
return v_res_2546_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_staticExportFacetConfig___lam__0(lean_object* v_x_2547_, lean_object* v___y_2548_, lean_object* v___y_2549_, lean_object* v___y_2550_, lean_object* v___y_2551_, lean_object* v___y_2552_, lean_object* v___y_2553_){
_start:
{
uint8_t v___x_2555_; lean_object* v___x_2556_; 
v___x_2555_ = 1;
v___x_2556_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0(v___y_2548_, v_x_2547_, v___x_2555_, v___y_2549_, v___y_2550_, v___y_2551_, v___y_2552_, v___y_2553_);
return v___x_2556_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_staticExportFacetConfig___lam__0___boxed(lean_object* v_x_2557_, lean_object* v___y_2558_, lean_object* v___y_2559_, lean_object* v___y_2560_, lean_object* v___y_2561_, lean_object* v___y_2562_, lean_object* v___y_2563_, lean_object* v___y_2564_){
_start:
{
lean_object* v_res_2565_; 
v_res_2565_ = l_Lake_LeanLib_staticExportFacetConfig___lam__0(v_x_2557_, v___y_2558_, v___y_2559_, v___y_2560_, v___y_2561_, v___y_2562_, v___y_2563_);
lean_dec_ref(v___y_2562_);
lean_dec_ref(v___y_2561_);
lean_dec(v___y_2560_);
lean_dec(v___y_2559_);
return v_res_2565_;
}
}
static lean_object* _init_l_Lake_LeanLib_staticExportFacetConfig___closed__1(void){
_start:
{
lean_object* v___f_2567_; uint8_t v___x_2568_; lean_object* v___x_2569_; lean_object* v___f_2570_; lean_object* v___x_2571_; lean_object* v___x_2572_; 
v___f_2567_ = ((lean_object*)(l_Lake_LeanLib_staticFacetConfig___closed__1));
v___x_2568_ = 1;
v___x_2569_ = l_Lake_instDataKindFilePath;
v___f_2570_ = ((lean_object*)(l_Lake_LeanLib_staticExportFacetConfig___closed__0));
v___x_2571_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__2));
v___x_2572_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_2572_, 0, v___x_2571_);
lean_ctor_set(v___x_2572_, 1, v___f_2570_);
lean_ctor_set(v___x_2572_, 2, v___x_2569_);
lean_ctor_set(v___x_2572_, 3, v___f_2567_);
lean_ctor_set_uint8(v___x_2572_, sizeof(void*)*4, v___x_2568_);
lean_ctor_set_uint8(v___x_2572_, sizeof(void*)*4 + 1, v___x_2568_);
return v___x_2572_;
}
}
static lean_object* _init_l_Lake_LeanLib_staticExportFacetConfig(void){
_start:
{
lean_object* v___x_2573_; 
v___x_2573_ = lean_obj_once(&l_Lake_LeanLib_staticExportFacetConfig___closed__1, &l_Lake_LeanLib_staticExportFacetConfig___closed__1_once, _init_l_Lake_LeanLib_staticExportFacetConfig___closed__1);
return v___x_2573_;
}
}
static lean_object* _init_l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__1___closed__0(void){
_start:
{
uint8_t v___x_2574_; lean_object* v_name_2575_; lean_object* v___x_2576_; 
v___x_2574_ = 1;
v_name_2575_ = l_Lake_instDataKindDynlib;
v___x_2576_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2575_, v___x_2574_);
return v___x_2576_;
}
}
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__1(lean_object* v_defaultPkg_2577_, lean_object* v_self_2578_, lean_object* v_a_2579_, lean_object* v_a_2580_, lean_object* v_a_2581_, lean_object* v_a_2582_, lean_object* v_a_2583_, lean_object* v_a_2584_){
_start:
{
lean_object* v_name_2586_; uint8_t v___x_2587_; lean_object* v___x_2588_; 
v_name_2586_ = l_Lake_instDataKindDynlib;
v___x_2587_ = 1;
lean_inc_ref_n(v_self_2578_, 2);
v___x_2588_ = l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux(v_defaultPkg_2577_, v_self_2578_, v_self_2578_, v___x_2587_, v_a_2579_, v_a_2580_, v_a_2581_, v_a_2582_, v_a_2583_, v_a_2584_);
if (lean_obj_tag(v___x_2588_) == 0)
{
lean_object* v_a_2589_; lean_object* v_snd_2590_; lean_object* v_a_2591_; lean_object* v___x_2593_; uint8_t v_isShared_2594_; uint8_t v_isSharedCheck_2625_; 
v_a_2589_ = lean_ctor_get(v___x_2588_, 0);
v_snd_2590_ = lean_ctor_get(v_a_2589_, 1);
lean_inc(v_snd_2590_);
v_a_2591_ = lean_ctor_get(v___x_2588_, 1);
v_isSharedCheck_2625_ = !lean_is_exclusive(v___x_2588_);
if (v_isSharedCheck_2625_ == 0)
{
lean_object* v_unused_2626_; 
v_unused_2626_ = lean_ctor_get(v___x_2588_, 0);
lean_dec(v_unused_2626_);
v___x_2593_ = v___x_2588_;
v_isShared_2594_ = v_isSharedCheck_2625_;
goto v_resetjp_2592_;
}
else
{
lean_inc(v_a_2591_);
lean_dec(v___x_2588_);
v___x_2593_ = lean_box(0);
v_isShared_2594_ = v_isSharedCheck_2625_;
goto v_resetjp_2592_;
}
v_resetjp_2592_:
{
lean_object* v_kind_2595_; uint8_t v___x_2596_; 
v_kind_2595_ = lean_ctor_get(v_snd_2590_, 1);
v___x_2596_ = lean_name_eq(v_kind_2595_, v_name_2586_);
if (v___x_2596_ == 0)
{
lean_object* v___y_2598_; uint8_t v___x_2616_; 
lean_inc(v_kind_2595_);
lean_dec(v_snd_2590_);
v___x_2616_ = l_Lean_Name_isAnonymous(v_kind_2595_);
if (v___x_2616_ == 0)
{
lean_object* v___x_2617_; lean_object* v___x_2618_; lean_object* v___x_2619_; lean_object* v___x_2620_; 
v___x_2617_ = ((lean_object*)(l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__4));
v___x_2618_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_kind_2595_, v___x_2587_);
v___x_2619_ = lean_string_append(v___x_2617_, v___x_2618_);
lean_dec_ref(v___x_2618_);
v___x_2620_ = lean_string_append(v___x_2619_, v___x_2617_);
v___y_2598_ = v___x_2620_;
goto v___jp_2597_;
}
else
{
lean_object* v___x_2621_; 
lean_dec(v_kind_2595_);
v___x_2621_ = ((lean_object*)(l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__5));
v___y_2598_ = v___x_2621_;
goto v___jp_2597_;
}
v___jp_2597_:
{
lean_object* v___x_2599_; lean_object* v___x_2600_; lean_object* v___x_2601_; lean_object* v___x_2602_; lean_object* v___x_2603_; lean_object* v___x_2604_; lean_object* v___x_2605_; lean_object* v___x_2606_; lean_object* v___x_2607_; lean_object* v___x_2608_; uint8_t v___x_2609_; lean_object* v___x_2610_; lean_object* v___x_2611_; lean_object* v___x_2612_; lean_object* v___x_2614_; 
v___x_2599_ = ((lean_object*)(l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__0));
v___x_2600_ = l_Lake_PartialBuildKey_toString(v_self_2578_);
v___x_2601_ = lean_string_append(v___x_2599_, v___x_2600_);
lean_dec_ref(v___x_2600_);
v___x_2602_ = ((lean_object*)(l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__1));
v___x_2603_ = lean_string_append(v___x_2601_, v___x_2602_);
v___x_2604_ = lean_obj_once(&l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__1___closed__0, &l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__1___closed__0_once, _init_l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__1___closed__0);
v___x_2605_ = lean_string_append(v___x_2603_, v___x_2604_);
v___x_2606_ = ((lean_object*)(l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1___closed__3));
v___x_2607_ = lean_string_append(v___x_2605_, v___x_2606_);
v___x_2608_ = lean_string_append(v___x_2607_, v___y_2598_);
lean_dec_ref(v___y_2598_);
v___x_2609_ = 3;
v___x_2610_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2610_, 0, v___x_2608_);
lean_ctor_set_uint8(v___x_2610_, sizeof(void*)*1, v___x_2609_);
v___x_2611_ = lean_array_get_size(v_a_2591_);
v___x_2612_ = lean_array_push(v_a_2591_, v___x_2610_);
if (v_isShared_2594_ == 0)
{
lean_ctor_set_tag(v___x_2593_, 1);
lean_ctor_set(v___x_2593_, 1, v___x_2612_);
lean_ctor_set(v___x_2593_, 0, v___x_2611_);
v___x_2614_ = v___x_2593_;
goto v_reusejp_2613_;
}
else
{
lean_object* v_reuseFailAlloc_2615_; 
v_reuseFailAlloc_2615_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2615_, 0, v___x_2611_);
lean_ctor_set(v_reuseFailAlloc_2615_, 1, v___x_2612_);
v___x_2614_ = v_reuseFailAlloc_2615_;
goto v_reusejp_2613_;
}
v_reusejp_2613_:
{
return v___x_2614_;
}
}
}
else
{
lean_object* v___x_2623_; 
lean_dec_ref(v_self_2578_);
if (v_isShared_2594_ == 0)
{
lean_ctor_set(v___x_2593_, 0, v_snd_2590_);
v___x_2623_ = v___x_2593_;
goto v_reusejp_2622_;
}
else
{
lean_object* v_reuseFailAlloc_2624_; 
v_reuseFailAlloc_2624_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2624_, 0, v_snd_2590_);
lean_ctor_set(v_reuseFailAlloc_2624_, 1, v_a_2591_);
v___x_2623_ = v_reuseFailAlloc_2624_;
goto v_reusejp_2622_;
}
v_reusejp_2622_:
{
return v___x_2623_;
}
}
}
}
else
{
lean_object* v_a_2627_; lean_object* v_a_2628_; lean_object* v___x_2630_; uint8_t v_isShared_2631_; uint8_t v_isSharedCheck_2635_; 
lean_dec_ref(v_self_2578_);
v_a_2627_ = lean_ctor_get(v___x_2588_, 0);
v_a_2628_ = lean_ctor_get(v___x_2588_, 1);
v_isSharedCheck_2635_ = !lean_is_exclusive(v___x_2588_);
if (v_isSharedCheck_2635_ == 0)
{
v___x_2630_ = v___x_2588_;
v_isShared_2631_ = v_isSharedCheck_2635_;
goto v_resetjp_2629_;
}
else
{
lean_inc(v_a_2628_);
lean_inc(v_a_2627_);
lean_dec(v___x_2588_);
v___x_2630_ = lean_box(0);
v_isShared_2631_ = v_isSharedCheck_2635_;
goto v_resetjp_2629_;
}
v_resetjp_2629_:
{
lean_object* v___x_2633_; 
if (v_isShared_2631_ == 0)
{
v___x_2633_ = v___x_2630_;
goto v_reusejp_2632_;
}
else
{
lean_object* v_reuseFailAlloc_2634_; 
v_reuseFailAlloc_2634_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2634_, 0, v_a_2627_);
lean_ctor_set(v_reuseFailAlloc_2634_, 1, v_a_2628_);
v___x_2633_ = v_reuseFailAlloc_2634_;
goto v_reusejp_2632_;
}
v_reusejp_2632_:
{
return v___x_2633_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__1___boxed(lean_object* v_defaultPkg_2636_, lean_object* v_self_2637_, lean_object* v_a_2638_, lean_object* v_a_2639_, lean_object* v_a_2640_, lean_object* v_a_2641_, lean_object* v_a_2642_, lean_object* v_a_2643_, lean_object* v_a_2644_){
_start:
{
lean_object* v_res_2645_; 
v_res_2645_ = l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__1(v_defaultPkg_2636_, v_self_2637_, v_a_2638_, v_a_2639_, v_a_2640_, v_a_2641_, v_a_2642_, v_a_2643_);
lean_dec_ref(v_a_2642_);
lean_dec_ref(v_a_2641_);
lean_dec(v_a_2640_);
lean_dec(v_a_2639_);
return v_res_2645_;
}
}
static lean_object* _init_l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__5___closed__1(void){
_start:
{
lean_object* v___x_2648_; lean_object* v___x_2649_; lean_object* v___x_2650_; 
v___x_2648_ = ((lean_object*)(l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__5___closed__0));
v___x_2649_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__2, &l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__2_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___closed__2);
v___x_2650_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2650_, 0, v___x_2649_);
lean_ctor_set(v___x_2650_, 1, v___x_2648_);
return v___x_2650_;
}
}
static lean_object* _init_l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__5(void){
_start:
{
lean_object* v___x_2651_; 
v___x_2651_ = lean_obj_once(&l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__5___closed__1, &l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__5___closed__1_once, _init_l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__5___closed__1);
return v___x_2651_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__8(lean_object* v___x_2652_, lean_object* v_as_2653_, size_t v_i_2654_, size_t v_stop_2655_, lean_object* v_b_2656_, lean_object* v___y_2657_, lean_object* v___y_2658_, lean_object* v___y_2659_, lean_object* v___y_2660_, lean_object* v___y_2661_, lean_object* v___y_2662_){
_start:
{
uint8_t v___x_2664_; 
v___x_2664_ = lean_usize_dec_eq(v_i_2654_, v_stop_2655_);
if (v___x_2664_ == 0)
{
lean_object* v___x_2665_; lean_object* v___x_2666_; 
v___x_2665_ = lean_array_uget_borrowed(v_as_2653_, v_i_2654_);
lean_inc_ref(v___y_2657_);
lean_inc(v___x_2665_);
lean_inc_ref(v___x_2652_);
v___x_2666_ = l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__1(v___x_2652_, v___x_2665_, v___y_2657_, v___y_2658_, v___y_2659_, v___y_2660_, v___y_2661_, v___y_2662_);
if (lean_obj_tag(v___x_2666_) == 0)
{
lean_object* v_a_2667_; lean_object* v_a_2668_; lean_object* v___x_2669_; size_t v___x_2670_; size_t v___x_2671_; 
v_a_2667_ = lean_ctor_get(v___x_2666_, 0);
lean_inc(v_a_2667_);
v_a_2668_ = lean_ctor_get(v___x_2666_, 1);
lean_inc(v_a_2668_);
lean_dec_ref_known(v___x_2666_, 2);
v___x_2669_ = lean_array_push(v_b_2656_, v_a_2667_);
v___x_2670_ = ((size_t)1ULL);
v___x_2671_ = lean_usize_add(v_i_2654_, v___x_2670_);
v_i_2654_ = v___x_2671_;
v_b_2656_ = v___x_2669_;
v___y_2662_ = v_a_2668_;
goto _start;
}
else
{
lean_object* v_a_2673_; lean_object* v_a_2674_; lean_object* v___x_2676_; uint8_t v_isShared_2677_; uint8_t v_isSharedCheck_2681_; 
lean_dec_ref(v___y_2657_);
lean_dec_ref(v_b_2656_);
lean_dec_ref(v___x_2652_);
v_a_2673_ = lean_ctor_get(v___x_2666_, 0);
v_a_2674_ = lean_ctor_get(v___x_2666_, 1);
v_isSharedCheck_2681_ = !lean_is_exclusive(v___x_2666_);
if (v_isSharedCheck_2681_ == 0)
{
v___x_2676_ = v___x_2666_;
v_isShared_2677_ = v_isSharedCheck_2681_;
goto v_resetjp_2675_;
}
else
{
lean_inc(v_a_2674_);
lean_inc(v_a_2673_);
lean_dec(v___x_2666_);
v___x_2676_ = lean_box(0);
v_isShared_2677_ = v_isSharedCheck_2681_;
goto v_resetjp_2675_;
}
v_resetjp_2675_:
{
lean_object* v___x_2679_; 
if (v_isShared_2677_ == 0)
{
v___x_2679_ = v___x_2676_;
goto v_reusejp_2678_;
}
else
{
lean_object* v_reuseFailAlloc_2680_; 
v_reuseFailAlloc_2680_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2680_, 0, v_a_2673_);
lean_ctor_set(v_reuseFailAlloc_2680_, 1, v_a_2674_);
v___x_2679_ = v_reuseFailAlloc_2680_;
goto v_reusejp_2678_;
}
v_reusejp_2678_:
{
return v___x_2679_;
}
}
}
}
else
{
lean_object* v___x_2682_; 
lean_dec_ref(v___y_2657_);
lean_dec_ref(v___x_2652_);
v___x_2682_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2682_, 0, v_b_2656_);
lean_ctor_set(v___x_2682_, 1, v___y_2662_);
return v___x_2682_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__8___boxed(lean_object* v___x_2683_, lean_object* v_as_2684_, lean_object* v_i_2685_, lean_object* v_stop_2686_, lean_object* v_b_2687_, lean_object* v___y_2688_, lean_object* v___y_2689_, lean_object* v___y_2690_, lean_object* v___y_2691_, lean_object* v___y_2692_, lean_object* v___y_2693_, lean_object* v___y_2694_){
_start:
{
size_t v_i_boxed_2695_; size_t v_stop_boxed_2696_; lean_object* v_res_2697_; 
v_i_boxed_2695_ = lean_unbox_usize(v_i_2685_);
lean_dec(v_i_2685_);
v_stop_boxed_2696_ = lean_unbox_usize(v_stop_2686_);
lean_dec(v_stop_2686_);
v_res_2697_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__8(v___x_2683_, v_as_2684_, v_i_boxed_2695_, v_stop_boxed_2696_, v_b_2687_, v___y_2688_, v___y_2689_, v___y_2690_, v___y_2691_, v___y_2692_, v___y_2693_);
lean_dec_ref(v___y_2692_);
lean_dec_ref(v___y_2691_);
lean_dec(v___y_2690_);
lean_dec(v___y_2689_);
lean_dec_ref(v_as_2684_);
return v_res_2697_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_insert___at___00Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0_spec__0(lean_object* v_self_2698_, lean_object* v_a_2699_){
_start:
{
lean_object* v_toHashSet_2700_; lean_object* v_toArray_2701_; uint8_t v___x_2702_; 
v_toHashSet_2700_ = lean_ctor_get(v_self_2698_, 0);
v_toArray_2701_ = lean_ctor_get(v_self_2698_, 1);
v___x_2702_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__0___redArg(v_toHashSet_2700_, v_a_2699_);
if (v___x_2702_ == 0)
{
lean_object* v___x_2704_; uint8_t v_isShared_2705_; uint8_t v_isSharedCheck_2712_; 
lean_inc_ref(v_toArray_2701_);
lean_inc_ref(v_toHashSet_2700_);
v_isSharedCheck_2712_ = !lean_is_exclusive(v_self_2698_);
if (v_isSharedCheck_2712_ == 0)
{
lean_object* v_unused_2713_; lean_object* v_unused_2714_; 
v_unused_2713_ = lean_ctor_get(v_self_2698_, 1);
lean_dec(v_unused_2713_);
v_unused_2714_ = lean_ctor_get(v_self_2698_, 0);
lean_dec(v_unused_2714_);
v___x_2704_ = v_self_2698_;
v_isShared_2705_ = v_isSharedCheck_2712_;
goto v_resetjp_2703_;
}
else
{
lean_dec(v_self_2698_);
v___x_2704_ = lean_box(0);
v_isShared_2705_ = v_isSharedCheck_2712_;
goto v_resetjp_2703_;
}
v_resetjp_2703_:
{
lean_object* v___x_2706_; lean_object* v___x_2707_; lean_object* v___x_2708_; lean_object* v___x_2710_; 
v___x_2706_ = lean_box(0);
lean_inc_ref(v_a_2699_);
v___x_2707_ = l_Std_DHashMap_Internal_Raw_u2080_insertIfNew___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go_spec__1___redArg(v_toHashSet_2700_, v_a_2699_, v___x_2706_);
v___x_2708_ = lean_array_push(v_toArray_2701_, v_a_2699_);
if (v_isShared_2705_ == 0)
{
lean_ctor_set(v___x_2704_, 1, v___x_2708_);
lean_ctor_set(v___x_2704_, 0, v___x_2707_);
v___x_2710_ = v___x_2704_;
goto v_reusejp_2709_;
}
else
{
lean_object* v_reuseFailAlloc_2711_; 
v_reuseFailAlloc_2711_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2711_, 0, v___x_2707_);
lean_ctor_set(v_reuseFailAlloc_2711_, 1, v___x_2708_);
v___x_2710_ = v_reuseFailAlloc_2711_;
goto v_reusejp_2709_;
}
v_reusejp_2709_:
{
return v___x_2710_;
}
}
}
else
{
lean_dec_ref(v_a_2699_);
return v_self_2698_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0_spec__1(lean_object* v_as_2715_, size_t v_i_2716_, size_t v_stop_2717_, lean_object* v_b_2718_){
_start:
{
uint8_t v___x_2719_; 
v___x_2719_ = lean_usize_dec_eq(v_i_2716_, v_stop_2717_);
if (v___x_2719_ == 0)
{
lean_object* v___x_2720_; lean_object* v___x_2721_; size_t v___x_2722_; size_t v___x_2723_; 
v___x_2720_ = lean_array_uget_borrowed(v_as_2715_, v_i_2716_);
lean_inc(v___x_2720_);
v___x_2721_ = l_Lake_OrdHashSet_insert___at___00Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0_spec__0(v_b_2718_, v___x_2720_);
v___x_2722_ = ((size_t)1ULL);
v___x_2723_ = lean_usize_add(v_i_2716_, v___x_2722_);
v_i_2716_ = v___x_2723_;
v_b_2718_ = v___x_2721_;
goto _start;
}
else
{
return v_b_2718_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0_spec__1___boxed(lean_object* v_as_2725_, lean_object* v_i_2726_, lean_object* v_stop_2727_, lean_object* v_b_2728_){
_start:
{
size_t v_i_boxed_2729_; size_t v_stop_boxed_2730_; lean_object* v_res_2731_; 
v_i_boxed_2729_ = lean_unbox_usize(v_i_2726_);
lean_dec(v_i_2726_);
v_stop_boxed_2730_ = lean_unbox_usize(v_stop_2727_);
lean_dec(v_stop_2727_);
v_res_2731_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0_spec__1(v_as_2725_, v_i_boxed_2729_, v_stop_boxed_2730_, v_b_2728_);
lean_dec_ref(v_as_2725_);
return v_res_2731_;
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0(lean_object* v_self_2732_, lean_object* v_arr_2733_){
_start:
{
lean_object* v___x_2734_; lean_object* v___x_2735_; uint8_t v___x_2736_; 
v___x_2734_ = lean_unsigned_to_nat(0u);
v___x_2735_ = lean_array_get_size(v_arr_2733_);
v___x_2736_ = lean_nat_dec_lt(v___x_2734_, v___x_2735_);
if (v___x_2736_ == 0)
{
return v_self_2732_;
}
else
{
size_t v___x_2737_; size_t v___x_2738_; lean_object* v___x_2739_; 
v___x_2737_ = ((size_t)0ULL);
v___x_2738_ = lean_usize_of_nat(v___x_2735_);
v___x_2739_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0_spec__1(v_arr_2733_, v___x_2737_, v___x_2738_, v_self_2732_);
return v___x_2739_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0___boxed(lean_object* v_self_2740_, lean_object* v_arr_2741_){
_start:
{
lean_object* v_res_2742_; 
v_res_2742_ = l_Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0(v_self_2740_, v_arr_2741_);
lean_dec_ref(v_arr_2741_);
return v_res_2742_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__7(lean_object* v_as_2743_, size_t v_i_2744_, size_t v_stop_2745_, lean_object* v_b_2746_, lean_object* v___y_2747_, lean_object* v___y_2748_, lean_object* v___y_2749_, lean_object* v___y_2750_, lean_object* v___y_2751_, lean_object* v___y_2752_){
_start:
{
uint8_t v___x_2754_; 
v___x_2754_ = lean_usize_dec_eq(v_i_2744_, v_stop_2745_);
if (v___x_2754_ == 0)
{
lean_object* v___x_2755_; lean_object* v_lib_2756_; lean_object* v_pkg_2757_; lean_object* v_name_2758_; lean_object* v_keyName_2759_; lean_object* v___x_2760_; lean_object* v___x_2761_; lean_object* v___x_2762_; lean_object* v___x_2763_; lean_object* v___x_2764_; 
v___x_2755_ = lean_array_uget_borrowed(v_as_2743_, v_i_2744_);
v_lib_2756_ = lean_ctor_get(v___x_2755_, 0);
v_pkg_2757_ = lean_ctor_get(v_lib_2756_, 0);
v_name_2758_ = lean_ctor_get(v___x_2755_, 1);
v_keyName_2759_ = lean_ctor_get(v_pkg_2757_, 2);
v___x_2760_ = l_Lake_Module_transImportsFacet;
lean_inc(v_name_2758_);
lean_inc(v_keyName_2759_);
v___x_2761_ = lean_alloc_ctor(2, 2, 0);
lean_ctor_set(v___x_2761_, 0, v_keyName_2759_);
lean_ctor_set(v___x_2761_, 1, v_name_2758_);
v___x_2762_ = l_Lake_Module_keyword;
lean_inc(v___x_2755_);
v___x_2763_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_2763_, 0, v___x_2761_);
lean_ctor_set(v___x_2763_, 1, v___x_2762_);
lean_ctor_set(v___x_2763_, 2, v___x_2755_);
lean_ctor_set(v___x_2763_, 3, v___x_2760_);
lean_inc_ref(v___y_2747_);
lean_inc_ref(v___y_2751_);
lean_inc_ref(v___y_2750_);
lean_inc(v___y_2749_);
lean_inc(v___y_2748_);
v___x_2764_ = lean_apply_7(v___y_2747_, v___x_2763_, v___y_2748_, v___y_2749_, v___y_2750_, v___y_2751_, v___y_2752_, lean_box(0));
if (lean_obj_tag(v___x_2764_) == 0)
{
lean_object* v_a_2765_; lean_object* v_a_2766_; lean_object* v___x_2767_; 
v_a_2765_ = lean_ctor_get(v___x_2764_, 0);
lean_inc(v_a_2765_);
v_a_2766_ = lean_ctor_get(v___x_2764_, 1);
lean_inc(v_a_2766_);
lean_dec_ref_known(v___x_2764_, 2);
v___x_2767_ = l_Lake_Job_await___redArg(v_a_2765_, v_a_2766_);
if (lean_obj_tag(v___x_2767_) == 0)
{
lean_object* v_a_2768_; lean_object* v_a_2769_; lean_object* v___x_2770_; size_t v___x_2771_; size_t v___x_2772_; 
v_a_2768_ = lean_ctor_get(v___x_2767_, 0);
lean_inc(v_a_2768_);
v_a_2769_ = lean_ctor_get(v___x_2767_, 1);
lean_inc(v_a_2769_);
lean_dec_ref_known(v___x_2767_, 2);
v___x_2770_ = l_Lake_OrdHashSet_appendArray___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__0(v_b_2746_, v_a_2768_);
lean_dec(v_a_2768_);
v___x_2771_ = ((size_t)1ULL);
v___x_2772_ = lean_usize_add(v_i_2744_, v___x_2771_);
v_i_2744_ = v___x_2772_;
v_b_2746_ = v___x_2770_;
v___y_2752_ = v_a_2769_;
goto _start;
}
else
{
lean_object* v_a_2774_; lean_object* v_a_2775_; lean_object* v___x_2777_; uint8_t v_isShared_2778_; uint8_t v_isSharedCheck_2782_; 
lean_dec_ref(v___y_2747_);
lean_dec_ref(v_b_2746_);
v_a_2774_ = lean_ctor_get(v___x_2767_, 0);
v_a_2775_ = lean_ctor_get(v___x_2767_, 1);
v_isSharedCheck_2782_ = !lean_is_exclusive(v___x_2767_);
if (v_isSharedCheck_2782_ == 0)
{
v___x_2777_ = v___x_2767_;
v_isShared_2778_ = v_isSharedCheck_2782_;
goto v_resetjp_2776_;
}
else
{
lean_inc(v_a_2775_);
lean_inc(v_a_2774_);
lean_dec(v___x_2767_);
v___x_2777_ = lean_box(0);
v_isShared_2778_ = v_isSharedCheck_2782_;
goto v_resetjp_2776_;
}
v_resetjp_2776_:
{
lean_object* v___x_2780_; 
if (v_isShared_2778_ == 0)
{
v___x_2780_ = v___x_2777_;
goto v_reusejp_2779_;
}
else
{
lean_object* v_reuseFailAlloc_2781_; 
v_reuseFailAlloc_2781_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2781_, 0, v_a_2774_);
lean_ctor_set(v_reuseFailAlloc_2781_, 1, v_a_2775_);
v___x_2780_ = v_reuseFailAlloc_2781_;
goto v_reusejp_2779_;
}
v_reusejp_2779_:
{
return v___x_2780_;
}
}
}
}
else
{
lean_object* v_a_2783_; lean_object* v_a_2784_; lean_object* v___x_2786_; uint8_t v_isShared_2787_; uint8_t v_isSharedCheck_2791_; 
lean_dec_ref(v___y_2747_);
lean_dec_ref(v_b_2746_);
v_a_2783_ = lean_ctor_get(v___x_2764_, 0);
v_a_2784_ = lean_ctor_get(v___x_2764_, 1);
v_isSharedCheck_2791_ = !lean_is_exclusive(v___x_2764_);
if (v_isSharedCheck_2791_ == 0)
{
v___x_2786_ = v___x_2764_;
v_isShared_2787_ = v_isSharedCheck_2791_;
goto v_resetjp_2785_;
}
else
{
lean_inc(v_a_2784_);
lean_inc(v_a_2783_);
lean_dec(v___x_2764_);
v___x_2786_ = lean_box(0);
v_isShared_2787_ = v_isSharedCheck_2791_;
goto v_resetjp_2785_;
}
v_resetjp_2785_:
{
lean_object* v___x_2789_; 
if (v_isShared_2787_ == 0)
{
v___x_2789_ = v___x_2786_;
goto v_reusejp_2788_;
}
else
{
lean_object* v_reuseFailAlloc_2790_; 
v_reuseFailAlloc_2790_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2790_, 0, v_a_2783_);
lean_ctor_set(v_reuseFailAlloc_2790_, 1, v_a_2784_);
v___x_2789_ = v_reuseFailAlloc_2790_;
goto v_reusejp_2788_;
}
v_reusejp_2788_:
{
return v___x_2789_;
}
}
}
}
else
{
lean_object* v___x_2792_; 
lean_dec_ref(v___y_2747_);
v___x_2792_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2792_, 0, v_b_2746_);
lean_ctor_set(v___x_2792_, 1, v___y_2752_);
return v___x_2792_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__7___boxed(lean_object* v_as_2793_, lean_object* v_i_2794_, lean_object* v_stop_2795_, lean_object* v_b_2796_, lean_object* v___y_2797_, lean_object* v___y_2798_, lean_object* v___y_2799_, lean_object* v___y_2800_, lean_object* v___y_2801_, lean_object* v___y_2802_, lean_object* v___y_2803_){
_start:
{
size_t v_i_boxed_2804_; size_t v_stop_boxed_2805_; lean_object* v_res_2806_; 
v_i_boxed_2804_ = lean_unbox_usize(v_i_2794_);
lean_dec(v_i_2794_);
v_stop_boxed_2805_ = lean_unbox_usize(v_stop_2795_);
lean_dec(v_stop_2795_);
v_res_2806_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__7(v_as_2793_, v_i_boxed_2804_, v_stop_boxed_2805_, v_b_2796_, v___y_2797_, v___y_2798_, v___y_2799_, v___y_2800_, v___y_2801_, v___y_2802_);
lean_dec_ref(v___y_2801_);
lean_dec_ref(v___y_2800_);
lean_dec(v___y_2799_);
lean_dec(v___y_2798_);
lean_dec_ref(v_as_2793_);
return v_res_2806_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__2(lean_object* v_as_2807_, size_t v_i_2808_, size_t v_stop_2809_, lean_object* v_b_2810_, lean_object* v___y_2811_, lean_object* v___y_2812_, lean_object* v___y_2813_, lean_object* v___y_2814_, lean_object* v___y_2815_, lean_object* v___y_2816_){
_start:
{
uint8_t v___x_2818_; 
v___x_2818_ = lean_usize_dec_eq(v_i_2808_, v_stop_2809_);
if (v___x_2818_ == 0)
{
lean_object* v___x_2819_; lean_object* v_pkg_2820_; lean_object* v_name_2821_; lean_object* v_keyName_2822_; lean_object* v___x_2823_; lean_object* v___x_2824_; lean_object* v___x_2825_; lean_object* v___x_2826_; lean_object* v___x_2827_; 
v___x_2819_ = lean_array_uget_borrowed(v_as_2807_, v_i_2808_);
v_pkg_2820_ = lean_ctor_get(v___x_2819_, 0);
v_name_2821_ = lean_ctor_get(v___x_2819_, 1);
v_keyName_2822_ = lean_ctor_get(v_pkg_2820_, 2);
v___x_2823_ = l_Lake_ExternLib_dynlibFacet;
lean_inc(v_name_2821_);
lean_inc(v_keyName_2822_);
v___x_2824_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_2824_, 0, v_keyName_2822_);
lean_ctor_set(v___x_2824_, 1, v_name_2821_);
v___x_2825_ = l_Lake_ExternLib_keyword;
lean_inc(v___x_2819_);
v___x_2826_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_2826_, 0, v___x_2824_);
lean_ctor_set(v___x_2826_, 1, v___x_2825_);
lean_ctor_set(v___x_2826_, 2, v___x_2819_);
lean_ctor_set(v___x_2826_, 3, v___x_2823_);
lean_inc_ref(v___y_2811_);
lean_inc_ref(v___y_2815_);
lean_inc_ref(v___y_2814_);
lean_inc(v___y_2813_);
lean_inc(v___y_2812_);
v___x_2827_ = lean_apply_7(v___y_2811_, v___x_2826_, v___y_2812_, v___y_2813_, v___y_2814_, v___y_2815_, v___y_2816_, lean_box(0));
if (lean_obj_tag(v___x_2827_) == 0)
{
lean_object* v_a_2828_; lean_object* v_a_2829_; lean_object* v___x_2830_; size_t v___x_2831_; size_t v___x_2832_; 
v_a_2828_ = lean_ctor_get(v___x_2827_, 0);
lean_inc(v_a_2828_);
v_a_2829_ = lean_ctor_get(v___x_2827_, 1);
lean_inc(v_a_2829_);
lean_dec_ref_known(v___x_2827_, 2);
v___x_2830_ = lean_array_push(v_b_2810_, v_a_2828_);
v___x_2831_ = ((size_t)1ULL);
v___x_2832_ = lean_usize_add(v_i_2808_, v___x_2831_);
v_i_2808_ = v___x_2832_;
v_b_2810_ = v___x_2830_;
v___y_2816_ = v_a_2829_;
goto _start;
}
else
{
lean_object* v_a_2834_; lean_object* v_a_2835_; lean_object* v___x_2837_; uint8_t v_isShared_2838_; uint8_t v_isSharedCheck_2842_; 
lean_dec_ref(v___y_2811_);
lean_dec_ref(v_b_2810_);
v_a_2834_ = lean_ctor_get(v___x_2827_, 0);
v_a_2835_ = lean_ctor_get(v___x_2827_, 1);
v_isSharedCheck_2842_ = !lean_is_exclusive(v___x_2827_);
if (v_isSharedCheck_2842_ == 0)
{
v___x_2837_ = v___x_2827_;
v_isShared_2838_ = v_isSharedCheck_2842_;
goto v_resetjp_2836_;
}
else
{
lean_inc(v_a_2835_);
lean_inc(v_a_2834_);
lean_dec(v___x_2827_);
v___x_2837_ = lean_box(0);
v_isShared_2838_ = v_isSharedCheck_2842_;
goto v_resetjp_2836_;
}
v_resetjp_2836_:
{
lean_object* v___x_2840_; 
if (v_isShared_2838_ == 0)
{
v___x_2840_ = v___x_2837_;
goto v_reusejp_2839_;
}
else
{
lean_object* v_reuseFailAlloc_2841_; 
v_reuseFailAlloc_2841_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2841_, 0, v_a_2834_);
lean_ctor_set(v_reuseFailAlloc_2841_, 1, v_a_2835_);
v___x_2840_ = v_reuseFailAlloc_2841_;
goto v_reusejp_2839_;
}
v_reusejp_2839_:
{
return v___x_2840_;
}
}
}
}
else
{
lean_object* v___x_2843_; 
lean_dec_ref(v___y_2811_);
v___x_2843_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2843_, 0, v_b_2810_);
lean_ctor_set(v___x_2843_, 1, v___y_2816_);
return v___x_2843_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__2___boxed(lean_object* v_as_2844_, lean_object* v_i_2845_, lean_object* v_stop_2846_, lean_object* v_b_2847_, lean_object* v___y_2848_, lean_object* v___y_2849_, lean_object* v___y_2850_, lean_object* v___y_2851_, lean_object* v___y_2852_, lean_object* v___y_2853_, lean_object* v___y_2854_){
_start:
{
size_t v_i_boxed_2855_; size_t v_stop_boxed_2856_; lean_object* v_res_2857_; 
v_i_boxed_2855_ = lean_unbox_usize(v_i_2845_);
lean_dec(v_i_2845_);
v_stop_boxed_2856_ = lean_unbox_usize(v_stop_2846_);
lean_dec(v_stop_2846_);
v_res_2857_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__2(v_as_2844_, v_i_boxed_2855_, v_stop_boxed_2856_, v_b_2847_, v___y_2848_, v___y_2849_, v___y_2850_, v___y_2851_, v___y_2852_, v___y_2853_);
lean_dec_ref(v___y_2852_);
lean_dec_ref(v___y_2851_);
lean_dec(v___y_2850_);
lean_dec(v___y_2849_);
lean_dec_ref(v_as_2844_);
return v_res_2857_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__6(lean_object* v_as_2858_, size_t v_i_2859_, size_t v_stop_2860_, lean_object* v_b_2861_, lean_object* v___y_2862_, lean_object* v___y_2863_, lean_object* v___y_2864_, lean_object* v___y_2865_, lean_object* v___y_2866_, lean_object* v___y_2867_){
_start:
{
uint8_t v___x_2869_; 
v___x_2869_ = lean_usize_dec_eq(v_i_2859_, v_stop_2860_);
if (v___x_2869_ == 0)
{
lean_object* v_fst_2870_; lean_object* v_snd_2871_; lean_object* v___x_2872_; lean_object* v_lib_2873_; lean_object* v___x_2875_; uint8_t v_isShared_2876_; uint8_t v_isSharedCheck_2916_; 
v_fst_2870_ = lean_ctor_get(v_b_2861_, 0);
v_snd_2871_ = lean_ctor_get(v_b_2861_, 1);
v___x_2872_ = lean_array_uget(v_as_2858_, v_i_2859_);
v_lib_2873_ = lean_ctor_get(v___x_2872_, 0);
v_isSharedCheck_2916_ = !lean_is_exclusive(v___x_2872_);
if (v_isSharedCheck_2916_ == 0)
{
lean_object* v_unused_2917_; 
v_unused_2917_ = lean_ctor_get(v___x_2872_, 1);
lean_dec(v_unused_2917_);
v___x_2875_ = v___x_2872_;
v_isShared_2876_ = v_isSharedCheck_2916_;
goto v_resetjp_2874_;
}
else
{
lean_inc(v_lib_2873_);
lean_dec(v___x_2872_);
v___x_2875_ = lean_box(0);
v_isShared_2876_ = v_isSharedCheck_2916_;
goto v_resetjp_2874_;
}
v_resetjp_2874_:
{
lean_object* v_pkg_2877_; lean_object* v_name_2878_; lean_object* v_a_2880_; lean_object* v_a_2881_; uint8_t v___x_2885_; 
v_pkg_2877_ = lean_ctor_get(v_lib_2873_, 0);
v_name_2878_ = lean_ctor_get(v_lib_2873_, 1);
lean_inc(v_name_2878_);
v___x_2885_ = l_Lean_NameSet_contains(v_fst_2870_, v_name_2878_);
if (v___x_2885_ == 0)
{
lean_object* v___x_2887_; uint8_t v_isShared_2888_; uint8_t v_isSharedCheck_2913_; 
lean_inc(v_snd_2871_);
lean_inc(v_fst_2870_);
v_isSharedCheck_2913_ = !lean_is_exclusive(v_b_2861_);
if (v_isSharedCheck_2913_ == 0)
{
lean_object* v_unused_2914_; lean_object* v_unused_2915_; 
v_unused_2914_ = lean_ctor_get(v_b_2861_, 1);
lean_dec(v_unused_2914_);
v_unused_2915_ = lean_ctor_get(v_b_2861_, 0);
lean_dec(v_unused_2915_);
v___x_2887_ = v_b_2861_;
v_isShared_2888_ = v_isSharedCheck_2913_;
goto v_resetjp_2886_;
}
else
{
lean_dec(v_b_2861_);
v___x_2887_ = lean_box(0);
v_isShared_2888_ = v_isSharedCheck_2913_;
goto v_resetjp_2886_;
}
v_resetjp_2886_:
{
lean_object* v_keyName_2889_; lean_object* v___x_2890_; lean_object* v___x_2892_; 
v_keyName_2889_ = lean_ctor_get(v_pkg_2877_, 2);
v___x_2890_ = l_Lake_LeanLib_sharedFacet;
lean_inc(v_name_2878_);
lean_inc(v_keyName_2889_);
if (v_isShared_2876_ == 0)
{
lean_ctor_set_tag(v___x_2875_, 3);
lean_ctor_set(v___x_2875_, 1, v_name_2878_);
lean_ctor_set(v___x_2875_, 0, v_keyName_2889_);
v___x_2892_ = v___x_2875_;
goto v_reusejp_2891_;
}
else
{
lean_object* v_reuseFailAlloc_2912_; 
v_reuseFailAlloc_2912_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2912_, 0, v_keyName_2889_);
lean_ctor_set(v_reuseFailAlloc_2912_, 1, v_name_2878_);
v___x_2892_ = v_reuseFailAlloc_2912_;
goto v_reusejp_2891_;
}
v_reusejp_2891_:
{
lean_object* v___x_2893_; lean_object* v___x_2894_; lean_object* v___x_2895_; 
v___x_2893_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__2));
v___x_2894_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_2894_, 0, v___x_2892_);
lean_ctor_set(v___x_2894_, 1, v___x_2893_);
lean_ctor_set(v___x_2894_, 2, v_lib_2873_);
lean_ctor_set(v___x_2894_, 3, v___x_2890_);
lean_inc_ref(v___y_2862_);
lean_inc_ref(v___y_2866_);
lean_inc_ref(v___y_2865_);
lean_inc(v___y_2864_);
lean_inc(v___y_2863_);
v___x_2895_ = lean_apply_7(v___y_2862_, v___x_2894_, v___y_2863_, v___y_2864_, v___y_2865_, v___y_2866_, v___y_2867_, lean_box(0));
if (lean_obj_tag(v___x_2895_) == 0)
{
lean_object* v_a_2896_; lean_object* v_a_2897_; lean_object* v___x_2898_; lean_object* v___x_2899_; lean_object* v___x_2901_; 
v_a_2896_ = lean_ctor_get(v___x_2895_, 0);
lean_inc(v_a_2896_);
v_a_2897_ = lean_ctor_get(v___x_2895_, 1);
lean_inc(v_a_2897_);
lean_dec_ref_known(v___x_2895_, 2);
v___x_2898_ = lean_array_push(v_snd_2871_, v_a_2896_);
v___x_2899_ = l_Lean_NameSet_insert(v_fst_2870_, v_name_2878_);
if (v_isShared_2888_ == 0)
{
lean_ctor_set(v___x_2887_, 1, v___x_2898_);
lean_ctor_set(v___x_2887_, 0, v___x_2899_);
v___x_2901_ = v___x_2887_;
goto v_reusejp_2900_;
}
else
{
lean_object* v_reuseFailAlloc_2902_; 
v_reuseFailAlloc_2902_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2902_, 0, v___x_2899_);
lean_ctor_set(v_reuseFailAlloc_2902_, 1, v___x_2898_);
v___x_2901_ = v_reuseFailAlloc_2902_;
goto v_reusejp_2900_;
}
v_reusejp_2900_:
{
v_a_2880_ = v___x_2901_;
v_a_2881_ = v_a_2897_;
goto v___jp_2879_;
}
}
else
{
lean_object* v_a_2903_; lean_object* v_a_2904_; lean_object* v___x_2906_; uint8_t v_isShared_2907_; uint8_t v_isSharedCheck_2911_; 
lean_del_object(v___x_2887_);
lean_dec(v_name_2878_);
lean_dec(v_snd_2871_);
lean_dec(v_fst_2870_);
lean_dec_ref(v___y_2862_);
v_a_2903_ = lean_ctor_get(v___x_2895_, 0);
v_a_2904_ = lean_ctor_get(v___x_2895_, 1);
v_isSharedCheck_2911_ = !lean_is_exclusive(v___x_2895_);
if (v_isSharedCheck_2911_ == 0)
{
v___x_2906_ = v___x_2895_;
v_isShared_2907_ = v_isSharedCheck_2911_;
goto v_resetjp_2905_;
}
else
{
lean_inc(v_a_2904_);
lean_inc(v_a_2903_);
lean_dec(v___x_2895_);
v___x_2906_ = lean_box(0);
v_isShared_2907_ = v_isSharedCheck_2911_;
goto v_resetjp_2905_;
}
v_resetjp_2905_:
{
lean_object* v___x_2909_; 
if (v_isShared_2907_ == 0)
{
v___x_2909_ = v___x_2906_;
goto v_reusejp_2908_;
}
else
{
lean_object* v_reuseFailAlloc_2910_; 
v_reuseFailAlloc_2910_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2910_, 0, v_a_2903_);
lean_ctor_set(v_reuseFailAlloc_2910_, 1, v_a_2904_);
v___x_2909_ = v_reuseFailAlloc_2910_;
goto v_reusejp_2908_;
}
v_reusejp_2908_:
{
return v___x_2909_;
}
}
}
}
}
}
else
{
lean_dec(v_name_2878_);
lean_del_object(v___x_2875_);
lean_dec_ref(v_lib_2873_);
v_a_2880_ = v_b_2861_;
v_a_2881_ = v___y_2867_;
goto v___jp_2879_;
}
v___jp_2879_:
{
size_t v___x_2882_; size_t v___x_2883_; 
v___x_2882_ = ((size_t)1ULL);
v___x_2883_ = lean_usize_add(v_i_2859_, v___x_2882_);
v_i_2859_ = v___x_2883_;
v_b_2861_ = v_a_2880_;
v___y_2867_ = v_a_2881_;
goto _start;
}
}
}
else
{
lean_object* v___x_2918_; 
lean_dec_ref(v___y_2862_);
v___x_2918_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2918_, 0, v_b_2861_);
lean_ctor_set(v___x_2918_, 1, v___y_2867_);
return v___x_2918_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__6___boxed(lean_object* v_as_2919_, lean_object* v_i_2920_, lean_object* v_stop_2921_, lean_object* v_b_2922_, lean_object* v___y_2923_, lean_object* v___y_2924_, lean_object* v___y_2925_, lean_object* v___y_2926_, lean_object* v___y_2927_, lean_object* v___y_2928_, lean_object* v___y_2929_){
_start:
{
size_t v_i_boxed_2930_; size_t v_stop_boxed_2931_; lean_object* v_res_2932_; 
v_i_boxed_2930_ = lean_unbox_usize(v_i_2920_);
lean_dec(v_i_2920_);
v_stop_boxed_2931_ = lean_unbox_usize(v_stop_2921_);
lean_dec(v_stop_2921_);
v_res_2932_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__6(v_as_2919_, v_i_boxed_2930_, v_stop_boxed_2931_, v_b_2922_, v___y_2923_, v___y_2924_, v___y_2925_, v___y_2926_, v___y_2927_, v___y_2928_);
lean_dec_ref(v___y_2927_);
lean_dec_ref(v___y_2926_);
lean_dec(v___y_2925_);
lean_dec(v___y_2924_);
lean_dec_ref(v_as_2919_);
return v_res_2932_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__4(lean_object* v___x_2933_, lean_object* v_as_2934_, size_t v_i_2935_, size_t v_stop_2936_, lean_object* v_b_2937_, lean_object* v___y_2938_, lean_object* v___y_2939_, lean_object* v___y_2940_, lean_object* v___y_2941_, lean_object* v___y_2942_, lean_object* v___y_2943_){
_start:
{
uint8_t v___x_2945_; 
v___x_2945_ = lean_usize_dec_eq(v_i_2935_, v_stop_2936_);
if (v___x_2945_ == 0)
{
lean_object* v___x_2946_; lean_object* v___x_2947_; 
v___x_2946_ = lean_array_uget_borrowed(v_as_2934_, v_i_2935_);
lean_inc_ref(v___y_2938_);
lean_inc(v___x_2946_);
lean_inc_ref(v___x_2933_);
v___x_2947_ = l_Lake_Target_fetchIn___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__1(v___x_2933_, v___x_2946_, v___y_2938_, v___y_2939_, v___y_2940_, v___y_2941_, v___y_2942_, v___y_2943_);
if (lean_obj_tag(v___x_2947_) == 0)
{
lean_object* v_a_2948_; lean_object* v_a_2949_; lean_object* v___x_2950_; size_t v___x_2951_; size_t v___x_2952_; 
v_a_2948_ = lean_ctor_get(v___x_2947_, 0);
lean_inc(v_a_2948_);
v_a_2949_ = lean_ctor_get(v___x_2947_, 1);
lean_inc(v_a_2949_);
lean_dec_ref_known(v___x_2947_, 2);
v___x_2950_ = lean_array_push(v_b_2937_, v_a_2948_);
v___x_2951_ = ((size_t)1ULL);
v___x_2952_ = lean_usize_add(v_i_2935_, v___x_2951_);
v_i_2935_ = v___x_2952_;
v_b_2937_ = v___x_2950_;
v___y_2943_ = v_a_2949_;
goto _start;
}
else
{
lean_object* v_a_2954_; lean_object* v_a_2955_; lean_object* v___x_2957_; uint8_t v_isShared_2958_; uint8_t v_isSharedCheck_2962_; 
lean_dec_ref(v___y_2938_);
lean_dec_ref(v_b_2937_);
lean_dec_ref(v___x_2933_);
v_a_2954_ = lean_ctor_get(v___x_2947_, 0);
v_a_2955_ = lean_ctor_get(v___x_2947_, 1);
v_isSharedCheck_2962_ = !lean_is_exclusive(v___x_2947_);
if (v_isSharedCheck_2962_ == 0)
{
v___x_2957_ = v___x_2947_;
v_isShared_2958_ = v_isSharedCheck_2962_;
goto v_resetjp_2956_;
}
else
{
lean_inc(v_a_2955_);
lean_inc(v_a_2954_);
lean_dec(v___x_2947_);
v___x_2957_ = lean_box(0);
v_isShared_2958_ = v_isSharedCheck_2962_;
goto v_resetjp_2956_;
}
v_resetjp_2956_:
{
lean_object* v___x_2960_; 
if (v_isShared_2958_ == 0)
{
v___x_2960_ = v___x_2957_;
goto v_reusejp_2959_;
}
else
{
lean_object* v_reuseFailAlloc_2961_; 
v_reuseFailAlloc_2961_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2961_, 0, v_a_2954_);
lean_ctor_set(v_reuseFailAlloc_2961_, 1, v_a_2955_);
v___x_2960_ = v_reuseFailAlloc_2961_;
goto v_reusejp_2959_;
}
v_reusejp_2959_:
{
return v___x_2960_;
}
}
}
}
else
{
lean_object* v___x_2963_; 
lean_dec_ref(v___y_2938_);
lean_dec_ref(v___x_2933_);
v___x_2963_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2963_, 0, v_b_2937_);
lean_ctor_set(v___x_2963_, 1, v___y_2943_);
return v___x_2963_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__4___boxed(lean_object* v___x_2964_, lean_object* v_as_2965_, lean_object* v_i_2966_, lean_object* v_stop_2967_, lean_object* v_b_2968_, lean_object* v___y_2969_, lean_object* v___y_2970_, lean_object* v___y_2971_, lean_object* v___y_2972_, lean_object* v___y_2973_, lean_object* v___y_2974_, lean_object* v___y_2975_){
_start:
{
size_t v_i_boxed_2976_; size_t v_stop_boxed_2977_; lean_object* v_res_2978_; 
v_i_boxed_2976_ = lean_unbox_usize(v_i_2966_);
lean_dec(v_i_2966_);
v_stop_boxed_2977_ = lean_unbox_usize(v_stop_2967_);
lean_dec(v_stop_2967_);
v_res_2978_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__4(v___x_2964_, v_as_2965_, v_i_boxed_2976_, v_stop_boxed_2977_, v_b_2968_, v___y_2969_, v___y_2970_, v___y_2971_, v___y_2972_, v___y_2973_, v___y_2974_);
lean_dec_ref(v___y_2973_);
lean_dec_ref(v___y_2972_);
lean_dec(v___y_2971_);
lean_dec(v___y_2970_);
lean_dec_ref(v_as_2965_);
return v_res_2978_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__3(lean_object* v___x_2979_, lean_object* v_as_2980_, size_t v_i_2981_, size_t v_stop_2982_, lean_object* v_b_2983_){
_start:
{
uint8_t v___x_2984_; 
v___x_2984_ = lean_usize_dec_eq(v_i_2981_, v_stop_2982_);
if (v___x_2984_ == 0)
{
lean_object* v_toConfigDecl_2985_; lean_object* v_name_2986_; lean_object* v_kind_2987_; lean_object* v_config_2988_; lean_object* v___y_2990_; lean_object* v___x_2994_; uint8_t v___x_2995_; 
v_toConfigDecl_2985_ = lean_array_uget_borrowed(v_as_2980_, v_i_2981_);
v_name_2986_ = lean_ctor_get(v_toConfigDecl_2985_, 1);
v_kind_2987_ = lean_ctor_get(v_toConfigDecl_2985_, 2);
v_config_2988_ = lean_ctor_get(v_toConfigDecl_2985_, 3);
v___x_2994_ = l_Lake_ExternLib_keyword;
v___x_2995_ = lean_name_eq(v_kind_2987_, v___x_2994_);
if (v___x_2995_ == 0)
{
v___y_2990_ = v_b_2983_;
goto v___jp_2989_;
}
else
{
lean_object* v___x_2996_; lean_object* v___x_2997_; 
lean_inc(v_config_2988_);
lean_inc(v_name_2986_);
lean_inc_ref(v___x_2979_);
v___x_2996_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2996_, 0, v___x_2979_);
lean_ctor_set(v___x_2996_, 1, v_name_2986_);
lean_ctor_set(v___x_2996_, 2, v_config_2988_);
v___x_2997_ = lean_array_push(v_b_2983_, v___x_2996_);
v___y_2990_ = v___x_2997_;
goto v___jp_2989_;
}
v___jp_2989_:
{
size_t v___x_2991_; size_t v___x_2992_; 
v___x_2991_ = ((size_t)1ULL);
v___x_2992_ = lean_usize_add(v_i_2981_, v___x_2991_);
v_i_2981_ = v___x_2992_;
v_b_2983_ = v___y_2990_;
goto _start;
}
}
else
{
lean_dec_ref(v___x_2979_);
return v_b_2983_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__3___boxed(lean_object* v___x_2998_, lean_object* v_as_2999_, lean_object* v_i_3000_, lean_object* v_stop_3001_, lean_object* v_b_3002_){
_start:
{
size_t v_i_boxed_3003_; size_t v_stop_boxed_3004_; lean_object* v_res_3005_; 
v_i_boxed_3003_ = lean_unbox_usize(v_i_3000_);
lean_dec(v_i_3000_);
v_stop_boxed_3004_ = lean_unbox_usize(v_stop_3001_);
lean_dec(v_stop_3001_);
v_res_3005_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__3(v___x_2998_, v_as_2999_, v_i_boxed_3003_, v_stop_boxed_3004_, v_b_3002_);
lean_dec_ref(v_as_2999_);
return v_res_3005_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__9(lean_object* v_as_3006_, size_t v_i_3007_, size_t v_stop_3008_, lean_object* v_b_3009_, lean_object* v___y_3010_, lean_object* v___y_3011_, lean_object* v___y_3012_, lean_object* v___y_3013_, lean_object* v___y_3014_, lean_object* v___y_3015_){
_start:
{
uint8_t v___x_3017_; 
v___x_3017_ = lean_usize_dec_eq(v_i_3007_, v_stop_3008_);
if (v___x_3017_ == 0)
{
lean_object* v___x_3018_; lean_object* v_lib_3019_; lean_object* v_config_3020_; lean_object* v_nativeFacets_3021_; uint8_t v___x_3022_; lean_object* v___x_3023_; lean_object* v___x_3024_; size_t v_sz_3025_; size_t v___x_3026_; lean_object* v___x_3027_; 
v___x_3018_ = lean_array_uget_borrowed(v_as_3006_, v_i_3007_);
v_lib_3019_ = lean_ctor_get(v___x_3018_, 0);
v_config_3020_ = lean_ctor_get(v_lib_3019_, 2);
v_nativeFacets_3021_ = lean_ctor_get(v_config_3020_, 8);
v___x_3022_ = 1;
v___x_3023_ = lean_box(v___x_3022_);
lean_inc_ref(v_nativeFacets_3021_);
v___x_3024_ = lean_apply_1(v_nativeFacets_3021_, v___x_3023_);
v_sz_3025_ = lean_array_size(v___x_3024_);
v___x_3026_ = ((size_t)0ULL);
lean_inc_ref(v___y_3010_);
lean_inc(v___x_3018_);
v___x_3027_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___at___00Lake_LeanLib_staticFacetConfig_spec__0_spec__0(v___x_3018_, v_sz_3025_, v___x_3026_, v___x_3024_, v___y_3010_, v___y_3011_, v___y_3012_, v___y_3013_, v___y_3014_, v___y_3015_);
if (lean_obj_tag(v___x_3027_) == 0)
{
lean_object* v_a_3028_; lean_object* v_a_3029_; lean_object* v___x_3030_; size_t v___x_3031_; size_t v___x_3032_; 
v_a_3028_ = lean_ctor_get(v___x_3027_, 0);
lean_inc(v_a_3028_);
v_a_3029_ = lean_ctor_get(v___x_3027_, 1);
lean_inc(v_a_3029_);
lean_dec_ref_known(v___x_3027_, 2);
v___x_3030_ = l_Array_append___redArg(v_b_3009_, v_a_3028_);
lean_dec(v_a_3028_);
v___x_3031_ = ((size_t)1ULL);
v___x_3032_ = lean_usize_add(v_i_3007_, v___x_3031_);
v_i_3007_ = v___x_3032_;
v_b_3009_ = v___x_3030_;
v___y_3015_ = v_a_3029_;
goto _start;
}
else
{
lean_dec_ref(v___y_3010_);
lean_dec_ref(v_b_3009_);
return v___x_3027_;
}
}
else
{
lean_object* v___x_3034_; 
lean_dec_ref(v___y_3010_);
v___x_3034_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3034_, 0, v_b_3009_);
lean_ctor_set(v___x_3034_, 1, v___y_3015_);
return v___x_3034_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__9___boxed(lean_object* v_as_3035_, lean_object* v_i_3036_, lean_object* v_stop_3037_, lean_object* v_b_3038_, lean_object* v___y_3039_, lean_object* v___y_3040_, lean_object* v___y_3041_, lean_object* v___y_3042_, lean_object* v___y_3043_, lean_object* v___y_3044_, lean_object* v___y_3045_){
_start:
{
size_t v_i_boxed_3046_; size_t v_stop_boxed_3047_; lean_object* v_res_3048_; 
v_i_boxed_3046_ = lean_unbox_usize(v_i_3036_);
lean_dec(v_i_3036_);
v_stop_boxed_3047_ = lean_unbox_usize(v_stop_3037_);
lean_dec(v_stop_3037_);
v_res_3048_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__9(v_as_3035_, v_i_boxed_3046_, v_stop_boxed_3047_, v_b_3038_, v___y_3039_, v___y_3040_, v___y_3041_, v___y_3042_, v___y_3043_, v___y_3044_);
lean_dec_ref(v___y_3043_);
lean_dec_ref(v___y_3042_);
lean_dec(v___y_3041_);
lean_dec(v___y_3040_);
lean_dec_ref(v_as_3035_);
return v_res_3048_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___lam__0(lean_object* v_self_3049_, lean_object* v_dir_3050_, lean_object* v___x_3051_, lean_object* v_targetDecls_3052_, lean_object* v_pkg_3053_, lean_object* v_name_3054_, lean_object* v___x_3055_, lean_object* v_config_3056_, lean_object* v_config_3057_, lean_object* v___y_3058_, lean_object* v___y_3059_, lean_object* v___y_3060_, lean_object* v___y_3061_, lean_object* v___y_3062_, lean_object* v___y_3063_){
_start:
{
lean_object* v_a_3066_; lean_object* v_a_3067_; lean_object* v___y_3070_; lean_object* v___y_3071_; lean_object* v___y_3072_; lean_object* v___y_3073_; lean_object* v___y_3074_; lean_object* v___y_3075_; lean_object* v___y_3076_; lean_object* v_a_3077_; lean_object* v_a_3078_; lean_object* v___y_3096_; lean_object* v___y_3097_; lean_object* v___y_3098_; lean_object* v___y_3099_; lean_object* v___y_3100_; lean_object* v___y_3101_; lean_object* v___y_3102_; lean_object* v___y_3103_; lean_object* v___y_3104_; lean_object* v___y_3105_; lean_object* v___y_3106_; lean_object* v___y_3117_; lean_object* v___y_3118_; lean_object* v___y_3119_; lean_object* v___y_3120_; lean_object* v___y_3121_; lean_object* v___y_3122_; lean_object* v___y_3123_; lean_object* v___y_3124_; lean_object* v_a_3125_; lean_object* v_a_3126_; lean_object* v___y_3134_; lean_object* v___y_3135_; lean_object* v___y_3136_; lean_object* v___y_3137_; lean_object* v___y_3138_; lean_object* v___y_3139_; lean_object* v___y_3140_; lean_object* v___y_3141_; lean_object* v___y_3142_; lean_object* v___y_3143_; lean_object* v_snd_3144_; lean_object* v_a_3145_; lean_object* v___y_3157_; lean_object* v___y_3158_; lean_object* v___y_3159_; lean_object* v___y_3160_; lean_object* v___y_3161_; lean_object* v___y_3162_; lean_object* v___y_3163_; lean_object* v___y_3164_; lean_object* v___y_3165_; lean_object* v___y_3166_; lean_object* v_a_3167_; lean_object* v_a_3168_; lean_object* v___x_3191_; 
lean_inc_ref(v___y_3058_);
lean_inc_ref(v___y_3062_);
lean_inc_ref(v___y_3061_);
lean_inc(v___y_3060_);
lean_inc(v___x_3051_);
v___x_3191_ = lean_apply_7(v___y_3058_, v___x_3055_, v___x_3051_, v___y_3060_, v___y_3061_, v___y_3062_, v___y_3063_, lean_box(0));
if (lean_obj_tag(v___x_3191_) == 0)
{
lean_object* v_a_3192_; lean_object* v_a_3193_; lean_object* v___x_3194_; 
v_a_3192_ = lean_ctor_get(v___x_3191_, 0);
lean_inc(v_a_3192_);
v_a_3193_ = lean_ctor_get(v___x_3191_, 1);
lean_inc(v_a_3193_);
lean_dec_ref_known(v___x_3191_, 2);
v___x_3194_ = l_Lake_Job_await___redArg(v_a_3192_, v_a_3193_);
if (lean_obj_tag(v___x_3194_) == 0)
{
lean_object* v_a_3195_; lean_object* v_a_3196_; lean_object* v___y_3198_; lean_object* v___y_3199_; lean_object* v___y_3200_; lean_object* v___y_3201_; lean_object* v___y_3202_; lean_object* v___y_3203_; lean_object* v___y_3204_; lean_object* v___y_3205_; lean_object* v___y_3206_; lean_object* v_a_3207_; lean_object* v_a_3208_; lean_object* v_a_3220_; lean_object* v_a_3221_; lean_object* v___x_3252_; lean_object* v___x_3253_; lean_object* v___x_3254_; uint8_t v___x_3255_; 
v_a_3195_ = lean_ctor_get(v___x_3194_, 0);
lean_inc(v_a_3195_);
v_a_3196_ = lean_ctor_get(v___x_3194_, 1);
lean_inc(v_a_3196_);
lean_dec_ref_known(v___x_3194_, 2);
v___x_3252_ = lean_unsigned_to_nat(0u);
v___x_3253_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildStatic___lam__6___closed__2));
v___x_3254_ = lean_array_get_size(v_a_3195_);
v___x_3255_ = lean_nat_dec_lt(v___x_3252_, v___x_3254_);
if (v___x_3255_ == 0)
{
v_a_3220_ = v___x_3253_;
v_a_3221_ = v_a_3196_;
goto v___jp_3219_;
}
else
{
size_t v___x_3256_; size_t v___x_3257_; lean_object* v___x_3258_; 
v___x_3256_ = ((size_t)0ULL);
v___x_3257_ = lean_usize_of_nat(v___x_3254_);
lean_inc_ref(v___y_3058_);
v___x_3258_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__9(v_a_3195_, v___x_3256_, v___x_3257_, v___x_3253_, v___y_3058_, v___x_3051_, v___y_3060_, v___y_3061_, v___y_3062_, v_a_3196_);
if (lean_obj_tag(v___x_3258_) == 0)
{
lean_object* v_a_3259_; lean_object* v_a_3260_; 
v_a_3259_ = lean_ctor_get(v___x_3258_, 0);
lean_inc(v_a_3259_);
v_a_3260_ = lean_ctor_get(v___x_3258_, 1);
lean_inc(v_a_3260_);
lean_dec_ref_known(v___x_3258_, 2);
v_a_3220_ = v_a_3259_;
v_a_3221_ = v_a_3260_;
goto v___jp_3219_;
}
else
{
lean_object* v_a_3261_; lean_object* v_a_3262_; lean_object* v___x_3264_; uint8_t v_isShared_3265_; uint8_t v_isSharedCheck_3269_; 
lean_dec(v_a_3195_);
lean_dec_ref(v___y_3058_);
lean_dec_ref(v_config_3056_);
lean_dec(v_name_3054_);
lean_dec_ref(v_pkg_3053_);
lean_dec(v___x_3051_);
lean_dec_ref(v_dir_3050_);
lean_dec_ref(v_self_3049_);
v_a_3261_ = lean_ctor_get(v___x_3258_, 0);
v_a_3262_ = lean_ctor_get(v___x_3258_, 1);
v_isSharedCheck_3269_ = !lean_is_exclusive(v___x_3258_);
if (v_isSharedCheck_3269_ == 0)
{
v___x_3264_ = v___x_3258_;
v_isShared_3265_ = v_isSharedCheck_3269_;
goto v_resetjp_3263_;
}
else
{
lean_inc(v_a_3262_);
lean_inc(v_a_3261_);
lean_dec(v___x_3258_);
v___x_3264_ = lean_box(0);
v_isShared_3265_ = v_isSharedCheck_3269_;
goto v_resetjp_3263_;
}
v_resetjp_3263_:
{
lean_object* v___x_3267_; 
if (v_isShared_3265_ == 0)
{
v___x_3267_ = v___x_3264_;
goto v_reusejp_3266_;
}
else
{
lean_object* v_reuseFailAlloc_3268_; 
v_reuseFailAlloc_3268_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3268_, 0, v_a_3261_);
lean_ctor_set(v_reuseFailAlloc_3268_, 1, v_a_3262_);
v___x_3267_ = v_reuseFailAlloc_3268_;
goto v_reusejp_3266_;
}
v_reusejp_3266_:
{
return v___x_3267_;
}
}
}
}
v___jp_3197_:
{
lean_object* v___x_3209_; lean_object* v___x_3210_; uint8_t v___x_3211_; 
v___x_3209_ = l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__5;
v___x_3210_ = lean_array_get_size(v_a_3195_);
v___x_3211_ = lean_nat_dec_lt(v___y_3200_, v___x_3210_);
if (v___x_3211_ == 0)
{
lean_dec(v_a_3195_);
v___y_3157_ = v___y_3198_;
v___y_3158_ = v___y_3199_;
v___y_3159_ = v___y_3200_;
v___y_3160_ = v___y_3201_;
v___y_3161_ = v_a_3207_;
v___y_3162_ = v___y_3202_;
v___y_3163_ = v___y_3203_;
v___y_3164_ = v___y_3204_;
v___y_3165_ = v___y_3205_;
v___y_3166_ = v___y_3206_;
v_a_3167_ = v___x_3209_;
v_a_3168_ = v_a_3208_;
goto v___jp_3156_;
}
else
{
size_t v___x_3212_; size_t v___x_3213_; lean_object* v___x_3214_; 
v___x_3212_ = ((size_t)0ULL);
v___x_3213_ = lean_usize_of_nat(v___x_3210_);
lean_inc_ref(v___y_3058_);
v___x_3214_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__7(v_a_3195_, v___x_3212_, v___x_3213_, v___x_3209_, v___y_3058_, v___x_3051_, v___y_3060_, v___y_3061_, v___y_3062_, v_a_3208_);
lean_dec(v_a_3195_);
if (lean_obj_tag(v___x_3214_) == 0)
{
lean_object* v_a_3215_; lean_object* v_a_3216_; 
v_a_3215_ = lean_ctor_get(v___x_3214_, 0);
lean_inc(v_a_3215_);
v_a_3216_ = lean_ctor_get(v___x_3214_, 1);
lean_inc(v_a_3216_);
lean_dec_ref_known(v___x_3214_, 2);
v___y_3157_ = v___y_3198_;
v___y_3158_ = v___y_3199_;
v___y_3159_ = v___y_3200_;
v___y_3160_ = v___y_3201_;
v___y_3161_ = v_a_3207_;
v___y_3162_ = v___y_3202_;
v___y_3163_ = v___y_3203_;
v___y_3164_ = v___y_3204_;
v___y_3165_ = v___y_3205_;
v___y_3166_ = v___y_3206_;
v_a_3167_ = v_a_3215_;
v_a_3168_ = v_a_3216_;
goto v___jp_3156_;
}
else
{
lean_object* v_a_3217_; lean_object* v_a_3218_; 
lean_dec_ref(v_a_3207_);
lean_dec_ref(v___y_3206_);
lean_dec_ref(v___y_3205_);
lean_dec_ref(v___y_3202_);
lean_dec_ref(v___y_3201_);
lean_dec_ref(v___y_3198_);
lean_dec_ref(v___y_3058_);
lean_dec(v_name_3054_);
lean_dec_ref(v_pkg_3053_);
lean_dec(v___x_3051_);
lean_dec_ref(v_dir_3050_);
lean_dec_ref(v_self_3049_);
v_a_3217_ = lean_ctor_get(v___x_3214_, 0);
lean_inc(v_a_3217_);
v_a_3218_ = lean_ctor_get(v___x_3214_, 1);
lean_inc(v_a_3218_);
lean_dec_ref_known(v___x_3214_, 2);
v_a_3066_ = v_a_3217_;
v_a_3067_ = v_a_3218_;
goto v___jp_3065_;
}
}
}
v___jp_3219_:
{
lean_object* v_toLeanConfig_3222_; lean_object* v_toLeanConfig_3223_; lean_object* v_buildDir_3224_; lean_object* v_nativeLibDir_3225_; lean_object* v_moreLinkObjs_3226_; lean_object* v_moreLinkLibs_3227_; lean_object* v_moreLinkArgs_3228_; lean_object* v_weakLinkArgs_3229_; lean_object* v_moreLinkObjs_3230_; lean_object* v_moreLinkLibs_3231_; lean_object* v_moreLinkArgs_3232_; lean_object* v_weakLinkArgs_3233_; lean_object* v___x_3234_; lean_object* v___x_3235_; lean_object* v___x_3236_; uint8_t v___x_3237_; 
v_toLeanConfig_3222_ = lean_ctor_get(v_config_3056_, 1);
lean_inc_ref(v_toLeanConfig_3222_);
v_toLeanConfig_3223_ = lean_ctor_get(v_config_3057_, 0);
v_buildDir_3224_ = lean_ctor_get(v_config_3056_, 5);
lean_inc_ref(v_buildDir_3224_);
v_nativeLibDir_3225_ = lean_ctor_get(v_config_3056_, 7);
lean_inc_ref(v_nativeLibDir_3225_);
lean_dec_ref(v_config_3056_);
v_moreLinkObjs_3226_ = lean_ctor_get(v_toLeanConfig_3222_, 6);
lean_inc_ref(v_moreLinkObjs_3226_);
v_moreLinkLibs_3227_ = lean_ctor_get(v_toLeanConfig_3222_, 7);
lean_inc_ref(v_moreLinkLibs_3227_);
v_moreLinkArgs_3228_ = lean_ctor_get(v_toLeanConfig_3222_, 8);
lean_inc_ref(v_moreLinkArgs_3228_);
v_weakLinkArgs_3229_ = lean_ctor_get(v_toLeanConfig_3222_, 9);
lean_inc_ref(v_weakLinkArgs_3229_);
lean_dec_ref(v_toLeanConfig_3222_);
v_moreLinkObjs_3230_ = lean_ctor_get(v_toLeanConfig_3223_, 6);
v_moreLinkLibs_3231_ = lean_ctor_get(v_toLeanConfig_3223_, 7);
v_moreLinkArgs_3232_ = lean_ctor_get(v_toLeanConfig_3223_, 8);
v_weakLinkArgs_3233_ = lean_ctor_get(v_toLeanConfig_3223_, 9);
v___x_3234_ = l_Array_append___redArg(v_moreLinkObjs_3226_, v_moreLinkObjs_3230_);
v___x_3235_ = lean_unsigned_to_nat(0u);
v___x_3236_ = lean_array_get_size(v___x_3234_);
v___x_3237_ = lean_nat_dec_lt(v___x_3235_, v___x_3236_);
if (v___x_3237_ == 0)
{
lean_dec_ref(v___x_3234_);
v___y_3198_ = v_moreLinkLibs_3227_;
v___y_3199_ = v_weakLinkArgs_3233_;
v___y_3200_ = v___x_3235_;
v___y_3201_ = v_weakLinkArgs_3229_;
v___y_3202_ = v_nativeLibDir_3225_;
v___y_3203_ = v_moreLinkLibs_3231_;
v___y_3204_ = v_moreLinkArgs_3232_;
v___y_3205_ = v_buildDir_3224_;
v___y_3206_ = v_moreLinkArgs_3228_;
v_a_3207_ = v_a_3220_;
v_a_3208_ = v_a_3221_;
goto v___jp_3197_;
}
else
{
size_t v___x_3238_; size_t v___x_3239_; lean_object* v___x_3240_; 
v___x_3238_ = ((size_t)0ULL);
v___x_3239_ = lean_usize_of_nat(v___x_3236_);
lean_inc_ref(v___y_3058_);
lean_inc_ref(v_pkg_3053_);
v___x_3240_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__8(v_pkg_3053_, v___x_3234_, v___x_3238_, v___x_3239_, v_a_3220_, v___y_3058_, v___x_3051_, v___y_3060_, v___y_3061_, v___y_3062_, v_a_3221_);
lean_dec_ref(v___x_3234_);
if (lean_obj_tag(v___x_3240_) == 0)
{
lean_object* v_a_3241_; lean_object* v_a_3242_; 
v_a_3241_ = lean_ctor_get(v___x_3240_, 0);
lean_inc(v_a_3241_);
v_a_3242_ = lean_ctor_get(v___x_3240_, 1);
lean_inc(v_a_3242_);
lean_dec_ref_known(v___x_3240_, 2);
v___y_3198_ = v_moreLinkLibs_3227_;
v___y_3199_ = v_weakLinkArgs_3233_;
v___y_3200_ = v___x_3235_;
v___y_3201_ = v_weakLinkArgs_3229_;
v___y_3202_ = v_nativeLibDir_3225_;
v___y_3203_ = v_moreLinkLibs_3231_;
v___y_3204_ = v_moreLinkArgs_3232_;
v___y_3205_ = v_buildDir_3224_;
v___y_3206_ = v_moreLinkArgs_3228_;
v_a_3207_ = v_a_3241_;
v_a_3208_ = v_a_3242_;
goto v___jp_3197_;
}
else
{
lean_object* v_a_3243_; lean_object* v_a_3244_; lean_object* v___x_3246_; uint8_t v_isShared_3247_; uint8_t v_isSharedCheck_3251_; 
lean_dec_ref(v_weakLinkArgs_3229_);
lean_dec_ref(v_moreLinkArgs_3228_);
lean_dec_ref(v_moreLinkLibs_3227_);
lean_dec_ref(v_nativeLibDir_3225_);
lean_dec_ref(v_buildDir_3224_);
lean_dec(v_a_3195_);
lean_dec_ref(v___y_3058_);
lean_dec(v_name_3054_);
lean_dec_ref(v_pkg_3053_);
lean_dec(v___x_3051_);
lean_dec_ref(v_dir_3050_);
lean_dec_ref(v_self_3049_);
v_a_3243_ = lean_ctor_get(v___x_3240_, 0);
v_a_3244_ = lean_ctor_get(v___x_3240_, 1);
v_isSharedCheck_3251_ = !lean_is_exclusive(v___x_3240_);
if (v_isSharedCheck_3251_ == 0)
{
v___x_3246_ = v___x_3240_;
v_isShared_3247_ = v_isSharedCheck_3251_;
goto v_resetjp_3245_;
}
else
{
lean_inc(v_a_3244_);
lean_inc(v_a_3243_);
lean_dec(v___x_3240_);
v___x_3246_ = lean_box(0);
v_isShared_3247_ = v_isSharedCheck_3251_;
goto v_resetjp_3245_;
}
v_resetjp_3245_:
{
lean_object* v___x_3249_; 
if (v_isShared_3247_ == 0)
{
v___x_3249_ = v___x_3246_;
goto v_reusejp_3248_;
}
else
{
lean_object* v_reuseFailAlloc_3250_; 
v_reuseFailAlloc_3250_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3250_, 0, v_a_3243_);
lean_ctor_set(v_reuseFailAlloc_3250_, 1, v_a_3244_);
v___x_3249_ = v_reuseFailAlloc_3250_;
goto v_reusejp_3248_;
}
v_reusejp_3248_:
{
return v___x_3249_;
}
}
}
}
}
}
else
{
lean_object* v_a_3270_; lean_object* v_a_3271_; lean_object* v___x_3273_; uint8_t v_isShared_3274_; uint8_t v_isSharedCheck_3278_; 
lean_dec_ref(v___y_3058_);
lean_dec_ref(v_config_3056_);
lean_dec(v_name_3054_);
lean_dec_ref(v_pkg_3053_);
lean_dec(v___x_3051_);
lean_dec_ref(v_dir_3050_);
lean_dec_ref(v_self_3049_);
v_a_3270_ = lean_ctor_get(v___x_3194_, 0);
v_a_3271_ = lean_ctor_get(v___x_3194_, 1);
v_isSharedCheck_3278_ = !lean_is_exclusive(v___x_3194_);
if (v_isSharedCheck_3278_ == 0)
{
v___x_3273_ = v___x_3194_;
v_isShared_3274_ = v_isSharedCheck_3278_;
goto v_resetjp_3272_;
}
else
{
lean_inc(v_a_3271_);
lean_inc(v_a_3270_);
lean_dec(v___x_3194_);
v___x_3273_ = lean_box(0);
v_isShared_3274_ = v_isSharedCheck_3278_;
goto v_resetjp_3272_;
}
v_resetjp_3272_:
{
lean_object* v___x_3276_; 
if (v_isShared_3274_ == 0)
{
v___x_3276_ = v___x_3273_;
goto v_reusejp_3275_;
}
else
{
lean_object* v_reuseFailAlloc_3277_; 
v_reuseFailAlloc_3277_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3277_, 0, v_a_3270_);
lean_ctor_set(v_reuseFailAlloc_3277_, 1, v_a_3271_);
v___x_3276_ = v_reuseFailAlloc_3277_;
goto v_reusejp_3275_;
}
v_reusejp_3275_:
{
return v___x_3276_;
}
}
}
}
else
{
lean_object* v_a_3279_; lean_object* v_a_3280_; lean_object* v___x_3282_; uint8_t v_isShared_3283_; uint8_t v_isSharedCheck_3287_; 
lean_dec_ref(v___y_3058_);
lean_dec_ref(v_config_3056_);
lean_dec(v_name_3054_);
lean_dec_ref(v_pkg_3053_);
lean_dec(v___x_3051_);
lean_dec_ref(v_dir_3050_);
lean_dec_ref(v_self_3049_);
v_a_3279_ = lean_ctor_get(v___x_3191_, 0);
v_a_3280_ = lean_ctor_get(v___x_3191_, 1);
v_isSharedCheck_3287_ = !lean_is_exclusive(v___x_3191_);
if (v_isSharedCheck_3287_ == 0)
{
v___x_3282_ = v___x_3191_;
v_isShared_3283_ = v_isSharedCheck_3287_;
goto v_resetjp_3281_;
}
else
{
lean_inc(v_a_3280_);
lean_inc(v_a_3279_);
lean_dec(v___x_3191_);
v___x_3282_ = lean_box(0);
v_isShared_3283_ = v_isSharedCheck_3287_;
goto v_resetjp_3281_;
}
v_resetjp_3281_:
{
lean_object* v___x_3285_; 
if (v_isShared_3283_ == 0)
{
v___x_3285_ = v___x_3282_;
goto v_reusejp_3284_;
}
else
{
lean_object* v_reuseFailAlloc_3286_; 
v_reuseFailAlloc_3286_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3286_, 0, v_a_3279_);
lean_ctor_set(v_reuseFailAlloc_3286_, 1, v_a_3280_);
v___x_3285_ = v_reuseFailAlloc_3286_;
goto v_reusejp_3284_;
}
v_reusejp_3284_:
{
return v___x_3285_;
}
}
}
v___jp_3065_:
{
lean_object* v___x_3068_; 
v___x_3068_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3068_, 0, v_a_3066_);
lean_ctor_set(v___x_3068_, 1, v_a_3067_);
return v___x_3068_;
}
v___jp_3069_:
{
lean_object* v___x_3079_; lean_object* v___x_3080_; lean_object* v___x_3081_; lean_object* v___x_3082_; lean_object* v___x_3083_; uint8_t v___x_3084_; lean_object* v___x_3085_; lean_object* v___x_3086_; lean_object* v___x_3087_; lean_object* v___x_3088_; uint8_t v___x_3089_; uint8_t v___x_3090_; lean_object* v___x_3091_; lean_object* v___x_3092_; lean_object* v___x_3093_; lean_object* v___x_3094_; 
lean_inc_ref(v_self_3049_);
v___x_3079_ = l_Lake_LeanLib_libName(v_self_3049_);
v___x_3080_ = l_System_FilePath_normalize(v___y_3075_);
v___x_3081_ = l_Lake_joinRelative(v_dir_3050_, v___x_3080_);
v___x_3082_ = l_System_FilePath_normalize(v___y_3073_);
v___x_3083_ = l_Lake_joinRelative(v___x_3081_, v___x_3082_);
v___x_3084_ = 0;
v___x_3085_ = l_Lake_nameToSharedLib(v___x_3079_, v___x_3084_);
v___x_3086_ = l_Lake_joinRelative(v___x_3083_, v___x_3085_);
v___x_3087_ = l_Array_append___redArg(v___y_3071_, v___y_3070_);
v___x_3088_ = l_Array_append___redArg(v___y_3076_, v___y_3074_);
v___x_3089_ = l_Lake_LeanLib_isPlugin(v_self_3049_);
v___x_3090_ = l_System_Platform_isWindows;
v___x_3091_ = lean_box(0);
v___x_3092_ = lean_obj_once(&l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__1, &l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__1_once, _init_l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules_go___closed__1);
v___x_3093_ = l_Lake_buildLeanSharedLib(v___x_3079_, v___x_3086_, v___y_3072_, v_a_3077_, v___x_3087_, v___x_3088_, v___x_3089_, v___x_3090_, v___x_3091_, v___y_3058_, v___x_3051_, v___y_3060_, v___y_3061_, v___y_3062_, v___x_3092_);
lean_dec(v___x_3051_);
lean_dec_ref(v___y_3072_);
v___x_3094_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3094_, 0, v___x_3093_);
lean_ctor_set(v___x_3094_, 1, v_a_3078_);
return v___x_3094_;
}
v___jp_3095_:
{
lean_object* v___x_3107_; uint8_t v___x_3108_; 
v___x_3107_ = lean_array_get_size(v___y_3106_);
v___x_3108_ = lean_nat_dec_lt(v___y_3096_, v___x_3107_);
if (v___x_3108_ == 0)
{
lean_dec_ref(v___y_3106_);
v___y_3070_ = v___y_3097_;
v___y_3071_ = v___y_3100_;
v___y_3072_ = v___y_3101_;
v___y_3073_ = v___y_3102_;
v___y_3074_ = v___y_3104_;
v___y_3075_ = v___y_3103_;
v___y_3076_ = v___y_3105_;
v_a_3077_ = v___y_3098_;
v_a_3078_ = v___y_3099_;
goto v___jp_3069_;
}
else
{
size_t v___x_3109_; size_t v___x_3110_; lean_object* v___x_3111_; 
v___x_3109_ = ((size_t)0ULL);
v___x_3110_ = lean_usize_of_nat(v___x_3107_);
lean_inc_ref(v___y_3058_);
v___x_3111_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__2(v___y_3106_, v___x_3109_, v___x_3110_, v___y_3098_, v___y_3058_, v___x_3051_, v___y_3060_, v___y_3061_, v___y_3062_, v___y_3099_);
lean_dec_ref(v___y_3106_);
if (lean_obj_tag(v___x_3111_) == 0)
{
lean_object* v_a_3112_; lean_object* v_a_3113_; 
v_a_3112_ = lean_ctor_get(v___x_3111_, 0);
lean_inc(v_a_3112_);
v_a_3113_ = lean_ctor_get(v___x_3111_, 1);
lean_inc(v_a_3113_);
lean_dec_ref_known(v___x_3111_, 2);
v___y_3070_ = v___y_3097_;
v___y_3071_ = v___y_3100_;
v___y_3072_ = v___y_3101_;
v___y_3073_ = v___y_3102_;
v___y_3074_ = v___y_3104_;
v___y_3075_ = v___y_3103_;
v___y_3076_ = v___y_3105_;
v_a_3077_ = v_a_3112_;
v_a_3078_ = v_a_3113_;
goto v___jp_3069_;
}
else
{
lean_object* v_a_3114_; lean_object* v_a_3115_; 
lean_dec_ref(v___y_3105_);
lean_dec_ref(v___y_3103_);
lean_dec_ref(v___y_3102_);
lean_dec_ref(v___y_3101_);
lean_dec_ref(v___y_3100_);
lean_dec_ref(v___y_3058_);
lean_dec(v___x_3051_);
lean_dec_ref(v_dir_3050_);
lean_dec_ref(v_self_3049_);
v_a_3114_ = lean_ctor_get(v___x_3111_, 0);
lean_inc(v_a_3114_);
v_a_3115_ = lean_ctor_get(v___x_3111_, 1);
lean_inc(v_a_3115_);
lean_dec_ref_known(v___x_3111_, 2);
v_a_3066_ = v_a_3114_;
v_a_3067_ = v_a_3115_;
goto v___jp_3065_;
}
}
}
v___jp_3116_:
{
lean_object* v___x_3127_; lean_object* v___x_3128_; uint8_t v___x_3129_; 
v___x_3127_ = lean_mk_empty_array_with_capacity(v___y_3118_);
v___x_3128_ = lean_array_get_size(v_targetDecls_3052_);
v___x_3129_ = lean_nat_dec_lt(v___y_3118_, v___x_3128_);
if (v___x_3129_ == 0)
{
lean_dec_ref(v_pkg_3053_);
v___y_3096_ = v___y_3118_;
v___y_3097_ = v___y_3117_;
v___y_3098_ = v_a_3125_;
v___y_3099_ = v_a_3126_;
v___y_3100_ = v___y_3119_;
v___y_3101_ = v___y_3120_;
v___y_3102_ = v___y_3121_;
v___y_3103_ = v___y_3123_;
v___y_3104_ = v___y_3122_;
v___y_3105_ = v___y_3124_;
v___y_3106_ = v___x_3127_;
goto v___jp_3095_;
}
else
{
size_t v___x_3130_; size_t v___x_3131_; lean_object* v___x_3132_; 
v___x_3130_ = ((size_t)0ULL);
v___x_3131_ = lean_usize_of_nat(v___x_3128_);
v___x_3132_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__3(v_pkg_3053_, v_targetDecls_3052_, v___x_3130_, v___x_3131_, v___x_3127_);
v___y_3096_ = v___y_3118_;
v___y_3097_ = v___y_3117_;
v___y_3098_ = v_a_3125_;
v___y_3099_ = v_a_3126_;
v___y_3100_ = v___y_3119_;
v___y_3101_ = v___y_3120_;
v___y_3102_ = v___y_3121_;
v___y_3103_ = v___y_3123_;
v___y_3104_ = v___y_3122_;
v___y_3105_ = v___y_3124_;
v___y_3106_ = v___x_3132_;
goto v___jp_3095_;
}
}
v___jp_3133_:
{
lean_object* v___x_3146_; lean_object* v___x_3147_; uint8_t v___x_3148_; 
v___x_3146_ = l_Array_append___redArg(v___y_3134_, v___y_3140_);
v___x_3147_ = lean_array_get_size(v___x_3146_);
v___x_3148_ = lean_nat_dec_lt(v___y_3135_, v___x_3147_);
if (v___x_3148_ == 0)
{
lean_dec_ref(v___x_3146_);
v___y_3117_ = v___y_3136_;
v___y_3118_ = v___y_3135_;
v___y_3119_ = v___y_3137_;
v___y_3120_ = v___y_3138_;
v___y_3121_ = v___y_3139_;
v___y_3122_ = v___y_3142_;
v___y_3123_ = v___y_3141_;
v___y_3124_ = v___y_3143_;
v_a_3125_ = v_snd_3144_;
v_a_3126_ = v_a_3145_;
goto v___jp_3116_;
}
else
{
size_t v___x_3149_; size_t v___x_3150_; lean_object* v___x_3151_; 
v___x_3149_ = ((size_t)0ULL);
v___x_3150_ = lean_usize_of_nat(v___x_3147_);
lean_inc_ref(v___y_3058_);
lean_inc_ref(v_pkg_3053_);
v___x_3151_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__4(v_pkg_3053_, v___x_3146_, v___x_3149_, v___x_3150_, v_snd_3144_, v___y_3058_, v___x_3051_, v___y_3060_, v___y_3061_, v___y_3062_, v_a_3145_);
lean_dec_ref(v___x_3146_);
if (lean_obj_tag(v___x_3151_) == 0)
{
lean_object* v_a_3152_; lean_object* v_a_3153_; 
v_a_3152_ = lean_ctor_get(v___x_3151_, 0);
lean_inc(v_a_3152_);
v_a_3153_ = lean_ctor_get(v___x_3151_, 1);
lean_inc(v_a_3153_);
lean_dec_ref_known(v___x_3151_, 2);
v___y_3117_ = v___y_3136_;
v___y_3118_ = v___y_3135_;
v___y_3119_ = v___y_3137_;
v___y_3120_ = v___y_3138_;
v___y_3121_ = v___y_3139_;
v___y_3122_ = v___y_3142_;
v___y_3123_ = v___y_3141_;
v___y_3124_ = v___y_3143_;
v_a_3125_ = v_a_3152_;
v_a_3126_ = v_a_3153_;
goto v___jp_3116_;
}
else
{
lean_object* v_a_3154_; lean_object* v_a_3155_; 
lean_dec_ref(v___y_3143_);
lean_dec_ref(v___y_3141_);
lean_dec_ref(v___y_3139_);
lean_dec_ref(v___y_3138_);
lean_dec_ref(v___y_3137_);
lean_dec_ref(v___y_3058_);
lean_dec_ref(v_pkg_3053_);
lean_dec(v___x_3051_);
lean_dec_ref(v_dir_3050_);
lean_dec_ref(v_self_3049_);
v_a_3154_ = lean_ctor_get(v___x_3151_, 0);
lean_inc(v_a_3154_);
v_a_3155_ = lean_ctor_get(v___x_3151_, 1);
lean_inc(v_a_3155_);
lean_dec_ref_known(v___x_3151_, 2);
v_a_3066_ = v_a_3154_;
v_a_3067_ = v_a_3155_;
goto v___jp_3065_;
}
}
}
v___jp_3156_:
{
lean_object* v_toArray_3169_; lean_object* v___x_3171_; uint8_t v_isShared_3172_; uint8_t v_isSharedCheck_3189_; 
v_toArray_3169_ = lean_ctor_get(v_a_3167_, 1);
v_isSharedCheck_3189_ = !lean_is_exclusive(v_a_3167_);
if (v_isSharedCheck_3189_ == 0)
{
lean_object* v_unused_3190_; 
v_unused_3190_ = lean_ctor_get(v_a_3167_, 0);
lean_dec(v_unused_3190_);
v___x_3171_ = v_a_3167_;
v_isShared_3172_ = v_isSharedCheck_3189_;
goto v_resetjp_3170_;
}
else
{
lean_inc(v_toArray_3169_);
lean_dec(v_a_3167_);
v___x_3171_ = lean_box(0);
v_isShared_3172_ = v_isSharedCheck_3189_;
goto v_resetjp_3170_;
}
v_resetjp_3170_:
{
lean_object* v___x_3173_; lean_object* v___x_3174_; uint8_t v___x_3175_; 
v___x_3173_ = lean_mk_empty_array_with_capacity(v___y_3159_);
v___x_3174_ = lean_array_get_size(v_toArray_3169_);
v___x_3175_ = lean_nat_dec_lt(v___y_3159_, v___x_3174_);
if (v___x_3175_ == 0)
{
lean_del_object(v___x_3171_);
lean_dec_ref(v_toArray_3169_);
lean_dec(v_name_3054_);
v___y_3134_ = v___y_3157_;
v___y_3135_ = v___y_3159_;
v___y_3136_ = v___y_3158_;
v___y_3137_ = v___y_3160_;
v___y_3138_ = v___y_3161_;
v___y_3139_ = v___y_3162_;
v___y_3140_ = v___y_3163_;
v___y_3141_ = v___y_3165_;
v___y_3142_ = v___y_3164_;
v___y_3143_ = v___y_3166_;
v_snd_3144_ = v___x_3173_;
v_a_3145_ = v_a_3168_;
goto v___jp_3133_;
}
else
{
lean_object* v___x_3176_; lean_object* v___x_3177_; lean_object* v___x_3179_; 
v___x_3176_ = l_Lean_NameSet_empty;
v___x_3177_ = l_Lean_NameSet_insert(v___x_3176_, v_name_3054_);
if (v_isShared_3172_ == 0)
{
lean_ctor_set(v___x_3171_, 1, v___x_3173_);
lean_ctor_set(v___x_3171_, 0, v___x_3177_);
v___x_3179_ = v___x_3171_;
goto v_reusejp_3178_;
}
else
{
lean_object* v_reuseFailAlloc_3188_; 
v_reuseFailAlloc_3188_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3188_, 0, v___x_3177_);
lean_ctor_set(v_reuseFailAlloc_3188_, 1, v___x_3173_);
v___x_3179_ = v_reuseFailAlloc_3188_;
goto v_reusejp_3178_;
}
v_reusejp_3178_:
{
size_t v___x_3180_; size_t v___x_3181_; lean_object* v___x_3182_; 
v___x_3180_ = ((size_t)0ULL);
v___x_3181_ = lean_usize_of_nat(v___x_3174_);
lean_inc_ref(v___y_3058_);
v___x_3182_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__6(v_toArray_3169_, v___x_3180_, v___x_3181_, v___x_3179_, v___y_3058_, v___x_3051_, v___y_3060_, v___y_3061_, v___y_3062_, v_a_3168_);
lean_dec_ref(v_toArray_3169_);
if (lean_obj_tag(v___x_3182_) == 0)
{
lean_object* v_a_3183_; lean_object* v_a_3184_; lean_object* v_snd_3185_; 
v_a_3183_ = lean_ctor_get(v___x_3182_, 0);
lean_inc(v_a_3183_);
v_a_3184_ = lean_ctor_get(v___x_3182_, 1);
lean_inc(v_a_3184_);
lean_dec_ref_known(v___x_3182_, 2);
v_snd_3185_ = lean_ctor_get(v_a_3183_, 1);
lean_inc(v_snd_3185_);
lean_dec(v_a_3183_);
v___y_3134_ = v___y_3157_;
v___y_3135_ = v___y_3159_;
v___y_3136_ = v___y_3158_;
v___y_3137_ = v___y_3160_;
v___y_3138_ = v___y_3161_;
v___y_3139_ = v___y_3162_;
v___y_3140_ = v___y_3163_;
v___y_3141_ = v___y_3165_;
v___y_3142_ = v___y_3164_;
v___y_3143_ = v___y_3166_;
v_snd_3144_ = v_snd_3185_;
v_a_3145_ = v_a_3184_;
goto v___jp_3133_;
}
else
{
lean_object* v_a_3186_; lean_object* v_a_3187_; 
lean_dec_ref(v___y_3166_);
lean_dec_ref(v___y_3165_);
lean_dec_ref(v___y_3162_);
lean_dec_ref(v___y_3161_);
lean_dec_ref(v___y_3160_);
lean_dec_ref(v___y_3157_);
lean_dec_ref(v___y_3058_);
lean_dec_ref(v_pkg_3053_);
lean_dec(v___x_3051_);
lean_dec_ref(v_dir_3050_);
lean_dec_ref(v_self_3049_);
v_a_3186_ = lean_ctor_get(v___x_3182_, 0);
lean_inc(v_a_3186_);
v_a_3187_ = lean_ctor_get(v___x_3182_, 1);
lean_inc(v_a_3187_);
lean_dec_ref_known(v___x_3182_, 2);
v_a_3066_ = v_a_3186_;
v_a_3067_ = v_a_3187_;
goto v___jp_3065_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___lam__0___boxed(lean_object* v_self_3288_, lean_object* v_dir_3289_, lean_object* v___x_3290_, lean_object* v_targetDecls_3291_, lean_object* v_pkg_3292_, lean_object* v_name_3293_, lean_object* v___x_3294_, lean_object* v_config_3295_, lean_object* v_config_3296_, lean_object* v___y_3297_, lean_object* v___y_3298_, lean_object* v___y_3299_, lean_object* v___y_3300_, lean_object* v___y_3301_, lean_object* v___y_3302_, lean_object* v___y_3303_){
_start:
{
lean_object* v_res_3304_; 
v_res_3304_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___lam__0(v_self_3288_, v_dir_3289_, v___x_3290_, v_targetDecls_3291_, v_pkg_3292_, v_name_3293_, v___x_3294_, v_config_3295_, v_config_3296_, v___y_3297_, v___y_3298_, v___y_3299_, v___y_3300_, v___y_3301_, v___y_3302_);
lean_dec_ref(v___y_3301_);
lean_dec_ref(v___y_3300_);
lean_dec(v___y_3299_);
lean_dec(v___y_3298_);
lean_dec(v_config_3296_);
lean_dec_ref(v_targetDecls_3291_);
return v_res_3304_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared(lean_object* v_self_3306_, lean_object* v_a_3307_, lean_object* v_a_3308_, lean_object* v_a_3309_, lean_object* v_a_3310_, lean_object* v_a_3311_, lean_object* v_a_3312_){
_start:
{
lean_object* v_pkg_3314_; lean_object* v_name_3315_; lean_object* v_config_3316_; lean_object* v_keyName_3317_; lean_object* v_dir_3318_; lean_object* v_config_3319_; lean_object* v_targetDecls_3320_; lean_object* v___x_3321_; uint8_t v___x_3322_; lean_object* v___x_3323_; lean_object* v___x_3324_; lean_object* v___x_3325_; lean_object* v___x_3326_; lean_object* v___x_3327_; lean_object* v___x_3328_; lean_object* v___x_3329_; lean_object* v___x_3330_; lean_object* v___f_3331_; uint8_t v___x_3332_; lean_object* v___x_3333_; 
v_pkg_3314_ = lean_ctor_get(v_self_3306_, 0);
lean_inc_ref_n(v_pkg_3314_, 2);
v_name_3315_ = lean_ctor_get(v_self_3306_, 1);
lean_inc_n(v_name_3315_, 3);
v_config_3316_ = lean_ctor_get(v_self_3306_, 2);
lean_inc(v_config_3316_);
v_keyName_3317_ = lean_ctor_get(v_pkg_3314_, 2);
v_dir_3318_ = lean_ctor_get(v_pkg_3314_, 4);
lean_inc_ref(v_dir_3318_);
v_config_3319_ = lean_ctor_get(v_pkg_3314_, 6);
lean_inc_ref(v_config_3319_);
v_targetDecls_3320_ = lean_ctor_get(v_pkg_3314_, 15);
lean_inc_ref(v_targetDecls_3320_);
v___x_3321_ = l_Lake_instDataKindDynlib;
v___x_3322_ = 1;
v___x_3323_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_3315_, v___x_3322_);
v___x_3324_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___closed__0));
v___x_3325_ = lean_string_append(v___x_3323_, v___x_3324_);
v___x_3326_ = l_Lake_LeanLib_modulesFacet;
lean_inc(v_keyName_3317_);
v___x_3327_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_3327_, 0, v_keyName_3317_);
lean_ctor_set(v___x_3327_, 1, v_name_3315_);
v___x_3328_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__2));
lean_inc_ref(v_self_3306_);
v___x_3329_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_3329_, 0, v___x_3327_);
lean_ctor_set(v___x_3329_, 1, v___x_3328_);
lean_ctor_set(v___x_3329_, 2, v_self_3306_);
lean_ctor_set(v___x_3329_, 3, v___x_3326_);
v___x_3330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3330_, 0, v_pkg_3314_);
v___f_3331_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___lam__0___boxed), 16, 9);
lean_closure_set(v___f_3331_, 0, v_self_3306_);
lean_closure_set(v___f_3331_, 1, v_dir_3318_);
lean_closure_set(v___f_3331_, 2, v___x_3330_);
lean_closure_set(v___f_3331_, 3, v_targetDecls_3320_);
lean_closure_set(v___f_3331_, 4, v_pkg_3314_);
lean_closure_set(v___f_3331_, 5, v_name_3315_);
lean_closure_set(v___f_3331_, 6, v___x_3329_);
lean_closure_set(v___f_3331_, 7, v_config_3319_);
lean_closure_set(v___f_3331_, 8, v_config_3316_);
v___x_3332_ = 0;
v___x_3333_ = l_Lake_ensureJob___redArg(v___x_3321_, v___f_3331_, v_a_3307_, v_a_3308_, v_a_3309_, v_a_3310_, v_a_3311_, v_a_3312_);
if (lean_obj_tag(v___x_3333_) == 0)
{
lean_object* v_a_3334_; lean_object* v_a_3335_; lean_object* v___x_3337_; uint8_t v_isShared_3338_; uint8_t v_isSharedCheck_3358_; 
v_a_3334_ = lean_ctor_get(v___x_3333_, 0);
v_a_3335_ = lean_ctor_get(v___x_3333_, 1);
v_isSharedCheck_3358_ = !lean_is_exclusive(v___x_3333_);
if (v_isSharedCheck_3358_ == 0)
{
v___x_3337_ = v___x_3333_;
v_isShared_3338_ = v_isSharedCheck_3358_;
goto v_resetjp_3336_;
}
else
{
lean_inc(v_a_3335_);
lean_inc(v_a_3334_);
lean_dec(v___x_3333_);
v___x_3337_ = lean_box(0);
v_isShared_3338_ = v_isSharedCheck_3358_;
goto v_resetjp_3336_;
}
v_resetjp_3336_:
{
lean_object* v_task_3339_; lean_object* v_kind_3340_; lean_object* v___x_3342_; uint8_t v_isShared_3343_; uint8_t v_isSharedCheck_3356_; 
v_task_3339_ = lean_ctor_get(v_a_3334_, 0);
v_kind_3340_ = lean_ctor_get(v_a_3334_, 1);
v_isSharedCheck_3356_ = !lean_is_exclusive(v_a_3334_);
if (v_isSharedCheck_3356_ == 0)
{
lean_object* v_unused_3357_; 
v_unused_3357_ = lean_ctor_get(v_a_3334_, 2);
lean_dec(v_unused_3357_);
v___x_3342_ = v_a_3334_;
v_isShared_3343_ = v_isSharedCheck_3356_;
goto v_resetjp_3341_;
}
else
{
lean_inc(v_kind_3340_);
lean_inc(v_task_3339_);
lean_dec(v_a_3334_);
v___x_3342_ = lean_box(0);
v_isShared_3343_ = v_isSharedCheck_3356_;
goto v_resetjp_3341_;
}
v_resetjp_3341_:
{
lean_object* v_registeredJobs_3344_; lean_object* v_job_3346_; 
v_registeredJobs_3344_ = lean_ctor_get(v_a_3311_, 4);
if (v_isShared_3343_ == 0)
{
lean_ctor_set(v___x_3342_, 2, v___x_3325_);
v_job_3346_ = v___x_3342_;
goto v_reusejp_3345_;
}
else
{
lean_object* v_reuseFailAlloc_3355_; 
v_reuseFailAlloc_3355_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3355_, 0, v_task_3339_);
lean_ctor_set(v_reuseFailAlloc_3355_, 1, v_kind_3340_);
lean_ctor_set(v_reuseFailAlloc_3355_, 2, v___x_3325_);
v_job_3346_ = v_reuseFailAlloc_3355_;
goto v_reusejp_3345_;
}
v_reusejp_3345_:
{
lean_object* v___x_3347_; lean_object* v___x_3348_; lean_object* v___x_3349_; lean_object* v___x_3350_; lean_object* v___x_3351_; lean_object* v___x_3353_; 
lean_ctor_set_uint8(v_job_3346_, sizeof(void*)*3, v___x_3332_);
v___x_3347_ = lean_st_ref_take(v_registeredJobs_3344_);
lean_inc_ref(v_job_3346_);
v___x_3348_ = l_Lake_Job_toOpaque___redArg(v_job_3346_);
v___x_3349_ = lean_array_push(v___x_3347_, v___x_3348_);
v___x_3350_ = lean_st_ref_put(v_registeredJobs_3344_, v___x_3349_);
v___x_3351_ = l_Lake_Job_renew___redArg(v_job_3346_);
if (v_isShared_3338_ == 0)
{
lean_ctor_set(v___x_3337_, 0, v___x_3351_);
v___x_3353_ = v___x_3337_;
goto v_reusejp_3352_;
}
else
{
lean_object* v_reuseFailAlloc_3354_; 
v_reuseFailAlloc_3354_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3354_, 0, v___x_3351_);
lean_ctor_set(v_reuseFailAlloc_3354_, 1, v_a_3335_);
v___x_3353_ = v_reuseFailAlloc_3354_;
goto v_reusejp_3352_;
}
v_reusejp_3352_:
{
return v___x_3353_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_3325_);
return v___x_3333_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared___boxed(lean_object* v_self_3359_, lean_object* v_a_3360_, lean_object* v_a_3361_, lean_object* v_a_3362_, lean_object* v_a_3363_, lean_object* v_a_3364_, lean_object* v_a_3365_, lean_object* v_a_3366_){
_start:
{
lean_object* v_res_3367_; 
v_res_3367_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared(v_self_3359_, v_a_3360_, v_a_3361_, v_a_3362_, v_a_3363_, v_a_3364_, v_a_3365_);
lean_dec_ref(v_a_3364_);
lean_dec_ref(v_a_3363_);
lean_dec(v_a_3362_);
lean_dec(v_a_3361_);
return v_res_3367_;
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_sharedFacetConfig_spec__0(uint8_t v_fmt_3368_, lean_object* v_a_3369_){
_start:
{
if (v_fmt_3368_ == 0)
{
lean_object* v_path_3370_; 
v_path_3370_ = lean_ctor_get(v_a_3369_, 0);
lean_inc_ref(v_path_3370_);
return v_path_3370_;
}
else
{
lean_object* v_path_3371_; lean_object* v___x_3372_; lean_object* v___x_3373_; 
v_path_3371_ = lean_ctor_get(v_a_3369_, 0);
lean_inc_ref(v_path_3371_);
v___x_3372_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3372_, 0, v_path_3371_);
v___x_3373_ = l_Lean_Json_compress(v___x_3372_);
return v___x_3373_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_formatQuery___at___00Lake_LeanLib_sharedFacetConfig_spec__0___boxed(lean_object* v_fmt_3374_, lean_object* v_a_3375_){
_start:
{
uint8_t v_fmt_boxed_3376_; lean_object* v_res_3377_; 
v_fmt_boxed_3376_ = lean_unbox(v_fmt_3374_);
v_res_3377_ = l_Lake_formatQuery___at___00Lake_LeanLib_sharedFacetConfig_spec__0(v_fmt_boxed_3376_, v_a_3375_);
lean_dec_ref(v_a_3375_);
return v_res_3377_;
}
}
static lean_object* _init_l_Lake_LeanLib_sharedFacetConfig___closed__2(void){
_start:
{
lean_object* v___f_3380_; uint8_t v___x_3381_; lean_object* v___x_3382_; lean_object* v___x_3383_; lean_object* v___x_3384_; lean_object* v___x_3385_; 
v___f_3380_ = ((lean_object*)(l_Lake_LeanLib_sharedFacetConfig___closed__0));
v___x_3381_ = 1;
v___x_3382_ = l_Lake_instDataKindDynlib;
v___x_3383_ = ((lean_object*)(l_Lake_LeanLib_sharedFacetConfig___closed__1));
v___x_3384_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__2));
v___x_3385_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_3385_, 0, v___x_3384_);
lean_ctor_set(v___x_3385_, 1, v___x_3383_);
lean_ctor_set(v___x_3385_, 2, v___x_3382_);
lean_ctor_set(v___x_3385_, 3, v___f_3380_);
lean_ctor_set_uint8(v___x_3385_, sizeof(void*)*4, v___x_3381_);
lean_ctor_set_uint8(v___x_3385_, sizeof(void*)*4 + 1, v___x_3381_);
return v___x_3385_;
}
}
static lean_object* _init_l_Lake_LeanLib_sharedFacetConfig(void){
_start:
{
lean_object* v___x_3386_; 
v___x_3386_ = lean_obj_once(&l_Lake_LeanLib_sharedFacetConfig___closed__2, &l_Lake_LeanLib_sharedFacetConfig___closed__2_once, _init_l_Lake_LeanLib_sharedFacetConfig___closed__2);
return v___x_3386_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets_spec__1(lean_object* v___x_3387_, lean_object* v_as_3388_, size_t v_sz_3389_, size_t v_i_3390_, lean_object* v_b_3391_, lean_object* v___y_3392_, lean_object* v___y_3393_, lean_object* v___y_3394_, lean_object* v___y_3395_, lean_object* v___y_3396_, lean_object* v___y_3397_){
_start:
{
uint8_t v___x_3399_; 
v___x_3399_ = lean_usize_dec_lt(v_i_3390_, v_sz_3389_);
if (v___x_3399_ == 0)
{
lean_object* v___x_3400_; 
lean_dec_ref(v___y_3392_);
lean_dec_ref(v___x_3387_);
v___x_3400_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3400_, 0, v_b_3391_);
lean_ctor_set(v___x_3400_, 1, v___y_3397_);
return v___x_3400_;
}
else
{
lean_object* v_a_3401_; lean_object* v___x_3402_; 
v_a_3401_ = lean_array_uget_borrowed(v_as_3388_, v_i_3390_);
lean_inc_ref(v___y_3392_);
lean_inc_n(v_a_3401_, 2);
lean_inc_ref(v___x_3387_);
v___x_3402_ = l___private_Lake_Build_Target_Fetch_0__Lake_PartialBuildKey_fetchInCoreAux(v___x_3387_, v_a_3401_, v_a_3401_, v___x_3399_, v___y_3392_, v___y_3393_, v___y_3394_, v___y_3395_, v___y_3396_, v___y_3397_);
if (lean_obj_tag(v___x_3402_) == 0)
{
lean_object* v_a_3403_; lean_object* v_a_3404_; lean_object* v_snd_3405_; lean_object* v___x_3406_; lean_object* v___x_3407_; size_t v___x_3408_; size_t v___x_3409_; 
v_a_3403_ = lean_ctor_get(v___x_3402_, 0);
lean_inc(v_a_3403_);
v_a_3404_ = lean_ctor_get(v___x_3402_, 1);
lean_inc(v_a_3404_);
lean_dec_ref_known(v___x_3402_, 2);
v_snd_3405_ = lean_ctor_get(v_a_3403_, 1);
lean_inc(v_snd_3405_);
lean_dec(v_a_3403_);
v___x_3406_ = l_Lake_Job_toOpaque___redArg(v_snd_3405_);
v___x_3407_ = l_Lake_Job_mix___redArg(v_b_3391_, v___x_3406_);
v___x_3408_ = ((size_t)1ULL);
v___x_3409_ = lean_usize_add(v_i_3390_, v___x_3408_);
v_i_3390_ = v___x_3409_;
v_b_3391_ = v___x_3407_;
v___y_3397_ = v_a_3404_;
goto _start;
}
else
{
lean_object* v_a_3411_; lean_object* v_a_3412_; lean_object* v___x_3414_; uint8_t v_isShared_3415_; uint8_t v_isSharedCheck_3419_; 
lean_dec_ref(v___y_3392_);
lean_dec_ref(v_b_3391_);
lean_dec_ref(v___x_3387_);
v_a_3411_ = lean_ctor_get(v___x_3402_, 0);
v_a_3412_ = lean_ctor_get(v___x_3402_, 1);
v_isSharedCheck_3419_ = !lean_is_exclusive(v___x_3402_);
if (v_isSharedCheck_3419_ == 0)
{
v___x_3414_ = v___x_3402_;
v_isShared_3415_ = v_isSharedCheck_3419_;
goto v_resetjp_3413_;
}
else
{
lean_inc(v_a_3412_);
lean_inc(v_a_3411_);
lean_dec(v___x_3402_);
v___x_3414_ = lean_box(0);
v_isShared_3415_ = v_isSharedCheck_3419_;
goto v_resetjp_3413_;
}
v_resetjp_3413_:
{
lean_object* v___x_3417_; 
if (v_isShared_3415_ == 0)
{
v___x_3417_ = v___x_3414_;
goto v_reusejp_3416_;
}
else
{
lean_object* v_reuseFailAlloc_3418_; 
v_reuseFailAlloc_3418_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3418_, 0, v_a_3411_);
lean_ctor_set(v_reuseFailAlloc_3418_, 1, v_a_3412_);
v___x_3417_ = v_reuseFailAlloc_3418_;
goto v_reusejp_3416_;
}
v_reusejp_3416_:
{
return v___x_3417_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets_spec__1___boxed(lean_object* v___x_3420_, lean_object* v_as_3421_, lean_object* v_sz_3422_, lean_object* v_i_3423_, lean_object* v_b_3424_, lean_object* v___y_3425_, lean_object* v___y_3426_, lean_object* v___y_3427_, lean_object* v___y_3428_, lean_object* v___y_3429_, lean_object* v___y_3430_, lean_object* v___y_3431_){
_start:
{
size_t v_sz_boxed_3432_; size_t v_i_boxed_3433_; lean_object* v_res_3434_; 
v_sz_boxed_3432_ = lean_unbox_usize(v_sz_3422_);
lean_dec(v_sz_3422_);
v_i_boxed_3433_ = lean_unbox_usize(v_i_3423_);
lean_dec(v_i_3423_);
v_res_3434_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets_spec__1(v___x_3420_, v_as_3421_, v_sz_boxed_3432_, v_i_boxed_3433_, v_b_3424_, v___y_3425_, v___y_3426_, v___y_3427_, v___y_3428_, v___y_3429_, v___y_3430_);
lean_dec_ref(v___y_3429_);
lean_dec_ref(v___y_3428_);
lean_dec(v___y_3427_);
lean_dec(v___y_3426_);
lean_dec_ref(v_as_3421_);
return v_res_3434_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets_spec__0(lean_object* v___x_3435_, lean_object* v_as_3436_, size_t v_sz_3437_, size_t v_i_3438_, lean_object* v_b_3439_, lean_object* v___y_3440_, lean_object* v___y_3441_, lean_object* v___y_3442_, lean_object* v___y_3443_, lean_object* v___y_3444_, lean_object* v___y_3445_){
_start:
{
uint8_t v___x_3447_; 
v___x_3447_ = lean_usize_dec_lt(v_i_3438_, v_sz_3437_);
if (v___x_3447_ == 0)
{
lean_object* v___x_3448_; 
lean_dec_ref(v___y_3440_);
lean_dec_ref(v___x_3435_);
v___x_3448_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3448_, 0, v_b_3439_);
lean_ctor_set(v___x_3448_, 1, v___y_3445_);
return v___x_3448_;
}
else
{
lean_object* v_a_3449_; lean_object* v___x_3450_; 
v_a_3449_ = lean_array_uget_borrowed(v_as_3436_, v_i_3438_);
lean_inc_ref(v___y_3440_);
lean_inc(v_a_3449_);
lean_inc_ref(v___x_3435_);
v___x_3450_ = l_Lake_Package_fetchTargetJob(v___x_3435_, v_a_3449_, v___y_3440_, v___y_3441_, v___y_3442_, v___y_3443_, v___y_3444_, v___y_3445_);
if (lean_obj_tag(v___x_3450_) == 0)
{
lean_object* v_a_3451_; lean_object* v_a_3452_; lean_object* v___x_3453_; size_t v___x_3454_; size_t v___x_3455_; 
v_a_3451_ = lean_ctor_get(v___x_3450_, 0);
lean_inc(v_a_3451_);
v_a_3452_ = lean_ctor_get(v___x_3450_, 1);
lean_inc(v_a_3452_);
lean_dec_ref_known(v___x_3450_, 2);
v___x_3453_ = l_Lake_Job_mix___redArg(v_b_3439_, v_a_3451_);
v___x_3454_ = ((size_t)1ULL);
v___x_3455_ = lean_usize_add(v_i_3438_, v___x_3454_);
v_i_3438_ = v___x_3455_;
v_b_3439_ = v___x_3453_;
v___y_3445_ = v_a_3452_;
goto _start;
}
else
{
lean_object* v_a_3457_; lean_object* v_a_3458_; lean_object* v___x_3460_; uint8_t v_isShared_3461_; uint8_t v_isSharedCheck_3465_; 
lean_dec_ref(v___y_3440_);
lean_dec_ref(v_b_3439_);
lean_dec_ref(v___x_3435_);
v_a_3457_ = lean_ctor_get(v___x_3450_, 0);
v_a_3458_ = lean_ctor_get(v___x_3450_, 1);
v_isSharedCheck_3465_ = !lean_is_exclusive(v___x_3450_);
if (v_isSharedCheck_3465_ == 0)
{
v___x_3460_ = v___x_3450_;
v_isShared_3461_ = v_isSharedCheck_3465_;
goto v_resetjp_3459_;
}
else
{
lean_inc(v_a_3458_);
lean_inc(v_a_3457_);
lean_dec(v___x_3450_);
v___x_3460_ = lean_box(0);
v_isShared_3461_ = v_isSharedCheck_3465_;
goto v_resetjp_3459_;
}
v_resetjp_3459_:
{
lean_object* v___x_3463_; 
if (v_isShared_3461_ == 0)
{
v___x_3463_ = v___x_3460_;
goto v_reusejp_3462_;
}
else
{
lean_object* v_reuseFailAlloc_3464_; 
v_reuseFailAlloc_3464_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3464_, 0, v_a_3457_);
lean_ctor_set(v_reuseFailAlloc_3464_, 1, v_a_3458_);
v___x_3463_ = v_reuseFailAlloc_3464_;
goto v_reusejp_3462_;
}
v_reusejp_3462_:
{
return v___x_3463_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets_spec__0___boxed(lean_object* v___x_3466_, lean_object* v_as_3467_, lean_object* v_sz_3468_, lean_object* v_i_3469_, lean_object* v_b_3470_, lean_object* v___y_3471_, lean_object* v___y_3472_, lean_object* v___y_3473_, lean_object* v___y_3474_, lean_object* v___y_3475_, lean_object* v___y_3476_, lean_object* v___y_3477_){
_start:
{
size_t v_sz_boxed_3478_; size_t v_i_boxed_3479_; lean_object* v_res_3480_; 
v_sz_boxed_3478_ = lean_unbox_usize(v_sz_3468_);
lean_dec(v_sz_3468_);
v_i_boxed_3479_ = lean_unbox_usize(v_i_3469_);
lean_dec(v_i_3469_);
v_res_3480_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets_spec__0(v___x_3466_, v_as_3467_, v_sz_boxed_3478_, v_i_boxed_3479_, v_b_3470_, v___y_3471_, v___y_3472_, v___y_3473_, v___y_3474_, v___y_3475_, v___y_3476_);
lean_dec_ref(v___y_3475_);
lean_dec_ref(v___y_3474_);
lean_dec(v___y_3473_);
lean_dec(v___y_3472_);
lean_dec_ref(v_as_3467_);
return v_res_3480_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets___lam__0(lean_object* v___x_3481_, lean_object* v_config_3482_, lean_object* v_job_3483_, lean_object* v_pkg_3484_, lean_object* v___y_3485_, lean_object* v___y_3486_, lean_object* v___y_3487_, lean_object* v___y_3488_, lean_object* v___y_3489_, lean_object* v___y_3490_){
_start:
{
lean_object* v___x_3492_; 
lean_inc_ref(v___y_3485_);
lean_inc_ref(v___y_3489_);
lean_inc_ref(v___y_3488_);
lean_inc(v___y_3487_);
lean_inc(v___y_3486_);
v___x_3492_ = lean_apply_7(v___y_3485_, v___x_3481_, v___y_3486_, v___y_3487_, v___y_3488_, v___y_3489_, v___y_3490_, lean_box(0));
if (lean_obj_tag(v___x_3492_) == 0)
{
lean_object* v_a_3493_; lean_object* v_a_3494_; lean_object* v_needs_3495_; lean_object* v_extraDepTargets_3496_; lean_object* v___x_3497_; size_t v_sz_3498_; size_t v___x_3499_; lean_object* v___x_3500_; 
v_a_3493_ = lean_ctor_get(v___x_3492_, 0);
lean_inc(v_a_3493_);
v_a_3494_ = lean_ctor_get(v___x_3492_, 1);
lean_inc(v_a_3494_);
lean_dec_ref_known(v___x_3492_, 2);
v_needs_3495_ = lean_ctor_get(v_config_3482_, 5);
v_extraDepTargets_3496_ = lean_ctor_get(v_config_3482_, 6);
v___x_3497_ = l_Lake_Job_mix___redArg(v_job_3483_, v_a_3493_);
v_sz_3498_ = lean_array_size(v_extraDepTargets_3496_);
v___x_3499_ = ((size_t)0ULL);
lean_inc_ref(v___y_3485_);
lean_inc_ref(v_pkg_3484_);
v___x_3500_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets_spec__0(v_pkg_3484_, v_extraDepTargets_3496_, v_sz_3498_, v___x_3499_, v___x_3497_, v___y_3485_, v___y_3486_, v___y_3487_, v___y_3488_, v___y_3489_, v_a_3494_);
if (lean_obj_tag(v___x_3500_) == 0)
{
lean_object* v_a_3501_; lean_object* v_a_3502_; size_t v_sz_3503_; lean_object* v___x_3504_; 
v_a_3501_ = lean_ctor_get(v___x_3500_, 0);
lean_inc(v_a_3501_);
v_a_3502_ = lean_ctor_get(v___x_3500_, 1);
lean_inc(v_a_3502_);
lean_dec_ref_known(v___x_3500_, 2);
v_sz_3503_ = lean_array_size(v_needs_3495_);
v___x_3504_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets_spec__1(v_pkg_3484_, v_needs_3495_, v_sz_3503_, v___x_3499_, v_a_3501_, v___y_3485_, v___y_3486_, v___y_3487_, v___y_3488_, v___y_3489_, v_a_3502_);
return v___x_3504_;
}
else
{
lean_dec_ref(v___y_3485_);
lean_dec_ref(v_pkg_3484_);
return v___x_3500_;
}
}
else
{
lean_dec_ref(v___y_3485_);
lean_dec_ref(v_pkg_3484_);
lean_dec_ref(v_job_3483_);
return v___x_3492_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets___lam__0___boxed(lean_object* v___x_3505_, lean_object* v_config_3506_, lean_object* v_job_3507_, lean_object* v_pkg_3508_, lean_object* v___y_3509_, lean_object* v___y_3510_, lean_object* v___y_3511_, lean_object* v___y_3512_, lean_object* v___y_3513_, lean_object* v___y_3514_, lean_object* v___y_3515_){
_start:
{
lean_object* v_res_3516_; 
v_res_3516_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets___lam__0(v___x_3505_, v_config_3506_, v_job_3507_, v_pkg_3508_, v___y_3509_, v___y_3510_, v___y_3511_, v___y_3512_, v___y_3513_, v___y_3514_);
lean_dec_ref(v___y_3513_);
lean_dec_ref(v___y_3512_);
lean_dec(v___y_3511_);
lean_dec(v___y_3510_);
lean_dec(v_config_3506_);
return v_res_3516_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets(lean_object* v_self_3519_, lean_object* v_a_3520_, lean_object* v_a_3521_, lean_object* v_a_3522_, lean_object* v_a_3523_, lean_object* v_a_3524_, lean_object* v_a_3525_){
_start:
{
lean_object* v_pkg_3527_; lean_object* v_name_3528_; lean_object* v_config_3529_; lean_object* v_baseName_3530_; lean_object* v_keyName_3531_; lean_object* v___x_3532_; uint8_t v___x_3533_; lean_object* v___x_3534_; lean_object* v___x_3535_; lean_object* v___x_3536_; lean_object* v___x_3537_; lean_object* v___x_3538_; lean_object* v___x_3539_; lean_object* v___x_3540_; lean_object* v___x_3541_; lean_object* v___x_3542_; lean_object* v___x_3543_; lean_object* v___x_3544_; uint8_t v___x_3545_; uint8_t v___x_3546_; lean_object* v___x_3547_; lean_object* v___x_3548_; lean_object* v___x_3549_; lean_object* v___x_3550_; lean_object* v___x_3551_; lean_object* v_job_3552_; lean_object* v___x_3553_; lean_object* v___x_3554_; lean_object* v___x_3555_; lean_object* v___x_3556_; lean_object* v___f_3557_; lean_object* v___x_3558_; 
v_pkg_3527_ = lean_ctor_get(v_self_3519_, 0);
lean_inc_ref_n(v_pkg_3527_, 2);
v_name_3528_ = lean_ctor_get(v_self_3519_, 1);
lean_inc(v_name_3528_);
v_config_3529_ = lean_ctor_get(v_self_3519_, 2);
lean_inc(v_config_3529_);
lean_dec_ref(v_self_3519_);
v_baseName_3530_ = lean_ctor_get(v_pkg_3527_, 1);
v_keyName_3531_ = lean_ctor_get(v_pkg_3527_, 2);
v___x_3532_ = l_Lake_instDataKindUnit;
v___x_3533_ = 1;
lean_inc(v_baseName_3530_);
v___x_3534_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_baseName_3530_, v___x_3533_);
v___x_3535_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets___closed__0));
v___x_3536_ = lean_string_append(v___x_3534_, v___x_3535_);
v___x_3537_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_3528_, v___x_3533_);
v___x_3538_ = lean_string_append(v___x_3536_, v___x_3537_);
lean_dec_ref(v___x_3537_);
v___x_3539_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets___closed__1));
v___x_3540_ = lean_string_append(v___x_3538_, v___x_3539_);
v___x_3541_ = lean_box(0);
v___x_3542_ = lean_box(0);
v___x_3543_ = lean_unsigned_to_nat(0u);
v___x_3544_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildElabArts___lam__0___closed__0));
v___x_3545_ = 0;
v___x_3546_ = 0;
lean_inc_ref(v___x_3540_);
v___x_3547_ = l_Lake_BuildTrace_nil(v___x_3540_);
v___x_3548_ = lean_alloc_ctor(0, 3, 3);
lean_ctor_set(v___x_3548_, 0, v___x_3544_);
lean_ctor_set(v___x_3548_, 1, v___x_3547_);
lean_ctor_set(v___x_3548_, 2, v___x_3543_);
lean_ctor_set_uint8(v___x_3548_, sizeof(void*)*3, v___x_3545_);
lean_ctor_set_uint8(v___x_3548_, sizeof(void*)*3 + 1, v___x_3546_);
lean_ctor_set_uint8(v___x_3548_, sizeof(void*)*3 + 2, v___x_3546_);
v___x_3549_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3549_, 0, v___x_3541_);
lean_ctor_set(v___x_3549_, 1, v___x_3548_);
v___x_3550_ = lean_task_pure(v___x_3549_);
v___x_3551_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recCollectLocalModules___lam__0___closed__0));
v_job_3552_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_job_3552_, 0, v___x_3550_);
lean_ctor_set(v_job_3552_, 1, v___x_3542_);
lean_ctor_set(v_job_3552_, 2, v___x_3551_);
lean_ctor_set_uint8(v_job_3552_, sizeof(void*)*3, v___x_3546_);
v___x_3553_ = l_Lake_Package_extraDepFacet;
lean_inc(v_keyName_3531_);
v___x_3554_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3554_, 0, v_keyName_3531_);
v___x_3555_ = l_Lake_Package_keyword;
v___x_3556_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_3556_, 0, v___x_3554_);
lean_ctor_set(v___x_3556_, 1, v___x_3555_);
lean_ctor_set(v___x_3556_, 2, v_pkg_3527_);
lean_ctor_set(v___x_3556_, 3, v___x_3553_);
v___f_3557_ = lean_alloc_closure((void*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets___lam__0___boxed), 11, 4);
lean_closure_set(v___f_3557_, 0, v___x_3556_);
lean_closure_set(v___f_3557_, 1, v_config_3529_);
lean_closure_set(v___f_3557_, 2, v_job_3552_);
lean_closure_set(v___f_3557_, 3, v_pkg_3527_);
v___x_3558_ = l_Lake_ensureJob___redArg(v___x_3532_, v___f_3557_, v_a_3520_, v_a_3521_, v_a_3522_, v_a_3523_, v_a_3524_, v_a_3525_);
if (lean_obj_tag(v___x_3558_) == 0)
{
lean_object* v_a_3559_; lean_object* v_a_3560_; lean_object* v___x_3562_; uint8_t v_isShared_3563_; uint8_t v_isSharedCheck_3583_; 
v_a_3559_ = lean_ctor_get(v___x_3558_, 0);
v_a_3560_ = lean_ctor_get(v___x_3558_, 1);
v_isSharedCheck_3583_ = !lean_is_exclusive(v___x_3558_);
if (v_isSharedCheck_3583_ == 0)
{
v___x_3562_ = v___x_3558_;
v_isShared_3563_ = v_isSharedCheck_3583_;
goto v_resetjp_3561_;
}
else
{
lean_inc(v_a_3560_);
lean_inc(v_a_3559_);
lean_dec(v___x_3558_);
v___x_3562_ = lean_box(0);
v_isShared_3563_ = v_isSharedCheck_3583_;
goto v_resetjp_3561_;
}
v_resetjp_3561_:
{
lean_object* v_task_3564_; lean_object* v_kind_3565_; lean_object* v___x_3567_; uint8_t v_isShared_3568_; uint8_t v_isSharedCheck_3581_; 
v_task_3564_ = lean_ctor_get(v_a_3559_, 0);
v_kind_3565_ = lean_ctor_get(v_a_3559_, 1);
v_isSharedCheck_3581_ = !lean_is_exclusive(v_a_3559_);
if (v_isSharedCheck_3581_ == 0)
{
lean_object* v_unused_3582_; 
v_unused_3582_ = lean_ctor_get(v_a_3559_, 2);
lean_dec(v_unused_3582_);
v___x_3567_ = v_a_3559_;
v_isShared_3568_ = v_isSharedCheck_3581_;
goto v_resetjp_3566_;
}
else
{
lean_inc(v_kind_3565_);
lean_inc(v_task_3564_);
lean_dec(v_a_3559_);
v___x_3567_ = lean_box(0);
v_isShared_3568_ = v_isSharedCheck_3581_;
goto v_resetjp_3566_;
}
v_resetjp_3566_:
{
lean_object* v_registeredJobs_3569_; lean_object* v_job_3571_; 
v_registeredJobs_3569_ = lean_ctor_get(v_a_3524_, 4);
if (v_isShared_3568_ == 0)
{
lean_ctor_set(v___x_3567_, 2, v___x_3540_);
v_job_3571_ = v___x_3567_;
goto v_reusejp_3570_;
}
else
{
lean_object* v_reuseFailAlloc_3580_; 
v_reuseFailAlloc_3580_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_3580_, 0, v_task_3564_);
lean_ctor_set(v_reuseFailAlloc_3580_, 1, v_kind_3565_);
lean_ctor_set(v_reuseFailAlloc_3580_, 2, v___x_3540_);
v_job_3571_ = v_reuseFailAlloc_3580_;
goto v_reusejp_3570_;
}
v_reusejp_3570_:
{
lean_object* v___x_3572_; lean_object* v___x_3573_; lean_object* v___x_3574_; lean_object* v___x_3575_; lean_object* v___x_3576_; lean_object* v___x_3578_; 
lean_ctor_set_uint8(v_job_3571_, sizeof(void*)*3, v___x_3546_);
v___x_3572_ = lean_st_ref_take(v_registeredJobs_3569_);
lean_inc_ref(v_job_3571_);
v___x_3573_ = l_Lake_Job_toOpaque___redArg(v_job_3571_);
v___x_3574_ = lean_array_push(v___x_3572_, v___x_3573_);
v___x_3575_ = lean_st_ref_put(v_registeredJobs_3569_, v___x_3574_);
v___x_3576_ = l_Lake_Job_renew___redArg(v_job_3571_);
if (v_isShared_3563_ == 0)
{
lean_ctor_set(v___x_3562_, 0, v___x_3576_);
v___x_3578_ = v___x_3562_;
goto v_reusejp_3577_;
}
else
{
lean_object* v_reuseFailAlloc_3579_; 
v_reuseFailAlloc_3579_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3579_, 0, v___x_3576_);
lean_ctor_set(v_reuseFailAlloc_3579_, 1, v_a_3560_);
v___x_3578_ = v_reuseFailAlloc_3579_;
goto v_reusejp_3577_;
}
v_reusejp_3577_:
{
return v___x_3578_;
}
}
}
}
}
else
{
lean_dec_ref(v___x_3540_);
return v___x_3558_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets___boxed(lean_object* v_self_3584_, lean_object* v_a_3585_, lean_object* v_a_3586_, lean_object* v_a_3587_, lean_object* v_a_3588_, lean_object* v_a_3589_, lean_object* v_a_3590_, lean_object* v_a_3591_){
_start:
{
lean_object* v_res_3592_; 
v_res_3592_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildExtraDepTargets(v_self_3584_, v_a_3585_, v_a_3586_, v_a_3587_, v_a_3588_, v_a_3589_, v_a_3590_);
lean_dec_ref(v_a_3589_);
lean_dec_ref(v_a_3588_);
lean_dec(v_a_3587_);
lean_dec(v_a_3586_);
return v_res_3592_;
}
}
static lean_object* _init_l_Lake_LeanLib_extraDepFacetConfig___closed__1(void){
_start:
{
lean_object* v___f_3594_; uint8_t v___x_3595_; lean_object* v___x_3596_; lean_object* v___x_3597_; lean_object* v___x_3598_; lean_object* v___x_3599_; 
v___f_3594_ = ((lean_object*)(l_Lake_LeanLib_elabArtsFacetConfig___closed__0));
v___x_3595_ = 1;
v___x_3596_ = l_Lake_instDataKindUnit;
v___x_3597_ = ((lean_object*)(l_Lake_LeanLib_extraDepFacetConfig___closed__0));
v___x_3598_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__2));
v___x_3599_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_3599_, 0, v___x_3598_);
lean_ctor_set(v___x_3599_, 1, v___x_3597_);
lean_ctor_set(v___x_3599_, 2, v___x_3596_);
lean_ctor_set(v___x_3599_, 3, v___f_3594_);
lean_ctor_set_uint8(v___x_3599_, sizeof(void*)*4, v___x_3595_);
lean_ctor_set_uint8(v___x_3599_, sizeof(void*)*4 + 1, v___x_3595_);
return v___x_3599_;
}
}
static lean_object* _init_l_Lake_LeanLib_extraDepFacetConfig(void){
_start:
{
lean_object* v___x_3600_; 
v___x_3600_ = lean_obj_once(&l_Lake_LeanLib_extraDepFacetConfig___closed__1, &l_Lake_LeanLib_extraDepFacetConfig___closed__1_once, _init_l_Lake_LeanLib_extraDepFacetConfig___closed__1);
return v___x_3600_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets_spec__0(lean_object* v_self_3601_, size_t v_sz_3602_, size_t v_i_3603_, lean_object* v_bs_3604_, lean_object* v___y_3605_, lean_object* v___y_3606_, lean_object* v___y_3607_, lean_object* v___y_3608_, lean_object* v___y_3609_, lean_object* v___y_3610_){
_start:
{
uint8_t v___x_3612_; 
v___x_3612_ = lean_usize_dec_lt(v_i_3603_, v_sz_3602_);
if (v___x_3612_ == 0)
{
lean_object* v___x_3613_; 
lean_dec_ref(v___y_3605_);
lean_dec_ref(v_self_3601_);
v___x_3613_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3613_, 0, v_bs_3604_);
lean_ctor_set(v___x_3613_, 1, v___y_3610_);
return v___x_3613_;
}
else
{
lean_object* v_pkg_3614_; lean_object* v_name_3615_; lean_object* v_keyName_3616_; lean_object* v_v_3617_; lean_object* v___x_3618_; lean_object* v_bs_x27_3619_; lean_object* v___x_3620_; lean_object* v___x_3621_; lean_object* v___x_3622_; lean_object* v___x_3623_; 
v_pkg_3614_ = lean_ctor_get(v_self_3601_, 0);
v_name_3615_ = lean_ctor_get(v_self_3601_, 1);
v_keyName_3616_ = lean_ctor_get(v_pkg_3614_, 2);
v_v_3617_ = lean_array_uget(v_bs_3604_, v_i_3603_);
v___x_3618_ = lean_unsigned_to_nat(0u);
v_bs_x27_3619_ = lean_array_uset(v_bs_3604_, v_i_3603_, v___x_3618_);
lean_inc(v_name_3615_);
lean_inc(v_keyName_3616_);
v___x_3620_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_3620_, 0, v_keyName_3616_);
lean_ctor_set(v___x_3620_, 1, v_name_3615_);
v___x_3621_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__2));
lean_inc_ref(v_self_3601_);
v___x_3622_ = lean_alloc_ctor(1, 4, 0);
lean_ctor_set(v___x_3622_, 0, v___x_3620_);
lean_ctor_set(v___x_3622_, 1, v___x_3621_);
lean_ctor_set(v___x_3622_, 2, v_self_3601_);
lean_ctor_set(v___x_3622_, 3, v_v_3617_);
lean_inc_ref(v___y_3605_);
lean_inc_ref(v___y_3609_);
lean_inc_ref(v___y_3608_);
lean_inc(v___y_3607_);
lean_inc(v___y_3606_);
v___x_3623_ = lean_apply_7(v___y_3605_, v___x_3622_, v___y_3606_, v___y_3607_, v___y_3608_, v___y_3609_, v___y_3610_, lean_box(0));
if (lean_obj_tag(v___x_3623_) == 0)
{
lean_object* v_a_3624_; lean_object* v_a_3625_; lean_object* v___x_3626_; size_t v___x_3627_; size_t v___x_3628_; lean_object* v___x_3629_; 
v_a_3624_ = lean_ctor_get(v___x_3623_, 0);
lean_inc(v_a_3624_);
v_a_3625_ = lean_ctor_get(v___x_3623_, 1);
lean_inc(v_a_3625_);
lean_dec_ref_known(v___x_3623_, 2);
v___x_3626_ = l_Lake_Job_toOpaque___redArg(v_a_3624_);
v___x_3627_ = ((size_t)1ULL);
v___x_3628_ = lean_usize_add(v_i_3603_, v___x_3627_);
v___x_3629_ = lean_array_uset(v_bs_x27_3619_, v_i_3603_, v___x_3626_);
v_i_3603_ = v___x_3628_;
v_bs_3604_ = v___x_3629_;
v___y_3610_ = v_a_3625_;
goto _start;
}
else
{
lean_object* v_a_3631_; lean_object* v_a_3632_; lean_object* v___x_3634_; uint8_t v_isShared_3635_; uint8_t v_isSharedCheck_3639_; 
lean_dec_ref(v_bs_x27_3619_);
lean_dec_ref(v___y_3605_);
lean_dec_ref(v_self_3601_);
v_a_3631_ = lean_ctor_get(v___x_3623_, 0);
v_a_3632_ = lean_ctor_get(v___x_3623_, 1);
v_isSharedCheck_3639_ = !lean_is_exclusive(v___x_3623_);
if (v_isSharedCheck_3639_ == 0)
{
v___x_3634_ = v___x_3623_;
v_isShared_3635_ = v_isSharedCheck_3639_;
goto v_resetjp_3633_;
}
else
{
lean_inc(v_a_3632_);
lean_inc(v_a_3631_);
lean_dec(v___x_3623_);
v___x_3634_ = lean_box(0);
v_isShared_3635_ = v_isSharedCheck_3639_;
goto v_resetjp_3633_;
}
v_resetjp_3633_:
{
lean_object* v___x_3637_; 
if (v_isShared_3635_ == 0)
{
v___x_3637_ = v___x_3634_;
goto v_reusejp_3636_;
}
else
{
lean_object* v_reuseFailAlloc_3638_; 
v_reuseFailAlloc_3638_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3638_, 0, v_a_3631_);
lean_ctor_set(v_reuseFailAlloc_3638_, 1, v_a_3632_);
v___x_3637_ = v_reuseFailAlloc_3638_;
goto v_reusejp_3636_;
}
v_reusejp_3636_:
{
return v___x_3637_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets_spec__0___boxed(lean_object* v_self_3640_, lean_object* v_sz_3641_, lean_object* v_i_3642_, lean_object* v_bs_3643_, lean_object* v___y_3644_, lean_object* v___y_3645_, lean_object* v___y_3646_, lean_object* v___y_3647_, lean_object* v___y_3648_, lean_object* v___y_3649_, lean_object* v___y_3650_){
_start:
{
size_t v_sz_boxed_3651_; size_t v_i_boxed_3652_; lean_object* v_res_3653_; 
v_sz_boxed_3651_ = lean_unbox_usize(v_sz_3641_);
lean_dec(v_sz_3641_);
v_i_boxed_3652_ = lean_unbox_usize(v_i_3642_);
lean_dec(v_i_3642_);
v_res_3653_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets_spec__0(v_self_3640_, v_sz_boxed_3651_, v_i_boxed_3652_, v_bs_3643_, v___y_3644_, v___y_3645_, v___y_3646_, v___y_3647_, v___y_3648_, v___y_3649_);
lean_dec_ref(v___y_3648_);
lean_dec_ref(v___y_3647_);
lean_dec(v___y_3646_);
lean_dec(v___y_3645_);
return v_res_3653_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets(lean_object* v_self_3655_, lean_object* v_a_3656_, lean_object* v_a_3657_, lean_object* v_a_3658_, lean_object* v_a_3659_, lean_object* v_a_3660_, lean_object* v_a_3661_){
_start:
{
lean_object* v_config_3663_; lean_object* v_defaultFacets_3664_; size_t v_sz_3665_; size_t v___x_3666_; lean_object* v___x_3667_; 
v_config_3663_ = lean_ctor_get(v_self_3655_, 2);
v_defaultFacets_3664_ = lean_ctor_get(v_config_3663_, 7);
lean_inc_ref(v_defaultFacets_3664_);
v_sz_3665_ = lean_array_size(v_defaultFacets_3664_);
v___x_3666_ = ((size_t)0ULL);
v___x_3667_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets_spec__0(v_self_3655_, v_sz_3665_, v___x_3666_, v_defaultFacets_3664_, v_a_3656_, v_a_3657_, v_a_3658_, v_a_3659_, v_a_3660_, v_a_3661_);
if (lean_obj_tag(v___x_3667_) == 0)
{
lean_object* v_a_3668_; lean_object* v_a_3669_; lean_object* v___x_3671_; uint8_t v_isShared_3672_; uint8_t v_isSharedCheck_3678_; 
v_a_3668_ = lean_ctor_get(v___x_3667_, 0);
v_a_3669_ = lean_ctor_get(v___x_3667_, 1);
v_isSharedCheck_3678_ = !lean_is_exclusive(v___x_3667_);
if (v_isSharedCheck_3678_ == 0)
{
v___x_3671_ = v___x_3667_;
v_isShared_3672_ = v_isSharedCheck_3678_;
goto v_resetjp_3670_;
}
else
{
lean_inc(v_a_3669_);
lean_inc(v_a_3668_);
lean_dec(v___x_3667_);
v___x_3671_ = lean_box(0);
v_isShared_3672_ = v_isSharedCheck_3678_;
goto v_resetjp_3670_;
}
v_resetjp_3670_:
{
lean_object* v___x_3673_; lean_object* v___x_3674_; lean_object* v___x_3676_; 
v___x_3673_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets___closed__0));
v___x_3674_ = l_Lake_Job_mixArray___redArg(v_a_3668_, v___x_3673_);
lean_dec(v_a_3668_);
if (v_isShared_3672_ == 0)
{
lean_ctor_set(v___x_3671_, 0, v___x_3674_);
v___x_3676_ = v___x_3671_;
goto v_reusejp_3675_;
}
else
{
lean_object* v_reuseFailAlloc_3677_; 
v_reuseFailAlloc_3677_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3677_, 0, v___x_3674_);
lean_ctor_set(v_reuseFailAlloc_3677_, 1, v_a_3669_);
v___x_3676_ = v_reuseFailAlloc_3677_;
goto v_reusejp_3675_;
}
v_reusejp_3675_:
{
return v___x_3676_;
}
}
}
else
{
lean_object* v_a_3679_; lean_object* v_a_3680_; lean_object* v___x_3682_; uint8_t v_isShared_3683_; uint8_t v_isSharedCheck_3687_; 
v_a_3679_ = lean_ctor_get(v___x_3667_, 0);
v_a_3680_ = lean_ctor_get(v___x_3667_, 1);
v_isSharedCheck_3687_ = !lean_is_exclusive(v___x_3667_);
if (v_isSharedCheck_3687_ == 0)
{
v___x_3682_ = v___x_3667_;
v_isShared_3683_ = v_isSharedCheck_3687_;
goto v_resetjp_3681_;
}
else
{
lean_inc(v_a_3680_);
lean_inc(v_a_3679_);
lean_dec(v___x_3667_);
v___x_3682_ = lean_box(0);
v_isShared_3683_ = v_isSharedCheck_3687_;
goto v_resetjp_3681_;
}
v_resetjp_3681_:
{
lean_object* v___x_3685_; 
if (v_isShared_3683_ == 0)
{
v___x_3685_ = v___x_3682_;
goto v_reusejp_3684_;
}
else
{
lean_object* v_reuseFailAlloc_3686_; 
v_reuseFailAlloc_3686_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3686_, 0, v_a_3679_);
lean_ctor_set(v_reuseFailAlloc_3686_, 1, v_a_3680_);
v___x_3685_ = v_reuseFailAlloc_3686_;
goto v_reusejp_3684_;
}
v_reusejp_3684_:
{
return v___x_3685_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets___boxed(lean_object* v_self_3688_, lean_object* v_a_3689_, lean_object* v_a_3690_, lean_object* v_a_3691_, lean_object* v_a_3692_, lean_object* v_a_3693_, lean_object* v_a_3694_, lean_object* v_a_3695_){
_start:
{
lean_object* v_res_3696_; 
v_res_3696_ = l___private_Lake_Build_Library_0__Lake_LeanLib_recBuildDefaultFacets(v_self_3688_, v_a_3689_, v_a_3690_, v_a_3691_, v_a_3692_, v_a_3693_, v_a_3694_);
lean_dec_ref(v_a_3693_);
lean_dec_ref(v_a_3692_);
lean_dec(v_a_3691_);
lean_dec(v_a_3690_);
return v_res_3696_;
}
}
static lean_object* _init_l_Lake_LeanLib_defaultFacetConfig___closed__1(void){
_start:
{
lean_object* v___f_3698_; uint8_t v___x_3699_; lean_object* v___x_3700_; lean_object* v___x_3701_; lean_object* v___x_3702_; lean_object* v___x_3703_; 
v___f_3698_ = ((lean_object*)(l_Lake_LeanLib_elabArtsFacetConfig___closed__0));
v___x_3699_ = 1;
v___x_3700_ = l_Lake_instDataKindUnit;
v___x_3701_ = ((lean_object*)(l_Lake_LeanLib_defaultFacetConfig___closed__0));
v___x_3702_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig___closed__2));
v___x_3703_ = lean_alloc_ctor(0, 4, 2);
lean_ctor_set(v___x_3703_, 0, v___x_3702_);
lean_ctor_set(v___x_3703_, 1, v___x_3701_);
lean_ctor_set(v___x_3703_, 2, v___x_3700_);
lean_ctor_set(v___x_3703_, 3, v___f_3698_);
lean_ctor_set_uint8(v___x_3703_, sizeof(void*)*4, v___x_3699_);
lean_ctor_set_uint8(v___x_3703_, sizeof(void*)*4 + 1, v___x_3699_);
return v___x_3703_;
}
}
static lean_object* _init_l_Lake_LeanLib_defaultFacetConfig(void){
_start:
{
lean_object* v___x_3704_; 
v___x_3704_ = lean_obj_once(&l_Lake_LeanLib_defaultFacetConfig___closed__1, &l_Lake_LeanLib_defaultFacetConfig___closed__1_once, _init_l_Lake_LeanLib_defaultFacetConfig___closed__1);
return v___x_3704_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(lean_object* v_k_3705_, lean_object* v_v_3706_, lean_object* v_t_3707_){
_start:
{
if (lean_obj_tag(v_t_3707_) == 0)
{
lean_object* v_size_3708_; lean_object* v_k_3709_; lean_object* v_v_3710_; lean_object* v_l_3711_; lean_object* v_r_3712_; lean_object* v___x_3714_; uint8_t v_isShared_3715_; uint8_t v_isSharedCheck_3992_; 
v_size_3708_ = lean_ctor_get(v_t_3707_, 0);
v_k_3709_ = lean_ctor_get(v_t_3707_, 1);
v_v_3710_ = lean_ctor_get(v_t_3707_, 2);
v_l_3711_ = lean_ctor_get(v_t_3707_, 3);
v_r_3712_ = lean_ctor_get(v_t_3707_, 4);
v_isSharedCheck_3992_ = !lean_is_exclusive(v_t_3707_);
if (v_isSharedCheck_3992_ == 0)
{
v___x_3714_ = v_t_3707_;
v_isShared_3715_ = v_isSharedCheck_3992_;
goto v_resetjp_3713_;
}
else
{
lean_inc(v_r_3712_);
lean_inc(v_l_3711_);
lean_inc(v_v_3710_);
lean_inc(v_k_3709_);
lean_inc(v_size_3708_);
lean_dec(v_t_3707_);
v___x_3714_ = lean_box(0);
v_isShared_3715_ = v_isSharedCheck_3992_;
goto v_resetjp_3713_;
}
v_resetjp_3713_:
{
uint8_t v___x_3716_; 
v___x_3716_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_3705_, v_k_3709_);
switch(v___x_3716_)
{
case 0:
{
lean_object* v_impl_3717_; lean_object* v___x_3718_; 
lean_dec(v_size_3708_);
v_impl_3717_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(v_k_3705_, v_v_3706_, v_l_3711_);
v___x_3718_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_3712_) == 0)
{
lean_object* v_size_3719_; lean_object* v_size_3720_; lean_object* v_k_3721_; lean_object* v_v_3722_; lean_object* v_l_3723_; lean_object* v_r_3724_; lean_object* v___x_3725_; lean_object* v___x_3726_; uint8_t v___x_3727_; 
v_size_3719_ = lean_ctor_get(v_r_3712_, 0);
v_size_3720_ = lean_ctor_get(v_impl_3717_, 0);
v_k_3721_ = lean_ctor_get(v_impl_3717_, 1);
v_v_3722_ = lean_ctor_get(v_impl_3717_, 2);
v_l_3723_ = lean_ctor_get(v_impl_3717_, 3);
v_r_3724_ = lean_ctor_get(v_impl_3717_, 4);
lean_inc(v_r_3724_);
v___x_3725_ = lean_unsigned_to_nat(3u);
v___x_3726_ = lean_nat_mul(v___x_3725_, v_size_3719_);
v___x_3727_ = lean_nat_dec_lt(v___x_3726_, v_size_3720_);
lean_dec(v___x_3726_);
if (v___x_3727_ == 0)
{
lean_object* v___x_3728_; lean_object* v___x_3729_; lean_object* v___x_3731_; 
lean_dec(v_r_3724_);
v___x_3728_ = lean_nat_add(v___x_3718_, v_size_3720_);
v___x_3729_ = lean_nat_add(v___x_3728_, v_size_3719_);
lean_dec(v___x_3728_);
if (v_isShared_3715_ == 0)
{
lean_ctor_set(v___x_3714_, 3, v_impl_3717_);
lean_ctor_set(v___x_3714_, 0, v___x_3729_);
v___x_3731_ = v___x_3714_;
goto v_reusejp_3730_;
}
else
{
lean_object* v_reuseFailAlloc_3732_; 
v_reuseFailAlloc_3732_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3732_, 0, v___x_3729_);
lean_ctor_set(v_reuseFailAlloc_3732_, 1, v_k_3709_);
lean_ctor_set(v_reuseFailAlloc_3732_, 2, v_v_3710_);
lean_ctor_set(v_reuseFailAlloc_3732_, 3, v_impl_3717_);
lean_ctor_set(v_reuseFailAlloc_3732_, 4, v_r_3712_);
v___x_3731_ = v_reuseFailAlloc_3732_;
goto v_reusejp_3730_;
}
v_reusejp_3730_:
{
return v___x_3731_;
}
}
else
{
lean_object* v___x_3734_; uint8_t v_isShared_3735_; uint8_t v_isSharedCheck_3798_; 
lean_inc(v_l_3723_);
lean_inc(v_v_3722_);
lean_inc(v_k_3721_);
lean_inc(v_size_3720_);
v_isSharedCheck_3798_ = !lean_is_exclusive(v_impl_3717_);
if (v_isSharedCheck_3798_ == 0)
{
lean_object* v_unused_3799_; lean_object* v_unused_3800_; lean_object* v_unused_3801_; lean_object* v_unused_3802_; lean_object* v_unused_3803_; 
v_unused_3799_ = lean_ctor_get(v_impl_3717_, 4);
lean_dec(v_unused_3799_);
v_unused_3800_ = lean_ctor_get(v_impl_3717_, 3);
lean_dec(v_unused_3800_);
v_unused_3801_ = lean_ctor_get(v_impl_3717_, 2);
lean_dec(v_unused_3801_);
v_unused_3802_ = lean_ctor_get(v_impl_3717_, 1);
lean_dec(v_unused_3802_);
v_unused_3803_ = lean_ctor_get(v_impl_3717_, 0);
lean_dec(v_unused_3803_);
v___x_3734_ = v_impl_3717_;
v_isShared_3735_ = v_isSharedCheck_3798_;
goto v_resetjp_3733_;
}
else
{
lean_dec(v_impl_3717_);
v___x_3734_ = lean_box(0);
v_isShared_3735_ = v_isSharedCheck_3798_;
goto v_resetjp_3733_;
}
v_resetjp_3733_:
{
lean_object* v_size_3736_; lean_object* v_size_3737_; lean_object* v_k_3738_; lean_object* v_v_3739_; lean_object* v_l_3740_; lean_object* v_r_3741_; lean_object* v___x_3742_; lean_object* v___x_3743_; uint8_t v___x_3744_; 
v_size_3736_ = lean_ctor_get(v_l_3723_, 0);
v_size_3737_ = lean_ctor_get(v_r_3724_, 0);
v_k_3738_ = lean_ctor_get(v_r_3724_, 1);
v_v_3739_ = lean_ctor_get(v_r_3724_, 2);
v_l_3740_ = lean_ctor_get(v_r_3724_, 3);
v_r_3741_ = lean_ctor_get(v_r_3724_, 4);
v___x_3742_ = lean_unsigned_to_nat(2u);
v___x_3743_ = lean_nat_mul(v___x_3742_, v_size_3736_);
v___x_3744_ = lean_nat_dec_lt(v_size_3737_, v___x_3743_);
lean_dec(v___x_3743_);
if (v___x_3744_ == 0)
{
lean_object* v___x_3746_; uint8_t v_isShared_3747_; uint8_t v_isSharedCheck_3773_; 
lean_inc(v_r_3741_);
lean_inc(v_l_3740_);
lean_inc(v_v_3739_);
lean_inc(v_k_3738_);
v_isSharedCheck_3773_ = !lean_is_exclusive(v_r_3724_);
if (v_isSharedCheck_3773_ == 0)
{
lean_object* v_unused_3774_; lean_object* v_unused_3775_; lean_object* v_unused_3776_; lean_object* v_unused_3777_; lean_object* v_unused_3778_; 
v_unused_3774_ = lean_ctor_get(v_r_3724_, 4);
lean_dec(v_unused_3774_);
v_unused_3775_ = lean_ctor_get(v_r_3724_, 3);
lean_dec(v_unused_3775_);
v_unused_3776_ = lean_ctor_get(v_r_3724_, 2);
lean_dec(v_unused_3776_);
v_unused_3777_ = lean_ctor_get(v_r_3724_, 1);
lean_dec(v_unused_3777_);
v_unused_3778_ = lean_ctor_get(v_r_3724_, 0);
lean_dec(v_unused_3778_);
v___x_3746_ = v_r_3724_;
v_isShared_3747_ = v_isSharedCheck_3773_;
goto v_resetjp_3745_;
}
else
{
lean_dec(v_r_3724_);
v___x_3746_ = lean_box(0);
v_isShared_3747_ = v_isSharedCheck_3773_;
goto v_resetjp_3745_;
}
v_resetjp_3745_:
{
lean_object* v___x_3748_; lean_object* v___x_3749_; lean_object* v___y_3751_; lean_object* v___y_3752_; lean_object* v___y_3753_; lean_object* v___x_3761_; lean_object* v___y_3763_; 
v___x_3748_ = lean_nat_add(v___x_3718_, v_size_3720_);
lean_dec(v_size_3720_);
v___x_3749_ = lean_nat_add(v___x_3748_, v_size_3719_);
lean_dec(v___x_3748_);
v___x_3761_ = lean_nat_add(v___x_3718_, v_size_3736_);
if (lean_obj_tag(v_l_3740_) == 0)
{
lean_object* v_size_3771_; 
v_size_3771_ = lean_ctor_get(v_l_3740_, 0);
lean_inc(v_size_3771_);
v___y_3763_ = v_size_3771_;
goto v___jp_3762_;
}
else
{
lean_object* v___x_3772_; 
v___x_3772_ = lean_unsigned_to_nat(0u);
v___y_3763_ = v___x_3772_;
goto v___jp_3762_;
}
v___jp_3750_:
{
lean_object* v___x_3754_; lean_object* v___x_3756_; 
v___x_3754_ = lean_nat_add(v___y_3752_, v___y_3753_);
lean_dec(v___y_3753_);
lean_dec(v___y_3752_);
if (v_isShared_3747_ == 0)
{
lean_ctor_set(v___x_3746_, 4, v_r_3712_);
lean_ctor_set(v___x_3746_, 3, v_r_3741_);
lean_ctor_set(v___x_3746_, 2, v_v_3710_);
lean_ctor_set(v___x_3746_, 1, v_k_3709_);
lean_ctor_set(v___x_3746_, 0, v___x_3754_);
v___x_3756_ = v___x_3746_;
goto v_reusejp_3755_;
}
else
{
lean_object* v_reuseFailAlloc_3760_; 
v_reuseFailAlloc_3760_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3760_, 0, v___x_3754_);
lean_ctor_set(v_reuseFailAlloc_3760_, 1, v_k_3709_);
lean_ctor_set(v_reuseFailAlloc_3760_, 2, v_v_3710_);
lean_ctor_set(v_reuseFailAlloc_3760_, 3, v_r_3741_);
lean_ctor_set(v_reuseFailAlloc_3760_, 4, v_r_3712_);
v___x_3756_ = v_reuseFailAlloc_3760_;
goto v_reusejp_3755_;
}
v_reusejp_3755_:
{
lean_object* v___x_3758_; 
if (v_isShared_3735_ == 0)
{
lean_ctor_set(v___x_3734_, 4, v___x_3756_);
lean_ctor_set(v___x_3734_, 3, v___y_3751_);
lean_ctor_set(v___x_3734_, 2, v_v_3739_);
lean_ctor_set(v___x_3734_, 1, v_k_3738_);
lean_ctor_set(v___x_3734_, 0, v___x_3749_);
v___x_3758_ = v___x_3734_;
goto v_reusejp_3757_;
}
else
{
lean_object* v_reuseFailAlloc_3759_; 
v_reuseFailAlloc_3759_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3759_, 0, v___x_3749_);
lean_ctor_set(v_reuseFailAlloc_3759_, 1, v_k_3738_);
lean_ctor_set(v_reuseFailAlloc_3759_, 2, v_v_3739_);
lean_ctor_set(v_reuseFailAlloc_3759_, 3, v___y_3751_);
lean_ctor_set(v_reuseFailAlloc_3759_, 4, v___x_3756_);
v___x_3758_ = v_reuseFailAlloc_3759_;
goto v_reusejp_3757_;
}
v_reusejp_3757_:
{
return v___x_3758_;
}
}
}
v___jp_3762_:
{
lean_object* v___x_3764_; lean_object* v___x_3766_; 
v___x_3764_ = lean_nat_add(v___x_3761_, v___y_3763_);
lean_dec(v___y_3763_);
lean_dec(v___x_3761_);
if (v_isShared_3715_ == 0)
{
lean_ctor_set(v___x_3714_, 4, v_l_3740_);
lean_ctor_set(v___x_3714_, 3, v_l_3723_);
lean_ctor_set(v___x_3714_, 2, v_v_3722_);
lean_ctor_set(v___x_3714_, 1, v_k_3721_);
lean_ctor_set(v___x_3714_, 0, v___x_3764_);
v___x_3766_ = v___x_3714_;
goto v_reusejp_3765_;
}
else
{
lean_object* v_reuseFailAlloc_3770_; 
v_reuseFailAlloc_3770_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3770_, 0, v___x_3764_);
lean_ctor_set(v_reuseFailAlloc_3770_, 1, v_k_3721_);
lean_ctor_set(v_reuseFailAlloc_3770_, 2, v_v_3722_);
lean_ctor_set(v_reuseFailAlloc_3770_, 3, v_l_3723_);
lean_ctor_set(v_reuseFailAlloc_3770_, 4, v_l_3740_);
v___x_3766_ = v_reuseFailAlloc_3770_;
goto v_reusejp_3765_;
}
v_reusejp_3765_:
{
lean_object* v___x_3767_; 
v___x_3767_ = lean_nat_add(v___x_3718_, v_size_3719_);
if (lean_obj_tag(v_r_3741_) == 0)
{
lean_object* v_size_3768_; 
v_size_3768_ = lean_ctor_get(v_r_3741_, 0);
lean_inc(v_size_3768_);
v___y_3751_ = v___x_3766_;
v___y_3752_ = v___x_3767_;
v___y_3753_ = v_size_3768_;
goto v___jp_3750_;
}
else
{
lean_object* v___x_3769_; 
v___x_3769_ = lean_unsigned_to_nat(0u);
v___y_3751_ = v___x_3766_;
v___y_3752_ = v___x_3767_;
v___y_3753_ = v___x_3769_;
goto v___jp_3750_;
}
}
}
}
}
else
{
lean_object* v___x_3779_; lean_object* v___x_3780_; lean_object* v___x_3781_; lean_object* v___x_3782_; lean_object* v___x_3784_; 
lean_del_object(v___x_3714_);
v___x_3779_ = lean_nat_add(v___x_3718_, v_size_3720_);
lean_dec(v_size_3720_);
v___x_3780_ = lean_nat_add(v___x_3779_, v_size_3719_);
lean_dec(v___x_3779_);
v___x_3781_ = lean_nat_add(v___x_3718_, v_size_3719_);
v___x_3782_ = lean_nat_add(v___x_3781_, v_size_3737_);
lean_dec(v___x_3781_);
lean_inc_ref(v_r_3712_);
if (v_isShared_3735_ == 0)
{
lean_ctor_set(v___x_3734_, 4, v_r_3712_);
lean_ctor_set(v___x_3734_, 3, v_r_3724_);
lean_ctor_set(v___x_3734_, 2, v_v_3710_);
lean_ctor_set(v___x_3734_, 1, v_k_3709_);
lean_ctor_set(v___x_3734_, 0, v___x_3782_);
v___x_3784_ = v___x_3734_;
goto v_reusejp_3783_;
}
else
{
lean_object* v_reuseFailAlloc_3797_; 
v_reuseFailAlloc_3797_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3797_, 0, v___x_3782_);
lean_ctor_set(v_reuseFailAlloc_3797_, 1, v_k_3709_);
lean_ctor_set(v_reuseFailAlloc_3797_, 2, v_v_3710_);
lean_ctor_set(v_reuseFailAlloc_3797_, 3, v_r_3724_);
lean_ctor_set(v_reuseFailAlloc_3797_, 4, v_r_3712_);
v___x_3784_ = v_reuseFailAlloc_3797_;
goto v_reusejp_3783_;
}
v_reusejp_3783_:
{
lean_object* v___x_3786_; uint8_t v_isShared_3787_; uint8_t v_isSharedCheck_3791_; 
v_isSharedCheck_3791_ = !lean_is_exclusive(v_r_3712_);
if (v_isSharedCheck_3791_ == 0)
{
lean_object* v_unused_3792_; lean_object* v_unused_3793_; lean_object* v_unused_3794_; lean_object* v_unused_3795_; lean_object* v_unused_3796_; 
v_unused_3792_ = lean_ctor_get(v_r_3712_, 4);
lean_dec(v_unused_3792_);
v_unused_3793_ = lean_ctor_get(v_r_3712_, 3);
lean_dec(v_unused_3793_);
v_unused_3794_ = lean_ctor_get(v_r_3712_, 2);
lean_dec(v_unused_3794_);
v_unused_3795_ = lean_ctor_get(v_r_3712_, 1);
lean_dec(v_unused_3795_);
v_unused_3796_ = lean_ctor_get(v_r_3712_, 0);
lean_dec(v_unused_3796_);
v___x_3786_ = v_r_3712_;
v_isShared_3787_ = v_isSharedCheck_3791_;
goto v_resetjp_3785_;
}
else
{
lean_dec(v_r_3712_);
v___x_3786_ = lean_box(0);
v_isShared_3787_ = v_isSharedCheck_3791_;
goto v_resetjp_3785_;
}
v_resetjp_3785_:
{
lean_object* v___x_3789_; 
if (v_isShared_3787_ == 0)
{
lean_ctor_set(v___x_3786_, 4, v___x_3784_);
lean_ctor_set(v___x_3786_, 3, v_l_3723_);
lean_ctor_set(v___x_3786_, 2, v_v_3722_);
lean_ctor_set(v___x_3786_, 1, v_k_3721_);
lean_ctor_set(v___x_3786_, 0, v___x_3780_);
v___x_3789_ = v___x_3786_;
goto v_reusejp_3788_;
}
else
{
lean_object* v_reuseFailAlloc_3790_; 
v_reuseFailAlloc_3790_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3790_, 0, v___x_3780_);
lean_ctor_set(v_reuseFailAlloc_3790_, 1, v_k_3721_);
lean_ctor_set(v_reuseFailAlloc_3790_, 2, v_v_3722_);
lean_ctor_set(v_reuseFailAlloc_3790_, 3, v_l_3723_);
lean_ctor_set(v_reuseFailAlloc_3790_, 4, v___x_3784_);
v___x_3789_ = v_reuseFailAlloc_3790_;
goto v_reusejp_3788_;
}
v_reusejp_3788_:
{
return v___x_3789_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_3804_; 
v_l_3804_ = lean_ctor_get(v_impl_3717_, 3);
if (lean_obj_tag(v_l_3804_) == 0)
{
lean_object* v_r_3805_; lean_object* v_k_3806_; lean_object* v_v_3807_; lean_object* v___x_3809_; uint8_t v_isShared_3810_; uint8_t v_isSharedCheck_3818_; 
lean_inc_ref(v_l_3804_);
v_r_3805_ = lean_ctor_get(v_impl_3717_, 4);
v_k_3806_ = lean_ctor_get(v_impl_3717_, 1);
v_v_3807_ = lean_ctor_get(v_impl_3717_, 2);
v_isSharedCheck_3818_ = !lean_is_exclusive(v_impl_3717_);
if (v_isSharedCheck_3818_ == 0)
{
lean_object* v_unused_3819_; lean_object* v_unused_3820_; 
v_unused_3819_ = lean_ctor_get(v_impl_3717_, 3);
lean_dec(v_unused_3819_);
v_unused_3820_ = lean_ctor_get(v_impl_3717_, 0);
lean_dec(v_unused_3820_);
v___x_3809_ = v_impl_3717_;
v_isShared_3810_ = v_isSharedCheck_3818_;
goto v_resetjp_3808_;
}
else
{
lean_inc(v_r_3805_);
lean_inc(v_v_3807_);
lean_inc(v_k_3806_);
lean_dec(v_impl_3717_);
v___x_3809_ = lean_box(0);
v_isShared_3810_ = v_isSharedCheck_3818_;
goto v_resetjp_3808_;
}
v_resetjp_3808_:
{
lean_object* v___x_3811_; lean_object* v___x_3813_; 
v___x_3811_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_3805_);
if (v_isShared_3810_ == 0)
{
lean_ctor_set(v___x_3809_, 3, v_r_3805_);
lean_ctor_set(v___x_3809_, 2, v_v_3710_);
lean_ctor_set(v___x_3809_, 1, v_k_3709_);
lean_ctor_set(v___x_3809_, 0, v___x_3718_);
v___x_3813_ = v___x_3809_;
goto v_reusejp_3812_;
}
else
{
lean_object* v_reuseFailAlloc_3817_; 
v_reuseFailAlloc_3817_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3817_, 0, v___x_3718_);
lean_ctor_set(v_reuseFailAlloc_3817_, 1, v_k_3709_);
lean_ctor_set(v_reuseFailAlloc_3817_, 2, v_v_3710_);
lean_ctor_set(v_reuseFailAlloc_3817_, 3, v_r_3805_);
lean_ctor_set(v_reuseFailAlloc_3817_, 4, v_r_3805_);
v___x_3813_ = v_reuseFailAlloc_3817_;
goto v_reusejp_3812_;
}
v_reusejp_3812_:
{
lean_object* v___x_3815_; 
if (v_isShared_3715_ == 0)
{
lean_ctor_set(v___x_3714_, 4, v___x_3813_);
lean_ctor_set(v___x_3714_, 3, v_l_3804_);
lean_ctor_set(v___x_3714_, 2, v_v_3807_);
lean_ctor_set(v___x_3714_, 1, v_k_3806_);
lean_ctor_set(v___x_3714_, 0, v___x_3811_);
v___x_3815_ = v___x_3714_;
goto v_reusejp_3814_;
}
else
{
lean_object* v_reuseFailAlloc_3816_; 
v_reuseFailAlloc_3816_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3816_, 0, v___x_3811_);
lean_ctor_set(v_reuseFailAlloc_3816_, 1, v_k_3806_);
lean_ctor_set(v_reuseFailAlloc_3816_, 2, v_v_3807_);
lean_ctor_set(v_reuseFailAlloc_3816_, 3, v_l_3804_);
lean_ctor_set(v_reuseFailAlloc_3816_, 4, v___x_3813_);
v___x_3815_ = v_reuseFailAlloc_3816_;
goto v_reusejp_3814_;
}
v_reusejp_3814_:
{
return v___x_3815_;
}
}
}
}
else
{
lean_object* v_r_3821_; 
v_r_3821_ = lean_ctor_get(v_impl_3717_, 4);
lean_inc(v_r_3821_);
if (lean_obj_tag(v_r_3821_) == 0)
{
lean_object* v_k_3822_; lean_object* v_v_3823_; lean_object* v___x_3825_; uint8_t v_isShared_3826_; uint8_t v_isSharedCheck_3846_; 
lean_inc(v_l_3804_);
v_k_3822_ = lean_ctor_get(v_impl_3717_, 1);
v_v_3823_ = lean_ctor_get(v_impl_3717_, 2);
v_isSharedCheck_3846_ = !lean_is_exclusive(v_impl_3717_);
if (v_isSharedCheck_3846_ == 0)
{
lean_object* v_unused_3847_; lean_object* v_unused_3848_; lean_object* v_unused_3849_; 
v_unused_3847_ = lean_ctor_get(v_impl_3717_, 4);
lean_dec(v_unused_3847_);
v_unused_3848_ = lean_ctor_get(v_impl_3717_, 3);
lean_dec(v_unused_3848_);
v_unused_3849_ = lean_ctor_get(v_impl_3717_, 0);
lean_dec(v_unused_3849_);
v___x_3825_ = v_impl_3717_;
v_isShared_3826_ = v_isSharedCheck_3846_;
goto v_resetjp_3824_;
}
else
{
lean_inc(v_v_3823_);
lean_inc(v_k_3822_);
lean_dec(v_impl_3717_);
v___x_3825_ = lean_box(0);
v_isShared_3826_ = v_isSharedCheck_3846_;
goto v_resetjp_3824_;
}
v_resetjp_3824_:
{
lean_object* v_k_3827_; lean_object* v_v_3828_; lean_object* v___x_3830_; uint8_t v_isShared_3831_; uint8_t v_isSharedCheck_3842_; 
v_k_3827_ = lean_ctor_get(v_r_3821_, 1);
v_v_3828_ = lean_ctor_get(v_r_3821_, 2);
v_isSharedCheck_3842_ = !lean_is_exclusive(v_r_3821_);
if (v_isSharedCheck_3842_ == 0)
{
lean_object* v_unused_3843_; lean_object* v_unused_3844_; lean_object* v_unused_3845_; 
v_unused_3843_ = lean_ctor_get(v_r_3821_, 4);
lean_dec(v_unused_3843_);
v_unused_3844_ = lean_ctor_get(v_r_3821_, 3);
lean_dec(v_unused_3844_);
v_unused_3845_ = lean_ctor_get(v_r_3821_, 0);
lean_dec(v_unused_3845_);
v___x_3830_ = v_r_3821_;
v_isShared_3831_ = v_isSharedCheck_3842_;
goto v_resetjp_3829_;
}
else
{
lean_inc(v_v_3828_);
lean_inc(v_k_3827_);
lean_dec(v_r_3821_);
v___x_3830_ = lean_box(0);
v_isShared_3831_ = v_isSharedCheck_3842_;
goto v_resetjp_3829_;
}
v_resetjp_3829_:
{
lean_object* v___x_3832_; lean_object* v___x_3834_; 
v___x_3832_ = lean_unsigned_to_nat(3u);
if (v_isShared_3831_ == 0)
{
lean_ctor_set(v___x_3830_, 4, v_l_3804_);
lean_ctor_set(v___x_3830_, 3, v_l_3804_);
lean_ctor_set(v___x_3830_, 2, v_v_3823_);
lean_ctor_set(v___x_3830_, 1, v_k_3822_);
lean_ctor_set(v___x_3830_, 0, v___x_3718_);
v___x_3834_ = v___x_3830_;
goto v_reusejp_3833_;
}
else
{
lean_object* v_reuseFailAlloc_3841_; 
v_reuseFailAlloc_3841_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3841_, 0, v___x_3718_);
lean_ctor_set(v_reuseFailAlloc_3841_, 1, v_k_3822_);
lean_ctor_set(v_reuseFailAlloc_3841_, 2, v_v_3823_);
lean_ctor_set(v_reuseFailAlloc_3841_, 3, v_l_3804_);
lean_ctor_set(v_reuseFailAlloc_3841_, 4, v_l_3804_);
v___x_3834_ = v_reuseFailAlloc_3841_;
goto v_reusejp_3833_;
}
v_reusejp_3833_:
{
lean_object* v___x_3836_; 
if (v_isShared_3826_ == 0)
{
lean_ctor_set(v___x_3825_, 4, v_l_3804_);
lean_ctor_set(v___x_3825_, 2, v_v_3710_);
lean_ctor_set(v___x_3825_, 1, v_k_3709_);
lean_ctor_set(v___x_3825_, 0, v___x_3718_);
v___x_3836_ = v___x_3825_;
goto v_reusejp_3835_;
}
else
{
lean_object* v_reuseFailAlloc_3840_; 
v_reuseFailAlloc_3840_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3840_, 0, v___x_3718_);
lean_ctor_set(v_reuseFailAlloc_3840_, 1, v_k_3709_);
lean_ctor_set(v_reuseFailAlloc_3840_, 2, v_v_3710_);
lean_ctor_set(v_reuseFailAlloc_3840_, 3, v_l_3804_);
lean_ctor_set(v_reuseFailAlloc_3840_, 4, v_l_3804_);
v___x_3836_ = v_reuseFailAlloc_3840_;
goto v_reusejp_3835_;
}
v_reusejp_3835_:
{
lean_object* v___x_3838_; 
if (v_isShared_3715_ == 0)
{
lean_ctor_set(v___x_3714_, 4, v___x_3836_);
lean_ctor_set(v___x_3714_, 3, v___x_3834_);
lean_ctor_set(v___x_3714_, 2, v_v_3828_);
lean_ctor_set(v___x_3714_, 1, v_k_3827_);
lean_ctor_set(v___x_3714_, 0, v___x_3832_);
v___x_3838_ = v___x_3714_;
goto v_reusejp_3837_;
}
else
{
lean_object* v_reuseFailAlloc_3839_; 
v_reuseFailAlloc_3839_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3839_, 0, v___x_3832_);
lean_ctor_set(v_reuseFailAlloc_3839_, 1, v_k_3827_);
lean_ctor_set(v_reuseFailAlloc_3839_, 2, v_v_3828_);
lean_ctor_set(v_reuseFailAlloc_3839_, 3, v___x_3834_);
lean_ctor_set(v_reuseFailAlloc_3839_, 4, v___x_3836_);
v___x_3838_ = v_reuseFailAlloc_3839_;
goto v_reusejp_3837_;
}
v_reusejp_3837_:
{
return v___x_3838_;
}
}
}
}
}
}
else
{
lean_object* v___x_3850_; lean_object* v___x_3852_; 
v___x_3850_ = lean_unsigned_to_nat(2u);
if (v_isShared_3715_ == 0)
{
lean_ctor_set(v___x_3714_, 4, v_r_3821_);
lean_ctor_set(v___x_3714_, 3, v_impl_3717_);
lean_ctor_set(v___x_3714_, 0, v___x_3850_);
v___x_3852_ = v___x_3714_;
goto v_reusejp_3851_;
}
else
{
lean_object* v_reuseFailAlloc_3853_; 
v_reuseFailAlloc_3853_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3853_, 0, v___x_3850_);
lean_ctor_set(v_reuseFailAlloc_3853_, 1, v_k_3709_);
lean_ctor_set(v_reuseFailAlloc_3853_, 2, v_v_3710_);
lean_ctor_set(v_reuseFailAlloc_3853_, 3, v_impl_3717_);
lean_ctor_set(v_reuseFailAlloc_3853_, 4, v_r_3821_);
v___x_3852_ = v_reuseFailAlloc_3853_;
goto v_reusejp_3851_;
}
v_reusejp_3851_:
{
return v___x_3852_;
}
}
}
}
}
case 1:
{
lean_object* v___x_3855_; 
lean_dec(v_v_3710_);
lean_dec(v_k_3709_);
if (v_isShared_3715_ == 0)
{
lean_ctor_set(v___x_3714_, 2, v_v_3706_);
lean_ctor_set(v___x_3714_, 1, v_k_3705_);
v___x_3855_ = v___x_3714_;
goto v_reusejp_3854_;
}
else
{
lean_object* v_reuseFailAlloc_3856_; 
v_reuseFailAlloc_3856_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3856_, 0, v_size_3708_);
lean_ctor_set(v_reuseFailAlloc_3856_, 1, v_k_3705_);
lean_ctor_set(v_reuseFailAlloc_3856_, 2, v_v_3706_);
lean_ctor_set(v_reuseFailAlloc_3856_, 3, v_l_3711_);
lean_ctor_set(v_reuseFailAlloc_3856_, 4, v_r_3712_);
v___x_3855_ = v_reuseFailAlloc_3856_;
goto v_reusejp_3854_;
}
v_reusejp_3854_:
{
return v___x_3855_;
}
}
default: 
{
lean_object* v_impl_3857_; lean_object* v___x_3858_; 
lean_dec(v_size_3708_);
v_impl_3857_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(v_k_3705_, v_v_3706_, v_r_3712_);
v___x_3858_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_3711_) == 0)
{
lean_object* v_size_3859_; lean_object* v_size_3860_; lean_object* v_k_3861_; lean_object* v_v_3862_; lean_object* v_l_3863_; lean_object* v_r_3864_; lean_object* v___x_3865_; lean_object* v___x_3866_; uint8_t v___x_3867_; 
v_size_3859_ = lean_ctor_get(v_l_3711_, 0);
v_size_3860_ = lean_ctor_get(v_impl_3857_, 0);
v_k_3861_ = lean_ctor_get(v_impl_3857_, 1);
v_v_3862_ = lean_ctor_get(v_impl_3857_, 2);
v_l_3863_ = lean_ctor_get(v_impl_3857_, 3);
lean_inc(v_l_3863_);
v_r_3864_ = lean_ctor_get(v_impl_3857_, 4);
v___x_3865_ = lean_unsigned_to_nat(3u);
v___x_3866_ = lean_nat_mul(v___x_3865_, v_size_3859_);
v___x_3867_ = lean_nat_dec_lt(v___x_3866_, v_size_3860_);
lean_dec(v___x_3866_);
if (v___x_3867_ == 0)
{
lean_object* v___x_3868_; lean_object* v___x_3869_; lean_object* v___x_3871_; 
lean_dec(v_l_3863_);
v___x_3868_ = lean_nat_add(v___x_3858_, v_size_3859_);
v___x_3869_ = lean_nat_add(v___x_3868_, v_size_3860_);
lean_dec(v___x_3868_);
if (v_isShared_3715_ == 0)
{
lean_ctor_set(v___x_3714_, 4, v_impl_3857_);
lean_ctor_set(v___x_3714_, 0, v___x_3869_);
v___x_3871_ = v___x_3714_;
goto v_reusejp_3870_;
}
else
{
lean_object* v_reuseFailAlloc_3872_; 
v_reuseFailAlloc_3872_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3872_, 0, v___x_3869_);
lean_ctor_set(v_reuseFailAlloc_3872_, 1, v_k_3709_);
lean_ctor_set(v_reuseFailAlloc_3872_, 2, v_v_3710_);
lean_ctor_set(v_reuseFailAlloc_3872_, 3, v_l_3711_);
lean_ctor_set(v_reuseFailAlloc_3872_, 4, v_impl_3857_);
v___x_3871_ = v_reuseFailAlloc_3872_;
goto v_reusejp_3870_;
}
v_reusejp_3870_:
{
return v___x_3871_;
}
}
else
{
lean_object* v___x_3874_; uint8_t v_isShared_3875_; uint8_t v_isSharedCheck_3936_; 
lean_inc(v_r_3864_);
lean_inc(v_v_3862_);
lean_inc(v_k_3861_);
lean_inc(v_size_3860_);
v_isSharedCheck_3936_ = !lean_is_exclusive(v_impl_3857_);
if (v_isSharedCheck_3936_ == 0)
{
lean_object* v_unused_3937_; lean_object* v_unused_3938_; lean_object* v_unused_3939_; lean_object* v_unused_3940_; lean_object* v_unused_3941_; 
v_unused_3937_ = lean_ctor_get(v_impl_3857_, 4);
lean_dec(v_unused_3937_);
v_unused_3938_ = lean_ctor_get(v_impl_3857_, 3);
lean_dec(v_unused_3938_);
v_unused_3939_ = lean_ctor_get(v_impl_3857_, 2);
lean_dec(v_unused_3939_);
v_unused_3940_ = lean_ctor_get(v_impl_3857_, 1);
lean_dec(v_unused_3940_);
v_unused_3941_ = lean_ctor_get(v_impl_3857_, 0);
lean_dec(v_unused_3941_);
v___x_3874_ = v_impl_3857_;
v_isShared_3875_ = v_isSharedCheck_3936_;
goto v_resetjp_3873_;
}
else
{
lean_dec(v_impl_3857_);
v___x_3874_ = lean_box(0);
v_isShared_3875_ = v_isSharedCheck_3936_;
goto v_resetjp_3873_;
}
v_resetjp_3873_:
{
lean_object* v_size_3876_; lean_object* v_k_3877_; lean_object* v_v_3878_; lean_object* v_l_3879_; lean_object* v_r_3880_; lean_object* v_size_3881_; lean_object* v___x_3882_; lean_object* v___x_3883_; uint8_t v___x_3884_; 
v_size_3876_ = lean_ctor_get(v_l_3863_, 0);
v_k_3877_ = lean_ctor_get(v_l_3863_, 1);
v_v_3878_ = lean_ctor_get(v_l_3863_, 2);
v_l_3879_ = lean_ctor_get(v_l_3863_, 3);
v_r_3880_ = lean_ctor_get(v_l_3863_, 4);
v_size_3881_ = lean_ctor_get(v_r_3864_, 0);
v___x_3882_ = lean_unsigned_to_nat(2u);
v___x_3883_ = lean_nat_mul(v___x_3882_, v_size_3881_);
v___x_3884_ = lean_nat_dec_lt(v_size_3876_, v___x_3883_);
lean_dec(v___x_3883_);
if (v___x_3884_ == 0)
{
lean_object* v___x_3886_; uint8_t v_isShared_3887_; uint8_t v_isSharedCheck_3912_; 
lean_inc(v_r_3880_);
lean_inc(v_l_3879_);
lean_inc(v_v_3878_);
lean_inc(v_k_3877_);
v_isSharedCheck_3912_ = !lean_is_exclusive(v_l_3863_);
if (v_isSharedCheck_3912_ == 0)
{
lean_object* v_unused_3913_; lean_object* v_unused_3914_; lean_object* v_unused_3915_; lean_object* v_unused_3916_; lean_object* v_unused_3917_; 
v_unused_3913_ = lean_ctor_get(v_l_3863_, 4);
lean_dec(v_unused_3913_);
v_unused_3914_ = lean_ctor_get(v_l_3863_, 3);
lean_dec(v_unused_3914_);
v_unused_3915_ = lean_ctor_get(v_l_3863_, 2);
lean_dec(v_unused_3915_);
v_unused_3916_ = lean_ctor_get(v_l_3863_, 1);
lean_dec(v_unused_3916_);
v_unused_3917_ = lean_ctor_get(v_l_3863_, 0);
lean_dec(v_unused_3917_);
v___x_3886_ = v_l_3863_;
v_isShared_3887_ = v_isSharedCheck_3912_;
goto v_resetjp_3885_;
}
else
{
lean_dec(v_l_3863_);
v___x_3886_ = lean_box(0);
v_isShared_3887_ = v_isSharedCheck_3912_;
goto v_resetjp_3885_;
}
v_resetjp_3885_:
{
lean_object* v___x_3888_; lean_object* v___x_3889_; lean_object* v___y_3891_; lean_object* v___y_3892_; lean_object* v___y_3893_; lean_object* v___y_3902_; 
v___x_3888_ = lean_nat_add(v___x_3858_, v_size_3859_);
v___x_3889_ = lean_nat_add(v___x_3888_, v_size_3860_);
lean_dec(v_size_3860_);
if (lean_obj_tag(v_l_3879_) == 0)
{
lean_object* v_size_3910_; 
v_size_3910_ = lean_ctor_get(v_l_3879_, 0);
lean_inc(v_size_3910_);
v___y_3902_ = v_size_3910_;
goto v___jp_3901_;
}
else
{
lean_object* v___x_3911_; 
v___x_3911_ = lean_unsigned_to_nat(0u);
v___y_3902_ = v___x_3911_;
goto v___jp_3901_;
}
v___jp_3890_:
{
lean_object* v___x_3894_; lean_object* v___x_3896_; 
v___x_3894_ = lean_nat_add(v___y_3892_, v___y_3893_);
lean_dec(v___y_3893_);
lean_dec(v___y_3892_);
if (v_isShared_3887_ == 0)
{
lean_ctor_set(v___x_3886_, 4, v_r_3864_);
lean_ctor_set(v___x_3886_, 3, v_r_3880_);
lean_ctor_set(v___x_3886_, 2, v_v_3862_);
lean_ctor_set(v___x_3886_, 1, v_k_3861_);
lean_ctor_set(v___x_3886_, 0, v___x_3894_);
v___x_3896_ = v___x_3886_;
goto v_reusejp_3895_;
}
else
{
lean_object* v_reuseFailAlloc_3900_; 
v_reuseFailAlloc_3900_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3900_, 0, v___x_3894_);
lean_ctor_set(v_reuseFailAlloc_3900_, 1, v_k_3861_);
lean_ctor_set(v_reuseFailAlloc_3900_, 2, v_v_3862_);
lean_ctor_set(v_reuseFailAlloc_3900_, 3, v_r_3880_);
lean_ctor_set(v_reuseFailAlloc_3900_, 4, v_r_3864_);
v___x_3896_ = v_reuseFailAlloc_3900_;
goto v_reusejp_3895_;
}
v_reusejp_3895_:
{
lean_object* v___x_3898_; 
if (v_isShared_3875_ == 0)
{
lean_ctor_set(v___x_3874_, 4, v___x_3896_);
lean_ctor_set(v___x_3874_, 3, v___y_3891_);
lean_ctor_set(v___x_3874_, 2, v_v_3878_);
lean_ctor_set(v___x_3874_, 1, v_k_3877_);
lean_ctor_set(v___x_3874_, 0, v___x_3889_);
v___x_3898_ = v___x_3874_;
goto v_reusejp_3897_;
}
else
{
lean_object* v_reuseFailAlloc_3899_; 
v_reuseFailAlloc_3899_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3899_, 0, v___x_3889_);
lean_ctor_set(v_reuseFailAlloc_3899_, 1, v_k_3877_);
lean_ctor_set(v_reuseFailAlloc_3899_, 2, v_v_3878_);
lean_ctor_set(v_reuseFailAlloc_3899_, 3, v___y_3891_);
lean_ctor_set(v_reuseFailAlloc_3899_, 4, v___x_3896_);
v___x_3898_ = v_reuseFailAlloc_3899_;
goto v_reusejp_3897_;
}
v_reusejp_3897_:
{
return v___x_3898_;
}
}
}
v___jp_3901_:
{
lean_object* v___x_3903_; lean_object* v___x_3905_; 
v___x_3903_ = lean_nat_add(v___x_3888_, v___y_3902_);
lean_dec(v___y_3902_);
lean_dec(v___x_3888_);
if (v_isShared_3715_ == 0)
{
lean_ctor_set(v___x_3714_, 4, v_l_3879_);
lean_ctor_set(v___x_3714_, 0, v___x_3903_);
v___x_3905_ = v___x_3714_;
goto v_reusejp_3904_;
}
else
{
lean_object* v_reuseFailAlloc_3909_; 
v_reuseFailAlloc_3909_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3909_, 0, v___x_3903_);
lean_ctor_set(v_reuseFailAlloc_3909_, 1, v_k_3709_);
lean_ctor_set(v_reuseFailAlloc_3909_, 2, v_v_3710_);
lean_ctor_set(v_reuseFailAlloc_3909_, 3, v_l_3711_);
lean_ctor_set(v_reuseFailAlloc_3909_, 4, v_l_3879_);
v___x_3905_ = v_reuseFailAlloc_3909_;
goto v_reusejp_3904_;
}
v_reusejp_3904_:
{
lean_object* v___x_3906_; 
v___x_3906_ = lean_nat_add(v___x_3858_, v_size_3881_);
if (lean_obj_tag(v_r_3880_) == 0)
{
lean_object* v_size_3907_; 
v_size_3907_ = lean_ctor_get(v_r_3880_, 0);
lean_inc(v_size_3907_);
v___y_3891_ = v___x_3905_;
v___y_3892_ = v___x_3906_;
v___y_3893_ = v_size_3907_;
goto v___jp_3890_;
}
else
{
lean_object* v___x_3908_; 
v___x_3908_ = lean_unsigned_to_nat(0u);
v___y_3891_ = v___x_3905_;
v___y_3892_ = v___x_3906_;
v___y_3893_ = v___x_3908_;
goto v___jp_3890_;
}
}
}
}
}
else
{
lean_object* v___x_3918_; lean_object* v___x_3919_; lean_object* v___x_3920_; lean_object* v___x_3922_; 
lean_del_object(v___x_3714_);
v___x_3918_ = lean_nat_add(v___x_3858_, v_size_3859_);
v___x_3919_ = lean_nat_add(v___x_3918_, v_size_3860_);
lean_dec(v_size_3860_);
v___x_3920_ = lean_nat_add(v___x_3918_, v_size_3876_);
lean_dec(v___x_3918_);
lean_inc_ref(v_l_3711_);
if (v_isShared_3875_ == 0)
{
lean_ctor_set(v___x_3874_, 4, v_l_3863_);
lean_ctor_set(v___x_3874_, 3, v_l_3711_);
lean_ctor_set(v___x_3874_, 2, v_v_3710_);
lean_ctor_set(v___x_3874_, 1, v_k_3709_);
lean_ctor_set(v___x_3874_, 0, v___x_3920_);
v___x_3922_ = v___x_3874_;
goto v_reusejp_3921_;
}
else
{
lean_object* v_reuseFailAlloc_3935_; 
v_reuseFailAlloc_3935_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3935_, 0, v___x_3920_);
lean_ctor_set(v_reuseFailAlloc_3935_, 1, v_k_3709_);
lean_ctor_set(v_reuseFailAlloc_3935_, 2, v_v_3710_);
lean_ctor_set(v_reuseFailAlloc_3935_, 3, v_l_3711_);
lean_ctor_set(v_reuseFailAlloc_3935_, 4, v_l_3863_);
v___x_3922_ = v_reuseFailAlloc_3935_;
goto v_reusejp_3921_;
}
v_reusejp_3921_:
{
lean_object* v___x_3924_; uint8_t v_isShared_3925_; uint8_t v_isSharedCheck_3929_; 
v_isSharedCheck_3929_ = !lean_is_exclusive(v_l_3711_);
if (v_isSharedCheck_3929_ == 0)
{
lean_object* v_unused_3930_; lean_object* v_unused_3931_; lean_object* v_unused_3932_; lean_object* v_unused_3933_; lean_object* v_unused_3934_; 
v_unused_3930_ = lean_ctor_get(v_l_3711_, 4);
lean_dec(v_unused_3930_);
v_unused_3931_ = lean_ctor_get(v_l_3711_, 3);
lean_dec(v_unused_3931_);
v_unused_3932_ = lean_ctor_get(v_l_3711_, 2);
lean_dec(v_unused_3932_);
v_unused_3933_ = lean_ctor_get(v_l_3711_, 1);
lean_dec(v_unused_3933_);
v_unused_3934_ = lean_ctor_get(v_l_3711_, 0);
lean_dec(v_unused_3934_);
v___x_3924_ = v_l_3711_;
v_isShared_3925_ = v_isSharedCheck_3929_;
goto v_resetjp_3923_;
}
else
{
lean_dec(v_l_3711_);
v___x_3924_ = lean_box(0);
v_isShared_3925_ = v_isSharedCheck_3929_;
goto v_resetjp_3923_;
}
v_resetjp_3923_:
{
lean_object* v___x_3927_; 
if (v_isShared_3925_ == 0)
{
lean_ctor_set(v___x_3924_, 4, v_r_3864_);
lean_ctor_set(v___x_3924_, 3, v___x_3922_);
lean_ctor_set(v___x_3924_, 2, v_v_3862_);
lean_ctor_set(v___x_3924_, 1, v_k_3861_);
lean_ctor_set(v___x_3924_, 0, v___x_3919_);
v___x_3927_ = v___x_3924_;
goto v_reusejp_3926_;
}
else
{
lean_object* v_reuseFailAlloc_3928_; 
v_reuseFailAlloc_3928_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3928_, 0, v___x_3919_);
lean_ctor_set(v_reuseFailAlloc_3928_, 1, v_k_3861_);
lean_ctor_set(v_reuseFailAlloc_3928_, 2, v_v_3862_);
lean_ctor_set(v_reuseFailAlloc_3928_, 3, v___x_3922_);
lean_ctor_set(v_reuseFailAlloc_3928_, 4, v_r_3864_);
v___x_3927_ = v_reuseFailAlloc_3928_;
goto v_reusejp_3926_;
}
v_reusejp_3926_:
{
return v___x_3927_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_3942_; 
v_l_3942_ = lean_ctor_get(v_impl_3857_, 3);
lean_inc(v_l_3942_);
if (lean_obj_tag(v_l_3942_) == 0)
{
lean_object* v_r_3943_; lean_object* v_k_3944_; lean_object* v_v_3945_; lean_object* v___x_3947_; uint8_t v_isShared_3948_; uint8_t v_isSharedCheck_3968_; 
v_r_3943_ = lean_ctor_get(v_impl_3857_, 4);
v_k_3944_ = lean_ctor_get(v_impl_3857_, 1);
v_v_3945_ = lean_ctor_get(v_impl_3857_, 2);
v_isSharedCheck_3968_ = !lean_is_exclusive(v_impl_3857_);
if (v_isSharedCheck_3968_ == 0)
{
lean_object* v_unused_3969_; lean_object* v_unused_3970_; 
v_unused_3969_ = lean_ctor_get(v_impl_3857_, 3);
lean_dec(v_unused_3969_);
v_unused_3970_ = lean_ctor_get(v_impl_3857_, 0);
lean_dec(v_unused_3970_);
v___x_3947_ = v_impl_3857_;
v_isShared_3948_ = v_isSharedCheck_3968_;
goto v_resetjp_3946_;
}
else
{
lean_inc(v_r_3943_);
lean_inc(v_v_3945_);
lean_inc(v_k_3944_);
lean_dec(v_impl_3857_);
v___x_3947_ = lean_box(0);
v_isShared_3948_ = v_isSharedCheck_3968_;
goto v_resetjp_3946_;
}
v_resetjp_3946_:
{
lean_object* v_k_3949_; lean_object* v_v_3950_; lean_object* v___x_3952_; uint8_t v_isShared_3953_; uint8_t v_isSharedCheck_3964_; 
v_k_3949_ = lean_ctor_get(v_l_3942_, 1);
v_v_3950_ = lean_ctor_get(v_l_3942_, 2);
v_isSharedCheck_3964_ = !lean_is_exclusive(v_l_3942_);
if (v_isSharedCheck_3964_ == 0)
{
lean_object* v_unused_3965_; lean_object* v_unused_3966_; lean_object* v_unused_3967_; 
v_unused_3965_ = lean_ctor_get(v_l_3942_, 4);
lean_dec(v_unused_3965_);
v_unused_3966_ = lean_ctor_get(v_l_3942_, 3);
lean_dec(v_unused_3966_);
v_unused_3967_ = lean_ctor_get(v_l_3942_, 0);
lean_dec(v_unused_3967_);
v___x_3952_ = v_l_3942_;
v_isShared_3953_ = v_isSharedCheck_3964_;
goto v_resetjp_3951_;
}
else
{
lean_inc(v_v_3950_);
lean_inc(v_k_3949_);
lean_dec(v_l_3942_);
v___x_3952_ = lean_box(0);
v_isShared_3953_ = v_isSharedCheck_3964_;
goto v_resetjp_3951_;
}
v_resetjp_3951_:
{
lean_object* v___x_3954_; lean_object* v___x_3956_; 
v___x_3954_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_3943_, 2);
if (v_isShared_3953_ == 0)
{
lean_ctor_set(v___x_3952_, 4, v_r_3943_);
lean_ctor_set(v___x_3952_, 3, v_r_3943_);
lean_ctor_set(v___x_3952_, 2, v_v_3710_);
lean_ctor_set(v___x_3952_, 1, v_k_3709_);
lean_ctor_set(v___x_3952_, 0, v___x_3858_);
v___x_3956_ = v___x_3952_;
goto v_reusejp_3955_;
}
else
{
lean_object* v_reuseFailAlloc_3963_; 
v_reuseFailAlloc_3963_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3963_, 0, v___x_3858_);
lean_ctor_set(v_reuseFailAlloc_3963_, 1, v_k_3709_);
lean_ctor_set(v_reuseFailAlloc_3963_, 2, v_v_3710_);
lean_ctor_set(v_reuseFailAlloc_3963_, 3, v_r_3943_);
lean_ctor_set(v_reuseFailAlloc_3963_, 4, v_r_3943_);
v___x_3956_ = v_reuseFailAlloc_3963_;
goto v_reusejp_3955_;
}
v_reusejp_3955_:
{
lean_object* v___x_3958_; 
lean_inc(v_r_3943_);
if (v_isShared_3948_ == 0)
{
lean_ctor_set(v___x_3947_, 3, v_r_3943_);
lean_ctor_set(v___x_3947_, 0, v___x_3858_);
v___x_3958_ = v___x_3947_;
goto v_reusejp_3957_;
}
else
{
lean_object* v_reuseFailAlloc_3962_; 
v_reuseFailAlloc_3962_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3962_, 0, v___x_3858_);
lean_ctor_set(v_reuseFailAlloc_3962_, 1, v_k_3944_);
lean_ctor_set(v_reuseFailAlloc_3962_, 2, v_v_3945_);
lean_ctor_set(v_reuseFailAlloc_3962_, 3, v_r_3943_);
lean_ctor_set(v_reuseFailAlloc_3962_, 4, v_r_3943_);
v___x_3958_ = v_reuseFailAlloc_3962_;
goto v_reusejp_3957_;
}
v_reusejp_3957_:
{
lean_object* v___x_3960_; 
if (v_isShared_3715_ == 0)
{
lean_ctor_set(v___x_3714_, 4, v___x_3958_);
lean_ctor_set(v___x_3714_, 3, v___x_3956_);
lean_ctor_set(v___x_3714_, 2, v_v_3950_);
lean_ctor_set(v___x_3714_, 1, v_k_3949_);
lean_ctor_set(v___x_3714_, 0, v___x_3954_);
v___x_3960_ = v___x_3714_;
goto v_reusejp_3959_;
}
else
{
lean_object* v_reuseFailAlloc_3961_; 
v_reuseFailAlloc_3961_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3961_, 0, v___x_3954_);
lean_ctor_set(v_reuseFailAlloc_3961_, 1, v_k_3949_);
lean_ctor_set(v_reuseFailAlloc_3961_, 2, v_v_3950_);
lean_ctor_set(v_reuseFailAlloc_3961_, 3, v___x_3956_);
lean_ctor_set(v_reuseFailAlloc_3961_, 4, v___x_3958_);
v___x_3960_ = v_reuseFailAlloc_3961_;
goto v_reusejp_3959_;
}
v_reusejp_3959_:
{
return v___x_3960_;
}
}
}
}
}
}
else
{
lean_object* v_r_3971_; 
v_r_3971_ = lean_ctor_get(v_impl_3857_, 4);
lean_inc(v_r_3971_);
if (lean_obj_tag(v_r_3971_) == 0)
{
lean_object* v_k_3972_; lean_object* v_v_3973_; lean_object* v___x_3975_; uint8_t v_isShared_3976_; uint8_t v_isSharedCheck_3984_; 
v_k_3972_ = lean_ctor_get(v_impl_3857_, 1);
v_v_3973_ = lean_ctor_get(v_impl_3857_, 2);
v_isSharedCheck_3984_ = !lean_is_exclusive(v_impl_3857_);
if (v_isSharedCheck_3984_ == 0)
{
lean_object* v_unused_3985_; lean_object* v_unused_3986_; lean_object* v_unused_3987_; 
v_unused_3985_ = lean_ctor_get(v_impl_3857_, 4);
lean_dec(v_unused_3985_);
v_unused_3986_ = lean_ctor_get(v_impl_3857_, 3);
lean_dec(v_unused_3986_);
v_unused_3987_ = lean_ctor_get(v_impl_3857_, 0);
lean_dec(v_unused_3987_);
v___x_3975_ = v_impl_3857_;
v_isShared_3976_ = v_isSharedCheck_3984_;
goto v_resetjp_3974_;
}
else
{
lean_inc(v_v_3973_);
lean_inc(v_k_3972_);
lean_dec(v_impl_3857_);
v___x_3975_ = lean_box(0);
v_isShared_3976_ = v_isSharedCheck_3984_;
goto v_resetjp_3974_;
}
v_resetjp_3974_:
{
lean_object* v___x_3977_; lean_object* v___x_3979_; 
v___x_3977_ = lean_unsigned_to_nat(3u);
if (v_isShared_3976_ == 0)
{
lean_ctor_set(v___x_3975_, 4, v_l_3942_);
lean_ctor_set(v___x_3975_, 2, v_v_3710_);
lean_ctor_set(v___x_3975_, 1, v_k_3709_);
lean_ctor_set(v___x_3975_, 0, v___x_3858_);
v___x_3979_ = v___x_3975_;
goto v_reusejp_3978_;
}
else
{
lean_object* v_reuseFailAlloc_3983_; 
v_reuseFailAlloc_3983_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3983_, 0, v___x_3858_);
lean_ctor_set(v_reuseFailAlloc_3983_, 1, v_k_3709_);
lean_ctor_set(v_reuseFailAlloc_3983_, 2, v_v_3710_);
lean_ctor_set(v_reuseFailAlloc_3983_, 3, v_l_3942_);
lean_ctor_set(v_reuseFailAlloc_3983_, 4, v_l_3942_);
v___x_3979_ = v_reuseFailAlloc_3983_;
goto v_reusejp_3978_;
}
v_reusejp_3978_:
{
lean_object* v___x_3981_; 
if (v_isShared_3715_ == 0)
{
lean_ctor_set(v___x_3714_, 4, v_r_3971_);
lean_ctor_set(v___x_3714_, 3, v___x_3979_);
lean_ctor_set(v___x_3714_, 2, v_v_3973_);
lean_ctor_set(v___x_3714_, 1, v_k_3972_);
lean_ctor_set(v___x_3714_, 0, v___x_3977_);
v___x_3981_ = v___x_3714_;
goto v_reusejp_3980_;
}
else
{
lean_object* v_reuseFailAlloc_3982_; 
v_reuseFailAlloc_3982_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3982_, 0, v___x_3977_);
lean_ctor_set(v_reuseFailAlloc_3982_, 1, v_k_3972_);
lean_ctor_set(v_reuseFailAlloc_3982_, 2, v_v_3973_);
lean_ctor_set(v_reuseFailAlloc_3982_, 3, v___x_3979_);
lean_ctor_set(v_reuseFailAlloc_3982_, 4, v_r_3971_);
v___x_3981_ = v_reuseFailAlloc_3982_;
goto v_reusejp_3980_;
}
v_reusejp_3980_:
{
return v___x_3981_;
}
}
}
}
else
{
lean_object* v___x_3988_; lean_object* v___x_3990_; 
v___x_3988_ = lean_unsigned_to_nat(2u);
if (v_isShared_3715_ == 0)
{
lean_ctor_set(v___x_3714_, 4, v_impl_3857_);
lean_ctor_set(v___x_3714_, 3, v_r_3971_);
lean_ctor_set(v___x_3714_, 0, v___x_3988_);
v___x_3990_ = v___x_3714_;
goto v_reusejp_3989_;
}
else
{
lean_object* v_reuseFailAlloc_3991_; 
v_reuseFailAlloc_3991_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3991_, 0, v___x_3988_);
lean_ctor_set(v_reuseFailAlloc_3991_, 1, v_k_3709_);
lean_ctor_set(v_reuseFailAlloc_3991_, 2, v_v_3710_);
lean_ctor_set(v_reuseFailAlloc_3991_, 3, v_r_3971_);
lean_ctor_set(v_reuseFailAlloc_3991_, 4, v_impl_3857_);
v___x_3990_ = v_reuseFailAlloc_3991_;
goto v_reusejp_3989_;
}
v_reusejp_3989_:
{
return v___x_3990_;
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
lean_object* v___x_3993_; lean_object* v___x_3994_; 
v___x_3993_ = lean_unsigned_to_nat(1u);
v___x_3994_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3994_, 0, v___x_3993_);
lean_ctor_set(v___x_3994_, 1, v_k_3705_);
lean_ctor_set(v___x_3994_, 2, v_v_3706_);
lean_ctor_set(v___x_3994_, 3, v_t_3707_);
lean_ctor_set(v___x_3994_, 4, v_t_3707_);
return v___x_3994_;
}
}
}
static lean_object* _init_l_Lake_LeanLib_initFacetConfigs___closed__0(void){
_start:
{
lean_object* v___x_3995_; lean_object* v___x_3996_; lean_object* v___x_3997_; lean_object* v___x_3998_; 
v___x_3995_ = lean_box(1);
v___x_3996_ = l_Lake_LeanLib_defaultFacetConfig;
v___x_3997_ = l_Lake_LeanLib_defaultFacet;
v___x_3998_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(v___x_3997_, v___x_3996_, v___x_3995_);
return v___x_3998_;
}
}
static lean_object* _init_l_Lake_LeanLib_initFacetConfigs___closed__1(void){
_start:
{
lean_object* v___x_3999_; lean_object* v___x_4000_; lean_object* v___x_4001_; lean_object* v___x_4002_; 
v___x_3999_ = lean_obj_once(&l_Lake_LeanLib_initFacetConfigs___closed__0, &l_Lake_LeanLib_initFacetConfigs___closed__0_once, _init_l_Lake_LeanLib_initFacetConfigs___closed__0);
v___x_4000_ = ((lean_object*)(l___private_Lake_Build_Library_0__Lake_LeanLib_modulesFacetConfig));
v___x_4001_ = l_Lake_LeanLib_modulesFacet;
v___x_4002_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(v___x_4001_, v___x_4000_, v___x_3999_);
return v___x_4002_;
}
}
static lean_object* _init_l_Lake_LeanLib_initFacetConfigs___closed__2(void){
_start:
{
lean_object* v___x_4003_; lean_object* v___x_4004_; lean_object* v___x_4005_; lean_object* v___x_4006_; 
v___x_4003_ = lean_obj_once(&l_Lake_LeanLib_initFacetConfigs___closed__1, &l_Lake_LeanLib_initFacetConfigs___closed__1_once, _init_l_Lake_LeanLib_initFacetConfigs___closed__1);
v___x_4004_ = l_Lake_LeanLib_elabArtsFacetConfig;
v___x_4005_ = l_Lake_LeanLib_elabArtsFacet;
v___x_4006_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(v___x_4005_, v___x_4004_, v___x_4003_);
return v___x_4006_;
}
}
static lean_object* _init_l_Lake_LeanLib_initFacetConfigs___closed__3(void){
_start:
{
lean_object* v___x_4007_; lean_object* v___x_4008_; lean_object* v___x_4009_; lean_object* v___x_4010_; 
v___x_4007_ = lean_obj_once(&l_Lake_LeanLib_initFacetConfigs___closed__2, &l_Lake_LeanLib_initFacetConfigs___closed__2_once, _init_l_Lake_LeanLib_initFacetConfigs___closed__2);
v___x_4008_ = l_Lake_LeanLib_irArtsFacetConfig;
v___x_4009_ = l_Lake_LeanLib_irArtsFacet;
v___x_4010_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(v___x_4009_, v___x_4008_, v___x_4007_);
return v___x_4010_;
}
}
static lean_object* _init_l_Lake_LeanLib_initFacetConfigs___closed__4(void){
_start:
{
lean_object* v___x_4011_; lean_object* v___x_4012_; lean_object* v___x_4013_; lean_object* v___x_4014_; 
v___x_4011_ = lean_obj_once(&l_Lake_LeanLib_initFacetConfigs___closed__3, &l_Lake_LeanLib_initFacetConfigs___closed__3_once, _init_l_Lake_LeanLib_initFacetConfigs___closed__3);
v___x_4012_ = l_Lake_LeanLib_leanArtsFacetConfig;
v___x_4013_ = l_Lake_LeanLib_leanArtsFacet;
v___x_4014_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(v___x_4013_, v___x_4012_, v___x_4011_);
return v___x_4014_;
}
}
static lean_object* _init_l_Lake_LeanLib_initFacetConfigs___closed__5(void){
_start:
{
lean_object* v___x_4015_; lean_object* v___x_4016_; lean_object* v___x_4017_; lean_object* v___x_4018_; 
v___x_4015_ = lean_obj_once(&l_Lake_LeanLib_initFacetConfigs___closed__4, &l_Lake_LeanLib_initFacetConfigs___closed__4_once, _init_l_Lake_LeanLib_initFacetConfigs___closed__4);
v___x_4016_ = l_Lake_LeanLib_staticFacetConfig;
v___x_4017_ = l_Lake_LeanLib_staticFacet;
v___x_4018_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(v___x_4017_, v___x_4016_, v___x_4015_);
return v___x_4018_;
}
}
static lean_object* _init_l_Lake_LeanLib_initFacetConfigs___closed__6(void){
_start:
{
lean_object* v___x_4019_; lean_object* v___x_4020_; lean_object* v___x_4021_; lean_object* v___x_4022_; 
v___x_4019_ = lean_obj_once(&l_Lake_LeanLib_initFacetConfigs___closed__5, &l_Lake_LeanLib_initFacetConfigs___closed__5_once, _init_l_Lake_LeanLib_initFacetConfigs___closed__5);
v___x_4020_ = l_Lake_LeanLib_staticExportFacetConfig;
v___x_4021_ = l_Lake_LeanLib_staticExportFacet;
v___x_4022_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(v___x_4021_, v___x_4020_, v___x_4019_);
return v___x_4022_;
}
}
static lean_object* _init_l_Lake_LeanLib_initFacetConfigs___closed__7(void){
_start:
{
lean_object* v___x_4023_; lean_object* v___x_4024_; lean_object* v___x_4025_; lean_object* v___x_4026_; 
v___x_4023_ = lean_obj_once(&l_Lake_LeanLib_initFacetConfigs___closed__6, &l_Lake_LeanLib_initFacetConfigs___closed__6_once, _init_l_Lake_LeanLib_initFacetConfigs___closed__6);
v___x_4024_ = l_Lake_LeanLib_sharedFacetConfig;
v___x_4025_ = l_Lake_LeanLib_sharedFacet;
v___x_4026_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(v___x_4025_, v___x_4024_, v___x_4023_);
return v___x_4026_;
}
}
static lean_object* _init_l_Lake_LeanLib_initFacetConfigs___closed__8(void){
_start:
{
lean_object* v___x_4027_; lean_object* v___x_4028_; lean_object* v___x_4029_; lean_object* v___x_4030_; 
v___x_4027_ = lean_obj_once(&l_Lake_LeanLib_initFacetConfigs___closed__7, &l_Lake_LeanLib_initFacetConfigs___closed__7_once, _init_l_Lake_LeanLib_initFacetConfigs___closed__7);
v___x_4028_ = l_Lake_LeanLib_extraDepFacetConfig;
v___x_4029_ = l_Lake_LeanLib_extraDepFacet;
v___x_4030_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(v___x_4029_, v___x_4028_, v___x_4027_);
return v___x_4030_;
}
}
static lean_object* _init_l_Lake_LeanLib_initFacetConfigs(void){
_start:
{
lean_object* v___x_4031_; 
v___x_4031_ = lean_obj_once(&l_Lake_LeanLib_initFacetConfigs___closed__8, &l_Lake_LeanLib_initFacetConfigs___closed__8_once, _init_l_Lake_LeanLib_initFacetConfigs___closed__8);
return v___x_4031_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0(lean_object* v_00_u03b2_4032_, lean_object* v_k_4033_, lean_object* v_v_4034_, lean_object* v_t_4035_, lean_object* v_hl_4036_){
_start:
{
lean_object* v___x_4037_; 
v___x_4037_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lake_LeanLib_initFacetConfigs_spec__0___redArg(v_k_4033_, v_v_4034_, v_t_4035_);
return v___x_4037_;
}
}
static lean_object* _init_l_Lake_initLibraryFacetConfigs(void){
_start:
{
lean_object* v___x_4038_; 
v___x_4038_ = l_Lake_LeanLib_initFacetConfigs;
return v___x_4038_;
}
}
lean_object* runtime_initialize_Lake_Config_FacetConfig(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Common(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Targets(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Job_Register(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Target_Fetch(uint8_t builtin);
lean_object* runtime_initialize_Lake_Build_Infos(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_Proc(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Build_Library(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_FacetConfig(builtin);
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
res = runtime_initialize_Lake_Build_Target_Fetch(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Infos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_LeanLib_elabArtsFacetConfig = _init_l_Lake_LeanLib_elabArtsFacetConfig();
lean_mark_persistent(l_Lake_LeanLib_elabArtsFacetConfig);
l_Lake_LeanLib_irArtsFacetConfig = _init_l_Lake_LeanLib_irArtsFacetConfig();
lean_mark_persistent(l_Lake_LeanLib_irArtsFacetConfig);
l_Lake_LeanLib_leanArtsFacetConfig = _init_l_Lake_LeanLib_leanArtsFacetConfig();
lean_mark_persistent(l_Lake_LeanLib_leanArtsFacetConfig);
l_Lake_LeanLib_staticFacetConfig = _init_l_Lake_LeanLib_staticFacetConfig();
lean_mark_persistent(l_Lake_LeanLib_staticFacetConfig);
l_Lake_LeanLib_staticExportFacetConfig = _init_l_Lake_LeanLib_staticExportFacetConfig();
lean_mark_persistent(l_Lake_LeanLib_staticExportFacetConfig);
l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__5 = _init_l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__5();
lean_mark_persistent(l_Lake_OrdHashSet_empty___at___00__private_Lake_Build_Library_0__Lake_LeanLib_recBuildShared_spec__5);
l_Lake_LeanLib_sharedFacetConfig = _init_l_Lake_LeanLib_sharedFacetConfig();
lean_mark_persistent(l_Lake_LeanLib_sharedFacetConfig);
l_Lake_LeanLib_extraDepFacetConfig = _init_l_Lake_LeanLib_extraDepFacetConfig();
lean_mark_persistent(l_Lake_LeanLib_extraDepFacetConfig);
l_Lake_LeanLib_defaultFacetConfig = _init_l_Lake_LeanLib_defaultFacetConfig();
lean_mark_persistent(l_Lake_LeanLib_defaultFacetConfig);
l_Lake_LeanLib_initFacetConfigs = _init_l_Lake_LeanLib_initFacetConfigs();
lean_mark_persistent(l_Lake_LeanLib_initFacetConfigs);
l_Lake_initLibraryFacetConfigs = _init_l_Lake_initLibraryFacetConfigs();
lean_mark_persistent(l_Lake_initLibraryFacetConfigs);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Build_Library(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_FacetConfig(uint8_t builtin);
lean_object* initialize_Lake_Build_Common(uint8_t builtin);
lean_object* initialize_Lake_Build_Targets(uint8_t builtin);
lean_object* initialize_Lake_Build_Job_Register(uint8_t builtin);
lean_object* initialize_Lake_Build_Target_Fetch(uint8_t builtin);
lean_object* initialize_Lake_Build_Infos(uint8_t builtin);
lean_object* initialize_Lake_Util_Proc(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Build_Library(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_FacetConfig(builtin);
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
res = initialize_Lake_Build_Target_Fetch(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Build_Infos(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_Proc(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Build_Library(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Build_Library(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Build_Library(builtin);
}
#ifdef __cplusplus
}
#endif
