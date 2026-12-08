// Lean compiler output
// Module: Lake.Load.Resolve
// Imports: public import Lake.Config.Workspace public import Lake.Load.Manifest import Lake.Util.IO import Lake.Util.StoreInsts import Lake.Config.Monad import Lake.Load.Materialize import Lake.Load.Lean.Eval import Lake.Load.Package import Init.Data.Vector.Lemmas import Init.Data.Range.Polymorphic.Iterators import Init.Data.Range.Polymorphic.Lemmas import Init.TacticsExtra import Lean.Runtime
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
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_sub(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* l_System_FilePath_normalize(lean_object*);
lean_object* l_Lake_PackageEntry_materialize(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_Dependency_materialize(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lake_Manifest_load(lean_object*);
extern lean_object* l_Lake_defaultManifestFile;
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* l_Lake_resolveConfigFile(lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_loadConfigFile___redArg(lean_object*, lean_object*);
lean_object* l_Lake_mkPackage(lean_object*, lean_object*, lean_object*);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lake_FacetConfigMap_insert(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
uint8_t lean_is_scalar(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
uint8_t lean_usize_dec_le(size_t, size_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_instDecidableEqString___boxed(lean_object*, lean_object*);
uint8_t l_Option_instDecidableEq___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lake_defaultLakeDir;
lean_object* l_Lake_Manifest_tryLoadEntries(lean_object*);
lean_object* l_Lake_mkRelPathString(lean_object*);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
extern lean_object* l_Lake_toolchainFileName;
lean_object* l_IO_FS_writeFile(lean_object*, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lake_Env_noToolchainVars(lean_object*);
lean_object* lean_io_process_spawn(lean_object*);
lean_object* lean_io_process_child_wait(lean_object*, lean_object*);
uint8_t lean_uint32_to_uint8(uint32_t);
lean_object* lean_io_exit(uint8_t);
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
lean_object* l_Lake_ToolchainVer_ofFile_x3f(lean_object*);
uint8_t l_Lake_instDecidableEqToolchainVer_decEq(lean_object*, lean_object*);
uint8_t l_Lake_MaterializedDep_fixedToolchain(lean_object*);
uint8_t l_Lake_ToolchainVer_ble(lean_object*, lean_object*);
uint8_t l_Lake_ToolchainVer_blt(lean_object*, lean_object*);
lean_object* l_Lake_createParentDirs(lean_object*);
lean_object* lean_io_rename(lean_object*, lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
extern lean_object* l_Lean_NameSet_empty;
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
lean_object* l_Array_reverse___redArg(lean_object*);
lean_object* l_Lake_Manifest_save(lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Load_Resolve_0__Lake_mkDepLoadConfig___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_mkDepLoadConfig___closed__0 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_mkDepLoadConfig___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_mkDepLoadConfig(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_mkDepLoadConfig___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_addFacetDecls_spec__0___flat(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_addFacetDecls_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_addFacetDecls(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_addFacetDecls___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_addFacetDecls_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_addFacetDecls_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_addDepPackage_x27_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_addDepPackage_x27(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_addDepPackage_x27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_addDepPackage_x27_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_setDepIdxs___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_setDepIdxs(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__1_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs(lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__1_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ResolveState_init(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ResolveState_init___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ResolveState_reuseDep___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ResolveState_reuseDep(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ResolveState_reuseDep___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ResolveState_newDep___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ResolveState_newDep___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ResolveState_newDep(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ResolveState_newDep___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_guardBySizeImpl___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_guardBySizeImpl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_guardBySizeImpl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__5(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = ": package requires itself (or a package with the same name)"};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__6___closed__0 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__6___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__6(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go_match__1_splitter___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go_match__1_splitter(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go_match__1_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go_match__6_splitter___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go_match__6_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go_match__6_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go_match__4_splitter___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go_match__4_splitter(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go_match__4_splitter___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore___redArg___closed__0 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_UpdateT_run___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_UpdateT_run(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__0___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "unknown package `"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__1___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__1___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__1___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_reuseManifest___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_reuseManifest___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__4___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "could not rename workspace packages directory: "};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__0 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__0_value;
static const lean_string_object l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "workspace packages directory changed; renaming '"};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__1 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__1_value;
static const lean_string_object l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "' to '"};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__2 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__2_value;
static const lean_string_object l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__3 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__3_value;
static const lean_array_object l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__4 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__4_value;
static lean_once_cell_t l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__5;
static lean_once_cell_t l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__6;
static lean_once_cell_t l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static size_t l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__7;
static const lean_string_object l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = ": no previous manifest, creating one from scratch"};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__8 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__8_value;
static const lean_string_object l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = ": ignoring previous manifest because it failed to load: "};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__9 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__9_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_reuseManifest(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_reuseManifest___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__0(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__4(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_addDependencyEntries_spec__0___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_addDependencyEntries_spec__0___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Load_Resolve_0__Lake_addDependencyEntries___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = ": ignoring missing manifest:\n  "};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_addDependencyEntries___closed__0 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_addDependencyEntries___closed__0_value;
static const lean_string_object l___private_Lake_Load_Resolve_0__Lake_addDependencyEntries___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = ": ignoring manifest because it failed to load: "};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_addDependencyEntries___closed__1 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_addDependencyEntries___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_addDependencyEntries(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_addDependencyEntries___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_addDependencyEntries_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_addDependencyEntries_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Load_Resolve_0__Lake_updateAndMaterializeDep___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_updateAndMaterializeDep___closed__0 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_updateAndMaterializeDep___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_updateAndMaterializeDep(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_updateAndMaterializeDep___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint32_t l___private_Lake_Load_Resolve_0__Lake_restartCode;
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ToolchainState_replace(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ToolchainState_replace___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ToolchainState_addClash(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ToolchainState_addClash___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "\n    from "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "\n  "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = " (fixed toolchain)"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "toolchain not updated; multiple toolchain candidates:\n  "};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__0 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__0_value;
static const lean_string_object l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "restarting Lake via Elan"};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__1 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__1_value;
static const lean_ctor_object l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__1_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__2 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__2_value;
static const lean_ctor_object l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(1, 1, 1, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__3 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__3_value;
static const lean_string_object l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "run"};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__4 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__4_value;
static const lean_string_object l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "--install"};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__5 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__5_value;
static const lean_string_object l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lake"};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__6 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__6_value;
static lean_once_cell_t l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__7;
static lean_once_cell_t l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__8;
static const lean_string_object l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "no Elan detected; you will need to manually restart Lake"};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__9 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__9_value;
static const lean_ctor_object l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__9_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__10 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__10_value;
static const lean_string_object l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 60, .m_capacity = 60, .m_length = 59, .m_data = "cannot auto-restart; you will need to manually restart Lake"};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__11 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__11_value;
static const lean_ctor_object l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__11_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__12 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__12_value;
static const lean_string_object l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "updating toolchain to '"};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__13 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__13_value;
static const lean_string_object l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 42, .m_capacity = 42, .m_length = 41, .m_data = "toolchain not updated; already up-to-date"};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__14 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__14_value;
static const lean_ctor_object l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__14_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__15 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__15_value;
static const lean_string_object l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "toolchain not updated; no toolchain information found"};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__16 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__16_value;
static const lean_ctor_object l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__16_value),LEAN_SCALAR_PTR_LITERAL(1, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__17 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__17_value;
static const lean_string_object l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "toolchain not updated; multiple toolchain candidates:"};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__18 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__18_value;
static const lean_array_object l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__19 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__19_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_updateAndAddDep(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_updateAndAddDep___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_updateAndMaterializeDep___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___elam__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_updateAndMaterializeDep___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___elam__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_addDependencyEntries___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___elam__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_addDependencyEntries___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___elam__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___elam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___elam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_reuseManifest___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_reuseManifest___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4_spec__6___redArg(lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.Data.DTreeMap.Internal.Balancing"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.balanceL!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "balanceL! input was not balanced"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__2_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__3;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__4;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.balanceR!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__5 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__5_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "balanceR! input was not balanced"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__6 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__6_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__7;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__8;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__5_spec__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4(lean_object*);
static const lean_string_object l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = ": updating '"};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___lam__0___closed__0 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___lam__0___closed__0_value;
static const lean_string_object l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "' with "};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___lam__0___closed__1 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___lam__0___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9___redArg(lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7___redArg___usize(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__5___redArg___usize(size_t, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__5___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__5___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__6___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__6___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__8___redArg___usize(size_t, lean_object*, lean_object*, lean_object*, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__8___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__8___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___closed__0 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__5(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__6___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__6___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_writeManifest_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_writeManifest_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_writeManifest(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_writeManifest___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Package_runPostUpdateHooks_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Package_runPostUpdateHooks_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Load_Resolve_0__Lake_Package_runPostUpdateHooks___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = ": running post-update hooks"};
static const lean_object* l___private_Lake_Load_Resolve_0__Lake_Package_runPostUpdateHooks___closed__0 = (const lean_object*)&l___private_Lake_Load_Resolve_0__Lake_Package_runPostUpdateHooks___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Package_runPostUpdateHooks(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Package_runPostUpdateHooks___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___at___00Lake_Workspace_updateAndMaterialize_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___at___00Lake_Workspace_updateAndMaterialize_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_updateAndMaterialize_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_updateAndMaterialize_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_updateAndMaterialize(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_updateAndMaterialize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "manifest out of date: "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___lam__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___lam__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = " of dependency '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___lam__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___lam__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "' changed; use `lake update "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___lam__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___lam__0___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "` to update it"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___lam__0___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___lam__0___closed__3_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "source kind (git/path)"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "git revision"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "git url"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_validateManifest(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_validateManifest___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Workspace_materializeDeps_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Workspace_materializeDeps_spec__2___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "dependency '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "' of '"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 169, .m_capacity = 169, .m_length = 168, .m_data = "' not in manifest; this suggests that the manifest is corrupt; use `lake update` to generate a new, complete file (warning: this will update ALL workspace dependencies)"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "' not in manifest; use `lake update "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "` to add it"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__4_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0___redArg___usize(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0___redArg(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_materializeDeps_spec__1_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_materializeDeps_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_materializeDeps_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_materializeDeps_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_Workspace_materializeDeps___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = "missing manifest; use `lake update` to generate one"};
static const lean_object* l_Lake_Workspace_materializeDeps___closed__0 = (const lean_object*)&l_Lake_Workspace_materializeDeps___closed__0_value;
static const lean_ctor_object l_Lake_Workspace_materializeDeps___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Workspace_materializeDeps___closed__0_value),LEAN_SCALAR_PTR_LITERAL(3, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_Workspace_materializeDeps___closed__1 = (const lean_object*)&l_Lake_Workspace_materializeDeps___closed__1_value;
static const lean_string_object l_Lake_Workspace_materializeDeps___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "package-overrides.json"};
static const lean_object* l_Lake_Workspace_materializeDeps___closed__2 = (const lean_object*)&l_Lake_Workspace_materializeDeps___closed__2_value;
static const lean_string_object l_Lake_Workspace_materializeDeps___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 147, .m_capacity = 147, .m_length = 146, .m_data = "manifest out of date: packages directory changed; use `lake update` to rebuild the manifest (warning: this will update ALL workspace dependencies)"};
static const lean_object* l_Lake_Workspace_materializeDeps___closed__3 = (const lean_object*)&l_Lake_Workspace_materializeDeps___closed__3_value;
static const lean_ctor_object l_Lake_Workspace_materializeDeps___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Workspace_materializeDeps___closed__3_value),LEAN_SCALAR_PTR_LITERAL(2, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_Workspace_materializeDeps___closed__4 = (const lean_object*)&l_Lake_Workspace_materializeDeps___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_Workspace_materializeDeps(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Workspace_materializeDeps___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_mkDepLoadConfig(lean_object* v_ws_3_, lean_object* v_dep_4_, lean_object* v_lakeOpts_5_, lean_object* v_leanOpts_6_, uint8_t v_reconfigure_7_){
_start:
{
lean_object* v_lakeEnv_8_; lean_object* v_packages_9_; lean_object* v___x_10_; lean_object* v___x_11_; lean_object* v_manifestEntry_12_; lean_object* v_dir_13_; lean_object* v_pkgDir_14_; lean_object* v_relPkgDir_15_; lean_object* v_remoteUrl_16_; lean_object* v_name_17_; lean_object* v_scope_18_; lean_object* v_configFile_19_; lean_object* v_manifestFile_x3f_20_; lean_object* v___x_21_; lean_object* v___x_22_; lean_object* v___x_23_; lean_object* v___y_25_; 
v_lakeEnv_8_ = lean_ctor_get(v_ws_3_, 0);
v_packages_9_ = lean_ctor_get(v_ws_3_, 4);
v___x_10_ = lean_unsigned_to_nat(0u);
v___x_11_ = lean_array_fget_borrowed(v_packages_9_, v___x_10_);
v_manifestEntry_12_ = lean_ctor_get(v_dep_4_, 4);
lean_inc_ref(v_manifestEntry_12_);
v_dir_13_ = lean_ctor_get(v___x_11_, 4);
v_pkgDir_14_ = lean_ctor_get(v_dep_4_, 0);
lean_inc_ref_n(v_pkgDir_14_, 2);
v_relPkgDir_15_ = lean_ctor_get(v_dep_4_, 1);
lean_inc_ref(v_relPkgDir_15_);
v_remoteUrl_16_ = lean_ctor_get(v_dep_4_, 2);
lean_inc_ref(v_remoteUrl_16_);
lean_dec_ref(v_dep_4_);
v_name_17_ = lean_ctor_get(v_manifestEntry_12_, 0);
lean_inc(v_name_17_);
v_scope_18_ = lean_ctor_get(v_manifestEntry_12_, 1);
lean_inc_ref(v_scope_18_);
v_configFile_19_ = lean_ctor_get(v_manifestEntry_12_, 2);
lean_inc_ref_n(v_configFile_19_, 2);
v_manifestFile_x3f_20_ = lean_ctor_get(v_manifestEntry_12_, 3);
lean_inc(v_manifestFile_x3f_20_);
lean_dec_ref(v_manifestEntry_12_);
v___x_21_ = lean_box(0);
v___x_22_ = lean_array_get_size(v_packages_9_);
v___x_23_ = l_Lake_joinRelative(v_pkgDir_14_, v_configFile_19_);
if (lean_obj_tag(v_manifestFile_x3f_20_) == 0)
{
lean_object* v___x_30_; 
v___x_30_ = l_Lake_defaultManifestFile;
v___y_25_ = v___x_30_;
goto v___jp_24_;
}
else
{
lean_object* v_val_31_; 
v_val_31_ = lean_ctor_get(v_manifestFile_x3f_20_, 0);
lean_inc(v_val_31_);
lean_dec_ref_known(v_manifestFile_x3f_20_, 1);
v___y_25_ = v_val_31_;
goto v___jp_24_;
}
v___jp_24_:
{
lean_object* v___x_26_; uint8_t v___x_27_; uint8_t v___x_28_; lean_object* v___x_29_; 
v___x_26_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_mkDepLoadConfig___closed__0));
v___x_27_ = 0;
v___x_28_ = 1;
lean_inc_ref(v_dir_13_);
lean_inc_ref(v_lakeEnv_8_);
v___x_29_ = lean_alloc_ctor(0, 16, 3);
lean_ctor_set(v___x_29_, 0, v_lakeEnv_8_);
lean_ctor_set(v___x_29_, 1, v___x_21_);
lean_ctor_set(v___x_29_, 2, v_dir_13_);
lean_ctor_set(v___x_29_, 3, v___x_22_);
lean_ctor_set(v___x_29_, 4, v_name_17_);
lean_ctor_set(v___x_29_, 5, v_relPkgDir_15_);
lean_ctor_set(v___x_29_, 6, v_pkgDir_14_);
lean_ctor_set(v___x_29_, 7, v_configFile_19_);
lean_ctor_set(v___x_29_, 8, v___x_23_);
lean_ctor_set(v___x_29_, 9, v___x_21_);
lean_ctor_set(v___x_29_, 10, v___y_25_);
lean_ctor_set(v___x_29_, 11, v___x_26_);
lean_ctor_set(v___x_29_, 12, v_lakeOpts_5_);
lean_ctor_set(v___x_29_, 13, v_leanOpts_6_);
lean_ctor_set(v___x_29_, 14, v_scope_18_);
lean_ctor_set(v___x_29_, 15, v_remoteUrl_16_);
lean_ctor_set_uint8(v___x_29_, sizeof(void*)*16, v_reconfigure_7_);
lean_ctor_set_uint8(v___x_29_, sizeof(void*)*16 + 1, v___x_27_);
lean_ctor_set_uint8(v___x_29_, sizeof(void*)*16 + 2, v___x_28_);
return v___x_29_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_mkDepLoadConfig___boxed(lean_object* v_ws_32_, lean_object* v_dep_33_, lean_object* v_lakeOpts_34_, lean_object* v_leanOpts_35_, lean_object* v_reconfigure_36_){
_start:
{
uint8_t v_reconfigure_boxed_37_; lean_object* v_res_38_; 
v_reconfigure_boxed_37_ = lean_unbox(v_reconfigure_36_);
v_res_38_ = l___private_Lake_Load_Resolve_0__Lake_mkDepLoadConfig(v_ws_32_, v_dep_33_, v_lakeOpts_34_, v_leanOpts_35_, v_reconfigure_boxed_37_);
lean_dec_ref(v_ws_32_);
return v_res_38_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_addFacetDecls_spec__0___flat(lean_object* v_as_39_, size_t v_i_40_, size_t v_stop_41_, lean_object* v_lakeEnv_42_, lean_object* v_lakeConfig_43_, lean_object* v_lakeCache_44_, lean_object* v_lakeArgs_x3f_45_, lean_object* v_packages_46_, lean_object* v_packageMap_47_, lean_object* v_facetConfigs_48_){
_start:
{
uint8_t v___x_49_; 
v___x_49_ = lean_usize_dec_eq(v_i_40_, v_stop_41_);
if (v___x_49_ == 0)
{
lean_object* v___x_50_; lean_object* v_name_51_; lean_object* v_config_52_; lean_object* v___x_53_; size_t v___x_54_; size_t v___x_55_; 
v___x_50_ = lean_array_uget_borrowed(v_as_39_, v_i_40_);
v_name_51_ = lean_ctor_get(v___x_50_, 0);
v_config_52_ = lean_ctor_get(v___x_50_, 1);
lean_inc(v_config_52_);
lean_inc(v_name_51_);
v___x_53_ = l_Lake_FacetConfigMap_insert(v_name_51_, v_config_52_, v_facetConfigs_48_);
v___x_54_ = ((size_t)1ULL);
v___x_55_ = lean_usize_add(v_i_40_, v___x_54_);
v_i_40_ = v___x_55_;
v_facetConfigs_48_ = v___x_53_;
goto _start;
}
else
{
lean_object* v___s_57_; 
v___s_57_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___s_57_, 0, v_lakeEnv_42_);
lean_ctor_set(v___s_57_, 1, v_lakeConfig_43_);
lean_ctor_set(v___s_57_, 2, v_lakeCache_44_);
lean_ctor_set(v___s_57_, 3, v_lakeArgs_x3f_45_);
lean_ctor_set(v___s_57_, 4, v_packages_46_);
lean_ctor_set(v___s_57_, 5, v_packageMap_47_);
lean_ctor_set(v___s_57_, 6, v_facetConfigs_48_);
return v___s_57_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_addFacetDecls_spec__0___flat___boxed(lean_object* v_as_58_, lean_object* v_i_59_, lean_object* v_stop_60_, lean_object* v_lakeEnv_61_, lean_object* v_lakeConfig_62_, lean_object* v_lakeCache_63_, lean_object* v_lakeArgs_x3f_64_, lean_object* v_packages_65_, lean_object* v_packageMap_66_, lean_object* v_facetConfigs_67_){
_start:
{
size_t v_i_boxed_68_; size_t v_stop_boxed_69_; lean_object* v_res_70_; 
v_i_boxed_68_ = lean_unbox_usize(v_i_59_);
lean_dec(v_i_59_);
v_stop_boxed_69_ = lean_unbox_usize(v_stop_60_);
lean_dec(v_stop_60_);
v_res_70_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_addFacetDecls_spec__0___flat(v_as_58_, v_i_boxed_68_, v_stop_boxed_69_, v_lakeEnv_61_, v_lakeConfig_62_, v_lakeCache_63_, v_lakeArgs_x3f_64_, v_packages_65_, v_packageMap_66_, v_facetConfigs_67_);
lean_dec_ref(v_as_58_);
return v_res_70_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_addFacetDecls(lean_object* v_decls_71_, lean_object* v_self_72_){
_start:
{
lean_object* v___x_73_; lean_object* v___x_74_; uint8_t v___x_75_; 
v___x_73_ = lean_unsigned_to_nat(0u);
v___x_74_ = lean_array_get_size(v_decls_71_);
v___x_75_ = lean_nat_dec_lt(v___x_73_, v___x_74_);
if (v___x_75_ == 0)
{
return v_self_72_;
}
else
{
lean_object* v___f_76_; lean_object* v___f_77_; lean_object* v___f_78_; lean_object* v___f_79_; lean_object* v___f_80_; lean_object* v___f_81_; lean_object* v___f_82_; size_t v___x_83_; size_t v___x_84_; lean_object* v___x_85_; 
v___f_76_ = lean_ctor_get(v_self_72_, 0);
lean_inc_ref(v___f_76_);
v___f_77_ = lean_ctor_get(v_self_72_, 1);
lean_inc_ref(v___f_77_);
v___f_78_ = lean_ctor_get(v_self_72_, 2);
lean_inc_ref(v___f_78_);
v___f_79_ = lean_ctor_get(v_self_72_, 3);
lean_inc(v___f_79_);
v___f_80_ = lean_ctor_get(v_self_72_, 4);
lean_inc_ref(v___f_80_);
v___f_81_ = lean_ctor_get(v_self_72_, 5);
lean_inc(v___f_81_);
v___f_82_ = lean_ctor_get(v_self_72_, 6);
lean_inc(v___f_82_);
lean_dec_ref(v_self_72_);
v___x_83_ = ((size_t)0ULL);
v___x_84_ = lean_usize_of_nat(v___x_74_);
v___x_85_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_addFacetDecls_spec__0___flat(v_decls_71_, v___x_83_, v___x_84_, v___f_76_, v___f_77_, v___f_78_, v___f_79_, v___f_80_, v___f_81_, v___f_82_);
return v___x_85_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_addFacetDecls___boxed(lean_object* v_decls_86_, lean_object* v_self_87_){
_start:
{
lean_object* v_res_88_; 
v_res_88_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_addFacetDecls(v_decls_86_, v_self_87_);
lean_dec_ref(v_decls_86_);
return v_res_88_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_addFacetDecls_spec__0(lean_object* v_as_89_, size_t v_i_90_, size_t v_stop_91_, lean_object* v_b_92_){
_start:
{
lean_object* v___f_93_; lean_object* v___f_94_; lean_object* v___f_95_; lean_object* v___f_96_; lean_object* v___f_97_; lean_object* v___f_98_; lean_object* v___f_99_; lean_object* v___x_100_; 
v___f_93_ = lean_ctor_get(v_b_92_, 0);
lean_inc_ref(v___f_93_);
v___f_94_ = lean_ctor_get(v_b_92_, 1);
lean_inc_ref(v___f_94_);
v___f_95_ = lean_ctor_get(v_b_92_, 2);
lean_inc_ref(v___f_95_);
v___f_96_ = lean_ctor_get(v_b_92_, 3);
lean_inc(v___f_96_);
v___f_97_ = lean_ctor_get(v_b_92_, 4);
lean_inc_ref(v___f_97_);
v___f_98_ = lean_ctor_get(v_b_92_, 5);
lean_inc(v___f_98_);
v___f_99_ = lean_ctor_get(v_b_92_, 6);
lean_inc(v___f_99_);
lean_dec_ref(v_b_92_);
v___x_100_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_addFacetDecls_spec__0___flat(v_as_89_, v_i_90_, v_stop_91_, v___f_93_, v___f_94_, v___f_95_, v___f_96_, v___f_97_, v___f_98_, v___f_99_);
return v___x_100_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_addFacetDecls_spec__0___boxed(lean_object* v_as_101_, lean_object* v_i_102_, lean_object* v_stop_103_, lean_object* v_b_104_){
_start:
{
size_t v_i_boxed_105_; size_t v_stop_boxed_106_; lean_object* v_res_107_; 
v_i_boxed_105_ = lean_unbox_usize(v_i_102_);
lean_dec(v_i_102_);
v_stop_boxed_106_ = lean_unbox_usize(v_stop_103_);
lean_dec(v_stop_103_);
v_res_107_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_addFacetDecls_spec__0(v_as_101_, v_i_boxed_105_, v_stop_boxed_106_, v_b_104_);
lean_dec_ref(v_as_101_);
return v_res_107_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_addDepPackage_x27_spec__0___redArg(lean_object* v_k_108_, lean_object* v_v_109_, lean_object* v_t_110_){
_start:
{
if (lean_obj_tag(v_t_110_) == 0)
{
lean_object* v_size_111_; lean_object* v_k_112_; lean_object* v_v_113_; lean_object* v_l_114_; lean_object* v_r_115_; lean_object* v___x_117_; uint8_t v_isShared_118_; uint8_t v_isSharedCheck_395_; 
v_size_111_ = lean_ctor_get(v_t_110_, 0);
v_k_112_ = lean_ctor_get(v_t_110_, 1);
v_v_113_ = lean_ctor_get(v_t_110_, 2);
v_l_114_ = lean_ctor_get(v_t_110_, 3);
v_r_115_ = lean_ctor_get(v_t_110_, 4);
v_isSharedCheck_395_ = !lean_is_exclusive(v_t_110_);
if (v_isSharedCheck_395_ == 0)
{
v___x_117_ = v_t_110_;
v_isShared_118_ = v_isSharedCheck_395_;
goto v_resetjp_116_;
}
else
{
lean_inc(v_r_115_);
lean_inc(v_l_114_);
lean_inc(v_v_113_);
lean_inc(v_k_112_);
lean_inc(v_size_111_);
lean_dec(v_t_110_);
v___x_117_ = lean_box(0);
v_isShared_118_ = v_isSharedCheck_395_;
goto v_resetjp_116_;
}
v_resetjp_116_:
{
uint8_t v___x_119_; 
v___x_119_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_108_, v_k_112_);
switch(v___x_119_)
{
case 0:
{
lean_object* v_impl_120_; lean_object* v___x_121_; 
lean_dec(v_size_111_);
v_impl_120_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_addDepPackage_x27_spec__0___redArg(v_k_108_, v_v_109_, v_l_114_);
v___x_121_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_115_) == 0)
{
lean_object* v_size_122_; lean_object* v_size_123_; lean_object* v_k_124_; lean_object* v_v_125_; lean_object* v_l_126_; lean_object* v_r_127_; lean_object* v___x_128_; lean_object* v___x_129_; uint8_t v___x_130_; 
v_size_122_ = lean_ctor_get(v_r_115_, 0);
v_size_123_ = lean_ctor_get(v_impl_120_, 0);
v_k_124_ = lean_ctor_get(v_impl_120_, 1);
v_v_125_ = lean_ctor_get(v_impl_120_, 2);
v_l_126_ = lean_ctor_get(v_impl_120_, 3);
v_r_127_ = lean_ctor_get(v_impl_120_, 4);
lean_inc(v_r_127_);
v___x_128_ = lean_unsigned_to_nat(3u);
v___x_129_ = lean_nat_mul(v___x_128_, v_size_122_);
v___x_130_ = lean_nat_dec_lt(v___x_129_, v_size_123_);
lean_dec(v___x_129_);
if (v___x_130_ == 0)
{
lean_object* v___x_131_; lean_object* v___x_132_; lean_object* v___x_134_; 
lean_dec(v_r_127_);
v___x_131_ = lean_nat_add(v___x_121_, v_size_123_);
v___x_132_ = lean_nat_add(v___x_131_, v_size_122_);
lean_dec(v___x_131_);
if (v_isShared_118_ == 0)
{
lean_ctor_set(v___x_117_, 3, v_impl_120_);
lean_ctor_set(v___x_117_, 0, v___x_132_);
v___x_134_ = v___x_117_;
goto v_reusejp_133_;
}
else
{
lean_object* v_reuseFailAlloc_135_; 
v_reuseFailAlloc_135_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_135_, 0, v___x_132_);
lean_ctor_set(v_reuseFailAlloc_135_, 1, v_k_112_);
lean_ctor_set(v_reuseFailAlloc_135_, 2, v_v_113_);
lean_ctor_set(v_reuseFailAlloc_135_, 3, v_impl_120_);
lean_ctor_set(v_reuseFailAlloc_135_, 4, v_r_115_);
v___x_134_ = v_reuseFailAlloc_135_;
goto v_reusejp_133_;
}
v_reusejp_133_:
{
return v___x_134_;
}
}
else
{
lean_object* v___x_137_; uint8_t v_isShared_138_; uint8_t v_isSharedCheck_201_; 
lean_inc(v_l_126_);
lean_inc(v_v_125_);
lean_inc(v_k_124_);
lean_inc(v_size_123_);
v_isSharedCheck_201_ = !lean_is_exclusive(v_impl_120_);
if (v_isSharedCheck_201_ == 0)
{
lean_object* v_unused_202_; lean_object* v_unused_203_; lean_object* v_unused_204_; lean_object* v_unused_205_; lean_object* v_unused_206_; 
v_unused_202_ = lean_ctor_get(v_impl_120_, 4);
lean_dec(v_unused_202_);
v_unused_203_ = lean_ctor_get(v_impl_120_, 3);
lean_dec(v_unused_203_);
v_unused_204_ = lean_ctor_get(v_impl_120_, 2);
lean_dec(v_unused_204_);
v_unused_205_ = lean_ctor_get(v_impl_120_, 1);
lean_dec(v_unused_205_);
v_unused_206_ = lean_ctor_get(v_impl_120_, 0);
lean_dec(v_unused_206_);
v___x_137_ = v_impl_120_;
v_isShared_138_ = v_isSharedCheck_201_;
goto v_resetjp_136_;
}
else
{
lean_dec(v_impl_120_);
v___x_137_ = lean_box(0);
v_isShared_138_ = v_isSharedCheck_201_;
goto v_resetjp_136_;
}
v_resetjp_136_:
{
lean_object* v_size_139_; lean_object* v_size_140_; lean_object* v_k_141_; lean_object* v_v_142_; lean_object* v_l_143_; lean_object* v_r_144_; lean_object* v___x_145_; lean_object* v___x_146_; uint8_t v___x_147_; 
v_size_139_ = lean_ctor_get(v_l_126_, 0);
v_size_140_ = lean_ctor_get(v_r_127_, 0);
v_k_141_ = lean_ctor_get(v_r_127_, 1);
v_v_142_ = lean_ctor_get(v_r_127_, 2);
v_l_143_ = lean_ctor_get(v_r_127_, 3);
v_r_144_ = lean_ctor_get(v_r_127_, 4);
v___x_145_ = lean_unsigned_to_nat(2u);
v___x_146_ = lean_nat_mul(v___x_145_, v_size_139_);
v___x_147_ = lean_nat_dec_lt(v_size_140_, v___x_146_);
lean_dec(v___x_146_);
if (v___x_147_ == 0)
{
lean_object* v___x_149_; uint8_t v_isShared_150_; uint8_t v_isSharedCheck_176_; 
lean_inc(v_r_144_);
lean_inc(v_l_143_);
lean_inc(v_v_142_);
lean_inc(v_k_141_);
v_isSharedCheck_176_ = !lean_is_exclusive(v_r_127_);
if (v_isSharedCheck_176_ == 0)
{
lean_object* v_unused_177_; lean_object* v_unused_178_; lean_object* v_unused_179_; lean_object* v_unused_180_; lean_object* v_unused_181_; 
v_unused_177_ = lean_ctor_get(v_r_127_, 4);
lean_dec(v_unused_177_);
v_unused_178_ = lean_ctor_get(v_r_127_, 3);
lean_dec(v_unused_178_);
v_unused_179_ = lean_ctor_get(v_r_127_, 2);
lean_dec(v_unused_179_);
v_unused_180_ = lean_ctor_get(v_r_127_, 1);
lean_dec(v_unused_180_);
v_unused_181_ = lean_ctor_get(v_r_127_, 0);
lean_dec(v_unused_181_);
v___x_149_ = v_r_127_;
v_isShared_150_ = v_isSharedCheck_176_;
goto v_resetjp_148_;
}
else
{
lean_dec(v_r_127_);
v___x_149_ = lean_box(0);
v_isShared_150_ = v_isSharedCheck_176_;
goto v_resetjp_148_;
}
v_resetjp_148_:
{
lean_object* v___x_151_; lean_object* v___x_152_; lean_object* v___y_154_; lean_object* v___y_155_; lean_object* v___y_156_; lean_object* v___x_164_; lean_object* v___y_166_; 
v___x_151_ = lean_nat_add(v___x_121_, v_size_123_);
lean_dec(v_size_123_);
v___x_152_ = lean_nat_add(v___x_151_, v_size_122_);
lean_dec(v___x_151_);
v___x_164_ = lean_nat_add(v___x_121_, v_size_139_);
if (lean_obj_tag(v_l_143_) == 0)
{
lean_object* v_size_174_; 
v_size_174_ = lean_ctor_get(v_l_143_, 0);
lean_inc(v_size_174_);
v___y_166_ = v_size_174_;
goto v___jp_165_;
}
else
{
lean_object* v___x_175_; 
v___x_175_ = lean_unsigned_to_nat(0u);
v___y_166_ = v___x_175_;
goto v___jp_165_;
}
v___jp_153_:
{
lean_object* v___x_157_; lean_object* v___x_159_; 
v___x_157_ = lean_nat_add(v___y_154_, v___y_156_);
lean_dec(v___y_156_);
lean_dec(v___y_154_);
if (v_isShared_150_ == 0)
{
lean_ctor_set(v___x_149_, 4, v_r_115_);
lean_ctor_set(v___x_149_, 3, v_r_144_);
lean_ctor_set(v___x_149_, 2, v_v_113_);
lean_ctor_set(v___x_149_, 1, v_k_112_);
lean_ctor_set(v___x_149_, 0, v___x_157_);
v___x_159_ = v___x_149_;
goto v_reusejp_158_;
}
else
{
lean_object* v_reuseFailAlloc_163_; 
v_reuseFailAlloc_163_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_163_, 0, v___x_157_);
lean_ctor_set(v_reuseFailAlloc_163_, 1, v_k_112_);
lean_ctor_set(v_reuseFailAlloc_163_, 2, v_v_113_);
lean_ctor_set(v_reuseFailAlloc_163_, 3, v_r_144_);
lean_ctor_set(v_reuseFailAlloc_163_, 4, v_r_115_);
v___x_159_ = v_reuseFailAlloc_163_;
goto v_reusejp_158_;
}
v_reusejp_158_:
{
lean_object* v___x_161_; 
if (v_isShared_138_ == 0)
{
lean_ctor_set(v___x_137_, 4, v___x_159_);
lean_ctor_set(v___x_137_, 3, v___y_155_);
lean_ctor_set(v___x_137_, 2, v_v_142_);
lean_ctor_set(v___x_137_, 1, v_k_141_);
lean_ctor_set(v___x_137_, 0, v___x_152_);
v___x_161_ = v___x_137_;
goto v_reusejp_160_;
}
else
{
lean_object* v_reuseFailAlloc_162_; 
v_reuseFailAlloc_162_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_162_, 0, v___x_152_);
lean_ctor_set(v_reuseFailAlloc_162_, 1, v_k_141_);
lean_ctor_set(v_reuseFailAlloc_162_, 2, v_v_142_);
lean_ctor_set(v_reuseFailAlloc_162_, 3, v___y_155_);
lean_ctor_set(v_reuseFailAlloc_162_, 4, v___x_159_);
v___x_161_ = v_reuseFailAlloc_162_;
goto v_reusejp_160_;
}
v_reusejp_160_:
{
return v___x_161_;
}
}
}
v___jp_165_:
{
lean_object* v___x_167_; lean_object* v___x_169_; 
v___x_167_ = lean_nat_add(v___x_164_, v___y_166_);
lean_dec(v___y_166_);
lean_dec(v___x_164_);
if (v_isShared_118_ == 0)
{
lean_ctor_set(v___x_117_, 4, v_l_143_);
lean_ctor_set(v___x_117_, 3, v_l_126_);
lean_ctor_set(v___x_117_, 2, v_v_125_);
lean_ctor_set(v___x_117_, 1, v_k_124_);
lean_ctor_set(v___x_117_, 0, v___x_167_);
v___x_169_ = v___x_117_;
goto v_reusejp_168_;
}
else
{
lean_object* v_reuseFailAlloc_173_; 
v_reuseFailAlloc_173_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_173_, 0, v___x_167_);
lean_ctor_set(v_reuseFailAlloc_173_, 1, v_k_124_);
lean_ctor_set(v_reuseFailAlloc_173_, 2, v_v_125_);
lean_ctor_set(v_reuseFailAlloc_173_, 3, v_l_126_);
lean_ctor_set(v_reuseFailAlloc_173_, 4, v_l_143_);
v___x_169_ = v_reuseFailAlloc_173_;
goto v_reusejp_168_;
}
v_reusejp_168_:
{
lean_object* v___x_170_; 
v___x_170_ = lean_nat_add(v___x_121_, v_size_122_);
if (lean_obj_tag(v_r_144_) == 0)
{
lean_object* v_size_171_; 
v_size_171_ = lean_ctor_get(v_r_144_, 0);
lean_inc(v_size_171_);
v___y_154_ = v___x_170_;
v___y_155_ = v___x_169_;
v___y_156_ = v_size_171_;
goto v___jp_153_;
}
else
{
lean_object* v___x_172_; 
v___x_172_ = lean_unsigned_to_nat(0u);
v___y_154_ = v___x_170_;
v___y_155_ = v___x_169_;
v___y_156_ = v___x_172_;
goto v___jp_153_;
}
}
}
}
}
else
{
lean_object* v___x_182_; lean_object* v___x_183_; lean_object* v___x_184_; lean_object* v___x_185_; lean_object* v___x_187_; 
lean_del_object(v___x_117_);
v___x_182_ = lean_nat_add(v___x_121_, v_size_123_);
lean_dec(v_size_123_);
v___x_183_ = lean_nat_add(v___x_182_, v_size_122_);
lean_dec(v___x_182_);
v___x_184_ = lean_nat_add(v___x_121_, v_size_122_);
v___x_185_ = lean_nat_add(v___x_184_, v_size_140_);
lean_dec(v___x_184_);
lean_inc_ref(v_r_115_);
if (v_isShared_138_ == 0)
{
lean_ctor_set(v___x_137_, 4, v_r_115_);
lean_ctor_set(v___x_137_, 3, v_r_127_);
lean_ctor_set(v___x_137_, 2, v_v_113_);
lean_ctor_set(v___x_137_, 1, v_k_112_);
lean_ctor_set(v___x_137_, 0, v___x_185_);
v___x_187_ = v___x_137_;
goto v_reusejp_186_;
}
else
{
lean_object* v_reuseFailAlloc_200_; 
v_reuseFailAlloc_200_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_200_, 0, v___x_185_);
lean_ctor_set(v_reuseFailAlloc_200_, 1, v_k_112_);
lean_ctor_set(v_reuseFailAlloc_200_, 2, v_v_113_);
lean_ctor_set(v_reuseFailAlloc_200_, 3, v_r_127_);
lean_ctor_set(v_reuseFailAlloc_200_, 4, v_r_115_);
v___x_187_ = v_reuseFailAlloc_200_;
goto v_reusejp_186_;
}
v_reusejp_186_:
{
lean_object* v___x_189_; uint8_t v_isShared_190_; uint8_t v_isSharedCheck_194_; 
v_isSharedCheck_194_ = !lean_is_exclusive(v_r_115_);
if (v_isSharedCheck_194_ == 0)
{
lean_object* v_unused_195_; lean_object* v_unused_196_; lean_object* v_unused_197_; lean_object* v_unused_198_; lean_object* v_unused_199_; 
v_unused_195_ = lean_ctor_get(v_r_115_, 4);
lean_dec(v_unused_195_);
v_unused_196_ = lean_ctor_get(v_r_115_, 3);
lean_dec(v_unused_196_);
v_unused_197_ = lean_ctor_get(v_r_115_, 2);
lean_dec(v_unused_197_);
v_unused_198_ = lean_ctor_get(v_r_115_, 1);
lean_dec(v_unused_198_);
v_unused_199_ = lean_ctor_get(v_r_115_, 0);
lean_dec(v_unused_199_);
v___x_189_ = v_r_115_;
v_isShared_190_ = v_isSharedCheck_194_;
goto v_resetjp_188_;
}
else
{
lean_dec(v_r_115_);
v___x_189_ = lean_box(0);
v_isShared_190_ = v_isSharedCheck_194_;
goto v_resetjp_188_;
}
v_resetjp_188_:
{
lean_object* v___x_192_; 
if (v_isShared_190_ == 0)
{
lean_ctor_set(v___x_189_, 4, v___x_187_);
lean_ctor_set(v___x_189_, 3, v_l_126_);
lean_ctor_set(v___x_189_, 2, v_v_125_);
lean_ctor_set(v___x_189_, 1, v_k_124_);
lean_ctor_set(v___x_189_, 0, v___x_183_);
v___x_192_ = v___x_189_;
goto v_reusejp_191_;
}
else
{
lean_object* v_reuseFailAlloc_193_; 
v_reuseFailAlloc_193_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_193_, 0, v___x_183_);
lean_ctor_set(v_reuseFailAlloc_193_, 1, v_k_124_);
lean_ctor_set(v_reuseFailAlloc_193_, 2, v_v_125_);
lean_ctor_set(v_reuseFailAlloc_193_, 3, v_l_126_);
lean_ctor_set(v_reuseFailAlloc_193_, 4, v___x_187_);
v___x_192_ = v_reuseFailAlloc_193_;
goto v_reusejp_191_;
}
v_reusejp_191_:
{
return v___x_192_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_207_; 
v_l_207_ = lean_ctor_get(v_impl_120_, 3);
if (lean_obj_tag(v_l_207_) == 0)
{
lean_object* v_r_208_; lean_object* v_k_209_; lean_object* v_v_210_; lean_object* v___x_212_; uint8_t v_isShared_213_; uint8_t v_isSharedCheck_221_; 
lean_inc_ref(v_l_207_);
v_r_208_ = lean_ctor_get(v_impl_120_, 4);
v_k_209_ = lean_ctor_get(v_impl_120_, 1);
v_v_210_ = lean_ctor_get(v_impl_120_, 2);
v_isSharedCheck_221_ = !lean_is_exclusive(v_impl_120_);
if (v_isSharedCheck_221_ == 0)
{
lean_object* v_unused_222_; lean_object* v_unused_223_; 
v_unused_222_ = lean_ctor_get(v_impl_120_, 3);
lean_dec(v_unused_222_);
v_unused_223_ = lean_ctor_get(v_impl_120_, 0);
lean_dec(v_unused_223_);
v___x_212_ = v_impl_120_;
v_isShared_213_ = v_isSharedCheck_221_;
goto v_resetjp_211_;
}
else
{
lean_inc(v_r_208_);
lean_inc(v_v_210_);
lean_inc(v_k_209_);
lean_dec(v_impl_120_);
v___x_212_ = lean_box(0);
v_isShared_213_ = v_isSharedCheck_221_;
goto v_resetjp_211_;
}
v_resetjp_211_:
{
lean_object* v___x_214_; lean_object* v___x_216_; 
v___x_214_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_208_);
if (v_isShared_213_ == 0)
{
lean_ctor_set(v___x_212_, 3, v_r_208_);
lean_ctor_set(v___x_212_, 2, v_v_113_);
lean_ctor_set(v___x_212_, 1, v_k_112_);
lean_ctor_set(v___x_212_, 0, v___x_121_);
v___x_216_ = v___x_212_;
goto v_reusejp_215_;
}
else
{
lean_object* v_reuseFailAlloc_220_; 
v_reuseFailAlloc_220_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_220_, 0, v___x_121_);
lean_ctor_set(v_reuseFailAlloc_220_, 1, v_k_112_);
lean_ctor_set(v_reuseFailAlloc_220_, 2, v_v_113_);
lean_ctor_set(v_reuseFailAlloc_220_, 3, v_r_208_);
lean_ctor_set(v_reuseFailAlloc_220_, 4, v_r_208_);
v___x_216_ = v_reuseFailAlloc_220_;
goto v_reusejp_215_;
}
v_reusejp_215_:
{
lean_object* v___x_218_; 
if (v_isShared_118_ == 0)
{
lean_ctor_set(v___x_117_, 4, v___x_216_);
lean_ctor_set(v___x_117_, 3, v_l_207_);
lean_ctor_set(v___x_117_, 2, v_v_210_);
lean_ctor_set(v___x_117_, 1, v_k_209_);
lean_ctor_set(v___x_117_, 0, v___x_214_);
v___x_218_ = v___x_117_;
goto v_reusejp_217_;
}
else
{
lean_object* v_reuseFailAlloc_219_; 
v_reuseFailAlloc_219_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_219_, 0, v___x_214_);
lean_ctor_set(v_reuseFailAlloc_219_, 1, v_k_209_);
lean_ctor_set(v_reuseFailAlloc_219_, 2, v_v_210_);
lean_ctor_set(v_reuseFailAlloc_219_, 3, v_l_207_);
lean_ctor_set(v_reuseFailAlloc_219_, 4, v___x_216_);
v___x_218_ = v_reuseFailAlloc_219_;
goto v_reusejp_217_;
}
v_reusejp_217_:
{
return v___x_218_;
}
}
}
}
else
{
lean_object* v_r_224_; 
v_r_224_ = lean_ctor_get(v_impl_120_, 4);
lean_inc(v_r_224_);
if (lean_obj_tag(v_r_224_) == 0)
{
lean_object* v_k_225_; lean_object* v_v_226_; lean_object* v___x_228_; uint8_t v_isShared_229_; uint8_t v_isSharedCheck_249_; 
lean_inc(v_l_207_);
v_k_225_ = lean_ctor_get(v_impl_120_, 1);
v_v_226_ = lean_ctor_get(v_impl_120_, 2);
v_isSharedCheck_249_ = !lean_is_exclusive(v_impl_120_);
if (v_isSharedCheck_249_ == 0)
{
lean_object* v_unused_250_; lean_object* v_unused_251_; lean_object* v_unused_252_; 
v_unused_250_ = lean_ctor_get(v_impl_120_, 4);
lean_dec(v_unused_250_);
v_unused_251_ = lean_ctor_get(v_impl_120_, 3);
lean_dec(v_unused_251_);
v_unused_252_ = lean_ctor_get(v_impl_120_, 0);
lean_dec(v_unused_252_);
v___x_228_ = v_impl_120_;
v_isShared_229_ = v_isSharedCheck_249_;
goto v_resetjp_227_;
}
else
{
lean_inc(v_v_226_);
lean_inc(v_k_225_);
lean_dec(v_impl_120_);
v___x_228_ = lean_box(0);
v_isShared_229_ = v_isSharedCheck_249_;
goto v_resetjp_227_;
}
v_resetjp_227_:
{
lean_object* v_k_230_; lean_object* v_v_231_; lean_object* v___x_233_; uint8_t v_isShared_234_; uint8_t v_isSharedCheck_245_; 
v_k_230_ = lean_ctor_get(v_r_224_, 1);
v_v_231_ = lean_ctor_get(v_r_224_, 2);
v_isSharedCheck_245_ = !lean_is_exclusive(v_r_224_);
if (v_isSharedCheck_245_ == 0)
{
lean_object* v_unused_246_; lean_object* v_unused_247_; lean_object* v_unused_248_; 
v_unused_246_ = lean_ctor_get(v_r_224_, 4);
lean_dec(v_unused_246_);
v_unused_247_ = lean_ctor_get(v_r_224_, 3);
lean_dec(v_unused_247_);
v_unused_248_ = lean_ctor_get(v_r_224_, 0);
lean_dec(v_unused_248_);
v___x_233_ = v_r_224_;
v_isShared_234_ = v_isSharedCheck_245_;
goto v_resetjp_232_;
}
else
{
lean_inc(v_v_231_);
lean_inc(v_k_230_);
lean_dec(v_r_224_);
v___x_233_ = lean_box(0);
v_isShared_234_ = v_isSharedCheck_245_;
goto v_resetjp_232_;
}
v_resetjp_232_:
{
lean_object* v___x_235_; lean_object* v___x_237_; 
v___x_235_ = lean_unsigned_to_nat(3u);
if (v_isShared_234_ == 0)
{
lean_ctor_set(v___x_233_, 4, v_l_207_);
lean_ctor_set(v___x_233_, 3, v_l_207_);
lean_ctor_set(v___x_233_, 2, v_v_226_);
lean_ctor_set(v___x_233_, 1, v_k_225_);
lean_ctor_set(v___x_233_, 0, v___x_121_);
v___x_237_ = v___x_233_;
goto v_reusejp_236_;
}
else
{
lean_object* v_reuseFailAlloc_244_; 
v_reuseFailAlloc_244_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_244_, 0, v___x_121_);
lean_ctor_set(v_reuseFailAlloc_244_, 1, v_k_225_);
lean_ctor_set(v_reuseFailAlloc_244_, 2, v_v_226_);
lean_ctor_set(v_reuseFailAlloc_244_, 3, v_l_207_);
lean_ctor_set(v_reuseFailAlloc_244_, 4, v_l_207_);
v___x_237_ = v_reuseFailAlloc_244_;
goto v_reusejp_236_;
}
v_reusejp_236_:
{
lean_object* v___x_239_; 
if (v_isShared_229_ == 0)
{
lean_ctor_set(v___x_228_, 4, v_l_207_);
lean_ctor_set(v___x_228_, 2, v_v_113_);
lean_ctor_set(v___x_228_, 1, v_k_112_);
lean_ctor_set(v___x_228_, 0, v___x_121_);
v___x_239_ = v___x_228_;
goto v_reusejp_238_;
}
else
{
lean_object* v_reuseFailAlloc_243_; 
v_reuseFailAlloc_243_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_243_, 0, v___x_121_);
lean_ctor_set(v_reuseFailAlloc_243_, 1, v_k_112_);
lean_ctor_set(v_reuseFailAlloc_243_, 2, v_v_113_);
lean_ctor_set(v_reuseFailAlloc_243_, 3, v_l_207_);
lean_ctor_set(v_reuseFailAlloc_243_, 4, v_l_207_);
v___x_239_ = v_reuseFailAlloc_243_;
goto v_reusejp_238_;
}
v_reusejp_238_:
{
lean_object* v___x_241_; 
if (v_isShared_118_ == 0)
{
lean_ctor_set(v___x_117_, 4, v___x_239_);
lean_ctor_set(v___x_117_, 3, v___x_237_);
lean_ctor_set(v___x_117_, 2, v_v_231_);
lean_ctor_set(v___x_117_, 1, v_k_230_);
lean_ctor_set(v___x_117_, 0, v___x_235_);
v___x_241_ = v___x_117_;
goto v_reusejp_240_;
}
else
{
lean_object* v_reuseFailAlloc_242_; 
v_reuseFailAlloc_242_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_242_, 0, v___x_235_);
lean_ctor_set(v_reuseFailAlloc_242_, 1, v_k_230_);
lean_ctor_set(v_reuseFailAlloc_242_, 2, v_v_231_);
lean_ctor_set(v_reuseFailAlloc_242_, 3, v___x_237_);
lean_ctor_set(v_reuseFailAlloc_242_, 4, v___x_239_);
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
else
{
lean_object* v___x_253_; lean_object* v___x_255_; 
v___x_253_ = lean_unsigned_to_nat(2u);
if (v_isShared_118_ == 0)
{
lean_ctor_set(v___x_117_, 4, v_r_224_);
lean_ctor_set(v___x_117_, 3, v_impl_120_);
lean_ctor_set(v___x_117_, 0, v___x_253_);
v___x_255_ = v___x_117_;
goto v_reusejp_254_;
}
else
{
lean_object* v_reuseFailAlloc_256_; 
v_reuseFailAlloc_256_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_256_, 0, v___x_253_);
lean_ctor_set(v_reuseFailAlloc_256_, 1, v_k_112_);
lean_ctor_set(v_reuseFailAlloc_256_, 2, v_v_113_);
lean_ctor_set(v_reuseFailAlloc_256_, 3, v_impl_120_);
lean_ctor_set(v_reuseFailAlloc_256_, 4, v_r_224_);
v___x_255_ = v_reuseFailAlloc_256_;
goto v_reusejp_254_;
}
v_reusejp_254_:
{
return v___x_255_;
}
}
}
}
}
case 1:
{
lean_object* v___x_258_; 
lean_dec(v_v_113_);
lean_dec(v_k_112_);
if (v_isShared_118_ == 0)
{
lean_ctor_set(v___x_117_, 2, v_v_109_);
lean_ctor_set(v___x_117_, 1, v_k_108_);
v___x_258_ = v___x_117_;
goto v_reusejp_257_;
}
else
{
lean_object* v_reuseFailAlloc_259_; 
v_reuseFailAlloc_259_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_259_, 0, v_size_111_);
lean_ctor_set(v_reuseFailAlloc_259_, 1, v_k_108_);
lean_ctor_set(v_reuseFailAlloc_259_, 2, v_v_109_);
lean_ctor_set(v_reuseFailAlloc_259_, 3, v_l_114_);
lean_ctor_set(v_reuseFailAlloc_259_, 4, v_r_115_);
v___x_258_ = v_reuseFailAlloc_259_;
goto v_reusejp_257_;
}
v_reusejp_257_:
{
return v___x_258_;
}
}
default: 
{
lean_object* v_impl_260_; lean_object* v___x_261_; 
lean_dec(v_size_111_);
v_impl_260_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_addDepPackage_x27_spec__0___redArg(v_k_108_, v_v_109_, v_r_115_);
v___x_261_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_114_) == 0)
{
lean_object* v_size_262_; lean_object* v_size_263_; lean_object* v_k_264_; lean_object* v_v_265_; lean_object* v_l_266_; lean_object* v_r_267_; lean_object* v___x_268_; lean_object* v___x_269_; uint8_t v___x_270_; 
v_size_262_ = lean_ctor_get(v_l_114_, 0);
v_size_263_ = lean_ctor_get(v_impl_260_, 0);
v_k_264_ = lean_ctor_get(v_impl_260_, 1);
v_v_265_ = lean_ctor_get(v_impl_260_, 2);
v_l_266_ = lean_ctor_get(v_impl_260_, 3);
lean_inc(v_l_266_);
v_r_267_ = lean_ctor_get(v_impl_260_, 4);
v___x_268_ = lean_unsigned_to_nat(3u);
v___x_269_ = lean_nat_mul(v___x_268_, v_size_262_);
v___x_270_ = lean_nat_dec_lt(v___x_269_, v_size_263_);
lean_dec(v___x_269_);
if (v___x_270_ == 0)
{
lean_object* v___x_271_; lean_object* v___x_272_; lean_object* v___x_274_; 
lean_dec(v_l_266_);
v___x_271_ = lean_nat_add(v___x_261_, v_size_262_);
v___x_272_ = lean_nat_add(v___x_271_, v_size_263_);
lean_dec(v___x_271_);
if (v_isShared_118_ == 0)
{
lean_ctor_set(v___x_117_, 4, v_impl_260_);
lean_ctor_set(v___x_117_, 0, v___x_272_);
v___x_274_ = v___x_117_;
goto v_reusejp_273_;
}
else
{
lean_object* v_reuseFailAlloc_275_; 
v_reuseFailAlloc_275_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_275_, 0, v___x_272_);
lean_ctor_set(v_reuseFailAlloc_275_, 1, v_k_112_);
lean_ctor_set(v_reuseFailAlloc_275_, 2, v_v_113_);
lean_ctor_set(v_reuseFailAlloc_275_, 3, v_l_114_);
lean_ctor_set(v_reuseFailAlloc_275_, 4, v_impl_260_);
v___x_274_ = v_reuseFailAlloc_275_;
goto v_reusejp_273_;
}
v_reusejp_273_:
{
return v___x_274_;
}
}
else
{
lean_object* v___x_277_; uint8_t v_isShared_278_; uint8_t v_isSharedCheck_339_; 
lean_inc(v_r_267_);
lean_inc(v_v_265_);
lean_inc(v_k_264_);
lean_inc(v_size_263_);
v_isSharedCheck_339_ = !lean_is_exclusive(v_impl_260_);
if (v_isSharedCheck_339_ == 0)
{
lean_object* v_unused_340_; lean_object* v_unused_341_; lean_object* v_unused_342_; lean_object* v_unused_343_; lean_object* v_unused_344_; 
v_unused_340_ = lean_ctor_get(v_impl_260_, 4);
lean_dec(v_unused_340_);
v_unused_341_ = lean_ctor_get(v_impl_260_, 3);
lean_dec(v_unused_341_);
v_unused_342_ = lean_ctor_get(v_impl_260_, 2);
lean_dec(v_unused_342_);
v_unused_343_ = lean_ctor_get(v_impl_260_, 1);
lean_dec(v_unused_343_);
v_unused_344_ = lean_ctor_get(v_impl_260_, 0);
lean_dec(v_unused_344_);
v___x_277_ = v_impl_260_;
v_isShared_278_ = v_isSharedCheck_339_;
goto v_resetjp_276_;
}
else
{
lean_dec(v_impl_260_);
v___x_277_ = lean_box(0);
v_isShared_278_ = v_isSharedCheck_339_;
goto v_resetjp_276_;
}
v_resetjp_276_:
{
lean_object* v_size_279_; lean_object* v_k_280_; lean_object* v_v_281_; lean_object* v_l_282_; lean_object* v_r_283_; lean_object* v_size_284_; lean_object* v___x_285_; lean_object* v___x_286_; uint8_t v___x_287_; 
v_size_279_ = lean_ctor_get(v_l_266_, 0);
v_k_280_ = lean_ctor_get(v_l_266_, 1);
v_v_281_ = lean_ctor_get(v_l_266_, 2);
v_l_282_ = lean_ctor_get(v_l_266_, 3);
v_r_283_ = lean_ctor_get(v_l_266_, 4);
v_size_284_ = lean_ctor_get(v_r_267_, 0);
v___x_285_ = lean_unsigned_to_nat(2u);
v___x_286_ = lean_nat_mul(v___x_285_, v_size_284_);
v___x_287_ = lean_nat_dec_lt(v_size_279_, v___x_286_);
lean_dec(v___x_286_);
if (v___x_287_ == 0)
{
lean_object* v___x_289_; uint8_t v_isShared_290_; uint8_t v_isSharedCheck_315_; 
lean_inc(v_r_283_);
lean_inc(v_l_282_);
lean_inc(v_v_281_);
lean_inc(v_k_280_);
v_isSharedCheck_315_ = !lean_is_exclusive(v_l_266_);
if (v_isSharedCheck_315_ == 0)
{
lean_object* v_unused_316_; lean_object* v_unused_317_; lean_object* v_unused_318_; lean_object* v_unused_319_; lean_object* v_unused_320_; 
v_unused_316_ = lean_ctor_get(v_l_266_, 4);
lean_dec(v_unused_316_);
v_unused_317_ = lean_ctor_get(v_l_266_, 3);
lean_dec(v_unused_317_);
v_unused_318_ = lean_ctor_get(v_l_266_, 2);
lean_dec(v_unused_318_);
v_unused_319_ = lean_ctor_get(v_l_266_, 1);
lean_dec(v_unused_319_);
v_unused_320_ = lean_ctor_get(v_l_266_, 0);
lean_dec(v_unused_320_);
v___x_289_ = v_l_266_;
v_isShared_290_ = v_isSharedCheck_315_;
goto v_resetjp_288_;
}
else
{
lean_dec(v_l_266_);
v___x_289_ = lean_box(0);
v_isShared_290_ = v_isSharedCheck_315_;
goto v_resetjp_288_;
}
v_resetjp_288_:
{
lean_object* v___x_291_; lean_object* v___x_292_; lean_object* v___y_294_; lean_object* v___y_295_; lean_object* v___y_296_; lean_object* v___y_305_; 
v___x_291_ = lean_nat_add(v___x_261_, v_size_262_);
v___x_292_ = lean_nat_add(v___x_291_, v_size_263_);
lean_dec(v_size_263_);
if (lean_obj_tag(v_l_282_) == 0)
{
lean_object* v_size_313_; 
v_size_313_ = lean_ctor_get(v_l_282_, 0);
lean_inc(v_size_313_);
v___y_305_ = v_size_313_;
goto v___jp_304_;
}
else
{
lean_object* v___x_314_; 
v___x_314_ = lean_unsigned_to_nat(0u);
v___y_305_ = v___x_314_;
goto v___jp_304_;
}
v___jp_293_:
{
lean_object* v___x_297_; lean_object* v___x_299_; 
v___x_297_ = lean_nat_add(v___y_294_, v___y_296_);
lean_dec(v___y_296_);
lean_dec(v___y_294_);
if (v_isShared_290_ == 0)
{
lean_ctor_set(v___x_289_, 4, v_r_267_);
lean_ctor_set(v___x_289_, 3, v_r_283_);
lean_ctor_set(v___x_289_, 2, v_v_265_);
lean_ctor_set(v___x_289_, 1, v_k_264_);
lean_ctor_set(v___x_289_, 0, v___x_297_);
v___x_299_ = v___x_289_;
goto v_reusejp_298_;
}
else
{
lean_object* v_reuseFailAlloc_303_; 
v_reuseFailAlloc_303_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_303_, 0, v___x_297_);
lean_ctor_set(v_reuseFailAlloc_303_, 1, v_k_264_);
lean_ctor_set(v_reuseFailAlloc_303_, 2, v_v_265_);
lean_ctor_set(v_reuseFailAlloc_303_, 3, v_r_283_);
lean_ctor_set(v_reuseFailAlloc_303_, 4, v_r_267_);
v___x_299_ = v_reuseFailAlloc_303_;
goto v_reusejp_298_;
}
v_reusejp_298_:
{
lean_object* v___x_301_; 
if (v_isShared_278_ == 0)
{
lean_ctor_set(v___x_277_, 4, v___x_299_);
lean_ctor_set(v___x_277_, 3, v___y_295_);
lean_ctor_set(v___x_277_, 2, v_v_281_);
lean_ctor_set(v___x_277_, 1, v_k_280_);
lean_ctor_set(v___x_277_, 0, v___x_292_);
v___x_301_ = v___x_277_;
goto v_reusejp_300_;
}
else
{
lean_object* v_reuseFailAlloc_302_; 
v_reuseFailAlloc_302_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_302_, 0, v___x_292_);
lean_ctor_set(v_reuseFailAlloc_302_, 1, v_k_280_);
lean_ctor_set(v_reuseFailAlloc_302_, 2, v_v_281_);
lean_ctor_set(v_reuseFailAlloc_302_, 3, v___y_295_);
lean_ctor_set(v_reuseFailAlloc_302_, 4, v___x_299_);
v___x_301_ = v_reuseFailAlloc_302_;
goto v_reusejp_300_;
}
v_reusejp_300_:
{
return v___x_301_;
}
}
}
v___jp_304_:
{
lean_object* v___x_306_; lean_object* v___x_308_; 
v___x_306_ = lean_nat_add(v___x_291_, v___y_305_);
lean_dec(v___y_305_);
lean_dec(v___x_291_);
if (v_isShared_118_ == 0)
{
lean_ctor_set(v___x_117_, 4, v_l_282_);
lean_ctor_set(v___x_117_, 0, v___x_306_);
v___x_308_ = v___x_117_;
goto v_reusejp_307_;
}
else
{
lean_object* v_reuseFailAlloc_312_; 
v_reuseFailAlloc_312_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_312_, 0, v___x_306_);
lean_ctor_set(v_reuseFailAlloc_312_, 1, v_k_112_);
lean_ctor_set(v_reuseFailAlloc_312_, 2, v_v_113_);
lean_ctor_set(v_reuseFailAlloc_312_, 3, v_l_114_);
lean_ctor_set(v_reuseFailAlloc_312_, 4, v_l_282_);
v___x_308_ = v_reuseFailAlloc_312_;
goto v_reusejp_307_;
}
v_reusejp_307_:
{
lean_object* v___x_309_; 
v___x_309_ = lean_nat_add(v___x_261_, v_size_284_);
if (lean_obj_tag(v_r_283_) == 0)
{
lean_object* v_size_310_; 
v_size_310_ = lean_ctor_get(v_r_283_, 0);
lean_inc(v_size_310_);
v___y_294_ = v___x_309_;
v___y_295_ = v___x_308_;
v___y_296_ = v_size_310_;
goto v___jp_293_;
}
else
{
lean_object* v___x_311_; 
v___x_311_ = lean_unsigned_to_nat(0u);
v___y_294_ = v___x_309_;
v___y_295_ = v___x_308_;
v___y_296_ = v___x_311_;
goto v___jp_293_;
}
}
}
}
}
else
{
lean_object* v___x_321_; lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_325_; 
lean_del_object(v___x_117_);
v___x_321_ = lean_nat_add(v___x_261_, v_size_262_);
v___x_322_ = lean_nat_add(v___x_321_, v_size_263_);
lean_dec(v_size_263_);
v___x_323_ = lean_nat_add(v___x_321_, v_size_279_);
lean_dec(v___x_321_);
lean_inc_ref(v_l_114_);
if (v_isShared_278_ == 0)
{
lean_ctor_set(v___x_277_, 4, v_l_266_);
lean_ctor_set(v___x_277_, 3, v_l_114_);
lean_ctor_set(v___x_277_, 2, v_v_113_);
lean_ctor_set(v___x_277_, 1, v_k_112_);
lean_ctor_set(v___x_277_, 0, v___x_323_);
v___x_325_ = v___x_277_;
goto v_reusejp_324_;
}
else
{
lean_object* v_reuseFailAlloc_338_; 
v_reuseFailAlloc_338_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_338_, 0, v___x_323_);
lean_ctor_set(v_reuseFailAlloc_338_, 1, v_k_112_);
lean_ctor_set(v_reuseFailAlloc_338_, 2, v_v_113_);
lean_ctor_set(v_reuseFailAlloc_338_, 3, v_l_114_);
lean_ctor_set(v_reuseFailAlloc_338_, 4, v_l_266_);
v___x_325_ = v_reuseFailAlloc_338_;
goto v_reusejp_324_;
}
v_reusejp_324_:
{
lean_object* v___x_327_; uint8_t v_isShared_328_; uint8_t v_isSharedCheck_332_; 
v_isSharedCheck_332_ = !lean_is_exclusive(v_l_114_);
if (v_isSharedCheck_332_ == 0)
{
lean_object* v_unused_333_; lean_object* v_unused_334_; lean_object* v_unused_335_; lean_object* v_unused_336_; lean_object* v_unused_337_; 
v_unused_333_ = lean_ctor_get(v_l_114_, 4);
lean_dec(v_unused_333_);
v_unused_334_ = lean_ctor_get(v_l_114_, 3);
lean_dec(v_unused_334_);
v_unused_335_ = lean_ctor_get(v_l_114_, 2);
lean_dec(v_unused_335_);
v_unused_336_ = lean_ctor_get(v_l_114_, 1);
lean_dec(v_unused_336_);
v_unused_337_ = lean_ctor_get(v_l_114_, 0);
lean_dec(v_unused_337_);
v___x_327_ = v_l_114_;
v_isShared_328_ = v_isSharedCheck_332_;
goto v_resetjp_326_;
}
else
{
lean_dec(v_l_114_);
v___x_327_ = lean_box(0);
v_isShared_328_ = v_isSharedCheck_332_;
goto v_resetjp_326_;
}
v_resetjp_326_:
{
lean_object* v___x_330_; 
if (v_isShared_328_ == 0)
{
lean_ctor_set(v___x_327_, 4, v_r_267_);
lean_ctor_set(v___x_327_, 3, v___x_325_);
lean_ctor_set(v___x_327_, 2, v_v_265_);
lean_ctor_set(v___x_327_, 1, v_k_264_);
lean_ctor_set(v___x_327_, 0, v___x_322_);
v___x_330_ = v___x_327_;
goto v_reusejp_329_;
}
else
{
lean_object* v_reuseFailAlloc_331_; 
v_reuseFailAlloc_331_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_331_, 0, v___x_322_);
lean_ctor_set(v_reuseFailAlloc_331_, 1, v_k_264_);
lean_ctor_set(v_reuseFailAlloc_331_, 2, v_v_265_);
lean_ctor_set(v_reuseFailAlloc_331_, 3, v___x_325_);
lean_ctor_set(v_reuseFailAlloc_331_, 4, v_r_267_);
v___x_330_ = v_reuseFailAlloc_331_;
goto v_reusejp_329_;
}
v_reusejp_329_:
{
return v___x_330_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_345_; 
v_l_345_ = lean_ctor_get(v_impl_260_, 3);
lean_inc(v_l_345_);
if (lean_obj_tag(v_l_345_) == 0)
{
lean_object* v_r_346_; lean_object* v_k_347_; lean_object* v_v_348_; lean_object* v___x_350_; uint8_t v_isShared_351_; uint8_t v_isSharedCheck_371_; 
v_r_346_ = lean_ctor_get(v_impl_260_, 4);
v_k_347_ = lean_ctor_get(v_impl_260_, 1);
v_v_348_ = lean_ctor_get(v_impl_260_, 2);
v_isSharedCheck_371_ = !lean_is_exclusive(v_impl_260_);
if (v_isSharedCheck_371_ == 0)
{
lean_object* v_unused_372_; lean_object* v_unused_373_; 
v_unused_372_ = lean_ctor_get(v_impl_260_, 3);
lean_dec(v_unused_372_);
v_unused_373_ = lean_ctor_get(v_impl_260_, 0);
lean_dec(v_unused_373_);
v___x_350_ = v_impl_260_;
v_isShared_351_ = v_isSharedCheck_371_;
goto v_resetjp_349_;
}
else
{
lean_inc(v_r_346_);
lean_inc(v_v_348_);
lean_inc(v_k_347_);
lean_dec(v_impl_260_);
v___x_350_ = lean_box(0);
v_isShared_351_ = v_isSharedCheck_371_;
goto v_resetjp_349_;
}
v_resetjp_349_:
{
lean_object* v_k_352_; lean_object* v_v_353_; lean_object* v___x_355_; uint8_t v_isShared_356_; uint8_t v_isSharedCheck_367_; 
v_k_352_ = lean_ctor_get(v_l_345_, 1);
v_v_353_ = lean_ctor_get(v_l_345_, 2);
v_isSharedCheck_367_ = !lean_is_exclusive(v_l_345_);
if (v_isSharedCheck_367_ == 0)
{
lean_object* v_unused_368_; lean_object* v_unused_369_; lean_object* v_unused_370_; 
v_unused_368_ = lean_ctor_get(v_l_345_, 4);
lean_dec(v_unused_368_);
v_unused_369_ = lean_ctor_get(v_l_345_, 3);
lean_dec(v_unused_369_);
v_unused_370_ = lean_ctor_get(v_l_345_, 0);
lean_dec(v_unused_370_);
v___x_355_ = v_l_345_;
v_isShared_356_ = v_isSharedCheck_367_;
goto v_resetjp_354_;
}
else
{
lean_inc(v_v_353_);
lean_inc(v_k_352_);
lean_dec(v_l_345_);
v___x_355_ = lean_box(0);
v_isShared_356_ = v_isSharedCheck_367_;
goto v_resetjp_354_;
}
v_resetjp_354_:
{
lean_object* v___x_357_; lean_object* v___x_359_; 
v___x_357_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_346_, 2);
if (v_isShared_356_ == 0)
{
lean_ctor_set(v___x_355_, 4, v_r_346_);
lean_ctor_set(v___x_355_, 3, v_r_346_);
lean_ctor_set(v___x_355_, 2, v_v_113_);
lean_ctor_set(v___x_355_, 1, v_k_112_);
lean_ctor_set(v___x_355_, 0, v___x_261_);
v___x_359_ = v___x_355_;
goto v_reusejp_358_;
}
else
{
lean_object* v_reuseFailAlloc_366_; 
v_reuseFailAlloc_366_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_366_, 0, v___x_261_);
lean_ctor_set(v_reuseFailAlloc_366_, 1, v_k_112_);
lean_ctor_set(v_reuseFailAlloc_366_, 2, v_v_113_);
lean_ctor_set(v_reuseFailAlloc_366_, 3, v_r_346_);
lean_ctor_set(v_reuseFailAlloc_366_, 4, v_r_346_);
v___x_359_ = v_reuseFailAlloc_366_;
goto v_reusejp_358_;
}
v_reusejp_358_:
{
lean_object* v___x_361_; 
lean_inc(v_r_346_);
if (v_isShared_351_ == 0)
{
lean_ctor_set(v___x_350_, 3, v_r_346_);
lean_ctor_set(v___x_350_, 0, v___x_261_);
v___x_361_ = v___x_350_;
goto v_reusejp_360_;
}
else
{
lean_object* v_reuseFailAlloc_365_; 
v_reuseFailAlloc_365_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_365_, 0, v___x_261_);
lean_ctor_set(v_reuseFailAlloc_365_, 1, v_k_347_);
lean_ctor_set(v_reuseFailAlloc_365_, 2, v_v_348_);
lean_ctor_set(v_reuseFailAlloc_365_, 3, v_r_346_);
lean_ctor_set(v_reuseFailAlloc_365_, 4, v_r_346_);
v___x_361_ = v_reuseFailAlloc_365_;
goto v_reusejp_360_;
}
v_reusejp_360_:
{
lean_object* v___x_363_; 
if (v_isShared_118_ == 0)
{
lean_ctor_set(v___x_117_, 4, v___x_361_);
lean_ctor_set(v___x_117_, 3, v___x_359_);
lean_ctor_set(v___x_117_, 2, v_v_353_);
lean_ctor_set(v___x_117_, 1, v_k_352_);
lean_ctor_set(v___x_117_, 0, v___x_357_);
v___x_363_ = v___x_117_;
goto v_reusejp_362_;
}
else
{
lean_object* v_reuseFailAlloc_364_; 
v_reuseFailAlloc_364_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_364_, 0, v___x_357_);
lean_ctor_set(v_reuseFailAlloc_364_, 1, v_k_352_);
lean_ctor_set(v_reuseFailAlloc_364_, 2, v_v_353_);
lean_ctor_set(v_reuseFailAlloc_364_, 3, v___x_359_);
lean_ctor_set(v_reuseFailAlloc_364_, 4, v___x_361_);
v___x_363_ = v_reuseFailAlloc_364_;
goto v_reusejp_362_;
}
v_reusejp_362_:
{
return v___x_363_;
}
}
}
}
}
}
else
{
lean_object* v_r_374_; 
v_r_374_ = lean_ctor_get(v_impl_260_, 4);
lean_inc(v_r_374_);
if (lean_obj_tag(v_r_374_) == 0)
{
lean_object* v_k_375_; lean_object* v_v_376_; lean_object* v___x_378_; uint8_t v_isShared_379_; uint8_t v_isSharedCheck_387_; 
v_k_375_ = lean_ctor_get(v_impl_260_, 1);
v_v_376_ = lean_ctor_get(v_impl_260_, 2);
v_isSharedCheck_387_ = !lean_is_exclusive(v_impl_260_);
if (v_isSharedCheck_387_ == 0)
{
lean_object* v_unused_388_; lean_object* v_unused_389_; lean_object* v_unused_390_; 
v_unused_388_ = lean_ctor_get(v_impl_260_, 4);
lean_dec(v_unused_388_);
v_unused_389_ = lean_ctor_get(v_impl_260_, 3);
lean_dec(v_unused_389_);
v_unused_390_ = lean_ctor_get(v_impl_260_, 0);
lean_dec(v_unused_390_);
v___x_378_ = v_impl_260_;
v_isShared_379_ = v_isSharedCheck_387_;
goto v_resetjp_377_;
}
else
{
lean_inc(v_v_376_);
lean_inc(v_k_375_);
lean_dec(v_impl_260_);
v___x_378_ = lean_box(0);
v_isShared_379_ = v_isSharedCheck_387_;
goto v_resetjp_377_;
}
v_resetjp_377_:
{
lean_object* v___x_380_; lean_object* v___x_382_; 
v___x_380_ = lean_unsigned_to_nat(3u);
if (v_isShared_379_ == 0)
{
lean_ctor_set(v___x_378_, 4, v_l_345_);
lean_ctor_set(v___x_378_, 2, v_v_113_);
lean_ctor_set(v___x_378_, 1, v_k_112_);
lean_ctor_set(v___x_378_, 0, v___x_261_);
v___x_382_ = v___x_378_;
goto v_reusejp_381_;
}
else
{
lean_object* v_reuseFailAlloc_386_; 
v_reuseFailAlloc_386_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_386_, 0, v___x_261_);
lean_ctor_set(v_reuseFailAlloc_386_, 1, v_k_112_);
lean_ctor_set(v_reuseFailAlloc_386_, 2, v_v_113_);
lean_ctor_set(v_reuseFailAlloc_386_, 3, v_l_345_);
lean_ctor_set(v_reuseFailAlloc_386_, 4, v_l_345_);
v___x_382_ = v_reuseFailAlloc_386_;
goto v_reusejp_381_;
}
v_reusejp_381_:
{
lean_object* v___x_384_; 
if (v_isShared_118_ == 0)
{
lean_ctor_set(v___x_117_, 4, v_r_374_);
lean_ctor_set(v___x_117_, 3, v___x_382_);
lean_ctor_set(v___x_117_, 2, v_v_376_);
lean_ctor_set(v___x_117_, 1, v_k_375_);
lean_ctor_set(v___x_117_, 0, v___x_380_);
v___x_384_ = v___x_117_;
goto v_reusejp_383_;
}
else
{
lean_object* v_reuseFailAlloc_385_; 
v_reuseFailAlloc_385_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_385_, 0, v___x_380_);
lean_ctor_set(v_reuseFailAlloc_385_, 1, v_k_375_);
lean_ctor_set(v_reuseFailAlloc_385_, 2, v_v_376_);
lean_ctor_set(v_reuseFailAlloc_385_, 3, v___x_382_);
lean_ctor_set(v_reuseFailAlloc_385_, 4, v_r_374_);
v___x_384_ = v_reuseFailAlloc_385_;
goto v_reusejp_383_;
}
v_reusejp_383_:
{
return v___x_384_;
}
}
}
}
else
{
lean_object* v___x_391_; lean_object* v___x_393_; 
v___x_391_ = lean_unsigned_to_nat(2u);
if (v_isShared_118_ == 0)
{
lean_ctor_set(v___x_117_, 4, v_impl_260_);
lean_ctor_set(v___x_117_, 3, v_r_374_);
lean_ctor_set(v___x_117_, 0, v___x_391_);
v___x_393_ = v___x_117_;
goto v_reusejp_392_;
}
else
{
lean_object* v_reuseFailAlloc_394_; 
v_reuseFailAlloc_394_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_394_, 0, v___x_391_);
lean_ctor_set(v_reuseFailAlloc_394_, 1, v_k_112_);
lean_ctor_set(v_reuseFailAlloc_394_, 2, v_v_113_);
lean_ctor_set(v_reuseFailAlloc_394_, 3, v_r_374_);
lean_ctor_set(v_reuseFailAlloc_394_, 4, v_impl_260_);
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
}
}
}
}
else
{
lean_object* v___x_396_; lean_object* v___x_397_; 
v___x_396_ = lean_unsigned_to_nat(1u);
v___x_397_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_397_, 0, v___x_396_);
lean_ctor_set(v___x_397_, 1, v_k_108_);
lean_ctor_set(v___x_397_, 2, v_v_109_);
lean_ctor_set(v___x_397_, 3, v_t_110_);
lean_ctor_set(v___x_397_, 4, v_t_110_);
return v___x_397_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_addDepPackage_x27(lean_object* v_ws_398_, lean_object* v_dep_399_, lean_object* v_lakeOpts_400_, lean_object* v_leanOpts_401_, uint8_t v_reconfigure_402_, lean_object* v_a_403_){
_start:
{
lean_object* v_lakeEnv_405_; lean_object* v_lakeConfig_406_; lean_object* v_lakeCache_407_; lean_object* v_lakeArgs_x3f_408_; lean_object* v_packages_409_; lean_object* v_packageMap_410_; lean_object* v_facetConfigs_411_; lean_object* v___x_413_; uint8_t v_isShared_414_; uint8_t v_isSharedCheck_478_; 
v_lakeEnv_405_ = lean_ctor_get(v_ws_398_, 0);
v_lakeConfig_406_ = lean_ctor_get(v_ws_398_, 1);
v_lakeCache_407_ = lean_ctor_get(v_ws_398_, 2);
v_lakeArgs_x3f_408_ = lean_ctor_get(v_ws_398_, 3);
v_packages_409_ = lean_ctor_get(v_ws_398_, 4);
v_packageMap_410_ = lean_ctor_get(v_ws_398_, 5);
v_facetConfigs_411_ = lean_ctor_get(v_ws_398_, 6);
v_isSharedCheck_478_ = !lean_is_exclusive(v_ws_398_);
if (v_isSharedCheck_478_ == 0)
{
v___x_413_ = v_ws_398_;
v_isShared_414_ = v_isSharedCheck_478_;
goto v_resetjp_412_;
}
else
{
lean_inc(v_facetConfigs_411_);
lean_inc(v_packageMap_410_);
lean_inc(v_packages_409_);
lean_inc(v_lakeArgs_x3f_408_);
lean_inc(v_lakeCache_407_);
lean_inc(v_lakeConfig_406_);
lean_inc(v_lakeEnv_405_);
lean_dec(v_ws_398_);
v___x_413_ = lean_box(0);
v_isShared_414_ = v_isSharedCheck_478_;
goto v_resetjp_412_;
}
v_resetjp_412_:
{
lean_object* v___x_415_; lean_object* v___x_416_; lean_object* v_manifestEntry_417_; lean_object* v_dir_418_; lean_object* v_pkgDir_419_; lean_object* v_relPkgDir_420_; lean_object* v_remoteUrl_421_; lean_object* v_name_422_; lean_object* v_scope_423_; lean_object* v_configFile_424_; lean_object* v_manifestFile_x3f_425_; lean_object* v_wsIdx_426_; lean_object* v___x_427_; lean_object* v___x_428_; lean_object* v___y_430_; 
v___x_415_ = lean_unsigned_to_nat(0u);
v___x_416_ = lean_array_fget_borrowed(v_packages_409_, v___x_415_);
v_manifestEntry_417_ = lean_ctor_get(v_dep_399_, 4);
lean_inc_ref(v_manifestEntry_417_);
v_dir_418_ = lean_ctor_get(v___x_416_, 4);
v_pkgDir_419_ = lean_ctor_get(v_dep_399_, 0);
lean_inc_ref_n(v_pkgDir_419_, 2);
v_relPkgDir_420_ = lean_ctor_get(v_dep_399_, 1);
lean_inc_ref(v_relPkgDir_420_);
v_remoteUrl_421_ = lean_ctor_get(v_dep_399_, 2);
lean_inc_ref(v_remoteUrl_421_);
lean_dec_ref(v_dep_399_);
v_name_422_ = lean_ctor_get(v_manifestEntry_417_, 0);
lean_inc(v_name_422_);
v_scope_423_ = lean_ctor_get(v_manifestEntry_417_, 1);
lean_inc_ref(v_scope_423_);
v_configFile_424_ = lean_ctor_get(v_manifestEntry_417_, 2);
lean_inc_ref_n(v_configFile_424_, 2);
v_manifestFile_x3f_425_ = lean_ctor_get(v_manifestEntry_417_, 3);
lean_inc(v_manifestFile_x3f_425_);
lean_dec_ref(v_manifestEntry_417_);
v_wsIdx_426_ = lean_array_get_size(v_packages_409_);
v___x_427_ = lean_box(0);
v___x_428_ = l_Lake_joinRelative(v_pkgDir_419_, v_configFile_424_);
if (lean_obj_tag(v_manifestFile_x3f_425_) == 0)
{
lean_object* v___x_476_; 
v___x_476_ = l_Lake_defaultManifestFile;
v___y_430_ = v___x_476_;
goto v___jp_429_;
}
else
{
lean_object* v_val_477_; 
v_val_477_ = lean_ctor_get(v_manifestFile_x3f_425_, 0);
lean_inc(v_val_477_);
lean_dec_ref_known(v_manifestFile_x3f_425_, 1);
v___y_430_ = v_val_477_;
goto v___jp_429_;
}
v___jp_429_:
{
lean_object* v___x_431_; uint8_t v___x_432_; uint8_t v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; lean_object* v___x_436_; 
v___x_431_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_mkDepLoadConfig___closed__0));
v___x_432_ = 0;
v___x_433_ = 1;
lean_inc(v_name_422_);
lean_inc_ref(v_dir_418_);
lean_inc_ref(v_lakeEnv_405_);
v___x_434_ = lean_alloc_ctor(0, 16, 3);
lean_ctor_set(v___x_434_, 0, v_lakeEnv_405_);
lean_ctor_set(v___x_434_, 1, v___x_427_);
lean_ctor_set(v___x_434_, 2, v_dir_418_);
lean_ctor_set(v___x_434_, 3, v_wsIdx_426_);
lean_ctor_set(v___x_434_, 4, v_name_422_);
lean_ctor_set(v___x_434_, 5, v_relPkgDir_420_);
lean_ctor_set(v___x_434_, 6, v_pkgDir_419_);
lean_ctor_set(v___x_434_, 7, v_configFile_424_);
lean_ctor_set(v___x_434_, 8, v___x_428_);
lean_ctor_set(v___x_434_, 9, v___x_427_);
lean_ctor_set(v___x_434_, 10, v___y_430_);
lean_ctor_set(v___x_434_, 11, v___x_431_);
lean_ctor_set(v___x_434_, 12, v_lakeOpts_400_);
lean_ctor_set(v___x_434_, 13, v_leanOpts_401_);
lean_ctor_set(v___x_434_, 14, v_scope_423_);
lean_ctor_set(v___x_434_, 15, v_remoteUrl_421_);
lean_ctor_set_uint8(v___x_434_, sizeof(void*)*16, v_reconfigure_402_);
lean_ctor_set_uint8(v___x_434_, sizeof(void*)*16 + 1, v___x_432_);
lean_ctor_set_uint8(v___x_434_, sizeof(void*)*16 + 2, v___x_433_);
v___x_435_ = l_Lean_Name_toString(v_name_422_, v___x_432_);
v___x_436_ = l_Lake_resolveConfigFile(v___x_435_, v___x_434_, v_a_403_);
if (lean_obj_tag(v___x_436_) == 0)
{
lean_object* v_a_437_; lean_object* v_a_438_; lean_object* v___x_439_; 
v_a_437_ = lean_ctor_get(v___x_436_, 0);
lean_inc_n(v_a_437_, 2);
v_a_438_ = lean_ctor_get(v___x_436_, 1);
lean_inc(v_a_438_);
lean_dec_ref_known(v___x_436_, 2);
v___x_439_ = l_Lake_loadConfigFile___redArg(v_a_437_, v_a_438_);
if (lean_obj_tag(v___x_439_) == 0)
{
lean_object* v_a_440_; lean_object* v_a_441_; lean_object* v___x_443_; uint8_t v_isShared_444_; uint8_t v_isSharedCheck_457_; 
v_a_440_ = lean_ctor_get(v___x_439_, 0);
v_a_441_ = lean_ctor_get(v___x_439_, 1);
v_isSharedCheck_457_ = !lean_is_exclusive(v___x_439_);
if (v_isSharedCheck_457_ == 0)
{
v___x_443_ = v___x_439_;
v_isShared_444_ = v_isSharedCheck_457_;
goto v_resetjp_442_;
}
else
{
lean_inc(v_a_441_);
lean_inc(v_a_440_);
lean_dec(v___x_439_);
v___x_443_ = lean_box(0);
v_isShared_444_ = v_isSharedCheck_457_;
goto v_resetjp_442_;
}
v_resetjp_442_:
{
lean_object* v_facetDecls_445_; lean_object* v___x_446_; lean_object* v_keyName_447_; lean_object* v___x_448_; lean_object* v___x_449_; lean_object* v___x_451_; 
v_facetDecls_445_ = lean_ctor_get(v_a_440_, 2);
lean_inc_ref(v_facetDecls_445_);
v___x_446_ = l_Lake_mkPackage(v_a_437_, v_a_440_, v_wsIdx_426_);
lean_dec(v_a_437_);
v_keyName_447_ = lean_ctor_get(v___x_446_, 2);
lean_inc(v_keyName_447_);
lean_inc_ref(v___x_446_);
v___x_448_ = lean_array_push(v_packages_409_, v___x_446_);
v___x_449_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_addDepPackage_x27_spec__0___redArg(v_keyName_447_, v___x_446_, v_packageMap_410_);
if (v_isShared_414_ == 0)
{
lean_ctor_set(v___x_413_, 5, v___x_449_);
lean_ctor_set(v___x_413_, 4, v___x_448_);
v___x_451_ = v___x_413_;
goto v_reusejp_450_;
}
else
{
lean_object* v_reuseFailAlloc_456_; 
v_reuseFailAlloc_456_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_456_, 0, v_lakeEnv_405_);
lean_ctor_set(v_reuseFailAlloc_456_, 1, v_lakeConfig_406_);
lean_ctor_set(v_reuseFailAlloc_456_, 2, v_lakeCache_407_);
lean_ctor_set(v_reuseFailAlloc_456_, 3, v_lakeArgs_x3f_408_);
lean_ctor_set(v_reuseFailAlloc_456_, 4, v___x_448_);
lean_ctor_set(v_reuseFailAlloc_456_, 5, v___x_449_);
lean_ctor_set(v_reuseFailAlloc_456_, 6, v_facetConfigs_411_);
v___x_451_ = v_reuseFailAlloc_456_;
goto v_reusejp_450_;
}
v_reusejp_450_:
{
lean_object* v___x_452_; lean_object* v___x_454_; 
v___x_452_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_addFacetDecls(v_facetDecls_445_, v___x_451_);
lean_dec_ref(v_facetDecls_445_);
if (v_isShared_444_ == 0)
{
lean_ctor_set(v___x_443_, 0, v___x_452_);
v___x_454_ = v___x_443_;
goto v_reusejp_453_;
}
else
{
lean_object* v_reuseFailAlloc_455_; 
v_reuseFailAlloc_455_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_455_, 0, v___x_452_);
lean_ctor_set(v_reuseFailAlloc_455_, 1, v_a_441_);
v___x_454_ = v_reuseFailAlloc_455_;
goto v_reusejp_453_;
}
v_reusejp_453_:
{
return v___x_454_;
}
}
}
}
else
{
lean_object* v_a_458_; lean_object* v_a_459_; lean_object* v___x_461_; uint8_t v_isShared_462_; uint8_t v_isSharedCheck_466_; 
lean_dec(v_a_437_);
lean_del_object(v___x_413_);
lean_dec(v_facetConfigs_411_);
lean_dec(v_packageMap_410_);
lean_dec_ref(v_packages_409_);
lean_dec(v_lakeArgs_x3f_408_);
lean_dec_ref(v_lakeCache_407_);
lean_dec_ref(v_lakeConfig_406_);
lean_dec_ref(v_lakeEnv_405_);
v_a_458_ = lean_ctor_get(v___x_439_, 0);
v_a_459_ = lean_ctor_get(v___x_439_, 1);
v_isSharedCheck_466_ = !lean_is_exclusive(v___x_439_);
if (v_isSharedCheck_466_ == 0)
{
v___x_461_ = v___x_439_;
v_isShared_462_ = v_isSharedCheck_466_;
goto v_resetjp_460_;
}
else
{
lean_inc(v_a_459_);
lean_inc(v_a_458_);
lean_dec(v___x_439_);
v___x_461_ = lean_box(0);
v_isShared_462_ = v_isSharedCheck_466_;
goto v_resetjp_460_;
}
v_resetjp_460_:
{
lean_object* v___x_464_; 
if (v_isShared_462_ == 0)
{
v___x_464_ = v___x_461_;
goto v_reusejp_463_;
}
else
{
lean_object* v_reuseFailAlloc_465_; 
v_reuseFailAlloc_465_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_465_, 0, v_a_458_);
lean_ctor_set(v_reuseFailAlloc_465_, 1, v_a_459_);
v___x_464_ = v_reuseFailAlloc_465_;
goto v_reusejp_463_;
}
v_reusejp_463_:
{
return v___x_464_;
}
}
}
}
else
{
lean_object* v_a_467_; lean_object* v_a_468_; lean_object* v___x_470_; uint8_t v_isShared_471_; uint8_t v_isSharedCheck_475_; 
lean_del_object(v___x_413_);
lean_dec(v_facetConfigs_411_);
lean_dec(v_packageMap_410_);
lean_dec_ref(v_packages_409_);
lean_dec(v_lakeArgs_x3f_408_);
lean_dec_ref(v_lakeCache_407_);
lean_dec_ref(v_lakeConfig_406_);
lean_dec_ref(v_lakeEnv_405_);
v_a_467_ = lean_ctor_get(v___x_436_, 0);
v_a_468_ = lean_ctor_get(v___x_436_, 1);
v_isSharedCheck_475_ = !lean_is_exclusive(v___x_436_);
if (v_isSharedCheck_475_ == 0)
{
v___x_470_ = v___x_436_;
v_isShared_471_ = v_isSharedCheck_475_;
goto v_resetjp_469_;
}
else
{
lean_inc(v_a_468_);
lean_inc(v_a_467_);
lean_dec(v___x_436_);
v___x_470_ = lean_box(0);
v_isShared_471_ = v_isSharedCheck_475_;
goto v_resetjp_469_;
}
v_resetjp_469_:
{
lean_object* v___x_473_; 
if (v_isShared_471_ == 0)
{
v___x_473_ = v___x_470_;
goto v_reusejp_472_;
}
else
{
lean_object* v_reuseFailAlloc_474_; 
v_reuseFailAlloc_474_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_474_, 0, v_a_467_);
lean_ctor_set(v_reuseFailAlloc_474_, 1, v_a_468_);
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
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_addDepPackage_x27___boxed(lean_object* v_ws_479_, lean_object* v_dep_480_, lean_object* v_lakeOpts_481_, lean_object* v_leanOpts_482_, lean_object* v_reconfigure_483_, lean_object* v_a_484_, lean_object* v_a_485_){
_start:
{
uint8_t v_reconfigure_boxed_486_; lean_object* v_res_487_; 
v_reconfigure_boxed_486_ = lean_unbox(v_reconfigure_483_);
v_res_487_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_addDepPackage_x27(v_ws_479_, v_dep_480_, v_lakeOpts_481_, v_leanOpts_482_, v_reconfigure_boxed_486_, v_a_484_);
return v_res_487_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_addDepPackage_x27_spec__0(lean_object* v_00_u03b2_488_, lean_object* v_k_489_, lean_object* v_v_490_, lean_object* v_t_491_, lean_object* v_hl_492_){
_start:
{
lean_object* v___x_493_; 
v___x_493_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_addDepPackage_x27_spec__0___redArg(v_k_489_, v_v_490_, v_t_491_);
return v___x_493_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_setDepIdxs___redArg(lean_object* v_self_494_, lean_object* v_pkg_495_, lean_object* v_depIdxs_496_){
_start:
{
lean_object* v_wsIdx_497_; lean_object* v_baseName_498_; lean_object* v_keyName_499_; lean_object* v_origName_500_; lean_object* v_dir_501_; lean_object* v_relDir_502_; lean_object* v_config_503_; lean_object* v_configFile_504_; lean_object* v_relConfigFile_505_; lean_object* v_relManifestFile_506_; lean_object* v_scope_507_; lean_object* v_remoteUrl_508_; lean_object* v_depConfigs_509_; lean_object* v_depPkgs_510_; lean_object* v_targetDecls_511_; lean_object* v_targetDeclMap_512_; lean_object* v_defaultTargets_513_; lean_object* v_cacheServices_514_; lean_object* v_scripts_515_; lean_object* v_defaultScripts_516_; lean_object* v_postUpdateHooks_517_; lean_object* v_buildArchive_518_; lean_object* v_testDriver_519_; lean_object* v_lintDriver_520_; lean_object* v___x_522_; uint8_t v_isShared_523_; uint8_t v_isSharedCheck_543_; 
v_wsIdx_497_ = lean_ctor_get(v_pkg_495_, 0);
v_baseName_498_ = lean_ctor_get(v_pkg_495_, 1);
v_keyName_499_ = lean_ctor_get(v_pkg_495_, 2);
v_origName_500_ = lean_ctor_get(v_pkg_495_, 3);
v_dir_501_ = lean_ctor_get(v_pkg_495_, 4);
v_relDir_502_ = lean_ctor_get(v_pkg_495_, 5);
v_config_503_ = lean_ctor_get(v_pkg_495_, 6);
v_configFile_504_ = lean_ctor_get(v_pkg_495_, 7);
v_relConfigFile_505_ = lean_ctor_get(v_pkg_495_, 8);
v_relManifestFile_506_ = lean_ctor_get(v_pkg_495_, 9);
v_scope_507_ = lean_ctor_get(v_pkg_495_, 10);
v_remoteUrl_508_ = lean_ctor_get(v_pkg_495_, 11);
v_depConfigs_509_ = lean_ctor_get(v_pkg_495_, 12);
v_depPkgs_510_ = lean_ctor_get(v_pkg_495_, 14);
v_targetDecls_511_ = lean_ctor_get(v_pkg_495_, 15);
v_targetDeclMap_512_ = lean_ctor_get(v_pkg_495_, 16);
v_defaultTargets_513_ = lean_ctor_get(v_pkg_495_, 17);
v_cacheServices_514_ = lean_ctor_get(v_pkg_495_, 18);
v_scripts_515_ = lean_ctor_get(v_pkg_495_, 19);
v_defaultScripts_516_ = lean_ctor_get(v_pkg_495_, 20);
v_postUpdateHooks_517_ = lean_ctor_get(v_pkg_495_, 21);
v_buildArchive_518_ = lean_ctor_get(v_pkg_495_, 22);
v_testDriver_519_ = lean_ctor_get(v_pkg_495_, 23);
v_lintDriver_520_ = lean_ctor_get(v_pkg_495_, 24);
v_isSharedCheck_543_ = !lean_is_exclusive(v_pkg_495_);
if (v_isSharedCheck_543_ == 0)
{
lean_object* v_unused_544_; 
v_unused_544_ = lean_ctor_get(v_pkg_495_, 13);
lean_dec(v_unused_544_);
v___x_522_ = v_pkg_495_;
v_isShared_523_ = v_isSharedCheck_543_;
goto v_resetjp_521_;
}
else
{
lean_inc(v_lintDriver_520_);
lean_inc(v_testDriver_519_);
lean_inc(v_buildArchive_518_);
lean_inc(v_postUpdateHooks_517_);
lean_inc(v_defaultScripts_516_);
lean_inc(v_scripts_515_);
lean_inc(v_cacheServices_514_);
lean_inc(v_defaultTargets_513_);
lean_inc(v_targetDeclMap_512_);
lean_inc(v_targetDecls_511_);
lean_inc(v_depPkgs_510_);
lean_inc(v_depConfigs_509_);
lean_inc(v_remoteUrl_508_);
lean_inc(v_scope_507_);
lean_inc(v_relManifestFile_506_);
lean_inc(v_relConfigFile_505_);
lean_inc(v_configFile_504_);
lean_inc(v_config_503_);
lean_inc(v_relDir_502_);
lean_inc(v_dir_501_);
lean_inc(v_origName_500_);
lean_inc(v_keyName_499_);
lean_inc(v_baseName_498_);
lean_inc(v_wsIdx_497_);
lean_dec(v_pkg_495_);
v___x_522_ = lean_box(0);
v_isShared_523_ = v_isSharedCheck_543_;
goto v_resetjp_521_;
}
v_resetjp_521_:
{
lean_object* v_lakeEnv_524_; lean_object* v_lakeConfig_525_; lean_object* v_lakeCache_526_; lean_object* v_lakeArgs_x3f_527_; lean_object* v_packages_528_; lean_object* v_packageMap_529_; lean_object* v_facetConfigs_530_; lean_object* v___x_532_; uint8_t v_isShared_533_; uint8_t v_isSharedCheck_542_; 
v_lakeEnv_524_ = lean_ctor_get(v_self_494_, 0);
v_lakeConfig_525_ = lean_ctor_get(v_self_494_, 1);
v_lakeCache_526_ = lean_ctor_get(v_self_494_, 2);
v_lakeArgs_x3f_527_ = lean_ctor_get(v_self_494_, 3);
v_packages_528_ = lean_ctor_get(v_self_494_, 4);
v_packageMap_529_ = lean_ctor_get(v_self_494_, 5);
v_facetConfigs_530_ = lean_ctor_get(v_self_494_, 6);
v_isSharedCheck_542_ = !lean_is_exclusive(v_self_494_);
if (v_isSharedCheck_542_ == 0)
{
v___x_532_ = v_self_494_;
v_isShared_533_ = v_isSharedCheck_542_;
goto v_resetjp_531_;
}
else
{
lean_inc(v_facetConfigs_530_);
lean_inc(v_packageMap_529_);
lean_inc(v_packages_528_);
lean_inc(v_lakeArgs_x3f_527_);
lean_inc(v_lakeCache_526_);
lean_inc(v_lakeConfig_525_);
lean_inc(v_lakeEnv_524_);
lean_dec(v_self_494_);
v___x_532_ = lean_box(0);
v_isShared_533_ = v_isSharedCheck_542_;
goto v_resetjp_531_;
}
v_resetjp_531_:
{
lean_object* v_pkg_535_; 
lean_inc(v_keyName_499_);
lean_inc(v_wsIdx_497_);
if (v_isShared_523_ == 0)
{
lean_ctor_set(v___x_522_, 13, v_depIdxs_496_);
v_pkg_535_ = v___x_522_;
goto v_reusejp_534_;
}
else
{
lean_object* v_reuseFailAlloc_541_; 
v_reuseFailAlloc_541_ = lean_alloc_ctor(0, 25, 0);
lean_ctor_set(v_reuseFailAlloc_541_, 0, v_wsIdx_497_);
lean_ctor_set(v_reuseFailAlloc_541_, 1, v_baseName_498_);
lean_ctor_set(v_reuseFailAlloc_541_, 2, v_keyName_499_);
lean_ctor_set(v_reuseFailAlloc_541_, 3, v_origName_500_);
lean_ctor_set(v_reuseFailAlloc_541_, 4, v_dir_501_);
lean_ctor_set(v_reuseFailAlloc_541_, 5, v_relDir_502_);
lean_ctor_set(v_reuseFailAlloc_541_, 6, v_config_503_);
lean_ctor_set(v_reuseFailAlloc_541_, 7, v_configFile_504_);
lean_ctor_set(v_reuseFailAlloc_541_, 8, v_relConfigFile_505_);
lean_ctor_set(v_reuseFailAlloc_541_, 9, v_relManifestFile_506_);
lean_ctor_set(v_reuseFailAlloc_541_, 10, v_scope_507_);
lean_ctor_set(v_reuseFailAlloc_541_, 11, v_remoteUrl_508_);
lean_ctor_set(v_reuseFailAlloc_541_, 12, v_depConfigs_509_);
lean_ctor_set(v_reuseFailAlloc_541_, 13, v_depIdxs_496_);
lean_ctor_set(v_reuseFailAlloc_541_, 14, v_depPkgs_510_);
lean_ctor_set(v_reuseFailAlloc_541_, 15, v_targetDecls_511_);
lean_ctor_set(v_reuseFailAlloc_541_, 16, v_targetDeclMap_512_);
lean_ctor_set(v_reuseFailAlloc_541_, 17, v_defaultTargets_513_);
lean_ctor_set(v_reuseFailAlloc_541_, 18, v_cacheServices_514_);
lean_ctor_set(v_reuseFailAlloc_541_, 19, v_scripts_515_);
lean_ctor_set(v_reuseFailAlloc_541_, 20, v_defaultScripts_516_);
lean_ctor_set(v_reuseFailAlloc_541_, 21, v_postUpdateHooks_517_);
lean_ctor_set(v_reuseFailAlloc_541_, 22, v_buildArchive_518_);
lean_ctor_set(v_reuseFailAlloc_541_, 23, v_testDriver_519_);
lean_ctor_set(v_reuseFailAlloc_541_, 24, v_lintDriver_520_);
v_pkg_535_ = v_reuseFailAlloc_541_;
goto v_reusejp_534_;
}
v_reusejp_534_:
{
lean_object* v___x_536_; lean_object* v___x_537_; lean_object* v___x_539_; 
lean_inc_ref(v_pkg_535_);
v___x_536_ = lean_array_fset(v_packages_528_, v_wsIdx_497_, v_pkg_535_);
lean_dec(v_wsIdx_497_);
v___x_537_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_addDepPackage_x27_spec__0___redArg(v_keyName_499_, v_pkg_535_, v_packageMap_529_);
if (v_isShared_533_ == 0)
{
lean_ctor_set(v___x_532_, 5, v___x_537_);
lean_ctor_set(v___x_532_, 4, v___x_536_);
v___x_539_ = v___x_532_;
goto v_reusejp_538_;
}
else
{
lean_object* v_reuseFailAlloc_540_; 
v_reuseFailAlloc_540_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_540_, 0, v_lakeEnv_524_);
lean_ctor_set(v_reuseFailAlloc_540_, 1, v_lakeConfig_525_);
lean_ctor_set(v_reuseFailAlloc_540_, 2, v_lakeCache_526_);
lean_ctor_set(v_reuseFailAlloc_540_, 3, v_lakeArgs_x3f_527_);
lean_ctor_set(v_reuseFailAlloc_540_, 4, v___x_536_);
lean_ctor_set(v_reuseFailAlloc_540_, 5, v___x_537_);
lean_ctor_set(v_reuseFailAlloc_540_, 6, v_facetConfigs_530_);
v___x_539_ = v_reuseFailAlloc_540_;
goto v_reusejp_538_;
}
v_reusejp_538_:
{
return v___x_539_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_setDepIdxs(lean_object* v_self_545_, lean_object* v_pkg_546_, lean_object* v_depIdxs_547_, lean_object* v_h__wsIdx_548_, lean_object* v_h__depIdxs_549_){
_start:
{
lean_object* v___x_550_; 
v___x_550_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_setDepIdxs___redArg(v_self_545_, v_pkg_546_, v_depIdxs_547_);
return v___x_550_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__0(lean_object* v_val_551_, size_t v_sz_552_, size_t v_i_553_, lean_object* v_bs_554_){
_start:
{
uint8_t v___x_555_; 
v___x_555_ = lean_usize_dec_lt(v_i_553_, v_sz_552_);
if (v___x_555_ == 0)
{
return v_bs_554_;
}
else
{
lean_object* v_v_556_; lean_object* v___x_557_; lean_object* v_bs_x27_558_; lean_object* v___x_559_; size_t v___x_560_; size_t v___x_561_; lean_object* v___x_562_; 
v_v_556_ = lean_array_uget(v_bs_554_, v_i_553_);
v___x_557_ = lean_unsigned_to_nat(0u);
v_bs_x27_558_ = lean_array_uset(v_bs_554_, v_i_553_, v___x_557_);
v___x_559_ = lean_array_fget_borrowed(v_val_551_, v_v_556_);
lean_dec(v_v_556_);
v___x_560_ = ((size_t)1ULL);
v___x_561_ = lean_usize_add(v_i_553_, v___x_560_);
lean_inc(v___x_559_);
v___x_562_ = lean_array_uset(v_bs_x27_558_, v_i_553_, v___x_559_);
v_i_553_ = v___x_561_;
v_bs_554_ = v___x_562_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__0___boxed(lean_object* v_val_564_, lean_object* v_sz_565_, lean_object* v_i_566_, lean_object* v_bs_567_){
_start:
{
size_t v_sz_boxed_568_; size_t v_i_boxed_569_; lean_object* v_res_570_; 
v_sz_boxed_568_ = lean_unbox_usize(v_sz_565_);
lean_dec(v_sz_565_);
v_i_boxed_569_ = lean_unbox_usize(v_i_566_);
lean_dec(v_i_566_);
v_res_570_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__0(v_val_564_, v_sz_boxed_568_, v_i_boxed_569_, v_bs_567_);
lean_dec_ref(v_val_564_);
return v_res_570_;
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__1_spec__1___redArg(lean_object* v_x_571_, lean_object* v_x_572_){
_start:
{
lean_object* v_zero_573_; uint8_t v_isZero_574_; 
v_zero_573_ = lean_unsigned_to_nat(0u);
v_isZero_574_ = lean_nat_dec_eq(v_x_571_, v_zero_573_);
if (v_isZero_574_ == 1)
{
lean_dec(v_x_571_);
return v_x_572_;
}
else
{
lean_object* v_one_575_; lean_object* v_n_576_; lean_object* v_pkg_577_; lean_object* v_wsIdx_578_; lean_object* v_baseName_579_; lean_object* v_keyName_580_; lean_object* v_origName_581_; lean_object* v_dir_582_; lean_object* v_relDir_583_; lean_object* v_config_584_; lean_object* v_configFile_585_; lean_object* v_relConfigFile_586_; lean_object* v_relManifestFile_587_; lean_object* v_scope_588_; lean_object* v_remoteUrl_589_; lean_object* v_depConfigs_590_; lean_object* v_depIdxs_591_; lean_object* v_targetDecls_592_; lean_object* v_targetDeclMap_593_; lean_object* v_defaultTargets_594_; lean_object* v_cacheServices_595_; lean_object* v_scripts_596_; lean_object* v_defaultScripts_597_; lean_object* v_postUpdateHooks_598_; lean_object* v_buildArchive_599_; lean_object* v_testDriver_600_; lean_object* v_lintDriver_601_; lean_object* v___x_603_; uint8_t v_isShared_604_; uint8_t v_isSharedCheck_613_; 
v_one_575_ = lean_unsigned_to_nat(1u);
v_n_576_ = lean_nat_sub(v_x_571_, v_one_575_);
lean_dec(v_x_571_);
v_pkg_577_ = lean_array_fget(v_x_572_, v_n_576_);
v_wsIdx_578_ = lean_ctor_get(v_pkg_577_, 0);
v_baseName_579_ = lean_ctor_get(v_pkg_577_, 1);
v_keyName_580_ = lean_ctor_get(v_pkg_577_, 2);
v_origName_581_ = lean_ctor_get(v_pkg_577_, 3);
v_dir_582_ = lean_ctor_get(v_pkg_577_, 4);
v_relDir_583_ = lean_ctor_get(v_pkg_577_, 5);
v_config_584_ = lean_ctor_get(v_pkg_577_, 6);
v_configFile_585_ = lean_ctor_get(v_pkg_577_, 7);
v_relConfigFile_586_ = lean_ctor_get(v_pkg_577_, 8);
v_relManifestFile_587_ = lean_ctor_get(v_pkg_577_, 9);
v_scope_588_ = lean_ctor_get(v_pkg_577_, 10);
v_remoteUrl_589_ = lean_ctor_get(v_pkg_577_, 11);
v_depConfigs_590_ = lean_ctor_get(v_pkg_577_, 12);
v_depIdxs_591_ = lean_ctor_get(v_pkg_577_, 13);
v_targetDecls_592_ = lean_ctor_get(v_pkg_577_, 15);
v_targetDeclMap_593_ = lean_ctor_get(v_pkg_577_, 16);
v_defaultTargets_594_ = lean_ctor_get(v_pkg_577_, 17);
v_cacheServices_595_ = lean_ctor_get(v_pkg_577_, 18);
v_scripts_596_ = lean_ctor_get(v_pkg_577_, 19);
v_defaultScripts_597_ = lean_ctor_get(v_pkg_577_, 20);
v_postUpdateHooks_598_ = lean_ctor_get(v_pkg_577_, 21);
v_buildArchive_599_ = lean_ctor_get(v_pkg_577_, 22);
v_testDriver_600_ = lean_ctor_get(v_pkg_577_, 23);
v_lintDriver_601_ = lean_ctor_get(v_pkg_577_, 24);
v_isSharedCheck_613_ = !lean_is_exclusive(v_pkg_577_);
if (v_isSharedCheck_613_ == 0)
{
lean_object* v_unused_614_; 
v_unused_614_ = lean_ctor_get(v_pkg_577_, 14);
lean_dec(v_unused_614_);
v___x_603_ = v_pkg_577_;
v_isShared_604_ = v_isSharedCheck_613_;
goto v_resetjp_602_;
}
else
{
lean_inc(v_lintDriver_601_);
lean_inc(v_testDriver_600_);
lean_inc(v_buildArchive_599_);
lean_inc(v_postUpdateHooks_598_);
lean_inc(v_defaultScripts_597_);
lean_inc(v_scripts_596_);
lean_inc(v_cacheServices_595_);
lean_inc(v_defaultTargets_594_);
lean_inc(v_targetDeclMap_593_);
lean_inc(v_targetDecls_592_);
lean_inc(v_depIdxs_591_);
lean_inc(v_depConfigs_590_);
lean_inc(v_remoteUrl_589_);
lean_inc(v_scope_588_);
lean_inc(v_relManifestFile_587_);
lean_inc(v_relConfigFile_586_);
lean_inc(v_configFile_585_);
lean_inc(v_config_584_);
lean_inc(v_relDir_583_);
lean_inc(v_dir_582_);
lean_inc(v_origName_581_);
lean_inc(v_keyName_580_);
lean_inc(v_baseName_579_);
lean_inc(v_wsIdx_578_);
lean_dec(v_pkg_577_);
v___x_603_ = lean_box(0);
v_isShared_604_ = v_isSharedCheck_613_;
goto v_resetjp_602_;
}
v_resetjp_602_:
{
size_t v_sz_605_; size_t v___x_606_; lean_object* v_depPkgs_607_; lean_object* v___x_609_; 
v_sz_605_ = lean_array_size(v_depIdxs_591_);
v___x_606_ = ((size_t)0ULL);
lean_inc_ref(v_depIdxs_591_);
v_depPkgs_607_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__0(v_x_572_, v_sz_605_, v___x_606_, v_depIdxs_591_);
if (v_isShared_604_ == 0)
{
lean_ctor_set(v___x_603_, 14, v_depPkgs_607_);
v___x_609_ = v___x_603_;
goto v_reusejp_608_;
}
else
{
lean_object* v_reuseFailAlloc_612_; 
v_reuseFailAlloc_612_ = lean_alloc_ctor(0, 25, 0);
lean_ctor_set(v_reuseFailAlloc_612_, 0, v_wsIdx_578_);
lean_ctor_set(v_reuseFailAlloc_612_, 1, v_baseName_579_);
lean_ctor_set(v_reuseFailAlloc_612_, 2, v_keyName_580_);
lean_ctor_set(v_reuseFailAlloc_612_, 3, v_origName_581_);
lean_ctor_set(v_reuseFailAlloc_612_, 4, v_dir_582_);
lean_ctor_set(v_reuseFailAlloc_612_, 5, v_relDir_583_);
lean_ctor_set(v_reuseFailAlloc_612_, 6, v_config_584_);
lean_ctor_set(v_reuseFailAlloc_612_, 7, v_configFile_585_);
lean_ctor_set(v_reuseFailAlloc_612_, 8, v_relConfigFile_586_);
lean_ctor_set(v_reuseFailAlloc_612_, 9, v_relManifestFile_587_);
lean_ctor_set(v_reuseFailAlloc_612_, 10, v_scope_588_);
lean_ctor_set(v_reuseFailAlloc_612_, 11, v_remoteUrl_589_);
lean_ctor_set(v_reuseFailAlloc_612_, 12, v_depConfigs_590_);
lean_ctor_set(v_reuseFailAlloc_612_, 13, v_depIdxs_591_);
lean_ctor_set(v_reuseFailAlloc_612_, 14, v_depPkgs_607_);
lean_ctor_set(v_reuseFailAlloc_612_, 15, v_targetDecls_592_);
lean_ctor_set(v_reuseFailAlloc_612_, 16, v_targetDeclMap_593_);
lean_ctor_set(v_reuseFailAlloc_612_, 17, v_defaultTargets_594_);
lean_ctor_set(v_reuseFailAlloc_612_, 18, v_cacheServices_595_);
lean_ctor_set(v_reuseFailAlloc_612_, 19, v_scripts_596_);
lean_ctor_set(v_reuseFailAlloc_612_, 20, v_defaultScripts_597_);
lean_ctor_set(v_reuseFailAlloc_612_, 21, v_postUpdateHooks_598_);
lean_ctor_set(v_reuseFailAlloc_612_, 22, v_buildArchive_599_);
lean_ctor_set(v_reuseFailAlloc_612_, 23, v_testDriver_600_);
lean_ctor_set(v_reuseFailAlloc_612_, 24, v_lintDriver_601_);
v___x_609_ = v_reuseFailAlloc_612_;
goto v_reusejp_608_;
}
v_reusejp_608_:
{
lean_object* v_pkgs_x27_610_; 
v_pkgs_x27_610_ = lean_array_fset(v_x_572_, v_n_576_, v___x_609_);
v_x_571_ = v_n_576_;
v_x_572_ = v_pkgs_x27_610_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__1(lean_object* v___x_615_, lean_object* v_x_616_, lean_object* v_x_617_){
_start:
{
lean_object* v_zero_618_; uint8_t v_isZero_619_; 
v_zero_618_ = lean_unsigned_to_nat(0u);
v_isZero_619_ = lean_nat_dec_eq(v_x_616_, v_zero_618_);
if (v_isZero_619_ == 1)
{
return v_x_617_;
}
else
{
lean_object* v_one_620_; lean_object* v_n_621_; lean_object* v_pkg_622_; lean_object* v_wsIdx_623_; lean_object* v_baseName_624_; lean_object* v_keyName_625_; lean_object* v_origName_626_; lean_object* v_dir_627_; lean_object* v_relDir_628_; lean_object* v_config_629_; lean_object* v_configFile_630_; lean_object* v_relConfigFile_631_; lean_object* v_relManifestFile_632_; lean_object* v_scope_633_; lean_object* v_remoteUrl_634_; lean_object* v_depConfigs_635_; lean_object* v_depIdxs_636_; lean_object* v_targetDecls_637_; lean_object* v_targetDeclMap_638_; lean_object* v_defaultTargets_639_; lean_object* v_cacheServices_640_; lean_object* v_scripts_641_; lean_object* v_defaultScripts_642_; lean_object* v_postUpdateHooks_643_; lean_object* v_buildArchive_644_; lean_object* v_testDriver_645_; lean_object* v_lintDriver_646_; lean_object* v___x_648_; uint8_t v_isShared_649_; uint8_t v_isSharedCheck_658_; 
v_one_620_ = lean_unsigned_to_nat(1u);
v_n_621_ = lean_nat_sub(v_x_616_, v_one_620_);
v_pkg_622_ = lean_array_fget(v_x_617_, v_n_621_);
v_wsIdx_623_ = lean_ctor_get(v_pkg_622_, 0);
v_baseName_624_ = lean_ctor_get(v_pkg_622_, 1);
v_keyName_625_ = lean_ctor_get(v_pkg_622_, 2);
v_origName_626_ = lean_ctor_get(v_pkg_622_, 3);
v_dir_627_ = lean_ctor_get(v_pkg_622_, 4);
v_relDir_628_ = lean_ctor_get(v_pkg_622_, 5);
v_config_629_ = lean_ctor_get(v_pkg_622_, 6);
v_configFile_630_ = lean_ctor_get(v_pkg_622_, 7);
v_relConfigFile_631_ = lean_ctor_get(v_pkg_622_, 8);
v_relManifestFile_632_ = lean_ctor_get(v_pkg_622_, 9);
v_scope_633_ = lean_ctor_get(v_pkg_622_, 10);
v_remoteUrl_634_ = lean_ctor_get(v_pkg_622_, 11);
v_depConfigs_635_ = lean_ctor_get(v_pkg_622_, 12);
v_depIdxs_636_ = lean_ctor_get(v_pkg_622_, 13);
v_targetDecls_637_ = lean_ctor_get(v_pkg_622_, 15);
v_targetDeclMap_638_ = lean_ctor_get(v_pkg_622_, 16);
v_defaultTargets_639_ = lean_ctor_get(v_pkg_622_, 17);
v_cacheServices_640_ = lean_ctor_get(v_pkg_622_, 18);
v_scripts_641_ = lean_ctor_get(v_pkg_622_, 19);
v_defaultScripts_642_ = lean_ctor_get(v_pkg_622_, 20);
v_postUpdateHooks_643_ = lean_ctor_get(v_pkg_622_, 21);
v_buildArchive_644_ = lean_ctor_get(v_pkg_622_, 22);
v_testDriver_645_ = lean_ctor_get(v_pkg_622_, 23);
v_lintDriver_646_ = lean_ctor_get(v_pkg_622_, 24);
v_isSharedCheck_658_ = !lean_is_exclusive(v_pkg_622_);
if (v_isSharedCheck_658_ == 0)
{
lean_object* v_unused_659_; 
v_unused_659_ = lean_ctor_get(v_pkg_622_, 14);
lean_dec(v_unused_659_);
v___x_648_ = v_pkg_622_;
v_isShared_649_ = v_isSharedCheck_658_;
goto v_resetjp_647_;
}
else
{
lean_inc(v_lintDriver_646_);
lean_inc(v_testDriver_645_);
lean_inc(v_buildArchive_644_);
lean_inc(v_postUpdateHooks_643_);
lean_inc(v_defaultScripts_642_);
lean_inc(v_scripts_641_);
lean_inc(v_cacheServices_640_);
lean_inc(v_defaultTargets_639_);
lean_inc(v_targetDeclMap_638_);
lean_inc(v_targetDecls_637_);
lean_inc(v_depIdxs_636_);
lean_inc(v_depConfigs_635_);
lean_inc(v_remoteUrl_634_);
lean_inc(v_scope_633_);
lean_inc(v_relManifestFile_632_);
lean_inc(v_relConfigFile_631_);
lean_inc(v_configFile_630_);
lean_inc(v_config_629_);
lean_inc(v_relDir_628_);
lean_inc(v_dir_627_);
lean_inc(v_origName_626_);
lean_inc(v_keyName_625_);
lean_inc(v_baseName_624_);
lean_inc(v_wsIdx_623_);
lean_dec(v_pkg_622_);
v___x_648_ = lean_box(0);
v_isShared_649_ = v_isSharedCheck_658_;
goto v_resetjp_647_;
}
v_resetjp_647_:
{
size_t v_sz_650_; size_t v___x_651_; lean_object* v_depPkgs_652_; lean_object* v___x_654_; 
v_sz_650_ = lean_array_size(v_depIdxs_636_);
v___x_651_ = ((size_t)0ULL);
lean_inc_ref(v_depIdxs_636_);
v_depPkgs_652_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__0(v_x_617_, v_sz_650_, v___x_651_, v_depIdxs_636_);
if (v_isShared_649_ == 0)
{
lean_ctor_set(v___x_648_, 14, v_depPkgs_652_);
v___x_654_ = v___x_648_;
goto v_reusejp_653_;
}
else
{
lean_object* v_reuseFailAlloc_657_; 
v_reuseFailAlloc_657_ = lean_alloc_ctor(0, 25, 0);
lean_ctor_set(v_reuseFailAlloc_657_, 0, v_wsIdx_623_);
lean_ctor_set(v_reuseFailAlloc_657_, 1, v_baseName_624_);
lean_ctor_set(v_reuseFailAlloc_657_, 2, v_keyName_625_);
lean_ctor_set(v_reuseFailAlloc_657_, 3, v_origName_626_);
lean_ctor_set(v_reuseFailAlloc_657_, 4, v_dir_627_);
lean_ctor_set(v_reuseFailAlloc_657_, 5, v_relDir_628_);
lean_ctor_set(v_reuseFailAlloc_657_, 6, v_config_629_);
lean_ctor_set(v_reuseFailAlloc_657_, 7, v_configFile_630_);
lean_ctor_set(v_reuseFailAlloc_657_, 8, v_relConfigFile_631_);
lean_ctor_set(v_reuseFailAlloc_657_, 9, v_relManifestFile_632_);
lean_ctor_set(v_reuseFailAlloc_657_, 10, v_scope_633_);
lean_ctor_set(v_reuseFailAlloc_657_, 11, v_remoteUrl_634_);
lean_ctor_set(v_reuseFailAlloc_657_, 12, v_depConfigs_635_);
lean_ctor_set(v_reuseFailAlloc_657_, 13, v_depIdxs_636_);
lean_ctor_set(v_reuseFailAlloc_657_, 14, v_depPkgs_652_);
lean_ctor_set(v_reuseFailAlloc_657_, 15, v_targetDecls_637_);
lean_ctor_set(v_reuseFailAlloc_657_, 16, v_targetDeclMap_638_);
lean_ctor_set(v_reuseFailAlloc_657_, 17, v_defaultTargets_639_);
lean_ctor_set(v_reuseFailAlloc_657_, 18, v_cacheServices_640_);
lean_ctor_set(v_reuseFailAlloc_657_, 19, v_scripts_641_);
lean_ctor_set(v_reuseFailAlloc_657_, 20, v_defaultScripts_642_);
lean_ctor_set(v_reuseFailAlloc_657_, 21, v_postUpdateHooks_643_);
lean_ctor_set(v_reuseFailAlloc_657_, 22, v_buildArchive_644_);
lean_ctor_set(v_reuseFailAlloc_657_, 23, v_testDriver_645_);
lean_ctor_set(v_reuseFailAlloc_657_, 24, v_lintDriver_646_);
v___x_654_ = v_reuseFailAlloc_657_;
goto v_reusejp_653_;
}
v_reusejp_653_:
{
lean_object* v_pkgs_x27_655_; lean_object* v___x_656_; 
v_pkgs_x27_655_ = lean_array_fset(v_x_617_, v_n_621_, v___x_654_);
v___x_656_ = l_Nat_foldRev___at___00Nat_foldRev___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__1_spec__1___redArg(v_n_621_, v_pkgs_x27_655_);
return v___x_656_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__1___boxed(lean_object* v___x_660_, lean_object* v_x_661_, lean_object* v_x_662_){
_start:
{
lean_object* v_res_663_; 
v_res_663_ = l_Nat_foldRev___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__1(v___x_660_, v_x_661_, v_x_662_);
lean_dec(v_x_661_);
lean_dec(v___x_660_);
return v_res_663_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__2(lean_object* v_as_664_, size_t v_i_665_, size_t v_stop_666_, lean_object* v_b_667_){
_start:
{
uint8_t v___x_668_; 
v___x_668_ = lean_usize_dec_eq(v_i_665_, v_stop_666_);
if (v___x_668_ == 0)
{
lean_object* v___x_669_; lean_object* v_keyName_670_; lean_object* v___x_671_; size_t v___x_672_; size_t v___x_673_; 
v___x_669_ = lean_array_uget_borrowed(v_as_664_, v_i_665_);
v_keyName_670_ = lean_ctor_get(v___x_669_, 2);
lean_inc(v___x_669_);
lean_inc(v_keyName_670_);
v___x_671_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_addDepPackage_x27_spec__0___redArg(v_keyName_670_, v___x_669_, v_b_667_);
v___x_672_ = ((size_t)1ULL);
v___x_673_ = lean_usize_add(v_i_665_, v___x_672_);
v_i_665_ = v___x_673_;
v_b_667_ = v___x_671_;
goto _start;
}
else
{
return v_b_667_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__2___boxed(lean_object* v_as_675_, lean_object* v_i_676_, lean_object* v_stop_677_, lean_object* v_b_678_){
_start:
{
size_t v_i_boxed_679_; size_t v_stop_boxed_680_; lean_object* v_res_681_; 
v_i_boxed_679_ = lean_unbox_usize(v_i_676_);
lean_dec(v_i_676_);
v_stop_boxed_680_ = lean_unbox_usize(v_stop_677_);
lean_dec(v_stop_677_);
v_res_681_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__2(v_as_675_, v_i_boxed_679_, v_stop_boxed_680_, v_b_678_);
lean_dec_ref(v_as_675_);
return v_res_681_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs(lean_object* v_self_682_){
_start:
{
lean_object* v_lakeEnv_683_; lean_object* v_lakeConfig_684_; lean_object* v_lakeCache_685_; lean_object* v_lakeArgs_x3f_686_; lean_object* v_packages_687_; lean_object* v_facetConfigs_688_; lean_object* v___x_690_; uint8_t v_isShared_691_; uint8_t v_isSharedCheck_707_; 
v_lakeEnv_683_ = lean_ctor_get(v_self_682_, 0);
v_lakeConfig_684_ = lean_ctor_get(v_self_682_, 1);
v_lakeCache_685_ = lean_ctor_get(v_self_682_, 2);
v_lakeArgs_x3f_686_ = lean_ctor_get(v_self_682_, 3);
v_packages_687_ = lean_ctor_get(v_self_682_, 4);
v_facetConfigs_688_ = lean_ctor_get(v_self_682_, 6);
v_isSharedCheck_707_ = !lean_is_exclusive(v_self_682_);
if (v_isSharedCheck_707_ == 0)
{
lean_object* v_unused_708_; 
v_unused_708_ = lean_ctor_get(v_self_682_, 5);
lean_dec(v_unused_708_);
v___x_690_ = v_self_682_;
v_isShared_691_ = v_isSharedCheck_707_;
goto v_resetjp_689_;
}
else
{
lean_inc(v_facetConfigs_688_);
lean_inc(v_packages_687_);
lean_inc(v_lakeArgs_x3f_686_);
lean_inc(v_lakeCache_685_);
lean_inc(v_lakeConfig_684_);
lean_inc(v_lakeEnv_683_);
lean_dec(v_self_682_);
v___x_690_ = lean_box(0);
v_isShared_691_ = v_isSharedCheck_707_;
goto v_resetjp_689_;
}
v_resetjp_689_:
{
lean_object* v___x_692_; lean_object* v_val_693_; lean_object* v___x_694_; lean_object* v___x_695_; lean_object* v___x_696_; uint8_t v___x_697_; 
v___x_692_ = lean_array_get_size(v_packages_687_);
v_val_693_ = l_Nat_foldRev___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__1(v___x_692_, v___x_692_, v_packages_687_);
v___x_694_ = lean_box(1);
v___x_695_ = lean_unsigned_to_nat(0u);
v___x_696_ = lean_array_get_size(v_val_693_);
v___x_697_ = lean_nat_dec_lt(v___x_695_, v___x_696_);
if (v___x_697_ == 0)
{
lean_object* v___x_699_; 
if (v_isShared_691_ == 0)
{
lean_ctor_set(v___x_690_, 5, v___x_694_);
lean_ctor_set(v___x_690_, 4, v_val_693_);
v___x_699_ = v___x_690_;
goto v_reusejp_698_;
}
else
{
lean_object* v_reuseFailAlloc_700_; 
v_reuseFailAlloc_700_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_700_, 0, v_lakeEnv_683_);
lean_ctor_set(v_reuseFailAlloc_700_, 1, v_lakeConfig_684_);
lean_ctor_set(v_reuseFailAlloc_700_, 2, v_lakeCache_685_);
lean_ctor_set(v_reuseFailAlloc_700_, 3, v_lakeArgs_x3f_686_);
lean_ctor_set(v_reuseFailAlloc_700_, 4, v_val_693_);
lean_ctor_set(v_reuseFailAlloc_700_, 5, v___x_694_);
lean_ctor_set(v_reuseFailAlloc_700_, 6, v_facetConfigs_688_);
v___x_699_ = v_reuseFailAlloc_700_;
goto v_reusejp_698_;
}
v_reusejp_698_:
{
return v___x_699_;
}
}
else
{
size_t v___x_701_; size_t v___x_702_; lean_object* v___x_703_; lean_object* v___x_705_; 
v___x_701_ = ((size_t)0ULL);
v___x_702_ = lean_usize_of_nat(v___x_696_);
v___x_703_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__2(v_val_693_, v___x_701_, v___x_702_, v___x_694_);
if (v_isShared_691_ == 0)
{
lean_ctor_set(v___x_690_, 5, v___x_703_);
lean_ctor_set(v___x_690_, 4, v_val_693_);
v___x_705_ = v___x_690_;
goto v_reusejp_704_;
}
else
{
lean_object* v_reuseFailAlloc_706_; 
v_reuseFailAlloc_706_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v_reuseFailAlloc_706_, 0, v_lakeEnv_683_);
lean_ctor_set(v_reuseFailAlloc_706_, 1, v_lakeConfig_684_);
lean_ctor_set(v_reuseFailAlloc_706_, 2, v_lakeCache_685_);
lean_ctor_set(v_reuseFailAlloc_706_, 3, v_lakeArgs_x3f_686_);
lean_ctor_set(v_reuseFailAlloc_706_, 4, v_val_693_);
lean_ctor_set(v_reuseFailAlloc_706_, 5, v___x_703_);
lean_ctor_set(v_reuseFailAlloc_706_, 6, v_facetConfigs_688_);
v___x_705_ = v_reuseFailAlloc_706_;
goto v_reusejp_704_;
}
v_reusejp_704_:
{
return v___x_705_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__1_spec__1(lean_object* v___x_709_, lean_object* v_x_710_, lean_object* v_x_711_){
_start:
{
lean_object* v___x_712_; 
v___x_712_ = l_Nat_foldRev___at___00Nat_foldRev___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__1_spec__1___redArg(v_x_710_, v_x_711_);
return v___x_712_;
}
}
LEAN_EXPORT lean_object* l_Nat_foldRev___at___00Nat_foldRev___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__1_spec__1___boxed(lean_object* v___x_713_, lean_object* v_x_714_, lean_object* v_x_715_){
_start:
{
lean_object* v_res_716_; 
v_res_716_ = l_Nat_foldRev___at___00Nat_foldRev___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs_spec__1_spec__1(v___x_713_, v_x_714_, v_x_715_);
lean_dec(v___x_713_);
return v_res_716_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ResolveState_init(lean_object* v_ws_717_, lean_object* v_size_718_){
_start:
{
lean_object* v___x_719_; lean_object* v___x_720_; 
v___x_719_ = lean_mk_empty_array_with_capacity(v_size_718_);
v___x_720_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_720_, 0, v_ws_717_);
lean_ctor_set(v___x_720_, 1, v___x_719_);
return v___x_720_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ResolveState_init___boxed(lean_object* v_ws_721_, lean_object* v_size_722_){
_start:
{
lean_object* v_res_723_; 
v_res_723_ = l___private_Lake_Load_Resolve_0__Lake_ResolveState_init(v_ws_721_, v_size_722_);
lean_dec(v_size_722_);
return v_res_723_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ResolveState_reuseDep___redArg(lean_object* v_s_724_, lean_object* v_wsIdx_725_){
_start:
{
lean_object* v_ws_726_; lean_object* v_depIdxs_727_; lean_object* v___x_729_; uint8_t v_isShared_730_; uint8_t v_isSharedCheck_735_; 
v_ws_726_ = lean_ctor_get(v_s_724_, 0);
v_depIdxs_727_ = lean_ctor_get(v_s_724_, 1);
v_isSharedCheck_735_ = !lean_is_exclusive(v_s_724_);
if (v_isSharedCheck_735_ == 0)
{
v___x_729_ = v_s_724_;
v_isShared_730_ = v_isSharedCheck_735_;
goto v_resetjp_728_;
}
else
{
lean_inc(v_depIdxs_727_);
lean_inc(v_ws_726_);
lean_dec(v_s_724_);
v___x_729_ = lean_box(0);
v_isShared_730_ = v_isSharedCheck_735_;
goto v_resetjp_728_;
}
v_resetjp_728_:
{
lean_object* v___x_731_; lean_object* v___x_733_; 
v___x_731_ = lean_array_push(v_depIdxs_727_, v_wsIdx_725_);
if (v_isShared_730_ == 0)
{
lean_ctor_set(v___x_729_, 1, v___x_731_);
v___x_733_ = v___x_729_;
goto v_reusejp_732_;
}
else
{
lean_object* v_reuseFailAlloc_734_; 
v_reuseFailAlloc_734_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_734_, 0, v_ws_726_);
lean_ctor_set(v_reuseFailAlloc_734_, 1, v___x_731_);
v___x_733_ = v_reuseFailAlloc_734_;
goto v_reusejp_732_;
}
v_reusejp_732_:
{
return v___x_733_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ResolveState_reuseDep(lean_object* v_n_736_, lean_object* v_s_737_, lean_object* v_wsIdx_738_){
_start:
{
lean_object* v_ws_739_; lean_object* v_depIdxs_740_; lean_object* v___x_742_; uint8_t v_isShared_743_; uint8_t v_isSharedCheck_748_; 
v_ws_739_ = lean_ctor_get(v_s_737_, 0);
v_depIdxs_740_ = lean_ctor_get(v_s_737_, 1);
v_isSharedCheck_748_ = !lean_is_exclusive(v_s_737_);
if (v_isSharedCheck_748_ == 0)
{
v___x_742_ = v_s_737_;
v_isShared_743_ = v_isSharedCheck_748_;
goto v_resetjp_741_;
}
else
{
lean_inc(v_depIdxs_740_);
lean_inc(v_ws_739_);
lean_dec(v_s_737_);
v___x_742_ = lean_box(0);
v_isShared_743_ = v_isSharedCheck_748_;
goto v_resetjp_741_;
}
v_resetjp_741_:
{
lean_object* v___x_744_; lean_object* v___x_746_; 
v___x_744_ = lean_array_push(v_depIdxs_740_, v_wsIdx_738_);
if (v_isShared_743_ == 0)
{
lean_ctor_set(v___x_742_, 1, v___x_744_);
v___x_746_ = v___x_742_;
goto v_reusejp_745_;
}
else
{
lean_object* v_reuseFailAlloc_747_; 
v_reuseFailAlloc_747_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_747_, 0, v_ws_739_);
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
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ResolveState_reuseDep___boxed(lean_object* v_n_749_, lean_object* v_s_750_, lean_object* v_wsIdx_751_){
_start:
{
lean_object* v_res_752_; 
v_res_752_ = l___private_Lake_Load_Resolve_0__Lake_ResolveState_reuseDep(v_n_749_, v_s_750_, v_wsIdx_751_);
lean_dec(v_n_749_);
return v_res_752_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ResolveState_newDep___redArg(lean_object* v_s_753_, lean_object* v_dep_754_, lean_object* v_lakeOpts_755_, lean_object* v_leanOpts_756_, uint8_t v_reconfigure_757_, lean_object* v_a_758_){
_start:
{
lean_object* v_ws_760_; lean_object* v_depIdxs_761_; lean_object* v___x_763_; uint8_t v_isShared_764_; uint8_t v_isSharedCheck_790_; 
v_ws_760_ = lean_ctor_get(v_s_753_, 0);
v_depIdxs_761_ = lean_ctor_get(v_s_753_, 1);
v_isSharedCheck_790_ = !lean_is_exclusive(v_s_753_);
if (v_isSharedCheck_790_ == 0)
{
v___x_763_ = v_s_753_;
v_isShared_764_ = v_isSharedCheck_790_;
goto v_resetjp_762_;
}
else
{
lean_inc(v_depIdxs_761_);
lean_inc(v_ws_760_);
lean_dec(v_s_753_);
v___x_763_ = lean_box(0);
v_isShared_764_ = v_isSharedCheck_790_;
goto v_resetjp_762_;
}
v_resetjp_762_:
{
lean_object* v_packages_765_; lean_object* v_wsIdx_766_; lean_object* v___x_767_; 
v_packages_765_ = lean_ctor_get(v_ws_760_, 4);
v_wsIdx_766_ = lean_array_get_size(v_packages_765_);
v___x_767_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_addDepPackage_x27(v_ws_760_, v_dep_754_, v_lakeOpts_755_, v_leanOpts_756_, v_reconfigure_757_, v_a_758_);
if (lean_obj_tag(v___x_767_) == 0)
{
lean_object* v_a_768_; lean_object* v_a_769_; lean_object* v___x_771_; uint8_t v_isShared_772_; uint8_t v_isSharedCheck_780_; 
v_a_768_ = lean_ctor_get(v___x_767_, 0);
v_a_769_ = lean_ctor_get(v___x_767_, 1);
v_isSharedCheck_780_ = !lean_is_exclusive(v___x_767_);
if (v_isSharedCheck_780_ == 0)
{
v___x_771_ = v___x_767_;
v_isShared_772_ = v_isSharedCheck_780_;
goto v_resetjp_770_;
}
else
{
lean_inc(v_a_769_);
lean_inc(v_a_768_);
lean_dec(v___x_767_);
v___x_771_ = lean_box(0);
v_isShared_772_ = v_isSharedCheck_780_;
goto v_resetjp_770_;
}
v_resetjp_770_:
{
lean_object* v___x_773_; lean_object* v___x_775_; 
v___x_773_ = lean_array_push(v_depIdxs_761_, v_wsIdx_766_);
if (v_isShared_764_ == 0)
{
lean_ctor_set(v___x_763_, 1, v___x_773_);
lean_ctor_set(v___x_763_, 0, v_a_768_);
v___x_775_ = v___x_763_;
goto v_reusejp_774_;
}
else
{
lean_object* v_reuseFailAlloc_779_; 
v_reuseFailAlloc_779_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_779_, 0, v_a_768_);
lean_ctor_set(v_reuseFailAlloc_779_, 1, v___x_773_);
v___x_775_ = v_reuseFailAlloc_779_;
goto v_reusejp_774_;
}
v_reusejp_774_:
{
lean_object* v___x_777_; 
if (v_isShared_772_ == 0)
{
lean_ctor_set(v___x_771_, 0, v___x_775_);
v___x_777_ = v___x_771_;
goto v_reusejp_776_;
}
else
{
lean_object* v_reuseFailAlloc_778_; 
v_reuseFailAlloc_778_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_778_, 0, v___x_775_);
lean_ctor_set(v_reuseFailAlloc_778_, 1, v_a_769_);
v___x_777_ = v_reuseFailAlloc_778_;
goto v_reusejp_776_;
}
v_reusejp_776_:
{
return v___x_777_;
}
}
}
}
else
{
lean_object* v_a_781_; lean_object* v_a_782_; lean_object* v___x_784_; uint8_t v_isShared_785_; uint8_t v_isSharedCheck_789_; 
lean_del_object(v___x_763_);
lean_dec_ref(v_depIdxs_761_);
v_a_781_ = lean_ctor_get(v___x_767_, 0);
v_a_782_ = lean_ctor_get(v___x_767_, 1);
v_isSharedCheck_789_ = !lean_is_exclusive(v___x_767_);
if (v_isSharedCheck_789_ == 0)
{
v___x_784_ = v___x_767_;
v_isShared_785_ = v_isSharedCheck_789_;
goto v_resetjp_783_;
}
else
{
lean_inc(v_a_782_);
lean_inc(v_a_781_);
lean_dec(v___x_767_);
v___x_784_ = lean_box(0);
v_isShared_785_ = v_isSharedCheck_789_;
goto v_resetjp_783_;
}
v_resetjp_783_:
{
lean_object* v___x_787_; 
if (v_isShared_785_ == 0)
{
v___x_787_ = v___x_784_;
goto v_reusejp_786_;
}
else
{
lean_object* v_reuseFailAlloc_788_; 
v_reuseFailAlloc_788_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_788_, 0, v_a_781_);
lean_ctor_set(v_reuseFailAlloc_788_, 1, v_a_782_);
v___x_787_ = v_reuseFailAlloc_788_;
goto v_reusejp_786_;
}
v_reusejp_786_:
{
return v___x_787_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ResolveState_newDep___redArg___boxed(lean_object* v_s_791_, lean_object* v_dep_792_, lean_object* v_lakeOpts_793_, lean_object* v_leanOpts_794_, lean_object* v_reconfigure_795_, lean_object* v_a_796_, lean_object* v_a_797_){
_start:
{
uint8_t v_reconfigure_boxed_798_; lean_object* v_res_799_; 
v_reconfigure_boxed_798_ = lean_unbox(v_reconfigure_795_);
v_res_799_ = l___private_Lake_Load_Resolve_0__Lake_ResolveState_newDep___redArg(v_s_791_, v_dep_792_, v_lakeOpts_793_, v_leanOpts_794_, v_reconfigure_boxed_798_, v_a_796_);
return v_res_799_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ResolveState_newDep(lean_object* v_n_800_, lean_object* v_s_801_, lean_object* v_dep_802_, lean_object* v_lakeOpts_803_, lean_object* v_leanOpts_804_, uint8_t v_reconfigure_805_, lean_object* v_a_806_){
_start:
{
lean_object* v_ws_808_; lean_object* v_depIdxs_809_; lean_object* v___x_811_; uint8_t v_isShared_812_; uint8_t v_isSharedCheck_838_; 
v_ws_808_ = lean_ctor_get(v_s_801_, 0);
v_depIdxs_809_ = lean_ctor_get(v_s_801_, 1);
v_isSharedCheck_838_ = !lean_is_exclusive(v_s_801_);
if (v_isSharedCheck_838_ == 0)
{
v___x_811_ = v_s_801_;
v_isShared_812_ = v_isSharedCheck_838_;
goto v_resetjp_810_;
}
else
{
lean_inc(v_depIdxs_809_);
lean_inc(v_ws_808_);
lean_dec(v_s_801_);
v___x_811_ = lean_box(0);
v_isShared_812_ = v_isSharedCheck_838_;
goto v_resetjp_810_;
}
v_resetjp_810_:
{
lean_object* v_packages_813_; lean_object* v_wsIdx_814_; lean_object* v___x_815_; 
v_packages_813_ = lean_ctor_get(v_ws_808_, 4);
v_wsIdx_814_ = lean_array_get_size(v_packages_813_);
v___x_815_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_addDepPackage_x27(v_ws_808_, v_dep_802_, v_lakeOpts_803_, v_leanOpts_804_, v_reconfigure_805_, v_a_806_);
if (lean_obj_tag(v___x_815_) == 0)
{
lean_object* v_a_816_; lean_object* v_a_817_; lean_object* v___x_819_; uint8_t v_isShared_820_; uint8_t v_isSharedCheck_828_; 
v_a_816_ = lean_ctor_get(v___x_815_, 0);
v_a_817_ = lean_ctor_get(v___x_815_, 1);
v_isSharedCheck_828_ = !lean_is_exclusive(v___x_815_);
if (v_isSharedCheck_828_ == 0)
{
v___x_819_ = v___x_815_;
v_isShared_820_ = v_isSharedCheck_828_;
goto v_resetjp_818_;
}
else
{
lean_inc(v_a_817_);
lean_inc(v_a_816_);
lean_dec(v___x_815_);
v___x_819_ = lean_box(0);
v_isShared_820_ = v_isSharedCheck_828_;
goto v_resetjp_818_;
}
v_resetjp_818_:
{
lean_object* v___x_821_; lean_object* v___x_823_; 
v___x_821_ = lean_array_push(v_depIdxs_809_, v_wsIdx_814_);
if (v_isShared_812_ == 0)
{
lean_ctor_set(v___x_811_, 1, v___x_821_);
lean_ctor_set(v___x_811_, 0, v_a_816_);
v___x_823_ = v___x_811_;
goto v_reusejp_822_;
}
else
{
lean_object* v_reuseFailAlloc_827_; 
v_reuseFailAlloc_827_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_827_, 0, v_a_816_);
lean_ctor_set(v_reuseFailAlloc_827_, 1, v___x_821_);
v___x_823_ = v_reuseFailAlloc_827_;
goto v_reusejp_822_;
}
v_reusejp_822_:
{
lean_object* v___x_825_; 
if (v_isShared_820_ == 0)
{
lean_ctor_set(v___x_819_, 0, v___x_823_);
v___x_825_ = v___x_819_;
goto v_reusejp_824_;
}
else
{
lean_object* v_reuseFailAlloc_826_; 
v_reuseFailAlloc_826_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_826_, 0, v___x_823_);
lean_ctor_set(v_reuseFailAlloc_826_, 1, v_a_817_);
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
else
{
lean_object* v_a_829_; lean_object* v_a_830_; lean_object* v___x_832_; uint8_t v_isShared_833_; uint8_t v_isSharedCheck_837_; 
lean_del_object(v___x_811_);
lean_dec_ref(v_depIdxs_809_);
v_a_829_ = lean_ctor_get(v___x_815_, 0);
v_a_830_ = lean_ctor_get(v___x_815_, 1);
v_isSharedCheck_837_ = !lean_is_exclusive(v___x_815_);
if (v_isSharedCheck_837_ == 0)
{
v___x_832_ = v___x_815_;
v_isShared_833_ = v_isSharedCheck_837_;
goto v_resetjp_831_;
}
else
{
lean_inc(v_a_830_);
lean_inc(v_a_829_);
lean_dec(v___x_815_);
v___x_832_ = lean_box(0);
v_isShared_833_ = v_isSharedCheck_837_;
goto v_resetjp_831_;
}
v_resetjp_831_:
{
lean_object* v___x_835_; 
if (v_isShared_833_ == 0)
{
v___x_835_ = v___x_832_;
goto v_reusejp_834_;
}
else
{
lean_object* v_reuseFailAlloc_836_; 
v_reuseFailAlloc_836_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_836_, 0, v_a_829_);
lean_ctor_set(v_reuseFailAlloc_836_, 1, v_a_830_);
v___x_835_ = v_reuseFailAlloc_836_;
goto v_reusejp_834_;
}
v_reusejp_834_:
{
return v___x_835_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ResolveState_newDep___boxed(lean_object* v_n_839_, lean_object* v_s_840_, lean_object* v_dep_841_, lean_object* v_lakeOpts_842_, lean_object* v_leanOpts_843_, lean_object* v_reconfigure_844_, lean_object* v_a_845_, lean_object* v_a_846_){
_start:
{
uint8_t v_reconfigure_boxed_847_; lean_object* v_res_848_; 
v_reconfigure_boxed_847_ = lean_unbox(v_reconfigure_844_);
v_res_848_ = l___private_Lake_Load_Resolve_0__Lake_ResolveState_newDep(v_n_839_, v_s_840_, v_dep_841_, v_lakeOpts_842_, v_leanOpts_843_, v_reconfigure_boxed_847_, v_a_845_);
lean_dec(v_n_839_);
return v_res_848_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_guardBySizeImpl___redArg(lean_object* v_inst_849_){
_start:
{
lean_object* v___x_850_; 
v___x_850_ = lean_apply_2(v_inst_849_, lean_box(0), lean_box(0));
return v___x_850_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_guardBySizeImpl(lean_object* v_m_851_, lean_object* v_00_u03b1_852_, lean_object* v_inst_853_, lean_object* v_inst_854_, lean_object* v_as_855_){
_start:
{
lean_object* v___x_856_; 
v___x_856_ = lean_apply_2(v_inst_853_, lean_box(0), lean_box(0));
return v___x_856_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_guardBySizeImpl___boxed(lean_object* v_m_857_, lean_object* v_00_u03b1_858_, lean_object* v_inst_859_, lean_object* v_inst_860_, lean_object* v_as_861_){
_start:
{
lean_object* v_res_862_; 
v_res_862_ = l___private_Lake_Load_Resolve_0__Lake_guardBySizeImpl(v_m_857_, v_00_u03b1_858_, v_inst_859_, v_inst_860_, v_as_861_);
lean_dec_ref(v_as_861_);
lean_dec(v_inst_860_);
return v_res_862_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__4(lean_object* v_resolve_863_, lean_object* v_pkg_864_, lean_object* v_dep_865_, lean_object* v_ws_866_, lean_object* v_toBind_867_, lean_object* v___f_868_, lean_object* v_____r_869_){
_start:
{
lean_object* v___x_870_; lean_object* v___x_871_; 
v___x_870_ = lean_apply_3(v_resolve_863_, v_pkg_864_, v_dep_865_, v_ws_866_);
v___x_871_ = lean_apply_4(v_toBind_867_, lean_box(0), lean_box(0), v___x_870_, v___f_868_);
return v___x_871_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__3(lean_object* v_start_872_, lean_object* v_s_873_, lean_object* v_opts_874_, lean_object* v_leanOpts_875_, uint8_t v_reconfigure_876_, lean_object* v_inst_877_, lean_object* v_matDep_878_){
_start:
{
lean_object* v___x_879_; lean_object* v___x_880_; lean_object* v___x_881_; 
v___x_879_ = lean_box(v_reconfigure_876_);
v___x_880_ = lean_alloc_closure((void*)(l___private_Lake_Load_Resolve_0__Lake_ResolveState_newDep___boxed), 8, 6);
lean_closure_set(v___x_880_, 0, v_start_872_);
lean_closure_set(v___x_880_, 1, v_s_873_);
lean_closure_set(v___x_880_, 2, v_matDep_878_);
lean_closure_set(v___x_880_, 3, v_opts_874_);
lean_closure_set(v___x_880_, 4, v_leanOpts_875_);
lean_closure_set(v___x_880_, 5, v___x_879_);
v___x_881_ = lean_apply_2(v_inst_877_, lean_box(0), v___x_880_);
return v___x_881_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__3___boxed(lean_object* v_start_882_, lean_object* v_s_883_, lean_object* v_opts_884_, lean_object* v_leanOpts_885_, lean_object* v_reconfigure_886_, lean_object* v_inst_887_, lean_object* v_matDep_888_){
_start:
{
uint8_t v_reconfigure_boxed_889_; lean_object* v_res_890_; 
v_reconfigure_boxed_889_ = lean_unbox(v_reconfigure_886_);
v_res_890_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__3(v_start_882_, v_s_883_, v_opts_884_, v_leanOpts_885_, v_reconfigure_boxed_889_, v_inst_887_, v_matDep_888_);
return v_res_890_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__2(lean_object* v_dep_891_, lean_object* v_x_892_){
_start:
{
lean_object* v_baseName_893_; lean_object* v_name_894_; uint8_t v___x_895_; 
v_baseName_893_ = lean_ctor_get(v_x_892_, 1);
v_name_894_ = lean_ctor_get(v_dep_891_, 0);
v___x_895_ = lean_name_eq(v_baseName_893_, v_name_894_);
return v___x_895_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__2___boxed(lean_object* v_dep_896_, lean_object* v_x_897_){
_start:
{
uint8_t v_res_898_; lean_object* v_r_899_; 
v_res_898_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__2(v_dep_896_, v_x_897_);
lean_dec_ref(v_x_897_);
lean_dec_ref(v_dep_896_);
v_r_899_ = lean_box(v_res_898_);
return v_r_899_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__5(lean_object* v___f_900_, lean_object* v_____r_901_){
_start:
{
lean_object* v___x_902_; 
v___x_902_ = lean_apply_1(v___f_900_, v_____r_901_);
return v___x_902_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__6(lean_object* v_toPure_904_, lean_object* v_start_905_, lean_object* v_leanOpts_906_, uint8_t v_reconfigure_907_, lean_object* v_inst_908_, lean_object* v_resolve_909_, lean_object* v_pkg_910_, lean_object* v_toBind_911_, lean_object* v_baseName_912_, lean_object* v_inst_913_, lean_object* v_dep_914_, lean_object* v_s_915_){
_start:
{
lean_object* v_ws_916_; lean_object* v_depIdxs_917_; lean_object* v_packages_918_; lean_object* v___f_919_; lean_object* v___x_920_; lean_object* v___x_921_; 
v_ws_916_ = lean_ctor_get(v_s_915_, 0);
lean_inc_ref(v_ws_916_);
v_depIdxs_917_ = lean_ctor_get(v_s_915_, 1);
v_packages_918_ = lean_ctor_get(v_ws_916_, 4);
lean_inc_ref(v_dep_914_);
v___f_919_ = lean_alloc_closure((void*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__2___boxed), 2, 1);
lean_closure_set(v___f_919_, 0, v_dep_914_);
v___x_920_ = lean_unsigned_to_nat(0u);
v___x_921_ = l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop(lean_box(0), v___f_919_, v_packages_918_, v___x_920_);
if (lean_obj_tag(v___x_921_) == 1)
{
lean_object* v___x_923_; uint8_t v_isShared_924_; uint8_t v_isSharedCheck_931_; 
lean_inc_ref(v_depIdxs_917_);
lean_dec_ref(v_dep_914_);
lean_dec(v_inst_913_);
lean_dec(v_baseName_912_);
lean_dec(v_toBind_911_);
lean_dec_ref(v_pkg_910_);
lean_dec(v_resolve_909_);
lean_dec(v_inst_908_);
lean_dec_ref(v_leanOpts_906_);
lean_dec(v_start_905_);
v_isSharedCheck_931_ = !lean_is_exclusive(v_s_915_);
if (v_isSharedCheck_931_ == 0)
{
lean_object* v_unused_932_; lean_object* v_unused_933_; 
v_unused_932_ = lean_ctor_get(v_s_915_, 1);
lean_dec(v_unused_932_);
v_unused_933_ = lean_ctor_get(v_s_915_, 0);
lean_dec(v_unused_933_);
v___x_923_ = v_s_915_;
v_isShared_924_ = v_isSharedCheck_931_;
goto v_resetjp_922_;
}
else
{
lean_dec(v_s_915_);
v___x_923_ = lean_box(0);
v_isShared_924_ = v_isSharedCheck_931_;
goto v_resetjp_922_;
}
v_resetjp_922_:
{
lean_object* v_val_925_; lean_object* v___x_926_; lean_object* v___x_928_; 
v_val_925_ = lean_ctor_get(v___x_921_, 0);
lean_inc(v_val_925_);
lean_dec_ref_known(v___x_921_, 1);
v___x_926_ = lean_array_push(v_depIdxs_917_, v_val_925_);
if (v_isShared_924_ == 0)
{
lean_ctor_set(v___x_923_, 1, v___x_926_);
v___x_928_ = v___x_923_;
goto v_reusejp_927_;
}
else
{
lean_object* v_reuseFailAlloc_930_; 
v_reuseFailAlloc_930_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_930_, 0, v_ws_916_);
lean_ctor_set(v_reuseFailAlloc_930_, 1, v___x_926_);
v___x_928_ = v_reuseFailAlloc_930_;
goto v_reusejp_927_;
}
v_reusejp_927_:
{
lean_object* v___x_929_; 
v___x_929_ = lean_apply_2(v_toPure_904_, lean_box(0), v___x_928_);
return v___x_929_;
}
}
}
else
{
lean_object* v_name_934_; lean_object* v_opts_935_; lean_object* v___x_936_; lean_object* v___f_937_; uint8_t v___x_938_; 
lean_dec(v___x_921_);
lean_dec(v_toPure_904_);
v_name_934_ = lean_ctor_get(v_dep_914_, 0);
v_opts_935_ = lean_ctor_get(v_dep_914_, 4);
v___x_936_ = lean_box(v_reconfigure_907_);
lean_inc(v_opts_935_);
v___f_937_ = lean_alloc_closure((void*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__3___boxed), 7, 6);
lean_closure_set(v___f_937_, 0, v_start_905_);
lean_closure_set(v___f_937_, 1, v_s_915_);
lean_closure_set(v___f_937_, 2, v_opts_935_);
lean_closure_set(v___f_937_, 3, v_leanOpts_906_);
lean_closure_set(v___f_937_, 4, v___x_936_);
lean_closure_set(v___f_937_, 5, v_inst_908_);
v___x_938_ = lean_name_eq(v_baseName_912_, v_name_934_);
if (v___x_938_ == 0)
{
lean_object* v___x_939_; lean_object* v___x_940_; 
lean_dec(v_inst_913_);
lean_dec(v_baseName_912_);
v___x_939_ = lean_box(0);
v___x_940_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__4(v_resolve_909_, v_pkg_910_, v_dep_914_, v_ws_916_, v_toBind_911_, v___f_937_, v___x_939_);
return v___x_940_;
}
else
{
lean_object* v___f_941_; lean_object* v___f_942_; uint8_t v___x_943_; lean_object* v___x_944_; lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; lean_object* v___x_948_; 
lean_inc(v_toBind_911_);
v___f_941_ = lean_alloc_closure((void*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__4), 7, 6);
lean_closure_set(v___f_941_, 0, v_resolve_909_);
lean_closure_set(v___f_941_, 1, v_pkg_910_);
lean_closure_set(v___f_941_, 2, v_dep_914_);
lean_closure_set(v___f_941_, 3, v_ws_916_);
lean_closure_set(v___f_941_, 4, v_toBind_911_);
lean_closure_set(v___f_941_, 5, v___f_937_);
v___f_942_ = lean_alloc_closure((void*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__5), 2, 1);
lean_closure_set(v___f_942_, 0, v___f_941_);
v___x_943_ = 0;
v___x_944_ = l_Lean_Name_toString(v_baseName_912_, v___x_943_);
v___x_945_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__6___closed__0));
v___x_946_ = lean_string_append(v___x_944_, v___x_945_);
v___x_947_ = lean_apply_2(v_inst_913_, lean_box(0), v___x_946_);
v___x_948_ = lean_apply_4(v_toBind_911_, lean_box(0), lean_box(0), v___x_947_, v___f_942_);
return v___x_948_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__6___boxed(lean_object* v_toPure_949_, lean_object* v_start_950_, lean_object* v_leanOpts_951_, lean_object* v_reconfigure_952_, lean_object* v_inst_953_, lean_object* v_resolve_954_, lean_object* v_pkg_955_, lean_object* v_toBind_956_, lean_object* v_baseName_957_, lean_object* v_inst_958_, lean_object* v_dep_959_, lean_object* v_s_960_){
_start:
{
uint8_t v_reconfigure_boxed_961_; lean_object* v_res_962_; 
v_reconfigure_boxed_961_ = lean_unbox(v_reconfigure_952_);
v_res_962_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__6(v_toPure_949_, v_start_950_, v_leanOpts_951_, v_reconfigure_boxed_961_, v_inst_953_, v_resolve_954_, v_pkg_955_, v_toBind_956_, v_baseName_957_, v_inst_958_, v_dep_959_, v_s_960_);
return v_res_962_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__0___boxed(lean_object* v_next_963_, lean_object* v_inst_964_, lean_object* v_inst_965_, lean_object* v_inst_966_, lean_object* v_resolve_967_, lean_object* v_leanOpts_968_, lean_object* v_reconfigure_969_, lean_object* v_ws_970_, lean_object* v_____x_971_){
_start:
{
uint8_t v_reconfigure_boxed_972_; lean_object* v_res_973_; 
v_reconfigure_boxed_972_ = lean_unbox(v_reconfigure_969_);
v_res_973_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__0(v_next_963_, v_inst_964_, v_inst_965_, v_inst_966_, v_resolve_967_, v_leanOpts_968_, v_reconfigure_boxed_972_, v_ws_970_, v_____x_971_);
lean_dec(v_next_963_);
return v_res_973_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__1(lean_object* v_pkg_974_, lean_object* v_next_975_, lean_object* v_toPure_976_, lean_object* v_inst_977_, lean_object* v_inst_978_, lean_object* v_inst_979_, lean_object* v_resolve_980_, lean_object* v_leanOpts_981_, uint8_t v_reconfigure_982_, lean_object* v_toBind_983_, lean_object* v_____x_984_){
_start:
{
lean_object* v_ws_985_; lean_object* v_depIdxs_986_; lean_object* v_ws_987_; lean_object* v_packages_988_; lean_object* v___x_989_; uint8_t v___x_990_; 
v_ws_985_ = lean_ctor_get(v_____x_984_, 0);
lean_inc_ref(v_ws_985_);
v_depIdxs_986_ = lean_ctor_get(v_____x_984_, 1);
lean_inc_ref(v_depIdxs_986_);
lean_dec_ref(v_____x_984_);
v_ws_987_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_setDepIdxs___redArg(v_ws_985_, v_pkg_974_, v_depIdxs_986_);
v_packages_988_ = lean_ctor_get(v_ws_987_, 4);
v___x_989_ = lean_array_get_size(v_packages_988_);
v___x_990_ = lean_nat_dec_lt(v_next_975_, v___x_989_);
if (v___x_990_ == 0)
{
lean_object* v___x_991_; 
lean_dec(v_toBind_983_);
lean_dec_ref(v_leanOpts_981_);
lean_dec(v_resolve_980_);
lean_dec(v_inst_979_);
lean_dec(v_inst_978_);
lean_dec_ref(v_inst_977_);
lean_dec(v_next_975_);
v___x_991_ = lean_apply_2(v_toPure_976_, lean_box(0), v_ws_987_);
return v___x_991_;
}
else
{
lean_object* v___x_992_; lean_object* v___f_993_; lean_object* v___x_994_; lean_object* v___x_995_; 
v___x_992_ = lean_box(v_reconfigure_982_);
v___f_993_ = lean_alloc_closure((void*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__0___boxed), 9, 8);
lean_closure_set(v___f_993_, 0, v_next_975_);
lean_closure_set(v___f_993_, 1, v_inst_977_);
lean_closure_set(v___f_993_, 2, v_inst_978_);
lean_closure_set(v___f_993_, 3, v_inst_979_);
lean_closure_set(v___f_993_, 4, v_resolve_980_);
lean_closure_set(v___f_993_, 5, v_leanOpts_981_);
lean_closure_set(v___f_993_, 6, v___x_992_);
lean_closure_set(v___f_993_, 7, v_ws_987_);
v___x_994_ = lean_apply_2(v_toPure_976_, lean_box(0), lean_box(0));
v___x_995_ = lean_apply_4(v_toBind_983_, lean_box(0), lean_box(0), v___x_994_, v___f_993_);
return v___x_995_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__1___boxed(lean_object* v_pkg_996_, lean_object* v_next_997_, lean_object* v_toPure_998_, lean_object* v_inst_999_, lean_object* v_inst_1000_, lean_object* v_inst_1001_, lean_object* v_resolve_1002_, lean_object* v_leanOpts_1003_, lean_object* v_reconfigure_1004_, lean_object* v_toBind_1005_, lean_object* v_____x_1006_){
_start:
{
uint8_t v_reconfigure_boxed_1007_; lean_object* v_res_1008_; 
v_reconfigure_boxed_1007_ = lean_unbox(v_reconfigure_1004_);
v_res_1008_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__1(v_pkg_996_, v_next_997_, v_toPure_998_, v_inst_999_, v_inst_1000_, v_inst_1001_, v_resolve_1002_, v_leanOpts_1003_, v_reconfigure_boxed_1007_, v_toBind_1005_, v_____x_1006_);
return v_res_1008_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg(lean_object* v_inst_1009_, lean_object* v_inst_1010_, lean_object* v_inst_1011_, lean_object* v_resolve_1012_, lean_object* v_leanOpts_1013_, uint8_t v_reconfigure_1014_, lean_object* v_ws_1015_, lean_object* v_i_1016_, lean_object* v_next_1017_){
_start:
{
lean_object* v_packages_1018_; lean_object* v_pkg_1019_; lean_object* v_toApplicative_1020_; lean_object* v_baseName_1021_; lean_object* v_depConfigs_1022_; lean_object* v_toBind_1023_; lean_object* v_toPure_1024_; lean_object* v___x_1025_; lean_object* v___x_1026_; lean_object* v_s_1027_; lean_object* v___x_1028_; lean_object* v___f_1029_; lean_object* v___x_1030_; uint8_t v___x_1031_; 
v_packages_1018_ = lean_ctor_get(v_ws_1015_, 4);
lean_inc_ref(v_packages_1018_);
v_pkg_1019_ = lean_array_fget(v_packages_1018_, v_i_1016_);
v_toApplicative_1020_ = lean_ctor_get(v_inst_1009_, 0);
v_baseName_1021_ = lean_ctor_get(v_pkg_1019_, 1);
lean_inc(v_baseName_1021_);
v_depConfigs_1022_ = lean_ctor_get(v_pkg_1019_, 12);
lean_inc_ref(v_depConfigs_1022_);
v_toBind_1023_ = lean_ctor_get(v_inst_1009_, 1);
lean_inc_n(v_toBind_1023_, 2);
v_toPure_1024_ = lean_ctor_get(v_toApplicative_1020_, 1);
v___x_1025_ = lean_array_get_size(v_depConfigs_1022_);
v___x_1026_ = lean_mk_empty_array_with_capacity(v___x_1025_);
v_s_1027_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_s_1027_, 0, v_ws_1015_);
lean_ctor_set(v_s_1027_, 1, v___x_1026_);
v___x_1028_ = lean_box(v_reconfigure_1014_);
lean_inc_ref(v_leanOpts_1013_);
lean_inc(v_resolve_1012_);
lean_inc(v_inst_1011_);
lean_inc(v_inst_1010_);
lean_inc_ref(v_inst_1009_);
lean_inc(v_toPure_1024_);
lean_inc(v_pkg_1019_);
v___f_1029_ = lean_alloc_closure((void*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__1___boxed), 11, 10);
lean_closure_set(v___f_1029_, 0, v_pkg_1019_);
lean_closure_set(v___f_1029_, 1, v_next_1017_);
lean_closure_set(v___f_1029_, 2, v_toPure_1024_);
lean_closure_set(v___f_1029_, 3, v_inst_1009_);
lean_closure_set(v___f_1029_, 4, v_inst_1010_);
lean_closure_set(v___f_1029_, 5, v_inst_1011_);
lean_closure_set(v___f_1029_, 6, v_resolve_1012_);
lean_closure_set(v___f_1029_, 7, v_leanOpts_1013_);
lean_closure_set(v___f_1029_, 8, v___x_1028_);
lean_closure_set(v___f_1029_, 9, v_toBind_1023_);
v___x_1030_ = lean_unsigned_to_nat(0u);
v___x_1031_ = lean_nat_dec_lt(v___x_1030_, v___x_1025_);
if (v___x_1031_ == 0)
{
lean_object* v___x_1032_; lean_object* v___x_1033_; 
lean_inc(v_toPure_1024_);
lean_dec_ref(v_depConfigs_1022_);
lean_dec(v_baseName_1021_);
lean_dec(v_pkg_1019_);
lean_dec_ref(v_packages_1018_);
lean_dec_ref(v_leanOpts_1013_);
lean_dec(v_resolve_1012_);
lean_dec(v_inst_1011_);
lean_dec(v_inst_1010_);
lean_dec_ref(v_inst_1009_);
v___x_1032_ = lean_apply_2(v_toPure_1024_, lean_box(0), v_s_1027_);
v___x_1033_ = lean_apply_4(v_toBind_1023_, lean_box(0), lean_box(0), v___x_1032_, v___f_1029_);
return v___x_1033_;
}
else
{
lean_object* v_start_1034_; lean_object* v___x_1035_; lean_object* v___f_1036_; size_t v___x_1037_; size_t v___x_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; 
v_start_1034_ = lean_array_get_size(v_packages_1018_);
lean_dec_ref(v_packages_1018_);
v___x_1035_ = lean_box(v_reconfigure_1014_);
lean_inc(v_toBind_1023_);
lean_inc(v_toPure_1024_);
v___f_1036_ = lean_alloc_closure((void*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__6___boxed), 12, 10);
lean_closure_set(v___f_1036_, 0, v_toPure_1024_);
lean_closure_set(v___f_1036_, 1, v_start_1034_);
lean_closure_set(v___f_1036_, 2, v_leanOpts_1013_);
lean_closure_set(v___f_1036_, 3, v___x_1035_);
lean_closure_set(v___f_1036_, 4, v_inst_1011_);
lean_closure_set(v___f_1036_, 5, v_resolve_1012_);
lean_closure_set(v___f_1036_, 6, v_pkg_1019_);
lean_closure_set(v___f_1036_, 7, v_toBind_1023_);
lean_closure_set(v___f_1036_, 8, v_baseName_1021_);
lean_closure_set(v___f_1036_, 9, v_inst_1010_);
v___x_1037_ = lean_usize_of_nat(v___x_1025_);
v___x_1038_ = ((size_t)0ULL);
v___x_1039_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold(lean_box(0), lean_box(0), lean_box(0), v_inst_1009_, v___f_1036_, v_depConfigs_1022_, v___x_1037_, v___x_1038_, v_s_1027_);
v___x_1040_ = lean_apply_4(v_toBind_1023_, lean_box(0), lean_box(0), v___x_1039_, v___f_1029_);
return v___x_1040_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__0(lean_object* v_next_1041_, lean_object* v_inst_1042_, lean_object* v_inst_1043_, lean_object* v_inst_1044_, lean_object* v_resolve_1045_, lean_object* v_leanOpts_1046_, uint8_t v_reconfigure_1047_, lean_object* v_ws_1048_, lean_object* v_____x_1049_){
_start:
{
lean_object* v___x_1050_; lean_object* v___x_1051_; lean_object* v___x_1052_; 
v___x_1050_ = lean_unsigned_to_nat(1u);
v___x_1051_ = lean_nat_add(v_next_1041_, v___x_1050_);
v___x_1052_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg(v_inst_1042_, v_inst_1043_, v_inst_1044_, v_resolve_1045_, v_leanOpts_1046_, v_reconfigure_1047_, v_ws_1048_, v_next_1041_, v___x_1051_);
return v___x_1052_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___boxed(lean_object* v_inst_1053_, lean_object* v_inst_1054_, lean_object* v_inst_1055_, lean_object* v_resolve_1056_, lean_object* v_leanOpts_1057_, lean_object* v_reconfigure_1058_, lean_object* v_ws_1059_, lean_object* v_i_1060_, lean_object* v_next_1061_){
_start:
{
uint8_t v_reconfigure_boxed_1062_; lean_object* v_res_1063_; 
v_reconfigure_boxed_1062_ = lean_unbox(v_reconfigure_1058_);
v_res_1063_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg(v_inst_1053_, v_inst_1054_, v_inst_1055_, v_resolve_1056_, v_leanOpts_1057_, v_reconfigure_boxed_1062_, v_ws_1059_, v_i_1060_, v_next_1061_);
lean_dec(v_i_1060_);
return v_res_1063_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go(lean_object* v_m_1064_, lean_object* v_inst_1065_, lean_object* v_inst_1066_, lean_object* v_inst_1067_, lean_object* v_resolve_1068_, lean_object* v_leanOpts_1069_, uint8_t v_reconfigure_1070_, lean_object* v_ws_1071_, lean_object* v_i_1072_, lean_object* v_i__lt_1073_, lean_object* v_next_1074_, lean_object* v_lt__next_1075_){
_start:
{
lean_object* v___x_1076_; 
v___x_1076_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg(v_inst_1065_, v_inst_1066_, v_inst_1067_, v_resolve_1068_, v_leanOpts_1069_, v_reconfigure_1070_, v_ws_1071_, v_i_1072_, v_next_1074_);
return v___x_1076_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___boxed(lean_object* v_m_1077_, lean_object* v_inst_1078_, lean_object* v_inst_1079_, lean_object* v_inst_1080_, lean_object* v_resolve_1081_, lean_object* v_leanOpts_1082_, lean_object* v_reconfigure_1083_, lean_object* v_ws_1084_, lean_object* v_i_1085_, lean_object* v_i__lt_1086_, lean_object* v_next_1087_, lean_object* v_lt__next_1088_){
_start:
{
uint8_t v_reconfigure_boxed_1089_; lean_object* v_res_1090_; 
v_reconfigure_boxed_1089_ = lean_unbox(v_reconfigure_1083_);
v_res_1090_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go(v_m_1077_, v_inst_1078_, v_inst_1079_, v_inst_1080_, v_resolve_1081_, v_leanOpts_1082_, v_reconfigure_boxed_1089_, v_ws_1084_, v_i_1085_, v_i__lt_1086_, v_next_1087_, v_lt__next_1088_);
lean_dec(v_i_1085_);
return v_res_1090_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go_match__1_splitter___redArg(lean_object* v_x_1091_, lean_object* v_h__1_1092_, lean_object* v_h__2_1093_){
_start:
{
if (lean_obj_tag(v_x_1091_) == 1)
{
lean_object* v_val_1094_; lean_object* v___x_1095_; 
lean_dec(v_h__2_1093_);
v_val_1094_ = lean_ctor_get(v_x_1091_, 0);
lean_inc(v_val_1094_);
lean_dec_ref_known(v_x_1091_, 1);
v___x_1095_ = lean_apply_1(v_h__1_1092_, v_val_1094_);
return v___x_1095_;
}
else
{
lean_object* v___x_1096_; 
lean_dec(v_h__1_1092_);
v___x_1096_ = lean_apply_2(v_h__2_1093_, v_x_1091_, lean_box(0));
return v___x_1096_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go_match__1_splitter(lean_object* v_ws_1097_, lean_object* v_s_1098_, lean_object* v_motive_1099_, lean_object* v_x_1100_, lean_object* v_h__1_1101_, lean_object* v_h__2_1102_){
_start:
{
if (lean_obj_tag(v_x_1100_) == 1)
{
lean_object* v_val_1103_; lean_object* v___x_1104_; 
lean_dec(v_h__2_1102_);
v_val_1103_ = lean_ctor_get(v_x_1100_, 0);
lean_inc(v_val_1103_);
lean_dec_ref_known(v_x_1100_, 1);
v___x_1104_ = lean_apply_1(v_h__1_1101_, v_val_1103_);
return v___x_1104_;
}
else
{
lean_object* v___x_1105_; 
lean_dec(v_h__1_1101_);
v___x_1105_ = lean_apply_2(v_h__2_1102_, v_x_1100_, lean_box(0));
return v___x_1105_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go_match__1_splitter___boxed(lean_object* v_ws_1106_, lean_object* v_s_1107_, lean_object* v_motive_1108_, lean_object* v_x_1109_, lean_object* v_h__1_1110_, lean_object* v_h__2_1111_){
_start:
{
lean_object* v_res_1112_; 
v_res_1112_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go_match__1_splitter(v_ws_1106_, v_s_1107_, v_motive_1108_, v_x_1109_, v_h__1_1110_, v_h__2_1111_);
lean_dec_ref(v_s_1107_);
lean_dec_ref(v_ws_1106_);
return v_res_1112_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go_match__6_splitter___redArg(lean_object* v_x_1113_, lean_object* v_h__1_1114_){
_start:
{
lean_object* v_ws_1115_; lean_object* v_depIdxs_1116_; lean_object* v___x_1117_; 
v_ws_1115_ = lean_ctor_get(v_x_1113_, 0);
lean_inc_ref(v_ws_1115_);
v_depIdxs_1116_ = lean_ctor_get(v_x_1113_, 1);
lean_inc_ref(v_depIdxs_1116_);
lean_dec_ref(v_x_1113_);
v___x_1117_ = lean_apply_4(v_h__1_1114_, v_ws_1115_, v_depIdxs_1116_, lean_box(0), lean_box(0));
return v___x_1117_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go_match__6_splitter(lean_object* v_ws_1118_, lean_object* v_motive_1119_, lean_object* v_x_1120_, lean_object* v_h__1_1121_){
_start:
{
lean_object* v_ws_1122_; lean_object* v_depIdxs_1123_; lean_object* v___x_1124_; 
v_ws_1122_ = lean_ctor_get(v_x_1120_, 0);
lean_inc_ref(v_ws_1122_);
v_depIdxs_1123_ = lean_ctor_get(v_x_1120_, 1);
lean_inc_ref(v_depIdxs_1123_);
lean_dec_ref(v_x_1120_);
v___x_1124_ = lean_apply_4(v_h__1_1121_, v_ws_1122_, v_depIdxs_1123_, lean_box(0), lean_box(0));
return v___x_1124_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go_match__6_splitter___boxed(lean_object* v_ws_1125_, lean_object* v_motive_1126_, lean_object* v_x_1127_, lean_object* v_h__1_1128_){
_start:
{
lean_object* v_res_1129_; 
v_res_1129_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go_match__6_splitter(v_ws_1125_, v_motive_1126_, v_x_1127_, v_h__1_1128_);
lean_dec_ref(v_ws_1125_);
return v_res_1129_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go_match__4_splitter___redArg(lean_object* v_h__1_1130_){
_start:
{
lean_object* v___x_1131_; 
v___x_1131_ = lean_apply_1(v_h__1_1130_, lean_box(0));
return v___x_1131_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go_match__4_splitter(lean_object* v_ws_1132_, lean_object* v_motive_1133_, lean_object* v_x_1134_, lean_object* v_h__1_1135_){
_start:
{
lean_object* v___x_1136_; 
v___x_1136_ = lean_apply_1(v_h__1_1135_, lean_box(0));
return v___x_1136_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go_match__4_splitter___boxed(lean_object* v_ws_1137_, lean_object* v_motive_1138_, lean_object* v_x_1139_, lean_object* v_h__1_1140_){
_start:
{
lean_object* v_res_1141_; 
v_res_1141_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go_match__4_splitter(v_ws_1137_, v_motive_1138_, v_x_1139_, v_h__1_1140_);
lean_dec_ref(v_ws_1137_);
return v_res_1141_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore___redArg(lean_object* v_inst_1143_, lean_object* v_inst_1144_, lean_object* v_inst_1145_, lean_object* v_ws_1146_, lean_object* v_resolve_1147_, lean_object* v_root_1148_, lean_object* v_next_1149_, lean_object* v_leanOpts_1150_, uint8_t v_reconfigure_1151_){
_start:
{
lean_object* v_toApplicative_1152_; lean_object* v_toFunctor_1153_; lean_object* v_map_1154_; lean_object* v___f_1155_; lean_object* v___x_1156_; lean_object* v___x_1157_; 
v_toApplicative_1152_ = lean_ctor_get(v_inst_1143_, 0);
v_toFunctor_1153_ = lean_ctor_get(v_toApplicative_1152_, 0);
v_map_1154_ = lean_ctor_get(v_toFunctor_1153_, 0);
lean_inc(v_map_1154_);
v___f_1155_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore___redArg___closed__0));
v___x_1156_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg(v_inst_1143_, v_inst_1144_, v_inst_1145_, v_resolve_1147_, v_leanOpts_1150_, v_reconfigure_1151_, v_ws_1146_, v_root_1148_, v_next_1149_);
v___x_1157_ = lean_apply_4(v_map_1154_, lean_box(0), lean_box(0), v___f_1155_, v___x_1156_);
return v___x_1157_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore___redArg___boxed(lean_object* v_inst_1158_, lean_object* v_inst_1159_, lean_object* v_inst_1160_, lean_object* v_ws_1161_, lean_object* v_resolve_1162_, lean_object* v_root_1163_, lean_object* v_next_1164_, lean_object* v_leanOpts_1165_, lean_object* v_reconfigure_1166_){
_start:
{
uint8_t v_reconfigure_boxed_1167_; lean_object* v_res_1168_; 
v_reconfigure_boxed_1167_ = lean_unbox(v_reconfigure_1166_);
v_res_1168_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore___redArg(v_inst_1158_, v_inst_1159_, v_inst_1160_, v_ws_1161_, v_resolve_1162_, v_root_1163_, v_next_1164_, v_leanOpts_1165_, v_reconfigure_boxed_1167_);
lean_dec(v_root_1163_);
return v_res_1168_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore(lean_object* v_m_1169_, lean_object* v_inst_1170_, lean_object* v_inst_1171_, lean_object* v_inst_1172_, lean_object* v_ws_1173_, lean_object* v_resolve_1174_, lean_object* v_root_1175_, lean_object* v_root__lt_1176_, lean_object* v_next_1177_, lean_object* v_next__lt_1178_, lean_object* v_leanOpts_1179_, uint8_t v_reconfigure_1180_){
_start:
{
lean_object* v_toApplicative_1181_; lean_object* v_toFunctor_1182_; lean_object* v_map_1183_; lean_object* v___f_1184_; lean_object* v___x_1185_; lean_object* v___x_1186_; 
v_toApplicative_1181_ = lean_ctor_get(v_inst_1170_, 0);
v_toFunctor_1182_ = lean_ctor_get(v_toApplicative_1181_, 0);
v_map_1183_ = lean_ctor_get(v_toFunctor_1182_, 0);
lean_inc(v_map_1183_);
v___f_1184_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore___redArg___closed__0));
v___x_1185_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg(v_inst_1170_, v_inst_1171_, v_inst_1172_, v_resolve_1174_, v_leanOpts_1179_, v_reconfigure_1180_, v_ws_1173_, v_root_1175_, v_next_1177_);
v___x_1186_ = lean_apply_4(v_map_1183_, lean_box(0), lean_box(0), v___f_1184_, v___x_1185_);
return v___x_1186_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore___boxed(lean_object* v_m_1187_, lean_object* v_inst_1188_, lean_object* v_inst_1189_, lean_object* v_inst_1190_, lean_object* v_ws_1191_, lean_object* v_resolve_1192_, lean_object* v_root_1193_, lean_object* v_root__lt_1194_, lean_object* v_next_1195_, lean_object* v_next__lt_1196_, lean_object* v_leanOpts_1197_, lean_object* v_reconfigure_1198_){
_start:
{
uint8_t v_reconfigure_boxed_1199_; lean_object* v_res_1200_; 
v_reconfigure_boxed_1199_ = lean_unbox(v_reconfigure_1198_);
v_res_1200_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore(v_m_1187_, v_inst_1188_, v_inst_1189_, v_inst_1190_, v_ws_1191_, v_resolve_1192_, v_root_1193_, v_root__lt_1194_, v_next_1195_, v_next__lt_1196_, v_leanOpts_1197_, v_reconfigure_boxed_1199_);
lean_dec(v_root_1193_);
return v_res_1200_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_UpdateT_run___redArg(lean_object* v_x_1201_, lean_object* v_init_1202_){
_start:
{
lean_object* v___x_1203_; 
v___x_1203_ = lean_apply_1(v_x_1201_, v_init_1202_);
return v___x_1203_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_UpdateT_run(lean_object* v_m_1204_, lean_object* v_00_u03b1_1205_, lean_object* v_x_1206_, lean_object* v_init_1207_){
_start:
{
lean_object* v___x_1208_; 
v___x_1208_ = lean_apply_1(v_x_1206_, v_init_1207_);
return v___x_1208_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__2(lean_object* v_as_1209_, size_t v_i_1210_, size_t v_stop_1211_, lean_object* v_b_1212_){
_start:
{
uint8_t v___x_1213_; 
v___x_1213_ = lean_usize_dec_eq(v_i_1210_, v_stop_1211_);
if (v___x_1213_ == 0)
{
lean_object* v___x_1214_; lean_object* v_name_1215_; lean_object* v___x_1216_; size_t v___x_1217_; size_t v___x_1218_; 
v___x_1214_ = lean_array_uget_borrowed(v_as_1209_, v_i_1210_);
v_name_1215_ = lean_ctor_get(v___x_1214_, 0);
lean_inc(v_name_1215_);
v___x_1216_ = l_Lean_NameSet_insert(v_b_1212_, v_name_1215_);
v___x_1217_ = ((size_t)1ULL);
v___x_1218_ = lean_usize_add(v_i_1210_, v___x_1217_);
v_i_1210_ = v___x_1218_;
v_b_1212_ = v___x_1216_;
goto _start;
}
else
{
return v_b_1212_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__2___boxed(lean_object* v_as_1220_, lean_object* v_i_1221_, lean_object* v_stop_1222_, lean_object* v_b_1223_){
_start:
{
size_t v_i_boxed_1224_; size_t v_stop_boxed_1225_; lean_object* v_res_1226_; 
v_i_boxed_1224_ = lean_unbox_usize(v_i_1221_);
lean_dec(v_i_1221_);
v_stop_boxed_1225_ = lean_unbox_usize(v_stop_1222_);
lean_dec(v_stop_1222_);
v_res_1226_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__2(v_as_1220_, v_i_boxed_1224_, v_stop_boxed_1225_, v_b_1223_);
lean_dec_ref(v_as_1220_);
return v_res_1226_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__0___redArg(lean_object* v_as_1227_, size_t v_sz_1228_, size_t v_i_1229_, lean_object* v_b_1230_, lean_object* v___y_1231_){
_start:
{
uint8_t v___x_1233_; 
v___x_1233_ = lean_usize_dec_lt(v_i_1229_, v_sz_1228_);
if (v___x_1233_ == 0)
{
lean_object* v___x_1234_; lean_object* v___x_1235_; 
v___x_1234_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1234_, 0, v_b_1230_);
lean_ctor_set(v___x_1234_, 1, v___y_1231_);
v___x_1235_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1235_, 0, v___x_1234_);
return v___x_1235_;
}
else
{
lean_object* v_a_1236_; lean_object* v_name_1237_; lean_object* v___x_1238_; size_t v___x_1239_; size_t v___x_1240_; 
v_a_1236_ = lean_array_uget_borrowed(v_as_1227_, v_i_1229_);
v_name_1237_ = lean_ctor_get(v_a_1236_, 0);
lean_inc(v_name_1237_);
v___x_1238_ = l_Lean_NameSet_insert(v_b_1230_, v_name_1237_);
v___x_1239_ = ((size_t)1ULL);
v___x_1240_ = lean_usize_add(v_i_1229_, v___x_1239_);
v_i_1229_ = v___x_1240_;
v_b_1230_ = v___x_1238_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__0___redArg___boxed(lean_object* v_as_1242_, lean_object* v_sz_1243_, lean_object* v_i_1244_, lean_object* v_b_1245_, lean_object* v___y_1246_, lean_object* v___y_1247_){
_start:
{
size_t v_sz_boxed_1248_; size_t v_i_boxed_1249_; lean_object* v_res_1250_; 
v_sz_boxed_1248_ = lean_unbox_usize(v_sz_1243_);
lean_dec(v_sz_1243_);
v_i_boxed_1249_ = lean_unbox_usize(v_i_1244_);
lean_dec(v_i_1244_);
v_res_1250_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__0___redArg(v_as_1242_, v_sz_boxed_1248_, v_i_boxed_1249_, v_b_1245_, v___y_1246_);
lean_dec_ref(v_as_1242_);
return v_res_1250_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__1(lean_object* v_fst_1253_, lean_object* v_init_1254_, lean_object* v_x_1255_, lean_object* v___y_1256_, lean_object* v___y_1257_){
_start:
{
if (lean_obj_tag(v_x_1255_) == 0)
{
lean_object* v_k_1259_; lean_object* v_l_1260_; lean_object* v_r_1261_; lean_object* v___x_1262_; lean_object* v___x_1263_; 
v_k_1259_ = lean_ctor_get(v_x_1255_, 1);
lean_inc(v_k_1259_);
v_l_1260_ = lean_ctor_get(v_x_1255_, 3);
lean_inc(v_l_1260_);
v_r_1261_ = lean_ctor_get(v_x_1255_, 4);
lean_inc(v_r_1261_);
lean_dec_ref_known(v_x_1255_, 5);
v___x_1262_ = lean_box(0);
v___x_1263_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__1(v_fst_1253_, v_init_1254_, v_l_1260_, v___y_1256_, v___y_1257_);
if (lean_obj_tag(v___x_1263_) == 0)
{
lean_object* v_a_1264_; lean_object* v___x_1266_; uint8_t v_isShared_1267_; uint8_t v_isSharedCheck_1282_; 
v_a_1264_ = lean_ctor_get(v___x_1263_, 0);
v_isSharedCheck_1282_ = !lean_is_exclusive(v___x_1263_);
if (v_isSharedCheck_1282_ == 0)
{
v___x_1266_ = v___x_1263_;
v_isShared_1267_ = v_isSharedCheck_1282_;
goto v_resetjp_1265_;
}
else
{
lean_inc(v_a_1264_);
lean_dec(v___x_1263_);
v___x_1266_ = lean_box(0);
v_isShared_1267_ = v_isSharedCheck_1282_;
goto v_resetjp_1265_;
}
v_resetjp_1265_:
{
lean_object* v_snd_1268_; uint8_t v___x_1269_; 
v_snd_1268_ = lean_ctor_get(v_a_1264_, 1);
lean_inc(v_snd_1268_);
lean_dec(v_a_1264_);
v___x_1269_ = l_Lean_NameSet_contains(v_fst_1253_, v_k_1259_);
if (v___x_1269_ == 0)
{
lean_object* v___x_1270_; lean_object* v___x_1271_; lean_object* v___x_1272_; lean_object* v___x_1273_; lean_object* v___x_1274_; uint8_t v___x_1275_; lean_object* v___x_1276_; lean_object* v___x_1277_; lean_object* v___x_1279_; 
lean_dec(v_snd_1268_);
lean_dec(v_r_1261_);
v___x_1270_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__1___closed__0));
v___x_1271_ = l_Lean_Name_toString(v_k_1259_, v___x_1269_);
v___x_1272_ = lean_string_append(v___x_1270_, v___x_1271_);
lean_dec_ref(v___x_1271_);
v___x_1273_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__1___closed__1));
v___x_1274_ = lean_string_append(v___x_1272_, v___x_1273_);
v___x_1275_ = 3;
v___x_1276_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1276_, 0, v___x_1274_);
lean_ctor_set_uint8(v___x_1276_, sizeof(void*)*1, v___x_1275_);
lean_inc_ref(v___y_1257_);
v___x_1277_ = lean_apply_2(v___y_1257_, v___x_1276_, lean_box(0));
if (v_isShared_1267_ == 0)
{
lean_ctor_set_tag(v___x_1266_, 1);
lean_ctor_set(v___x_1266_, 0, v___x_1262_);
v___x_1279_ = v___x_1266_;
goto v_reusejp_1278_;
}
else
{
lean_object* v_reuseFailAlloc_1280_; 
v_reuseFailAlloc_1280_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1280_, 0, v___x_1262_);
v___x_1279_ = v_reuseFailAlloc_1280_;
goto v_reusejp_1278_;
}
v_reusejp_1278_:
{
return v___x_1279_;
}
}
else
{
lean_del_object(v___x_1266_);
lean_dec(v_k_1259_);
v_init_1254_ = v___x_1262_;
v_x_1255_ = v_r_1261_;
v___y_1256_ = v_snd_1268_;
goto _start;
}
}
}
else
{
lean_dec(v_r_1261_);
lean_dec(v_k_1259_);
return v___x_1263_;
}
}
else
{
lean_object* v___x_1283_; lean_object* v___x_1284_; lean_object* v___x_1285_; 
v___x_1283_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1283_, 0, v_init_1254_);
v___x_1284_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1284_, 0, v___x_1283_);
lean_ctor_set(v___x_1284_, 1, v___y_1256_);
v___x_1285_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1285_, 0, v___x_1284_);
return v___x_1285_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__1___boxed(lean_object* v_fst_1286_, lean_object* v_init_1287_, lean_object* v_x_1288_, lean_object* v___y_1289_, lean_object* v___y_1290_, lean_object* v___y_1291_){
_start:
{
lean_object* v_res_1292_; 
v_res_1292_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__1(v_fst_1286_, v_init_1287_, v_x_1288_, v___y_1289_, v___y_1290_);
lean_dec_ref(v___y_1290_);
lean_dec(v_fst_1286_);
return v_res_1292_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_reuseManifest___lam__0(lean_object* v_toUpdate_1293_, lean_object* v_depConfigs_1294_, lean_object* v___x_1295_, lean_object* v_entries_1296_, lean_object* v___y_1297_, lean_object* v___y_1298_){
_start:
{
if (lean_obj_tag(v_toUpdate_1293_) == 0)
{
lean_object* v___y_1301_; lean_object* v___x_1343_; lean_object* v___x_1344_; uint8_t v___x_1345_; 
v___x_1343_ = l_Lean_NameSet_empty;
v___x_1344_ = lean_array_get_size(v_depConfigs_1294_);
v___x_1345_ = lean_nat_dec_lt(v___x_1295_, v___x_1344_);
if (v___x_1345_ == 0)
{
v___y_1301_ = v___x_1343_;
goto v___jp_1300_;
}
else
{
size_t v___x_1346_; size_t v___x_1347_; lean_object* v___x_1348_; 
v___x_1346_ = ((size_t)0ULL);
v___x_1347_ = lean_usize_of_nat(v___x_1344_);
v___x_1348_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__2(v_depConfigs_1294_, v___x_1346_, v___x_1347_, v___x_1343_);
v___y_1301_ = v___x_1348_;
goto v___jp_1300_;
}
v___jp_1300_:
{
size_t v_sz_1302_; size_t v___x_1303_; lean_object* v___x_1304_; 
v_sz_1302_ = lean_array_size(v_entries_1296_);
v___x_1303_ = ((size_t)0ULL);
v___x_1304_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__0___redArg(v_entries_1296_, v_sz_1302_, v___x_1303_, v___y_1301_, v___y_1297_);
if (lean_obj_tag(v___x_1304_) == 0)
{
lean_object* v_a_1305_; lean_object* v_fst_1306_; lean_object* v_snd_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; 
v_a_1305_ = lean_ctor_get(v___x_1304_, 0);
lean_inc(v_a_1305_);
lean_dec_ref_known(v___x_1304_, 1);
v_fst_1306_ = lean_ctor_get(v_a_1305_, 0);
lean_inc(v_fst_1306_);
v_snd_1307_ = lean_ctor_get(v_a_1305_, 1);
lean_inc(v_snd_1307_);
lean_dec(v_a_1305_);
v___x_1308_ = lean_box(0);
v___x_1309_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__1(v_fst_1306_, v___x_1308_, v_toUpdate_1293_, v_snd_1307_, v___y_1298_);
lean_dec(v_fst_1306_);
if (lean_obj_tag(v___x_1309_) == 0)
{
lean_object* v_a_1310_; lean_object* v___x_1312_; uint8_t v_isShared_1313_; uint8_t v_isSharedCheck_1326_; 
v_a_1310_ = lean_ctor_get(v___x_1309_, 0);
v_isSharedCheck_1326_ = !lean_is_exclusive(v___x_1309_);
if (v_isSharedCheck_1326_ == 0)
{
v___x_1312_ = v___x_1309_;
v_isShared_1313_ = v_isSharedCheck_1326_;
goto v_resetjp_1311_;
}
else
{
lean_inc(v_a_1310_);
lean_dec(v___x_1309_);
v___x_1312_ = lean_box(0);
v_isShared_1313_ = v_isSharedCheck_1326_;
goto v_resetjp_1311_;
}
v_resetjp_1311_:
{
lean_object* v_snd_1314_; lean_object* v___x_1316_; uint8_t v_isShared_1317_; uint8_t v_isSharedCheck_1324_; 
v_snd_1314_ = lean_ctor_get(v_a_1310_, 1);
v_isSharedCheck_1324_ = !lean_is_exclusive(v_a_1310_);
if (v_isSharedCheck_1324_ == 0)
{
lean_object* v_unused_1325_; 
v_unused_1325_ = lean_ctor_get(v_a_1310_, 0);
lean_dec(v_unused_1325_);
v___x_1316_ = v_a_1310_;
v_isShared_1317_ = v_isSharedCheck_1324_;
goto v_resetjp_1315_;
}
else
{
lean_inc(v_snd_1314_);
lean_dec(v_a_1310_);
v___x_1316_ = lean_box(0);
v_isShared_1317_ = v_isSharedCheck_1324_;
goto v_resetjp_1315_;
}
v_resetjp_1315_:
{
lean_object* v___x_1319_; 
if (v_isShared_1317_ == 0)
{
lean_ctor_set(v___x_1316_, 0, v___x_1308_);
v___x_1319_ = v___x_1316_;
goto v_reusejp_1318_;
}
else
{
lean_object* v_reuseFailAlloc_1323_; 
v_reuseFailAlloc_1323_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1323_, 0, v___x_1308_);
lean_ctor_set(v_reuseFailAlloc_1323_, 1, v_snd_1314_);
v___x_1319_ = v_reuseFailAlloc_1323_;
goto v_reusejp_1318_;
}
v_reusejp_1318_:
{
lean_object* v___x_1321_; 
if (v_isShared_1313_ == 0)
{
lean_ctor_set(v___x_1312_, 0, v___x_1319_);
v___x_1321_ = v___x_1312_;
goto v_reusejp_1320_;
}
else
{
lean_object* v_reuseFailAlloc_1322_; 
v_reuseFailAlloc_1322_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1322_, 0, v___x_1319_);
v___x_1321_ = v_reuseFailAlloc_1322_;
goto v_reusejp_1320_;
}
v_reusejp_1320_:
{
return v___x_1321_;
}
}
}
}
}
else
{
lean_object* v_a_1327_; lean_object* v___x_1329_; uint8_t v_isShared_1330_; uint8_t v_isSharedCheck_1334_; 
v_a_1327_ = lean_ctor_get(v___x_1309_, 0);
v_isSharedCheck_1334_ = !lean_is_exclusive(v___x_1309_);
if (v_isSharedCheck_1334_ == 0)
{
v___x_1329_ = v___x_1309_;
v_isShared_1330_ = v_isSharedCheck_1334_;
goto v_resetjp_1328_;
}
else
{
lean_inc(v_a_1327_);
lean_dec(v___x_1309_);
v___x_1329_ = lean_box(0);
v_isShared_1330_ = v_isSharedCheck_1334_;
goto v_resetjp_1328_;
}
v_resetjp_1328_:
{
lean_object* v___x_1332_; 
if (v_isShared_1330_ == 0)
{
v___x_1332_ = v___x_1329_;
goto v_reusejp_1331_;
}
else
{
lean_object* v_reuseFailAlloc_1333_; 
v_reuseFailAlloc_1333_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1333_, 0, v_a_1327_);
v___x_1332_ = v_reuseFailAlloc_1333_;
goto v_reusejp_1331_;
}
v_reusejp_1331_:
{
return v___x_1332_;
}
}
}
}
else
{
lean_object* v_a_1335_; lean_object* v___x_1337_; uint8_t v_isShared_1338_; uint8_t v_isSharedCheck_1342_; 
lean_dec_ref_known(v_toUpdate_1293_, 5);
v_a_1335_ = lean_ctor_get(v___x_1304_, 0);
v_isSharedCheck_1342_ = !lean_is_exclusive(v___x_1304_);
if (v_isSharedCheck_1342_ == 0)
{
v___x_1337_ = v___x_1304_;
v_isShared_1338_ = v_isSharedCheck_1342_;
goto v_resetjp_1336_;
}
else
{
lean_inc(v_a_1335_);
lean_dec(v___x_1304_);
v___x_1337_ = lean_box(0);
v_isShared_1338_ = v_isSharedCheck_1342_;
goto v_resetjp_1336_;
}
v_resetjp_1336_:
{
lean_object* v___x_1340_; 
if (v_isShared_1338_ == 0)
{
v___x_1340_ = v___x_1337_;
goto v_reusejp_1339_;
}
else
{
lean_object* v_reuseFailAlloc_1341_; 
v_reuseFailAlloc_1341_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1341_, 0, v_a_1335_);
v___x_1340_ = v_reuseFailAlloc_1341_;
goto v_reusejp_1339_;
}
v_reusejp_1339_:
{
return v___x_1340_;
}
}
}
}
}
else
{
lean_object* v___x_1349_; lean_object* v___x_1350_; lean_object* v___x_1351_; 
v___x_1349_ = lean_box(0);
v___x_1350_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1350_, 0, v___x_1349_);
lean_ctor_set(v___x_1350_, 1, v___y_1297_);
v___x_1351_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1351_, 0, v___x_1350_);
return v___x_1351_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_reuseManifest___lam__0___boxed(lean_object* v_toUpdate_1352_, lean_object* v_depConfigs_1353_, lean_object* v___x_1354_, lean_object* v_entries_1355_, lean_object* v___y_1356_, lean_object* v___y_1357_, lean_object* v___y_1358_){
_start:
{
lean_object* v_res_1359_; 
v_res_1359_ = l___private_Lake_Load_Resolve_0__Lake_reuseManifest___lam__0(v_toUpdate_1352_, v_depConfigs_1353_, v___x_1354_, v_entries_1355_, v___y_1356_, v___y_1357_);
lean_dec_ref(v___y_1357_);
lean_dec_ref(v_entries_1355_);
lean_dec(v___x_1354_);
lean_dec_ref(v_depConfigs_1353_);
return v_res_1359_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3(lean_object* v_as_1360_, size_t v_i_1361_, size_t v_stop_1362_, lean_object* v_b_1363_, lean_object* v___y_1364_){
_start:
{
uint8_t v___x_1366_; 
v___x_1366_ = lean_usize_dec_eq(v_i_1361_, v_stop_1362_);
if (v___x_1366_ == 0)
{
lean_object* v___x_1367_; lean_object* v___x_1368_; size_t v___x_1369_; size_t v___x_1370_; 
v___x_1367_ = lean_array_uget_borrowed(v_as_1360_, v_i_1361_);
lean_inc_ref(v___y_1364_);
lean_inc(v___x_1367_);
v___x_1368_ = lean_apply_2(v___y_1364_, v___x_1367_, lean_box(0));
v___x_1369_ = ((size_t)1ULL);
v___x_1370_ = lean_usize_add(v_i_1361_, v___x_1369_);
v_i_1361_ = v___x_1370_;
v_b_1363_ = v___x_1368_;
goto _start;
}
else
{
lean_object* v___x_1372_; 
v___x_1372_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1372_, 0, v_b_1363_);
return v___x_1372_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3___boxed(lean_object* v_as_1373_, lean_object* v_i_1374_, lean_object* v_stop_1375_, lean_object* v_b_1376_, lean_object* v___y_1377_, lean_object* v___y_1378_){
_start:
{
size_t v_i_boxed_1379_; size_t v_stop_boxed_1380_; lean_object* v_res_1381_; 
v_i_boxed_1379_ = lean_unbox_usize(v_i_1374_);
lean_dec(v_i_1374_);
v_stop_boxed_1380_ = lean_unbox_usize(v_stop_1375_);
lean_dec(v_stop_1375_);
v_res_1381_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3(v_as_1373_, v_i_boxed_1379_, v_stop_boxed_1380_, v_b_1376_, v___y_1377_);
lean_dec_ref(v___y_1377_);
lean_dec_ref(v_as_1373_);
return v_res_1381_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__4___redArg(lean_object* v_toUpdate_1382_, lean_object* v_as_1383_, size_t v_i_1384_, size_t v_stop_1385_, lean_object* v_b_1386_, lean_object* v___y_1387_){
_start:
{
uint8_t v___x_1389_; 
v___x_1389_ = lean_usize_dec_eq(v_i_1384_, v_stop_1385_);
if (v___x_1389_ == 0)
{
lean_object* v___x_1390_; lean_object* v_name_1391_; uint8_t v_inherited_1392_; lean_object* v_fst_1394_; lean_object* v_snd_1395_; 
v___x_1390_ = lean_array_uget_borrowed(v_as_1383_, v_i_1384_);
v_name_1391_ = lean_ctor_get(v___x_1390_, 0);
v_inherited_1392_ = lean_ctor_get_uint8(v___x_1390_, sizeof(void*)*5);
if (v_inherited_1392_ == 0)
{
uint8_t v___x_1401_; 
v___x_1401_ = l_Lean_NameSet_contains(v_toUpdate_1382_, v_name_1391_);
if (v___x_1401_ == 0)
{
lean_object* v___x_1402_; lean_object* v___x_1403_; 
v___x_1402_ = lean_box(0);
lean_inc(v___x_1390_);
lean_inc(v_name_1391_);
v___x_1403_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_name_1391_, v___x_1390_, v___y_1387_);
v_fst_1394_ = v___x_1402_;
v_snd_1395_ = v___x_1403_;
goto v___jp_1393_;
}
else
{
goto v___jp_1399_;
}
}
else
{
goto v___jp_1399_;
}
v___jp_1393_:
{
size_t v___x_1396_; size_t v___x_1397_; 
v___x_1396_ = ((size_t)1ULL);
v___x_1397_ = lean_usize_add(v_i_1384_, v___x_1396_);
v_i_1384_ = v___x_1397_;
v_b_1386_ = v_fst_1394_;
v___y_1387_ = v_snd_1395_;
goto _start;
}
v___jp_1399_:
{
lean_object* v___x_1400_; 
v___x_1400_ = lean_box(0);
v_fst_1394_ = v___x_1400_;
v_snd_1395_ = v___y_1387_;
goto v___jp_1393_;
}
}
else
{
lean_object* v___x_1404_; lean_object* v___x_1405_; 
v___x_1404_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1404_, 0, v_b_1386_);
lean_ctor_set(v___x_1404_, 1, v___y_1387_);
v___x_1405_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1405_, 0, v___x_1404_);
return v___x_1405_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__4___redArg___boxed(lean_object* v_toUpdate_1406_, lean_object* v_as_1407_, lean_object* v_i_1408_, lean_object* v_stop_1409_, lean_object* v_b_1410_, lean_object* v___y_1411_, lean_object* v___y_1412_){
_start:
{
size_t v_i_boxed_1413_; size_t v_stop_boxed_1414_; lean_object* v_res_1415_; 
v_i_boxed_1413_ = lean_unbox_usize(v_i_1408_);
lean_dec(v_i_1408_);
v_stop_boxed_1414_ = lean_unbox_usize(v_stop_1409_);
lean_dec(v_stop_1409_);
v_res_1415_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__4___redArg(v_toUpdate_1406_, v_as_1407_, v_i_boxed_1413_, v_stop_boxed_1414_, v_b_1410_, v___y_1411_);
lean_dec_ref(v_as_1407_);
lean_dec(v_toUpdate_1406_);
return v_res_1415_;
}
}
static lean_object* _init_l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__5(void){
_start:
{
lean_object* v___x_1422_; lean_object* v___x_1423_; 
v___x_1422_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__4));
v___x_1423_ = lean_array_get_size(v___x_1422_);
return v___x_1423_;
}
}
static uint8_t _init_l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__6(void){
_start:
{
lean_object* v___x_1424_; lean_object* v___x_1425_; uint8_t v___x_1426_; 
v___x_1424_ = lean_obj_once(&l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__5, &l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__5_once, _init_l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__5);
v___x_1425_ = lean_unsigned_to_nat(0u);
v___x_1426_ = lean_nat_dec_lt(v___x_1425_, v___x_1424_);
return v___x_1426_;
}
}
static size_t _init_l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__7(void){
_start:
{
lean_object* v___x_1427_; size_t v___x_1428_; 
v___x_1427_ = lean_obj_once(&l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__5, &l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__5_once, _init_l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__5);
v___x_1428_ = lean_usize_of_nat(v___x_1427_);
return v___x_1428_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_reuseManifest(lean_object* v_ws_1431_, lean_object* v_toUpdate_1432_, lean_object* v_a_1433_, lean_object* v_a_1434_){
_start:
{
lean_object* v_packages_1436_; lean_object* v___x_1437_; lean_object* v___x_1438_; lean_object* v_baseName_1439_; lean_object* v_dir_1440_; lean_object* v_config_1441_; lean_object* v_relManifestFile_1442_; lean_object* v_depConfigs_1443_; lean_object* v___y_1445_; lean_object* v___y_1450_; lean_object* v_fst_1451_; lean_object* v_snd_1452_; lean_object* v___y_1472_; lean_object* v___y_1473_; lean_object* v___y_1474_; lean_object* v_val_1475_; lean_object* v___y_1491_; lean_object* v___y_1492_; lean_object* v___y_1493_; lean_object* v_a_1494_; lean_object* v___y_1497_; lean_object* v___y_1498_; lean_object* v___y_1499_; uint8_t v_fst_1500_; lean_object* v_snd_1501_; lean_object* v_packagesDir_x3f_1532_; lean_object* v___y_1533_; lean_object* v___y_1534_; uint8_t v___x_1555_; lean_object* v_rootName_1556_; lean_object* v_fst_1558_; lean_object* v_snd_1559_; lean_object* v___x_1623_; lean_object* v___x_1624_; lean_object* v_val_1626_; lean_object* v___x_1640_; 
v_packages_1436_ = lean_ctor_get(v_ws_1431_, 4);
v___x_1437_ = lean_unsigned_to_nat(0u);
v___x_1438_ = lean_array_fget_borrowed(v_packages_1436_, v___x_1437_);
v_baseName_1439_ = lean_ctor_get(v___x_1438_, 1);
v_dir_1440_ = lean_ctor_get(v___x_1438_, 4);
v_config_1441_ = lean_ctor_get(v___x_1438_, 6);
v_relManifestFile_1442_ = lean_ctor_get(v___x_1438_, 9);
v_depConfigs_1443_ = lean_ctor_get(v___x_1438_, 12);
v___x_1555_ = 0;
lean_inc(v_baseName_1439_);
v_rootName_1556_ = l_Lean_Name_toString(v_baseName_1439_, v___x_1555_);
lean_inc_ref(v_relManifestFile_1442_);
lean_inc_ref(v_dir_1440_);
v___x_1623_ = l_Lake_joinRelative(v_dir_1440_, v_relManifestFile_1442_);
v___x_1624_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__4));
v___x_1640_ = l_Lake_Manifest_load(v___x_1623_);
if (lean_obj_tag(v___x_1640_) == 0)
{
lean_object* v_a_1641_; lean_object* v___x_1643_; uint8_t v_isShared_1644_; uint8_t v_isSharedCheck_1648_; 
v_a_1641_ = lean_ctor_get(v___x_1640_, 0);
v_isSharedCheck_1648_ = !lean_is_exclusive(v___x_1640_);
if (v_isSharedCheck_1648_ == 0)
{
v___x_1643_ = v___x_1640_;
v_isShared_1644_ = v_isSharedCheck_1648_;
goto v_resetjp_1642_;
}
else
{
lean_inc(v_a_1641_);
lean_dec(v___x_1640_);
v___x_1643_ = lean_box(0);
v_isShared_1644_ = v_isSharedCheck_1648_;
goto v_resetjp_1642_;
}
v_resetjp_1642_:
{
lean_object* v___x_1646_; 
if (v_isShared_1644_ == 0)
{
lean_ctor_set_tag(v___x_1643_, 1);
v___x_1646_ = v___x_1643_;
goto v_reusejp_1645_;
}
else
{
lean_object* v_reuseFailAlloc_1647_; 
v_reuseFailAlloc_1647_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1647_, 0, v_a_1641_);
v___x_1646_ = v_reuseFailAlloc_1647_;
goto v_reusejp_1645_;
}
v_reusejp_1645_:
{
v_val_1626_ = v___x_1646_;
goto v___jp_1625_;
}
}
}
else
{
lean_object* v_a_1649_; lean_object* v___x_1651_; uint8_t v_isShared_1652_; uint8_t v_isSharedCheck_1656_; 
v_a_1649_ = lean_ctor_get(v___x_1640_, 0);
v_isSharedCheck_1656_ = !lean_is_exclusive(v___x_1640_);
if (v_isSharedCheck_1656_ == 0)
{
v___x_1651_ = v___x_1640_;
v_isShared_1652_ = v_isSharedCheck_1656_;
goto v_resetjp_1650_;
}
else
{
lean_inc(v_a_1649_);
lean_dec(v___x_1640_);
v___x_1651_ = lean_box(0);
v_isShared_1652_ = v_isSharedCheck_1656_;
goto v_resetjp_1650_;
}
v_resetjp_1650_:
{
lean_object* v___x_1654_; 
if (v_isShared_1652_ == 0)
{
lean_ctor_set_tag(v___x_1651_, 0);
v___x_1654_ = v___x_1651_;
goto v_reusejp_1653_;
}
else
{
lean_object* v_reuseFailAlloc_1655_; 
v_reuseFailAlloc_1655_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1655_, 0, v_a_1649_);
v___x_1654_ = v_reuseFailAlloc_1655_;
goto v_reusejp_1653_;
}
v_reusejp_1653_:
{
v_val_1626_ = v___x_1654_;
goto v___jp_1625_;
}
}
}
v___jp_1444_:
{
lean_object* v___x_1446_; lean_object* v___x_1447_; lean_object* v___x_1448_; 
v___x_1446_ = lean_box(0);
v___x_1447_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1447_, 0, v___x_1446_);
lean_ctor_set(v___x_1447_, 1, v___y_1445_);
v___x_1448_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1448_, 0, v___x_1447_);
return v___x_1448_;
}
v___jp_1449_:
{
if (lean_obj_tag(v_fst_1451_) == 0)
{
lean_object* v_a_1453_; lean_object* v___x_1455_; uint8_t v_isShared_1456_; uint8_t v_isSharedCheck_1467_; 
lean_dec(v_snd_1452_);
v_a_1453_ = lean_ctor_get(v_fst_1451_, 0);
v_isSharedCheck_1467_ = !lean_is_exclusive(v_fst_1451_);
if (v_isSharedCheck_1467_ == 0)
{
v___x_1455_ = v_fst_1451_;
v_isShared_1456_ = v_isSharedCheck_1467_;
goto v_resetjp_1454_;
}
else
{
lean_inc(v_a_1453_);
lean_dec(v_fst_1451_);
v___x_1455_ = lean_box(0);
v_isShared_1456_ = v_isSharedCheck_1467_;
goto v_resetjp_1454_;
}
v_resetjp_1454_:
{
lean_object* v___x_1457_; lean_object* v___x_1458_; lean_object* v___x_1459_; uint8_t v___x_1460_; lean_object* v___x_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; lean_object* v___x_1465_; 
v___x_1457_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__0));
v___x_1458_ = lean_io_error_to_string(v_a_1453_);
v___x_1459_ = lean_string_append(v___x_1457_, v___x_1458_);
lean_dec_ref(v___x_1458_);
v___x_1460_ = 3;
v___x_1461_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1461_, 0, v___x_1459_);
lean_ctor_set_uint8(v___x_1461_, sizeof(void*)*1, v___x_1460_);
lean_inc_ref(v___y_1450_);
v___x_1462_ = lean_apply_2(v___y_1450_, v___x_1461_, lean_box(0));
v___x_1463_ = lean_box(0);
if (v_isShared_1456_ == 0)
{
lean_ctor_set_tag(v___x_1455_, 1);
lean_ctor_set(v___x_1455_, 0, v___x_1463_);
v___x_1465_ = v___x_1455_;
goto v_reusejp_1464_;
}
else
{
lean_object* v_reuseFailAlloc_1466_; 
v_reuseFailAlloc_1466_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1466_, 0, v___x_1463_);
v___x_1465_ = v_reuseFailAlloc_1466_;
goto v_reusejp_1464_;
}
v_reusejp_1464_:
{
return v___x_1465_;
}
}
}
else
{
lean_object* v___x_1468_; lean_object* v___x_1469_; lean_object* v___x_1470_; 
lean_dec_ref(v_fst_1451_);
v___x_1468_ = lean_box(0);
v___x_1469_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1469_, 0, v___x_1468_);
lean_ctor_set(v___x_1469_, 1, v_snd_1452_);
v___x_1470_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1470_, 0, v___x_1469_);
return v___x_1470_;
}
}
v___jp_1471_:
{
lean_object* v___x_1476_; uint8_t v___x_1477_; 
v___x_1476_ = lean_array_get_size(v___y_1472_);
v___x_1477_ = lean_nat_dec_lt(v___x_1437_, v___x_1476_);
if (v___x_1477_ == 0)
{
v___y_1450_ = v___y_1474_;
v_fst_1451_ = v_val_1475_;
v_snd_1452_ = v___y_1473_;
goto v___jp_1449_;
}
else
{
lean_object* v___x_1478_; size_t v___x_1479_; size_t v___x_1480_; lean_object* v___x_1481_; 
v___x_1478_ = lean_box(0);
v___x_1479_ = ((size_t)0ULL);
v___x_1480_ = lean_usize_of_nat(v___x_1476_);
v___x_1481_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3(v___y_1472_, v___x_1479_, v___x_1480_, v___x_1478_, v___y_1474_);
if (lean_obj_tag(v___x_1481_) == 0)
{
lean_dec_ref_known(v___x_1481_, 1);
v___y_1450_ = v___y_1474_;
v_fst_1451_ = v_val_1475_;
v_snd_1452_ = v___y_1473_;
goto v___jp_1449_;
}
else
{
lean_object* v_a_1482_; lean_object* v___x_1484_; uint8_t v_isShared_1485_; uint8_t v_isSharedCheck_1489_; 
lean_dec_ref(v_val_1475_);
lean_dec(v___y_1473_);
v_a_1482_ = lean_ctor_get(v___x_1481_, 0);
v_isSharedCheck_1489_ = !lean_is_exclusive(v___x_1481_);
if (v_isSharedCheck_1489_ == 0)
{
v___x_1484_ = v___x_1481_;
v_isShared_1485_ = v_isSharedCheck_1489_;
goto v_resetjp_1483_;
}
else
{
lean_inc(v_a_1482_);
lean_dec(v___x_1481_);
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
v___jp_1490_:
{
lean_object* v___x_1495_; 
v___x_1495_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1495_, 0, v_a_1494_);
v___y_1472_ = v___y_1491_;
v___y_1473_ = v___y_1492_;
v___y_1474_ = v___y_1493_;
v_val_1475_ = v___x_1495_;
goto v___jp_1471_;
}
v___jp_1496_:
{
lean_object* v_toWorkspaceConfig_1502_; lean_object* v___x_1503_; lean_object* v___x_1504_; lean_object* v___x_1505_; uint8_t v___x_1506_; 
v_toWorkspaceConfig_1502_ = lean_ctor_get(v_config_1441_, 0);
v___x_1503_ = l_System_FilePath_normalize(v___y_1497_);
lean_inc_ref(v_toWorkspaceConfig_1502_);
v___x_1504_ = l_System_FilePath_normalize(v_toWorkspaceConfig_1502_);
lean_inc_ref(v___x_1504_);
v___x_1505_ = l_System_FilePath_normalize(v___x_1504_);
v___x_1506_ = lean_string_dec_eq(v___x_1503_, v___x_1505_);
lean_dec_ref(v___x_1505_);
lean_dec_ref(v___x_1503_);
if (v___x_1506_ == 0)
{
if (v_fst_1500_ == 0)
{
lean_dec_ref(v___x_1504_);
lean_dec_ref(v___y_1499_);
v___y_1445_ = v_snd_1501_;
goto v___jp_1444_;
}
else
{
lean_object* v___x_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; lean_object* v___x_1510_; lean_object* v___x_1511_; lean_object* v___x_1512_; lean_object* v___x_1513_; lean_object* v___x_1514_; uint8_t v___x_1515_; lean_object* v___x_1516_; lean_object* v___x_1517_; lean_object* v___x_1518_; lean_object* v___x_1519_; 
v___x_1507_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__1));
v___x_1508_ = lean_string_append(v___x_1507_, v___y_1499_);
v___x_1509_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__2));
v___x_1510_ = lean_string_append(v___x_1508_, v___x_1509_);
lean_inc_ref(v_dir_1440_);
v___x_1511_ = l_Lake_joinRelative(v_dir_1440_, v___x_1504_);
v___x_1512_ = lean_string_append(v___x_1510_, v___x_1511_);
v___x_1513_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__3));
v___x_1514_ = lean_string_append(v___x_1512_, v___x_1513_);
v___x_1515_ = 1;
v___x_1516_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1516_, 0, v___x_1514_);
lean_ctor_set_uint8(v___x_1516_, sizeof(void*)*1, v___x_1515_);
lean_inc_ref(v___y_1498_);
v___x_1517_ = lean_apply_2(v___y_1498_, v___x_1516_, lean_box(0));
v___x_1518_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__4));
lean_inc_ref(v___x_1511_);
v___x_1519_ = l_Lake_createParentDirs(v___x_1511_);
if (lean_obj_tag(v___x_1519_) == 0)
{
lean_object* v___x_1520_; 
lean_dec_ref_known(v___x_1519_, 1);
v___x_1520_ = lean_io_rename(v___y_1499_, v___x_1511_);
lean_dec_ref(v___x_1511_);
lean_dec_ref(v___y_1499_);
if (lean_obj_tag(v___x_1520_) == 0)
{
lean_object* v_a_1521_; lean_object* v___x_1523_; uint8_t v_isShared_1524_; uint8_t v_isSharedCheck_1528_; 
v_a_1521_ = lean_ctor_get(v___x_1520_, 0);
v_isSharedCheck_1528_ = !lean_is_exclusive(v___x_1520_);
if (v_isSharedCheck_1528_ == 0)
{
v___x_1523_ = v___x_1520_;
v_isShared_1524_ = v_isSharedCheck_1528_;
goto v_resetjp_1522_;
}
else
{
lean_inc(v_a_1521_);
lean_dec(v___x_1520_);
v___x_1523_ = lean_box(0);
v_isShared_1524_ = v_isSharedCheck_1528_;
goto v_resetjp_1522_;
}
v_resetjp_1522_:
{
lean_object* v___x_1526_; 
if (v_isShared_1524_ == 0)
{
lean_ctor_set_tag(v___x_1523_, 1);
v___x_1526_ = v___x_1523_;
goto v_reusejp_1525_;
}
else
{
lean_object* v_reuseFailAlloc_1527_; 
v_reuseFailAlloc_1527_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1527_, 0, v_a_1521_);
v___x_1526_ = v_reuseFailAlloc_1527_;
goto v_reusejp_1525_;
}
v_reusejp_1525_:
{
v___y_1472_ = v___x_1518_;
v___y_1473_ = v_snd_1501_;
v___y_1474_ = v___y_1498_;
v_val_1475_ = v___x_1526_;
goto v___jp_1471_;
}
}
}
else
{
lean_object* v_a_1529_; 
v_a_1529_ = lean_ctor_get(v___x_1520_, 0);
lean_inc(v_a_1529_);
lean_dec_ref_known(v___x_1520_, 1);
v___y_1491_ = v___x_1518_;
v___y_1492_ = v_snd_1501_;
v___y_1493_ = v___y_1498_;
v_a_1494_ = v_a_1529_;
goto v___jp_1490_;
}
}
else
{
lean_object* v_a_1530_; 
lean_dec_ref(v___x_1511_);
lean_dec_ref(v___y_1499_);
v_a_1530_ = lean_ctor_get(v___x_1519_, 0);
lean_inc(v_a_1530_);
lean_dec_ref_known(v___x_1519_, 1);
v___y_1491_ = v___x_1518_;
v___y_1492_ = v_snd_1501_;
v___y_1493_ = v___y_1498_;
v_a_1494_ = v_a_1530_;
goto v___jp_1490_;
}
}
}
else
{
lean_dec_ref(v___x_1504_);
lean_dec_ref(v___y_1499_);
v___y_1445_ = v_snd_1501_;
goto v___jp_1444_;
}
}
v___jp_1531_:
{
if (lean_obj_tag(v_packagesDir_x3f_1532_) == 1)
{
lean_object* v_val_1535_; lean_object* v___x_1536_; lean_object* v___x_1537_; uint8_t v___x_1538_; uint8_t v___x_1539_; 
v_val_1535_ = lean_ctor_get(v_packagesDir_x3f_1532_, 0);
lean_inc_n(v_val_1535_, 2);
lean_dec_ref_known(v_packagesDir_x3f_1532_, 1);
lean_inc_ref(v_dir_1440_);
v___x_1536_ = l_Lake_joinRelative(v_dir_1440_, v_val_1535_);
v___x_1537_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__4));
v___x_1538_ = l_System_FilePath_pathExists(v___x_1536_);
v___x_1539_ = lean_uint8_once(&l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__6, &l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__6_once, _init_l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__6);
if (v___x_1539_ == 0)
{
v___y_1497_ = v_val_1535_;
v___y_1498_ = v___y_1534_;
v___y_1499_ = v___x_1536_;
v_fst_1500_ = v___x_1538_;
v_snd_1501_ = v___y_1533_;
goto v___jp_1496_;
}
else
{
lean_object* v___x_1540_; size_t v___x_1541_; size_t v___x_1542_; lean_object* v___x_1543_; 
v___x_1540_ = lean_box(0);
v___x_1541_ = ((size_t)0ULL);
v___x_1542_ = lean_usize_once(&l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__7, &l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__7_once, _init_l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__7);
v___x_1543_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3(v___x_1537_, v___x_1541_, v___x_1542_, v___x_1540_, v___y_1534_);
if (lean_obj_tag(v___x_1543_) == 0)
{
lean_dec_ref_known(v___x_1543_, 1);
v___y_1497_ = v_val_1535_;
v___y_1498_ = v___y_1534_;
v___y_1499_ = v___x_1536_;
v_fst_1500_ = v___x_1538_;
v_snd_1501_ = v___y_1533_;
goto v___jp_1496_;
}
else
{
lean_object* v_a_1544_; lean_object* v___x_1546_; uint8_t v_isShared_1547_; uint8_t v_isSharedCheck_1551_; 
lean_dec_ref(v___x_1536_);
lean_dec(v_val_1535_);
lean_dec(v___y_1533_);
v_a_1544_ = lean_ctor_get(v___x_1543_, 0);
v_isSharedCheck_1551_ = !lean_is_exclusive(v___x_1543_);
if (v_isSharedCheck_1551_ == 0)
{
v___x_1546_ = v___x_1543_;
v_isShared_1547_ = v_isSharedCheck_1551_;
goto v_resetjp_1545_;
}
else
{
lean_inc(v_a_1544_);
lean_dec(v___x_1543_);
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
v_reuseFailAlloc_1550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1550_, 0, v_a_1544_);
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
}
else
{
lean_object* v___x_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; 
lean_dec(v_packagesDir_x3f_1532_);
v___x_1552_ = lean_box(0);
v___x_1553_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1553_, 0, v___x_1552_);
lean_ctor_set(v___x_1553_, 1, v___y_1533_);
v___x_1554_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1554_, 0, v___x_1553_);
return v___x_1554_;
}
}
v___jp_1557_:
{
if (lean_obj_tag(v_fst_1558_) == 0)
{
lean_object* v_a_1560_; lean_object* v___x_1562_; uint8_t v_isShared_1563_; uint8_t v_isSharedCheck_1607_; 
v_a_1560_ = lean_ctor_get(v_fst_1558_, 0);
v_isSharedCheck_1607_ = !lean_is_exclusive(v_fst_1558_);
if (v_isSharedCheck_1607_ == 0)
{
v___x_1562_ = v_fst_1558_;
v_isShared_1563_ = v_isSharedCheck_1607_;
goto v_resetjp_1561_;
}
else
{
lean_inc(v_a_1560_);
lean_dec(v_fst_1558_);
v___x_1562_ = lean_box(0);
v_isShared_1563_ = v_isSharedCheck_1607_;
goto v_resetjp_1561_;
}
v_resetjp_1561_:
{
if (lean_obj_tag(v_a_1560_) == 11)
{
lean_object* v___x_1564_; lean_object* v___x_1565_; 
lean_dec_ref_known(v_a_1560_, 2);
lean_del_object(v___x_1562_);
v___x_1564_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_mkDepLoadConfig___closed__0));
v___x_1565_ = l___private_Lake_Load_Resolve_0__Lake_reuseManifest___lam__0(v_toUpdate_1432_, v_depConfigs_1443_, v___x_1437_, v___x_1564_, v_snd_1559_, v_a_1434_);
if (lean_obj_tag(v___x_1565_) == 0)
{
lean_object* v_a_1566_; lean_object* v___x_1568_; uint8_t v_isShared_1569_; uint8_t v_isSharedCheck_1587_; 
v_a_1566_ = lean_ctor_get(v___x_1565_, 0);
v_isSharedCheck_1587_ = !lean_is_exclusive(v___x_1565_);
if (v_isSharedCheck_1587_ == 0)
{
v___x_1568_ = v___x_1565_;
v_isShared_1569_ = v_isSharedCheck_1587_;
goto v_resetjp_1567_;
}
else
{
lean_inc(v_a_1566_);
lean_dec(v___x_1565_);
v___x_1568_ = lean_box(0);
v_isShared_1569_ = v_isSharedCheck_1587_;
goto v_resetjp_1567_;
}
v_resetjp_1567_:
{
lean_object* v_snd_1570_; lean_object* v___x_1572_; uint8_t v_isShared_1573_; uint8_t v_isSharedCheck_1585_; 
v_snd_1570_ = lean_ctor_get(v_a_1566_, 1);
v_isSharedCheck_1585_ = !lean_is_exclusive(v_a_1566_);
if (v_isSharedCheck_1585_ == 0)
{
lean_object* v_unused_1586_; 
v_unused_1586_ = lean_ctor_get(v_a_1566_, 0);
lean_dec(v_unused_1586_);
v___x_1572_ = v_a_1566_;
v_isShared_1573_ = v_isSharedCheck_1585_;
goto v_resetjp_1571_;
}
else
{
lean_inc(v_snd_1570_);
lean_dec(v_a_1566_);
v___x_1572_ = lean_box(0);
v_isShared_1573_ = v_isSharedCheck_1585_;
goto v_resetjp_1571_;
}
v_resetjp_1571_:
{
lean_object* v___x_1574_; lean_object* v___x_1575_; uint8_t v___x_1576_; lean_object* v___x_1577_; lean_object* v___x_1578_; lean_object* v___x_1580_; 
v___x_1574_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__8));
v___x_1575_ = lean_string_append(v_rootName_1556_, v___x_1574_);
v___x_1576_ = 1;
v___x_1577_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1577_, 0, v___x_1575_);
lean_ctor_set_uint8(v___x_1577_, sizeof(void*)*1, v___x_1576_);
lean_inc_ref(v_a_1434_);
v___x_1578_ = lean_apply_2(v_a_1434_, v___x_1577_, lean_box(0));
if (v_isShared_1573_ == 0)
{
lean_ctor_set(v___x_1572_, 0, v___x_1578_);
v___x_1580_ = v___x_1572_;
goto v_reusejp_1579_;
}
else
{
lean_object* v_reuseFailAlloc_1584_; 
v_reuseFailAlloc_1584_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1584_, 0, v___x_1578_);
lean_ctor_set(v_reuseFailAlloc_1584_, 1, v_snd_1570_);
v___x_1580_ = v_reuseFailAlloc_1584_;
goto v_reusejp_1579_;
}
v_reusejp_1579_:
{
lean_object* v___x_1582_; 
if (v_isShared_1569_ == 0)
{
lean_ctor_set(v___x_1568_, 0, v___x_1580_);
v___x_1582_ = v___x_1568_;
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
lean_dec_ref(v_rootName_1556_);
return v___x_1565_;
}
}
else
{
if (lean_obj_tag(v_toUpdate_1432_) == 0)
{
lean_object* v___x_1588_; uint8_t v___x_1589_; lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1594_; 
lean_dec_ref_known(v_toUpdate_1432_, 5);
lean_dec(v_snd_1559_);
lean_dec_ref(v_rootName_1556_);
v___x_1588_ = lean_io_error_to_string(v_a_1560_);
v___x_1589_ = 3;
v___x_1590_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1590_, 0, v___x_1588_);
lean_ctor_set_uint8(v___x_1590_, sizeof(void*)*1, v___x_1589_);
lean_inc_ref(v_a_1434_);
v___x_1591_ = lean_apply_2(v_a_1434_, v___x_1590_, lean_box(0));
v___x_1592_ = lean_box(0);
if (v_isShared_1563_ == 0)
{
lean_ctor_set_tag(v___x_1562_, 1);
lean_ctor_set(v___x_1562_, 0, v___x_1592_);
v___x_1594_ = v___x_1562_;
goto v_reusejp_1593_;
}
else
{
lean_object* v_reuseFailAlloc_1595_; 
v_reuseFailAlloc_1595_ = lean_alloc_ctor(1, 1, 0);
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
lean_object* v___x_1596_; lean_object* v___x_1597_; lean_object* v___x_1598_; lean_object* v___x_1599_; uint8_t v___x_1600_; lean_object* v___x_1601_; lean_object* v___x_1602_; lean_object* v___x_1603_; lean_object* v___x_1605_; 
v___x_1596_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__9));
v___x_1597_ = lean_string_append(v_rootName_1556_, v___x_1596_);
v___x_1598_ = lean_io_error_to_string(v_a_1560_);
v___x_1599_ = lean_string_append(v___x_1597_, v___x_1598_);
lean_dec_ref(v___x_1598_);
v___x_1600_ = 2;
v___x_1601_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1601_, 0, v___x_1599_);
lean_ctor_set_uint8(v___x_1601_, sizeof(void*)*1, v___x_1600_);
lean_inc_ref(v_a_1434_);
v___x_1602_ = lean_apply_2(v_a_1434_, v___x_1601_, lean_box(0));
v___x_1603_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1603_, 0, v___x_1602_);
lean_ctor_set(v___x_1603_, 1, v_snd_1559_);
if (v_isShared_1563_ == 0)
{
lean_ctor_set(v___x_1562_, 0, v___x_1603_);
v___x_1605_ = v___x_1562_;
goto v_reusejp_1604_;
}
else
{
lean_object* v_reuseFailAlloc_1606_; 
v_reuseFailAlloc_1606_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1606_, 0, v___x_1603_);
v___x_1605_ = v_reuseFailAlloc_1606_;
goto v_reusejp_1604_;
}
v_reusejp_1604_:
{
return v___x_1605_;
}
}
}
}
}
else
{
lean_object* v_a_1608_; lean_object* v_packagesDir_x3f_1609_; lean_object* v_packages_1610_; lean_object* v___x_1611_; 
lean_dec_ref(v_rootName_1556_);
v_a_1608_ = lean_ctor_get(v_fst_1558_, 0);
lean_inc(v_a_1608_);
lean_dec_ref_known(v_fst_1558_, 1);
v_packagesDir_x3f_1609_ = lean_ctor_get(v_a_1608_, 2);
lean_inc(v_packagesDir_x3f_1609_);
v_packages_1610_ = lean_ctor_get(v_a_1608_, 3);
lean_inc_ref(v_packages_1610_);
lean_dec(v_a_1608_);
lean_inc(v_toUpdate_1432_);
v___x_1611_ = l___private_Lake_Load_Resolve_0__Lake_reuseManifest___lam__0(v_toUpdate_1432_, v_depConfigs_1443_, v___x_1437_, v_packages_1610_, v_snd_1559_, v_a_1434_);
if (lean_obj_tag(v___x_1611_) == 0)
{
lean_object* v_a_1612_; 
v_a_1612_ = lean_ctor_get(v___x_1611_, 0);
lean_inc(v_a_1612_);
lean_dec_ref_known(v___x_1611_, 1);
if (lean_obj_tag(v_toUpdate_1432_) == 0)
{
lean_object* v_snd_1613_; lean_object* v___x_1614_; uint8_t v___x_1615_; 
v_snd_1613_ = lean_ctor_get(v_a_1612_, 1);
lean_inc(v_snd_1613_);
lean_dec(v_a_1612_);
v___x_1614_ = lean_array_get_size(v_packages_1610_);
v___x_1615_ = lean_nat_dec_lt(v___x_1437_, v___x_1614_);
if (v___x_1615_ == 0)
{
lean_dec_ref_known(v_toUpdate_1432_, 5);
lean_dec_ref(v_packages_1610_);
v_packagesDir_x3f_1532_ = v_packagesDir_x3f_1609_;
v___y_1533_ = v_snd_1613_;
v___y_1534_ = v_a_1434_;
goto v___jp_1531_;
}
else
{
lean_object* v___x_1616_; size_t v___x_1617_; size_t v___x_1618_; lean_object* v___x_1619_; 
v___x_1616_ = lean_box(0);
v___x_1617_ = ((size_t)0ULL);
v___x_1618_ = lean_usize_of_nat(v___x_1614_);
v___x_1619_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__4___redArg(v_toUpdate_1432_, v_packages_1610_, v___x_1617_, v___x_1618_, v___x_1616_, v_snd_1613_);
lean_dec_ref(v_packages_1610_);
lean_dec_ref_known(v_toUpdate_1432_, 5);
if (lean_obj_tag(v___x_1619_) == 0)
{
lean_object* v_a_1620_; lean_object* v_snd_1621_; 
v_a_1620_ = lean_ctor_get(v___x_1619_, 0);
lean_inc(v_a_1620_);
lean_dec_ref_known(v___x_1619_, 1);
v_snd_1621_ = lean_ctor_get(v_a_1620_, 1);
lean_inc(v_snd_1621_);
lean_dec(v_a_1620_);
v_packagesDir_x3f_1532_ = v_packagesDir_x3f_1609_;
v___y_1533_ = v_snd_1621_;
v___y_1534_ = v_a_1434_;
goto v___jp_1531_;
}
else
{
lean_dec(v_packagesDir_x3f_1609_);
return v___x_1619_;
}
}
}
else
{
lean_object* v_snd_1622_; 
lean_dec_ref(v_packages_1610_);
v_snd_1622_ = lean_ctor_get(v_a_1612_, 1);
lean_inc(v_snd_1622_);
lean_dec(v_a_1612_);
v_packagesDir_x3f_1532_ = v_packagesDir_x3f_1609_;
v___y_1533_ = v_snd_1622_;
v___y_1534_ = v_a_1434_;
goto v___jp_1531_;
}
}
else
{
lean_dec_ref(v_packages_1610_);
lean_dec(v_packagesDir_x3f_1609_);
lean_dec(v_toUpdate_1432_);
return v___x_1611_;
}
}
}
v___jp_1625_:
{
uint8_t v___x_1627_; 
v___x_1627_ = lean_uint8_once(&l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__6, &l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__6_once, _init_l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__6);
if (v___x_1627_ == 0)
{
v_fst_1558_ = v_val_1626_;
v_snd_1559_ = v_a_1433_;
goto v___jp_1557_;
}
else
{
lean_object* v___x_1628_; size_t v___x_1629_; size_t v___x_1630_; lean_object* v___x_1631_; 
v___x_1628_ = lean_box(0);
v___x_1629_ = ((size_t)0ULL);
v___x_1630_ = lean_usize_once(&l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__7, &l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__7_once, _init_l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__7);
v___x_1631_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3(v___x_1624_, v___x_1629_, v___x_1630_, v___x_1628_, v_a_1434_);
if (lean_obj_tag(v___x_1631_) == 0)
{
lean_dec_ref_known(v___x_1631_, 1);
v_fst_1558_ = v_val_1626_;
v_snd_1559_ = v_a_1433_;
goto v___jp_1557_;
}
else
{
lean_object* v_a_1632_; lean_object* v___x_1634_; uint8_t v_isShared_1635_; uint8_t v_isSharedCheck_1639_; 
lean_dec_ref(v_val_1626_);
lean_dec_ref(v_rootName_1556_);
lean_dec(v_a_1433_);
lean_dec(v_toUpdate_1432_);
v_a_1632_ = lean_ctor_get(v___x_1631_, 0);
v_isSharedCheck_1639_ = !lean_is_exclusive(v___x_1631_);
if (v_isSharedCheck_1639_ == 0)
{
v___x_1634_ = v___x_1631_;
v_isShared_1635_ = v_isSharedCheck_1639_;
goto v_resetjp_1633_;
}
else
{
lean_inc(v_a_1632_);
lean_dec(v___x_1631_);
v___x_1634_ = lean_box(0);
v_isShared_1635_ = v_isSharedCheck_1639_;
goto v_resetjp_1633_;
}
v_resetjp_1633_:
{
lean_object* v___x_1637_; 
if (v_isShared_1635_ == 0)
{
v___x_1637_ = v___x_1634_;
goto v_reusejp_1636_;
}
else
{
lean_object* v_reuseFailAlloc_1638_; 
v_reuseFailAlloc_1638_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1638_, 0, v_a_1632_);
v___x_1637_ = v_reuseFailAlloc_1638_;
goto v_reusejp_1636_;
}
v_reusejp_1636_:
{
return v___x_1637_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_reuseManifest___boxed(lean_object* v_ws_1657_, lean_object* v_toUpdate_1658_, lean_object* v_a_1659_, lean_object* v_a_1660_, lean_object* v_a_1661_){
_start:
{
lean_object* v_res_1662_; 
v_res_1662_ = l___private_Lake_Load_Resolve_0__Lake_reuseManifest(v_ws_1657_, v_toUpdate_1658_, v_a_1659_, v_a_1660_);
lean_dec_ref(v_a_1660_);
lean_dec_ref(v_ws_1657_);
return v_res_1662_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__0(lean_object* v_as_1663_, size_t v_sz_1664_, size_t v_i_1665_, lean_object* v_b_1666_, lean_object* v___y_1667_, lean_object* v___y_1668_){
_start:
{
lean_object* v___x_1670_; 
v___x_1670_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__0___redArg(v_as_1663_, v_sz_1664_, v_i_1665_, v_b_1666_, v___y_1667_);
return v___x_1670_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__0___boxed(lean_object* v_as_1671_, lean_object* v_sz_1672_, lean_object* v_i_1673_, lean_object* v_b_1674_, lean_object* v___y_1675_, lean_object* v___y_1676_, lean_object* v___y_1677_){
_start:
{
size_t v_sz_boxed_1678_; size_t v_i_boxed_1679_; lean_object* v_res_1680_; 
v_sz_boxed_1678_ = lean_unbox_usize(v_sz_1672_);
lean_dec(v_sz_1672_);
v_i_boxed_1679_ = lean_unbox_usize(v_i_1673_);
lean_dec(v_i_1673_);
v_res_1680_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__0(v_as_1671_, v_sz_boxed_1678_, v_i_boxed_1679_, v_b_1674_, v___y_1675_, v___y_1676_);
lean_dec_ref(v___y_1676_);
lean_dec_ref(v_as_1671_);
return v_res_1680_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__4(lean_object* v_toUpdate_1681_, lean_object* v_as_1682_, size_t v_i_1683_, size_t v_stop_1684_, lean_object* v_b_1685_, lean_object* v___y_1686_, lean_object* v___y_1687_){
_start:
{
lean_object* v___x_1689_; 
v___x_1689_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__4___redArg(v_toUpdate_1681_, v_as_1682_, v_i_1683_, v_stop_1684_, v_b_1685_, v___y_1686_);
return v___x_1689_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__4___boxed(lean_object* v_toUpdate_1690_, lean_object* v_as_1691_, lean_object* v_i_1692_, lean_object* v_stop_1693_, lean_object* v_b_1694_, lean_object* v___y_1695_, lean_object* v___y_1696_, lean_object* v___y_1697_){
_start:
{
size_t v_i_boxed_1698_; size_t v_stop_boxed_1699_; lean_object* v_res_1700_; 
v_i_boxed_1698_ = lean_unbox_usize(v_i_1692_);
lean_dec(v_i_1692_);
v_stop_boxed_1699_ = lean_unbox_usize(v_stop_1693_);
lean_dec(v_stop_1693_);
v_res_1700_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__4(v_toUpdate_1690_, v_as_1691_, v_i_boxed_1698_, v_stop_boxed_1699_, v_b_1694_, v___y_1695_, v___y_1696_);
lean_dec_ref(v___y_1696_);
lean_dec_ref(v_as_1691_);
lean_dec(v_toUpdate_1690_);
return v_res_1700_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_addDependencyEntries_spec__0___flat(lean_object* v_pkgDir_1701_, lean_object* v_relPkgDir_1702_, lean_object* v_remoteUrl_1703_, lean_object* v_manifest_x3f_1704_, lean_object* v_manifestEntry_1705_, lean_object* v_as_1706_, size_t v_i_1707_, size_t v_stop_1708_, lean_object* v_b_1709_, lean_object* v___y_1710_, lean_object* v___y_1711_){
_start:
{
uint8_t v___x_1713_; 
v___x_1713_ = lean_usize_dec_eq(v_i_1707_, v_stop_1708_);
if (v___x_1713_ == 0)
{
lean_object* v___x_1714_; lean_object* v_name_1715_; lean_object* v_scope_1716_; lean_object* v_configFile_1717_; lean_object* v_manifestFile_x3f_1718_; lean_object* v_src_1719_; lean_object* v___x_1721_; uint8_t v_isShared_1722_; uint8_t v_isSharedCheck_1756_; 
v___x_1714_ = lean_array_uget(v_as_1706_, v_i_1707_);
v_name_1715_ = lean_ctor_get(v___x_1714_, 0);
v_scope_1716_ = lean_ctor_get(v___x_1714_, 1);
v_configFile_1717_ = lean_ctor_get(v___x_1714_, 2);
v_manifestFile_x3f_1718_ = lean_ctor_get(v___x_1714_, 3);
v_src_1719_ = lean_ctor_get(v___x_1714_, 4);
v_isSharedCheck_1756_ = !lean_is_exclusive(v___x_1714_);
if (v_isSharedCheck_1756_ == 0)
{
v___x_1721_ = v___x_1714_;
v_isShared_1722_ = v_isSharedCheck_1756_;
goto v_resetjp_1720_;
}
else
{
lean_inc(v_src_1719_);
lean_inc(v_manifestFile_x3f_1718_);
lean_inc(v_configFile_1717_);
lean_inc(v_scope_1716_);
lean_inc(v_name_1715_);
lean_dec(v___x_1714_);
v___x_1721_ = lean_box(0);
v_isShared_1722_ = v_isSharedCheck_1756_;
goto v_resetjp_1720_;
}
v_resetjp_1720_:
{
lean_object* v_fst_1724_; lean_object* v_snd_1725_; uint8_t v___x_1729_; 
v___x_1729_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_name_1715_, v___y_1710_);
if (v___x_1729_ == 0)
{
lean_object* v___y_1731_; lean_object* v_name_1732_; uint8_t v___x_1735_; 
v___x_1735_ = 1;
if (lean_obj_tag(v_src_1719_) == 0)
{
uint8_t v_copy_1736_; 
v_copy_1736_ = lean_ctor_get_uint8(v_src_1719_, sizeof(void*)*1);
if (v_copy_1736_ == 0)
{
lean_object* v_dir_1737_; lean_object* v___x_1739_; uint8_t v_isShared_1740_; uint8_t v_isSharedCheck_1748_; 
v_dir_1737_ = lean_ctor_get(v_src_1719_, 0);
v_isSharedCheck_1748_ = !lean_is_exclusive(v_src_1719_);
if (v_isSharedCheck_1748_ == 0)
{
v___x_1739_ = v_src_1719_;
v_isShared_1740_ = v_isSharedCheck_1748_;
goto v_resetjp_1738_;
}
else
{
lean_inc(v_dir_1737_);
lean_dec(v_src_1719_);
v___x_1739_ = lean_box(0);
v_isShared_1740_ = v_isSharedCheck_1748_;
goto v_resetjp_1738_;
}
v_resetjp_1738_:
{
lean_object* v___x_1741_; lean_object* v___x_1743_; 
lean_inc_ref(v_relPkgDir_1702_);
v___x_1741_ = l_Lake_joinRelative(v_relPkgDir_1702_, v_dir_1737_);
if (v_isShared_1740_ == 0)
{
lean_ctor_set(v___x_1739_, 0, v___x_1741_);
v___x_1743_ = v___x_1739_;
goto v_reusejp_1742_;
}
else
{
lean_object* v_reuseFailAlloc_1747_; 
v_reuseFailAlloc_1747_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_1747_, 0, v___x_1741_);
lean_ctor_set_uint8(v_reuseFailAlloc_1747_, sizeof(void*)*1, v_copy_1736_);
v___x_1743_ = v_reuseFailAlloc_1747_;
goto v_reusejp_1742_;
}
v_reusejp_1742_:
{
lean_object* v___x_1745_; 
lean_inc(v_name_1715_);
if (v_isShared_1722_ == 0)
{
lean_ctor_set(v___x_1721_, 4, v___x_1743_);
v___x_1745_ = v___x_1721_;
goto v_reusejp_1744_;
}
else
{
lean_object* v_reuseFailAlloc_1746_; 
v_reuseFailAlloc_1746_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1746_, 0, v_name_1715_);
lean_ctor_set(v_reuseFailAlloc_1746_, 1, v_scope_1716_);
lean_ctor_set(v_reuseFailAlloc_1746_, 2, v_configFile_1717_);
lean_ctor_set(v_reuseFailAlloc_1746_, 3, v_manifestFile_x3f_1718_);
lean_ctor_set(v_reuseFailAlloc_1746_, 4, v___x_1743_);
v___x_1745_ = v_reuseFailAlloc_1746_;
goto v_reusejp_1744_;
}
v_reusejp_1744_:
{
lean_ctor_set_uint8(v___x_1745_, sizeof(void*)*5, v___x_1735_);
v___y_1731_ = v___x_1745_;
v_name_1732_ = v_name_1715_;
goto v___jp_1730_;
}
}
}
}
else
{
lean_object* v___x_1750_; 
lean_inc(v_name_1715_);
if (v_isShared_1722_ == 0)
{
v___x_1750_ = v___x_1721_;
goto v_reusejp_1749_;
}
else
{
lean_object* v_reuseFailAlloc_1751_; 
v_reuseFailAlloc_1751_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1751_, 0, v_name_1715_);
lean_ctor_set(v_reuseFailAlloc_1751_, 1, v_scope_1716_);
lean_ctor_set(v_reuseFailAlloc_1751_, 2, v_configFile_1717_);
lean_ctor_set(v_reuseFailAlloc_1751_, 3, v_manifestFile_x3f_1718_);
lean_ctor_set(v_reuseFailAlloc_1751_, 4, v_src_1719_);
v___x_1750_ = v_reuseFailAlloc_1751_;
goto v_reusejp_1749_;
}
v_reusejp_1749_:
{
lean_ctor_set_uint8(v___x_1750_, sizeof(void*)*5, v___x_1735_);
v___y_1731_ = v___x_1750_;
v_name_1732_ = v_name_1715_;
goto v___jp_1730_;
}
}
}
else
{
lean_object* v___x_1753_; 
lean_inc(v_name_1715_);
if (v_isShared_1722_ == 0)
{
v___x_1753_ = v___x_1721_;
goto v_reusejp_1752_;
}
else
{
lean_object* v_reuseFailAlloc_1754_; 
v_reuseFailAlloc_1754_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_1754_, 0, v_name_1715_);
lean_ctor_set(v_reuseFailAlloc_1754_, 1, v_scope_1716_);
lean_ctor_set(v_reuseFailAlloc_1754_, 2, v_configFile_1717_);
lean_ctor_set(v_reuseFailAlloc_1754_, 3, v_manifestFile_x3f_1718_);
lean_ctor_set(v_reuseFailAlloc_1754_, 4, v_src_1719_);
v___x_1753_ = v_reuseFailAlloc_1754_;
goto v_reusejp_1752_;
}
v_reusejp_1752_:
{
lean_ctor_set_uint8(v___x_1753_, sizeof(void*)*5, v___x_1735_);
v___y_1731_ = v___x_1753_;
v_name_1732_ = v_name_1715_;
goto v___jp_1730_;
}
}
v___jp_1730_:
{
lean_object* v___x_1733_; lean_object* v___x_1734_; 
v___x_1733_ = lean_box(0);
v___x_1734_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_name_1732_, v___y_1731_, v___y_1710_);
v_fst_1724_ = v___x_1733_;
v_snd_1725_ = v___x_1734_;
goto v___jp_1723_;
}
}
else
{
lean_object* v___x_1755_; 
lean_del_object(v___x_1721_);
lean_dec_ref(v_src_1719_);
lean_dec(v_manifestFile_x3f_1718_);
lean_dec_ref(v_configFile_1717_);
lean_dec_ref(v_scope_1716_);
lean_dec(v_name_1715_);
v___x_1755_ = lean_box(0);
v_fst_1724_ = v___x_1755_;
v_snd_1725_ = v___y_1710_;
goto v___jp_1723_;
}
v___jp_1723_:
{
size_t v___x_1726_; size_t v___x_1727_; 
v___x_1726_ = ((size_t)1ULL);
v___x_1727_ = lean_usize_add(v_i_1707_, v___x_1726_);
v_i_1707_ = v___x_1727_;
v_b_1709_ = v_fst_1724_;
v___y_1710_ = v_snd_1725_;
goto _start;
}
}
}
else
{
lean_object* v___x_1757_; lean_object* v___x_1758_; 
lean_dec_ref(v_relPkgDir_1702_);
v___x_1757_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1757_, 0, v_b_1709_);
lean_ctor_set(v___x_1757_, 1, v___y_1710_);
v___x_1758_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1758_, 0, v___x_1757_);
return v___x_1758_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_addDependencyEntries_spec__0___flat___boxed(lean_object* v_pkgDir_1759_, lean_object* v_relPkgDir_1760_, lean_object* v_remoteUrl_1761_, lean_object* v_manifest_x3f_1762_, lean_object* v_manifestEntry_1763_, lean_object* v_as_1764_, lean_object* v_i_1765_, lean_object* v_stop_1766_, lean_object* v_b_1767_, lean_object* v___y_1768_, lean_object* v___y_1769_, lean_object* v___y_1770_){
_start:
{
size_t v_i_boxed_1771_; size_t v_stop_boxed_1772_; lean_object* v_res_1773_; 
v_i_boxed_1771_ = lean_unbox_usize(v_i_1765_);
lean_dec(v_i_1765_);
v_stop_boxed_1772_ = lean_unbox_usize(v_stop_1766_);
lean_dec(v_stop_1766_);
v_res_1773_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_addDependencyEntries_spec__0___flat(v_pkgDir_1759_, v_relPkgDir_1760_, v_remoteUrl_1761_, v_manifest_x3f_1762_, v_manifestEntry_1763_, v_as_1764_, v_i_boxed_1771_, v_stop_boxed_1772_, v_b_1767_, v___y_1768_, v___y_1769_);
lean_dec_ref(v___y_1769_);
lean_dec_ref(v_as_1764_);
lean_dec_ref(v_manifestEntry_1763_);
lean_dec_ref(v_manifest_x3f_1762_);
lean_dec_ref(v_remoteUrl_1761_);
lean_dec_ref(v_pkgDir_1759_);
return v_res_1773_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_addDependencyEntries(lean_object* v_dep_1776_, lean_object* v_a_1777_, lean_object* v_a_1778_){
_start:
{
lean_object* v_manifestEntry_1780_; lean_object* v_pkgDir_1781_; lean_object* v_relPkgDir_1782_; lean_object* v_remoteUrl_1783_; lean_object* v_manifest_x3f_1784_; lean_object* v_name_1785_; lean_object* v_manifestFile_x3f_1786_; lean_object* v___y_1788_; lean_object* v_fst_1789_; lean_object* v_snd_1790_; lean_object* v___y_1839_; lean_object* v___y_1840_; lean_object* v___y_1841_; lean_object* v_val_1842_; lean_object* v___y_1858_; 
v_manifestEntry_1780_ = lean_ctor_get(v_dep_1776_, 4);
lean_inc_ref(v_manifestEntry_1780_);
v_pkgDir_1781_ = lean_ctor_get(v_dep_1776_, 0);
lean_inc_ref(v_pkgDir_1781_);
v_relPkgDir_1782_ = lean_ctor_get(v_dep_1776_, 1);
lean_inc_ref(v_relPkgDir_1782_);
v_remoteUrl_1783_ = lean_ctor_get(v_dep_1776_, 2);
lean_inc_ref(v_remoteUrl_1783_);
v_manifest_x3f_1784_ = lean_ctor_get(v_dep_1776_, 3);
lean_inc_ref(v_manifest_x3f_1784_);
lean_dec_ref(v_dep_1776_);
v_name_1785_ = lean_ctor_get(v_manifestEntry_1780_, 0);
v_manifestFile_x3f_1786_ = lean_ctor_get(v_manifestEntry_1780_, 3);
if (lean_obj_tag(v_manifestFile_x3f_1786_) == 0)
{
lean_object* v___x_1878_; lean_object* v___x_1879_; 
v___x_1878_ = l_Lake_defaultManifestFile;
lean_inc_ref(v_pkgDir_1781_);
v___x_1879_ = l_Lake_joinRelative(v_pkgDir_1781_, v___x_1878_);
v___y_1858_ = v___x_1879_;
goto v___jp_1857_;
}
else
{
lean_object* v_val_1880_; lean_object* v___x_1881_; 
v_val_1880_ = lean_ctor_get(v_manifestFile_x3f_1786_, 0);
lean_inc(v_val_1880_);
lean_inc_ref(v_pkgDir_1781_);
v___x_1881_ = l_Lake_joinRelative(v_pkgDir_1781_, v_val_1880_);
v___y_1858_ = v___x_1881_;
goto v___jp_1857_;
}
v___jp_1787_:
{
if (lean_obj_tag(v_fst_1789_) == 0)
{
lean_object* v_a_1791_; lean_object* v___x_1793_; uint8_t v_isShared_1794_; uint8_t v_isSharedCheck_1820_; 
lean_inc(v_name_1785_);
lean_dec_ref(v_manifest_x3f_1784_);
lean_dec_ref(v_remoteUrl_1783_);
lean_dec_ref(v_relPkgDir_1782_);
lean_dec_ref(v_pkgDir_1781_);
lean_dec_ref(v_manifestEntry_1780_);
v_a_1791_ = lean_ctor_get(v_fst_1789_, 0);
v_isSharedCheck_1820_ = !lean_is_exclusive(v_fst_1789_);
if (v_isSharedCheck_1820_ == 0)
{
v___x_1793_ = v_fst_1789_;
v_isShared_1794_ = v_isSharedCheck_1820_;
goto v_resetjp_1792_;
}
else
{
lean_inc(v_a_1791_);
lean_dec(v_fst_1789_);
v___x_1793_ = lean_box(0);
v_isShared_1794_ = v_isSharedCheck_1820_;
goto v_resetjp_1792_;
}
v_resetjp_1792_:
{
if (lean_obj_tag(v_a_1791_) == 11)
{
uint8_t v___x_1795_; lean_object* v___x_1796_; lean_object* v___x_1797_; lean_object* v___x_1798_; lean_object* v___x_1799_; uint8_t v___x_1800_; lean_object* v___x_1801_; lean_object* v___x_1802_; lean_object* v___x_1803_; lean_object* v___x_1805_; 
lean_dec_ref_known(v_a_1791_, 2);
v___x_1795_ = 0;
v___x_1796_ = l_Lean_Name_toString(v_name_1785_, v___x_1795_);
v___x_1797_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_addDependencyEntries___closed__0));
v___x_1798_ = lean_string_append(v___x_1796_, v___x_1797_);
v___x_1799_ = lean_string_append(v___x_1798_, v___y_1788_);
lean_dec_ref(v___y_1788_);
v___x_1800_ = 2;
v___x_1801_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1801_, 0, v___x_1799_);
lean_ctor_set_uint8(v___x_1801_, sizeof(void*)*1, v___x_1800_);
lean_inc_ref(v_a_1778_);
v___x_1802_ = lean_apply_2(v_a_1778_, v___x_1801_, lean_box(0));
v___x_1803_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1803_, 0, v___x_1802_);
lean_ctor_set(v___x_1803_, 1, v_snd_1790_);
if (v_isShared_1794_ == 0)
{
lean_ctor_set(v___x_1793_, 0, v___x_1803_);
v___x_1805_ = v___x_1793_;
goto v_reusejp_1804_;
}
else
{
lean_object* v_reuseFailAlloc_1806_; 
v_reuseFailAlloc_1806_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1806_, 0, v___x_1803_);
v___x_1805_ = v_reuseFailAlloc_1806_;
goto v_reusejp_1804_;
}
v_reusejp_1804_:
{
return v___x_1805_;
}
}
else
{
uint8_t v___x_1807_; lean_object* v___x_1808_; lean_object* v___x_1809_; lean_object* v___x_1810_; lean_object* v___x_1811_; lean_object* v___x_1812_; uint8_t v___x_1813_; lean_object* v___x_1814_; lean_object* v___x_1815_; lean_object* v___x_1816_; lean_object* v___x_1818_; 
lean_dec_ref(v___y_1788_);
v___x_1807_ = 0;
v___x_1808_ = l_Lean_Name_toString(v_name_1785_, v___x_1807_);
v___x_1809_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_addDependencyEntries___closed__1));
v___x_1810_ = lean_string_append(v___x_1808_, v___x_1809_);
v___x_1811_ = lean_io_error_to_string(v_a_1791_);
v___x_1812_ = lean_string_append(v___x_1810_, v___x_1811_);
lean_dec_ref(v___x_1811_);
v___x_1813_ = 2;
v___x_1814_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_1814_, 0, v___x_1812_);
lean_ctor_set_uint8(v___x_1814_, sizeof(void*)*1, v___x_1813_);
lean_inc_ref(v_a_1778_);
v___x_1815_ = lean_apply_2(v_a_1778_, v___x_1814_, lean_box(0));
v___x_1816_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1816_, 0, v___x_1815_);
lean_ctor_set(v___x_1816_, 1, v_snd_1790_);
if (v_isShared_1794_ == 0)
{
lean_ctor_set(v___x_1793_, 0, v___x_1816_);
v___x_1818_ = v___x_1793_;
goto v_reusejp_1817_;
}
else
{
lean_object* v_reuseFailAlloc_1819_; 
v_reuseFailAlloc_1819_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1819_, 0, v___x_1816_);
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
else
{
lean_object* v_a_1821_; lean_object* v___x_1823_; uint8_t v_isShared_1824_; uint8_t v_isSharedCheck_1837_; 
lean_dec_ref(v___y_1788_);
v_a_1821_ = lean_ctor_get(v_fst_1789_, 0);
v_isSharedCheck_1837_ = !lean_is_exclusive(v_fst_1789_);
if (v_isSharedCheck_1837_ == 0)
{
v___x_1823_ = v_fst_1789_;
v_isShared_1824_ = v_isSharedCheck_1837_;
goto v_resetjp_1822_;
}
else
{
lean_inc(v_a_1821_);
lean_dec(v_fst_1789_);
v___x_1823_ = lean_box(0);
v_isShared_1824_ = v_isSharedCheck_1837_;
goto v_resetjp_1822_;
}
v_resetjp_1822_:
{
lean_object* v_packages_1825_; lean_object* v___x_1826_; lean_object* v___x_1827_; lean_object* v___x_1828_; uint8_t v___x_1829_; 
v_packages_1825_ = lean_ctor_get(v_a_1821_, 3);
lean_inc_ref(v_packages_1825_);
lean_dec(v_a_1821_);
v___x_1826_ = lean_unsigned_to_nat(0u);
v___x_1827_ = lean_array_get_size(v_packages_1825_);
v___x_1828_ = lean_box(0);
v___x_1829_ = lean_nat_dec_lt(v___x_1826_, v___x_1827_);
if (v___x_1829_ == 0)
{
lean_object* v___x_1830_; lean_object* v___x_1832_; 
lean_dec_ref(v_packages_1825_);
lean_dec_ref(v_manifest_x3f_1784_);
lean_dec_ref(v_remoteUrl_1783_);
lean_dec_ref(v_relPkgDir_1782_);
lean_dec_ref(v_pkgDir_1781_);
lean_dec_ref(v_manifestEntry_1780_);
v___x_1830_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1830_, 0, v___x_1828_);
lean_ctor_set(v___x_1830_, 1, v_snd_1790_);
if (v_isShared_1824_ == 0)
{
lean_ctor_set_tag(v___x_1823_, 0);
lean_ctor_set(v___x_1823_, 0, v___x_1830_);
v___x_1832_ = v___x_1823_;
goto v_reusejp_1831_;
}
else
{
lean_object* v_reuseFailAlloc_1833_; 
v_reuseFailAlloc_1833_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1833_, 0, v___x_1830_);
v___x_1832_ = v_reuseFailAlloc_1833_;
goto v_reusejp_1831_;
}
v_reusejp_1831_:
{
return v___x_1832_;
}
}
else
{
size_t v___x_1834_; size_t v___x_1835_; lean_object* v___x_1836_; 
lean_del_object(v___x_1823_);
v___x_1834_ = ((size_t)0ULL);
v___x_1835_ = lean_usize_of_nat(v___x_1827_);
v___x_1836_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_addDependencyEntries_spec__0___flat(v_pkgDir_1781_, v_relPkgDir_1782_, v_remoteUrl_1783_, v_manifest_x3f_1784_, v_manifestEntry_1780_, v_packages_1825_, v___x_1834_, v___x_1835_, v___x_1828_, v_snd_1790_, v_a_1778_);
lean_dec_ref(v_packages_1825_);
lean_dec_ref(v_manifestEntry_1780_);
lean_dec_ref(v_manifest_x3f_1784_);
lean_dec_ref(v_remoteUrl_1783_);
lean_dec_ref(v_pkgDir_1781_);
return v___x_1836_;
}
}
}
}
v___jp_1838_:
{
lean_object* v___x_1843_; uint8_t v___x_1844_; 
v___x_1843_ = lean_array_get_size(v___y_1840_);
v___x_1844_ = lean_nat_dec_lt(v___y_1839_, v___x_1843_);
if (v___x_1844_ == 0)
{
v___y_1788_ = v___y_1841_;
v_fst_1789_ = v_val_1842_;
v_snd_1790_ = v_a_1777_;
goto v___jp_1787_;
}
else
{
lean_object* v___x_1845_; size_t v___x_1846_; size_t v___x_1847_; lean_object* v___x_1848_; 
v___x_1845_ = lean_box(0);
v___x_1846_ = ((size_t)0ULL);
v___x_1847_ = lean_usize_of_nat(v___x_1843_);
v___x_1848_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3(v___y_1840_, v___x_1846_, v___x_1847_, v___x_1845_, v_a_1778_);
if (lean_obj_tag(v___x_1848_) == 0)
{
lean_dec_ref_known(v___x_1848_, 1);
v___y_1788_ = v___y_1841_;
v_fst_1789_ = v_val_1842_;
v_snd_1790_ = v_a_1777_;
goto v___jp_1787_;
}
else
{
lean_object* v_a_1849_; lean_object* v___x_1851_; uint8_t v_isShared_1852_; uint8_t v_isSharedCheck_1856_; 
lean_dec_ref(v_val_1842_);
lean_dec_ref(v___y_1841_);
lean_dec_ref(v_manifest_x3f_1784_);
lean_dec_ref(v_remoteUrl_1783_);
lean_dec_ref(v_relPkgDir_1782_);
lean_dec_ref(v_pkgDir_1781_);
lean_dec_ref(v_manifestEntry_1780_);
lean_dec(v_a_1777_);
v_a_1849_ = lean_ctor_get(v___x_1848_, 0);
v_isSharedCheck_1856_ = !lean_is_exclusive(v___x_1848_);
if (v_isSharedCheck_1856_ == 0)
{
v___x_1851_ = v___x_1848_;
v_isShared_1852_ = v_isSharedCheck_1856_;
goto v_resetjp_1850_;
}
else
{
lean_inc(v_a_1849_);
lean_dec(v___x_1848_);
v___x_1851_ = lean_box(0);
v_isShared_1852_ = v_isSharedCheck_1856_;
goto v_resetjp_1850_;
}
v_resetjp_1850_:
{
lean_object* v___x_1854_; 
if (v_isShared_1852_ == 0)
{
v___x_1854_ = v___x_1851_;
goto v_reusejp_1853_;
}
else
{
lean_object* v_reuseFailAlloc_1855_; 
v_reuseFailAlloc_1855_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1855_, 0, v_a_1849_);
v___x_1854_ = v_reuseFailAlloc_1855_;
goto v_reusejp_1853_;
}
v_reusejp_1853_:
{
return v___x_1854_;
}
}
}
}
}
v___jp_1857_:
{
lean_object* v___x_1859_; lean_object* v___x_1860_; lean_object* v___x_1861_; 
v___x_1859_ = lean_unsigned_to_nat(0u);
v___x_1860_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__4));
lean_inc_ref(v___y_1858_);
v___x_1861_ = l_Lake_Manifest_load(v___y_1858_);
if (lean_obj_tag(v___x_1861_) == 0)
{
lean_object* v_a_1862_; lean_object* v___x_1864_; uint8_t v_isShared_1865_; uint8_t v_isSharedCheck_1869_; 
v_a_1862_ = lean_ctor_get(v___x_1861_, 0);
v_isSharedCheck_1869_ = !lean_is_exclusive(v___x_1861_);
if (v_isSharedCheck_1869_ == 0)
{
v___x_1864_ = v___x_1861_;
v_isShared_1865_ = v_isSharedCheck_1869_;
goto v_resetjp_1863_;
}
else
{
lean_inc(v_a_1862_);
lean_dec(v___x_1861_);
v___x_1864_ = lean_box(0);
v_isShared_1865_ = v_isSharedCheck_1869_;
goto v_resetjp_1863_;
}
v_resetjp_1863_:
{
lean_object* v___x_1867_; 
if (v_isShared_1865_ == 0)
{
lean_ctor_set_tag(v___x_1864_, 1);
v___x_1867_ = v___x_1864_;
goto v_reusejp_1866_;
}
else
{
lean_object* v_reuseFailAlloc_1868_; 
v_reuseFailAlloc_1868_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1868_, 0, v_a_1862_);
v___x_1867_ = v_reuseFailAlloc_1868_;
goto v_reusejp_1866_;
}
v_reusejp_1866_:
{
v___y_1839_ = v___x_1859_;
v___y_1840_ = v___x_1860_;
v___y_1841_ = v___y_1858_;
v_val_1842_ = v___x_1867_;
goto v___jp_1838_;
}
}
}
else
{
lean_object* v_a_1870_; lean_object* v___x_1872_; uint8_t v_isShared_1873_; uint8_t v_isSharedCheck_1877_; 
v_a_1870_ = lean_ctor_get(v___x_1861_, 0);
v_isSharedCheck_1877_ = !lean_is_exclusive(v___x_1861_);
if (v_isSharedCheck_1877_ == 0)
{
v___x_1872_ = v___x_1861_;
v_isShared_1873_ = v_isSharedCheck_1877_;
goto v_resetjp_1871_;
}
else
{
lean_inc(v_a_1870_);
lean_dec(v___x_1861_);
v___x_1872_ = lean_box(0);
v_isShared_1873_ = v_isSharedCheck_1877_;
goto v_resetjp_1871_;
}
v_resetjp_1871_:
{
lean_object* v___x_1875_; 
if (v_isShared_1873_ == 0)
{
lean_ctor_set_tag(v___x_1872_, 0);
v___x_1875_ = v___x_1872_;
goto v_reusejp_1874_;
}
else
{
lean_object* v_reuseFailAlloc_1876_; 
v_reuseFailAlloc_1876_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1876_, 0, v_a_1870_);
v___x_1875_ = v_reuseFailAlloc_1876_;
goto v_reusejp_1874_;
}
v_reusejp_1874_:
{
v___y_1839_ = v___x_1859_;
v___y_1840_ = v___x_1860_;
v___y_1841_ = v___y_1858_;
v_val_1842_ = v___x_1875_;
goto v___jp_1838_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_addDependencyEntries___boxed(lean_object* v_dep_1882_, lean_object* v_a_1883_, lean_object* v_a_1884_, lean_object* v_a_1885_){
_start:
{
lean_object* v_res_1886_; 
v_res_1886_ = l___private_Lake_Load_Resolve_0__Lake_addDependencyEntries(v_dep_1882_, v_a_1883_, v_a_1884_);
lean_dec_ref(v_a_1884_);
return v_res_1886_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_addDependencyEntries_spec__0(lean_object* v_dep_1887_, lean_object* v_as_1888_, size_t v_i_1889_, size_t v_stop_1890_, lean_object* v_b_1891_, lean_object* v___y_1892_, lean_object* v___y_1893_){
_start:
{
lean_object* v___f_1895_; lean_object* v___f_1896_; lean_object* v___f_1897_; lean_object* v___f_1898_; lean_object* v___f_1899_; lean_object* v___x_1900_; 
v___f_1895_ = lean_ctor_get(v_dep_1887_, 0);
lean_inc_ref(v___f_1895_);
v___f_1896_ = lean_ctor_get(v_dep_1887_, 1);
lean_inc_ref(v___f_1896_);
v___f_1897_ = lean_ctor_get(v_dep_1887_, 2);
lean_inc_ref(v___f_1897_);
v___f_1898_ = lean_ctor_get(v_dep_1887_, 3);
lean_inc_ref(v___f_1898_);
v___f_1899_ = lean_ctor_get(v_dep_1887_, 4);
lean_inc_ref(v___f_1899_);
lean_dec_ref(v_dep_1887_);
v___x_1900_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_addDependencyEntries_spec__0___flat(v___f_1895_, v___f_1896_, v___f_1897_, v___f_1898_, v___f_1899_, v_as_1888_, v_i_1889_, v_stop_1890_, v_b_1891_, v___y_1892_, v___y_1893_);
lean_dec_ref(v___f_1899_);
lean_dec_ref(v___f_1898_);
lean_dec_ref(v___f_1897_);
lean_dec_ref(v___f_1895_);
return v___x_1900_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_addDependencyEntries_spec__0___boxed(lean_object* v_dep_1901_, lean_object* v_as_1902_, lean_object* v_i_1903_, lean_object* v_stop_1904_, lean_object* v_b_1905_, lean_object* v___y_1906_, lean_object* v___y_1907_, lean_object* v___y_1908_){
_start:
{
size_t v_i_boxed_1909_; size_t v_stop_boxed_1910_; lean_object* v_res_1911_; 
v_i_boxed_1909_ = lean_unbox_usize(v_i_1903_);
lean_dec(v_i_1903_);
v_stop_boxed_1910_ = lean_unbox_usize(v_stop_1904_);
lean_dec(v_stop_1904_);
v_res_1911_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_addDependencyEntries_spec__0(v_dep_1901_, v_as_1902_, v_i_boxed_1909_, v_stop_boxed_1910_, v_b_1905_, v___y_1906_, v___y_1907_);
lean_dec_ref(v___y_1907_);
lean_dec_ref(v_as_1902_);
return v_res_1911_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_updateAndMaterializeDep(lean_object* v_ws_1913_, lean_object* v_pkg_1914_, lean_object* v_dep_1915_, lean_object* v_a_1916_, lean_object* v_a_1917_){
_start:
{
lean_object* v_name_1919_; lean_object* v___x_1920_; 
v_name_1919_ = lean_ctor_get(v_dep_1915_, 0);
v___x_1920_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_a_1916_, v_name_1919_);
if (lean_obj_tag(v___x_1920_) == 1)
{
lean_object* v_val_1921_; lean_object* v_lakeEnv_1922_; lean_object* v_packages_1923_; lean_object* v___x_1924_; lean_object* v___x_1925_; lean_object* v_config_1926_; lean_object* v_dir_1927_; lean_object* v_toWorkspaceConfig_1928_; lean_object* v___x_1929_; lean_object* v___x_1930_; 
lean_dec_ref(v_dep_1915_);
lean_dec_ref(v_pkg_1914_);
v_val_1921_ = lean_ctor_get(v___x_1920_, 0);
lean_inc(v_val_1921_);
lean_dec_ref_known(v___x_1920_, 1);
v_lakeEnv_1922_ = lean_ctor_get(v_ws_1913_, 0);
lean_inc_ref(v_lakeEnv_1922_);
v_packages_1923_ = lean_ctor_get(v_ws_1913_, 4);
lean_inc_ref(v_packages_1923_);
lean_dec_ref(v_ws_1913_);
v___x_1924_ = lean_unsigned_to_nat(0u);
v___x_1925_ = lean_array_fget(v_packages_1923_, v___x_1924_);
lean_dec_ref(v_packages_1923_);
v_config_1926_ = lean_ctor_get(v___x_1925_, 6);
lean_inc_ref(v_config_1926_);
v_dir_1927_ = lean_ctor_get(v___x_1925_, 4);
lean_inc_ref(v_dir_1927_);
lean_dec(v___x_1925_);
v_toWorkspaceConfig_1928_ = lean_ctor_get(v_config_1926_, 0);
lean_inc_ref(v_toWorkspaceConfig_1928_);
lean_dec_ref(v_config_1926_);
v___x_1929_ = l_System_FilePath_normalize(v_toWorkspaceConfig_1928_);
v___x_1930_ = l_Lake_PackageEntry_materialize(v_val_1921_, v_lakeEnv_1922_, v_dir_1927_, v___x_1929_, v_a_1917_);
lean_dec_ref(v_lakeEnv_1922_);
if (lean_obj_tag(v___x_1930_) == 0)
{
lean_object* v_a_1931_; lean_object* v___x_1933_; uint8_t v_isShared_1934_; uint8_t v_isSharedCheck_1939_; 
v_a_1931_ = lean_ctor_get(v___x_1930_, 0);
v_isSharedCheck_1939_ = !lean_is_exclusive(v___x_1930_);
if (v_isSharedCheck_1939_ == 0)
{
v___x_1933_ = v___x_1930_;
v_isShared_1934_ = v_isSharedCheck_1939_;
goto v_resetjp_1932_;
}
else
{
lean_inc(v_a_1931_);
lean_dec(v___x_1930_);
v___x_1933_ = lean_box(0);
v_isShared_1934_ = v_isSharedCheck_1939_;
goto v_resetjp_1932_;
}
v_resetjp_1932_:
{
lean_object* v___x_1935_; lean_object* v___x_1937_; 
v___x_1935_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1935_, 0, v_a_1931_);
lean_ctor_set(v___x_1935_, 1, v_a_1916_);
if (v_isShared_1934_ == 0)
{
lean_ctor_set(v___x_1933_, 0, v___x_1935_);
v___x_1937_ = v___x_1933_;
goto v_reusejp_1936_;
}
else
{
lean_object* v_reuseFailAlloc_1938_; 
v_reuseFailAlloc_1938_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1938_, 0, v___x_1935_);
v___x_1937_ = v_reuseFailAlloc_1938_;
goto v_reusejp_1936_;
}
v_reusejp_1936_:
{
return v___x_1937_;
}
}
}
else
{
lean_object* v_a_1940_; lean_object* v___x_1942_; uint8_t v_isShared_1943_; uint8_t v_isSharedCheck_1947_; 
lean_dec(v_a_1916_);
v_a_1940_ = lean_ctor_get(v___x_1930_, 0);
v_isSharedCheck_1947_ = !lean_is_exclusive(v___x_1930_);
if (v_isSharedCheck_1947_ == 0)
{
v___x_1942_ = v___x_1930_;
v_isShared_1943_ = v_isSharedCheck_1947_;
goto v_resetjp_1941_;
}
else
{
lean_inc(v_a_1940_);
lean_dec(v___x_1930_);
v___x_1942_ = lean_box(0);
v_isShared_1943_ = v_isSharedCheck_1947_;
goto v_resetjp_1941_;
}
v_resetjp_1941_:
{
lean_object* v___x_1945_; 
if (v_isShared_1943_ == 0)
{
v___x_1945_ = v___x_1942_;
goto v_reusejp_1944_;
}
else
{
lean_object* v_reuseFailAlloc_1946_; 
v_reuseFailAlloc_1946_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1946_, 0, v_a_1940_);
v___x_1945_ = v_reuseFailAlloc_1946_;
goto v_reusejp_1944_;
}
v_reusejp_1944_:
{
return v___x_1945_;
}
}
}
}
else
{
lean_object* v_wsIdx_1948_; lean_object* v_relDir_1949_; uint8_t v___y_1951_; lean_object* v___y_1952_; uint8_t v___y_1983_; lean_object* v___x_1987_; uint8_t v___x_1988_; 
lean_dec(v___x_1920_);
v_wsIdx_1948_ = lean_ctor_get(v_pkg_1914_, 0);
lean_inc(v_wsIdx_1948_);
v_relDir_1949_ = lean_ctor_get(v_pkg_1914_, 5);
lean_inc_ref(v_relDir_1949_);
lean_dec_ref(v_pkg_1914_);
v___x_1987_ = lean_unsigned_to_nat(0u);
v___x_1988_ = lean_nat_dec_eq(v_wsIdx_1948_, v___x_1987_);
lean_dec(v_wsIdx_1948_);
if (v___x_1988_ == 0)
{
uint8_t v___x_1989_; 
v___x_1989_ = 1;
v___y_1983_ = v___x_1989_;
goto v___jp_1982_;
}
else
{
uint8_t v___x_1990_; 
v___x_1990_ = 0;
v___y_1983_ = v___x_1990_;
goto v___jp_1982_;
}
v___jp_1950_:
{
lean_object* v_lakeEnv_1953_; lean_object* v_packages_1954_; lean_object* v___x_1955_; lean_object* v___x_1956_; lean_object* v_config_1957_; lean_object* v_dir_1958_; lean_object* v_toWorkspaceConfig_1959_; lean_object* v___x_1960_; lean_object* v___x_1961_; 
v_lakeEnv_1953_ = lean_ctor_get(v_ws_1913_, 0);
lean_inc_ref(v_lakeEnv_1953_);
v_packages_1954_ = lean_ctor_get(v_ws_1913_, 4);
lean_inc_ref(v_packages_1954_);
lean_dec_ref(v_ws_1913_);
v___x_1955_ = lean_unsigned_to_nat(0u);
v___x_1956_ = lean_array_fget(v_packages_1954_, v___x_1955_);
lean_dec_ref(v_packages_1954_);
v_config_1957_ = lean_ctor_get(v___x_1956_, 6);
lean_inc_ref(v_config_1957_);
v_dir_1958_ = lean_ctor_get(v___x_1956_, 4);
lean_inc_ref(v_dir_1958_);
lean_dec(v___x_1956_);
v_toWorkspaceConfig_1959_ = lean_ctor_get(v_config_1957_, 0);
lean_inc_ref(v_toWorkspaceConfig_1959_);
lean_dec_ref(v_config_1957_);
v___x_1960_ = l_System_FilePath_normalize(v_toWorkspaceConfig_1959_);
v___x_1961_ = l_Lake_Dependency_materialize(v_dep_1915_, v___y_1951_, v_lakeEnv_1953_, v_dir_1958_, v___x_1960_, v___y_1952_, v_a_1917_);
if (lean_obj_tag(v___x_1961_) == 0)
{
lean_object* v_a_1962_; lean_object* v___x_1964_; uint8_t v_isShared_1965_; uint8_t v_isSharedCheck_1973_; 
v_a_1962_ = lean_ctor_get(v___x_1961_, 0);
v_isSharedCheck_1973_ = !lean_is_exclusive(v___x_1961_);
if (v_isSharedCheck_1973_ == 0)
{
v___x_1964_ = v___x_1961_;
v_isShared_1965_ = v_isSharedCheck_1973_;
goto v_resetjp_1963_;
}
else
{
lean_inc(v_a_1962_);
lean_dec(v___x_1961_);
v___x_1964_ = lean_box(0);
v_isShared_1965_ = v_isSharedCheck_1973_;
goto v_resetjp_1963_;
}
v_resetjp_1963_:
{
lean_object* v_manifestEntry_1966_; lean_object* v_name_1967_; lean_object* v___x_1968_; lean_object* v___x_1969_; lean_object* v___x_1971_; 
v_manifestEntry_1966_ = lean_ctor_get(v_a_1962_, 4);
v_name_1967_ = lean_ctor_get(v_manifestEntry_1966_, 0);
lean_inc_ref(v_manifestEntry_1966_);
lean_inc(v_name_1967_);
v___x_1968_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_name_1967_, v_manifestEntry_1966_, v_a_1916_);
v___x_1969_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1969_, 0, v_a_1962_);
lean_ctor_set(v___x_1969_, 1, v___x_1968_);
if (v_isShared_1965_ == 0)
{
lean_ctor_set(v___x_1964_, 0, v___x_1969_);
v___x_1971_ = v___x_1964_;
goto v_reusejp_1970_;
}
else
{
lean_object* v_reuseFailAlloc_1972_; 
v_reuseFailAlloc_1972_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1972_, 0, v___x_1969_);
v___x_1971_ = v_reuseFailAlloc_1972_;
goto v_reusejp_1970_;
}
v_reusejp_1970_:
{
return v___x_1971_;
}
}
}
else
{
lean_object* v_a_1974_; lean_object* v___x_1976_; uint8_t v_isShared_1977_; uint8_t v_isSharedCheck_1981_; 
lean_dec(v_a_1916_);
v_a_1974_ = lean_ctor_get(v___x_1961_, 0);
v_isSharedCheck_1981_ = !lean_is_exclusive(v___x_1961_);
if (v_isSharedCheck_1981_ == 0)
{
v___x_1976_ = v___x_1961_;
v_isShared_1977_ = v_isSharedCheck_1981_;
goto v_resetjp_1975_;
}
else
{
lean_inc(v_a_1974_);
lean_dec(v___x_1961_);
v___x_1976_ = lean_box(0);
v_isShared_1977_ = v_isSharedCheck_1981_;
goto v_resetjp_1975_;
}
v_resetjp_1975_:
{
lean_object* v___x_1979_; 
if (v_isShared_1977_ == 0)
{
v___x_1979_ = v___x_1976_;
goto v_reusejp_1978_;
}
else
{
lean_object* v_reuseFailAlloc_1980_; 
v_reuseFailAlloc_1980_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1980_, 0, v_a_1974_);
v___x_1979_ = v_reuseFailAlloc_1980_;
goto v_reusejp_1978_;
}
v_reusejp_1978_:
{
return v___x_1979_;
}
}
}
}
v___jp_1982_:
{
lean_object* v___x_1984_; uint8_t v___x_1985_; 
v___x_1984_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_updateAndMaterializeDep___closed__0));
v___x_1985_ = lean_string_dec_eq(v_relDir_1949_, v___x_1984_);
if (v___x_1985_ == 0)
{
lean_object* v___x_1986_; 
v___x_1986_ = l_Lake_joinRelative(v_relDir_1949_, v___x_1984_);
v___y_1951_ = v___y_1983_;
v___y_1952_ = v___x_1986_;
goto v___jp_1950_;
}
else
{
v___y_1951_ = v___y_1983_;
v___y_1952_ = v_relDir_1949_;
goto v___jp_1950_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_updateAndMaterializeDep___boxed(lean_object* v_ws_1991_, lean_object* v_pkg_1992_, lean_object* v_dep_1993_, lean_object* v_a_1994_, lean_object* v_a_1995_, lean_object* v_a_1996_){
_start:
{
lean_object* v_res_1997_; 
v_res_1997_ = l___private_Lake_Load_Resolve_0__Lake_updateAndMaterializeDep(v_ws_1991_, v_pkg_1992_, v_dep_1993_, v_a_1994_, v_a_1995_);
lean_dec_ref(v_a_1995_);
return v_res_1997_;
}
}
static uint32_t _init_l___private_Lake_Load_Resolve_0__Lake_restartCode(void){
_start:
{
uint32_t v___x_1998_; 
v___x_1998_ = 4;
return v___x_1998_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ToolchainState_replace(lean_object* v_src_1999_, lean_object* v_tc_x3f_2000_, uint8_t v_fixed_2001_, lean_object* v_self_2002_){
_start:
{
lean_object* v_clashes_2003_; lean_object* v___x_2005_; uint8_t v_isShared_2006_; uint8_t v_isSharedCheck_2010_; 
v_clashes_2003_ = lean_ctor_get(v_self_2002_, 2);
v_isSharedCheck_2010_ = !lean_is_exclusive(v_self_2002_);
if (v_isSharedCheck_2010_ == 0)
{
lean_object* v_unused_2011_; lean_object* v_unused_2012_; 
v_unused_2011_ = lean_ctor_get(v_self_2002_, 1);
lean_dec(v_unused_2011_);
v_unused_2012_ = lean_ctor_get(v_self_2002_, 0);
lean_dec(v_unused_2012_);
v___x_2005_ = v_self_2002_;
v_isShared_2006_ = v_isSharedCheck_2010_;
goto v_resetjp_2004_;
}
else
{
lean_inc(v_clashes_2003_);
lean_dec(v_self_2002_);
v___x_2005_ = lean_box(0);
v_isShared_2006_ = v_isSharedCheck_2010_;
goto v_resetjp_2004_;
}
v_resetjp_2004_:
{
lean_object* v___x_2008_; 
if (v_isShared_2006_ == 0)
{
lean_ctor_set(v___x_2005_, 1, v_tc_x3f_2000_);
lean_ctor_set(v___x_2005_, 0, v_src_1999_);
v___x_2008_ = v___x_2005_;
goto v_reusejp_2007_;
}
else
{
lean_object* v_reuseFailAlloc_2009_; 
v_reuseFailAlloc_2009_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2009_, 0, v_src_1999_);
lean_ctor_set(v_reuseFailAlloc_2009_, 1, v_tc_x3f_2000_);
lean_ctor_set(v_reuseFailAlloc_2009_, 2, v_clashes_2003_);
v___x_2008_ = v_reuseFailAlloc_2009_;
goto v_reusejp_2007_;
}
v_reusejp_2007_:
{
lean_ctor_set_uint8(v___x_2008_, sizeof(void*)*3, v_fixed_2001_);
return v___x_2008_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ToolchainState_replace___boxed(lean_object* v_src_2013_, lean_object* v_tc_x3f_2014_, lean_object* v_fixed_2015_, lean_object* v_self_2016_){
_start:
{
uint8_t v_fixed_boxed_2017_; lean_object* v_res_2018_; 
v_fixed_boxed_2017_ = lean_unbox(v_fixed_2015_);
v_res_2018_ = l___private_Lake_Load_Resolve_0__Lake_ToolchainState_replace(v_src_2013_, v_tc_x3f_2014_, v_fixed_boxed_2017_, v_self_2016_);
return v_res_2018_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ToolchainState_addClash(lean_object* v_src_2019_, lean_object* v_ver_2020_, uint8_t v_fixed_2021_, lean_object* v_self_2022_){
_start:
{
lean_object* v_src_2023_; lean_object* v_tc_x3f_2024_; lean_object* v_clashes_2025_; uint8_t v_fixed_2026_; lean_object* v___x_2028_; uint8_t v_isShared_2029_; uint8_t v_isSharedCheck_2035_; 
v_src_2023_ = lean_ctor_get(v_self_2022_, 0);
v_tc_x3f_2024_ = lean_ctor_get(v_self_2022_, 1);
v_clashes_2025_ = lean_ctor_get(v_self_2022_, 2);
v_fixed_2026_ = lean_ctor_get_uint8(v_self_2022_, sizeof(void*)*3);
v_isSharedCheck_2035_ = !lean_is_exclusive(v_self_2022_);
if (v_isSharedCheck_2035_ == 0)
{
v___x_2028_ = v_self_2022_;
v_isShared_2029_ = v_isSharedCheck_2035_;
goto v_resetjp_2027_;
}
else
{
lean_inc(v_clashes_2025_);
lean_inc(v_tc_x3f_2024_);
lean_inc(v_src_2023_);
lean_dec(v_self_2022_);
v___x_2028_ = lean_box(0);
v_isShared_2029_ = v_isSharedCheck_2035_;
goto v_resetjp_2027_;
}
v_resetjp_2027_:
{
lean_object* v___x_2030_; lean_object* v___x_2031_; lean_object* v___x_2033_; 
v___x_2030_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_2030_, 0, v_src_2019_);
lean_ctor_set(v___x_2030_, 1, v_ver_2020_);
lean_ctor_set_uint8(v___x_2030_, sizeof(void*)*2, v_fixed_2021_);
v___x_2031_ = lean_array_push(v_clashes_2025_, v___x_2030_);
if (v_isShared_2029_ == 0)
{
lean_ctor_set(v___x_2028_, 2, v___x_2031_);
v___x_2033_ = v___x_2028_;
goto v_reusejp_2032_;
}
else
{
lean_object* v_reuseFailAlloc_2034_; 
v_reuseFailAlloc_2034_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2034_, 0, v_src_2023_);
lean_ctor_set(v_reuseFailAlloc_2034_, 1, v_tc_x3f_2024_);
lean_ctor_set(v_reuseFailAlloc_2034_, 2, v___x_2031_);
lean_ctor_set_uint8(v_reuseFailAlloc_2034_, sizeof(void*)*3, v_fixed_2026_);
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
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_ToolchainState_addClash___boxed(lean_object* v_src_2036_, lean_object* v_ver_2037_, lean_object* v_fixed_2038_, lean_object* v_self_2039_){
_start:
{
uint8_t v_fixed_boxed_2040_; lean_object* v_res_2041_; 
v_fixed_boxed_2040_ = lean_unbox(v_fixed_2038_);
v_res_2041_ = l___private_Lake_Load_Resolve_0__Lake_ToolchainState_addClash(v_src_2036_, v_ver_2037_, v_fixed_boxed_2040_, v_self_2039_);
return v_res_2041_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0(lean_object* v___x_2046_, lean_object* v_as_2047_, size_t v_i_2048_, size_t v_stop_2049_, lean_object* v_b_2050_){
_start:
{
uint8_t v___x_2051_; 
v___x_2051_ = lean_usize_dec_eq(v_i_2048_, v_stop_2049_);
if (v___x_2051_ == 0)
{
lean_object* v___x_2052_; lean_object* v_src_2053_; lean_object* v_ver_2054_; uint8_t v_fixed_2055_; lean_object* v___x_2056_; uint8_t v___x_2057_; lean_object* v___y_2059_; lean_object* v___y_2060_; lean_object* v___y_2061_; lean_object* v___y_2072_; 
v___x_2052_ = lean_array_uget_borrowed(v_as_2047_, v_i_2048_);
v_src_2053_ = lean_ctor_get(v___x_2052_, 0);
v_ver_2054_ = lean_ctor_get(v___x_2052_, 1);
v_fixed_2055_ = lean_ctor_get_uint8(v___x_2052_, sizeof(void*)*2);
v___x_2056_ = lean_unsigned_to_nat(0u);
v___x_2057_ = lean_nat_dec_lt(v___x_2056_, v___x_2046_);
if (v_fixed_2055_ == 0)
{
lean_object* v___x_2076_; 
v___x_2076_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__2));
v___y_2072_ = v___x_2076_;
goto v___jp_2071_;
}
else
{
lean_object* v___x_2077_; 
v___x_2077_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__3));
v___y_2072_ = v___x_2077_;
goto v___jp_2071_;
}
v___jp_2058_:
{
lean_object* v___x_2062_; lean_object* v___x_2063_; lean_object* v___x_2064_; lean_object* v___x_2065_; lean_object* v___x_2066_; lean_object* v___x_2067_; size_t v___x_2068_; size_t v___x_2069_; 
v___x_2062_ = lean_string_append(v___y_2060_, v___y_2061_);
lean_dec_ref(v___y_2061_);
v___x_2063_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__0));
v___x_2064_ = lean_string_append(v___x_2062_, v___x_2063_);
lean_inc(v_src_2053_);
v___x_2065_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_src_2053_, v___x_2057_);
v___x_2066_ = lean_string_append(v___x_2064_, v___x_2065_);
lean_dec_ref(v___x_2065_);
v___x_2067_ = lean_string_append(v___x_2066_, v___y_2059_);
v___x_2068_ = ((size_t)1ULL);
v___x_2069_ = lean_usize_add(v_i_2048_, v___x_2068_);
v_i_2048_ = v___x_2069_;
v_b_2050_ = v___x_2067_;
goto _start;
}
v___jp_2071_:
{
lean_object* v___x_2073_; lean_object* v___x_2074_; lean_object* v_toString_2075_; 
v___x_2073_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__1));
v___x_2074_ = lean_string_append(v_b_2050_, v___x_2073_);
v_toString_2075_ = lean_ctor_get(v_ver_2054_, 0);
lean_inc_ref(v_toString_2075_);
v___y_2059_ = v___y_2072_;
v___y_2060_ = v___x_2074_;
v___y_2061_ = v_toString_2075_;
goto v___jp_2058_;
}
}
else
{
return v_b_2050_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___boxed(lean_object* v___x_2078_, lean_object* v_as_2079_, lean_object* v_i_2080_, lean_object* v_stop_2081_, lean_object* v_b_2082_){
_start:
{
size_t v_i_boxed_2083_; size_t v_stop_boxed_2084_; lean_object* v_res_2085_; 
v_i_boxed_2083_ = lean_unbox_usize(v_i_2080_);
lean_dec(v_i_2080_);
v_stop_boxed_2084_ = lean_unbox_usize(v_stop_2081_);
lean_dec(v_stop_2081_);
v_res_2085_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0(v___x_2078_, v_as_2079_, v_i_boxed_2083_, v_stop_boxed_2084_, v_b_2082_);
lean_dec_ref(v_as_2079_);
lean_dec(v___x_2078_);
return v_res_2085_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0(lean_object* v___x_2086_, lean_object* v_as_2087_, size_t v_i_2088_, size_t v_stop_2089_, lean_object* v_b_2090_){
_start:
{
uint8_t v___x_2091_; 
v___x_2091_ = lean_usize_dec_eq(v_i_2088_, v_stop_2089_);
if (v___x_2091_ == 0)
{
lean_object* v___x_2092_; lean_object* v_src_2093_; lean_object* v_ver_2094_; uint8_t v_fixed_2095_; lean_object* v___x_2096_; uint8_t v___x_2097_; lean_object* v___y_2099_; lean_object* v___y_2100_; lean_object* v___y_2101_; lean_object* v___y_2112_; 
v___x_2092_ = lean_array_uget_borrowed(v_as_2087_, v_i_2088_);
v_src_2093_ = lean_ctor_get(v___x_2092_, 0);
v_ver_2094_ = lean_ctor_get(v___x_2092_, 1);
v_fixed_2095_ = lean_ctor_get_uint8(v___x_2092_, sizeof(void*)*2);
v___x_2096_ = lean_unsigned_to_nat(0u);
v___x_2097_ = lean_nat_dec_lt(v___x_2096_, v___x_2086_);
if (v_fixed_2095_ == 0)
{
lean_object* v___x_2116_; 
v___x_2116_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__2));
v___y_2112_ = v___x_2116_;
goto v___jp_2111_;
}
else
{
lean_object* v___x_2117_; 
v___x_2117_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__3));
v___y_2112_ = v___x_2117_;
goto v___jp_2111_;
}
v___jp_2098_:
{
lean_object* v___x_2102_; lean_object* v___x_2103_; lean_object* v___x_2104_; lean_object* v___x_2105_; lean_object* v___x_2106_; lean_object* v___x_2107_; size_t v___x_2108_; size_t v___x_2109_; lean_object* v___x_2110_; 
v___x_2102_ = lean_string_append(v___y_2100_, v___y_2101_);
lean_dec_ref(v___y_2101_);
v___x_2103_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__0));
v___x_2104_ = lean_string_append(v___x_2102_, v___x_2103_);
lean_inc(v_src_2093_);
v___x_2105_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_src_2093_, v___x_2097_);
v___x_2106_ = lean_string_append(v___x_2104_, v___x_2105_);
lean_dec_ref(v___x_2105_);
v___x_2107_ = lean_string_append(v___x_2106_, v___y_2099_);
v___x_2108_ = ((size_t)1ULL);
v___x_2109_ = lean_usize_add(v_i_2088_, v___x_2108_);
v___x_2110_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0(v___x_2086_, v_as_2087_, v___x_2109_, v_stop_2089_, v___x_2107_);
return v___x_2110_;
}
v___jp_2111_:
{
lean_object* v___x_2113_; lean_object* v___x_2114_; lean_object* v_toString_2115_; 
v___x_2113_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__1));
v___x_2114_ = lean_string_append(v_b_2090_, v___x_2113_);
v_toString_2115_ = lean_ctor_get(v_ver_2094_, 0);
lean_inc_ref(v_toString_2115_);
v___y_2099_ = v___y_2112_;
v___y_2100_ = v___x_2114_;
v___y_2101_ = v_toString_2115_;
goto v___jp_2098_;
}
}
else
{
return v_b_2090_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0___boxed(lean_object* v___x_2118_, lean_object* v_as_2119_, lean_object* v_i_2120_, lean_object* v_stop_2121_, lean_object* v_b_2122_){
_start:
{
size_t v_i_boxed_2123_; size_t v_stop_boxed_2124_; lean_object* v_res_2125_; 
v_i_boxed_2123_ = lean_unbox_usize(v_i_2120_);
lean_dec(v_i_2120_);
v_stop_boxed_2124_ = lean_unbox_usize(v_stop_2121_);
lean_dec(v_stop_2121_);
v_res_2125_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0(v___x_2118_, v_as_2119_, v_i_boxed_2123_, v_stop_boxed_2124_, v_b_2122_);
lean_dec_ref(v_as_2119_);
lean_dec(v___x_2118_);
return v_res_2125_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__1(lean_object* v___x_2126_, lean_object* v_as_2127_, size_t v_i_2128_, size_t v_stop_2129_, lean_object* v_b_2130_, lean_object* v___y_2131_){
_start:
{
uint8_t v___x_2133_; 
v___x_2133_ = lean_usize_dec_eq(v_i_2128_, v_stop_2129_);
if (v___x_2133_ == 0)
{
lean_object* v___x_2134_; lean_object* v_relPkgDir_2135_; lean_object* v_manifestEntry_2136_; lean_object* v_a_2138_; lean_object* v___x_2142_; lean_object* v___x_2143_; lean_object* v___x_2144_; lean_object* v___x_2145_; 
v___x_2134_ = lean_array_uget_borrowed(v_as_2127_, v_i_2128_);
v_relPkgDir_2135_ = lean_ctor_get(v___x_2134_, 1);
v_manifestEntry_2136_ = lean_ctor_get(v___x_2134_, 4);
lean_inc_ref(v_relPkgDir_2135_);
lean_inc_ref(v___x_2126_);
v___x_2142_ = l_Lake_joinRelative(v___x_2126_, v_relPkgDir_2135_);
v___x_2143_ = l_Lake_toolchainFileName;
v___x_2144_ = l_System_FilePath_join(v___x_2142_, v___x_2143_);
v___x_2145_ = l_Lake_ToolchainVer_ofFile_x3f(v___x_2144_);
lean_dec_ref(v___x_2144_);
if (lean_obj_tag(v___x_2145_) == 0)
{
lean_object* v_a_2146_; 
v_a_2146_ = lean_ctor_get(v___x_2145_, 0);
lean_inc(v_a_2146_);
lean_dec_ref_known(v___x_2145_, 1);
if (lean_obj_tag(v_a_2146_) == 1)
{
lean_object* v_tc_x3f_2147_; 
v_tc_x3f_2147_ = lean_ctor_get(v_b_2130_, 1);
if (lean_obj_tag(v_tc_x3f_2147_) == 1)
{
lean_object* v_val_2148_; lean_object* v_src_2149_; lean_object* v_clashes_2150_; uint8_t v_fixed_2151_; lean_object* v_val_2152_; uint8_t v___x_2153_; 
v_val_2148_ = lean_ctor_get(v_a_2146_, 0);
v_src_2149_ = lean_ctor_get(v_b_2130_, 0);
v_clashes_2150_ = lean_ctor_get(v_b_2130_, 2);
v_fixed_2151_ = lean_ctor_get_uint8(v_b_2130_, sizeof(void*)*3);
v_val_2152_ = lean_ctor_get(v_tc_x3f_2147_, 0);
v___x_2153_ = l_Lake_MaterializedDep_fixedToolchain(v___x_2134_);
if (v___x_2153_ == 0)
{
uint8_t v___x_2154_; 
v___x_2154_ = l_Lake_ToolchainVer_ble(v_val_2148_, v_val_2152_);
if (v___x_2154_ == 0)
{
lean_object* v___x_2156_; uint8_t v_isShared_2157_; uint8_t v_isSharedCheck_2168_; 
lean_inc_ref(v_clashes_2150_);
lean_inc(v_src_2149_);
lean_inc_ref(v_tc_x3f_2147_);
v_isSharedCheck_2168_ = !lean_is_exclusive(v_b_2130_);
if (v_isSharedCheck_2168_ == 0)
{
lean_object* v_unused_2169_; lean_object* v_unused_2170_; lean_object* v_unused_2171_; 
v_unused_2169_ = lean_ctor_get(v_b_2130_, 2);
lean_dec(v_unused_2169_);
v_unused_2170_ = lean_ctor_get(v_b_2130_, 1);
lean_dec(v_unused_2170_);
v_unused_2171_ = lean_ctor_get(v_b_2130_, 0);
lean_dec(v_unused_2171_);
v___x_2156_ = v_b_2130_;
v_isShared_2157_ = v_isSharedCheck_2168_;
goto v_resetjp_2155_;
}
else
{
lean_dec(v_b_2130_);
v___x_2156_ = lean_box(0);
v_isShared_2157_ = v_isSharedCheck_2168_;
goto v_resetjp_2155_;
}
v_resetjp_2155_:
{
if (v_fixed_2151_ == 0)
{
uint8_t v___x_2165_; 
v___x_2165_ = l_Lake_ToolchainVer_blt(v_val_2152_, v_val_2148_);
if (v___x_2165_ == 0)
{
lean_inc(v_val_2148_);
lean_dec_ref_known(v_a_2146_, 1);
goto v___jp_2158_;
}
else
{
lean_object* v_name_2166_; lean_object* v___x_2167_; 
lean_del_object(v___x_2156_);
lean_dec(v_src_2149_);
lean_dec_ref_known(v_tc_x3f_2147_, 1);
v_name_2166_ = lean_ctor_get(v_manifestEntry_2136_, 0);
lean_inc(v_name_2166_);
v___x_2167_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_2167_, 0, v_name_2166_);
lean_ctor_set(v___x_2167_, 1, v_a_2146_);
lean_ctor_set(v___x_2167_, 2, v_clashes_2150_);
lean_ctor_set_uint8(v___x_2167_, sizeof(void*)*3, v___x_2153_);
v_a_2138_ = v___x_2167_;
goto v___jp_2137_;
}
}
else
{
lean_inc(v_val_2148_);
lean_dec_ref_known(v_a_2146_, 1);
goto v___jp_2158_;
}
v___jp_2158_:
{
lean_object* v_name_2159_; lean_object* v___x_2160_; lean_object* v___x_2161_; lean_object* v___x_2163_; 
v_name_2159_ = lean_ctor_get(v_manifestEntry_2136_, 0);
lean_inc(v_name_2159_);
v___x_2160_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_2160_, 0, v_name_2159_);
lean_ctor_set(v___x_2160_, 1, v_val_2148_);
lean_ctor_set_uint8(v___x_2160_, sizeof(void*)*2, v___x_2153_);
v___x_2161_ = lean_array_push(v_clashes_2150_, v___x_2160_);
if (v_isShared_2157_ == 0)
{
lean_ctor_set(v___x_2156_, 2, v___x_2161_);
v___x_2163_ = v___x_2156_;
goto v_reusejp_2162_;
}
else
{
lean_object* v_reuseFailAlloc_2164_; 
v_reuseFailAlloc_2164_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2164_, 0, v_src_2149_);
lean_ctor_set(v_reuseFailAlloc_2164_, 1, v_tc_x3f_2147_);
lean_ctor_set(v_reuseFailAlloc_2164_, 2, v___x_2161_);
lean_ctor_set_uint8(v_reuseFailAlloc_2164_, sizeof(void*)*3, v_fixed_2151_);
v___x_2163_ = v_reuseFailAlloc_2164_;
goto v_reusejp_2162_;
}
v_reusejp_2162_:
{
v_a_2138_ = v___x_2163_;
goto v___jp_2137_;
}
}
}
}
else
{
lean_dec_ref_known(v_a_2146_, 1);
v_a_2138_ = v_b_2130_;
goto v___jp_2137_;
}
}
else
{
if (v_fixed_2151_ == 0)
{
lean_object* v___x_2173_; uint8_t v_isShared_2174_; uint8_t v_isSharedCheck_2186_; 
lean_inc_ref(v_clashes_2150_);
lean_inc(v_src_2149_);
lean_inc_ref(v_tc_x3f_2147_);
v_isSharedCheck_2186_ = !lean_is_exclusive(v_b_2130_);
if (v_isSharedCheck_2186_ == 0)
{
lean_object* v_unused_2187_; lean_object* v_unused_2188_; lean_object* v_unused_2189_; 
v_unused_2187_ = lean_ctor_get(v_b_2130_, 2);
lean_dec(v_unused_2187_);
v_unused_2188_ = lean_ctor_get(v_b_2130_, 1);
lean_dec(v_unused_2188_);
v_unused_2189_ = lean_ctor_get(v_b_2130_, 0);
lean_dec(v_unused_2189_);
v___x_2173_ = v_b_2130_;
v_isShared_2174_ = v_isSharedCheck_2186_;
goto v_resetjp_2172_;
}
else
{
lean_dec(v_b_2130_);
v___x_2173_ = lean_box(0);
v_isShared_2174_ = v_isSharedCheck_2186_;
goto v_resetjp_2172_;
}
v_resetjp_2172_:
{
uint8_t v___x_2175_; 
v___x_2175_ = l_Lake_ToolchainVer_ble(v_val_2152_, v_val_2148_);
if (v___x_2175_ == 0)
{
lean_object* v_name_2176_; lean_object* v___x_2177_; lean_object* v___x_2178_; lean_object* v___x_2180_; 
lean_inc(v_val_2148_);
lean_dec_ref_known(v_a_2146_, 1);
v_name_2176_ = lean_ctor_get(v_manifestEntry_2136_, 0);
lean_inc(v_name_2176_);
v___x_2177_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_2177_, 0, v_name_2176_);
lean_ctor_set(v___x_2177_, 1, v_val_2148_);
lean_ctor_set_uint8(v___x_2177_, sizeof(void*)*2, v___x_2153_);
v___x_2178_ = lean_array_push(v_clashes_2150_, v___x_2177_);
if (v_isShared_2174_ == 0)
{
lean_ctor_set(v___x_2173_, 2, v___x_2178_);
v___x_2180_ = v___x_2173_;
goto v_reusejp_2179_;
}
else
{
lean_object* v_reuseFailAlloc_2181_; 
v_reuseFailAlloc_2181_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2181_, 0, v_src_2149_);
lean_ctor_set(v_reuseFailAlloc_2181_, 1, v_tc_x3f_2147_);
lean_ctor_set(v_reuseFailAlloc_2181_, 2, v___x_2178_);
lean_ctor_set_uint8(v_reuseFailAlloc_2181_, sizeof(void*)*3, v_fixed_2151_);
v___x_2180_ = v_reuseFailAlloc_2181_;
goto v_reusejp_2179_;
}
v_reusejp_2179_:
{
v_a_2138_ = v___x_2180_;
goto v___jp_2137_;
}
}
else
{
lean_object* v_name_2182_; lean_object* v___x_2184_; 
lean_dec(v_src_2149_);
lean_dec_ref_known(v_tc_x3f_2147_, 1);
v_name_2182_ = lean_ctor_get(v_manifestEntry_2136_, 0);
lean_inc(v_name_2182_);
if (v_isShared_2174_ == 0)
{
lean_ctor_set(v___x_2173_, 1, v_a_2146_);
lean_ctor_set(v___x_2173_, 0, v_name_2182_);
v___x_2184_ = v___x_2173_;
goto v_reusejp_2183_;
}
else
{
lean_object* v_reuseFailAlloc_2185_; 
v_reuseFailAlloc_2185_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2185_, 0, v_name_2182_);
lean_ctor_set(v_reuseFailAlloc_2185_, 1, v_a_2146_);
lean_ctor_set(v_reuseFailAlloc_2185_, 2, v_clashes_2150_);
v___x_2184_ = v_reuseFailAlloc_2185_;
goto v_reusejp_2183_;
}
v_reusejp_2183_:
{
lean_ctor_set_uint8(v___x_2184_, sizeof(void*)*3, v___x_2153_);
v_a_2138_ = v___x_2184_;
goto v___jp_2137_;
}
}
}
}
else
{
uint8_t v___x_2190_; 
lean_inc_n(v_val_2148_, 2);
lean_dec_ref_known(v_a_2146_, 1);
lean_inc(v_val_2152_);
v___x_2190_ = l_Lake_instDecidableEqToolchainVer_decEq(v_val_2152_, v_val_2148_);
if (v___x_2190_ == 0)
{
lean_object* v___x_2192_; uint8_t v_isShared_2193_; uint8_t v_isSharedCheck_2200_; 
lean_inc_ref(v_clashes_2150_);
lean_inc(v_src_2149_);
lean_inc_ref(v_tc_x3f_2147_);
v_isSharedCheck_2200_ = !lean_is_exclusive(v_b_2130_);
if (v_isSharedCheck_2200_ == 0)
{
lean_object* v_unused_2201_; lean_object* v_unused_2202_; lean_object* v_unused_2203_; 
v_unused_2201_ = lean_ctor_get(v_b_2130_, 2);
lean_dec(v_unused_2201_);
v_unused_2202_ = lean_ctor_get(v_b_2130_, 1);
lean_dec(v_unused_2202_);
v_unused_2203_ = lean_ctor_get(v_b_2130_, 0);
lean_dec(v_unused_2203_);
v___x_2192_ = v_b_2130_;
v_isShared_2193_ = v_isSharedCheck_2200_;
goto v_resetjp_2191_;
}
else
{
lean_dec(v_b_2130_);
v___x_2192_ = lean_box(0);
v_isShared_2193_ = v_isSharedCheck_2200_;
goto v_resetjp_2191_;
}
v_resetjp_2191_:
{
lean_object* v_name_2194_; lean_object* v___x_2195_; lean_object* v___x_2196_; lean_object* v___x_2198_; 
v_name_2194_ = lean_ctor_get(v_manifestEntry_2136_, 0);
lean_inc(v_name_2194_);
v___x_2195_ = lean_alloc_ctor(0, 2, 1);
lean_ctor_set(v___x_2195_, 0, v_name_2194_);
lean_ctor_set(v___x_2195_, 1, v_val_2148_);
lean_ctor_set_uint8(v___x_2195_, sizeof(void*)*2, v___x_2153_);
v___x_2196_ = lean_array_push(v_clashes_2150_, v___x_2195_);
if (v_isShared_2193_ == 0)
{
lean_ctor_set(v___x_2192_, 2, v___x_2196_);
v___x_2198_ = v___x_2192_;
goto v_reusejp_2197_;
}
else
{
lean_object* v_reuseFailAlloc_2199_; 
v_reuseFailAlloc_2199_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2199_, 0, v_src_2149_);
lean_ctor_set(v_reuseFailAlloc_2199_, 1, v_tc_x3f_2147_);
lean_ctor_set(v_reuseFailAlloc_2199_, 2, v___x_2196_);
lean_ctor_set_uint8(v_reuseFailAlloc_2199_, sizeof(void*)*3, v_fixed_2151_);
v___x_2198_ = v_reuseFailAlloc_2199_;
goto v_reusejp_2197_;
}
v_reusejp_2197_:
{
v_a_2138_ = v___x_2198_;
goto v___jp_2137_;
}
}
}
else
{
lean_dec(v_val_2148_);
v_a_2138_ = v_b_2130_;
goto v___jp_2137_;
}
}
}
}
else
{
lean_object* v_clashes_2204_; lean_object* v___x_2206_; uint8_t v_isShared_2207_; uint8_t v_isSharedCheck_2213_; 
v_clashes_2204_ = lean_ctor_get(v_b_2130_, 2);
v_isSharedCheck_2213_ = !lean_is_exclusive(v_b_2130_);
if (v_isSharedCheck_2213_ == 0)
{
lean_object* v_unused_2214_; lean_object* v_unused_2215_; 
v_unused_2214_ = lean_ctor_get(v_b_2130_, 1);
lean_dec(v_unused_2214_);
v_unused_2215_ = lean_ctor_get(v_b_2130_, 0);
lean_dec(v_unused_2215_);
v___x_2206_ = v_b_2130_;
v_isShared_2207_ = v_isSharedCheck_2213_;
goto v_resetjp_2205_;
}
else
{
lean_inc(v_clashes_2204_);
lean_dec(v_b_2130_);
v___x_2206_ = lean_box(0);
v_isShared_2207_ = v_isSharedCheck_2213_;
goto v_resetjp_2205_;
}
v_resetjp_2205_:
{
lean_object* v_name_2208_; uint8_t v___x_2209_; lean_object* v___x_2211_; 
v_name_2208_ = lean_ctor_get(v_manifestEntry_2136_, 0);
v___x_2209_ = l_Lake_MaterializedDep_fixedToolchain(v___x_2134_);
lean_inc(v_name_2208_);
if (v_isShared_2207_ == 0)
{
lean_ctor_set(v___x_2206_, 1, v_a_2146_);
lean_ctor_set(v___x_2206_, 0, v_name_2208_);
v___x_2211_ = v___x_2206_;
goto v_reusejp_2210_;
}
else
{
lean_object* v_reuseFailAlloc_2212_; 
v_reuseFailAlloc_2212_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_2212_, 0, v_name_2208_);
lean_ctor_set(v_reuseFailAlloc_2212_, 1, v_a_2146_);
lean_ctor_set(v_reuseFailAlloc_2212_, 2, v_clashes_2204_);
v___x_2211_ = v_reuseFailAlloc_2212_;
goto v_reusejp_2210_;
}
v_reusejp_2210_:
{
lean_ctor_set_uint8(v___x_2211_, sizeof(void*)*3, v___x_2209_);
v_a_2138_ = v___x_2211_;
goto v___jp_2137_;
}
}
}
}
else
{
lean_dec(v_a_2146_);
v_a_2138_ = v_b_2130_;
goto v___jp_2137_;
}
}
else
{
lean_object* v_a_2216_; lean_object* v___x_2218_; uint8_t v_isShared_2219_; uint8_t v_isSharedCheck_2228_; 
lean_dec_ref(v_b_2130_);
lean_dec_ref(v___x_2126_);
v_a_2216_ = lean_ctor_get(v___x_2145_, 0);
v_isSharedCheck_2228_ = !lean_is_exclusive(v___x_2145_);
if (v_isSharedCheck_2228_ == 0)
{
v___x_2218_ = v___x_2145_;
v_isShared_2219_ = v_isSharedCheck_2228_;
goto v_resetjp_2217_;
}
else
{
lean_inc(v_a_2216_);
lean_dec(v___x_2145_);
v___x_2218_ = lean_box(0);
v_isShared_2219_ = v_isSharedCheck_2228_;
goto v_resetjp_2217_;
}
v_resetjp_2217_:
{
lean_object* v___x_2220_; uint8_t v___x_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; lean_object* v___x_2226_; 
v___x_2220_ = lean_io_error_to_string(v_a_2216_);
v___x_2221_ = 3;
v___x_2222_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2222_, 0, v___x_2220_);
lean_ctor_set_uint8(v___x_2222_, sizeof(void*)*1, v___x_2221_);
lean_inc_ref(v___y_2131_);
v___x_2223_ = lean_apply_2(v___y_2131_, v___x_2222_, lean_box(0));
v___x_2224_ = lean_box(0);
if (v_isShared_2219_ == 0)
{
lean_ctor_set(v___x_2218_, 0, v___x_2224_);
v___x_2226_ = v___x_2218_;
goto v_reusejp_2225_;
}
else
{
lean_object* v_reuseFailAlloc_2227_; 
v_reuseFailAlloc_2227_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2227_, 0, v___x_2224_);
v___x_2226_ = v_reuseFailAlloc_2227_;
goto v_reusejp_2225_;
}
v_reusejp_2225_:
{
return v___x_2226_;
}
}
}
v___jp_2137_:
{
size_t v___x_2139_; size_t v___x_2140_; 
v___x_2139_ = ((size_t)1ULL);
v___x_2140_ = lean_usize_add(v_i_2128_, v___x_2139_);
v_i_2128_ = v___x_2140_;
v_b_2130_ = v_a_2138_;
goto _start;
}
}
else
{
lean_object* v___x_2229_; 
lean_dec_ref(v___x_2126_);
v___x_2229_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2229_, 0, v_b_2130_);
return v___x_2229_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__1___boxed(lean_object* v___x_2230_, lean_object* v_as_2231_, lean_object* v_i_2232_, lean_object* v_stop_2233_, lean_object* v_b_2234_, lean_object* v___y_2235_, lean_object* v___y_2236_){
_start:
{
size_t v_i_boxed_2237_; size_t v_stop_boxed_2238_; lean_object* v_res_2239_; 
v_i_boxed_2237_ = lean_unbox_usize(v_i_2232_);
lean_dec(v_i_2232_);
v_stop_boxed_2238_ = lean_unbox_usize(v_stop_2233_);
lean_dec(v_stop_2233_);
v_res_2239_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__1(v___x_2230_, v_as_2231_, v_i_boxed_2237_, v_stop_boxed_2238_, v_b_2234_, v___y_2235_);
lean_dec_ref(v___y_2235_);
lean_dec_ref(v_as_2231_);
return v_res_2239_;
}
}
static lean_object* _init_l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__7(void){
_start:
{
lean_object* v___x_2250_; lean_object* v___x_2251_; lean_object* v___x_2252_; lean_object* v___x_2253_; 
v___x_2250_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__4));
v___x_2251_ = lean_unsigned_to_nat(4u);
v___x_2252_ = lean_mk_empty_array_with_capacity(v___x_2251_);
v___x_2253_ = lean_array_push(v___x_2252_, v___x_2250_);
return v___x_2253_;
}
}
static lean_object* _init_l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__8(void){
_start:
{
lean_object* v___x_2254_; lean_object* v___x_2255_; lean_object* v___x_2256_; 
v___x_2254_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__5));
v___x_2255_ = lean_obj_once(&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__7, &l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__7_once, _init_l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__7);
v___x_2256_ = lean_array_push(v___x_2255_, v___x_2254_);
return v___x_2256_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain(lean_object* v_ws_2277_, lean_object* v_rootDeps_2278_, lean_object* v_a_2279_){
_start:
{
lean_object* v_lakeEnv_2281_; lean_object* v_lakeArgs_x3f_2282_; lean_object* v_packages_2283_; lean_object* v___x_2284_; lean_object* v___x_2285_; lean_object* v_baseName_2286_; lean_object* v_dir_2287_; lean_object* v_config_2288_; lean_object* v___y_2290_; lean_object* v___y_2296_; lean_object* v___y_2297_; lean_object* v___y_2298_; lean_object* v___y_2303_; lean_object* v___y_2304_; lean_object* v___y_2305_; lean_object* v___y_2306_; uint8_t v___y_2307_; lean_object* v___y_2308_; lean_object* v___y_2309_; lean_object* v___y_2317_; lean_object* v___y_2318_; lean_object* v___y_2319_; uint8_t v___y_2320_; lean_object* v___y_2321_; lean_object* v___y_2322_; lean_object* v___x_2325_; lean_object* v_rootToolchainFile_2326_; uint8_t v___y_2328_; lean_object* v___y_2329_; uint8_t v___y_2330_; lean_object* v___y_2331_; lean_object* v___y_2472_; uint8_t v___y_2473_; lean_object* v___x_2477_; lean_object* v___x_2478_; 
v_lakeEnv_2281_ = lean_ctor_get(v_ws_2277_, 0);
lean_inc_ref(v_lakeEnv_2281_);
v_lakeArgs_x3f_2282_ = lean_ctor_get(v_ws_2277_, 3);
lean_inc(v_lakeArgs_x3f_2282_);
v_packages_2283_ = lean_ctor_get(v_ws_2277_, 4);
lean_inc_ref(v_packages_2283_);
lean_dec_ref(v_ws_2277_);
v___x_2284_ = lean_unsigned_to_nat(0u);
v___x_2285_ = lean_array_fget(v_packages_2283_, v___x_2284_);
lean_dec_ref(v_packages_2283_);
v_baseName_2286_ = lean_ctor_get(v___x_2285_, 1);
lean_inc(v_baseName_2286_);
v_dir_2287_ = lean_ctor_get(v___x_2285_, 4);
lean_inc_ref_n(v_dir_2287_, 3);
v_config_2288_ = lean_ctor_get(v___x_2285_, 6);
lean_inc_ref(v_config_2288_);
lean_dec(v___x_2285_);
v___x_2325_ = l_Lake_toolchainFileName;
v_rootToolchainFile_2326_ = l_Lake_joinRelative(v_dir_2287_, v___x_2325_);
v___x_2477_ = l_System_FilePath_join(v_dir_2287_, v___x_2325_);
v___x_2478_ = l_Lake_ToolchainVer_ofFile_x3f(v___x_2477_);
lean_dec_ref(v___x_2477_);
if (lean_obj_tag(v___x_2478_) == 0)
{
lean_object* v_a_2479_; lean_object* v___x_2481_; uint8_t v_isShared_2482_; uint8_t v_isSharedCheck_2531_; 
v_a_2479_ = lean_ctor_get(v___x_2478_, 0);
v_isSharedCheck_2531_ = !lean_is_exclusive(v___x_2478_);
if (v_isSharedCheck_2531_ == 0)
{
v___x_2481_ = v___x_2478_;
v_isShared_2482_ = v_isSharedCheck_2531_;
goto v_resetjp_2480_;
}
else
{
lean_inc(v_a_2479_);
lean_dec(v___x_2478_);
v___x_2481_ = lean_box(0);
v_isShared_2482_ = v_isSharedCheck_2531_;
goto v_resetjp_2480_;
}
v_resetjp_2480_:
{
uint8_t v_fixedToolchain_2483_; lean_object* v_src_2485_; lean_object* v_tc_x3f_2486_; lean_object* v_clashes_2487_; uint8_t v_fixed_2488_; lean_object* v___x_2511_; lean_object* v___x_2512_; uint8_t v___x_2513_; 
v_fixedToolchain_2483_ = lean_ctor_get_uint8(v_config_2288_, sizeof(void*)*29 + 6);
lean_dec_ref(v_config_2288_);
v___x_2511_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__19));
v___x_2512_ = lean_array_get_size(v_rootDeps_2278_);
v___x_2513_ = lean_nat_dec_lt(v___x_2284_, v___x_2512_);
if (v___x_2513_ == 0)
{
lean_dec_ref(v_dir_2287_);
lean_inc(v_a_2479_);
v_src_2485_ = v_baseName_2286_;
v_tc_x3f_2486_ = v_a_2479_;
v_clashes_2487_ = v___x_2511_;
v_fixed_2488_ = v_fixedToolchain_2483_;
goto v___jp_2484_;
}
else
{
lean_object* v___x_2514_; size_t v___x_2515_; size_t v___x_2516_; lean_object* v___x_2517_; 
lean_inc(v_a_2479_);
v___x_2514_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_2514_, 0, v_baseName_2286_);
lean_ctor_set(v___x_2514_, 1, v_a_2479_);
lean_ctor_set(v___x_2514_, 2, v___x_2511_);
lean_ctor_set_uint8(v___x_2514_, sizeof(void*)*3, v_fixedToolchain_2483_);
v___x_2515_ = ((size_t)0ULL);
v___x_2516_ = lean_usize_of_nat(v___x_2512_);
v___x_2517_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__1(v_dir_2287_, v_rootDeps_2278_, v___x_2515_, v___x_2516_, v___x_2514_, v_a_2279_);
if (lean_obj_tag(v___x_2517_) == 0)
{
lean_object* v_a_2518_; lean_object* v_src_2519_; lean_object* v_tc_x3f_2520_; lean_object* v_clashes_2521_; uint8_t v_fixed_2522_; 
v_a_2518_ = lean_ctor_get(v___x_2517_, 0);
lean_inc(v_a_2518_);
lean_dec_ref_known(v___x_2517_, 1);
v_src_2519_ = lean_ctor_get(v_a_2518_, 0);
lean_inc(v_src_2519_);
v_tc_x3f_2520_ = lean_ctor_get(v_a_2518_, 1);
lean_inc(v_tc_x3f_2520_);
v_clashes_2521_ = lean_ctor_get(v_a_2518_, 2);
lean_inc_ref(v_clashes_2521_);
v_fixed_2522_ = lean_ctor_get_uint8(v_a_2518_, sizeof(void*)*3);
lean_dec(v_a_2518_);
v_src_2485_ = v_src_2519_;
v_tc_x3f_2486_ = v_tc_x3f_2520_;
v_clashes_2487_ = v_clashes_2521_;
v_fixed_2488_ = v_fixed_2522_;
goto v___jp_2484_;
}
else
{
lean_object* v_a_2523_; lean_object* v___x_2525_; uint8_t v_isShared_2526_; uint8_t v_isSharedCheck_2530_; 
lean_del_object(v___x_2481_);
lean_dec(v_a_2479_);
lean_dec_ref(v_rootToolchainFile_2326_);
lean_dec(v_lakeArgs_x3f_2282_);
lean_dec_ref(v_lakeEnv_2281_);
v_a_2523_ = lean_ctor_get(v___x_2517_, 0);
v_isSharedCheck_2530_ = !lean_is_exclusive(v___x_2517_);
if (v_isSharedCheck_2530_ == 0)
{
v___x_2525_ = v___x_2517_;
v_isShared_2526_ = v_isSharedCheck_2530_;
goto v_resetjp_2524_;
}
else
{
lean_inc(v_a_2523_);
lean_dec(v___x_2517_);
v___x_2525_ = lean_box(0);
v_isShared_2526_ = v_isSharedCheck_2530_;
goto v_resetjp_2524_;
}
v_resetjp_2524_:
{
lean_object* v___x_2528_; 
if (v_isShared_2526_ == 0)
{
v___x_2528_ = v___x_2525_;
goto v_reusejp_2527_;
}
else
{
lean_object* v_reuseFailAlloc_2529_; 
v_reuseFailAlloc_2529_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2529_, 0, v_a_2523_);
v___x_2528_ = v_reuseFailAlloc_2529_;
goto v_reusejp_2527_;
}
v_reusejp_2527_:
{
return v___x_2528_;
}
}
}
}
v___jp_2484_:
{
lean_object* v___x_2489_; uint8_t v___x_2490_; 
v___x_2489_ = lean_array_get_size(v_clashes_2487_);
v___x_2490_ = lean_nat_dec_lt(v___x_2284_, v___x_2489_);
if (v___x_2490_ == 0)
{
lean_dec_ref(v_clashes_2487_);
lean_dec(v_src_2485_);
if (lean_obj_tag(v_tc_x3f_2486_) == 1)
{
if (lean_obj_tag(v_a_2479_) == 0)
{
lean_object* v_val_2491_; 
lean_del_object(v___x_2481_);
v_val_2491_ = lean_ctor_get(v_tc_x3f_2486_, 0);
lean_inc(v_val_2491_);
lean_dec_ref_known(v_tc_x3f_2486_, 1);
v___y_2472_ = v_val_2491_;
v___y_2473_ = v___x_2490_;
goto v___jp_2471_;
}
else
{
lean_object* v_val_2492_; lean_object* v_val_2493_; uint8_t v___x_2494_; 
v_val_2492_ = lean_ctor_get(v_tc_x3f_2486_, 0);
lean_inc_n(v_val_2492_, 2);
lean_dec_ref_known(v_tc_x3f_2486_, 1);
v_val_2493_ = lean_ctor_get(v_a_2479_, 0);
lean_inc(v_val_2493_);
lean_dec_ref_known(v_a_2479_, 1);
v___x_2494_ = l_Lake_instDecidableEqToolchainVer_decEq(v_val_2493_, v_val_2492_);
if (v___x_2494_ == 0)
{
lean_del_object(v___x_2481_);
v___y_2472_ = v_val_2492_;
v___y_2473_ = v___x_2494_;
goto v___jp_2471_;
}
else
{
lean_object* v___x_2495_; lean_object* v___x_2496_; lean_object* v___x_2497_; lean_object* v___x_2499_; 
lean_dec(v_val_2492_);
lean_dec_ref(v_rootToolchainFile_2326_);
lean_dec(v_lakeArgs_x3f_2282_);
lean_dec_ref(v_lakeEnv_2281_);
v___x_2495_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__15));
lean_inc_ref(v_a_2279_);
v___x_2496_ = lean_apply_2(v_a_2279_, v___x_2495_, lean_box(0));
v___x_2497_ = lean_box(0);
if (v_isShared_2482_ == 0)
{
lean_ctor_set(v___x_2481_, 0, v___x_2497_);
v___x_2499_ = v___x_2481_;
goto v_reusejp_2498_;
}
else
{
lean_object* v_reuseFailAlloc_2500_; 
v_reuseFailAlloc_2500_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2500_, 0, v___x_2497_);
v___x_2499_ = v_reuseFailAlloc_2500_;
goto v_reusejp_2498_;
}
v_reusejp_2498_:
{
return v___x_2499_;
}
}
}
}
else
{
lean_object* v___x_2501_; lean_object* v___x_2502_; lean_object* v___x_2504_; 
lean_dec(v_tc_x3f_2486_);
lean_dec(v_a_2479_);
lean_dec_ref(v_rootToolchainFile_2326_);
lean_dec(v_lakeArgs_x3f_2282_);
lean_dec_ref(v_lakeEnv_2281_);
v___x_2501_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__17));
lean_inc_ref(v_a_2279_);
v___x_2502_ = lean_apply_2(v_a_2279_, v___x_2501_, lean_box(0));
if (v_isShared_2482_ == 0)
{
lean_ctor_set(v___x_2481_, 0, v___x_2502_);
v___x_2504_ = v___x_2481_;
goto v_reusejp_2503_;
}
else
{
lean_object* v_reuseFailAlloc_2505_; 
v_reuseFailAlloc_2505_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2505_, 0, v___x_2502_);
v___x_2504_ = v_reuseFailAlloc_2505_;
goto v_reusejp_2503_;
}
v_reusejp_2503_:
{
return v___x_2504_;
}
}
}
else
{
lean_del_object(v___x_2481_);
lean_dec(v_a_2479_);
lean_dec_ref(v_rootToolchainFile_2326_);
lean_dec(v_lakeArgs_x3f_2282_);
lean_dec_ref(v_lakeEnv_2281_);
if (lean_obj_tag(v_tc_x3f_2486_) == 1)
{
if (v_fixed_2488_ == 0)
{
lean_object* v_val_2506_; lean_object* v___x_2507_; 
v_val_2506_ = lean_ctor_get(v_tc_x3f_2486_, 0);
lean_inc(v_val_2506_);
lean_dec_ref_known(v_tc_x3f_2486_, 1);
v___x_2507_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__2));
v___y_2317_ = v_val_2506_;
v___y_2318_ = v___x_2489_;
v___y_2319_ = v_src_2485_;
v___y_2320_ = v___x_2490_;
v___y_2321_ = v_clashes_2487_;
v___y_2322_ = v___x_2507_;
goto v___jp_2316_;
}
else
{
lean_object* v_val_2508_; lean_object* v___x_2509_; 
v_val_2508_ = lean_ctor_get(v_tc_x3f_2486_, 0);
lean_inc(v_val_2508_);
lean_dec_ref_known(v_tc_x3f_2486_, 1);
v___x_2509_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__3));
v___y_2317_ = v_val_2508_;
v___y_2318_ = v___x_2489_;
v___y_2319_ = v_src_2485_;
v___y_2320_ = v___x_2490_;
v___y_2321_ = v_clashes_2487_;
v___y_2322_ = v___x_2509_;
goto v___jp_2316_;
}
}
else
{
lean_object* v___x_2510_; 
lean_dec(v_tc_x3f_2486_);
lean_dec(v_src_2485_);
v___x_2510_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__18));
v___y_2296_ = v___x_2489_;
v___y_2297_ = v_clashes_2487_;
v___y_2298_ = v___x_2510_;
goto v___jp_2295_;
}
}
}
}
}
else
{
lean_object* v_a_2532_; lean_object* v___x_2534_; uint8_t v_isShared_2535_; uint8_t v_isSharedCheck_2544_; 
lean_dec_ref(v_rootToolchainFile_2326_);
lean_dec_ref(v_config_2288_);
lean_dec_ref(v_dir_2287_);
lean_dec(v_baseName_2286_);
lean_dec(v_lakeArgs_x3f_2282_);
lean_dec_ref(v_lakeEnv_2281_);
v_a_2532_ = lean_ctor_get(v___x_2478_, 0);
v_isSharedCheck_2544_ = !lean_is_exclusive(v___x_2478_);
if (v_isSharedCheck_2544_ == 0)
{
v___x_2534_ = v___x_2478_;
v_isShared_2535_ = v_isSharedCheck_2544_;
goto v_resetjp_2533_;
}
else
{
lean_inc(v_a_2532_);
lean_dec(v___x_2478_);
v___x_2534_ = lean_box(0);
v_isShared_2535_ = v_isSharedCheck_2544_;
goto v_resetjp_2533_;
}
v_resetjp_2533_:
{
lean_object* v___x_2536_; uint8_t v___x_2537_; lean_object* v___x_2538_; lean_object* v___x_2539_; lean_object* v___x_2540_; lean_object* v___x_2542_; 
v___x_2536_ = lean_io_error_to_string(v_a_2532_);
v___x_2537_ = 3;
v___x_2538_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2538_, 0, v___x_2536_);
lean_ctor_set_uint8(v___x_2538_, sizeof(void*)*1, v___x_2537_);
lean_inc_ref(v_a_2279_);
v___x_2539_ = lean_apply_2(v_a_2279_, v___x_2538_, lean_box(0));
v___x_2540_ = lean_box(0);
if (v_isShared_2535_ == 0)
{
lean_ctor_set(v___x_2534_, 0, v___x_2540_);
v___x_2542_ = v___x_2534_;
goto v_reusejp_2541_;
}
else
{
lean_object* v_reuseFailAlloc_2543_; 
v_reuseFailAlloc_2543_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2543_, 0, v___x_2540_);
v___x_2542_ = v_reuseFailAlloc_2543_;
goto v_reusejp_2541_;
}
v_reusejp_2541_:
{
return v___x_2542_;
}
}
}
v___jp_2289_:
{
uint8_t v___x_2291_; lean_object* v___x_2292_; lean_object* v___x_2293_; lean_object* v___x_2294_; 
v___x_2291_ = 2;
v___x_2292_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2292_, 0, v___y_2290_);
lean_ctor_set_uint8(v___x_2292_, sizeof(void*)*1, v___x_2291_);
lean_inc_ref(v_a_2279_);
v___x_2293_ = lean_apply_2(v_a_2279_, v___x_2292_, lean_box(0));
v___x_2294_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2294_, 0, v___x_2293_);
return v___x_2294_;
}
v___jp_2295_:
{
size_t v___x_2299_; size_t v___x_2300_; lean_object* v___x_2301_; 
v___x_2299_ = ((size_t)0ULL);
v___x_2300_ = lean_usize_of_nat(v___y_2296_);
v___x_2301_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0(v___y_2296_, v___y_2297_, v___x_2299_, v___x_2300_, v___y_2298_);
lean_dec_ref(v___y_2297_);
lean_dec(v___y_2296_);
v___y_2290_ = v___x_2301_;
goto v___jp_2289_;
}
v___jp_2302_:
{
lean_object* v___x_2310_; lean_object* v___x_2311_; lean_object* v___x_2312_; lean_object* v___x_2313_; lean_object* v___x_2314_; lean_object* v___x_2315_; 
lean_inc_ref(v___y_2303_);
v___x_2310_ = lean_string_append(v___y_2303_, v___y_2309_);
lean_dec_ref(v___y_2309_);
v___x_2311_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__0));
v___x_2312_ = lean_string_append(v___x_2310_, v___x_2311_);
v___x_2313_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___y_2305_, v___y_2307_);
v___x_2314_ = lean_string_append(v___x_2312_, v___x_2313_);
lean_dec_ref(v___x_2313_);
v___x_2315_ = lean_string_append(v___x_2314_, v___y_2306_);
if (v___y_2307_ == 0)
{
lean_dec_ref(v___y_2308_);
lean_dec(v___y_2304_);
v___y_2290_ = v___x_2315_;
goto v___jp_2289_;
}
else
{
v___y_2296_ = v___y_2304_;
v___y_2297_ = v___y_2308_;
v___y_2298_ = v___x_2315_;
goto v___jp_2295_;
}
}
v___jp_2316_:
{
lean_object* v___x_2323_; lean_object* v_toString_2324_; 
v___x_2323_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__0));
v_toString_2324_ = lean_ctor_get(v___y_2317_, 0);
lean_inc_ref(v_toString_2324_);
lean_dec_ref(v___y_2317_);
v___y_2303_ = v___x_2323_;
v___y_2304_ = v___y_2318_;
v___y_2305_ = v___y_2319_;
v___y_2306_ = v___y_2322_;
v___y_2307_ = v___y_2320_;
v___y_2308_ = v___y_2321_;
v___y_2309_ = v_toString_2324_;
goto v___jp_2302_;
}
v___jp_2327_:
{
lean_object* v___x_2332_; lean_object* v___x_2333_; lean_object* v___x_2334_; uint8_t v___x_2335_; lean_object* v___x_2336_; lean_object* v___x_2337_; lean_object* v___x_2338_; 
lean_inc_ref(v___y_2329_);
v___x_2332_ = lean_string_append(v___y_2329_, v___y_2331_);
v___x_2333_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__3));
v___x_2334_ = lean_string_append(v___x_2332_, v___x_2333_);
v___x_2335_ = 1;
v___x_2336_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2336_, 0, v___x_2334_);
lean_ctor_set_uint8(v___x_2336_, sizeof(void*)*1, v___x_2335_);
lean_inc_ref(v_a_2279_);
v___x_2337_ = lean_apply_2(v_a_2279_, v___x_2336_, lean_box(0));
v___x_2338_ = l_IO_FS_writeFile(v_rootToolchainFile_2326_, v___y_2331_);
lean_dec_ref(v_rootToolchainFile_2326_);
if (lean_obj_tag(v___x_2338_) == 0)
{
lean_dec_ref_known(v___x_2338_, 1);
if (lean_obj_tag(v_lakeArgs_x3f_2282_) == 1)
{
lean_object* v_elan_x3f_2339_; 
v_elan_x3f_2339_ = lean_ctor_get(v_lakeEnv_2281_, 2);
if (lean_obj_tag(v_elan_x3f_2339_) == 1)
{
lean_object* v_val_2340_; lean_object* v_val_2341_; lean_object* v___x_2342_; lean_object* v___x_2343_; lean_object* v___x_2344_; lean_object* v_elan_2345_; lean_object* v___x_2346_; lean_object* v___x_2347_; lean_object* v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; lean_object* v___x_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; lean_object* v___x_2354_; 
v_val_2340_ = lean_ctor_get(v_lakeArgs_x3f_2282_, 0);
lean_inc(v_val_2340_);
lean_dec_ref_known(v_lakeArgs_x3f_2282_, 1);
v_val_2341_ = lean_ctor_get(v_elan_x3f_2339_, 0);
v___x_2342_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__2));
lean_inc_ref(v_a_2279_);
v___x_2343_ = lean_apply_2(v_a_2279_, v___x_2342_, lean_box(0));
v___x_2344_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__3));
v_elan_2345_ = lean_ctor_get(v_val_2341_, 1);
lean_inc_ref(v_elan_2345_);
v___x_2346_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__6));
v___x_2347_ = lean_obj_once(&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__8, &l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__8_once, _init_l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__8);
v___x_2348_ = lean_array_push(v___x_2347_, v___y_2331_);
v___x_2349_ = lean_array_push(v___x_2348_, v___x_2346_);
v___x_2350_ = l_Array_append___redArg(v___x_2349_, v_val_2340_);
lean_dec(v_val_2340_);
v___x_2351_ = lean_box(0);
v___x_2352_ = l_Lake_Env_noToolchainVars(v_lakeEnv_2281_);
v___x_2353_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_2353_, 0, v___x_2344_);
lean_ctor_set(v___x_2353_, 1, v_elan_2345_);
lean_ctor_set(v___x_2353_, 2, v___x_2350_);
lean_ctor_set(v___x_2353_, 3, v___x_2351_);
lean_ctor_set(v___x_2353_, 4, v___x_2352_);
lean_ctor_set_uint8(v___x_2353_, sizeof(void*)*5, v___y_2328_);
lean_ctor_set_uint8(v___x_2353_, sizeof(void*)*5 + 1, v___y_2330_);
v___x_2354_ = lean_io_process_spawn(v___x_2353_);
if (lean_obj_tag(v___x_2354_) == 0)
{
lean_object* v_a_2355_; lean_object* v___x_2356_; 
v_a_2355_ = lean_ctor_get(v___x_2354_, 0);
lean_inc(v_a_2355_);
lean_dec_ref_known(v___x_2354_, 1);
v___x_2356_ = lean_io_process_child_wait(v___x_2344_, v_a_2355_);
lean_dec(v_a_2355_);
if (lean_obj_tag(v___x_2356_) == 0)
{
lean_object* v_a_2357_; uint32_t v___x_2358_; uint8_t v___x_2359_; lean_object* v___x_2360_; 
v_a_2357_ = lean_ctor_get(v___x_2356_, 0);
lean_inc(v_a_2357_);
lean_dec_ref_known(v___x_2356_, 1);
v___x_2358_ = lean_unbox_uint32(v_a_2357_);
lean_dec(v_a_2357_);
v___x_2359_ = lean_uint32_to_uint8(v___x_2358_);
v___x_2360_ = lean_io_exit(v___x_2359_);
if (lean_obj_tag(v___x_2360_) == 0)
{
lean_object* v_a_2361_; lean_object* v___x_2363_; uint8_t v_isShared_2364_; uint8_t v_isSharedCheck_2368_; 
v_a_2361_ = lean_ctor_get(v___x_2360_, 0);
v_isSharedCheck_2368_ = !lean_is_exclusive(v___x_2360_);
if (v_isSharedCheck_2368_ == 0)
{
v___x_2363_ = v___x_2360_;
v_isShared_2364_ = v_isSharedCheck_2368_;
goto v_resetjp_2362_;
}
else
{
lean_inc(v_a_2361_);
lean_dec(v___x_2360_);
v___x_2363_ = lean_box(0);
v_isShared_2364_ = v_isSharedCheck_2368_;
goto v_resetjp_2362_;
}
v_resetjp_2362_:
{
lean_object* v___x_2366_; 
if (v_isShared_2364_ == 0)
{
v___x_2366_ = v___x_2363_;
goto v_reusejp_2365_;
}
else
{
lean_object* v_reuseFailAlloc_2367_; 
v_reuseFailAlloc_2367_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2367_, 0, v_a_2361_);
v___x_2366_ = v_reuseFailAlloc_2367_;
goto v_reusejp_2365_;
}
v_reusejp_2365_:
{
return v___x_2366_;
}
}
}
else
{
lean_object* v_a_2369_; lean_object* v___x_2371_; uint8_t v_isShared_2372_; uint8_t v_isSharedCheck_2381_; 
v_a_2369_ = lean_ctor_get(v___x_2360_, 0);
v_isSharedCheck_2381_ = !lean_is_exclusive(v___x_2360_);
if (v_isSharedCheck_2381_ == 0)
{
v___x_2371_ = v___x_2360_;
v_isShared_2372_ = v_isSharedCheck_2381_;
goto v_resetjp_2370_;
}
else
{
lean_inc(v_a_2369_);
lean_dec(v___x_2360_);
v___x_2371_ = lean_box(0);
v_isShared_2372_ = v_isSharedCheck_2381_;
goto v_resetjp_2370_;
}
v_resetjp_2370_:
{
lean_object* v___x_2373_; uint8_t v___x_2374_; lean_object* v___x_2375_; lean_object* v___x_2376_; lean_object* v___x_2377_; lean_object* v___x_2379_; 
v___x_2373_ = lean_io_error_to_string(v_a_2369_);
v___x_2374_ = 3;
v___x_2375_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2375_, 0, v___x_2373_);
lean_ctor_set_uint8(v___x_2375_, sizeof(void*)*1, v___x_2374_);
lean_inc_ref(v_a_2279_);
v___x_2376_ = lean_apply_2(v_a_2279_, v___x_2375_, lean_box(0));
v___x_2377_ = lean_box(0);
if (v_isShared_2372_ == 0)
{
lean_ctor_set(v___x_2371_, 0, v___x_2377_);
v___x_2379_ = v___x_2371_;
goto v_reusejp_2378_;
}
else
{
lean_object* v_reuseFailAlloc_2380_; 
v_reuseFailAlloc_2380_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2380_, 0, v___x_2377_);
v___x_2379_ = v_reuseFailAlloc_2380_;
goto v_reusejp_2378_;
}
v_reusejp_2378_:
{
return v___x_2379_;
}
}
}
}
else
{
lean_object* v_a_2382_; lean_object* v___x_2384_; uint8_t v_isShared_2385_; uint8_t v_isSharedCheck_2394_; 
v_a_2382_ = lean_ctor_get(v___x_2356_, 0);
v_isSharedCheck_2394_ = !lean_is_exclusive(v___x_2356_);
if (v_isSharedCheck_2394_ == 0)
{
v___x_2384_ = v___x_2356_;
v_isShared_2385_ = v_isSharedCheck_2394_;
goto v_resetjp_2383_;
}
else
{
lean_inc(v_a_2382_);
lean_dec(v___x_2356_);
v___x_2384_ = lean_box(0);
v_isShared_2385_ = v_isSharedCheck_2394_;
goto v_resetjp_2383_;
}
v_resetjp_2383_:
{
lean_object* v___x_2386_; uint8_t v___x_2387_; lean_object* v___x_2388_; lean_object* v___x_2389_; lean_object* v___x_2390_; lean_object* v___x_2392_; 
v___x_2386_ = lean_io_error_to_string(v_a_2382_);
v___x_2387_ = 3;
v___x_2388_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2388_, 0, v___x_2386_);
lean_ctor_set_uint8(v___x_2388_, sizeof(void*)*1, v___x_2387_);
lean_inc_ref(v_a_2279_);
v___x_2389_ = lean_apply_2(v_a_2279_, v___x_2388_, lean_box(0));
v___x_2390_ = lean_box(0);
if (v_isShared_2385_ == 0)
{
lean_ctor_set(v___x_2384_, 0, v___x_2390_);
v___x_2392_ = v___x_2384_;
goto v_reusejp_2391_;
}
else
{
lean_object* v_reuseFailAlloc_2393_; 
v_reuseFailAlloc_2393_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2393_, 0, v___x_2390_);
v___x_2392_ = v_reuseFailAlloc_2393_;
goto v_reusejp_2391_;
}
v_reusejp_2391_:
{
return v___x_2392_;
}
}
}
}
else
{
lean_object* v_a_2395_; lean_object* v___x_2397_; uint8_t v_isShared_2398_; uint8_t v_isSharedCheck_2407_; 
v_a_2395_ = lean_ctor_get(v___x_2354_, 0);
v_isSharedCheck_2407_ = !lean_is_exclusive(v___x_2354_);
if (v_isSharedCheck_2407_ == 0)
{
v___x_2397_ = v___x_2354_;
v_isShared_2398_ = v_isSharedCheck_2407_;
goto v_resetjp_2396_;
}
else
{
lean_inc(v_a_2395_);
lean_dec(v___x_2354_);
v___x_2397_ = lean_box(0);
v_isShared_2398_ = v_isSharedCheck_2407_;
goto v_resetjp_2396_;
}
v_resetjp_2396_:
{
lean_object* v___x_2399_; uint8_t v___x_2400_; lean_object* v___x_2401_; lean_object* v___x_2402_; lean_object* v___x_2403_; lean_object* v___x_2405_; 
v___x_2399_ = lean_io_error_to_string(v_a_2395_);
v___x_2400_ = 3;
v___x_2401_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2401_, 0, v___x_2399_);
lean_ctor_set_uint8(v___x_2401_, sizeof(void*)*1, v___x_2400_);
lean_inc_ref(v_a_2279_);
v___x_2402_ = lean_apply_2(v_a_2279_, v___x_2401_, lean_box(0));
v___x_2403_ = lean_box(0);
if (v_isShared_2398_ == 0)
{
lean_ctor_set(v___x_2397_, 0, v___x_2403_);
v___x_2405_ = v___x_2397_;
goto v_reusejp_2404_;
}
else
{
lean_object* v_reuseFailAlloc_2406_; 
v_reuseFailAlloc_2406_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2406_, 0, v___x_2403_);
v___x_2405_ = v_reuseFailAlloc_2406_;
goto v_reusejp_2404_;
}
v_reusejp_2404_:
{
return v___x_2405_;
}
}
}
}
else
{
lean_object* v___x_2408_; lean_object* v___x_2409_; uint8_t v___x_2410_; lean_object* v___x_2411_; 
lean_dec_ref_known(v_lakeArgs_x3f_2282_, 1);
lean_dec_ref(v___y_2331_);
lean_dec_ref(v_lakeEnv_2281_);
v___x_2408_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__10));
lean_inc_ref(v_a_2279_);
v___x_2409_ = lean_apply_2(v_a_2279_, v___x_2408_, lean_box(0));
v___x_2410_ = 4;
v___x_2411_ = lean_io_exit(v___x_2410_);
if (lean_obj_tag(v___x_2411_) == 0)
{
lean_object* v_a_2412_; lean_object* v___x_2414_; uint8_t v_isShared_2415_; uint8_t v_isSharedCheck_2419_; 
v_a_2412_ = lean_ctor_get(v___x_2411_, 0);
v_isSharedCheck_2419_ = !lean_is_exclusive(v___x_2411_);
if (v_isSharedCheck_2419_ == 0)
{
v___x_2414_ = v___x_2411_;
v_isShared_2415_ = v_isSharedCheck_2419_;
goto v_resetjp_2413_;
}
else
{
lean_inc(v_a_2412_);
lean_dec(v___x_2411_);
v___x_2414_ = lean_box(0);
v_isShared_2415_ = v_isSharedCheck_2419_;
goto v_resetjp_2413_;
}
v_resetjp_2413_:
{
lean_object* v___x_2417_; 
if (v_isShared_2415_ == 0)
{
v___x_2417_ = v___x_2414_;
goto v_reusejp_2416_;
}
else
{
lean_object* v_reuseFailAlloc_2418_; 
v_reuseFailAlloc_2418_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2418_, 0, v_a_2412_);
v___x_2417_ = v_reuseFailAlloc_2418_;
goto v_reusejp_2416_;
}
v_reusejp_2416_:
{
return v___x_2417_;
}
}
}
else
{
lean_object* v_a_2420_; lean_object* v___x_2422_; uint8_t v_isShared_2423_; uint8_t v_isSharedCheck_2432_; 
v_a_2420_ = lean_ctor_get(v___x_2411_, 0);
v_isSharedCheck_2432_ = !lean_is_exclusive(v___x_2411_);
if (v_isSharedCheck_2432_ == 0)
{
v___x_2422_ = v___x_2411_;
v_isShared_2423_ = v_isSharedCheck_2432_;
goto v_resetjp_2421_;
}
else
{
lean_inc(v_a_2420_);
lean_dec(v___x_2411_);
v___x_2422_ = lean_box(0);
v_isShared_2423_ = v_isSharedCheck_2432_;
goto v_resetjp_2421_;
}
v_resetjp_2421_:
{
lean_object* v___x_2424_; uint8_t v___x_2425_; lean_object* v___x_2426_; lean_object* v___x_2427_; lean_object* v___x_2428_; lean_object* v___x_2430_; 
v___x_2424_ = lean_io_error_to_string(v_a_2420_);
v___x_2425_ = 3;
v___x_2426_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2426_, 0, v___x_2424_);
lean_ctor_set_uint8(v___x_2426_, sizeof(void*)*1, v___x_2425_);
lean_inc_ref(v_a_2279_);
v___x_2427_ = lean_apply_2(v_a_2279_, v___x_2426_, lean_box(0));
v___x_2428_ = lean_box(0);
if (v_isShared_2423_ == 0)
{
lean_ctor_set(v___x_2422_, 0, v___x_2428_);
v___x_2430_ = v___x_2422_;
goto v_reusejp_2429_;
}
else
{
lean_object* v_reuseFailAlloc_2431_; 
v_reuseFailAlloc_2431_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2431_, 0, v___x_2428_);
v___x_2430_ = v_reuseFailAlloc_2431_;
goto v_reusejp_2429_;
}
v_reusejp_2429_:
{
return v___x_2430_;
}
}
}
}
}
else
{
lean_object* v___x_2433_; lean_object* v___x_2434_; uint8_t v___x_2435_; lean_object* v___x_2436_; 
lean_dec_ref(v___y_2331_);
lean_dec(v_lakeArgs_x3f_2282_);
lean_dec_ref(v_lakeEnv_2281_);
v___x_2433_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__12));
lean_inc_ref(v_a_2279_);
v___x_2434_ = lean_apply_2(v_a_2279_, v___x_2433_, lean_box(0));
v___x_2435_ = 4;
v___x_2436_ = lean_io_exit(v___x_2435_);
if (lean_obj_tag(v___x_2436_) == 0)
{
lean_object* v_a_2437_; lean_object* v___x_2439_; uint8_t v_isShared_2440_; uint8_t v_isSharedCheck_2444_; 
v_a_2437_ = lean_ctor_get(v___x_2436_, 0);
v_isSharedCheck_2444_ = !lean_is_exclusive(v___x_2436_);
if (v_isSharedCheck_2444_ == 0)
{
v___x_2439_ = v___x_2436_;
v_isShared_2440_ = v_isSharedCheck_2444_;
goto v_resetjp_2438_;
}
else
{
lean_inc(v_a_2437_);
lean_dec(v___x_2436_);
v___x_2439_ = lean_box(0);
v_isShared_2440_ = v_isSharedCheck_2444_;
goto v_resetjp_2438_;
}
v_resetjp_2438_:
{
lean_object* v___x_2442_; 
if (v_isShared_2440_ == 0)
{
v___x_2442_ = v___x_2439_;
goto v_reusejp_2441_;
}
else
{
lean_object* v_reuseFailAlloc_2443_; 
v_reuseFailAlloc_2443_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2443_, 0, v_a_2437_);
v___x_2442_ = v_reuseFailAlloc_2443_;
goto v_reusejp_2441_;
}
v_reusejp_2441_:
{
return v___x_2442_;
}
}
}
else
{
lean_object* v_a_2445_; lean_object* v___x_2447_; uint8_t v_isShared_2448_; uint8_t v_isSharedCheck_2457_; 
v_a_2445_ = lean_ctor_get(v___x_2436_, 0);
v_isSharedCheck_2457_ = !lean_is_exclusive(v___x_2436_);
if (v_isSharedCheck_2457_ == 0)
{
v___x_2447_ = v___x_2436_;
v_isShared_2448_ = v_isSharedCheck_2457_;
goto v_resetjp_2446_;
}
else
{
lean_inc(v_a_2445_);
lean_dec(v___x_2436_);
v___x_2447_ = lean_box(0);
v_isShared_2448_ = v_isSharedCheck_2457_;
goto v_resetjp_2446_;
}
v_resetjp_2446_:
{
lean_object* v___x_2449_; uint8_t v___x_2450_; lean_object* v___x_2451_; lean_object* v___x_2452_; lean_object* v___x_2453_; lean_object* v___x_2455_; 
v___x_2449_ = lean_io_error_to_string(v_a_2445_);
v___x_2450_ = 3;
v___x_2451_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2451_, 0, v___x_2449_);
lean_ctor_set_uint8(v___x_2451_, sizeof(void*)*1, v___x_2450_);
lean_inc_ref(v_a_2279_);
v___x_2452_ = lean_apply_2(v_a_2279_, v___x_2451_, lean_box(0));
v___x_2453_ = lean_box(0);
if (v_isShared_2448_ == 0)
{
lean_ctor_set(v___x_2447_, 0, v___x_2453_);
v___x_2455_ = v___x_2447_;
goto v_reusejp_2454_;
}
else
{
lean_object* v_reuseFailAlloc_2456_; 
v_reuseFailAlloc_2456_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2456_, 0, v___x_2453_);
v___x_2455_ = v_reuseFailAlloc_2456_;
goto v_reusejp_2454_;
}
v_reusejp_2454_:
{
return v___x_2455_;
}
}
}
}
}
else
{
lean_object* v_a_2458_; lean_object* v___x_2460_; uint8_t v_isShared_2461_; uint8_t v_isSharedCheck_2470_; 
lean_dec_ref(v___y_2331_);
lean_dec(v_lakeArgs_x3f_2282_);
lean_dec_ref(v_lakeEnv_2281_);
v_a_2458_ = lean_ctor_get(v___x_2338_, 0);
v_isSharedCheck_2470_ = !lean_is_exclusive(v___x_2338_);
if (v_isSharedCheck_2470_ == 0)
{
v___x_2460_ = v___x_2338_;
v_isShared_2461_ = v_isSharedCheck_2470_;
goto v_resetjp_2459_;
}
else
{
lean_inc(v_a_2458_);
lean_dec(v___x_2338_);
v___x_2460_ = lean_box(0);
v_isShared_2461_ = v_isSharedCheck_2470_;
goto v_resetjp_2459_;
}
v_resetjp_2459_:
{
lean_object* v___x_2462_; uint8_t v___x_2463_; lean_object* v___x_2464_; lean_object* v___x_2465_; lean_object* v___x_2466_; lean_object* v___x_2468_; 
v___x_2462_ = lean_io_error_to_string(v_a_2458_);
v___x_2463_ = 3;
v___x_2464_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2464_, 0, v___x_2462_);
lean_ctor_set_uint8(v___x_2464_, sizeof(void*)*1, v___x_2463_);
lean_inc_ref(v_a_2279_);
v___x_2465_ = lean_apply_2(v_a_2279_, v___x_2464_, lean_box(0));
v___x_2466_ = lean_box(0);
if (v_isShared_2461_ == 0)
{
lean_ctor_set(v___x_2460_, 0, v___x_2466_);
v___x_2468_ = v___x_2460_;
goto v_reusejp_2467_;
}
else
{
lean_object* v_reuseFailAlloc_2469_; 
v_reuseFailAlloc_2469_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2469_, 0, v___x_2466_);
v___x_2468_ = v_reuseFailAlloc_2469_;
goto v_reusejp_2467_;
}
v_reusejp_2467_:
{
return v___x_2468_;
}
}
}
}
v___jp_2471_:
{
uint8_t v___x_2474_; lean_object* v___x_2475_; lean_object* v_toString_2476_; 
v___x_2474_ = 1;
v___x_2475_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__13));
v_toString_2476_ = lean_ctor_get(v___y_2472_, 0);
lean_inc_ref(v_toString_2476_);
lean_dec_ref(v___y_2472_);
v___y_2328_ = v___x_2474_;
v___y_2329_ = v___x_2475_;
v___y_2330_ = v___y_2473_;
v___y_2331_ = v_toString_2476_;
goto v___jp_2327_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___boxed(lean_object* v_ws_2545_, lean_object* v_rootDeps_2546_, lean_object* v_a_2547_, lean_object* v_a_2548_){
_start:
{
lean_object* v_res_2549_; 
v_res_2549_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain(v_ws_2545_, v_rootDeps_2546_, v_a_2547_);
lean_dec_ref(v_a_2547_);
lean_dec_ref(v_rootDeps_2546_);
return v_res_2549_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_updateAndAddDep(lean_object* v_pkg_2550_, lean_object* v_dep_2551_, lean_object* v_ws_2552_, lean_object* v_a_2553_, lean_object* v_a_2554_){
_start:
{
lean_object* v___x_2556_; 
v___x_2556_ = l___private_Lake_Load_Resolve_0__Lake_updateAndMaterializeDep(v_ws_2552_, v_pkg_2550_, v_dep_2551_, v_a_2553_, v_a_2554_);
if (lean_obj_tag(v___x_2556_) == 0)
{
lean_object* v_a_2557_; lean_object* v_fst_2558_; lean_object* v_snd_2559_; lean_object* v___x_2560_; 
v_a_2557_ = lean_ctor_get(v___x_2556_, 0);
lean_inc(v_a_2557_);
lean_dec_ref_known(v___x_2556_, 1);
v_fst_2558_ = lean_ctor_get(v_a_2557_, 0);
lean_inc_n(v_fst_2558_, 2);
v_snd_2559_ = lean_ctor_get(v_a_2557_, 1);
lean_inc(v_snd_2559_);
lean_dec(v_a_2557_);
v___x_2560_ = l___private_Lake_Load_Resolve_0__Lake_addDependencyEntries(v_fst_2558_, v_snd_2559_, v_a_2554_);
if (lean_obj_tag(v___x_2560_) == 0)
{
lean_object* v_a_2561_; lean_object* v___x_2563_; uint8_t v_isShared_2564_; uint8_t v_isSharedCheck_2577_; 
v_a_2561_ = lean_ctor_get(v___x_2560_, 0);
v_isSharedCheck_2577_ = !lean_is_exclusive(v___x_2560_);
if (v_isSharedCheck_2577_ == 0)
{
v___x_2563_ = v___x_2560_;
v_isShared_2564_ = v_isSharedCheck_2577_;
goto v_resetjp_2562_;
}
else
{
lean_inc(v_a_2561_);
lean_dec(v___x_2560_);
v___x_2563_ = lean_box(0);
v_isShared_2564_ = v_isSharedCheck_2577_;
goto v_resetjp_2562_;
}
v_resetjp_2562_:
{
lean_object* v_snd_2565_; lean_object* v___x_2567_; uint8_t v_isShared_2568_; uint8_t v_isSharedCheck_2575_; 
v_snd_2565_ = lean_ctor_get(v_a_2561_, 1);
v_isSharedCheck_2575_ = !lean_is_exclusive(v_a_2561_);
if (v_isSharedCheck_2575_ == 0)
{
lean_object* v_unused_2576_; 
v_unused_2576_ = lean_ctor_get(v_a_2561_, 0);
lean_dec(v_unused_2576_);
v___x_2567_ = v_a_2561_;
v_isShared_2568_ = v_isSharedCheck_2575_;
goto v_resetjp_2566_;
}
else
{
lean_inc(v_snd_2565_);
lean_dec(v_a_2561_);
v___x_2567_ = lean_box(0);
v_isShared_2568_ = v_isSharedCheck_2575_;
goto v_resetjp_2566_;
}
v_resetjp_2566_:
{
lean_object* v___x_2570_; 
if (v_isShared_2568_ == 0)
{
lean_ctor_set(v___x_2567_, 0, v_fst_2558_);
v___x_2570_ = v___x_2567_;
goto v_reusejp_2569_;
}
else
{
lean_object* v_reuseFailAlloc_2574_; 
v_reuseFailAlloc_2574_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2574_, 0, v_fst_2558_);
lean_ctor_set(v_reuseFailAlloc_2574_, 1, v_snd_2565_);
v___x_2570_ = v_reuseFailAlloc_2574_;
goto v_reusejp_2569_;
}
v_reusejp_2569_:
{
lean_object* v___x_2572_; 
if (v_isShared_2564_ == 0)
{
lean_ctor_set(v___x_2563_, 0, v___x_2570_);
v___x_2572_ = v___x_2563_;
goto v_reusejp_2571_;
}
else
{
lean_object* v_reuseFailAlloc_2573_; 
v_reuseFailAlloc_2573_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2573_, 0, v___x_2570_);
v___x_2572_ = v_reuseFailAlloc_2573_;
goto v_reusejp_2571_;
}
v_reusejp_2571_:
{
return v___x_2572_;
}
}
}
}
}
else
{
lean_object* v_a_2578_; lean_object* v___x_2580_; uint8_t v_isShared_2581_; uint8_t v_isSharedCheck_2585_; 
lean_dec(v_fst_2558_);
v_a_2578_ = lean_ctor_get(v___x_2560_, 0);
v_isSharedCheck_2585_ = !lean_is_exclusive(v___x_2560_);
if (v_isSharedCheck_2585_ == 0)
{
v___x_2580_ = v___x_2560_;
v_isShared_2581_ = v_isSharedCheck_2585_;
goto v_resetjp_2579_;
}
else
{
lean_inc(v_a_2578_);
lean_dec(v___x_2560_);
v___x_2580_ = lean_box(0);
v_isShared_2581_ = v_isSharedCheck_2585_;
goto v_resetjp_2579_;
}
v_resetjp_2579_:
{
lean_object* v___x_2583_; 
if (v_isShared_2581_ == 0)
{
v___x_2583_ = v___x_2580_;
goto v_reusejp_2582_;
}
else
{
lean_object* v_reuseFailAlloc_2584_; 
v_reuseFailAlloc_2584_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2584_, 0, v_a_2578_);
v___x_2583_ = v_reuseFailAlloc_2584_;
goto v_reusejp_2582_;
}
v_reusejp_2582_:
{
return v___x_2583_;
}
}
}
}
else
{
return v___x_2556_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_updateAndAddDep___boxed(lean_object* v_pkg_2586_, lean_object* v_dep_2587_, lean_object* v_ws_2588_, lean_object* v_a_2589_, lean_object* v_a_2590_, lean_object* v_a_2591_){
_start:
{
lean_object* v_res_2592_; 
v_res_2592_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_updateAndAddDep(v_pkg_2586_, v_dep_2587_, v_ws_2588_, v_a_2589_, v_a_2590_);
lean_dec_ref(v_a_2590_);
return v_res_2592_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_updateAndMaterializeDep___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___elam__0_spec__0(lean_object* v___y_2593_, lean_object* v_ws_2594_, lean_object* v_pkg_2595_, lean_object* v_dep_2596_, lean_object* v_a_2597_){
_start:
{
lean_object* v_name_2599_; lean_object* v___x_2600_; 
v_name_2599_ = lean_ctor_get(v_dep_2596_, 0);
v___x_2600_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_a_2597_, v_name_2599_);
if (lean_obj_tag(v___x_2600_) == 1)
{
lean_object* v_val_2601_; lean_object* v_lakeEnv_2602_; lean_object* v_packages_2603_; lean_object* v___x_2604_; lean_object* v___x_2605_; lean_object* v_config_2606_; lean_object* v_dir_2607_; lean_object* v_toWorkspaceConfig_2608_; lean_object* v___x_2609_; lean_object* v___x_2610_; 
lean_dec_ref(v_dep_2596_);
lean_dec_ref(v_pkg_2595_);
v_val_2601_ = lean_ctor_get(v___x_2600_, 0);
lean_inc(v_val_2601_);
lean_dec_ref_known(v___x_2600_, 1);
v_lakeEnv_2602_ = lean_ctor_get(v_ws_2594_, 0);
lean_inc_ref(v_lakeEnv_2602_);
v_packages_2603_ = lean_ctor_get(v_ws_2594_, 4);
lean_inc_ref(v_packages_2603_);
lean_dec_ref(v_ws_2594_);
v___x_2604_ = lean_unsigned_to_nat(0u);
v___x_2605_ = lean_array_fget(v_packages_2603_, v___x_2604_);
lean_dec_ref(v_packages_2603_);
v_config_2606_ = lean_ctor_get(v___x_2605_, 6);
lean_inc_ref(v_config_2606_);
v_dir_2607_ = lean_ctor_get(v___x_2605_, 4);
lean_inc_ref(v_dir_2607_);
lean_dec(v___x_2605_);
v_toWorkspaceConfig_2608_ = lean_ctor_get(v_config_2606_, 0);
lean_inc_ref(v_toWorkspaceConfig_2608_);
lean_dec_ref(v_config_2606_);
v___x_2609_ = l_System_FilePath_normalize(v_toWorkspaceConfig_2608_);
v___x_2610_ = l_Lake_PackageEntry_materialize(v_val_2601_, v_lakeEnv_2602_, v_dir_2607_, v___x_2609_, v___y_2593_);
lean_dec_ref(v_lakeEnv_2602_);
if (lean_obj_tag(v___x_2610_) == 0)
{
lean_object* v_a_2611_; lean_object* v___x_2613_; uint8_t v_isShared_2614_; uint8_t v_isSharedCheck_2619_; 
v_a_2611_ = lean_ctor_get(v___x_2610_, 0);
v_isSharedCheck_2619_ = !lean_is_exclusive(v___x_2610_);
if (v_isSharedCheck_2619_ == 0)
{
v___x_2613_ = v___x_2610_;
v_isShared_2614_ = v_isSharedCheck_2619_;
goto v_resetjp_2612_;
}
else
{
lean_inc(v_a_2611_);
lean_dec(v___x_2610_);
v___x_2613_ = lean_box(0);
v_isShared_2614_ = v_isSharedCheck_2619_;
goto v_resetjp_2612_;
}
v_resetjp_2612_:
{
lean_object* v___x_2615_; lean_object* v___x_2617_; 
v___x_2615_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2615_, 0, v_a_2611_);
lean_ctor_set(v___x_2615_, 1, v_a_2597_);
if (v_isShared_2614_ == 0)
{
lean_ctor_set(v___x_2613_, 0, v___x_2615_);
v___x_2617_ = v___x_2613_;
goto v_reusejp_2616_;
}
else
{
lean_object* v_reuseFailAlloc_2618_; 
v_reuseFailAlloc_2618_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2618_, 0, v___x_2615_);
v___x_2617_ = v_reuseFailAlloc_2618_;
goto v_reusejp_2616_;
}
v_reusejp_2616_:
{
return v___x_2617_;
}
}
}
else
{
lean_object* v_a_2620_; lean_object* v___x_2622_; uint8_t v_isShared_2623_; uint8_t v_isSharedCheck_2627_; 
lean_dec(v_a_2597_);
v_a_2620_ = lean_ctor_get(v___x_2610_, 0);
v_isSharedCheck_2627_ = !lean_is_exclusive(v___x_2610_);
if (v_isSharedCheck_2627_ == 0)
{
v___x_2622_ = v___x_2610_;
v_isShared_2623_ = v_isSharedCheck_2627_;
goto v_resetjp_2621_;
}
else
{
lean_inc(v_a_2620_);
lean_dec(v___x_2610_);
v___x_2622_ = lean_box(0);
v_isShared_2623_ = v_isSharedCheck_2627_;
goto v_resetjp_2621_;
}
v_resetjp_2621_:
{
lean_object* v___x_2625_; 
if (v_isShared_2623_ == 0)
{
v___x_2625_ = v___x_2622_;
goto v_reusejp_2624_;
}
else
{
lean_object* v_reuseFailAlloc_2626_; 
v_reuseFailAlloc_2626_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2626_, 0, v_a_2620_);
v___x_2625_ = v_reuseFailAlloc_2626_;
goto v_reusejp_2624_;
}
v_reusejp_2624_:
{
return v___x_2625_;
}
}
}
}
else
{
lean_object* v_wsIdx_2628_; lean_object* v_relDir_2629_; uint8_t v___y_2631_; lean_object* v___y_2632_; uint8_t v___y_2663_; lean_object* v___x_2667_; uint8_t v___x_2668_; 
lean_dec(v___x_2600_);
v_wsIdx_2628_ = lean_ctor_get(v_pkg_2595_, 0);
lean_inc(v_wsIdx_2628_);
v_relDir_2629_ = lean_ctor_get(v_pkg_2595_, 5);
lean_inc_ref(v_relDir_2629_);
lean_dec_ref(v_pkg_2595_);
v___x_2667_ = lean_unsigned_to_nat(0u);
v___x_2668_ = lean_nat_dec_eq(v_wsIdx_2628_, v___x_2667_);
lean_dec(v_wsIdx_2628_);
if (v___x_2668_ == 0)
{
uint8_t v___x_2669_; 
v___x_2669_ = 1;
v___y_2663_ = v___x_2669_;
goto v___jp_2662_;
}
else
{
uint8_t v___x_2670_; 
v___x_2670_ = 0;
v___y_2663_ = v___x_2670_;
goto v___jp_2662_;
}
v___jp_2630_:
{
lean_object* v_lakeEnv_2633_; lean_object* v_packages_2634_; lean_object* v___x_2635_; lean_object* v___x_2636_; lean_object* v_config_2637_; lean_object* v_dir_2638_; lean_object* v_toWorkspaceConfig_2639_; lean_object* v___x_2640_; lean_object* v___x_2641_; 
v_lakeEnv_2633_ = lean_ctor_get(v_ws_2594_, 0);
lean_inc_ref(v_lakeEnv_2633_);
v_packages_2634_ = lean_ctor_get(v_ws_2594_, 4);
lean_inc_ref(v_packages_2634_);
lean_dec_ref(v_ws_2594_);
v___x_2635_ = lean_unsigned_to_nat(0u);
v___x_2636_ = lean_array_fget(v_packages_2634_, v___x_2635_);
lean_dec_ref(v_packages_2634_);
v_config_2637_ = lean_ctor_get(v___x_2636_, 6);
lean_inc_ref(v_config_2637_);
v_dir_2638_ = lean_ctor_get(v___x_2636_, 4);
lean_inc_ref(v_dir_2638_);
lean_dec(v___x_2636_);
v_toWorkspaceConfig_2639_ = lean_ctor_get(v_config_2637_, 0);
lean_inc_ref(v_toWorkspaceConfig_2639_);
lean_dec_ref(v_config_2637_);
v___x_2640_ = l_System_FilePath_normalize(v_toWorkspaceConfig_2639_);
v___x_2641_ = l_Lake_Dependency_materialize(v_dep_2596_, v___y_2631_, v_lakeEnv_2633_, v_dir_2638_, v___x_2640_, v___y_2632_, v___y_2593_);
if (lean_obj_tag(v___x_2641_) == 0)
{
lean_object* v_a_2642_; lean_object* v___x_2644_; uint8_t v_isShared_2645_; uint8_t v_isSharedCheck_2653_; 
v_a_2642_ = lean_ctor_get(v___x_2641_, 0);
v_isSharedCheck_2653_ = !lean_is_exclusive(v___x_2641_);
if (v_isSharedCheck_2653_ == 0)
{
v___x_2644_ = v___x_2641_;
v_isShared_2645_ = v_isSharedCheck_2653_;
goto v_resetjp_2643_;
}
else
{
lean_inc(v_a_2642_);
lean_dec(v___x_2641_);
v___x_2644_ = lean_box(0);
v_isShared_2645_ = v_isSharedCheck_2653_;
goto v_resetjp_2643_;
}
v_resetjp_2643_:
{
lean_object* v_manifestEntry_2646_; lean_object* v_name_2647_; lean_object* v___x_2648_; lean_object* v___x_2649_; lean_object* v___x_2651_; 
v_manifestEntry_2646_ = lean_ctor_get(v_a_2642_, 4);
v_name_2647_ = lean_ctor_get(v_manifestEntry_2646_, 0);
lean_inc_ref(v_manifestEntry_2646_);
lean_inc(v_name_2647_);
v___x_2648_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_name_2647_, v_manifestEntry_2646_, v_a_2597_);
v___x_2649_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2649_, 0, v_a_2642_);
lean_ctor_set(v___x_2649_, 1, v___x_2648_);
if (v_isShared_2645_ == 0)
{
lean_ctor_set(v___x_2644_, 0, v___x_2649_);
v___x_2651_ = v___x_2644_;
goto v_reusejp_2650_;
}
else
{
lean_object* v_reuseFailAlloc_2652_; 
v_reuseFailAlloc_2652_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2652_, 0, v___x_2649_);
v___x_2651_ = v_reuseFailAlloc_2652_;
goto v_reusejp_2650_;
}
v_reusejp_2650_:
{
return v___x_2651_;
}
}
}
else
{
lean_object* v_a_2654_; lean_object* v___x_2656_; uint8_t v_isShared_2657_; uint8_t v_isSharedCheck_2661_; 
lean_dec(v_a_2597_);
v_a_2654_ = lean_ctor_get(v___x_2641_, 0);
v_isSharedCheck_2661_ = !lean_is_exclusive(v___x_2641_);
if (v_isSharedCheck_2661_ == 0)
{
v___x_2656_ = v___x_2641_;
v_isShared_2657_ = v_isSharedCheck_2661_;
goto v_resetjp_2655_;
}
else
{
lean_inc(v_a_2654_);
lean_dec(v___x_2641_);
v___x_2656_ = lean_box(0);
v_isShared_2657_ = v_isSharedCheck_2661_;
goto v_resetjp_2655_;
}
v_resetjp_2655_:
{
lean_object* v___x_2659_; 
if (v_isShared_2657_ == 0)
{
v___x_2659_ = v___x_2656_;
goto v_reusejp_2658_;
}
else
{
lean_object* v_reuseFailAlloc_2660_; 
v_reuseFailAlloc_2660_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2660_, 0, v_a_2654_);
v___x_2659_ = v_reuseFailAlloc_2660_;
goto v_reusejp_2658_;
}
v_reusejp_2658_:
{
return v___x_2659_;
}
}
}
}
v___jp_2662_:
{
lean_object* v___x_2664_; uint8_t v___x_2665_; 
v___x_2664_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_updateAndMaterializeDep___closed__0));
v___x_2665_ = lean_string_dec_eq(v_relDir_2629_, v___x_2664_);
if (v___x_2665_ == 0)
{
lean_object* v___x_2666_; 
v___x_2666_ = l_Lake_joinRelative(v_relDir_2629_, v___x_2664_);
v___y_2631_ = v___y_2663_;
v___y_2632_ = v___x_2666_;
goto v___jp_2630_;
}
else
{
v___y_2631_ = v___y_2663_;
v___y_2632_ = v_relDir_2629_;
goto v___jp_2630_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_updateAndMaterializeDep___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___elam__0_spec__0___boxed(lean_object* v___y_2671_, lean_object* v_ws_2672_, lean_object* v_pkg_2673_, lean_object* v_dep_2674_, lean_object* v_a_2675_, lean_object* v_a_2676_){
_start:
{
lean_object* v_res_2677_; 
v_res_2677_ = l___private_Lake_Load_Resolve_0__Lake_updateAndMaterializeDep___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___elam__0_spec__0(v___y_2671_, v_ws_2672_, v_pkg_2673_, v_dep_2674_, v_a_2675_);
lean_dec_ref(v___y_2671_);
return v_res_2677_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_addDependencyEntries___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___elam__0_spec__1(lean_object* v___y_2678_, lean_object* v_dep_2679_, lean_object* v_a_2680_){
_start:
{
lean_object* v_manifestEntry_2682_; lean_object* v_pkgDir_2683_; lean_object* v_relPkgDir_2684_; lean_object* v_remoteUrl_2685_; lean_object* v_manifest_x3f_2686_; lean_object* v_name_2687_; lean_object* v_manifestFile_x3f_2688_; lean_object* v___y_2690_; lean_object* v_fst_2691_; lean_object* v_snd_2692_; lean_object* v___y_2741_; lean_object* v___y_2742_; lean_object* v___y_2743_; lean_object* v_val_2744_; lean_object* v___y_2760_; 
v_manifestEntry_2682_ = lean_ctor_get(v_dep_2679_, 4);
lean_inc_ref(v_manifestEntry_2682_);
v_pkgDir_2683_ = lean_ctor_get(v_dep_2679_, 0);
lean_inc_ref(v_pkgDir_2683_);
v_relPkgDir_2684_ = lean_ctor_get(v_dep_2679_, 1);
lean_inc_ref(v_relPkgDir_2684_);
v_remoteUrl_2685_ = lean_ctor_get(v_dep_2679_, 2);
lean_inc_ref(v_remoteUrl_2685_);
v_manifest_x3f_2686_ = lean_ctor_get(v_dep_2679_, 3);
lean_inc_ref(v_manifest_x3f_2686_);
lean_dec_ref(v_dep_2679_);
v_name_2687_ = lean_ctor_get(v_manifestEntry_2682_, 0);
v_manifestFile_x3f_2688_ = lean_ctor_get(v_manifestEntry_2682_, 3);
if (lean_obj_tag(v_manifestFile_x3f_2688_) == 0)
{
lean_object* v___x_2780_; lean_object* v___x_2781_; 
v___x_2780_ = l_Lake_defaultManifestFile;
lean_inc_ref(v_pkgDir_2683_);
v___x_2781_ = l_Lake_joinRelative(v_pkgDir_2683_, v___x_2780_);
v___y_2760_ = v___x_2781_;
goto v___jp_2759_;
}
else
{
lean_object* v_val_2782_; lean_object* v___x_2783_; 
v_val_2782_ = lean_ctor_get(v_manifestFile_x3f_2688_, 0);
lean_inc(v_val_2782_);
lean_inc_ref(v_pkgDir_2683_);
v___x_2783_ = l_Lake_joinRelative(v_pkgDir_2683_, v_val_2782_);
v___y_2760_ = v___x_2783_;
goto v___jp_2759_;
}
v___jp_2689_:
{
if (lean_obj_tag(v_fst_2691_) == 0)
{
lean_object* v_a_2693_; lean_object* v___x_2695_; uint8_t v_isShared_2696_; uint8_t v_isSharedCheck_2722_; 
lean_inc(v_name_2687_);
lean_dec_ref(v_manifest_x3f_2686_);
lean_dec_ref(v_remoteUrl_2685_);
lean_dec_ref(v_relPkgDir_2684_);
lean_dec_ref(v_pkgDir_2683_);
lean_dec_ref(v_manifestEntry_2682_);
v_a_2693_ = lean_ctor_get(v_fst_2691_, 0);
v_isSharedCheck_2722_ = !lean_is_exclusive(v_fst_2691_);
if (v_isSharedCheck_2722_ == 0)
{
v___x_2695_ = v_fst_2691_;
v_isShared_2696_ = v_isSharedCheck_2722_;
goto v_resetjp_2694_;
}
else
{
lean_inc(v_a_2693_);
lean_dec(v_fst_2691_);
v___x_2695_ = lean_box(0);
v_isShared_2696_ = v_isSharedCheck_2722_;
goto v_resetjp_2694_;
}
v_resetjp_2694_:
{
if (lean_obj_tag(v_a_2693_) == 11)
{
uint8_t v___x_2697_; lean_object* v___x_2698_; lean_object* v___x_2699_; lean_object* v___x_2700_; lean_object* v___x_2701_; uint8_t v___x_2702_; lean_object* v___x_2703_; lean_object* v___x_2704_; lean_object* v___x_2705_; lean_object* v___x_2707_; 
lean_dec_ref_known(v_a_2693_, 2);
v___x_2697_ = 0;
v___x_2698_ = l_Lean_Name_toString(v_name_2687_, v___x_2697_);
v___x_2699_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_addDependencyEntries___closed__0));
v___x_2700_ = lean_string_append(v___x_2698_, v___x_2699_);
v___x_2701_ = lean_string_append(v___x_2700_, v___y_2690_);
lean_dec_ref(v___y_2690_);
v___x_2702_ = 2;
v___x_2703_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2703_, 0, v___x_2701_);
lean_ctor_set_uint8(v___x_2703_, sizeof(void*)*1, v___x_2702_);
v___x_2704_ = lean_apply_2(v___y_2678_, v___x_2703_, lean_box(0));
v___x_2705_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2705_, 0, v___x_2704_);
lean_ctor_set(v___x_2705_, 1, v_snd_2692_);
if (v_isShared_2696_ == 0)
{
lean_ctor_set(v___x_2695_, 0, v___x_2705_);
v___x_2707_ = v___x_2695_;
goto v_reusejp_2706_;
}
else
{
lean_object* v_reuseFailAlloc_2708_; 
v_reuseFailAlloc_2708_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2708_, 0, v___x_2705_);
v___x_2707_ = v_reuseFailAlloc_2708_;
goto v_reusejp_2706_;
}
v_reusejp_2706_:
{
return v___x_2707_;
}
}
else
{
uint8_t v___x_2709_; lean_object* v___x_2710_; lean_object* v___x_2711_; lean_object* v___x_2712_; lean_object* v___x_2713_; lean_object* v___x_2714_; uint8_t v___x_2715_; lean_object* v___x_2716_; lean_object* v___x_2717_; lean_object* v___x_2718_; lean_object* v___x_2720_; 
lean_dec_ref(v___y_2690_);
v___x_2709_ = 0;
v___x_2710_ = l_Lean_Name_toString(v_name_2687_, v___x_2709_);
v___x_2711_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_addDependencyEntries___closed__1));
v___x_2712_ = lean_string_append(v___x_2710_, v___x_2711_);
v___x_2713_ = lean_io_error_to_string(v_a_2693_);
v___x_2714_ = lean_string_append(v___x_2712_, v___x_2713_);
lean_dec_ref(v___x_2713_);
v___x_2715_ = 2;
v___x_2716_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2716_, 0, v___x_2714_);
lean_ctor_set_uint8(v___x_2716_, sizeof(void*)*1, v___x_2715_);
v___x_2717_ = lean_apply_2(v___y_2678_, v___x_2716_, lean_box(0));
v___x_2718_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2718_, 0, v___x_2717_);
lean_ctor_set(v___x_2718_, 1, v_snd_2692_);
if (v_isShared_2696_ == 0)
{
lean_ctor_set(v___x_2695_, 0, v___x_2718_);
v___x_2720_ = v___x_2695_;
goto v_reusejp_2719_;
}
else
{
lean_object* v_reuseFailAlloc_2721_; 
v_reuseFailAlloc_2721_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2721_, 0, v___x_2718_);
v___x_2720_ = v_reuseFailAlloc_2721_;
goto v_reusejp_2719_;
}
v_reusejp_2719_:
{
return v___x_2720_;
}
}
}
}
else
{
lean_object* v_a_2723_; lean_object* v___x_2725_; uint8_t v_isShared_2726_; uint8_t v_isSharedCheck_2739_; 
lean_dec_ref(v___y_2690_);
v_a_2723_ = lean_ctor_get(v_fst_2691_, 0);
v_isSharedCheck_2739_ = !lean_is_exclusive(v_fst_2691_);
if (v_isSharedCheck_2739_ == 0)
{
v___x_2725_ = v_fst_2691_;
v_isShared_2726_ = v_isSharedCheck_2739_;
goto v_resetjp_2724_;
}
else
{
lean_inc(v_a_2723_);
lean_dec(v_fst_2691_);
v___x_2725_ = lean_box(0);
v_isShared_2726_ = v_isSharedCheck_2739_;
goto v_resetjp_2724_;
}
v_resetjp_2724_:
{
lean_object* v_packages_2727_; lean_object* v___x_2728_; lean_object* v___x_2729_; lean_object* v___x_2730_; uint8_t v___x_2731_; 
v_packages_2727_ = lean_ctor_get(v_a_2723_, 3);
lean_inc_ref(v_packages_2727_);
lean_dec(v_a_2723_);
v___x_2728_ = lean_unsigned_to_nat(0u);
v___x_2729_ = lean_array_get_size(v_packages_2727_);
v___x_2730_ = lean_box(0);
v___x_2731_ = lean_nat_dec_lt(v___x_2728_, v___x_2729_);
if (v___x_2731_ == 0)
{
lean_object* v___x_2732_; lean_object* v___x_2734_; 
lean_dec_ref(v_packages_2727_);
lean_dec_ref(v_manifest_x3f_2686_);
lean_dec_ref(v_remoteUrl_2685_);
lean_dec_ref(v_relPkgDir_2684_);
lean_dec_ref(v_pkgDir_2683_);
lean_dec_ref(v_manifestEntry_2682_);
lean_dec_ref(v___y_2678_);
v___x_2732_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2732_, 0, v___x_2730_);
lean_ctor_set(v___x_2732_, 1, v_snd_2692_);
if (v_isShared_2726_ == 0)
{
lean_ctor_set_tag(v___x_2725_, 0);
lean_ctor_set(v___x_2725_, 0, v___x_2732_);
v___x_2734_ = v___x_2725_;
goto v_reusejp_2733_;
}
else
{
lean_object* v_reuseFailAlloc_2735_; 
v_reuseFailAlloc_2735_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2735_, 0, v___x_2732_);
v___x_2734_ = v_reuseFailAlloc_2735_;
goto v_reusejp_2733_;
}
v_reusejp_2733_:
{
return v___x_2734_;
}
}
else
{
size_t v___x_2736_; size_t v___x_2737_; lean_object* v___x_2738_; 
lean_del_object(v___x_2725_);
v___x_2736_ = ((size_t)0ULL);
v___x_2737_ = lean_usize_of_nat(v___x_2729_);
v___x_2738_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_addDependencyEntries_spec__0___flat(v_pkgDir_2683_, v_relPkgDir_2684_, v_remoteUrl_2685_, v_manifest_x3f_2686_, v_manifestEntry_2682_, v_packages_2727_, v___x_2736_, v___x_2737_, v___x_2730_, v_snd_2692_, v___y_2678_);
lean_dec_ref(v___y_2678_);
lean_dec_ref(v_packages_2727_);
lean_dec_ref(v_manifestEntry_2682_);
lean_dec_ref(v_manifest_x3f_2686_);
lean_dec_ref(v_remoteUrl_2685_);
lean_dec_ref(v_pkgDir_2683_);
return v___x_2738_;
}
}
}
}
v___jp_2740_:
{
lean_object* v___x_2745_; uint8_t v___x_2746_; 
v___x_2745_ = lean_array_get_size(v___y_2742_);
v___x_2746_ = lean_nat_dec_lt(v___y_2741_, v___x_2745_);
if (v___x_2746_ == 0)
{
v___y_2690_ = v___y_2743_;
v_fst_2691_ = v_val_2744_;
v_snd_2692_ = v_a_2680_;
goto v___jp_2689_;
}
else
{
lean_object* v___x_2747_; size_t v___x_2748_; size_t v___x_2749_; lean_object* v___x_2750_; 
v___x_2747_ = lean_box(0);
v___x_2748_ = ((size_t)0ULL);
v___x_2749_ = lean_usize_of_nat(v___x_2745_);
v___x_2750_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3(v___y_2742_, v___x_2748_, v___x_2749_, v___x_2747_, v___y_2678_);
if (lean_obj_tag(v___x_2750_) == 0)
{
lean_dec_ref_known(v___x_2750_, 1);
v___y_2690_ = v___y_2743_;
v_fst_2691_ = v_val_2744_;
v_snd_2692_ = v_a_2680_;
goto v___jp_2689_;
}
else
{
lean_object* v_a_2751_; lean_object* v___x_2753_; uint8_t v_isShared_2754_; uint8_t v_isSharedCheck_2758_; 
lean_dec_ref(v_val_2744_);
lean_dec_ref(v___y_2743_);
lean_dec_ref(v_manifest_x3f_2686_);
lean_dec_ref(v_remoteUrl_2685_);
lean_dec_ref(v_relPkgDir_2684_);
lean_dec_ref(v_pkgDir_2683_);
lean_dec_ref(v_manifestEntry_2682_);
lean_dec(v_a_2680_);
lean_dec_ref(v___y_2678_);
v_a_2751_ = lean_ctor_get(v___x_2750_, 0);
v_isSharedCheck_2758_ = !lean_is_exclusive(v___x_2750_);
if (v_isSharedCheck_2758_ == 0)
{
v___x_2753_ = v___x_2750_;
v_isShared_2754_ = v_isSharedCheck_2758_;
goto v_resetjp_2752_;
}
else
{
lean_inc(v_a_2751_);
lean_dec(v___x_2750_);
v___x_2753_ = lean_box(0);
v_isShared_2754_ = v_isSharedCheck_2758_;
goto v_resetjp_2752_;
}
v_resetjp_2752_:
{
lean_object* v___x_2756_; 
if (v_isShared_2754_ == 0)
{
v___x_2756_ = v___x_2753_;
goto v_reusejp_2755_;
}
else
{
lean_object* v_reuseFailAlloc_2757_; 
v_reuseFailAlloc_2757_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2757_, 0, v_a_2751_);
v___x_2756_ = v_reuseFailAlloc_2757_;
goto v_reusejp_2755_;
}
v_reusejp_2755_:
{
return v___x_2756_;
}
}
}
}
}
v___jp_2759_:
{
lean_object* v___x_2761_; lean_object* v___x_2762_; lean_object* v___x_2763_; 
v___x_2761_ = lean_unsigned_to_nat(0u);
v___x_2762_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__4));
lean_inc_ref(v___y_2760_);
v___x_2763_ = l_Lake_Manifest_load(v___y_2760_);
if (lean_obj_tag(v___x_2763_) == 0)
{
lean_object* v_a_2764_; lean_object* v___x_2766_; uint8_t v_isShared_2767_; uint8_t v_isSharedCheck_2771_; 
v_a_2764_ = lean_ctor_get(v___x_2763_, 0);
v_isSharedCheck_2771_ = !lean_is_exclusive(v___x_2763_);
if (v_isSharedCheck_2771_ == 0)
{
v___x_2766_ = v___x_2763_;
v_isShared_2767_ = v_isSharedCheck_2771_;
goto v_resetjp_2765_;
}
else
{
lean_inc(v_a_2764_);
lean_dec(v___x_2763_);
v___x_2766_ = lean_box(0);
v_isShared_2767_ = v_isSharedCheck_2771_;
goto v_resetjp_2765_;
}
v_resetjp_2765_:
{
lean_object* v___x_2769_; 
if (v_isShared_2767_ == 0)
{
lean_ctor_set_tag(v___x_2766_, 1);
v___x_2769_ = v___x_2766_;
goto v_reusejp_2768_;
}
else
{
lean_object* v_reuseFailAlloc_2770_; 
v_reuseFailAlloc_2770_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2770_, 0, v_a_2764_);
v___x_2769_ = v_reuseFailAlloc_2770_;
goto v_reusejp_2768_;
}
v_reusejp_2768_:
{
v___y_2741_ = v___x_2761_;
v___y_2742_ = v___x_2762_;
v___y_2743_ = v___y_2760_;
v_val_2744_ = v___x_2769_;
goto v___jp_2740_;
}
}
}
else
{
lean_object* v_a_2772_; lean_object* v___x_2774_; uint8_t v_isShared_2775_; uint8_t v_isSharedCheck_2779_; 
v_a_2772_ = lean_ctor_get(v___x_2763_, 0);
v_isSharedCheck_2779_ = !lean_is_exclusive(v___x_2763_);
if (v_isSharedCheck_2779_ == 0)
{
v___x_2774_ = v___x_2763_;
v_isShared_2775_ = v_isSharedCheck_2779_;
goto v_resetjp_2773_;
}
else
{
lean_inc(v_a_2772_);
lean_dec(v___x_2763_);
v___x_2774_ = lean_box(0);
v_isShared_2775_ = v_isSharedCheck_2779_;
goto v_resetjp_2773_;
}
v_resetjp_2773_:
{
lean_object* v___x_2777_; 
if (v_isShared_2775_ == 0)
{
lean_ctor_set_tag(v___x_2774_, 0);
v___x_2777_ = v___x_2774_;
goto v_reusejp_2776_;
}
else
{
lean_object* v_reuseFailAlloc_2778_; 
v_reuseFailAlloc_2778_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2778_, 0, v_a_2772_);
v___x_2777_ = v_reuseFailAlloc_2778_;
goto v_reusejp_2776_;
}
v_reusejp_2776_:
{
v___y_2741_ = v___x_2761_;
v___y_2742_ = v___x_2762_;
v___y_2743_ = v___y_2760_;
v_val_2744_ = v___x_2777_;
goto v___jp_2740_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_addDependencyEntries___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___elam__0_spec__1___boxed(lean_object* v___y_2784_, lean_object* v_dep_2785_, lean_object* v_a_2786_, lean_object* v_a_2787_){
_start:
{
lean_object* v_res_2788_; 
v_res_2788_ = l___private_Lake_Load_Resolve_0__Lake_addDependencyEntries___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___elam__0_spec__1(v___y_2784_, v_dep_2785_, v_a_2786_);
return v_res_2788_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___elam__0(lean_object* v___y_2789_, lean_object* v___y_2790_, lean_object* v___y_2791_, lean_object* v___y_2792_, lean_object* v___y_2793_){
_start:
{
lean_object* v___x_2795_; 
v___x_2795_ = l___private_Lake_Load_Resolve_0__Lake_updateAndMaterializeDep___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___elam__0_spec__0(v___y_2793_, v___y_2791_, v___y_2789_, v___y_2790_, v___y_2792_);
if (lean_obj_tag(v___x_2795_) == 0)
{
lean_object* v_a_2796_; lean_object* v_fst_2797_; lean_object* v_snd_2798_; lean_object* v___x_2799_; 
v_a_2796_ = lean_ctor_get(v___x_2795_, 0);
lean_inc(v_a_2796_);
lean_dec_ref_known(v___x_2795_, 1);
v_fst_2797_ = lean_ctor_get(v_a_2796_, 0);
lean_inc_n(v_fst_2797_, 2);
v_snd_2798_ = lean_ctor_get(v_a_2796_, 1);
lean_inc(v_snd_2798_);
lean_dec(v_a_2796_);
v___x_2799_ = l___private_Lake_Load_Resolve_0__Lake_addDependencyEntries___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___elam__0_spec__1(v___y_2793_, v_fst_2797_, v_snd_2798_);
if (lean_obj_tag(v___x_2799_) == 0)
{
lean_object* v_a_2800_; lean_object* v___x_2802_; uint8_t v_isShared_2803_; uint8_t v_isSharedCheck_2816_; 
v_a_2800_ = lean_ctor_get(v___x_2799_, 0);
v_isSharedCheck_2816_ = !lean_is_exclusive(v___x_2799_);
if (v_isSharedCheck_2816_ == 0)
{
v___x_2802_ = v___x_2799_;
v_isShared_2803_ = v_isSharedCheck_2816_;
goto v_resetjp_2801_;
}
else
{
lean_inc(v_a_2800_);
lean_dec(v___x_2799_);
v___x_2802_ = lean_box(0);
v_isShared_2803_ = v_isSharedCheck_2816_;
goto v_resetjp_2801_;
}
v_resetjp_2801_:
{
lean_object* v_snd_2804_; lean_object* v___x_2806_; uint8_t v_isShared_2807_; uint8_t v_isSharedCheck_2814_; 
v_snd_2804_ = lean_ctor_get(v_a_2800_, 1);
v_isSharedCheck_2814_ = !lean_is_exclusive(v_a_2800_);
if (v_isSharedCheck_2814_ == 0)
{
lean_object* v_unused_2815_; 
v_unused_2815_ = lean_ctor_get(v_a_2800_, 0);
lean_dec(v_unused_2815_);
v___x_2806_ = v_a_2800_;
v_isShared_2807_ = v_isSharedCheck_2814_;
goto v_resetjp_2805_;
}
else
{
lean_inc(v_snd_2804_);
lean_dec(v_a_2800_);
v___x_2806_ = lean_box(0);
v_isShared_2807_ = v_isSharedCheck_2814_;
goto v_resetjp_2805_;
}
v_resetjp_2805_:
{
lean_object* v___x_2809_; 
if (v_isShared_2807_ == 0)
{
lean_ctor_set(v___x_2806_, 0, v_fst_2797_);
v___x_2809_ = v___x_2806_;
goto v_reusejp_2808_;
}
else
{
lean_object* v_reuseFailAlloc_2813_; 
v_reuseFailAlloc_2813_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2813_, 0, v_fst_2797_);
lean_ctor_set(v_reuseFailAlloc_2813_, 1, v_snd_2804_);
v___x_2809_ = v_reuseFailAlloc_2813_;
goto v_reusejp_2808_;
}
v_reusejp_2808_:
{
lean_object* v___x_2811_; 
if (v_isShared_2803_ == 0)
{
lean_ctor_set(v___x_2802_, 0, v___x_2809_);
v___x_2811_ = v___x_2802_;
goto v_reusejp_2810_;
}
else
{
lean_object* v_reuseFailAlloc_2812_; 
v_reuseFailAlloc_2812_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2812_, 0, v___x_2809_);
v___x_2811_ = v_reuseFailAlloc_2812_;
goto v_reusejp_2810_;
}
v_reusejp_2810_:
{
return v___x_2811_;
}
}
}
}
}
else
{
lean_object* v_a_2817_; lean_object* v___x_2819_; uint8_t v_isShared_2820_; uint8_t v_isSharedCheck_2824_; 
lean_dec(v_fst_2797_);
v_a_2817_ = lean_ctor_get(v___x_2799_, 0);
v_isSharedCheck_2824_ = !lean_is_exclusive(v___x_2799_);
if (v_isSharedCheck_2824_ == 0)
{
v___x_2819_ = v___x_2799_;
v_isShared_2820_ = v_isSharedCheck_2824_;
goto v_resetjp_2818_;
}
else
{
lean_inc(v_a_2817_);
lean_dec(v___x_2799_);
v___x_2819_ = lean_box(0);
v_isShared_2820_ = v_isSharedCheck_2824_;
goto v_resetjp_2818_;
}
v_resetjp_2818_:
{
lean_object* v___x_2822_; 
if (v_isShared_2820_ == 0)
{
v___x_2822_ = v___x_2819_;
goto v_reusejp_2821_;
}
else
{
lean_object* v_reuseFailAlloc_2823_; 
v_reuseFailAlloc_2823_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2823_, 0, v_a_2817_);
v___x_2822_ = v_reuseFailAlloc_2823_;
goto v_reusejp_2821_;
}
v_reusejp_2821_:
{
return v___x_2822_;
}
}
}
}
else
{
lean_dec_ref(v___y_2793_);
return v___x_2795_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___elam__0___boxed(lean_object* v___y_2825_, lean_object* v___y_2826_, lean_object* v___y_2827_, lean_object* v___y_2828_, lean_object* v___y_2829_, lean_object* v___y_2830_){
_start:
{
lean_object* v_res_2831_; 
v_res_2831_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___elam__0(v___y_2825_, v___y_2826_, v___y_2827_, v___y_2828_, v___y_2829_);
return v_res_2831_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_reuseManifest___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__3(lean_object* v_a_2832_, lean_object* v_ws_2833_, lean_object* v_toUpdate_2834_, lean_object* v_a_2835_){
_start:
{
lean_object* v_packages_2837_; lean_object* v___x_2838_; lean_object* v___x_2839_; lean_object* v_baseName_2840_; lean_object* v_dir_2841_; lean_object* v_config_2842_; lean_object* v_relManifestFile_2843_; lean_object* v_depConfigs_2844_; lean_object* v___y_2846_; lean_object* v___y_2851_; lean_object* v_fst_2852_; lean_object* v_snd_2853_; lean_object* v___y_2873_; lean_object* v___y_2874_; lean_object* v___y_2875_; lean_object* v_val_2876_; lean_object* v___y_2892_; lean_object* v___y_2893_; lean_object* v___y_2894_; lean_object* v_a_2895_; lean_object* v___y_2898_; lean_object* v___y_2899_; lean_object* v___y_2900_; uint8_t v_fst_2901_; lean_object* v_snd_2902_; lean_object* v_packagesDir_x3f_2933_; lean_object* v___y_2934_; lean_object* v___y_2935_; uint8_t v___x_2956_; lean_object* v_rootName_2957_; lean_object* v_fst_2959_; lean_object* v_snd_2960_; lean_object* v___x_3024_; lean_object* v___x_3025_; lean_object* v_val_3027_; lean_object* v___x_3041_; 
v_packages_2837_ = lean_ctor_get(v_ws_2833_, 4);
v___x_2838_ = lean_unsigned_to_nat(0u);
v___x_2839_ = lean_array_fget_borrowed(v_packages_2837_, v___x_2838_);
v_baseName_2840_ = lean_ctor_get(v___x_2839_, 1);
v_dir_2841_ = lean_ctor_get(v___x_2839_, 4);
v_config_2842_ = lean_ctor_get(v___x_2839_, 6);
v_relManifestFile_2843_ = lean_ctor_get(v___x_2839_, 9);
v_depConfigs_2844_ = lean_ctor_get(v___x_2839_, 12);
v___x_2956_ = 0;
lean_inc(v_baseName_2840_);
v_rootName_2957_ = l_Lean_Name_toString(v_baseName_2840_, v___x_2956_);
lean_inc_ref(v_relManifestFile_2843_);
lean_inc_ref(v_dir_2841_);
v___x_3024_ = l_Lake_joinRelative(v_dir_2841_, v_relManifestFile_2843_);
v___x_3025_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__4));
v___x_3041_ = l_Lake_Manifest_load(v___x_3024_);
if (lean_obj_tag(v___x_3041_) == 0)
{
lean_object* v_a_3042_; lean_object* v___x_3044_; uint8_t v_isShared_3045_; uint8_t v_isSharedCheck_3049_; 
v_a_3042_ = lean_ctor_get(v___x_3041_, 0);
v_isSharedCheck_3049_ = !lean_is_exclusive(v___x_3041_);
if (v_isSharedCheck_3049_ == 0)
{
v___x_3044_ = v___x_3041_;
v_isShared_3045_ = v_isSharedCheck_3049_;
goto v_resetjp_3043_;
}
else
{
lean_inc(v_a_3042_);
lean_dec(v___x_3041_);
v___x_3044_ = lean_box(0);
v_isShared_3045_ = v_isSharedCheck_3049_;
goto v_resetjp_3043_;
}
v_resetjp_3043_:
{
lean_object* v___x_3047_; 
if (v_isShared_3045_ == 0)
{
lean_ctor_set_tag(v___x_3044_, 1);
v___x_3047_ = v___x_3044_;
goto v_reusejp_3046_;
}
else
{
lean_object* v_reuseFailAlloc_3048_; 
v_reuseFailAlloc_3048_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3048_, 0, v_a_3042_);
v___x_3047_ = v_reuseFailAlloc_3048_;
goto v_reusejp_3046_;
}
v_reusejp_3046_:
{
v_val_3027_ = v___x_3047_;
goto v___jp_3026_;
}
}
}
else
{
lean_object* v_a_3050_; lean_object* v___x_3052_; uint8_t v_isShared_3053_; uint8_t v_isSharedCheck_3057_; 
v_a_3050_ = lean_ctor_get(v___x_3041_, 0);
v_isSharedCheck_3057_ = !lean_is_exclusive(v___x_3041_);
if (v_isSharedCheck_3057_ == 0)
{
v___x_3052_ = v___x_3041_;
v_isShared_3053_ = v_isSharedCheck_3057_;
goto v_resetjp_3051_;
}
else
{
lean_inc(v_a_3050_);
lean_dec(v___x_3041_);
v___x_3052_ = lean_box(0);
v_isShared_3053_ = v_isSharedCheck_3057_;
goto v_resetjp_3051_;
}
v_resetjp_3051_:
{
lean_object* v___x_3055_; 
if (v_isShared_3053_ == 0)
{
lean_ctor_set_tag(v___x_3052_, 0);
v___x_3055_ = v___x_3052_;
goto v_reusejp_3054_;
}
else
{
lean_object* v_reuseFailAlloc_3056_; 
v_reuseFailAlloc_3056_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3056_, 0, v_a_3050_);
v___x_3055_ = v_reuseFailAlloc_3056_;
goto v_reusejp_3054_;
}
v_reusejp_3054_:
{
v_val_3027_ = v___x_3055_;
goto v___jp_3026_;
}
}
}
v___jp_2845_:
{
lean_object* v___x_2847_; lean_object* v___x_2848_; lean_object* v___x_2849_; 
v___x_2847_ = lean_box(0);
v___x_2848_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2848_, 0, v___x_2847_);
lean_ctor_set(v___x_2848_, 1, v___y_2846_);
v___x_2849_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2849_, 0, v___x_2848_);
return v___x_2849_;
}
v___jp_2850_:
{
if (lean_obj_tag(v_fst_2852_) == 0)
{
lean_object* v_a_2854_; lean_object* v___x_2856_; uint8_t v_isShared_2857_; uint8_t v_isSharedCheck_2868_; 
lean_dec(v_snd_2853_);
v_a_2854_ = lean_ctor_get(v_fst_2852_, 0);
v_isSharedCheck_2868_ = !lean_is_exclusive(v_fst_2852_);
if (v_isSharedCheck_2868_ == 0)
{
v___x_2856_ = v_fst_2852_;
v_isShared_2857_ = v_isSharedCheck_2868_;
goto v_resetjp_2855_;
}
else
{
lean_inc(v_a_2854_);
lean_dec(v_fst_2852_);
v___x_2856_ = lean_box(0);
v_isShared_2857_ = v_isSharedCheck_2868_;
goto v_resetjp_2855_;
}
v_resetjp_2855_:
{
lean_object* v___x_2858_; lean_object* v___x_2859_; lean_object* v___x_2860_; uint8_t v___x_2861_; lean_object* v___x_2862_; lean_object* v___x_2863_; lean_object* v___x_2864_; lean_object* v___x_2866_; 
v___x_2858_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__0));
v___x_2859_ = lean_io_error_to_string(v_a_2854_);
v___x_2860_ = lean_string_append(v___x_2858_, v___x_2859_);
lean_dec_ref(v___x_2859_);
v___x_2861_ = 3;
v___x_2862_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2862_, 0, v___x_2860_);
lean_ctor_set_uint8(v___x_2862_, sizeof(void*)*1, v___x_2861_);
lean_inc_ref(v___y_2851_);
v___x_2863_ = lean_apply_2(v___y_2851_, v___x_2862_, lean_box(0));
v___x_2864_ = lean_box(0);
if (v_isShared_2857_ == 0)
{
lean_ctor_set_tag(v___x_2856_, 1);
lean_ctor_set(v___x_2856_, 0, v___x_2864_);
v___x_2866_ = v___x_2856_;
goto v_reusejp_2865_;
}
else
{
lean_object* v_reuseFailAlloc_2867_; 
v_reuseFailAlloc_2867_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2867_, 0, v___x_2864_);
v___x_2866_ = v_reuseFailAlloc_2867_;
goto v_reusejp_2865_;
}
v_reusejp_2865_:
{
return v___x_2866_;
}
}
}
else
{
lean_object* v___x_2869_; lean_object* v___x_2870_; lean_object* v___x_2871_; 
lean_dec_ref(v_fst_2852_);
v___x_2869_ = lean_box(0);
v___x_2870_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2870_, 0, v___x_2869_);
lean_ctor_set(v___x_2870_, 1, v_snd_2853_);
v___x_2871_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2871_, 0, v___x_2870_);
return v___x_2871_;
}
}
v___jp_2872_:
{
lean_object* v___x_2877_; uint8_t v___x_2878_; 
v___x_2877_ = lean_array_get_size(v___y_2875_);
v___x_2878_ = lean_nat_dec_lt(v___x_2838_, v___x_2877_);
if (v___x_2878_ == 0)
{
v___y_2851_ = v___y_2873_;
v_fst_2852_ = v_val_2876_;
v_snd_2853_ = v___y_2874_;
goto v___jp_2850_;
}
else
{
lean_object* v___x_2879_; size_t v___x_2880_; size_t v___x_2881_; lean_object* v___x_2882_; 
v___x_2879_ = lean_box(0);
v___x_2880_ = ((size_t)0ULL);
v___x_2881_ = lean_usize_of_nat(v___x_2877_);
v___x_2882_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3(v___y_2875_, v___x_2880_, v___x_2881_, v___x_2879_, v___y_2873_);
if (lean_obj_tag(v___x_2882_) == 0)
{
lean_dec_ref_known(v___x_2882_, 1);
v___y_2851_ = v___y_2873_;
v_fst_2852_ = v_val_2876_;
v_snd_2853_ = v___y_2874_;
goto v___jp_2850_;
}
else
{
lean_object* v_a_2883_; lean_object* v___x_2885_; uint8_t v_isShared_2886_; uint8_t v_isSharedCheck_2890_; 
lean_dec_ref(v_val_2876_);
lean_dec(v___y_2874_);
v_a_2883_ = lean_ctor_get(v___x_2882_, 0);
v_isSharedCheck_2890_ = !lean_is_exclusive(v___x_2882_);
if (v_isSharedCheck_2890_ == 0)
{
v___x_2885_ = v___x_2882_;
v_isShared_2886_ = v_isSharedCheck_2890_;
goto v_resetjp_2884_;
}
else
{
lean_inc(v_a_2883_);
lean_dec(v___x_2882_);
v___x_2885_ = lean_box(0);
v_isShared_2886_ = v_isSharedCheck_2890_;
goto v_resetjp_2884_;
}
v_resetjp_2884_:
{
lean_object* v___x_2888_; 
if (v_isShared_2886_ == 0)
{
v___x_2888_ = v___x_2885_;
goto v_reusejp_2887_;
}
else
{
lean_object* v_reuseFailAlloc_2889_; 
v_reuseFailAlloc_2889_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2889_, 0, v_a_2883_);
v___x_2888_ = v_reuseFailAlloc_2889_;
goto v_reusejp_2887_;
}
v_reusejp_2887_:
{
return v___x_2888_;
}
}
}
}
}
v___jp_2891_:
{
lean_object* v___x_2896_; 
v___x_2896_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2896_, 0, v_a_2895_);
v___y_2873_ = v___y_2892_;
v___y_2874_ = v___y_2894_;
v___y_2875_ = v___y_2893_;
v_val_2876_ = v___x_2896_;
goto v___jp_2872_;
}
v___jp_2897_:
{
lean_object* v_toWorkspaceConfig_2903_; lean_object* v___x_2904_; lean_object* v___x_2905_; lean_object* v___x_2906_; uint8_t v___x_2907_; 
v_toWorkspaceConfig_2903_ = lean_ctor_get(v_config_2842_, 0);
v___x_2904_ = l_System_FilePath_normalize(v___y_2900_);
lean_inc_ref(v_toWorkspaceConfig_2903_);
v___x_2905_ = l_System_FilePath_normalize(v_toWorkspaceConfig_2903_);
lean_inc_ref(v___x_2905_);
v___x_2906_ = l_System_FilePath_normalize(v___x_2905_);
v___x_2907_ = lean_string_dec_eq(v___x_2904_, v___x_2906_);
lean_dec_ref(v___x_2906_);
lean_dec_ref(v___x_2904_);
if (v___x_2907_ == 0)
{
if (v_fst_2901_ == 0)
{
lean_dec_ref(v___x_2905_);
lean_dec_ref(v___y_2898_);
v___y_2846_ = v_snd_2902_;
goto v___jp_2845_;
}
else
{
lean_object* v___x_2908_; lean_object* v___x_2909_; lean_object* v___x_2910_; lean_object* v___x_2911_; lean_object* v___x_2912_; lean_object* v___x_2913_; lean_object* v___x_2914_; lean_object* v___x_2915_; uint8_t v___x_2916_; lean_object* v___x_2917_; lean_object* v___x_2918_; lean_object* v___x_2919_; lean_object* v___x_2920_; 
v___x_2908_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__1));
v___x_2909_ = lean_string_append(v___x_2908_, v___y_2898_);
v___x_2910_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__2));
v___x_2911_ = lean_string_append(v___x_2909_, v___x_2910_);
lean_inc_ref(v_dir_2841_);
v___x_2912_ = l_Lake_joinRelative(v_dir_2841_, v___x_2905_);
v___x_2913_ = lean_string_append(v___x_2911_, v___x_2912_);
v___x_2914_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__3));
v___x_2915_ = lean_string_append(v___x_2913_, v___x_2914_);
v___x_2916_ = 1;
v___x_2917_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2917_, 0, v___x_2915_);
lean_ctor_set_uint8(v___x_2917_, sizeof(void*)*1, v___x_2916_);
lean_inc_ref(v___y_2899_);
v___x_2918_ = lean_apply_2(v___y_2899_, v___x_2917_, lean_box(0));
v___x_2919_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__4));
lean_inc_ref(v___x_2912_);
v___x_2920_ = l_Lake_createParentDirs(v___x_2912_);
if (lean_obj_tag(v___x_2920_) == 0)
{
lean_object* v___x_2921_; 
lean_dec_ref_known(v___x_2920_, 1);
v___x_2921_ = lean_io_rename(v___y_2898_, v___x_2912_);
lean_dec_ref(v___x_2912_);
lean_dec_ref(v___y_2898_);
if (lean_obj_tag(v___x_2921_) == 0)
{
lean_object* v_a_2922_; lean_object* v___x_2924_; uint8_t v_isShared_2925_; uint8_t v_isSharedCheck_2929_; 
v_a_2922_ = lean_ctor_get(v___x_2921_, 0);
v_isSharedCheck_2929_ = !lean_is_exclusive(v___x_2921_);
if (v_isSharedCheck_2929_ == 0)
{
v___x_2924_ = v___x_2921_;
v_isShared_2925_ = v_isSharedCheck_2929_;
goto v_resetjp_2923_;
}
else
{
lean_inc(v_a_2922_);
lean_dec(v___x_2921_);
v___x_2924_ = lean_box(0);
v_isShared_2925_ = v_isSharedCheck_2929_;
goto v_resetjp_2923_;
}
v_resetjp_2923_:
{
lean_object* v___x_2927_; 
if (v_isShared_2925_ == 0)
{
lean_ctor_set_tag(v___x_2924_, 1);
v___x_2927_ = v___x_2924_;
goto v_reusejp_2926_;
}
else
{
lean_object* v_reuseFailAlloc_2928_; 
v_reuseFailAlloc_2928_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2928_, 0, v_a_2922_);
v___x_2927_ = v_reuseFailAlloc_2928_;
goto v_reusejp_2926_;
}
v_reusejp_2926_:
{
v___y_2873_ = v___y_2899_;
v___y_2874_ = v_snd_2902_;
v___y_2875_ = v___x_2919_;
v_val_2876_ = v___x_2927_;
goto v___jp_2872_;
}
}
}
else
{
lean_object* v_a_2930_; 
v_a_2930_ = lean_ctor_get(v___x_2921_, 0);
lean_inc(v_a_2930_);
lean_dec_ref_known(v___x_2921_, 1);
v___y_2892_ = v___y_2899_;
v___y_2893_ = v___x_2919_;
v___y_2894_ = v_snd_2902_;
v_a_2895_ = v_a_2930_;
goto v___jp_2891_;
}
}
else
{
lean_object* v_a_2931_; 
lean_dec_ref(v___x_2912_);
lean_dec_ref(v___y_2898_);
v_a_2931_ = lean_ctor_get(v___x_2920_, 0);
lean_inc(v_a_2931_);
lean_dec_ref_known(v___x_2920_, 1);
v___y_2892_ = v___y_2899_;
v___y_2893_ = v___x_2919_;
v___y_2894_ = v_snd_2902_;
v_a_2895_ = v_a_2931_;
goto v___jp_2891_;
}
}
}
else
{
lean_dec_ref(v___x_2905_);
lean_dec_ref(v___y_2898_);
v___y_2846_ = v_snd_2902_;
goto v___jp_2845_;
}
}
v___jp_2932_:
{
if (lean_obj_tag(v_packagesDir_x3f_2933_) == 1)
{
lean_object* v_val_2936_; lean_object* v___x_2937_; lean_object* v___x_2938_; uint8_t v___x_2939_; uint8_t v___x_2940_; 
v_val_2936_ = lean_ctor_get(v_packagesDir_x3f_2933_, 0);
lean_inc_n(v_val_2936_, 2);
lean_dec_ref_known(v_packagesDir_x3f_2933_, 1);
lean_inc_ref(v_dir_2841_);
v___x_2937_ = l_Lake_joinRelative(v_dir_2841_, v_val_2936_);
v___x_2938_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__4));
v___x_2939_ = l_System_FilePath_pathExists(v___x_2937_);
v___x_2940_ = lean_uint8_once(&l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__6, &l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__6_once, _init_l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__6);
if (v___x_2940_ == 0)
{
v___y_2898_ = v___x_2937_;
v___y_2899_ = v___y_2935_;
v___y_2900_ = v_val_2936_;
v_fst_2901_ = v___x_2939_;
v_snd_2902_ = v___y_2934_;
goto v___jp_2897_;
}
else
{
lean_object* v___x_2941_; size_t v___x_2942_; size_t v___x_2943_; lean_object* v___x_2944_; 
v___x_2941_ = lean_box(0);
v___x_2942_ = ((size_t)0ULL);
v___x_2943_ = lean_usize_once(&l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__7, &l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__7_once, _init_l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__7);
v___x_2944_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3(v___x_2938_, v___x_2942_, v___x_2943_, v___x_2941_, v___y_2935_);
if (lean_obj_tag(v___x_2944_) == 0)
{
lean_dec_ref_known(v___x_2944_, 1);
v___y_2898_ = v___x_2937_;
v___y_2899_ = v___y_2935_;
v___y_2900_ = v_val_2936_;
v_fst_2901_ = v___x_2939_;
v_snd_2902_ = v___y_2934_;
goto v___jp_2897_;
}
else
{
lean_object* v_a_2945_; lean_object* v___x_2947_; uint8_t v_isShared_2948_; uint8_t v_isSharedCheck_2952_; 
lean_dec_ref(v___x_2937_);
lean_dec(v_val_2936_);
lean_dec(v___y_2934_);
v_a_2945_ = lean_ctor_get(v___x_2944_, 0);
v_isSharedCheck_2952_ = !lean_is_exclusive(v___x_2944_);
if (v_isSharedCheck_2952_ == 0)
{
v___x_2947_ = v___x_2944_;
v_isShared_2948_ = v_isSharedCheck_2952_;
goto v_resetjp_2946_;
}
else
{
lean_inc(v_a_2945_);
lean_dec(v___x_2944_);
v___x_2947_ = lean_box(0);
v_isShared_2948_ = v_isSharedCheck_2952_;
goto v_resetjp_2946_;
}
v_resetjp_2946_:
{
lean_object* v___x_2950_; 
if (v_isShared_2948_ == 0)
{
v___x_2950_ = v___x_2947_;
goto v_reusejp_2949_;
}
else
{
lean_object* v_reuseFailAlloc_2951_; 
v_reuseFailAlloc_2951_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2951_, 0, v_a_2945_);
v___x_2950_ = v_reuseFailAlloc_2951_;
goto v_reusejp_2949_;
}
v_reusejp_2949_:
{
return v___x_2950_;
}
}
}
}
}
else
{
lean_object* v___x_2953_; lean_object* v___x_2954_; lean_object* v___x_2955_; 
lean_dec(v_packagesDir_x3f_2933_);
v___x_2953_ = lean_box(0);
v___x_2954_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2954_, 0, v___x_2953_);
lean_ctor_set(v___x_2954_, 1, v___y_2934_);
v___x_2955_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2955_, 0, v___x_2954_);
return v___x_2955_;
}
}
v___jp_2958_:
{
if (lean_obj_tag(v_fst_2959_) == 0)
{
lean_object* v_a_2961_; lean_object* v___x_2963_; uint8_t v_isShared_2964_; uint8_t v_isSharedCheck_3008_; 
v_a_2961_ = lean_ctor_get(v_fst_2959_, 0);
v_isSharedCheck_3008_ = !lean_is_exclusive(v_fst_2959_);
if (v_isSharedCheck_3008_ == 0)
{
v___x_2963_ = v_fst_2959_;
v_isShared_2964_ = v_isSharedCheck_3008_;
goto v_resetjp_2962_;
}
else
{
lean_inc(v_a_2961_);
lean_dec(v_fst_2959_);
v___x_2963_ = lean_box(0);
v_isShared_2964_ = v_isSharedCheck_3008_;
goto v_resetjp_2962_;
}
v_resetjp_2962_:
{
if (lean_obj_tag(v_a_2961_) == 11)
{
lean_object* v___x_2965_; lean_object* v___x_2966_; 
lean_dec_ref_known(v_a_2961_, 2);
lean_del_object(v___x_2963_);
v___x_2965_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_mkDepLoadConfig___closed__0));
v___x_2966_ = l___private_Lake_Load_Resolve_0__Lake_reuseManifest___lam__0(v_toUpdate_2834_, v_depConfigs_2844_, v___x_2838_, v___x_2965_, v_snd_2960_, v_a_2832_);
if (lean_obj_tag(v___x_2966_) == 0)
{
lean_object* v_a_2967_; lean_object* v___x_2969_; uint8_t v_isShared_2970_; uint8_t v_isSharedCheck_2988_; 
v_a_2967_ = lean_ctor_get(v___x_2966_, 0);
v_isSharedCheck_2988_ = !lean_is_exclusive(v___x_2966_);
if (v_isSharedCheck_2988_ == 0)
{
v___x_2969_ = v___x_2966_;
v_isShared_2970_ = v_isSharedCheck_2988_;
goto v_resetjp_2968_;
}
else
{
lean_inc(v_a_2967_);
lean_dec(v___x_2966_);
v___x_2969_ = lean_box(0);
v_isShared_2970_ = v_isSharedCheck_2988_;
goto v_resetjp_2968_;
}
v_resetjp_2968_:
{
lean_object* v_snd_2971_; lean_object* v___x_2973_; uint8_t v_isShared_2974_; uint8_t v_isSharedCheck_2986_; 
v_snd_2971_ = lean_ctor_get(v_a_2967_, 1);
v_isSharedCheck_2986_ = !lean_is_exclusive(v_a_2967_);
if (v_isSharedCheck_2986_ == 0)
{
lean_object* v_unused_2987_; 
v_unused_2987_ = lean_ctor_get(v_a_2967_, 0);
lean_dec(v_unused_2987_);
v___x_2973_ = v_a_2967_;
v_isShared_2974_ = v_isSharedCheck_2986_;
goto v_resetjp_2972_;
}
else
{
lean_inc(v_snd_2971_);
lean_dec(v_a_2967_);
v___x_2973_ = lean_box(0);
v_isShared_2974_ = v_isSharedCheck_2986_;
goto v_resetjp_2972_;
}
v_resetjp_2972_:
{
lean_object* v___x_2975_; lean_object* v___x_2976_; uint8_t v___x_2977_; lean_object* v___x_2978_; lean_object* v___x_2979_; lean_object* v___x_2981_; 
v___x_2975_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__8));
v___x_2976_ = lean_string_append(v_rootName_2957_, v___x_2975_);
v___x_2977_ = 1;
v___x_2978_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2978_, 0, v___x_2976_);
lean_ctor_set_uint8(v___x_2978_, sizeof(void*)*1, v___x_2977_);
lean_inc_ref(v_a_2832_);
v___x_2979_ = lean_apply_2(v_a_2832_, v___x_2978_, lean_box(0));
if (v_isShared_2974_ == 0)
{
lean_ctor_set(v___x_2973_, 0, v___x_2979_);
v___x_2981_ = v___x_2973_;
goto v_reusejp_2980_;
}
else
{
lean_object* v_reuseFailAlloc_2985_; 
v_reuseFailAlloc_2985_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2985_, 0, v___x_2979_);
lean_ctor_set(v_reuseFailAlloc_2985_, 1, v_snd_2971_);
v___x_2981_ = v_reuseFailAlloc_2985_;
goto v_reusejp_2980_;
}
v_reusejp_2980_:
{
lean_object* v___x_2983_; 
if (v_isShared_2970_ == 0)
{
lean_ctor_set(v___x_2969_, 0, v___x_2981_);
v___x_2983_ = v___x_2969_;
goto v_reusejp_2982_;
}
else
{
lean_object* v_reuseFailAlloc_2984_; 
v_reuseFailAlloc_2984_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2984_, 0, v___x_2981_);
v___x_2983_ = v_reuseFailAlloc_2984_;
goto v_reusejp_2982_;
}
v_reusejp_2982_:
{
return v___x_2983_;
}
}
}
}
}
else
{
lean_dec_ref(v_rootName_2957_);
return v___x_2966_;
}
}
else
{
if (lean_obj_tag(v_toUpdate_2834_) == 0)
{
lean_object* v___x_2989_; uint8_t v___x_2990_; lean_object* v___x_2991_; lean_object* v___x_2992_; lean_object* v___x_2993_; lean_object* v___x_2995_; 
lean_dec_ref_known(v_toUpdate_2834_, 5);
lean_dec(v_snd_2960_);
lean_dec_ref(v_rootName_2957_);
v___x_2989_ = lean_io_error_to_string(v_a_2961_);
v___x_2990_ = 3;
v___x_2991_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2991_, 0, v___x_2989_);
lean_ctor_set_uint8(v___x_2991_, sizeof(void*)*1, v___x_2990_);
lean_inc_ref(v_a_2832_);
v___x_2992_ = lean_apply_2(v_a_2832_, v___x_2991_, lean_box(0));
v___x_2993_ = lean_box(0);
if (v_isShared_2964_ == 0)
{
lean_ctor_set_tag(v___x_2963_, 1);
lean_ctor_set(v___x_2963_, 0, v___x_2993_);
v___x_2995_ = v___x_2963_;
goto v_reusejp_2994_;
}
else
{
lean_object* v_reuseFailAlloc_2996_; 
v_reuseFailAlloc_2996_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2996_, 0, v___x_2993_);
v___x_2995_ = v_reuseFailAlloc_2996_;
goto v_reusejp_2994_;
}
v_reusejp_2994_:
{
return v___x_2995_;
}
}
else
{
lean_object* v___x_2997_; lean_object* v___x_2998_; lean_object* v___x_2999_; lean_object* v___x_3000_; uint8_t v___x_3001_; lean_object* v___x_3002_; lean_object* v___x_3003_; lean_object* v___x_3004_; lean_object* v___x_3006_; 
v___x_2997_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__9));
v___x_2998_ = lean_string_append(v_rootName_2957_, v___x_2997_);
v___x_2999_ = lean_io_error_to_string(v_a_2961_);
v___x_3000_ = lean_string_append(v___x_2998_, v___x_2999_);
lean_dec_ref(v___x_2999_);
v___x_3001_ = 2;
v___x_3002_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3002_, 0, v___x_3000_);
lean_ctor_set_uint8(v___x_3002_, sizeof(void*)*1, v___x_3001_);
lean_inc_ref(v_a_2832_);
v___x_3003_ = lean_apply_2(v_a_2832_, v___x_3002_, lean_box(0));
v___x_3004_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3004_, 0, v___x_3003_);
lean_ctor_set(v___x_3004_, 1, v_snd_2960_);
if (v_isShared_2964_ == 0)
{
lean_ctor_set(v___x_2963_, 0, v___x_3004_);
v___x_3006_ = v___x_2963_;
goto v_reusejp_3005_;
}
else
{
lean_object* v_reuseFailAlloc_3007_; 
v_reuseFailAlloc_3007_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3007_, 0, v___x_3004_);
v___x_3006_ = v_reuseFailAlloc_3007_;
goto v_reusejp_3005_;
}
v_reusejp_3005_:
{
return v___x_3006_;
}
}
}
}
}
else
{
lean_object* v_a_3009_; lean_object* v_packagesDir_x3f_3010_; lean_object* v_packages_3011_; lean_object* v___x_3012_; 
lean_dec_ref(v_rootName_2957_);
v_a_3009_ = lean_ctor_get(v_fst_2959_, 0);
lean_inc(v_a_3009_);
lean_dec_ref_known(v_fst_2959_, 1);
v_packagesDir_x3f_3010_ = lean_ctor_get(v_a_3009_, 2);
lean_inc(v_packagesDir_x3f_3010_);
v_packages_3011_ = lean_ctor_get(v_a_3009_, 3);
lean_inc_ref(v_packages_3011_);
lean_dec(v_a_3009_);
lean_inc(v_toUpdate_2834_);
v___x_3012_ = l___private_Lake_Load_Resolve_0__Lake_reuseManifest___lam__0(v_toUpdate_2834_, v_depConfigs_2844_, v___x_2838_, v_packages_3011_, v_snd_2960_, v_a_2832_);
if (lean_obj_tag(v___x_3012_) == 0)
{
lean_object* v_a_3013_; 
v_a_3013_ = lean_ctor_get(v___x_3012_, 0);
lean_inc(v_a_3013_);
lean_dec_ref_known(v___x_3012_, 1);
if (lean_obj_tag(v_toUpdate_2834_) == 0)
{
lean_object* v_snd_3014_; lean_object* v___x_3015_; uint8_t v___x_3016_; 
v_snd_3014_ = lean_ctor_get(v_a_3013_, 1);
lean_inc(v_snd_3014_);
lean_dec(v_a_3013_);
v___x_3015_ = lean_array_get_size(v_packages_3011_);
v___x_3016_ = lean_nat_dec_lt(v___x_2838_, v___x_3015_);
if (v___x_3016_ == 0)
{
lean_dec_ref_known(v_toUpdate_2834_, 5);
lean_dec_ref(v_packages_3011_);
v_packagesDir_x3f_2933_ = v_packagesDir_x3f_3010_;
v___y_2934_ = v_snd_3014_;
v___y_2935_ = v_a_2832_;
goto v___jp_2932_;
}
else
{
lean_object* v___x_3017_; size_t v___x_3018_; size_t v___x_3019_; lean_object* v___x_3020_; 
v___x_3017_ = lean_box(0);
v___x_3018_ = ((size_t)0ULL);
v___x_3019_ = lean_usize_of_nat(v___x_3015_);
v___x_3020_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__4___redArg(v_toUpdate_2834_, v_packages_3011_, v___x_3018_, v___x_3019_, v___x_3017_, v_snd_3014_);
lean_dec_ref(v_packages_3011_);
lean_dec_ref_known(v_toUpdate_2834_, 5);
if (lean_obj_tag(v___x_3020_) == 0)
{
lean_object* v_a_3021_; lean_object* v_snd_3022_; 
v_a_3021_ = lean_ctor_get(v___x_3020_, 0);
lean_inc(v_a_3021_);
lean_dec_ref_known(v___x_3020_, 1);
v_snd_3022_ = lean_ctor_get(v_a_3021_, 1);
lean_inc(v_snd_3022_);
lean_dec(v_a_3021_);
v_packagesDir_x3f_2933_ = v_packagesDir_x3f_3010_;
v___y_2934_ = v_snd_3022_;
v___y_2935_ = v_a_2832_;
goto v___jp_2932_;
}
else
{
lean_dec(v_packagesDir_x3f_3010_);
return v___x_3020_;
}
}
}
else
{
lean_object* v_snd_3023_; 
lean_dec_ref(v_packages_3011_);
v_snd_3023_ = lean_ctor_get(v_a_3013_, 1);
lean_inc(v_snd_3023_);
lean_dec(v_a_3013_);
v_packagesDir_x3f_2933_ = v_packagesDir_x3f_3010_;
v___y_2934_ = v_snd_3023_;
v___y_2935_ = v_a_2832_;
goto v___jp_2932_;
}
}
else
{
lean_dec_ref(v_packages_3011_);
lean_dec(v_packagesDir_x3f_3010_);
lean_dec(v_toUpdate_2834_);
return v___x_3012_;
}
}
}
v___jp_3026_:
{
uint8_t v___x_3028_; 
v___x_3028_ = lean_uint8_once(&l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__6, &l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__6_once, _init_l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__6);
if (v___x_3028_ == 0)
{
v_fst_2959_ = v_val_3027_;
v_snd_2960_ = v_a_2835_;
goto v___jp_2958_;
}
else
{
lean_object* v___x_3029_; size_t v___x_3030_; size_t v___x_3031_; lean_object* v___x_3032_; 
v___x_3029_ = lean_box(0);
v___x_3030_ = ((size_t)0ULL);
v___x_3031_ = lean_usize_once(&l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__7, &l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__7_once, _init_l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__7);
v___x_3032_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3(v___x_3025_, v___x_3030_, v___x_3031_, v___x_3029_, v_a_2832_);
if (lean_obj_tag(v___x_3032_) == 0)
{
lean_dec_ref_known(v___x_3032_, 1);
v_fst_2959_ = v_val_3027_;
v_snd_2960_ = v_a_2835_;
goto v___jp_2958_;
}
else
{
lean_object* v_a_3033_; lean_object* v___x_3035_; uint8_t v_isShared_3036_; uint8_t v_isSharedCheck_3040_; 
lean_dec_ref(v_val_3027_);
lean_dec_ref(v_rootName_2957_);
lean_dec(v_a_2835_);
lean_dec(v_toUpdate_2834_);
v_a_3033_ = lean_ctor_get(v___x_3032_, 0);
v_isSharedCheck_3040_ = !lean_is_exclusive(v___x_3032_);
if (v_isSharedCheck_3040_ == 0)
{
v___x_3035_ = v___x_3032_;
v_isShared_3036_ = v_isSharedCheck_3040_;
goto v_resetjp_3034_;
}
else
{
lean_inc(v_a_3033_);
lean_dec(v___x_3032_);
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
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_reuseManifest___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__3___boxed(lean_object* v_a_3058_, lean_object* v_ws_3059_, lean_object* v_toUpdate_3060_, lean_object* v_a_3061_, lean_object* v_a_3062_){
_start:
{
lean_object* v_res_3063_; 
v_res_3063_ = l___private_Lake_Load_Resolve_0__Lake_reuseManifest___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__3(v_a_3058_, v_ws_3059_, v_toUpdate_3060_, v_a_3061_);
lean_dec_ref(v_ws_3059_);
lean_dec_ref(v_a_3058_);
return v_res_3063_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__9(lean_object* v_a_3064_, lean_object* v_ws_3065_, lean_object* v_rootDeps_3066_){
_start:
{
lean_object* v_lakeEnv_3068_; lean_object* v_lakeArgs_x3f_3069_; lean_object* v_packages_3070_; lean_object* v___x_3071_; lean_object* v___x_3072_; lean_object* v_baseName_3073_; lean_object* v_dir_3074_; lean_object* v_config_3075_; lean_object* v___y_3077_; lean_object* v___y_3083_; lean_object* v___y_3084_; lean_object* v___y_3085_; lean_object* v___y_3090_; lean_object* v___y_3091_; lean_object* v___y_3092_; lean_object* v___y_3093_; lean_object* v___y_3094_; uint8_t v___y_3095_; lean_object* v___y_3096_; lean_object* v___y_3104_; lean_object* v___y_3105_; lean_object* v___y_3106_; lean_object* v___y_3107_; uint8_t v___y_3108_; lean_object* v___y_3109_; lean_object* v___x_3112_; lean_object* v_rootToolchainFile_3113_; uint8_t v___y_3115_; uint8_t v___y_3116_; lean_object* v___y_3117_; lean_object* v___y_3118_; lean_object* v___y_3261_; uint8_t v___y_3262_; lean_object* v___x_3266_; lean_object* v___x_3267_; 
v_lakeEnv_3068_ = lean_ctor_get(v_ws_3065_, 0);
lean_inc_ref(v_lakeEnv_3068_);
v_lakeArgs_x3f_3069_ = lean_ctor_get(v_ws_3065_, 3);
lean_inc(v_lakeArgs_x3f_3069_);
v_packages_3070_ = lean_ctor_get(v_ws_3065_, 4);
lean_inc_ref(v_packages_3070_);
lean_dec_ref(v_ws_3065_);
v___x_3071_ = lean_unsigned_to_nat(0u);
v___x_3072_ = lean_array_fget(v_packages_3070_, v___x_3071_);
lean_dec_ref(v_packages_3070_);
v_baseName_3073_ = lean_ctor_get(v___x_3072_, 1);
lean_inc(v_baseName_3073_);
v_dir_3074_ = lean_ctor_get(v___x_3072_, 4);
lean_inc_ref_n(v_dir_3074_, 3);
v_config_3075_ = lean_ctor_get(v___x_3072_, 6);
lean_inc_ref(v_config_3075_);
lean_dec(v___x_3072_);
v___x_3112_ = l_Lake_toolchainFileName;
v_rootToolchainFile_3113_ = l_Lake_joinRelative(v_dir_3074_, v___x_3112_);
v___x_3266_ = l_System_FilePath_join(v_dir_3074_, v___x_3112_);
v___x_3267_ = l_Lake_ToolchainVer_ofFile_x3f(v___x_3266_);
lean_dec_ref(v___x_3266_);
if (lean_obj_tag(v___x_3267_) == 0)
{
lean_object* v_a_3268_; lean_object* v___x_3270_; uint8_t v_isShared_3271_; uint8_t v_isSharedCheck_3320_; 
v_a_3268_ = lean_ctor_get(v___x_3267_, 0);
v_isSharedCheck_3320_ = !lean_is_exclusive(v___x_3267_);
if (v_isSharedCheck_3320_ == 0)
{
v___x_3270_ = v___x_3267_;
v_isShared_3271_ = v_isSharedCheck_3320_;
goto v_resetjp_3269_;
}
else
{
lean_inc(v_a_3268_);
lean_dec(v___x_3267_);
v___x_3270_ = lean_box(0);
v_isShared_3271_ = v_isSharedCheck_3320_;
goto v_resetjp_3269_;
}
v_resetjp_3269_:
{
uint8_t v_fixedToolchain_3272_; lean_object* v_src_3274_; lean_object* v_tc_x3f_3275_; lean_object* v_clashes_3276_; uint8_t v_fixed_3277_; lean_object* v___x_3300_; lean_object* v___x_3301_; uint8_t v___x_3302_; 
v_fixedToolchain_3272_ = lean_ctor_get_uint8(v_config_3075_, sizeof(void*)*29 + 6);
lean_dec_ref(v_config_3075_);
v___x_3300_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__19));
v___x_3301_ = lean_array_get_size(v_rootDeps_3066_);
v___x_3302_ = lean_nat_dec_lt(v___x_3071_, v___x_3301_);
if (v___x_3302_ == 0)
{
lean_dec_ref(v_dir_3074_);
lean_inc(v_a_3268_);
v_src_3274_ = v_baseName_3073_;
v_tc_x3f_3275_ = v_a_3268_;
v_clashes_3276_ = v___x_3300_;
v_fixed_3277_ = v_fixedToolchain_3272_;
goto v___jp_3273_;
}
else
{
lean_object* v___x_3303_; size_t v___x_3304_; size_t v___x_3305_; lean_object* v___x_3306_; 
lean_inc(v_a_3268_);
v___x_3303_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_3303_, 0, v_baseName_3073_);
lean_ctor_set(v___x_3303_, 1, v_a_3268_);
lean_ctor_set(v___x_3303_, 2, v___x_3300_);
lean_ctor_set_uint8(v___x_3303_, sizeof(void*)*3, v_fixedToolchain_3272_);
v___x_3304_ = ((size_t)0ULL);
v___x_3305_ = lean_usize_of_nat(v___x_3301_);
v___x_3306_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__1(v_dir_3074_, v_rootDeps_3066_, v___x_3304_, v___x_3305_, v___x_3303_, v_a_3064_);
if (lean_obj_tag(v___x_3306_) == 0)
{
lean_object* v_a_3307_; lean_object* v_src_3308_; lean_object* v_tc_x3f_3309_; lean_object* v_clashes_3310_; uint8_t v_fixed_3311_; 
v_a_3307_ = lean_ctor_get(v___x_3306_, 0);
lean_inc(v_a_3307_);
lean_dec_ref_known(v___x_3306_, 1);
v_src_3308_ = lean_ctor_get(v_a_3307_, 0);
lean_inc(v_src_3308_);
v_tc_x3f_3309_ = lean_ctor_get(v_a_3307_, 1);
lean_inc(v_tc_x3f_3309_);
v_clashes_3310_ = lean_ctor_get(v_a_3307_, 2);
lean_inc_ref(v_clashes_3310_);
v_fixed_3311_ = lean_ctor_get_uint8(v_a_3307_, sizeof(void*)*3);
lean_dec(v_a_3307_);
v_src_3274_ = v_src_3308_;
v_tc_x3f_3275_ = v_tc_x3f_3309_;
v_clashes_3276_ = v_clashes_3310_;
v_fixed_3277_ = v_fixed_3311_;
goto v___jp_3273_;
}
else
{
lean_object* v_a_3312_; lean_object* v___x_3314_; uint8_t v_isShared_3315_; uint8_t v_isSharedCheck_3319_; 
lean_del_object(v___x_3270_);
lean_dec(v_a_3268_);
lean_dec_ref(v_rootToolchainFile_3113_);
lean_dec(v_lakeArgs_x3f_3069_);
lean_dec_ref(v_lakeEnv_3068_);
v_a_3312_ = lean_ctor_get(v___x_3306_, 0);
v_isSharedCheck_3319_ = !lean_is_exclusive(v___x_3306_);
if (v_isSharedCheck_3319_ == 0)
{
v___x_3314_ = v___x_3306_;
v_isShared_3315_ = v_isSharedCheck_3319_;
goto v_resetjp_3313_;
}
else
{
lean_inc(v_a_3312_);
lean_dec(v___x_3306_);
v___x_3314_ = lean_box(0);
v_isShared_3315_ = v_isSharedCheck_3319_;
goto v_resetjp_3313_;
}
v_resetjp_3313_:
{
lean_object* v___x_3317_; 
if (v_isShared_3315_ == 0)
{
v___x_3317_ = v___x_3314_;
goto v_reusejp_3316_;
}
else
{
lean_object* v_reuseFailAlloc_3318_; 
v_reuseFailAlloc_3318_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3318_, 0, v_a_3312_);
v___x_3317_ = v_reuseFailAlloc_3318_;
goto v_reusejp_3316_;
}
v_reusejp_3316_:
{
return v___x_3317_;
}
}
}
}
v___jp_3273_:
{
lean_object* v___x_3278_; uint8_t v___x_3279_; 
v___x_3278_ = lean_array_get_size(v_clashes_3276_);
v___x_3279_ = lean_nat_dec_lt(v___x_3071_, v___x_3278_);
if (v___x_3279_ == 0)
{
lean_dec_ref(v_clashes_3276_);
lean_dec(v_src_3274_);
if (lean_obj_tag(v_tc_x3f_3275_) == 1)
{
if (lean_obj_tag(v_a_3268_) == 0)
{
lean_object* v_val_3280_; 
lean_del_object(v___x_3270_);
v_val_3280_ = lean_ctor_get(v_tc_x3f_3275_, 0);
lean_inc(v_val_3280_);
lean_dec_ref_known(v_tc_x3f_3275_, 1);
v___y_3261_ = v_val_3280_;
v___y_3262_ = v___x_3279_;
goto v___jp_3260_;
}
else
{
lean_object* v_val_3281_; lean_object* v_val_3282_; uint8_t v___x_3283_; 
v_val_3281_ = lean_ctor_get(v_tc_x3f_3275_, 0);
lean_inc_n(v_val_3281_, 2);
lean_dec_ref_known(v_tc_x3f_3275_, 1);
v_val_3282_ = lean_ctor_get(v_a_3268_, 0);
lean_inc(v_val_3282_);
lean_dec_ref_known(v_a_3268_, 1);
v___x_3283_ = l_Lake_instDecidableEqToolchainVer_decEq(v_val_3282_, v_val_3281_);
if (v___x_3283_ == 0)
{
lean_del_object(v___x_3270_);
v___y_3261_ = v_val_3281_;
v___y_3262_ = v___x_3283_;
goto v___jp_3260_;
}
else
{
lean_object* v___x_3284_; lean_object* v___x_3285_; lean_object* v___x_3286_; lean_object* v___x_3288_; 
lean_dec(v_val_3281_);
lean_dec_ref(v_rootToolchainFile_3113_);
lean_dec(v_lakeArgs_x3f_3069_);
lean_dec_ref(v_lakeEnv_3068_);
v___x_3284_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__15));
lean_inc_ref(v_a_3064_);
v___x_3285_ = lean_apply_2(v_a_3064_, v___x_3284_, lean_box(0));
v___x_3286_ = lean_box(0);
if (v_isShared_3271_ == 0)
{
lean_ctor_set(v___x_3270_, 0, v___x_3286_);
v___x_3288_ = v___x_3270_;
goto v_reusejp_3287_;
}
else
{
lean_object* v_reuseFailAlloc_3289_; 
v_reuseFailAlloc_3289_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3289_, 0, v___x_3286_);
v___x_3288_ = v_reuseFailAlloc_3289_;
goto v_reusejp_3287_;
}
v_reusejp_3287_:
{
return v___x_3288_;
}
}
}
}
else
{
lean_object* v___x_3290_; lean_object* v___x_3291_; lean_object* v___x_3293_; 
lean_dec(v_tc_x3f_3275_);
lean_dec(v_a_3268_);
lean_dec_ref(v_rootToolchainFile_3113_);
lean_dec(v_lakeArgs_x3f_3069_);
lean_dec_ref(v_lakeEnv_3068_);
v___x_3290_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__17));
lean_inc_ref(v_a_3064_);
v___x_3291_ = lean_apply_2(v_a_3064_, v___x_3290_, lean_box(0));
if (v_isShared_3271_ == 0)
{
lean_ctor_set(v___x_3270_, 0, v___x_3291_);
v___x_3293_ = v___x_3270_;
goto v_reusejp_3292_;
}
else
{
lean_object* v_reuseFailAlloc_3294_; 
v_reuseFailAlloc_3294_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3294_, 0, v___x_3291_);
v___x_3293_ = v_reuseFailAlloc_3294_;
goto v_reusejp_3292_;
}
v_reusejp_3292_:
{
return v___x_3293_;
}
}
}
else
{
lean_del_object(v___x_3270_);
lean_dec(v_a_3268_);
lean_dec_ref(v_rootToolchainFile_3113_);
lean_dec(v_lakeArgs_x3f_3069_);
lean_dec_ref(v_lakeEnv_3068_);
if (lean_obj_tag(v_tc_x3f_3275_) == 1)
{
if (v_fixed_3277_ == 0)
{
lean_object* v_val_3295_; lean_object* v___x_3296_; 
v_val_3295_ = lean_ctor_get(v_tc_x3f_3275_, 0);
lean_inc(v_val_3295_);
lean_dec_ref_known(v_tc_x3f_3275_, 1);
v___x_3296_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__2));
v___y_3104_ = v_clashes_3276_;
v___y_3105_ = v___x_3278_;
v___y_3106_ = v_val_3295_;
v___y_3107_ = v_src_3274_;
v___y_3108_ = v___x_3279_;
v___y_3109_ = v___x_3296_;
goto v___jp_3103_;
}
else
{
lean_object* v_val_3297_; lean_object* v___x_3298_; 
v_val_3297_ = lean_ctor_get(v_tc_x3f_3275_, 0);
lean_inc(v_val_3297_);
lean_dec_ref_known(v_tc_x3f_3275_, 1);
v___x_3298_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__3));
v___y_3104_ = v_clashes_3276_;
v___y_3105_ = v___x_3278_;
v___y_3106_ = v_val_3297_;
v___y_3107_ = v_src_3274_;
v___y_3108_ = v___x_3279_;
v___y_3109_ = v___x_3298_;
goto v___jp_3103_;
}
}
else
{
lean_object* v___x_3299_; 
lean_dec(v_tc_x3f_3275_);
lean_dec(v_src_3274_);
v___x_3299_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__18));
v___y_3083_ = v_clashes_3276_;
v___y_3084_ = v___x_3278_;
v___y_3085_ = v___x_3299_;
goto v___jp_3082_;
}
}
}
}
}
else
{
lean_object* v_a_3321_; lean_object* v___x_3323_; uint8_t v_isShared_3324_; uint8_t v_isSharedCheck_3333_; 
lean_dec_ref(v_rootToolchainFile_3113_);
lean_dec_ref(v_config_3075_);
lean_dec_ref(v_dir_3074_);
lean_dec(v_baseName_3073_);
lean_dec(v_lakeArgs_x3f_3069_);
lean_dec_ref(v_lakeEnv_3068_);
v_a_3321_ = lean_ctor_get(v___x_3267_, 0);
v_isSharedCheck_3333_ = !lean_is_exclusive(v___x_3267_);
if (v_isSharedCheck_3333_ == 0)
{
v___x_3323_ = v___x_3267_;
v_isShared_3324_ = v_isSharedCheck_3333_;
goto v_resetjp_3322_;
}
else
{
lean_inc(v_a_3321_);
lean_dec(v___x_3267_);
v___x_3323_ = lean_box(0);
v_isShared_3324_ = v_isSharedCheck_3333_;
goto v_resetjp_3322_;
}
v_resetjp_3322_:
{
lean_object* v___x_3325_; uint8_t v___x_3326_; lean_object* v___x_3327_; lean_object* v___x_3328_; lean_object* v___x_3329_; lean_object* v___x_3331_; 
v___x_3325_ = lean_io_error_to_string(v_a_3321_);
v___x_3326_ = 3;
v___x_3327_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3327_, 0, v___x_3325_);
lean_ctor_set_uint8(v___x_3327_, sizeof(void*)*1, v___x_3326_);
lean_inc_ref(v_a_3064_);
v___x_3328_ = lean_apply_2(v_a_3064_, v___x_3327_, lean_box(0));
v___x_3329_ = lean_box(0);
if (v_isShared_3324_ == 0)
{
lean_ctor_set(v___x_3323_, 0, v___x_3329_);
v___x_3331_ = v___x_3323_;
goto v_reusejp_3330_;
}
else
{
lean_object* v_reuseFailAlloc_3332_; 
v_reuseFailAlloc_3332_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3332_, 0, v___x_3329_);
v___x_3331_ = v_reuseFailAlloc_3332_;
goto v_reusejp_3330_;
}
v_reusejp_3330_:
{
return v___x_3331_;
}
}
}
v___jp_3076_:
{
uint8_t v___x_3078_; lean_object* v___x_3079_; lean_object* v___x_3080_; lean_object* v___x_3081_; 
v___x_3078_ = 2;
v___x_3079_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3079_, 0, v___y_3077_);
lean_ctor_set_uint8(v___x_3079_, sizeof(void*)*1, v___x_3078_);
lean_inc_ref(v_a_3064_);
v___x_3080_ = lean_apply_2(v_a_3064_, v___x_3079_, lean_box(0));
v___x_3081_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3081_, 0, v___x_3080_);
return v___x_3081_;
}
v___jp_3082_:
{
size_t v___x_3086_; size_t v___x_3087_; lean_object* v___x_3088_; 
v___x_3086_ = ((size_t)0ULL);
v___x_3087_ = lean_usize_of_nat(v___y_3084_);
v___x_3088_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0(v___y_3084_, v___y_3083_, v___x_3086_, v___x_3087_, v___y_3085_);
lean_dec_ref(v___y_3083_);
lean_dec(v___y_3084_);
v___y_3077_ = v___x_3088_;
goto v___jp_3076_;
}
v___jp_3089_:
{
lean_object* v___x_3097_; lean_object* v___x_3098_; lean_object* v___x_3099_; lean_object* v___x_3100_; lean_object* v___x_3101_; lean_object* v___x_3102_; 
lean_inc_ref(v___y_3091_);
v___x_3097_ = lean_string_append(v___y_3091_, v___y_3096_);
lean_dec_ref(v___y_3096_);
v___x_3098_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain_spec__0_spec__0___closed__0));
v___x_3099_ = lean_string_append(v___x_3097_, v___x_3098_);
v___x_3100_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___y_3094_, v___y_3095_);
v___x_3101_ = lean_string_append(v___x_3099_, v___x_3100_);
lean_dec_ref(v___x_3100_);
v___x_3102_ = lean_string_append(v___x_3101_, v___y_3092_);
if (v___y_3095_ == 0)
{
lean_dec(v___y_3093_);
lean_dec_ref(v___y_3090_);
v___y_3077_ = v___x_3102_;
goto v___jp_3076_;
}
else
{
v___y_3083_ = v___y_3090_;
v___y_3084_ = v___y_3093_;
v___y_3085_ = v___x_3102_;
goto v___jp_3082_;
}
}
v___jp_3103_:
{
lean_object* v___x_3110_; lean_object* v_toString_3111_; 
v___x_3110_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__0));
v_toString_3111_ = lean_ctor_get(v___y_3106_, 0);
lean_inc_ref(v_toString_3111_);
lean_dec_ref(v___y_3106_);
v___y_3090_ = v___y_3104_;
v___y_3091_ = v___x_3110_;
v___y_3092_ = v___y_3109_;
v___y_3093_ = v___y_3105_;
v___y_3094_ = v___y_3107_;
v___y_3095_ = v___y_3108_;
v___y_3096_ = v_toString_3111_;
goto v___jp_3089_;
}
v___jp_3114_:
{
lean_object* v___x_3119_; lean_object* v___x_3120_; lean_object* v___x_3121_; uint8_t v___x_3122_; lean_object* v___x_3123_; lean_object* v___x_3124_; lean_object* v___x_3125_; 
lean_inc_ref(v___y_3117_);
v___x_3119_ = lean_string_append(v___y_3117_, v___y_3118_);
v___x_3120_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__3));
v___x_3121_ = lean_string_append(v___x_3119_, v___x_3120_);
v___x_3122_ = 1;
v___x_3123_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3123_, 0, v___x_3121_);
lean_ctor_set_uint8(v___x_3123_, sizeof(void*)*1, v___x_3122_);
lean_inc_ref(v_a_3064_);
v___x_3124_ = lean_apply_2(v_a_3064_, v___x_3123_, lean_box(0));
v___x_3125_ = l_IO_FS_writeFile(v_rootToolchainFile_3113_, v___y_3118_);
lean_dec_ref(v_rootToolchainFile_3113_);
if (lean_obj_tag(v___x_3125_) == 0)
{
lean_dec_ref_known(v___x_3125_, 1);
if (lean_obj_tag(v_lakeArgs_x3f_3069_) == 1)
{
lean_object* v_elan_x3f_3126_; 
v_elan_x3f_3126_ = lean_ctor_get(v_lakeEnv_3068_, 2);
if (lean_obj_tag(v_elan_x3f_3126_) == 1)
{
lean_object* v_val_3127_; lean_object* v_val_3128_; lean_object* v___x_3129_; lean_object* v___x_3130_; lean_object* v___x_3131_; lean_object* v_elan_3132_; lean_object* v___x_3133_; lean_object* v___x_3134_; lean_object* v___x_3135_; lean_object* v___x_3136_; lean_object* v___x_3137_; lean_object* v___x_3138_; lean_object* v___x_3139_; lean_object* v___x_3140_; lean_object* v___x_3141_; lean_object* v___x_3142_; lean_object* v___x_3143_; 
v_val_3127_ = lean_ctor_get(v_lakeArgs_x3f_3069_, 0);
lean_inc(v_val_3127_);
lean_dec_ref_known(v_lakeArgs_x3f_3069_, 1);
v_val_3128_ = lean_ctor_get(v_elan_x3f_3126_, 0);
v___x_3129_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__2));
lean_inc_ref(v_a_3064_);
v___x_3130_ = lean_apply_2(v_a_3064_, v___x_3129_, lean_box(0));
v___x_3131_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__3));
v_elan_3132_ = lean_ctor_get(v_val_3128_, 1);
lean_inc_ref(v_elan_3132_);
v___x_3133_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__6));
v___x_3134_ = lean_unsigned_to_nat(4u);
v___x_3135_ = lean_mk_empty_array_with_capacity(v___x_3134_);
lean_dec_ref(v___x_3135_);
v___x_3136_ = lean_obj_once(&l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__8, &l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__8_once, _init_l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__8);
v___x_3137_ = lean_array_push(v___x_3136_, v___y_3118_);
v___x_3138_ = lean_array_push(v___x_3137_, v___x_3133_);
v___x_3139_ = l_Array_append___redArg(v___x_3138_, v_val_3127_);
lean_dec(v_val_3127_);
v___x_3140_ = lean_box(0);
v___x_3141_ = l_Lake_Env_noToolchainVars(v_lakeEnv_3068_);
v___x_3142_ = lean_alloc_ctor(0, 5, 2);
lean_ctor_set(v___x_3142_, 0, v___x_3131_);
lean_ctor_set(v___x_3142_, 1, v_elan_3132_);
lean_ctor_set(v___x_3142_, 2, v___x_3139_);
lean_ctor_set(v___x_3142_, 3, v___x_3140_);
lean_ctor_set(v___x_3142_, 4, v___x_3141_);
lean_ctor_set_uint8(v___x_3142_, sizeof(void*)*5, v___y_3116_);
lean_ctor_set_uint8(v___x_3142_, sizeof(void*)*5 + 1, v___y_3115_);
v___x_3143_ = lean_io_process_spawn(v___x_3142_);
if (lean_obj_tag(v___x_3143_) == 0)
{
lean_object* v_a_3144_; lean_object* v___x_3145_; 
v_a_3144_ = lean_ctor_get(v___x_3143_, 0);
lean_inc(v_a_3144_);
lean_dec_ref_known(v___x_3143_, 1);
v___x_3145_ = lean_io_process_child_wait(v___x_3131_, v_a_3144_);
lean_dec(v_a_3144_);
if (lean_obj_tag(v___x_3145_) == 0)
{
lean_object* v_a_3146_; uint32_t v___x_3147_; uint8_t v___x_3148_; lean_object* v___x_3149_; 
v_a_3146_ = lean_ctor_get(v___x_3145_, 0);
lean_inc(v_a_3146_);
lean_dec_ref_known(v___x_3145_, 1);
v___x_3147_ = lean_unbox_uint32(v_a_3146_);
lean_dec(v_a_3146_);
v___x_3148_ = lean_uint32_to_uint8(v___x_3147_);
v___x_3149_ = lean_io_exit(v___x_3148_);
if (lean_obj_tag(v___x_3149_) == 0)
{
lean_object* v_a_3150_; lean_object* v___x_3152_; uint8_t v_isShared_3153_; uint8_t v_isSharedCheck_3157_; 
v_a_3150_ = lean_ctor_get(v___x_3149_, 0);
v_isSharedCheck_3157_ = !lean_is_exclusive(v___x_3149_);
if (v_isSharedCheck_3157_ == 0)
{
v___x_3152_ = v___x_3149_;
v_isShared_3153_ = v_isSharedCheck_3157_;
goto v_resetjp_3151_;
}
else
{
lean_inc(v_a_3150_);
lean_dec(v___x_3149_);
v___x_3152_ = lean_box(0);
v_isShared_3153_ = v_isSharedCheck_3157_;
goto v_resetjp_3151_;
}
v_resetjp_3151_:
{
lean_object* v___x_3155_; 
if (v_isShared_3153_ == 0)
{
v___x_3155_ = v___x_3152_;
goto v_reusejp_3154_;
}
else
{
lean_object* v_reuseFailAlloc_3156_; 
v_reuseFailAlloc_3156_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3156_, 0, v_a_3150_);
v___x_3155_ = v_reuseFailAlloc_3156_;
goto v_reusejp_3154_;
}
v_reusejp_3154_:
{
return v___x_3155_;
}
}
}
else
{
lean_object* v_a_3158_; lean_object* v___x_3160_; uint8_t v_isShared_3161_; uint8_t v_isSharedCheck_3170_; 
v_a_3158_ = lean_ctor_get(v___x_3149_, 0);
v_isSharedCheck_3170_ = !lean_is_exclusive(v___x_3149_);
if (v_isSharedCheck_3170_ == 0)
{
v___x_3160_ = v___x_3149_;
v_isShared_3161_ = v_isSharedCheck_3170_;
goto v_resetjp_3159_;
}
else
{
lean_inc(v_a_3158_);
lean_dec(v___x_3149_);
v___x_3160_ = lean_box(0);
v_isShared_3161_ = v_isSharedCheck_3170_;
goto v_resetjp_3159_;
}
v_resetjp_3159_:
{
lean_object* v___x_3162_; uint8_t v___x_3163_; lean_object* v___x_3164_; lean_object* v___x_3165_; lean_object* v___x_3166_; lean_object* v___x_3168_; 
v___x_3162_ = lean_io_error_to_string(v_a_3158_);
v___x_3163_ = 3;
v___x_3164_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3164_, 0, v___x_3162_);
lean_ctor_set_uint8(v___x_3164_, sizeof(void*)*1, v___x_3163_);
lean_inc_ref(v_a_3064_);
v___x_3165_ = lean_apply_2(v_a_3064_, v___x_3164_, lean_box(0));
v___x_3166_ = lean_box(0);
if (v_isShared_3161_ == 0)
{
lean_ctor_set(v___x_3160_, 0, v___x_3166_);
v___x_3168_ = v___x_3160_;
goto v_reusejp_3167_;
}
else
{
lean_object* v_reuseFailAlloc_3169_; 
v_reuseFailAlloc_3169_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3169_, 0, v___x_3166_);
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
lean_object* v_a_3171_; lean_object* v___x_3173_; uint8_t v_isShared_3174_; uint8_t v_isSharedCheck_3183_; 
v_a_3171_ = lean_ctor_get(v___x_3145_, 0);
v_isSharedCheck_3183_ = !lean_is_exclusive(v___x_3145_);
if (v_isSharedCheck_3183_ == 0)
{
v___x_3173_ = v___x_3145_;
v_isShared_3174_ = v_isSharedCheck_3183_;
goto v_resetjp_3172_;
}
else
{
lean_inc(v_a_3171_);
lean_dec(v___x_3145_);
v___x_3173_ = lean_box(0);
v_isShared_3174_ = v_isSharedCheck_3183_;
goto v_resetjp_3172_;
}
v_resetjp_3172_:
{
lean_object* v___x_3175_; uint8_t v___x_3176_; lean_object* v___x_3177_; lean_object* v___x_3178_; lean_object* v___x_3179_; lean_object* v___x_3181_; 
v___x_3175_ = lean_io_error_to_string(v_a_3171_);
v___x_3176_ = 3;
v___x_3177_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3177_, 0, v___x_3175_);
lean_ctor_set_uint8(v___x_3177_, sizeof(void*)*1, v___x_3176_);
lean_inc_ref(v_a_3064_);
v___x_3178_ = lean_apply_2(v_a_3064_, v___x_3177_, lean_box(0));
v___x_3179_ = lean_box(0);
if (v_isShared_3174_ == 0)
{
lean_ctor_set(v___x_3173_, 0, v___x_3179_);
v___x_3181_ = v___x_3173_;
goto v_reusejp_3180_;
}
else
{
lean_object* v_reuseFailAlloc_3182_; 
v_reuseFailAlloc_3182_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3182_, 0, v___x_3179_);
v___x_3181_ = v_reuseFailAlloc_3182_;
goto v_reusejp_3180_;
}
v_reusejp_3180_:
{
return v___x_3181_;
}
}
}
}
else
{
lean_object* v_a_3184_; lean_object* v___x_3186_; uint8_t v_isShared_3187_; uint8_t v_isSharedCheck_3196_; 
v_a_3184_ = lean_ctor_get(v___x_3143_, 0);
v_isSharedCheck_3196_ = !lean_is_exclusive(v___x_3143_);
if (v_isSharedCheck_3196_ == 0)
{
v___x_3186_ = v___x_3143_;
v_isShared_3187_ = v_isSharedCheck_3196_;
goto v_resetjp_3185_;
}
else
{
lean_inc(v_a_3184_);
lean_dec(v___x_3143_);
v___x_3186_ = lean_box(0);
v_isShared_3187_ = v_isSharedCheck_3196_;
goto v_resetjp_3185_;
}
v_resetjp_3185_:
{
lean_object* v___x_3188_; uint8_t v___x_3189_; lean_object* v___x_3190_; lean_object* v___x_3191_; lean_object* v___x_3192_; lean_object* v___x_3194_; 
v___x_3188_ = lean_io_error_to_string(v_a_3184_);
v___x_3189_ = 3;
v___x_3190_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3190_, 0, v___x_3188_);
lean_ctor_set_uint8(v___x_3190_, sizeof(void*)*1, v___x_3189_);
lean_inc_ref(v_a_3064_);
v___x_3191_ = lean_apply_2(v_a_3064_, v___x_3190_, lean_box(0));
v___x_3192_ = lean_box(0);
if (v_isShared_3187_ == 0)
{
lean_ctor_set(v___x_3186_, 0, v___x_3192_);
v___x_3194_ = v___x_3186_;
goto v_reusejp_3193_;
}
else
{
lean_object* v_reuseFailAlloc_3195_; 
v_reuseFailAlloc_3195_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3195_, 0, v___x_3192_);
v___x_3194_ = v_reuseFailAlloc_3195_;
goto v_reusejp_3193_;
}
v_reusejp_3193_:
{
return v___x_3194_;
}
}
}
}
else
{
lean_object* v___x_3197_; lean_object* v___x_3198_; uint8_t v___x_3199_; lean_object* v___x_3200_; 
lean_dec_ref_known(v_lakeArgs_x3f_3069_, 1);
lean_dec_ref(v___y_3118_);
lean_dec_ref(v_lakeEnv_3068_);
v___x_3197_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__10));
lean_inc_ref(v_a_3064_);
v___x_3198_ = lean_apply_2(v_a_3064_, v___x_3197_, lean_box(0));
v___x_3199_ = 4;
v___x_3200_ = lean_io_exit(v___x_3199_);
if (lean_obj_tag(v___x_3200_) == 0)
{
lean_object* v_a_3201_; lean_object* v___x_3203_; uint8_t v_isShared_3204_; uint8_t v_isSharedCheck_3208_; 
v_a_3201_ = lean_ctor_get(v___x_3200_, 0);
v_isSharedCheck_3208_ = !lean_is_exclusive(v___x_3200_);
if (v_isSharedCheck_3208_ == 0)
{
v___x_3203_ = v___x_3200_;
v_isShared_3204_ = v_isSharedCheck_3208_;
goto v_resetjp_3202_;
}
else
{
lean_inc(v_a_3201_);
lean_dec(v___x_3200_);
v___x_3203_ = lean_box(0);
v_isShared_3204_ = v_isSharedCheck_3208_;
goto v_resetjp_3202_;
}
v_resetjp_3202_:
{
lean_object* v___x_3206_; 
if (v_isShared_3204_ == 0)
{
v___x_3206_ = v___x_3203_;
goto v_reusejp_3205_;
}
else
{
lean_object* v_reuseFailAlloc_3207_; 
v_reuseFailAlloc_3207_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3207_, 0, v_a_3201_);
v___x_3206_ = v_reuseFailAlloc_3207_;
goto v_reusejp_3205_;
}
v_reusejp_3205_:
{
return v___x_3206_;
}
}
}
else
{
lean_object* v_a_3209_; lean_object* v___x_3211_; uint8_t v_isShared_3212_; uint8_t v_isSharedCheck_3221_; 
v_a_3209_ = lean_ctor_get(v___x_3200_, 0);
v_isSharedCheck_3221_ = !lean_is_exclusive(v___x_3200_);
if (v_isSharedCheck_3221_ == 0)
{
v___x_3211_ = v___x_3200_;
v_isShared_3212_ = v_isSharedCheck_3221_;
goto v_resetjp_3210_;
}
else
{
lean_inc(v_a_3209_);
lean_dec(v___x_3200_);
v___x_3211_ = lean_box(0);
v_isShared_3212_ = v_isSharedCheck_3221_;
goto v_resetjp_3210_;
}
v_resetjp_3210_:
{
lean_object* v___x_3213_; uint8_t v___x_3214_; lean_object* v___x_3215_; lean_object* v___x_3216_; lean_object* v___x_3217_; lean_object* v___x_3219_; 
v___x_3213_ = lean_io_error_to_string(v_a_3209_);
v___x_3214_ = 3;
v___x_3215_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3215_, 0, v___x_3213_);
lean_ctor_set_uint8(v___x_3215_, sizeof(void*)*1, v___x_3214_);
lean_inc_ref(v_a_3064_);
v___x_3216_ = lean_apply_2(v_a_3064_, v___x_3215_, lean_box(0));
v___x_3217_ = lean_box(0);
if (v_isShared_3212_ == 0)
{
lean_ctor_set(v___x_3211_, 0, v___x_3217_);
v___x_3219_ = v___x_3211_;
goto v_reusejp_3218_;
}
else
{
lean_object* v_reuseFailAlloc_3220_; 
v_reuseFailAlloc_3220_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3220_, 0, v___x_3217_);
v___x_3219_ = v_reuseFailAlloc_3220_;
goto v_reusejp_3218_;
}
v_reusejp_3218_:
{
return v___x_3219_;
}
}
}
}
}
else
{
lean_object* v___x_3222_; lean_object* v___x_3223_; uint8_t v___x_3224_; lean_object* v___x_3225_; 
lean_dec_ref(v___y_3118_);
lean_dec(v_lakeArgs_x3f_3069_);
lean_dec_ref(v_lakeEnv_3068_);
v___x_3222_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__12));
lean_inc_ref(v_a_3064_);
v___x_3223_ = lean_apply_2(v_a_3064_, v___x_3222_, lean_box(0));
v___x_3224_ = 4;
v___x_3225_ = lean_io_exit(v___x_3224_);
if (lean_obj_tag(v___x_3225_) == 0)
{
lean_object* v_a_3226_; lean_object* v___x_3228_; uint8_t v_isShared_3229_; uint8_t v_isSharedCheck_3233_; 
v_a_3226_ = lean_ctor_get(v___x_3225_, 0);
v_isSharedCheck_3233_ = !lean_is_exclusive(v___x_3225_);
if (v_isSharedCheck_3233_ == 0)
{
v___x_3228_ = v___x_3225_;
v_isShared_3229_ = v_isSharedCheck_3233_;
goto v_resetjp_3227_;
}
else
{
lean_inc(v_a_3226_);
lean_dec(v___x_3225_);
v___x_3228_ = lean_box(0);
v_isShared_3229_ = v_isSharedCheck_3233_;
goto v_resetjp_3227_;
}
v_resetjp_3227_:
{
lean_object* v___x_3231_; 
if (v_isShared_3229_ == 0)
{
v___x_3231_ = v___x_3228_;
goto v_reusejp_3230_;
}
else
{
lean_object* v_reuseFailAlloc_3232_; 
v_reuseFailAlloc_3232_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3232_, 0, v_a_3226_);
v___x_3231_ = v_reuseFailAlloc_3232_;
goto v_reusejp_3230_;
}
v_reusejp_3230_:
{
return v___x_3231_;
}
}
}
else
{
lean_object* v_a_3234_; lean_object* v___x_3236_; uint8_t v_isShared_3237_; uint8_t v_isSharedCheck_3246_; 
v_a_3234_ = lean_ctor_get(v___x_3225_, 0);
v_isSharedCheck_3246_ = !lean_is_exclusive(v___x_3225_);
if (v_isSharedCheck_3246_ == 0)
{
v___x_3236_ = v___x_3225_;
v_isShared_3237_ = v_isSharedCheck_3246_;
goto v_resetjp_3235_;
}
else
{
lean_inc(v_a_3234_);
lean_dec(v___x_3225_);
v___x_3236_ = lean_box(0);
v_isShared_3237_ = v_isSharedCheck_3246_;
goto v_resetjp_3235_;
}
v_resetjp_3235_:
{
lean_object* v___x_3238_; uint8_t v___x_3239_; lean_object* v___x_3240_; lean_object* v___x_3241_; lean_object* v___x_3242_; lean_object* v___x_3244_; 
v___x_3238_ = lean_io_error_to_string(v_a_3234_);
v___x_3239_ = 3;
v___x_3240_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3240_, 0, v___x_3238_);
lean_ctor_set_uint8(v___x_3240_, sizeof(void*)*1, v___x_3239_);
lean_inc_ref(v_a_3064_);
v___x_3241_ = lean_apply_2(v_a_3064_, v___x_3240_, lean_box(0));
v___x_3242_ = lean_box(0);
if (v_isShared_3237_ == 0)
{
lean_ctor_set(v___x_3236_, 0, v___x_3242_);
v___x_3244_ = v___x_3236_;
goto v_reusejp_3243_;
}
else
{
lean_object* v_reuseFailAlloc_3245_; 
v_reuseFailAlloc_3245_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3245_, 0, v___x_3242_);
v___x_3244_ = v_reuseFailAlloc_3245_;
goto v_reusejp_3243_;
}
v_reusejp_3243_:
{
return v___x_3244_;
}
}
}
}
}
else
{
lean_object* v_a_3247_; lean_object* v___x_3249_; uint8_t v_isShared_3250_; uint8_t v_isSharedCheck_3259_; 
lean_dec_ref(v___y_3118_);
lean_dec(v_lakeArgs_x3f_3069_);
lean_dec_ref(v_lakeEnv_3068_);
v_a_3247_ = lean_ctor_get(v___x_3125_, 0);
v_isSharedCheck_3259_ = !lean_is_exclusive(v___x_3125_);
if (v_isSharedCheck_3259_ == 0)
{
v___x_3249_ = v___x_3125_;
v_isShared_3250_ = v_isSharedCheck_3259_;
goto v_resetjp_3248_;
}
else
{
lean_inc(v_a_3247_);
lean_dec(v___x_3125_);
v___x_3249_ = lean_box(0);
v_isShared_3250_ = v_isSharedCheck_3259_;
goto v_resetjp_3248_;
}
v_resetjp_3248_:
{
lean_object* v___x_3251_; uint8_t v___x_3252_; lean_object* v___x_3253_; lean_object* v___x_3254_; lean_object* v___x_3255_; lean_object* v___x_3257_; 
v___x_3251_ = lean_io_error_to_string(v_a_3247_);
v___x_3252_ = 3;
v___x_3253_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3253_, 0, v___x_3251_);
lean_ctor_set_uint8(v___x_3253_, sizeof(void*)*1, v___x_3252_);
lean_inc_ref(v_a_3064_);
v___x_3254_ = lean_apply_2(v_a_3064_, v___x_3253_, lean_box(0));
v___x_3255_ = lean_box(0);
if (v_isShared_3250_ == 0)
{
lean_ctor_set(v___x_3249_, 0, v___x_3255_);
v___x_3257_ = v___x_3249_;
goto v_reusejp_3256_;
}
else
{
lean_object* v_reuseFailAlloc_3258_; 
v_reuseFailAlloc_3258_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3258_, 0, v___x_3255_);
v___x_3257_ = v_reuseFailAlloc_3258_;
goto v_reusejp_3256_;
}
v_reusejp_3256_:
{
return v___x_3257_;
}
}
}
}
v___jp_3260_:
{
uint8_t v___x_3263_; lean_object* v___x_3264_; lean_object* v_toString_3265_; 
v___x_3263_ = 1;
v___x_3264_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___closed__13));
v_toString_3265_ = lean_ctor_get(v___y_3261_, 0);
lean_inc_ref(v_toString_3265_);
lean_dec_ref(v___y_3261_);
v___y_3115_ = v___y_3262_;
v___y_3116_ = v___x_3263_;
v___y_3117_ = v___x_3264_;
v___y_3118_ = v_toString_3265_;
goto v___jp_3114_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__9___boxed(lean_object* v_a_3334_, lean_object* v_ws_3335_, lean_object* v_rootDeps_3336_, lean_object* v_a_3337_){
_start:
{
lean_object* v_res_3338_; 
v_res_3338_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__9(v_a_3334_, v_ws_3335_, v_rootDeps_3336_);
lean_dec_ref(v_rootDeps_3336_);
lean_dec_ref(v_a_3334_);
return v_res_3338_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4_spec__6___redArg(lean_object* v_msg_3339_){
_start:
{
lean_object* v___x_3340_; lean_object* v___x_3341_; 
v___x_3340_ = lean_box(1);
v___x_3341_ = lean_panic_fn_borrowed(v___x_3340_, v_msg_3339_);
return v___x_3341_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__3(void){
_start:
{
lean_object* v___x_3345_; lean_object* v___x_3346_; lean_object* v___x_3347_; lean_object* v___x_3348_; lean_object* v___x_3349_; lean_object* v___x_3350_; 
v___x_3345_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__2));
v___x_3346_ = lean_unsigned_to_nat(35u);
v___x_3347_ = lean_unsigned_to_nat(182u);
v___x_3348_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__1));
v___x_3349_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__0));
v___x_3350_ = l_mkPanicMessageWithDecl(v___x_3349_, v___x_3348_, v___x_3347_, v___x_3346_, v___x_3345_);
return v___x_3350_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__4(void){
_start:
{
lean_object* v___x_3351_; lean_object* v___x_3352_; lean_object* v___x_3353_; lean_object* v___x_3354_; lean_object* v___x_3355_; lean_object* v___x_3356_; 
v___x_3351_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__2));
v___x_3352_ = lean_unsigned_to_nat(21u);
v___x_3353_ = lean_unsigned_to_nat(183u);
v___x_3354_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__1));
v___x_3355_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__0));
v___x_3356_ = l_mkPanicMessageWithDecl(v___x_3355_, v___x_3354_, v___x_3353_, v___x_3352_, v___x_3351_);
return v___x_3356_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__7(void){
_start:
{
lean_object* v___x_3359_; lean_object* v___x_3360_; lean_object* v___x_3361_; lean_object* v___x_3362_; lean_object* v___x_3363_; lean_object* v___x_3364_; 
v___x_3359_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__6));
v___x_3360_ = lean_unsigned_to_nat(35u);
v___x_3361_ = lean_unsigned_to_nat(276u);
v___x_3362_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__5));
v___x_3363_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__0));
v___x_3364_ = l_mkPanicMessageWithDecl(v___x_3363_, v___x_3362_, v___x_3361_, v___x_3360_, v___x_3359_);
return v___x_3364_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__8(void){
_start:
{
lean_object* v___x_3365_; lean_object* v___x_3366_; lean_object* v___x_3367_; lean_object* v___x_3368_; lean_object* v___x_3369_; lean_object* v___x_3370_; 
v___x_3365_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__6));
v___x_3366_ = lean_unsigned_to_nat(21u);
v___x_3367_ = lean_unsigned_to_nat(277u);
v___x_3368_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__5));
v___x_3369_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__0));
v___x_3370_ = l_mkPanicMessageWithDecl(v___x_3369_, v___x_3368_, v___x_3367_, v___x_3366_, v___x_3365_);
return v___x_3370_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg(lean_object* v_k_3371_, lean_object* v_v_3372_, lean_object* v_t_3373_){
_start:
{
if (lean_obj_tag(v_t_3373_) == 0)
{
lean_object* v_size_3374_; lean_object* v_k_3375_; lean_object* v_v_3376_; lean_object* v_l_3377_; lean_object* v_r_3378_; lean_object* v___x_3380_; uint8_t v_isShared_3381_; uint8_t v_isSharedCheck_3734_; 
v_size_3374_ = lean_ctor_get(v_t_3373_, 0);
v_k_3375_ = lean_ctor_get(v_t_3373_, 1);
v_v_3376_ = lean_ctor_get(v_t_3373_, 2);
v_l_3377_ = lean_ctor_get(v_t_3373_, 3);
v_r_3378_ = lean_ctor_get(v_t_3373_, 4);
v_isSharedCheck_3734_ = !lean_is_exclusive(v_t_3373_);
if (v_isSharedCheck_3734_ == 0)
{
v___x_3380_ = v_t_3373_;
v_isShared_3381_ = v_isSharedCheck_3734_;
goto v_resetjp_3379_;
}
else
{
lean_inc(v_r_3378_);
lean_inc(v_l_3377_);
lean_inc(v_v_3376_);
lean_inc(v_k_3375_);
lean_inc(v_size_3374_);
lean_dec(v_t_3373_);
v___x_3380_ = lean_box(0);
v_isShared_3381_ = v_isSharedCheck_3734_;
goto v_resetjp_3379_;
}
v_resetjp_3379_:
{
uint8_t v___x_3382_; 
v___x_3382_ = lean_string_compare(v_k_3371_, v_k_3375_);
switch(v___x_3382_)
{
case 0:
{
lean_object* v___x_3383_; 
lean_dec(v_size_3374_);
v___x_3383_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg(v_k_3371_, v_v_3372_, v_l_3377_);
if (lean_obj_tag(v_r_3378_) == 0)
{
if (lean_obj_tag(v___x_3383_) == 0)
{
lean_object* v_size_3384_; lean_object* v_size_3385_; lean_object* v_k_3386_; lean_object* v_v_3387_; lean_object* v_l_3388_; lean_object* v_r_3389_; lean_object* v___x_3390_; lean_object* v___x_3391_; uint8_t v___x_3392_; 
v_size_3384_ = lean_ctor_get(v_r_3378_, 0);
v_size_3385_ = lean_ctor_get(v___x_3383_, 0);
v_k_3386_ = lean_ctor_get(v___x_3383_, 1);
v_v_3387_ = lean_ctor_get(v___x_3383_, 2);
v_l_3388_ = lean_ctor_get(v___x_3383_, 3);
v_r_3389_ = lean_ctor_get(v___x_3383_, 4);
lean_inc(v_r_3389_);
v___x_3390_ = lean_unsigned_to_nat(3u);
v___x_3391_ = lean_nat_mul(v___x_3390_, v_size_3384_);
v___x_3392_ = lean_nat_dec_lt(v___x_3391_, v_size_3385_);
lean_dec(v___x_3391_);
if (v___x_3392_ == 0)
{
lean_object* v___x_3393_; lean_object* v___x_3394_; lean_object* v___x_3395_; lean_object* v___x_3397_; 
lean_dec(v_r_3389_);
v___x_3393_ = lean_unsigned_to_nat(1u);
v___x_3394_ = lean_nat_add(v___x_3393_, v_size_3385_);
v___x_3395_ = lean_nat_add(v___x_3394_, v_size_3384_);
lean_dec(v___x_3394_);
if (v_isShared_3381_ == 0)
{
lean_ctor_set(v___x_3380_, 3, v___x_3383_);
lean_ctor_set(v___x_3380_, 0, v___x_3395_);
v___x_3397_ = v___x_3380_;
goto v_reusejp_3396_;
}
else
{
lean_object* v_reuseFailAlloc_3398_; 
v_reuseFailAlloc_3398_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3398_, 0, v___x_3395_);
lean_ctor_set(v_reuseFailAlloc_3398_, 1, v_k_3375_);
lean_ctor_set(v_reuseFailAlloc_3398_, 2, v_v_3376_);
lean_ctor_set(v_reuseFailAlloc_3398_, 3, v___x_3383_);
lean_ctor_set(v_reuseFailAlloc_3398_, 4, v_r_3378_);
v___x_3397_ = v_reuseFailAlloc_3398_;
goto v_reusejp_3396_;
}
v_reusejp_3396_:
{
return v___x_3397_;
}
}
else
{
lean_object* v___x_3400_; uint8_t v_isShared_3401_; uint8_t v_isSharedCheck_3470_; 
lean_inc(v_l_3388_);
lean_inc(v_v_3387_);
lean_inc(v_k_3386_);
lean_inc(v_size_3385_);
v_isSharedCheck_3470_ = !lean_is_exclusive(v___x_3383_);
if (v_isSharedCheck_3470_ == 0)
{
lean_object* v_unused_3471_; lean_object* v_unused_3472_; lean_object* v_unused_3473_; lean_object* v_unused_3474_; lean_object* v_unused_3475_; 
v_unused_3471_ = lean_ctor_get(v___x_3383_, 4);
lean_dec(v_unused_3471_);
v_unused_3472_ = lean_ctor_get(v___x_3383_, 3);
lean_dec(v_unused_3472_);
v_unused_3473_ = lean_ctor_get(v___x_3383_, 2);
lean_dec(v_unused_3473_);
v_unused_3474_ = lean_ctor_get(v___x_3383_, 1);
lean_dec(v_unused_3474_);
v_unused_3475_ = lean_ctor_get(v___x_3383_, 0);
lean_dec(v_unused_3475_);
v___x_3400_ = v___x_3383_;
v_isShared_3401_ = v_isSharedCheck_3470_;
goto v_resetjp_3399_;
}
else
{
lean_dec(v___x_3383_);
v___x_3400_ = lean_box(0);
v_isShared_3401_ = v_isSharedCheck_3470_;
goto v_resetjp_3399_;
}
v_resetjp_3399_:
{
if (lean_obj_tag(v_l_3388_) == 0)
{
if (lean_obj_tag(v_r_3389_) == 0)
{
lean_object* v_size_3402_; lean_object* v_size_3403_; lean_object* v_k_3404_; lean_object* v_v_3405_; lean_object* v_l_3406_; lean_object* v_r_3407_; lean_object* v___x_3408_; lean_object* v___x_3409_; uint8_t v___x_3410_; 
v_size_3402_ = lean_ctor_get(v_l_3388_, 0);
v_size_3403_ = lean_ctor_get(v_r_3389_, 0);
v_k_3404_ = lean_ctor_get(v_r_3389_, 1);
v_v_3405_ = lean_ctor_get(v_r_3389_, 2);
v_l_3406_ = lean_ctor_get(v_r_3389_, 3);
v_r_3407_ = lean_ctor_get(v_r_3389_, 4);
v___x_3408_ = lean_unsigned_to_nat(2u);
v___x_3409_ = lean_nat_mul(v___x_3408_, v_size_3402_);
v___x_3410_ = lean_nat_dec_lt(v_size_3403_, v___x_3409_);
lean_dec(v___x_3409_);
if (v___x_3410_ == 0)
{
lean_object* v___x_3412_; uint8_t v_isShared_3413_; uint8_t v_isSharedCheck_3440_; 
lean_inc(v_r_3407_);
lean_inc(v_l_3406_);
lean_inc(v_v_3405_);
lean_inc(v_k_3404_);
v_isSharedCheck_3440_ = !lean_is_exclusive(v_r_3389_);
if (v_isSharedCheck_3440_ == 0)
{
lean_object* v_unused_3441_; lean_object* v_unused_3442_; lean_object* v_unused_3443_; lean_object* v_unused_3444_; lean_object* v_unused_3445_; 
v_unused_3441_ = lean_ctor_get(v_r_3389_, 4);
lean_dec(v_unused_3441_);
v_unused_3442_ = lean_ctor_get(v_r_3389_, 3);
lean_dec(v_unused_3442_);
v_unused_3443_ = lean_ctor_get(v_r_3389_, 2);
lean_dec(v_unused_3443_);
v_unused_3444_ = lean_ctor_get(v_r_3389_, 1);
lean_dec(v_unused_3444_);
v_unused_3445_ = lean_ctor_get(v_r_3389_, 0);
lean_dec(v_unused_3445_);
v___x_3412_ = v_r_3389_;
v_isShared_3413_ = v_isSharedCheck_3440_;
goto v_resetjp_3411_;
}
else
{
lean_dec(v_r_3389_);
v___x_3412_ = lean_box(0);
v_isShared_3413_ = v_isSharedCheck_3440_;
goto v_resetjp_3411_;
}
v_resetjp_3411_:
{
lean_object* v___x_3414_; lean_object* v___x_3415_; lean_object* v___x_3416_; lean_object* v___y_3418_; lean_object* v___y_3419_; lean_object* v___y_3420_; lean_object* v___x_3428_; lean_object* v___y_3430_; 
v___x_3414_ = lean_unsigned_to_nat(1u);
v___x_3415_ = lean_nat_add(v___x_3414_, v_size_3385_);
lean_dec(v_size_3385_);
v___x_3416_ = lean_nat_add(v___x_3415_, v_size_3384_);
lean_dec(v___x_3415_);
v___x_3428_ = lean_nat_add(v___x_3414_, v_size_3402_);
if (lean_obj_tag(v_l_3406_) == 0)
{
lean_object* v_size_3438_; 
v_size_3438_ = lean_ctor_get(v_l_3406_, 0);
lean_inc(v_size_3438_);
v___y_3430_ = v_size_3438_;
goto v___jp_3429_;
}
else
{
lean_object* v___x_3439_; 
v___x_3439_ = lean_unsigned_to_nat(0u);
v___y_3430_ = v___x_3439_;
goto v___jp_3429_;
}
v___jp_3417_:
{
lean_object* v___x_3421_; lean_object* v___x_3423_; 
v___x_3421_ = lean_nat_add(v___y_3418_, v___y_3420_);
lean_dec(v___y_3420_);
lean_dec(v___y_3418_);
if (v_isShared_3413_ == 0)
{
lean_ctor_set(v___x_3412_, 4, v_r_3378_);
lean_ctor_set(v___x_3412_, 3, v_r_3407_);
lean_ctor_set(v___x_3412_, 2, v_v_3376_);
lean_ctor_set(v___x_3412_, 1, v_k_3375_);
lean_ctor_set(v___x_3412_, 0, v___x_3421_);
v___x_3423_ = v___x_3412_;
goto v_reusejp_3422_;
}
else
{
lean_object* v_reuseFailAlloc_3427_; 
v_reuseFailAlloc_3427_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3427_, 0, v___x_3421_);
lean_ctor_set(v_reuseFailAlloc_3427_, 1, v_k_3375_);
lean_ctor_set(v_reuseFailAlloc_3427_, 2, v_v_3376_);
lean_ctor_set(v_reuseFailAlloc_3427_, 3, v_r_3407_);
lean_ctor_set(v_reuseFailAlloc_3427_, 4, v_r_3378_);
v___x_3423_ = v_reuseFailAlloc_3427_;
goto v_reusejp_3422_;
}
v_reusejp_3422_:
{
lean_object* v___x_3425_; 
if (v_isShared_3401_ == 0)
{
lean_ctor_set(v___x_3400_, 4, v___x_3423_);
lean_ctor_set(v___x_3400_, 3, v___y_3419_);
lean_ctor_set(v___x_3400_, 2, v_v_3405_);
lean_ctor_set(v___x_3400_, 1, v_k_3404_);
lean_ctor_set(v___x_3400_, 0, v___x_3416_);
v___x_3425_ = v___x_3400_;
goto v_reusejp_3424_;
}
else
{
lean_object* v_reuseFailAlloc_3426_; 
v_reuseFailAlloc_3426_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3426_, 0, v___x_3416_);
lean_ctor_set(v_reuseFailAlloc_3426_, 1, v_k_3404_);
lean_ctor_set(v_reuseFailAlloc_3426_, 2, v_v_3405_);
lean_ctor_set(v_reuseFailAlloc_3426_, 3, v___y_3419_);
lean_ctor_set(v_reuseFailAlloc_3426_, 4, v___x_3423_);
v___x_3425_ = v_reuseFailAlloc_3426_;
goto v_reusejp_3424_;
}
v_reusejp_3424_:
{
return v___x_3425_;
}
}
}
v___jp_3429_:
{
lean_object* v___x_3431_; lean_object* v___x_3433_; 
v___x_3431_ = lean_nat_add(v___x_3428_, v___y_3430_);
lean_dec(v___y_3430_);
lean_dec(v___x_3428_);
if (v_isShared_3381_ == 0)
{
lean_ctor_set(v___x_3380_, 4, v_l_3406_);
lean_ctor_set(v___x_3380_, 3, v_l_3388_);
lean_ctor_set(v___x_3380_, 2, v_v_3387_);
lean_ctor_set(v___x_3380_, 1, v_k_3386_);
lean_ctor_set(v___x_3380_, 0, v___x_3431_);
v___x_3433_ = v___x_3380_;
goto v_reusejp_3432_;
}
else
{
lean_object* v_reuseFailAlloc_3437_; 
v_reuseFailAlloc_3437_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3437_, 0, v___x_3431_);
lean_ctor_set(v_reuseFailAlloc_3437_, 1, v_k_3386_);
lean_ctor_set(v_reuseFailAlloc_3437_, 2, v_v_3387_);
lean_ctor_set(v_reuseFailAlloc_3437_, 3, v_l_3388_);
lean_ctor_set(v_reuseFailAlloc_3437_, 4, v_l_3406_);
v___x_3433_ = v_reuseFailAlloc_3437_;
goto v_reusejp_3432_;
}
v_reusejp_3432_:
{
lean_object* v___x_3434_; 
v___x_3434_ = lean_nat_add(v___x_3414_, v_size_3384_);
if (lean_obj_tag(v_r_3407_) == 0)
{
lean_object* v_size_3435_; 
v_size_3435_ = lean_ctor_get(v_r_3407_, 0);
lean_inc(v_size_3435_);
v___y_3418_ = v___x_3434_;
v___y_3419_ = v___x_3433_;
v___y_3420_ = v_size_3435_;
goto v___jp_3417_;
}
else
{
lean_object* v___x_3436_; 
v___x_3436_ = lean_unsigned_to_nat(0u);
v___y_3418_ = v___x_3434_;
v___y_3419_ = v___x_3433_;
v___y_3420_ = v___x_3436_;
goto v___jp_3417_;
}
}
}
}
}
else
{
lean_object* v___x_3446_; lean_object* v___x_3447_; lean_object* v___x_3448_; lean_object* v___x_3449_; lean_object* v___x_3450_; lean_object* v___x_3452_; 
lean_del_object(v___x_3380_);
v___x_3446_ = lean_unsigned_to_nat(1u);
v___x_3447_ = lean_nat_add(v___x_3446_, v_size_3385_);
lean_dec(v_size_3385_);
v___x_3448_ = lean_nat_add(v___x_3447_, v_size_3384_);
lean_dec(v___x_3447_);
v___x_3449_ = lean_nat_add(v___x_3446_, v_size_3384_);
v___x_3450_ = lean_nat_add(v___x_3449_, v_size_3403_);
lean_dec(v___x_3449_);
lean_inc_ref(v_r_3378_);
if (v_isShared_3401_ == 0)
{
lean_ctor_set(v___x_3400_, 4, v_r_3378_);
lean_ctor_set(v___x_3400_, 3, v_r_3389_);
lean_ctor_set(v___x_3400_, 2, v_v_3376_);
lean_ctor_set(v___x_3400_, 1, v_k_3375_);
lean_ctor_set(v___x_3400_, 0, v___x_3450_);
v___x_3452_ = v___x_3400_;
goto v_reusejp_3451_;
}
else
{
lean_object* v_reuseFailAlloc_3465_; 
v_reuseFailAlloc_3465_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3465_, 0, v___x_3450_);
lean_ctor_set(v_reuseFailAlloc_3465_, 1, v_k_3375_);
lean_ctor_set(v_reuseFailAlloc_3465_, 2, v_v_3376_);
lean_ctor_set(v_reuseFailAlloc_3465_, 3, v_r_3389_);
lean_ctor_set(v_reuseFailAlloc_3465_, 4, v_r_3378_);
v___x_3452_ = v_reuseFailAlloc_3465_;
goto v_reusejp_3451_;
}
v_reusejp_3451_:
{
lean_object* v___x_3454_; uint8_t v_isShared_3455_; uint8_t v_isSharedCheck_3459_; 
v_isSharedCheck_3459_ = !lean_is_exclusive(v_r_3378_);
if (v_isSharedCheck_3459_ == 0)
{
lean_object* v_unused_3460_; lean_object* v_unused_3461_; lean_object* v_unused_3462_; lean_object* v_unused_3463_; lean_object* v_unused_3464_; 
v_unused_3460_ = lean_ctor_get(v_r_3378_, 4);
lean_dec(v_unused_3460_);
v_unused_3461_ = lean_ctor_get(v_r_3378_, 3);
lean_dec(v_unused_3461_);
v_unused_3462_ = lean_ctor_get(v_r_3378_, 2);
lean_dec(v_unused_3462_);
v_unused_3463_ = lean_ctor_get(v_r_3378_, 1);
lean_dec(v_unused_3463_);
v_unused_3464_ = lean_ctor_get(v_r_3378_, 0);
lean_dec(v_unused_3464_);
v___x_3454_ = v_r_3378_;
v_isShared_3455_ = v_isSharedCheck_3459_;
goto v_resetjp_3453_;
}
else
{
lean_dec(v_r_3378_);
v___x_3454_ = lean_box(0);
v_isShared_3455_ = v_isSharedCheck_3459_;
goto v_resetjp_3453_;
}
v_resetjp_3453_:
{
lean_object* v___x_3457_; 
if (v_isShared_3455_ == 0)
{
lean_ctor_set(v___x_3454_, 4, v___x_3452_);
lean_ctor_set(v___x_3454_, 3, v_l_3388_);
lean_ctor_set(v___x_3454_, 2, v_v_3387_);
lean_ctor_set(v___x_3454_, 1, v_k_3386_);
lean_ctor_set(v___x_3454_, 0, v___x_3448_);
v___x_3457_ = v___x_3454_;
goto v_reusejp_3456_;
}
else
{
lean_object* v_reuseFailAlloc_3458_; 
v_reuseFailAlloc_3458_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3458_, 0, v___x_3448_);
lean_ctor_set(v_reuseFailAlloc_3458_, 1, v_k_3386_);
lean_ctor_set(v_reuseFailAlloc_3458_, 2, v_v_3387_);
lean_ctor_set(v_reuseFailAlloc_3458_, 3, v_l_3388_);
lean_ctor_set(v_reuseFailAlloc_3458_, 4, v___x_3452_);
v___x_3457_ = v_reuseFailAlloc_3458_;
goto v_reusejp_3456_;
}
v_reusejp_3456_:
{
return v___x_3457_;
}
}
}
}
}
else
{
lean_object* v___x_3466_; lean_object* v___x_3467_; 
lean_dec_ref_known(v_l_3388_, 5);
lean_del_object(v___x_3400_);
lean_dec(v_v_3387_);
lean_dec(v_k_3386_);
lean_dec(v_size_3385_);
lean_dec_ref_known(v_r_3378_, 5);
lean_del_object(v___x_3380_);
lean_dec(v_v_3376_);
lean_dec(v_k_3375_);
v___x_3466_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__3);
v___x_3467_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4_spec__6___redArg(v___x_3466_);
return v___x_3467_;
}
}
else
{
lean_object* v___x_3468_; lean_object* v___x_3469_; 
lean_del_object(v___x_3400_);
lean_dec(v_r_3389_);
lean_dec(v_v_3387_);
lean_dec(v_k_3386_);
lean_dec(v_size_3385_);
lean_dec_ref_known(v_r_3378_, 5);
lean_del_object(v___x_3380_);
lean_dec(v_v_3376_);
lean_dec(v_k_3375_);
v___x_3468_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__4, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__4_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__4);
v___x_3469_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4_spec__6___redArg(v___x_3468_);
return v___x_3469_;
}
}
}
}
else
{
lean_object* v_size_3476_; lean_object* v___x_3477_; lean_object* v___x_3478_; lean_object* v___x_3480_; 
v_size_3476_ = lean_ctor_get(v_r_3378_, 0);
v___x_3477_ = lean_unsigned_to_nat(1u);
v___x_3478_ = lean_nat_add(v___x_3477_, v_size_3476_);
if (v_isShared_3381_ == 0)
{
lean_ctor_set(v___x_3380_, 3, v___x_3383_);
lean_ctor_set(v___x_3380_, 0, v___x_3478_);
v___x_3480_ = v___x_3380_;
goto v_reusejp_3479_;
}
else
{
lean_object* v_reuseFailAlloc_3481_; 
v_reuseFailAlloc_3481_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3481_, 0, v___x_3478_);
lean_ctor_set(v_reuseFailAlloc_3481_, 1, v_k_3375_);
lean_ctor_set(v_reuseFailAlloc_3481_, 2, v_v_3376_);
lean_ctor_set(v_reuseFailAlloc_3481_, 3, v___x_3383_);
lean_ctor_set(v_reuseFailAlloc_3481_, 4, v_r_3378_);
v___x_3480_ = v_reuseFailAlloc_3481_;
goto v_reusejp_3479_;
}
v_reusejp_3479_:
{
return v___x_3480_;
}
}
}
else
{
if (lean_obj_tag(v___x_3383_) == 0)
{
lean_object* v_l_3482_; 
v_l_3482_ = lean_ctor_get(v___x_3383_, 3);
if (lean_obj_tag(v_l_3482_) == 0)
{
lean_object* v_r_3483_; 
lean_inc_ref(v_l_3482_);
v_r_3483_ = lean_ctor_get(v___x_3383_, 4);
lean_inc(v_r_3483_);
if (lean_obj_tag(v_r_3483_) == 0)
{
lean_object* v_size_3484_; lean_object* v_k_3485_; lean_object* v_v_3486_; lean_object* v___x_3488_; uint8_t v_isShared_3489_; uint8_t v_isSharedCheck_3500_; 
v_size_3484_ = lean_ctor_get(v___x_3383_, 0);
v_k_3485_ = lean_ctor_get(v___x_3383_, 1);
v_v_3486_ = lean_ctor_get(v___x_3383_, 2);
v_isSharedCheck_3500_ = !lean_is_exclusive(v___x_3383_);
if (v_isSharedCheck_3500_ == 0)
{
lean_object* v_unused_3501_; lean_object* v_unused_3502_; 
v_unused_3501_ = lean_ctor_get(v___x_3383_, 4);
lean_dec(v_unused_3501_);
v_unused_3502_ = lean_ctor_get(v___x_3383_, 3);
lean_dec(v_unused_3502_);
v___x_3488_ = v___x_3383_;
v_isShared_3489_ = v_isSharedCheck_3500_;
goto v_resetjp_3487_;
}
else
{
lean_inc(v_v_3486_);
lean_inc(v_k_3485_);
lean_inc(v_size_3484_);
lean_dec(v___x_3383_);
v___x_3488_ = lean_box(0);
v_isShared_3489_ = v_isSharedCheck_3500_;
goto v_resetjp_3487_;
}
v_resetjp_3487_:
{
lean_object* v_size_3490_; lean_object* v___x_3491_; lean_object* v___x_3492_; lean_object* v___x_3493_; lean_object* v___x_3495_; 
v_size_3490_ = lean_ctor_get(v_r_3483_, 0);
v___x_3491_ = lean_unsigned_to_nat(1u);
v___x_3492_ = lean_nat_add(v___x_3491_, v_size_3484_);
lean_dec(v_size_3484_);
v___x_3493_ = lean_nat_add(v___x_3491_, v_size_3490_);
if (v_isShared_3489_ == 0)
{
lean_ctor_set(v___x_3488_, 4, v_r_3378_);
lean_ctor_set(v___x_3488_, 3, v_r_3483_);
lean_ctor_set(v___x_3488_, 2, v_v_3376_);
lean_ctor_set(v___x_3488_, 1, v_k_3375_);
lean_ctor_set(v___x_3488_, 0, v___x_3493_);
v___x_3495_ = v___x_3488_;
goto v_reusejp_3494_;
}
else
{
lean_object* v_reuseFailAlloc_3499_; 
v_reuseFailAlloc_3499_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3499_, 0, v___x_3493_);
lean_ctor_set(v_reuseFailAlloc_3499_, 1, v_k_3375_);
lean_ctor_set(v_reuseFailAlloc_3499_, 2, v_v_3376_);
lean_ctor_set(v_reuseFailAlloc_3499_, 3, v_r_3483_);
lean_ctor_set(v_reuseFailAlloc_3499_, 4, v_r_3378_);
v___x_3495_ = v_reuseFailAlloc_3499_;
goto v_reusejp_3494_;
}
v_reusejp_3494_:
{
lean_object* v___x_3497_; 
if (v_isShared_3381_ == 0)
{
lean_ctor_set(v___x_3380_, 4, v___x_3495_);
lean_ctor_set(v___x_3380_, 3, v_l_3482_);
lean_ctor_set(v___x_3380_, 2, v_v_3486_);
lean_ctor_set(v___x_3380_, 1, v_k_3485_);
lean_ctor_set(v___x_3380_, 0, v___x_3492_);
v___x_3497_ = v___x_3380_;
goto v_reusejp_3496_;
}
else
{
lean_object* v_reuseFailAlloc_3498_; 
v_reuseFailAlloc_3498_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3498_, 0, v___x_3492_);
lean_ctor_set(v_reuseFailAlloc_3498_, 1, v_k_3485_);
lean_ctor_set(v_reuseFailAlloc_3498_, 2, v_v_3486_);
lean_ctor_set(v_reuseFailAlloc_3498_, 3, v_l_3482_);
lean_ctor_set(v_reuseFailAlloc_3498_, 4, v___x_3495_);
v___x_3497_ = v_reuseFailAlloc_3498_;
goto v_reusejp_3496_;
}
v_reusejp_3496_:
{
return v___x_3497_;
}
}
}
}
else
{
lean_object* v_k_3503_; lean_object* v_v_3504_; lean_object* v___x_3506_; uint8_t v_isShared_3507_; uint8_t v_isSharedCheck_3516_; 
v_k_3503_ = lean_ctor_get(v___x_3383_, 1);
v_v_3504_ = lean_ctor_get(v___x_3383_, 2);
v_isSharedCheck_3516_ = !lean_is_exclusive(v___x_3383_);
if (v_isSharedCheck_3516_ == 0)
{
lean_object* v_unused_3517_; lean_object* v_unused_3518_; lean_object* v_unused_3519_; 
v_unused_3517_ = lean_ctor_get(v___x_3383_, 4);
lean_dec(v_unused_3517_);
v_unused_3518_ = lean_ctor_get(v___x_3383_, 3);
lean_dec(v_unused_3518_);
v_unused_3519_ = lean_ctor_get(v___x_3383_, 0);
lean_dec(v_unused_3519_);
v___x_3506_ = v___x_3383_;
v_isShared_3507_ = v_isSharedCheck_3516_;
goto v_resetjp_3505_;
}
else
{
lean_inc(v_v_3504_);
lean_inc(v_k_3503_);
lean_dec(v___x_3383_);
v___x_3506_ = lean_box(0);
v_isShared_3507_ = v_isSharedCheck_3516_;
goto v_resetjp_3505_;
}
v_resetjp_3505_:
{
lean_object* v___x_3508_; lean_object* v___x_3509_; lean_object* v___x_3511_; 
v___x_3508_ = lean_unsigned_to_nat(3u);
v___x_3509_ = lean_unsigned_to_nat(1u);
if (v_isShared_3507_ == 0)
{
lean_ctor_set(v___x_3506_, 3, v_r_3483_);
lean_ctor_set(v___x_3506_, 2, v_v_3376_);
lean_ctor_set(v___x_3506_, 1, v_k_3375_);
lean_ctor_set(v___x_3506_, 0, v___x_3509_);
v___x_3511_ = v___x_3506_;
goto v_reusejp_3510_;
}
else
{
lean_object* v_reuseFailAlloc_3515_; 
v_reuseFailAlloc_3515_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3515_, 0, v___x_3509_);
lean_ctor_set(v_reuseFailAlloc_3515_, 1, v_k_3375_);
lean_ctor_set(v_reuseFailAlloc_3515_, 2, v_v_3376_);
lean_ctor_set(v_reuseFailAlloc_3515_, 3, v_r_3483_);
lean_ctor_set(v_reuseFailAlloc_3515_, 4, v_r_3483_);
v___x_3511_ = v_reuseFailAlloc_3515_;
goto v_reusejp_3510_;
}
v_reusejp_3510_:
{
lean_object* v___x_3513_; 
if (v_isShared_3381_ == 0)
{
lean_ctor_set(v___x_3380_, 4, v___x_3511_);
lean_ctor_set(v___x_3380_, 3, v_l_3482_);
lean_ctor_set(v___x_3380_, 2, v_v_3504_);
lean_ctor_set(v___x_3380_, 1, v_k_3503_);
lean_ctor_set(v___x_3380_, 0, v___x_3508_);
v___x_3513_ = v___x_3380_;
goto v_reusejp_3512_;
}
else
{
lean_object* v_reuseFailAlloc_3514_; 
v_reuseFailAlloc_3514_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3514_, 0, v___x_3508_);
lean_ctor_set(v_reuseFailAlloc_3514_, 1, v_k_3503_);
lean_ctor_set(v_reuseFailAlloc_3514_, 2, v_v_3504_);
lean_ctor_set(v_reuseFailAlloc_3514_, 3, v_l_3482_);
lean_ctor_set(v_reuseFailAlloc_3514_, 4, v___x_3511_);
v___x_3513_ = v_reuseFailAlloc_3514_;
goto v_reusejp_3512_;
}
v_reusejp_3512_:
{
return v___x_3513_;
}
}
}
}
}
else
{
lean_object* v_r_3520_; 
v_r_3520_ = lean_ctor_get(v___x_3383_, 4);
lean_inc(v_r_3520_);
if (lean_obj_tag(v_r_3520_) == 0)
{
lean_object* v_k_3521_; lean_object* v_v_3522_; lean_object* v___x_3524_; uint8_t v_isShared_3525_; uint8_t v_isSharedCheck_3546_; 
lean_inc(v_l_3482_);
v_k_3521_ = lean_ctor_get(v___x_3383_, 1);
v_v_3522_ = lean_ctor_get(v___x_3383_, 2);
v_isSharedCheck_3546_ = !lean_is_exclusive(v___x_3383_);
if (v_isSharedCheck_3546_ == 0)
{
lean_object* v_unused_3547_; lean_object* v_unused_3548_; lean_object* v_unused_3549_; 
v_unused_3547_ = lean_ctor_get(v___x_3383_, 4);
lean_dec(v_unused_3547_);
v_unused_3548_ = lean_ctor_get(v___x_3383_, 3);
lean_dec(v_unused_3548_);
v_unused_3549_ = lean_ctor_get(v___x_3383_, 0);
lean_dec(v_unused_3549_);
v___x_3524_ = v___x_3383_;
v_isShared_3525_ = v_isSharedCheck_3546_;
goto v_resetjp_3523_;
}
else
{
lean_inc(v_v_3522_);
lean_inc(v_k_3521_);
lean_dec(v___x_3383_);
v___x_3524_ = lean_box(0);
v_isShared_3525_ = v_isSharedCheck_3546_;
goto v_resetjp_3523_;
}
v_resetjp_3523_:
{
lean_object* v_k_3526_; lean_object* v_v_3527_; lean_object* v___x_3529_; uint8_t v_isShared_3530_; uint8_t v_isSharedCheck_3542_; 
v_k_3526_ = lean_ctor_get(v_r_3520_, 1);
v_v_3527_ = lean_ctor_get(v_r_3520_, 2);
v_isSharedCheck_3542_ = !lean_is_exclusive(v_r_3520_);
if (v_isSharedCheck_3542_ == 0)
{
lean_object* v_unused_3543_; lean_object* v_unused_3544_; lean_object* v_unused_3545_; 
v_unused_3543_ = lean_ctor_get(v_r_3520_, 4);
lean_dec(v_unused_3543_);
v_unused_3544_ = lean_ctor_get(v_r_3520_, 3);
lean_dec(v_unused_3544_);
v_unused_3545_ = lean_ctor_get(v_r_3520_, 0);
lean_dec(v_unused_3545_);
v___x_3529_ = v_r_3520_;
v_isShared_3530_ = v_isSharedCheck_3542_;
goto v_resetjp_3528_;
}
else
{
lean_inc(v_v_3527_);
lean_inc(v_k_3526_);
lean_dec(v_r_3520_);
v___x_3529_ = lean_box(0);
v_isShared_3530_ = v_isSharedCheck_3542_;
goto v_resetjp_3528_;
}
v_resetjp_3528_:
{
lean_object* v___x_3531_; lean_object* v___x_3532_; lean_object* v___x_3534_; 
v___x_3531_ = lean_unsigned_to_nat(3u);
v___x_3532_ = lean_unsigned_to_nat(1u);
if (v_isShared_3530_ == 0)
{
lean_ctor_set(v___x_3529_, 4, v_l_3482_);
lean_ctor_set(v___x_3529_, 3, v_l_3482_);
lean_ctor_set(v___x_3529_, 2, v_v_3522_);
lean_ctor_set(v___x_3529_, 1, v_k_3521_);
lean_ctor_set(v___x_3529_, 0, v___x_3532_);
v___x_3534_ = v___x_3529_;
goto v_reusejp_3533_;
}
else
{
lean_object* v_reuseFailAlloc_3541_; 
v_reuseFailAlloc_3541_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3541_, 0, v___x_3532_);
lean_ctor_set(v_reuseFailAlloc_3541_, 1, v_k_3521_);
lean_ctor_set(v_reuseFailAlloc_3541_, 2, v_v_3522_);
lean_ctor_set(v_reuseFailAlloc_3541_, 3, v_l_3482_);
lean_ctor_set(v_reuseFailAlloc_3541_, 4, v_l_3482_);
v___x_3534_ = v_reuseFailAlloc_3541_;
goto v_reusejp_3533_;
}
v_reusejp_3533_:
{
lean_object* v___x_3536_; 
if (v_isShared_3525_ == 0)
{
lean_ctor_set(v___x_3524_, 4, v_l_3482_);
lean_ctor_set(v___x_3524_, 2, v_v_3376_);
lean_ctor_set(v___x_3524_, 1, v_k_3375_);
lean_ctor_set(v___x_3524_, 0, v___x_3532_);
v___x_3536_ = v___x_3524_;
goto v_reusejp_3535_;
}
else
{
lean_object* v_reuseFailAlloc_3540_; 
v_reuseFailAlloc_3540_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3540_, 0, v___x_3532_);
lean_ctor_set(v_reuseFailAlloc_3540_, 1, v_k_3375_);
lean_ctor_set(v_reuseFailAlloc_3540_, 2, v_v_3376_);
lean_ctor_set(v_reuseFailAlloc_3540_, 3, v_l_3482_);
lean_ctor_set(v_reuseFailAlloc_3540_, 4, v_l_3482_);
v___x_3536_ = v_reuseFailAlloc_3540_;
goto v_reusejp_3535_;
}
v_reusejp_3535_:
{
lean_object* v___x_3538_; 
if (v_isShared_3381_ == 0)
{
lean_ctor_set(v___x_3380_, 4, v___x_3536_);
lean_ctor_set(v___x_3380_, 3, v___x_3534_);
lean_ctor_set(v___x_3380_, 2, v_v_3527_);
lean_ctor_set(v___x_3380_, 1, v_k_3526_);
lean_ctor_set(v___x_3380_, 0, v___x_3531_);
v___x_3538_ = v___x_3380_;
goto v_reusejp_3537_;
}
else
{
lean_object* v_reuseFailAlloc_3539_; 
v_reuseFailAlloc_3539_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3539_, 0, v___x_3531_);
lean_ctor_set(v_reuseFailAlloc_3539_, 1, v_k_3526_);
lean_ctor_set(v_reuseFailAlloc_3539_, 2, v_v_3527_);
lean_ctor_set(v_reuseFailAlloc_3539_, 3, v___x_3534_);
lean_ctor_set(v_reuseFailAlloc_3539_, 4, v___x_3536_);
v___x_3538_ = v_reuseFailAlloc_3539_;
goto v_reusejp_3537_;
}
v_reusejp_3537_:
{
return v___x_3538_;
}
}
}
}
}
}
else
{
lean_object* v___x_3550_; lean_object* v___x_3552_; 
v___x_3550_ = lean_unsigned_to_nat(2u);
if (v_isShared_3381_ == 0)
{
lean_ctor_set(v___x_3380_, 4, v_r_3520_);
lean_ctor_set(v___x_3380_, 3, v___x_3383_);
lean_ctor_set(v___x_3380_, 0, v___x_3550_);
v___x_3552_ = v___x_3380_;
goto v_reusejp_3551_;
}
else
{
lean_object* v_reuseFailAlloc_3553_; 
v_reuseFailAlloc_3553_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3553_, 0, v___x_3550_);
lean_ctor_set(v_reuseFailAlloc_3553_, 1, v_k_3375_);
lean_ctor_set(v_reuseFailAlloc_3553_, 2, v_v_3376_);
lean_ctor_set(v_reuseFailAlloc_3553_, 3, v___x_3383_);
lean_ctor_set(v_reuseFailAlloc_3553_, 4, v_r_3520_);
v___x_3552_ = v_reuseFailAlloc_3553_;
goto v_reusejp_3551_;
}
v_reusejp_3551_:
{
return v___x_3552_;
}
}
}
}
else
{
lean_object* v___x_3554_; lean_object* v___x_3556_; 
v___x_3554_ = lean_unsigned_to_nat(1u);
if (v_isShared_3381_ == 0)
{
lean_ctor_set(v___x_3380_, 4, v___x_3383_);
lean_ctor_set(v___x_3380_, 3, v___x_3383_);
lean_ctor_set(v___x_3380_, 0, v___x_3554_);
v___x_3556_ = v___x_3380_;
goto v_reusejp_3555_;
}
else
{
lean_object* v_reuseFailAlloc_3557_; 
v_reuseFailAlloc_3557_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3557_, 0, v___x_3554_);
lean_ctor_set(v_reuseFailAlloc_3557_, 1, v_k_3375_);
lean_ctor_set(v_reuseFailAlloc_3557_, 2, v_v_3376_);
lean_ctor_set(v_reuseFailAlloc_3557_, 3, v___x_3383_);
lean_ctor_set(v_reuseFailAlloc_3557_, 4, v___x_3383_);
v___x_3556_ = v_reuseFailAlloc_3557_;
goto v_reusejp_3555_;
}
v_reusejp_3555_:
{
return v___x_3556_;
}
}
}
}
case 1:
{
lean_object* v___x_3559_; 
lean_dec(v_v_3376_);
lean_dec(v_k_3375_);
if (v_isShared_3381_ == 0)
{
lean_ctor_set(v___x_3380_, 2, v_v_3372_);
lean_ctor_set(v___x_3380_, 1, v_k_3371_);
v___x_3559_ = v___x_3380_;
goto v_reusejp_3558_;
}
else
{
lean_object* v_reuseFailAlloc_3560_; 
v_reuseFailAlloc_3560_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3560_, 0, v_size_3374_);
lean_ctor_set(v_reuseFailAlloc_3560_, 1, v_k_3371_);
lean_ctor_set(v_reuseFailAlloc_3560_, 2, v_v_3372_);
lean_ctor_set(v_reuseFailAlloc_3560_, 3, v_l_3377_);
lean_ctor_set(v_reuseFailAlloc_3560_, 4, v_r_3378_);
v___x_3559_ = v_reuseFailAlloc_3560_;
goto v_reusejp_3558_;
}
v_reusejp_3558_:
{
return v___x_3559_;
}
}
default: 
{
lean_object* v___x_3561_; 
lean_dec(v_size_3374_);
v___x_3561_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg(v_k_3371_, v_v_3372_, v_r_3378_);
if (lean_obj_tag(v_l_3377_) == 0)
{
if (lean_obj_tag(v___x_3561_) == 0)
{
lean_object* v_size_3562_; lean_object* v_size_3563_; lean_object* v_k_3564_; lean_object* v_v_3565_; lean_object* v_l_3566_; lean_object* v_r_3567_; lean_object* v___x_3568_; lean_object* v___x_3569_; uint8_t v___x_3570_; 
v_size_3562_ = lean_ctor_get(v_l_3377_, 0);
v_size_3563_ = lean_ctor_get(v___x_3561_, 0);
v_k_3564_ = lean_ctor_get(v___x_3561_, 1);
v_v_3565_ = lean_ctor_get(v___x_3561_, 2);
v_l_3566_ = lean_ctor_get(v___x_3561_, 3);
lean_inc(v_l_3566_);
v_r_3567_ = lean_ctor_get(v___x_3561_, 4);
v___x_3568_ = lean_unsigned_to_nat(3u);
v___x_3569_ = lean_nat_mul(v___x_3568_, v_size_3562_);
v___x_3570_ = lean_nat_dec_lt(v___x_3569_, v_size_3563_);
lean_dec(v___x_3569_);
if (v___x_3570_ == 0)
{
lean_object* v___x_3571_; lean_object* v___x_3572_; lean_object* v___x_3573_; lean_object* v___x_3575_; 
lean_dec(v_l_3566_);
v___x_3571_ = lean_unsigned_to_nat(1u);
v___x_3572_ = lean_nat_add(v___x_3571_, v_size_3562_);
v___x_3573_ = lean_nat_add(v___x_3572_, v_size_3563_);
lean_dec(v___x_3572_);
if (v_isShared_3381_ == 0)
{
lean_ctor_set(v___x_3380_, 4, v___x_3561_);
lean_ctor_set(v___x_3380_, 0, v___x_3573_);
v___x_3575_ = v___x_3380_;
goto v_reusejp_3574_;
}
else
{
lean_object* v_reuseFailAlloc_3576_; 
v_reuseFailAlloc_3576_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3576_, 0, v___x_3573_);
lean_ctor_set(v_reuseFailAlloc_3576_, 1, v_k_3375_);
lean_ctor_set(v_reuseFailAlloc_3576_, 2, v_v_3376_);
lean_ctor_set(v_reuseFailAlloc_3576_, 3, v_l_3377_);
lean_ctor_set(v_reuseFailAlloc_3576_, 4, v___x_3561_);
v___x_3575_ = v_reuseFailAlloc_3576_;
goto v_reusejp_3574_;
}
v_reusejp_3574_:
{
return v___x_3575_;
}
}
else
{
lean_object* v___x_3578_; uint8_t v_isShared_3579_; uint8_t v_isSharedCheck_3646_; 
lean_inc(v_r_3567_);
lean_inc(v_v_3565_);
lean_inc(v_k_3564_);
lean_inc(v_size_3563_);
v_isSharedCheck_3646_ = !lean_is_exclusive(v___x_3561_);
if (v_isSharedCheck_3646_ == 0)
{
lean_object* v_unused_3647_; lean_object* v_unused_3648_; lean_object* v_unused_3649_; lean_object* v_unused_3650_; lean_object* v_unused_3651_; 
v_unused_3647_ = lean_ctor_get(v___x_3561_, 4);
lean_dec(v_unused_3647_);
v_unused_3648_ = lean_ctor_get(v___x_3561_, 3);
lean_dec(v_unused_3648_);
v_unused_3649_ = lean_ctor_get(v___x_3561_, 2);
lean_dec(v_unused_3649_);
v_unused_3650_ = lean_ctor_get(v___x_3561_, 1);
lean_dec(v_unused_3650_);
v_unused_3651_ = lean_ctor_get(v___x_3561_, 0);
lean_dec(v_unused_3651_);
v___x_3578_ = v___x_3561_;
v_isShared_3579_ = v_isSharedCheck_3646_;
goto v_resetjp_3577_;
}
else
{
lean_dec(v___x_3561_);
v___x_3578_ = lean_box(0);
v_isShared_3579_ = v_isSharedCheck_3646_;
goto v_resetjp_3577_;
}
v_resetjp_3577_:
{
if (lean_obj_tag(v_l_3566_) == 0)
{
if (lean_obj_tag(v_r_3567_) == 0)
{
lean_object* v_size_3580_; lean_object* v_k_3581_; lean_object* v_v_3582_; lean_object* v_l_3583_; lean_object* v_r_3584_; lean_object* v_size_3585_; lean_object* v___x_3586_; lean_object* v___x_3587_; uint8_t v___x_3588_; 
v_size_3580_ = lean_ctor_get(v_l_3566_, 0);
v_k_3581_ = lean_ctor_get(v_l_3566_, 1);
v_v_3582_ = lean_ctor_get(v_l_3566_, 2);
v_l_3583_ = lean_ctor_get(v_l_3566_, 3);
v_r_3584_ = lean_ctor_get(v_l_3566_, 4);
v_size_3585_ = lean_ctor_get(v_r_3567_, 0);
v___x_3586_ = lean_unsigned_to_nat(2u);
v___x_3587_ = lean_nat_mul(v___x_3586_, v_size_3585_);
v___x_3588_ = lean_nat_dec_lt(v_size_3580_, v___x_3587_);
lean_dec(v___x_3587_);
if (v___x_3588_ == 0)
{
lean_object* v___x_3590_; uint8_t v_isShared_3591_; uint8_t v_isSharedCheck_3617_; 
lean_inc(v_r_3584_);
lean_inc(v_l_3583_);
lean_inc(v_v_3582_);
lean_inc(v_k_3581_);
v_isSharedCheck_3617_ = !lean_is_exclusive(v_l_3566_);
if (v_isSharedCheck_3617_ == 0)
{
lean_object* v_unused_3618_; lean_object* v_unused_3619_; lean_object* v_unused_3620_; lean_object* v_unused_3621_; lean_object* v_unused_3622_; 
v_unused_3618_ = lean_ctor_get(v_l_3566_, 4);
lean_dec(v_unused_3618_);
v_unused_3619_ = lean_ctor_get(v_l_3566_, 3);
lean_dec(v_unused_3619_);
v_unused_3620_ = lean_ctor_get(v_l_3566_, 2);
lean_dec(v_unused_3620_);
v_unused_3621_ = lean_ctor_get(v_l_3566_, 1);
lean_dec(v_unused_3621_);
v_unused_3622_ = lean_ctor_get(v_l_3566_, 0);
lean_dec(v_unused_3622_);
v___x_3590_ = v_l_3566_;
v_isShared_3591_ = v_isSharedCheck_3617_;
goto v_resetjp_3589_;
}
else
{
lean_dec(v_l_3566_);
v___x_3590_ = lean_box(0);
v_isShared_3591_ = v_isSharedCheck_3617_;
goto v_resetjp_3589_;
}
v_resetjp_3589_:
{
lean_object* v___x_3592_; lean_object* v___x_3593_; lean_object* v___x_3594_; lean_object* v___y_3596_; lean_object* v___y_3597_; lean_object* v___y_3598_; lean_object* v___y_3607_; 
v___x_3592_ = lean_unsigned_to_nat(1u);
v___x_3593_ = lean_nat_add(v___x_3592_, v_size_3562_);
v___x_3594_ = lean_nat_add(v___x_3593_, v_size_3563_);
lean_dec(v_size_3563_);
if (lean_obj_tag(v_l_3583_) == 0)
{
lean_object* v_size_3615_; 
v_size_3615_ = lean_ctor_get(v_l_3583_, 0);
lean_inc(v_size_3615_);
v___y_3607_ = v_size_3615_;
goto v___jp_3606_;
}
else
{
lean_object* v___x_3616_; 
v___x_3616_ = lean_unsigned_to_nat(0u);
v___y_3607_ = v___x_3616_;
goto v___jp_3606_;
}
v___jp_3595_:
{
lean_object* v___x_3599_; lean_object* v___x_3601_; 
v___x_3599_ = lean_nat_add(v___y_3597_, v___y_3598_);
lean_dec(v___y_3598_);
lean_dec(v___y_3597_);
if (v_isShared_3591_ == 0)
{
lean_ctor_set(v___x_3590_, 4, v_r_3567_);
lean_ctor_set(v___x_3590_, 3, v_r_3584_);
lean_ctor_set(v___x_3590_, 2, v_v_3565_);
lean_ctor_set(v___x_3590_, 1, v_k_3564_);
lean_ctor_set(v___x_3590_, 0, v___x_3599_);
v___x_3601_ = v___x_3590_;
goto v_reusejp_3600_;
}
else
{
lean_object* v_reuseFailAlloc_3605_; 
v_reuseFailAlloc_3605_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3605_, 0, v___x_3599_);
lean_ctor_set(v_reuseFailAlloc_3605_, 1, v_k_3564_);
lean_ctor_set(v_reuseFailAlloc_3605_, 2, v_v_3565_);
lean_ctor_set(v_reuseFailAlloc_3605_, 3, v_r_3584_);
lean_ctor_set(v_reuseFailAlloc_3605_, 4, v_r_3567_);
v___x_3601_ = v_reuseFailAlloc_3605_;
goto v_reusejp_3600_;
}
v_reusejp_3600_:
{
lean_object* v___x_3603_; 
if (v_isShared_3579_ == 0)
{
lean_ctor_set(v___x_3578_, 4, v___x_3601_);
lean_ctor_set(v___x_3578_, 3, v___y_3596_);
lean_ctor_set(v___x_3578_, 2, v_v_3582_);
lean_ctor_set(v___x_3578_, 1, v_k_3581_);
lean_ctor_set(v___x_3578_, 0, v___x_3594_);
v___x_3603_ = v___x_3578_;
goto v_reusejp_3602_;
}
else
{
lean_object* v_reuseFailAlloc_3604_; 
v_reuseFailAlloc_3604_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3604_, 0, v___x_3594_);
lean_ctor_set(v_reuseFailAlloc_3604_, 1, v_k_3581_);
lean_ctor_set(v_reuseFailAlloc_3604_, 2, v_v_3582_);
lean_ctor_set(v_reuseFailAlloc_3604_, 3, v___y_3596_);
lean_ctor_set(v_reuseFailAlloc_3604_, 4, v___x_3601_);
v___x_3603_ = v_reuseFailAlloc_3604_;
goto v_reusejp_3602_;
}
v_reusejp_3602_:
{
return v___x_3603_;
}
}
}
v___jp_3606_:
{
lean_object* v___x_3608_; lean_object* v___x_3610_; 
v___x_3608_ = lean_nat_add(v___x_3593_, v___y_3607_);
lean_dec(v___y_3607_);
lean_dec(v___x_3593_);
if (v_isShared_3381_ == 0)
{
lean_ctor_set(v___x_3380_, 4, v_l_3583_);
lean_ctor_set(v___x_3380_, 0, v___x_3608_);
v___x_3610_ = v___x_3380_;
goto v_reusejp_3609_;
}
else
{
lean_object* v_reuseFailAlloc_3614_; 
v_reuseFailAlloc_3614_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3614_, 0, v___x_3608_);
lean_ctor_set(v_reuseFailAlloc_3614_, 1, v_k_3375_);
lean_ctor_set(v_reuseFailAlloc_3614_, 2, v_v_3376_);
lean_ctor_set(v_reuseFailAlloc_3614_, 3, v_l_3377_);
lean_ctor_set(v_reuseFailAlloc_3614_, 4, v_l_3583_);
v___x_3610_ = v_reuseFailAlloc_3614_;
goto v_reusejp_3609_;
}
v_reusejp_3609_:
{
lean_object* v___x_3611_; 
v___x_3611_ = lean_nat_add(v___x_3592_, v_size_3585_);
if (lean_obj_tag(v_r_3584_) == 0)
{
lean_object* v_size_3612_; 
v_size_3612_ = lean_ctor_get(v_r_3584_, 0);
lean_inc(v_size_3612_);
v___y_3596_ = v___x_3610_;
v___y_3597_ = v___x_3611_;
v___y_3598_ = v_size_3612_;
goto v___jp_3595_;
}
else
{
lean_object* v___x_3613_; 
v___x_3613_ = lean_unsigned_to_nat(0u);
v___y_3596_ = v___x_3610_;
v___y_3597_ = v___x_3611_;
v___y_3598_ = v___x_3613_;
goto v___jp_3595_;
}
}
}
}
}
else
{
lean_object* v___x_3623_; lean_object* v___x_3624_; lean_object* v___x_3625_; lean_object* v___x_3626_; lean_object* v___x_3628_; 
lean_del_object(v___x_3380_);
v___x_3623_ = lean_unsigned_to_nat(1u);
v___x_3624_ = lean_nat_add(v___x_3623_, v_size_3562_);
v___x_3625_ = lean_nat_add(v___x_3624_, v_size_3563_);
lean_dec(v_size_3563_);
v___x_3626_ = lean_nat_add(v___x_3624_, v_size_3580_);
lean_dec(v___x_3624_);
lean_inc_ref(v_l_3377_);
if (v_isShared_3579_ == 0)
{
lean_ctor_set(v___x_3578_, 4, v_l_3566_);
lean_ctor_set(v___x_3578_, 3, v_l_3377_);
lean_ctor_set(v___x_3578_, 2, v_v_3376_);
lean_ctor_set(v___x_3578_, 1, v_k_3375_);
lean_ctor_set(v___x_3578_, 0, v___x_3626_);
v___x_3628_ = v___x_3578_;
goto v_reusejp_3627_;
}
else
{
lean_object* v_reuseFailAlloc_3641_; 
v_reuseFailAlloc_3641_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3641_, 0, v___x_3626_);
lean_ctor_set(v_reuseFailAlloc_3641_, 1, v_k_3375_);
lean_ctor_set(v_reuseFailAlloc_3641_, 2, v_v_3376_);
lean_ctor_set(v_reuseFailAlloc_3641_, 3, v_l_3377_);
lean_ctor_set(v_reuseFailAlloc_3641_, 4, v_l_3566_);
v___x_3628_ = v_reuseFailAlloc_3641_;
goto v_reusejp_3627_;
}
v_reusejp_3627_:
{
lean_object* v___x_3630_; uint8_t v_isShared_3631_; uint8_t v_isSharedCheck_3635_; 
v_isSharedCheck_3635_ = !lean_is_exclusive(v_l_3377_);
if (v_isSharedCheck_3635_ == 0)
{
lean_object* v_unused_3636_; lean_object* v_unused_3637_; lean_object* v_unused_3638_; lean_object* v_unused_3639_; lean_object* v_unused_3640_; 
v_unused_3636_ = lean_ctor_get(v_l_3377_, 4);
lean_dec(v_unused_3636_);
v_unused_3637_ = lean_ctor_get(v_l_3377_, 3);
lean_dec(v_unused_3637_);
v_unused_3638_ = lean_ctor_get(v_l_3377_, 2);
lean_dec(v_unused_3638_);
v_unused_3639_ = lean_ctor_get(v_l_3377_, 1);
lean_dec(v_unused_3639_);
v_unused_3640_ = lean_ctor_get(v_l_3377_, 0);
lean_dec(v_unused_3640_);
v___x_3630_ = v_l_3377_;
v_isShared_3631_ = v_isSharedCheck_3635_;
goto v_resetjp_3629_;
}
else
{
lean_dec(v_l_3377_);
v___x_3630_ = lean_box(0);
v_isShared_3631_ = v_isSharedCheck_3635_;
goto v_resetjp_3629_;
}
v_resetjp_3629_:
{
lean_object* v___x_3633_; 
if (v_isShared_3631_ == 0)
{
lean_ctor_set(v___x_3630_, 4, v_r_3567_);
lean_ctor_set(v___x_3630_, 3, v___x_3628_);
lean_ctor_set(v___x_3630_, 2, v_v_3565_);
lean_ctor_set(v___x_3630_, 1, v_k_3564_);
lean_ctor_set(v___x_3630_, 0, v___x_3625_);
v___x_3633_ = v___x_3630_;
goto v_reusejp_3632_;
}
else
{
lean_object* v_reuseFailAlloc_3634_; 
v_reuseFailAlloc_3634_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3634_, 0, v___x_3625_);
lean_ctor_set(v_reuseFailAlloc_3634_, 1, v_k_3564_);
lean_ctor_set(v_reuseFailAlloc_3634_, 2, v_v_3565_);
lean_ctor_set(v_reuseFailAlloc_3634_, 3, v___x_3628_);
lean_ctor_set(v_reuseFailAlloc_3634_, 4, v_r_3567_);
v___x_3633_ = v_reuseFailAlloc_3634_;
goto v_reusejp_3632_;
}
v_reusejp_3632_:
{
return v___x_3633_;
}
}
}
}
}
else
{
lean_object* v___x_3642_; lean_object* v___x_3643_; 
lean_dec_ref_known(v_l_3566_, 5);
lean_del_object(v___x_3578_);
lean_dec(v_v_3565_);
lean_dec(v_k_3564_);
lean_dec(v_size_3563_);
lean_dec_ref_known(v_l_3377_, 5);
lean_del_object(v___x_3380_);
lean_dec(v_v_3376_);
lean_dec(v_k_3375_);
v___x_3642_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__7, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__7_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__7);
v___x_3643_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4_spec__6___redArg(v___x_3642_);
return v___x_3643_;
}
}
else
{
lean_object* v___x_3644_; lean_object* v___x_3645_; 
lean_del_object(v___x_3578_);
lean_dec(v_r_3567_);
lean_dec(v_v_3565_);
lean_dec(v_k_3564_);
lean_dec(v_size_3563_);
lean_dec_ref_known(v_l_3377_, 5);
lean_del_object(v___x_3380_);
lean_dec(v_v_3376_);
lean_dec(v_k_3375_);
v___x_3644_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__8, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg___closed__8);
v___x_3645_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4_spec__6___redArg(v___x_3644_);
return v___x_3645_;
}
}
}
}
else
{
lean_object* v_size_3652_; lean_object* v___x_3653_; lean_object* v___x_3654_; lean_object* v___x_3656_; 
v_size_3652_ = lean_ctor_get(v_l_3377_, 0);
v___x_3653_ = lean_unsigned_to_nat(1u);
v___x_3654_ = lean_nat_add(v___x_3653_, v_size_3652_);
if (v_isShared_3381_ == 0)
{
lean_ctor_set(v___x_3380_, 4, v___x_3561_);
lean_ctor_set(v___x_3380_, 0, v___x_3654_);
v___x_3656_ = v___x_3380_;
goto v_reusejp_3655_;
}
else
{
lean_object* v_reuseFailAlloc_3657_; 
v_reuseFailAlloc_3657_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3657_, 0, v___x_3654_);
lean_ctor_set(v_reuseFailAlloc_3657_, 1, v_k_3375_);
lean_ctor_set(v_reuseFailAlloc_3657_, 2, v_v_3376_);
lean_ctor_set(v_reuseFailAlloc_3657_, 3, v_l_3377_);
lean_ctor_set(v_reuseFailAlloc_3657_, 4, v___x_3561_);
v___x_3656_ = v_reuseFailAlloc_3657_;
goto v_reusejp_3655_;
}
v_reusejp_3655_:
{
return v___x_3656_;
}
}
}
else
{
if (lean_obj_tag(v___x_3561_) == 0)
{
lean_object* v_l_3658_; 
v_l_3658_ = lean_ctor_get(v___x_3561_, 3);
lean_inc(v_l_3658_);
if (lean_obj_tag(v_l_3658_) == 0)
{
lean_object* v_r_3659_; 
v_r_3659_ = lean_ctor_get(v___x_3561_, 4);
lean_inc(v_r_3659_);
if (lean_obj_tag(v_r_3659_) == 0)
{
lean_object* v_size_3660_; lean_object* v_k_3661_; lean_object* v_v_3662_; lean_object* v___x_3664_; uint8_t v_isShared_3665_; uint8_t v_isSharedCheck_3676_; 
v_size_3660_ = lean_ctor_get(v___x_3561_, 0);
v_k_3661_ = lean_ctor_get(v___x_3561_, 1);
v_v_3662_ = lean_ctor_get(v___x_3561_, 2);
v_isSharedCheck_3676_ = !lean_is_exclusive(v___x_3561_);
if (v_isSharedCheck_3676_ == 0)
{
lean_object* v_unused_3677_; lean_object* v_unused_3678_; 
v_unused_3677_ = lean_ctor_get(v___x_3561_, 4);
lean_dec(v_unused_3677_);
v_unused_3678_ = lean_ctor_get(v___x_3561_, 3);
lean_dec(v_unused_3678_);
v___x_3664_ = v___x_3561_;
v_isShared_3665_ = v_isSharedCheck_3676_;
goto v_resetjp_3663_;
}
else
{
lean_inc(v_v_3662_);
lean_inc(v_k_3661_);
lean_inc(v_size_3660_);
lean_dec(v___x_3561_);
v___x_3664_ = lean_box(0);
v_isShared_3665_ = v_isSharedCheck_3676_;
goto v_resetjp_3663_;
}
v_resetjp_3663_:
{
lean_object* v_size_3666_; lean_object* v___x_3667_; lean_object* v___x_3668_; lean_object* v___x_3669_; lean_object* v___x_3671_; 
v_size_3666_ = lean_ctor_get(v_l_3658_, 0);
v___x_3667_ = lean_unsigned_to_nat(1u);
v___x_3668_ = lean_nat_add(v___x_3667_, v_size_3660_);
lean_dec(v_size_3660_);
v___x_3669_ = lean_nat_add(v___x_3667_, v_size_3666_);
if (v_isShared_3665_ == 0)
{
lean_ctor_set(v___x_3664_, 4, v_l_3658_);
lean_ctor_set(v___x_3664_, 3, v_l_3377_);
lean_ctor_set(v___x_3664_, 2, v_v_3376_);
lean_ctor_set(v___x_3664_, 1, v_k_3375_);
lean_ctor_set(v___x_3664_, 0, v___x_3669_);
v___x_3671_ = v___x_3664_;
goto v_reusejp_3670_;
}
else
{
lean_object* v_reuseFailAlloc_3675_; 
v_reuseFailAlloc_3675_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3675_, 0, v___x_3669_);
lean_ctor_set(v_reuseFailAlloc_3675_, 1, v_k_3375_);
lean_ctor_set(v_reuseFailAlloc_3675_, 2, v_v_3376_);
lean_ctor_set(v_reuseFailAlloc_3675_, 3, v_l_3377_);
lean_ctor_set(v_reuseFailAlloc_3675_, 4, v_l_3658_);
v___x_3671_ = v_reuseFailAlloc_3675_;
goto v_reusejp_3670_;
}
v_reusejp_3670_:
{
lean_object* v___x_3673_; 
if (v_isShared_3381_ == 0)
{
lean_ctor_set(v___x_3380_, 4, v_r_3659_);
lean_ctor_set(v___x_3380_, 3, v___x_3671_);
lean_ctor_set(v___x_3380_, 2, v_v_3662_);
lean_ctor_set(v___x_3380_, 1, v_k_3661_);
lean_ctor_set(v___x_3380_, 0, v___x_3668_);
v___x_3673_ = v___x_3380_;
goto v_reusejp_3672_;
}
else
{
lean_object* v_reuseFailAlloc_3674_; 
v_reuseFailAlloc_3674_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3674_, 0, v___x_3668_);
lean_ctor_set(v_reuseFailAlloc_3674_, 1, v_k_3661_);
lean_ctor_set(v_reuseFailAlloc_3674_, 2, v_v_3662_);
lean_ctor_set(v_reuseFailAlloc_3674_, 3, v___x_3671_);
lean_ctor_set(v_reuseFailAlloc_3674_, 4, v_r_3659_);
v___x_3673_ = v_reuseFailAlloc_3674_;
goto v_reusejp_3672_;
}
v_reusejp_3672_:
{
return v___x_3673_;
}
}
}
}
else
{
lean_object* v_k_3679_; lean_object* v_v_3680_; lean_object* v___x_3682_; uint8_t v_isShared_3683_; uint8_t v_isSharedCheck_3704_; 
v_k_3679_ = lean_ctor_get(v___x_3561_, 1);
v_v_3680_ = lean_ctor_get(v___x_3561_, 2);
v_isSharedCheck_3704_ = !lean_is_exclusive(v___x_3561_);
if (v_isSharedCheck_3704_ == 0)
{
lean_object* v_unused_3705_; lean_object* v_unused_3706_; lean_object* v_unused_3707_; 
v_unused_3705_ = lean_ctor_get(v___x_3561_, 4);
lean_dec(v_unused_3705_);
v_unused_3706_ = lean_ctor_get(v___x_3561_, 3);
lean_dec(v_unused_3706_);
v_unused_3707_ = lean_ctor_get(v___x_3561_, 0);
lean_dec(v_unused_3707_);
v___x_3682_ = v___x_3561_;
v_isShared_3683_ = v_isSharedCheck_3704_;
goto v_resetjp_3681_;
}
else
{
lean_inc(v_v_3680_);
lean_inc(v_k_3679_);
lean_dec(v___x_3561_);
v___x_3682_ = lean_box(0);
v_isShared_3683_ = v_isSharedCheck_3704_;
goto v_resetjp_3681_;
}
v_resetjp_3681_:
{
lean_object* v_k_3684_; lean_object* v_v_3685_; lean_object* v___x_3687_; uint8_t v_isShared_3688_; uint8_t v_isSharedCheck_3700_; 
v_k_3684_ = lean_ctor_get(v_l_3658_, 1);
v_v_3685_ = lean_ctor_get(v_l_3658_, 2);
v_isSharedCheck_3700_ = !lean_is_exclusive(v_l_3658_);
if (v_isSharedCheck_3700_ == 0)
{
lean_object* v_unused_3701_; lean_object* v_unused_3702_; lean_object* v_unused_3703_; 
v_unused_3701_ = lean_ctor_get(v_l_3658_, 4);
lean_dec(v_unused_3701_);
v_unused_3702_ = lean_ctor_get(v_l_3658_, 3);
lean_dec(v_unused_3702_);
v_unused_3703_ = lean_ctor_get(v_l_3658_, 0);
lean_dec(v_unused_3703_);
v___x_3687_ = v_l_3658_;
v_isShared_3688_ = v_isSharedCheck_3700_;
goto v_resetjp_3686_;
}
else
{
lean_inc(v_v_3685_);
lean_inc(v_k_3684_);
lean_dec(v_l_3658_);
v___x_3687_ = lean_box(0);
v_isShared_3688_ = v_isSharedCheck_3700_;
goto v_resetjp_3686_;
}
v_resetjp_3686_:
{
lean_object* v___x_3689_; lean_object* v___x_3690_; lean_object* v___x_3692_; 
v___x_3689_ = lean_unsigned_to_nat(3u);
v___x_3690_ = lean_unsigned_to_nat(1u);
if (v_isShared_3688_ == 0)
{
lean_ctor_set(v___x_3687_, 4, v_r_3659_);
lean_ctor_set(v___x_3687_, 3, v_r_3659_);
lean_ctor_set(v___x_3687_, 2, v_v_3376_);
lean_ctor_set(v___x_3687_, 1, v_k_3375_);
lean_ctor_set(v___x_3687_, 0, v___x_3690_);
v___x_3692_ = v___x_3687_;
goto v_reusejp_3691_;
}
else
{
lean_object* v_reuseFailAlloc_3699_; 
v_reuseFailAlloc_3699_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3699_, 0, v___x_3690_);
lean_ctor_set(v_reuseFailAlloc_3699_, 1, v_k_3375_);
lean_ctor_set(v_reuseFailAlloc_3699_, 2, v_v_3376_);
lean_ctor_set(v_reuseFailAlloc_3699_, 3, v_r_3659_);
lean_ctor_set(v_reuseFailAlloc_3699_, 4, v_r_3659_);
v___x_3692_ = v_reuseFailAlloc_3699_;
goto v_reusejp_3691_;
}
v_reusejp_3691_:
{
lean_object* v___x_3694_; 
if (v_isShared_3683_ == 0)
{
lean_ctor_set(v___x_3682_, 3, v_r_3659_);
lean_ctor_set(v___x_3682_, 0, v___x_3690_);
v___x_3694_ = v___x_3682_;
goto v_reusejp_3693_;
}
else
{
lean_object* v_reuseFailAlloc_3698_; 
v_reuseFailAlloc_3698_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3698_, 0, v___x_3690_);
lean_ctor_set(v_reuseFailAlloc_3698_, 1, v_k_3679_);
lean_ctor_set(v_reuseFailAlloc_3698_, 2, v_v_3680_);
lean_ctor_set(v_reuseFailAlloc_3698_, 3, v_r_3659_);
lean_ctor_set(v_reuseFailAlloc_3698_, 4, v_r_3659_);
v___x_3694_ = v_reuseFailAlloc_3698_;
goto v_reusejp_3693_;
}
v_reusejp_3693_:
{
lean_object* v___x_3696_; 
if (v_isShared_3381_ == 0)
{
lean_ctor_set(v___x_3380_, 4, v___x_3694_);
lean_ctor_set(v___x_3380_, 3, v___x_3692_);
lean_ctor_set(v___x_3380_, 2, v_v_3685_);
lean_ctor_set(v___x_3380_, 1, v_k_3684_);
lean_ctor_set(v___x_3380_, 0, v___x_3689_);
v___x_3696_ = v___x_3380_;
goto v_reusejp_3695_;
}
else
{
lean_object* v_reuseFailAlloc_3697_; 
v_reuseFailAlloc_3697_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3697_, 0, v___x_3689_);
lean_ctor_set(v_reuseFailAlloc_3697_, 1, v_k_3684_);
lean_ctor_set(v_reuseFailAlloc_3697_, 2, v_v_3685_);
lean_ctor_set(v_reuseFailAlloc_3697_, 3, v___x_3692_);
lean_ctor_set(v_reuseFailAlloc_3697_, 4, v___x_3694_);
v___x_3696_ = v_reuseFailAlloc_3697_;
goto v_reusejp_3695_;
}
v_reusejp_3695_:
{
return v___x_3696_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_3708_; 
v_r_3708_ = lean_ctor_get(v___x_3561_, 4);
lean_inc(v_r_3708_);
if (lean_obj_tag(v_r_3708_) == 0)
{
lean_object* v_k_3709_; lean_object* v_v_3710_; lean_object* v___x_3712_; uint8_t v_isShared_3713_; uint8_t v_isSharedCheck_3722_; 
v_k_3709_ = lean_ctor_get(v___x_3561_, 1);
v_v_3710_ = lean_ctor_get(v___x_3561_, 2);
v_isSharedCheck_3722_ = !lean_is_exclusive(v___x_3561_);
if (v_isSharedCheck_3722_ == 0)
{
lean_object* v_unused_3723_; lean_object* v_unused_3724_; lean_object* v_unused_3725_; 
v_unused_3723_ = lean_ctor_get(v___x_3561_, 4);
lean_dec(v_unused_3723_);
v_unused_3724_ = lean_ctor_get(v___x_3561_, 3);
lean_dec(v_unused_3724_);
v_unused_3725_ = lean_ctor_get(v___x_3561_, 0);
lean_dec(v_unused_3725_);
v___x_3712_ = v___x_3561_;
v_isShared_3713_ = v_isSharedCheck_3722_;
goto v_resetjp_3711_;
}
else
{
lean_inc(v_v_3710_);
lean_inc(v_k_3709_);
lean_dec(v___x_3561_);
v___x_3712_ = lean_box(0);
v_isShared_3713_ = v_isSharedCheck_3722_;
goto v_resetjp_3711_;
}
v_resetjp_3711_:
{
lean_object* v___x_3714_; lean_object* v___x_3715_; lean_object* v___x_3717_; 
v___x_3714_ = lean_unsigned_to_nat(3u);
v___x_3715_ = lean_unsigned_to_nat(1u);
if (v_isShared_3713_ == 0)
{
lean_ctor_set(v___x_3712_, 4, v_l_3658_);
lean_ctor_set(v___x_3712_, 2, v_v_3376_);
lean_ctor_set(v___x_3712_, 1, v_k_3375_);
lean_ctor_set(v___x_3712_, 0, v___x_3715_);
v___x_3717_ = v___x_3712_;
goto v_reusejp_3716_;
}
else
{
lean_object* v_reuseFailAlloc_3721_; 
v_reuseFailAlloc_3721_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3721_, 0, v___x_3715_);
lean_ctor_set(v_reuseFailAlloc_3721_, 1, v_k_3375_);
lean_ctor_set(v_reuseFailAlloc_3721_, 2, v_v_3376_);
lean_ctor_set(v_reuseFailAlloc_3721_, 3, v_l_3658_);
lean_ctor_set(v_reuseFailAlloc_3721_, 4, v_l_3658_);
v___x_3717_ = v_reuseFailAlloc_3721_;
goto v_reusejp_3716_;
}
v_reusejp_3716_:
{
lean_object* v___x_3719_; 
if (v_isShared_3381_ == 0)
{
lean_ctor_set(v___x_3380_, 4, v_r_3708_);
lean_ctor_set(v___x_3380_, 3, v___x_3717_);
lean_ctor_set(v___x_3380_, 2, v_v_3710_);
lean_ctor_set(v___x_3380_, 1, v_k_3709_);
lean_ctor_set(v___x_3380_, 0, v___x_3714_);
v___x_3719_ = v___x_3380_;
goto v_reusejp_3718_;
}
else
{
lean_object* v_reuseFailAlloc_3720_; 
v_reuseFailAlloc_3720_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3720_, 0, v___x_3714_);
lean_ctor_set(v_reuseFailAlloc_3720_, 1, v_k_3709_);
lean_ctor_set(v_reuseFailAlloc_3720_, 2, v_v_3710_);
lean_ctor_set(v_reuseFailAlloc_3720_, 3, v___x_3717_);
lean_ctor_set(v_reuseFailAlloc_3720_, 4, v_r_3708_);
v___x_3719_ = v_reuseFailAlloc_3720_;
goto v_reusejp_3718_;
}
v_reusejp_3718_:
{
return v___x_3719_;
}
}
}
}
else
{
lean_object* v___x_3726_; lean_object* v___x_3728_; 
v___x_3726_ = lean_unsigned_to_nat(2u);
if (v_isShared_3381_ == 0)
{
lean_ctor_set(v___x_3380_, 4, v___x_3561_);
lean_ctor_set(v___x_3380_, 3, v_r_3708_);
lean_ctor_set(v___x_3380_, 0, v___x_3726_);
v___x_3728_ = v___x_3380_;
goto v_reusejp_3727_;
}
else
{
lean_object* v_reuseFailAlloc_3729_; 
v_reuseFailAlloc_3729_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3729_, 0, v___x_3726_);
lean_ctor_set(v_reuseFailAlloc_3729_, 1, v_k_3375_);
lean_ctor_set(v_reuseFailAlloc_3729_, 2, v_v_3376_);
lean_ctor_set(v_reuseFailAlloc_3729_, 3, v_r_3708_);
lean_ctor_set(v_reuseFailAlloc_3729_, 4, v___x_3561_);
v___x_3728_ = v_reuseFailAlloc_3729_;
goto v_reusejp_3727_;
}
v_reusejp_3727_:
{
return v___x_3728_;
}
}
}
}
else
{
lean_object* v___x_3730_; lean_object* v___x_3732_; 
v___x_3730_ = lean_unsigned_to_nat(1u);
if (v_isShared_3381_ == 0)
{
lean_ctor_set(v___x_3380_, 4, v___x_3561_);
lean_ctor_set(v___x_3380_, 3, v___x_3561_);
lean_ctor_set(v___x_3380_, 0, v___x_3730_);
v___x_3732_ = v___x_3380_;
goto v_reusejp_3731_;
}
else
{
lean_object* v_reuseFailAlloc_3733_; 
v_reuseFailAlloc_3733_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3733_, 0, v___x_3730_);
lean_ctor_set(v_reuseFailAlloc_3733_, 1, v_k_3375_);
lean_ctor_set(v_reuseFailAlloc_3733_, 2, v_v_3376_);
lean_ctor_set(v_reuseFailAlloc_3733_, 3, v___x_3561_);
lean_ctor_set(v_reuseFailAlloc_3733_, 4, v___x_3561_);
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
}
}
else
{
lean_object* v___x_3735_; lean_object* v___x_3736_; 
v___x_3735_ = lean_unsigned_to_nat(1u);
v___x_3736_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3736_, 0, v___x_3735_);
lean_ctor_set(v___x_3736_, 1, v_k_3371_);
lean_ctor_set(v___x_3736_, 2, v_v_3372_);
lean_ctor_set(v___x_3736_, 3, v_t_3373_);
lean_ctor_set(v___x_3736_, 4, v_t_3373_);
return v___x_3736_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__5_spec__8(lean_object* v_init_3737_, lean_object* v_x_3738_){
_start:
{
if (lean_obj_tag(v_x_3738_) == 0)
{
lean_object* v_k_3739_; lean_object* v_v_3740_; lean_object* v_l_3741_; lean_object* v_r_3742_; lean_object* v___x_3743_; uint8_t v___x_3744_; lean_object* v___x_3745_; lean_object* v___x_3746_; lean_object* v___x_3747_; 
v_k_3739_ = lean_ctor_get(v_x_3738_, 1);
lean_inc(v_k_3739_);
v_v_3740_ = lean_ctor_get(v_x_3738_, 2);
lean_inc(v_v_3740_);
v_l_3741_ = lean_ctor_get(v_x_3738_, 3);
lean_inc(v_l_3741_);
v_r_3742_ = lean_ctor_get(v_x_3738_, 4);
lean_inc(v_r_3742_);
lean_dec_ref_known(v_x_3738_, 5);
v___x_3743_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__5_spec__8(v_init_3737_, v_l_3741_);
v___x_3744_ = 1;
v___x_3745_ = l_Lean_Name_toString(v_k_3739_, v___x_3744_);
v___x_3746_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3746_, 0, v_v_3740_);
v___x_3747_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg(v___x_3745_, v___x_3746_, v___x_3743_);
v_init_3737_ = v___x_3747_;
v_x_3738_ = v_r_3742_;
goto _start;
}
else
{
return v_init_3737_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4(lean_object* v_m_3749_){
_start:
{
lean_object* v___x_3750_; lean_object* v___x_3751_; lean_object* v___x_3752_; 
v___x_3750_ = lean_box(1);
v___x_3751_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__5_spec__8(v___x_3750_, v_m_3749_);
v___x_3752_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_3752_, 0, v___x_3751_);
return v___x_3752_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___lam__0(lean_object* v_baseName_3755_, lean_object* v_ws_3756_, lean_object* v___x_3757_, lean_object* v_dep_3758_, lean_object* v___y_3759_, lean_object* v___y_3760_){
_start:
{
lean_object* v_name_3762_; lean_object* v_opts_3763_; uint8_t v___x_3764_; lean_object* v___x_3765_; lean_object* v___x_3766_; lean_object* v___x_3767_; uint8_t v___x_3768_; lean_object* v___x_3769_; lean_object* v___x_3770_; lean_object* v___x_3771_; lean_object* v___x_3772_; lean_object* v___x_3773_; lean_object* v___x_3774_; lean_object* v___x_3775_; lean_object* v___x_3776_; uint8_t v___x_3777_; lean_object* v___x_3778_; lean_object* v___x_3779_; lean_object* v___x_3780_; 
v_name_3762_ = lean_ctor_get(v_dep_3758_, 0);
v_opts_3763_ = lean_ctor_get(v_dep_3758_, 4);
v___x_3764_ = 0;
v___x_3765_ = l_Lean_Name_toString(v_baseName_3755_, v___x_3764_);
v___x_3766_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___lam__0___closed__0));
v___x_3767_ = lean_string_append(v___x_3765_, v___x_3766_);
v___x_3768_ = 1;
lean_inc(v_name_3762_);
v___x_3769_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_3762_, v___x_3768_);
v___x_3770_ = lean_string_append(v___x_3767_, v___x_3769_);
lean_dec_ref(v___x_3769_);
v___x_3771_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___lam__0___closed__1));
v___x_3772_ = lean_string_append(v___x_3770_, v___x_3771_);
lean_inc(v_opts_3763_);
v___x_3773_ = l_Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4(v_opts_3763_);
v___x_3774_ = lean_unsigned_to_nat(80u);
v___x_3775_ = l_Lean_Json_pretty(v___x_3773_, v___x_3774_);
v___x_3776_ = lean_string_append(v___x_3772_, v___x_3775_);
lean_dec_ref(v___x_3775_);
v___x_3777_ = 0;
v___x_3778_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3778_, 0, v___x_3776_);
lean_ctor_set_uint8(v___x_3778_, sizeof(void*)*1, v___x_3777_);
lean_inc_ref(v___y_3760_);
v___x_3779_ = lean_apply_2(v___y_3760_, v___x_3778_, lean_box(0));
v___x_3780_ = l___private_Lake_Load_Resolve_0__Lake_updateAndMaterializeDep(v_ws_3756_, v___x_3757_, v_dep_3758_, v___y_3759_, v___y_3760_);
return v___x_3780_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___lam__0___boxed(lean_object* v_baseName_3781_, lean_object* v_ws_3782_, lean_object* v___x_3783_, lean_object* v_dep_3784_, lean_object* v___y_3785_, lean_object* v___y_3786_, lean_object* v___y_3787_){
_start:
{
lean_object* v_res_3788_; 
v_res_3788_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___lam__0(v_baseName_3781_, v_ws_3782_, v___x_3783_, v_dep_3784_, v___y_3785_, v___y_3786_);
lean_dec_ref(v___y_3786_);
return v_res_3788_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9___redArg___lam__0(lean_object* v___x_3789_, lean_object* v_x_3790_){
_start:
{
lean_object* v_baseName_3791_; lean_object* v_name_3792_; uint8_t v___x_3793_; 
v_baseName_3791_ = lean_ctor_get(v_x_3790_, 1);
v_name_3792_ = lean_ctor_get(v___x_3789_, 0);
v___x_3793_ = lean_name_eq(v_baseName_3791_, v_name_3792_);
return v___x_3793_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9___redArg___lam__0___boxed(lean_object* v___x_3794_, lean_object* v_x_3795_){
_start:
{
uint8_t v_res_3796_; lean_object* v_r_3797_; 
v_res_3796_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9___redArg___lam__0(v___x_3794_, v_x_3795_);
lean_dec_ref(v_x_3795_);
lean_dec_ref(v___x_3794_);
v_r_3797_ = lean_box(v_res_3796_);
return v_r_3797_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9___redArg(lean_object* v_pkg_3798_, lean_object* v_leanOpts_3799_, uint8_t v_reconfigure_3800_, lean_object* v_as_3801_, size_t v_i_3802_, size_t v_stop_3803_, lean_object* v_b_3804_, lean_object* v___y_3805_, lean_object* v___y_3806_){
_start:
{
uint8_t v___x_3808_; 
v___x_3808_ = lean_usize_dec_eq(v_i_3802_, v_stop_3803_);
if (v___x_3808_ == 0)
{
lean_object* v_ws_3809_; lean_object* v_depIdxs_3810_; lean_object* v___x_3812_; uint8_t v_isShared_3813_; uint8_t v_isSharedCheck_3907_; 
v_ws_3809_ = lean_ctor_get(v_b_3804_, 0);
v_depIdxs_3810_ = lean_ctor_get(v_b_3804_, 1);
v_isSharedCheck_3907_ = !lean_is_exclusive(v_b_3804_);
if (v_isSharedCheck_3907_ == 0)
{
v___x_3812_ = v_b_3804_;
v_isShared_3813_ = v_isSharedCheck_3907_;
goto v_resetjp_3811_;
}
else
{
lean_inc(v_depIdxs_3810_);
lean_inc(v_ws_3809_);
lean_dec(v_b_3804_);
v___x_3812_ = lean_box(0);
v_isShared_3813_ = v_isSharedCheck_3907_;
goto v_resetjp_3811_;
}
v_resetjp_3811_:
{
lean_object* v_packages_3814_; size_t v___x_3815_; size_t v___x_3816_; lean_object* v___x_3817_; lean_object* v___f_3818_; lean_object* v___x_3819_; lean_object* v___x_3820_; 
v_packages_3814_ = lean_ctor_get(v_ws_3809_, 4);
v___x_3815_ = ((size_t)1ULL);
v___x_3816_ = lean_usize_sub(v_i_3802_, v___x_3815_);
v___x_3817_ = lean_array_uget_borrowed(v_as_3801_, v___x_3816_);
lean_inc(v___x_3817_);
v___f_3818_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_3818_, 0, v___x_3817_);
v___x_3819_ = lean_unsigned_to_nat(0u);
v___x_3820_ = l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop(lean_box(0), v___f_3818_, v_packages_3814_, v___x_3819_);
if (lean_obj_tag(v___x_3820_) == 1)
{
lean_object* v_val_3821_; lean_object* v___x_3822_; lean_object* v___x_3824_; 
v_val_3821_ = lean_ctor_get(v___x_3820_, 0);
lean_inc(v_val_3821_);
lean_dec_ref_known(v___x_3820_, 1);
v___x_3822_ = lean_array_push(v_depIdxs_3810_, v_val_3821_);
if (v_isShared_3813_ == 0)
{
lean_ctor_set(v___x_3812_, 1, v___x_3822_);
v___x_3824_ = v___x_3812_;
goto v_reusejp_3823_;
}
else
{
lean_object* v_reuseFailAlloc_3826_; 
v_reuseFailAlloc_3826_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3826_, 0, v_ws_3809_);
lean_ctor_set(v_reuseFailAlloc_3826_, 1, v___x_3822_);
v___x_3824_ = v_reuseFailAlloc_3826_;
goto v_reusejp_3823_;
}
v_reusejp_3823_:
{
v_i_3802_ = v___x_3816_;
v_b_3804_ = v___x_3824_;
goto _start;
}
}
else
{
lean_object* v_baseName_3827_; lean_object* v_name_3828_; lean_object* v_opts_3829_; uint8_t v___x_3830_; 
lean_dec(v___x_3820_);
v_baseName_3827_ = lean_ctor_get(v_pkg_3798_, 1);
v_name_3828_ = lean_ctor_get(v___x_3817_, 0);
v_opts_3829_ = lean_ctor_get(v___x_3817_, 4);
v___x_3830_ = lean_name_eq(v_baseName_3827_, v_name_3828_);
if (v___x_3830_ == 0)
{
lean_object* v___x_3831_; 
lean_inc_ref(v___y_3806_);
lean_inc_ref(v_ws_3809_);
lean_inc(v___x_3817_);
lean_inc_ref(v_pkg_3798_);
v___x_3831_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___elam__0(v_pkg_3798_, v___x_3817_, v_ws_3809_, v___y_3805_, v___y_3806_);
if (lean_obj_tag(v___x_3831_) == 0)
{
lean_object* v_a_3832_; lean_object* v___x_3834_; uint8_t v_isShared_3835_; uint8_t v_isSharedCheck_3890_; 
v_a_3832_ = lean_ctor_get(v___x_3831_, 0);
v_isSharedCheck_3890_ = !lean_is_exclusive(v___x_3831_);
if (v_isSharedCheck_3890_ == 0)
{
v___x_3834_ = v___x_3831_;
v_isShared_3835_ = v_isSharedCheck_3890_;
goto v_resetjp_3833_;
}
else
{
lean_inc(v_a_3832_);
lean_dec(v___x_3831_);
v___x_3834_ = lean_box(0);
v_isShared_3835_ = v_isSharedCheck_3890_;
goto v_resetjp_3833_;
}
v_resetjp_3833_:
{
lean_object* v_fst_3836_; lean_object* v_snd_3837_; lean_object* v___x_3838_; lean_object* v_wsIdx_3839_; lean_object* v___x_3840_; 
v_fst_3836_ = lean_ctor_get(v_a_3832_, 0);
lean_inc(v_fst_3836_);
v_snd_3837_ = lean_ctor_get(v_a_3832_, 1);
lean_inc(v_snd_3837_);
lean_dec(v_a_3832_);
v___x_3838_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__4));
v_wsIdx_3839_ = lean_array_get_size(v_packages_3814_);
lean_inc_ref(v_leanOpts_3799_);
lean_inc(v_opts_3829_);
v___x_3840_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_addDepPackage_x27(v_ws_3809_, v_fst_3836_, v_opts_3829_, v_leanOpts_3799_, v_reconfigure_3800_, v___x_3838_);
if (lean_obj_tag(v___x_3840_) == 0)
{
lean_object* v_a_3841_; lean_object* v_a_3842_; lean_object* v___x_3843_; lean_object* v___x_3845_; 
lean_del_object(v___x_3834_);
v_a_3841_ = lean_ctor_get(v___x_3840_, 0);
lean_inc(v_a_3841_);
v_a_3842_ = lean_ctor_get(v___x_3840_, 1);
lean_inc(v_a_3842_);
lean_dec_ref_known(v___x_3840_, 2);
v___x_3843_ = lean_array_push(v_depIdxs_3810_, v_wsIdx_3839_);
if (v_isShared_3813_ == 0)
{
lean_ctor_set(v___x_3812_, 1, v___x_3843_);
lean_ctor_set(v___x_3812_, 0, v_a_3841_);
v___x_3845_ = v___x_3812_;
goto v_reusejp_3844_;
}
else
{
lean_object* v_reuseFailAlloc_3862_; 
v_reuseFailAlloc_3862_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3862_, 0, v_a_3841_);
lean_ctor_set(v_reuseFailAlloc_3862_, 1, v___x_3843_);
v___x_3845_ = v_reuseFailAlloc_3862_;
goto v_reusejp_3844_;
}
v_reusejp_3844_:
{
lean_object* v___x_3846_; uint8_t v___x_3847_; 
v___x_3846_ = lean_array_get_size(v_a_3842_);
v___x_3847_ = lean_nat_dec_lt(v___x_3819_, v___x_3846_);
if (v___x_3847_ == 0)
{
lean_dec(v_a_3842_);
v_i_3802_ = v___x_3816_;
v_b_3804_ = v___x_3845_;
v___y_3805_ = v_snd_3837_;
goto _start;
}
else
{
lean_object* v___x_3849_; size_t v___x_3850_; size_t v___x_3851_; lean_object* v___x_3852_; 
v___x_3849_ = lean_box(0);
v___x_3850_ = ((size_t)0ULL);
v___x_3851_ = lean_usize_of_nat(v___x_3846_);
v___x_3852_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3(v_a_3842_, v___x_3850_, v___x_3851_, v___x_3849_, v___y_3806_);
lean_dec(v_a_3842_);
if (lean_obj_tag(v___x_3852_) == 0)
{
lean_dec_ref_known(v___x_3852_, 1);
v_i_3802_ = v___x_3816_;
v_b_3804_ = v___x_3845_;
v___y_3805_ = v_snd_3837_;
goto _start;
}
else
{
lean_object* v_a_3854_; lean_object* v___x_3856_; uint8_t v_isShared_3857_; uint8_t v_isSharedCheck_3861_; 
lean_dec_ref(v___x_3845_);
lean_dec(v_snd_3837_);
lean_dec_ref(v_leanOpts_3799_);
lean_dec_ref(v_pkg_3798_);
v_a_3854_ = lean_ctor_get(v___x_3852_, 0);
v_isSharedCheck_3861_ = !lean_is_exclusive(v___x_3852_);
if (v_isSharedCheck_3861_ == 0)
{
v___x_3856_ = v___x_3852_;
v_isShared_3857_ = v_isSharedCheck_3861_;
goto v_resetjp_3855_;
}
else
{
lean_inc(v_a_3854_);
lean_dec(v___x_3852_);
v___x_3856_ = lean_box(0);
v_isShared_3857_ = v_isSharedCheck_3861_;
goto v_resetjp_3855_;
}
v_resetjp_3855_:
{
lean_object* v___x_3859_; 
if (v_isShared_3857_ == 0)
{
v___x_3859_ = v___x_3856_;
goto v_reusejp_3858_;
}
else
{
lean_object* v_reuseFailAlloc_3860_; 
v_reuseFailAlloc_3860_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3860_, 0, v_a_3854_);
v___x_3859_ = v_reuseFailAlloc_3860_;
goto v_reusejp_3858_;
}
v_reusejp_3858_:
{
return v___x_3859_;
}
}
}
}
}
}
else
{
lean_object* v_a_3863_; lean_object* v___x_3864_; uint8_t v___x_3865_; 
lean_dec(v_snd_3837_);
lean_del_object(v___x_3812_);
lean_dec_ref(v_depIdxs_3810_);
lean_dec_ref(v_leanOpts_3799_);
lean_dec_ref(v_pkg_3798_);
v_a_3863_ = lean_ctor_get(v___x_3840_, 1);
lean_inc(v_a_3863_);
lean_dec_ref_known(v___x_3840_, 2);
v___x_3864_ = lean_array_get_size(v_a_3863_);
v___x_3865_ = lean_nat_dec_lt(v___x_3819_, v___x_3864_);
if (v___x_3865_ == 0)
{
lean_object* v___x_3866_; lean_object* v___x_3868_; 
lean_dec(v_a_3863_);
v___x_3866_ = lean_box(0);
if (v_isShared_3835_ == 0)
{
lean_ctor_set_tag(v___x_3834_, 1);
lean_ctor_set(v___x_3834_, 0, v___x_3866_);
v___x_3868_ = v___x_3834_;
goto v_reusejp_3867_;
}
else
{
lean_object* v_reuseFailAlloc_3869_; 
v_reuseFailAlloc_3869_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3869_, 0, v___x_3866_);
v___x_3868_ = v_reuseFailAlloc_3869_;
goto v_reusejp_3867_;
}
v_reusejp_3867_:
{
return v___x_3868_;
}
}
else
{
lean_object* v___x_3870_; size_t v___x_3871_; size_t v___x_3872_; lean_object* v___x_3873_; 
lean_del_object(v___x_3834_);
v___x_3870_ = lean_box(0);
v___x_3871_ = ((size_t)0ULL);
v___x_3872_ = lean_usize_of_nat(v___x_3864_);
v___x_3873_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3(v_a_3863_, v___x_3871_, v___x_3872_, v___x_3870_, v___y_3806_);
lean_dec(v_a_3863_);
if (lean_obj_tag(v___x_3873_) == 0)
{
lean_object* v___x_3875_; uint8_t v_isShared_3876_; uint8_t v_isSharedCheck_3880_; 
v_isSharedCheck_3880_ = !lean_is_exclusive(v___x_3873_);
if (v_isSharedCheck_3880_ == 0)
{
lean_object* v_unused_3881_; 
v_unused_3881_ = lean_ctor_get(v___x_3873_, 0);
lean_dec(v_unused_3881_);
v___x_3875_ = v___x_3873_;
v_isShared_3876_ = v_isSharedCheck_3880_;
goto v_resetjp_3874_;
}
else
{
lean_dec(v___x_3873_);
v___x_3875_ = lean_box(0);
v_isShared_3876_ = v_isSharedCheck_3880_;
goto v_resetjp_3874_;
}
v_resetjp_3874_:
{
lean_object* v___x_3878_; 
if (v_isShared_3876_ == 0)
{
lean_ctor_set_tag(v___x_3875_, 1);
lean_ctor_set(v___x_3875_, 0, v___x_3870_);
v___x_3878_ = v___x_3875_;
goto v_reusejp_3877_;
}
else
{
lean_object* v_reuseFailAlloc_3879_; 
v_reuseFailAlloc_3879_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3879_, 0, v___x_3870_);
v___x_3878_ = v_reuseFailAlloc_3879_;
goto v_reusejp_3877_;
}
v_reusejp_3877_:
{
return v___x_3878_;
}
}
}
else
{
lean_object* v_a_3882_; lean_object* v___x_3884_; uint8_t v_isShared_3885_; uint8_t v_isSharedCheck_3889_; 
v_a_3882_ = lean_ctor_get(v___x_3873_, 0);
v_isSharedCheck_3889_ = !lean_is_exclusive(v___x_3873_);
if (v_isSharedCheck_3889_ == 0)
{
v___x_3884_ = v___x_3873_;
v_isShared_3885_ = v_isSharedCheck_3889_;
goto v_resetjp_3883_;
}
else
{
lean_inc(v_a_3882_);
lean_dec(v___x_3873_);
v___x_3884_ = lean_box(0);
v_isShared_3885_ = v_isSharedCheck_3889_;
goto v_resetjp_3883_;
}
v_resetjp_3883_:
{
lean_object* v___x_3887_; 
if (v_isShared_3885_ == 0)
{
v___x_3887_ = v___x_3884_;
goto v_reusejp_3886_;
}
else
{
lean_object* v_reuseFailAlloc_3888_; 
v_reuseFailAlloc_3888_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3888_, 0, v_a_3882_);
v___x_3887_ = v_reuseFailAlloc_3888_;
goto v_reusejp_3886_;
}
v_reusejp_3886_:
{
return v___x_3887_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3891_; lean_object* v___x_3893_; uint8_t v_isShared_3894_; uint8_t v_isSharedCheck_3898_; 
lean_del_object(v___x_3812_);
lean_dec_ref(v_depIdxs_3810_);
lean_dec_ref(v_ws_3809_);
lean_dec_ref(v_leanOpts_3799_);
lean_dec_ref(v_pkg_3798_);
v_a_3891_ = lean_ctor_get(v___x_3831_, 0);
v_isSharedCheck_3898_ = !lean_is_exclusive(v___x_3831_);
if (v_isSharedCheck_3898_ == 0)
{
v___x_3893_ = v___x_3831_;
v_isShared_3894_ = v_isSharedCheck_3898_;
goto v_resetjp_3892_;
}
else
{
lean_inc(v_a_3891_);
lean_dec(v___x_3831_);
v___x_3893_ = lean_box(0);
v_isShared_3894_ = v_isSharedCheck_3898_;
goto v_resetjp_3892_;
}
v_resetjp_3892_:
{
lean_object* v___x_3896_; 
if (v_isShared_3894_ == 0)
{
v___x_3896_ = v___x_3893_;
goto v_reusejp_3895_;
}
else
{
lean_object* v_reuseFailAlloc_3897_; 
v_reuseFailAlloc_3897_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3897_, 0, v_a_3891_);
v___x_3896_ = v_reuseFailAlloc_3897_;
goto v_reusejp_3895_;
}
v_reusejp_3895_:
{
return v___x_3896_;
}
}
}
}
else
{
lean_object* v___x_3899_; lean_object* v___x_3900_; lean_object* v___x_3901_; uint8_t v___x_3902_; lean_object* v___x_3903_; lean_object* v___x_3904_; lean_object* v___x_3905_; lean_object* v___x_3906_; 
lean_inc(v_baseName_3827_);
lean_del_object(v___x_3812_);
lean_dec_ref(v_depIdxs_3810_);
lean_dec_ref(v_ws_3809_);
lean_dec(v___y_3805_);
lean_dec_ref(v_leanOpts_3799_);
lean_dec_ref(v_pkg_3798_);
v___x_3899_ = l_Lean_Name_toString(v_baseName_3827_, v___x_3808_);
v___x_3900_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__6___closed__0));
v___x_3901_ = lean_string_append(v___x_3899_, v___x_3900_);
v___x_3902_ = 3;
v___x_3903_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_3903_, 0, v___x_3901_);
lean_ctor_set_uint8(v___x_3903_, sizeof(void*)*1, v___x_3902_);
lean_inc_ref(v___y_3806_);
v___x_3904_ = lean_apply_2(v___y_3806_, v___x_3903_, lean_box(0));
v___x_3905_ = lean_box(0);
v___x_3906_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3906_, 0, v___x_3905_);
return v___x_3906_;
}
}
}
}
else
{
lean_object* v___x_3908_; lean_object* v___x_3909_; 
lean_dec_ref(v_leanOpts_3799_);
lean_dec_ref(v_pkg_3798_);
v___x_3908_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3908_, 0, v_b_3804_);
lean_ctor_set(v___x_3908_, 1, v___y_3805_);
v___x_3909_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3909_, 0, v___x_3908_);
return v___x_3909_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9___redArg___boxed(lean_object* v_pkg_3910_, lean_object* v_leanOpts_3911_, lean_object* v_reconfigure_3912_, lean_object* v_as_3913_, lean_object* v_i_3914_, lean_object* v_stop_3915_, lean_object* v_b_3916_, lean_object* v___y_3917_, lean_object* v___y_3918_, lean_object* v___y_3919_){
_start:
{
uint8_t v_reconfigure_boxed_3920_; size_t v_i_boxed_3921_; size_t v_stop_boxed_3922_; lean_object* v_res_3923_; 
v_reconfigure_boxed_3920_ = lean_unbox(v_reconfigure_3912_);
v_i_boxed_3921_ = lean_unbox_usize(v_i_3914_);
lean_dec(v_i_3914_);
v_stop_boxed_3922_ = lean_unbox_usize(v_stop_3915_);
lean_dec(v_stop_3915_);
v_res_3923_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9___redArg(v_pkg_3910_, v_leanOpts_3911_, v_reconfigure_boxed_3920_, v_as_3913_, v_i_boxed_3921_, v_stop_boxed_3922_, v_b_3916_, v___y_3917_, v___y_3918_);
lean_dec_ref(v___y_3918_);
lean_dec_ref(v_as_3913_);
return v_res_3923_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7___redArg___usize(lean_object* v_leanOpts_3924_, uint8_t v_reconfigure_3925_, lean_object* v_ws_3926_, size_t v_i_3927_, size_t v_next_3928_, lean_object* v___y_3929_, lean_object* v___y_3930_){
_start:
{
lean_object* v_packages_3932_; lean_object* v_pkg_3933_; lean_object* v_depConfigs_3934_; lean_object* v_ws_3936_; lean_object* v_depIdxs_3937_; lean_object* v___y_3938_; lean_object* v___y_3939_; lean_object* v_____x_3950_; lean_object* v___y_3951_; lean_object* v___y_3952_; lean_object* v___x_3955_; lean_object* v___x_3956_; lean_object* v_s_3957_; size_t v___x_3958_; size_t v___x_3959_; uint8_t v___x_3960_; 
v_packages_3932_ = lean_ctor_get(v_ws_3926_, 4);
v_pkg_3933_ = lean_array_uget(v_packages_3932_, v_i_3927_);
v_depConfigs_3934_ = lean_ctor_get(v_pkg_3933_, 12);
v___x_3955_ = lean_array_get_size(v_depConfigs_3934_);
v___x_3956_ = lean_mk_empty_array_with_capacity(v___x_3955_);
lean_inc_ref(v___x_3956_);
lean_inc_ref(v_ws_3926_);
v_s_3957_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_s_3957_, 0, v_ws_3926_);
lean_ctor_set(v_s_3957_, 1, v___x_3956_);
v___x_3958_ = ((size_t)0ULL);
v___x_3959_ = lean_array_size(v_depConfigs_3934_);
v___x_3960_ = lean_usize_dec_lt(v___x_3958_, v___x_3959_);
if (v___x_3960_ == 0)
{
uint8_t v___x_3961_; 
v___x_3961_ = lean_usize_dec_le(v___x_3959_, v___x_3959_);
if (v___x_3961_ == 0)
{
if (v___x_3960_ == 0)
{
lean_object* v_ws_3962_; lean_object* v_packages_3963_; size_t v___x_3964_; uint8_t v___x_3965_; 
lean_dec_ref_known(v_s_3957_, 2);
v_ws_3962_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_setDepIdxs___redArg(v_ws_3926_, v_pkg_3933_, v___x_3956_);
v_packages_3963_ = lean_ctor_get(v_ws_3962_, 4);
v___x_3964_ = lean_array_size(v_packages_3963_);
v___x_3965_ = lean_usize_dec_lt(v_next_3928_, v___x_3964_);
if (v___x_3965_ == 0)
{
lean_object* v___x_3966_; lean_object* v___x_3967_; 
lean_dec_ref(v_leanOpts_3924_);
v___x_3966_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3966_, 0, v_ws_3962_);
lean_ctor_set(v___x_3966_, 1, v___y_3929_);
v___x_3967_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3967_, 0, v___x_3966_);
return v___x_3967_;
}
else
{
size_t v___x_3968_; size_t v___x_3969_; 
v___x_3968_ = ((size_t)1ULL);
v___x_3969_ = lean_usize_add(v_next_3928_, v___x_3968_);
v_ws_3926_ = v_ws_3962_;
v_i_3927_ = v_next_3928_;
v_next_3928_ = v___x_3969_;
goto _start;
}
}
else
{
size_t v___x_3971_; lean_object* v___x_3972_; 
lean_dec_ref(v___x_3956_);
lean_dec_ref(v_ws_3926_);
v___x_3971_ = lean_usize_of_nat(v___x_3955_);
lean_inc_ref(v_leanOpts_3924_);
lean_inc(v_pkg_3933_);
v___x_3972_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9___redArg(v_pkg_3933_, v_leanOpts_3924_, v_reconfigure_3925_, v_depConfigs_3934_, v___x_3971_, v___x_3958_, v_s_3957_, v___y_3929_, v___y_3930_);
if (lean_obj_tag(v___x_3972_) == 0)
{
lean_object* v_a_3973_; lean_object* v_fst_3974_; lean_object* v_snd_3975_; 
v_a_3973_ = lean_ctor_get(v___x_3972_, 0);
lean_inc(v_a_3973_);
lean_dec_ref_known(v___x_3972_, 1);
v_fst_3974_ = lean_ctor_get(v_a_3973_, 0);
lean_inc(v_fst_3974_);
v_snd_3975_ = lean_ctor_get(v_a_3973_, 1);
lean_inc(v_snd_3975_);
lean_dec(v_a_3973_);
v_____x_3950_ = v_fst_3974_;
v___y_3951_ = v_snd_3975_;
v___y_3952_ = v___y_3930_;
goto v___jp_3949_;
}
else
{
lean_object* v_a_3976_; lean_object* v___x_3978_; uint8_t v_isShared_3979_; uint8_t v_isSharedCheck_3983_; 
lean_dec(v_pkg_3933_);
lean_dec_ref(v_leanOpts_3924_);
v_a_3976_ = lean_ctor_get(v___x_3972_, 0);
v_isSharedCheck_3983_ = !lean_is_exclusive(v___x_3972_);
if (v_isSharedCheck_3983_ == 0)
{
v___x_3978_ = v___x_3972_;
v_isShared_3979_ = v_isSharedCheck_3983_;
goto v_resetjp_3977_;
}
else
{
lean_inc(v_a_3976_);
lean_dec(v___x_3972_);
v___x_3978_ = lean_box(0);
v_isShared_3979_ = v_isSharedCheck_3983_;
goto v_resetjp_3977_;
}
v_resetjp_3977_:
{
lean_object* v___x_3981_; 
if (v_isShared_3979_ == 0)
{
v___x_3981_ = v___x_3978_;
goto v_reusejp_3980_;
}
else
{
lean_object* v_reuseFailAlloc_3982_; 
v_reuseFailAlloc_3982_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3982_, 0, v_a_3976_);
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
}
else
{
if (v___x_3960_ == 0)
{
lean_dec_ref_known(v_s_3957_, 2);
v_ws_3936_ = v_ws_3926_;
v_depIdxs_3937_ = v___x_3956_;
v___y_3938_ = v___y_3929_;
v___y_3939_ = v___y_3930_;
goto v___jp_3935_;
}
else
{
size_t v___x_3984_; lean_object* v___x_3985_; 
lean_dec_ref(v___x_3956_);
lean_dec_ref(v_ws_3926_);
v___x_3984_ = lean_usize_of_nat(v___x_3955_);
lean_inc_ref(v_leanOpts_3924_);
lean_inc(v_pkg_3933_);
v___x_3985_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9___redArg(v_pkg_3933_, v_leanOpts_3924_, v_reconfigure_3925_, v_depConfigs_3934_, v___x_3984_, v___x_3958_, v_s_3957_, v___y_3929_, v___y_3930_);
if (lean_obj_tag(v___x_3985_) == 0)
{
lean_object* v_a_3986_; lean_object* v_fst_3987_; lean_object* v_snd_3988_; 
v_a_3986_ = lean_ctor_get(v___x_3985_, 0);
lean_inc(v_a_3986_);
lean_dec_ref_known(v___x_3985_, 1);
v_fst_3987_ = lean_ctor_get(v_a_3986_, 0);
lean_inc(v_fst_3987_);
v_snd_3988_ = lean_ctor_get(v_a_3986_, 1);
lean_inc(v_snd_3988_);
lean_dec(v_a_3986_);
v_____x_3950_ = v_fst_3987_;
v___y_3951_ = v_snd_3988_;
v___y_3952_ = v___y_3930_;
goto v___jp_3949_;
}
else
{
lean_object* v_a_3989_; lean_object* v___x_3991_; uint8_t v_isShared_3992_; uint8_t v_isSharedCheck_3996_; 
lean_dec(v_pkg_3933_);
lean_dec_ref(v_leanOpts_3924_);
v_a_3989_ = lean_ctor_get(v___x_3985_, 0);
v_isSharedCheck_3996_ = !lean_is_exclusive(v___x_3985_);
if (v_isSharedCheck_3996_ == 0)
{
v___x_3991_ = v___x_3985_;
v_isShared_3992_ = v_isSharedCheck_3996_;
goto v_resetjp_3990_;
}
else
{
lean_inc(v_a_3989_);
lean_dec(v___x_3985_);
v___x_3991_ = lean_box(0);
v_isShared_3992_ = v_isSharedCheck_3996_;
goto v_resetjp_3990_;
}
v_resetjp_3990_:
{
lean_object* v___x_3994_; 
if (v_isShared_3992_ == 0)
{
v___x_3994_ = v___x_3991_;
goto v_reusejp_3993_;
}
else
{
lean_object* v_reuseFailAlloc_3995_; 
v_reuseFailAlloc_3995_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3995_, 0, v_a_3989_);
v___x_3994_ = v_reuseFailAlloc_3995_;
goto v_reusejp_3993_;
}
v_reusejp_3993_:
{
return v___x_3994_;
}
}
}
}
}
}
else
{
size_t v___x_3997_; lean_object* v___x_3998_; 
lean_dec_ref(v___x_3956_);
lean_dec_ref(v_ws_3926_);
v___x_3997_ = lean_usize_of_nat(v___x_3955_);
lean_inc_ref(v_leanOpts_3924_);
lean_inc(v_pkg_3933_);
v___x_3998_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9___redArg(v_pkg_3933_, v_leanOpts_3924_, v_reconfigure_3925_, v_depConfigs_3934_, v___x_3997_, v___x_3958_, v_s_3957_, v___y_3929_, v___y_3930_);
if (lean_obj_tag(v___x_3998_) == 0)
{
lean_object* v_a_3999_; lean_object* v_fst_4000_; lean_object* v_snd_4001_; 
v_a_3999_ = lean_ctor_get(v___x_3998_, 0);
lean_inc(v_a_3999_);
lean_dec_ref_known(v___x_3998_, 1);
v_fst_4000_ = lean_ctor_get(v_a_3999_, 0);
lean_inc(v_fst_4000_);
v_snd_4001_ = lean_ctor_get(v_a_3999_, 1);
lean_inc(v_snd_4001_);
lean_dec(v_a_3999_);
v_____x_3950_ = v_fst_4000_;
v___y_3951_ = v_snd_4001_;
v___y_3952_ = v___y_3930_;
goto v___jp_3949_;
}
else
{
lean_object* v_a_4002_; lean_object* v___x_4004_; uint8_t v_isShared_4005_; uint8_t v_isSharedCheck_4009_; 
lean_dec(v_pkg_3933_);
lean_dec_ref(v_leanOpts_3924_);
v_a_4002_ = lean_ctor_get(v___x_3998_, 0);
v_isSharedCheck_4009_ = !lean_is_exclusive(v___x_3998_);
if (v_isSharedCheck_4009_ == 0)
{
v___x_4004_ = v___x_3998_;
v_isShared_4005_ = v_isSharedCheck_4009_;
goto v_resetjp_4003_;
}
else
{
lean_inc(v_a_4002_);
lean_dec(v___x_3998_);
v___x_4004_ = lean_box(0);
v_isShared_4005_ = v_isSharedCheck_4009_;
goto v_resetjp_4003_;
}
v_resetjp_4003_:
{
lean_object* v___x_4007_; 
if (v_isShared_4005_ == 0)
{
v___x_4007_ = v___x_4004_;
goto v_reusejp_4006_;
}
else
{
lean_object* v_reuseFailAlloc_4008_; 
v_reuseFailAlloc_4008_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4008_, 0, v_a_4002_);
v___x_4007_ = v_reuseFailAlloc_4008_;
goto v_reusejp_4006_;
}
v_reusejp_4006_:
{
return v___x_4007_;
}
}
}
}
v___jp_3935_:
{
lean_object* v_ws_3940_; lean_object* v_packages_3941_; size_t v___x_3942_; uint8_t v___x_3943_; 
v_ws_3940_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_setDepIdxs___redArg(v_ws_3936_, v_pkg_3933_, v_depIdxs_3937_);
v_packages_3941_ = lean_ctor_get(v_ws_3940_, 4);
v___x_3942_ = lean_array_size(v_packages_3941_);
v___x_3943_ = lean_usize_dec_lt(v_next_3928_, v___x_3942_);
if (v___x_3943_ == 0)
{
lean_object* v___x_3944_; lean_object* v___x_3945_; 
lean_dec_ref(v_leanOpts_3924_);
v___x_3944_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3944_, 0, v_ws_3940_);
lean_ctor_set(v___x_3944_, 1, v___y_3938_);
v___x_3945_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3945_, 0, v___x_3944_);
return v___x_3945_;
}
else
{
size_t v___x_3946_; size_t v___x_3947_; 
v___x_3946_ = ((size_t)1ULL);
v___x_3947_ = lean_usize_add(v_next_3928_, v___x_3946_);
v_ws_3926_ = v_ws_3940_;
v_i_3927_ = v_next_3928_;
v_next_3928_ = v___x_3947_;
v___y_3929_ = v___y_3938_;
v___y_3930_ = v___y_3939_;
goto _start;
}
}
v___jp_3949_:
{
lean_object* v_ws_3953_; lean_object* v_depIdxs_3954_; 
v_ws_3953_ = lean_ctor_get(v_____x_3950_, 0);
lean_inc_ref(v_ws_3953_);
v_depIdxs_3954_ = lean_ctor_get(v_____x_3950_, 1);
lean_inc_ref(v_depIdxs_3954_);
lean_dec_ref(v_____x_3950_);
v_ws_3936_ = v_ws_3953_;
v_depIdxs_3937_ = v_depIdxs_3954_;
v___y_3938_ = v___y_3951_;
v___y_3939_ = v___y_3952_;
goto v___jp_3935_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7___redArg(lean_object* v_leanOpts_4010_, uint8_t v_reconfigure_4011_, lean_object* v_ws_4012_, lean_object* v_i_4013_, lean_object* v_next_4014_, lean_object* v___y_4015_, lean_object* v___y_4016_){
_start:
{
uint8_t v___x_4099_; 
v___x_4099_ = lean_is_scalar(v_i_4013_);
if (v___x_4099_ == 0)
{
goto v___jp_4018_;
}
else
{
uint8_t v___x_4100_; 
v___x_4100_ = lean_is_scalar(v_next_4014_);
if (v___x_4100_ == 0)
{
goto v___jp_4018_;
}
else
{
size_t v___x_4101_; size_t v___x_4102_; lean_object* v___x_4103_; 
v___x_4101_ = lean_usize_of_nat(v_i_4013_);
lean_dec(v_i_4013_);
v___x_4102_ = lean_usize_of_nat(v_next_4014_);
lean_dec(v_next_4014_);
v___x_4103_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7___redArg___usize(v_leanOpts_4010_, v_reconfigure_4011_, v_ws_4012_, v___x_4101_, v___x_4102_, v___y_4015_, v___y_4016_);
return v___x_4103_;
}
}
v___jp_4018_:
{
lean_object* v_packages_4019_; lean_object* v_pkg_4020_; lean_object* v_depConfigs_4021_; lean_object* v_ws_4023_; lean_object* v_depIdxs_4024_; lean_object* v___y_4025_; lean_object* v___y_4026_; lean_object* v_____x_4037_; lean_object* v___y_4038_; lean_object* v___y_4039_; lean_object* v___x_4042_; lean_object* v___x_4043_; lean_object* v_s_4044_; lean_object* v___x_4045_; uint8_t v___x_4046_; 
v_packages_4019_ = lean_ctor_get(v_ws_4012_, 4);
v_pkg_4020_ = lean_array_fget(v_packages_4019_, v_i_4013_);
lean_dec(v_i_4013_);
v_depConfigs_4021_ = lean_ctor_get(v_pkg_4020_, 12);
v___x_4042_ = lean_array_get_size(v_depConfigs_4021_);
v___x_4043_ = lean_mk_empty_array_with_capacity(v___x_4042_);
lean_inc_ref(v___x_4043_);
lean_inc_ref(v_ws_4012_);
v_s_4044_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_s_4044_, 0, v_ws_4012_);
lean_ctor_set(v_s_4044_, 1, v___x_4043_);
v___x_4045_ = lean_unsigned_to_nat(0u);
v___x_4046_ = lean_nat_dec_lt(v___x_4045_, v___x_4042_);
if (v___x_4046_ == 0)
{
uint8_t v___x_4047_; 
v___x_4047_ = lean_nat_dec_le(v___x_4042_, v___x_4042_);
if (v___x_4047_ == 0)
{
if (v___x_4046_ == 0)
{
lean_object* v_ws_4048_; lean_object* v_packages_4049_; lean_object* v___x_4050_; uint8_t v___x_4051_; 
lean_dec_ref_known(v_s_4044_, 2);
v_ws_4048_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_setDepIdxs___redArg(v_ws_4012_, v_pkg_4020_, v___x_4043_);
v_packages_4049_ = lean_ctor_get(v_ws_4048_, 4);
v___x_4050_ = lean_array_get_size(v_packages_4049_);
v___x_4051_ = lean_nat_dec_lt(v_next_4014_, v___x_4050_);
if (v___x_4051_ == 0)
{
lean_object* v___x_4052_; lean_object* v___x_4053_; 
lean_dec(v_next_4014_);
lean_dec_ref(v_leanOpts_4010_);
v___x_4052_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4052_, 0, v_ws_4048_);
lean_ctor_set(v___x_4052_, 1, v___y_4015_);
v___x_4053_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4053_, 0, v___x_4052_);
return v___x_4053_;
}
else
{
lean_object* v___x_4054_; lean_object* v___x_4055_; 
v___x_4054_ = lean_unsigned_to_nat(1u);
v___x_4055_ = lean_nat_add(v_next_4014_, v___x_4054_);
v_ws_4012_ = v_ws_4048_;
v_i_4013_ = v_next_4014_;
v_next_4014_ = v___x_4055_;
goto _start;
}
}
else
{
size_t v___x_4057_; size_t v___x_4058_; lean_object* v___x_4059_; 
lean_dec_ref(v___x_4043_);
lean_dec_ref(v_ws_4012_);
v___x_4057_ = lean_usize_of_nat(v___x_4042_);
v___x_4058_ = ((size_t)0ULL);
lean_inc_ref(v_leanOpts_4010_);
lean_inc(v_pkg_4020_);
v___x_4059_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9___redArg(v_pkg_4020_, v_leanOpts_4010_, v_reconfigure_4011_, v_depConfigs_4021_, v___x_4057_, v___x_4058_, v_s_4044_, v___y_4015_, v___y_4016_);
if (lean_obj_tag(v___x_4059_) == 0)
{
lean_object* v_a_4060_; lean_object* v_fst_4061_; lean_object* v_snd_4062_; 
v_a_4060_ = lean_ctor_get(v___x_4059_, 0);
lean_inc(v_a_4060_);
lean_dec_ref_known(v___x_4059_, 1);
v_fst_4061_ = lean_ctor_get(v_a_4060_, 0);
lean_inc(v_fst_4061_);
v_snd_4062_ = lean_ctor_get(v_a_4060_, 1);
lean_inc(v_snd_4062_);
lean_dec(v_a_4060_);
v_____x_4037_ = v_fst_4061_;
v___y_4038_ = v_snd_4062_;
v___y_4039_ = v___y_4016_;
goto v___jp_4036_;
}
else
{
lean_object* v_a_4063_; lean_object* v___x_4065_; uint8_t v_isShared_4066_; uint8_t v_isSharedCheck_4070_; 
lean_dec(v_pkg_4020_);
lean_dec(v_next_4014_);
lean_dec_ref(v_leanOpts_4010_);
v_a_4063_ = lean_ctor_get(v___x_4059_, 0);
v_isSharedCheck_4070_ = !lean_is_exclusive(v___x_4059_);
if (v_isSharedCheck_4070_ == 0)
{
v___x_4065_ = v___x_4059_;
v_isShared_4066_ = v_isSharedCheck_4070_;
goto v_resetjp_4064_;
}
else
{
lean_inc(v_a_4063_);
lean_dec(v___x_4059_);
v___x_4065_ = lean_box(0);
v_isShared_4066_ = v_isSharedCheck_4070_;
goto v_resetjp_4064_;
}
v_resetjp_4064_:
{
lean_object* v___x_4068_; 
if (v_isShared_4066_ == 0)
{
v___x_4068_ = v___x_4065_;
goto v_reusejp_4067_;
}
else
{
lean_object* v_reuseFailAlloc_4069_; 
v_reuseFailAlloc_4069_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4069_, 0, v_a_4063_);
v___x_4068_ = v_reuseFailAlloc_4069_;
goto v_reusejp_4067_;
}
v_reusejp_4067_:
{
return v___x_4068_;
}
}
}
}
}
else
{
if (v___x_4046_ == 0)
{
lean_dec_ref_known(v_s_4044_, 2);
v_ws_4023_ = v_ws_4012_;
v_depIdxs_4024_ = v___x_4043_;
v___y_4025_ = v___y_4015_;
v___y_4026_ = v___y_4016_;
goto v___jp_4022_;
}
else
{
size_t v___x_4071_; size_t v___x_4072_; lean_object* v___x_4073_; 
lean_dec_ref(v___x_4043_);
lean_dec_ref(v_ws_4012_);
v___x_4071_ = lean_usize_of_nat(v___x_4042_);
v___x_4072_ = ((size_t)0ULL);
lean_inc_ref(v_leanOpts_4010_);
lean_inc(v_pkg_4020_);
v___x_4073_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9___redArg(v_pkg_4020_, v_leanOpts_4010_, v_reconfigure_4011_, v_depConfigs_4021_, v___x_4071_, v___x_4072_, v_s_4044_, v___y_4015_, v___y_4016_);
if (lean_obj_tag(v___x_4073_) == 0)
{
lean_object* v_a_4074_; lean_object* v_fst_4075_; lean_object* v_snd_4076_; 
v_a_4074_ = lean_ctor_get(v___x_4073_, 0);
lean_inc(v_a_4074_);
lean_dec_ref_known(v___x_4073_, 1);
v_fst_4075_ = lean_ctor_get(v_a_4074_, 0);
lean_inc(v_fst_4075_);
v_snd_4076_ = lean_ctor_get(v_a_4074_, 1);
lean_inc(v_snd_4076_);
lean_dec(v_a_4074_);
v_____x_4037_ = v_fst_4075_;
v___y_4038_ = v_snd_4076_;
v___y_4039_ = v___y_4016_;
goto v___jp_4036_;
}
else
{
lean_object* v_a_4077_; lean_object* v___x_4079_; uint8_t v_isShared_4080_; uint8_t v_isSharedCheck_4084_; 
lean_dec(v_pkg_4020_);
lean_dec(v_next_4014_);
lean_dec_ref(v_leanOpts_4010_);
v_a_4077_ = lean_ctor_get(v___x_4073_, 0);
v_isSharedCheck_4084_ = !lean_is_exclusive(v___x_4073_);
if (v_isSharedCheck_4084_ == 0)
{
v___x_4079_ = v___x_4073_;
v_isShared_4080_ = v_isSharedCheck_4084_;
goto v_resetjp_4078_;
}
else
{
lean_inc(v_a_4077_);
lean_dec(v___x_4073_);
v___x_4079_ = lean_box(0);
v_isShared_4080_ = v_isSharedCheck_4084_;
goto v_resetjp_4078_;
}
v_resetjp_4078_:
{
lean_object* v___x_4082_; 
if (v_isShared_4080_ == 0)
{
v___x_4082_ = v___x_4079_;
goto v_reusejp_4081_;
}
else
{
lean_object* v_reuseFailAlloc_4083_; 
v_reuseFailAlloc_4083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4083_, 0, v_a_4077_);
v___x_4082_ = v_reuseFailAlloc_4083_;
goto v_reusejp_4081_;
}
v_reusejp_4081_:
{
return v___x_4082_;
}
}
}
}
}
}
else
{
size_t v___x_4085_; size_t v___x_4086_; lean_object* v___x_4087_; 
lean_dec_ref(v___x_4043_);
lean_dec_ref(v_ws_4012_);
v___x_4085_ = lean_usize_of_nat(v___x_4042_);
v___x_4086_ = ((size_t)0ULL);
lean_inc_ref(v_leanOpts_4010_);
lean_inc(v_pkg_4020_);
v___x_4087_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9___redArg(v_pkg_4020_, v_leanOpts_4010_, v_reconfigure_4011_, v_depConfigs_4021_, v___x_4085_, v___x_4086_, v_s_4044_, v___y_4015_, v___y_4016_);
if (lean_obj_tag(v___x_4087_) == 0)
{
lean_object* v_a_4088_; lean_object* v_fst_4089_; lean_object* v_snd_4090_; 
v_a_4088_ = lean_ctor_get(v___x_4087_, 0);
lean_inc(v_a_4088_);
lean_dec_ref_known(v___x_4087_, 1);
v_fst_4089_ = lean_ctor_get(v_a_4088_, 0);
lean_inc(v_fst_4089_);
v_snd_4090_ = lean_ctor_get(v_a_4088_, 1);
lean_inc(v_snd_4090_);
lean_dec(v_a_4088_);
v_____x_4037_ = v_fst_4089_;
v___y_4038_ = v_snd_4090_;
v___y_4039_ = v___y_4016_;
goto v___jp_4036_;
}
else
{
lean_object* v_a_4091_; lean_object* v___x_4093_; uint8_t v_isShared_4094_; uint8_t v_isSharedCheck_4098_; 
lean_dec(v_pkg_4020_);
lean_dec(v_next_4014_);
lean_dec_ref(v_leanOpts_4010_);
v_a_4091_ = lean_ctor_get(v___x_4087_, 0);
v_isSharedCheck_4098_ = !lean_is_exclusive(v___x_4087_);
if (v_isSharedCheck_4098_ == 0)
{
v___x_4093_ = v___x_4087_;
v_isShared_4094_ = v_isSharedCheck_4098_;
goto v_resetjp_4092_;
}
else
{
lean_inc(v_a_4091_);
lean_dec(v___x_4087_);
v___x_4093_ = lean_box(0);
v_isShared_4094_ = v_isSharedCheck_4098_;
goto v_resetjp_4092_;
}
v_resetjp_4092_:
{
lean_object* v___x_4096_; 
if (v_isShared_4094_ == 0)
{
v___x_4096_ = v___x_4093_;
goto v_reusejp_4095_;
}
else
{
lean_object* v_reuseFailAlloc_4097_; 
v_reuseFailAlloc_4097_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4097_, 0, v_a_4091_);
v___x_4096_ = v_reuseFailAlloc_4097_;
goto v_reusejp_4095_;
}
v_reusejp_4095_:
{
return v___x_4096_;
}
}
}
}
v___jp_4022_:
{
lean_object* v_ws_4027_; lean_object* v_packages_4028_; lean_object* v___x_4029_; uint8_t v___x_4030_; 
v_ws_4027_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_setDepIdxs___redArg(v_ws_4023_, v_pkg_4020_, v_depIdxs_4024_);
v_packages_4028_ = lean_ctor_get(v_ws_4027_, 4);
v___x_4029_ = lean_array_get_size(v_packages_4028_);
v___x_4030_ = lean_nat_dec_lt(v_next_4014_, v___x_4029_);
if (v___x_4030_ == 0)
{
lean_object* v___x_4031_; lean_object* v___x_4032_; 
lean_dec(v_next_4014_);
lean_dec_ref(v_leanOpts_4010_);
v___x_4031_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4031_, 0, v_ws_4027_);
lean_ctor_set(v___x_4031_, 1, v___y_4025_);
v___x_4032_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4032_, 0, v___x_4031_);
return v___x_4032_;
}
else
{
lean_object* v___x_4033_; lean_object* v___x_4034_; 
v___x_4033_ = lean_unsigned_to_nat(1u);
v___x_4034_ = lean_nat_add(v_next_4014_, v___x_4033_);
v_ws_4012_ = v_ws_4027_;
v_i_4013_ = v_next_4014_;
v_next_4014_ = v___x_4034_;
v___y_4015_ = v___y_4025_;
v___y_4016_ = v___y_4026_;
goto _start;
}
}
v___jp_4036_:
{
lean_object* v_ws_4040_; lean_object* v_depIdxs_4041_; 
v_ws_4040_ = lean_ctor_get(v_____x_4037_, 0);
lean_inc_ref(v_ws_4040_);
v_depIdxs_4041_ = lean_ctor_get(v_____x_4037_, 1);
lean_inc_ref(v_depIdxs_4041_);
lean_dec_ref(v_____x_4037_);
v_ws_4023_ = v_ws_4040_;
v_depIdxs_4024_ = v_depIdxs_4041_;
v___y_4025_ = v___y_4038_;
v___y_4026_ = v___y_4039_;
goto v___jp_4022_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7___redArg___usize___boxed(lean_object* v_leanOpts_4104_, lean_object* v_reconfigure_4105_, lean_object* v_ws_4106_, lean_object* v_i_4107_, lean_object* v_next_4108_, lean_object* v___y_4109_, lean_object* v___y_4110_, lean_object* v___y_4111_){
_start:
{
uint8_t v_reconfigure_boxed_4112_; size_t v_i_boxed_4113_; size_t v_next_boxed_4114_; lean_object* v_res_4115_; 
v_reconfigure_boxed_4112_ = lean_unbox(v_reconfigure_4105_);
v_i_boxed_4113_ = lean_unbox_usize(v_i_4107_);
lean_dec(v_i_4107_);
v_next_boxed_4114_ = lean_unbox_usize(v_next_4108_);
lean_dec(v_next_4108_);
v_res_4115_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7___redArg___usize(v_leanOpts_4104_, v_reconfigure_boxed_4112_, v_ws_4106_, v_i_boxed_4113_, v_next_boxed_4114_, v___y_4109_, v___y_4110_);
lean_dec_ref(v___y_4110_);
return v_res_4115_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7___redArg___boxed(lean_object* v_leanOpts_4116_, lean_object* v_reconfigure_4117_, lean_object* v_ws_4118_, lean_object* v_i_4119_, lean_object* v_next_4120_, lean_object* v___y_4121_, lean_object* v___y_4122_, lean_object* v___y_4123_){
_start:
{
uint8_t v_reconfigure_boxed_4124_; lean_object* v_res_4125_; 
v_reconfigure_boxed_4124_ = lean_unbox(v_reconfigure_4117_);
v_res_4125_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7___redArg(v_leanOpts_4116_, v_reconfigure_boxed_4124_, v_ws_4118_, v_i_4119_, v_next_4120_, v___y_4121_, v___y_4122_);
lean_dec_ref(v___y_4122_);
return v_res_4125_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__5___redArg___usize(size_t v_n_4126_, lean_object* v_f_4127_, lean_object* v_xs_4128_, size_t v_k_4129_, lean_object* v_acc_4130_, lean_object* v___y_4131_, lean_object* v___y_4132_){
_start:
{
uint8_t v___x_4134_; 
v___x_4134_ = lean_usize_dec_lt(v_k_4129_, v_n_4126_);
if (v___x_4134_ == 0)
{
lean_object* v___x_4135_; lean_object* v___x_4136_; 
lean_dec_ref(v_f_4127_);
v___x_4135_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4135_, 0, v_acc_4130_);
lean_ctor_set(v___x_4135_, 1, v___y_4131_);
v___x_4136_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4136_, 0, v___x_4135_);
return v___x_4136_;
}
else
{
lean_object* v___x_4137_; lean_object* v___x_4138_; 
v___x_4137_ = lean_array_uget_borrowed(v_xs_4128_, v_k_4129_);
lean_inc_ref(v_f_4127_);
lean_inc_ref(v___y_4132_);
lean_inc(v___x_4137_);
v___x_4138_ = lean_apply_4(v_f_4127_, v___x_4137_, v___y_4131_, v___y_4132_, lean_box(0));
if (lean_obj_tag(v___x_4138_) == 0)
{
lean_object* v_a_4139_; lean_object* v_fst_4140_; lean_object* v_snd_4141_; lean_object* v___x_4142_; size_t v___x_4143_; size_t v___x_4144_; 
v_a_4139_ = lean_ctor_get(v___x_4138_, 0);
lean_inc(v_a_4139_);
lean_dec_ref_known(v___x_4138_, 1);
v_fst_4140_ = lean_ctor_get(v_a_4139_, 0);
lean_inc(v_fst_4140_);
v_snd_4141_ = lean_ctor_get(v_a_4139_, 1);
lean_inc(v_snd_4141_);
lean_dec(v_a_4139_);
v___x_4142_ = lean_array_push(v_acc_4130_, v_fst_4140_);
v___x_4143_ = ((size_t)1ULL);
v___x_4144_ = lean_usize_add(v_k_4129_, v___x_4143_);
v_k_4129_ = v___x_4144_;
v_acc_4130_ = v___x_4142_;
v___y_4131_ = v_snd_4141_;
goto _start;
}
else
{
lean_object* v_a_4146_; lean_object* v___x_4148_; uint8_t v_isShared_4149_; uint8_t v_isSharedCheck_4153_; 
lean_dec_ref(v_acc_4130_);
lean_dec_ref(v_f_4127_);
v_a_4146_ = lean_ctor_get(v___x_4138_, 0);
v_isSharedCheck_4153_ = !lean_is_exclusive(v___x_4138_);
if (v_isSharedCheck_4153_ == 0)
{
v___x_4148_ = v___x_4138_;
v_isShared_4149_ = v_isSharedCheck_4153_;
goto v_resetjp_4147_;
}
else
{
lean_inc(v_a_4146_);
lean_dec(v___x_4138_);
v___x_4148_ = lean_box(0);
v_isShared_4149_ = v_isSharedCheck_4153_;
goto v_resetjp_4147_;
}
v_resetjp_4147_:
{
lean_object* v___x_4151_; 
if (v_isShared_4149_ == 0)
{
v___x_4151_ = v___x_4148_;
goto v_reusejp_4150_;
}
else
{
lean_object* v_reuseFailAlloc_4152_; 
v_reuseFailAlloc_4152_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4152_, 0, v_a_4146_);
v___x_4151_ = v_reuseFailAlloc_4152_;
goto v_reusejp_4150_;
}
v_reusejp_4150_:
{
return v___x_4151_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__5___redArg(lean_object* v_n_4154_, lean_object* v_f_4155_, lean_object* v_xs_4156_, lean_object* v_k_4157_, lean_object* v_acc_4158_, lean_object* v___y_4159_, lean_object* v___y_4160_){
_start:
{
uint8_t v___x_4183_; 
v___x_4183_ = lean_is_scalar(v_n_4154_);
if (v___x_4183_ == 0)
{
goto v___jp_4162_;
}
else
{
uint8_t v___x_4184_; 
v___x_4184_ = lean_is_scalar(v_k_4157_);
if (v___x_4184_ == 0)
{
goto v___jp_4162_;
}
else
{
size_t v___x_4185_; size_t v___x_4186_; lean_object* v___x_4187_; 
v___x_4185_ = lean_usize_of_nat(v_n_4154_);
v___x_4186_ = lean_usize_of_nat(v_k_4157_);
lean_dec(v_k_4157_);
v___x_4187_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__5___redArg___usize(v___x_4185_, v_f_4155_, v_xs_4156_, v___x_4186_, v_acc_4158_, v___y_4159_, v___y_4160_);
return v___x_4187_;
}
}
v___jp_4162_:
{
uint8_t v___x_4163_; 
v___x_4163_ = lean_nat_dec_lt(v_k_4157_, v_n_4154_);
if (v___x_4163_ == 0)
{
lean_object* v___x_4164_; lean_object* v___x_4165_; 
lean_dec(v_k_4157_);
lean_dec_ref(v_f_4155_);
v___x_4164_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4164_, 0, v_acc_4158_);
lean_ctor_set(v___x_4164_, 1, v___y_4159_);
v___x_4165_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4165_, 0, v___x_4164_);
return v___x_4165_;
}
else
{
lean_object* v___x_4166_; lean_object* v___x_4167_; 
v___x_4166_ = lean_array_fget_borrowed(v_xs_4156_, v_k_4157_);
lean_inc_ref(v_f_4155_);
lean_inc_ref(v___y_4160_);
lean_inc(v___x_4166_);
v___x_4167_ = lean_apply_4(v_f_4155_, v___x_4166_, v___y_4159_, v___y_4160_, lean_box(0));
if (lean_obj_tag(v___x_4167_) == 0)
{
lean_object* v_a_4168_; lean_object* v_fst_4169_; lean_object* v_snd_4170_; lean_object* v___x_4171_; lean_object* v___x_4172_; lean_object* v___x_4173_; 
v_a_4168_ = lean_ctor_get(v___x_4167_, 0);
lean_inc(v_a_4168_);
lean_dec_ref_known(v___x_4167_, 1);
v_fst_4169_ = lean_ctor_get(v_a_4168_, 0);
lean_inc(v_fst_4169_);
v_snd_4170_ = lean_ctor_get(v_a_4168_, 1);
lean_inc(v_snd_4170_);
lean_dec(v_a_4168_);
v___x_4171_ = lean_unsigned_to_nat(1u);
v___x_4172_ = lean_nat_add(v_k_4157_, v___x_4171_);
lean_dec(v_k_4157_);
v___x_4173_ = lean_array_push(v_acc_4158_, v_fst_4169_);
v_k_4157_ = v___x_4172_;
v_acc_4158_ = v___x_4173_;
v___y_4159_ = v_snd_4170_;
goto _start;
}
else
{
lean_object* v_a_4175_; lean_object* v___x_4177_; uint8_t v_isShared_4178_; uint8_t v_isSharedCheck_4182_; 
lean_dec_ref(v_acc_4158_);
lean_dec(v_k_4157_);
lean_dec_ref(v_f_4155_);
v_a_4175_ = lean_ctor_get(v___x_4167_, 0);
v_isSharedCheck_4182_ = !lean_is_exclusive(v___x_4167_);
if (v_isSharedCheck_4182_ == 0)
{
v___x_4177_ = v___x_4167_;
v_isShared_4178_ = v_isSharedCheck_4182_;
goto v_resetjp_4176_;
}
else
{
lean_inc(v_a_4175_);
lean_dec(v___x_4167_);
v___x_4177_ = lean_box(0);
v_isShared_4178_ = v_isSharedCheck_4182_;
goto v_resetjp_4176_;
}
v_resetjp_4176_:
{
lean_object* v___x_4180_; 
if (v_isShared_4178_ == 0)
{
v___x_4180_ = v___x_4177_;
goto v_reusejp_4179_;
}
else
{
lean_object* v_reuseFailAlloc_4181_; 
v_reuseFailAlloc_4181_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4181_, 0, v_a_4175_);
v___x_4180_ = v_reuseFailAlloc_4181_;
goto v_reusejp_4179_;
}
v_reusejp_4179_:
{
return v___x_4180_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__5___redArg___usize___boxed(lean_object* v_n_4188_, lean_object* v_f_4189_, lean_object* v_xs_4190_, lean_object* v_k_4191_, lean_object* v_acc_4192_, lean_object* v___y_4193_, lean_object* v___y_4194_, lean_object* v___y_4195_){
_start:
{
size_t v_n_boxed_4196_; size_t v_k_boxed_4197_; lean_object* v_res_4198_; 
v_n_boxed_4196_ = lean_unbox_usize(v_n_4188_);
lean_dec(v_n_4188_);
v_k_boxed_4197_ = lean_unbox_usize(v_k_4191_);
lean_dec(v_k_4191_);
v_res_4198_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__5___redArg___usize(v_n_boxed_4196_, v_f_4189_, v_xs_4190_, v_k_boxed_4197_, v_acc_4192_, v___y_4193_, v___y_4194_);
lean_dec_ref(v___y_4194_);
lean_dec_ref(v_xs_4190_);
return v_res_4198_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__5___redArg___boxed(lean_object* v_n_4199_, lean_object* v_f_4200_, lean_object* v_xs_4201_, lean_object* v_k_4202_, lean_object* v_acc_4203_, lean_object* v___y_4204_, lean_object* v___y_4205_, lean_object* v___y_4206_){
_start:
{
lean_object* v_res_4207_; 
v_res_4207_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__5___redArg(v_n_4199_, v_f_4200_, v_xs_4201_, v_k_4202_, v_acc_4203_, v___y_4204_, v___y_4205_);
lean_dec_ref(v___y_4205_);
lean_dec_ref(v_xs_4201_);
lean_dec(v_n_4199_);
return v_res_4207_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__6___flat___redArg(lean_object* v_next_4208_, lean_object* v_upperBound_4209_, lean_object* v_b_4210_){
_start:
{
if (lean_obj_tag(v_next_4208_) == 0)
{
return v_b_4210_;
}
else
{
lean_object* v_val_4211_; lean_object* v___x_4213_; uint8_t v_isShared_4214_; uint8_t v_isSharedCheck_4223_; 
v_val_4211_ = lean_ctor_get(v_next_4208_, 0);
v_isSharedCheck_4223_ = !lean_is_exclusive(v_next_4208_);
if (v_isSharedCheck_4223_ == 0)
{
v___x_4213_ = v_next_4208_;
v_isShared_4214_ = v_isSharedCheck_4223_;
goto v_resetjp_4212_;
}
else
{
lean_inc(v_val_4211_);
lean_dec(v_next_4208_);
v___x_4213_ = lean_box(0);
v_isShared_4214_ = v_isSharedCheck_4223_;
goto v_resetjp_4212_;
}
v_resetjp_4212_:
{
uint8_t v___x_4215_; 
v___x_4215_ = lean_nat_dec_lt(v_val_4211_, v_upperBound_4209_);
if (v___x_4215_ == 0)
{
lean_del_object(v___x_4213_);
lean_dec(v_val_4211_);
return v_b_4210_;
}
else
{
lean_object* v___x_4216_; lean_object* v___x_4217_; lean_object* v___x_4219_; 
v___x_4216_ = lean_unsigned_to_nat(1u);
v___x_4217_ = lean_nat_add(v_val_4211_, v___x_4216_);
if (v_isShared_4214_ == 0)
{
lean_ctor_set(v___x_4213_, 0, v___x_4217_);
v___x_4219_ = v___x_4213_;
goto v_reusejp_4218_;
}
else
{
lean_object* v_reuseFailAlloc_4222_; 
v_reuseFailAlloc_4222_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4222_, 0, v___x_4217_);
v___x_4219_ = v_reuseFailAlloc_4222_;
goto v_reusejp_4218_;
}
v_reusejp_4218_:
{
lean_object* v___x_4220_; 
v___x_4220_ = lean_array_push(v_b_4210_, v_val_4211_);
v_next_4208_ = v___x_4219_;
v_b_4210_ = v___x_4220_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__6___flat___redArg___boxed(lean_object* v_next_4224_, lean_object* v_upperBound_4225_, lean_object* v_b_4226_){
_start:
{
lean_object* v_res_4227_; 
v_res_4227_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__6___flat___redArg(v_next_4224_, v_upperBound_4225_, v_b_4226_);
lean_dec(v_upperBound_4225_);
return v_res_4227_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__8___redArg___usize(size_t v_upperBound_4228_, lean_object* v_fst_4229_, lean_object* v___x_4230_, lean_object* v_leanOpts_4231_, size_t v_a_4232_, lean_object* v_b_4233_, lean_object* v___y_4234_, lean_object* v___y_4235_){
_start:
{
uint8_t v___x_4237_; 
v___x_4237_ = lean_usize_dec_lt(v_a_4232_, v_upperBound_4228_);
if (v___x_4237_ == 0)
{
lean_object* v___x_4238_; lean_object* v___x_4239_; 
lean_dec_ref(v_leanOpts_4231_);
v___x_4238_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4238_, 0, v_b_4233_);
lean_ctor_set(v___x_4238_, 1, v___y_4234_);
v___x_4239_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4239_, 0, v___x_4238_);
return v___x_4239_;
}
else
{
lean_object* v_fst_4241_; lean_object* v_snd_4242_; lean_object* v___x_4246_; lean_object* v___x_4247_; 
v___x_4246_ = lean_array_uget_borrowed(v_fst_4229_, v_a_4232_);
lean_inc(v___x_4246_);
v___x_4247_ = l___private_Lake_Load_Resolve_0__Lake_addDependencyEntries(v___x_4246_, v___y_4234_, v___y_4235_);
if (lean_obj_tag(v___x_4247_) == 0)
{
lean_object* v_a_4248_; lean_object* v___x_4250_; uint8_t v_isShared_4251_; uint8_t v_isSharedCheck_4302_; 
v_a_4248_ = lean_ctor_get(v___x_4247_, 0);
v_isSharedCheck_4302_ = !lean_is_exclusive(v___x_4247_);
if (v_isSharedCheck_4302_ == 0)
{
v___x_4250_ = v___x_4247_;
v_isShared_4251_ = v_isSharedCheck_4302_;
goto v_resetjp_4249_;
}
else
{
lean_inc(v_a_4248_);
lean_dec(v___x_4247_);
v___x_4250_ = lean_box(0);
v_isShared_4251_ = v_isSharedCheck_4302_;
goto v_resetjp_4249_;
}
v_resetjp_4249_:
{
lean_object* v_snd_4252_; lean_object* v___x_4253_; lean_object* v_opts_4254_; lean_object* v___x_4255_; lean_object* v___x_4256_; 
v_snd_4252_ = lean_ctor_get(v_a_4248_, 1);
lean_inc(v_snd_4252_);
lean_dec(v_a_4248_);
v___x_4253_ = lean_array_uget_borrowed(v___x_4230_, v_a_4232_);
v_opts_4254_ = lean_ctor_get(v___x_4253_, 4);
v___x_4255_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__4));
lean_inc_ref(v_leanOpts_4231_);
lean_inc(v_opts_4254_);
lean_inc(v___x_4246_);
v___x_4256_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_addDepPackage_x27(v_b_4233_, v___x_4246_, v_opts_4254_, v_leanOpts_4231_, v___x_4237_, v___x_4255_);
if (lean_obj_tag(v___x_4256_) == 0)
{
lean_object* v_a_4257_; lean_object* v_a_4258_; size_t v___x_4259_; size_t v___x_4260_; uint8_t v___x_4261_; 
lean_del_object(v___x_4250_);
v_a_4257_ = lean_ctor_get(v___x_4256_, 0);
lean_inc(v_a_4257_);
v_a_4258_ = lean_ctor_get(v___x_4256_, 1);
lean_inc(v_a_4258_);
lean_dec_ref_known(v___x_4256_, 2);
v___x_4259_ = ((size_t)0ULL);
v___x_4260_ = lean_array_size(v_a_4258_);
v___x_4261_ = lean_usize_dec_lt(v___x_4259_, v___x_4260_);
if (v___x_4261_ == 0)
{
lean_dec(v_a_4258_);
v_fst_4241_ = v_a_4257_;
v_snd_4242_ = v_snd_4252_;
goto v___jp_4240_;
}
else
{
lean_object* v___x_4262_; lean_object* v___x_4263_; size_t v___x_4264_; lean_object* v___x_4265_; 
v___x_4262_ = lean_array_get_size(v_a_4258_);
v___x_4263_ = lean_box(0);
v___x_4264_ = lean_usize_of_nat(v___x_4262_);
v___x_4265_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3(v_a_4258_, v___x_4259_, v___x_4264_, v___x_4263_, v___y_4235_);
lean_dec(v_a_4258_);
if (lean_obj_tag(v___x_4265_) == 0)
{
lean_dec_ref_known(v___x_4265_, 1);
v_fst_4241_ = v_a_4257_;
v_snd_4242_ = v_snd_4252_;
goto v___jp_4240_;
}
else
{
lean_object* v_a_4266_; lean_object* v___x_4268_; uint8_t v_isShared_4269_; uint8_t v_isSharedCheck_4273_; 
lean_dec(v_a_4257_);
lean_dec(v_snd_4252_);
lean_dec_ref(v_leanOpts_4231_);
v_a_4266_ = lean_ctor_get(v___x_4265_, 0);
v_isSharedCheck_4273_ = !lean_is_exclusive(v___x_4265_);
if (v_isSharedCheck_4273_ == 0)
{
v___x_4268_ = v___x_4265_;
v_isShared_4269_ = v_isSharedCheck_4273_;
goto v_resetjp_4267_;
}
else
{
lean_inc(v_a_4266_);
lean_dec(v___x_4265_);
v___x_4268_ = lean_box(0);
v_isShared_4269_ = v_isSharedCheck_4273_;
goto v_resetjp_4267_;
}
v_resetjp_4267_:
{
lean_object* v___x_4271_; 
if (v_isShared_4269_ == 0)
{
v___x_4271_ = v___x_4268_;
goto v_reusejp_4270_;
}
else
{
lean_object* v_reuseFailAlloc_4272_; 
v_reuseFailAlloc_4272_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4272_, 0, v_a_4266_);
v___x_4271_ = v_reuseFailAlloc_4272_;
goto v_reusejp_4270_;
}
v_reusejp_4270_:
{
return v___x_4271_;
}
}
}
}
}
else
{
lean_object* v_a_4274_; size_t v___x_4275_; size_t v___x_4276_; uint8_t v___x_4277_; 
lean_dec(v_snd_4252_);
lean_dec_ref(v_leanOpts_4231_);
v_a_4274_ = lean_ctor_get(v___x_4256_, 1);
lean_inc(v_a_4274_);
lean_dec_ref_known(v___x_4256_, 2);
v___x_4275_ = ((size_t)0ULL);
v___x_4276_ = lean_array_size(v_a_4274_);
v___x_4277_ = lean_usize_dec_lt(v___x_4275_, v___x_4276_);
if (v___x_4277_ == 0)
{
lean_object* v___x_4278_; lean_object* v___x_4280_; 
lean_dec(v_a_4274_);
v___x_4278_ = lean_box(0);
if (v_isShared_4251_ == 0)
{
lean_ctor_set_tag(v___x_4250_, 1);
lean_ctor_set(v___x_4250_, 0, v___x_4278_);
v___x_4280_ = v___x_4250_;
goto v_reusejp_4279_;
}
else
{
lean_object* v_reuseFailAlloc_4281_; 
v_reuseFailAlloc_4281_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4281_, 0, v___x_4278_);
v___x_4280_ = v_reuseFailAlloc_4281_;
goto v_reusejp_4279_;
}
v_reusejp_4279_:
{
return v___x_4280_;
}
}
else
{
lean_object* v___x_4282_; lean_object* v___x_4283_; size_t v___x_4284_; lean_object* v___x_4285_; 
lean_del_object(v___x_4250_);
v___x_4282_ = lean_array_get_size(v_a_4274_);
v___x_4283_ = lean_box(0);
v___x_4284_ = lean_usize_of_nat(v___x_4282_);
v___x_4285_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3(v_a_4274_, v___x_4275_, v___x_4284_, v___x_4283_, v___y_4235_);
lean_dec(v_a_4274_);
if (lean_obj_tag(v___x_4285_) == 0)
{
lean_object* v___x_4287_; uint8_t v_isShared_4288_; uint8_t v_isSharedCheck_4292_; 
v_isSharedCheck_4292_ = !lean_is_exclusive(v___x_4285_);
if (v_isSharedCheck_4292_ == 0)
{
lean_object* v_unused_4293_; 
v_unused_4293_ = lean_ctor_get(v___x_4285_, 0);
lean_dec(v_unused_4293_);
v___x_4287_ = v___x_4285_;
v_isShared_4288_ = v_isSharedCheck_4292_;
goto v_resetjp_4286_;
}
else
{
lean_dec(v___x_4285_);
v___x_4287_ = lean_box(0);
v_isShared_4288_ = v_isSharedCheck_4292_;
goto v_resetjp_4286_;
}
v_resetjp_4286_:
{
lean_object* v___x_4290_; 
if (v_isShared_4288_ == 0)
{
lean_ctor_set_tag(v___x_4287_, 1);
lean_ctor_set(v___x_4287_, 0, v___x_4283_);
v___x_4290_ = v___x_4287_;
goto v_reusejp_4289_;
}
else
{
lean_object* v_reuseFailAlloc_4291_; 
v_reuseFailAlloc_4291_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4291_, 0, v___x_4283_);
v___x_4290_ = v_reuseFailAlloc_4291_;
goto v_reusejp_4289_;
}
v_reusejp_4289_:
{
return v___x_4290_;
}
}
}
else
{
lean_object* v_a_4294_; lean_object* v___x_4296_; uint8_t v_isShared_4297_; uint8_t v_isSharedCheck_4301_; 
v_a_4294_ = lean_ctor_get(v___x_4285_, 0);
v_isSharedCheck_4301_ = !lean_is_exclusive(v___x_4285_);
if (v_isSharedCheck_4301_ == 0)
{
v___x_4296_ = v___x_4285_;
v_isShared_4297_ = v_isSharedCheck_4301_;
goto v_resetjp_4295_;
}
else
{
lean_inc(v_a_4294_);
lean_dec(v___x_4285_);
v___x_4296_ = lean_box(0);
v_isShared_4297_ = v_isSharedCheck_4301_;
goto v_resetjp_4295_;
}
v_resetjp_4295_:
{
lean_object* v___x_4299_; 
if (v_isShared_4297_ == 0)
{
v___x_4299_ = v___x_4296_;
goto v_reusejp_4298_;
}
else
{
lean_object* v_reuseFailAlloc_4300_; 
v_reuseFailAlloc_4300_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4300_, 0, v_a_4294_);
v___x_4299_ = v_reuseFailAlloc_4300_;
goto v_reusejp_4298_;
}
v_reusejp_4298_:
{
return v___x_4299_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4303_; lean_object* v___x_4305_; uint8_t v_isShared_4306_; uint8_t v_isSharedCheck_4310_; 
lean_dec_ref(v_b_4233_);
lean_dec_ref(v_leanOpts_4231_);
v_a_4303_ = lean_ctor_get(v___x_4247_, 0);
v_isSharedCheck_4310_ = !lean_is_exclusive(v___x_4247_);
if (v_isSharedCheck_4310_ == 0)
{
v___x_4305_ = v___x_4247_;
v_isShared_4306_ = v_isSharedCheck_4310_;
goto v_resetjp_4304_;
}
else
{
lean_inc(v_a_4303_);
lean_dec(v___x_4247_);
v___x_4305_ = lean_box(0);
v_isShared_4306_ = v_isSharedCheck_4310_;
goto v_resetjp_4304_;
}
v_resetjp_4304_:
{
lean_object* v___x_4308_; 
if (v_isShared_4306_ == 0)
{
v___x_4308_ = v___x_4305_;
goto v_reusejp_4307_;
}
else
{
lean_object* v_reuseFailAlloc_4309_; 
v_reuseFailAlloc_4309_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4309_, 0, v_a_4303_);
v___x_4308_ = v_reuseFailAlloc_4309_;
goto v_reusejp_4307_;
}
v_reusejp_4307_:
{
return v___x_4308_;
}
}
}
v___jp_4240_:
{
size_t v___x_4243_; size_t v___x_4244_; 
v___x_4243_ = ((size_t)1ULL);
v___x_4244_ = lean_usize_add(v_a_4232_, v___x_4243_);
v_a_4232_ = v___x_4244_;
v_b_4233_ = v_fst_4241_;
v___y_4234_ = v_snd_4242_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__8___redArg(lean_object* v_upperBound_4311_, lean_object* v_fst_4312_, lean_object* v___x_4313_, lean_object* v_leanOpts_4314_, lean_object* v_a_4315_, lean_object* v_b_4316_, lean_object* v___y_4317_, lean_object* v___y_4318_){
_start:
{
uint8_t v___x_4394_; 
v___x_4394_ = lean_is_scalar(v_upperBound_4311_);
if (v___x_4394_ == 0)
{
goto v___jp_4320_;
}
else
{
uint8_t v___x_4395_; 
v___x_4395_ = lean_is_scalar(v_a_4315_);
if (v___x_4395_ == 0)
{
goto v___jp_4320_;
}
else
{
size_t v___x_4396_; size_t v___x_4397_; lean_object* v___x_4398_; 
v___x_4396_ = lean_usize_of_nat(v_upperBound_4311_);
v___x_4397_ = lean_usize_of_nat(v_a_4315_);
lean_dec(v_a_4315_);
v___x_4398_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__8___redArg___usize(v___x_4396_, v_fst_4312_, v___x_4313_, v_leanOpts_4314_, v___x_4397_, v_b_4316_, v___y_4317_, v___y_4318_);
return v___x_4398_;
}
}
v___jp_4320_:
{
uint8_t v___x_4321_; 
v___x_4321_ = lean_nat_dec_lt(v_a_4315_, v_upperBound_4311_);
if (v___x_4321_ == 0)
{
lean_object* v___x_4322_; lean_object* v___x_4323_; 
lean_dec(v_a_4315_);
lean_dec_ref(v_leanOpts_4314_);
v___x_4322_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4322_, 0, v_b_4316_);
lean_ctor_set(v___x_4322_, 1, v___y_4317_);
v___x_4323_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4323_, 0, v___x_4322_);
return v___x_4323_;
}
else
{
lean_object* v_fst_4325_; lean_object* v_snd_4326_; lean_object* v___x_4330_; lean_object* v___x_4331_; 
v___x_4330_ = lean_array_fget_borrowed(v_fst_4312_, v_a_4315_);
lean_inc(v___x_4330_);
v___x_4331_ = l___private_Lake_Load_Resolve_0__Lake_addDependencyEntries(v___x_4330_, v___y_4317_, v___y_4318_);
if (lean_obj_tag(v___x_4331_) == 0)
{
lean_object* v_a_4332_; lean_object* v___x_4334_; uint8_t v_isShared_4335_; uint8_t v_isSharedCheck_4385_; 
v_a_4332_ = lean_ctor_get(v___x_4331_, 0);
v_isSharedCheck_4385_ = !lean_is_exclusive(v___x_4331_);
if (v_isSharedCheck_4385_ == 0)
{
v___x_4334_ = v___x_4331_;
v_isShared_4335_ = v_isSharedCheck_4385_;
goto v_resetjp_4333_;
}
else
{
lean_inc(v_a_4332_);
lean_dec(v___x_4331_);
v___x_4334_ = lean_box(0);
v_isShared_4335_ = v_isSharedCheck_4385_;
goto v_resetjp_4333_;
}
v_resetjp_4333_:
{
lean_object* v_snd_4336_; lean_object* v___x_4337_; lean_object* v_opts_4338_; lean_object* v___x_4339_; lean_object* v___x_4340_; lean_object* v___x_4341_; 
v_snd_4336_ = lean_ctor_get(v_a_4332_, 1);
lean_inc(v_snd_4336_);
lean_dec(v_a_4332_);
v___x_4337_ = lean_array_fget_borrowed(v___x_4313_, v_a_4315_);
v_opts_4338_ = lean_ctor_get(v___x_4337_, 4);
v___x_4339_ = lean_unsigned_to_nat(0u);
v___x_4340_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__4));
lean_inc_ref(v_leanOpts_4314_);
lean_inc(v_opts_4338_);
lean_inc(v___x_4330_);
v___x_4341_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_addDepPackage_x27(v_b_4316_, v___x_4330_, v_opts_4338_, v_leanOpts_4314_, v___x_4321_, v___x_4340_);
if (lean_obj_tag(v___x_4341_) == 0)
{
lean_object* v_a_4342_; lean_object* v_a_4343_; lean_object* v___x_4344_; uint8_t v___x_4345_; 
lean_del_object(v___x_4334_);
v_a_4342_ = lean_ctor_get(v___x_4341_, 0);
lean_inc(v_a_4342_);
v_a_4343_ = lean_ctor_get(v___x_4341_, 1);
lean_inc(v_a_4343_);
lean_dec_ref_known(v___x_4341_, 2);
v___x_4344_ = lean_array_get_size(v_a_4343_);
v___x_4345_ = lean_nat_dec_lt(v___x_4339_, v___x_4344_);
if (v___x_4345_ == 0)
{
lean_dec(v_a_4343_);
v_fst_4325_ = v_a_4342_;
v_snd_4326_ = v_snd_4336_;
goto v___jp_4324_;
}
else
{
lean_object* v___x_4346_; size_t v___x_4347_; size_t v___x_4348_; lean_object* v___x_4349_; 
v___x_4346_ = lean_box(0);
v___x_4347_ = ((size_t)0ULL);
v___x_4348_ = lean_usize_of_nat(v___x_4344_);
v___x_4349_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3(v_a_4343_, v___x_4347_, v___x_4348_, v___x_4346_, v___y_4318_);
lean_dec(v_a_4343_);
if (lean_obj_tag(v___x_4349_) == 0)
{
lean_dec_ref_known(v___x_4349_, 1);
v_fst_4325_ = v_a_4342_;
v_snd_4326_ = v_snd_4336_;
goto v___jp_4324_;
}
else
{
lean_object* v_a_4350_; lean_object* v___x_4352_; uint8_t v_isShared_4353_; uint8_t v_isSharedCheck_4357_; 
lean_dec(v_a_4342_);
lean_dec(v_snd_4336_);
lean_dec(v_a_4315_);
lean_dec_ref(v_leanOpts_4314_);
v_a_4350_ = lean_ctor_get(v___x_4349_, 0);
v_isSharedCheck_4357_ = !lean_is_exclusive(v___x_4349_);
if (v_isSharedCheck_4357_ == 0)
{
v___x_4352_ = v___x_4349_;
v_isShared_4353_ = v_isSharedCheck_4357_;
goto v_resetjp_4351_;
}
else
{
lean_inc(v_a_4350_);
lean_dec(v___x_4349_);
v___x_4352_ = lean_box(0);
v_isShared_4353_ = v_isSharedCheck_4357_;
goto v_resetjp_4351_;
}
v_resetjp_4351_:
{
lean_object* v___x_4355_; 
if (v_isShared_4353_ == 0)
{
v___x_4355_ = v___x_4352_;
goto v_reusejp_4354_;
}
else
{
lean_object* v_reuseFailAlloc_4356_; 
v_reuseFailAlloc_4356_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4356_, 0, v_a_4350_);
v___x_4355_ = v_reuseFailAlloc_4356_;
goto v_reusejp_4354_;
}
v_reusejp_4354_:
{
return v___x_4355_;
}
}
}
}
}
else
{
lean_object* v_a_4358_; lean_object* v___x_4359_; uint8_t v___x_4360_; 
lean_dec(v_snd_4336_);
lean_dec(v_a_4315_);
lean_dec_ref(v_leanOpts_4314_);
v_a_4358_ = lean_ctor_get(v___x_4341_, 1);
lean_inc(v_a_4358_);
lean_dec_ref_known(v___x_4341_, 2);
v___x_4359_ = lean_array_get_size(v_a_4358_);
v___x_4360_ = lean_nat_dec_lt(v___x_4339_, v___x_4359_);
if (v___x_4360_ == 0)
{
lean_object* v___x_4361_; lean_object* v___x_4363_; 
lean_dec(v_a_4358_);
v___x_4361_ = lean_box(0);
if (v_isShared_4335_ == 0)
{
lean_ctor_set_tag(v___x_4334_, 1);
lean_ctor_set(v___x_4334_, 0, v___x_4361_);
v___x_4363_ = v___x_4334_;
goto v_reusejp_4362_;
}
else
{
lean_object* v_reuseFailAlloc_4364_; 
v_reuseFailAlloc_4364_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4364_, 0, v___x_4361_);
v___x_4363_ = v_reuseFailAlloc_4364_;
goto v_reusejp_4362_;
}
v_reusejp_4362_:
{
return v___x_4363_;
}
}
else
{
lean_object* v___x_4365_; size_t v___x_4366_; size_t v___x_4367_; lean_object* v___x_4368_; 
lean_del_object(v___x_4334_);
v___x_4365_ = lean_box(0);
v___x_4366_ = ((size_t)0ULL);
v___x_4367_ = lean_usize_of_nat(v___x_4359_);
v___x_4368_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3(v_a_4358_, v___x_4366_, v___x_4367_, v___x_4365_, v___y_4318_);
lean_dec(v_a_4358_);
if (lean_obj_tag(v___x_4368_) == 0)
{
lean_object* v___x_4370_; uint8_t v_isShared_4371_; uint8_t v_isSharedCheck_4375_; 
v_isSharedCheck_4375_ = !lean_is_exclusive(v___x_4368_);
if (v_isSharedCheck_4375_ == 0)
{
lean_object* v_unused_4376_; 
v_unused_4376_ = lean_ctor_get(v___x_4368_, 0);
lean_dec(v_unused_4376_);
v___x_4370_ = v___x_4368_;
v_isShared_4371_ = v_isSharedCheck_4375_;
goto v_resetjp_4369_;
}
else
{
lean_dec(v___x_4368_);
v___x_4370_ = lean_box(0);
v_isShared_4371_ = v_isSharedCheck_4375_;
goto v_resetjp_4369_;
}
v_resetjp_4369_:
{
lean_object* v___x_4373_; 
if (v_isShared_4371_ == 0)
{
lean_ctor_set_tag(v___x_4370_, 1);
lean_ctor_set(v___x_4370_, 0, v___x_4365_);
v___x_4373_ = v___x_4370_;
goto v_reusejp_4372_;
}
else
{
lean_object* v_reuseFailAlloc_4374_; 
v_reuseFailAlloc_4374_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4374_, 0, v___x_4365_);
v___x_4373_ = v_reuseFailAlloc_4374_;
goto v_reusejp_4372_;
}
v_reusejp_4372_:
{
return v___x_4373_;
}
}
}
else
{
lean_object* v_a_4377_; lean_object* v___x_4379_; uint8_t v_isShared_4380_; uint8_t v_isSharedCheck_4384_; 
v_a_4377_ = lean_ctor_get(v___x_4368_, 0);
v_isSharedCheck_4384_ = !lean_is_exclusive(v___x_4368_);
if (v_isSharedCheck_4384_ == 0)
{
v___x_4379_ = v___x_4368_;
v_isShared_4380_ = v_isSharedCheck_4384_;
goto v_resetjp_4378_;
}
else
{
lean_inc(v_a_4377_);
lean_dec(v___x_4368_);
v___x_4379_ = lean_box(0);
v_isShared_4380_ = v_isSharedCheck_4384_;
goto v_resetjp_4378_;
}
v_resetjp_4378_:
{
lean_object* v___x_4382_; 
if (v_isShared_4380_ == 0)
{
v___x_4382_ = v___x_4379_;
goto v_reusejp_4381_;
}
else
{
lean_object* v_reuseFailAlloc_4383_; 
v_reuseFailAlloc_4383_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4383_, 0, v_a_4377_);
v___x_4382_ = v_reuseFailAlloc_4383_;
goto v_reusejp_4381_;
}
v_reusejp_4381_:
{
return v___x_4382_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4386_; lean_object* v___x_4388_; uint8_t v_isShared_4389_; uint8_t v_isSharedCheck_4393_; 
lean_dec_ref(v_b_4316_);
lean_dec(v_a_4315_);
lean_dec_ref(v_leanOpts_4314_);
v_a_4386_ = lean_ctor_get(v___x_4331_, 0);
v_isSharedCheck_4393_ = !lean_is_exclusive(v___x_4331_);
if (v_isSharedCheck_4393_ == 0)
{
v___x_4388_ = v___x_4331_;
v_isShared_4389_ = v_isSharedCheck_4393_;
goto v_resetjp_4387_;
}
else
{
lean_inc(v_a_4386_);
lean_dec(v___x_4331_);
v___x_4388_ = lean_box(0);
v_isShared_4389_ = v_isSharedCheck_4393_;
goto v_resetjp_4387_;
}
v_resetjp_4387_:
{
lean_object* v___x_4391_; 
if (v_isShared_4389_ == 0)
{
v___x_4391_ = v___x_4388_;
goto v_reusejp_4390_;
}
else
{
lean_object* v_reuseFailAlloc_4392_; 
v_reuseFailAlloc_4392_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4392_, 0, v_a_4386_);
v___x_4391_ = v_reuseFailAlloc_4392_;
goto v_reusejp_4390_;
}
v_reusejp_4390_:
{
return v___x_4391_;
}
}
}
v___jp_4324_:
{
lean_object* v___x_4327_; lean_object* v___x_4328_; 
v___x_4327_ = lean_unsigned_to_nat(1u);
v___x_4328_ = lean_nat_add(v_a_4315_, v___x_4327_);
lean_dec(v_a_4315_);
v_a_4315_ = v___x_4328_;
v_b_4316_ = v_fst_4325_;
v___y_4317_ = v_snd_4326_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__8___redArg___usize___boxed(lean_object* v_upperBound_4399_, lean_object* v_fst_4400_, lean_object* v___x_4401_, lean_object* v_leanOpts_4402_, lean_object* v_a_4403_, lean_object* v_b_4404_, lean_object* v___y_4405_, lean_object* v___y_4406_, lean_object* v___y_4407_){
_start:
{
size_t v_upperBound_22990__boxed_4408_; size_t v_a_boxed_4409_; lean_object* v_res_4410_; 
v_upperBound_22990__boxed_4408_ = lean_unbox_usize(v_upperBound_4399_);
lean_dec(v_upperBound_4399_);
v_a_boxed_4409_ = lean_unbox_usize(v_a_4403_);
lean_dec(v_a_4403_);
v_res_4410_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__8___redArg___usize(v_upperBound_22990__boxed_4408_, v_fst_4400_, v___x_4401_, v_leanOpts_4402_, v_a_boxed_4409_, v_b_4404_, v___y_4405_, v___y_4406_);
lean_dec_ref(v___y_4406_);
lean_dec_ref(v___x_4401_);
lean_dec_ref(v_fst_4400_);
return v_res_4410_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__8___redArg___boxed(lean_object* v_upperBound_4411_, lean_object* v_fst_4412_, lean_object* v___x_4413_, lean_object* v_leanOpts_4414_, lean_object* v_a_4415_, lean_object* v_b_4416_, lean_object* v___y_4417_, lean_object* v___y_4418_, lean_object* v___y_4419_){
_start:
{
lean_object* v_res_4420_; 
v_res_4420_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__8___redArg(v_upperBound_4411_, v_fst_4412_, v___x_4413_, v_leanOpts_4414_, v_a_4415_, v_b_4416_, v___y_4417_, v___y_4418_);
lean_dec_ref(v___y_4418_);
lean_dec_ref(v___x_4413_);
lean_dec_ref(v_fst_4412_);
lean_dec(v_upperBound_4411_);
return v_res_4420_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore(lean_object* v_ws_4423_, lean_object* v_toUpdate_4424_, lean_object* v_leanOpts_4425_, uint8_t v_updateToolchain_4426_, lean_object* v_a_4427_){
_start:
{
lean_object* v___x_4429_; lean_object* v___x_4430_; 
v___x_4429_ = lean_box(1);
v___x_4430_ = l___private_Lake_Load_Resolve_0__Lake_reuseManifest___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__3(v_a_4427_, v_ws_4423_, v_toUpdate_4424_, v___x_4429_);
if (lean_obj_tag(v___x_4430_) == 0)
{
lean_object* v_a_4431_; lean_object* v_snd_4432_; lean_object* v_packages_4433_; lean_object* v___x_4434_; lean_object* v___x_4435_; lean_object* v_baseName_4436_; lean_object* v_depConfigs_4437_; lean_object* v___f_4438_; lean_object* v___x_4439_; lean_object* v___x_4440_; lean_object* v___x_4441_; lean_object* v___x_4442_; 
v_a_4431_ = lean_ctor_get(v___x_4430_, 0);
lean_inc(v_a_4431_);
lean_dec_ref_known(v___x_4430_, 1);
v_snd_4432_ = lean_ctor_get(v_a_4431_, 1);
lean_inc(v_snd_4432_);
lean_dec(v_a_4431_);
v_packages_4433_ = lean_ctor_get(v_ws_4423_, 4);
v___x_4434_ = lean_unsigned_to_nat(0u);
v___x_4435_ = lean_array_fget_borrowed(v_packages_4433_, v___x_4434_);
v_baseName_4436_ = lean_ctor_get(v___x_4435_, 1);
v_depConfigs_4437_ = lean_ctor_get(v___x_4435_, 12);
lean_inc(v___x_4435_);
lean_inc_ref(v_ws_4423_);
lean_inc(v_baseName_4436_);
v___f_4438_ = lean_alloc_closure((void*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___lam__0___boxed), 7, 3);
lean_closure_set(v___f_4438_, 0, v_baseName_4436_);
lean_closure_set(v___f_4438_, 1, v_ws_4423_);
lean_closure_set(v___f_4438_, 2, v___x_4435_);
v___x_4439_ = lean_array_get_size(v_depConfigs_4437_);
lean_inc_ref(v_depConfigs_4437_);
v___x_4440_ = l_Array_reverse___redArg(v_depConfigs_4437_);
v___x_4441_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___closed__0));
v___x_4442_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__5___redArg(v___x_4439_, v___f_4438_, v___x_4440_, v___x_4434_, v___x_4441_, v_snd_4432_, v_a_4427_);
if (lean_obj_tag(v___x_4442_) == 0)
{
lean_object* v_a_4443_; lean_object* v_fst_4444_; lean_object* v_snd_4445_; lean_object* v___y_4447_; 
v_a_4443_ = lean_ctor_get(v___x_4442_, 0);
lean_inc(v_a_4443_);
lean_dec_ref_known(v___x_4442_, 1);
v_fst_4444_ = lean_ctor_get(v_a_4443_, 0);
lean_inc(v_fst_4444_);
v_snd_4445_ = lean_ctor_get(v_a_4443_, 1);
lean_inc(v_snd_4445_);
lean_dec(v_a_4443_);
if (v_updateToolchain_4426_ == 0)
{
v___y_4447_ = v_a_4427_;
goto v___jp_4446_;
}
else
{
lean_object* v___x_4505_; 
lean_inc_ref(v_ws_4423_);
v___x_4505_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__9(v_a_4427_, v_ws_4423_, v_fst_4444_);
if (lean_obj_tag(v___x_4505_) == 0)
{
lean_dec_ref_known(v___x_4505_, 1);
v___y_4447_ = v_a_4427_;
goto v___jp_4446_;
}
else
{
lean_object* v_a_4506_; lean_object* v___x_4508_; uint8_t v_isShared_4509_; uint8_t v_isSharedCheck_4513_; 
lean_dec(v_snd_4445_);
lean_dec(v_fst_4444_);
lean_dec_ref(v___x_4440_);
lean_dec_ref(v_leanOpts_4425_);
lean_dec_ref(v_ws_4423_);
v_a_4506_ = lean_ctor_get(v___x_4505_, 0);
v_isSharedCheck_4513_ = !lean_is_exclusive(v___x_4505_);
if (v_isSharedCheck_4513_ == 0)
{
v___x_4508_ = v___x_4505_;
v_isShared_4509_ = v_isSharedCheck_4513_;
goto v_resetjp_4507_;
}
else
{
lean_inc(v_a_4506_);
lean_dec(v___x_4505_);
v___x_4508_ = lean_box(0);
v_isShared_4509_ = v_isSharedCheck_4513_;
goto v_resetjp_4507_;
}
v_resetjp_4507_:
{
lean_object* v___x_4511_; 
if (v_isShared_4509_ == 0)
{
v___x_4511_ = v___x_4508_;
goto v_reusejp_4510_;
}
else
{
lean_object* v_reuseFailAlloc_4512_; 
v_reuseFailAlloc_4512_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4512_, 0, v_a_4506_);
v___x_4511_ = v_reuseFailAlloc_4512_;
goto v_reusejp_4510_;
}
v_reusejp_4510_:
{
return v___x_4511_;
}
}
}
}
v___jp_4446_:
{
lean_object* v___x_4448_; lean_object* v___x_4449_; 
v___x_4448_ = lean_array_get_size(v_packages_4433_);
lean_inc_ref(v_leanOpts_4425_);
v___x_4449_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__8___redArg(v___x_4439_, v_fst_4444_, v___x_4440_, v_leanOpts_4425_, v___x_4434_, v_ws_4423_, v_snd_4445_, v___y_4447_);
lean_dec_ref(v___x_4440_);
lean_dec(v_fst_4444_);
if (lean_obj_tag(v___x_4449_) == 0)
{
lean_object* v_a_4450_; lean_object* v___x_4452_; uint8_t v_isShared_4453_; uint8_t v_isSharedCheck_4496_; 
v_a_4450_ = lean_ctor_get(v___x_4449_, 0);
v_isSharedCheck_4496_ = !lean_is_exclusive(v___x_4449_);
if (v_isSharedCheck_4496_ == 0)
{
v___x_4452_ = v___x_4449_;
v_isShared_4453_ = v_isSharedCheck_4496_;
goto v_resetjp_4451_;
}
else
{
lean_inc(v_a_4450_);
lean_dec(v___x_4449_);
v___x_4452_ = lean_box(0);
v_isShared_4453_ = v_isSharedCheck_4496_;
goto v_resetjp_4451_;
}
v_resetjp_4451_:
{
lean_object* v_fst_4454_; lean_object* v_snd_4455_; lean_object* v___x_4457_; uint8_t v_isShared_4458_; uint8_t v_isSharedCheck_4495_; 
v_fst_4454_ = lean_ctor_get(v_a_4450_, 0);
v_snd_4455_ = lean_ctor_get(v_a_4450_, 1);
v_isSharedCheck_4495_ = !lean_is_exclusive(v_a_4450_);
if (v_isSharedCheck_4495_ == 0)
{
v___x_4457_ = v_a_4450_;
v_isShared_4458_ = v_isSharedCheck_4495_;
goto v_resetjp_4456_;
}
else
{
lean_inc(v_snd_4455_);
lean_inc(v_fst_4454_);
lean_dec(v_a_4450_);
v___x_4457_ = lean_box(0);
v_isShared_4458_ = v_isSharedCheck_4495_;
goto v_resetjp_4456_;
}
v_resetjp_4456_:
{
lean_object* v_packages_4459_; lean_object* v___x_4460_; lean_object* v___x_4461_; lean_object* v___x_4462_; lean_object* v___x_4463_; lean_object* v___x_4464_; uint8_t v___x_4465_; 
v_packages_4459_ = lean_ctor_get(v_fst_4454_, 4);
v___x_4460_ = lean_array_get_size(v_packages_4459_);
v___x_4461_ = lean_array_fget(v_packages_4459_, v___x_4434_);
v___x_4462_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4462_, 0, v___x_4448_);
v___x_4463_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__6___flat___redArg(v___x_4462_, v___x_4460_, v___x_4441_);
v___x_4464_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_setDepIdxs___redArg(v_fst_4454_, v___x_4461_, v___x_4463_);
v___x_4465_ = lean_nat_dec_eq(v___x_4448_, v___x_4460_);
if (v___x_4465_ == 0)
{
uint8_t v___x_4466_; lean_object* v___x_4467_; lean_object* v___x_4468_; lean_object* v___x_4469_; 
lean_del_object(v___x_4457_);
lean_del_object(v___x_4452_);
v___x_4466_ = 1;
v___x_4467_ = lean_unsigned_to_nat(1u);
v___x_4468_ = lean_nat_add(v___x_4448_, v___x_4467_);
v___x_4469_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7___redArg(v_leanOpts_4425_, v___x_4466_, v___x_4464_, v___x_4448_, v___x_4468_, v_snd_4455_, v___y_4447_);
if (lean_obj_tag(v___x_4469_) == 0)
{
lean_object* v_a_4470_; lean_object* v___x_4472_; uint8_t v_isShared_4473_; uint8_t v_isSharedCheck_4487_; 
v_a_4470_ = lean_ctor_get(v___x_4469_, 0);
v_isSharedCheck_4487_ = !lean_is_exclusive(v___x_4469_);
if (v_isSharedCheck_4487_ == 0)
{
v___x_4472_ = v___x_4469_;
v_isShared_4473_ = v_isSharedCheck_4487_;
goto v_resetjp_4471_;
}
else
{
lean_inc(v_a_4470_);
lean_dec(v___x_4469_);
v___x_4472_ = lean_box(0);
v_isShared_4473_ = v_isSharedCheck_4487_;
goto v_resetjp_4471_;
}
v_resetjp_4471_:
{
lean_object* v_fst_4474_; lean_object* v_snd_4475_; lean_object* v___x_4477_; uint8_t v_isShared_4478_; uint8_t v_isSharedCheck_4486_; 
v_fst_4474_ = lean_ctor_get(v_a_4470_, 0);
v_snd_4475_ = lean_ctor_get(v_a_4470_, 1);
v_isSharedCheck_4486_ = !lean_is_exclusive(v_a_4470_);
if (v_isSharedCheck_4486_ == 0)
{
v___x_4477_ = v_a_4470_;
v_isShared_4478_ = v_isSharedCheck_4486_;
goto v_resetjp_4476_;
}
else
{
lean_inc(v_snd_4475_);
lean_inc(v_fst_4474_);
lean_dec(v_a_4470_);
v___x_4477_ = lean_box(0);
v_isShared_4478_ = v_isSharedCheck_4486_;
goto v_resetjp_4476_;
}
v_resetjp_4476_:
{
lean_object* v___x_4479_; lean_object* v___x_4481_; 
v___x_4479_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs(v_fst_4474_);
if (v_isShared_4478_ == 0)
{
lean_ctor_set(v___x_4477_, 0, v___x_4479_);
v___x_4481_ = v___x_4477_;
goto v_reusejp_4480_;
}
else
{
lean_object* v_reuseFailAlloc_4485_; 
v_reuseFailAlloc_4485_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4485_, 0, v___x_4479_);
lean_ctor_set(v_reuseFailAlloc_4485_, 1, v_snd_4475_);
v___x_4481_ = v_reuseFailAlloc_4485_;
goto v_reusejp_4480_;
}
v_reusejp_4480_:
{
lean_object* v___x_4483_; 
if (v_isShared_4473_ == 0)
{
lean_ctor_set(v___x_4472_, 0, v___x_4481_);
v___x_4483_ = v___x_4472_;
goto v_reusejp_4482_;
}
else
{
lean_object* v_reuseFailAlloc_4484_; 
v_reuseFailAlloc_4484_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4484_, 0, v___x_4481_);
v___x_4483_ = v_reuseFailAlloc_4484_;
goto v_reusejp_4482_;
}
v_reusejp_4482_:
{
return v___x_4483_;
}
}
}
}
}
else
{
return v___x_4469_;
}
}
else
{
lean_object* v___x_4488_; lean_object* v___x_4490_; 
lean_dec_ref(v_leanOpts_4425_);
v___x_4488_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs(v___x_4464_);
if (v_isShared_4458_ == 0)
{
lean_ctor_set(v___x_4457_, 0, v___x_4488_);
v___x_4490_ = v___x_4457_;
goto v_reusejp_4489_;
}
else
{
lean_object* v_reuseFailAlloc_4494_; 
v_reuseFailAlloc_4494_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4494_, 0, v___x_4488_);
lean_ctor_set(v_reuseFailAlloc_4494_, 1, v_snd_4455_);
v___x_4490_ = v_reuseFailAlloc_4494_;
goto v_reusejp_4489_;
}
v_reusejp_4489_:
{
lean_object* v___x_4492_; 
if (v_isShared_4453_ == 0)
{
lean_ctor_set(v___x_4452_, 0, v___x_4490_);
v___x_4492_ = v___x_4452_;
goto v_reusejp_4491_;
}
else
{
lean_object* v_reuseFailAlloc_4493_; 
v_reuseFailAlloc_4493_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4493_, 0, v___x_4490_);
v___x_4492_ = v_reuseFailAlloc_4493_;
goto v_reusejp_4491_;
}
v_reusejp_4491_:
{
return v___x_4492_;
}
}
}
}
}
}
else
{
lean_object* v_a_4497_; lean_object* v___x_4499_; uint8_t v_isShared_4500_; uint8_t v_isSharedCheck_4504_; 
lean_dec_ref(v_leanOpts_4425_);
v_a_4497_ = lean_ctor_get(v___x_4449_, 0);
v_isSharedCheck_4504_ = !lean_is_exclusive(v___x_4449_);
if (v_isSharedCheck_4504_ == 0)
{
v___x_4499_ = v___x_4449_;
v_isShared_4500_ = v_isSharedCheck_4504_;
goto v_resetjp_4498_;
}
else
{
lean_inc(v_a_4497_);
lean_dec(v___x_4449_);
v___x_4499_ = lean_box(0);
v_isShared_4500_ = v_isSharedCheck_4504_;
goto v_resetjp_4498_;
}
v_resetjp_4498_:
{
lean_object* v___x_4502_; 
if (v_isShared_4500_ == 0)
{
v___x_4502_ = v___x_4499_;
goto v_reusejp_4501_;
}
else
{
lean_object* v_reuseFailAlloc_4503_; 
v_reuseFailAlloc_4503_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4503_, 0, v_a_4497_);
v___x_4502_ = v_reuseFailAlloc_4503_;
goto v_reusejp_4501_;
}
v_reusejp_4501_:
{
return v___x_4502_;
}
}
}
}
}
else
{
lean_object* v_a_4514_; lean_object* v___x_4516_; uint8_t v_isShared_4517_; uint8_t v_isSharedCheck_4521_; 
lean_dec_ref(v___x_4440_);
lean_dec_ref(v_leanOpts_4425_);
lean_dec_ref(v_ws_4423_);
v_a_4514_ = lean_ctor_get(v___x_4442_, 0);
v_isSharedCheck_4521_ = !lean_is_exclusive(v___x_4442_);
if (v_isSharedCheck_4521_ == 0)
{
v___x_4516_ = v___x_4442_;
v_isShared_4517_ = v_isSharedCheck_4521_;
goto v_resetjp_4515_;
}
else
{
lean_inc(v_a_4514_);
lean_dec(v___x_4442_);
v___x_4516_ = lean_box(0);
v_isShared_4517_ = v_isSharedCheck_4521_;
goto v_resetjp_4515_;
}
v_resetjp_4515_:
{
lean_object* v___x_4519_; 
if (v_isShared_4517_ == 0)
{
v___x_4519_ = v___x_4516_;
goto v_reusejp_4518_;
}
else
{
lean_object* v_reuseFailAlloc_4520_; 
v_reuseFailAlloc_4520_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4520_, 0, v_a_4514_);
v___x_4519_ = v_reuseFailAlloc_4520_;
goto v_reusejp_4518_;
}
v_reusejp_4518_:
{
return v___x_4519_;
}
}
}
}
else
{
lean_object* v_a_4522_; lean_object* v___x_4524_; uint8_t v_isShared_4525_; uint8_t v_isSharedCheck_4529_; 
lean_dec_ref(v_leanOpts_4425_);
lean_dec_ref(v_ws_4423_);
v_a_4522_ = lean_ctor_get(v___x_4430_, 0);
v_isSharedCheck_4529_ = !lean_is_exclusive(v___x_4430_);
if (v_isSharedCheck_4529_ == 0)
{
v___x_4524_ = v___x_4430_;
v_isShared_4525_ = v_isSharedCheck_4529_;
goto v_resetjp_4523_;
}
else
{
lean_inc(v_a_4522_);
lean_dec(v___x_4430_);
v___x_4524_ = lean_box(0);
v_isShared_4525_ = v_isSharedCheck_4529_;
goto v_resetjp_4523_;
}
v_resetjp_4523_:
{
lean_object* v___x_4527_; 
if (v_isShared_4525_ == 0)
{
v___x_4527_ = v___x_4524_;
goto v_reusejp_4526_;
}
else
{
lean_object* v_reuseFailAlloc_4528_; 
v_reuseFailAlloc_4528_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4528_, 0, v_a_4522_);
v___x_4527_ = v_reuseFailAlloc_4528_;
goto v_reusejp_4526_;
}
v_reusejp_4526_:
{
return v___x_4527_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___boxed(lean_object* v_ws_4530_, lean_object* v_toUpdate_4531_, lean_object* v_leanOpts_4532_, lean_object* v_updateToolchain_4533_, lean_object* v_a_4534_, lean_object* v_a_4535_){
_start:
{
uint8_t v_updateToolchain_boxed_4536_; lean_object* v_res_4537_; 
v_updateToolchain_boxed_4536_ = lean_unbox(v_updateToolchain_4533_);
v_res_4537_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore(v_ws_4530_, v_toUpdate_4531_, v_leanOpts_4532_, v_updateToolchain_boxed_4536_, v_a_4534_);
lean_dec_ref(v_a_4534_);
return v_res_4537_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__5(lean_object* v_00_u03b1_4538_, lean_object* v_00_u03b2_4539_, lean_object* v_n_4540_, lean_object* v_f_4541_, lean_object* v_xs_4542_, lean_object* v_k_4543_, lean_object* v_h_4544_, lean_object* v_acc_4545_, lean_object* v___y_4546_, lean_object* v___y_4547_){
_start:
{
lean_object* v___x_4549_; 
v___x_4549_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__5___redArg(v_n_4540_, v_f_4541_, v_xs_4542_, v_k_4543_, v_acc_4545_, v___y_4546_, v___y_4547_);
return v___x_4549_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__5___boxed(lean_object* v_00_u03b1_4550_, lean_object* v_00_u03b2_4551_, lean_object* v_n_4552_, lean_object* v_f_4553_, lean_object* v_xs_4554_, lean_object* v_k_4555_, lean_object* v_h_4556_, lean_object* v_acc_4557_, lean_object* v___y_4558_, lean_object* v___y_4559_, lean_object* v___y_4560_){
_start:
{
lean_object* v_res_4561_; 
v_res_4561_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__5(v_00_u03b1_4550_, v_00_u03b2_4551_, v_n_4552_, v_f_4553_, v_xs_4554_, v_k_4555_, v_h_4556_, v_acc_4557_, v___y_4558_, v___y_4559_);
lean_dec_ref(v___y_4559_);
lean_dec_ref(v_xs_4554_);
lean_dec(v_n_4552_);
return v_res_4561_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__6___flat(lean_object* v_inst_4562_, lean_object* v_R_4563_, lean_object* v_next_4564_, lean_object* v_upperBound_4565_, lean_object* v_b_4566_){
_start:
{
lean_object* v___x_4567_; 
v___x_4567_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__6___flat___redArg(v_next_4564_, v_upperBound_4565_, v_b_4566_);
return v___x_4567_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__6___flat___boxed(lean_object* v_inst_4568_, lean_object* v_R_4569_, lean_object* v_next_4570_, lean_object* v_upperBound_4571_, lean_object* v_b_4572_){
_start:
{
lean_object* v_res_4573_; 
v_res_4573_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__6___flat(v_inst_4568_, v_R_4569_, v_next_4570_, v_upperBound_4571_, v_b_4572_);
lean_dec(v_upperBound_4571_);
return v_res_4573_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__6(lean_object* v_inst_4574_, lean_object* v_R_4575_, lean_object* v_a_4576_, lean_object* v_b_4577_){
_start:
{
lean_object* v___f_4578_; lean_object* v___f_4579_; lean_object* v___x_4580_; 
v___f_4578_ = lean_ctor_get(v_a_4576_, 0);
lean_inc(v___f_4578_);
v___f_4579_ = lean_ctor_get(v_a_4576_, 1);
lean_inc(v___f_4579_);
lean_dec_ref(v_a_4576_);
v___x_4580_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__6___flat___redArg(v___f_4578_, v___f_4579_, v_b_4577_);
lean_dec(v___f_4579_);
return v___x_4580_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7(lean_object* v_leanOpts_4581_, uint8_t v_reconfigure_4582_, lean_object* v_ws_4583_, lean_object* v_i_4584_, lean_object* v_i__lt_4585_, lean_object* v_next_4586_, lean_object* v_lt__next_4587_, lean_object* v___y_4588_, lean_object* v___y_4589_){
_start:
{
lean_object* v___x_4591_; 
v___x_4591_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7___redArg(v_leanOpts_4581_, v_reconfigure_4582_, v_ws_4583_, v_i_4584_, v_next_4586_, v___y_4588_, v___y_4589_);
return v___x_4591_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7___boxed(lean_object* v_leanOpts_4592_, lean_object* v_reconfigure_4593_, lean_object* v_ws_4594_, lean_object* v_i_4595_, lean_object* v_i__lt_4596_, lean_object* v_next_4597_, lean_object* v_lt__next_4598_, lean_object* v___y_4599_, lean_object* v___y_4600_, lean_object* v___y_4601_){
_start:
{
uint8_t v_reconfigure_boxed_4602_; lean_object* v_res_4603_; 
v_reconfigure_boxed_4602_ = lean_unbox(v_reconfigure_4593_);
v_res_4603_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7(v_leanOpts_4592_, v_reconfigure_boxed_4602_, v_ws_4594_, v_i_4595_, v_i__lt_4596_, v_next_4597_, v_lt__next_4598_, v___y_4599_, v___y_4600_);
lean_dec_ref(v___y_4600_);
return v_res_4603_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__8(lean_object* v_upperBound_4604_, lean_object* v_fst_4605_, lean_object* v___x_4606_, lean_object* v_leanOpts_4607_, lean_object* v_inst_4608_, lean_object* v_R_4609_, lean_object* v_a_4610_, lean_object* v_b_4611_, lean_object* v_c_4612_, lean_object* v___y_4613_, lean_object* v___y_4614_){
_start:
{
lean_object* v___x_4616_; 
v___x_4616_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__8___redArg(v_upperBound_4604_, v_fst_4605_, v___x_4606_, v_leanOpts_4607_, v_a_4610_, v_b_4611_, v___y_4613_, v___y_4614_);
return v___x_4616_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__8___boxed(lean_object* v_upperBound_4617_, lean_object* v_fst_4618_, lean_object* v___x_4619_, lean_object* v_leanOpts_4620_, lean_object* v_inst_4621_, lean_object* v_R_4622_, lean_object* v_a_4623_, lean_object* v_b_4624_, lean_object* v_c_4625_, lean_object* v___y_4626_, lean_object* v___y_4627_, lean_object* v___y_4628_){
_start:
{
lean_object* v_res_4629_; 
v_res_4629_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__8(v_upperBound_4617_, v_fst_4618_, v___x_4619_, v_leanOpts_4620_, v_inst_4621_, v_R_4622_, v_a_4623_, v_b_4624_, v_c_4625_, v___y_4626_, v___y_4627_);
lean_dec_ref(v___y_4627_);
lean_dec_ref(v___x_4619_);
lean_dec_ref(v_fst_4618_);
lean_dec(v_upperBound_4617_);
return v_res_4629_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4_spec__6(lean_object* v_00_u03b2_4630_, lean_object* v_msg_4631_){
_start:
{
lean_object* v___x_4632_; 
v___x_4632_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4_spec__6___redArg(v_msg_4631_);
return v___x_4632_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4(lean_object* v_00_u03b2_4633_, lean_object* v_k_4634_, lean_object* v_v_4635_, lean_object* v_t_4636_){
_start:
{
lean_object* v___x_4637_; 
v___x_4637_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__4___redArg(v_k_4634_, v_v_4635_, v_t_4636_);
return v___x_4637_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__5(lean_object* v_init_4638_, lean_object* v_t_4639_){
_start:
{
lean_object* v___x_4640_; 
v___x_4640_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__4_spec__5_spec__8(v_init_4638_, v_t_4639_);
return v___x_4640_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9(lean_object* v_start_4641_, lean_object* v_pkg_4642_, lean_object* v_leanOpts_4643_, uint8_t v_reconfigure_4644_, lean_object* v_as_4645_, size_t v_i_4646_, size_t v_stop_4647_, lean_object* v_b_4648_, lean_object* v___y_4649_, lean_object* v___y_4650_){
_start:
{
lean_object* v___x_4652_; 
v___x_4652_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9___redArg(v_pkg_4642_, v_leanOpts_4643_, v_reconfigure_4644_, v_as_4645_, v_i_4646_, v_stop_4647_, v_b_4648_, v___y_4649_, v___y_4650_);
return v___x_4652_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9___boxed(lean_object* v_start_4653_, lean_object* v_pkg_4654_, lean_object* v_leanOpts_4655_, lean_object* v_reconfigure_4656_, lean_object* v_as_4657_, lean_object* v_i_4658_, lean_object* v_stop_4659_, lean_object* v_b_4660_, lean_object* v___y_4661_, lean_object* v___y_4662_, lean_object* v___y_4663_){
_start:
{
uint8_t v_reconfigure_boxed_4664_; size_t v_i_boxed_4665_; size_t v_stop_boxed_4666_; lean_object* v_res_4667_; 
v_reconfigure_boxed_4664_ = lean_unbox(v_reconfigure_4656_);
v_i_boxed_4665_ = lean_unbox_usize(v_i_4658_);
lean_dec(v_i_4658_);
v_stop_boxed_4666_ = lean_unbox_usize(v_stop_4659_);
lean_dec(v_stop_4659_);
v_res_4667_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9(v_start_4653_, v_pkg_4654_, v_leanOpts_4655_, v_reconfigure_boxed_4664_, v_as_4657_, v_i_boxed_4665_, v_stop_boxed_4666_, v_b_4660_, v___y_4661_, v___y_4662_);
lean_dec_ref(v___y_4662_);
lean_dec_ref(v_as_4657_);
lean_dec(v_start_4653_);
return v_res_4667_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_writeManifest_spec__0(lean_object* v_entries_4668_, lean_object* v_as_4669_, size_t v_i_4670_, size_t v_stop_4671_, lean_object* v_b_4672_){
_start:
{
uint8_t v___x_4673_; 
v___x_4673_ = lean_usize_dec_eq(v_i_4670_, v_stop_4671_);
if (v___x_4673_ == 0)
{
lean_object* v___x_4674_; lean_object* v_baseName_4675_; lean_object* v_relConfigFile_4676_; lean_object* v_relManifestFile_4677_; lean_object* v___y_4679_; lean_object* v___x_4683_; 
v___x_4674_ = lean_array_uget_borrowed(v_as_4669_, v_i_4670_);
v_baseName_4675_ = lean_ctor_get(v___x_4674_, 1);
v_relConfigFile_4676_ = lean_ctor_get(v___x_4674_, 8);
v_relManifestFile_4677_ = lean_ctor_get(v___x_4674_, 9);
v___x_4683_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_entries_4668_, v_baseName_4675_);
if (lean_obj_tag(v___x_4683_) == 0)
{
v___y_4679_ = v_b_4672_;
goto v___jp_4678_;
}
else
{
lean_object* v_val_4684_; lean_object* v___x_4686_; uint8_t v_isShared_4687_; uint8_t v_isSharedCheck_4705_; 
v_val_4684_ = lean_ctor_get(v___x_4683_, 0);
v_isSharedCheck_4705_ = !lean_is_exclusive(v___x_4683_);
if (v_isSharedCheck_4705_ == 0)
{
v___x_4686_ = v___x_4683_;
v_isShared_4687_ = v_isSharedCheck_4705_;
goto v_resetjp_4685_;
}
else
{
lean_inc(v_val_4684_);
lean_dec(v___x_4683_);
v___x_4686_ = lean_box(0);
v_isShared_4687_ = v_isSharedCheck_4705_;
goto v_resetjp_4685_;
}
v_resetjp_4685_:
{
lean_object* v_name_4688_; lean_object* v_scope_4689_; uint8_t v_inherited_4690_; lean_object* v_src_4691_; lean_object* v___x_4693_; uint8_t v_isShared_4694_; uint8_t v_isSharedCheck_4702_; 
v_name_4688_ = lean_ctor_get(v_val_4684_, 0);
v_scope_4689_ = lean_ctor_get(v_val_4684_, 1);
v_inherited_4690_ = lean_ctor_get_uint8(v_val_4684_, sizeof(void*)*5);
v_src_4691_ = lean_ctor_get(v_val_4684_, 4);
v_isSharedCheck_4702_ = !lean_is_exclusive(v_val_4684_);
if (v_isSharedCheck_4702_ == 0)
{
lean_object* v_unused_4703_; lean_object* v_unused_4704_; 
v_unused_4703_ = lean_ctor_get(v_val_4684_, 3);
lean_dec(v_unused_4703_);
v_unused_4704_ = lean_ctor_get(v_val_4684_, 2);
lean_dec(v_unused_4704_);
v___x_4693_ = v_val_4684_;
v_isShared_4694_ = v_isSharedCheck_4702_;
goto v_resetjp_4692_;
}
else
{
lean_inc(v_src_4691_);
lean_inc(v_scope_4689_);
lean_inc(v_name_4688_);
lean_dec(v_val_4684_);
v___x_4693_ = lean_box(0);
v_isShared_4694_ = v_isSharedCheck_4702_;
goto v_resetjp_4692_;
}
v_resetjp_4692_:
{
lean_object* v___x_4696_; 
lean_inc_ref(v_relManifestFile_4677_);
if (v_isShared_4687_ == 0)
{
lean_ctor_set(v___x_4686_, 0, v_relManifestFile_4677_);
v___x_4696_ = v___x_4686_;
goto v_reusejp_4695_;
}
else
{
lean_object* v_reuseFailAlloc_4701_; 
v_reuseFailAlloc_4701_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4701_, 0, v_relManifestFile_4677_);
v___x_4696_ = v_reuseFailAlloc_4701_;
goto v_reusejp_4695_;
}
v_reusejp_4695_:
{
lean_object* v___x_4698_; 
lean_inc_ref(v_relConfigFile_4676_);
if (v_isShared_4694_ == 0)
{
lean_ctor_set(v___x_4693_, 3, v___x_4696_);
lean_ctor_set(v___x_4693_, 2, v_relConfigFile_4676_);
v___x_4698_ = v___x_4693_;
goto v_reusejp_4697_;
}
else
{
lean_object* v_reuseFailAlloc_4700_; 
v_reuseFailAlloc_4700_ = lean_alloc_ctor(0, 5, 1);
lean_ctor_set(v_reuseFailAlloc_4700_, 0, v_name_4688_);
lean_ctor_set(v_reuseFailAlloc_4700_, 1, v_scope_4689_);
lean_ctor_set(v_reuseFailAlloc_4700_, 2, v_relConfigFile_4676_);
lean_ctor_set(v_reuseFailAlloc_4700_, 3, v___x_4696_);
lean_ctor_set(v_reuseFailAlloc_4700_, 4, v_src_4691_);
lean_ctor_set_uint8(v_reuseFailAlloc_4700_, sizeof(void*)*5, v_inherited_4690_);
v___x_4698_ = v_reuseFailAlloc_4700_;
goto v_reusejp_4697_;
}
v_reusejp_4697_:
{
lean_object* v___x_4699_; 
v___x_4699_ = lean_array_push(v_b_4672_, v___x_4698_);
v___y_4679_ = v___x_4699_;
goto v___jp_4678_;
}
}
}
}
}
v___jp_4678_:
{
size_t v___x_4680_; size_t v___x_4681_; 
v___x_4680_ = ((size_t)1ULL);
v___x_4681_ = lean_usize_add(v_i_4670_, v___x_4680_);
v_i_4670_ = v___x_4681_;
v_b_4672_ = v___y_4679_;
goto _start;
}
}
else
{
return v_b_4672_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_writeManifest_spec__0___boxed(lean_object* v_entries_4706_, lean_object* v_as_4707_, lean_object* v_i_4708_, lean_object* v_stop_4709_, lean_object* v_b_4710_){
_start:
{
size_t v_i_boxed_4711_; size_t v_stop_boxed_4712_; lean_object* v_res_4713_; 
v_i_boxed_4711_ = lean_unbox_usize(v_i_4708_);
lean_dec(v_i_4708_);
v_stop_boxed_4712_ = lean_unbox_usize(v_stop_4709_);
lean_dec(v_stop_4709_);
v_res_4713_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_writeManifest_spec__0(v_entries_4706_, v_as_4707_, v_i_boxed_4711_, v_stop_boxed_4712_, v_b_4710_);
lean_dec_ref(v_as_4707_);
lean_dec(v_entries_4706_);
return v_res_4713_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_writeManifest(lean_object* v_ws_4714_, lean_object* v_entries_4715_){
_start:
{
lean_object* v_packages_4717_; lean_object* v___y_4719_; lean_object* v___x_4734_; lean_object* v___x_4735_; lean_object* v___x_4736_; uint8_t v___x_4737_; 
v_packages_4717_ = lean_ctor_get(v_ws_4714_, 4);
v___x_4734_ = lean_unsigned_to_nat(0u);
v___x_4735_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_mkDepLoadConfig___closed__0));
v___x_4736_ = lean_array_get_size(v_packages_4717_);
v___x_4737_ = lean_nat_dec_lt(v___x_4734_, v___x_4736_);
if (v___x_4737_ == 0)
{
v___y_4719_ = v___x_4735_;
goto v___jp_4718_;
}
else
{
size_t v___x_4738_; size_t v___x_4739_; lean_object* v___x_4740_; 
v___x_4738_ = ((size_t)0ULL);
v___x_4739_ = lean_usize_of_nat(v___x_4736_);
v___x_4740_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_writeManifest_spec__0(v_entries_4715_, v_packages_4717_, v___x_4738_, v___x_4739_, v___x_4735_);
v___y_4719_ = v___x_4740_;
goto v___jp_4718_;
}
v___jp_4718_:
{
lean_object* v___x_4720_; lean_object* v___x_4721_; lean_object* v_config_4722_; lean_object* v_baseName_4723_; lean_object* v_dir_4724_; lean_object* v_relManifestFile_4725_; lean_object* v_toWorkspaceConfig_4726_; uint8_t v_fixedToolchain_4727_; lean_object* v___x_4728_; lean_object* v___x_4729_; lean_object* v___x_4730_; lean_object* v_manifest_4731_; lean_object* v___x_4732_; lean_object* v___x_4733_; 
v___x_4720_ = lean_unsigned_to_nat(0u);
v___x_4721_ = lean_array_fget_borrowed(v_packages_4717_, v___x_4720_);
v_config_4722_ = lean_ctor_get(v___x_4721_, 6);
v_baseName_4723_ = lean_ctor_get(v___x_4721_, 1);
v_dir_4724_ = lean_ctor_get(v___x_4721_, 4);
v_relManifestFile_4725_ = lean_ctor_get(v___x_4721_, 9);
v_toWorkspaceConfig_4726_ = lean_ctor_get(v_config_4722_, 0);
v_fixedToolchain_4727_ = lean_ctor_get_uint8(v_config_4722_, sizeof(void*)*29 + 6);
v___x_4728_ = l_Lake_defaultLakeDir;
lean_inc_ref(v_toWorkspaceConfig_4726_);
v___x_4729_ = l_System_FilePath_normalize(v_toWorkspaceConfig_4726_);
v___x_4730_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4730_, 0, v___x_4729_);
lean_inc(v_baseName_4723_);
v_manifest_4731_ = lean_alloc_ctor(0, 4, 1);
lean_ctor_set(v_manifest_4731_, 0, v_baseName_4723_);
lean_ctor_set(v_manifest_4731_, 1, v___x_4728_);
lean_ctor_set(v_manifest_4731_, 2, v___x_4730_);
lean_ctor_set(v_manifest_4731_, 3, v___y_4719_);
lean_ctor_set_uint8(v_manifest_4731_, sizeof(void*)*4, v_fixedToolchain_4727_);
lean_inc_ref(v_relManifestFile_4725_);
lean_inc_ref(v_dir_4724_);
v___x_4732_ = l_Lake_joinRelative(v_dir_4724_, v_relManifestFile_4725_);
v___x_4733_ = l_Lake_Manifest_save(v_manifest_4731_, v___x_4732_);
lean_dec_ref(v___x_4732_);
return v___x_4733_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_writeManifest___boxed(lean_object* v_ws_4741_, lean_object* v_entries_4742_, lean_object* v_a_4743_){
_start:
{
lean_object* v_res_4744_; 
v_res_4744_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_writeManifest(v_ws_4741_, v_entries_4742_);
lean_dec(v_entries_4742_);
lean_dec_ref(v_ws_4741_);
return v_res_4744_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Package_runPostUpdateHooks_spec__0(lean_object* v_pkg_4745_, lean_object* v_as_4746_, size_t v_i_4747_, size_t v_stop_4748_, lean_object* v_b_4749_, lean_object* v___y_4750_, lean_object* v___y_4751_){
_start:
{
uint8_t v___x_4753_; 
v___x_4753_ = lean_usize_dec_eq(v_i_4747_, v_stop_4748_);
if (v___x_4753_ == 0)
{
lean_object* v_a_4755_; lean_object* v___x_4759_; lean_object* v___x_4760_; lean_object* v___x_6568__overap_4761_; lean_object* v___x_4762_; 
v___x_4759_ = lean_unsigned_to_nat(0u);
v___x_4760_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__4));
v___x_6568__overap_4761_ = lean_array_uget_borrowed(v_as_4746_, v_i_4747_);
lean_inc(v___x_6568__overap_4761_);
lean_inc(v___y_4750_);
lean_inc_ref(v_pkg_4745_);
v___x_4762_ = lean_apply_4(v___x_6568__overap_4761_, v_pkg_4745_, v___y_4750_, v___x_4760_, lean_box(0));
if (lean_obj_tag(v___x_4762_) == 0)
{
lean_object* v_a_4763_; lean_object* v_a_4764_; lean_object* v___x_4765_; uint8_t v___x_4766_; 
v_a_4763_ = lean_ctor_get(v___x_4762_, 0);
lean_inc(v_a_4763_);
v_a_4764_ = lean_ctor_get(v___x_4762_, 1);
lean_inc(v_a_4764_);
lean_dec_ref_known(v___x_4762_, 2);
v___x_4765_ = lean_array_get_size(v_a_4764_);
v___x_4766_ = lean_nat_dec_lt(v___x_4759_, v___x_4765_);
if (v___x_4766_ == 0)
{
lean_dec(v_a_4764_);
v_a_4755_ = v_a_4763_;
goto v___jp_4754_;
}
else
{
lean_object* v___x_4767_; size_t v___x_4768_; size_t v___x_4769_; lean_object* v___x_4770_; 
v___x_4767_ = lean_box(0);
v___x_4768_ = ((size_t)0ULL);
v___x_4769_ = lean_usize_of_nat(v___x_4765_);
v___x_4770_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3(v_a_4764_, v___x_4768_, v___x_4769_, v___x_4767_, v___y_4751_);
lean_dec(v_a_4764_);
if (lean_obj_tag(v___x_4770_) == 0)
{
lean_dec_ref_known(v___x_4770_, 1);
v_a_4755_ = v_a_4763_;
goto v___jp_4754_;
}
else
{
lean_dec(v_a_4763_);
lean_dec_ref(v_pkg_4745_);
return v___x_4770_;
}
}
}
else
{
lean_object* v_a_4771_; lean_object* v___x_4772_; uint8_t v___x_4773_; 
lean_dec_ref(v_pkg_4745_);
v_a_4771_ = lean_ctor_get(v___x_4762_, 1);
lean_inc(v_a_4771_);
lean_dec_ref_known(v___x_4762_, 2);
v___x_4772_ = lean_array_get_size(v_a_4771_);
v___x_4773_ = lean_nat_dec_lt(v___x_4759_, v___x_4772_);
if (v___x_4773_ == 0)
{
lean_object* v___x_4774_; lean_object* v___x_4775_; 
lean_dec(v_a_4771_);
v___x_4774_ = lean_box(0);
v___x_4775_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4775_, 0, v___x_4774_);
return v___x_4775_;
}
else
{
lean_object* v___x_4776_; size_t v___x_4777_; size_t v___x_4778_; lean_object* v___x_4779_; 
v___x_4776_ = lean_box(0);
v___x_4777_ = ((size_t)0ULL);
v___x_4778_ = lean_usize_of_nat(v___x_4772_);
v___x_4779_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3(v_a_4771_, v___x_4777_, v___x_4778_, v___x_4776_, v___y_4751_);
lean_dec(v_a_4771_);
if (lean_obj_tag(v___x_4779_) == 0)
{
lean_object* v___x_4781_; uint8_t v_isShared_4782_; uint8_t v_isSharedCheck_4786_; 
v_isSharedCheck_4786_ = !lean_is_exclusive(v___x_4779_);
if (v_isSharedCheck_4786_ == 0)
{
lean_object* v_unused_4787_; 
v_unused_4787_ = lean_ctor_get(v___x_4779_, 0);
lean_dec(v_unused_4787_);
v___x_4781_ = v___x_4779_;
v_isShared_4782_ = v_isSharedCheck_4786_;
goto v_resetjp_4780_;
}
else
{
lean_dec(v___x_4779_);
v___x_4781_ = lean_box(0);
v_isShared_4782_ = v_isSharedCheck_4786_;
goto v_resetjp_4780_;
}
v_resetjp_4780_:
{
lean_object* v___x_4784_; 
if (v_isShared_4782_ == 0)
{
lean_ctor_set_tag(v___x_4781_, 1);
lean_ctor_set(v___x_4781_, 0, v___x_4776_);
v___x_4784_ = v___x_4781_;
goto v_reusejp_4783_;
}
else
{
lean_object* v_reuseFailAlloc_4785_; 
v_reuseFailAlloc_4785_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4785_, 0, v___x_4776_);
v___x_4784_ = v_reuseFailAlloc_4785_;
goto v_reusejp_4783_;
}
v_reusejp_4783_:
{
return v___x_4784_;
}
}
}
else
{
return v___x_4779_;
}
}
}
v___jp_4754_:
{
size_t v___x_4756_; size_t v___x_4757_; 
v___x_4756_ = ((size_t)1ULL);
v___x_4757_ = lean_usize_add(v_i_4747_, v___x_4756_);
v_i_4747_ = v___x_4757_;
v_b_4749_ = v_a_4755_;
goto _start;
}
}
else
{
lean_object* v___x_4788_; 
lean_dec_ref(v_pkg_4745_);
v___x_4788_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4788_, 0, v_b_4749_);
return v___x_4788_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Package_runPostUpdateHooks_spec__0___boxed(lean_object* v_pkg_4789_, lean_object* v_as_4790_, lean_object* v_i_4791_, lean_object* v_stop_4792_, lean_object* v_b_4793_, lean_object* v___y_4794_, lean_object* v___y_4795_, lean_object* v___y_4796_){
_start:
{
size_t v_i_boxed_4797_; size_t v_stop_boxed_4798_; lean_object* v_res_4799_; 
v_i_boxed_4797_ = lean_unbox_usize(v_i_4791_);
lean_dec(v_i_4791_);
v_stop_boxed_4798_ = lean_unbox_usize(v_stop_4792_);
lean_dec(v_stop_4792_);
v_res_4799_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Package_runPostUpdateHooks_spec__0(v_pkg_4789_, v_as_4790_, v_i_boxed_4797_, v_stop_boxed_4798_, v_b_4793_, v___y_4794_, v___y_4795_);
lean_dec_ref(v___y_4795_);
lean_dec(v___y_4794_);
lean_dec_ref(v_as_4790_);
return v_res_4799_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Package_runPostUpdateHooks(lean_object* v_pkg_4801_, lean_object* v_a_4802_, lean_object* v_a_4803_){
_start:
{
lean_object* v_baseName_4805_; lean_object* v_postUpdateHooks_4806_; lean_object* v___x_4807_; lean_object* v___x_4808_; uint8_t v___x_4809_; 
v_baseName_4805_ = lean_ctor_get(v_pkg_4801_, 1);
v_postUpdateHooks_4806_ = lean_ctor_get(v_pkg_4801_, 21);
lean_inc_ref(v_postUpdateHooks_4806_);
v___x_4807_ = lean_array_get_size(v_postUpdateHooks_4806_);
v___x_4808_ = lean_unsigned_to_nat(0u);
v___x_4809_ = lean_nat_dec_eq(v___x_4807_, v___x_4808_);
if (v___x_4809_ == 0)
{
lean_object* v___x_4810_; lean_object* v___x_4811_; lean_object* v___x_4812_; uint8_t v___x_4813_; lean_object* v___x_4814_; lean_object* v___x_4815_; lean_object* v___x_4816_; uint8_t v___x_4817_; 
lean_inc(v_baseName_4805_);
v___x_4810_ = l_Lean_Name_toString(v_baseName_4805_, v___x_4809_);
v___x_4811_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Package_runPostUpdateHooks___closed__0));
v___x_4812_ = lean_string_append(v___x_4810_, v___x_4811_);
v___x_4813_ = 1;
v___x_4814_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4814_, 0, v___x_4812_);
lean_ctor_set_uint8(v___x_4814_, sizeof(void*)*1, v___x_4813_);
lean_inc_ref(v_a_4803_);
v___x_4815_ = lean_apply_2(v_a_4803_, v___x_4814_, lean_box(0));
v___x_4816_ = lean_box(0);
v___x_4817_ = lean_nat_dec_lt(v___x_4808_, v___x_4807_);
if (v___x_4817_ == 0)
{
lean_object* v___x_4818_; 
lean_dec_ref(v_postUpdateHooks_4806_);
lean_dec_ref(v_pkg_4801_);
v___x_4818_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4818_, 0, v___x_4816_);
return v___x_4818_;
}
else
{
size_t v___x_4819_; size_t v___x_4820_; lean_object* v___x_4821_; 
v___x_4819_ = ((size_t)0ULL);
v___x_4820_ = lean_usize_of_nat(v___x_4807_);
v___x_4821_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Package_runPostUpdateHooks_spec__0(v_pkg_4801_, v_postUpdateHooks_4806_, v___x_4819_, v___x_4820_, v___x_4816_, v_a_4802_, v_a_4803_);
lean_dec_ref(v_postUpdateHooks_4806_);
return v___x_4821_;
}
}
else
{
lean_object* v___x_4822_; lean_object* v___x_4823_; 
lean_dec_ref(v_postUpdateHooks_4806_);
lean_dec_ref(v_pkg_4801_);
v___x_4822_ = lean_box(0);
v___x_4823_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4823_, 0, v___x_4822_);
return v___x_4823_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Package_runPostUpdateHooks___boxed(lean_object* v_pkg_4824_, lean_object* v_a_4825_, lean_object* v_a_4826_, lean_object* v_a_4827_){
_start:
{
lean_object* v_res_4828_; 
v_res_4828_ = l___private_Lake_Load_Resolve_0__Lake_Package_runPostUpdateHooks(v_pkg_4824_, v_a_4825_, v_a_4826_);
lean_dec_ref(v_a_4826_);
lean_dec(v_a_4825_);
return v_res_4828_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___at___00Lake_Workspace_updateAndMaterialize_spec__0(lean_object* v_a_4829_, lean_object* v_ws_4830_, lean_object* v_toUpdate_4831_, lean_object* v_leanOpts_4832_, uint8_t v_updateToolchain_4833_){
_start:
{
lean_object* v___x_4835_; lean_object* v___x_4836_; 
v___x_4835_ = lean_box(1);
v___x_4836_ = l___private_Lake_Load_Resolve_0__Lake_reuseManifest___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__3(v_a_4829_, v_ws_4830_, v_toUpdate_4831_, v___x_4835_);
if (lean_obj_tag(v___x_4836_) == 0)
{
lean_object* v_a_4837_; lean_object* v_snd_4838_; lean_object* v_packages_4839_; lean_object* v___x_4840_; lean_object* v___x_4841_; lean_object* v_baseName_4842_; lean_object* v_depConfigs_4843_; lean_object* v___f_4844_; lean_object* v___x_4845_; lean_object* v___x_4846_; lean_object* v___x_4847_; lean_object* v___x_4848_; 
v_a_4837_ = lean_ctor_get(v___x_4836_, 0);
lean_inc(v_a_4837_);
lean_dec_ref_known(v___x_4836_, 1);
v_snd_4838_ = lean_ctor_get(v_a_4837_, 1);
lean_inc(v_snd_4838_);
lean_dec(v_a_4837_);
v_packages_4839_ = lean_ctor_get(v_ws_4830_, 4);
v___x_4840_ = lean_unsigned_to_nat(0u);
v___x_4841_ = lean_array_fget_borrowed(v_packages_4839_, v___x_4840_);
v_baseName_4842_ = lean_ctor_get(v___x_4841_, 1);
v_depConfigs_4843_ = lean_ctor_get(v___x_4841_, 12);
lean_inc(v___x_4841_);
lean_inc_ref(v_ws_4830_);
lean_inc(v_baseName_4842_);
v___f_4844_ = lean_alloc_closure((void*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___lam__0___boxed), 7, 3);
lean_closure_set(v___f_4844_, 0, v_baseName_4842_);
lean_closure_set(v___f_4844_, 1, v_ws_4830_);
lean_closure_set(v___f_4844_, 2, v___x_4841_);
v___x_4845_ = lean_array_get_size(v_depConfigs_4843_);
lean_inc_ref(v_depConfigs_4843_);
v___x_4846_ = l_Array_reverse___redArg(v_depConfigs_4843_);
v___x_4847_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___closed__0));
v___x_4848_ = l___private_Init_Data_Vector_Basic_0__Vector_mapM_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__5___redArg(v___x_4845_, v___f_4844_, v___x_4846_, v___x_4840_, v___x_4847_, v_snd_4838_, v_a_4829_);
if (lean_obj_tag(v___x_4848_) == 0)
{
lean_object* v_a_4849_; lean_object* v_fst_4850_; lean_object* v_snd_4851_; lean_object* v___y_4853_; 
v_a_4849_ = lean_ctor_get(v___x_4848_, 0);
lean_inc(v_a_4849_);
lean_dec_ref_known(v___x_4848_, 1);
v_fst_4850_ = lean_ctor_get(v_a_4849_, 0);
lean_inc(v_fst_4850_);
v_snd_4851_ = lean_ctor_get(v_a_4849_, 1);
lean_inc(v_snd_4851_);
lean_dec(v_a_4849_);
if (v_updateToolchain_4833_ == 0)
{
v___y_4853_ = v_a_4829_;
goto v___jp_4852_;
}
else
{
lean_object* v___x_4911_; 
lean_inc_ref(v_ws_4830_);
v___x_4911_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_updateToolchain___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__9(v_a_4829_, v_ws_4830_, v_fst_4850_);
if (lean_obj_tag(v___x_4911_) == 0)
{
lean_dec_ref_known(v___x_4911_, 1);
v___y_4853_ = v_a_4829_;
goto v___jp_4852_;
}
else
{
lean_object* v_a_4912_; lean_object* v___x_4914_; uint8_t v_isShared_4915_; uint8_t v_isSharedCheck_4919_; 
lean_dec(v_snd_4851_);
lean_dec(v_fst_4850_);
lean_dec_ref(v___x_4846_);
lean_dec_ref(v_leanOpts_4832_);
lean_dec_ref(v_ws_4830_);
v_a_4912_ = lean_ctor_get(v___x_4911_, 0);
v_isSharedCheck_4919_ = !lean_is_exclusive(v___x_4911_);
if (v_isSharedCheck_4919_ == 0)
{
v___x_4914_ = v___x_4911_;
v_isShared_4915_ = v_isSharedCheck_4919_;
goto v_resetjp_4913_;
}
else
{
lean_inc(v_a_4912_);
lean_dec(v___x_4911_);
v___x_4914_ = lean_box(0);
v_isShared_4915_ = v_isSharedCheck_4919_;
goto v_resetjp_4913_;
}
v_resetjp_4913_:
{
lean_object* v___x_4917_; 
if (v_isShared_4915_ == 0)
{
v___x_4917_ = v___x_4914_;
goto v_reusejp_4916_;
}
else
{
lean_object* v_reuseFailAlloc_4918_; 
v_reuseFailAlloc_4918_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4918_, 0, v_a_4912_);
v___x_4917_ = v_reuseFailAlloc_4918_;
goto v_reusejp_4916_;
}
v_reusejp_4916_:
{
return v___x_4917_;
}
}
}
}
v___jp_4852_:
{
lean_object* v___x_4854_; lean_object* v___x_4855_; 
v___x_4854_ = lean_array_get_size(v_packages_4839_);
lean_inc_ref(v_leanOpts_4832_);
v___x_4855_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__8___redArg(v___x_4845_, v_fst_4850_, v___x_4846_, v_leanOpts_4832_, v___x_4840_, v_ws_4830_, v_snd_4851_, v___y_4853_);
lean_dec_ref(v___x_4846_);
lean_dec(v_fst_4850_);
if (lean_obj_tag(v___x_4855_) == 0)
{
lean_object* v_a_4856_; lean_object* v___x_4858_; uint8_t v_isShared_4859_; uint8_t v_isSharedCheck_4902_; 
v_a_4856_ = lean_ctor_get(v___x_4855_, 0);
v_isSharedCheck_4902_ = !lean_is_exclusive(v___x_4855_);
if (v_isSharedCheck_4902_ == 0)
{
v___x_4858_ = v___x_4855_;
v_isShared_4859_ = v_isSharedCheck_4902_;
goto v_resetjp_4857_;
}
else
{
lean_inc(v_a_4856_);
lean_dec(v___x_4855_);
v___x_4858_ = lean_box(0);
v_isShared_4859_ = v_isSharedCheck_4902_;
goto v_resetjp_4857_;
}
v_resetjp_4857_:
{
lean_object* v_fst_4860_; lean_object* v_snd_4861_; lean_object* v___x_4863_; uint8_t v_isShared_4864_; uint8_t v_isSharedCheck_4901_; 
v_fst_4860_ = lean_ctor_get(v_a_4856_, 0);
v_snd_4861_ = lean_ctor_get(v_a_4856_, 1);
v_isSharedCheck_4901_ = !lean_is_exclusive(v_a_4856_);
if (v_isSharedCheck_4901_ == 0)
{
v___x_4863_ = v_a_4856_;
v_isShared_4864_ = v_isSharedCheck_4901_;
goto v_resetjp_4862_;
}
else
{
lean_inc(v_snd_4861_);
lean_inc(v_fst_4860_);
lean_dec(v_a_4856_);
v___x_4863_ = lean_box(0);
v_isShared_4864_ = v_isSharedCheck_4901_;
goto v_resetjp_4862_;
}
v_resetjp_4862_:
{
lean_object* v_packages_4865_; lean_object* v___x_4866_; lean_object* v___x_4867_; lean_object* v___x_4868_; lean_object* v___x_4869_; lean_object* v___x_4870_; uint8_t v___x_4871_; 
v_packages_4865_ = lean_ctor_get(v_fst_4860_, 4);
v___x_4866_ = lean_array_get_size(v_packages_4865_);
v___x_4867_ = lean_array_fget(v_packages_4865_, v___x_4840_);
v___x_4868_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4868_, 0, v___x_4854_);
v___x_4869_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__6___flat___redArg(v___x_4868_, v___x_4866_, v___x_4847_);
v___x_4870_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_setDepIdxs___redArg(v_fst_4860_, v___x_4867_, v___x_4869_);
v___x_4871_ = lean_nat_dec_eq(v___x_4854_, v___x_4866_);
if (v___x_4871_ == 0)
{
uint8_t v___x_4872_; lean_object* v___x_4873_; lean_object* v___x_4874_; lean_object* v___x_4875_; 
lean_del_object(v___x_4863_);
lean_del_object(v___x_4858_);
v___x_4872_ = 1;
v___x_4873_ = lean_unsigned_to_nat(1u);
v___x_4874_ = lean_nat_add(v___x_4854_, v___x_4873_);
v___x_4875_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7___redArg(v_leanOpts_4832_, v___x_4872_, v___x_4870_, v___x_4854_, v___x_4874_, v_snd_4861_, v___y_4853_);
if (lean_obj_tag(v___x_4875_) == 0)
{
lean_object* v_a_4876_; lean_object* v___x_4878_; uint8_t v_isShared_4879_; uint8_t v_isSharedCheck_4893_; 
v_a_4876_ = lean_ctor_get(v___x_4875_, 0);
v_isSharedCheck_4893_ = !lean_is_exclusive(v___x_4875_);
if (v_isSharedCheck_4893_ == 0)
{
v___x_4878_ = v___x_4875_;
v_isShared_4879_ = v_isSharedCheck_4893_;
goto v_resetjp_4877_;
}
else
{
lean_inc(v_a_4876_);
lean_dec(v___x_4875_);
v___x_4878_ = lean_box(0);
v_isShared_4879_ = v_isSharedCheck_4893_;
goto v_resetjp_4877_;
}
v_resetjp_4877_:
{
lean_object* v_fst_4880_; lean_object* v_snd_4881_; lean_object* v___x_4883_; uint8_t v_isShared_4884_; uint8_t v_isSharedCheck_4892_; 
v_fst_4880_ = lean_ctor_get(v_a_4876_, 0);
v_snd_4881_ = lean_ctor_get(v_a_4876_, 1);
v_isSharedCheck_4892_ = !lean_is_exclusive(v_a_4876_);
if (v_isSharedCheck_4892_ == 0)
{
v___x_4883_ = v_a_4876_;
v_isShared_4884_ = v_isSharedCheck_4892_;
goto v_resetjp_4882_;
}
else
{
lean_inc(v_snd_4881_);
lean_inc(v_fst_4880_);
lean_dec(v_a_4876_);
v___x_4883_ = lean_box(0);
v_isShared_4884_ = v_isSharedCheck_4892_;
goto v_resetjp_4882_;
}
v_resetjp_4882_:
{
lean_object* v___x_4885_; lean_object* v___x_4887_; 
v___x_4885_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs(v_fst_4880_);
if (v_isShared_4884_ == 0)
{
lean_ctor_set(v___x_4883_, 0, v___x_4885_);
v___x_4887_ = v___x_4883_;
goto v_reusejp_4886_;
}
else
{
lean_object* v_reuseFailAlloc_4891_; 
v_reuseFailAlloc_4891_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4891_, 0, v___x_4885_);
lean_ctor_set(v_reuseFailAlloc_4891_, 1, v_snd_4881_);
v___x_4887_ = v_reuseFailAlloc_4891_;
goto v_reusejp_4886_;
}
v_reusejp_4886_:
{
lean_object* v___x_4889_; 
if (v_isShared_4879_ == 0)
{
lean_ctor_set(v___x_4878_, 0, v___x_4887_);
v___x_4889_ = v___x_4878_;
goto v_reusejp_4888_;
}
else
{
lean_object* v_reuseFailAlloc_4890_; 
v_reuseFailAlloc_4890_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4890_, 0, v___x_4887_);
v___x_4889_ = v_reuseFailAlloc_4890_;
goto v_reusejp_4888_;
}
v_reusejp_4888_:
{
return v___x_4889_;
}
}
}
}
}
else
{
return v___x_4875_;
}
}
else
{
lean_object* v___x_4894_; lean_object* v___x_4896_; 
lean_dec_ref(v_leanOpts_4832_);
v___x_4894_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs(v___x_4870_);
if (v_isShared_4864_ == 0)
{
lean_ctor_set(v___x_4863_, 0, v___x_4894_);
v___x_4896_ = v___x_4863_;
goto v_reusejp_4895_;
}
else
{
lean_object* v_reuseFailAlloc_4900_; 
v_reuseFailAlloc_4900_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4900_, 0, v___x_4894_);
lean_ctor_set(v_reuseFailAlloc_4900_, 1, v_snd_4861_);
v___x_4896_ = v_reuseFailAlloc_4900_;
goto v_reusejp_4895_;
}
v_reusejp_4895_:
{
lean_object* v___x_4898_; 
if (v_isShared_4859_ == 0)
{
lean_ctor_set(v___x_4858_, 0, v___x_4896_);
v___x_4898_ = v___x_4858_;
goto v_reusejp_4897_;
}
else
{
lean_object* v_reuseFailAlloc_4899_; 
v_reuseFailAlloc_4899_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4899_, 0, v___x_4896_);
v___x_4898_ = v_reuseFailAlloc_4899_;
goto v_reusejp_4897_;
}
v_reusejp_4897_:
{
return v___x_4898_;
}
}
}
}
}
}
else
{
lean_object* v_a_4903_; lean_object* v___x_4905_; uint8_t v_isShared_4906_; uint8_t v_isSharedCheck_4910_; 
lean_dec_ref(v_leanOpts_4832_);
v_a_4903_ = lean_ctor_get(v___x_4855_, 0);
v_isSharedCheck_4910_ = !lean_is_exclusive(v___x_4855_);
if (v_isSharedCheck_4910_ == 0)
{
v___x_4905_ = v___x_4855_;
v_isShared_4906_ = v_isSharedCheck_4910_;
goto v_resetjp_4904_;
}
else
{
lean_inc(v_a_4903_);
lean_dec(v___x_4855_);
v___x_4905_ = lean_box(0);
v_isShared_4906_ = v_isSharedCheck_4910_;
goto v_resetjp_4904_;
}
v_resetjp_4904_:
{
lean_object* v___x_4908_; 
if (v_isShared_4906_ == 0)
{
v___x_4908_ = v___x_4905_;
goto v_reusejp_4907_;
}
else
{
lean_object* v_reuseFailAlloc_4909_; 
v_reuseFailAlloc_4909_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4909_, 0, v_a_4903_);
v___x_4908_ = v_reuseFailAlloc_4909_;
goto v_reusejp_4907_;
}
v_reusejp_4907_:
{
return v___x_4908_;
}
}
}
}
}
else
{
lean_object* v_a_4920_; lean_object* v___x_4922_; uint8_t v_isShared_4923_; uint8_t v_isSharedCheck_4927_; 
lean_dec_ref(v___x_4846_);
lean_dec_ref(v_leanOpts_4832_);
lean_dec_ref(v_ws_4830_);
v_a_4920_ = lean_ctor_get(v___x_4848_, 0);
v_isSharedCheck_4927_ = !lean_is_exclusive(v___x_4848_);
if (v_isSharedCheck_4927_ == 0)
{
v___x_4922_ = v___x_4848_;
v_isShared_4923_ = v_isSharedCheck_4927_;
goto v_resetjp_4921_;
}
else
{
lean_inc(v_a_4920_);
lean_dec(v___x_4848_);
v___x_4922_ = lean_box(0);
v_isShared_4923_ = v_isSharedCheck_4927_;
goto v_resetjp_4921_;
}
v_resetjp_4921_:
{
lean_object* v___x_4925_; 
if (v_isShared_4923_ == 0)
{
v___x_4925_ = v___x_4922_;
goto v_reusejp_4924_;
}
else
{
lean_object* v_reuseFailAlloc_4926_; 
v_reuseFailAlloc_4926_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4926_, 0, v_a_4920_);
v___x_4925_ = v_reuseFailAlloc_4926_;
goto v_reusejp_4924_;
}
v_reusejp_4924_:
{
return v___x_4925_;
}
}
}
}
else
{
lean_object* v_a_4928_; lean_object* v___x_4930_; uint8_t v_isShared_4931_; uint8_t v_isSharedCheck_4935_; 
lean_dec_ref(v_leanOpts_4832_);
lean_dec_ref(v_ws_4830_);
v_a_4928_ = lean_ctor_get(v___x_4836_, 0);
v_isSharedCheck_4935_ = !lean_is_exclusive(v___x_4836_);
if (v_isSharedCheck_4935_ == 0)
{
v___x_4930_ = v___x_4836_;
v_isShared_4931_ = v_isSharedCheck_4935_;
goto v_resetjp_4929_;
}
else
{
lean_inc(v_a_4928_);
lean_dec(v___x_4836_);
v___x_4930_ = lean_box(0);
v_isShared_4931_ = v_isSharedCheck_4935_;
goto v_resetjp_4929_;
}
v_resetjp_4929_:
{
lean_object* v___x_4933_; 
if (v_isShared_4931_ == 0)
{
v___x_4933_ = v___x_4930_;
goto v_reusejp_4932_;
}
else
{
lean_object* v_reuseFailAlloc_4934_; 
v_reuseFailAlloc_4934_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4934_, 0, v_a_4928_);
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
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___at___00Lake_Workspace_updateAndMaterialize_spec__0___boxed(lean_object* v_a_4936_, lean_object* v_ws_4937_, lean_object* v_toUpdate_4938_, lean_object* v_leanOpts_4939_, lean_object* v_updateToolchain_4940_, lean_object* v_a_4941_){
_start:
{
uint8_t v_updateToolchain_boxed_4942_; lean_object* v_res_4943_; 
v_updateToolchain_boxed_4942_ = lean_unbox(v_updateToolchain_4940_);
v_res_4943_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___at___00Lake_Workspace_updateAndMaterialize_spec__0(v_a_4936_, v_ws_4937_, v_toUpdate_4938_, v_leanOpts_4939_, v_updateToolchain_boxed_4942_);
lean_dec_ref(v_a_4936_);
return v_res_4943_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_updateAndMaterialize_spec__1(lean_object* v_as_4944_, size_t v_i_4945_, size_t v_stop_4946_, lean_object* v_b_4947_, lean_object* v___y_4948_, lean_object* v___y_4949_){
_start:
{
uint8_t v___x_4951_; 
v___x_4951_ = lean_usize_dec_eq(v_i_4945_, v_stop_4946_);
if (v___x_4951_ == 0)
{
lean_object* v___x_4952_; lean_object* v___x_4953_; 
v___x_4952_ = lean_array_uget_borrowed(v_as_4944_, v_i_4945_);
lean_inc(v___x_4952_);
v___x_4953_ = l___private_Lake_Load_Resolve_0__Lake_Package_runPostUpdateHooks(v___x_4952_, v___y_4948_, v___y_4949_);
if (lean_obj_tag(v___x_4953_) == 0)
{
lean_object* v_a_4954_; size_t v___x_4955_; size_t v___x_4956_; 
v_a_4954_ = lean_ctor_get(v___x_4953_, 0);
lean_inc(v_a_4954_);
lean_dec_ref_known(v___x_4953_, 1);
v___x_4955_ = ((size_t)1ULL);
v___x_4956_ = lean_usize_add(v_i_4945_, v___x_4955_);
v_i_4945_ = v___x_4956_;
v_b_4947_ = v_a_4954_;
goto _start;
}
else
{
return v___x_4953_;
}
}
else
{
lean_object* v___x_4958_; 
v___x_4958_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4958_, 0, v_b_4947_);
return v___x_4958_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_updateAndMaterialize_spec__1___boxed(lean_object* v_as_4959_, lean_object* v_i_4960_, lean_object* v_stop_4961_, lean_object* v_b_4962_, lean_object* v___y_4963_, lean_object* v___y_4964_, lean_object* v___y_4965_){
_start:
{
size_t v_i_boxed_4966_; size_t v_stop_boxed_4967_; lean_object* v_res_4968_; 
v_i_boxed_4966_ = lean_unbox_usize(v_i_4960_);
lean_dec(v_i_4960_);
v_stop_boxed_4967_ = lean_unbox_usize(v_stop_4961_);
lean_dec(v_stop_4961_);
v_res_4968_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_updateAndMaterialize_spec__1(v_as_4959_, v_i_boxed_4966_, v_stop_boxed_4967_, v_b_4962_, v___y_4963_, v___y_4964_);
lean_dec_ref(v___y_4964_);
lean_dec(v___y_4963_);
lean_dec_ref(v_as_4959_);
return v_res_4968_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_updateAndMaterialize(lean_object* v_ws_4969_, lean_object* v_toUpdate_4970_, lean_object* v_leanOpts_4971_, uint8_t v_updateToolchain_4972_, lean_object* v_a_4973_){
_start:
{
lean_object* v___x_4975_; 
v___x_4975_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore___at___00Lake_Workspace_updateAndMaterialize_spec__0(v_a_4973_, v_ws_4969_, v_toUpdate_4970_, v_leanOpts_4971_, v_updateToolchain_4972_);
if (lean_obj_tag(v___x_4975_) == 0)
{
lean_object* v_a_4976_; lean_object* v_fst_4977_; lean_object* v_snd_4978_; lean_object* v___x_4979_; 
v_a_4976_ = lean_ctor_get(v___x_4975_, 0);
lean_inc(v_a_4976_);
lean_dec_ref_known(v___x_4975_, 1);
v_fst_4977_ = lean_ctor_get(v_a_4976_, 0);
lean_inc(v_fst_4977_);
v_snd_4978_ = lean_ctor_get(v_a_4976_, 1);
lean_inc(v_snd_4978_);
lean_dec(v_a_4976_);
v___x_4979_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_writeManifest(v_fst_4977_, v_snd_4978_);
lean_dec(v_snd_4978_);
if (lean_obj_tag(v___x_4979_) == 0)
{
lean_object* v___x_4981_; uint8_t v_isShared_4982_; uint8_t v_isSharedCheck_5010_; 
v_isSharedCheck_5010_ = !lean_is_exclusive(v___x_4979_);
if (v_isSharedCheck_5010_ == 0)
{
lean_object* v_unused_5011_; 
v_unused_5011_ = lean_ctor_get(v___x_4979_, 0);
lean_dec(v_unused_5011_);
v___x_4981_ = v___x_4979_;
v_isShared_4982_ = v_isSharedCheck_5010_;
goto v_resetjp_4980_;
}
else
{
lean_dec(v___x_4979_);
v___x_4981_ = lean_box(0);
v_isShared_4982_ = v_isSharedCheck_5010_;
goto v_resetjp_4980_;
}
v_resetjp_4980_:
{
lean_object* v_packages_4983_; lean_object* v___x_4984_; lean_object* v___x_4985_; uint8_t v___x_4986_; 
v_packages_4983_ = lean_ctor_get(v_fst_4977_, 4);
v___x_4984_ = lean_unsigned_to_nat(0u);
v___x_4985_ = lean_array_get_size(v_packages_4983_);
v___x_4986_ = lean_nat_dec_lt(v___x_4984_, v___x_4985_);
if (v___x_4986_ == 0)
{
lean_object* v___x_4988_; 
if (v_isShared_4982_ == 0)
{
lean_ctor_set(v___x_4981_, 0, v_fst_4977_);
v___x_4988_ = v___x_4981_;
goto v_reusejp_4987_;
}
else
{
lean_object* v_reuseFailAlloc_4989_; 
v_reuseFailAlloc_4989_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4989_, 0, v_fst_4977_);
v___x_4988_ = v_reuseFailAlloc_4989_;
goto v_reusejp_4987_;
}
v_reusejp_4987_:
{
return v___x_4988_;
}
}
else
{
lean_object* v___x_4990_; size_t v___x_4991_; size_t v___x_4992_; lean_object* v___x_4993_; 
lean_del_object(v___x_4981_);
v___x_4990_ = lean_box(0);
v___x_4991_ = ((size_t)0ULL);
v___x_4992_ = lean_usize_of_nat(v___x_4985_);
v___x_4993_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_updateAndMaterialize_spec__1(v_packages_4983_, v___x_4991_, v___x_4992_, v___x_4990_, v_fst_4977_, v_a_4973_);
if (lean_obj_tag(v___x_4993_) == 0)
{
lean_object* v___x_4995_; uint8_t v_isShared_4996_; uint8_t v_isSharedCheck_5000_; 
v_isSharedCheck_5000_ = !lean_is_exclusive(v___x_4993_);
if (v_isSharedCheck_5000_ == 0)
{
lean_object* v_unused_5001_; 
v_unused_5001_ = lean_ctor_get(v___x_4993_, 0);
lean_dec(v_unused_5001_);
v___x_4995_ = v___x_4993_;
v_isShared_4996_ = v_isSharedCheck_5000_;
goto v_resetjp_4994_;
}
else
{
lean_dec(v___x_4993_);
v___x_4995_ = lean_box(0);
v_isShared_4996_ = v_isSharedCheck_5000_;
goto v_resetjp_4994_;
}
v_resetjp_4994_:
{
lean_object* v___x_4998_; 
if (v_isShared_4996_ == 0)
{
lean_ctor_set(v___x_4995_, 0, v_fst_4977_);
v___x_4998_ = v___x_4995_;
goto v_reusejp_4997_;
}
else
{
lean_object* v_reuseFailAlloc_4999_; 
v_reuseFailAlloc_4999_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4999_, 0, v_fst_4977_);
v___x_4998_ = v_reuseFailAlloc_4999_;
goto v_reusejp_4997_;
}
v_reusejp_4997_:
{
return v___x_4998_;
}
}
}
else
{
lean_object* v_a_5002_; lean_object* v___x_5004_; uint8_t v_isShared_5005_; uint8_t v_isSharedCheck_5009_; 
lean_dec(v_fst_4977_);
v_a_5002_ = lean_ctor_get(v___x_4993_, 0);
v_isSharedCheck_5009_ = !lean_is_exclusive(v___x_4993_);
if (v_isSharedCheck_5009_ == 0)
{
v___x_5004_ = v___x_4993_;
v_isShared_5005_ = v_isSharedCheck_5009_;
goto v_resetjp_5003_;
}
else
{
lean_inc(v_a_5002_);
lean_dec(v___x_4993_);
v___x_5004_ = lean_box(0);
v_isShared_5005_ = v_isSharedCheck_5009_;
goto v_resetjp_5003_;
}
v_resetjp_5003_:
{
lean_object* v___x_5007_; 
if (v_isShared_5005_ == 0)
{
v___x_5007_ = v___x_5004_;
goto v_reusejp_5006_;
}
else
{
lean_object* v_reuseFailAlloc_5008_; 
v_reuseFailAlloc_5008_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5008_, 0, v_a_5002_);
v___x_5007_ = v_reuseFailAlloc_5008_;
goto v_reusejp_5006_;
}
v_reusejp_5006_:
{
return v___x_5007_;
}
}
}
}
}
}
else
{
lean_object* v_a_5012_; lean_object* v___x_5014_; uint8_t v_isShared_5015_; uint8_t v_isSharedCheck_5024_; 
lean_dec(v_fst_4977_);
v_a_5012_ = lean_ctor_get(v___x_4979_, 0);
v_isSharedCheck_5024_ = !lean_is_exclusive(v___x_4979_);
if (v_isSharedCheck_5024_ == 0)
{
v___x_5014_ = v___x_4979_;
v_isShared_5015_ = v_isSharedCheck_5024_;
goto v_resetjp_5013_;
}
else
{
lean_inc(v_a_5012_);
lean_dec(v___x_4979_);
v___x_5014_ = lean_box(0);
v_isShared_5015_ = v_isSharedCheck_5024_;
goto v_resetjp_5013_;
}
v_resetjp_5013_:
{
lean_object* v___x_5016_; uint8_t v___x_5017_; lean_object* v___x_5018_; lean_object* v___x_5019_; lean_object* v___x_5020_; lean_object* v___x_5022_; 
v___x_5016_ = lean_io_error_to_string(v_a_5012_);
v___x_5017_ = 3;
v___x_5018_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5018_, 0, v___x_5016_);
lean_ctor_set_uint8(v___x_5018_, sizeof(void*)*1, v___x_5017_);
lean_inc_ref(v_a_4973_);
v___x_5019_ = lean_apply_2(v_a_4973_, v___x_5018_, lean_box(0));
v___x_5020_ = lean_box(0);
if (v_isShared_5015_ == 0)
{
lean_ctor_set(v___x_5014_, 0, v___x_5020_);
v___x_5022_ = v___x_5014_;
goto v_reusejp_5021_;
}
else
{
lean_object* v_reuseFailAlloc_5023_; 
v_reuseFailAlloc_5023_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5023_, 0, v___x_5020_);
v___x_5022_ = v_reuseFailAlloc_5023_;
goto v_reusejp_5021_;
}
v_reusejp_5021_:
{
return v___x_5022_;
}
}
}
}
else
{
lean_object* v_a_5025_; lean_object* v___x_5027_; uint8_t v_isShared_5028_; uint8_t v_isSharedCheck_5032_; 
v_a_5025_ = lean_ctor_get(v___x_4975_, 0);
v_isSharedCheck_5032_ = !lean_is_exclusive(v___x_4975_);
if (v_isSharedCheck_5032_ == 0)
{
v___x_5027_ = v___x_4975_;
v_isShared_5028_ = v_isSharedCheck_5032_;
goto v_resetjp_5026_;
}
else
{
lean_inc(v_a_5025_);
lean_dec(v___x_4975_);
v___x_5027_ = lean_box(0);
v_isShared_5028_ = v_isSharedCheck_5032_;
goto v_resetjp_5026_;
}
v_resetjp_5026_:
{
lean_object* v___x_5030_; 
if (v_isShared_5028_ == 0)
{
v___x_5030_ = v___x_5027_;
goto v_reusejp_5029_;
}
else
{
lean_object* v_reuseFailAlloc_5031_; 
v_reuseFailAlloc_5031_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5031_, 0, v_a_5025_);
v___x_5030_ = v_reuseFailAlloc_5031_;
goto v_reusejp_5029_;
}
v_reusejp_5029_:
{
return v___x_5030_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_updateAndMaterialize___boxed(lean_object* v_ws_5033_, lean_object* v_toUpdate_5034_, lean_object* v_leanOpts_5035_, lean_object* v_updateToolchain_5036_, lean_object* v_a_5037_, lean_object* v_a_5038_){
_start:
{
uint8_t v_updateToolchain_boxed_5039_; lean_object* v_res_5040_; 
v_updateToolchain_boxed_5039_ = lean_unbox(v_updateToolchain_5036_);
v_res_5040_ = l_Lake_Workspace_updateAndMaterialize(v_ws_5033_, v_toUpdate_5034_, v_leanOpts_5035_, v_updateToolchain_boxed_5039_, v_a_5037_);
lean_dec_ref(v_a_5037_);
return v_res_5040_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___lam__0(lean_object* v_name_5045_, lean_object* v_what_5046_, lean_object* v___y_5047_){
_start:
{
lean_object* v___x_5049_; lean_object* v___x_5050_; lean_object* v___x_5051_; lean_object* v___x_5052_; uint8_t v___x_5053_; lean_object* v___x_5054_; lean_object* v___x_5055_; lean_object* v___x_5056_; lean_object* v___x_5057_; lean_object* v___x_5058_; lean_object* v___x_5059_; lean_object* v___x_5060_; uint8_t v___x_5061_; lean_object* v___x_5062_; lean_object* v___x_5063_; lean_object* v___x_5064_; 
v___x_5049_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___lam__0___closed__0));
v___x_5050_ = lean_string_append(v___x_5049_, v_what_5046_);
v___x_5051_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___lam__0___closed__1));
v___x_5052_ = lean_string_append(v___x_5050_, v___x_5051_);
v___x_5053_ = 1;
v___x_5054_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_5045_, v___x_5053_);
v___x_5055_ = lean_string_append(v___x_5052_, v___x_5054_);
v___x_5056_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___lam__0___closed__2));
v___x_5057_ = lean_string_append(v___x_5055_, v___x_5056_);
v___x_5058_ = lean_string_append(v___x_5057_, v___x_5054_);
lean_dec_ref(v___x_5054_);
v___x_5059_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___lam__0___closed__3));
v___x_5060_ = lean_string_append(v___x_5058_, v___x_5059_);
v___x_5061_ = 2;
v___x_5062_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5062_, 0, v___x_5060_);
lean_ctor_set_uint8(v___x_5062_, sizeof(void*)*1, v___x_5061_);
lean_inc_ref(v___y_5047_);
v___x_5063_ = lean_apply_2(v___y_5047_, v___x_5062_, lean_box(0));
v___x_5064_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5064_, 0, v___x_5063_);
return v___x_5064_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___lam__0___boxed(lean_object* v_name_5065_, lean_object* v_what_5066_, lean_object* v___y_5067_, lean_object* v___y_5068_){
_start:
{
lean_object* v_res_5069_; 
v_res_5069_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___lam__0(v_name_5065_, v_what_5066_, v___y_5067_);
lean_dec_ref(v___y_5067_);
lean_dec_ref(v_what_5066_);
return v_res_5069_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0(lean_object* v_pkgEntries_5073_, lean_object* v_as_5074_, size_t v_i_5075_, size_t v_stop_5076_, lean_object* v_b_5077_, lean_object* v___y_5078_){
_start:
{
uint8_t v___x_5080_; 
v___x_5080_ = lean_usize_dec_eq(v_i_5075_, v_stop_5076_);
if (v___x_5080_ == 0)
{
lean_object* v___x_5081_; lean_object* v_name_5082_; lean_object* v_src_x3f_5083_; lean_object* v_a_5085_; 
v___x_5081_ = lean_array_uget_borrowed(v_as_5074_, v_i_5075_);
v_name_5082_ = lean_ctor_get(v___x_5081_, 0);
v_src_x3f_5083_ = lean_ctor_get(v___x_5081_, 3);
if (lean_obj_tag(v_src_x3f_5083_) == 1)
{
lean_object* v_val_5089_; lean_object* v___x_5090_; 
v_val_5089_ = lean_ctor_get(v_src_x3f_5083_, 0);
v___x_5090_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_pkgEntries_5073_, v_name_5082_);
if (lean_obj_tag(v___x_5090_) == 1)
{
lean_object* v_val_5091_; lean_object* v___y_5093_; lean_object* v___y_5096_; 
v_val_5091_ = lean_ctor_get(v___x_5090_, 0);
lean_inc(v_val_5091_);
lean_dec_ref_known(v___x_5090_, 1);
if (lean_obj_tag(v_val_5089_) == 0)
{
lean_object* v_src_5099_; 
v_src_5099_ = lean_ctor_get(v_val_5091_, 4);
lean_inc_ref(v_src_5099_);
lean_dec(v_val_5091_);
if (lean_obj_tag(v_src_5099_) == 0)
{
lean_object* v___x_5100_; 
lean_dec_ref_known(v_src_5099_, 1);
v___x_5100_ = lean_box(0);
v_a_5085_ = v___x_5100_;
goto v___jp_5084_;
}
else
{
lean_dec_ref(v_src_5099_);
v___y_5096_ = v___y_5078_;
goto v___jp_5095_;
}
}
else
{
lean_object* v_src_5101_; 
v_src_5101_ = lean_ctor_get(v_val_5091_, 4);
lean_inc_ref(v_src_5101_);
lean_dec(v_val_5091_);
if (lean_obj_tag(v_src_5101_) == 1)
{
lean_object* v_url_5102_; lean_object* v_rev_5103_; lean_object* v_url_5104_; lean_object* v_inputRev_x3f_5105_; lean_object* v___y_5107_; uint8_t v___x_5113_; 
v_url_5102_ = lean_ctor_get(v_val_5089_, 0);
v_rev_5103_ = lean_ctor_get(v_val_5089_, 1);
v_url_5104_ = lean_ctor_get(v_src_5101_, 0);
lean_inc_ref(v_url_5104_);
v_inputRev_x3f_5105_ = lean_ctor_get(v_src_5101_, 2);
lean_inc(v_inputRev_x3f_5105_);
lean_dec_ref_known(v_src_5101_, 4);
v___x_5113_ = lean_string_dec_eq(v_url_5102_, v_url_5104_);
lean_dec_ref(v_url_5104_);
if (v___x_5113_ == 0)
{
lean_object* v___x_5114_; lean_object* v___x_5115_; 
v___x_5114_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___closed__2));
lean_inc(v_name_5082_);
v___x_5115_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___lam__0(v_name_5082_, v___x_5114_, v___y_5078_);
if (lean_obj_tag(v___x_5115_) == 0)
{
lean_dec_ref_known(v___x_5115_, 1);
v___y_5107_ = v___y_5078_;
goto v___jp_5106_;
}
else
{
lean_dec(v_inputRev_x3f_5105_);
return v___x_5115_;
}
}
else
{
v___y_5107_ = v___y_5078_;
goto v___jp_5106_;
}
v___jp_5106_:
{
lean_object* v___x_5108_; uint8_t v___x_5109_; 
v___x_5108_ = lean_alloc_closure((void*)(l_instDecidableEqString___boxed), 2, 0);
lean_inc(v_rev_5103_);
v___x_5109_ = l_Option_instDecidableEq___redArg(v___x_5108_, v_rev_5103_, v_inputRev_x3f_5105_);
if (v___x_5109_ == 0)
{
lean_object* v___x_5110_; lean_object* v___x_5111_; 
v___x_5110_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___closed__1));
lean_inc(v_name_5082_);
v___x_5111_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___lam__0(v_name_5082_, v___x_5110_, v___y_5107_);
v___y_5093_ = v___x_5111_;
goto v___jp_5092_;
}
else
{
lean_object* v___x_5112_; 
v___x_5112_ = lean_box(0);
v_a_5085_ = v___x_5112_;
goto v___jp_5084_;
}
}
}
else
{
lean_dec_ref(v_src_5101_);
v___y_5096_ = v___y_5078_;
goto v___jp_5095_;
}
}
v___jp_5092_:
{
if (lean_obj_tag(v___y_5093_) == 0)
{
lean_object* v_a_5094_; 
v_a_5094_ = lean_ctor_get(v___y_5093_, 0);
lean_inc(v_a_5094_);
lean_dec_ref_known(v___y_5093_, 1);
v_a_5085_ = v_a_5094_;
goto v___jp_5084_;
}
else
{
return v___y_5093_;
}
}
v___jp_5095_:
{
lean_object* v___x_5097_; lean_object* v___x_5098_; 
v___x_5097_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___closed__0));
lean_inc(v_name_5082_);
v___x_5098_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___lam__0(v_name_5082_, v___x_5097_, v___y_5096_);
v___y_5093_ = v___x_5098_;
goto v___jp_5092_;
}
}
else
{
lean_object* v___x_5116_; 
lean_dec(v___x_5090_);
v___x_5116_ = lean_box(0);
v_a_5085_ = v___x_5116_;
goto v___jp_5084_;
}
}
else
{
lean_object* v___x_5117_; 
v___x_5117_ = lean_box(0);
v_a_5085_ = v___x_5117_;
goto v___jp_5084_;
}
v___jp_5084_:
{
size_t v___x_5086_; size_t v___x_5087_; 
v___x_5086_ = ((size_t)1ULL);
v___x_5087_ = lean_usize_add(v_i_5075_, v___x_5086_);
v_i_5075_ = v___x_5087_;
v_b_5077_ = v_a_5085_;
goto _start;
}
}
else
{
lean_object* v___x_5118_; 
v___x_5118_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5118_, 0, v_b_5077_);
return v___x_5118_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0___boxed(lean_object* v_pkgEntries_5119_, lean_object* v_as_5120_, lean_object* v_i_5121_, lean_object* v_stop_5122_, lean_object* v_b_5123_, lean_object* v___y_5124_, lean_object* v___y_5125_){
_start:
{
size_t v_i_boxed_5126_; size_t v_stop_boxed_5127_; lean_object* v_res_5128_; 
v_i_boxed_5126_ = lean_unbox_usize(v_i_5121_);
lean_dec(v_i_5121_);
v_stop_boxed_5127_ = lean_unbox_usize(v_stop_5122_);
lean_dec(v_stop_5122_);
v_res_5128_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0(v_pkgEntries_5119_, v_as_5120_, v_i_boxed_5126_, v_stop_boxed_5127_, v_b_5123_, v___y_5124_);
lean_dec_ref(v___y_5124_);
lean_dec_ref(v_as_5120_);
lean_dec(v_pkgEntries_5119_);
return v_res_5128_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_validateManifest(lean_object* v_pkgEntries_5129_, lean_object* v_deps_5130_, lean_object* v_a_5131_){
_start:
{
lean_object* v___x_5133_; lean_object* v___x_5134_; lean_object* v___x_5135_; uint8_t v___x_5136_; 
v___x_5133_ = lean_unsigned_to_nat(0u);
v___x_5134_ = lean_array_get_size(v_deps_5130_);
v___x_5135_ = lean_box(0);
v___x_5136_ = lean_nat_dec_lt(v___x_5133_, v___x_5134_);
if (v___x_5136_ == 0)
{
lean_object* v___x_5137_; 
v___x_5137_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5137_, 0, v___x_5135_);
return v___x_5137_;
}
else
{
size_t v___x_5138_; size_t v___x_5139_; lean_object* v___x_5140_; 
v___x_5138_ = ((size_t)0ULL);
v___x_5139_ = lean_usize_of_nat(v___x_5134_);
v___x_5140_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_validateManifest_spec__0(v_pkgEntries_5129_, v_deps_5130_, v___x_5138_, v___x_5139_, v___x_5135_, v_a_5131_);
return v___x_5140_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_validateManifest___boxed(lean_object* v_pkgEntries_5141_, lean_object* v_deps_5142_, lean_object* v_a_5143_, lean_object* v_a_5144_){
_start:
{
lean_object* v_res_5145_; 
v_res_5145_ = l___private_Lake_Load_Resolve_0__Lake_validateManifest(v_pkgEntries_5141_, v_deps_5142_, v_a_5143_);
lean_dec_ref(v_a_5143_);
lean_dec_ref(v_deps_5142_);
lean_dec(v_pkgEntries_5141_);
return v_res_5145_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lake_Workspace_materializeDeps_spec__2(lean_object* v_x_5146_, lean_object* v_x_5147_){
_start:
{
if (lean_obj_tag(v_x_5146_) == 0)
{
if (lean_obj_tag(v_x_5147_) == 0)
{
uint8_t v___x_5148_; 
v___x_5148_ = 1;
return v___x_5148_;
}
else
{
uint8_t v___x_5149_; 
v___x_5149_ = 0;
return v___x_5149_;
}
}
else
{
if (lean_obj_tag(v_x_5147_) == 0)
{
uint8_t v___x_5150_; 
v___x_5150_ = 0;
return v___x_5150_;
}
else
{
lean_object* v_val_5151_; lean_object* v_val_5152_; uint8_t v___x_5153_; 
v_val_5151_ = lean_ctor_get(v_x_5146_, 0);
v_val_5152_ = lean_ctor_get(v_x_5147_, 0);
v___x_5153_ = lean_string_dec_eq(v_val_5151_, v_val_5152_);
return v___x_5153_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lake_Workspace_materializeDeps_spec__2___boxed(lean_object* v_x_5154_, lean_object* v_x_5155_){
_start:
{
uint8_t v_res_5156_; lean_object* v_r_5157_; 
v_res_5156_ = l_instBEqOption_beq___at___00Lake_Workspace_materializeDeps_spec__2(v_x_5154_, v_x_5155_);
lean_dec(v_x_5155_);
lean_dec(v_x_5154_);
v_r_5157_ = lean_box(v_res_5156_);
return v_r_5157_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg(lean_object* v_pkg_5163_, lean_object* v___y_5164_, lean_object* v___y_5165_, lean_object* v_leanOpts_5166_, uint8_t v_reconfigure_5167_, lean_object* v_as_5168_, size_t v_i_5169_, size_t v_stop_5170_, lean_object* v_b_5171_, lean_object* v___y_5172_){
_start:
{
uint8_t v___x_5174_; 
v___x_5174_ = lean_usize_dec_eq(v_i_5169_, v_stop_5170_);
if (v___x_5174_ == 0)
{
lean_object* v_ws_5175_; lean_object* v_depIdxs_5176_; lean_object* v___x_5178_; uint8_t v_isShared_5179_; uint8_t v_isSharedCheck_5306_; 
v_ws_5175_ = lean_ctor_get(v_b_5171_, 0);
v_depIdxs_5176_ = lean_ctor_get(v_b_5171_, 1);
v_isSharedCheck_5306_ = !lean_is_exclusive(v_b_5171_);
if (v_isSharedCheck_5306_ == 0)
{
v___x_5178_ = v_b_5171_;
v_isShared_5179_ = v_isSharedCheck_5306_;
goto v_resetjp_5177_;
}
else
{
lean_inc(v_depIdxs_5176_);
lean_inc(v_ws_5175_);
lean_dec(v_b_5171_);
v___x_5178_ = lean_box(0);
v_isShared_5179_ = v_isSharedCheck_5306_;
goto v_resetjp_5177_;
}
v_resetjp_5177_:
{
lean_object* v_lakeEnv_5180_; lean_object* v_packages_5181_; size_t v___x_5182_; size_t v___x_5183_; lean_object* v___x_5184_; lean_object* v___f_5185_; lean_object* v___x_5186_; lean_object* v___x_5187_; 
v_lakeEnv_5180_ = lean_ctor_get(v_ws_5175_, 0);
v_packages_5181_ = lean_ctor_get(v_ws_5175_, 4);
v___x_5182_ = ((size_t)1ULL);
v___x_5183_ = lean_usize_sub(v_i_5169_, v___x_5182_);
v___x_5184_ = lean_array_uget_borrowed(v_as_5168_, v___x_5183_);
lean_inc(v___x_5184_);
v___f_5185_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_5185_, 0, v___x_5184_);
v___x_5186_ = lean_unsigned_to_nat(0u);
v___x_5187_ = l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop(lean_box(0), v___f_5185_, v_packages_5181_, v___x_5186_);
if (lean_obj_tag(v___x_5187_) == 1)
{
lean_object* v_val_5188_; lean_object* v___x_5189_; lean_object* v___x_5191_; 
v_val_5188_ = lean_ctor_get(v___x_5187_, 0);
lean_inc(v_val_5188_);
lean_dec_ref_known(v___x_5187_, 1);
v___x_5189_ = lean_array_push(v_depIdxs_5176_, v_val_5188_);
if (v_isShared_5179_ == 0)
{
lean_ctor_set(v___x_5178_, 1, v___x_5189_);
v___x_5191_ = v___x_5178_;
goto v_reusejp_5190_;
}
else
{
lean_object* v_reuseFailAlloc_5193_; 
v_reuseFailAlloc_5193_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5193_, 0, v_ws_5175_);
lean_ctor_set(v_reuseFailAlloc_5193_, 1, v___x_5189_);
v___x_5191_ = v_reuseFailAlloc_5193_;
goto v_reusejp_5190_;
}
v_reusejp_5190_:
{
v_i_5169_ = v___x_5183_;
v_b_5171_ = v___x_5191_;
goto _start;
}
}
else
{
lean_object* v_wsIdx_5194_; lean_object* v_baseName_5195_; lean_object* v_name_5196_; lean_object* v_opts_5197_; uint8_t v___x_5198_; 
lean_dec(v___x_5187_);
v_wsIdx_5194_ = lean_ctor_get(v_pkg_5163_, 0);
v_baseName_5195_ = lean_ctor_get(v_pkg_5163_, 1);
v_name_5196_ = lean_ctor_get(v___x_5184_, 0);
v_opts_5197_ = lean_ctor_get(v___x_5184_, 4);
v___x_5198_ = lean_name_eq(v_baseName_5195_, v_name_5196_);
if (v___x_5198_ == 0)
{
lean_object* v___x_5199_; 
v___x_5199_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___y_5164_, v_name_5196_);
if (lean_obj_tag(v___x_5199_) == 1)
{
lean_object* v_val_5200_; lean_object* v___x_5201_; lean_object* v_dir_5202_; lean_object* v___x_5203_; 
v_val_5200_ = lean_ctor_get(v___x_5199_, 0);
lean_inc(v_val_5200_);
lean_dec_ref_known(v___x_5199_, 1);
v___x_5201_ = lean_array_fget_borrowed(v_packages_5181_, v___x_5186_);
v_dir_5202_ = lean_ctor_get(v___x_5201_, 4);
lean_inc_ref(v___y_5165_);
lean_inc_ref(v_dir_5202_);
v___x_5203_ = l_Lake_PackageEntry_materialize(v_val_5200_, v_lakeEnv_5180_, v_dir_5202_, v___y_5165_, v___y_5172_);
if (lean_obj_tag(v___x_5203_) == 0)
{
lean_object* v_a_5204_; lean_object* v___x_5206_; uint8_t v_isShared_5207_; uint8_t v_isSharedCheck_5260_; 
v_a_5204_ = lean_ctor_get(v___x_5203_, 0);
v_isSharedCheck_5260_ = !lean_is_exclusive(v___x_5203_);
if (v_isSharedCheck_5260_ == 0)
{
v___x_5206_ = v___x_5203_;
v_isShared_5207_ = v_isSharedCheck_5260_;
goto v_resetjp_5205_;
}
else
{
lean_inc(v_a_5204_);
lean_dec(v___x_5203_);
v___x_5206_ = lean_box(0);
v_isShared_5207_ = v_isSharedCheck_5260_;
goto v_resetjp_5205_;
}
v_resetjp_5205_:
{
lean_object* v___x_5208_; lean_object* v_wsIdx_5209_; lean_object* v___x_5210_; 
v___x_5208_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__4));
v_wsIdx_5209_ = lean_array_get_size(v_packages_5181_);
lean_inc_ref(v_leanOpts_5166_);
lean_inc(v_opts_5197_);
v___x_5210_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_addDepPackage_x27(v_ws_5175_, v_a_5204_, v_opts_5197_, v_leanOpts_5166_, v_reconfigure_5167_, v___x_5208_);
if (lean_obj_tag(v___x_5210_) == 0)
{
lean_object* v_a_5211_; lean_object* v_a_5212_; lean_object* v___x_5213_; lean_object* v___x_5215_; 
lean_del_object(v___x_5206_);
v_a_5211_ = lean_ctor_get(v___x_5210_, 0);
lean_inc(v_a_5211_);
v_a_5212_ = lean_ctor_get(v___x_5210_, 1);
lean_inc(v_a_5212_);
lean_dec_ref_known(v___x_5210_, 2);
v___x_5213_ = lean_array_push(v_depIdxs_5176_, v_wsIdx_5209_);
if (v_isShared_5179_ == 0)
{
lean_ctor_set(v___x_5178_, 1, v___x_5213_);
lean_ctor_set(v___x_5178_, 0, v_a_5211_);
v___x_5215_ = v___x_5178_;
goto v_reusejp_5214_;
}
else
{
lean_object* v_reuseFailAlloc_5232_; 
v_reuseFailAlloc_5232_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5232_, 0, v_a_5211_);
lean_ctor_set(v_reuseFailAlloc_5232_, 1, v___x_5213_);
v___x_5215_ = v_reuseFailAlloc_5232_;
goto v_reusejp_5214_;
}
v_reusejp_5214_:
{
lean_object* v___x_5216_; uint8_t v___x_5217_; 
v___x_5216_ = lean_array_get_size(v_a_5212_);
v___x_5217_ = lean_nat_dec_lt(v___x_5186_, v___x_5216_);
if (v___x_5217_ == 0)
{
lean_dec(v_a_5212_);
v_i_5169_ = v___x_5183_;
v_b_5171_ = v___x_5215_;
goto _start;
}
else
{
lean_object* v___x_5219_; size_t v___x_5220_; size_t v___x_5221_; lean_object* v___x_5222_; 
v___x_5219_ = lean_box(0);
v___x_5220_ = ((size_t)0ULL);
v___x_5221_ = lean_usize_of_nat(v___x_5216_);
v___x_5222_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3(v_a_5212_, v___x_5220_, v___x_5221_, v___x_5219_, v___y_5172_);
lean_dec(v_a_5212_);
if (lean_obj_tag(v___x_5222_) == 0)
{
lean_dec_ref_known(v___x_5222_, 1);
v_i_5169_ = v___x_5183_;
v_b_5171_ = v___x_5215_;
goto _start;
}
else
{
lean_object* v_a_5224_; lean_object* v___x_5226_; uint8_t v_isShared_5227_; uint8_t v_isSharedCheck_5231_; 
lean_dec_ref(v___x_5215_);
lean_dec_ref(v_leanOpts_5166_);
lean_dec_ref(v___y_5165_);
lean_dec_ref(v_pkg_5163_);
v_a_5224_ = lean_ctor_get(v___x_5222_, 0);
v_isSharedCheck_5231_ = !lean_is_exclusive(v___x_5222_);
if (v_isSharedCheck_5231_ == 0)
{
v___x_5226_ = v___x_5222_;
v_isShared_5227_ = v_isSharedCheck_5231_;
goto v_resetjp_5225_;
}
else
{
lean_inc(v_a_5224_);
lean_dec(v___x_5222_);
v___x_5226_ = lean_box(0);
v_isShared_5227_ = v_isSharedCheck_5231_;
goto v_resetjp_5225_;
}
v_resetjp_5225_:
{
lean_object* v___x_5229_; 
if (v_isShared_5227_ == 0)
{
v___x_5229_ = v___x_5226_;
goto v_reusejp_5228_;
}
else
{
lean_object* v_reuseFailAlloc_5230_; 
v_reuseFailAlloc_5230_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5230_, 0, v_a_5224_);
v___x_5229_ = v_reuseFailAlloc_5230_;
goto v_reusejp_5228_;
}
v_reusejp_5228_:
{
return v___x_5229_;
}
}
}
}
}
}
else
{
lean_object* v_a_5233_; lean_object* v___x_5234_; uint8_t v___x_5235_; 
lean_del_object(v___x_5178_);
lean_dec_ref(v_depIdxs_5176_);
lean_dec_ref(v_leanOpts_5166_);
lean_dec_ref(v___y_5165_);
lean_dec_ref(v_pkg_5163_);
v_a_5233_ = lean_ctor_get(v___x_5210_, 1);
lean_inc(v_a_5233_);
lean_dec_ref_known(v___x_5210_, 2);
v___x_5234_ = lean_array_get_size(v_a_5233_);
v___x_5235_ = lean_nat_dec_lt(v___x_5186_, v___x_5234_);
if (v___x_5235_ == 0)
{
lean_object* v___x_5236_; lean_object* v___x_5238_; 
lean_dec(v_a_5233_);
v___x_5236_ = lean_box(0);
if (v_isShared_5207_ == 0)
{
lean_ctor_set_tag(v___x_5206_, 1);
lean_ctor_set(v___x_5206_, 0, v___x_5236_);
v___x_5238_ = v___x_5206_;
goto v_reusejp_5237_;
}
else
{
lean_object* v_reuseFailAlloc_5239_; 
v_reuseFailAlloc_5239_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5239_, 0, v___x_5236_);
v___x_5238_ = v_reuseFailAlloc_5239_;
goto v_reusejp_5237_;
}
v_reusejp_5237_:
{
return v___x_5238_;
}
}
else
{
lean_object* v___x_5240_; size_t v___x_5241_; size_t v___x_5242_; lean_object* v___x_5243_; 
lean_del_object(v___x_5206_);
v___x_5240_ = lean_box(0);
v___x_5241_ = ((size_t)0ULL);
v___x_5242_ = lean_usize_of_nat(v___x_5234_);
v___x_5243_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3(v_a_5233_, v___x_5241_, v___x_5242_, v___x_5240_, v___y_5172_);
lean_dec(v_a_5233_);
if (lean_obj_tag(v___x_5243_) == 0)
{
lean_object* v___x_5245_; uint8_t v_isShared_5246_; uint8_t v_isSharedCheck_5250_; 
v_isSharedCheck_5250_ = !lean_is_exclusive(v___x_5243_);
if (v_isSharedCheck_5250_ == 0)
{
lean_object* v_unused_5251_; 
v_unused_5251_ = lean_ctor_get(v___x_5243_, 0);
lean_dec(v_unused_5251_);
v___x_5245_ = v___x_5243_;
v_isShared_5246_ = v_isSharedCheck_5250_;
goto v_resetjp_5244_;
}
else
{
lean_dec(v___x_5243_);
v___x_5245_ = lean_box(0);
v_isShared_5246_ = v_isSharedCheck_5250_;
goto v_resetjp_5244_;
}
v_resetjp_5244_:
{
lean_object* v___x_5248_; 
if (v_isShared_5246_ == 0)
{
lean_ctor_set_tag(v___x_5245_, 1);
lean_ctor_set(v___x_5245_, 0, v___x_5240_);
v___x_5248_ = v___x_5245_;
goto v_reusejp_5247_;
}
else
{
lean_object* v_reuseFailAlloc_5249_; 
v_reuseFailAlloc_5249_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5249_, 0, v___x_5240_);
v___x_5248_ = v_reuseFailAlloc_5249_;
goto v_reusejp_5247_;
}
v_reusejp_5247_:
{
return v___x_5248_;
}
}
}
else
{
lean_object* v_a_5252_; lean_object* v___x_5254_; uint8_t v_isShared_5255_; uint8_t v_isSharedCheck_5259_; 
v_a_5252_ = lean_ctor_get(v___x_5243_, 0);
v_isSharedCheck_5259_ = !lean_is_exclusive(v___x_5243_);
if (v_isSharedCheck_5259_ == 0)
{
v___x_5254_ = v___x_5243_;
v_isShared_5255_ = v_isSharedCheck_5259_;
goto v_resetjp_5253_;
}
else
{
lean_inc(v_a_5252_);
lean_dec(v___x_5243_);
v___x_5254_ = lean_box(0);
v_isShared_5255_ = v_isSharedCheck_5259_;
goto v_resetjp_5253_;
}
v_resetjp_5253_:
{
lean_object* v___x_5257_; 
if (v_isShared_5255_ == 0)
{
v___x_5257_ = v___x_5254_;
goto v_reusejp_5256_;
}
else
{
lean_object* v_reuseFailAlloc_5258_; 
v_reuseFailAlloc_5258_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5258_, 0, v_a_5252_);
v___x_5257_ = v_reuseFailAlloc_5258_;
goto v_reusejp_5256_;
}
v_reusejp_5256_:
{
return v___x_5257_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5261_; lean_object* v___x_5263_; uint8_t v_isShared_5264_; uint8_t v_isSharedCheck_5268_; 
lean_del_object(v___x_5178_);
lean_dec_ref(v_depIdxs_5176_);
lean_dec_ref(v_ws_5175_);
lean_dec_ref(v_leanOpts_5166_);
lean_dec_ref(v___y_5165_);
lean_dec_ref(v_pkg_5163_);
v_a_5261_ = lean_ctor_get(v___x_5203_, 0);
v_isSharedCheck_5268_ = !lean_is_exclusive(v___x_5203_);
if (v_isSharedCheck_5268_ == 0)
{
v___x_5263_ = v___x_5203_;
v_isShared_5264_ = v_isSharedCheck_5268_;
goto v_resetjp_5262_;
}
else
{
lean_inc(v_a_5261_);
lean_dec(v___x_5203_);
v___x_5263_ = lean_box(0);
v_isShared_5264_ = v_isSharedCheck_5268_;
goto v_resetjp_5262_;
}
v_resetjp_5262_:
{
lean_object* v___x_5266_; 
if (v_isShared_5264_ == 0)
{
v___x_5266_ = v___x_5263_;
goto v_reusejp_5265_;
}
else
{
lean_object* v_reuseFailAlloc_5267_; 
v_reuseFailAlloc_5267_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5267_, 0, v_a_5261_);
v___x_5266_ = v_reuseFailAlloc_5267_;
goto v_reusejp_5265_;
}
v_reusejp_5265_:
{
return v___x_5266_;
}
}
}
}
else
{
uint8_t v___x_5269_; 
lean_inc(v_baseName_5195_);
lean_inc(v_wsIdx_5194_);
lean_dec(v___x_5199_);
lean_del_object(v___x_5178_);
lean_dec_ref(v_depIdxs_5176_);
lean_dec_ref(v_ws_5175_);
lean_dec_ref(v_leanOpts_5166_);
lean_dec_ref(v___y_5165_);
lean_dec_ref(v_pkg_5163_);
v___x_5269_ = lean_nat_dec_eq(v_wsIdx_5194_, v___x_5186_);
lean_dec(v_wsIdx_5194_);
if (v___x_5269_ == 0)
{
lean_object* v___x_5270_; uint8_t v___x_5271_; lean_object* v___x_5272_; lean_object* v___x_5273_; lean_object* v___x_5274_; lean_object* v___x_5275_; lean_object* v___x_5276_; lean_object* v___x_5277_; lean_object* v___x_5278_; lean_object* v___x_5279_; uint8_t v___x_5280_; lean_object* v___x_5281_; lean_object* v___x_5282_; lean_object* v___x_5283_; lean_object* v___x_5284_; 
v___x_5270_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__0));
v___x_5271_ = 1;
lean_inc(v_name_5196_);
v___x_5272_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_5196_, v___x_5271_);
v___x_5273_ = lean_string_append(v___x_5270_, v___x_5272_);
lean_dec_ref(v___x_5272_);
v___x_5274_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__1));
v___x_5275_ = lean_string_append(v___x_5273_, v___x_5274_);
v___x_5276_ = l_Lean_Name_toString(v_baseName_5195_, v___x_5269_);
v___x_5277_ = lean_string_append(v___x_5275_, v___x_5276_);
lean_dec_ref(v___x_5276_);
v___x_5278_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__2));
v___x_5279_ = lean_string_append(v___x_5277_, v___x_5278_);
v___x_5280_ = 3;
v___x_5281_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5281_, 0, v___x_5279_);
lean_ctor_set_uint8(v___x_5281_, sizeof(void*)*1, v___x_5280_);
lean_inc_ref(v___y_5172_);
v___x_5282_ = lean_apply_2(v___y_5172_, v___x_5281_, lean_box(0));
v___x_5283_ = lean_box(0);
v___x_5284_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5284_, 0, v___x_5283_);
return v___x_5284_;
}
else
{
lean_object* v___x_5285_; lean_object* v___x_5286_; lean_object* v___x_5287_; lean_object* v___x_5288_; lean_object* v___x_5289_; lean_object* v___x_5290_; lean_object* v___x_5291_; lean_object* v___x_5292_; uint8_t v___x_5293_; lean_object* v___x_5294_; lean_object* v___x_5295_; lean_object* v___x_5296_; lean_object* v___x_5297_; 
lean_dec(v_baseName_5195_);
v___x_5285_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__0));
lean_inc(v_name_5196_);
v___x_5286_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_5196_, v___x_5269_);
v___x_5287_ = lean_string_append(v___x_5285_, v___x_5286_);
v___x_5288_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__3));
v___x_5289_ = lean_string_append(v___x_5287_, v___x_5288_);
v___x_5290_ = lean_string_append(v___x_5289_, v___x_5286_);
lean_dec_ref(v___x_5286_);
v___x_5291_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__4));
v___x_5292_ = lean_string_append(v___x_5290_, v___x_5291_);
v___x_5293_ = 3;
v___x_5294_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5294_, 0, v___x_5292_);
lean_ctor_set_uint8(v___x_5294_, sizeof(void*)*1, v___x_5293_);
lean_inc_ref(v___y_5172_);
v___x_5295_ = lean_apply_2(v___y_5172_, v___x_5294_, lean_box(0));
v___x_5296_ = lean_box(0);
v___x_5297_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5297_, 0, v___x_5296_);
return v___x_5297_;
}
}
}
else
{
lean_object* v___x_5298_; lean_object* v___x_5299_; lean_object* v___x_5300_; uint8_t v___x_5301_; lean_object* v___x_5302_; lean_object* v___x_5303_; lean_object* v___x_5304_; lean_object* v___x_5305_; 
lean_inc(v_baseName_5195_);
lean_del_object(v___x_5178_);
lean_dec_ref(v_depIdxs_5176_);
lean_dec_ref(v_ws_5175_);
lean_dec_ref(v_leanOpts_5166_);
lean_dec_ref(v___y_5165_);
lean_dec_ref(v_pkg_5163_);
v___x_5298_ = l_Lean_Name_toString(v_baseName_5195_, v___x_5174_);
v___x_5299_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__6___closed__0));
v___x_5300_ = lean_string_append(v___x_5298_, v___x_5299_);
v___x_5301_ = 3;
v___x_5302_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5302_, 0, v___x_5300_);
lean_ctor_set_uint8(v___x_5302_, sizeof(void*)*1, v___x_5301_);
lean_inc_ref(v___y_5172_);
v___x_5303_ = lean_apply_2(v___y_5172_, v___x_5302_, lean_box(0));
v___x_5304_ = lean_box(0);
v___x_5305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5305_, 0, v___x_5304_);
return v___x_5305_;
}
}
}
}
else
{
lean_object* v___x_5307_; 
lean_dec_ref(v_leanOpts_5166_);
lean_dec_ref(v___y_5165_);
lean_dec_ref(v_pkg_5163_);
v___x_5307_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5307_, 0, v_b_5171_);
return v___x_5307_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_pkg_5308_, lean_object* v___y_5309_, lean_object* v___y_5310_, lean_object* v_leanOpts_5311_, lean_object* v_reconfigure_5312_, lean_object* v_as_5313_, lean_object* v_i_5314_, lean_object* v_stop_5315_, lean_object* v_b_5316_, lean_object* v___y_5317_, lean_object* v___y_5318_){
_start:
{
uint8_t v_reconfigure_boxed_5319_; size_t v_i_boxed_5320_; size_t v_stop_boxed_5321_; lean_object* v_res_5322_; 
v_reconfigure_boxed_5319_ = lean_unbox(v_reconfigure_5312_);
v_i_boxed_5320_ = lean_unbox_usize(v_i_5314_);
lean_dec(v_i_5314_);
v_stop_boxed_5321_ = lean_unbox_usize(v_stop_5315_);
lean_dec(v_stop_5315_);
v_res_5322_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg(v_pkg_5308_, v___y_5309_, v___y_5310_, v_leanOpts_5311_, v_reconfigure_boxed_5319_, v_as_5313_, v_i_boxed_5320_, v_stop_boxed_5321_, v_b_5316_, v___y_5317_);
lean_dec_ref(v___y_5317_);
lean_dec_ref(v_as_5313_);
lean_dec(v___y_5309_);
return v_res_5322_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0(lean_object* v_start_5323_, lean_object* v_pkg_5324_, lean_object* v___y_5325_, lean_object* v___y_5326_, lean_object* v_leanOpts_5327_, uint8_t v_reconfigure_5328_, lean_object* v_as_5329_, size_t v_i_5330_, size_t v_stop_5331_, lean_object* v_b_5332_, lean_object* v___y_5333_){
_start:
{
uint8_t v___x_5335_; 
v___x_5335_ = lean_usize_dec_eq(v_i_5330_, v_stop_5331_);
if (v___x_5335_ == 0)
{
lean_object* v_ws_5336_; lean_object* v_depIdxs_5337_; lean_object* v___x_5339_; uint8_t v_isShared_5340_; uint8_t v_isSharedCheck_5467_; 
v_ws_5336_ = lean_ctor_get(v_b_5332_, 0);
v_depIdxs_5337_ = lean_ctor_get(v_b_5332_, 1);
v_isSharedCheck_5467_ = !lean_is_exclusive(v_b_5332_);
if (v_isSharedCheck_5467_ == 0)
{
v___x_5339_ = v_b_5332_;
v_isShared_5340_ = v_isSharedCheck_5467_;
goto v_resetjp_5338_;
}
else
{
lean_inc(v_depIdxs_5337_);
lean_inc(v_ws_5336_);
lean_dec(v_b_5332_);
v___x_5339_ = lean_box(0);
v_isShared_5340_ = v_isSharedCheck_5467_;
goto v_resetjp_5338_;
}
v_resetjp_5338_:
{
lean_object* v_lakeEnv_5341_; lean_object* v_packages_5342_; size_t v___x_5343_; size_t v___x_5344_; lean_object* v___x_5345_; lean_object* v___f_5346_; lean_object* v___x_5347_; lean_object* v___x_5348_; 
v_lakeEnv_5341_ = lean_ctor_get(v_ws_5336_, 0);
v_packages_5342_ = lean_ctor_get(v_ws_5336_, 4);
v___x_5343_ = ((size_t)1ULL);
v___x_5344_ = lean_usize_sub(v_i_5330_, v___x_5343_);
v___x_5345_ = lean_array_uget_borrowed(v_as_5329_, v___x_5344_);
lean_inc(v___x_5345_);
v___f_5346_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_updateAndMaterializeCore_spec__7_spec__9___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_5346_, 0, v___x_5345_);
v___x_5347_ = lean_unsigned_to_nat(0u);
v___x_5348_ = l___private_Init_Data_Array_Basic_0__Array_findFinIdx_x3f_loop(lean_box(0), v___f_5346_, v_packages_5342_, v___x_5347_);
if (lean_obj_tag(v___x_5348_) == 1)
{
lean_object* v_val_5349_; lean_object* v___x_5350_; lean_object* v___x_5352_; 
v_val_5349_ = lean_ctor_get(v___x_5348_, 0);
lean_inc(v_val_5349_);
lean_dec_ref_known(v___x_5348_, 1);
v___x_5350_ = lean_array_push(v_depIdxs_5337_, v_val_5349_);
if (v_isShared_5340_ == 0)
{
lean_ctor_set(v___x_5339_, 1, v___x_5350_);
v___x_5352_ = v___x_5339_;
goto v_reusejp_5351_;
}
else
{
lean_object* v_reuseFailAlloc_5354_; 
v_reuseFailAlloc_5354_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5354_, 0, v_ws_5336_);
lean_ctor_set(v_reuseFailAlloc_5354_, 1, v___x_5350_);
v___x_5352_ = v_reuseFailAlloc_5354_;
goto v_reusejp_5351_;
}
v_reusejp_5351_:
{
lean_object* v___x_5353_; 
v___x_5353_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg(v_pkg_5324_, v___y_5325_, v___y_5326_, v_leanOpts_5327_, v_reconfigure_5328_, v_as_5329_, v___x_5344_, v_stop_5331_, v___x_5352_, v___y_5333_);
return v___x_5353_;
}
}
else
{
lean_object* v_wsIdx_5355_; lean_object* v_baseName_5356_; lean_object* v_name_5357_; lean_object* v_opts_5358_; uint8_t v___x_5359_; 
lean_dec(v___x_5348_);
v_wsIdx_5355_ = lean_ctor_get(v_pkg_5324_, 0);
v_baseName_5356_ = lean_ctor_get(v_pkg_5324_, 1);
v_name_5357_ = lean_ctor_get(v___x_5345_, 0);
v_opts_5358_ = lean_ctor_get(v___x_5345_, 4);
v___x_5359_ = lean_name_eq(v_baseName_5356_, v_name_5357_);
if (v___x_5359_ == 0)
{
lean_object* v___x_5360_; 
v___x_5360_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___y_5325_, v_name_5357_);
if (lean_obj_tag(v___x_5360_) == 1)
{
lean_object* v_val_5361_; lean_object* v___x_5362_; lean_object* v_dir_5363_; lean_object* v___x_5364_; 
v_val_5361_ = lean_ctor_get(v___x_5360_, 0);
lean_inc(v_val_5361_);
lean_dec_ref_known(v___x_5360_, 1);
v___x_5362_ = lean_array_fget_borrowed(v_packages_5342_, v___x_5347_);
v_dir_5363_ = lean_ctor_get(v___x_5362_, 4);
lean_inc_ref(v___y_5326_);
lean_inc_ref(v_dir_5363_);
v___x_5364_ = l_Lake_PackageEntry_materialize(v_val_5361_, v_lakeEnv_5341_, v_dir_5363_, v___y_5326_, v___y_5333_);
if (lean_obj_tag(v___x_5364_) == 0)
{
lean_object* v_a_5365_; lean_object* v___x_5367_; uint8_t v_isShared_5368_; uint8_t v_isSharedCheck_5421_; 
v_a_5365_ = lean_ctor_get(v___x_5364_, 0);
v_isSharedCheck_5421_ = !lean_is_exclusive(v___x_5364_);
if (v_isSharedCheck_5421_ == 0)
{
v___x_5367_ = v___x_5364_;
v_isShared_5368_ = v_isSharedCheck_5421_;
goto v_resetjp_5366_;
}
else
{
lean_inc(v_a_5365_);
lean_dec(v___x_5364_);
v___x_5367_ = lean_box(0);
v_isShared_5368_ = v_isSharedCheck_5421_;
goto v_resetjp_5366_;
}
v_resetjp_5366_:
{
lean_object* v___x_5369_; lean_object* v_wsIdx_5370_; lean_object* v___x_5371_; 
v___x_5369_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_reuseManifest___closed__4));
v_wsIdx_5370_ = lean_array_get_size(v_packages_5342_);
lean_inc_ref(v_leanOpts_5327_);
lean_inc(v_opts_5358_);
v___x_5371_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_addDepPackage_x27(v_ws_5336_, v_a_5365_, v_opts_5358_, v_leanOpts_5327_, v_reconfigure_5328_, v___x_5369_);
if (lean_obj_tag(v___x_5371_) == 0)
{
lean_object* v_a_5372_; lean_object* v_a_5373_; lean_object* v___x_5374_; lean_object* v___x_5376_; 
lean_del_object(v___x_5367_);
v_a_5372_ = lean_ctor_get(v___x_5371_, 0);
lean_inc(v_a_5372_);
v_a_5373_ = lean_ctor_get(v___x_5371_, 1);
lean_inc(v_a_5373_);
lean_dec_ref_known(v___x_5371_, 2);
v___x_5374_ = lean_array_push(v_depIdxs_5337_, v_wsIdx_5370_);
if (v_isShared_5340_ == 0)
{
lean_ctor_set(v___x_5339_, 1, v___x_5374_);
lean_ctor_set(v___x_5339_, 0, v_a_5372_);
v___x_5376_ = v___x_5339_;
goto v_reusejp_5375_;
}
else
{
lean_object* v_reuseFailAlloc_5393_; 
v_reuseFailAlloc_5393_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5393_, 0, v_a_5372_);
lean_ctor_set(v_reuseFailAlloc_5393_, 1, v___x_5374_);
v___x_5376_ = v_reuseFailAlloc_5393_;
goto v_reusejp_5375_;
}
v_reusejp_5375_:
{
lean_object* v___x_5377_; uint8_t v___x_5378_; 
v___x_5377_ = lean_array_get_size(v_a_5373_);
v___x_5378_ = lean_nat_dec_lt(v___x_5347_, v___x_5377_);
if (v___x_5378_ == 0)
{
lean_object* v___x_5379_; 
lean_dec(v_a_5373_);
v___x_5379_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg(v_pkg_5324_, v___y_5325_, v___y_5326_, v_leanOpts_5327_, v_reconfigure_5328_, v_as_5329_, v___x_5344_, v_stop_5331_, v___x_5376_, v___y_5333_);
return v___x_5379_;
}
else
{
lean_object* v___x_5380_; size_t v___x_5381_; size_t v___x_5382_; lean_object* v___x_5383_; 
v___x_5380_ = lean_box(0);
v___x_5381_ = ((size_t)0ULL);
v___x_5382_ = lean_usize_of_nat(v___x_5377_);
v___x_5383_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3(v_a_5373_, v___x_5381_, v___x_5382_, v___x_5380_, v___y_5333_);
lean_dec(v_a_5373_);
if (lean_obj_tag(v___x_5383_) == 0)
{
lean_object* v___x_5384_; 
lean_dec_ref_known(v___x_5383_, 1);
v___x_5384_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg(v_pkg_5324_, v___y_5325_, v___y_5326_, v_leanOpts_5327_, v_reconfigure_5328_, v_as_5329_, v___x_5344_, v_stop_5331_, v___x_5376_, v___y_5333_);
return v___x_5384_;
}
else
{
lean_object* v_a_5385_; lean_object* v___x_5387_; uint8_t v_isShared_5388_; uint8_t v_isSharedCheck_5392_; 
lean_dec_ref(v___x_5376_);
lean_dec_ref(v_leanOpts_5327_);
lean_dec_ref(v___y_5326_);
lean_dec_ref(v_pkg_5324_);
v_a_5385_ = lean_ctor_get(v___x_5383_, 0);
v_isSharedCheck_5392_ = !lean_is_exclusive(v___x_5383_);
if (v_isSharedCheck_5392_ == 0)
{
v___x_5387_ = v___x_5383_;
v_isShared_5388_ = v_isSharedCheck_5392_;
goto v_resetjp_5386_;
}
else
{
lean_inc(v_a_5385_);
lean_dec(v___x_5383_);
v___x_5387_ = lean_box(0);
v_isShared_5388_ = v_isSharedCheck_5392_;
goto v_resetjp_5386_;
}
v_resetjp_5386_:
{
lean_object* v___x_5390_; 
if (v_isShared_5388_ == 0)
{
v___x_5390_ = v___x_5387_;
goto v_reusejp_5389_;
}
else
{
lean_object* v_reuseFailAlloc_5391_; 
v_reuseFailAlloc_5391_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5391_, 0, v_a_5385_);
v___x_5390_ = v_reuseFailAlloc_5391_;
goto v_reusejp_5389_;
}
v_reusejp_5389_:
{
return v___x_5390_;
}
}
}
}
}
}
else
{
lean_object* v_a_5394_; lean_object* v___x_5395_; uint8_t v___x_5396_; 
lean_del_object(v___x_5339_);
lean_dec_ref(v_depIdxs_5337_);
lean_dec_ref(v_leanOpts_5327_);
lean_dec_ref(v___y_5326_);
lean_dec_ref(v_pkg_5324_);
v_a_5394_ = lean_ctor_get(v___x_5371_, 1);
lean_inc(v_a_5394_);
lean_dec_ref_known(v___x_5371_, 2);
v___x_5395_ = lean_array_get_size(v_a_5394_);
v___x_5396_ = lean_nat_dec_lt(v___x_5347_, v___x_5395_);
if (v___x_5396_ == 0)
{
lean_object* v___x_5397_; lean_object* v___x_5399_; 
lean_dec(v_a_5394_);
v___x_5397_ = lean_box(0);
if (v_isShared_5368_ == 0)
{
lean_ctor_set_tag(v___x_5367_, 1);
lean_ctor_set(v___x_5367_, 0, v___x_5397_);
v___x_5399_ = v___x_5367_;
goto v_reusejp_5398_;
}
else
{
lean_object* v_reuseFailAlloc_5400_; 
v_reuseFailAlloc_5400_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5400_, 0, v___x_5397_);
v___x_5399_ = v_reuseFailAlloc_5400_;
goto v_reusejp_5398_;
}
v_reusejp_5398_:
{
return v___x_5399_;
}
}
else
{
lean_object* v___x_5401_; size_t v___x_5402_; size_t v___x_5403_; lean_object* v___x_5404_; 
lean_del_object(v___x_5367_);
v___x_5401_ = lean_box(0);
v___x_5402_ = ((size_t)0ULL);
v___x_5403_ = lean_usize_of_nat(v___x_5395_);
v___x_5404_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_reuseManifest_spec__3(v_a_5394_, v___x_5402_, v___x_5403_, v___x_5401_, v___y_5333_);
lean_dec(v_a_5394_);
if (lean_obj_tag(v___x_5404_) == 0)
{
lean_object* v___x_5406_; uint8_t v_isShared_5407_; uint8_t v_isSharedCheck_5411_; 
v_isSharedCheck_5411_ = !lean_is_exclusive(v___x_5404_);
if (v_isSharedCheck_5411_ == 0)
{
lean_object* v_unused_5412_; 
v_unused_5412_ = lean_ctor_get(v___x_5404_, 0);
lean_dec(v_unused_5412_);
v___x_5406_ = v___x_5404_;
v_isShared_5407_ = v_isSharedCheck_5411_;
goto v_resetjp_5405_;
}
else
{
lean_dec(v___x_5404_);
v___x_5406_ = lean_box(0);
v_isShared_5407_ = v_isSharedCheck_5411_;
goto v_resetjp_5405_;
}
v_resetjp_5405_:
{
lean_object* v___x_5409_; 
if (v_isShared_5407_ == 0)
{
lean_ctor_set_tag(v___x_5406_, 1);
lean_ctor_set(v___x_5406_, 0, v___x_5401_);
v___x_5409_ = v___x_5406_;
goto v_reusejp_5408_;
}
else
{
lean_object* v_reuseFailAlloc_5410_; 
v_reuseFailAlloc_5410_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5410_, 0, v___x_5401_);
v___x_5409_ = v_reuseFailAlloc_5410_;
goto v_reusejp_5408_;
}
v_reusejp_5408_:
{
return v___x_5409_;
}
}
}
else
{
lean_object* v_a_5413_; lean_object* v___x_5415_; uint8_t v_isShared_5416_; uint8_t v_isSharedCheck_5420_; 
v_a_5413_ = lean_ctor_get(v___x_5404_, 0);
v_isSharedCheck_5420_ = !lean_is_exclusive(v___x_5404_);
if (v_isSharedCheck_5420_ == 0)
{
v___x_5415_ = v___x_5404_;
v_isShared_5416_ = v_isSharedCheck_5420_;
goto v_resetjp_5414_;
}
else
{
lean_inc(v_a_5413_);
lean_dec(v___x_5404_);
v___x_5415_ = lean_box(0);
v_isShared_5416_ = v_isSharedCheck_5420_;
goto v_resetjp_5414_;
}
v_resetjp_5414_:
{
lean_object* v___x_5418_; 
if (v_isShared_5416_ == 0)
{
v___x_5418_ = v___x_5415_;
goto v_reusejp_5417_;
}
else
{
lean_object* v_reuseFailAlloc_5419_; 
v_reuseFailAlloc_5419_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5419_, 0, v_a_5413_);
v___x_5418_ = v_reuseFailAlloc_5419_;
goto v_reusejp_5417_;
}
v_reusejp_5417_:
{
return v___x_5418_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5422_; lean_object* v___x_5424_; uint8_t v_isShared_5425_; uint8_t v_isSharedCheck_5429_; 
lean_del_object(v___x_5339_);
lean_dec_ref(v_depIdxs_5337_);
lean_dec_ref(v_ws_5336_);
lean_dec_ref(v_leanOpts_5327_);
lean_dec_ref(v___y_5326_);
lean_dec_ref(v_pkg_5324_);
v_a_5422_ = lean_ctor_get(v___x_5364_, 0);
v_isSharedCheck_5429_ = !lean_is_exclusive(v___x_5364_);
if (v_isSharedCheck_5429_ == 0)
{
v___x_5424_ = v___x_5364_;
v_isShared_5425_ = v_isSharedCheck_5429_;
goto v_resetjp_5423_;
}
else
{
lean_inc(v_a_5422_);
lean_dec(v___x_5364_);
v___x_5424_ = lean_box(0);
v_isShared_5425_ = v_isSharedCheck_5429_;
goto v_resetjp_5423_;
}
v_resetjp_5423_:
{
lean_object* v___x_5427_; 
if (v_isShared_5425_ == 0)
{
v___x_5427_ = v___x_5424_;
goto v_reusejp_5426_;
}
else
{
lean_object* v_reuseFailAlloc_5428_; 
v_reuseFailAlloc_5428_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5428_, 0, v_a_5422_);
v___x_5427_ = v_reuseFailAlloc_5428_;
goto v_reusejp_5426_;
}
v_reusejp_5426_:
{
return v___x_5427_;
}
}
}
}
else
{
uint8_t v___x_5430_; 
lean_inc(v_baseName_5356_);
lean_inc(v_wsIdx_5355_);
lean_dec(v___x_5360_);
lean_del_object(v___x_5339_);
lean_dec_ref(v_depIdxs_5337_);
lean_dec_ref(v_ws_5336_);
lean_dec_ref(v_leanOpts_5327_);
lean_dec_ref(v___y_5326_);
lean_dec_ref(v_pkg_5324_);
v___x_5430_ = lean_nat_dec_eq(v_wsIdx_5355_, v___x_5347_);
lean_dec(v_wsIdx_5355_);
if (v___x_5430_ == 0)
{
lean_object* v___x_5431_; uint8_t v___x_5432_; lean_object* v___x_5433_; lean_object* v___x_5434_; lean_object* v___x_5435_; lean_object* v___x_5436_; lean_object* v___x_5437_; lean_object* v___x_5438_; lean_object* v___x_5439_; lean_object* v___x_5440_; uint8_t v___x_5441_; lean_object* v___x_5442_; lean_object* v___x_5443_; lean_object* v___x_5444_; lean_object* v___x_5445_; 
v___x_5431_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__0));
v___x_5432_ = 1;
lean_inc(v_name_5357_);
v___x_5433_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_5357_, v___x_5432_);
v___x_5434_ = lean_string_append(v___x_5431_, v___x_5433_);
lean_dec_ref(v___x_5433_);
v___x_5435_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__1));
v___x_5436_ = lean_string_append(v___x_5434_, v___x_5435_);
v___x_5437_ = l_Lean_Name_toString(v_baseName_5356_, v___x_5430_);
v___x_5438_ = lean_string_append(v___x_5436_, v___x_5437_);
lean_dec_ref(v___x_5437_);
v___x_5439_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__2));
v___x_5440_ = lean_string_append(v___x_5438_, v___x_5439_);
v___x_5441_ = 3;
v___x_5442_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5442_, 0, v___x_5440_);
lean_ctor_set_uint8(v___x_5442_, sizeof(void*)*1, v___x_5441_);
lean_inc_ref(v___y_5333_);
v___x_5443_ = lean_apply_2(v___y_5333_, v___x_5442_, lean_box(0));
v___x_5444_ = lean_box(0);
v___x_5445_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5445_, 0, v___x_5444_);
return v___x_5445_;
}
else
{
lean_object* v___x_5446_; lean_object* v___x_5447_; lean_object* v___x_5448_; lean_object* v___x_5449_; lean_object* v___x_5450_; lean_object* v___x_5451_; lean_object* v___x_5452_; lean_object* v___x_5453_; uint8_t v___x_5454_; lean_object* v___x_5455_; lean_object* v___x_5456_; lean_object* v___x_5457_; lean_object* v___x_5458_; 
lean_dec(v_baseName_5356_);
v___x_5446_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__0));
lean_inc(v_name_5357_);
v___x_5447_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_5357_, v___x_5430_);
v___x_5448_ = lean_string_append(v___x_5446_, v___x_5447_);
v___x_5449_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__3));
v___x_5450_ = lean_string_append(v___x_5448_, v___x_5449_);
v___x_5451_ = lean_string_append(v___x_5450_, v___x_5447_);
lean_dec_ref(v___x_5447_);
v___x_5452_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg___closed__4));
v___x_5453_ = lean_string_append(v___x_5451_, v___x_5452_);
v___x_5454_ = 3;
v___x_5455_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5455_, 0, v___x_5453_);
lean_ctor_set_uint8(v___x_5455_, sizeof(void*)*1, v___x_5454_);
lean_inc_ref(v___y_5333_);
v___x_5456_ = lean_apply_2(v___y_5333_, v___x_5455_, lean_box(0));
v___x_5457_ = lean_box(0);
v___x_5458_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5458_, 0, v___x_5457_);
return v___x_5458_;
}
}
}
else
{
lean_object* v___x_5459_; lean_object* v___x_5460_; lean_object* v___x_5461_; uint8_t v___x_5462_; lean_object* v___x_5463_; lean_object* v___x_5464_; lean_object* v___x_5465_; lean_object* v___x_5466_; 
lean_inc(v_baseName_5356_);
lean_del_object(v___x_5339_);
lean_dec_ref(v_depIdxs_5337_);
lean_dec_ref(v_ws_5336_);
lean_dec_ref(v_leanOpts_5327_);
lean_dec_ref(v___y_5326_);
lean_dec_ref(v_pkg_5324_);
v___x_5459_ = l_Lean_Name_toString(v_baseName_5356_, v___x_5335_);
v___x_5460_ = ((lean_object*)(l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___redArg___lam__6___closed__0));
v___x_5461_ = lean_string_append(v___x_5459_, v___x_5460_);
v___x_5462_ = 3;
v___x_5463_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5463_, 0, v___x_5461_);
lean_ctor_set_uint8(v___x_5463_, sizeof(void*)*1, v___x_5462_);
lean_inc_ref(v___y_5333_);
v___x_5464_ = lean_apply_2(v___y_5333_, v___x_5463_, lean_box(0));
v___x_5465_ = lean_box(0);
v___x_5466_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5466_, 0, v___x_5465_);
return v___x_5466_;
}
}
}
}
else
{
lean_object* v___x_5468_; 
lean_dec_ref(v_leanOpts_5327_);
lean_dec_ref(v___y_5326_);
lean_dec_ref(v_pkg_5324_);
v___x_5468_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5468_, 0, v_b_5332_);
return v___x_5468_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0___boxed(lean_object* v_start_5469_, lean_object* v_pkg_5470_, lean_object* v___y_5471_, lean_object* v___y_5472_, lean_object* v_leanOpts_5473_, lean_object* v_reconfigure_5474_, lean_object* v_as_5475_, lean_object* v_i_5476_, lean_object* v_stop_5477_, lean_object* v_b_5478_, lean_object* v___y_5479_, lean_object* v___y_5480_){
_start:
{
uint8_t v_reconfigure_boxed_5481_; size_t v_i_boxed_5482_; size_t v_stop_boxed_5483_; lean_object* v_res_5484_; 
v_reconfigure_boxed_5481_ = lean_unbox(v_reconfigure_5474_);
v_i_boxed_5482_ = lean_unbox_usize(v_i_5476_);
lean_dec(v_i_5476_);
v_stop_boxed_5483_ = lean_unbox_usize(v_stop_5477_);
lean_dec(v_stop_5477_);
v_res_5484_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0(v_start_5469_, v_pkg_5470_, v___y_5471_, v___y_5472_, v_leanOpts_5473_, v_reconfigure_boxed_5481_, v_as_5475_, v_i_boxed_5482_, v_stop_boxed_5483_, v_b_5478_, v___y_5479_);
lean_dec_ref(v___y_5479_);
lean_dec_ref(v_as_5475_);
lean_dec(v___y_5471_);
lean_dec(v_start_5469_);
return v_res_5484_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0___redArg___usize(lean_object* v___y_5485_, lean_object* v___y_5486_, lean_object* v_leanOpts_5487_, uint8_t v_reconfigure_5488_, lean_object* v_ws_5489_, size_t v_i_5490_, size_t v_next_5491_, lean_object* v___y_5492_){
_start:
{
lean_object* v_packages_5494_; lean_object* v_pkg_5495_; lean_object* v_depConfigs_5496_; lean_object* v_ws_5498_; lean_object* v_depIdxs_5499_; lean_object* v___y_5500_; lean_object* v_____x_5510_; lean_object* v___y_5511_; lean_object* v_start_5514_; lean_object* v___x_5515_; lean_object* v___x_5516_; lean_object* v_s_5517_; size_t v___x_5518_; size_t v___x_5519_; uint8_t v___x_5520_; 
v_packages_5494_ = lean_ctor_get(v_ws_5489_, 4);
v_pkg_5495_ = lean_array_uget(v_packages_5494_, v_i_5490_);
v_depConfigs_5496_ = lean_ctor_get(v_pkg_5495_, 12);
v_start_5514_ = lean_array_get_size(v_packages_5494_);
v___x_5515_ = lean_array_get_size(v_depConfigs_5496_);
v___x_5516_ = lean_mk_empty_array_with_capacity(v___x_5515_);
lean_inc_ref(v___x_5516_);
lean_inc_ref(v_ws_5489_);
v_s_5517_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_s_5517_, 0, v_ws_5489_);
lean_ctor_set(v_s_5517_, 1, v___x_5516_);
v___x_5518_ = ((size_t)0ULL);
v___x_5519_ = lean_array_size(v_depConfigs_5496_);
v___x_5520_ = lean_usize_dec_lt(v___x_5518_, v___x_5519_);
if (v___x_5520_ == 0)
{
uint8_t v___x_5521_; 
v___x_5521_ = lean_usize_dec_le(v___x_5519_, v___x_5519_);
if (v___x_5521_ == 0)
{
if (v___x_5520_ == 0)
{
lean_object* v_ws_5522_; lean_object* v_packages_5523_; size_t v___x_5524_; uint8_t v___x_5525_; 
lean_dec_ref_known(v_s_5517_, 2);
v_ws_5522_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_setDepIdxs___redArg(v_ws_5489_, v_pkg_5495_, v___x_5516_);
v_packages_5523_ = lean_ctor_get(v_ws_5522_, 4);
v___x_5524_ = lean_array_size(v_packages_5523_);
v___x_5525_ = lean_usize_dec_lt(v_next_5491_, v___x_5524_);
if (v___x_5525_ == 0)
{
lean_object* v___x_5526_; 
lean_dec_ref(v_leanOpts_5487_);
lean_dec_ref(v___y_5486_);
v___x_5526_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5526_, 0, v_ws_5522_);
return v___x_5526_;
}
else
{
size_t v___x_5527_; size_t v___x_5528_; 
v___x_5527_ = ((size_t)1ULL);
v___x_5528_ = lean_usize_add(v_next_5491_, v___x_5527_);
v_ws_5489_ = v_ws_5522_;
v_i_5490_ = v_next_5491_;
v_next_5491_ = v___x_5528_;
goto _start;
}
}
else
{
size_t v___x_5530_; lean_object* v___x_5531_; 
lean_dec_ref(v___x_5516_);
lean_dec_ref(v_ws_5489_);
v___x_5530_ = lean_usize_of_nat(v___x_5515_);
lean_inc_ref(v_leanOpts_5487_);
lean_inc_ref(v___y_5486_);
lean_inc(v_pkg_5495_);
v___x_5531_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0(v_start_5514_, v_pkg_5495_, v___y_5485_, v___y_5486_, v_leanOpts_5487_, v_reconfigure_5488_, v_depConfigs_5496_, v___x_5530_, v___x_5518_, v_s_5517_, v___y_5492_);
if (lean_obj_tag(v___x_5531_) == 0)
{
lean_object* v_a_5532_; 
v_a_5532_ = lean_ctor_get(v___x_5531_, 0);
lean_inc(v_a_5532_);
lean_dec_ref_known(v___x_5531_, 1);
v_____x_5510_ = v_a_5532_;
v___y_5511_ = v___y_5492_;
goto v___jp_5509_;
}
else
{
lean_object* v_a_5533_; lean_object* v___x_5535_; uint8_t v_isShared_5536_; uint8_t v_isSharedCheck_5540_; 
lean_dec(v_pkg_5495_);
lean_dec_ref(v_leanOpts_5487_);
lean_dec_ref(v___y_5486_);
v_a_5533_ = lean_ctor_get(v___x_5531_, 0);
v_isSharedCheck_5540_ = !lean_is_exclusive(v___x_5531_);
if (v_isSharedCheck_5540_ == 0)
{
v___x_5535_ = v___x_5531_;
v_isShared_5536_ = v_isSharedCheck_5540_;
goto v_resetjp_5534_;
}
else
{
lean_inc(v_a_5533_);
lean_dec(v___x_5531_);
v___x_5535_ = lean_box(0);
v_isShared_5536_ = v_isSharedCheck_5540_;
goto v_resetjp_5534_;
}
v_resetjp_5534_:
{
lean_object* v___x_5538_; 
if (v_isShared_5536_ == 0)
{
v___x_5538_ = v___x_5535_;
goto v_reusejp_5537_;
}
else
{
lean_object* v_reuseFailAlloc_5539_; 
v_reuseFailAlloc_5539_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5539_, 0, v_a_5533_);
v___x_5538_ = v_reuseFailAlloc_5539_;
goto v_reusejp_5537_;
}
v_reusejp_5537_:
{
return v___x_5538_;
}
}
}
}
}
else
{
if (v___x_5520_ == 0)
{
lean_dec_ref_known(v_s_5517_, 2);
v_ws_5498_ = v_ws_5489_;
v_depIdxs_5499_ = v___x_5516_;
v___y_5500_ = v___y_5492_;
goto v___jp_5497_;
}
else
{
size_t v___x_5541_; lean_object* v___x_5542_; 
lean_dec_ref(v___x_5516_);
lean_dec_ref(v_ws_5489_);
v___x_5541_ = lean_usize_of_nat(v___x_5515_);
lean_inc_ref(v_leanOpts_5487_);
lean_inc_ref(v___y_5486_);
lean_inc(v_pkg_5495_);
v___x_5542_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0(v_start_5514_, v_pkg_5495_, v___y_5485_, v___y_5486_, v_leanOpts_5487_, v_reconfigure_5488_, v_depConfigs_5496_, v___x_5541_, v___x_5518_, v_s_5517_, v___y_5492_);
if (lean_obj_tag(v___x_5542_) == 0)
{
lean_object* v_a_5543_; 
v_a_5543_ = lean_ctor_get(v___x_5542_, 0);
lean_inc(v_a_5543_);
lean_dec_ref_known(v___x_5542_, 1);
v_____x_5510_ = v_a_5543_;
v___y_5511_ = v___y_5492_;
goto v___jp_5509_;
}
else
{
lean_object* v_a_5544_; lean_object* v___x_5546_; uint8_t v_isShared_5547_; uint8_t v_isSharedCheck_5551_; 
lean_dec(v_pkg_5495_);
lean_dec_ref(v_leanOpts_5487_);
lean_dec_ref(v___y_5486_);
v_a_5544_ = lean_ctor_get(v___x_5542_, 0);
v_isSharedCheck_5551_ = !lean_is_exclusive(v___x_5542_);
if (v_isSharedCheck_5551_ == 0)
{
v___x_5546_ = v___x_5542_;
v_isShared_5547_ = v_isSharedCheck_5551_;
goto v_resetjp_5545_;
}
else
{
lean_inc(v_a_5544_);
lean_dec(v___x_5542_);
v___x_5546_ = lean_box(0);
v_isShared_5547_ = v_isSharedCheck_5551_;
goto v_resetjp_5545_;
}
v_resetjp_5545_:
{
lean_object* v___x_5549_; 
if (v_isShared_5547_ == 0)
{
v___x_5549_ = v___x_5546_;
goto v_reusejp_5548_;
}
else
{
lean_object* v_reuseFailAlloc_5550_; 
v_reuseFailAlloc_5550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5550_, 0, v_a_5544_);
v___x_5549_ = v_reuseFailAlloc_5550_;
goto v_reusejp_5548_;
}
v_reusejp_5548_:
{
return v___x_5549_;
}
}
}
}
}
}
else
{
size_t v___x_5552_; lean_object* v___x_5553_; 
lean_dec_ref(v___x_5516_);
lean_dec_ref(v_ws_5489_);
v___x_5552_ = lean_usize_of_nat(v___x_5515_);
lean_inc_ref(v_leanOpts_5487_);
lean_inc_ref(v___y_5486_);
lean_inc(v_pkg_5495_);
v___x_5553_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0(v_start_5514_, v_pkg_5495_, v___y_5485_, v___y_5486_, v_leanOpts_5487_, v_reconfigure_5488_, v_depConfigs_5496_, v___x_5552_, v___x_5518_, v_s_5517_, v___y_5492_);
if (lean_obj_tag(v___x_5553_) == 0)
{
lean_object* v_a_5554_; 
v_a_5554_ = lean_ctor_get(v___x_5553_, 0);
lean_inc(v_a_5554_);
lean_dec_ref_known(v___x_5553_, 1);
v_____x_5510_ = v_a_5554_;
v___y_5511_ = v___y_5492_;
goto v___jp_5509_;
}
else
{
lean_object* v_a_5555_; lean_object* v___x_5557_; uint8_t v_isShared_5558_; uint8_t v_isSharedCheck_5562_; 
lean_dec(v_pkg_5495_);
lean_dec_ref(v_leanOpts_5487_);
lean_dec_ref(v___y_5486_);
v_a_5555_ = lean_ctor_get(v___x_5553_, 0);
v_isSharedCheck_5562_ = !lean_is_exclusive(v___x_5553_);
if (v_isSharedCheck_5562_ == 0)
{
v___x_5557_ = v___x_5553_;
v_isShared_5558_ = v_isSharedCheck_5562_;
goto v_resetjp_5556_;
}
else
{
lean_inc(v_a_5555_);
lean_dec(v___x_5553_);
v___x_5557_ = lean_box(0);
v_isShared_5558_ = v_isSharedCheck_5562_;
goto v_resetjp_5556_;
}
v_resetjp_5556_:
{
lean_object* v___x_5560_; 
if (v_isShared_5558_ == 0)
{
v___x_5560_ = v___x_5557_;
goto v_reusejp_5559_;
}
else
{
lean_object* v_reuseFailAlloc_5561_; 
v_reuseFailAlloc_5561_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5561_, 0, v_a_5555_);
v___x_5560_ = v_reuseFailAlloc_5561_;
goto v_reusejp_5559_;
}
v_reusejp_5559_:
{
return v___x_5560_;
}
}
}
}
v___jp_5497_:
{
lean_object* v_ws_5501_; lean_object* v_packages_5502_; size_t v___x_5503_; uint8_t v___x_5504_; 
v_ws_5501_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_setDepIdxs___redArg(v_ws_5498_, v_pkg_5495_, v_depIdxs_5499_);
v_packages_5502_ = lean_ctor_get(v_ws_5501_, 4);
v___x_5503_ = lean_array_size(v_packages_5502_);
v___x_5504_ = lean_usize_dec_lt(v_next_5491_, v___x_5503_);
if (v___x_5504_ == 0)
{
lean_object* v___x_5505_; 
lean_dec_ref(v_leanOpts_5487_);
lean_dec_ref(v___y_5486_);
v___x_5505_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5505_, 0, v_ws_5501_);
return v___x_5505_;
}
else
{
size_t v___x_5506_; size_t v___x_5507_; 
v___x_5506_ = ((size_t)1ULL);
v___x_5507_ = lean_usize_add(v_next_5491_, v___x_5506_);
v_ws_5489_ = v_ws_5501_;
v_i_5490_ = v_next_5491_;
v_next_5491_ = v___x_5507_;
v___y_5492_ = v___y_5500_;
goto _start;
}
}
v___jp_5509_:
{
lean_object* v_ws_5512_; lean_object* v_depIdxs_5513_; 
v_ws_5512_ = lean_ctor_get(v_____x_5510_, 0);
lean_inc_ref(v_ws_5512_);
v_depIdxs_5513_ = lean_ctor_get(v_____x_5510_, 1);
lean_inc_ref(v_depIdxs_5513_);
lean_dec_ref(v_____x_5510_);
v_ws_5498_ = v_ws_5512_;
v_depIdxs_5499_ = v_depIdxs_5513_;
v___y_5500_ = v___y_5511_;
goto v___jp_5497_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0___redArg(lean_object* v___y_5563_, lean_object* v___y_5564_, lean_object* v_leanOpts_5565_, uint8_t v_reconfigure_5566_, lean_object* v_ws_5567_, lean_object* v_i_5568_, lean_object* v_next_5569_, lean_object* v___y_5570_){
_start:
{
uint8_t v___x_5644_; 
v___x_5644_ = lean_is_scalar(v_i_5568_);
if (v___x_5644_ == 0)
{
goto v___jp_5572_;
}
else
{
uint8_t v___x_5645_; 
v___x_5645_ = lean_is_scalar(v_next_5569_);
if (v___x_5645_ == 0)
{
goto v___jp_5572_;
}
else
{
size_t v___x_5646_; size_t v___x_5647_; lean_object* v___x_5648_; 
v___x_5646_ = lean_usize_of_nat(v_i_5568_);
lean_dec(v_i_5568_);
v___x_5647_ = lean_usize_of_nat(v_next_5569_);
lean_dec(v_next_5569_);
v___x_5648_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0___redArg___usize(v___y_5563_, v___y_5564_, v_leanOpts_5565_, v_reconfigure_5566_, v_ws_5567_, v___x_5646_, v___x_5647_, v___y_5570_);
return v___x_5648_;
}
}
v___jp_5572_:
{
lean_object* v_packages_5573_; lean_object* v_pkg_5574_; lean_object* v_depConfigs_5575_; lean_object* v_ws_5577_; lean_object* v_depIdxs_5578_; lean_object* v___y_5579_; lean_object* v_____x_5589_; lean_object* v___y_5590_; lean_object* v_start_5593_; lean_object* v___x_5594_; lean_object* v___x_5595_; lean_object* v_s_5596_; lean_object* v___x_5597_; uint8_t v___x_5598_; 
v_packages_5573_ = lean_ctor_get(v_ws_5567_, 4);
v_pkg_5574_ = lean_array_fget(v_packages_5573_, v_i_5568_);
lean_dec(v_i_5568_);
v_depConfigs_5575_ = lean_ctor_get(v_pkg_5574_, 12);
v_start_5593_ = lean_array_get_size(v_packages_5573_);
v___x_5594_ = lean_array_get_size(v_depConfigs_5575_);
v___x_5595_ = lean_mk_empty_array_with_capacity(v___x_5594_);
lean_inc_ref(v___x_5595_);
lean_inc_ref(v_ws_5567_);
v_s_5596_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_s_5596_, 0, v_ws_5567_);
lean_ctor_set(v_s_5596_, 1, v___x_5595_);
v___x_5597_ = lean_unsigned_to_nat(0u);
v___x_5598_ = lean_nat_dec_lt(v___x_5597_, v___x_5594_);
if (v___x_5598_ == 0)
{
uint8_t v___x_5599_; 
v___x_5599_ = lean_nat_dec_le(v___x_5594_, v___x_5594_);
if (v___x_5599_ == 0)
{
if (v___x_5598_ == 0)
{
lean_object* v_ws_5600_; lean_object* v_packages_5601_; lean_object* v___x_5602_; uint8_t v___x_5603_; 
lean_dec_ref_known(v_s_5596_, 2);
v_ws_5600_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_setDepIdxs___redArg(v_ws_5567_, v_pkg_5574_, v___x_5595_);
v_packages_5601_ = lean_ctor_get(v_ws_5600_, 4);
v___x_5602_ = lean_array_get_size(v_packages_5601_);
v___x_5603_ = lean_nat_dec_lt(v_next_5569_, v___x_5602_);
if (v___x_5603_ == 0)
{
lean_object* v___x_5604_; 
lean_dec(v_next_5569_);
lean_dec_ref(v_leanOpts_5565_);
lean_dec_ref(v___y_5564_);
v___x_5604_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5604_, 0, v_ws_5600_);
return v___x_5604_;
}
else
{
lean_object* v___x_5605_; lean_object* v___x_5606_; 
v___x_5605_ = lean_unsigned_to_nat(1u);
v___x_5606_ = lean_nat_add(v_next_5569_, v___x_5605_);
v_ws_5567_ = v_ws_5600_;
v_i_5568_ = v_next_5569_;
v_next_5569_ = v___x_5606_;
goto _start;
}
}
else
{
size_t v___x_5608_; size_t v___x_5609_; lean_object* v___x_5610_; 
lean_dec_ref(v___x_5595_);
lean_dec_ref(v_ws_5567_);
v___x_5608_ = lean_usize_of_nat(v___x_5594_);
v___x_5609_ = ((size_t)0ULL);
lean_inc_ref(v_leanOpts_5565_);
lean_inc_ref(v___y_5564_);
lean_inc(v_pkg_5574_);
v___x_5610_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0(v_start_5593_, v_pkg_5574_, v___y_5563_, v___y_5564_, v_leanOpts_5565_, v_reconfigure_5566_, v_depConfigs_5575_, v___x_5608_, v___x_5609_, v_s_5596_, v___y_5570_);
if (lean_obj_tag(v___x_5610_) == 0)
{
lean_object* v_a_5611_; 
v_a_5611_ = lean_ctor_get(v___x_5610_, 0);
lean_inc(v_a_5611_);
lean_dec_ref_known(v___x_5610_, 1);
v_____x_5589_ = v_a_5611_;
v___y_5590_ = v___y_5570_;
goto v___jp_5588_;
}
else
{
lean_object* v_a_5612_; lean_object* v___x_5614_; uint8_t v_isShared_5615_; uint8_t v_isSharedCheck_5619_; 
lean_dec(v_pkg_5574_);
lean_dec(v_next_5569_);
lean_dec_ref(v_leanOpts_5565_);
lean_dec_ref(v___y_5564_);
v_a_5612_ = lean_ctor_get(v___x_5610_, 0);
v_isSharedCheck_5619_ = !lean_is_exclusive(v___x_5610_);
if (v_isSharedCheck_5619_ == 0)
{
v___x_5614_ = v___x_5610_;
v_isShared_5615_ = v_isSharedCheck_5619_;
goto v_resetjp_5613_;
}
else
{
lean_inc(v_a_5612_);
lean_dec(v___x_5610_);
v___x_5614_ = lean_box(0);
v_isShared_5615_ = v_isSharedCheck_5619_;
goto v_resetjp_5613_;
}
v_resetjp_5613_:
{
lean_object* v___x_5617_; 
if (v_isShared_5615_ == 0)
{
v___x_5617_ = v___x_5614_;
goto v_reusejp_5616_;
}
else
{
lean_object* v_reuseFailAlloc_5618_; 
v_reuseFailAlloc_5618_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5618_, 0, v_a_5612_);
v___x_5617_ = v_reuseFailAlloc_5618_;
goto v_reusejp_5616_;
}
v_reusejp_5616_:
{
return v___x_5617_;
}
}
}
}
}
else
{
if (v___x_5598_ == 0)
{
lean_dec_ref_known(v_s_5596_, 2);
v_ws_5577_ = v_ws_5567_;
v_depIdxs_5578_ = v___x_5595_;
v___y_5579_ = v___y_5570_;
goto v___jp_5576_;
}
else
{
size_t v___x_5620_; size_t v___x_5621_; lean_object* v___x_5622_; 
lean_dec_ref(v___x_5595_);
lean_dec_ref(v_ws_5567_);
v___x_5620_ = lean_usize_of_nat(v___x_5594_);
v___x_5621_ = ((size_t)0ULL);
lean_inc_ref(v_leanOpts_5565_);
lean_inc_ref(v___y_5564_);
lean_inc(v_pkg_5574_);
v___x_5622_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0(v_start_5593_, v_pkg_5574_, v___y_5563_, v___y_5564_, v_leanOpts_5565_, v_reconfigure_5566_, v_depConfigs_5575_, v___x_5620_, v___x_5621_, v_s_5596_, v___y_5570_);
if (lean_obj_tag(v___x_5622_) == 0)
{
lean_object* v_a_5623_; 
v_a_5623_ = lean_ctor_get(v___x_5622_, 0);
lean_inc(v_a_5623_);
lean_dec_ref_known(v___x_5622_, 1);
v_____x_5589_ = v_a_5623_;
v___y_5590_ = v___y_5570_;
goto v___jp_5588_;
}
else
{
lean_object* v_a_5624_; lean_object* v___x_5626_; uint8_t v_isShared_5627_; uint8_t v_isSharedCheck_5631_; 
lean_dec(v_pkg_5574_);
lean_dec(v_next_5569_);
lean_dec_ref(v_leanOpts_5565_);
lean_dec_ref(v___y_5564_);
v_a_5624_ = lean_ctor_get(v___x_5622_, 0);
v_isSharedCheck_5631_ = !lean_is_exclusive(v___x_5622_);
if (v_isSharedCheck_5631_ == 0)
{
v___x_5626_ = v___x_5622_;
v_isShared_5627_ = v_isSharedCheck_5631_;
goto v_resetjp_5625_;
}
else
{
lean_inc(v_a_5624_);
lean_dec(v___x_5622_);
v___x_5626_ = lean_box(0);
v_isShared_5627_ = v_isSharedCheck_5631_;
goto v_resetjp_5625_;
}
v_resetjp_5625_:
{
lean_object* v___x_5629_; 
if (v_isShared_5627_ == 0)
{
v___x_5629_ = v___x_5626_;
goto v_reusejp_5628_;
}
else
{
lean_object* v_reuseFailAlloc_5630_; 
v_reuseFailAlloc_5630_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5630_, 0, v_a_5624_);
v___x_5629_ = v_reuseFailAlloc_5630_;
goto v_reusejp_5628_;
}
v_reusejp_5628_:
{
return v___x_5629_;
}
}
}
}
}
}
else
{
size_t v___x_5632_; size_t v___x_5633_; lean_object* v___x_5634_; 
lean_dec_ref(v___x_5595_);
lean_dec_ref(v_ws_5567_);
v___x_5632_ = lean_usize_of_nat(v___x_5594_);
v___x_5633_ = ((size_t)0ULL);
lean_inc_ref(v_leanOpts_5565_);
lean_inc_ref(v___y_5564_);
lean_inc(v_pkg_5574_);
v___x_5634_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0(v_start_5593_, v_pkg_5574_, v___y_5563_, v___y_5564_, v_leanOpts_5565_, v_reconfigure_5566_, v_depConfigs_5575_, v___x_5632_, v___x_5633_, v_s_5596_, v___y_5570_);
if (lean_obj_tag(v___x_5634_) == 0)
{
lean_object* v_a_5635_; 
v_a_5635_ = lean_ctor_get(v___x_5634_, 0);
lean_inc(v_a_5635_);
lean_dec_ref_known(v___x_5634_, 1);
v_____x_5589_ = v_a_5635_;
v___y_5590_ = v___y_5570_;
goto v___jp_5588_;
}
else
{
lean_object* v_a_5636_; lean_object* v___x_5638_; uint8_t v_isShared_5639_; uint8_t v_isSharedCheck_5643_; 
lean_dec(v_pkg_5574_);
lean_dec(v_next_5569_);
lean_dec_ref(v_leanOpts_5565_);
lean_dec_ref(v___y_5564_);
v_a_5636_ = lean_ctor_get(v___x_5634_, 0);
v_isSharedCheck_5643_ = !lean_is_exclusive(v___x_5634_);
if (v_isSharedCheck_5643_ == 0)
{
v___x_5638_ = v___x_5634_;
v_isShared_5639_ = v_isSharedCheck_5643_;
goto v_resetjp_5637_;
}
else
{
lean_inc(v_a_5636_);
lean_dec(v___x_5634_);
v___x_5638_ = lean_box(0);
v_isShared_5639_ = v_isSharedCheck_5643_;
goto v_resetjp_5637_;
}
v_resetjp_5637_:
{
lean_object* v___x_5641_; 
if (v_isShared_5639_ == 0)
{
v___x_5641_ = v___x_5638_;
goto v_reusejp_5640_;
}
else
{
lean_object* v_reuseFailAlloc_5642_; 
v_reuseFailAlloc_5642_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5642_, 0, v_a_5636_);
v___x_5641_ = v_reuseFailAlloc_5642_;
goto v_reusejp_5640_;
}
v_reusejp_5640_:
{
return v___x_5641_;
}
}
}
}
v___jp_5576_:
{
lean_object* v_ws_5580_; lean_object* v_packages_5581_; lean_object* v___x_5582_; uint8_t v___x_5583_; 
v_ws_5580_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_setDepIdxs___redArg(v_ws_5577_, v_pkg_5574_, v_depIdxs_5578_);
v_packages_5581_ = lean_ctor_get(v_ws_5580_, 4);
v___x_5582_ = lean_array_get_size(v_packages_5581_);
v___x_5583_ = lean_nat_dec_lt(v_next_5569_, v___x_5582_);
if (v___x_5583_ == 0)
{
lean_object* v___x_5584_; 
lean_dec(v_next_5569_);
lean_dec_ref(v_leanOpts_5565_);
lean_dec_ref(v___y_5564_);
v___x_5584_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5584_, 0, v_ws_5580_);
return v___x_5584_;
}
else
{
lean_object* v___x_5585_; lean_object* v___x_5586_; 
v___x_5585_ = lean_unsigned_to_nat(1u);
v___x_5586_ = lean_nat_add(v_next_5569_, v___x_5585_);
v_ws_5567_ = v_ws_5580_;
v_i_5568_ = v_next_5569_;
v_next_5569_ = v___x_5586_;
v___y_5570_ = v___y_5579_;
goto _start;
}
}
v___jp_5588_:
{
lean_object* v_ws_5591_; lean_object* v_depIdxs_5592_; 
v_ws_5591_ = lean_ctor_get(v_____x_5589_, 0);
lean_inc_ref(v_ws_5591_);
v_depIdxs_5592_ = lean_ctor_get(v_____x_5589_, 1);
lean_inc_ref(v_depIdxs_5592_);
lean_dec_ref(v_____x_5589_);
v_ws_5577_ = v_ws_5591_;
v_depIdxs_5578_ = v_depIdxs_5592_;
v___y_5579_ = v___y_5590_;
goto v___jp_5576_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0___redArg___usize___boxed(lean_object* v___y_5649_, lean_object* v___y_5650_, lean_object* v_leanOpts_5651_, lean_object* v_reconfigure_5652_, lean_object* v_ws_5653_, lean_object* v_i_5654_, lean_object* v_next_5655_, lean_object* v___y_5656_, lean_object* v___y_5657_){
_start:
{
uint8_t v_reconfigure_boxed_5658_; size_t v_i_boxed_5659_; size_t v_next_boxed_5660_; lean_object* v_res_5661_; 
v_reconfigure_boxed_5658_ = lean_unbox(v_reconfigure_5652_);
v_i_boxed_5659_ = lean_unbox_usize(v_i_5654_);
lean_dec(v_i_5654_);
v_next_boxed_5660_ = lean_unbox_usize(v_next_5655_);
lean_dec(v_next_5655_);
v_res_5661_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0___redArg___usize(v___y_5649_, v___y_5650_, v_leanOpts_5651_, v_reconfigure_boxed_5658_, v_ws_5653_, v_i_boxed_5659_, v_next_boxed_5660_, v___y_5656_);
lean_dec_ref(v___y_5656_);
lean_dec(v___y_5649_);
return v_res_5661_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0___redArg___boxed(lean_object* v___y_5662_, lean_object* v___y_5663_, lean_object* v_leanOpts_5664_, lean_object* v_reconfigure_5665_, lean_object* v_ws_5666_, lean_object* v_i_5667_, lean_object* v_next_5668_, lean_object* v___y_5669_, lean_object* v___y_5670_){
_start:
{
uint8_t v_reconfigure_boxed_5671_; lean_object* v_res_5672_; 
v_reconfigure_boxed_5671_ = lean_unbox(v_reconfigure_5665_);
v_res_5672_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0___redArg(v___y_5662_, v___y_5663_, v_leanOpts_5664_, v_reconfigure_boxed_5671_, v_ws_5666_, v_i_5667_, v_next_5668_, v___y_5669_);
lean_dec_ref(v___y_5669_);
lean_dec(v___y_5662_);
return v_res_5672_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_materializeDeps_spec__1_spec__2(lean_object* v_as_5673_, size_t v_i_5674_, size_t v_stop_5675_, lean_object* v_b_5676_){
_start:
{
uint8_t v___x_5677_; 
v___x_5677_ = lean_usize_dec_eq(v_i_5674_, v_stop_5675_);
if (v___x_5677_ == 0)
{
lean_object* v___x_5678_; lean_object* v_name_5679_; lean_object* v___x_5680_; size_t v___x_5681_; size_t v___x_5682_; 
v___x_5678_ = lean_array_uget_borrowed(v_as_5673_, v_i_5674_);
v_name_5679_ = lean_ctor_get(v___x_5678_, 0);
lean_inc(v___x_5678_);
lean_inc(v_name_5679_);
v___x_5680_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_name_5679_, v___x_5678_, v_b_5676_);
v___x_5681_ = ((size_t)1ULL);
v___x_5682_ = lean_usize_add(v_i_5674_, v___x_5681_);
v_i_5674_ = v___x_5682_;
v_b_5676_ = v___x_5680_;
goto _start;
}
else
{
return v_b_5676_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_materializeDeps_spec__1_spec__2___boxed(lean_object* v_as_5684_, lean_object* v_i_5685_, lean_object* v_stop_5686_, lean_object* v_b_5687_){
_start:
{
size_t v_i_boxed_5688_; size_t v_stop_boxed_5689_; lean_object* v_res_5690_; 
v_i_boxed_5688_ = lean_unbox_usize(v_i_5685_);
lean_dec(v_i_5685_);
v_stop_boxed_5689_ = lean_unbox_usize(v_stop_5686_);
lean_dec(v_stop_5686_);
v_res_5690_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_materializeDeps_spec__1_spec__2(v_as_5684_, v_i_boxed_5688_, v_stop_boxed_5689_, v_b_5687_);
lean_dec_ref(v_as_5684_);
return v_res_5690_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_materializeDeps_spec__1(lean_object* v_as_5691_, size_t v_i_5692_, size_t v_stop_5693_, lean_object* v_b_5694_){
_start:
{
uint8_t v___x_5695_; 
v___x_5695_ = lean_usize_dec_eq(v_i_5692_, v_stop_5693_);
if (v___x_5695_ == 0)
{
lean_object* v___x_5696_; lean_object* v_name_5697_; lean_object* v___x_5698_; size_t v___x_5699_; size_t v___x_5700_; lean_object* v___x_5701_; 
v___x_5696_ = lean_array_uget_borrowed(v_as_5691_, v_i_5692_);
v_name_5697_ = lean_ctor_get(v___x_5696_, 0);
lean_inc(v___x_5696_);
lean_inc(v_name_5697_);
v___x_5698_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_name_5697_, v___x_5696_, v_b_5694_);
v___x_5699_ = ((size_t)1ULL);
v___x_5700_ = lean_usize_add(v_i_5692_, v___x_5699_);
v___x_5701_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_materializeDeps_spec__1_spec__2(v_as_5691_, v___x_5700_, v_stop_5693_, v___x_5698_);
return v___x_5701_;
}
else
{
return v_b_5694_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_materializeDeps_spec__1___boxed(lean_object* v_as_5702_, lean_object* v_i_5703_, lean_object* v_stop_5704_, lean_object* v_b_5705_){
_start:
{
size_t v_i_boxed_5706_; size_t v_stop_boxed_5707_; lean_object* v_res_5708_; 
v_i_boxed_5706_ = lean_unbox_usize(v_i_5703_);
lean_dec(v_i_5703_);
v_stop_boxed_5707_ = lean_unbox_usize(v_stop_5704_);
lean_dec(v_stop_5704_);
v_res_5708_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_materializeDeps_spec__1(v_as_5702_, v_i_boxed_5706_, v_stop_boxed_5707_, v_b_5705_);
lean_dec_ref(v_as_5702_);
return v_res_5708_;
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_materializeDeps(lean_object* v_ws_5718_, lean_object* v_manifest_5719_, lean_object* v_leanOpts_5720_, uint8_t v_reconfigure_5721_, lean_object* v_overrides_5722_, lean_object* v_a_5723_){
_start:
{
lean_object* v_packagesDir_x3f_5725_; lean_object* v_packages_5726_; lean_object* v___y_5728_; lean_object* v___y_5729_; lean_object* v___y_5730_; lean_object* v___y_5731_; lean_object* v___y_5732_; lean_object* v___y_5745_; lean_object* v___y_5746_; lean_object* v___y_5747_; lean_object* v___y_5748_; lean_object* v___y_5749_; lean_object* v___y_5750_; lean_object* v___y_5751_; lean_object* v___y_5759_; lean_object* v___y_5760_; lean_object* v___y_5761_; lean_object* v___y_5762_; lean_object* v___y_5763_; lean_object* v___y_5764_; lean_object* v___y_5765_; lean_object* v___y_5772_; lean_object* v___y_5773_; lean_object* v___y_5774_; lean_object* v___y_5775_; lean_object* v___y_5815_; lean_object* v___y_5816_; lean_object* v___y_5825_; lean_object* v___x_5833_; lean_object* v___x_5834_; uint8_t v___x_5835_; 
v_packagesDir_x3f_5725_ = lean_ctor_get(v_manifest_5719_, 2);
lean_inc(v_packagesDir_x3f_5725_);
v_packages_5726_ = lean_ctor_get(v_manifest_5719_, 3);
lean_inc_ref(v_packages_5726_);
lean_dec_ref(v_manifest_5719_);
v___x_5833_ = lean_array_get_size(v_packages_5726_);
v___x_5834_ = lean_unsigned_to_nat(0u);
v___x_5835_ = lean_nat_dec_eq(v___x_5833_, v___x_5834_);
if (v___x_5835_ == 0)
{
lean_object* v_packages_5836_; lean_object* v___x_5837_; lean_object* v_config_5838_; lean_object* v_toWorkspaceConfig_5839_; lean_object* v___x_5840_; lean_object* v___x_5841_; lean_object* v___x_5842_; uint8_t v___x_5843_; 
v_packages_5836_ = lean_ctor_get(v_ws_5718_, 4);
v___x_5837_ = lean_array_fget_borrowed(v_packages_5836_, v___x_5834_);
v_config_5838_ = lean_ctor_get(v___x_5837_, 6);
v_toWorkspaceConfig_5839_ = lean_ctor_get(v_config_5838_, 0);
lean_inc_ref(v_toWorkspaceConfig_5839_);
v___x_5840_ = l_System_FilePath_normalize(v_toWorkspaceConfig_5839_);
v___x_5841_ = l_Lake_mkRelPathString(v___x_5840_);
v___x_5842_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5842_, 0, v___x_5841_);
v___x_5843_ = l_instBEqOption_beq___at___00Lake_Workspace_materializeDeps_spec__2(v_packagesDir_x3f_5725_, v___x_5842_);
lean_dec_ref_known(v___x_5842_, 1);
if (v___x_5843_ == 0)
{
lean_object* v___x_5844_; lean_object* v___x_5845_; 
v___x_5844_ = ((lean_object*)(l_Lake_Workspace_materializeDeps___closed__4));
lean_inc_ref(v_a_5723_);
v___x_5845_ = lean_apply_2(v_a_5723_, v___x_5844_, lean_box(0));
v___y_5825_ = v_a_5723_;
goto v___jp_5824_;
}
else
{
v___y_5825_ = v_a_5723_;
goto v___jp_5824_;
}
}
else
{
v___y_5825_ = v_a_5723_;
goto v___jp_5824_;
}
v___jp_5727_:
{
lean_object* v___x_5733_; lean_object* v___x_5734_; 
v___x_5733_ = lean_array_get_size(v___y_5728_);
lean_dec_ref(v___y_5728_);
v___x_5734_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0___redArg(v___y_5732_, v___y_5731_, v_leanOpts_5720_, v_reconfigure_5721_, v_ws_5718_, v___y_5730_, v___x_5733_, v___y_5729_);
lean_dec(v___y_5732_);
if (lean_obj_tag(v___x_5734_) == 0)
{
lean_object* v_a_5735_; lean_object* v___x_5737_; uint8_t v_isShared_5738_; uint8_t v_isSharedCheck_5743_; 
v_a_5735_ = lean_ctor_get(v___x_5734_, 0);
v_isSharedCheck_5743_ = !lean_is_exclusive(v___x_5734_);
if (v_isSharedCheck_5743_ == 0)
{
v___x_5737_ = v___x_5734_;
v_isShared_5738_ = v_isSharedCheck_5743_;
goto v_resetjp_5736_;
}
else
{
lean_inc(v_a_5735_);
lean_dec(v___x_5734_);
v___x_5737_ = lean_box(0);
v_isShared_5738_ = v_isSharedCheck_5743_;
goto v_resetjp_5736_;
}
v_resetjp_5736_:
{
lean_object* v___x_5739_; lean_object* v___x_5741_; 
v___x_5739_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_updateDepPkgs(v_a_5735_);
if (v_isShared_5738_ == 0)
{
lean_ctor_set(v___x_5737_, 0, v___x_5739_);
v___x_5741_ = v___x_5737_;
goto v_reusejp_5740_;
}
else
{
lean_object* v_reuseFailAlloc_5742_; 
v_reuseFailAlloc_5742_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5742_, 0, v___x_5739_);
v___x_5741_ = v_reuseFailAlloc_5742_;
goto v_reusejp_5740_;
}
v_reusejp_5740_:
{
return v___x_5741_;
}
}
}
else
{
return v___x_5734_;
}
}
v___jp_5744_:
{
if (lean_obj_tag(v___y_5751_) == 0)
{
lean_dec_ref(v___y_5748_);
v___y_5728_ = v___y_5745_;
v___y_5729_ = v___y_5746_;
v___y_5730_ = v___y_5747_;
v___y_5731_ = v___y_5750_;
v___y_5732_ = v___y_5751_;
goto v___jp_5727_;
}
else
{
lean_object* v___x_5752_; uint8_t v___x_5753_; 
v___x_5752_ = lean_array_get_size(v___y_5748_);
lean_dec_ref(v___y_5748_);
v___x_5753_ = lean_nat_dec_eq(v___x_5752_, v___y_5749_);
if (v___x_5753_ == 0)
{
lean_object* v___x_5754_; lean_object* v___x_5755_; lean_object* v___x_5756_; lean_object* v___x_5757_; 
lean_dec_ref(v___y_5750_);
lean_dec(v___y_5747_);
lean_dec_ref(v___y_5745_);
lean_dec_ref(v_leanOpts_5720_);
lean_dec_ref(v_ws_5718_);
v___x_5754_ = ((lean_object*)(l_Lake_Workspace_materializeDeps___closed__1));
lean_inc_ref(v___y_5746_);
v___x_5755_ = lean_apply_2(v___y_5746_, v___x_5754_, lean_box(0));
v___x_5756_ = lean_box(0);
v___x_5757_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5757_, 0, v___x_5756_);
return v___x_5757_;
}
else
{
v___y_5728_ = v___y_5745_;
v___y_5729_ = v___y_5746_;
v___y_5730_ = v___y_5747_;
v___y_5731_ = v___y_5750_;
v___y_5732_ = v___y_5751_;
goto v___jp_5727_;
}
}
}
v___jp_5758_:
{
lean_object* v___x_5766_; uint8_t v___x_5767_; 
v___x_5766_ = lean_array_get_size(v_overrides_5722_);
v___x_5767_ = lean_nat_dec_lt(v___y_5764_, v___x_5766_);
if (v___x_5767_ == 0)
{
v___y_5745_ = v___y_5759_;
v___y_5746_ = v___y_5760_;
v___y_5747_ = v___y_5761_;
v___y_5748_ = v___y_5762_;
v___y_5749_ = v___y_5764_;
v___y_5750_ = v___y_5763_;
v___y_5751_ = v___y_5765_;
goto v___jp_5744_;
}
else
{
size_t v___x_5768_; size_t v___x_5769_; lean_object* v___x_5770_; 
v___x_5768_ = ((size_t)0ULL);
v___x_5769_ = lean_usize_of_nat(v___x_5766_);
v___x_5770_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_materializeDeps_spec__1(v_overrides_5722_, v___x_5768_, v___x_5769_, v___y_5765_);
v___y_5745_ = v___y_5759_;
v___y_5746_ = v___y_5760_;
v___y_5747_ = v___y_5761_;
v___y_5748_ = v___y_5762_;
v___y_5749_ = v___y_5764_;
v___y_5750_ = v___y_5763_;
v___y_5751_ = v___x_5770_;
goto v___jp_5744_;
}
}
v___jp_5771_:
{
lean_object* v_packages_5776_; lean_object* v___x_5777_; lean_object* v_wsIdx_5778_; lean_object* v_dir_5779_; lean_object* v_depConfigs_5780_; lean_object* v___x_5781_; 
v_packages_5776_ = lean_ctor_get(v_ws_5718_, 4);
v___x_5777_ = lean_array_fget_borrowed(v_packages_5776_, v___y_5774_);
v_wsIdx_5778_ = lean_ctor_get(v___x_5777_, 0);
v_dir_5779_ = lean_ctor_get(v___x_5777_, 4);
v_depConfigs_5780_ = lean_ctor_get(v___x_5777_, 12);
v___x_5781_ = l___private_Lake_Load_Resolve_0__Lake_validateManifest(v___y_5775_, v_depConfigs_5780_, v___y_5772_);
if (lean_obj_tag(v___x_5781_) == 0)
{
lean_object* v___x_5782_; lean_object* v___x_5783_; lean_object* v___x_5784_; lean_object* v___x_5785_; lean_object* v___x_5786_; 
lean_dec_ref_known(v___x_5781_, 1);
v___x_5782_ = l_Lake_defaultLakeDir;
lean_inc_ref(v_dir_5779_);
v___x_5783_ = l_Lake_joinRelative(v_dir_5779_, v___x_5782_);
v___x_5784_ = ((lean_object*)(l_Lake_Workspace_materializeDeps___closed__2));
v___x_5785_ = l_Lake_joinRelative(v___x_5783_, v___x_5784_);
v___x_5786_ = l_Lake_Manifest_tryLoadEntries(v___x_5785_);
if (lean_obj_tag(v___x_5786_) == 0)
{
lean_object* v_a_5787_; lean_object* v___x_5788_; uint8_t v___x_5789_; 
v_a_5787_ = lean_ctor_get(v___x_5786_, 0);
lean_inc(v_a_5787_);
lean_dec_ref_known(v___x_5786_, 1);
v___x_5788_ = lean_array_get_size(v_a_5787_);
v___x_5789_ = lean_nat_dec_lt(v___y_5774_, v___x_5788_);
if (v___x_5789_ == 0)
{
lean_dec(v_a_5787_);
lean_inc_ref(v_depConfigs_5780_);
lean_inc(v_wsIdx_5778_);
lean_inc_ref(v_packages_5776_);
v___y_5759_ = v_packages_5776_;
v___y_5760_ = v___y_5772_;
v___y_5761_ = v_wsIdx_5778_;
v___y_5762_ = v_depConfigs_5780_;
v___y_5763_ = v___y_5773_;
v___y_5764_ = v___y_5774_;
v___y_5765_ = v___y_5775_;
goto v___jp_5758_;
}
else
{
size_t v___x_5790_; size_t v___x_5791_; lean_object* v___x_5792_; 
v___x_5790_ = ((size_t)0ULL);
v___x_5791_ = lean_usize_of_nat(v___x_5788_);
v___x_5792_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_materializeDeps_spec__1(v_a_5787_, v___x_5790_, v___x_5791_, v___y_5775_);
lean_dec(v_a_5787_);
lean_inc_ref(v_depConfigs_5780_);
lean_inc(v_wsIdx_5778_);
lean_inc_ref(v_packages_5776_);
v___y_5759_ = v_packages_5776_;
v___y_5760_ = v___y_5772_;
v___y_5761_ = v_wsIdx_5778_;
v___y_5762_ = v_depConfigs_5780_;
v___y_5763_ = v___y_5773_;
v___y_5764_ = v___y_5774_;
v___y_5765_ = v___x_5792_;
goto v___jp_5758_;
}
}
else
{
lean_object* v_a_5793_; lean_object* v___x_5795_; uint8_t v_isShared_5796_; uint8_t v_isSharedCheck_5805_; 
lean_dec(v___y_5775_);
lean_dec_ref(v___y_5773_);
lean_dec_ref(v_leanOpts_5720_);
lean_dec_ref(v_ws_5718_);
v_a_5793_ = lean_ctor_get(v___x_5786_, 0);
v_isSharedCheck_5805_ = !lean_is_exclusive(v___x_5786_);
if (v_isSharedCheck_5805_ == 0)
{
v___x_5795_ = v___x_5786_;
v_isShared_5796_ = v_isSharedCheck_5805_;
goto v_resetjp_5794_;
}
else
{
lean_inc(v_a_5793_);
lean_dec(v___x_5786_);
v___x_5795_ = lean_box(0);
v_isShared_5796_ = v_isSharedCheck_5805_;
goto v_resetjp_5794_;
}
v_resetjp_5794_:
{
lean_object* v___x_5797_; uint8_t v___x_5798_; lean_object* v___x_5799_; lean_object* v___x_5800_; lean_object* v___x_5801_; lean_object* v___x_5803_; 
v___x_5797_ = lean_io_error_to_string(v_a_5793_);
v___x_5798_ = 3;
v___x_5799_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5799_, 0, v___x_5797_);
lean_ctor_set_uint8(v___x_5799_, sizeof(void*)*1, v___x_5798_);
lean_inc_ref(v___y_5772_);
v___x_5800_ = lean_apply_2(v___y_5772_, v___x_5799_, lean_box(0));
v___x_5801_ = lean_box(0);
if (v_isShared_5796_ == 0)
{
lean_ctor_set(v___x_5795_, 0, v___x_5801_);
v___x_5803_ = v___x_5795_;
goto v_reusejp_5802_;
}
else
{
lean_object* v_reuseFailAlloc_5804_; 
v_reuseFailAlloc_5804_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5804_, 0, v___x_5801_);
v___x_5803_ = v_reuseFailAlloc_5804_;
goto v_reusejp_5802_;
}
v_reusejp_5802_:
{
return v___x_5803_;
}
}
}
}
else
{
lean_object* v_a_5806_; lean_object* v___x_5808_; uint8_t v_isShared_5809_; uint8_t v_isSharedCheck_5813_; 
lean_dec(v___y_5775_);
lean_dec_ref(v___y_5773_);
lean_dec_ref(v_leanOpts_5720_);
lean_dec_ref(v_ws_5718_);
v_a_5806_ = lean_ctor_get(v___x_5781_, 0);
v_isSharedCheck_5813_ = !lean_is_exclusive(v___x_5781_);
if (v_isSharedCheck_5813_ == 0)
{
v___x_5808_ = v___x_5781_;
v_isShared_5809_ = v_isSharedCheck_5813_;
goto v_resetjp_5807_;
}
else
{
lean_inc(v_a_5806_);
lean_dec(v___x_5781_);
v___x_5808_ = lean_box(0);
v_isShared_5809_ = v_isSharedCheck_5813_;
goto v_resetjp_5807_;
}
v_resetjp_5807_:
{
lean_object* v___x_5811_; 
if (v_isShared_5809_ == 0)
{
v___x_5811_ = v___x_5808_;
goto v_reusejp_5810_;
}
else
{
lean_object* v_reuseFailAlloc_5812_; 
v_reuseFailAlloc_5812_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5812_, 0, v_a_5806_);
v___x_5811_ = v_reuseFailAlloc_5812_;
goto v_reusejp_5810_;
}
v_reusejp_5810_:
{
return v___x_5811_;
}
}
}
}
v___jp_5814_:
{
lean_object* v_pkgEntries_5817_; lean_object* v___x_5818_; lean_object* v___x_5819_; uint8_t v___x_5820_; 
v_pkgEntries_5817_ = lean_box(1);
v___x_5818_ = lean_unsigned_to_nat(0u);
v___x_5819_ = lean_array_get_size(v_packages_5726_);
v___x_5820_ = lean_nat_dec_lt(v___x_5818_, v___x_5819_);
if (v___x_5820_ == 0)
{
lean_dec_ref(v_packages_5726_);
v___y_5772_ = v___y_5815_;
v___y_5773_ = v___y_5816_;
v___y_5774_ = v___x_5818_;
v___y_5775_ = v_pkgEntries_5817_;
goto v___jp_5771_;
}
else
{
size_t v___x_5821_; size_t v___x_5822_; lean_object* v___x_5823_; 
v___x_5821_ = ((size_t)0ULL);
v___x_5822_ = lean_usize_of_nat(v___x_5819_);
v___x_5823_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Workspace_materializeDeps_spec__1(v_packages_5726_, v___x_5821_, v___x_5822_, v_pkgEntries_5817_);
lean_dec_ref(v_packages_5726_);
v___y_5772_ = v___y_5815_;
v___y_5773_ = v___y_5816_;
v___y_5774_ = v___x_5818_;
v___y_5775_ = v___x_5823_;
goto v___jp_5771_;
}
}
v___jp_5824_:
{
if (lean_obj_tag(v_packagesDir_x3f_5725_) == 0)
{
lean_object* v_packages_5826_; lean_object* v___x_5827_; lean_object* v___x_5828_; lean_object* v_config_5829_; lean_object* v_toWorkspaceConfig_5830_; lean_object* v___x_5831_; 
v_packages_5826_ = lean_ctor_get(v_ws_5718_, 4);
v___x_5827_ = lean_unsigned_to_nat(0u);
v___x_5828_ = lean_array_fget_borrowed(v_packages_5826_, v___x_5827_);
v_config_5829_ = lean_ctor_get(v___x_5828_, 6);
v_toWorkspaceConfig_5830_ = lean_ctor_get(v_config_5829_, 0);
lean_inc_ref(v_toWorkspaceConfig_5830_);
v___x_5831_ = l_System_FilePath_normalize(v_toWorkspaceConfig_5830_);
v___y_5815_ = v___y_5825_;
v___y_5816_ = v___x_5831_;
goto v___jp_5814_;
}
else
{
lean_object* v_val_5832_; 
v_val_5832_ = lean_ctor_get(v_packagesDir_x3f_5725_, 0);
lean_inc(v_val_5832_);
lean_dec_ref_known(v_packagesDir_x3f_5725_, 1);
v___y_5815_ = v___y_5825_;
v___y_5816_ = v_val_5832_;
goto v___jp_5814_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Workspace_materializeDeps___boxed(lean_object* v_ws_5846_, lean_object* v_manifest_5847_, lean_object* v_leanOpts_5848_, lean_object* v_reconfigure_5849_, lean_object* v_overrides_5850_, lean_object* v_a_5851_, lean_object* v_a_5852_){
_start:
{
uint8_t v_reconfigure_boxed_5853_; lean_object* v_res_5854_; 
v_reconfigure_boxed_5853_ = lean_unbox(v_reconfigure_5849_);
v_res_5854_ = l_Lake_Workspace_materializeDeps(v_ws_5846_, v_manifest_5847_, v_leanOpts_5848_, v_reconfigure_boxed_5853_, v_overrides_5850_, v_a_5851_);
lean_dec_ref(v_a_5851_);
lean_dec_ref(v_overrides_5850_);
return v_res_5854_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0(lean_object* v___y_5855_, lean_object* v___y_5856_, lean_object* v_leanOpts_5857_, uint8_t v_reconfigure_5858_, lean_object* v_ws_5859_, lean_object* v_i_5860_, lean_object* v_i__lt_5861_, lean_object* v_next_5862_, lean_object* v_lt__next_5863_, lean_object* v___y_5864_){
_start:
{
lean_object* v___x_5866_; 
v___x_5866_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0___redArg(v___y_5855_, v___y_5856_, v_leanOpts_5857_, v_reconfigure_5858_, v_ws_5859_, v_i_5860_, v_next_5862_, v___y_5864_);
return v___x_5866_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0___boxed(lean_object* v___y_5867_, lean_object* v___y_5868_, lean_object* v_leanOpts_5869_, lean_object* v_reconfigure_5870_, lean_object* v_ws_5871_, lean_object* v_i_5872_, lean_object* v_i__lt_5873_, lean_object* v_next_5874_, lean_object* v_lt__next_5875_, lean_object* v___y_5876_, lean_object* v___y_5877_){
_start:
{
uint8_t v_reconfigure_boxed_5878_; lean_object* v_res_5879_; 
v_reconfigure_boxed_5878_ = lean_unbox(v_reconfigure_5870_);
v_res_5879_ = l___private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0(v___y_5867_, v___y_5868_, v_leanOpts_5869_, v_reconfigure_boxed_5878_, v_ws_5871_, v_i_5872_, v_i__lt_5873_, v_next_5874_, v_lt__next_5875_, v___y_5876_);
lean_dec_ref(v___y_5876_);
lean_dec(v___y_5867_);
return v_res_5879_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2(lean_object* v_start_5880_, lean_object* v_pkg_5881_, lean_object* v___y_5882_, lean_object* v___y_5883_, lean_object* v_leanOpts_5884_, uint8_t v_reconfigure_5885_, lean_object* v_as_5886_, size_t v_i_5887_, size_t v_stop_5888_, lean_object* v_b_5889_, lean_object* v___y_5890_){
_start:
{
lean_object* v___x_5892_; 
v___x_5892_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___redArg(v_pkg_5881_, v___y_5882_, v___y_5883_, v_leanOpts_5884_, v_reconfigure_5885_, v_as_5886_, v_i_5887_, v_stop_5888_, v_b_5889_, v___y_5890_);
return v___x_5892_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2___boxed(lean_object* v_start_5893_, lean_object* v_pkg_5894_, lean_object* v___y_5895_, lean_object* v___y_5896_, lean_object* v_leanOpts_5897_, lean_object* v_reconfigure_5898_, lean_object* v_as_5899_, lean_object* v_i_5900_, lean_object* v_stop_5901_, lean_object* v_b_5902_, lean_object* v___y_5903_, lean_object* v___y_5904_){
_start:
{
uint8_t v_reconfigure_boxed_5905_; size_t v_i_boxed_5906_; size_t v_stop_boxed_5907_; lean_object* v_res_5908_; 
v_reconfigure_boxed_5905_ = lean_unbox(v_reconfigure_5898_);
v_i_boxed_5906_ = lean_unbox_usize(v_i_5900_);
lean_dec(v_i_5900_);
v_stop_boxed_5907_ = lean_unbox_usize(v_stop_5901_);
lean_dec(v_stop_5901_);
v_res_5908_ = l___private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Init_Data_Array_Basic_0__Array_foldrMUnsafe_fold___at___00__private_Lake_Load_Resolve_0__Lake_Workspace_resolveDepsCore_go___at___00Lake_Workspace_materializeDeps_spec__0_spec__0_spec__2(v_start_5893_, v_pkg_5894_, v___y_5895_, v___y_5896_, v_leanOpts_5897_, v_reconfigure_boxed_5905_, v_as_5899_, v_i_boxed_5906_, v_stop_boxed_5907_, v_b_5902_, v___y_5903_);
lean_dec_ref(v___y_5903_);
lean_dec_ref(v_as_5899_);
lean_dec(v___y_5895_);
lean_dec(v_start_5893_);
return v_res_5908_;
}
}
lean_object* runtime_initialize_Lake_Config_Workspace(uint8_t builtin);
lean_object* runtime_initialize_Lake_Load_Manifest(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_IO(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_StoreInsts(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_Monad(uint8_t builtin);
lean_object* runtime_initialize_Lake_Load_Materialize(uint8_t builtin);
lean_object* runtime_initialize_Lake_Load_Lean_Eval(uint8_t builtin);
lean_object* runtime_initialize_Lake_Load_Package(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Vector_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_Range_Polymorphic_Lemmas(uint8_t builtin);
lean_object* runtime_initialize_Init_TacticsExtra(uint8_t builtin);
lean_object* runtime_initialize_Lean_Runtime(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Load_Resolve(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Load_Manifest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_StoreInsts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Load_Materialize(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Load_Lean_Eval(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Load_Package(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Vector_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_Range_Polymorphic_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_TacticsExtra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Runtime(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lake_Load_Resolve_0__Lake_restartCode = _init_l___private_Lake_Load_Resolve_0__Lake_restartCode();
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Load_Resolve(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_Workspace(uint8_t builtin);
lean_object* initialize_Lake_Load_Manifest(uint8_t builtin);
lean_object* initialize_Lake_Util_IO(uint8_t builtin);
lean_object* initialize_Lake_Util_StoreInsts(uint8_t builtin);
lean_object* initialize_Lake_Config_Monad(uint8_t builtin);
lean_object* initialize_Lake_Load_Materialize(uint8_t builtin);
lean_object* initialize_Lake_Load_Lean_Eval(uint8_t builtin);
lean_object* initialize_Lake_Load_Package(uint8_t builtin);
lean_object* initialize_Init_Data_Vector_Lemmas(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Iterators(uint8_t builtin);
lean_object* initialize_Init_Data_Range_Polymorphic_Lemmas(uint8_t builtin);
lean_object* initialize_Init_TacticsExtra(uint8_t builtin);
lean_object* initialize_Lean_Runtime(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Load_Resolve(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_Workspace(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Load_Manifest(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_IO(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_StoreInsts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_Monad(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Load_Materialize(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Load_Lean_Eval(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Load_Package(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Vector_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Iterators(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_Range_Polymorphic_Lemmas(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_TacticsExtra(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Runtime(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Load_Resolve(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Load_Resolve(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Load_Resolve(builtin);
}
#ifdef __cplusplus
}
#endif
