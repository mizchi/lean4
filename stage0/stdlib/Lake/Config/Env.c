// Lean compiler output
// Module: Lake.Config.Env
// Imports: public import Lake.Config.Cache public import Lake.Config.InstallPath import Init.System.Platform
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
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lake_LeanInstall_leanCc_x3f(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l___private_Lake_Config_InstallPath_0__Lake_toolchain2Dir_go(lean_object*, lean_object*, lean_object*);
lean_object* l_System_FilePath_join(lean_object*, lean_object*);
lean_object* lean_io_getenv(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_String_toName(lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_String_Slice_Pos_prevn(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_prev_x3f(lean_object*, lean_object*);
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
lean_object* l_Lake_envToBool_x3f(lean_object*);
lean_object* l_Lake_getSearchPath(lean_object*);
extern lean_object* l_Lake_sharedLibPathEnvVar;
extern lean_object* l_Lean_toolchain;
extern uint8_t l_System_Platform_isWindows;
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
extern lean_object* l_Lake_instInhabitedLeanInstall_default;
extern lean_object* l_Lake_instInhabitedLakeInstall_default;
lean_object* l_Lake_LeanInstall_sharedLibPath(lean_object*);
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
lean_object* l_System_SearchPath_toString(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
static const lean_string_object l_Lake_instInhabitedEnv_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_instInhabitedEnv_default___closed__0 = (const lean_object*)&l_Lake_instInhabitedEnv_default___closed__0_value;
static lean_once_cell_t l_Lake_instInhabitedEnv_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_instInhabitedEnv_default___closed__1;
LEAN_EXPORT lean_object* l_Lake_instInhabitedEnv_default;
LEAN_EXPORT lean_object* l_Lake_instInhabitedEnv;
static const lean_string_object l_Lake_getUserHome_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "HOME"};
static const lean_object* l_Lake_getUserHome_x3f___closed__0 = (const lean_object*)&l_Lake_getUserHome_x3f___closed__0_value;
static const lean_string_object l_Lake_getUserHome_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "HOMEDRIVE"};
static const lean_object* l_Lake_getUserHome_x3f___closed__1 = (const lean_object*)&l_Lake_getUserHome_x3f___closed__1_value;
static const lean_string_object l_Lake_getUserHome_x3f___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "HOMEPATH"};
static const lean_object* l_Lake_getUserHome_x3f___closed__2 = (const lean_object*)&l_Lake_getUserHome_x3f___closed__2_value;
LEAN_EXPORT lean_object* l_Lake_getUserHome_x3f();
LEAN_EXPORT lean_object* l_Lake_getUserHome_x3f___boxed(lean_object*);
static const lean_string_object l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "XDG_CACHE_HOME"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___closed__0 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___closed__0_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = ".cache"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___closed__1 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_getSystemCacheHome_x3f();
LEAN_EXPORT lean_object* l_Lake_getSystemCacheHome_x3f___boxed(lean_object*);
static const lean_string_object l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lake"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__0 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__0_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "cache"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__1 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache_x3f___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_Env_computeToolchain___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "ELAN_TOOLCHAIN"};
static const lean_object* l_Lake_Env_computeToolchain___closed__0 = (const lean_object*)&l_Lake_Env_computeToolchain___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Env_computeToolchain();
LEAN_EXPORT lean_object* l_Lake_Env_computeToolchain___boxed(lean_object*);
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "LAKE_CACHE_DIR"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___closed__0 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f();
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_cacheOfSystem_x3f(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_cacheOfToolchain_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_cacheOfToolchain_x3f___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_computeCache_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_computeCache_x3f___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_addCacheDirs(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_addCacheDirs___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "[anonymous]"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "expected a `Name`, got '"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0___closed__2_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0(lean_object*, lean_object*);
static const lean_string_object l_Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "expected a `NameMap`, got '"};
static const lean_object* l_Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0___closed__0 = (const lean_object*)&l_Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0(lean_object*);
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "LAKE_PKG_URL_MAP"};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___closed__0 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___closed__0_value;
static const lean_string_object l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 38, .m_capacity = 38, .m_length = 37, .m_data = "'LAKE_PKG_URL_MAP' has invalid JSON: "};
static const lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___closed__1 = (const lean_object*)&l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap();
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_normalizeUrl(lean_object*);
static const lean_string_object l_Lake_Env_compute___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = ".lake"};
static const lean_object* l_Lake_Env_compute___closed__0 = (const lean_object*)&l_Lake_Env_compute___closed__0_value;
static const lean_string_object l_Lake_Env_compute___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "config.toml"};
static const lean_object* l_Lake_Env_compute___closed__1 = (const lean_object*)&l_Lake_Env_compute___closed__1_value;
static const lean_string_object l_Lake_Env_compute___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "LAKE_NO_CACHE"};
static const lean_object* l_Lake_Env_compute___closed__2 = (const lean_object*)&l_Lake_Env_compute___closed__2_value;
static const lean_string_object l_Lake_Env_compute___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "LAKE_ARTIFACT_CACHE"};
static const lean_object* l_Lake_Env_compute___closed__3 = (const lean_object*)&l_Lake_Env_compute___closed__3_value;
static const lean_string_object l_Lake_Env_compute___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "LAKE_RESTORE_ARTIFACTS"};
static const lean_object* l_Lake_Env_compute___closed__4 = (const lean_object*)&l_Lake_Env_compute___closed__4_value;
static const lean_string_object l_Lake_Env_compute___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "LAKE_CONFIG"};
static const lean_object* l_Lake_Env_compute___closed__5 = (const lean_object*)&l_Lake_Env_compute___closed__5_value;
static const lean_string_object l_Lake_Env_compute___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "LAKE_CACHE_KEY"};
static const lean_object* l_Lake_Env_compute___closed__6 = (const lean_object*)&l_Lake_Env_compute___closed__6_value;
static const lean_string_object l_Lake_Env_compute___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "LAKE_CACHE_SESSION_TOKEN"};
static const lean_object* l_Lake_Env_compute___closed__7 = (const lean_object*)&l_Lake_Env_compute___closed__7_value;
static const lean_string_object l_Lake_Env_compute___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "LAKE_CACHE_ARTIFACT_ENDPOINT"};
static const lean_object* l_Lake_Env_compute___closed__8 = (const lean_object*)&l_Lake_Env_compute___closed__8_value;
static const lean_string_object l_Lake_Env_compute___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "LAKE_CACHE_REVISION_ENDPOINT"};
static const lean_object* l_Lake_Env_compute___closed__9 = (const lean_object*)&l_Lake_Env_compute___closed__9_value;
static const lean_string_object l_Lake_Env_compute___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "LAKE_CACHE_SERVICE"};
static const lean_object* l_Lake_Env_compute___closed__10 = (const lean_object*)&l_Lake_Env_compute___closed__10_value;
static const lean_string_object l_Lake_Env_compute___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "LEAN_GITHASH"};
static const lean_object* l_Lake_Env_compute___closed__11 = (const lean_object*)&l_Lake_Env_compute___closed__11_value;
static const lean_string_object l_Lake_Env_compute___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "LEAN_PATH"};
static const lean_object* l_Lake_Env_compute___closed__12 = (const lean_object*)&l_Lake_Env_compute___closed__12_value;
static const lean_string_object l_Lake_Env_compute___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "LEAN_SRC_PATH"};
static const lean_object* l_Lake_Env_compute___closed__13 = (const lean_object*)&l_Lake_Env_compute___closed__13_value;
static const lean_string_object l_Lake_Env_compute___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "PATH"};
static const lean_object* l_Lake_Env_compute___closed__14 = (const lean_object*)&l_Lake_Env_compute___closed__14_value;
static const lean_string_object l_Lake_Env_compute___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "RESERVOIR_API_URL"};
static const lean_object* l_Lake_Env_compute___closed__15 = (const lean_object*)&l_Lake_Env_compute___closed__15_value;
static const lean_string_object l_Lake_Env_compute___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "/v1"};
static const lean_object* l_Lake_Env_compute___closed__16 = (const lean_object*)&l_Lake_Env_compute___closed__16_value;
static const lean_string_object l_Lake_Env_compute___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "RESERVOIR_API_BASE_URL"};
static const lean_object* l_Lake_Env_compute___closed__17 = (const lean_object*)&l_Lake_Env_compute___closed__17_value;
static const lean_string_object l_Lake_Env_compute___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "https://reservoir.lean-lang.org/api"};
static const lean_object* l_Lake_Env_compute___closed__18 = (const lean_object*)&l_Lake_Env_compute___closed__18_value;
LEAN_EXPORT lean_object* l_Lake_Env_compute(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_compute___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_cacheToolchain(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_cacheToolchain___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_leanGithash(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_leanGithash___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_path(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_path___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_leanPath(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_leanPath___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_leanSrcPath(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_leanSrcPath___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_sharedLibPath(lean_object*);
static const lean_ctor_object l_Lake_Env_noToolchainVars___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Env_computeToolchain___closed__0_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Env_noToolchainVars___closed__0 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__0_value;
static const lean_string_object l_Lake_Env_noToolchainVars___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LAKE"};
static const lean_object* l_Lake_Env_noToolchainVars___closed__1 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__1_value;
static const lean_ctor_object l_Lake_Env_noToolchainVars___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Env_noToolchainVars___closed__1_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Env_noToolchainVars___closed__2 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__2_value;
static const lean_string_object l_Lake_Env_noToolchainVars___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "LAKE_OVERRIDE_LEAN"};
static const lean_object* l_Lake_Env_noToolchainVars___closed__3 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__3_value;
static const lean_ctor_object l_Lake_Env_noToolchainVars___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Env_noToolchainVars___closed__3_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Env_noToolchainVars___closed__4 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__4_value;
static const lean_string_object l_Lake_Env_noToolchainVars___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "LAKE_HOME"};
static const lean_object* l_Lake_Env_noToolchainVars___closed__5 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__5_value;
static const lean_ctor_object l_Lake_Env_noToolchainVars___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Env_noToolchainVars___closed__5_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Env_noToolchainVars___closed__6 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__6_value;
static const lean_string_object l_Lake_Env_noToolchainVars___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "LEAN"};
static const lean_object* l_Lake_Env_noToolchainVars___closed__7 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__7_value;
static const lean_ctor_object l_Lake_Env_noToolchainVars___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Env_noToolchainVars___closed__7_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Env_noToolchainVars___closed__8 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__8_value;
static const lean_ctor_object l_Lake_Env_noToolchainVars___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Env_compute___closed__11_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Env_noToolchainVars___closed__9 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__9_value;
static const lean_string_object l_Lake_Env_noToolchainVars___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "LEAN_SYSROOT"};
static const lean_object* l_Lake_Env_noToolchainVars___closed__10 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__10_value;
static const lean_ctor_object l_Lake_Env_noToolchainVars___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Env_noToolchainVars___closed__10_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Env_noToolchainVars___closed__11 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__11_value;
static const lean_string_object l_Lake_Env_noToolchainVars___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "LEAN_AR"};
static const lean_object* l_Lake_Env_noToolchainVars___closed__12 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__12_value;
static const lean_ctor_object l_Lake_Env_noToolchainVars___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_Env_noToolchainVars___closed__12_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lake_Env_noToolchainVars___closed__13 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__13_value;
static lean_once_cell_t l_Lake_Env_noToolchainVars___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Env_noToolchainVars___closed__14;
static lean_once_cell_t l_Lake_Env_noToolchainVars___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Env_noToolchainVars___closed__15;
static const lean_ctor_object l_Lake_Env_noToolchainVars___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_instInhabitedEnv_default___closed__0_value)}};
static const lean_object* l_Lake_Env_noToolchainVars___closed__16 = (const lean_object*)&l_Lake_Env_noToolchainVars___closed__16_value;
LEAN_EXPORT lean_object* l_Lake_Env_noToolchainVars(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1___redArg(lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.Data.DTreeMap.Internal.Balancing"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.balanceL!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "balanceL! input was not balanced"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__2_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__3;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__4;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.balanceR!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__5 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__5_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "balanceR! input was not balanced"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__6 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__6_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__7;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__8;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0(lean_object*);
static const lean_string_object l_Lake_Env_baseVars___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "LEAN_CC"};
static const lean_object* l_Lake_Env_baseVars___closed__0 = (const lean_object*)&l_Lake_Env_baseVars___closed__0_value;
static const lean_string_object l_Lake_Env_baseVars___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "false"};
static const lean_object* l_Lake_Env_baseVars___closed__1 = (const lean_object*)&l_Lake_Env_baseVars___closed__1_value;
static const lean_string_object l_Lake_Env_baseVars___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_Lake_Env_baseVars___closed__2 = (const lean_object*)&l_Lake_Env_baseVars___closed__2_value;
static const lean_string_object l_Lake_Env_baseVars___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "ELAN"};
static const lean_object* l_Lake_Env_baseVars___closed__3 = (const lean_object*)&l_Lake_Env_baseVars___closed__3_value;
static const lean_string_object l_Lake_Env_baseVars___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "ELAN_HOME"};
static const lean_object* l_Lake_Env_baseVars___closed__4 = (const lean_object*)&l_Lake_Env_baseVars___closed__4_value;
LEAN_EXPORT lean_object* l_Lake_Env_baseVars(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_vars___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_vars___lam__0___boxed(lean_object*);
static const lean_ctor_object l_Lake_Env_vars___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Env_baseVars___closed__1_value)}};
static const lean_object* l_Lake_Env_vars___lam__1___closed__0 = (const lean_object*)&l_Lake_Env_vars___lam__1___closed__0_value;
static const lean_ctor_object l_Lake_Env_vars___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_Env_baseVars___closed__2_value)}};
static const lean_object* l_Lake_Env_vars___lam__1___closed__1 = (const lean_object*)&l_Lake_Env_vars___lam__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lake_Env_vars___lam__1(uint8_t);
LEAN_EXPORT lean_object* l_Lake_Env_vars___lam__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_vars(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_leanSearchPath(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Env_leanSearchPath___boxed(lean_object*);
static lean_object* _init_l_Lake_instInhabitedEnv_default___closed__1(void){
_start:
{
lean_object* v___x_2_; uint8_t v___x_3_; lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; lean_object* v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; 
v___x_2_ = lean_box(0);
v___x_3_ = 0;
v___x_4_ = lean_box(1);
v___x_5_ = ((lean_object*)(l_Lake_instInhabitedEnv_default___closed__0));
v___x_6_ = lean_box(0);
v___x_7_ = l_Lake_instInhabitedLeanInstall_default;
v___x_8_ = l_Lake_instInhabitedLakeInstall_default;
v___x_9_ = lean_alloc_ctor(0, 21, 2);
lean_ctor_set(v___x_9_, 0, v___x_8_);
lean_ctor_set(v___x_9_, 1, v___x_7_);
lean_ctor_set(v___x_9_, 2, v___x_6_);
lean_ctor_set(v___x_9_, 3, v___x_5_);
lean_ctor_set(v___x_9_, 4, v___x_5_);
lean_ctor_set(v___x_9_, 5, v___x_4_);
lean_ctor_set(v___x_9_, 6, v___x_6_);
lean_ctor_set(v___x_9_, 7, v___x_6_);
lean_ctor_set(v___x_9_, 8, v___x_6_);
lean_ctor_set(v___x_9_, 9, v___x_6_);
lean_ctor_set(v___x_9_, 10, v___x_6_);
lean_ctor_set(v___x_9_, 11, v___x_6_);
lean_ctor_set(v___x_9_, 12, v___x_6_);
lean_ctor_set(v___x_9_, 13, v___x_6_);
lean_ctor_set(v___x_9_, 14, v___x_6_);
lean_ctor_set(v___x_9_, 15, v___x_6_);
lean_ctor_set(v___x_9_, 16, v___x_2_);
lean_ctor_set(v___x_9_, 17, v___x_2_);
lean_ctor_set(v___x_9_, 18, v___x_2_);
lean_ctor_set(v___x_9_, 19, v___x_2_);
lean_ctor_set(v___x_9_, 20, v___x_5_);
lean_ctor_set_uint8(v___x_9_, sizeof(void*)*21, v___x_3_);
lean_ctor_set_uint8(v___x_9_, sizeof(void*)*21 + 1, v___x_3_);
return v___x_9_;
}
}
static lean_object* _init_l_Lake_instInhabitedEnv_default(void){
_start:
{
lean_object* v___x_10_; 
v___x_10_ = lean_obj_once(&l_Lake_instInhabitedEnv_default___closed__1, &l_Lake_instInhabitedEnv_default___closed__1_once, _init_l_Lake_instInhabitedEnv_default___closed__1);
return v___x_10_;
}
}
static lean_object* _init_l_Lake_instInhabitedEnv(void){
_start:
{
lean_object* v___x_11_; 
v___x_11_ = l_Lake_instInhabitedEnv_default;
return v___x_11_;
}
}
LEAN_EXPORT lean_object* l_Lake_getUserHome_x3f(){
_start:
{
uint8_t v___x_16_; 
v___x_16_ = l_System_Platform_isWindows;
if (v___x_16_ == 0)
{
lean_object* v___x_17_; lean_object* v___x_18_; 
v___x_17_ = ((lean_object*)(l_Lake_getUserHome_x3f___closed__0));
v___x_18_ = lean_io_getenv(v___x_17_);
if (lean_obj_tag(v___x_18_) == 1)
{
lean_object* v_val_19_; lean_object* v___x_21_; uint8_t v_isShared_22_; uint8_t v_isSharedCheck_26_; 
v_val_19_ = lean_ctor_get(v___x_18_, 0);
v_isSharedCheck_26_ = !lean_is_exclusive(v___x_18_);
if (v_isSharedCheck_26_ == 0)
{
v___x_21_ = v___x_18_;
v_isShared_22_ = v_isSharedCheck_26_;
goto v_resetjp_20_;
}
else
{
lean_inc(v_val_19_);
lean_dec(v___x_18_);
v___x_21_ = lean_box(0);
v_isShared_22_ = v_isSharedCheck_26_;
goto v_resetjp_20_;
}
v_resetjp_20_:
{
lean_object* v___x_24_; 
if (v_isShared_22_ == 0)
{
v___x_24_ = v___x_21_;
goto v_reusejp_23_;
}
else
{
lean_object* v_reuseFailAlloc_25_; 
v_reuseFailAlloc_25_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_25_, 0, v_val_19_);
v___x_24_ = v_reuseFailAlloc_25_;
goto v_reusejp_23_;
}
v_reusejp_23_:
{
return v___x_24_;
}
}
}
else
{
lean_object* v___x_27_; 
lean_dec(v___x_18_);
v___x_27_ = lean_box(0);
return v___x_27_;
}
}
else
{
lean_object* v___x_28_; lean_object* v___x_29_; 
v___x_28_ = ((lean_object*)(l_Lake_getUserHome_x3f___closed__1));
v___x_29_ = lean_io_getenv(v___x_28_);
if (lean_obj_tag(v___x_29_) == 1)
{
lean_object* v_val_30_; lean_object* v___x_31_; lean_object* v___x_32_; 
v_val_30_ = lean_ctor_get(v___x_29_, 0);
lean_inc(v_val_30_);
lean_dec_ref_known(v___x_29_, 1);
v___x_31_ = ((lean_object*)(l_Lake_getUserHome_x3f___closed__2));
v___x_32_ = lean_io_getenv(v___x_31_);
if (lean_obj_tag(v___x_32_) == 1)
{
lean_object* v_val_33_; lean_object* v___x_35_; uint8_t v_isShared_36_; uint8_t v_isSharedCheck_41_; 
v_val_33_ = lean_ctor_get(v___x_32_, 0);
v_isSharedCheck_41_ = !lean_is_exclusive(v___x_32_);
if (v_isSharedCheck_41_ == 0)
{
v___x_35_ = v___x_32_;
v_isShared_36_ = v_isSharedCheck_41_;
goto v_resetjp_34_;
}
else
{
lean_inc(v_val_33_);
lean_dec(v___x_32_);
v___x_35_ = lean_box(0);
v_isShared_36_ = v_isSharedCheck_41_;
goto v_resetjp_34_;
}
v_resetjp_34_:
{
lean_object* v___x_37_; lean_object* v___x_39_; 
v___x_37_ = lean_string_append(v_val_30_, v_val_33_);
lean_dec(v_val_33_);
if (v_isShared_36_ == 0)
{
lean_ctor_set(v___x_35_, 0, v___x_37_);
v___x_39_ = v___x_35_;
goto v_reusejp_38_;
}
else
{
lean_object* v_reuseFailAlloc_40_; 
v_reuseFailAlloc_40_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_40_, 0, v___x_37_);
v___x_39_ = v_reuseFailAlloc_40_;
goto v_reusejp_38_;
}
v_reusejp_38_:
{
return v___x_39_;
}
}
}
else
{
lean_object* v___x_42_; 
lean_dec(v___x_32_);
lean_dec(v_val_30_);
v___x_42_ = lean_box(0);
return v___x_42_;
}
}
else
{
lean_object* v___x_43_; 
lean_dec(v___x_29_);
v___x_43_ = lean_box(0);
return v___x_43_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_getUserHome_x3f___boxed(lean_object* v_a_44_){
_start:
{
lean_object* v_res_45_; 
v_res_45_ = l_Lake_getUserHome_x3f();
return v_res_45_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f(lean_object* v_userHome_x3f_48_){
_start:
{
lean_object* v___x_50_; lean_object* v___x_51_; 
v___x_50_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___closed__0));
v___x_51_ = lean_io_getenv(v___x_50_);
if (lean_obj_tag(v___x_51_) == 1)
{
lean_object* v_val_52_; lean_object* v___x_54_; uint8_t v_isShared_55_; uint8_t v_isSharedCheck_59_; 
lean_dec(v_userHome_x3f_48_);
v_val_52_ = lean_ctor_get(v___x_51_, 0);
v_isSharedCheck_59_ = !lean_is_exclusive(v___x_51_);
if (v_isSharedCheck_59_ == 0)
{
v___x_54_ = v___x_51_;
v_isShared_55_ = v_isSharedCheck_59_;
goto v_resetjp_53_;
}
else
{
lean_inc(v_val_52_);
lean_dec(v___x_51_);
v___x_54_ = lean_box(0);
v_isShared_55_ = v_isSharedCheck_59_;
goto v_resetjp_53_;
}
v_resetjp_53_:
{
lean_object* v___x_57_; 
if (v_isShared_55_ == 0)
{
v___x_57_ = v___x_54_;
goto v_reusejp_56_;
}
else
{
lean_object* v_reuseFailAlloc_58_; 
v_reuseFailAlloc_58_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_58_, 0, v_val_52_);
v___x_57_ = v_reuseFailAlloc_58_;
goto v_reusejp_56_;
}
v_reusejp_56_:
{
return v___x_57_;
}
}
}
else
{
lean_dec(v___x_51_);
if (lean_obj_tag(v_userHome_x3f_48_) == 1)
{
lean_object* v_val_60_; lean_object* v___x_62_; uint8_t v_isShared_63_; uint8_t v_isSharedCheck_69_; 
v_val_60_ = lean_ctor_get(v_userHome_x3f_48_, 0);
v_isSharedCheck_69_ = !lean_is_exclusive(v_userHome_x3f_48_);
if (v_isSharedCheck_69_ == 0)
{
v___x_62_ = v_userHome_x3f_48_;
v_isShared_63_ = v_isSharedCheck_69_;
goto v_resetjp_61_;
}
else
{
lean_inc(v_val_60_);
lean_dec(v_userHome_x3f_48_);
v___x_62_ = lean_box(0);
v_isShared_63_ = v_isSharedCheck_69_;
goto v_resetjp_61_;
}
v_resetjp_61_:
{
lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_67_; 
v___x_64_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___closed__1));
v___x_65_ = l_System_FilePath_join(v_val_60_, v___x_64_);
if (v_isShared_63_ == 0)
{
lean_ctor_set(v___x_62_, 0, v___x_65_);
v___x_67_ = v___x_62_;
goto v_reusejp_66_;
}
else
{
lean_object* v_reuseFailAlloc_68_; 
v_reuseFailAlloc_68_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_68_, 0, v___x_65_);
v___x_67_ = v_reuseFailAlloc_68_;
goto v_reusejp_66_;
}
v_reusejp_66_:
{
return v___x_67_;
}
}
}
else
{
lean_object* v___x_70_; 
lean_dec(v_userHome_x3f_48_);
v___x_70_ = lean_box(0);
return v___x_70_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___boxed(lean_object* v_userHome_x3f_71_, lean_object* v_a_72_){
_start:
{
lean_object* v_res_73_; 
v_res_73_ = l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f(v_userHome_x3f_71_);
return v_res_73_;
}
}
LEAN_EXPORT lean_object* l_Lake_getSystemCacheHome_x3f(){
_start:
{
lean_object* v___x_75_; lean_object* v___x_76_; 
v___x_75_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___closed__0));
v___x_76_ = lean_io_getenv(v___x_75_);
if (lean_obj_tag(v___x_76_) == 1)
{
lean_object* v_val_77_; lean_object* v___x_79_; uint8_t v_isShared_80_; uint8_t v_isSharedCheck_84_; 
v_val_77_ = lean_ctor_get(v___x_76_, 0);
v_isSharedCheck_84_ = !lean_is_exclusive(v___x_76_);
if (v_isSharedCheck_84_ == 0)
{
v___x_79_ = v___x_76_;
v_isShared_80_ = v_isSharedCheck_84_;
goto v_resetjp_78_;
}
else
{
lean_inc(v_val_77_);
lean_dec(v___x_76_);
v___x_79_ = lean_box(0);
v_isShared_80_ = v_isSharedCheck_84_;
goto v_resetjp_78_;
}
v_resetjp_78_:
{
lean_object* v___x_82_; 
if (v_isShared_80_ == 0)
{
v___x_82_ = v___x_79_;
goto v_reusejp_81_;
}
else
{
lean_object* v_reuseFailAlloc_83_; 
v_reuseFailAlloc_83_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_83_, 0, v_val_77_);
v___x_82_ = v_reuseFailAlloc_83_;
goto v_reusejp_81_;
}
v_reusejp_81_:
{
return v___x_82_;
}
}
}
else
{
lean_object* v___x_85_; 
lean_dec(v___x_76_);
v___x_85_ = l_Lake_getUserHome_x3f();
if (lean_obj_tag(v___x_85_) == 1)
{
lean_object* v_val_86_; lean_object* v___x_88_; uint8_t v_isShared_89_; uint8_t v_isSharedCheck_95_; 
v_val_86_ = lean_ctor_get(v___x_85_, 0);
v_isSharedCheck_95_ = !lean_is_exclusive(v___x_85_);
if (v_isSharedCheck_95_ == 0)
{
v___x_88_ = v___x_85_;
v_isShared_89_ = v_isSharedCheck_95_;
goto v_resetjp_87_;
}
else
{
lean_inc(v_val_86_);
lean_dec(v___x_85_);
v___x_88_ = lean_box(0);
v_isShared_89_ = v_isSharedCheck_95_;
goto v_resetjp_87_;
}
v_resetjp_87_:
{
lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_93_; 
v___x_90_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f___closed__1));
v___x_91_ = l_System_FilePath_join(v_val_86_, v___x_90_);
if (v_isShared_89_ == 0)
{
lean_ctor_set(v___x_88_, 0, v___x_91_);
v___x_93_ = v___x_88_;
goto v_reusejp_92_;
}
else
{
lean_object* v_reuseFailAlloc_94_; 
v_reuseFailAlloc_94_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_94_, 0, v___x_91_);
v___x_93_ = v_reuseFailAlloc_94_;
goto v_reusejp_92_;
}
v_reusejp_92_:
{
return v___x_93_;
}
}
}
else
{
lean_object* v___x_96_; 
lean_dec(v___x_85_);
v___x_96_ = lean_box(0);
return v___x_96_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_getSystemCacheHome_x3f___boxed(lean_object* v_a_97_){
_start:
{
lean_object* v_res_98_; 
v_res_98_ = l_Lake_getSystemCacheHome_x3f();
return v_res_98_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache(lean_object* v_elan_101_, lean_object* v_toolchain_102_){
_start:
{
lean_object* v_toolchainsDir_103_; lean_object* v___x_104_; lean_object* v___x_105_; lean_object* v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; lean_object* v___x_109_; lean_object* v___x_110_; lean_object* v___x_111_; 
v_toolchainsDir_103_ = lean_ctor_get(v_elan_101_, 3);
lean_inc_ref(v_toolchainsDir_103_);
lean_dec_ref(v_elan_101_);
v___x_104_ = ((lean_object*)(l_Lake_instInhabitedEnv_default___closed__0));
v___x_105_ = lean_unsigned_to_nat(0u);
v___x_106_ = l___private_Lake_Config_InstallPath_0__Lake_toolchain2Dir_go(v_toolchain_102_, v___x_104_, v___x_105_);
v___x_107_ = l_System_FilePath_join(v_toolchainsDir_103_, v___x_106_);
v___x_108_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__0));
v___x_109_ = l_System_FilePath_join(v___x_107_, v___x_108_);
v___x_110_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__1));
v___x_111_ = l_System_FilePath_join(v___x_109_, v___x_110_);
return v___x_111_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___boxed(lean_object* v_elan_112_, lean_object* v_toolchain_113_){
_start:
{
lean_object* v_res_114_; 
v_res_114_ = l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache(v_elan_112_, v_toolchain_113_);
lean_dec_ref(v_toolchain_113_);
return v_res_114_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache_x3f(lean_object* v_elan_115_, lean_object* v_toolchain_116_){
_start:
{
lean_object* v___x_117_; lean_object* v___x_118_; uint8_t v___x_119_; 
v___x_117_ = lean_string_utf8_byte_size(v_toolchain_116_);
v___x_118_ = lean_unsigned_to_nat(0u);
v___x_119_ = lean_nat_dec_eq(v___x_117_, v___x_118_);
if (v___x_119_ == 0)
{
lean_object* v___x_120_; lean_object* v___x_121_; 
v___x_120_ = l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache(v_elan_115_, v_toolchain_116_);
v___x_121_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_121_, 0, v___x_120_);
return v___x_121_;
}
else
{
lean_object* v___x_122_; 
lean_dec_ref(v_elan_115_);
v___x_122_ = lean_box(0);
return v___x_122_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache_x3f___boxed(lean_object* v_elan_123_, lean_object* v_toolchain_124_){
_start:
{
lean_object* v_res_125_; 
v_res_125_ = l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache_x3f(v_elan_123_, v_toolchain_124_);
lean_dec_ref(v_toolchain_124_);
return v_res_125_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_computeToolchain(){
_start:
{
lean_object* v___x_128_; lean_object* v___x_129_; 
v___x_128_ = ((lean_object*)(l_Lake_Env_computeToolchain___closed__0));
v___x_129_ = lean_io_getenv(v___x_128_);
if (lean_obj_tag(v___x_129_) == 0)
{
lean_object* v___x_130_; 
v___x_130_ = l_Lean_toolchain;
return v___x_130_;
}
else
{
lean_object* v_val_131_; 
v_val_131_ = lean_ctor_get(v___x_129_, 0);
lean_inc(v_val_131_);
lean_dec_ref_known(v___x_129_, 1);
return v_val_131_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_computeToolchain___boxed(lean_object* v_a_132_){
_start:
{
lean_object* v_res_133_; 
v_res_133_ = l_Lake_Env_computeToolchain();
return v_res_133_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f(){
_start:
{
lean_object* v___x_136_; lean_object* v___x_137_; 
v___x_136_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___closed__0));
v___x_137_ = lean_io_getenv(v___x_136_);
if (lean_obj_tag(v___x_137_) == 0)
{
lean_object* v___x_138_; 
v___x_138_ = lean_box(0);
return v___x_138_;
}
else
{
lean_object* v_val_139_; lean_object* v___x_141_; uint8_t v_isShared_142_; uint8_t v_isSharedCheck_150_; 
v_val_139_ = lean_ctor_get(v___x_137_, 0);
v_isSharedCheck_150_ = !lean_is_exclusive(v___x_137_);
if (v_isSharedCheck_150_ == 0)
{
v___x_141_ = v___x_137_;
v_isShared_142_ = v_isSharedCheck_150_;
goto v_resetjp_140_;
}
else
{
lean_inc(v_val_139_);
lean_dec(v___x_137_);
v___x_141_ = lean_box(0);
v_isShared_142_ = v_isSharedCheck_150_;
goto v_resetjp_140_;
}
v_resetjp_140_:
{
lean_object* v___x_143_; lean_object* v___x_144_; uint8_t v___x_145_; 
v___x_143_ = lean_string_utf8_byte_size(v_val_139_);
v___x_144_ = lean_unsigned_to_nat(0u);
v___x_145_ = lean_nat_dec_eq(v___x_143_, v___x_144_);
if (v___x_145_ == 0)
{
lean_object* v___x_146_; 
lean_del_object(v___x_141_);
lean_dec(v_val_139_);
v___x_146_ = lean_box(0);
return v___x_146_;
}
else
{
lean_object* v___x_148_; 
if (v_isShared_142_ == 0)
{
v___x_148_ = v___x_141_;
goto v_reusejp_147_;
}
else
{
lean_object* v_reuseFailAlloc_149_; 
v_reuseFailAlloc_149_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_149_, 0, v_val_139_);
v___x_148_ = v_reuseFailAlloc_149_;
goto v_reusejp_147_;
}
v_reusejp_147_:
{
return v___x_148_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___boxed(lean_object* v_a_151_){
_start:
{
lean_object* v_res_152_; 
v_res_152_ = l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f();
return v_res_152_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_cacheOfSystem_x3f(lean_object* v_cacheHome_x3f_153_){
_start:
{
if (lean_obj_tag(v_cacheHome_x3f_153_) == 0)
{
lean_object* v___x_154_; 
v___x_154_ = lean_box(0);
return v___x_154_;
}
else
{
lean_object* v_val_155_; lean_object* v___x_157_; uint8_t v_isShared_158_; uint8_t v_isSharedCheck_164_; 
v_val_155_ = lean_ctor_get(v_cacheHome_x3f_153_, 0);
v_isSharedCheck_164_ = !lean_is_exclusive(v_cacheHome_x3f_153_);
if (v_isSharedCheck_164_ == 0)
{
v___x_157_ = v_cacheHome_x3f_153_;
v_isShared_158_ = v_isSharedCheck_164_;
goto v_resetjp_156_;
}
else
{
lean_inc(v_val_155_);
lean_dec(v_cacheHome_x3f_153_);
v___x_157_ = lean_box(0);
v_isShared_158_ = v_isSharedCheck_164_;
goto v_resetjp_156_;
}
v_resetjp_156_:
{
lean_object* v___x_159_; lean_object* v___x_160_; lean_object* v___x_162_; 
v___x_159_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__0));
v___x_160_ = l_System_FilePath_join(v_val_155_, v___x_159_);
if (v_isShared_158_ == 0)
{
lean_ctor_set(v___x_157_, 0, v___x_160_);
v___x_162_ = v___x_157_;
goto v_reusejp_161_;
}
else
{
lean_object* v_reuseFailAlloc_163_; 
v_reuseFailAlloc_163_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_163_, 0, v___x_160_);
v___x_162_ = v_reuseFailAlloc_163_;
goto v_reusejp_161_;
}
v_reusejp_161_:
{
return v___x_162_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_cacheOfToolchain_x3f(lean_object* v_elan_x3f_165_, lean_object* v_toolchain_166_){
_start:
{
if (lean_obj_tag(v_elan_x3f_165_) == 0)
{
lean_object* v___x_167_; 
v___x_167_ = lean_box(0);
return v___x_167_;
}
else
{
lean_object* v_val_168_; lean_object* v___x_170_; uint8_t v_isShared_171_; uint8_t v_isSharedCheck_180_; 
v_val_168_ = lean_ctor_get(v_elan_x3f_165_, 0);
v_isSharedCheck_180_ = !lean_is_exclusive(v_elan_x3f_165_);
if (v_isSharedCheck_180_ == 0)
{
v___x_170_ = v_elan_x3f_165_;
v_isShared_171_ = v_isSharedCheck_180_;
goto v_resetjp_169_;
}
else
{
lean_inc(v_val_168_);
lean_dec(v_elan_x3f_165_);
v___x_170_ = lean_box(0);
v_isShared_171_ = v_isSharedCheck_180_;
goto v_resetjp_169_;
}
v_resetjp_169_:
{
lean_object* v___x_172_; lean_object* v___x_173_; uint8_t v___x_174_; 
v___x_172_ = lean_string_utf8_byte_size(v_toolchain_166_);
v___x_173_ = lean_unsigned_to_nat(0u);
v___x_174_ = lean_nat_dec_eq(v___x_172_, v___x_173_);
if (v___x_174_ == 0)
{
lean_object* v___x_175_; lean_object* v___x_177_; 
v___x_175_ = l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache(v_val_168_, v_toolchain_166_);
if (v_isShared_171_ == 0)
{
lean_ctor_set(v___x_170_, 0, v___x_175_);
v___x_177_ = v___x_170_;
goto v_reusejp_176_;
}
else
{
lean_object* v_reuseFailAlloc_178_; 
v_reuseFailAlloc_178_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_178_, 0, v___x_175_);
v___x_177_ = v_reuseFailAlloc_178_;
goto v_reusejp_176_;
}
v_reusejp_176_:
{
return v___x_177_;
}
}
else
{
lean_object* v___x_179_; 
lean_del_object(v___x_170_);
lean_dec(v_val_168_);
v___x_179_ = lean_box(0);
return v___x_179_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_cacheOfToolchain_x3f___boxed(lean_object* v_elan_x3f_181_, lean_object* v_toolchain_182_){
_start:
{
lean_object* v_res_183_; 
v_res_183_ = l___private_Lake_Config_Env_0__Lake_Env_cacheOfToolchain_x3f(v_elan_x3f_181_, v_toolchain_182_);
lean_dec_ref(v_toolchain_182_);
return v_res_183_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_computeCache_x3f(lean_object* v_elan_x3f_184_, lean_object* v_toolchain_185_){
_start:
{
lean_object* v_cache_188_; lean_object* v___x_202_; lean_object* v___x_203_; 
v___x_202_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___closed__0));
v___x_203_ = lean_io_getenv(v___x_202_);
if (lean_obj_tag(v___x_203_) == 0)
{
goto v___jp_196_;
}
else
{
lean_object* v_val_204_; lean_object* v___x_205_; lean_object* v___x_206_; uint8_t v___x_207_; 
v_val_204_ = lean_ctor_get(v___x_203_, 0);
lean_inc(v_val_204_);
lean_dec_ref_known(v___x_203_, 1);
v___x_205_ = lean_string_utf8_byte_size(v_val_204_);
v___x_206_ = lean_unsigned_to_nat(0u);
v___x_207_ = lean_nat_dec_eq(v___x_205_, v___x_206_);
if (v___x_207_ == 0)
{
lean_dec(v_val_204_);
goto v___jp_196_;
}
else
{
lean_dec(v_elan_x3f_184_);
v_cache_188_ = v_val_204_;
goto v___jp_187_;
}
}
v___jp_187_:
{
lean_object* v___x_189_; 
v___x_189_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_189_, 0, v_cache_188_);
return v___x_189_;
}
v___jp_190_:
{
lean_object* v___x_191_; 
v___x_191_ = l_Lake_getSystemCacheHome_x3f();
if (lean_obj_tag(v___x_191_) == 0)
{
lean_object* v___x_192_; 
v___x_192_ = lean_box(0);
return v___x_192_;
}
else
{
lean_object* v_val_193_; lean_object* v___x_194_; lean_object* v___x_195_; 
v_val_193_ = lean_ctor_get(v___x_191_, 0);
lean_inc(v_val_193_);
lean_dec_ref_known(v___x_191_, 1);
v___x_194_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__0));
v___x_195_ = l_System_FilePath_join(v_val_193_, v___x_194_);
v_cache_188_ = v___x_195_;
goto v___jp_187_;
}
}
v___jp_196_:
{
if (lean_obj_tag(v_elan_x3f_184_) == 0)
{
goto v___jp_190_;
}
else
{
lean_object* v_val_197_; lean_object* v___x_198_; lean_object* v___x_199_; uint8_t v___x_200_; 
v_val_197_ = lean_ctor_get(v_elan_x3f_184_, 0);
lean_inc(v_val_197_);
lean_dec_ref_known(v_elan_x3f_184_, 1);
v___x_198_ = lean_string_utf8_byte_size(v_toolchain_185_);
v___x_199_ = lean_unsigned_to_nat(0u);
v___x_200_ = lean_nat_dec_eq(v___x_198_, v___x_199_);
if (v___x_200_ == 0)
{
lean_object* v___x_201_; 
v___x_201_ = l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache(v_val_197_, v_toolchain_185_);
v_cache_188_ = v___x_201_;
goto v___jp_187_;
}
else
{
lean_dec(v_val_197_);
goto v___jp_190_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_computeCache_x3f___boxed(lean_object* v_elan_x3f_208_, lean_object* v_toolchain_209_, lean_object* v_a_210_){
_start:
{
lean_object* v_res_211_; 
v_res_211_ = l_Lake_Env_computeCache_x3f(v_elan_x3f_208_, v_toolchain_209_);
lean_dec_ref(v_toolchain_209_);
return v_res_211_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_addCacheDirs(lean_object* v_elan_x3f_212_, lean_object* v_userHome_x3f_213_, lean_object* v_toolchain_214_, lean_object* v_env_215_){
_start:
{
lean_object* v___x_217_; lean_object* v___x_218_; 
v___x_217_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___closed__0));
v___x_218_ = lean_io_getenv(v___x_217_);
if (lean_obj_tag(v___x_218_) == 1)
{
lean_object* v_val_219_; lean_object* v___x_221_; uint8_t v_isShared_222_; uint8_t v_isSharedCheck_290_; 
lean_dec(v_userHome_x3f_213_);
lean_dec(v_elan_x3f_212_);
v_val_219_ = lean_ctor_get(v___x_218_, 0);
v_isSharedCheck_290_ = !lean_is_exclusive(v___x_218_);
if (v_isSharedCheck_290_ == 0)
{
v___x_221_ = v___x_218_;
v_isShared_222_ = v_isSharedCheck_290_;
goto v_resetjp_220_;
}
else
{
lean_inc(v_val_219_);
lean_dec(v___x_218_);
v___x_221_ = lean_box(0);
v_isShared_222_ = v_isSharedCheck_290_;
goto v_resetjp_220_;
}
v_resetjp_220_:
{
lean_object* v___x_223_; lean_object* v___x_224_; uint8_t v___x_225_; 
v___x_223_ = lean_string_utf8_byte_size(v_val_219_);
v___x_224_ = lean_unsigned_to_nat(0u);
v___x_225_ = lean_nat_dec_eq(v___x_223_, v___x_224_);
if (v___x_225_ == 0)
{
lean_object* v_lake_226_; lean_object* v_lean_227_; lean_object* v_elan_x3f_228_; lean_object* v_reservoirApiUrl_229_; lean_object* v_githashOverride_230_; lean_object* v_pkgUrlMap_231_; uint8_t v_noCache_232_; lean_object* v_enableArtifactCache_x3f_233_; lean_object* v_restoreAllArtifacts_x3f_234_; uint8_t v_noSystemCache_235_; lean_object* v_lakeConfig_x3f_236_; lean_object* v_cacheKey_x3f_237_; lean_object* v_cacheSessionToken_x3f_238_; lean_object* v_cacheArtifactEndpoint_x3f_239_; lean_object* v_cacheRevisionEndpoint_x3f_240_; lean_object* v_cacheService_x3f_241_; lean_object* v_initLeanPath_242_; lean_object* v_initLeanSrcPath_243_; lean_object* v_initSharedLibPath_244_; lean_object* v_initPath_245_; lean_object* v_toolchain_246_; lean_object* v___x_248_; uint8_t v_isShared_249_; uint8_t v_isSharedCheck_257_; 
v_lake_226_ = lean_ctor_get(v_env_215_, 0);
v_lean_227_ = lean_ctor_get(v_env_215_, 1);
v_elan_x3f_228_ = lean_ctor_get(v_env_215_, 2);
v_reservoirApiUrl_229_ = lean_ctor_get(v_env_215_, 3);
v_githashOverride_230_ = lean_ctor_get(v_env_215_, 4);
v_pkgUrlMap_231_ = lean_ctor_get(v_env_215_, 5);
v_noCache_232_ = lean_ctor_get_uint8(v_env_215_, sizeof(void*)*21);
v_enableArtifactCache_x3f_233_ = lean_ctor_get(v_env_215_, 6);
v_restoreAllArtifacts_x3f_234_ = lean_ctor_get(v_env_215_, 7);
v_noSystemCache_235_ = lean_ctor_get_uint8(v_env_215_, sizeof(void*)*21 + 1);
v_lakeConfig_x3f_236_ = lean_ctor_get(v_env_215_, 10);
v_cacheKey_x3f_237_ = lean_ctor_get(v_env_215_, 11);
v_cacheSessionToken_x3f_238_ = lean_ctor_get(v_env_215_, 12);
v_cacheArtifactEndpoint_x3f_239_ = lean_ctor_get(v_env_215_, 13);
v_cacheRevisionEndpoint_x3f_240_ = lean_ctor_get(v_env_215_, 14);
v_cacheService_x3f_241_ = lean_ctor_get(v_env_215_, 15);
v_initLeanPath_242_ = lean_ctor_get(v_env_215_, 16);
v_initLeanSrcPath_243_ = lean_ctor_get(v_env_215_, 17);
v_initSharedLibPath_244_ = lean_ctor_get(v_env_215_, 18);
v_initPath_245_ = lean_ctor_get(v_env_215_, 19);
v_toolchain_246_ = lean_ctor_get(v_env_215_, 20);
v_isSharedCheck_257_ = !lean_is_exclusive(v_env_215_);
if (v_isSharedCheck_257_ == 0)
{
lean_object* v_unused_258_; lean_object* v_unused_259_; 
v_unused_258_ = lean_ctor_get(v_env_215_, 9);
lean_dec(v_unused_258_);
v_unused_259_ = lean_ctor_get(v_env_215_, 8);
lean_dec(v_unused_259_);
v___x_248_ = v_env_215_;
v_isShared_249_ = v_isSharedCheck_257_;
goto v_resetjp_247_;
}
else
{
lean_inc(v_toolchain_246_);
lean_inc(v_initPath_245_);
lean_inc(v_initSharedLibPath_244_);
lean_inc(v_initLeanSrcPath_243_);
lean_inc(v_initLeanPath_242_);
lean_inc(v_cacheService_x3f_241_);
lean_inc(v_cacheRevisionEndpoint_x3f_240_);
lean_inc(v_cacheArtifactEndpoint_x3f_239_);
lean_inc(v_cacheSessionToken_x3f_238_);
lean_inc(v_cacheKey_x3f_237_);
lean_inc(v_lakeConfig_x3f_236_);
lean_inc(v_restoreAllArtifacts_x3f_234_);
lean_inc(v_enableArtifactCache_x3f_233_);
lean_inc(v_pkgUrlMap_231_);
lean_inc(v_githashOverride_230_);
lean_inc(v_reservoirApiUrl_229_);
lean_inc(v_elan_x3f_228_);
lean_inc(v_lean_227_);
lean_inc(v_lake_226_);
lean_dec(v_env_215_);
v___x_248_ = lean_box(0);
v_isShared_249_ = v_isSharedCheck_257_;
goto v_resetjp_247_;
}
v_resetjp_247_:
{
lean_object* v___x_251_; 
if (v_isShared_222_ == 0)
{
v___x_251_ = v___x_221_;
goto v_reusejp_250_;
}
else
{
lean_object* v_reuseFailAlloc_256_; 
v_reuseFailAlloc_256_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_256_, 0, v_val_219_);
v___x_251_ = v_reuseFailAlloc_256_;
goto v_reusejp_250_;
}
v_reusejp_250_:
{
lean_object* v___x_253_; 
lean_inc_ref(v___x_251_);
if (v_isShared_249_ == 0)
{
lean_ctor_set(v___x_248_, 9, v___x_251_);
lean_ctor_set(v___x_248_, 8, v___x_251_);
v___x_253_ = v___x_248_;
goto v_reusejp_252_;
}
else
{
lean_object* v_reuseFailAlloc_255_; 
v_reuseFailAlloc_255_ = lean_alloc_ctor(0, 21, 2);
lean_ctor_set(v_reuseFailAlloc_255_, 0, v_lake_226_);
lean_ctor_set(v_reuseFailAlloc_255_, 1, v_lean_227_);
lean_ctor_set(v_reuseFailAlloc_255_, 2, v_elan_x3f_228_);
lean_ctor_set(v_reuseFailAlloc_255_, 3, v_reservoirApiUrl_229_);
lean_ctor_set(v_reuseFailAlloc_255_, 4, v_githashOverride_230_);
lean_ctor_set(v_reuseFailAlloc_255_, 5, v_pkgUrlMap_231_);
lean_ctor_set(v_reuseFailAlloc_255_, 6, v_enableArtifactCache_x3f_233_);
lean_ctor_set(v_reuseFailAlloc_255_, 7, v_restoreAllArtifacts_x3f_234_);
lean_ctor_set(v_reuseFailAlloc_255_, 8, v___x_251_);
lean_ctor_set(v_reuseFailAlloc_255_, 9, v___x_251_);
lean_ctor_set(v_reuseFailAlloc_255_, 10, v_lakeConfig_x3f_236_);
lean_ctor_set(v_reuseFailAlloc_255_, 11, v_cacheKey_x3f_237_);
lean_ctor_set(v_reuseFailAlloc_255_, 12, v_cacheSessionToken_x3f_238_);
lean_ctor_set(v_reuseFailAlloc_255_, 13, v_cacheArtifactEndpoint_x3f_239_);
lean_ctor_set(v_reuseFailAlloc_255_, 14, v_cacheRevisionEndpoint_x3f_240_);
lean_ctor_set(v_reuseFailAlloc_255_, 15, v_cacheService_x3f_241_);
lean_ctor_set(v_reuseFailAlloc_255_, 16, v_initLeanPath_242_);
lean_ctor_set(v_reuseFailAlloc_255_, 17, v_initLeanSrcPath_243_);
lean_ctor_set(v_reuseFailAlloc_255_, 18, v_initSharedLibPath_244_);
lean_ctor_set(v_reuseFailAlloc_255_, 19, v_initPath_245_);
lean_ctor_set(v_reuseFailAlloc_255_, 20, v_toolchain_246_);
lean_ctor_set_uint8(v_reuseFailAlloc_255_, sizeof(void*)*21, v_noCache_232_);
lean_ctor_set_uint8(v_reuseFailAlloc_255_, sizeof(void*)*21 + 1, v_noSystemCache_235_);
v___x_253_ = v_reuseFailAlloc_255_;
goto v_reusejp_252_;
}
v_reusejp_252_:
{
lean_object* v___x_254_; 
v___x_254_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_254_, 0, v___x_253_);
return v___x_254_;
}
}
}
}
else
{
lean_object* v_lake_260_; lean_object* v_lean_261_; lean_object* v_elan_x3f_262_; lean_object* v_reservoirApiUrl_263_; lean_object* v_githashOverride_264_; lean_object* v_pkgUrlMap_265_; uint8_t v_noCache_266_; lean_object* v_enableArtifactCache_x3f_267_; lean_object* v_restoreAllArtifacts_x3f_268_; lean_object* v_lakeCache_x3f_269_; lean_object* v_lakeSystemCache_x3f_270_; lean_object* v_lakeConfig_x3f_271_; lean_object* v_cacheKey_x3f_272_; lean_object* v_cacheSessionToken_x3f_273_; lean_object* v_cacheArtifactEndpoint_x3f_274_; lean_object* v_cacheRevisionEndpoint_x3f_275_; lean_object* v_cacheService_x3f_276_; lean_object* v_initLeanPath_277_; lean_object* v_initLeanSrcPath_278_; lean_object* v_initSharedLibPath_279_; lean_object* v_initPath_280_; lean_object* v_toolchain_281_; lean_object* v___x_283_; uint8_t v_isShared_284_; uint8_t v_isSharedCheck_289_; 
lean_del_object(v___x_221_);
lean_dec(v_val_219_);
v_lake_260_ = lean_ctor_get(v_env_215_, 0);
v_lean_261_ = lean_ctor_get(v_env_215_, 1);
v_elan_x3f_262_ = lean_ctor_get(v_env_215_, 2);
v_reservoirApiUrl_263_ = lean_ctor_get(v_env_215_, 3);
v_githashOverride_264_ = lean_ctor_get(v_env_215_, 4);
v_pkgUrlMap_265_ = lean_ctor_get(v_env_215_, 5);
v_noCache_266_ = lean_ctor_get_uint8(v_env_215_, sizeof(void*)*21);
v_enableArtifactCache_x3f_267_ = lean_ctor_get(v_env_215_, 6);
v_restoreAllArtifacts_x3f_268_ = lean_ctor_get(v_env_215_, 7);
v_lakeCache_x3f_269_ = lean_ctor_get(v_env_215_, 8);
v_lakeSystemCache_x3f_270_ = lean_ctor_get(v_env_215_, 9);
v_lakeConfig_x3f_271_ = lean_ctor_get(v_env_215_, 10);
v_cacheKey_x3f_272_ = lean_ctor_get(v_env_215_, 11);
v_cacheSessionToken_x3f_273_ = lean_ctor_get(v_env_215_, 12);
v_cacheArtifactEndpoint_x3f_274_ = lean_ctor_get(v_env_215_, 13);
v_cacheRevisionEndpoint_x3f_275_ = lean_ctor_get(v_env_215_, 14);
v_cacheService_x3f_276_ = lean_ctor_get(v_env_215_, 15);
v_initLeanPath_277_ = lean_ctor_get(v_env_215_, 16);
v_initLeanSrcPath_278_ = lean_ctor_get(v_env_215_, 17);
v_initSharedLibPath_279_ = lean_ctor_get(v_env_215_, 18);
v_initPath_280_ = lean_ctor_get(v_env_215_, 19);
v_toolchain_281_ = lean_ctor_get(v_env_215_, 20);
v_isSharedCheck_289_ = !lean_is_exclusive(v_env_215_);
if (v_isSharedCheck_289_ == 0)
{
v___x_283_ = v_env_215_;
v_isShared_284_ = v_isSharedCheck_289_;
goto v_resetjp_282_;
}
else
{
lean_inc(v_toolchain_281_);
lean_inc(v_initPath_280_);
lean_inc(v_initSharedLibPath_279_);
lean_inc(v_initLeanSrcPath_278_);
lean_inc(v_initLeanPath_277_);
lean_inc(v_cacheService_x3f_276_);
lean_inc(v_cacheRevisionEndpoint_x3f_275_);
lean_inc(v_cacheArtifactEndpoint_x3f_274_);
lean_inc(v_cacheSessionToken_x3f_273_);
lean_inc(v_cacheKey_x3f_272_);
lean_inc(v_lakeConfig_x3f_271_);
lean_inc(v_lakeSystemCache_x3f_270_);
lean_inc(v_lakeCache_x3f_269_);
lean_inc(v_restoreAllArtifacts_x3f_268_);
lean_inc(v_enableArtifactCache_x3f_267_);
lean_inc(v_pkgUrlMap_265_);
lean_inc(v_githashOverride_264_);
lean_inc(v_reservoirApiUrl_263_);
lean_inc(v_elan_x3f_262_);
lean_inc(v_lean_261_);
lean_inc(v_lake_260_);
lean_dec(v_env_215_);
v___x_283_ = lean_box(0);
v_isShared_284_ = v_isSharedCheck_289_;
goto v_resetjp_282_;
}
v_resetjp_282_:
{
lean_object* v___x_286_; 
if (v_isShared_284_ == 0)
{
v___x_286_ = v___x_283_;
goto v_reusejp_285_;
}
else
{
lean_object* v_reuseFailAlloc_288_; 
v_reuseFailAlloc_288_ = lean_alloc_ctor(0, 21, 2);
lean_ctor_set(v_reuseFailAlloc_288_, 0, v_lake_260_);
lean_ctor_set(v_reuseFailAlloc_288_, 1, v_lean_261_);
lean_ctor_set(v_reuseFailAlloc_288_, 2, v_elan_x3f_262_);
lean_ctor_set(v_reuseFailAlloc_288_, 3, v_reservoirApiUrl_263_);
lean_ctor_set(v_reuseFailAlloc_288_, 4, v_githashOverride_264_);
lean_ctor_set(v_reuseFailAlloc_288_, 5, v_pkgUrlMap_265_);
lean_ctor_set(v_reuseFailAlloc_288_, 6, v_enableArtifactCache_x3f_267_);
lean_ctor_set(v_reuseFailAlloc_288_, 7, v_restoreAllArtifacts_x3f_268_);
lean_ctor_set(v_reuseFailAlloc_288_, 8, v_lakeCache_x3f_269_);
lean_ctor_set(v_reuseFailAlloc_288_, 9, v_lakeSystemCache_x3f_270_);
lean_ctor_set(v_reuseFailAlloc_288_, 10, v_lakeConfig_x3f_271_);
lean_ctor_set(v_reuseFailAlloc_288_, 11, v_cacheKey_x3f_272_);
lean_ctor_set(v_reuseFailAlloc_288_, 12, v_cacheSessionToken_x3f_273_);
lean_ctor_set(v_reuseFailAlloc_288_, 13, v_cacheArtifactEndpoint_x3f_274_);
lean_ctor_set(v_reuseFailAlloc_288_, 14, v_cacheRevisionEndpoint_x3f_275_);
lean_ctor_set(v_reuseFailAlloc_288_, 15, v_cacheService_x3f_276_);
lean_ctor_set(v_reuseFailAlloc_288_, 16, v_initLeanPath_277_);
lean_ctor_set(v_reuseFailAlloc_288_, 17, v_initLeanSrcPath_278_);
lean_ctor_set(v_reuseFailAlloc_288_, 18, v_initSharedLibPath_279_);
lean_ctor_set(v_reuseFailAlloc_288_, 19, v_initPath_280_);
lean_ctor_set(v_reuseFailAlloc_288_, 20, v_toolchain_281_);
lean_ctor_set_uint8(v_reuseFailAlloc_288_, sizeof(void*)*21, v_noCache_266_);
v___x_286_ = v_reuseFailAlloc_288_;
goto v_reusejp_285_;
}
v_reusejp_285_:
{
lean_object* v___x_287_; 
lean_ctor_set_uint8(v___x_286_, sizeof(void*)*21 + 1, v___x_225_);
v___x_287_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_287_, 0, v___x_286_);
return v___x_287_;
}
}
}
}
}
else
{
lean_dec(v___x_218_);
if (lean_obj_tag(v_elan_x3f_212_) == 0)
{
goto v___jp_291_;
}
else
{
lean_object* v_val_335_; lean_object* v___x_337_; uint8_t v_isShared_338_; uint8_t v_isSharedCheck_391_; 
v_val_335_ = lean_ctor_get(v_elan_x3f_212_, 0);
v_isSharedCheck_391_ = !lean_is_exclusive(v_elan_x3f_212_);
if (v_isSharedCheck_391_ == 0)
{
v___x_337_ = v_elan_x3f_212_;
v_isShared_338_ = v_isSharedCheck_391_;
goto v_resetjp_336_;
}
else
{
lean_inc(v_val_335_);
lean_dec(v_elan_x3f_212_);
v___x_337_ = lean_box(0);
v_isShared_338_ = v_isSharedCheck_391_;
goto v_resetjp_336_;
}
v_resetjp_336_:
{
lean_object* v___x_339_; lean_object* v___x_340_; uint8_t v___x_341_; 
v___x_339_ = lean_string_utf8_byte_size(v_toolchain_214_);
v___x_340_ = lean_unsigned_to_nat(0u);
v___x_341_ = lean_nat_dec_eq(v___x_339_, v___x_340_);
if (v___x_341_ == 0)
{
lean_object* v___x_342_; lean_object* v___x_344_; 
v___x_342_ = l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache(v_val_335_, v_toolchain_214_);
if (v_isShared_338_ == 0)
{
lean_ctor_set(v___x_337_, 0, v___x_342_);
v___x_344_ = v___x_337_;
goto v_reusejp_343_;
}
else
{
lean_object* v_reuseFailAlloc_390_; 
v_reuseFailAlloc_390_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_390_, 0, v___x_342_);
v___x_344_ = v_reuseFailAlloc_390_;
goto v_reusejp_343_;
}
v_reusejp_343_:
{
lean_object* v___x_345_; lean_object* v___y_347_; 
v___x_345_ = l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f(v_userHome_x3f_213_);
if (lean_obj_tag(v___x_345_) == 0)
{
lean_object* v___x_379_; 
v___x_379_ = lean_box(0);
v___y_347_ = v___x_379_;
goto v___jp_346_;
}
else
{
lean_object* v_val_380_; lean_object* v___x_382_; uint8_t v_isShared_383_; uint8_t v_isSharedCheck_389_; 
v_val_380_ = lean_ctor_get(v___x_345_, 0);
v_isSharedCheck_389_ = !lean_is_exclusive(v___x_345_);
if (v_isSharedCheck_389_ == 0)
{
v___x_382_ = v___x_345_;
v_isShared_383_ = v_isSharedCheck_389_;
goto v_resetjp_381_;
}
else
{
lean_inc(v_val_380_);
lean_dec(v___x_345_);
v___x_382_ = lean_box(0);
v_isShared_383_ = v_isSharedCheck_389_;
goto v_resetjp_381_;
}
v_resetjp_381_:
{
lean_object* v___x_384_; lean_object* v___x_385_; lean_object* v___x_387_; 
v___x_384_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__0));
v___x_385_ = l_System_FilePath_join(v_val_380_, v___x_384_);
if (v_isShared_383_ == 0)
{
lean_ctor_set(v___x_382_, 0, v___x_385_);
v___x_387_ = v___x_382_;
goto v_reusejp_386_;
}
else
{
lean_object* v_reuseFailAlloc_388_; 
v_reuseFailAlloc_388_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_388_, 0, v___x_385_);
v___x_387_ = v_reuseFailAlloc_388_;
goto v_reusejp_386_;
}
v_reusejp_386_:
{
v___y_347_ = v___x_387_;
goto v___jp_346_;
}
}
}
v___jp_346_:
{
lean_object* v_lake_348_; lean_object* v_lean_349_; lean_object* v_elan_x3f_350_; lean_object* v_reservoirApiUrl_351_; lean_object* v_githashOverride_352_; lean_object* v_pkgUrlMap_353_; uint8_t v_noCache_354_; lean_object* v_enableArtifactCache_x3f_355_; lean_object* v_restoreAllArtifacts_x3f_356_; uint8_t v_noSystemCache_357_; lean_object* v_lakeConfig_x3f_358_; lean_object* v_cacheKey_x3f_359_; lean_object* v_cacheSessionToken_x3f_360_; lean_object* v_cacheArtifactEndpoint_x3f_361_; lean_object* v_cacheRevisionEndpoint_x3f_362_; lean_object* v_cacheService_x3f_363_; lean_object* v_initLeanPath_364_; lean_object* v_initLeanSrcPath_365_; lean_object* v_initSharedLibPath_366_; lean_object* v_initPath_367_; lean_object* v_toolchain_368_; lean_object* v___x_370_; uint8_t v_isShared_371_; uint8_t v_isSharedCheck_376_; 
v_lake_348_ = lean_ctor_get(v_env_215_, 0);
v_lean_349_ = lean_ctor_get(v_env_215_, 1);
v_elan_x3f_350_ = lean_ctor_get(v_env_215_, 2);
v_reservoirApiUrl_351_ = lean_ctor_get(v_env_215_, 3);
v_githashOverride_352_ = lean_ctor_get(v_env_215_, 4);
v_pkgUrlMap_353_ = lean_ctor_get(v_env_215_, 5);
v_noCache_354_ = lean_ctor_get_uint8(v_env_215_, sizeof(void*)*21);
v_enableArtifactCache_x3f_355_ = lean_ctor_get(v_env_215_, 6);
v_restoreAllArtifacts_x3f_356_ = lean_ctor_get(v_env_215_, 7);
v_noSystemCache_357_ = lean_ctor_get_uint8(v_env_215_, sizeof(void*)*21 + 1);
v_lakeConfig_x3f_358_ = lean_ctor_get(v_env_215_, 10);
v_cacheKey_x3f_359_ = lean_ctor_get(v_env_215_, 11);
v_cacheSessionToken_x3f_360_ = lean_ctor_get(v_env_215_, 12);
v_cacheArtifactEndpoint_x3f_361_ = lean_ctor_get(v_env_215_, 13);
v_cacheRevisionEndpoint_x3f_362_ = lean_ctor_get(v_env_215_, 14);
v_cacheService_x3f_363_ = lean_ctor_get(v_env_215_, 15);
v_initLeanPath_364_ = lean_ctor_get(v_env_215_, 16);
v_initLeanSrcPath_365_ = lean_ctor_get(v_env_215_, 17);
v_initSharedLibPath_366_ = lean_ctor_get(v_env_215_, 18);
v_initPath_367_ = lean_ctor_get(v_env_215_, 19);
v_toolchain_368_ = lean_ctor_get(v_env_215_, 20);
v_isSharedCheck_376_ = !lean_is_exclusive(v_env_215_);
if (v_isSharedCheck_376_ == 0)
{
lean_object* v_unused_377_; lean_object* v_unused_378_; 
v_unused_377_ = lean_ctor_get(v_env_215_, 9);
lean_dec(v_unused_377_);
v_unused_378_ = lean_ctor_get(v_env_215_, 8);
lean_dec(v_unused_378_);
v___x_370_ = v_env_215_;
v_isShared_371_ = v_isSharedCheck_376_;
goto v_resetjp_369_;
}
else
{
lean_inc(v_toolchain_368_);
lean_inc(v_initPath_367_);
lean_inc(v_initSharedLibPath_366_);
lean_inc(v_initLeanSrcPath_365_);
lean_inc(v_initLeanPath_364_);
lean_inc(v_cacheService_x3f_363_);
lean_inc(v_cacheRevisionEndpoint_x3f_362_);
lean_inc(v_cacheArtifactEndpoint_x3f_361_);
lean_inc(v_cacheSessionToken_x3f_360_);
lean_inc(v_cacheKey_x3f_359_);
lean_inc(v_lakeConfig_x3f_358_);
lean_inc(v_restoreAllArtifacts_x3f_356_);
lean_inc(v_enableArtifactCache_x3f_355_);
lean_inc(v_pkgUrlMap_353_);
lean_inc(v_githashOverride_352_);
lean_inc(v_reservoirApiUrl_351_);
lean_inc(v_elan_x3f_350_);
lean_inc(v_lean_349_);
lean_inc(v_lake_348_);
lean_dec(v_env_215_);
v___x_370_ = lean_box(0);
v_isShared_371_ = v_isSharedCheck_376_;
goto v_resetjp_369_;
}
v_resetjp_369_:
{
lean_object* v___x_373_; 
if (v_isShared_371_ == 0)
{
lean_ctor_set(v___x_370_, 9, v___y_347_);
lean_ctor_set(v___x_370_, 8, v___x_344_);
v___x_373_ = v___x_370_;
goto v_reusejp_372_;
}
else
{
lean_object* v_reuseFailAlloc_375_; 
v_reuseFailAlloc_375_ = lean_alloc_ctor(0, 21, 2);
lean_ctor_set(v_reuseFailAlloc_375_, 0, v_lake_348_);
lean_ctor_set(v_reuseFailAlloc_375_, 1, v_lean_349_);
lean_ctor_set(v_reuseFailAlloc_375_, 2, v_elan_x3f_350_);
lean_ctor_set(v_reuseFailAlloc_375_, 3, v_reservoirApiUrl_351_);
lean_ctor_set(v_reuseFailAlloc_375_, 4, v_githashOverride_352_);
lean_ctor_set(v_reuseFailAlloc_375_, 5, v_pkgUrlMap_353_);
lean_ctor_set(v_reuseFailAlloc_375_, 6, v_enableArtifactCache_x3f_355_);
lean_ctor_set(v_reuseFailAlloc_375_, 7, v_restoreAllArtifacts_x3f_356_);
lean_ctor_set(v_reuseFailAlloc_375_, 8, v___x_344_);
lean_ctor_set(v_reuseFailAlloc_375_, 9, v___y_347_);
lean_ctor_set(v_reuseFailAlloc_375_, 10, v_lakeConfig_x3f_358_);
lean_ctor_set(v_reuseFailAlloc_375_, 11, v_cacheKey_x3f_359_);
lean_ctor_set(v_reuseFailAlloc_375_, 12, v_cacheSessionToken_x3f_360_);
lean_ctor_set(v_reuseFailAlloc_375_, 13, v_cacheArtifactEndpoint_x3f_361_);
lean_ctor_set(v_reuseFailAlloc_375_, 14, v_cacheRevisionEndpoint_x3f_362_);
lean_ctor_set(v_reuseFailAlloc_375_, 15, v_cacheService_x3f_363_);
lean_ctor_set(v_reuseFailAlloc_375_, 16, v_initLeanPath_364_);
lean_ctor_set(v_reuseFailAlloc_375_, 17, v_initLeanSrcPath_365_);
lean_ctor_set(v_reuseFailAlloc_375_, 18, v_initSharedLibPath_366_);
lean_ctor_set(v_reuseFailAlloc_375_, 19, v_initPath_367_);
lean_ctor_set(v_reuseFailAlloc_375_, 20, v_toolchain_368_);
lean_ctor_set_uint8(v_reuseFailAlloc_375_, sizeof(void*)*21, v_noCache_354_);
lean_ctor_set_uint8(v_reuseFailAlloc_375_, sizeof(void*)*21 + 1, v_noSystemCache_357_);
v___x_373_ = v_reuseFailAlloc_375_;
goto v_reusejp_372_;
}
v_reusejp_372_:
{
lean_object* v___x_374_; 
v___x_374_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_374_, 0, v___x_373_);
return v___x_374_;
}
}
}
}
}
else
{
lean_del_object(v___x_337_);
lean_dec(v_val_335_);
goto v___jp_291_;
}
}
}
v___jp_291_:
{
lean_object* v___x_292_; 
v___x_292_ = l___private_Lake_Config_Env_0__Lake_getSystemCacheHomeAux_x3f(v_userHome_x3f_213_);
if (lean_obj_tag(v___x_292_) == 0)
{
lean_object* v___x_293_; 
v___x_293_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_293_, 0, v_env_215_);
return v___x_293_;
}
else
{
lean_object* v_val_294_; lean_object* v___x_296_; uint8_t v_isShared_297_; uint8_t v_isSharedCheck_334_; 
v_val_294_ = lean_ctor_get(v___x_292_, 0);
v_isSharedCheck_334_ = !lean_is_exclusive(v___x_292_);
if (v_isSharedCheck_334_ == 0)
{
v___x_296_ = v___x_292_;
v_isShared_297_ = v_isSharedCheck_334_;
goto v_resetjp_295_;
}
else
{
lean_inc(v_val_294_);
lean_dec(v___x_292_);
v___x_296_ = lean_box(0);
v_isShared_297_ = v_isSharedCheck_334_;
goto v_resetjp_295_;
}
v_resetjp_295_:
{
lean_object* v_lake_298_; lean_object* v_lean_299_; lean_object* v_elan_x3f_300_; lean_object* v_reservoirApiUrl_301_; lean_object* v_githashOverride_302_; lean_object* v_pkgUrlMap_303_; uint8_t v_noCache_304_; lean_object* v_enableArtifactCache_x3f_305_; lean_object* v_restoreAllArtifacts_x3f_306_; uint8_t v_noSystemCache_307_; lean_object* v_lakeConfig_x3f_308_; lean_object* v_cacheKey_x3f_309_; lean_object* v_cacheSessionToken_x3f_310_; lean_object* v_cacheArtifactEndpoint_x3f_311_; lean_object* v_cacheRevisionEndpoint_x3f_312_; lean_object* v_cacheService_x3f_313_; lean_object* v_initLeanPath_314_; lean_object* v_initLeanSrcPath_315_; lean_object* v_initSharedLibPath_316_; lean_object* v_initPath_317_; lean_object* v_toolchain_318_; lean_object* v___x_320_; uint8_t v_isShared_321_; uint8_t v_isSharedCheck_331_; 
v_lake_298_ = lean_ctor_get(v_env_215_, 0);
v_lean_299_ = lean_ctor_get(v_env_215_, 1);
v_elan_x3f_300_ = lean_ctor_get(v_env_215_, 2);
v_reservoirApiUrl_301_ = lean_ctor_get(v_env_215_, 3);
v_githashOverride_302_ = lean_ctor_get(v_env_215_, 4);
v_pkgUrlMap_303_ = lean_ctor_get(v_env_215_, 5);
v_noCache_304_ = lean_ctor_get_uint8(v_env_215_, sizeof(void*)*21);
v_enableArtifactCache_x3f_305_ = lean_ctor_get(v_env_215_, 6);
v_restoreAllArtifacts_x3f_306_ = lean_ctor_get(v_env_215_, 7);
v_noSystemCache_307_ = lean_ctor_get_uint8(v_env_215_, sizeof(void*)*21 + 1);
v_lakeConfig_x3f_308_ = lean_ctor_get(v_env_215_, 10);
v_cacheKey_x3f_309_ = lean_ctor_get(v_env_215_, 11);
v_cacheSessionToken_x3f_310_ = lean_ctor_get(v_env_215_, 12);
v_cacheArtifactEndpoint_x3f_311_ = lean_ctor_get(v_env_215_, 13);
v_cacheRevisionEndpoint_x3f_312_ = lean_ctor_get(v_env_215_, 14);
v_cacheService_x3f_313_ = lean_ctor_get(v_env_215_, 15);
v_initLeanPath_314_ = lean_ctor_get(v_env_215_, 16);
v_initLeanSrcPath_315_ = lean_ctor_get(v_env_215_, 17);
v_initSharedLibPath_316_ = lean_ctor_get(v_env_215_, 18);
v_initPath_317_ = lean_ctor_get(v_env_215_, 19);
v_toolchain_318_ = lean_ctor_get(v_env_215_, 20);
v_isSharedCheck_331_ = !lean_is_exclusive(v_env_215_);
if (v_isSharedCheck_331_ == 0)
{
lean_object* v_unused_332_; lean_object* v_unused_333_; 
v_unused_332_ = lean_ctor_get(v_env_215_, 9);
lean_dec(v_unused_332_);
v_unused_333_ = lean_ctor_get(v_env_215_, 8);
lean_dec(v_unused_333_);
v___x_320_ = v_env_215_;
v_isShared_321_ = v_isSharedCheck_331_;
goto v_resetjp_319_;
}
else
{
lean_inc(v_toolchain_318_);
lean_inc(v_initPath_317_);
lean_inc(v_initSharedLibPath_316_);
lean_inc(v_initLeanSrcPath_315_);
lean_inc(v_initLeanPath_314_);
lean_inc(v_cacheService_x3f_313_);
lean_inc(v_cacheRevisionEndpoint_x3f_312_);
lean_inc(v_cacheArtifactEndpoint_x3f_311_);
lean_inc(v_cacheSessionToken_x3f_310_);
lean_inc(v_cacheKey_x3f_309_);
lean_inc(v_lakeConfig_x3f_308_);
lean_inc(v_restoreAllArtifacts_x3f_306_);
lean_inc(v_enableArtifactCache_x3f_305_);
lean_inc(v_pkgUrlMap_303_);
lean_inc(v_githashOverride_302_);
lean_inc(v_reservoirApiUrl_301_);
lean_inc(v_elan_x3f_300_);
lean_inc(v_lean_299_);
lean_inc(v_lake_298_);
lean_dec(v_env_215_);
v___x_320_ = lean_box(0);
v_isShared_321_ = v_isSharedCheck_331_;
goto v_resetjp_319_;
}
v_resetjp_319_:
{
lean_object* v___x_322_; lean_object* v___x_323_; lean_object* v___x_325_; 
v___x_322_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_ElanInstall_lakeToolchainCache___closed__0));
v___x_323_ = l_System_FilePath_join(v_val_294_, v___x_322_);
if (v_isShared_297_ == 0)
{
lean_ctor_set(v___x_296_, 0, v___x_323_);
v___x_325_ = v___x_296_;
goto v_reusejp_324_;
}
else
{
lean_object* v_reuseFailAlloc_330_; 
v_reuseFailAlloc_330_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_330_, 0, v___x_323_);
v___x_325_ = v_reuseFailAlloc_330_;
goto v_reusejp_324_;
}
v_reusejp_324_:
{
lean_object* v___x_327_; 
lean_inc_ref(v___x_325_);
if (v_isShared_321_ == 0)
{
lean_ctor_set(v___x_320_, 9, v___x_325_);
lean_ctor_set(v___x_320_, 8, v___x_325_);
v___x_327_ = v___x_320_;
goto v_reusejp_326_;
}
else
{
lean_object* v_reuseFailAlloc_329_; 
v_reuseFailAlloc_329_ = lean_alloc_ctor(0, 21, 2);
lean_ctor_set(v_reuseFailAlloc_329_, 0, v_lake_298_);
lean_ctor_set(v_reuseFailAlloc_329_, 1, v_lean_299_);
lean_ctor_set(v_reuseFailAlloc_329_, 2, v_elan_x3f_300_);
lean_ctor_set(v_reuseFailAlloc_329_, 3, v_reservoirApiUrl_301_);
lean_ctor_set(v_reuseFailAlloc_329_, 4, v_githashOverride_302_);
lean_ctor_set(v_reuseFailAlloc_329_, 5, v_pkgUrlMap_303_);
lean_ctor_set(v_reuseFailAlloc_329_, 6, v_enableArtifactCache_x3f_305_);
lean_ctor_set(v_reuseFailAlloc_329_, 7, v_restoreAllArtifacts_x3f_306_);
lean_ctor_set(v_reuseFailAlloc_329_, 8, v___x_325_);
lean_ctor_set(v_reuseFailAlloc_329_, 9, v___x_325_);
lean_ctor_set(v_reuseFailAlloc_329_, 10, v_lakeConfig_x3f_308_);
lean_ctor_set(v_reuseFailAlloc_329_, 11, v_cacheKey_x3f_309_);
lean_ctor_set(v_reuseFailAlloc_329_, 12, v_cacheSessionToken_x3f_310_);
lean_ctor_set(v_reuseFailAlloc_329_, 13, v_cacheArtifactEndpoint_x3f_311_);
lean_ctor_set(v_reuseFailAlloc_329_, 14, v_cacheRevisionEndpoint_x3f_312_);
lean_ctor_set(v_reuseFailAlloc_329_, 15, v_cacheService_x3f_313_);
lean_ctor_set(v_reuseFailAlloc_329_, 16, v_initLeanPath_314_);
lean_ctor_set(v_reuseFailAlloc_329_, 17, v_initLeanSrcPath_315_);
lean_ctor_set(v_reuseFailAlloc_329_, 18, v_initSharedLibPath_316_);
lean_ctor_set(v_reuseFailAlloc_329_, 19, v_initPath_317_);
lean_ctor_set(v_reuseFailAlloc_329_, 20, v_toolchain_318_);
lean_ctor_set_uint8(v_reuseFailAlloc_329_, sizeof(void*)*21, v_noCache_304_);
lean_ctor_set_uint8(v_reuseFailAlloc_329_, sizeof(void*)*21 + 1, v_noSystemCache_307_);
v___x_327_ = v_reuseFailAlloc_329_;
goto v_reusejp_326_;
}
v_reusejp_326_:
{
lean_object* v___x_328_; 
v___x_328_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_328_, 0, v___x_327_);
return v___x_328_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_addCacheDirs___boxed(lean_object* v_elan_x3f_392_, lean_object* v_userHome_x3f_393_, lean_object* v_toolchain_394_, lean_object* v_env_395_, lean_object* v_a_396_){
_start:
{
lean_object* v_res_397_; 
v_res_397_ = l___private_Lake_Config_Env_0__Lake_Env_compute_addCacheDirs(v_elan_x3f_392_, v_userHome_x3f_393_, v_toolchain_394_, v_env_395_);
lean_dec_ref(v_toolchain_394_);
return v_res_397_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0(lean_object* v_init_401_, lean_object* v_x_402_){
_start:
{
if (lean_obj_tag(v_x_402_) == 0)
{
lean_object* v_k_403_; lean_object* v_v_404_; lean_object* v_l_405_; lean_object* v_r_406_; lean_object* v___x_407_; 
v_k_403_ = lean_ctor_get(v_x_402_, 1);
lean_inc(v_k_403_);
v_v_404_ = lean_ctor_get(v_x_402_, 2);
lean_inc(v_v_404_);
v_l_405_ = lean_ctor_get(v_x_402_, 3);
lean_inc(v_l_405_);
v_r_406_ = lean_ctor_get(v_x_402_, 4);
lean_inc(v_r_406_);
lean_dec_ref_known(v_x_402_, 5);
v___x_407_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0(v_init_401_, v_l_405_);
if (lean_obj_tag(v___x_407_) == 0)
{
lean_dec(v_r_406_);
lean_dec(v_v_404_);
lean_dec(v_k_403_);
return v___x_407_;
}
else
{
lean_object* v_a_408_; lean_object* v___x_410_; uint8_t v_isShared_411_; uint8_t v_isSharedCheck_448_; 
v_a_408_ = lean_ctor_get(v___x_407_, 0);
v_isSharedCheck_448_ = !lean_is_exclusive(v___x_407_);
if (v_isSharedCheck_448_ == 0)
{
v___x_410_ = v___x_407_;
v_isShared_411_ = v_isSharedCheck_448_;
goto v_resetjp_409_;
}
else
{
lean_inc(v_a_408_);
lean_dec(v___x_407_);
v___x_410_ = lean_box(0);
v_isShared_411_ = v_isSharedCheck_448_;
goto v_resetjp_409_;
}
v_resetjp_409_:
{
lean_object* v___x_412_; uint8_t v___x_413_; 
v___x_412_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0___closed__0));
v___x_413_ = lean_string_dec_eq(v_k_403_, v___x_412_);
if (v___x_413_ == 0)
{
lean_object* v_n_414_; uint8_t v___x_415_; 
lean_inc(v_k_403_);
v_n_414_ = l_String_toName(v_k_403_);
v___x_415_ = l_Lean_Name_isAnonymous(v_n_414_);
if (v___x_415_ == 0)
{
lean_object* v___x_416_; 
lean_del_object(v___x_410_);
lean_dec(v_k_403_);
v___x_416_ = l_Lean_Json_getStr_x3f(v_v_404_);
if (lean_obj_tag(v___x_416_) == 0)
{
lean_object* v_a_417_; lean_object* v___x_419_; uint8_t v_isShared_420_; uint8_t v_isSharedCheck_424_; 
lean_dec(v_n_414_);
lean_dec(v_a_408_);
lean_dec(v_r_406_);
v_a_417_ = lean_ctor_get(v___x_416_, 0);
v_isSharedCheck_424_ = !lean_is_exclusive(v___x_416_);
if (v_isSharedCheck_424_ == 0)
{
v___x_419_ = v___x_416_;
v_isShared_420_ = v_isSharedCheck_424_;
goto v_resetjp_418_;
}
else
{
lean_inc(v_a_417_);
lean_dec(v___x_416_);
v___x_419_ = lean_box(0);
v_isShared_420_ = v_isSharedCheck_424_;
goto v_resetjp_418_;
}
v_resetjp_418_:
{
lean_object* v___x_422_; 
if (v_isShared_420_ == 0)
{
v___x_422_ = v___x_419_;
goto v_reusejp_421_;
}
else
{
lean_object* v_reuseFailAlloc_423_; 
v_reuseFailAlloc_423_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_423_, 0, v_a_417_);
v___x_422_ = v_reuseFailAlloc_423_;
goto v_reusejp_421_;
}
v_reusejp_421_:
{
return v___x_422_;
}
}
}
else
{
lean_object* v_a_425_; lean_object* v___x_426_; 
v_a_425_ = lean_ctor_get(v___x_416_, 0);
lean_inc(v_a_425_);
lean_dec_ref_known(v___x_416_, 1);
v___x_426_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_n_414_, v_a_425_, v_a_408_);
v_init_401_ = v___x_426_;
v_x_402_ = v_r_406_;
goto _start;
}
}
else
{
lean_object* v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; lean_object* v___x_433_; 
lean_dec(v_n_414_);
lean_dec(v_a_408_);
lean_dec(v_r_406_);
lean_dec(v_v_404_);
v___x_428_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0___closed__1));
v___x_429_ = lean_string_append(v___x_428_, v_k_403_);
lean_dec(v_k_403_);
v___x_430_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0___closed__2));
v___x_431_ = lean_string_append(v___x_429_, v___x_430_);
if (v_isShared_411_ == 0)
{
lean_ctor_set_tag(v___x_410_, 0);
lean_ctor_set(v___x_410_, 0, v___x_431_);
v___x_433_ = v___x_410_;
goto v_reusejp_432_;
}
else
{
lean_object* v_reuseFailAlloc_434_; 
v_reuseFailAlloc_434_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_434_, 0, v___x_431_);
v___x_433_ = v_reuseFailAlloc_434_;
goto v_reusejp_432_;
}
v_reusejp_432_:
{
return v___x_433_;
}
}
}
else
{
lean_object* v___x_435_; 
lean_del_object(v___x_410_);
lean_dec(v_k_403_);
v___x_435_ = l_Lean_Json_getStr_x3f(v_v_404_);
if (lean_obj_tag(v___x_435_) == 0)
{
lean_object* v_a_436_; lean_object* v___x_438_; uint8_t v_isShared_439_; uint8_t v_isSharedCheck_443_; 
lean_dec(v_a_408_);
lean_dec(v_r_406_);
v_a_436_ = lean_ctor_get(v___x_435_, 0);
v_isSharedCheck_443_ = !lean_is_exclusive(v___x_435_);
if (v_isSharedCheck_443_ == 0)
{
v___x_438_ = v___x_435_;
v_isShared_439_ = v_isSharedCheck_443_;
goto v_resetjp_437_;
}
else
{
lean_inc(v_a_436_);
lean_dec(v___x_435_);
v___x_438_ = lean_box(0);
v_isShared_439_ = v_isSharedCheck_443_;
goto v_resetjp_437_;
}
v_resetjp_437_:
{
lean_object* v___x_441_; 
if (v_isShared_439_ == 0)
{
v___x_441_ = v___x_438_;
goto v_reusejp_440_;
}
else
{
lean_object* v_reuseFailAlloc_442_; 
v_reuseFailAlloc_442_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_442_, 0, v_a_436_);
v___x_441_ = v_reuseFailAlloc_442_;
goto v_reusejp_440_;
}
v_reusejp_440_:
{
return v___x_441_;
}
}
}
else
{
lean_object* v_a_444_; lean_object* v___x_445_; lean_object* v___x_446_; 
v_a_444_ = lean_ctor_get(v___x_435_, 0);
lean_inc(v_a_444_);
lean_dec_ref_known(v___x_435_, 1);
v___x_445_ = lean_box(0);
v___x_446_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v___x_445_, v_a_444_, v_a_408_);
v_init_401_ = v___x_446_;
v_x_402_ = v_r_406_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_449_; 
v___x_449_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_449_, 0, v_init_401_);
return v___x_449_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0(lean_object* v_x_451_){
_start:
{
if (lean_obj_tag(v_x_451_) == 5)
{
lean_object* v_kvPairs_452_; lean_object* v___x_453_; lean_object* v___x_454_; 
v_kvPairs_452_ = lean_ctor_get(v_x_451_, 0);
lean_inc(v_kvPairs_452_);
lean_dec_ref_known(v_x_451_, 1);
v___x_453_ = lean_box(1);
v___x_454_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0(v___x_453_, v_kvPairs_452_);
return v___x_454_;
}
else
{
lean_object* v___x_455_; lean_object* v___x_456_; lean_object* v___x_457_; lean_object* v___x_458_; lean_object* v___x_459_; lean_object* v___x_460_; lean_object* v___x_461_; 
v___x_455_ = ((lean_object*)(l_Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0___closed__0));
v___x_456_ = lean_unsigned_to_nat(80u);
v___x_457_ = l_Lean_Json_pretty(v_x_451_, v___x_456_);
v___x_458_ = lean_string_append(v___x_455_, v___x_457_);
lean_dec_ref(v___x_457_);
v___x_459_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0_spec__0___closed__2));
v___x_460_ = lean_string_append(v___x_458_, v___x_459_);
v___x_461_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_461_, 0, v___x_460_);
return v___x_461_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap(){
_start:
{
lean_object* v___x_465_; lean_object* v___x_466_; 
v___x_465_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___closed__0));
v___x_466_ = lean_io_getenv(v___x_465_);
if (lean_obj_tag(v___x_466_) == 1)
{
lean_object* v_val_467_; lean_object* v___x_469_; uint8_t v_isShared_470_; uint8_t v_isSharedCheck_491_; 
v_val_467_ = lean_ctor_get(v___x_466_, 0);
v_isSharedCheck_491_ = !lean_is_exclusive(v___x_466_);
if (v_isSharedCheck_491_ == 0)
{
v___x_469_ = v___x_466_;
v_isShared_470_ = v_isSharedCheck_491_;
goto v_resetjp_468_;
}
else
{
lean_inc(v_val_467_);
lean_dec(v___x_466_);
v___x_469_ = lean_box(0);
v_isShared_470_ = v_isSharedCheck_491_;
goto v_resetjp_468_;
}
v_resetjp_468_:
{
lean_object* v_a_472_; lean_object* v___x_478_; 
v___x_478_ = l_Lean_Json_parse(v_val_467_);
if (lean_obj_tag(v___x_478_) == 0)
{
lean_object* v_a_479_; 
v_a_479_ = lean_ctor_get(v___x_478_, 0);
lean_inc(v_a_479_);
lean_dec_ref_known(v___x_478_, 1);
v_a_472_ = v_a_479_;
goto v___jp_471_;
}
else
{
lean_object* v_a_480_; lean_object* v___x_481_; 
v_a_480_ = lean_ctor_get(v___x_478_, 0);
lean_inc(v_a_480_);
lean_dec_ref_known(v___x_478_, 1);
v___x_481_ = l_Lean_NameMap_fromJson_x3f___at___00__private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap_spec__0(v_a_480_);
if (lean_obj_tag(v___x_481_) == 0)
{
lean_object* v_a_482_; 
v_a_482_ = lean_ctor_get(v___x_481_, 0);
lean_inc(v_a_482_);
lean_dec_ref_known(v___x_481_, 1);
v_a_472_ = v_a_482_;
goto v___jp_471_;
}
else
{
lean_object* v_a_483_; lean_object* v___x_485_; uint8_t v_isShared_486_; uint8_t v_isSharedCheck_490_; 
lean_del_object(v___x_469_);
v_a_483_ = lean_ctor_get(v___x_481_, 0);
v_isSharedCheck_490_ = !lean_is_exclusive(v___x_481_);
if (v_isSharedCheck_490_ == 0)
{
v___x_485_ = v___x_481_;
v_isShared_486_ = v_isSharedCheck_490_;
goto v_resetjp_484_;
}
else
{
lean_inc(v_a_483_);
lean_dec(v___x_481_);
v___x_485_ = lean_box(0);
v_isShared_486_ = v_isSharedCheck_490_;
goto v_resetjp_484_;
}
v_resetjp_484_:
{
lean_object* v___x_488_; 
if (v_isShared_486_ == 0)
{
lean_ctor_set_tag(v___x_485_, 0);
v___x_488_ = v___x_485_;
goto v_reusejp_487_;
}
else
{
lean_object* v_reuseFailAlloc_489_; 
v_reuseFailAlloc_489_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_489_, 0, v_a_483_);
v___x_488_ = v_reuseFailAlloc_489_;
goto v_reusejp_487_;
}
v_reusejp_487_:
{
return v___x_488_;
}
}
}
}
v___jp_471_:
{
lean_object* v___x_473_; lean_object* v___x_474_; lean_object* v___x_476_; 
v___x_473_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___closed__1));
v___x_474_ = lean_string_append(v___x_473_, v_a_472_);
lean_dec_ref(v_a_472_);
if (v_isShared_470_ == 0)
{
lean_ctor_set(v___x_469_, 0, v___x_474_);
v___x_476_ = v___x_469_;
goto v_reusejp_475_;
}
else
{
lean_object* v_reuseFailAlloc_477_; 
v_reuseFailAlloc_477_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_477_, 0, v___x_474_);
v___x_476_ = v_reuseFailAlloc_477_;
goto v_reusejp_475_;
}
v_reusejp_475_:
{
return v___x_476_;
}
}
}
}
else
{
lean_object* v___x_492_; lean_object* v___x_493_; 
lean_dec(v___x_466_);
v___x_492_ = lean_box(1);
v___x_493_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_493_, 0, v___x_492_);
return v___x_493_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___boxed(lean_object* v_a_494_){
_start:
{
lean_object* v_res_495_; 
v_res_495_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap();
return v_res_495_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Config_Env_0__Lake_Env_compute_normalizeUrl(lean_object* v_url_496_){
_start:
{
uint32_t v___y_498_; lean_object* v___x_509_; lean_object* v___x_510_; lean_object* v___x_511_; lean_object* v___x_512_; 
v___x_509_ = lean_unsigned_to_nat(0u);
v___x_510_ = lean_string_utf8_byte_size(v_url_496_);
lean_inc_ref(v_url_496_);
v___x_511_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_511_, 0, v_url_496_);
lean_ctor_set(v___x_511_, 1, v___x_509_);
lean_ctor_set(v___x_511_, 2, v___x_510_);
v___x_512_ = l_String_Slice_Pos_prev_x3f(v___x_511_, v___x_510_);
if (lean_obj_tag(v___x_512_) == 0)
{
lean_dec_ref_known(v___x_511_, 3);
goto v___jp_507_;
}
else
{
lean_object* v_val_513_; lean_object* v___x_514_; 
v_val_513_ = lean_ctor_get(v___x_512_, 0);
lean_inc(v_val_513_);
lean_dec_ref_known(v___x_512_, 1);
v___x_514_ = l_String_Slice_Pos_get_x3f(v___x_511_, v_val_513_);
lean_dec(v_val_513_);
lean_dec_ref_known(v___x_511_, 3);
if (lean_obj_tag(v___x_514_) == 0)
{
goto v___jp_507_;
}
else
{
lean_object* v_val_515_; uint32_t v___x_516_; 
v_val_515_ = lean_ctor_get(v___x_514_, 0);
lean_inc(v_val_515_);
lean_dec_ref_known(v___x_514_, 1);
v___x_516_ = lean_unbox_uint32(v_val_515_);
lean_dec(v_val_515_);
v___y_498_ = v___x_516_;
goto v___jp_497_;
}
}
v___jp_497_:
{
uint32_t v___x_499_; uint8_t v___x_500_; 
v___x_499_ = 47;
v___x_500_ = lean_uint32_dec_eq(v___y_498_, v___x_499_);
if (v___x_500_ == 0)
{
return v_url_496_;
}
else
{
lean_object* v___x_501_; lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; lean_object* v___x_505_; lean_object* v___x_506_; 
v___x_501_ = lean_unsigned_to_nat(1u);
v___x_502_ = lean_unsigned_to_nat(0u);
v___x_503_ = lean_string_utf8_byte_size(v_url_496_);
lean_inc_ref(v_url_496_);
v___x_504_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_504_, 0, v_url_496_);
lean_ctor_set(v___x_504_, 1, v___x_502_);
lean_ctor_set(v___x_504_, 2, v___x_503_);
v___x_505_ = l_String_Slice_Pos_prevn(v___x_504_, v___x_503_, v___x_501_);
lean_dec_ref_known(v___x_504_, 3);
v___x_506_ = lean_string_utf8_extract_fast(v_url_496_, v___x_502_, v___x_505_);
lean_dec(v___x_505_);
lean_dec_ref(v_url_496_);
return v___x_506_;
}
}
v___jp_507_:
{
uint32_t v___x_508_; 
v___x_508_ = 65;
v___y_498_ = v___x_508_;
goto v___jp_497_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_compute(lean_object* v_lake_536_, lean_object* v_lean_537_, lean_object* v_elan_x3f_538_, lean_object* v_noCache_539_){
_start:
{
lean_object* v___y_542_; lean_object* v___y_543_; uint8_t v___y_544_; lean_object* v___y_545_; uint8_t v___y_546_; lean_object* v___y_547_; lean_object* v___y_548_; lean_object* v___y_549_; lean_object* v___y_550_; lean_object* v___y_551_; lean_object* v___y_552_; lean_object* v___y_553_; lean_object* v___y_554_; lean_object* v___y_555_; lean_object* v___y_556_; lean_object* v___y_557_; lean_object* v___y_558_; lean_object* v___y_559_; lean_object* v___y_560_; lean_object* v___y_561_; lean_object* v___y_565_; lean_object* v___y_566_; uint8_t v___y_567_; lean_object* v___y_568_; lean_object* v___y_569_; uint8_t v___y_570_; lean_object* v___y_571_; lean_object* v___y_572_; lean_object* v___y_573_; lean_object* v___y_574_; lean_object* v___y_575_; lean_object* v___y_576_; lean_object* v___y_577_; lean_object* v___y_578_; lean_object* v___y_579_; lean_object* v___y_580_; lean_object* v___y_581_; lean_object* v___y_582_; lean_object* v___y_583_; lean_object* v___y_584_; lean_object* v___y_603_; lean_object* v___y_604_; uint8_t v___y_605_; lean_object* v___y_606_; uint8_t v___y_607_; lean_object* v___y_608_; lean_object* v___y_609_; lean_object* v___y_610_; lean_object* v___y_611_; lean_object* v___y_612_; lean_object* v___y_613_; lean_object* v___y_614_; lean_object* v___y_615_; lean_object* v___y_616_; lean_object* v___y_617_; lean_object* v___y_618_; lean_object* v___y_619_; lean_object* v___y_620_; lean_object* v___y_621_; lean_object* v___y_622_; lean_object* v___y_633_; lean_object* v___y_634_; uint8_t v___y_635_; lean_object* v___y_636_; uint8_t v___y_637_; lean_object* v___y_638_; lean_object* v___y_639_; lean_object* v___y_640_; lean_object* v___y_641_; lean_object* v___y_642_; lean_object* v___y_643_; lean_object* v___y_644_; lean_object* v___y_645_; lean_object* v___y_646_; lean_object* v___y_647_; lean_object* v___y_648_; lean_object* v___y_649_; lean_object* v___y_650_; lean_object* v___y_651_; lean_object* v___y_652_; lean_object* v___y_663_; lean_object* v___y_664_; uint8_t v___y_665_; lean_object* v___y_666_; uint8_t v___y_667_; lean_object* v___y_668_; lean_object* v___y_669_; lean_object* v___y_670_; lean_object* v___y_671_; lean_object* v___y_672_; lean_object* v___y_673_; lean_object* v___y_674_; lean_object* v___y_675_; lean_object* v___y_676_; lean_object* v___y_677_; lean_object* v___y_678_; lean_object* v___y_679_; lean_object* v___y_680_; lean_object* v___y_681_; lean_object* v___y_682_; lean_object* v___y_703_; uint8_t v___y_704_; lean_object* v___y_705_; uint8_t v___y_706_; lean_object* v___y_707_; lean_object* v___y_708_; lean_object* v___y_709_; lean_object* v___y_710_; lean_object* v___y_711_; lean_object* v___y_712_; lean_object* v___y_713_; lean_object* v___y_714_; lean_object* v___y_715_; lean_object* v___y_716_; lean_object* v___y_717_; lean_object* v___y_718_; lean_object* v___y_719_; lean_object* v___y_720_; lean_object* v___y_721_; lean_object* v___y_722_; lean_object* v___y_740_; uint8_t v___y_741_; lean_object* v___y_742_; uint8_t v___y_743_; lean_object* v___y_744_; lean_object* v___y_745_; lean_object* v___y_746_; lean_object* v___y_747_; lean_object* v___y_748_; lean_object* v___y_749_; lean_object* v___y_750_; lean_object* v___y_751_; lean_object* v___y_752_; lean_object* v___y_753_; lean_object* v___y_754_; lean_object* v___y_755_; lean_object* v___y_756_; lean_object* v___y_757_; lean_object* v___y_758_; lean_object* v_val_759_; lean_object* v___y_762_; lean_object* v___y_763_; lean_object* v___y_764_; uint8_t v___y_765_; lean_object* v___y_766_; lean_object* v___y_767_; lean_object* v___y_768_; lean_object* v___y_769_; lean_object* v___y_770_; lean_object* v___y_771_; lean_object* v___y_772_; lean_object* v___y_773_; lean_object* v___y_774_; lean_object* v___y_775_; lean_object* v___y_776_; lean_object* v___y_777_; lean_object* v___y_778_; lean_object* v___y_779_; lean_object* v___y_789_; lean_object* v___y_790_; lean_object* v___y_791_; uint8_t v___y_792_; lean_object* v___y_793_; lean_object* v___y_794_; lean_object* v___y_795_; lean_object* v___y_796_; lean_object* v___y_797_; lean_object* v___y_798_; lean_object* v___y_799_; lean_object* v___y_800_; lean_object* v___y_801_; lean_object* v___y_802_; lean_object* v___y_803_; lean_object* v___y_804_; lean_object* v___y_805_; lean_object* v___y_806_; lean_object* v___y_811_; lean_object* v___y_812_; lean_object* v___y_813_; lean_object* v___y_814_; lean_object* v___y_815_; lean_object* v___y_816_; lean_object* v___y_817_; lean_object* v___y_818_; lean_object* v___y_819_; lean_object* v___y_820_; lean_object* v___y_821_; lean_object* v___y_822_; lean_object* v___y_823_; lean_object* v___y_824_; lean_object* v___y_825_; lean_object* v___y_826_; lean_object* v___y_827_; uint8_t v___y_828_; lean_object* v___y_833_; lean_object* v___y_834_; lean_object* v___y_835_; lean_object* v___y_836_; lean_object* v___y_837_; lean_object* v___y_838_; lean_object* v___y_839_; lean_object* v___y_840_; lean_object* v___y_841_; lean_object* v___y_842_; lean_object* v___y_843_; lean_object* v___y_844_; lean_object* v___y_845_; lean_object* v___y_846_; lean_object* v___y_847_; lean_object* v___y_848_; lean_object* v___y_849_; lean_object* v___y_852_; lean_object* v___y_853_; lean_object* v___y_854_; lean_object* v___y_855_; lean_object* v___y_856_; lean_object* v___y_857_; lean_object* v___y_858_; lean_object* v___y_859_; lean_object* v___y_860_; lean_object* v___y_861_; lean_object* v___y_862_; lean_object* v___y_863_; lean_object* v___y_864_; lean_object* v___y_865_; lean_object* v___y_866_; lean_object* v___y_867_; lean_object* v___y_868_; lean_object* v___y_869_; lean_object* v___y_877_; lean_object* v___y_878_; lean_object* v___y_879_; lean_object* v_a_880_; lean_object* v_a_912_; lean_object* v___x_931_; lean_object* v___x_932_; 
v___x_931_ = ((lean_object*)(l_Lake_Env_compute___closed__17));
v___x_932_ = lean_io_getenv(v___x_931_);
if (lean_obj_tag(v___x_932_) == 1)
{
lean_object* v_val_933_; lean_object* v___x_934_; 
v_val_933_ = lean_ctor_get(v___x_932_, 0);
lean_inc(v_val_933_);
lean_dec_ref_known(v___x_932_, 1);
v___x_934_ = l___private_Lake_Config_Env_0__Lake_Env_compute_normalizeUrl(v_val_933_);
v_a_912_ = v___x_934_;
goto v___jp_911_;
}
else
{
lean_object* v___x_935_; 
lean_dec(v___x_932_);
v___x_935_ = ((lean_object*)(l_Lake_Env_compute___closed__18));
v_a_912_ = v___x_935_;
goto v___jp_911_;
}
v___jp_541_:
{
lean_object* v___x_562_; lean_object* v___x_563_; 
lean_inc_ref(v___y_550_);
lean_inc_n(v___y_549_, 2);
lean_inc(v_elan_x3f_538_);
v___x_562_ = lean_alloc_ctor(0, 21, 2);
lean_ctor_set(v___x_562_, 0, v_lake_536_);
lean_ctor_set(v___x_562_, 1, v_lean_537_);
lean_ctor_set(v___x_562_, 2, v_elan_x3f_538_);
lean_ctor_set(v___x_562_, 3, v___y_554_);
lean_ctor_set(v___x_562_, 4, v___y_558_);
lean_ctor_set(v___x_562_, 5, v___y_551_);
lean_ctor_set(v___x_562_, 6, v___y_548_);
lean_ctor_set(v___x_562_, 7, v___y_553_);
lean_ctor_set(v___x_562_, 8, v___y_549_);
lean_ctor_set(v___x_562_, 9, v___y_549_);
lean_ctor_set(v___x_562_, 10, v___y_542_);
lean_ctor_set(v___x_562_, 11, v___y_555_);
lean_ctor_set(v___x_562_, 12, v___y_559_);
lean_ctor_set(v___x_562_, 13, v___y_545_);
lean_ctor_set(v___x_562_, 14, v___y_560_);
lean_ctor_set(v___x_562_, 15, v___y_561_);
lean_ctor_set(v___x_562_, 16, v___y_547_);
lean_ctor_set(v___x_562_, 17, v___y_552_);
lean_ctor_set(v___x_562_, 18, v___y_556_);
lean_ctor_set(v___x_562_, 19, v___y_557_);
lean_ctor_set(v___x_562_, 20, v___y_550_);
lean_ctor_set_uint8(v___x_562_, sizeof(void*)*21, v___y_546_);
lean_ctor_set_uint8(v___x_562_, sizeof(void*)*21 + 1, v___y_544_);
v___x_563_ = l___private_Lake_Config_Env_0__Lake_Env_compute_addCacheDirs(v_elan_x3f_538_, v___y_543_, v___y_550_, v___x_562_);
lean_dec_ref(v___y_550_);
return v___x_563_;
}
v___jp_564_:
{
if (lean_obj_tag(v___y_569_) == 0)
{
lean_object* v___x_585_; 
v___x_585_ = lean_box(0);
v___y_542_ = v___y_565_;
v___y_543_ = v___y_566_;
v___y_544_ = v___y_567_;
v___y_545_ = v___y_568_;
v___y_546_ = v___y_570_;
v___y_547_ = v___y_571_;
v___y_548_ = v___y_572_;
v___y_549_ = v___y_573_;
v___y_550_ = v___y_574_;
v___y_551_ = v___y_575_;
v___y_552_ = v___y_576_;
v___y_553_ = v___y_577_;
v___y_554_ = v___y_578_;
v___y_555_ = v___y_579_;
v___y_556_ = v___y_580_;
v___y_557_ = v___y_582_;
v___y_558_ = v___y_581_;
v___y_559_ = v___y_583_;
v___y_560_ = v___y_584_;
v___y_561_ = v___x_585_;
goto v___jp_541_;
}
else
{
lean_object* v_val_586_; lean_object* v___x_588_; uint8_t v_isShared_589_; uint8_t v_isSharedCheck_601_; 
v_val_586_ = lean_ctor_get(v___y_569_, 0);
v_isSharedCheck_601_ = !lean_is_exclusive(v___y_569_);
if (v_isSharedCheck_601_ == 0)
{
v___x_588_ = v___y_569_;
v_isShared_589_ = v_isSharedCheck_601_;
goto v_resetjp_587_;
}
else
{
lean_inc(v_val_586_);
lean_dec(v___y_569_);
v___x_588_ = lean_box(0);
v_isShared_589_ = v_isSharedCheck_601_;
goto v_resetjp_587_;
}
v_resetjp_587_:
{
lean_object* v___x_590_; lean_object* v___x_591_; lean_object* v___x_592_; lean_object* v___x_593_; lean_object* v_str_594_; lean_object* v_startInclusive_595_; lean_object* v_endExclusive_596_; lean_object* v___x_597_; lean_object* v___x_599_; 
v___x_590_ = lean_unsigned_to_nat(0u);
v___x_591_ = lean_string_utf8_byte_size(v_val_586_);
v___x_592_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_592_, 0, v_val_586_);
lean_ctor_set(v___x_592_, 1, v___x_590_);
lean_ctor_set(v___x_592_, 2, v___x_591_);
v___x_593_ = l_String_Slice_trimAscii(v___x_592_);
v_str_594_ = lean_ctor_get(v___x_593_, 0);
lean_inc_ref(v_str_594_);
v_startInclusive_595_ = lean_ctor_get(v___x_593_, 1);
lean_inc(v_startInclusive_595_);
v_endExclusive_596_ = lean_ctor_get(v___x_593_, 2);
lean_inc(v_endExclusive_596_);
lean_dec_ref(v___x_593_);
v___x_597_ = lean_string_utf8_extract_fast(v_str_594_, v_startInclusive_595_, v_endExclusive_596_);
lean_dec(v_endExclusive_596_);
lean_dec(v_startInclusive_595_);
lean_dec_ref(v_str_594_);
if (v_isShared_589_ == 0)
{
lean_ctor_set(v___x_588_, 0, v___x_597_);
v___x_599_ = v___x_588_;
goto v_reusejp_598_;
}
else
{
lean_object* v_reuseFailAlloc_600_; 
v_reuseFailAlloc_600_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_600_, 0, v___x_597_);
v___x_599_ = v_reuseFailAlloc_600_;
goto v_reusejp_598_;
}
v_reusejp_598_:
{
v___y_542_ = v___y_565_;
v___y_543_ = v___y_566_;
v___y_544_ = v___y_567_;
v___y_545_ = v___y_568_;
v___y_546_ = v___y_570_;
v___y_547_ = v___y_571_;
v___y_548_ = v___y_572_;
v___y_549_ = v___y_573_;
v___y_550_ = v___y_574_;
v___y_551_ = v___y_575_;
v___y_552_ = v___y_576_;
v___y_553_ = v___y_577_;
v___y_554_ = v___y_578_;
v___y_555_ = v___y_579_;
v___y_556_ = v___y_580_;
v___y_557_ = v___y_582_;
v___y_558_ = v___y_581_;
v___y_559_ = v___y_583_;
v___y_560_ = v___y_584_;
v___y_561_ = v___x_599_;
goto v___jp_541_;
}
}
}
}
v___jp_602_:
{
if (lean_obj_tag(v___y_612_) == 0)
{
v___y_565_ = v___y_603_;
v___y_566_ = v___y_604_;
v___y_567_ = v___y_605_;
v___y_568_ = v___y_622_;
v___y_569_ = v___y_606_;
v___y_570_ = v___y_607_;
v___y_571_ = v___y_608_;
v___y_572_ = v___y_609_;
v___y_573_ = v___y_610_;
v___y_574_ = v___y_611_;
v___y_575_ = v___y_613_;
v___y_576_ = v___y_614_;
v___y_577_ = v___y_615_;
v___y_578_ = v___y_616_;
v___y_579_ = v___y_617_;
v___y_580_ = v___y_618_;
v___y_581_ = v___y_620_;
v___y_582_ = v___y_619_;
v___y_583_ = v___y_621_;
v___y_584_ = v___y_612_;
goto v___jp_564_;
}
else
{
lean_object* v_val_623_; lean_object* v___x_625_; uint8_t v_isShared_626_; uint8_t v_isSharedCheck_631_; 
v_val_623_ = lean_ctor_get(v___y_612_, 0);
v_isSharedCheck_631_ = !lean_is_exclusive(v___y_612_);
if (v_isSharedCheck_631_ == 0)
{
v___x_625_ = v___y_612_;
v_isShared_626_ = v_isSharedCheck_631_;
goto v_resetjp_624_;
}
else
{
lean_inc(v_val_623_);
lean_dec(v___y_612_);
v___x_625_ = lean_box(0);
v_isShared_626_ = v_isSharedCheck_631_;
goto v_resetjp_624_;
}
v_resetjp_624_:
{
lean_object* v___x_627_; lean_object* v___x_629_; 
v___x_627_ = l___private_Lake_Config_Env_0__Lake_Env_compute_normalizeUrl(v_val_623_);
if (v_isShared_626_ == 0)
{
lean_ctor_set(v___x_625_, 0, v___x_627_);
v___x_629_ = v___x_625_;
goto v_reusejp_628_;
}
else
{
lean_object* v_reuseFailAlloc_630_; 
v_reuseFailAlloc_630_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_630_, 0, v___x_627_);
v___x_629_ = v_reuseFailAlloc_630_;
goto v_reusejp_628_;
}
v_reusejp_628_:
{
v___y_565_ = v___y_603_;
v___y_566_ = v___y_604_;
v___y_567_ = v___y_605_;
v___y_568_ = v___y_622_;
v___y_569_ = v___y_606_;
v___y_570_ = v___y_607_;
v___y_571_ = v___y_608_;
v___y_572_ = v___y_609_;
v___y_573_ = v___y_610_;
v___y_574_ = v___y_611_;
v___y_575_ = v___y_613_;
v___y_576_ = v___y_614_;
v___y_577_ = v___y_615_;
v___y_578_ = v___y_616_;
v___y_579_ = v___y_617_;
v___y_580_ = v___y_618_;
v___y_581_ = v___y_620_;
v___y_582_ = v___y_619_;
v___y_583_ = v___y_621_;
v___y_584_ = v___x_629_;
goto v___jp_564_;
}
}
}
}
v___jp_632_:
{
if (lean_obj_tag(v___y_641_) == 0)
{
v___y_603_ = v___y_633_;
v___y_604_ = v___y_634_;
v___y_605_ = v___y_635_;
v___y_606_ = v___y_636_;
v___y_607_ = v___y_637_;
v___y_608_ = v___y_638_;
v___y_609_ = v___y_639_;
v___y_610_ = v___y_640_;
v___y_611_ = v___y_642_;
v___y_612_ = v___y_643_;
v___y_613_ = v___y_644_;
v___y_614_ = v___y_646_;
v___y_615_ = v___y_645_;
v___y_616_ = v___y_647_;
v___y_617_ = v___y_648_;
v___y_618_ = v___y_649_;
v___y_619_ = v___y_651_;
v___y_620_ = v___y_650_;
v___y_621_ = v___y_652_;
v___y_622_ = v___y_641_;
goto v___jp_602_;
}
else
{
lean_object* v_val_653_; lean_object* v___x_655_; uint8_t v_isShared_656_; uint8_t v_isSharedCheck_661_; 
v_val_653_ = lean_ctor_get(v___y_641_, 0);
v_isSharedCheck_661_ = !lean_is_exclusive(v___y_641_);
if (v_isSharedCheck_661_ == 0)
{
v___x_655_ = v___y_641_;
v_isShared_656_ = v_isSharedCheck_661_;
goto v_resetjp_654_;
}
else
{
lean_inc(v_val_653_);
lean_dec(v___y_641_);
v___x_655_ = lean_box(0);
v_isShared_656_ = v_isSharedCheck_661_;
goto v_resetjp_654_;
}
v_resetjp_654_:
{
lean_object* v___x_657_; lean_object* v___x_659_; 
v___x_657_ = l___private_Lake_Config_Env_0__Lake_Env_compute_normalizeUrl(v_val_653_);
if (v_isShared_656_ == 0)
{
lean_ctor_set(v___x_655_, 0, v___x_657_);
v___x_659_ = v___x_655_;
goto v_reusejp_658_;
}
else
{
lean_object* v_reuseFailAlloc_660_; 
v_reuseFailAlloc_660_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_660_, 0, v___x_657_);
v___x_659_ = v_reuseFailAlloc_660_;
goto v_reusejp_658_;
}
v_reusejp_658_:
{
v___y_603_ = v___y_633_;
v___y_604_ = v___y_634_;
v___y_605_ = v___y_635_;
v___y_606_ = v___y_636_;
v___y_607_ = v___y_637_;
v___y_608_ = v___y_638_;
v___y_609_ = v___y_639_;
v___y_610_ = v___y_640_;
v___y_611_ = v___y_642_;
v___y_612_ = v___y_643_;
v___y_613_ = v___y_644_;
v___y_614_ = v___y_646_;
v___y_615_ = v___y_645_;
v___y_616_ = v___y_647_;
v___y_617_ = v___y_648_;
v___y_618_ = v___y_649_;
v___y_619_ = v___y_651_;
v___y_620_ = v___y_650_;
v___y_621_ = v___y_652_;
v___y_622_ = v___x_659_;
goto v___jp_602_;
}
}
}
}
v___jp_662_:
{
if (lean_obj_tag(v___y_678_) == 0)
{
v___y_633_ = v___y_663_;
v___y_634_ = v___y_664_;
v___y_635_ = v___y_665_;
v___y_636_ = v___y_666_;
v___y_637_ = v___y_667_;
v___y_638_ = v___y_668_;
v___y_639_ = v___y_669_;
v___y_640_ = v___y_670_;
v___y_641_ = v___y_671_;
v___y_642_ = v___y_672_;
v___y_643_ = v___y_673_;
v___y_644_ = v___y_674_;
v___y_645_ = v___y_676_;
v___y_646_ = v___y_675_;
v___y_647_ = v___y_677_;
v___y_648_ = v___y_682_;
v___y_649_ = v___y_679_;
v___y_650_ = v___y_681_;
v___y_651_ = v___y_680_;
v___y_652_ = v___y_678_;
goto v___jp_632_;
}
else
{
lean_object* v_val_683_; lean_object* v___x_685_; uint8_t v_isShared_686_; uint8_t v_isSharedCheck_701_; 
v_val_683_ = lean_ctor_get(v___y_678_, 0);
v_isSharedCheck_701_ = !lean_is_exclusive(v___y_678_);
if (v_isSharedCheck_701_ == 0)
{
v___x_685_ = v___y_678_;
v_isShared_686_ = v_isSharedCheck_701_;
goto v_resetjp_684_;
}
else
{
lean_inc(v_val_683_);
lean_dec(v___y_678_);
v___x_685_ = lean_box(0);
v_isShared_686_ = v_isSharedCheck_701_;
goto v_resetjp_684_;
}
v_resetjp_684_:
{
lean_object* v___x_687_; lean_object* v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v_str_691_; lean_object* v_startInclusive_692_; lean_object* v_endExclusive_693_; lean_object* v___x_694_; lean_object* v___x_695_; uint8_t v___x_696_; 
v___x_687_ = lean_unsigned_to_nat(0u);
v___x_688_ = lean_string_utf8_byte_size(v_val_683_);
v___x_689_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_689_, 0, v_val_683_);
lean_ctor_set(v___x_689_, 1, v___x_687_);
lean_ctor_set(v___x_689_, 2, v___x_688_);
v___x_690_ = l_String_Slice_trimAscii(v___x_689_);
v_str_691_ = lean_ctor_get(v___x_690_, 0);
lean_inc_ref(v_str_691_);
v_startInclusive_692_ = lean_ctor_get(v___x_690_, 1);
lean_inc(v_startInclusive_692_);
v_endExclusive_693_ = lean_ctor_get(v___x_690_, 2);
lean_inc(v_endExclusive_693_);
lean_dec_ref(v___x_690_);
v___x_694_ = lean_string_utf8_extract_fast(v_str_691_, v_startInclusive_692_, v_endExclusive_693_);
lean_dec(v_endExclusive_693_);
lean_dec(v_startInclusive_692_);
lean_dec_ref(v_str_691_);
v___x_695_ = lean_string_utf8_byte_size(v___x_694_);
v___x_696_ = lean_nat_dec_eq(v___x_695_, v___x_687_);
if (v___x_696_ == 0)
{
lean_object* v___x_698_; 
if (v_isShared_686_ == 0)
{
lean_ctor_set(v___x_685_, 0, v___x_694_);
v___x_698_ = v___x_685_;
goto v_reusejp_697_;
}
else
{
lean_object* v_reuseFailAlloc_699_; 
v_reuseFailAlloc_699_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_699_, 0, v___x_694_);
v___x_698_ = v_reuseFailAlloc_699_;
goto v_reusejp_697_;
}
v_reusejp_697_:
{
v___y_633_ = v___y_663_;
v___y_634_ = v___y_664_;
v___y_635_ = v___y_665_;
v___y_636_ = v___y_666_;
v___y_637_ = v___y_667_;
v___y_638_ = v___y_668_;
v___y_639_ = v___y_669_;
v___y_640_ = v___y_670_;
v___y_641_ = v___y_671_;
v___y_642_ = v___y_672_;
v___y_643_ = v___y_673_;
v___y_644_ = v___y_674_;
v___y_645_ = v___y_676_;
v___y_646_ = v___y_675_;
v___y_647_ = v___y_677_;
v___y_648_ = v___y_682_;
v___y_649_ = v___y_679_;
v___y_650_ = v___y_681_;
v___y_651_ = v___y_680_;
v___y_652_ = v___x_698_;
goto v___jp_632_;
}
}
else
{
lean_object* v___x_700_; 
lean_dec_ref(v___x_694_);
lean_del_object(v___x_685_);
v___x_700_ = lean_box(0);
v___y_633_ = v___y_663_;
v___y_634_ = v___y_664_;
v___y_635_ = v___y_665_;
v___y_636_ = v___y_666_;
v___y_637_ = v___y_667_;
v___y_638_ = v___y_668_;
v___y_639_ = v___y_669_;
v___y_640_ = v___y_670_;
v___y_641_ = v___y_671_;
v___y_642_ = v___y_672_;
v___y_643_ = v___y_673_;
v___y_644_ = v___y_674_;
v___y_645_ = v___y_676_;
v___y_646_ = v___y_675_;
v___y_647_ = v___y_677_;
v___y_648_ = v___y_682_;
v___y_649_ = v___y_679_;
v___y_650_ = v___y_681_;
v___y_651_ = v___y_680_;
v___y_652_ = v___x_700_;
goto v___jp_632_;
}
}
}
}
v___jp_702_:
{
if (lean_obj_tag(v___y_712_) == 0)
{
v___y_663_ = v___y_722_;
v___y_664_ = v___y_703_;
v___y_665_ = v___y_704_;
v___y_666_ = v___y_705_;
v___y_667_ = v___y_706_;
v___y_668_ = v___y_707_;
v___y_669_ = v___y_708_;
v___y_670_ = v___y_709_;
v___y_671_ = v___y_710_;
v___y_672_ = v___y_711_;
v___y_673_ = v___y_713_;
v___y_674_ = v___y_714_;
v___y_675_ = v___y_716_;
v___y_676_ = v___y_715_;
v___y_677_ = v___y_717_;
v___y_678_ = v___y_718_;
v___y_679_ = v___y_719_;
v___y_680_ = v___y_721_;
v___y_681_ = v___y_720_;
v___y_682_ = v___y_712_;
goto v___jp_662_;
}
else
{
lean_object* v_val_723_; lean_object* v___x_725_; uint8_t v_isShared_726_; uint8_t v_isSharedCheck_738_; 
v_val_723_ = lean_ctor_get(v___y_712_, 0);
v_isSharedCheck_738_ = !lean_is_exclusive(v___y_712_);
if (v_isSharedCheck_738_ == 0)
{
v___x_725_ = v___y_712_;
v_isShared_726_ = v_isSharedCheck_738_;
goto v_resetjp_724_;
}
else
{
lean_inc(v_val_723_);
lean_dec(v___y_712_);
v___x_725_ = lean_box(0);
v_isShared_726_ = v_isSharedCheck_738_;
goto v_resetjp_724_;
}
v_resetjp_724_:
{
lean_object* v___x_727_; lean_object* v___x_728_; lean_object* v___x_729_; lean_object* v___x_730_; lean_object* v_str_731_; lean_object* v_startInclusive_732_; lean_object* v_endExclusive_733_; lean_object* v___x_734_; lean_object* v___x_736_; 
v___x_727_ = lean_unsigned_to_nat(0u);
v___x_728_ = lean_string_utf8_byte_size(v_val_723_);
v___x_729_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_729_, 0, v_val_723_);
lean_ctor_set(v___x_729_, 1, v___x_727_);
lean_ctor_set(v___x_729_, 2, v___x_728_);
v___x_730_ = l_String_Slice_trimAscii(v___x_729_);
v_str_731_ = lean_ctor_get(v___x_730_, 0);
lean_inc_ref(v_str_731_);
v_startInclusive_732_ = lean_ctor_get(v___x_730_, 1);
lean_inc(v_startInclusive_732_);
v_endExclusive_733_ = lean_ctor_get(v___x_730_, 2);
lean_inc(v_endExclusive_733_);
lean_dec_ref(v___x_730_);
v___x_734_ = lean_string_utf8_extract_fast(v_str_731_, v_startInclusive_732_, v_endExclusive_733_);
lean_dec(v_endExclusive_733_);
lean_dec(v_startInclusive_732_);
lean_dec_ref(v_str_731_);
if (v_isShared_726_ == 0)
{
lean_ctor_set(v___x_725_, 0, v___x_734_);
v___x_736_ = v___x_725_;
goto v_reusejp_735_;
}
else
{
lean_object* v_reuseFailAlloc_737_; 
v_reuseFailAlloc_737_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_737_, 0, v___x_734_);
v___x_736_ = v_reuseFailAlloc_737_;
goto v_reusejp_735_;
}
v_reusejp_735_:
{
v___y_663_ = v___y_722_;
v___y_664_ = v___y_703_;
v___y_665_ = v___y_704_;
v___y_666_ = v___y_705_;
v___y_667_ = v___y_706_;
v___y_668_ = v___y_707_;
v___y_669_ = v___y_708_;
v___y_670_ = v___y_709_;
v___y_671_ = v___y_710_;
v___y_672_ = v___y_711_;
v___y_673_ = v___y_713_;
v___y_674_ = v___y_714_;
v___y_675_ = v___y_716_;
v___y_676_ = v___y_715_;
v___y_677_ = v___y_717_;
v___y_678_ = v___y_718_;
v___y_679_ = v___y_719_;
v___y_680_ = v___y_721_;
v___y_681_ = v___y_720_;
v___y_682_ = v___x_736_;
goto v___jp_662_;
}
}
}
}
v___jp_739_:
{
lean_object* v___x_760_; 
v___x_760_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_760_, 0, v_val_759_);
v___y_703_ = v___y_740_;
v___y_704_ = v___y_741_;
v___y_705_ = v___y_742_;
v___y_706_ = v___y_743_;
v___y_707_ = v___y_744_;
v___y_708_ = v___y_745_;
v___y_709_ = v___y_746_;
v___y_710_ = v___y_747_;
v___y_711_ = v___y_748_;
v___y_712_ = v___y_749_;
v___y_713_ = v___y_750_;
v___y_714_ = v___y_751_;
v___y_715_ = v___y_753_;
v___y_716_ = v___y_752_;
v___y_717_ = v___y_754_;
v___y_718_ = v___y_755_;
v___y_719_ = v___y_756_;
v___y_720_ = v___y_758_;
v___y_721_ = v___y_757_;
v___y_722_ = v___x_760_;
goto v___jp_702_;
}
v___jp_761_:
{
uint8_t v___x_780_; lean_object* v___x_781_; 
v___x_780_ = 0;
v___x_781_ = lean_box(0);
if (lean_obj_tag(v___y_763_) == 0)
{
if (lean_obj_tag(v___y_762_) == 0)
{
v___y_703_ = v___y_762_;
v___y_704_ = v___x_780_;
v___y_705_ = v___y_764_;
v___y_706_ = v___y_765_;
v___y_707_ = v___y_766_;
v___y_708_ = v___y_767_;
v___y_709_ = v___x_781_;
v___y_710_ = v___y_768_;
v___y_711_ = v___y_769_;
v___y_712_ = v___y_770_;
v___y_713_ = v___y_771_;
v___y_714_ = v___y_772_;
v___y_715_ = v___y_779_;
v___y_716_ = v___y_773_;
v___y_717_ = v___y_774_;
v___y_718_ = v___y_775_;
v___y_719_ = v___y_776_;
v___y_720_ = v___y_778_;
v___y_721_ = v___y_777_;
v___y_722_ = v___y_762_;
goto v___jp_702_;
}
else
{
lean_object* v_val_782_; lean_object* v___x_783_; lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; 
v_val_782_ = lean_ctor_get(v___y_762_, 0);
v___x_783_ = ((lean_object*)(l_Lake_Env_compute___closed__0));
lean_inc(v_val_782_);
v___x_784_ = l_System_FilePath_join(v_val_782_, v___x_783_);
v___x_785_ = ((lean_object*)(l_Lake_Env_compute___closed__1));
v___x_786_ = l_System_FilePath_join(v___x_784_, v___x_785_);
v___y_740_ = v___y_762_;
v___y_741_ = v___x_780_;
v___y_742_ = v___y_764_;
v___y_743_ = v___y_765_;
v___y_744_ = v___y_766_;
v___y_745_ = v___y_767_;
v___y_746_ = v___x_781_;
v___y_747_ = v___y_768_;
v___y_748_ = v___y_769_;
v___y_749_ = v___y_770_;
v___y_750_ = v___y_771_;
v___y_751_ = v___y_772_;
v___y_752_ = v___y_773_;
v___y_753_ = v___y_779_;
v___y_754_ = v___y_774_;
v___y_755_ = v___y_775_;
v___y_756_ = v___y_776_;
v___y_757_ = v___y_777_;
v___y_758_ = v___y_778_;
v_val_759_ = v___x_786_;
goto v___jp_739_;
}
}
else
{
lean_object* v_val_787_; 
v_val_787_ = lean_ctor_get(v___y_763_, 0);
lean_inc(v_val_787_);
lean_dec_ref_known(v___y_763_, 1);
v___y_740_ = v___y_762_;
v___y_741_ = v___x_780_;
v___y_742_ = v___y_764_;
v___y_743_ = v___y_765_;
v___y_744_ = v___y_766_;
v___y_745_ = v___y_767_;
v___y_746_ = v___x_781_;
v___y_747_ = v___y_768_;
v___y_748_ = v___y_769_;
v___y_749_ = v___y_770_;
v___y_750_ = v___y_771_;
v___y_751_ = v___y_772_;
v___y_752_ = v___y_773_;
v___y_753_ = v___y_779_;
v___y_754_ = v___y_774_;
v___y_755_ = v___y_775_;
v___y_756_ = v___y_776_;
v___y_757_ = v___y_777_;
v___y_758_ = v___y_778_;
v_val_759_ = v_val_787_;
goto v___jp_739_;
}
}
v___jp_788_:
{
if (lean_obj_tag(v___y_793_) == 0)
{
lean_object* v___x_807_; 
v___x_807_ = lean_box(0);
v___y_762_ = v___y_789_;
v___y_763_ = v___y_790_;
v___y_764_ = v___y_791_;
v___y_765_ = v___y_792_;
v___y_766_ = v___y_794_;
v___y_767_ = v___y_806_;
v___y_768_ = v___y_795_;
v___y_769_ = v___y_796_;
v___y_770_ = v___y_797_;
v___y_771_ = v___y_798_;
v___y_772_ = v___y_799_;
v___y_773_ = v___y_800_;
v___y_774_ = v___y_801_;
v___y_775_ = v___y_802_;
v___y_776_ = v___y_803_;
v___y_777_ = v___y_805_;
v___y_778_ = v___y_804_;
v___y_779_ = v___x_807_;
goto v___jp_761_;
}
else
{
lean_object* v_val_808_; lean_object* v___x_809_; 
v_val_808_ = lean_ctor_get(v___y_793_, 0);
lean_inc(v_val_808_);
lean_dec_ref_known(v___y_793_, 1);
v___x_809_ = l_Lake_envToBool_x3f(v_val_808_);
v___y_762_ = v___y_789_;
v___y_763_ = v___y_790_;
v___y_764_ = v___y_791_;
v___y_765_ = v___y_792_;
v___y_766_ = v___y_794_;
v___y_767_ = v___y_806_;
v___y_768_ = v___y_795_;
v___y_769_ = v___y_796_;
v___y_770_ = v___y_797_;
v___y_771_ = v___y_798_;
v___y_772_ = v___y_799_;
v___y_773_ = v___y_800_;
v___y_774_ = v___y_801_;
v___y_775_ = v___y_802_;
v___y_776_ = v___y_803_;
v___y_777_ = v___y_805_;
v___y_778_ = v___y_804_;
v___y_779_ = v___x_809_;
goto v___jp_761_;
}
}
v___jp_810_:
{
if (lean_obj_tag(v___y_822_) == 0)
{
lean_object* v___x_829_; 
v___x_829_ = lean_box(0);
v___y_789_ = v___y_811_;
v___y_790_ = v___y_812_;
v___y_791_ = v___y_813_;
v___y_792_ = v___y_828_;
v___y_793_ = v___y_814_;
v___y_794_ = v___y_815_;
v___y_795_ = v___y_816_;
v___y_796_ = v___y_817_;
v___y_797_ = v___y_818_;
v___y_798_ = v___y_819_;
v___y_799_ = v___y_820_;
v___y_800_ = v___y_821_;
v___y_801_ = v___y_823_;
v___y_802_ = v___y_824_;
v___y_803_ = v___y_825_;
v___y_804_ = v___y_827_;
v___y_805_ = v___y_826_;
v___y_806_ = v___x_829_;
goto v___jp_788_;
}
else
{
lean_object* v_val_830_; lean_object* v___x_831_; 
v_val_830_ = lean_ctor_get(v___y_822_, 0);
lean_inc(v_val_830_);
lean_dec_ref_known(v___y_822_, 1);
v___x_831_ = l_Lake_envToBool_x3f(v_val_830_);
v___y_789_ = v___y_811_;
v___y_790_ = v___y_812_;
v___y_791_ = v___y_813_;
v___y_792_ = v___y_828_;
v___y_793_ = v___y_814_;
v___y_794_ = v___y_815_;
v___y_795_ = v___y_816_;
v___y_796_ = v___y_817_;
v___y_797_ = v___y_818_;
v___y_798_ = v___y_819_;
v___y_799_ = v___y_820_;
v___y_800_ = v___y_821_;
v___y_801_ = v___y_823_;
v___y_802_ = v___y_824_;
v___y_803_ = v___y_825_;
v___y_804_ = v___y_827_;
v___y_805_ = v___y_826_;
v___y_806_ = v___x_831_;
goto v___jp_788_;
}
}
v___jp_832_:
{
uint8_t v___x_850_; 
v___x_850_ = 0;
v___y_811_ = v___y_833_;
v___y_812_ = v___y_834_;
v___y_813_ = v___y_835_;
v___y_814_ = v___y_836_;
v___y_815_ = v___y_837_;
v___y_816_ = v___y_838_;
v___y_817_ = v___y_839_;
v___y_818_ = v___y_840_;
v___y_819_ = v___y_841_;
v___y_820_ = v___y_842_;
v___y_821_ = v___y_843_;
v___y_822_ = v___y_844_;
v___y_823_ = v___y_845_;
v___y_824_ = v___y_846_;
v___y_825_ = v___y_847_;
v___y_826_ = v___y_849_;
v___y_827_ = v___y_848_;
v___y_828_ = v___x_850_;
goto v___jp_810_;
}
v___jp_851_:
{
if (lean_obj_tag(v_noCache_539_) == 0)
{
if (lean_obj_tag(v___y_855_) == 0)
{
v___y_833_ = v___y_852_;
v___y_834_ = v___y_853_;
v___y_835_ = v___y_854_;
v___y_836_ = v___y_856_;
v___y_837_ = v___y_857_;
v___y_838_ = v___y_858_;
v___y_839_ = v___y_859_;
v___y_840_ = v___y_860_;
v___y_841_ = v___y_861_;
v___y_842_ = v___y_862_;
v___y_843_ = v___y_863_;
v___y_844_ = v___y_864_;
v___y_845_ = v___y_865_;
v___y_846_ = v___y_866_;
v___y_847_ = v___y_867_;
v___y_848_ = v___y_869_;
v___y_849_ = v___y_868_;
goto v___jp_832_;
}
else
{
lean_object* v_val_870_; lean_object* v___x_871_; 
v_val_870_ = lean_ctor_get(v___y_855_, 0);
lean_inc(v_val_870_);
lean_dec_ref_known(v___y_855_, 1);
v___x_871_ = l_Lake_envToBool_x3f(v_val_870_);
if (lean_obj_tag(v___x_871_) == 0)
{
v___y_833_ = v___y_852_;
v___y_834_ = v___y_853_;
v___y_835_ = v___y_854_;
v___y_836_ = v___y_856_;
v___y_837_ = v___y_857_;
v___y_838_ = v___y_858_;
v___y_839_ = v___y_859_;
v___y_840_ = v___y_860_;
v___y_841_ = v___y_861_;
v___y_842_ = v___y_862_;
v___y_843_ = v___y_863_;
v___y_844_ = v___y_864_;
v___y_845_ = v___y_865_;
v___y_846_ = v___y_866_;
v___y_847_ = v___y_867_;
v___y_848_ = v___y_869_;
v___y_849_ = v___y_868_;
goto v___jp_832_;
}
else
{
lean_object* v_val_872_; uint8_t v___x_873_; 
v_val_872_ = lean_ctor_get(v___x_871_, 0);
lean_inc(v_val_872_);
lean_dec_ref_known(v___x_871_, 1);
v___x_873_ = lean_unbox(v_val_872_);
lean_dec(v_val_872_);
v___y_811_ = v___y_852_;
v___y_812_ = v___y_853_;
v___y_813_ = v___y_854_;
v___y_814_ = v___y_856_;
v___y_815_ = v___y_857_;
v___y_816_ = v___y_858_;
v___y_817_ = v___y_859_;
v___y_818_ = v___y_860_;
v___y_819_ = v___y_861_;
v___y_820_ = v___y_862_;
v___y_821_ = v___y_863_;
v___y_822_ = v___y_864_;
v___y_823_ = v___y_865_;
v___y_824_ = v___y_866_;
v___y_825_ = v___y_867_;
v___y_826_ = v___y_868_;
v___y_827_ = v___y_869_;
v___y_828_ = v___x_873_;
goto v___jp_810_;
}
}
}
else
{
lean_object* v_val_874_; uint8_t v___x_875_; 
lean_dec(v___y_855_);
v_val_874_ = lean_ctor_get(v_noCache_539_, 0);
v___x_875_ = lean_unbox(v_val_874_);
v___y_811_ = v___y_852_;
v___y_812_ = v___y_853_;
v___y_813_ = v___y_854_;
v___y_814_ = v___y_856_;
v___y_815_ = v___y_857_;
v___y_816_ = v___y_858_;
v___y_817_ = v___y_859_;
v___y_818_ = v___y_860_;
v___y_819_ = v___y_861_;
v___y_820_ = v___y_862_;
v___y_821_ = v___y_863_;
v___y_822_ = v___y_864_;
v___y_823_ = v___y_865_;
v___y_824_ = v___y_866_;
v___y_825_ = v___y_867_;
v___y_826_ = v___y_868_;
v___y_827_ = v___y_869_;
v___y_828_ = v___x_875_;
goto v___jp_810_;
}
}
v___jp_876_:
{
lean_object* v___x_881_; lean_object* v___x_882_; lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; lean_object* v___x_888_; lean_object* v___x_889_; lean_object* v___x_890_; lean_object* v___x_891_; lean_object* v___x_892_; lean_object* v___x_893_; lean_object* v___x_894_; lean_object* v___x_895_; lean_object* v___x_896_; lean_object* v___x_897_; lean_object* v___x_898_; lean_object* v___x_899_; lean_object* v___x_900_; lean_object* v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; lean_object* v___x_908_; 
v___x_881_ = ((lean_object*)(l_Lake_Env_compute___closed__2));
v___x_882_ = lean_io_getenv(v___x_881_);
v___x_883_ = ((lean_object*)(l_Lake_Env_compute___closed__3));
v___x_884_ = lean_io_getenv(v___x_883_);
v___x_885_ = ((lean_object*)(l_Lake_Env_compute___closed__4));
v___x_886_ = lean_io_getenv(v___x_885_);
v___x_887_ = ((lean_object*)(l_Lake_Env_compute___closed__5));
v___x_888_ = lean_io_getenv(v___x_887_);
v___x_889_ = ((lean_object*)(l_Lake_Env_compute___closed__6));
v___x_890_ = lean_io_getenv(v___x_889_);
v___x_891_ = ((lean_object*)(l_Lake_Env_compute___closed__7));
v___x_892_ = lean_io_getenv(v___x_891_);
v___x_893_ = ((lean_object*)(l_Lake_Env_compute___closed__8));
v___x_894_ = lean_io_getenv(v___x_893_);
v___x_895_ = ((lean_object*)(l_Lake_Env_compute___closed__9));
v___x_896_ = lean_io_getenv(v___x_895_);
v___x_897_ = ((lean_object*)(l_Lake_Env_compute___closed__10));
v___x_898_ = lean_io_getenv(v___x_897_);
v___x_899_ = ((lean_object*)(l_Lake_Env_compute___closed__11));
v___x_900_ = lean_io_getenv(v___x_899_);
v___x_901_ = ((lean_object*)(l_Lake_Env_compute___closed__12));
v___x_902_ = l_Lake_getSearchPath(v___x_901_);
v___x_903_ = ((lean_object*)(l_Lake_Env_compute___closed__13));
v___x_904_ = l_Lake_getSearchPath(v___x_903_);
v___x_905_ = l_Lake_sharedLibPathEnvVar;
v___x_906_ = l_Lake_getSearchPath(v___x_905_);
v___x_907_ = ((lean_object*)(l_Lake_Env_compute___closed__14));
v___x_908_ = l_Lake_getSearchPath(v___x_907_);
if (lean_obj_tag(v___x_900_) == 0)
{
lean_object* v___x_909_; 
v___x_909_ = ((lean_object*)(l_Lake_instInhabitedEnv_default___closed__0));
v___y_852_ = v___y_877_;
v___y_853_ = v___x_888_;
v___y_854_ = v___x_898_;
v___y_855_ = v___x_882_;
v___y_856_ = v___x_886_;
v___y_857_ = v___x_902_;
v___y_858_ = v___x_894_;
v___y_859_ = v___y_878_;
v___y_860_ = v___x_890_;
v___y_861_ = v___x_896_;
v___y_862_ = v___y_879_;
v___y_863_ = v___x_904_;
v___y_864_ = v___x_884_;
v___y_865_ = v_a_880_;
v___y_866_ = v___x_892_;
v___y_867_ = v___x_906_;
v___y_868_ = v___x_908_;
v___y_869_ = v___x_909_;
goto v___jp_851_;
}
else
{
lean_object* v_val_910_; 
v_val_910_ = lean_ctor_get(v___x_900_, 0);
lean_inc(v_val_910_);
lean_dec_ref_known(v___x_900_, 1);
v___y_852_ = v___y_877_;
v___y_853_ = v___x_888_;
v___y_854_ = v___x_898_;
v___y_855_ = v___x_882_;
v___y_856_ = v___x_886_;
v___y_857_ = v___x_902_;
v___y_858_ = v___x_894_;
v___y_859_ = v___y_878_;
v___y_860_ = v___x_890_;
v___y_861_ = v___x_896_;
v___y_862_ = v___y_879_;
v___y_863_ = v___x_904_;
v___y_864_ = v___x_884_;
v___y_865_ = v_a_880_;
v___y_866_ = v___x_892_;
v___y_867_ = v___x_906_;
v___y_868_ = v___x_908_;
v___y_869_ = v_val_910_;
goto v___jp_851_;
}
}
v___jp_911_:
{
lean_object* v___x_913_; lean_object* v___x_914_; lean_object* v___x_915_; 
v___x_913_ = l_Lake_Env_computeToolchain();
v___x_914_ = l_Lake_getUserHome_x3f();
v___x_915_ = l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap();
if (lean_obj_tag(v___x_915_) == 0)
{
lean_object* v_a_916_; lean_object* v___x_917_; lean_object* v___x_918_; 
v_a_916_ = lean_ctor_get(v___x_915_, 0);
lean_inc(v_a_916_);
lean_dec_ref_known(v___x_915_, 1);
v___x_917_ = ((lean_object*)(l_Lake_Env_compute___closed__15));
v___x_918_ = lean_io_getenv(v___x_917_);
if (lean_obj_tag(v___x_918_) == 1)
{
lean_object* v_val_919_; lean_object* v___x_920_; 
lean_dec_ref(v_a_912_);
v_val_919_ = lean_ctor_get(v___x_918_, 0);
lean_inc(v_val_919_);
lean_dec_ref_known(v___x_918_, 1);
v___x_920_ = l___private_Lake_Config_Env_0__Lake_Env_compute_normalizeUrl(v_val_919_);
v___y_877_ = v___x_914_;
v___y_878_ = v___x_913_;
v___y_879_ = v_a_916_;
v_a_880_ = v___x_920_;
goto v___jp_876_;
}
else
{
lean_object* v___x_921_; lean_object* v___x_922_; 
lean_dec(v___x_918_);
v___x_921_ = ((lean_object*)(l_Lake_Env_compute___closed__16));
v___x_922_ = lean_string_append(v_a_912_, v___x_921_);
v___y_877_ = v___x_914_;
v___y_878_ = v___x_913_;
v___y_879_ = v_a_916_;
v_a_880_ = v___x_922_;
goto v___jp_876_;
}
}
else
{
lean_object* v_a_923_; lean_object* v___x_925_; uint8_t v_isShared_926_; uint8_t v_isSharedCheck_930_; 
lean_dec(v___x_914_);
lean_dec_ref(v___x_913_);
lean_dec_ref(v_a_912_);
lean_dec(v_elan_x3f_538_);
lean_dec_ref(v_lean_537_);
lean_dec_ref(v_lake_536_);
v_a_923_ = lean_ctor_get(v___x_915_, 0);
v_isSharedCheck_930_ = !lean_is_exclusive(v___x_915_);
if (v_isSharedCheck_930_ == 0)
{
v___x_925_ = v___x_915_;
v_isShared_926_ = v_isSharedCheck_930_;
goto v_resetjp_924_;
}
else
{
lean_inc(v_a_923_);
lean_dec(v___x_915_);
v___x_925_ = lean_box(0);
v_isShared_926_ = v_isSharedCheck_930_;
goto v_resetjp_924_;
}
v_resetjp_924_:
{
lean_object* v___x_928_; 
if (v_isShared_926_ == 0)
{
v___x_928_ = v___x_925_;
goto v_reusejp_927_;
}
else
{
lean_object* v_reuseFailAlloc_929_; 
v_reuseFailAlloc_929_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_929_, 0, v_a_923_);
v___x_928_ = v_reuseFailAlloc_929_;
goto v_reusejp_927_;
}
v_reusejp_927_:
{
return v___x_928_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_compute___boxed(lean_object* v_lake_936_, lean_object* v_lean_937_, lean_object* v_elan_x3f_938_, lean_object* v_noCache_939_, lean_object* v_a_940_){
_start:
{
lean_object* v_res_941_; 
v_res_941_ = l_Lake_Env_compute(v_lake_936_, v_lean_937_, v_elan_x3f_938_, v_noCache_939_);
lean_dec(v_noCache_939_);
return v_res_941_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_cacheToolchain(lean_object* v_env_942_){
_start:
{
lean_object* v_toolchain_943_; 
v_toolchain_943_ = lean_ctor_get(v_env_942_, 20);
lean_inc_ref(v_toolchain_943_);
return v_toolchain_943_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_cacheToolchain___boxed(lean_object* v_env_944_){
_start:
{
lean_object* v_res_945_; 
v_res_945_ = l_Lake_Env_cacheToolchain(v_env_944_);
lean_dec_ref(v_env_944_);
return v_res_945_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_leanGithash(lean_object* v_env_946_){
_start:
{
lean_object* v_lean_947_; lean_object* v_githashOverride_948_; lean_object* v___x_949_; lean_object* v___x_950_; uint8_t v___x_951_; 
v_lean_947_ = lean_ctor_get(v_env_946_, 1);
v_githashOverride_948_ = lean_ctor_get(v_env_946_, 4);
v___x_949_ = lean_string_utf8_byte_size(v_githashOverride_948_);
v___x_950_ = lean_unsigned_to_nat(0u);
v___x_951_ = lean_nat_dec_eq(v___x_949_, v___x_950_);
if (v___x_951_ == 0)
{
lean_inc_ref(v_githashOverride_948_);
return v_githashOverride_948_;
}
else
{
lean_object* v_githash_952_; 
v_githash_952_ = lean_ctor_get(v_lean_947_, 1);
lean_inc_ref(v_githash_952_);
return v_githash_952_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_leanGithash___boxed(lean_object* v_env_953_){
_start:
{
lean_object* v_res_954_; 
v_res_954_ = l_Lake_Env_leanGithash(v_env_953_);
lean_dec_ref(v_env_953_);
return v_res_954_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_path(lean_object* v_env_955_){
_start:
{
lean_object* v_lake_956_; lean_object* v_lean_957_; lean_object* v_initPath_958_; lean_object* v_binDir_959_; lean_object* v_binDir_960_; uint8_t v___x_961_; 
v_lake_956_ = lean_ctor_get(v_env_955_, 0);
v_lean_957_ = lean_ctor_get(v_env_955_, 1);
v_initPath_958_ = lean_ctor_get(v_env_955_, 19);
v_binDir_959_ = lean_ctor_get(v_lake_956_, 2);
v_binDir_960_ = lean_ctor_get(v_lean_957_, 6);
v___x_961_ = lean_string_dec_eq(v_binDir_959_, v_binDir_960_);
if (v___x_961_ == 0)
{
lean_object* v___x_962_; lean_object* v___x_963_; 
lean_inc(v_initPath_958_);
lean_inc_ref(v_binDir_960_);
v___x_962_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_962_, 0, v_binDir_960_);
lean_ctor_set(v___x_962_, 1, v_initPath_958_);
lean_inc_ref(v_binDir_959_);
v___x_963_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_963_, 0, v_binDir_959_);
lean_ctor_set(v___x_963_, 1, v___x_962_);
return v___x_963_;
}
else
{
lean_object* v___x_964_; 
lean_inc(v_initPath_958_);
lean_inc_ref(v_binDir_960_);
v___x_964_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_964_, 0, v_binDir_960_);
lean_ctor_set(v___x_964_, 1, v_initPath_958_);
return v___x_964_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_path___boxed(lean_object* v_env_965_){
_start:
{
lean_object* v_res_966_; 
v_res_966_ = l_Lake_Env_path(v_env_965_);
lean_dec_ref(v_env_965_);
return v_res_966_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_leanPath(lean_object* v_env_967_){
_start:
{
lean_object* v_lake_968_; lean_object* v_initLeanPath_969_; lean_object* v_libDir_970_; lean_object* v___x_971_; 
v_lake_968_ = lean_ctor_get(v_env_967_, 0);
v_initLeanPath_969_ = lean_ctor_get(v_env_967_, 16);
v_libDir_970_ = lean_ctor_get(v_lake_968_, 3);
lean_inc(v_initLeanPath_969_);
lean_inc_ref(v_libDir_970_);
v___x_971_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_971_, 0, v_libDir_970_);
lean_ctor_set(v___x_971_, 1, v_initLeanPath_969_);
return v___x_971_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_leanPath___boxed(lean_object* v_env_972_){
_start:
{
lean_object* v_res_973_; 
v_res_973_ = l_Lake_Env_leanPath(v_env_972_);
lean_dec_ref(v_env_972_);
return v_res_973_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_leanSrcPath(lean_object* v_env_974_){
_start:
{
lean_object* v_lake_975_; lean_object* v_initLeanSrcPath_976_; lean_object* v_srcDir_977_; lean_object* v___x_978_; 
v_lake_975_ = lean_ctor_get(v_env_974_, 0);
v_initLeanSrcPath_976_ = lean_ctor_get(v_env_974_, 17);
v_srcDir_977_ = lean_ctor_get(v_lake_975_, 1);
lean_inc(v_initLeanSrcPath_976_);
lean_inc_ref(v_srcDir_977_);
v___x_978_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_978_, 0, v_srcDir_977_);
lean_ctor_set(v___x_978_, 1, v_initLeanSrcPath_976_);
return v___x_978_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_leanSrcPath___boxed(lean_object* v_env_979_){
_start:
{
lean_object* v_res_980_; 
v_res_980_ = l_Lake_Env_leanSrcPath(v_env_979_);
lean_dec_ref(v_env_979_);
return v_res_980_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_sharedLibPath(lean_object* v_env_981_){
_start:
{
lean_object* v_lean_982_; lean_object* v_initSharedLibPath_983_; lean_object* v___x_984_; lean_object* v___x_985_; 
v_lean_982_ = lean_ctor_get(v_env_981_, 1);
lean_inc_ref(v_lean_982_);
v_initSharedLibPath_983_ = lean_ctor_get(v_env_981_, 18);
lean_inc(v_initSharedLibPath_983_);
lean_dec_ref(v_env_981_);
v___x_984_ = l_Lake_LeanInstall_sharedLibPath(v_lean_982_);
lean_dec_ref(v_lean_982_);
v___x_985_ = l_List_appendTR___redArg(v___x_984_, v_initSharedLibPath_983_);
return v___x_985_;
}
}
static lean_object* _init_l_Lake_Env_noToolchainVars___closed__14(void){
_start:
{
lean_object* v___x_1016_; lean_object* v___x_1017_; lean_object* v___x_1018_; lean_object* v___x_1019_; 
v___x_1016_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__0));
v___x_1017_ = lean_unsigned_to_nat(9u);
v___x_1018_ = lean_mk_empty_array_with_capacity(v___x_1017_);
v___x_1019_ = lean_array_push(v___x_1018_, v___x_1016_);
return v___x_1019_;
}
}
static lean_object* _init_l_Lake_Env_noToolchainVars___closed__15(void){
_start:
{
lean_object* v___x_1020_; lean_object* v___x_1021_; lean_object* v___x_1022_; 
v___x_1020_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__2));
v___x_1021_ = lean_obj_once(&l_Lake_Env_noToolchainVars___closed__14, &l_Lake_Env_noToolchainVars___closed__14_once, _init_l_Lake_Env_noToolchainVars___closed__14);
v___x_1022_ = lean_array_push(v___x_1021_, v___x_1020_);
return v___x_1022_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_noToolchainVars(lean_object* v_env_1025_){
_start:
{
uint8_t v_noSystemCache_1026_; lean_object* v_lakeSystemCache_x3f_1027_; lean_object* v___x_1028_; lean_object* v___x_1029_; lean_object* v___y_1031_; 
v_noSystemCache_1026_ = lean_ctor_get_uint8(v_env_1025_, sizeof(void*)*21 + 1);
v_lakeSystemCache_x3f_1027_ = lean_ctor_get(v_env_1025_, 9);
lean_inc(v_lakeSystemCache_x3f_1027_);
lean_dec_ref(v_env_1025_);
v___x_1028_ = lean_box(0);
v___x_1029_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___closed__0));
if (v_noSystemCache_1026_ == 0)
{
if (lean_obj_tag(v_lakeSystemCache_x3f_1027_) == 0)
{
v___y_1031_ = v___x_1028_;
goto v___jp_1030_;
}
else
{
lean_object* v_val_1047_; lean_object* v___x_1049_; uint8_t v_isShared_1050_; uint8_t v_isSharedCheck_1054_; 
v_val_1047_ = lean_ctor_get(v_lakeSystemCache_x3f_1027_, 0);
v_isSharedCheck_1054_ = !lean_is_exclusive(v_lakeSystemCache_x3f_1027_);
if (v_isSharedCheck_1054_ == 0)
{
v___x_1049_ = v_lakeSystemCache_x3f_1027_;
v_isShared_1050_ = v_isSharedCheck_1054_;
goto v_resetjp_1048_;
}
else
{
lean_inc(v_val_1047_);
lean_dec(v_lakeSystemCache_x3f_1027_);
v___x_1049_ = lean_box(0);
v_isShared_1050_ = v_isSharedCheck_1054_;
goto v_resetjp_1048_;
}
v_resetjp_1048_:
{
lean_object* v___x_1052_; 
if (v_isShared_1050_ == 0)
{
v___x_1052_ = v___x_1049_;
goto v_reusejp_1051_;
}
else
{
lean_object* v_reuseFailAlloc_1053_; 
v_reuseFailAlloc_1053_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1053_, 0, v_val_1047_);
v___x_1052_ = v_reuseFailAlloc_1053_;
goto v_reusejp_1051_;
}
v_reusejp_1051_:
{
v___y_1031_ = v___x_1052_;
goto v___jp_1030_;
}
}
}
}
else
{
lean_object* v___x_1055_; 
lean_dec(v_lakeSystemCache_x3f_1027_);
v___x_1055_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__16));
v___y_1031_ = v___x_1055_;
goto v___jp_1030_;
}
v___jp_1030_:
{
lean_object* v___x_1032_; lean_object* v___x_1033_; lean_object* v___x_1034_; lean_object* v___x_1035_; lean_object* v___x_1036_; lean_object* v___x_1037_; lean_object* v___x_1038_; lean_object* v___x_1039_; lean_object* v___x_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; lean_object* v___x_1043_; lean_object* v___x_1044_; lean_object* v___x_1045_; lean_object* v___x_1046_; 
v___x_1032_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1032_, 0, v___x_1029_);
lean_ctor_set(v___x_1032_, 1, v___y_1031_);
v___x_1033_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__4));
v___x_1034_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__6));
v___x_1035_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__8));
v___x_1036_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__9));
v___x_1037_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__11));
v___x_1038_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__13));
v___x_1039_ = lean_obj_once(&l_Lake_Env_noToolchainVars___closed__15, &l_Lake_Env_noToolchainVars___closed__15_once, _init_l_Lake_Env_noToolchainVars___closed__15);
v___x_1040_ = lean_array_push(v___x_1039_, v___x_1032_);
v___x_1041_ = lean_array_push(v___x_1040_, v___x_1033_);
v___x_1042_ = lean_array_push(v___x_1041_, v___x_1034_);
v___x_1043_ = lean_array_push(v___x_1042_, v___x_1035_);
v___x_1044_ = lean_array_push(v___x_1043_, v___x_1036_);
v___x_1045_ = lean_array_push(v___x_1044_, v___x_1037_);
v___x_1046_ = lean_array_push(v___x_1045_, v___x_1038_);
return v___x_1046_;
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1___redArg(lean_object* v_msg_1056_){
_start:
{
lean_object* v___x_1057_; lean_object* v___x_1058_; 
v___x_1057_ = lean_box(1);
v___x_1058_ = lean_panic_fn_borrowed(v___x_1057_, v_msg_1056_);
return v___x_1058_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__3(void){
_start:
{
lean_object* v___x_1062_; lean_object* v___x_1063_; lean_object* v___x_1064_; lean_object* v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; 
v___x_1062_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__2));
v___x_1063_ = lean_unsigned_to_nat(35u);
v___x_1064_ = lean_unsigned_to_nat(182u);
v___x_1065_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__1));
v___x_1066_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__0));
v___x_1067_ = l_mkPanicMessageWithDecl(v___x_1066_, v___x_1065_, v___x_1064_, v___x_1063_, v___x_1062_);
return v___x_1067_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__4(void){
_start:
{
lean_object* v___x_1068_; lean_object* v___x_1069_; lean_object* v___x_1070_; lean_object* v___x_1071_; lean_object* v___x_1072_; lean_object* v___x_1073_; 
v___x_1068_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__2));
v___x_1069_ = lean_unsigned_to_nat(21u);
v___x_1070_ = lean_unsigned_to_nat(183u);
v___x_1071_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__1));
v___x_1072_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__0));
v___x_1073_ = l_mkPanicMessageWithDecl(v___x_1072_, v___x_1071_, v___x_1070_, v___x_1069_, v___x_1068_);
return v___x_1073_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__7(void){
_start:
{
lean_object* v___x_1076_; lean_object* v___x_1077_; lean_object* v___x_1078_; lean_object* v___x_1079_; lean_object* v___x_1080_; lean_object* v___x_1081_; 
v___x_1076_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__6));
v___x_1077_ = lean_unsigned_to_nat(35u);
v___x_1078_ = lean_unsigned_to_nat(276u);
v___x_1079_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__5));
v___x_1080_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__0));
v___x_1081_ = l_mkPanicMessageWithDecl(v___x_1080_, v___x_1079_, v___x_1078_, v___x_1077_, v___x_1076_);
return v___x_1081_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__8(void){
_start:
{
lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; 
v___x_1082_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__6));
v___x_1083_ = lean_unsigned_to_nat(21u);
v___x_1084_ = lean_unsigned_to_nat(277u);
v___x_1085_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__5));
v___x_1086_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__0));
v___x_1087_ = l_mkPanicMessageWithDecl(v___x_1086_, v___x_1085_, v___x_1084_, v___x_1083_, v___x_1082_);
return v___x_1087_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg(lean_object* v_k_1088_, lean_object* v_v_1089_, lean_object* v_t_1090_){
_start:
{
if (lean_obj_tag(v_t_1090_) == 0)
{
lean_object* v_size_1091_; lean_object* v_k_1092_; lean_object* v_v_1093_; lean_object* v_l_1094_; lean_object* v_r_1095_; lean_object* v___x_1097_; uint8_t v_isShared_1098_; uint8_t v_isSharedCheck_1451_; 
v_size_1091_ = lean_ctor_get(v_t_1090_, 0);
v_k_1092_ = lean_ctor_get(v_t_1090_, 1);
v_v_1093_ = lean_ctor_get(v_t_1090_, 2);
v_l_1094_ = lean_ctor_get(v_t_1090_, 3);
v_r_1095_ = lean_ctor_get(v_t_1090_, 4);
v_isSharedCheck_1451_ = !lean_is_exclusive(v_t_1090_);
if (v_isSharedCheck_1451_ == 0)
{
v___x_1097_ = v_t_1090_;
v_isShared_1098_ = v_isSharedCheck_1451_;
goto v_resetjp_1096_;
}
else
{
lean_inc(v_r_1095_);
lean_inc(v_l_1094_);
lean_inc(v_v_1093_);
lean_inc(v_k_1092_);
lean_inc(v_size_1091_);
lean_dec(v_t_1090_);
v___x_1097_ = lean_box(0);
v_isShared_1098_ = v_isSharedCheck_1451_;
goto v_resetjp_1096_;
}
v_resetjp_1096_:
{
uint8_t v___x_1099_; 
v___x_1099_ = lean_string_compare(v_k_1088_, v_k_1092_);
switch(v___x_1099_)
{
case 0:
{
lean_object* v___x_1100_; 
lean_dec(v_size_1091_);
v___x_1100_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg(v_k_1088_, v_v_1089_, v_l_1094_);
if (lean_obj_tag(v_r_1095_) == 0)
{
if (lean_obj_tag(v___x_1100_) == 0)
{
lean_object* v_size_1101_; lean_object* v_size_1102_; lean_object* v_k_1103_; lean_object* v_v_1104_; lean_object* v_l_1105_; lean_object* v_r_1106_; lean_object* v___x_1107_; lean_object* v___x_1108_; uint8_t v___x_1109_; 
v_size_1101_ = lean_ctor_get(v_r_1095_, 0);
v_size_1102_ = lean_ctor_get(v___x_1100_, 0);
v_k_1103_ = lean_ctor_get(v___x_1100_, 1);
v_v_1104_ = lean_ctor_get(v___x_1100_, 2);
v_l_1105_ = lean_ctor_get(v___x_1100_, 3);
v_r_1106_ = lean_ctor_get(v___x_1100_, 4);
lean_inc(v_r_1106_);
v___x_1107_ = lean_unsigned_to_nat(3u);
v___x_1108_ = lean_nat_mul(v___x_1107_, v_size_1101_);
v___x_1109_ = lean_nat_dec_lt(v___x_1108_, v_size_1102_);
lean_dec(v___x_1108_);
if (v___x_1109_ == 0)
{
lean_object* v___x_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; lean_object* v___x_1114_; 
lean_dec(v_r_1106_);
v___x_1110_ = lean_unsigned_to_nat(1u);
v___x_1111_ = lean_nat_add(v___x_1110_, v_size_1102_);
v___x_1112_ = lean_nat_add(v___x_1111_, v_size_1101_);
lean_dec(v___x_1111_);
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 3, v___x_1100_);
lean_ctor_set(v___x_1097_, 0, v___x_1112_);
v___x_1114_ = v___x_1097_;
goto v_reusejp_1113_;
}
else
{
lean_object* v_reuseFailAlloc_1115_; 
v_reuseFailAlloc_1115_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1115_, 0, v___x_1112_);
lean_ctor_set(v_reuseFailAlloc_1115_, 1, v_k_1092_);
lean_ctor_set(v_reuseFailAlloc_1115_, 2, v_v_1093_);
lean_ctor_set(v_reuseFailAlloc_1115_, 3, v___x_1100_);
lean_ctor_set(v_reuseFailAlloc_1115_, 4, v_r_1095_);
v___x_1114_ = v_reuseFailAlloc_1115_;
goto v_reusejp_1113_;
}
v_reusejp_1113_:
{
return v___x_1114_;
}
}
else
{
lean_object* v___x_1117_; uint8_t v_isShared_1118_; uint8_t v_isSharedCheck_1187_; 
lean_inc(v_l_1105_);
lean_inc(v_v_1104_);
lean_inc(v_k_1103_);
lean_inc(v_size_1102_);
v_isSharedCheck_1187_ = !lean_is_exclusive(v___x_1100_);
if (v_isSharedCheck_1187_ == 0)
{
lean_object* v_unused_1188_; lean_object* v_unused_1189_; lean_object* v_unused_1190_; lean_object* v_unused_1191_; lean_object* v_unused_1192_; 
v_unused_1188_ = lean_ctor_get(v___x_1100_, 4);
lean_dec(v_unused_1188_);
v_unused_1189_ = lean_ctor_get(v___x_1100_, 3);
lean_dec(v_unused_1189_);
v_unused_1190_ = lean_ctor_get(v___x_1100_, 2);
lean_dec(v_unused_1190_);
v_unused_1191_ = lean_ctor_get(v___x_1100_, 1);
lean_dec(v_unused_1191_);
v_unused_1192_ = lean_ctor_get(v___x_1100_, 0);
lean_dec(v_unused_1192_);
v___x_1117_ = v___x_1100_;
v_isShared_1118_ = v_isSharedCheck_1187_;
goto v_resetjp_1116_;
}
else
{
lean_dec(v___x_1100_);
v___x_1117_ = lean_box(0);
v_isShared_1118_ = v_isSharedCheck_1187_;
goto v_resetjp_1116_;
}
v_resetjp_1116_:
{
if (lean_obj_tag(v_l_1105_) == 0)
{
if (lean_obj_tag(v_r_1106_) == 0)
{
lean_object* v_size_1119_; lean_object* v_size_1120_; lean_object* v_k_1121_; lean_object* v_v_1122_; lean_object* v_l_1123_; lean_object* v_r_1124_; lean_object* v___x_1125_; lean_object* v___x_1126_; uint8_t v___x_1127_; 
v_size_1119_ = lean_ctor_get(v_l_1105_, 0);
v_size_1120_ = lean_ctor_get(v_r_1106_, 0);
v_k_1121_ = lean_ctor_get(v_r_1106_, 1);
v_v_1122_ = lean_ctor_get(v_r_1106_, 2);
v_l_1123_ = lean_ctor_get(v_r_1106_, 3);
v_r_1124_ = lean_ctor_get(v_r_1106_, 4);
v___x_1125_ = lean_unsigned_to_nat(2u);
v___x_1126_ = lean_nat_mul(v___x_1125_, v_size_1119_);
v___x_1127_ = lean_nat_dec_lt(v_size_1120_, v___x_1126_);
lean_dec(v___x_1126_);
if (v___x_1127_ == 0)
{
lean_object* v___x_1129_; uint8_t v_isShared_1130_; uint8_t v_isSharedCheck_1157_; 
lean_inc(v_r_1124_);
lean_inc(v_l_1123_);
lean_inc(v_v_1122_);
lean_inc(v_k_1121_);
v_isSharedCheck_1157_ = !lean_is_exclusive(v_r_1106_);
if (v_isSharedCheck_1157_ == 0)
{
lean_object* v_unused_1158_; lean_object* v_unused_1159_; lean_object* v_unused_1160_; lean_object* v_unused_1161_; lean_object* v_unused_1162_; 
v_unused_1158_ = lean_ctor_get(v_r_1106_, 4);
lean_dec(v_unused_1158_);
v_unused_1159_ = lean_ctor_get(v_r_1106_, 3);
lean_dec(v_unused_1159_);
v_unused_1160_ = lean_ctor_get(v_r_1106_, 2);
lean_dec(v_unused_1160_);
v_unused_1161_ = lean_ctor_get(v_r_1106_, 1);
lean_dec(v_unused_1161_);
v_unused_1162_ = lean_ctor_get(v_r_1106_, 0);
lean_dec(v_unused_1162_);
v___x_1129_ = v_r_1106_;
v_isShared_1130_ = v_isSharedCheck_1157_;
goto v_resetjp_1128_;
}
else
{
lean_dec(v_r_1106_);
v___x_1129_ = lean_box(0);
v_isShared_1130_ = v_isSharedCheck_1157_;
goto v_resetjp_1128_;
}
v_resetjp_1128_:
{
lean_object* v___x_1131_; lean_object* v___x_1132_; lean_object* v___x_1133_; lean_object* v___y_1135_; lean_object* v___y_1136_; lean_object* v___y_1137_; lean_object* v___x_1145_; lean_object* v___y_1147_; 
v___x_1131_ = lean_unsigned_to_nat(1u);
v___x_1132_ = lean_nat_add(v___x_1131_, v_size_1102_);
lean_dec(v_size_1102_);
v___x_1133_ = lean_nat_add(v___x_1132_, v_size_1101_);
lean_dec(v___x_1132_);
v___x_1145_ = lean_nat_add(v___x_1131_, v_size_1119_);
if (lean_obj_tag(v_l_1123_) == 0)
{
lean_object* v_size_1155_; 
v_size_1155_ = lean_ctor_get(v_l_1123_, 0);
lean_inc(v_size_1155_);
v___y_1147_ = v_size_1155_;
goto v___jp_1146_;
}
else
{
lean_object* v___x_1156_; 
v___x_1156_ = lean_unsigned_to_nat(0u);
v___y_1147_ = v___x_1156_;
goto v___jp_1146_;
}
v___jp_1134_:
{
lean_object* v___x_1138_; lean_object* v___x_1140_; 
v___x_1138_ = lean_nat_add(v___y_1135_, v___y_1137_);
lean_dec(v___y_1137_);
lean_dec(v___y_1135_);
if (v_isShared_1130_ == 0)
{
lean_ctor_set(v___x_1129_, 4, v_r_1095_);
lean_ctor_set(v___x_1129_, 3, v_r_1124_);
lean_ctor_set(v___x_1129_, 2, v_v_1093_);
lean_ctor_set(v___x_1129_, 1, v_k_1092_);
lean_ctor_set(v___x_1129_, 0, v___x_1138_);
v___x_1140_ = v___x_1129_;
goto v_reusejp_1139_;
}
else
{
lean_object* v_reuseFailAlloc_1144_; 
v_reuseFailAlloc_1144_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1144_, 0, v___x_1138_);
lean_ctor_set(v_reuseFailAlloc_1144_, 1, v_k_1092_);
lean_ctor_set(v_reuseFailAlloc_1144_, 2, v_v_1093_);
lean_ctor_set(v_reuseFailAlloc_1144_, 3, v_r_1124_);
lean_ctor_set(v_reuseFailAlloc_1144_, 4, v_r_1095_);
v___x_1140_ = v_reuseFailAlloc_1144_;
goto v_reusejp_1139_;
}
v_reusejp_1139_:
{
lean_object* v___x_1142_; 
if (v_isShared_1118_ == 0)
{
lean_ctor_set(v___x_1117_, 4, v___x_1140_);
lean_ctor_set(v___x_1117_, 3, v___y_1136_);
lean_ctor_set(v___x_1117_, 2, v_v_1122_);
lean_ctor_set(v___x_1117_, 1, v_k_1121_);
lean_ctor_set(v___x_1117_, 0, v___x_1133_);
v___x_1142_ = v___x_1117_;
goto v_reusejp_1141_;
}
else
{
lean_object* v_reuseFailAlloc_1143_; 
v_reuseFailAlloc_1143_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1143_, 0, v___x_1133_);
lean_ctor_set(v_reuseFailAlloc_1143_, 1, v_k_1121_);
lean_ctor_set(v_reuseFailAlloc_1143_, 2, v_v_1122_);
lean_ctor_set(v_reuseFailAlloc_1143_, 3, v___y_1136_);
lean_ctor_set(v_reuseFailAlloc_1143_, 4, v___x_1140_);
v___x_1142_ = v_reuseFailAlloc_1143_;
goto v_reusejp_1141_;
}
v_reusejp_1141_:
{
return v___x_1142_;
}
}
}
v___jp_1146_:
{
lean_object* v___x_1148_; lean_object* v___x_1150_; 
v___x_1148_ = lean_nat_add(v___x_1145_, v___y_1147_);
lean_dec(v___y_1147_);
lean_dec(v___x_1145_);
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 4, v_l_1123_);
lean_ctor_set(v___x_1097_, 3, v_l_1105_);
lean_ctor_set(v___x_1097_, 2, v_v_1104_);
lean_ctor_set(v___x_1097_, 1, v_k_1103_);
lean_ctor_set(v___x_1097_, 0, v___x_1148_);
v___x_1150_ = v___x_1097_;
goto v_reusejp_1149_;
}
else
{
lean_object* v_reuseFailAlloc_1154_; 
v_reuseFailAlloc_1154_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1154_, 0, v___x_1148_);
lean_ctor_set(v_reuseFailAlloc_1154_, 1, v_k_1103_);
lean_ctor_set(v_reuseFailAlloc_1154_, 2, v_v_1104_);
lean_ctor_set(v_reuseFailAlloc_1154_, 3, v_l_1105_);
lean_ctor_set(v_reuseFailAlloc_1154_, 4, v_l_1123_);
v___x_1150_ = v_reuseFailAlloc_1154_;
goto v_reusejp_1149_;
}
v_reusejp_1149_:
{
lean_object* v___x_1151_; 
v___x_1151_ = lean_nat_add(v___x_1131_, v_size_1101_);
if (lean_obj_tag(v_r_1124_) == 0)
{
lean_object* v_size_1152_; 
v_size_1152_ = lean_ctor_get(v_r_1124_, 0);
lean_inc(v_size_1152_);
v___y_1135_ = v___x_1151_;
v___y_1136_ = v___x_1150_;
v___y_1137_ = v_size_1152_;
goto v___jp_1134_;
}
else
{
lean_object* v___x_1153_; 
v___x_1153_ = lean_unsigned_to_nat(0u);
v___y_1135_ = v___x_1151_;
v___y_1136_ = v___x_1150_;
v___y_1137_ = v___x_1153_;
goto v___jp_1134_;
}
}
}
}
}
else
{
lean_object* v___x_1163_; lean_object* v___x_1164_; lean_object* v___x_1165_; lean_object* v___x_1166_; lean_object* v___x_1167_; lean_object* v___x_1169_; 
lean_del_object(v___x_1097_);
v___x_1163_ = lean_unsigned_to_nat(1u);
v___x_1164_ = lean_nat_add(v___x_1163_, v_size_1102_);
lean_dec(v_size_1102_);
v___x_1165_ = lean_nat_add(v___x_1164_, v_size_1101_);
lean_dec(v___x_1164_);
v___x_1166_ = lean_nat_add(v___x_1163_, v_size_1101_);
v___x_1167_ = lean_nat_add(v___x_1166_, v_size_1120_);
lean_dec(v___x_1166_);
lean_inc_ref(v_r_1095_);
if (v_isShared_1118_ == 0)
{
lean_ctor_set(v___x_1117_, 4, v_r_1095_);
lean_ctor_set(v___x_1117_, 3, v_r_1106_);
lean_ctor_set(v___x_1117_, 2, v_v_1093_);
lean_ctor_set(v___x_1117_, 1, v_k_1092_);
lean_ctor_set(v___x_1117_, 0, v___x_1167_);
v___x_1169_ = v___x_1117_;
goto v_reusejp_1168_;
}
else
{
lean_object* v_reuseFailAlloc_1182_; 
v_reuseFailAlloc_1182_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1182_, 0, v___x_1167_);
lean_ctor_set(v_reuseFailAlloc_1182_, 1, v_k_1092_);
lean_ctor_set(v_reuseFailAlloc_1182_, 2, v_v_1093_);
lean_ctor_set(v_reuseFailAlloc_1182_, 3, v_r_1106_);
lean_ctor_set(v_reuseFailAlloc_1182_, 4, v_r_1095_);
v___x_1169_ = v_reuseFailAlloc_1182_;
goto v_reusejp_1168_;
}
v_reusejp_1168_:
{
lean_object* v___x_1171_; uint8_t v_isShared_1172_; uint8_t v_isSharedCheck_1176_; 
v_isSharedCheck_1176_ = !lean_is_exclusive(v_r_1095_);
if (v_isSharedCheck_1176_ == 0)
{
lean_object* v_unused_1177_; lean_object* v_unused_1178_; lean_object* v_unused_1179_; lean_object* v_unused_1180_; lean_object* v_unused_1181_; 
v_unused_1177_ = lean_ctor_get(v_r_1095_, 4);
lean_dec(v_unused_1177_);
v_unused_1178_ = lean_ctor_get(v_r_1095_, 3);
lean_dec(v_unused_1178_);
v_unused_1179_ = lean_ctor_get(v_r_1095_, 2);
lean_dec(v_unused_1179_);
v_unused_1180_ = lean_ctor_get(v_r_1095_, 1);
lean_dec(v_unused_1180_);
v_unused_1181_ = lean_ctor_get(v_r_1095_, 0);
lean_dec(v_unused_1181_);
v___x_1171_ = v_r_1095_;
v_isShared_1172_ = v_isSharedCheck_1176_;
goto v_resetjp_1170_;
}
else
{
lean_dec(v_r_1095_);
v___x_1171_ = lean_box(0);
v_isShared_1172_ = v_isSharedCheck_1176_;
goto v_resetjp_1170_;
}
v_resetjp_1170_:
{
lean_object* v___x_1174_; 
if (v_isShared_1172_ == 0)
{
lean_ctor_set(v___x_1171_, 4, v___x_1169_);
lean_ctor_set(v___x_1171_, 3, v_l_1105_);
lean_ctor_set(v___x_1171_, 2, v_v_1104_);
lean_ctor_set(v___x_1171_, 1, v_k_1103_);
lean_ctor_set(v___x_1171_, 0, v___x_1165_);
v___x_1174_ = v___x_1171_;
goto v_reusejp_1173_;
}
else
{
lean_object* v_reuseFailAlloc_1175_; 
v_reuseFailAlloc_1175_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1175_, 0, v___x_1165_);
lean_ctor_set(v_reuseFailAlloc_1175_, 1, v_k_1103_);
lean_ctor_set(v_reuseFailAlloc_1175_, 2, v_v_1104_);
lean_ctor_set(v_reuseFailAlloc_1175_, 3, v_l_1105_);
lean_ctor_set(v_reuseFailAlloc_1175_, 4, v___x_1169_);
v___x_1174_ = v_reuseFailAlloc_1175_;
goto v_reusejp_1173_;
}
v_reusejp_1173_:
{
return v___x_1174_;
}
}
}
}
}
else
{
lean_object* v___x_1183_; lean_object* v___x_1184_; 
lean_dec_ref_known(v_l_1105_, 5);
lean_del_object(v___x_1117_);
lean_dec(v_v_1104_);
lean_dec(v_k_1103_);
lean_dec(v_size_1102_);
lean_dec_ref_known(v_r_1095_, 5);
lean_del_object(v___x_1097_);
lean_dec(v_v_1093_);
lean_dec(v_k_1092_);
v___x_1183_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__3);
v___x_1184_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1___redArg(v___x_1183_);
return v___x_1184_;
}
}
else
{
lean_object* v___x_1185_; lean_object* v___x_1186_; 
lean_del_object(v___x_1117_);
lean_dec(v_r_1106_);
lean_dec(v_v_1104_);
lean_dec(v_k_1103_);
lean_dec(v_size_1102_);
lean_dec_ref_known(v_r_1095_, 5);
lean_del_object(v___x_1097_);
lean_dec(v_v_1093_);
lean_dec(v_k_1092_);
v___x_1185_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__4, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__4_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__4);
v___x_1186_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1___redArg(v___x_1185_);
return v___x_1186_;
}
}
}
}
else
{
lean_object* v_size_1193_; lean_object* v___x_1194_; lean_object* v___x_1195_; lean_object* v___x_1197_; 
v_size_1193_ = lean_ctor_get(v_r_1095_, 0);
v___x_1194_ = lean_unsigned_to_nat(1u);
v___x_1195_ = lean_nat_add(v___x_1194_, v_size_1193_);
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 3, v___x_1100_);
lean_ctor_set(v___x_1097_, 0, v___x_1195_);
v___x_1197_ = v___x_1097_;
goto v_reusejp_1196_;
}
else
{
lean_object* v_reuseFailAlloc_1198_; 
v_reuseFailAlloc_1198_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1198_, 0, v___x_1195_);
lean_ctor_set(v_reuseFailAlloc_1198_, 1, v_k_1092_);
lean_ctor_set(v_reuseFailAlloc_1198_, 2, v_v_1093_);
lean_ctor_set(v_reuseFailAlloc_1198_, 3, v___x_1100_);
lean_ctor_set(v_reuseFailAlloc_1198_, 4, v_r_1095_);
v___x_1197_ = v_reuseFailAlloc_1198_;
goto v_reusejp_1196_;
}
v_reusejp_1196_:
{
return v___x_1197_;
}
}
}
else
{
if (lean_obj_tag(v___x_1100_) == 0)
{
lean_object* v_l_1199_; 
v_l_1199_ = lean_ctor_get(v___x_1100_, 3);
if (lean_obj_tag(v_l_1199_) == 0)
{
lean_object* v_r_1200_; 
lean_inc_ref(v_l_1199_);
v_r_1200_ = lean_ctor_get(v___x_1100_, 4);
lean_inc(v_r_1200_);
if (lean_obj_tag(v_r_1200_) == 0)
{
lean_object* v_size_1201_; lean_object* v_k_1202_; lean_object* v_v_1203_; lean_object* v___x_1205_; uint8_t v_isShared_1206_; uint8_t v_isSharedCheck_1217_; 
v_size_1201_ = lean_ctor_get(v___x_1100_, 0);
v_k_1202_ = lean_ctor_get(v___x_1100_, 1);
v_v_1203_ = lean_ctor_get(v___x_1100_, 2);
v_isSharedCheck_1217_ = !lean_is_exclusive(v___x_1100_);
if (v_isSharedCheck_1217_ == 0)
{
lean_object* v_unused_1218_; lean_object* v_unused_1219_; 
v_unused_1218_ = lean_ctor_get(v___x_1100_, 4);
lean_dec(v_unused_1218_);
v_unused_1219_ = lean_ctor_get(v___x_1100_, 3);
lean_dec(v_unused_1219_);
v___x_1205_ = v___x_1100_;
v_isShared_1206_ = v_isSharedCheck_1217_;
goto v_resetjp_1204_;
}
else
{
lean_inc(v_v_1203_);
lean_inc(v_k_1202_);
lean_inc(v_size_1201_);
lean_dec(v___x_1100_);
v___x_1205_ = lean_box(0);
v_isShared_1206_ = v_isSharedCheck_1217_;
goto v_resetjp_1204_;
}
v_resetjp_1204_:
{
lean_object* v_size_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; lean_object* v___x_1212_; 
v_size_1207_ = lean_ctor_get(v_r_1200_, 0);
v___x_1208_ = lean_unsigned_to_nat(1u);
v___x_1209_ = lean_nat_add(v___x_1208_, v_size_1201_);
lean_dec(v_size_1201_);
v___x_1210_ = lean_nat_add(v___x_1208_, v_size_1207_);
if (v_isShared_1206_ == 0)
{
lean_ctor_set(v___x_1205_, 4, v_r_1095_);
lean_ctor_set(v___x_1205_, 3, v_r_1200_);
lean_ctor_set(v___x_1205_, 2, v_v_1093_);
lean_ctor_set(v___x_1205_, 1, v_k_1092_);
lean_ctor_set(v___x_1205_, 0, v___x_1210_);
v___x_1212_ = v___x_1205_;
goto v_reusejp_1211_;
}
else
{
lean_object* v_reuseFailAlloc_1216_; 
v_reuseFailAlloc_1216_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1216_, 0, v___x_1210_);
lean_ctor_set(v_reuseFailAlloc_1216_, 1, v_k_1092_);
lean_ctor_set(v_reuseFailAlloc_1216_, 2, v_v_1093_);
lean_ctor_set(v_reuseFailAlloc_1216_, 3, v_r_1200_);
lean_ctor_set(v_reuseFailAlloc_1216_, 4, v_r_1095_);
v___x_1212_ = v_reuseFailAlloc_1216_;
goto v_reusejp_1211_;
}
v_reusejp_1211_:
{
lean_object* v___x_1214_; 
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 4, v___x_1212_);
lean_ctor_set(v___x_1097_, 3, v_l_1199_);
lean_ctor_set(v___x_1097_, 2, v_v_1203_);
lean_ctor_set(v___x_1097_, 1, v_k_1202_);
lean_ctor_set(v___x_1097_, 0, v___x_1209_);
v___x_1214_ = v___x_1097_;
goto v_reusejp_1213_;
}
else
{
lean_object* v_reuseFailAlloc_1215_; 
v_reuseFailAlloc_1215_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1215_, 0, v___x_1209_);
lean_ctor_set(v_reuseFailAlloc_1215_, 1, v_k_1202_);
lean_ctor_set(v_reuseFailAlloc_1215_, 2, v_v_1203_);
lean_ctor_set(v_reuseFailAlloc_1215_, 3, v_l_1199_);
lean_ctor_set(v_reuseFailAlloc_1215_, 4, v___x_1212_);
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
else
{
lean_object* v_k_1220_; lean_object* v_v_1221_; lean_object* v___x_1223_; uint8_t v_isShared_1224_; uint8_t v_isSharedCheck_1233_; 
v_k_1220_ = lean_ctor_get(v___x_1100_, 1);
v_v_1221_ = lean_ctor_get(v___x_1100_, 2);
v_isSharedCheck_1233_ = !lean_is_exclusive(v___x_1100_);
if (v_isSharedCheck_1233_ == 0)
{
lean_object* v_unused_1234_; lean_object* v_unused_1235_; lean_object* v_unused_1236_; 
v_unused_1234_ = lean_ctor_get(v___x_1100_, 4);
lean_dec(v_unused_1234_);
v_unused_1235_ = lean_ctor_get(v___x_1100_, 3);
lean_dec(v_unused_1235_);
v_unused_1236_ = lean_ctor_get(v___x_1100_, 0);
lean_dec(v_unused_1236_);
v___x_1223_ = v___x_1100_;
v_isShared_1224_ = v_isSharedCheck_1233_;
goto v_resetjp_1222_;
}
else
{
lean_inc(v_v_1221_);
lean_inc(v_k_1220_);
lean_dec(v___x_1100_);
v___x_1223_ = lean_box(0);
v_isShared_1224_ = v_isSharedCheck_1233_;
goto v_resetjp_1222_;
}
v_resetjp_1222_:
{
lean_object* v___x_1225_; lean_object* v___x_1226_; lean_object* v___x_1228_; 
v___x_1225_ = lean_unsigned_to_nat(3u);
v___x_1226_ = lean_unsigned_to_nat(1u);
if (v_isShared_1224_ == 0)
{
lean_ctor_set(v___x_1223_, 3, v_r_1200_);
lean_ctor_set(v___x_1223_, 2, v_v_1093_);
lean_ctor_set(v___x_1223_, 1, v_k_1092_);
lean_ctor_set(v___x_1223_, 0, v___x_1226_);
v___x_1228_ = v___x_1223_;
goto v_reusejp_1227_;
}
else
{
lean_object* v_reuseFailAlloc_1232_; 
v_reuseFailAlloc_1232_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1232_, 0, v___x_1226_);
lean_ctor_set(v_reuseFailAlloc_1232_, 1, v_k_1092_);
lean_ctor_set(v_reuseFailAlloc_1232_, 2, v_v_1093_);
lean_ctor_set(v_reuseFailAlloc_1232_, 3, v_r_1200_);
lean_ctor_set(v_reuseFailAlloc_1232_, 4, v_r_1200_);
v___x_1228_ = v_reuseFailAlloc_1232_;
goto v_reusejp_1227_;
}
v_reusejp_1227_:
{
lean_object* v___x_1230_; 
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 4, v___x_1228_);
lean_ctor_set(v___x_1097_, 3, v_l_1199_);
lean_ctor_set(v___x_1097_, 2, v_v_1221_);
lean_ctor_set(v___x_1097_, 1, v_k_1220_);
lean_ctor_set(v___x_1097_, 0, v___x_1225_);
v___x_1230_ = v___x_1097_;
goto v_reusejp_1229_;
}
else
{
lean_object* v_reuseFailAlloc_1231_; 
v_reuseFailAlloc_1231_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1231_, 0, v___x_1225_);
lean_ctor_set(v_reuseFailAlloc_1231_, 1, v_k_1220_);
lean_ctor_set(v_reuseFailAlloc_1231_, 2, v_v_1221_);
lean_ctor_set(v_reuseFailAlloc_1231_, 3, v_l_1199_);
lean_ctor_set(v_reuseFailAlloc_1231_, 4, v___x_1228_);
v___x_1230_ = v_reuseFailAlloc_1231_;
goto v_reusejp_1229_;
}
v_reusejp_1229_:
{
return v___x_1230_;
}
}
}
}
}
else
{
lean_object* v_r_1237_; 
v_r_1237_ = lean_ctor_get(v___x_1100_, 4);
lean_inc(v_r_1237_);
if (lean_obj_tag(v_r_1237_) == 0)
{
lean_object* v_k_1238_; lean_object* v_v_1239_; lean_object* v___x_1241_; uint8_t v_isShared_1242_; uint8_t v_isSharedCheck_1263_; 
lean_inc(v_l_1199_);
v_k_1238_ = lean_ctor_get(v___x_1100_, 1);
v_v_1239_ = lean_ctor_get(v___x_1100_, 2);
v_isSharedCheck_1263_ = !lean_is_exclusive(v___x_1100_);
if (v_isSharedCheck_1263_ == 0)
{
lean_object* v_unused_1264_; lean_object* v_unused_1265_; lean_object* v_unused_1266_; 
v_unused_1264_ = lean_ctor_get(v___x_1100_, 4);
lean_dec(v_unused_1264_);
v_unused_1265_ = lean_ctor_get(v___x_1100_, 3);
lean_dec(v_unused_1265_);
v_unused_1266_ = lean_ctor_get(v___x_1100_, 0);
lean_dec(v_unused_1266_);
v___x_1241_ = v___x_1100_;
v_isShared_1242_ = v_isSharedCheck_1263_;
goto v_resetjp_1240_;
}
else
{
lean_inc(v_v_1239_);
lean_inc(v_k_1238_);
lean_dec(v___x_1100_);
v___x_1241_ = lean_box(0);
v_isShared_1242_ = v_isSharedCheck_1263_;
goto v_resetjp_1240_;
}
v_resetjp_1240_:
{
lean_object* v_k_1243_; lean_object* v_v_1244_; lean_object* v___x_1246_; uint8_t v_isShared_1247_; uint8_t v_isSharedCheck_1259_; 
v_k_1243_ = lean_ctor_get(v_r_1237_, 1);
v_v_1244_ = lean_ctor_get(v_r_1237_, 2);
v_isSharedCheck_1259_ = !lean_is_exclusive(v_r_1237_);
if (v_isSharedCheck_1259_ == 0)
{
lean_object* v_unused_1260_; lean_object* v_unused_1261_; lean_object* v_unused_1262_; 
v_unused_1260_ = lean_ctor_get(v_r_1237_, 4);
lean_dec(v_unused_1260_);
v_unused_1261_ = lean_ctor_get(v_r_1237_, 3);
lean_dec(v_unused_1261_);
v_unused_1262_ = lean_ctor_get(v_r_1237_, 0);
lean_dec(v_unused_1262_);
v___x_1246_ = v_r_1237_;
v_isShared_1247_ = v_isSharedCheck_1259_;
goto v_resetjp_1245_;
}
else
{
lean_inc(v_v_1244_);
lean_inc(v_k_1243_);
lean_dec(v_r_1237_);
v___x_1246_ = lean_box(0);
v_isShared_1247_ = v_isSharedCheck_1259_;
goto v_resetjp_1245_;
}
v_resetjp_1245_:
{
lean_object* v___x_1248_; lean_object* v___x_1249_; lean_object* v___x_1251_; 
v___x_1248_ = lean_unsigned_to_nat(3u);
v___x_1249_ = lean_unsigned_to_nat(1u);
if (v_isShared_1247_ == 0)
{
lean_ctor_set(v___x_1246_, 4, v_l_1199_);
lean_ctor_set(v___x_1246_, 3, v_l_1199_);
lean_ctor_set(v___x_1246_, 2, v_v_1239_);
lean_ctor_set(v___x_1246_, 1, v_k_1238_);
lean_ctor_set(v___x_1246_, 0, v___x_1249_);
v___x_1251_ = v___x_1246_;
goto v_reusejp_1250_;
}
else
{
lean_object* v_reuseFailAlloc_1258_; 
v_reuseFailAlloc_1258_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1258_, 0, v___x_1249_);
lean_ctor_set(v_reuseFailAlloc_1258_, 1, v_k_1238_);
lean_ctor_set(v_reuseFailAlloc_1258_, 2, v_v_1239_);
lean_ctor_set(v_reuseFailAlloc_1258_, 3, v_l_1199_);
lean_ctor_set(v_reuseFailAlloc_1258_, 4, v_l_1199_);
v___x_1251_ = v_reuseFailAlloc_1258_;
goto v_reusejp_1250_;
}
v_reusejp_1250_:
{
lean_object* v___x_1253_; 
if (v_isShared_1242_ == 0)
{
lean_ctor_set(v___x_1241_, 4, v_l_1199_);
lean_ctor_set(v___x_1241_, 2, v_v_1093_);
lean_ctor_set(v___x_1241_, 1, v_k_1092_);
lean_ctor_set(v___x_1241_, 0, v___x_1249_);
v___x_1253_ = v___x_1241_;
goto v_reusejp_1252_;
}
else
{
lean_object* v_reuseFailAlloc_1257_; 
v_reuseFailAlloc_1257_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1257_, 0, v___x_1249_);
lean_ctor_set(v_reuseFailAlloc_1257_, 1, v_k_1092_);
lean_ctor_set(v_reuseFailAlloc_1257_, 2, v_v_1093_);
lean_ctor_set(v_reuseFailAlloc_1257_, 3, v_l_1199_);
lean_ctor_set(v_reuseFailAlloc_1257_, 4, v_l_1199_);
v___x_1253_ = v_reuseFailAlloc_1257_;
goto v_reusejp_1252_;
}
v_reusejp_1252_:
{
lean_object* v___x_1255_; 
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 4, v___x_1253_);
lean_ctor_set(v___x_1097_, 3, v___x_1251_);
lean_ctor_set(v___x_1097_, 2, v_v_1244_);
lean_ctor_set(v___x_1097_, 1, v_k_1243_);
lean_ctor_set(v___x_1097_, 0, v___x_1248_);
v___x_1255_ = v___x_1097_;
goto v_reusejp_1254_;
}
else
{
lean_object* v_reuseFailAlloc_1256_; 
v_reuseFailAlloc_1256_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1256_, 0, v___x_1248_);
lean_ctor_set(v_reuseFailAlloc_1256_, 1, v_k_1243_);
lean_ctor_set(v_reuseFailAlloc_1256_, 2, v_v_1244_);
lean_ctor_set(v_reuseFailAlloc_1256_, 3, v___x_1251_);
lean_ctor_set(v_reuseFailAlloc_1256_, 4, v___x_1253_);
v___x_1255_ = v_reuseFailAlloc_1256_;
goto v_reusejp_1254_;
}
v_reusejp_1254_:
{
return v___x_1255_;
}
}
}
}
}
}
else
{
lean_object* v___x_1267_; lean_object* v___x_1269_; 
v___x_1267_ = lean_unsigned_to_nat(2u);
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 4, v_r_1237_);
lean_ctor_set(v___x_1097_, 3, v___x_1100_);
lean_ctor_set(v___x_1097_, 0, v___x_1267_);
v___x_1269_ = v___x_1097_;
goto v_reusejp_1268_;
}
else
{
lean_object* v_reuseFailAlloc_1270_; 
v_reuseFailAlloc_1270_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1270_, 0, v___x_1267_);
lean_ctor_set(v_reuseFailAlloc_1270_, 1, v_k_1092_);
lean_ctor_set(v_reuseFailAlloc_1270_, 2, v_v_1093_);
lean_ctor_set(v_reuseFailAlloc_1270_, 3, v___x_1100_);
lean_ctor_set(v_reuseFailAlloc_1270_, 4, v_r_1237_);
v___x_1269_ = v_reuseFailAlloc_1270_;
goto v_reusejp_1268_;
}
v_reusejp_1268_:
{
return v___x_1269_;
}
}
}
}
else
{
lean_object* v___x_1271_; lean_object* v___x_1273_; 
v___x_1271_ = lean_unsigned_to_nat(1u);
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 4, v___x_1100_);
lean_ctor_set(v___x_1097_, 3, v___x_1100_);
lean_ctor_set(v___x_1097_, 0, v___x_1271_);
v___x_1273_ = v___x_1097_;
goto v_reusejp_1272_;
}
else
{
lean_object* v_reuseFailAlloc_1274_; 
v_reuseFailAlloc_1274_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1274_, 0, v___x_1271_);
lean_ctor_set(v_reuseFailAlloc_1274_, 1, v_k_1092_);
lean_ctor_set(v_reuseFailAlloc_1274_, 2, v_v_1093_);
lean_ctor_set(v_reuseFailAlloc_1274_, 3, v___x_1100_);
lean_ctor_set(v_reuseFailAlloc_1274_, 4, v___x_1100_);
v___x_1273_ = v_reuseFailAlloc_1274_;
goto v_reusejp_1272_;
}
v_reusejp_1272_:
{
return v___x_1273_;
}
}
}
}
case 1:
{
lean_object* v___x_1276_; 
lean_dec(v_v_1093_);
lean_dec(v_k_1092_);
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 2, v_v_1089_);
lean_ctor_set(v___x_1097_, 1, v_k_1088_);
v___x_1276_ = v___x_1097_;
goto v_reusejp_1275_;
}
else
{
lean_object* v_reuseFailAlloc_1277_; 
v_reuseFailAlloc_1277_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1277_, 0, v_size_1091_);
lean_ctor_set(v_reuseFailAlloc_1277_, 1, v_k_1088_);
lean_ctor_set(v_reuseFailAlloc_1277_, 2, v_v_1089_);
lean_ctor_set(v_reuseFailAlloc_1277_, 3, v_l_1094_);
lean_ctor_set(v_reuseFailAlloc_1277_, 4, v_r_1095_);
v___x_1276_ = v_reuseFailAlloc_1277_;
goto v_reusejp_1275_;
}
v_reusejp_1275_:
{
return v___x_1276_;
}
}
default: 
{
lean_object* v___x_1278_; 
lean_dec(v_size_1091_);
v___x_1278_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg(v_k_1088_, v_v_1089_, v_r_1095_);
if (lean_obj_tag(v_l_1094_) == 0)
{
if (lean_obj_tag(v___x_1278_) == 0)
{
lean_object* v_size_1279_; lean_object* v_size_1280_; lean_object* v_k_1281_; lean_object* v_v_1282_; lean_object* v_l_1283_; lean_object* v_r_1284_; lean_object* v___x_1285_; lean_object* v___x_1286_; uint8_t v___x_1287_; 
v_size_1279_ = lean_ctor_get(v_l_1094_, 0);
v_size_1280_ = lean_ctor_get(v___x_1278_, 0);
v_k_1281_ = lean_ctor_get(v___x_1278_, 1);
v_v_1282_ = lean_ctor_get(v___x_1278_, 2);
v_l_1283_ = lean_ctor_get(v___x_1278_, 3);
lean_inc(v_l_1283_);
v_r_1284_ = lean_ctor_get(v___x_1278_, 4);
v___x_1285_ = lean_unsigned_to_nat(3u);
v___x_1286_ = lean_nat_mul(v___x_1285_, v_size_1279_);
v___x_1287_ = lean_nat_dec_lt(v___x_1286_, v_size_1280_);
lean_dec(v___x_1286_);
if (v___x_1287_ == 0)
{
lean_object* v___x_1288_; lean_object* v___x_1289_; lean_object* v___x_1290_; lean_object* v___x_1292_; 
lean_dec(v_l_1283_);
v___x_1288_ = lean_unsigned_to_nat(1u);
v___x_1289_ = lean_nat_add(v___x_1288_, v_size_1279_);
v___x_1290_ = lean_nat_add(v___x_1289_, v_size_1280_);
lean_dec(v___x_1289_);
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 4, v___x_1278_);
lean_ctor_set(v___x_1097_, 0, v___x_1290_);
v___x_1292_ = v___x_1097_;
goto v_reusejp_1291_;
}
else
{
lean_object* v_reuseFailAlloc_1293_; 
v_reuseFailAlloc_1293_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1293_, 0, v___x_1290_);
lean_ctor_set(v_reuseFailAlloc_1293_, 1, v_k_1092_);
lean_ctor_set(v_reuseFailAlloc_1293_, 2, v_v_1093_);
lean_ctor_set(v_reuseFailAlloc_1293_, 3, v_l_1094_);
lean_ctor_set(v_reuseFailAlloc_1293_, 4, v___x_1278_);
v___x_1292_ = v_reuseFailAlloc_1293_;
goto v_reusejp_1291_;
}
v_reusejp_1291_:
{
return v___x_1292_;
}
}
else
{
lean_object* v___x_1295_; uint8_t v_isShared_1296_; uint8_t v_isSharedCheck_1363_; 
lean_inc(v_r_1284_);
lean_inc(v_v_1282_);
lean_inc(v_k_1281_);
lean_inc(v_size_1280_);
v_isSharedCheck_1363_ = !lean_is_exclusive(v___x_1278_);
if (v_isSharedCheck_1363_ == 0)
{
lean_object* v_unused_1364_; lean_object* v_unused_1365_; lean_object* v_unused_1366_; lean_object* v_unused_1367_; lean_object* v_unused_1368_; 
v_unused_1364_ = lean_ctor_get(v___x_1278_, 4);
lean_dec(v_unused_1364_);
v_unused_1365_ = lean_ctor_get(v___x_1278_, 3);
lean_dec(v_unused_1365_);
v_unused_1366_ = lean_ctor_get(v___x_1278_, 2);
lean_dec(v_unused_1366_);
v_unused_1367_ = lean_ctor_get(v___x_1278_, 1);
lean_dec(v_unused_1367_);
v_unused_1368_ = lean_ctor_get(v___x_1278_, 0);
lean_dec(v_unused_1368_);
v___x_1295_ = v___x_1278_;
v_isShared_1296_ = v_isSharedCheck_1363_;
goto v_resetjp_1294_;
}
else
{
lean_dec(v___x_1278_);
v___x_1295_ = lean_box(0);
v_isShared_1296_ = v_isSharedCheck_1363_;
goto v_resetjp_1294_;
}
v_resetjp_1294_:
{
if (lean_obj_tag(v_l_1283_) == 0)
{
if (lean_obj_tag(v_r_1284_) == 0)
{
lean_object* v_size_1297_; lean_object* v_k_1298_; lean_object* v_v_1299_; lean_object* v_l_1300_; lean_object* v_r_1301_; lean_object* v_size_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; uint8_t v___x_1305_; 
v_size_1297_ = lean_ctor_get(v_l_1283_, 0);
v_k_1298_ = lean_ctor_get(v_l_1283_, 1);
v_v_1299_ = lean_ctor_get(v_l_1283_, 2);
v_l_1300_ = lean_ctor_get(v_l_1283_, 3);
v_r_1301_ = lean_ctor_get(v_l_1283_, 4);
v_size_1302_ = lean_ctor_get(v_r_1284_, 0);
v___x_1303_ = lean_unsigned_to_nat(2u);
v___x_1304_ = lean_nat_mul(v___x_1303_, v_size_1302_);
v___x_1305_ = lean_nat_dec_lt(v_size_1297_, v___x_1304_);
lean_dec(v___x_1304_);
if (v___x_1305_ == 0)
{
lean_object* v___x_1307_; uint8_t v_isShared_1308_; uint8_t v_isSharedCheck_1334_; 
lean_inc(v_r_1301_);
lean_inc(v_l_1300_);
lean_inc(v_v_1299_);
lean_inc(v_k_1298_);
v_isSharedCheck_1334_ = !lean_is_exclusive(v_l_1283_);
if (v_isSharedCheck_1334_ == 0)
{
lean_object* v_unused_1335_; lean_object* v_unused_1336_; lean_object* v_unused_1337_; lean_object* v_unused_1338_; lean_object* v_unused_1339_; 
v_unused_1335_ = lean_ctor_get(v_l_1283_, 4);
lean_dec(v_unused_1335_);
v_unused_1336_ = lean_ctor_get(v_l_1283_, 3);
lean_dec(v_unused_1336_);
v_unused_1337_ = lean_ctor_get(v_l_1283_, 2);
lean_dec(v_unused_1337_);
v_unused_1338_ = lean_ctor_get(v_l_1283_, 1);
lean_dec(v_unused_1338_);
v_unused_1339_ = lean_ctor_get(v_l_1283_, 0);
lean_dec(v_unused_1339_);
v___x_1307_ = v_l_1283_;
v_isShared_1308_ = v_isSharedCheck_1334_;
goto v_resetjp_1306_;
}
else
{
lean_dec(v_l_1283_);
v___x_1307_ = lean_box(0);
v_isShared_1308_ = v_isSharedCheck_1334_;
goto v_resetjp_1306_;
}
v_resetjp_1306_:
{
lean_object* v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; lean_object* v___y_1313_; lean_object* v___y_1314_; lean_object* v___y_1315_; lean_object* v___y_1324_; 
v___x_1309_ = lean_unsigned_to_nat(1u);
v___x_1310_ = lean_nat_add(v___x_1309_, v_size_1279_);
v___x_1311_ = lean_nat_add(v___x_1310_, v_size_1280_);
lean_dec(v_size_1280_);
if (lean_obj_tag(v_l_1300_) == 0)
{
lean_object* v_size_1332_; 
v_size_1332_ = lean_ctor_get(v_l_1300_, 0);
lean_inc(v_size_1332_);
v___y_1324_ = v_size_1332_;
goto v___jp_1323_;
}
else
{
lean_object* v___x_1333_; 
v___x_1333_ = lean_unsigned_to_nat(0u);
v___y_1324_ = v___x_1333_;
goto v___jp_1323_;
}
v___jp_1312_:
{
lean_object* v___x_1316_; lean_object* v___x_1318_; 
v___x_1316_ = lean_nat_add(v___y_1313_, v___y_1315_);
lean_dec(v___y_1315_);
lean_dec(v___y_1313_);
if (v_isShared_1308_ == 0)
{
lean_ctor_set(v___x_1307_, 4, v_r_1284_);
lean_ctor_set(v___x_1307_, 3, v_r_1301_);
lean_ctor_set(v___x_1307_, 2, v_v_1282_);
lean_ctor_set(v___x_1307_, 1, v_k_1281_);
lean_ctor_set(v___x_1307_, 0, v___x_1316_);
v___x_1318_ = v___x_1307_;
goto v_reusejp_1317_;
}
else
{
lean_object* v_reuseFailAlloc_1322_; 
v_reuseFailAlloc_1322_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1322_, 0, v___x_1316_);
lean_ctor_set(v_reuseFailAlloc_1322_, 1, v_k_1281_);
lean_ctor_set(v_reuseFailAlloc_1322_, 2, v_v_1282_);
lean_ctor_set(v_reuseFailAlloc_1322_, 3, v_r_1301_);
lean_ctor_set(v_reuseFailAlloc_1322_, 4, v_r_1284_);
v___x_1318_ = v_reuseFailAlloc_1322_;
goto v_reusejp_1317_;
}
v_reusejp_1317_:
{
lean_object* v___x_1320_; 
if (v_isShared_1296_ == 0)
{
lean_ctor_set(v___x_1295_, 4, v___x_1318_);
lean_ctor_set(v___x_1295_, 3, v___y_1314_);
lean_ctor_set(v___x_1295_, 2, v_v_1299_);
lean_ctor_set(v___x_1295_, 1, v_k_1298_);
lean_ctor_set(v___x_1295_, 0, v___x_1311_);
v___x_1320_ = v___x_1295_;
goto v_reusejp_1319_;
}
else
{
lean_object* v_reuseFailAlloc_1321_; 
v_reuseFailAlloc_1321_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1321_, 0, v___x_1311_);
lean_ctor_set(v_reuseFailAlloc_1321_, 1, v_k_1298_);
lean_ctor_set(v_reuseFailAlloc_1321_, 2, v_v_1299_);
lean_ctor_set(v_reuseFailAlloc_1321_, 3, v___y_1314_);
lean_ctor_set(v_reuseFailAlloc_1321_, 4, v___x_1318_);
v___x_1320_ = v_reuseFailAlloc_1321_;
goto v_reusejp_1319_;
}
v_reusejp_1319_:
{
return v___x_1320_;
}
}
}
v___jp_1323_:
{
lean_object* v___x_1325_; lean_object* v___x_1327_; 
v___x_1325_ = lean_nat_add(v___x_1310_, v___y_1324_);
lean_dec(v___y_1324_);
lean_dec(v___x_1310_);
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 4, v_l_1300_);
lean_ctor_set(v___x_1097_, 0, v___x_1325_);
v___x_1327_ = v___x_1097_;
goto v_reusejp_1326_;
}
else
{
lean_object* v_reuseFailAlloc_1331_; 
v_reuseFailAlloc_1331_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1331_, 0, v___x_1325_);
lean_ctor_set(v_reuseFailAlloc_1331_, 1, v_k_1092_);
lean_ctor_set(v_reuseFailAlloc_1331_, 2, v_v_1093_);
lean_ctor_set(v_reuseFailAlloc_1331_, 3, v_l_1094_);
lean_ctor_set(v_reuseFailAlloc_1331_, 4, v_l_1300_);
v___x_1327_ = v_reuseFailAlloc_1331_;
goto v_reusejp_1326_;
}
v_reusejp_1326_:
{
lean_object* v___x_1328_; 
v___x_1328_ = lean_nat_add(v___x_1309_, v_size_1302_);
if (lean_obj_tag(v_r_1301_) == 0)
{
lean_object* v_size_1329_; 
v_size_1329_ = lean_ctor_get(v_r_1301_, 0);
lean_inc(v_size_1329_);
v___y_1313_ = v___x_1328_;
v___y_1314_ = v___x_1327_;
v___y_1315_ = v_size_1329_;
goto v___jp_1312_;
}
else
{
lean_object* v___x_1330_; 
v___x_1330_ = lean_unsigned_to_nat(0u);
v___y_1313_ = v___x_1328_;
v___y_1314_ = v___x_1327_;
v___y_1315_ = v___x_1330_;
goto v___jp_1312_;
}
}
}
}
}
else
{
lean_object* v___x_1340_; lean_object* v___x_1341_; lean_object* v___x_1342_; lean_object* v___x_1343_; lean_object* v___x_1345_; 
lean_del_object(v___x_1097_);
v___x_1340_ = lean_unsigned_to_nat(1u);
v___x_1341_ = lean_nat_add(v___x_1340_, v_size_1279_);
v___x_1342_ = lean_nat_add(v___x_1341_, v_size_1280_);
lean_dec(v_size_1280_);
v___x_1343_ = lean_nat_add(v___x_1341_, v_size_1297_);
lean_dec(v___x_1341_);
lean_inc_ref(v_l_1094_);
if (v_isShared_1296_ == 0)
{
lean_ctor_set(v___x_1295_, 4, v_l_1283_);
lean_ctor_set(v___x_1295_, 3, v_l_1094_);
lean_ctor_set(v___x_1295_, 2, v_v_1093_);
lean_ctor_set(v___x_1295_, 1, v_k_1092_);
lean_ctor_set(v___x_1295_, 0, v___x_1343_);
v___x_1345_ = v___x_1295_;
goto v_reusejp_1344_;
}
else
{
lean_object* v_reuseFailAlloc_1358_; 
v_reuseFailAlloc_1358_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1358_, 0, v___x_1343_);
lean_ctor_set(v_reuseFailAlloc_1358_, 1, v_k_1092_);
lean_ctor_set(v_reuseFailAlloc_1358_, 2, v_v_1093_);
lean_ctor_set(v_reuseFailAlloc_1358_, 3, v_l_1094_);
lean_ctor_set(v_reuseFailAlloc_1358_, 4, v_l_1283_);
v___x_1345_ = v_reuseFailAlloc_1358_;
goto v_reusejp_1344_;
}
v_reusejp_1344_:
{
lean_object* v___x_1347_; uint8_t v_isShared_1348_; uint8_t v_isSharedCheck_1352_; 
v_isSharedCheck_1352_ = !lean_is_exclusive(v_l_1094_);
if (v_isSharedCheck_1352_ == 0)
{
lean_object* v_unused_1353_; lean_object* v_unused_1354_; lean_object* v_unused_1355_; lean_object* v_unused_1356_; lean_object* v_unused_1357_; 
v_unused_1353_ = lean_ctor_get(v_l_1094_, 4);
lean_dec(v_unused_1353_);
v_unused_1354_ = lean_ctor_get(v_l_1094_, 3);
lean_dec(v_unused_1354_);
v_unused_1355_ = lean_ctor_get(v_l_1094_, 2);
lean_dec(v_unused_1355_);
v_unused_1356_ = lean_ctor_get(v_l_1094_, 1);
lean_dec(v_unused_1356_);
v_unused_1357_ = lean_ctor_get(v_l_1094_, 0);
lean_dec(v_unused_1357_);
v___x_1347_ = v_l_1094_;
v_isShared_1348_ = v_isSharedCheck_1352_;
goto v_resetjp_1346_;
}
else
{
lean_dec(v_l_1094_);
v___x_1347_ = lean_box(0);
v_isShared_1348_ = v_isSharedCheck_1352_;
goto v_resetjp_1346_;
}
v_resetjp_1346_:
{
lean_object* v___x_1350_; 
if (v_isShared_1348_ == 0)
{
lean_ctor_set(v___x_1347_, 4, v_r_1284_);
lean_ctor_set(v___x_1347_, 3, v___x_1345_);
lean_ctor_set(v___x_1347_, 2, v_v_1282_);
lean_ctor_set(v___x_1347_, 1, v_k_1281_);
lean_ctor_set(v___x_1347_, 0, v___x_1342_);
v___x_1350_ = v___x_1347_;
goto v_reusejp_1349_;
}
else
{
lean_object* v_reuseFailAlloc_1351_; 
v_reuseFailAlloc_1351_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1351_, 0, v___x_1342_);
lean_ctor_set(v_reuseFailAlloc_1351_, 1, v_k_1281_);
lean_ctor_set(v_reuseFailAlloc_1351_, 2, v_v_1282_);
lean_ctor_set(v_reuseFailAlloc_1351_, 3, v___x_1345_);
lean_ctor_set(v_reuseFailAlloc_1351_, 4, v_r_1284_);
v___x_1350_ = v_reuseFailAlloc_1351_;
goto v_reusejp_1349_;
}
v_reusejp_1349_:
{
return v___x_1350_;
}
}
}
}
}
else
{
lean_object* v___x_1359_; lean_object* v___x_1360_; 
lean_dec_ref_known(v_l_1283_, 5);
lean_del_object(v___x_1295_);
lean_dec(v_v_1282_);
lean_dec(v_k_1281_);
lean_dec(v_size_1280_);
lean_dec_ref_known(v_l_1094_, 5);
lean_del_object(v___x_1097_);
lean_dec(v_v_1093_);
lean_dec(v_k_1092_);
v___x_1359_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__7, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__7_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__7);
v___x_1360_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1___redArg(v___x_1359_);
return v___x_1360_;
}
}
else
{
lean_object* v___x_1361_; lean_object* v___x_1362_; 
lean_del_object(v___x_1295_);
lean_dec(v_r_1284_);
lean_dec(v_v_1282_);
lean_dec(v_k_1281_);
lean_dec(v_size_1280_);
lean_dec_ref_known(v_l_1094_, 5);
lean_del_object(v___x_1097_);
lean_dec(v_v_1093_);
lean_dec(v_k_1092_);
v___x_1361_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__8, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg___closed__8);
v___x_1362_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1___redArg(v___x_1361_);
return v___x_1362_;
}
}
}
}
else
{
lean_object* v_size_1369_; lean_object* v___x_1370_; lean_object* v___x_1371_; lean_object* v___x_1373_; 
v_size_1369_ = lean_ctor_get(v_l_1094_, 0);
v___x_1370_ = lean_unsigned_to_nat(1u);
v___x_1371_ = lean_nat_add(v___x_1370_, v_size_1369_);
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 4, v___x_1278_);
lean_ctor_set(v___x_1097_, 0, v___x_1371_);
v___x_1373_ = v___x_1097_;
goto v_reusejp_1372_;
}
else
{
lean_object* v_reuseFailAlloc_1374_; 
v_reuseFailAlloc_1374_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1374_, 0, v___x_1371_);
lean_ctor_set(v_reuseFailAlloc_1374_, 1, v_k_1092_);
lean_ctor_set(v_reuseFailAlloc_1374_, 2, v_v_1093_);
lean_ctor_set(v_reuseFailAlloc_1374_, 3, v_l_1094_);
lean_ctor_set(v_reuseFailAlloc_1374_, 4, v___x_1278_);
v___x_1373_ = v_reuseFailAlloc_1374_;
goto v_reusejp_1372_;
}
v_reusejp_1372_:
{
return v___x_1373_;
}
}
}
else
{
if (lean_obj_tag(v___x_1278_) == 0)
{
lean_object* v_l_1375_; 
v_l_1375_ = lean_ctor_get(v___x_1278_, 3);
lean_inc(v_l_1375_);
if (lean_obj_tag(v_l_1375_) == 0)
{
lean_object* v_r_1376_; 
v_r_1376_ = lean_ctor_get(v___x_1278_, 4);
lean_inc(v_r_1376_);
if (lean_obj_tag(v_r_1376_) == 0)
{
lean_object* v_size_1377_; lean_object* v_k_1378_; lean_object* v_v_1379_; lean_object* v___x_1381_; uint8_t v_isShared_1382_; uint8_t v_isSharedCheck_1393_; 
v_size_1377_ = lean_ctor_get(v___x_1278_, 0);
v_k_1378_ = lean_ctor_get(v___x_1278_, 1);
v_v_1379_ = lean_ctor_get(v___x_1278_, 2);
v_isSharedCheck_1393_ = !lean_is_exclusive(v___x_1278_);
if (v_isSharedCheck_1393_ == 0)
{
lean_object* v_unused_1394_; lean_object* v_unused_1395_; 
v_unused_1394_ = lean_ctor_get(v___x_1278_, 4);
lean_dec(v_unused_1394_);
v_unused_1395_ = lean_ctor_get(v___x_1278_, 3);
lean_dec(v_unused_1395_);
v___x_1381_ = v___x_1278_;
v_isShared_1382_ = v_isSharedCheck_1393_;
goto v_resetjp_1380_;
}
else
{
lean_inc(v_v_1379_);
lean_inc(v_k_1378_);
lean_inc(v_size_1377_);
lean_dec(v___x_1278_);
v___x_1381_ = lean_box(0);
v_isShared_1382_ = v_isSharedCheck_1393_;
goto v_resetjp_1380_;
}
v_resetjp_1380_:
{
lean_object* v_size_1383_; lean_object* v___x_1384_; lean_object* v___x_1385_; lean_object* v___x_1386_; lean_object* v___x_1388_; 
v_size_1383_ = lean_ctor_get(v_l_1375_, 0);
v___x_1384_ = lean_unsigned_to_nat(1u);
v___x_1385_ = lean_nat_add(v___x_1384_, v_size_1377_);
lean_dec(v_size_1377_);
v___x_1386_ = lean_nat_add(v___x_1384_, v_size_1383_);
if (v_isShared_1382_ == 0)
{
lean_ctor_set(v___x_1381_, 4, v_l_1375_);
lean_ctor_set(v___x_1381_, 3, v_l_1094_);
lean_ctor_set(v___x_1381_, 2, v_v_1093_);
lean_ctor_set(v___x_1381_, 1, v_k_1092_);
lean_ctor_set(v___x_1381_, 0, v___x_1386_);
v___x_1388_ = v___x_1381_;
goto v_reusejp_1387_;
}
else
{
lean_object* v_reuseFailAlloc_1392_; 
v_reuseFailAlloc_1392_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1392_, 0, v___x_1386_);
lean_ctor_set(v_reuseFailAlloc_1392_, 1, v_k_1092_);
lean_ctor_set(v_reuseFailAlloc_1392_, 2, v_v_1093_);
lean_ctor_set(v_reuseFailAlloc_1392_, 3, v_l_1094_);
lean_ctor_set(v_reuseFailAlloc_1392_, 4, v_l_1375_);
v___x_1388_ = v_reuseFailAlloc_1392_;
goto v_reusejp_1387_;
}
v_reusejp_1387_:
{
lean_object* v___x_1390_; 
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 4, v_r_1376_);
lean_ctor_set(v___x_1097_, 3, v___x_1388_);
lean_ctor_set(v___x_1097_, 2, v_v_1379_);
lean_ctor_set(v___x_1097_, 1, v_k_1378_);
lean_ctor_set(v___x_1097_, 0, v___x_1385_);
v___x_1390_ = v___x_1097_;
goto v_reusejp_1389_;
}
else
{
lean_object* v_reuseFailAlloc_1391_; 
v_reuseFailAlloc_1391_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1391_, 0, v___x_1385_);
lean_ctor_set(v_reuseFailAlloc_1391_, 1, v_k_1378_);
lean_ctor_set(v_reuseFailAlloc_1391_, 2, v_v_1379_);
lean_ctor_set(v_reuseFailAlloc_1391_, 3, v___x_1388_);
lean_ctor_set(v_reuseFailAlloc_1391_, 4, v_r_1376_);
v___x_1390_ = v_reuseFailAlloc_1391_;
goto v_reusejp_1389_;
}
v_reusejp_1389_:
{
return v___x_1390_;
}
}
}
}
else
{
lean_object* v_k_1396_; lean_object* v_v_1397_; lean_object* v___x_1399_; uint8_t v_isShared_1400_; uint8_t v_isSharedCheck_1421_; 
v_k_1396_ = lean_ctor_get(v___x_1278_, 1);
v_v_1397_ = lean_ctor_get(v___x_1278_, 2);
v_isSharedCheck_1421_ = !lean_is_exclusive(v___x_1278_);
if (v_isSharedCheck_1421_ == 0)
{
lean_object* v_unused_1422_; lean_object* v_unused_1423_; lean_object* v_unused_1424_; 
v_unused_1422_ = lean_ctor_get(v___x_1278_, 4);
lean_dec(v_unused_1422_);
v_unused_1423_ = lean_ctor_get(v___x_1278_, 3);
lean_dec(v_unused_1423_);
v_unused_1424_ = lean_ctor_get(v___x_1278_, 0);
lean_dec(v_unused_1424_);
v___x_1399_ = v___x_1278_;
v_isShared_1400_ = v_isSharedCheck_1421_;
goto v_resetjp_1398_;
}
else
{
lean_inc(v_v_1397_);
lean_inc(v_k_1396_);
lean_dec(v___x_1278_);
v___x_1399_ = lean_box(0);
v_isShared_1400_ = v_isSharedCheck_1421_;
goto v_resetjp_1398_;
}
v_resetjp_1398_:
{
lean_object* v_k_1401_; lean_object* v_v_1402_; lean_object* v___x_1404_; uint8_t v_isShared_1405_; uint8_t v_isSharedCheck_1417_; 
v_k_1401_ = lean_ctor_get(v_l_1375_, 1);
v_v_1402_ = lean_ctor_get(v_l_1375_, 2);
v_isSharedCheck_1417_ = !lean_is_exclusive(v_l_1375_);
if (v_isSharedCheck_1417_ == 0)
{
lean_object* v_unused_1418_; lean_object* v_unused_1419_; lean_object* v_unused_1420_; 
v_unused_1418_ = lean_ctor_get(v_l_1375_, 4);
lean_dec(v_unused_1418_);
v_unused_1419_ = lean_ctor_get(v_l_1375_, 3);
lean_dec(v_unused_1419_);
v_unused_1420_ = lean_ctor_get(v_l_1375_, 0);
lean_dec(v_unused_1420_);
v___x_1404_ = v_l_1375_;
v_isShared_1405_ = v_isSharedCheck_1417_;
goto v_resetjp_1403_;
}
else
{
lean_inc(v_v_1402_);
lean_inc(v_k_1401_);
lean_dec(v_l_1375_);
v___x_1404_ = lean_box(0);
v_isShared_1405_ = v_isSharedCheck_1417_;
goto v_resetjp_1403_;
}
v_resetjp_1403_:
{
lean_object* v___x_1406_; lean_object* v___x_1407_; lean_object* v___x_1409_; 
v___x_1406_ = lean_unsigned_to_nat(3u);
v___x_1407_ = lean_unsigned_to_nat(1u);
if (v_isShared_1405_ == 0)
{
lean_ctor_set(v___x_1404_, 4, v_r_1376_);
lean_ctor_set(v___x_1404_, 3, v_r_1376_);
lean_ctor_set(v___x_1404_, 2, v_v_1093_);
lean_ctor_set(v___x_1404_, 1, v_k_1092_);
lean_ctor_set(v___x_1404_, 0, v___x_1407_);
v___x_1409_ = v___x_1404_;
goto v_reusejp_1408_;
}
else
{
lean_object* v_reuseFailAlloc_1416_; 
v_reuseFailAlloc_1416_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1416_, 0, v___x_1407_);
lean_ctor_set(v_reuseFailAlloc_1416_, 1, v_k_1092_);
lean_ctor_set(v_reuseFailAlloc_1416_, 2, v_v_1093_);
lean_ctor_set(v_reuseFailAlloc_1416_, 3, v_r_1376_);
lean_ctor_set(v_reuseFailAlloc_1416_, 4, v_r_1376_);
v___x_1409_ = v_reuseFailAlloc_1416_;
goto v_reusejp_1408_;
}
v_reusejp_1408_:
{
lean_object* v___x_1411_; 
if (v_isShared_1400_ == 0)
{
lean_ctor_set(v___x_1399_, 3, v_r_1376_);
lean_ctor_set(v___x_1399_, 0, v___x_1407_);
v___x_1411_ = v___x_1399_;
goto v_reusejp_1410_;
}
else
{
lean_object* v_reuseFailAlloc_1415_; 
v_reuseFailAlloc_1415_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1415_, 0, v___x_1407_);
lean_ctor_set(v_reuseFailAlloc_1415_, 1, v_k_1396_);
lean_ctor_set(v_reuseFailAlloc_1415_, 2, v_v_1397_);
lean_ctor_set(v_reuseFailAlloc_1415_, 3, v_r_1376_);
lean_ctor_set(v_reuseFailAlloc_1415_, 4, v_r_1376_);
v___x_1411_ = v_reuseFailAlloc_1415_;
goto v_reusejp_1410_;
}
v_reusejp_1410_:
{
lean_object* v___x_1413_; 
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 4, v___x_1411_);
lean_ctor_set(v___x_1097_, 3, v___x_1409_);
lean_ctor_set(v___x_1097_, 2, v_v_1402_);
lean_ctor_set(v___x_1097_, 1, v_k_1401_);
lean_ctor_set(v___x_1097_, 0, v___x_1406_);
v___x_1413_ = v___x_1097_;
goto v_reusejp_1412_;
}
else
{
lean_object* v_reuseFailAlloc_1414_; 
v_reuseFailAlloc_1414_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1414_, 0, v___x_1406_);
lean_ctor_set(v_reuseFailAlloc_1414_, 1, v_k_1401_);
lean_ctor_set(v_reuseFailAlloc_1414_, 2, v_v_1402_);
lean_ctor_set(v_reuseFailAlloc_1414_, 3, v___x_1409_);
lean_ctor_set(v_reuseFailAlloc_1414_, 4, v___x_1411_);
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
}
else
{
lean_object* v_r_1425_; 
v_r_1425_ = lean_ctor_get(v___x_1278_, 4);
lean_inc(v_r_1425_);
if (lean_obj_tag(v_r_1425_) == 0)
{
lean_object* v_k_1426_; lean_object* v_v_1427_; lean_object* v___x_1429_; uint8_t v_isShared_1430_; uint8_t v_isSharedCheck_1439_; 
v_k_1426_ = lean_ctor_get(v___x_1278_, 1);
v_v_1427_ = lean_ctor_get(v___x_1278_, 2);
v_isSharedCheck_1439_ = !lean_is_exclusive(v___x_1278_);
if (v_isSharedCheck_1439_ == 0)
{
lean_object* v_unused_1440_; lean_object* v_unused_1441_; lean_object* v_unused_1442_; 
v_unused_1440_ = lean_ctor_get(v___x_1278_, 4);
lean_dec(v_unused_1440_);
v_unused_1441_ = lean_ctor_get(v___x_1278_, 3);
lean_dec(v_unused_1441_);
v_unused_1442_ = lean_ctor_get(v___x_1278_, 0);
lean_dec(v_unused_1442_);
v___x_1429_ = v___x_1278_;
v_isShared_1430_ = v_isSharedCheck_1439_;
goto v_resetjp_1428_;
}
else
{
lean_inc(v_v_1427_);
lean_inc(v_k_1426_);
lean_dec(v___x_1278_);
v___x_1429_ = lean_box(0);
v_isShared_1430_ = v_isSharedCheck_1439_;
goto v_resetjp_1428_;
}
v_resetjp_1428_:
{
lean_object* v___x_1431_; lean_object* v___x_1432_; lean_object* v___x_1434_; 
v___x_1431_ = lean_unsigned_to_nat(3u);
v___x_1432_ = lean_unsigned_to_nat(1u);
if (v_isShared_1430_ == 0)
{
lean_ctor_set(v___x_1429_, 4, v_l_1375_);
lean_ctor_set(v___x_1429_, 2, v_v_1093_);
lean_ctor_set(v___x_1429_, 1, v_k_1092_);
lean_ctor_set(v___x_1429_, 0, v___x_1432_);
v___x_1434_ = v___x_1429_;
goto v_reusejp_1433_;
}
else
{
lean_object* v_reuseFailAlloc_1438_; 
v_reuseFailAlloc_1438_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1438_, 0, v___x_1432_);
lean_ctor_set(v_reuseFailAlloc_1438_, 1, v_k_1092_);
lean_ctor_set(v_reuseFailAlloc_1438_, 2, v_v_1093_);
lean_ctor_set(v_reuseFailAlloc_1438_, 3, v_l_1375_);
lean_ctor_set(v_reuseFailAlloc_1438_, 4, v_l_1375_);
v___x_1434_ = v_reuseFailAlloc_1438_;
goto v_reusejp_1433_;
}
v_reusejp_1433_:
{
lean_object* v___x_1436_; 
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 4, v_r_1425_);
lean_ctor_set(v___x_1097_, 3, v___x_1434_);
lean_ctor_set(v___x_1097_, 2, v_v_1427_);
lean_ctor_set(v___x_1097_, 1, v_k_1426_);
lean_ctor_set(v___x_1097_, 0, v___x_1431_);
v___x_1436_ = v___x_1097_;
goto v_reusejp_1435_;
}
else
{
lean_object* v_reuseFailAlloc_1437_; 
v_reuseFailAlloc_1437_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1437_, 0, v___x_1431_);
lean_ctor_set(v_reuseFailAlloc_1437_, 1, v_k_1426_);
lean_ctor_set(v_reuseFailAlloc_1437_, 2, v_v_1427_);
lean_ctor_set(v_reuseFailAlloc_1437_, 3, v___x_1434_);
lean_ctor_set(v_reuseFailAlloc_1437_, 4, v_r_1425_);
v___x_1436_ = v_reuseFailAlloc_1437_;
goto v_reusejp_1435_;
}
v_reusejp_1435_:
{
return v___x_1436_;
}
}
}
}
else
{
lean_object* v___x_1443_; lean_object* v___x_1445_; 
v___x_1443_ = lean_unsigned_to_nat(2u);
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 4, v___x_1278_);
lean_ctor_set(v___x_1097_, 3, v_r_1425_);
lean_ctor_set(v___x_1097_, 0, v___x_1443_);
v___x_1445_ = v___x_1097_;
goto v_reusejp_1444_;
}
else
{
lean_object* v_reuseFailAlloc_1446_; 
v_reuseFailAlloc_1446_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1446_, 0, v___x_1443_);
lean_ctor_set(v_reuseFailAlloc_1446_, 1, v_k_1092_);
lean_ctor_set(v_reuseFailAlloc_1446_, 2, v_v_1093_);
lean_ctor_set(v_reuseFailAlloc_1446_, 3, v_r_1425_);
lean_ctor_set(v_reuseFailAlloc_1446_, 4, v___x_1278_);
v___x_1445_ = v_reuseFailAlloc_1446_;
goto v_reusejp_1444_;
}
v_reusejp_1444_:
{
return v___x_1445_;
}
}
}
}
else
{
lean_object* v___x_1447_; lean_object* v___x_1449_; 
v___x_1447_ = lean_unsigned_to_nat(1u);
if (v_isShared_1098_ == 0)
{
lean_ctor_set(v___x_1097_, 4, v___x_1278_);
lean_ctor_set(v___x_1097_, 3, v___x_1278_);
lean_ctor_set(v___x_1097_, 0, v___x_1447_);
v___x_1449_ = v___x_1097_;
goto v_reusejp_1448_;
}
else
{
lean_object* v_reuseFailAlloc_1450_; 
v_reuseFailAlloc_1450_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1450_, 0, v___x_1447_);
lean_ctor_set(v_reuseFailAlloc_1450_, 1, v_k_1092_);
lean_ctor_set(v_reuseFailAlloc_1450_, 2, v_v_1093_);
lean_ctor_set(v_reuseFailAlloc_1450_, 3, v___x_1278_);
lean_ctor_set(v_reuseFailAlloc_1450_, 4, v___x_1278_);
v___x_1449_ = v_reuseFailAlloc_1450_;
goto v_reusejp_1448_;
}
v_reusejp_1448_:
{
return v___x_1449_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1452_; lean_object* v___x_1453_; 
v___x_1452_ = lean_unsigned_to_nat(1u);
v___x_1453_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1453_, 0, v___x_1452_);
lean_ctor_set(v___x_1453_, 1, v_k_1088_);
lean_ctor_set(v___x_1453_, 2, v_v_1089_);
lean_ctor_set(v___x_1453_, 3, v_t_1090_);
lean_ctor_set(v___x_1453_, 4, v_t_1090_);
return v___x_1453_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__1_spec__3(lean_object* v_init_1454_, lean_object* v_x_1455_){
_start:
{
if (lean_obj_tag(v_x_1455_) == 0)
{
lean_object* v_k_1456_; lean_object* v_v_1457_; lean_object* v_l_1458_; lean_object* v_r_1459_; lean_object* v___x_1460_; uint8_t v___x_1461_; lean_object* v___x_1462_; lean_object* v___x_1463_; lean_object* v___x_1464_; 
v_k_1456_ = lean_ctor_get(v_x_1455_, 1);
lean_inc(v_k_1456_);
v_v_1457_ = lean_ctor_get(v_x_1455_, 2);
lean_inc(v_v_1457_);
v_l_1458_ = lean_ctor_get(v_x_1455_, 3);
lean_inc(v_l_1458_);
v_r_1459_ = lean_ctor_get(v_x_1455_, 4);
lean_inc(v_r_1459_);
lean_dec_ref_known(v_x_1455_, 5);
v___x_1460_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__1_spec__3(v_init_1454_, v_l_1458_);
v___x_1461_ = 1;
v___x_1462_ = l_Lean_Name_toString(v_k_1456_, v___x_1461_);
v___x_1463_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1463_, 0, v_v_1457_);
v___x_1464_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg(v___x_1462_, v___x_1463_, v___x_1460_);
v_init_1454_ = v___x_1464_;
v_x_1455_ = v_r_1459_;
goto _start;
}
else
{
return v_init_1454_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0(lean_object* v_m_1466_){
_start:
{
lean_object* v___x_1467_; lean_object* v___x_1468_; lean_object* v___x_1469_; 
v___x_1467_ = lean_box(1);
v___x_1468_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__1_spec__3(v___x_1467_, v_m_1466_);
v___x_1469_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_1469_, 0, v___x_1468_);
return v___x_1469_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_baseVars(lean_object* v_env_1475_){
_start:
{
lean_object* v_lake_1476_; lean_object* v_lean_1477_; lean_object* v_elan_x3f_1478_; lean_object* v_pkgUrlMap_1479_; uint8_t v_noCache_1480_; lean_object* v_lakeConfig_x3f_1481_; lean_object* v_cacheKey_x3f_1482_; lean_object* v_cacheSessionToken_x3f_1483_; lean_object* v_cacheArtifactEndpoint_x3f_1484_; lean_object* v_cacheRevisionEndpoint_x3f_1485_; lean_object* v_cacheService_x3f_1486_; lean_object* v_toolchain_1487_; lean_object* v___y_1489_; lean_object* v___y_1490_; lean_object* v___y_1491_; lean_object* v___y_1492_; lean_object* v___y_1493_; lean_object* v___y_1494_; lean_object* v___y_1495_; lean_object* v___y_1496_; lean_object* v___y_1497_; lean_object* v___y_1498_; lean_object* v___y_1499_; lean_object* v___y_1500_; lean_object* v___y_1501_; lean_object* v___y_1502_; lean_object* v___y_1539_; lean_object* v___y_1540_; lean_object* v___y_1541_; lean_object* v___y_1542_; lean_object* v___y_1543_; lean_object* v___y_1544_; lean_object* v___y_1545_; lean_object* v___y_1546_; lean_object* v___y_1547_; lean_object* v___y_1569_; lean_object* v___y_1570_; lean_object* v___y_1571_; lean_object* v___y_1572_; lean_object* v___y_1573_; lean_object* v___y_1574_; lean_object* v___y_1575_; lean_object* v___y_1586_; lean_object* v___y_1587_; lean_object* v___y_1588_; lean_object* v___y_1589_; lean_object* v___y_1610_; lean_object* v___y_1611_; lean_object* v___y_1612_; lean_object* v___x_1620_; lean_object* v___y_1622_; 
v_lake_1476_ = lean_ctor_get(v_env_1475_, 0);
lean_inc_ref(v_lake_1476_);
v_lean_1477_ = lean_ctor_get(v_env_1475_, 1);
lean_inc_ref(v_lean_1477_);
v_elan_x3f_1478_ = lean_ctor_get(v_env_1475_, 2);
lean_inc(v_elan_x3f_1478_);
v_pkgUrlMap_1479_ = lean_ctor_get(v_env_1475_, 5);
lean_inc(v_pkgUrlMap_1479_);
v_noCache_1480_ = lean_ctor_get_uint8(v_env_1475_, sizeof(void*)*21);
v_lakeConfig_x3f_1481_ = lean_ctor_get(v_env_1475_, 10);
lean_inc(v_lakeConfig_x3f_1481_);
v_cacheKey_x3f_1482_ = lean_ctor_get(v_env_1475_, 11);
lean_inc(v_cacheKey_x3f_1482_);
v_cacheSessionToken_x3f_1483_ = lean_ctor_get(v_env_1475_, 12);
lean_inc(v_cacheSessionToken_x3f_1483_);
v_cacheArtifactEndpoint_x3f_1484_ = lean_ctor_get(v_env_1475_, 13);
lean_inc(v_cacheArtifactEndpoint_x3f_1484_);
v_cacheRevisionEndpoint_x3f_1485_ = lean_ctor_get(v_env_1475_, 14);
lean_inc(v_cacheRevisionEndpoint_x3f_1485_);
v_cacheService_x3f_1486_ = lean_ctor_get(v_env_1475_, 15);
lean_inc(v_cacheService_x3f_1486_);
v_toolchain_1487_ = lean_ctor_get(v_env_1475_, 20);
lean_inc_ref(v_toolchain_1487_);
lean_dec_ref(v_env_1475_);
v___x_1620_ = ((lean_object*)(l_Lake_Env_baseVars___closed__3));
if (lean_obj_tag(v_elan_x3f_1478_) == 0)
{
lean_object* v___x_1635_; 
v___x_1635_ = lean_box(0);
v___y_1622_ = v___x_1635_;
goto v___jp_1621_;
}
else
{
lean_object* v_val_1636_; lean_object* v_elan_1637_; lean_object* v___x_1638_; 
v_val_1636_ = lean_ctor_get(v_elan_x3f_1478_, 0);
v_elan_1637_ = lean_ctor_get(v_val_1636_, 1);
lean_inc_ref(v_elan_1637_);
v___x_1638_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1638_, 0, v_elan_1637_);
v___y_1622_ = v___x_1638_;
goto v___jp_1621_;
}
v___jp_1488_:
{
lean_object* v_sysroot_1503_; lean_object* v_lean_1504_; lean_object* v_ar_1505_; lean_object* v___x_1506_; lean_object* v___x_1507_; lean_object* v___x_1508_; lean_object* v___x_1509_; lean_object* v___x_1510_; lean_object* v___x_1511_; lean_object* v___x_1512_; lean_object* v___x_1513_; lean_object* v___x_1514_; lean_object* v___x_1515_; lean_object* v___x_1516_; lean_object* v___x_1517_; lean_object* v___x_1518_; lean_object* v___x_1519_; lean_object* v___x_1520_; lean_object* v___x_1521_; lean_object* v___x_1522_; lean_object* v___x_1523_; lean_object* v___x_1524_; lean_object* v___x_1525_; lean_object* v___x_1526_; lean_object* v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; lean_object* v___x_1530_; lean_object* v___x_1531_; lean_object* v___x_1532_; lean_object* v___x_1533_; lean_object* v___x_1534_; lean_object* v___x_1535_; lean_object* v___x_1536_; lean_object* v___x_1537_; 
v_sysroot_1503_ = lean_ctor_get(v_lean_1477_, 0);
v_lean_1504_ = lean_ctor_get(v_lean_1477_, 7);
v_ar_1505_ = lean_ctor_get(v_lean_1477_, 13);
lean_inc_ref(v___y_1492_);
v___x_1506_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1506_, 0, v___y_1492_);
lean_ctor_set(v___x_1506_, 1, v___y_1502_);
v___x_1507_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__7));
lean_inc_ref(v_lean_1504_);
v___x_1508_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1508_, 0, v_lean_1504_);
v___x_1509_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1509_, 0, v___x_1507_);
lean_ctor_set(v___x_1509_, 1, v___x_1508_);
v___x_1510_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__10));
lean_inc_ref(v_sysroot_1503_);
v___x_1511_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1511_, 0, v_sysroot_1503_);
v___x_1512_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1512_, 0, v___x_1510_);
lean_ctor_set(v___x_1512_, 1, v___x_1511_);
v___x_1513_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__12));
lean_inc_ref(v_ar_1505_);
v___x_1514_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1514_, 0, v_ar_1505_);
v___x_1515_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1515_, 0, v___x_1513_);
lean_ctor_set(v___x_1515_, 1, v___x_1514_);
v___x_1516_ = ((lean_object*)(l_Lake_Env_baseVars___closed__0));
v___x_1517_ = l_Lake_LeanInstall_leanCc_x3f(v_lean_1477_);
lean_dec_ref(v_lean_1477_);
v___x_1518_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1518_, 0, v___x_1516_);
lean_ctor_set(v___x_1518_, 1, v___x_1517_);
v___x_1519_ = lean_unsigned_to_nat(17u);
v___x_1520_ = lean_mk_empty_array_with_capacity(v___x_1519_);
v___x_1521_ = lean_array_push(v___x_1520_, v___y_1498_);
v___x_1522_ = lean_array_push(v___x_1521_, v___y_1501_);
v___x_1523_ = lean_array_push(v___x_1522_, v___y_1494_);
v___x_1524_ = lean_array_push(v___x_1523_, v___y_1495_);
v___x_1525_ = lean_array_push(v___x_1524_, v___y_1491_);
v___x_1526_ = lean_array_push(v___x_1525_, v___y_1497_);
v___x_1527_ = lean_array_push(v___x_1526_, v___y_1489_);
v___x_1528_ = lean_array_push(v___x_1527_, v___y_1493_);
v___x_1529_ = lean_array_push(v___x_1528_, v___y_1499_);
v___x_1530_ = lean_array_push(v___x_1529_, v___y_1496_);
v___x_1531_ = lean_array_push(v___x_1530_, v___y_1490_);
v___x_1532_ = lean_array_push(v___x_1531_, v___y_1500_);
v___x_1533_ = lean_array_push(v___x_1532_, v___x_1506_);
v___x_1534_ = lean_array_push(v___x_1533_, v___x_1509_);
v___x_1535_ = lean_array_push(v___x_1534_, v___x_1512_);
v___x_1536_ = lean_array_push(v___x_1535_, v___x_1515_);
v___x_1537_ = lean_array_push(v___x_1536_, v___x_1518_);
return v___x_1537_;
}
v___jp_1538_:
{
lean_object* v___x_1548_; lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; lean_object* v___x_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; lean_object* v___x_1556_; lean_object* v___x_1557_; lean_object* v___x_1558_; 
lean_inc_ref(v___y_1547_);
v___x_1548_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1548_, 0, v___y_1547_);
lean_inc_ref(v___y_1545_);
v___x_1549_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1549_, 0, v___y_1545_);
lean_ctor_set(v___x_1549_, 1, v___x_1548_);
v___x_1550_ = ((lean_object*)(l_Lake_Env_compute___closed__6));
v___x_1551_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1551_, 0, v___x_1550_);
lean_ctor_set(v___x_1551_, 1, v_cacheKey_x3f_1482_);
v___x_1552_ = ((lean_object*)(l_Lake_Env_compute___closed__7));
v___x_1553_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1553_, 0, v___x_1552_);
lean_ctor_set(v___x_1553_, 1, v_cacheSessionToken_x3f_1483_);
v___x_1554_ = ((lean_object*)(l_Lake_Env_compute___closed__8));
v___x_1555_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1555_, 0, v___x_1554_);
lean_ctor_set(v___x_1555_, 1, v_cacheArtifactEndpoint_x3f_1484_);
v___x_1556_ = ((lean_object*)(l_Lake_Env_compute___closed__9));
v___x_1557_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1557_, 0, v___x_1556_);
lean_ctor_set(v___x_1557_, 1, v_cacheRevisionEndpoint_x3f_1485_);
v___x_1558_ = ((lean_object*)(l_Lake_Env_compute___closed__10));
if (lean_obj_tag(v_cacheService_x3f_1486_) == 0)
{
lean_object* v___x_1559_; 
v___x_1559_ = lean_box(0);
v___y_1489_ = v___y_1540_;
v___y_1490_ = v___x_1555_;
v___y_1491_ = v___y_1543_;
v___y_1492_ = v___x_1558_;
v___y_1493_ = v___x_1549_;
v___y_1494_ = v___y_1539_;
v___y_1495_ = v___y_1541_;
v___y_1496_ = v___x_1553_;
v___y_1497_ = v___y_1542_;
v___y_1498_ = v___y_1544_;
v___y_1499_ = v___x_1551_;
v___y_1500_ = v___x_1557_;
v___y_1501_ = v___y_1546_;
v___y_1502_ = v___x_1559_;
goto v___jp_1488_;
}
else
{
lean_object* v_val_1560_; lean_object* v___x_1562_; uint8_t v_isShared_1563_; uint8_t v_isSharedCheck_1567_; 
v_val_1560_ = lean_ctor_get(v_cacheService_x3f_1486_, 0);
v_isSharedCheck_1567_ = !lean_is_exclusive(v_cacheService_x3f_1486_);
if (v_isSharedCheck_1567_ == 0)
{
v___x_1562_ = v_cacheService_x3f_1486_;
v_isShared_1563_ = v_isSharedCheck_1567_;
goto v_resetjp_1561_;
}
else
{
lean_inc(v_val_1560_);
lean_dec(v_cacheService_x3f_1486_);
v___x_1562_ = lean_box(0);
v_isShared_1563_ = v_isSharedCheck_1567_;
goto v_resetjp_1561_;
}
v_resetjp_1561_:
{
lean_object* v___x_1565_; 
if (v_isShared_1563_ == 0)
{
v___x_1565_ = v___x_1562_;
goto v_reusejp_1564_;
}
else
{
lean_object* v_reuseFailAlloc_1566_; 
v_reuseFailAlloc_1566_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1566_, 0, v_val_1560_);
v___x_1565_ = v_reuseFailAlloc_1566_;
goto v_reusejp_1564_;
}
v_reusejp_1564_:
{
v___y_1489_ = v___y_1540_;
v___y_1490_ = v___x_1555_;
v___y_1491_ = v___y_1543_;
v___y_1492_ = v___x_1558_;
v___y_1493_ = v___x_1549_;
v___y_1494_ = v___y_1539_;
v___y_1495_ = v___y_1541_;
v___y_1496_ = v___x_1553_;
v___y_1497_ = v___y_1542_;
v___y_1498_ = v___y_1544_;
v___y_1499_ = v___x_1551_;
v___y_1500_ = v___x_1557_;
v___y_1501_ = v___y_1546_;
v___y_1502_ = v___x_1565_;
goto v___jp_1488_;
}
}
}
}
v___jp_1568_:
{
lean_object* v___x_1576_; lean_object* v___x_1577_; lean_object* v___x_1578_; lean_object* v___x_1579_; lean_object* v___x_1580_; lean_object* v___x_1581_; lean_object* v___x_1582_; 
lean_inc_ref(v___y_1570_);
v___x_1576_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1576_, 0, v___y_1570_);
lean_ctor_set(v___x_1576_, 1, v___y_1575_);
v___x_1577_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_compute_computePkgUrlMap___closed__0));
v___x_1578_ = l_Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0(v_pkgUrlMap_1479_);
v___x_1579_ = l_Lean_Json_compress(v___x_1578_);
v___x_1580_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1580_, 0, v___x_1579_);
v___x_1581_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1581_, 0, v___x_1577_);
lean_ctor_set(v___x_1581_, 1, v___x_1580_);
v___x_1582_ = ((lean_object*)(l_Lake_Env_compute___closed__2));
if (v_noCache_1480_ == 0)
{
lean_object* v___x_1583_; 
v___x_1583_ = ((lean_object*)(l_Lake_Env_baseVars___closed__1));
v___y_1539_ = v___y_1569_;
v___y_1540_ = v___x_1581_;
v___y_1541_ = v___y_1571_;
v___y_1542_ = v___x_1576_;
v___y_1543_ = v___y_1572_;
v___y_1544_ = v___y_1573_;
v___y_1545_ = v___x_1582_;
v___y_1546_ = v___y_1574_;
v___y_1547_ = v___x_1583_;
goto v___jp_1538_;
}
else
{
lean_object* v___x_1584_; 
v___x_1584_ = ((lean_object*)(l_Lake_Env_baseVars___closed__2));
v___y_1539_ = v___y_1569_;
v___y_1540_ = v___x_1581_;
v___y_1541_ = v___y_1571_;
v___y_1542_ = v___x_1576_;
v___y_1543_ = v___y_1572_;
v___y_1544_ = v___y_1573_;
v___y_1545_ = v___x_1582_;
v___y_1546_ = v___y_1574_;
v___y_1547_ = v___x_1584_;
goto v___jp_1538_;
}
}
v___jp_1585_:
{
lean_object* v_home_1590_; lean_object* v_lake_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; lean_object* v___x_1595_; lean_object* v___x_1596_; lean_object* v___x_1597_; lean_object* v___x_1598_; lean_object* v___x_1599_; 
v_home_1590_ = lean_ctor_get(v_lake_1476_, 0);
lean_inc_ref(v_home_1590_);
v_lake_1591_ = lean_ctor_get(v_lake_1476_, 5);
lean_inc_ref(v_lake_1591_);
lean_dec_ref(v_lake_1476_);
lean_inc_ref(v___y_1586_);
v___x_1592_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1592_, 0, v___y_1586_);
lean_ctor_set(v___x_1592_, 1, v___y_1589_);
v___x_1593_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__1));
v___x_1594_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1594_, 0, v_lake_1591_);
v___x_1595_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1595_, 0, v___x_1593_);
lean_ctor_set(v___x_1595_, 1, v___x_1594_);
v___x_1596_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__5));
v___x_1597_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1597_, 0, v_home_1590_);
v___x_1598_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1598_, 0, v___x_1596_);
lean_ctor_set(v___x_1598_, 1, v___x_1597_);
v___x_1599_ = ((lean_object*)(l_Lake_Env_compute___closed__5));
if (lean_obj_tag(v_lakeConfig_x3f_1481_) == 1)
{
lean_object* v_val_1600_; lean_object* v___x_1602_; uint8_t v_isShared_1603_; uint8_t v_isSharedCheck_1607_; 
v_val_1600_ = lean_ctor_get(v_lakeConfig_x3f_1481_, 0);
v_isSharedCheck_1607_ = !lean_is_exclusive(v_lakeConfig_x3f_1481_);
if (v_isSharedCheck_1607_ == 0)
{
v___x_1602_ = v_lakeConfig_x3f_1481_;
v_isShared_1603_ = v_isSharedCheck_1607_;
goto v_resetjp_1601_;
}
else
{
lean_inc(v_val_1600_);
lean_dec(v_lakeConfig_x3f_1481_);
v___x_1602_ = lean_box(0);
v_isShared_1603_ = v_isSharedCheck_1607_;
goto v_resetjp_1601_;
}
v_resetjp_1601_:
{
lean_object* v___x_1605_; 
if (v_isShared_1603_ == 0)
{
v___x_1605_ = v___x_1602_;
goto v_reusejp_1604_;
}
else
{
lean_object* v_reuseFailAlloc_1606_; 
v_reuseFailAlloc_1606_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1606_, 0, v_val_1600_);
v___x_1605_ = v_reuseFailAlloc_1606_;
goto v_reusejp_1604_;
}
v_reusejp_1604_:
{
v___y_1569_ = v___x_1592_;
v___y_1570_ = v___x_1599_;
v___y_1571_ = v___x_1595_;
v___y_1572_ = v___x_1598_;
v___y_1573_ = v___y_1587_;
v___y_1574_ = v___y_1588_;
v___y_1575_ = v___x_1605_;
goto v___jp_1568_;
}
}
}
else
{
lean_object* v___x_1608_; 
lean_dec(v_lakeConfig_x3f_1481_);
v___x_1608_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__16));
v___y_1569_ = v___x_1592_;
v___y_1570_ = v___x_1599_;
v___y_1571_ = v___x_1595_;
v___y_1572_ = v___x_1598_;
v___y_1573_ = v___y_1587_;
v___y_1574_ = v___y_1588_;
v___y_1575_ = v___x_1608_;
goto v___jp_1568_;
}
}
v___jp_1609_:
{
lean_object* v___x_1613_; lean_object* v___x_1614_; lean_object* v___x_1615_; lean_object* v___x_1616_; uint8_t v___x_1617_; 
lean_inc_ref(v___y_1610_);
v___x_1613_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1613_, 0, v___y_1610_);
lean_ctor_set(v___x_1613_, 1, v___y_1612_);
v___x_1614_ = ((lean_object*)(l_Lake_Env_computeToolchain___closed__0));
v___x_1615_ = lean_string_utf8_byte_size(v_toolchain_1487_);
v___x_1616_ = lean_unsigned_to_nat(0u);
v___x_1617_ = lean_nat_dec_eq(v___x_1615_, v___x_1616_);
if (v___x_1617_ == 0)
{
lean_object* v___x_1618_; 
v___x_1618_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1618_, 0, v_toolchain_1487_);
v___y_1586_ = v___x_1614_;
v___y_1587_ = v___y_1611_;
v___y_1588_ = v___x_1613_;
v___y_1589_ = v___x_1618_;
goto v___jp_1585_;
}
else
{
lean_object* v___x_1619_; 
lean_dec_ref(v_toolchain_1487_);
v___x_1619_ = lean_box(0);
v___y_1586_ = v___x_1614_;
v___y_1587_ = v___y_1611_;
v___y_1588_ = v___x_1613_;
v___y_1589_ = v___x_1619_;
goto v___jp_1585_;
}
}
v___jp_1621_:
{
lean_object* v___x_1623_; lean_object* v___x_1624_; 
v___x_1623_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1623_, 0, v___x_1620_);
lean_ctor_set(v___x_1623_, 1, v___y_1622_);
v___x_1624_ = ((lean_object*)(l_Lake_Env_baseVars___closed__4));
if (lean_obj_tag(v_elan_x3f_1478_) == 0)
{
lean_object* v___x_1625_; 
v___x_1625_ = lean_box(0);
v___y_1610_ = v___x_1624_;
v___y_1611_ = v___x_1623_;
v___y_1612_ = v___x_1625_;
goto v___jp_1609_;
}
else
{
lean_object* v_val_1626_; lean_object* v___x_1628_; uint8_t v_isShared_1629_; uint8_t v_isSharedCheck_1634_; 
v_val_1626_ = lean_ctor_get(v_elan_x3f_1478_, 0);
v_isSharedCheck_1634_ = !lean_is_exclusive(v_elan_x3f_1478_);
if (v_isSharedCheck_1634_ == 0)
{
v___x_1628_ = v_elan_x3f_1478_;
v_isShared_1629_ = v_isSharedCheck_1634_;
goto v_resetjp_1627_;
}
else
{
lean_inc(v_val_1626_);
lean_dec(v_elan_x3f_1478_);
v___x_1628_ = lean_box(0);
v_isShared_1629_ = v_isSharedCheck_1634_;
goto v_resetjp_1627_;
}
v_resetjp_1627_:
{
lean_object* v_home_1630_; lean_object* v___x_1632_; 
v_home_1630_ = lean_ctor_get(v_val_1626_, 0);
lean_inc_ref(v_home_1630_);
lean_dec(v_val_1626_);
if (v_isShared_1629_ == 0)
{
lean_ctor_set(v___x_1628_, 0, v_home_1630_);
v___x_1632_ = v___x_1628_;
goto v_reusejp_1631_;
}
else
{
lean_object* v_reuseFailAlloc_1633_; 
v_reuseFailAlloc_1633_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1633_, 0, v_home_1630_);
v___x_1632_ = v_reuseFailAlloc_1633_;
goto v_reusejp_1631_;
}
v_reusejp_1631_:
{
v___y_1610_ = v___x_1624_;
v___y_1611_ = v___x_1623_;
v___y_1612_ = v___x_1632_;
goto v___jp_1609_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1639_, lean_object* v_msg_1640_){
_start:
{
lean_object* v___x_1641_; 
v___x_1641_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0_spec__1___redArg(v_msg_1640_);
return v___x_1641_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0(lean_object* v_00_u03b2_1642_, lean_object* v_k_1643_, lean_object* v_v_1644_, lean_object* v_t_1645_){
_start:
{
lean_object* v___x_1646_; 
v___x_1646_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__0___redArg(v_k_1643_, v_v_1644_, v_t_1645_);
return v___x_1646_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__1(lean_object* v_init_1647_, lean_object* v_t_1648_){
_start:
{
lean_object* v___x_1649_; 
v___x_1649_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00Lake_Env_baseVars_spec__0_spec__1_spec__3(v_init_1647_, v_t_1648_);
return v___x_1649_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_vars___lam__0(lean_object* v_x_1650_){
_start:
{
lean_object* v___x_1651_; 
v___x_1651_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__16));
return v___x_1651_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_vars___lam__0___boxed(lean_object* v_x_1652_){
_start:
{
lean_object* v_res_1653_; 
v_res_1653_ = l_Lake_Env_vars___lam__0(v_x_1652_);
lean_dec(v_x_1652_);
return v_res_1653_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_vars___lam__1(uint8_t v_b_1658_){
_start:
{
if (v_b_1658_ == 0)
{
lean_object* v___x_1659_; 
v___x_1659_ = ((lean_object*)(l_Lake_Env_vars___lam__1___closed__0));
return v___x_1659_;
}
else
{
lean_object* v___x_1660_; 
v___x_1660_ = ((lean_object*)(l_Lake_Env_vars___lam__1___closed__1));
return v___x_1660_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_vars___lam__1___boxed(lean_object* v_b_1661_){
_start:
{
uint8_t v_b_boxed_1662_; lean_object* v_res_1663_; 
v_b_boxed_1662_ = lean_unbox(v_b_1661_);
v_res_1663_ = l_Lake_Env_vars___lam__1(v_b_boxed_1662_);
return v_res_1663_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_vars(lean_object* v_env_1664_){
_start:
{
lean_object* v_enableArtifactCache_x3f_1665_; lean_object* v_restoreAllArtifacts_x3f_1666_; lean_object* v_lakeCache_x3f_1667_; lean_object* v___x_1668_; lean_object* v___y_1670_; lean_object* v___y_1671_; lean_object* v___y_1672_; lean_object* v___y_1673_; lean_object* v___y_1712_; lean_object* v___y_1713_; lean_object* v___y_1714_; lean_object* v___x_1721_; lean_object* v___y_1723_; 
v_enableArtifactCache_x3f_1665_ = lean_ctor_get(v_env_1664_, 6);
v_restoreAllArtifacts_x3f_1666_ = lean_ctor_get(v_env_1664_, 7);
v_lakeCache_x3f_1667_ = lean_ctor_get(v_env_1664_, 8);
lean_inc(v_lakeCache_x3f_1667_);
lean_inc_ref(v_env_1664_);
v___x_1668_ = l_Lake_Env_baseVars(v_env_1664_);
v___x_1721_ = ((lean_object*)(l___private_Lake_Config_Env_0__Lake_Env_computeEnvCache_x3f___closed__0));
if (lean_obj_tag(v_lakeCache_x3f_1667_) == 1)
{
lean_object* v_val_1730_; lean_object* v___x_1732_; uint8_t v_isShared_1733_; uint8_t v_isSharedCheck_1737_; 
v_val_1730_ = lean_ctor_get(v_lakeCache_x3f_1667_, 0);
v_isSharedCheck_1737_ = !lean_is_exclusive(v_lakeCache_x3f_1667_);
if (v_isSharedCheck_1737_ == 0)
{
v___x_1732_ = v_lakeCache_x3f_1667_;
v_isShared_1733_ = v_isSharedCheck_1737_;
goto v_resetjp_1731_;
}
else
{
lean_inc(v_val_1730_);
lean_dec(v_lakeCache_x3f_1667_);
v___x_1732_ = lean_box(0);
v_isShared_1733_ = v_isSharedCheck_1737_;
goto v_resetjp_1731_;
}
v_resetjp_1731_:
{
lean_object* v___x_1735_; 
if (v_isShared_1733_ == 0)
{
v___x_1735_ = v___x_1732_;
goto v_reusejp_1734_;
}
else
{
lean_object* v_reuseFailAlloc_1736_; 
v_reuseFailAlloc_1736_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1736_, 0, v_val_1730_);
v___x_1735_ = v_reuseFailAlloc_1736_;
goto v_reusejp_1734_;
}
v_reusejp_1734_:
{
v___y_1723_ = v___x_1735_;
goto v___jp_1722_;
}
}
}
else
{
lean_object* v___x_1738_; 
lean_dec(v_lakeCache_x3f_1667_);
v___x_1738_ = ((lean_object*)(l_Lake_Env_noToolchainVars___closed__16));
v___y_1723_ = v___x_1738_;
goto v___jp_1722_;
}
v___jp_1669_:
{
lean_object* v___x_1674_; lean_object* v___x_1675_; lean_object* v___x_1676_; lean_object* v___x_1677_; lean_object* v___x_1678_; lean_object* v___x_1679_; lean_object* v___x_1680_; lean_object* v___x_1681_; lean_object* v___x_1682_; lean_object* v___x_1683_; lean_object* v___x_1684_; lean_object* v___x_1685_; lean_object* v___x_1686_; lean_object* v___x_1687_; lean_object* v___x_1688_; lean_object* v___x_1689_; lean_object* v___x_1690_; lean_object* v___x_1691_; lean_object* v___x_1692_; lean_object* v___x_1693_; lean_object* v___x_1694_; lean_object* v___x_1695_; lean_object* v___x_1696_; lean_object* v___x_1697_; lean_object* v___x_1698_; lean_object* v___x_1699_; lean_object* v___x_1700_; lean_object* v___x_1701_; lean_object* v___x_1702_; lean_object* v_vars_1703_; uint8_t v___x_1704_; 
lean_inc_ref(v___y_1670_);
v___x_1674_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1674_, 0, v___y_1670_);
lean_ctor_set(v___x_1674_, 1, v___y_1673_);
v___x_1675_ = ((lean_object*)(l_Lake_Env_compute___closed__12));
v___x_1676_ = l_Lake_Env_leanPath(v_env_1664_);
v___x_1677_ = l_System_SearchPath_toString(v___x_1676_);
v___x_1678_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1678_, 0, v___x_1677_);
v___x_1679_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1679_, 0, v___x_1675_);
lean_ctor_set(v___x_1679_, 1, v___x_1678_);
v___x_1680_ = ((lean_object*)(l_Lake_Env_compute___closed__13));
v___x_1681_ = l_Lake_Env_leanSrcPath(v_env_1664_);
v___x_1682_ = l_System_SearchPath_toString(v___x_1681_);
v___x_1683_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1683_, 0, v___x_1682_);
v___x_1684_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1684_, 0, v___x_1680_);
lean_ctor_set(v___x_1684_, 1, v___x_1683_);
v___x_1685_ = ((lean_object*)(l_Lake_Env_compute___closed__11));
v___x_1686_ = l_Lake_Env_leanGithash(v_env_1664_);
v___x_1687_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1687_, 0, v___x_1686_);
v___x_1688_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1688_, 0, v___x_1685_);
lean_ctor_set(v___x_1688_, 1, v___x_1687_);
v___x_1689_ = ((lean_object*)(l_Lake_Env_compute___closed__14));
v___x_1690_ = l_Lake_Env_path(v_env_1664_);
v___x_1691_ = l_System_SearchPath_toString(v___x_1690_);
v___x_1692_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1692_, 0, v___x_1691_);
v___x_1693_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1693_, 0, v___x_1689_);
lean_ctor_set(v___x_1693_, 1, v___x_1692_);
v___x_1694_ = lean_unsigned_to_nat(7u);
v___x_1695_ = lean_mk_empty_array_with_capacity(v___x_1694_);
v___x_1696_ = lean_array_push(v___x_1695_, v___y_1671_);
v___x_1697_ = lean_array_push(v___x_1696_, v___y_1672_);
v___x_1698_ = lean_array_push(v___x_1697_, v___x_1674_);
v___x_1699_ = lean_array_push(v___x_1698_, v___x_1679_);
v___x_1700_ = lean_array_push(v___x_1699_, v___x_1684_);
v___x_1701_ = lean_array_push(v___x_1700_, v___x_1688_);
v___x_1702_ = lean_array_push(v___x_1701_, v___x_1693_);
v_vars_1703_ = l_Array_append___redArg(v___x_1668_, v___x_1702_);
lean_dec_ref(v___x_1702_);
v___x_1704_ = l_System_Platform_isWindows;
if (v___x_1704_ == 0)
{
lean_object* v___x_1705_; lean_object* v___x_1706_; lean_object* v___x_1707_; lean_object* v___x_1708_; lean_object* v___x_1709_; lean_object* v___x_1710_; 
v___x_1705_ = l_Lake_sharedLibPathEnvVar;
v___x_1706_ = l_Lake_Env_sharedLibPath(v_env_1664_);
v___x_1707_ = l_System_SearchPath_toString(v___x_1706_);
v___x_1708_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1708_, 0, v___x_1707_);
v___x_1709_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1709_, 0, v___x_1705_);
lean_ctor_set(v___x_1709_, 1, v___x_1708_);
v___x_1710_ = lean_array_push(v_vars_1703_, v___x_1709_);
return v___x_1710_;
}
else
{
lean_dec_ref(v_env_1664_);
return v_vars_1703_;
}
}
v___jp_1711_:
{
lean_object* v___x_1715_; lean_object* v___x_1716_; 
lean_inc_ref(v___y_1712_);
v___x_1715_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1715_, 0, v___y_1712_);
lean_ctor_set(v___x_1715_, 1, v___y_1714_);
v___x_1716_ = ((lean_object*)(l_Lake_Env_compute___closed__4));
if (lean_obj_tag(v_restoreAllArtifacts_x3f_1666_) == 1)
{
lean_object* v_val_1717_; uint8_t v___x_1718_; lean_object* v___x_1719_; 
v_val_1717_ = lean_ctor_get(v_restoreAllArtifacts_x3f_1666_, 0);
v___x_1718_ = lean_unbox(v_val_1717_);
v___x_1719_ = l_Lake_Env_vars___lam__1(v___x_1718_);
v___y_1670_ = v___x_1716_;
v___y_1671_ = v___y_1713_;
v___y_1672_ = v___x_1715_;
v___y_1673_ = v___x_1719_;
goto v___jp_1669_;
}
else
{
lean_object* v___x_1720_; 
v___x_1720_ = l_Lake_Env_vars___lam__0(v_restoreAllArtifacts_x3f_1666_);
v___y_1670_ = v___x_1716_;
v___y_1671_ = v___y_1713_;
v___y_1672_ = v___x_1715_;
v___y_1673_ = v___x_1720_;
goto v___jp_1669_;
}
}
v___jp_1722_:
{
lean_object* v___x_1724_; lean_object* v___x_1725_; 
v___x_1724_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1724_, 0, v___x_1721_);
lean_ctor_set(v___x_1724_, 1, v___y_1723_);
v___x_1725_ = ((lean_object*)(l_Lake_Env_compute___closed__3));
if (lean_obj_tag(v_enableArtifactCache_x3f_1665_) == 1)
{
lean_object* v_val_1726_; uint8_t v___x_1727_; lean_object* v___x_1728_; 
v_val_1726_ = lean_ctor_get(v_enableArtifactCache_x3f_1665_, 0);
v___x_1727_ = lean_unbox(v_val_1726_);
v___x_1728_ = l_Lake_Env_vars___lam__1(v___x_1727_);
v___y_1712_ = v___x_1725_;
v___y_1713_ = v___x_1724_;
v___y_1714_ = v___x_1728_;
goto v___jp_1711_;
}
else
{
lean_object* v___x_1729_; 
v___x_1729_ = l_Lake_Env_vars___lam__0(v_enableArtifactCache_x3f_1665_);
v___y_1712_ = v___x_1725_;
v___y_1713_ = v___x_1724_;
v___y_1714_ = v___x_1729_;
goto v___jp_1711_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_Env_leanSearchPath(lean_object* v_env_1739_){
_start:
{
lean_object* v_lake_1740_; lean_object* v_lean_1741_; lean_object* v_libDir_1742_; lean_object* v_leanLibDir_1743_; lean_object* v___x_1744_; lean_object* v___x_1745_; lean_object* v___x_1746_; 
v_lake_1740_ = lean_ctor_get(v_env_1739_, 0);
v_lean_1741_ = lean_ctor_get(v_env_1739_, 1);
v_libDir_1742_ = lean_ctor_get(v_lake_1740_, 3);
v_leanLibDir_1743_ = lean_ctor_get(v_lean_1741_, 3);
v___x_1744_ = l_Lake_Env_leanPath(v_env_1739_);
lean_inc_ref(v_leanLibDir_1743_);
v___x_1745_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1745_, 0, v_leanLibDir_1743_);
lean_ctor_set(v___x_1745_, 1, v___x_1744_);
lean_inc_ref(v_libDir_1742_);
v___x_1746_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1746_, 0, v_libDir_1742_);
lean_ctor_set(v___x_1746_, 1, v___x_1745_);
return v___x_1746_;
}
}
LEAN_EXPORT lean_object* l_Lake_Env_leanSearchPath___boxed(lean_object* v_env_1747_){
_start:
{
lean_object* v_res_1748_; 
v_res_1748_ = l_Lake_Env_leanSearchPath(v_env_1747_);
lean_dec_ref(v_env_1747_);
return v_res_1748_;
}
}
lean_object* runtime_initialize_Lake_Config_Cache(uint8_t builtin);
lean_object* runtime_initialize_Lake_Config_InstallPath(uint8_t builtin);
lean_object* runtime_initialize_Init_System_Platform(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Config_Env(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_Cache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_InstallPath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_instInhabitedEnv_default = _init_l_Lake_instInhabitedEnv_default();
lean_mark_persistent(l_Lake_instInhabitedEnv_default);
l_Lake_instInhabitedEnv = _init_l_Lake_instInhabitedEnv();
lean_mark_persistent(l_Lake_instInhabitedEnv);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Config_Env(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_Cache(uint8_t builtin);
lean_object* initialize_Lake_Config_InstallPath(uint8_t builtin);
lean_object* initialize_Init_System_Platform(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Config_Env(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_Cache(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Config_InstallPath(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Env(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Config_Env(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Config_Env(builtin);
}
#ifdef __cplusplus
}
#endif
