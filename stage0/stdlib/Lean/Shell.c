// Lean compiler output
// Module: Lean.Shell
// Imports: import Lean.Elab.Frontend import Lean.Elab.ParseImportsFast import Lean.Server.Watchdog import Lean.Server.FileWorker import Lean.Compiler.LCNF.EmitC import Init.System.Platform import Init.Data.String.Lossy import Lean.Compiler.Options import Std.Async.Process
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
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
extern lean_object* l_Lean_profiler;
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_instToStringString___lam__0___boxed(lean_object*);
lean_object* l_IO_eprint___redArg(lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_io_get_num_heartbeats();
lean_object* lean_st_mk_ref(lean_object*);
extern lean_object* l_Lean_maxRecDepth;
lean_object* l_Lean_Compiler_LCNF_emitC(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* lean_io_prim_handle_write(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_toString(lean_object*);
lean_object* l_Lean_InternalExceptionId_getName(lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
extern lean_object* l_Lean_inheritedTraceOptions;
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_Kernel_enableDiag(lean_object*, uint8_t);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint16_t l_Lean_OptionFlags_ofOptions(lean_object*);
uint8_t l_Lean_Kernel_isDiagnosticsEnabled(lean_object*);
uint16_t lean_uint16_land(uint16_t, uint16_t);
uint8_t lean_uint16_dec_eq(uint16_t, uint16_t);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stderr();
uint32_t lean_internal_get_hardware_concurrency(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_toName(lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_getOptionDecls();
lean_object* l_Lean_Language_Lean_setOption(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_version_specialDesc;
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
extern lean_object* l_Lean_versionStringCore;
extern uint8_t l_Lean_version_isRelease;
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* lean_uv_os_getpid();
lean_object* lean_uint64_to_nat(uint64_t);
lean_object* l_System_FilePath_addExtension(lean_object*, lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
lean_object* lean_io_remove_file(lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_flush(lean_object*);
lean_object* lean_io_rename(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_IO_FS_Stream_putStrLn(lean_object*, lean_object*);
extern lean_object* l_Lean_githash;
extern lean_object* l_System_Platform_target;
lean_object* lean_get_stdout();
lean_object* l_String_toName(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_load_dynlib(lean_object*);
lean_object* lean_load_plugin(lean_object*, lean_object*);
lean_object* lean_register_option(lean_object*, lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
uint32_t lean_uint32_of_nat(lean_object*);
extern lean_object* l_Lean_Compiler_compiler_postponeCompile;
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
extern lean_object* l_System_Platform_numBits;
lean_object* lean_nat_pow(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_internal_has_llvm_backend(lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
uint32_t lean_uint32_add(uint32_t, uint32_t);
extern lean_object* l_Lean_Options_empty;
extern lean_object* l_Lean_instInhabitedFileMap_default;
lean_object* l_Lean_Core_getMaxHeartbeats(lean_object*);
extern lean_object* l_Lean_firstFrontendMacroScope;
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_profileitIOUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_printImportsJson(lean_object*);
lean_object* lean_display_cumulative_profiling_times();
lean_object* lean_io_exit(uint8_t);
lean_object* l_Lean_Options_mergeBy(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_runFrontend(lean_object*, lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_moduleNameOfFileName(lean_object*, lean_object*);
lean_object* l_Lean_ModuleSetup_load(lean_object*);
lean_object* l_String_Slice_trimAscii(lean_object*);
uint8_t l_String_Slice_beq(lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
lean_object* l_Lean_Elab_printImportSrcs(lean_object*, lean_object*);
lean_object* l_Lean_Elab_printImports(lean_object*, lean_object*);
lean_object* l_IO_FS_readBinFile(lean_object*);
lean_object* lean_get_stdin();
lean_object* l_IO_FS_Stream_readBinToEnd(lean_object*);
uint8_t l_List_isEmpty___redArg(lean_object*);
lean_object* lean_array_mk(lean_object*);
lean_object* l_IO_FS_Stream_lines(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_Server_Watchdog_watchdogMain(lean_object*);
lean_object* l_Lean_Server_FileWorker_workerMain(lean_object*);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_mul(size_t, size_t);
size_t lean_usize_shift_left(size_t, size_t);
lean_object* l_Lean_getBuildDir();
lean_object* l_Lean_getLibDir(lean_object*);
uint32_t lean_eval_main(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_runMain___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_init_llvm();
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initLLVM___boxed(lean_object*);
lean_object* lean_emit_llvm(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_emitLLVM___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_internal_has_address_sanitizer(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_hasAddressSanitizer___boxed(lean_object*);
uint8_t lean_internal_is_multi_thread(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_isMultiThread___boxed(lean_object*);
uint8_t lean_internal_is_debug(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_isDebug___boxed(lean_object*);
lean_object* lean_internal_get_build_type(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getBuildType___boxed(lean_object*);
lean_object* lean_internal_get_default_max_memory(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getDefaultMaxMemory___boxed(lean_object*);
lean_object* lean_internal_set_max_memory(size_t);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_setMaxMemory___boxed(lean_object*, lean_object*);
lean_object* lean_internal_get_default_max_heartbeat(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getDefaultMaxHeartbeat___boxed(lean_object*);
lean_object* lean_internal_set_max_heartbeat(size_t);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_setMaxHeartbeat___boxed(lean_object*, lean_object*);
uint8_t lean_internal_get_default_verbose(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getDefaultVerbose___boxed(lean_object*);
lean_object* lean_internal_set_exit_on_panic(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_setExitOnPanic___boxed(lean_object*, lean_object*);
lean_object* lean_internal_set_thread_stack_size(size_t);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_setThreadStackSize___boxed(lean_object*, lean_object*);
lean_object* lean_internal_enable_debug(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_enableDebug___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_shortVersionString___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lean_Shell_0__Lean_shortVersionString___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shortVersionString___closed__0_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shortVersionString___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Shell_0__Lean_shortVersionString___closed__1;
static const lean_string_object l___private_Lean_Shell_0__Lean_shortVersionString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "-"};
static const lean_object* l___private_Lean_Shell_0__Lean_shortVersionString___closed__2 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shortVersionString___closed__2_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shortVersionString___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shortVersionString___closed__3;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shortVersionString___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shortVersionString___closed__4;
static const lean_string_object l___private_Lean_Shell_0__Lean_shortVersionString___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "-pre"};
static const lean_object* l___private_Lean_Shell_0__Lean_shortVersionString___closed__5 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shortVersionString___closed__5_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shortVersionString___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shortVersionString___closed__6;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shortVersionString;
static const lean_string_object l___private_Lean_Shell_0__Lean_versionHeader___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "Lean (version "};
static const lean_object* l___private_Lean_Shell_0__Lean_versionHeader___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_versionHeader___closed__0_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_versionHeader___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l___private_Lean_Shell_0__Lean_versionHeader___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_versionHeader___closed__1_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_versionHeader___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_versionHeader___closed__2;
static const lean_string_object l___private_Lean_Shell_0__Lean_versionHeader___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___private_Lean_Shell_0__Lean_versionHeader___closed__3 = (const lean_object*)&l___private_Lean_Shell_0__Lean_versionHeader___closed__3_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_versionHeader___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Shell_0__Lean_versionHeader___closed__4;
static const lean_string_object l___private_Lean_Shell_0__Lean_versionHeader___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = ", commit "};
static const lean_object* l___private_Lean_Shell_0__Lean_versionHeader___closed__5 = (const lean_object*)&l___private_Lean_Shell_0__Lean_versionHeader___closed__5_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_versionHeader___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Shell_0__Lean_versionHeader___closed__6;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_versionHeader___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_versionHeader___closed__7;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_versionHeader___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_versionHeader___closed__8;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_versionHeader;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_featuresString___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Shell_0__Lean_featuresString___closed__0;
static const lean_string_object l___private_Lean_Shell_0__Lean_featuresString___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "[]"};
static const lean_object* l___private_Lean_Shell_0__Lean_featuresString___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_featuresString___closed__1_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_featuresString___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "[LLVM]"};
static const lean_object* l___private_Lean_Shell_0__Lean_featuresString___closed__2 = (const lean_object*)&l___private_Lean_Shell_0__Lean_featuresString___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_featuresString;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 77, .m_capacity = 77, .m_length = 76, .m_data = "      -D name=value      set a configuration option (see set_option command)"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__0_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 94, .m_capacity = 94, .m_length = 93, .m_data = "      --plugin=file[=fn] load and initialize Lean shared library for registering linters etc."};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__1_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 94, .m_capacity = 94, .m_length = 93, .m_data = "      --load-dynlib=file load shared library to make its symbols available to the interpreter"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__2 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__2_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 89, .m_capacity = 89, .m_length = 88, .m_data = "      --setup=file       JSON file with module setup data (supersedes the file's header)"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__3 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__3_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 84, .m_capacity = 84, .m_length = 83, .m_data = "      --json             report Lean output (e.g., messages) as JSON (one per line)"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__4 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__4_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 64, .m_capacity = 64, .m_length = 63, .m_data = "  -E, --error=kind       report Lean messages of kind as errors"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__5 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__5_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 65, .m_capacity = 65, .m_length = 64, .m_data = "      --deps             just print dependencies of a Lean input"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__6 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__6_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 71, .m_capacity = 71, .m_length = 70, .m_data = "      --src-deps         just print dependency sources of a Lean input"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__7 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__7_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 73, .m_capacity = 73, .m_length = 72, .m_data = "      --print-prefix     print the installation prefix for Lean and exit"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__8 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__8_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 97, .m_capacity = 97, .m_length = 96, .m_data = "      --print-libdir     print the installation directory for Lean's built-in libraries and exit"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__9 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__9_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 92, .m_capacity = 92, .m_length = 91, .m_data = "      --profile          display elaboration/type checking time for each definition/theorem"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__10 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__10_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "      --stats            display environment statistics"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__11 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__11_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 112, .m_capacity = 112, .m_length = 111, .m_data = "      --incr-save=file   EXPERIMENTAL: save a full incremental snapshot of post-elaboration state at end of run"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__12 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__12_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 104, .m_capacity = 104, .m_length = 103, .m_data = "      --incr-load=file   EXPERIMENTAL: reuse a snapshot saved by `--incr-(header-)save` at start of run"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__13 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__13_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 30, .m_capacity = 30, .m_length = 29, .m_data = "      --incr-header-save=file"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__14 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__14_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 108, .m_capacity = 108, .m_length = 107, .m_data = "                         EXPERIMENTAL: like `--incr-save`, but save only the header (state after importing)"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__15 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__15_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_displayHelp___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Shell_0__Lean_displayHelp___closed__16;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = "      --debug=tag        enable assertions with the given tag"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__17 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__17_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "Miscellaneous"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__18 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__18_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "  -h, --help             display this message"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__19 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__19_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 79, .m_capacity = 79, .m_length = 78, .m_data = "      --features         display features compiler provides (eg. LLVM support)"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__20 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__20_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = "  -v, --version          display version information"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__21 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__21_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "  -V, --short-version    display short version number"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__22 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__22_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 86, .m_capacity = 86, .m_length = 85, .m_data = "  -g, --githash          display the git commit hash number used to build this binary"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__23 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__23_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 99, .m_capacity = 99, .m_length = 98, .m_data = "      --run <file>       call the 'main' definition in the given file with the remaining arguments"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__24 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__24_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "  -o, --o=oname          create olean file"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__25 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__25_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "  -i, --i=iname          create ilean file"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__26 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__26_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "  -c, --c=fname          name of the C output file"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__27 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__27_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "  -b, --bc=fname         name of the LLVM bitcode file"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__28 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__28_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "      --stdin            take input from stdin"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__29 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__29_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 80, .m_capacity = 80, .m_length = 79, .m_data = "  -R, --root=dir         set package root directory from which the module name\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__30 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__30_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "                         of the input file is calculated\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__31 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__31_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 63, .m_capacity = 63, .m_length = 62, .m_data = "                         (default: current working directory)\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__32 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__32_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 85, .m_capacity = 85, .m_length = 84, .m_data = "  -t, --trust=num        trust level (default: max) 0 means do not trust any macro,\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__33 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__33_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 62, .m_capacity = 62, .m_length = 61, .m_data = "                         and type check all imported modules\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__34 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__34_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 55, .m_capacity = 55, .m_length = 54, .m_data = "  -q, --quiet            do not print verbose messages"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__35 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__35_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 78, .m_capacity = 78, .m_length = 77, .m_data = "  -M, --memory=num       maximum amount of memory that should be used by Lean"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__36 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__36_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "                         (in megabytes)"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__37 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__37_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 71, .m_capacity = 71, .m_length = 70, .m_data = "  -T, --timeout=num      maximum number of memory allocations per task"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__38 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__38_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__39_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 88, .m_capacity = 88, .m_length = 87, .m_data = "                         this is a deterministic way of interrupting long running tasks"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__39 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__39_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_displayHelp___closed__40_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Shell_0__Lean_displayHelp___closed__40;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 70, .m_capacity = 70, .m_length = 69, .m_data = "  -j, --threads=num      number of threads used to process lean files"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__41 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__41_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__42_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 49, .m_capacity = 49, .m_length = 48, .m_data = "  -s, --tstack=num       thread stack size in Kb"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__42 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__42_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 51, .m_capacity = 51, .m_length = 50, .m_data = "      --server           start lean in server mode"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__43 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__43_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_displayHelp___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 58, .m_capacity = 58, .m_length = 57, .m_data = "      --worker           start lean in server-worker mode"};
static const lean_object* l___private_Lean_Shell_0__Lean_displayHelp___closed__44 = (const lean_object*)&l___private_Lean_Shell_0__Lean_displayHelp___closed__44_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_displayHelp(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_displayHelp___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "max_memory"};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(227, 81, 94, 214, 186, 212, 139, 105)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_;
static const lean_string_object l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__5_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__5_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__5_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Shell_0__Lean_initFn___closed__6_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__6_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__6_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__7_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__5_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__6_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__7_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__7_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Shell_0__Lean_initFn___closed__8_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "Shell"};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__8_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__8_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__9_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__7_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__8_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(32, 69, 169, 154, 100, 37, 235, 16)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__9_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__9_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__10_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__9_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(89, 66, 50, 199, 34, 209, 110, 139)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__10_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__10_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__11_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__10_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__6_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(60, 66, 221, 81, 125, 65, 65, 89)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__11_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__11_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_Shell_0__Lean_initFn___closed__12_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "maxMemory"};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__12_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__12_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__13_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__11_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__12_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(28, 55, 113, 152, 101, 101, 83, 88)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__13_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__13_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_maxMemory;
static const lean_string_object l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "timeout"};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(108, 201, 121, 146, 245, 42, 97, 81)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__11_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(87, 41, 251, 70, 36, 12, 36, 182)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_timeout;
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "verbose"};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(107, 17, 151, 162, 143, 207, 214, 14)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__11_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__0_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(216, 79, 210, 200, 161, 113, 65, 201)}};
static const lean_object* l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_verbose;
lean_object* lean_internal_get_option_overrides(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getOptionOverrides___boxed(lean_object*);
uint32_t lean_internal_get_believer_trust_level(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getBelieverTrustLevel___boxed(lean_object*);
static lean_once_cell_t l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint32_t l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__0;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint32_t l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__1;
LEAN_EXPORT uint32_t l___private_Lean_Shell_0__Lean_defaultTrustLevel;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_defaultNumThreads___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint32_t l___private_Lean_Shell_0__Lean_defaultNumThreads___closed__0;
LEAN_EXPORT uint32_t l___private_Lean_Shell_0__Lean_defaultNumThreads;
static const lean_array_object l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__0_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_mkShellOptions___redArg();
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___boxed(lean_object*);
static lean_once_cell_t l___private_Lean_Shell_0__Lean_mkShellOptions___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_mkShellOptions___closed__0;
LEAN_EXPORT lean_object* lean_shell_options_mk(lean_object*);
LEAN_EXPORT uint8_t lean_shell_options_get_run(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_getRun___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_ShellOptions_getProfiler_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_ShellOptions_getProfiler_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t lean_shell_options_get_profiler(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_getProfiler___boxed(lean_object*);
LEAN_EXPORT uint32_t lean_shell_options_get_num_threads(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_getNumThreads___boxed(lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_checkOptArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "argument missing for option '-"};
static const lean_object* l___private_Lean_Shell_0__Lean_checkOptArg___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_checkOptArg___closed__0_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_checkOptArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_Lean_Shell_0__Lean_checkOptArg___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_checkOptArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_checkOptArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_checkOptArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__0 = (const lean_object*)&l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__0_value;
static const lean_ctor_object l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__1 = (const lean_object*)&l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_setConfigOption___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "invalid -D parameter, argument must contain '='"};
static const lean_object* l___private_Lean_Shell_0__Lean_setConfigOption___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_setConfigOption___closed__0_value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_setConfigOption___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_setConfigOption___closed__0_value)}};
static const lean_object* l___private_Lean_Shell_0__Lean_setConfigOption___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_setConfigOption___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_setConfigOption(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_setConfigOption___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_instToStringString___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "error: "};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "error: expected numeric argument for option '-"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__0_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "'\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "error: argument value for '-"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___closed__0_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "' is too large\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3_spec__5___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1_spec__1(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 29, .m_capacity = 29, .m_length = 28, .m_data = "Unknown command line option\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__0_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "H"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__1_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "Z"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__2 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__2_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "Y"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__3 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__3_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "E"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__4 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__4_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "u"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__5 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__5_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "l"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__6 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__6_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-l"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__7 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__7_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "p"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__8 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__8_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-p"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__9 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__9_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "B"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__10 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__10_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "D"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__11 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__11_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-D"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__12 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__12_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "t"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__13 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__13_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "error: argument value for '-t' is too large\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__14 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__14_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-t"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__15 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__15_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "error: expected numeric argument for option '-t'\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__16 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__16_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "T"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__17 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__17_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-T"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__18 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__18_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "error: expected numeric argument for option '-T'\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__19 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__19_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "M"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__20 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__20_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-M"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__21 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__21_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "error: expected numeric argument for option '-M'\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__22 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__22_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "R"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__23 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__23_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-R"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__24 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__24_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "i"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__25 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__25_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "o"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__26 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__26_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__27_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "s"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__27 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__27_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__28_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__28;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "error: argument value for '-s' is too large\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__29 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__29_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__30_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-s"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__30 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__30_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "error: expected numeric argument for option '-s'\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__31 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__31_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "b"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__32 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__32_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "c"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__33 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__33_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "j"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__34 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__34_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "error: argument value for '-j' is too large\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__35 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__35_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-j"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__36 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__36_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 50, .m_capacity = 50, .m_length = 49, .m_data = "error: expected numeric argument for option '-j'\n"};
static const lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__37 = (const lean_object*)&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__37_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
LEAN_EXPORT lean_object* lean_shell_options_process(lean_object*, uint32_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "tmp"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1___boxed(lean_object*, lean_object*);
static const lean_string_object l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "#lang"};
static const lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___redArg___closed__0 = (const lean_object*)&l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "internal exception "};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__0_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "internal exception #"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__1 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__1_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " (unknown)"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__2 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__1(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__1___boxed(lean_object**);
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "C code generation"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__0_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__1;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__2;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_uniq"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__3 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__3_value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__3_value),LEAN_SCALAR_PTR_LITERAL(237, 141, 162, 170, 202, 74, 55, 55)}};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__4 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__4_value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__4_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__5 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__5_value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__6 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__6_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__7;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__8;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__9;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__10;
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Shell_0__Lean_shellMain_spec__4(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Shell_0__Lean_shellMain_spec__4___boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_Shell_0__Lean_shellMain___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_Shell_0__Lean_shellMain___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__0 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__0_value;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Shell_0__Lean_shellMain___closed__1;
static lean_once_cell_t l___private_Lean_Shell_0__Lean_shellMain___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__2;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "LLVM code generation"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__3 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__3_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "Expected exactly one file name"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__4 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__4_value;
static const lean_array_object l___private_Lean_Shell_0__Lean_shellMain___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__5 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__5_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "_stdin"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__6 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__6_value;
static const lean_ctor_object l___private_Lean_Shell_0__Lean_shellMain___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__6_value),LEAN_SCALAR_PTR_LITERAL(37, 142, 62, 167, 41, 238, 22, 79)}};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__7 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__7_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "lean4"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__8 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__8_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "unknown language '"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__9 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__9_value;
static const lean_string_object l___private_Lean_Shell_0__Lean_shellMain___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "<stdin>"};
static const lean_object* l___private_Lean_Shell_0__Lean_shellMain___closed__10 = (const lean_object*)&l___private_Lean_Shell_0__Lean_shellMain___closed__10_value;
LEAN_EXPORT lean_object* lean_shell_main(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_runMain___boxed(lean_object* v_env_5_, lean_object* v_opts_6_, lean_object* v_args_7_, lean_object* v_a_00___x40___internal___hyg_8_){
_start:
{
uint32_t v_res_9_; lean_object* v_r_10_; 
v_res_9_ = lean_eval_main(v_env_5_, v_opts_6_, v_args_7_);
lean_dec(v_args_7_);
lean_dec_ref(v_opts_6_);
lean_dec_ref(v_env_5_);
v_r_10_ = lean_box_uint32(v_res_9_);
return v_r_10_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initLLVM___boxed(lean_object* v_a_00___x40___internal___hyg_12_){
_start:
{
lean_object* v_res_13_; 
v_res_13_ = lean_init_llvm();
return v_res_13_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_emitLLVM___boxed(lean_object* v_env_18_, lean_object* v_modName_19_, lean_object* v_filepath_20_, lean_object* v_a_00___x40___internal___hyg_21_){
_start:
{
lean_object* v_res_22_; 
v_res_22_ = lean_emit_llvm(v_env_18_, v_modName_19_, v_filepath_20_);
return v_res_22_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_hasAddressSanitizer___boxed(lean_object* v_x_00___x40_Lean_Shell_2339721992____hygCtx___hyg_24_){
_start:
{
uint8_t v_res_25_; lean_object* v_r_26_; 
v_res_25_ = lean_internal_has_address_sanitizer(v_x_00___x40_Lean_Shell_2339721992____hygCtx___hyg_24_);
v_r_26_ = lean_box(v_res_25_);
return v_r_26_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_isMultiThread___boxed(lean_object* v_x_00___x40_Lean_Shell_3295292909____hygCtx___hyg_28_){
_start:
{
uint8_t v_res_29_; lean_object* v_r_30_; 
v_res_29_ = lean_internal_is_multi_thread(v_x_00___x40_Lean_Shell_3295292909____hygCtx___hyg_28_);
v_r_30_ = lean_box(v_res_29_);
return v_r_30_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_isDebug___boxed(lean_object* v_x_00___x40_Lean_Shell_97005966____hygCtx___hyg_32_){
_start:
{
uint8_t v_res_33_; lean_object* v_r_34_; 
v_res_33_ = lean_internal_is_debug(v_x_00___x40_Lean_Shell_97005966____hygCtx___hyg_32_);
v_r_34_ = lean_box(v_res_33_);
return v_r_34_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getBuildType___boxed(lean_object* v_x_00___x40_Lean_Shell_1721435280____hygCtx___hyg_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = lean_internal_get_build_type(v_x_00___x40_Lean_Shell_1721435280____hygCtx___hyg_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getDefaultMaxMemory___boxed(lean_object* v_x_00___x40_Lean_Shell_1091001955____hygCtx___hyg_39_){
_start:
{
lean_object* v_res_40_; 
v_res_40_ = lean_internal_get_default_max_memory(v_x_00___x40_Lean_Shell_1091001955____hygCtx___hyg_39_);
return v_res_40_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_setMaxMemory___boxed(lean_object* v_max_43_, lean_object* v_a_00___x40___internal___hyg_44_){
_start:
{
size_t v_max_boxed_45_; lean_object* v_res_46_; 
v_max_boxed_45_ = lean_unbox_usize(v_max_43_);
lean_dec(v_max_43_);
v_res_46_ = lean_internal_set_max_memory(v_max_boxed_45_);
return v_res_46_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getDefaultMaxHeartbeat___boxed(lean_object* v_x_00___x40_Lean_Shell_2736094960____hygCtx___hyg_48_){
_start:
{
lean_object* v_res_49_; 
v_res_49_ = lean_internal_get_default_max_heartbeat(v_x_00___x40_Lean_Shell_2736094960____hygCtx___hyg_48_);
return v_res_49_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_setMaxHeartbeat___boxed(lean_object* v_max_52_, lean_object* v_a_00___x40___internal___hyg_53_){
_start:
{
size_t v_max_boxed_54_; lean_object* v_res_55_; 
v_max_boxed_54_ = lean_unbox_usize(v_max_52_);
lean_dec(v_max_52_);
v_res_55_ = lean_internal_set_max_heartbeat(v_max_boxed_54_);
return v_res_55_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getDefaultVerbose___boxed(lean_object* v_x_00___x40_Lean_Shell_28281146____hygCtx___hyg_57_){
_start:
{
uint8_t v_res_58_; lean_object* v_r_59_; 
v_res_58_ = lean_internal_get_default_verbose(v_x_00___x40_Lean_Shell_28281146____hygCtx___hyg_57_);
v_r_59_ = lean_box(v_res_58_);
return v_r_59_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_setExitOnPanic___boxed(lean_object* v_exit_62_, lean_object* v_a_00___x40___internal___hyg_63_){
_start:
{
uint8_t v_exit_boxed_64_; lean_object* v_res_65_; 
v_exit_boxed_64_ = lean_unbox(v_exit_62_);
v_res_65_ = lean_internal_set_exit_on_panic(v_exit_boxed_64_);
return v_res_65_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_setThreadStackSize___boxed(lean_object* v_sz_68_, lean_object* v_a_00___x40___internal___hyg_69_){
_start:
{
size_t v_sz_boxed_70_; lean_object* v_res_71_; 
v_sz_boxed_70_ = lean_unbox_usize(v_sz_68_);
lean_dec(v_sz_68_);
v_res_71_ = lean_internal_set_thread_stack_size(v_sz_boxed_70_);
return v_res_71_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_enableDebug___boxed(lean_object* v_tag_74_, lean_object* v_a_00___x40___internal___hyg_75_){
_start:
{
lean_object* v_res_76_; 
v_res_76_ = lean_internal_enable_debug(v_tag_74_);
lean_dec_ref(v_tag_74_);
return v_res_76_;
}
}
static uint8_t _init_l___private_Lean_Shell_0__Lean_shortVersionString___closed__1(void){
_start:
{
lean_object* v___x_78_; lean_object* v___x_79_; uint8_t v___x_80_; 
v___x_78_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__0));
v___x_79_ = l_Lean_version_specialDesc;
v___x_80_ = lean_string_dec_eq(v___x_79_, v___x_78_);
return v___x_80_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shortVersionString___closed__3(void){
_start:
{
lean_object* v___x_82_; lean_object* v___x_83_; lean_object* v___x_84_; 
v___x_82_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__2));
v___x_83_ = l_Lean_versionStringCore;
v___x_84_ = lean_string_append(v___x_83_, v___x_82_);
return v___x_84_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shortVersionString___closed__4(void){
_start:
{
lean_object* v___x_85_; lean_object* v___x_86_; lean_object* v___x_87_; 
v___x_85_ = l_Lean_version_specialDesc;
v___x_86_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shortVersionString___closed__3, &l___private_Lean_Shell_0__Lean_shortVersionString___closed__3_once, _init_l___private_Lean_Shell_0__Lean_shortVersionString___closed__3);
v___x_87_ = lean_string_append(v___x_86_, v___x_85_);
return v___x_87_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shortVersionString___closed__6(void){
_start:
{
lean_object* v___x_89_; lean_object* v___x_90_; lean_object* v___x_91_; 
v___x_89_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__5));
v___x_90_ = l_Lean_versionStringCore;
v___x_91_ = lean_string_append(v___x_90_, v___x_89_);
return v___x_91_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shortVersionString(void){
_start:
{
uint8_t v___x_92_; 
v___x_92_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_shortVersionString___closed__1, &l___private_Lean_Shell_0__Lean_shortVersionString___closed__1_once, _init_l___private_Lean_Shell_0__Lean_shortVersionString___closed__1);
if (v___x_92_ == 0)
{
lean_object* v___x_93_; 
v___x_93_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shortVersionString___closed__4, &l___private_Lean_Shell_0__Lean_shortVersionString___closed__4_once, _init_l___private_Lean_Shell_0__Lean_shortVersionString___closed__4);
return v___x_93_;
}
else
{
uint8_t v___x_94_; 
v___x_94_ = l_Lean_version_isRelease;
if (v___x_94_ == 0)
{
lean_object* v___x_95_; 
v___x_95_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shortVersionString___closed__6, &l___private_Lean_Shell_0__Lean_shortVersionString___closed__6_once, _init_l___private_Lean_Shell_0__Lean_shortVersionString___closed__6);
return v___x_95_;
}
else
{
lean_object* v___x_96_; 
v___x_96_ = l_Lean_versionStringCore;
return v___x_96_;
}
}
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_versionHeader___closed__2(void){
_start:
{
lean_object* v___x_99_; lean_object* v___x_100_; 
v___x_99_ = lean_box(0);
v___x_100_ = lean_internal_get_build_type(v___x_99_);
return v___x_100_;
}
}
static uint8_t _init_l___private_Lean_Shell_0__Lean_versionHeader___closed__4(void){
_start:
{
lean_object* v___x_102_; lean_object* v___x_103_; uint8_t v___x_104_; 
v___x_102_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__0));
v___x_103_ = l_Lean_githash;
v___x_104_ = lean_string_dec_eq(v___x_103_, v___x_102_);
return v___x_104_;
}
}
static uint8_t _init_l___private_Lean_Shell_0__Lean_versionHeader___closed__6(void){
_start:
{
lean_object* v___x_106_; lean_object* v___x_107_; uint8_t v___x_108_; 
v___x_106_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__0));
v___x_107_ = l_System_Platform_target;
v___x_108_ = lean_string_dec_eq(v___x_107_, v___x_106_);
return v___x_108_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_versionHeader___closed__7(void){
_start:
{
lean_object* v___x_109_; lean_object* v_ver_110_; lean_object* v___x_111_; 
v___x_109_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_versionHeader___closed__1));
v_ver_110_ = l___private_Lean_Shell_0__Lean_shortVersionString;
v___x_111_ = lean_string_append(v_ver_110_, v___x_109_);
return v___x_111_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_versionHeader___closed__8(void){
_start:
{
lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v_ver_114_; 
v___x_112_ = l_System_Platform_target;
v___x_113_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_versionHeader___closed__7, &l___private_Lean_Shell_0__Lean_versionHeader___closed__7_once, _init_l___private_Lean_Shell_0__Lean_versionHeader___closed__7);
v_ver_114_ = lean_string_append(v___x_113_, v___x_112_);
return v_ver_114_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_versionHeader(void){
_start:
{
lean_object* v_ver_116_; lean_object* v_ver_126_; lean_object* v_ver_132_; uint8_t v___x_133_; 
v_ver_132_ = l___private_Lean_Shell_0__Lean_shortVersionString;
v___x_133_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_versionHeader___closed__6, &l___private_Lean_Shell_0__Lean_versionHeader___closed__6_once, _init_l___private_Lean_Shell_0__Lean_versionHeader___closed__6);
if (v___x_133_ == 0)
{
lean_object* v_ver_134_; 
v_ver_134_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_versionHeader___closed__8, &l___private_Lean_Shell_0__Lean_versionHeader___closed__8_once, _init_l___private_Lean_Shell_0__Lean_versionHeader___closed__8);
v_ver_126_ = v_ver_134_;
goto v___jp_125_;
}
else
{
v_ver_126_ = v_ver_132_;
goto v___jp_125_;
}
v___jp_115_:
{
lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; 
v___x_117_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_versionHeader___closed__0));
v___x_118_ = lean_string_append(v___x_117_, v_ver_116_);
lean_dec_ref(v_ver_116_);
v___x_119_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_versionHeader___closed__1));
v___x_120_ = lean_string_append(v___x_118_, v___x_119_);
v___x_121_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_versionHeader___closed__2, &l___private_Lean_Shell_0__Lean_versionHeader___closed__2_once, _init_l___private_Lean_Shell_0__Lean_versionHeader___closed__2);
v___x_122_ = lean_string_append(v___x_120_, v___x_121_);
v___x_123_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_versionHeader___closed__3));
v___x_124_ = lean_string_append(v___x_122_, v___x_123_);
return v___x_124_;
}
v___jp_125_:
{
lean_object* v___x_127_; uint8_t v___x_128_; 
v___x_127_ = l_Lean_githash;
v___x_128_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_versionHeader___closed__4, &l___private_Lean_Shell_0__Lean_versionHeader___closed__4_once, _init_l___private_Lean_Shell_0__Lean_versionHeader___closed__4);
if (v___x_128_ == 0)
{
lean_object* v___x_129_; lean_object* v___x_130_; lean_object* v_ver_131_; 
v___x_129_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_versionHeader___closed__5));
lean_inc_ref(v_ver_126_);
v___x_130_ = lean_string_append(v_ver_126_, v___x_129_);
v_ver_131_ = lean_string_append(v___x_130_, v___x_127_);
v_ver_116_ = v_ver_131_;
goto v___jp_115_;
}
else
{
lean_inc_ref(v_ver_126_);
v_ver_116_ = v_ver_126_;
goto v___jp_115_;
}
}
}
}
static uint8_t _init_l___private_Lean_Shell_0__Lean_featuresString___closed__0(void){
_start:
{
lean_object* v___x_135_; uint8_t v___x_136_; 
v___x_135_ = lean_box(0);
v___x_136_ = lean_internal_has_llvm_backend(v___x_135_);
return v___x_136_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_featuresString(void){
_start:
{
uint8_t v___x_139_; 
v___x_139_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_featuresString___closed__0, &l___private_Lean_Shell_0__Lean_featuresString___closed__0_once, _init_l___private_Lean_Shell_0__Lean_featuresString___closed__0);
if (v___x_139_ == 0)
{
lean_object* v___x_140_; 
v___x_140_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_featuresString___closed__1));
return v___x_140_;
}
else
{
lean_object* v___x_141_; 
v___x_141_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_featuresString___closed__2));
return v___x_141_;
}
}
}
static uint8_t _init_l___private_Lean_Shell_0__Lean_displayHelp___closed__16(void){
_start:
{
lean_object* v___x_158_; uint8_t v___x_159_; 
v___x_158_ = lean_box(0);
v___x_159_ = lean_internal_is_debug(v___x_158_);
return v___x_159_;
}
}
static uint8_t _init_l___private_Lean_Shell_0__Lean_displayHelp___closed__40(void){
_start:
{
lean_object* v___x_183_; uint8_t v___x_184_; 
v___x_183_ = lean_box(0);
v___x_184_ = lean_internal_is_multi_thread(v___x_183_);
return v___x_184_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_displayHelp(uint8_t v_useStderr_189_){
_start:
{
lean_object* v___y_192_; lean_object* v___y_196_; lean_object* v_out_231_; 
if (v_useStderr_189_ == 0)
{
lean_object* v___x_287_; 
v___x_287_ = lean_get_stdout();
v_out_231_ = v___x_287_;
goto v___jp_230_;
}
else
{
lean_object* v___x_288_; 
v___x_288_ = lean_get_stderr();
v_out_231_ = v___x_288_;
goto v___jp_230_;
}
v___jp_191_:
{
lean_object* v___x_193_; lean_object* v___x_194_; 
v___x_193_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__0));
v___x_194_ = l_IO_FS_Stream_putStrLn(v___y_192_, v___x_193_);
return v___x_194_;
}
v___jp_195_:
{
lean_object* v___x_197_; lean_object* v___x_198_; 
v___x_197_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__1));
lean_inc_ref(v___y_196_);
v___x_198_ = l_IO_FS_Stream_putStrLn(v___y_196_, v___x_197_);
if (lean_obj_tag(v___x_198_) == 0)
{
lean_object* v___x_199_; lean_object* v___x_200_; 
lean_dec_ref_known(v___x_198_, 1);
v___x_199_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__2));
lean_inc_ref(v___y_196_);
v___x_200_ = l_IO_FS_Stream_putStrLn(v___y_196_, v___x_199_);
if (lean_obj_tag(v___x_200_) == 0)
{
lean_object* v___x_201_; lean_object* v___x_202_; 
lean_dec_ref_known(v___x_200_, 1);
v___x_201_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__3));
lean_inc_ref(v___y_196_);
v___x_202_ = l_IO_FS_Stream_putStrLn(v___y_196_, v___x_201_);
if (lean_obj_tag(v___x_202_) == 0)
{
lean_object* v___x_203_; lean_object* v___x_204_; 
lean_dec_ref_known(v___x_202_, 1);
v___x_203_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__4));
lean_inc_ref(v___y_196_);
v___x_204_ = l_IO_FS_Stream_putStrLn(v___y_196_, v___x_203_);
if (lean_obj_tag(v___x_204_) == 0)
{
lean_object* v___x_205_; lean_object* v___x_206_; 
lean_dec_ref_known(v___x_204_, 1);
v___x_205_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__5));
lean_inc_ref(v___y_196_);
v___x_206_ = l_IO_FS_Stream_putStrLn(v___y_196_, v___x_205_);
if (lean_obj_tag(v___x_206_) == 0)
{
lean_object* v___x_207_; lean_object* v___x_208_; 
lean_dec_ref_known(v___x_206_, 1);
v___x_207_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__6));
lean_inc_ref(v___y_196_);
v___x_208_ = l_IO_FS_Stream_putStrLn(v___y_196_, v___x_207_);
if (lean_obj_tag(v___x_208_) == 0)
{
lean_object* v___x_209_; lean_object* v___x_210_; 
lean_dec_ref_known(v___x_208_, 1);
v___x_209_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__7));
lean_inc_ref(v___y_196_);
v___x_210_ = l_IO_FS_Stream_putStrLn(v___y_196_, v___x_209_);
if (lean_obj_tag(v___x_210_) == 0)
{
lean_object* v___x_211_; lean_object* v___x_212_; 
lean_dec_ref_known(v___x_210_, 1);
v___x_211_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__8));
lean_inc_ref(v___y_196_);
v___x_212_ = l_IO_FS_Stream_putStrLn(v___y_196_, v___x_211_);
if (lean_obj_tag(v___x_212_) == 0)
{
lean_object* v___x_213_; lean_object* v___x_214_; 
lean_dec_ref_known(v___x_212_, 1);
v___x_213_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__9));
lean_inc_ref(v___y_196_);
v___x_214_ = l_IO_FS_Stream_putStrLn(v___y_196_, v___x_213_);
if (lean_obj_tag(v___x_214_) == 0)
{
lean_object* v___x_215_; lean_object* v___x_216_; 
lean_dec_ref_known(v___x_214_, 1);
v___x_215_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__10));
lean_inc_ref(v___y_196_);
v___x_216_ = l_IO_FS_Stream_putStrLn(v___y_196_, v___x_215_);
if (lean_obj_tag(v___x_216_) == 0)
{
lean_object* v___x_217_; lean_object* v___x_218_; 
lean_dec_ref_known(v___x_216_, 1);
v___x_217_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__11));
lean_inc_ref(v___y_196_);
v___x_218_ = l_IO_FS_Stream_putStrLn(v___y_196_, v___x_217_);
if (lean_obj_tag(v___x_218_) == 0)
{
lean_object* v___x_219_; lean_object* v___x_220_; 
lean_dec_ref_known(v___x_218_, 1);
v___x_219_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__12));
lean_inc_ref(v___y_196_);
v___x_220_ = l_IO_FS_Stream_putStrLn(v___y_196_, v___x_219_);
if (lean_obj_tag(v___x_220_) == 0)
{
lean_object* v___x_221_; lean_object* v___x_222_; 
lean_dec_ref_known(v___x_220_, 1);
v___x_221_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__13));
lean_inc_ref(v___y_196_);
v___x_222_ = l_IO_FS_Stream_putStrLn(v___y_196_, v___x_221_);
if (lean_obj_tag(v___x_222_) == 0)
{
lean_object* v___x_223_; lean_object* v___x_224_; 
lean_dec_ref_known(v___x_222_, 1);
v___x_223_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__14));
lean_inc_ref(v___y_196_);
v___x_224_ = l_IO_FS_Stream_putStrLn(v___y_196_, v___x_223_);
if (lean_obj_tag(v___x_224_) == 0)
{
lean_object* v___x_225_; lean_object* v___x_226_; 
lean_dec_ref_known(v___x_224_, 1);
v___x_225_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__15));
lean_inc_ref(v___y_196_);
v___x_226_ = l_IO_FS_Stream_putStrLn(v___y_196_, v___x_225_);
if (lean_obj_tag(v___x_226_) == 0)
{
uint8_t v___x_227_; 
lean_dec_ref_known(v___x_226_, 1);
v___x_227_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_displayHelp___closed__16, &l___private_Lean_Shell_0__Lean_displayHelp___closed__16_once, _init_l___private_Lean_Shell_0__Lean_displayHelp___closed__16);
if (v___x_227_ == 0)
{
v___y_192_ = v___y_196_;
goto v___jp_191_;
}
else
{
lean_object* v___x_228_; lean_object* v___x_229_; 
v___x_228_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__17));
lean_inc_ref(v___y_196_);
v___x_229_ = l_IO_FS_Stream_putStrLn(v___y_196_, v___x_228_);
if (lean_obj_tag(v___x_229_) == 0)
{
lean_dec_ref_known(v___x_229_, 1);
v___y_192_ = v___y_196_;
goto v___jp_191_;
}
else
{
lean_dec_ref(v___y_196_);
return v___x_229_;
}
}
}
else
{
lean_dec_ref(v___y_196_);
return v___x_226_;
}
}
else
{
lean_dec_ref(v___y_196_);
return v___x_224_;
}
}
else
{
lean_dec_ref(v___y_196_);
return v___x_222_;
}
}
else
{
lean_dec_ref(v___y_196_);
return v___x_220_;
}
}
else
{
lean_dec_ref(v___y_196_);
return v___x_218_;
}
}
else
{
lean_dec_ref(v___y_196_);
return v___x_216_;
}
}
else
{
lean_dec_ref(v___y_196_);
return v___x_214_;
}
}
else
{
lean_dec_ref(v___y_196_);
return v___x_212_;
}
}
else
{
lean_dec_ref(v___y_196_);
return v___x_210_;
}
}
else
{
lean_dec_ref(v___y_196_);
return v___x_208_;
}
}
else
{
lean_dec_ref(v___y_196_);
return v___x_206_;
}
}
else
{
lean_dec_ref(v___y_196_);
return v___x_204_;
}
}
else
{
lean_dec_ref(v___y_196_);
return v___x_202_;
}
}
else
{
lean_dec_ref(v___y_196_);
return v___x_200_;
}
}
else
{
lean_dec_ref(v___y_196_);
return v___x_198_;
}
}
v___jp_230_:
{
lean_object* v___x_232_; lean_object* v___x_233_; 
v___x_232_ = l___private_Lean_Shell_0__Lean_versionHeader;
lean_inc_ref(v_out_231_);
v___x_233_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_232_);
if (lean_obj_tag(v___x_233_) == 0)
{
lean_object* v___x_234_; lean_object* v___x_235_; 
lean_dec_ref_known(v___x_233_, 1);
v___x_234_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__18));
lean_inc_ref(v_out_231_);
v___x_235_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_234_);
if (lean_obj_tag(v___x_235_) == 0)
{
lean_object* v___x_236_; lean_object* v___x_237_; 
lean_dec_ref_known(v___x_235_, 1);
v___x_236_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__19));
lean_inc_ref(v_out_231_);
v___x_237_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_236_);
if (lean_obj_tag(v___x_237_) == 0)
{
lean_object* v___x_238_; lean_object* v___x_239_; 
lean_dec_ref_known(v___x_237_, 1);
v___x_238_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__20));
lean_inc_ref(v_out_231_);
v___x_239_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_238_);
if (lean_obj_tag(v___x_239_) == 0)
{
lean_object* v___x_240_; lean_object* v___x_241_; 
lean_dec_ref_known(v___x_239_, 1);
v___x_240_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__21));
lean_inc_ref(v_out_231_);
v___x_241_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_240_);
if (lean_obj_tag(v___x_241_) == 0)
{
lean_object* v___x_242_; lean_object* v___x_243_; 
lean_dec_ref_known(v___x_241_, 1);
v___x_242_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__22));
lean_inc_ref(v_out_231_);
v___x_243_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_242_);
if (lean_obj_tag(v___x_243_) == 0)
{
lean_object* v___x_244_; lean_object* v___x_245_; 
lean_dec_ref_known(v___x_243_, 1);
v___x_244_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__23));
lean_inc_ref(v_out_231_);
v___x_245_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_244_);
if (lean_obj_tag(v___x_245_) == 0)
{
lean_object* v___x_246_; lean_object* v___x_247_; 
lean_dec_ref_known(v___x_245_, 1);
v___x_246_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__24));
lean_inc_ref(v_out_231_);
v___x_247_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_246_);
if (lean_obj_tag(v___x_247_) == 0)
{
lean_object* v___x_248_; lean_object* v___x_249_; 
lean_dec_ref_known(v___x_247_, 1);
v___x_248_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__25));
lean_inc_ref(v_out_231_);
v___x_249_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_248_);
if (lean_obj_tag(v___x_249_) == 0)
{
lean_object* v___x_250_; lean_object* v___x_251_; 
lean_dec_ref_known(v___x_249_, 1);
v___x_250_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__26));
lean_inc_ref(v_out_231_);
v___x_251_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_250_);
if (lean_obj_tag(v___x_251_) == 0)
{
lean_object* v___x_252_; lean_object* v___x_253_; 
lean_dec_ref_known(v___x_251_, 1);
v___x_252_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__27));
lean_inc_ref(v_out_231_);
v___x_253_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_252_);
if (lean_obj_tag(v___x_253_) == 0)
{
lean_object* v___x_254_; lean_object* v___x_255_; 
lean_dec_ref_known(v___x_253_, 1);
v___x_254_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__28));
lean_inc_ref(v_out_231_);
v___x_255_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_254_);
if (lean_obj_tag(v___x_255_) == 0)
{
lean_object* v___x_256_; lean_object* v___x_257_; 
lean_dec_ref_known(v___x_255_, 1);
v___x_256_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__29));
lean_inc_ref(v_out_231_);
v___x_257_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_256_);
if (lean_obj_tag(v___x_257_) == 0)
{
lean_object* v___x_258_; lean_object* v___x_259_; 
lean_dec_ref_known(v___x_257_, 1);
v___x_258_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__30));
lean_inc_ref(v_out_231_);
v___x_259_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_258_);
if (lean_obj_tag(v___x_259_) == 0)
{
lean_object* v___x_260_; lean_object* v___x_261_; 
lean_dec_ref_known(v___x_259_, 1);
v___x_260_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__31));
lean_inc_ref(v_out_231_);
v___x_261_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_260_);
if (lean_obj_tag(v___x_261_) == 0)
{
lean_object* v___x_262_; lean_object* v___x_263_; 
lean_dec_ref_known(v___x_261_, 1);
v___x_262_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__32));
lean_inc_ref(v_out_231_);
v___x_263_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_262_);
if (lean_obj_tag(v___x_263_) == 0)
{
lean_object* v___x_264_; lean_object* v___x_265_; 
lean_dec_ref_known(v___x_263_, 1);
v___x_264_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__33));
lean_inc_ref(v_out_231_);
v___x_265_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_264_);
if (lean_obj_tag(v___x_265_) == 0)
{
lean_object* v___x_266_; lean_object* v___x_267_; 
lean_dec_ref_known(v___x_265_, 1);
v___x_266_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__34));
lean_inc_ref(v_out_231_);
v___x_267_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_266_);
if (lean_obj_tag(v___x_267_) == 0)
{
lean_object* v___x_268_; lean_object* v___x_269_; 
lean_dec_ref_known(v___x_267_, 1);
v___x_268_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__35));
lean_inc_ref(v_out_231_);
v___x_269_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_268_);
if (lean_obj_tag(v___x_269_) == 0)
{
lean_object* v___x_270_; lean_object* v___x_271_; 
lean_dec_ref_known(v___x_269_, 1);
v___x_270_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__36));
lean_inc_ref(v_out_231_);
v___x_271_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_270_);
if (lean_obj_tag(v___x_271_) == 0)
{
lean_object* v___x_272_; lean_object* v___x_273_; 
lean_dec_ref_known(v___x_271_, 1);
v___x_272_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__37));
lean_inc_ref(v_out_231_);
v___x_273_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_272_);
if (lean_obj_tag(v___x_273_) == 0)
{
lean_object* v___x_274_; lean_object* v___x_275_; 
lean_dec_ref_known(v___x_273_, 1);
v___x_274_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__38));
lean_inc_ref(v_out_231_);
v___x_275_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_274_);
if (lean_obj_tag(v___x_275_) == 0)
{
lean_object* v___x_276_; lean_object* v___x_277_; 
lean_dec_ref_known(v___x_275_, 1);
v___x_276_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__39));
lean_inc_ref(v_out_231_);
v___x_277_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_276_);
if (lean_obj_tag(v___x_277_) == 0)
{
uint8_t v___x_278_; 
lean_dec_ref_known(v___x_277_, 1);
v___x_278_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_displayHelp___closed__40, &l___private_Lean_Shell_0__Lean_displayHelp___closed__40_once, _init_l___private_Lean_Shell_0__Lean_displayHelp___closed__40);
if (v___x_278_ == 0)
{
v___y_196_ = v_out_231_;
goto v___jp_195_;
}
else
{
lean_object* v___x_279_; lean_object* v___x_280_; 
v___x_279_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__41));
lean_inc_ref(v_out_231_);
v___x_280_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_279_);
if (lean_obj_tag(v___x_280_) == 0)
{
lean_object* v___x_281_; lean_object* v___x_282_; 
lean_dec_ref_known(v___x_280_, 1);
v___x_281_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__42));
lean_inc_ref(v_out_231_);
v___x_282_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_281_);
if (lean_obj_tag(v___x_282_) == 0)
{
lean_object* v___x_283_; lean_object* v___x_284_; 
lean_dec_ref_known(v___x_282_, 1);
v___x_283_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__43));
lean_inc_ref(v_out_231_);
v___x_284_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_283_);
if (lean_obj_tag(v___x_284_) == 0)
{
lean_object* v___x_285_; lean_object* v___x_286_; 
lean_dec_ref_known(v___x_284_, 1);
v___x_285_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_displayHelp___closed__44));
lean_inc_ref(v_out_231_);
v___x_286_ = l_IO_FS_Stream_putStrLn(v_out_231_, v___x_285_);
if (lean_obj_tag(v___x_286_) == 0)
{
lean_dec_ref_known(v___x_286_, 1);
v___y_196_ = v_out_231_;
goto v___jp_195_;
}
else
{
lean_dec_ref(v_out_231_);
return v___x_286_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_284_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_282_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_280_;
}
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_277_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_275_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_273_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_271_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_269_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_267_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_265_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_263_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_261_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_259_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_257_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_255_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_253_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_251_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_249_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_247_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_245_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_243_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_241_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_239_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_237_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_235_;
}
}
else
{
lean_dec_ref(v_out_231_);
return v___x_233_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_displayHelp___boxed(lean_object* v_useStderr_289_, lean_object* v_a_290_){
_start:
{
uint8_t v_useStderr_boxed_291_; lean_object* v_res_292_; 
v_useStderr_boxed_291_ = lean_unbox(v_useStderr_289_);
v_res_292_ = l___private_Lean_Shell_0__Lean_displayHelp(v_useStderr_boxed_291_);
return v_res_292_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorIdx___impl(uint8_t v_x_293_){
_start:
{
lean_object* v___x_294_; lean_object* v___x_295_; 
v___x_294_ = lean_box(v_x_293_);
v___x_295_ = lean_obj_tag_nat(v___x_294_);
lean_dec(v___x_294_);
return v___x_295_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorIdx___impl___boxed(lean_object* v_x_296_){
_start:
{
uint8_t v_x_4__boxed_297_; lean_object* v_res_298_; 
v_x_4__boxed_297_ = lean_unbox(v_x_296_);
v_res_298_ = l___private_Lean_Shell_0__Lean_ShellComponent_ctorIdx___impl(v_x_4__boxed_297_);
return v_res_298_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim___redArg(lean_object* v_k_299_){
_start:
{
lean_inc(v_k_299_);
return v_k_299_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim___redArg___boxed(lean_object* v_k_300_){
_start:
{
lean_object* v_res_301_; 
v_res_301_ = l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim___redArg(v_k_300_);
lean_dec(v_k_300_);
return v_res_301_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim(lean_object* v_motive_302_, lean_object* v_ctorIdx_303_, uint8_t v_t_304_, lean_object* v_h_305_, lean_object* v_k_306_){
_start:
{
lean_inc(v_k_306_);
return v_k_306_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim___boxed(lean_object* v_motive_307_, lean_object* v_ctorIdx_308_, lean_object* v_t_309_, lean_object* v_h_310_, lean_object* v_k_311_){
_start:
{
uint8_t v_t_boxed_312_; lean_object* v_res_313_; 
v_t_boxed_312_ = lean_unbox(v_t_309_);
v_res_313_ = l___private_Lean_Shell_0__Lean_ShellComponent_ctorElim(v_motive_307_, v_ctorIdx_308_, v_t_boxed_312_, v_h_310_, v_k_311_);
lean_dec(v_k_311_);
lean_dec(v_ctorIdx_308_);
return v_res_313_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim___redArg(lean_object* v_frontend_314_){
_start:
{
lean_inc(v_frontend_314_);
return v_frontend_314_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim___redArg___boxed(lean_object* v_frontend_315_){
_start:
{
lean_object* v_res_316_; 
v_res_316_ = l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim___redArg(v_frontend_315_);
lean_dec(v_frontend_315_);
return v_res_316_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim(lean_object* v_motive_317_, uint8_t v_t_318_, lean_object* v_h_319_, lean_object* v_frontend_320_){
_start:
{
lean_inc(v_frontend_320_);
return v_frontend_320_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim___boxed(lean_object* v_motive_321_, lean_object* v_t_322_, lean_object* v_h_323_, lean_object* v_frontend_324_){
_start:
{
uint8_t v_t_boxed_325_; lean_object* v_res_326_; 
v_t_boxed_325_ = lean_unbox(v_t_322_);
v_res_326_ = l___private_Lean_Shell_0__Lean_ShellComponent_frontend_elim(v_motive_321_, v_t_boxed_325_, v_h_323_, v_frontend_324_);
lean_dec(v_frontend_324_);
return v_res_326_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim___redArg(lean_object* v_watchdog_327_){
_start:
{
lean_inc(v_watchdog_327_);
return v_watchdog_327_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim___redArg___boxed(lean_object* v_watchdog_328_){
_start:
{
lean_object* v_res_329_; 
v_res_329_ = l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim___redArg(v_watchdog_328_);
lean_dec(v_watchdog_328_);
return v_res_329_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim(lean_object* v_motive_330_, uint8_t v_t_331_, lean_object* v_h_332_, lean_object* v_watchdog_333_){
_start:
{
lean_inc(v_watchdog_333_);
return v_watchdog_333_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim___boxed(lean_object* v_motive_334_, lean_object* v_t_335_, lean_object* v_h_336_, lean_object* v_watchdog_337_){
_start:
{
uint8_t v_t_boxed_338_; lean_object* v_res_339_; 
v_t_boxed_338_ = lean_unbox(v_t_335_);
v_res_339_ = l___private_Lean_Shell_0__Lean_ShellComponent_watchdog_elim(v_motive_334_, v_t_boxed_338_, v_h_336_, v_watchdog_337_);
lean_dec(v_watchdog_337_);
return v_res_339_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim___redArg(lean_object* v_worker_340_){
_start:
{
lean_inc(v_worker_340_);
return v_worker_340_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim___redArg___boxed(lean_object* v_worker_341_){
_start:
{
lean_object* v_res_342_; 
v_res_342_ = l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim___redArg(v_worker_341_);
lean_dec(v_worker_341_);
return v_res_342_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim(lean_object* v_motive_343_, uint8_t v_t_344_, lean_object* v_h_345_, lean_object* v_worker_346_){
_start:
{
lean_inc(v_worker_346_);
return v_worker_346_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim___boxed(lean_object* v_motive_347_, lean_object* v_t_348_, lean_object* v_h_349_, lean_object* v_worker_350_){
_start:
{
uint8_t v_t_boxed_351_; lean_object* v_res_352_; 
v_t_boxed_351_ = lean_unbox(v_t_348_);
v_res_352_ = l___private_Lean_Shell_0__Lean_ShellComponent_worker_elim(v_motive_347_, v_t_boxed_351_, v_h_349_, v_worker_350_);
lean_dec(v_worker_350_);
return v_res_352_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__spec__0(lean_object* v_name_353_, lean_object* v_decl_354_, lean_object* v_ref_355_){
_start:
{
lean_object* v_defValue_357_; lean_object* v_descr_358_; lean_object* v_deprecation_x3f_359_; lean_object* v___x_360_; lean_object* v___x_361_; lean_object* v___x_362_; 
v_defValue_357_ = lean_ctor_get(v_decl_354_, 0);
v_descr_358_ = lean_ctor_get(v_decl_354_, 1);
v_deprecation_x3f_359_ = lean_ctor_get(v_decl_354_, 2);
lean_inc(v_defValue_357_);
v___x_360_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_360_, 0, v_defValue_357_);
lean_inc(v_deprecation_x3f_359_);
lean_inc_ref(v_descr_358_);
lean_inc_n(v_name_353_, 2);
v___x_361_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_361_, 0, v_name_353_);
lean_ctor_set(v___x_361_, 1, v_ref_355_);
lean_ctor_set(v___x_361_, 2, v___x_360_);
lean_ctor_set(v___x_361_, 3, v_descr_358_);
lean_ctor_set(v___x_361_, 4, v_deprecation_x3f_359_);
v___x_362_ = lean_register_option(v_name_353_, v___x_361_);
if (lean_obj_tag(v___x_362_) == 0)
{
lean_object* v___x_364_; uint8_t v_isShared_365_; uint8_t v_isSharedCheck_370_; 
v_isSharedCheck_370_ = !lean_is_exclusive(v___x_362_);
if (v_isSharedCheck_370_ == 0)
{
lean_object* v_unused_371_; 
v_unused_371_ = lean_ctor_get(v___x_362_, 0);
lean_dec(v_unused_371_);
v___x_364_ = v___x_362_;
v_isShared_365_ = v_isSharedCheck_370_;
goto v_resetjp_363_;
}
else
{
lean_dec(v___x_362_);
v___x_364_ = lean_box(0);
v_isShared_365_ = v_isSharedCheck_370_;
goto v_resetjp_363_;
}
v_resetjp_363_:
{
lean_object* v___x_366_; lean_object* v___x_368_; 
lean_inc(v_defValue_357_);
v___x_366_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_366_, 0, v_name_353_);
lean_ctor_set(v___x_366_, 1, v_defValue_357_);
if (v_isShared_365_ == 0)
{
lean_ctor_set(v___x_364_, 0, v___x_366_);
v___x_368_ = v___x_364_;
goto v_reusejp_367_;
}
else
{
lean_object* v_reuseFailAlloc_369_; 
v_reuseFailAlloc_369_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_369_, 0, v___x_366_);
v___x_368_ = v_reuseFailAlloc_369_;
goto v_reusejp_367_;
}
v_reusejp_367_:
{
return v___x_368_;
}
}
}
else
{
lean_object* v_a_372_; lean_object* v___x_374_; uint8_t v_isShared_375_; uint8_t v_isSharedCheck_379_; 
lean_dec(v_name_353_);
v_a_372_ = lean_ctor_get(v___x_362_, 0);
v_isSharedCheck_379_ = !lean_is_exclusive(v___x_362_);
if (v_isSharedCheck_379_ == 0)
{
v___x_374_ = v___x_362_;
v_isShared_375_ = v_isSharedCheck_379_;
goto v_resetjp_373_;
}
else
{
lean_inc(v_a_372_);
lean_dec(v___x_362_);
v___x_374_ = lean_box(0);
v_isShared_375_ = v_isSharedCheck_379_;
goto v_resetjp_373_;
}
v_resetjp_373_:
{
lean_object* v___x_377_; 
if (v_isShared_375_ == 0)
{
v___x_377_ = v___x_374_;
goto v_reusejp_376_;
}
else
{
lean_object* v_reuseFailAlloc_378_; 
v_reuseFailAlloc_378_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_378_, 0, v_a_372_);
v___x_377_ = v_reuseFailAlloc_378_;
goto v_reusejp_376_;
}
v_reusejp_376_:
{
return v___x_377_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__spec__0___boxed(lean_object* v_name_380_, lean_object* v_decl_381_, lean_object* v_ref_382_, lean_object* v_a_383_){
_start:
{
lean_object* v_res_384_; 
v_res_384_ = l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__spec__0(v_name_380_, v_decl_381_, v_ref_382_);
lean_dec_ref(v_decl_381_);
return v_res_384_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_388_; lean_object* v___x_389_; 
v___x_388_ = lean_box(0);
v___x_389_ = lean_internal_get_default_max_memory(v___x_388_);
return v___x_389_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_390_; lean_object* v___x_391_; lean_object* v___x_392_; lean_object* v___x_393_; 
v___x_390_ = lean_box(0);
v___x_391_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__0));
v___x_392_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_, &l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__once, _init_l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_);
v___x_393_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_393_, 0, v___x_392_);
lean_ctor_set(v___x_393_, 1, v___x_391_);
lean_ctor_set(v___x_393_, 2, v___x_390_);
return v___x_393_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; 
v___x_417_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_));
v___x_418_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_, &l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__once, _init_l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_);
v___x_419_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_initFn___closed__13_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_));
v___x_420_ = l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__spec__0(v___x_417_, v___x_418_, v___x_419_);
return v___x_420_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2____boxed(lean_object* v_a_421_){
_start:
{
lean_object* v_res_422_; 
v_res_422_ = l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_();
return v_res_422_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_426_; lean_object* v___x_427_; 
v___x_426_ = lean_box(0);
v___x_427_ = lean_internal_get_default_max_heartbeat(v___x_426_);
return v___x_427_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_428_; lean_object* v___x_429_; lean_object* v___x_430_; lean_object* v___x_431_; 
v___x_428_ = lean_box(0);
v___x_429_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__0));
v___x_430_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_, &l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2__once, _init_l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_);
v___x_431_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_431_, 0, v___x_430_);
lean_ctor_set(v___x_431_, 1, v___x_429_);
lean_ctor_set(v___x_431_, 2, v___x_428_);
return v___x_431_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_436_; lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_439_; 
v___x_436_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_));
v___x_437_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_, &l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2__once, _init_l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_);
v___x_438_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_));
v___x_439_ = l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2__spec__0(v___x_436_, v___x_437_, v___x_438_);
return v___x_439_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2____boxed(lean_object* v_a_440_){
_start:
{
lean_object* v_res_441_; 
v_res_441_ = l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_();
return v_res_441_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__spec__0(lean_object* v_name_442_, lean_object* v_decl_443_, lean_object* v_ref_444_){
_start:
{
lean_object* v_defValue_446_; lean_object* v_descr_447_; lean_object* v_deprecation_x3f_448_; lean_object* v___x_449_; uint8_t v___x_450_; lean_object* v___x_451_; lean_object* v___x_452_; 
v_defValue_446_ = lean_ctor_get(v_decl_443_, 0);
v_descr_447_ = lean_ctor_get(v_decl_443_, 1);
v_deprecation_x3f_448_ = lean_ctor_get(v_decl_443_, 2);
v___x_449_ = lean_alloc_ctor(1, 0, 1);
v___x_450_ = lean_unbox(v_defValue_446_);
lean_ctor_set_uint8(v___x_449_, 0, v___x_450_);
lean_inc(v_deprecation_x3f_448_);
lean_inc_ref(v_descr_447_);
lean_inc_n(v_name_442_, 2);
v___x_451_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_451_, 0, v_name_442_);
lean_ctor_set(v___x_451_, 1, v_ref_444_);
lean_ctor_set(v___x_451_, 2, v___x_449_);
lean_ctor_set(v___x_451_, 3, v_descr_447_);
lean_ctor_set(v___x_451_, 4, v_deprecation_x3f_448_);
v___x_452_ = lean_register_option(v_name_442_, v___x_451_);
if (lean_obj_tag(v___x_452_) == 0)
{
lean_object* v___x_454_; uint8_t v_isShared_455_; uint8_t v_isSharedCheck_460_; 
v_isSharedCheck_460_ = !lean_is_exclusive(v___x_452_);
if (v_isSharedCheck_460_ == 0)
{
lean_object* v_unused_461_; 
v_unused_461_ = lean_ctor_get(v___x_452_, 0);
lean_dec(v_unused_461_);
v___x_454_ = v___x_452_;
v_isShared_455_ = v_isSharedCheck_460_;
goto v_resetjp_453_;
}
else
{
lean_dec(v___x_452_);
v___x_454_ = lean_box(0);
v_isShared_455_ = v_isSharedCheck_460_;
goto v_resetjp_453_;
}
v_resetjp_453_:
{
lean_object* v___x_456_; lean_object* v___x_458_; 
lean_inc(v_defValue_446_);
v___x_456_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_456_, 0, v_name_442_);
lean_ctor_set(v___x_456_, 1, v_defValue_446_);
if (v_isShared_455_ == 0)
{
lean_ctor_set(v___x_454_, 0, v___x_456_);
v___x_458_ = v___x_454_;
goto v_reusejp_457_;
}
else
{
lean_object* v_reuseFailAlloc_459_; 
v_reuseFailAlloc_459_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_459_, 0, v___x_456_);
v___x_458_ = v_reuseFailAlloc_459_;
goto v_reusejp_457_;
}
v_reusejp_457_:
{
return v___x_458_;
}
}
}
else
{
lean_object* v_a_462_; lean_object* v___x_464_; uint8_t v_isShared_465_; uint8_t v_isSharedCheck_469_; 
lean_dec(v_name_442_);
v_a_462_ = lean_ctor_get(v___x_452_, 0);
v_isSharedCheck_469_ = !lean_is_exclusive(v___x_452_);
if (v_isSharedCheck_469_ == 0)
{
v___x_464_ = v___x_452_;
v_isShared_465_ = v_isSharedCheck_469_;
goto v_resetjp_463_;
}
else
{
lean_inc(v_a_462_);
lean_dec(v___x_452_);
v___x_464_ = lean_box(0);
v_isShared_465_ = v_isSharedCheck_469_;
goto v_resetjp_463_;
}
v_resetjp_463_:
{
lean_object* v___x_467_; 
if (v_isShared_465_ == 0)
{
v___x_467_ = v___x_464_;
goto v_reusejp_466_;
}
else
{
lean_object* v_reuseFailAlloc_468_; 
v_reuseFailAlloc_468_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_468_, 0, v_a_462_);
v___x_467_ = v_reuseFailAlloc_468_;
goto v_reusejp_466_;
}
v_reusejp_466_:
{
return v___x_467_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__spec__0___boxed(lean_object* v_name_470_, lean_object* v_decl_471_, lean_object* v_ref_472_, lean_object* v_a_473_){
_start:
{
lean_object* v_res_474_; 
v_res_474_ = l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__spec__0(v_name_470_, v_decl_471_, v_ref_472_);
lean_dec_ref(v_decl_471_);
return v_res_474_;
}
}
static uint8_t _init_l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_478_; uint8_t v___x_479_; 
v___x_478_ = lean_box(0);
v___x_479_ = lean_internal_get_default_verbose(v___x_478_);
return v___x_479_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_480_; lean_object* v___x_481_; uint8_t v___x_482_; lean_object* v___x_483_; lean_object* v___x_484_; 
v___x_480_ = lean_box(0);
v___x_481_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__0));
v___x_482_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_, &l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__once, _init_l___private_Lean_Shell_0__Lean_initFn___closed__2_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_);
v___x_483_ = lean_box(v___x_482_);
v___x_484_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_484_, 0, v___x_483_);
lean_ctor_set(v___x_484_, 1, v___x_481_);
lean_ctor_set(v___x_484_, 2, v___x_480_);
return v___x_484_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_489_; lean_object* v___x_490_; lean_object* v___x_491_; lean_object* v___x_492_; 
v___x_489_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_initFn___closed__1_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_));
v___x_490_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_, &l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__once, _init_l___private_Lean_Shell_0__Lean_initFn___closed__3_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_);
v___x_491_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_initFn___closed__4_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_));
v___x_492_ = l_Lean_Option_register___at___00__private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2__spec__0(v___x_489_, v___x_490_, v___x_491_);
return v___x_492_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2____boxed(lean_object* v_a_493_){
_start:
{
lean_object* v_res_494_; 
v_res_494_ = l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_();
return v_res_494_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getOptionOverrides___boxed(lean_object* v_x_00___x40_Lean_Shell_1930944040____hygCtx___hyg_496_){
_start:
{
lean_object* v_res_497_; 
v_res_497_ = lean_internal_get_option_overrides(v_x_00___x40_Lean_Shell_1930944040____hygCtx___hyg_496_);
return v_res_497_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_Internal_getBelieverTrustLevel___boxed(lean_object* v_x_00___x40_Lean_Shell_1075205639____hygCtx___hyg_499_){
_start:
{
uint32_t v_res_500_; lean_object* v_r_501_; 
v_res_500_ = lean_internal_get_believer_trust_level(v_x_00___x40_Lean_Shell_1075205639____hygCtx___hyg_499_);
v_r_501_ = lean_box_uint32(v_res_500_);
return v_r_501_;
}
}
static uint32_t _init_l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__0(void){
_start:
{
lean_object* v___x_502_; uint32_t v___x_503_; 
v___x_502_ = lean_box(0);
v___x_503_ = lean_internal_get_believer_trust_level(v___x_502_);
return v___x_503_;
}
}
static uint32_t _init_l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__1(void){
_start:
{
uint32_t v___x_504_; uint32_t v___x_505_; uint32_t v___x_506_; 
v___x_504_ = 1;
v___x_505_ = lean_uint32_once(&l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__0, &l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__0_once, _init_l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__0);
v___x_506_ = lean_uint32_add(v___x_505_, v___x_504_);
return v___x_506_;
}
}
static uint32_t _init_l___private_Lean_Shell_0__Lean_defaultTrustLevel(void){
_start:
{
uint32_t v___x_507_; 
v___x_507_ = lean_uint32_once(&l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__1, &l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__1_once, _init_l___private_Lean_Shell_0__Lean_defaultTrustLevel___closed__1);
return v___x_507_;
}
}
static uint32_t _init_l___private_Lean_Shell_0__Lean_defaultNumThreads___closed__0(void){
_start:
{
lean_object* v___x_508_; uint32_t v___x_509_; 
v___x_508_ = lean_box(0);
v___x_509_ = lean_internal_get_hardware_concurrency(v___x_508_);
return v___x_509_;
}
}
static uint32_t _init_l___private_Lean_Shell_0__Lean_defaultNumThreads(void){
_start:
{
uint8_t v___x_510_; 
v___x_510_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_displayHelp___closed__40, &l___private_Lean_Shell_0__Lean_displayHelp___closed__40_once, _init_l___private_Lean_Shell_0__Lean_displayHelp___closed__40);
if (v___x_510_ == 0)
{
uint32_t v___x_511_; 
v___x_511_ = 0;
return v___x_511_;
}
else
{
uint32_t v___x_512_; 
v___x_512_ = lean_uint32_once(&l___private_Lean_Shell_0__Lean_defaultNumThreads___closed__0, &l___private_Lean_Shell_0__Lean_defaultNumThreads___closed__0_once, _init_l___private_Lean_Shell_0__Lean_defaultNumThreads___closed__0);
return v___x_512_;
}
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__1(void){
_start:
{
lean_object* v___x_515_; uint32_t v___x_516_; uint32_t v___x_517_; uint8_t v___x_518_; uint8_t v___x_519_; lean_object* v___x_520_; lean_object* v___x_521_; lean_object* v___x_522_; 
v___x_515_ = lean_box(0);
v___x_516_ = l___private_Lean_Shell_0__Lean_defaultNumThreads;
v___x_517_ = l___private_Lean_Shell_0__Lean_defaultTrustLevel;
v___x_518_ = 0;
v___x_519_ = 0;
v___x_520_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__0));
v___x_521_ = l_Lean_Options_empty;
v___x_522_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v___x_522_, 0, v___x_521_);
lean_ctor_set(v___x_522_, 1, v___x_520_);
lean_ctor_set(v___x_522_, 2, v___x_521_);
lean_ctor_set(v___x_522_, 3, v___x_515_);
lean_ctor_set(v___x_522_, 4, v___x_515_);
lean_ctor_set(v___x_522_, 5, v___x_515_);
lean_ctor_set(v___x_522_, 6, v___x_515_);
lean_ctor_set(v___x_522_, 7, v___x_515_);
lean_ctor_set(v___x_522_, 8, v___x_515_);
lean_ctor_set(v___x_522_, 9, v___x_520_);
lean_ctor_set(v___x_522_, 10, v___x_515_);
lean_ctor_set(v___x_522_, 11, v___x_515_);
lean_ctor_set(v___x_522_, 12, v___x_515_);
lean_ctor_set_uint8(v___x_522_, sizeof(void*)*13 + 8, v___x_519_);
lean_ctor_set_uint8(v___x_522_, sizeof(void*)*13 + 9, v___x_518_);
lean_ctor_set_uint8(v___x_522_, sizeof(void*)*13 + 10, v___x_518_);
lean_ctor_set_uint8(v___x_522_, sizeof(void*)*13 + 11, v___x_518_);
lean_ctor_set_uint8(v___x_522_, sizeof(void*)*13 + 12, v___x_518_);
lean_ctor_set_uint8(v___x_522_, sizeof(void*)*13 + 13, v___x_518_);
lean_ctor_set_uint8(v___x_522_, sizeof(void*)*13 + 14, v___x_518_);
lean_ctor_set_uint32(v___x_522_, sizeof(void*)*13, v___x_517_);
lean_ctor_set_uint32(v___x_522_, sizeof(void*)*13 + 4, v___x_516_);
lean_ctor_set_uint8(v___x_522_, sizeof(void*)*13 + 15, v___x_518_);
lean_ctor_set_uint8(v___x_522_, sizeof(void*)*13 + 16, v___x_518_);
lean_ctor_set_uint8(v___x_522_, sizeof(void*)*13 + 17, v___x_518_);
return v___x_522_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_mkShellOptions___redArg(){
_start:
{
lean_object* v___x_524_; 
v___x_524_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__1, &l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__1_once, _init_l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___closed__1);
return v___x_524_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_mkShellOptions___redArg___boxed(lean_object* v___dummy_525_){
_start:
{
lean_object* v_res_526_; 
v_res_526_ = l___private_Lean_Shell_0__Lean_mkShellOptions___redArg();
return v_res_526_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_mkShellOptions___closed__0(void){
_start:
{
lean_object* v___x_527_; 
v___x_527_ = l___private_Lean_Shell_0__Lean_mkShellOptions___redArg();
return v___x_527_;
}
}
LEAN_EXPORT lean_object* lean_shell_options_mk(lean_object* v_x_528_){
_start:
{
lean_object* v___x_529_; 
v___x_529_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_mkShellOptions___closed__0, &l___private_Lean_Shell_0__Lean_mkShellOptions___closed__0_once, _init_l___private_Lean_Shell_0__Lean_mkShellOptions___closed__0);
return v___x_529_;
}
}
LEAN_EXPORT uint8_t lean_shell_options_get_run(lean_object* v_opts_530_){
_start:
{
uint8_t v_run_531_; 
v_run_531_ = lean_ctor_get_uint8(v_opts_530_, sizeof(void*)*13 + 17);
lean_dec_ref(v_opts_530_);
return v_run_531_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_getRun___boxed(lean_object* v_opts_532_){
_start:
{
uint8_t v_res_533_; lean_object* v_r_534_; 
v_res_533_ = lean_shell_options_get_run(v_opts_532_);
v_r_534_ = lean_box(v_res_533_);
return v_r_534_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_ShellOptions_getProfiler_spec__0(lean_object* v_opts_535_, lean_object* v_opt_536_){
_start:
{
lean_object* v_name_537_; lean_object* v_defValue_538_; lean_object* v_map_539_; lean_object* v___x_540_; 
v_name_537_ = lean_ctor_get(v_opt_536_, 0);
v_defValue_538_ = lean_ctor_get(v_opt_536_, 1);
v_map_539_ = lean_ctor_get(v_opts_535_, 0);
v___x_540_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_539_, v_name_537_);
if (lean_obj_tag(v___x_540_) == 0)
{
uint8_t v___x_541_; 
v___x_541_ = lean_unbox(v_defValue_538_);
return v___x_541_;
}
else
{
lean_object* v_val_542_; 
v_val_542_ = lean_ctor_get(v___x_540_, 0);
lean_inc(v_val_542_);
lean_dec_ref_known(v___x_540_, 1);
if (lean_obj_tag(v_val_542_) == 1)
{
uint8_t v_v_543_; 
v_v_543_ = lean_ctor_get_uint8(v_val_542_, 0);
lean_dec_ref_known(v_val_542_, 0);
return v_v_543_;
}
else
{
uint8_t v___x_544_; 
lean_dec(v_val_542_);
v___x_544_ = lean_unbox(v_defValue_538_);
return v___x_544_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_ShellOptions_getProfiler_spec__0___boxed(lean_object* v_opts_545_, lean_object* v_opt_546_){
_start:
{
uint8_t v_res_547_; lean_object* v_r_548_; 
v_res_547_ = l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_ShellOptions_getProfiler_spec__0(v_opts_545_, v_opt_546_);
lean_dec_ref(v_opt_546_);
lean_dec_ref(v_opts_545_);
v_r_548_ = lean_box(v_res_547_);
return v_r_548_;
}
}
LEAN_EXPORT uint8_t lean_shell_options_get_profiler(lean_object* v_opts_549_){
_start:
{
lean_object* v_leanOpts_550_; lean_object* v___x_551_; uint8_t v___x_552_; 
v_leanOpts_550_ = lean_ctor_get(v_opts_549_, 0);
lean_inc_ref(v_leanOpts_550_);
lean_dec_ref(v_opts_549_);
v___x_551_ = l_Lean_profiler;
v___x_552_ = l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_ShellOptions_getProfiler_spec__0(v_leanOpts_550_, v___x_551_);
lean_dec_ref(v_leanOpts_550_);
return v___x_552_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_getProfiler___boxed(lean_object* v_opts_553_){
_start:
{
uint8_t v_res_554_; lean_object* v_r_555_; 
v_res_554_ = lean_shell_options_get_profiler(v_opts_553_);
v_r_555_ = lean_box(v_res_554_);
return v_r_555_;
}
}
LEAN_EXPORT uint32_t lean_shell_options_get_num_threads(lean_object* v_opts_556_){
_start:
{
uint32_t v_numThreads_557_; 
v_numThreads_557_ = lean_ctor_get_uint32(v_opts_556_, sizeof(void*)*13 + 4);
lean_dec_ref(v_opts_556_);
return v_numThreads_557_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_getNumThreads___boxed(lean_object* v_opts_558_){
_start:
{
uint32_t v_res_559_; lean_object* v_r_560_; 
v_res_559_ = lean_shell_options_get_num_threads(v_opts_558_);
v_r_560_ = lean_box_uint32(v_res_559_);
return v_r_560_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_checkOptArg(lean_object* v_optName_563_, lean_object* v_optArg_x3f_564_){
_start:
{
if (lean_obj_tag(v_optArg_x3f_564_) == 1)
{
lean_object* v_val_566_; lean_object* v___x_568_; uint8_t v_isShared_569_; uint8_t v_isSharedCheck_573_; 
v_val_566_ = lean_ctor_get(v_optArg_x3f_564_, 0);
v_isSharedCheck_573_ = !lean_is_exclusive(v_optArg_x3f_564_);
if (v_isSharedCheck_573_ == 0)
{
v___x_568_ = v_optArg_x3f_564_;
v_isShared_569_ = v_isSharedCheck_573_;
goto v_resetjp_567_;
}
else
{
lean_inc(v_val_566_);
lean_dec(v_optArg_x3f_564_);
v___x_568_ = lean_box(0);
v_isShared_569_ = v_isSharedCheck_573_;
goto v_resetjp_567_;
}
v_resetjp_567_:
{
lean_object* v___x_571_; 
if (v_isShared_569_ == 0)
{
lean_ctor_set_tag(v___x_568_, 0);
v___x_571_ = v___x_568_;
goto v_reusejp_570_;
}
else
{
lean_object* v_reuseFailAlloc_572_; 
v_reuseFailAlloc_572_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_572_, 0, v_val_566_);
v___x_571_ = v_reuseFailAlloc_572_;
goto v_reusejp_570_;
}
v_reusejp_570_:
{
return v___x_571_;
}
}
}
else
{
lean_object* v___x_574_; lean_object* v___x_575_; lean_object* v___x_576_; lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; 
lean_dec(v_optArg_x3f_564_);
v___x_574_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_checkOptArg___closed__0));
v___x_575_ = lean_string_append(v___x_574_, v_optName_563_);
v___x_576_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_checkOptArg___closed__1));
v___x_577_ = lean_string_append(v___x_575_, v___x_576_);
v___x_578_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_578_, 0, v___x_577_);
v___x_579_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_579_, 0, v___x_578_);
return v___x_579_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_checkOptArg___boxed(lean_object* v_optName_580_, lean_object* v_optArg_x3f_581_, lean_object* v_a_582_){
_start:
{
lean_object* v_res_583_; 
v_res_583_ = l___private_Lean_Shell_0__Lean_checkOptArg(v_optName_580_, v_optArg_x3f_581_);
lean_dec_ref(v_optName_580_);
return v_res_583_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0(lean_object* v_o_587_, lean_object* v_k_588_, lean_object* v_v_589_){
_start:
{
lean_object* v_map_590_; uint8_t v_hasTrace_591_; lean_object* v___x_593_; uint8_t v_isShared_594_; uint8_t v_isSharedCheck_605_; 
v_map_590_ = lean_ctor_get(v_o_587_, 0);
v_hasTrace_591_ = lean_ctor_get_uint8(v_o_587_, sizeof(void*)*1);
v_isSharedCheck_605_ = !lean_is_exclusive(v_o_587_);
if (v_isSharedCheck_605_ == 0)
{
v___x_593_ = v_o_587_;
v_isShared_594_ = v_isSharedCheck_605_;
goto v_resetjp_592_;
}
else
{
lean_inc(v_map_590_);
lean_dec(v_o_587_);
v___x_593_ = lean_box(0);
v_isShared_594_ = v_isSharedCheck_605_;
goto v_resetjp_592_;
}
v_resetjp_592_:
{
lean_object* v___x_595_; lean_object* v___x_596_; 
v___x_595_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_595_, 0, v_v_589_);
lean_inc(v_k_588_);
v___x_596_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_588_, v___x_595_, v_map_590_);
if (v_hasTrace_591_ == 0)
{
lean_object* v___x_597_; uint8_t v___x_598_; lean_object* v___x_600_; 
v___x_597_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__1));
v___x_598_ = l_Lean_Name_isPrefixOf(v___x_597_, v_k_588_);
lean_dec(v_k_588_);
if (v_isShared_594_ == 0)
{
lean_ctor_set(v___x_593_, 0, v___x_596_);
v___x_600_ = v___x_593_;
goto v_reusejp_599_;
}
else
{
lean_object* v_reuseFailAlloc_601_; 
v_reuseFailAlloc_601_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_601_, 0, v___x_596_);
v___x_600_ = v_reuseFailAlloc_601_;
goto v_reusejp_599_;
}
v_reusejp_599_:
{
lean_ctor_set_uint8(v___x_600_, sizeof(void*)*1, v___x_598_);
return v___x_600_;
}
}
else
{
lean_object* v___x_603_; 
lean_dec(v_k_588_);
if (v_isShared_594_ == 0)
{
lean_ctor_set(v___x_593_, 0, v___x_596_);
v___x_603_ = v___x_593_;
goto v_reusejp_602_;
}
else
{
lean_object* v_reuseFailAlloc_604_; 
v_reuseFailAlloc_604_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_604_, 0, v___x_596_);
lean_ctor_set_uint8(v_reuseFailAlloc_604_, sizeof(void*)*1, v_hasTrace_591_);
v___x_603_ = v_reuseFailAlloc_604_;
goto v_reusejp_602_;
}
v_reusejp_602_:
{
return v___x_603_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___redArg(lean_object* v___x_606_, lean_object* v_arg_607_, lean_object* v_a_608_, lean_object* v_b_609_){
_start:
{
uint8_t v_decide_610_; 
v_decide_610_ = lean_nat_dec_eq(v_a_608_, v___x_606_);
if (v_decide_610_ == 0)
{
uint32_t v___x_611_; uint32_t v___x_612_; uint8_t v___x_613_; 
v___x_611_ = lean_string_utf8_get_fast(v_arg_607_, v_a_608_);
v___x_612_ = 61;
v___x_613_ = lean_uint32_dec_eq(v___x_611_, v___x_612_);
if (v___x_613_ == 0)
{
lean_object* v___x_614_; lean_object* v___x_615_; 
v___x_614_ = lean_box(0);
v___x_615_ = lean_string_utf8_next_fast(v_arg_607_, v_a_608_);
lean_dec(v_a_608_);
v_a_608_ = v___x_615_;
v_b_609_ = v___x_614_;
goto _start;
}
else
{
lean_object* v___x_617_; 
v___x_617_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_617_, 0, v_a_608_);
return v___x_617_;
}
}
else
{
lean_dec(v_a_608_);
lean_inc(v_b_609_);
return v_b_609_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___redArg___boxed(lean_object* v___x_618_, lean_object* v_arg_619_, lean_object* v_a_620_, lean_object* v_b_621_){
_start:
{
lean_object* v_res_622_; 
v_res_622_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___redArg(v___x_618_, v_arg_619_, v_a_620_, v_b_621_);
lean_dec(v_b_621_);
lean_dec_ref(v_arg_619_);
lean_dec(v___x_618_);
return v_res_622_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_setConfigOption(lean_object* v_opts_626_, lean_object* v_arg_627_){
_start:
{
lean_object* v___y_630_; lean_object* v_searcher_661_; lean_object* v___x_662_; lean_object* v___x_663_; lean_object* v___x_664_; 
v_searcher_661_ = lean_unsigned_to_nat(0u);
v___x_662_ = lean_string_utf8_byte_size(v_arg_627_);
v___x_663_ = lean_box(0);
v___x_664_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___redArg(v___x_662_, v_arg_627_, v_searcher_661_, v___x_663_);
if (lean_obj_tag(v___x_664_) == 0)
{
v___y_630_ = v___x_662_;
goto v___jp_629_;
}
else
{
lean_object* v_val_665_; 
v_val_665_ = lean_ctor_get(v___x_664_, 0);
lean_inc(v_val_665_);
lean_dec_ref_known(v___x_664_, 1);
v___y_630_ = v_val_665_;
goto v___jp_629_;
}
v___jp_629_:
{
lean_object* v___x_631_; uint8_t v_decide_632_; 
v___x_631_ = lean_string_utf8_byte_size(v_arg_627_);
v_decide_632_ = lean_nat_dec_eq(v___y_630_, v___x_631_);
if (v_decide_632_ == 0)
{
lean_object* v___x_633_; lean_object* v___x_634_; lean_object* v_name_635_; lean_object* v___x_636_; lean_object* v_val_637_; lean_object* v___x_638_; 
v___x_633_ = lean_unsigned_to_nat(0u);
lean_inc(v___y_630_);
lean_inc_ref(v_arg_627_);
v___x_634_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_634_, 0, v_arg_627_);
lean_ctor_set(v___x_634_, 1, v___x_633_);
lean_ctor_set(v___x_634_, 2, v___y_630_);
v_name_635_ = l_String_Slice_toName(v___x_634_);
lean_dec_ref_known(v___x_634_, 3);
v___x_636_ = lean_string_utf8_next_fast(v_arg_627_, v___y_630_);
lean_dec(v___y_630_);
v_val_637_ = lean_string_utf8_extract_fast(v_arg_627_, v___x_636_, v___x_631_);
lean_dec_ref(v_arg_627_);
v___x_638_ = l_Lean_getOptionDecls();
if (lean_obj_tag(v___x_638_) == 0)
{
lean_object* v_a_639_; lean_object* v___x_641_; uint8_t v_isShared_642_; uint8_t v_isSharedCheck_650_; 
v_a_639_ = lean_ctor_get(v___x_638_, 0);
v_isSharedCheck_650_ = !lean_is_exclusive(v___x_638_);
if (v_isSharedCheck_650_ == 0)
{
v___x_641_ = v___x_638_;
v_isShared_642_ = v_isSharedCheck_650_;
goto v_resetjp_640_;
}
else
{
lean_inc(v_a_639_);
lean_dec(v___x_638_);
v___x_641_ = lean_box(0);
v_isShared_642_ = v_isSharedCheck_650_;
goto v_resetjp_640_;
}
v_resetjp_640_:
{
lean_object* v___x_643_; 
v___x_643_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_a_639_, v_name_635_);
lean_dec(v_a_639_);
if (lean_obj_tag(v___x_643_) == 1)
{
lean_object* v_val_644_; lean_object* v___x_645_; 
lean_del_object(v___x_641_);
v_val_644_ = lean_ctor_get(v___x_643_, 0);
lean_inc(v_val_644_);
lean_dec_ref_known(v___x_643_, 1);
v___x_645_ = l_Lean_Language_Lean_setOption(v_opts_626_, v_val_644_, v_name_635_, v_val_637_);
return v___x_645_;
}
else
{
lean_object* v___x_646_; lean_object* v___x_648_; 
lean_dec(v___x_643_);
v___x_646_ = l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0(v_opts_626_, v_name_635_, v_val_637_);
if (v_isShared_642_ == 0)
{
lean_ctor_set(v___x_641_, 0, v___x_646_);
v___x_648_ = v___x_641_;
goto v_reusejp_647_;
}
else
{
lean_object* v_reuseFailAlloc_649_; 
v_reuseFailAlloc_649_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_649_, 0, v___x_646_);
v___x_648_ = v_reuseFailAlloc_649_;
goto v_reusejp_647_;
}
v_reusejp_647_:
{
return v___x_648_;
}
}
}
}
else
{
lean_object* v_a_651_; lean_object* v___x_653_; uint8_t v_isShared_654_; uint8_t v_isSharedCheck_658_; 
lean_dec_ref(v_val_637_);
lean_dec(v_name_635_);
lean_dec_ref(v_opts_626_);
v_a_651_ = lean_ctor_get(v___x_638_, 0);
v_isSharedCheck_658_ = !lean_is_exclusive(v___x_638_);
if (v_isSharedCheck_658_ == 0)
{
v___x_653_ = v___x_638_;
v_isShared_654_ = v_isSharedCheck_658_;
goto v_resetjp_652_;
}
else
{
lean_inc(v_a_651_);
lean_dec(v___x_638_);
v___x_653_ = lean_box(0);
v_isShared_654_ = v_isSharedCheck_658_;
goto v_resetjp_652_;
}
v_resetjp_652_:
{
lean_object* v___x_656_; 
if (v_isShared_654_ == 0)
{
v___x_656_ = v___x_653_;
goto v_reusejp_655_;
}
else
{
lean_object* v_reuseFailAlloc_657_; 
v_reuseFailAlloc_657_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_657_, 0, v_a_651_);
v___x_656_ = v_reuseFailAlloc_657_;
goto v_reusejp_655_;
}
v_reusejp_655_:
{
return v___x_656_;
}
}
}
}
else
{
lean_object* v___x_659_; lean_object* v___x_660_; 
lean_dec(v___y_630_);
lean_dec_ref(v_arg_627_);
lean_dec_ref(v_opts_626_);
v___x_659_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_setConfigOption___closed__1));
v___x_660_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_660_, 0, v___x_659_);
return v___x_660_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_setConfigOption___boxed(lean_object* v_opts_666_, lean_object* v_arg_667_, lean_object* v_a_668_){
_start:
{
lean_object* v_res_669_; 
v_res_669_ = l___private_Lean_Shell_0__Lean_setConfigOption(v_opts_666_, v_arg_667_);
return v_res_669_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1(lean_object* v___x_670_, lean_object* v___x_671_, lean_object* v_arg_672_, lean_object* v_inst_673_, lean_object* v_R_674_, lean_object* v_a_675_, lean_object* v_b_676_, lean_object* v_c_677_){
_start:
{
lean_object* v___x_678_; 
v___x_678_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___redArg(v___x_670_, v_arg_672_, v_a_675_, v_b_676_);
return v___x_678_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___boxed(lean_object* v___x_679_, lean_object* v___x_680_, lean_object* v_arg_681_, lean_object* v_inst_682_, lean_object* v_R_683_, lean_object* v_a_684_, lean_object* v_b_685_, lean_object* v_c_686_){
_start:
{
lean_object* v_res_687_; 
v_res_687_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1(v___x_679_, v___x_680_, v_arg_681_, v_inst_682_, v_R_683_, v_a_684_, v_b_685_, v_c_686_);
lean_dec(v_b_685_);
lean_dec_ref(v_arg_681_);
lean_dec_ref(v___x_680_);
lean_dec(v___x_679_);
return v_res_687_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint(lean_object* v_msg_689_){
_start:
{
lean_object* v___f_691_; lean_object* v___x_692_; 
v___f_691_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_692_ = l_IO_eprint___redArg(v___f_691_, v_msg_689_);
if (lean_obj_tag(v___x_692_) == 0)
{
lean_object* v_a_693_; lean_object* v___x_695_; uint8_t v_isShared_696_; uint8_t v_isSharedCheck_700_; 
v_a_693_ = lean_ctor_get(v___x_692_, 0);
v_isSharedCheck_700_ = !lean_is_exclusive(v___x_692_);
if (v_isSharedCheck_700_ == 0)
{
v___x_695_ = v___x_692_;
v_isShared_696_ = v_isSharedCheck_700_;
goto v_resetjp_694_;
}
else
{
lean_inc(v_a_693_);
lean_dec(v___x_692_);
v___x_695_ = lean_box(0);
v_isShared_696_ = v_isSharedCheck_700_;
goto v_resetjp_694_;
}
v_resetjp_694_:
{
lean_object* v___x_698_; 
if (v_isShared_696_ == 0)
{
v___x_698_ = v___x_695_;
goto v_reusejp_697_;
}
else
{
lean_object* v_reuseFailAlloc_699_; 
v_reuseFailAlloc_699_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_699_, 0, v_a_693_);
v___x_698_ = v_reuseFailAlloc_699_;
goto v_reusejp_697_;
}
v_reusejp_697_:
{
return v___x_698_;
}
}
}
else
{
lean_object* v___x_702_; uint8_t v_isShared_703_; uint8_t v_isSharedCheck_708_; 
v_isSharedCheck_708_ = !lean_is_exclusive(v___x_692_);
if (v_isSharedCheck_708_ == 0)
{
lean_object* v_unused_709_; 
v_unused_709_ = lean_ctor_get(v___x_692_, 0);
lean_dec(v_unused_709_);
v___x_702_ = v___x_692_;
v_isShared_703_ = v_isSharedCheck_708_;
goto v_resetjp_701_;
}
else
{
lean_dec(v___x_692_);
v___x_702_ = lean_box(0);
v_isShared_703_ = v_isSharedCheck_708_;
goto v_resetjp_701_;
}
v_resetjp_701_:
{
lean_object* v___x_704_; lean_object* v___x_706_; 
v___x_704_ = lean_box(0);
if (v_isShared_703_ == 0)
{
lean_ctor_set_tag(v___x_702_, 0);
lean_ctor_set(v___x_702_, 0, v___x_704_);
v___x_706_ = v___x_702_;
goto v_reusejp_705_;
}
else
{
lean_object* v_reuseFailAlloc_707_; 
v_reuseFailAlloc_707_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_707_, 0, v___x_704_);
v___x_706_ = v_reuseFailAlloc_707_;
goto v_reusejp_705_;
}
v_reusejp_705_:
{
return v___x_706_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___boxed(lean_object* v_msg_710_, lean_object* v_a_711_){
_start:
{
lean_object* v_res_712_; 
v_res_712_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint(v_msg_710_);
return v_res_712_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1(void){
_start:
{
uint32_t v___x_715_; lean_object* v___x_716_; 
v___x_715_ = 1;
v___x_716_ = lean_box_uint32(v___x_715_);
return v___x_716_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg(lean_object* v_x_717_){
_start:
{
lean_object* v___x_726_; 
v___x_726_ = lean_apply_1(v_x_717_, lean_box(0));
if (lean_obj_tag(v___x_726_) == 0)
{
lean_object* v_a_727_; lean_object* v___x_729_; uint8_t v_isShared_730_; uint8_t v_isSharedCheck_734_; 
v_a_727_ = lean_ctor_get(v___x_726_, 0);
v_isSharedCheck_734_ = !lean_is_exclusive(v___x_726_);
if (v_isSharedCheck_734_ == 0)
{
v___x_729_ = v___x_726_;
v_isShared_730_ = v_isSharedCheck_734_;
goto v_resetjp_728_;
}
else
{
lean_inc(v_a_727_);
lean_dec(v___x_726_);
v___x_729_ = lean_box(0);
v_isShared_730_ = v_isSharedCheck_734_;
goto v_resetjp_728_;
}
v_resetjp_728_:
{
lean_object* v___x_732_; 
if (v_isShared_730_ == 0)
{
v___x_732_ = v___x_729_;
goto v_reusejp_731_;
}
else
{
lean_object* v_reuseFailAlloc_733_; 
v_reuseFailAlloc_733_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_733_, 0, v_a_727_);
v___x_732_ = v_reuseFailAlloc_733_;
goto v_reusejp_731_;
}
v_reusejp_731_:
{
return v___x_732_;
}
}
}
else
{
lean_object* v_a_735_; lean_object* v___x_740_; lean_object* v___f_741_; lean_object* v___x_742_; 
v_a_735_ = lean_ctor_get(v___x_726_, 0);
lean_inc(v_a_735_);
lean_dec_ref_known(v___x_726_, 1);
v___x_740_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___f_741_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_742_ = l_IO_eprint___redArg(v___f_741_, v___x_740_);
lean_dec_ref(v___x_742_);
goto v___jp_736_;
v___jp_736_:
{
lean_object* v___x_737_; lean_object* v___f_738_; lean_object* v___x_739_; 
v___x_737_ = lean_io_error_to_string(v_a_735_);
v___f_738_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_739_ = l_IO_eprint___redArg(v___f_738_, v___x_737_);
lean_dec_ref(v___x_739_);
goto v___jp_722_;
}
}
v___jp_719_:
{
lean_object* v___x_720_; lean_object* v___x_721_; 
v___x_720_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_721_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_721_, 0, v___x_720_);
return v___x_721_;
}
v___jp_722_:
{
lean_object* v___x_723_; lean_object* v___f_724_; lean_object* v___x_725_; 
v___x_723_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___f_724_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_725_ = l_IO_eprint___redArg(v___f_724_, v___x_723_);
lean_dec_ref(v___x_725_);
goto v___jp_719_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed(lean_object* v_x_743_, lean_object* v_a_744_){
_start:
{
lean_object* v_res_745_; 
v_res_745_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg(v_x_743_);
return v_res_745_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO(lean_object* v_00_u03b1_746_, lean_object* v_x_747_){
_start:
{
lean_object* v___x_756_; 
v___x_756_ = lean_apply_1(v_x_747_, lean_box(0));
if (lean_obj_tag(v___x_756_) == 0)
{
lean_object* v_a_757_; lean_object* v___x_759_; uint8_t v_isShared_760_; uint8_t v_isSharedCheck_764_; 
v_a_757_ = lean_ctor_get(v___x_756_, 0);
v_isSharedCheck_764_ = !lean_is_exclusive(v___x_756_);
if (v_isSharedCheck_764_ == 0)
{
v___x_759_ = v___x_756_;
v_isShared_760_ = v_isSharedCheck_764_;
goto v_resetjp_758_;
}
else
{
lean_inc(v_a_757_);
lean_dec(v___x_756_);
v___x_759_ = lean_box(0);
v_isShared_760_ = v_isSharedCheck_764_;
goto v_resetjp_758_;
}
v_resetjp_758_:
{
lean_object* v___x_762_; 
if (v_isShared_760_ == 0)
{
v___x_762_ = v___x_759_;
goto v_reusejp_761_;
}
else
{
lean_object* v_reuseFailAlloc_763_; 
v_reuseFailAlloc_763_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_763_, 0, v_a_757_);
v___x_762_ = v_reuseFailAlloc_763_;
goto v_reusejp_761_;
}
v_reusejp_761_:
{
return v___x_762_;
}
}
}
else
{
lean_object* v_a_765_; lean_object* v___x_770_; lean_object* v___f_771_; lean_object* v___x_772_; 
v_a_765_ = lean_ctor_get(v___x_756_, 0);
lean_inc(v_a_765_);
lean_dec_ref_known(v___x_756_, 1);
v___x_770_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___f_771_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_772_ = l_IO_eprint___redArg(v___f_771_, v___x_770_);
lean_dec_ref(v___x_772_);
goto v___jp_766_;
v___jp_766_:
{
lean_object* v___x_767_; lean_object* v___f_768_; lean_object* v___x_769_; 
v___x_767_ = lean_io_error_to_string(v_a_765_);
v___f_768_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_769_ = l_IO_eprint___redArg(v___f_768_, v___x_767_);
lean_dec_ref(v___x_769_);
goto v___jp_752_;
}
}
v___jp_749_:
{
lean_object* v___x_750_; lean_object* v___x_751_; 
v___x_750_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_751_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_751_, 0, v___x_750_);
return v___x_751_;
}
v___jp_752_:
{
lean_object* v___x_753_; lean_object* v___f_754_; lean_object* v___x_755_; 
v___x_753_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___f_754_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_755_ = l_IO_eprint___redArg(v___f_754_, v___x_753_);
lean_dec_ref(v___x_755_);
goto v___jp_749_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___boxed(lean_object* v_00_u03b1_773_, lean_object* v_x_774_, lean_object* v_a_775_){
_start:
{
lean_object* v_res_776_; 
v_res_776_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO(v_00_u03b1_773_, v_x_774_);
return v_res_776_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric(lean_object* v_opt_779_){
_start:
{
lean_object* v___x_784_; lean_object* v___x_785_; lean_object* v___x_786_; lean_object* v___x_787_; lean_object* v___f_788_; lean_object* v___x_789_; 
v___x_784_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__0));
v___x_785_ = lean_string_append(v___x_784_, v_opt_779_);
v___x_786_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__1));
v___x_787_ = lean_string_append(v___x_785_, v___x_786_);
v___f_788_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_789_ = l_IO_eprint___redArg(v___f_788_, v___x_787_);
lean_dec_ref(v___x_789_);
goto v___jp_781_;
v___jp_781_:
{
lean_object* v___x_782_; lean_object* v___x_783_; 
v___x_782_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_783_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_783_, 0, v___x_782_);
return v___x_783_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___boxed(lean_object* v_opt_790_, lean_object* v_a_791_){
_start:
{
lean_object* v_res_792_; 
v_res_792_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric(v_opt_790_);
lean_dec_ref(v_opt_790_);
return v_res_792_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge(lean_object* v_opt_795_){
_start:
{
lean_object* v___x_800_; lean_object* v___x_801_; lean_object* v___x_802_; lean_object* v___x_803_; lean_object* v___f_804_; lean_object* v___x_805_; 
v___x_800_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___closed__0));
v___x_801_ = lean_string_append(v___x_800_, v_opt_795_);
v___x_802_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___closed__1));
v___x_803_ = lean_string_append(v___x_801_, v___x_802_);
v___f_804_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_eprint___closed__0));
v___x_805_ = l_IO_eprint___redArg(v___f_804_, v___x_803_);
lean_dec_ref(v___x_805_);
goto v___jp_797_;
v___jp_797_:
{
lean_object* v___x_798_; lean_object* v___x_799_; 
v___x_798_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_799_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_799_, 0, v___x_798_);
return v___x_799_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge___boxed(lean_object* v_opt_806_, lean_object* v_a_807_){
_start:
{
lean_object* v_res_808_; 
v_res_808_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_throwTooLarge(v_opt_806_);
lean_dec_ref(v_opt_806_);
return v_res_808_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(lean_object* v_s_809_){
_start:
{
lean_object* v___x_811_; lean_object* v_putStr_812_; lean_object* v___x_813_; 
v___x_811_ = lean_get_stderr();
v_putStr_812_ = lean_ctor_get(v___x_811_, 4);
lean_inc_ref(v_putStr_812_);
lean_dec_ref(v___x_811_);
v___x_813_ = lean_apply_2(v_putStr_812_, v_s_809_, lean_box(0));
return v___x_813_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0___boxed(lean_object* v_s_814_, lean_object* v_a_815_){
_start:
{
lean_object* v_res_816_; 
v_res_816_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v_s_814_);
return v_res_816_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3_spec__5(lean_object* v_s_817_){
_start:
{
lean_object* v___x_819_; lean_object* v_putStr_820_; lean_object* v___x_821_; 
v___x_819_ = lean_get_stdout();
v_putStr_820_ = lean_ctor_get(v___x_819_, 4);
lean_inc_ref(v_putStr_820_);
lean_dec_ref(v___x_819_);
v___x_821_ = lean_apply_2(v_putStr_820_, v_s_817_, lean_box(0));
return v___x_821_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3_spec__5___boxed(lean_object* v_s_822_, lean_object* v_a_823_){
_start:
{
lean_object* v_res_824_; 
v_res_824_ = l_IO_print___at___00IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3_spec__5(v_s_822_);
return v_res_824_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3(lean_object* v_s_825_){
_start:
{
uint32_t v___x_827_; lean_object* v___x_828_; lean_object* v___x_829_; 
v___x_827_ = 10;
v___x_828_ = lean_string_push(v_s_825_, v___x_827_);
v___x_829_ = l_IO_print___at___00IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3_spec__5(v___x_828_);
return v___x_829_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3___boxed(lean_object* v_s_830_, lean_object* v_a_831_){
_start:
{
lean_object* v_res_832_; 
v_res_832_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3(v_s_830_);
return v_res_832_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1_spec__1(lean_object* v_o_833_, lean_object* v_k_834_, uint8_t v_v_835_){
_start:
{
lean_object* v_map_836_; uint8_t v_hasTrace_837_; lean_object* v___x_839_; uint8_t v_isShared_840_; uint8_t v_isSharedCheck_851_; 
v_map_836_ = lean_ctor_get(v_o_833_, 0);
v_hasTrace_837_ = lean_ctor_get_uint8(v_o_833_, sizeof(void*)*1);
v_isSharedCheck_851_ = !lean_is_exclusive(v_o_833_);
if (v_isSharedCheck_851_ == 0)
{
v___x_839_ = v_o_833_;
v_isShared_840_ = v_isSharedCheck_851_;
goto v_resetjp_838_;
}
else
{
lean_inc(v_map_836_);
lean_dec(v_o_833_);
v___x_839_ = lean_box(0);
v_isShared_840_ = v_isSharedCheck_851_;
goto v_resetjp_838_;
}
v_resetjp_838_:
{
lean_object* v___x_841_; lean_object* v___x_842_; 
v___x_841_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_841_, 0, v_v_835_);
lean_inc(v_k_834_);
v___x_842_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_834_, v___x_841_, v_map_836_);
if (v_hasTrace_837_ == 0)
{
lean_object* v___x_843_; uint8_t v___x_844_; lean_object* v___x_846_; 
v___x_843_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__1));
v___x_844_ = l_Lean_Name_isPrefixOf(v___x_843_, v_k_834_);
lean_dec(v_k_834_);
if (v_isShared_840_ == 0)
{
lean_ctor_set(v___x_839_, 0, v___x_842_);
v___x_846_ = v___x_839_;
goto v_reusejp_845_;
}
else
{
lean_object* v_reuseFailAlloc_847_; 
v_reuseFailAlloc_847_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_847_, 0, v___x_842_);
v___x_846_ = v_reuseFailAlloc_847_;
goto v_reusejp_845_;
}
v_reusejp_845_:
{
lean_ctor_set_uint8(v___x_846_, sizeof(void*)*1, v___x_844_);
return v___x_846_;
}
}
else
{
lean_object* v___x_849_; 
lean_dec(v_k_834_);
if (v_isShared_840_ == 0)
{
lean_ctor_set(v___x_839_, 0, v___x_842_);
v___x_849_ = v___x_839_;
goto v_reusejp_848_;
}
else
{
lean_object* v_reuseFailAlloc_850_; 
v_reuseFailAlloc_850_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_850_, 0, v___x_842_);
lean_ctor_set_uint8(v_reuseFailAlloc_850_, sizeof(void*)*1, v_hasTrace_837_);
v___x_849_ = v_reuseFailAlloc_850_;
goto v_reusejp_848_;
}
v_reusejp_848_:
{
return v___x_849_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1_spec__1___boxed(lean_object* v_o_852_, lean_object* v_k_853_, lean_object* v_v_854_){
_start:
{
uint8_t v_v_boxed_855_; lean_object* v_res_856_; 
v_v_boxed_855_ = lean_unbox(v_v_854_);
v_res_856_ = l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1_spec__1(v_o_852_, v_k_853_, v_v_boxed_855_);
return v_res_856_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1(lean_object* v_opts_857_, lean_object* v_opt_858_, uint8_t v_val_859_){
_start:
{
lean_object* v_name_860_; lean_object* v___x_861_; 
v_name_860_ = lean_ctor_get(v_opt_858_, 0);
lean_inc(v_name_860_);
lean_dec_ref(v_opt_858_);
v___x_861_ = l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1_spec__1(v_opts_857_, v_name_860_, v_val_859_);
return v___x_861_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1___boxed(lean_object* v_opts_862_, lean_object* v_opt_863_, lean_object* v_val_864_){
_start:
{
uint8_t v_val_boxed_865_; lean_object* v_res_866_; 
v_val_boxed_865_ = lean_unbox(v_val_864_);
v_res_866_ = l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1(v_opts_862_, v_opt_863_, v_val_boxed_865_);
return v_res_866_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2_spec__3(lean_object* v_o_867_, lean_object* v_k_868_, lean_object* v_v_869_){
_start:
{
lean_object* v_map_870_; uint8_t v_hasTrace_871_; lean_object* v___x_873_; uint8_t v_isShared_874_; uint8_t v_isSharedCheck_885_; 
v_map_870_ = lean_ctor_get(v_o_867_, 0);
v_hasTrace_871_ = lean_ctor_get_uint8(v_o_867_, sizeof(void*)*1);
v_isSharedCheck_885_ = !lean_is_exclusive(v_o_867_);
if (v_isSharedCheck_885_ == 0)
{
v___x_873_ = v_o_867_;
v_isShared_874_ = v_isSharedCheck_885_;
goto v_resetjp_872_;
}
else
{
lean_inc(v_map_870_);
lean_dec(v_o_867_);
v___x_873_ = lean_box(0);
v_isShared_874_ = v_isSharedCheck_885_;
goto v_resetjp_872_;
}
v_resetjp_872_:
{
lean_object* v___x_875_; lean_object* v___x_876_; 
v___x_875_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_875_, 0, v_v_869_);
lean_inc(v_k_868_);
v___x_876_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_868_, v___x_875_, v_map_870_);
if (v_hasTrace_871_ == 0)
{
lean_object* v___x_877_; uint8_t v___x_878_; lean_object* v___x_880_; 
v___x_877_ = ((lean_object*)(l_Lean_Options_set___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__0___closed__1));
v___x_878_ = l_Lean_Name_isPrefixOf(v___x_877_, v_k_868_);
lean_dec(v_k_868_);
if (v_isShared_874_ == 0)
{
lean_ctor_set(v___x_873_, 0, v___x_876_);
v___x_880_ = v___x_873_;
goto v_reusejp_879_;
}
else
{
lean_object* v_reuseFailAlloc_881_; 
v_reuseFailAlloc_881_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_881_, 0, v___x_876_);
v___x_880_ = v_reuseFailAlloc_881_;
goto v_reusejp_879_;
}
v_reusejp_879_:
{
lean_ctor_set_uint8(v___x_880_, sizeof(void*)*1, v___x_878_);
return v___x_880_;
}
}
else
{
lean_object* v___x_883_; 
lean_dec(v_k_868_);
if (v_isShared_874_ == 0)
{
lean_ctor_set(v___x_873_, 0, v___x_876_);
v___x_883_ = v___x_873_;
goto v_reusejp_882_;
}
else
{
lean_object* v_reuseFailAlloc_884_; 
v_reuseFailAlloc_884_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_884_, 0, v___x_876_);
lean_ctor_set_uint8(v_reuseFailAlloc_884_, sizeof(void*)*1, v_hasTrace_871_);
v___x_883_ = v_reuseFailAlloc_884_;
goto v_reusejp_882_;
}
v_reusejp_882_:
{
return v___x_883_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2(lean_object* v_opts_886_, lean_object* v_opt_887_, lean_object* v_val_888_){
_start:
{
lean_object* v_name_889_; lean_object* v___x_890_; 
v_name_889_ = lean_ctor_get(v_opt_887_, 0);
lean_inc(v_name_889_);
lean_dec_ref(v_opt_887_);
v___x_890_ = l_Lean_Options_set___at___00Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2_spec__3(v_opts_886_, v_name_889_, v_val_888_);
return v___x_890_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__28(void){
_start:
{
lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; 
v___x_919_ = l_System_Platform_numBits;
v___x_920_ = lean_unsigned_to_nat(2u);
v___x_921_ = lean_nat_pow(v___x_920_, v___x_919_);
return v___x_921_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1(void){
_start:
{
uint32_t v___x_931_; lean_object* v___x_932_; 
v___x_931_ = 0;
v___x_932_ = lean_box_uint32(v___x_931_);
return v___x_932_;
}
}
LEAN_EXPORT lean_object* lean_shell_options_process(lean_object* v_opts_933_, uint32_t v_opt_934_, lean_object* v_optArg_x3f_935_){
_start:
{
uint32_t v___x_937_; uint8_t v___x_938_; 
v___x_937_ = 101;
v___x_938_ = lean_uint32_dec_eq(v_opt_934_, v___x_937_);
if (v___x_938_ == 0)
{
uint32_t v___x_939_; uint8_t v___x_940_; 
v___x_939_ = 106;
v___x_940_ = lean_uint32_dec_eq(v_opt_934_, v___x_939_);
if (v___x_940_ == 0)
{
uint32_t v___x_941_; uint8_t v___x_942_; 
v___x_941_ = 118;
v___x_942_ = lean_uint32_dec_eq(v_opt_934_, v___x_941_);
if (v___x_942_ == 0)
{
uint32_t v___x_943_; uint8_t v___x_944_; 
v___x_943_ = 86;
v___x_944_ = lean_uint32_dec_eq(v_opt_934_, v___x_943_);
if (v___x_944_ == 0)
{
uint32_t v___x_945_; uint8_t v___x_946_; 
v___x_945_ = 103;
v___x_946_ = lean_uint32_dec_eq(v_opt_934_, v___x_945_);
if (v___x_946_ == 0)
{
uint32_t v___x_947_; uint8_t v___x_948_; 
v___x_947_ = 104;
v___x_948_ = lean_uint32_dec_eq(v_opt_934_, v___x_947_);
if (v___x_948_ == 0)
{
uint32_t v___x_949_; uint8_t v___x_950_; 
v___x_949_ = 102;
v___x_950_ = lean_uint32_dec_eq(v_opt_934_, v___x_949_);
if (v___x_950_ == 0)
{
uint32_t v___x_951_; uint8_t v___x_952_; 
v___x_951_ = 99;
v___x_952_ = lean_uint32_dec_eq(v_opt_934_, v___x_951_);
if (v___x_952_ == 0)
{
uint32_t v___x_953_; uint8_t v___x_954_; 
v___x_953_ = 98;
v___x_954_ = lean_uint32_dec_eq(v_opt_934_, v___x_953_);
if (v___x_954_ == 0)
{
uint32_t v___x_955_; uint8_t v___x_956_; 
v___x_955_ = 115;
v___x_956_ = lean_uint32_dec_eq(v_opt_934_, v___x_955_);
if (v___x_956_ == 0)
{
uint32_t v___x_957_; uint8_t v___x_958_; 
v___x_957_ = 73;
v___x_958_ = lean_uint32_dec_eq(v_opt_934_, v___x_957_);
if (v___x_958_ == 0)
{
uint32_t v___x_959_; uint8_t v___x_960_; 
v___x_959_ = 114;
v___x_960_ = lean_uint32_dec_eq(v_opt_934_, v___x_959_);
if (v___x_960_ == 0)
{
uint32_t v___x_961_; uint8_t v___x_962_; 
v___x_961_ = 111;
v___x_962_ = lean_uint32_dec_eq(v_opt_934_, v___x_961_);
if (v___x_962_ == 0)
{
uint32_t v___x_963_; uint8_t v___x_964_; 
v___x_963_ = 105;
v___x_964_ = lean_uint32_dec_eq(v_opt_934_, v___x_963_);
if (v___x_964_ == 0)
{
uint32_t v___x_965_; uint8_t v___x_966_; 
v___x_965_ = 82;
v___x_966_ = lean_uint32_dec_eq(v_opt_934_, v___x_965_);
if (v___x_966_ == 0)
{
uint32_t v___x_967_; uint8_t v___x_968_; 
v___x_967_ = 77;
v___x_968_ = lean_uint32_dec_eq(v_opt_934_, v___x_967_);
if (v___x_968_ == 0)
{
uint32_t v___x_969_; uint8_t v___x_970_; 
v___x_969_ = 84;
v___x_970_ = lean_uint32_dec_eq(v_opt_934_, v___x_969_);
if (v___x_970_ == 0)
{
uint32_t v___x_971_; uint8_t v___x_972_; 
v___x_971_ = 116;
v___x_972_ = lean_uint32_dec_eq(v_opt_934_, v___x_971_);
if (v___x_972_ == 0)
{
uint32_t v___x_973_; uint8_t v___x_974_; 
v___x_973_ = 113;
v___x_974_ = lean_uint32_dec_eq(v_opt_934_, v___x_973_);
if (v___x_974_ == 0)
{
uint32_t v___x_975_; uint8_t v___x_976_; 
v___x_975_ = 100;
v___x_976_ = lean_uint32_dec_eq(v_opt_934_, v___x_975_);
if (v___x_976_ == 0)
{
uint32_t v___x_977_; uint8_t v___x_978_; 
v___x_977_ = 79;
v___x_978_ = lean_uint32_dec_eq(v_opt_934_, v___x_977_);
if (v___x_978_ == 0)
{
uint32_t v___x_979_; uint8_t v___x_980_; 
v___x_979_ = 78;
v___x_980_ = lean_uint32_dec_eq(v_opt_934_, v___x_979_);
if (v___x_980_ == 0)
{
uint32_t v___x_981_; uint8_t v___x_982_; 
v___x_981_ = 74;
v___x_982_ = lean_uint32_dec_eq(v_opt_934_, v___x_981_);
if (v___x_982_ == 0)
{
uint32_t v___x_983_; uint8_t v___x_984_; 
v___x_983_ = 97;
v___x_984_ = lean_uint32_dec_eq(v_opt_934_, v___x_983_);
if (v___x_984_ == 0)
{
uint32_t v___x_985_; uint8_t v___x_986_; 
v___x_985_ = 120;
v___x_986_ = lean_uint32_dec_eq(v_opt_934_, v___x_985_);
if (v___x_986_ == 0)
{
uint32_t v___x_987_; uint8_t v___x_988_; 
v___x_987_ = 76;
v___x_988_ = lean_uint32_dec_eq(v_opt_934_, v___x_987_);
if (v___x_988_ == 0)
{
uint32_t v___x_989_; uint8_t v___x_990_; 
v___x_989_ = 68;
v___x_990_ = lean_uint32_dec_eq(v_opt_934_, v___x_989_);
if (v___x_990_ == 0)
{
uint32_t v___x_991_; uint8_t v___x_992_; 
v___x_991_ = 83;
v___x_992_ = lean_uint32_dec_eq(v_opt_934_, v___x_991_);
if (v___x_992_ == 0)
{
uint32_t v___x_993_; uint8_t v___x_994_; 
v___x_993_ = 87;
v___x_994_ = lean_uint32_dec_eq(v_opt_934_, v___x_993_);
if (v___x_994_ == 0)
{
uint32_t v___x_995_; uint8_t v___x_996_; 
v___x_995_ = 80;
v___x_996_ = lean_uint32_dec_eq(v_opt_934_, v___x_995_);
if (v___x_996_ == 0)
{
lean_object* v___y_1004_; uint32_t v___x_1025_; uint8_t v___x_1026_; 
v___x_1025_ = 66;
v___x_1026_ = lean_uint32_dec_eq(v_opt_934_, v___x_1025_);
if (v___x_1026_ == 0)
{
uint32_t v___x_1027_; uint8_t v___x_1028_; 
v___x_1027_ = 112;
v___x_1028_ = lean_uint32_dec_eq(v_opt_934_, v___x_1027_);
if (v___x_1028_ == 0)
{
uint32_t v___x_1029_; uint8_t v___x_1030_; 
v___x_1029_ = 108;
v___x_1030_ = lean_uint32_dec_eq(v_opt_934_, v___x_1029_);
if (v___x_1030_ == 0)
{
uint32_t v___x_1031_; uint8_t v___x_1032_; 
v___x_1031_ = 117;
v___x_1032_ = lean_uint32_dec_eq(v_opt_934_, v___x_1031_);
if (v___x_1032_ == 0)
{
uint32_t v___x_1033_; uint8_t v___x_1034_; 
v___x_1033_ = 69;
v___x_1034_ = lean_uint32_dec_eq(v_opt_934_, v___x_1033_);
if (v___x_1034_ == 0)
{
uint32_t v___x_1035_; uint8_t v___x_1036_; 
v___x_1035_ = 89;
v___x_1036_ = lean_uint32_dec_eq(v_opt_934_, v___x_1035_);
if (v___x_1036_ == 0)
{
uint32_t v___x_1037_; uint8_t v___x_1038_; 
v___x_1037_ = 90;
v___x_1038_ = lean_uint32_dec_eq(v_opt_934_, v___x_1037_);
if (v___x_1038_ == 0)
{
uint32_t v___x_1039_; uint8_t v___x_1040_; 
v___x_1039_ = 72;
v___x_1040_ = lean_uint32_dec_eq(v_opt_934_, v___x_1039_);
if (v___x_1040_ == 0)
{
lean_dec(v_optArg_x3f_935_);
lean_dec_ref(v_opts_933_);
goto v___jp_1022_;
}
else
{
lean_object* v___x_1047_; lean_object* v___x_1048_; 
v___x_1047_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__1));
v___x_1048_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_1047_, v_optArg_x3f_935_);
if (lean_obj_tag(v___x_1048_) == 0)
{
lean_object* v_a_1049_; lean_object* v___x_1051_; uint8_t v_isShared_1052_; uint8_t v_isSharedCheck_1089_; 
v_a_1049_ = lean_ctor_get(v___x_1048_, 0);
v_isSharedCheck_1089_ = !lean_is_exclusive(v___x_1048_);
if (v_isSharedCheck_1089_ == 0)
{
v___x_1051_ = v___x_1048_;
v_isShared_1052_ = v_isSharedCheck_1089_;
goto v_resetjp_1050_;
}
else
{
lean_inc(v_a_1049_);
lean_dec(v___x_1048_);
v___x_1051_ = lean_box(0);
v_isShared_1052_ = v_isSharedCheck_1089_;
goto v_resetjp_1050_;
}
v_resetjp_1050_:
{
lean_object* v_leanOpts_1053_; lean_object* v_forwardedArgs_1054_; uint8_t v_component_1055_; uint8_t v_printPrefix_1056_; uint8_t v_printLibDir_1057_; uint8_t v_useStdin_1058_; uint8_t v_onlyDeps_1059_; uint8_t v_onlySrcDeps_1060_; uint8_t v_depsJson_1061_; lean_object* v_opts_1062_; uint32_t v_trustLevel_1063_; uint32_t v_numThreads_1064_; lean_object* v_rootDir_x3f_1065_; lean_object* v_setupFileName_x3f_1066_; lean_object* v_oleanFileName_x3f_1067_; lean_object* v_ileanFileName_x3f_1068_; lean_object* v_cFileName_x3f_1069_; lean_object* v_bcFileName_x3f_1070_; uint8_t v_jsonOutput_1071_; lean_object* v_errorOnKinds_1072_; uint8_t v_printStats_1073_; uint8_t v_run_1074_; lean_object* v_incrSaveFileName_x3f_1075_; lean_object* v_incrLoadFileName_x3f_1076_; lean_object* v___x_1078_; uint8_t v_isShared_1079_; uint8_t v_isSharedCheck_1087_; 
v_leanOpts_1053_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_1054_ = lean_ctor_get(v_opts_933_, 1);
v_component_1055_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_1056_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_1057_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_1058_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_1059_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1060_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_1061_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_1062_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_1063_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_1064_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1065_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_1066_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_1067_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_1068_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_1069_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_1070_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_1071_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_1072_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_1073_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_1074_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1075_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_1076_ = lean_ctor_get(v_opts_933_, 11);
v_isSharedCheck_1087_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_1087_ == 0)
{
lean_object* v_unused_1088_; 
v_unused_1088_ = lean_ctor_get(v_opts_933_, 12);
lean_dec(v_unused_1088_);
v___x_1078_ = v_opts_933_;
v_isShared_1079_ = v_isSharedCheck_1087_;
goto v_resetjp_1077_;
}
else
{
lean_inc(v_incrLoadFileName_x3f_1076_);
lean_inc(v_incrSaveFileName_x3f_1075_);
lean_inc(v_errorOnKinds_1072_);
lean_inc(v_bcFileName_x3f_1070_);
lean_inc(v_cFileName_x3f_1069_);
lean_inc(v_ileanFileName_x3f_1068_);
lean_inc(v_oleanFileName_x3f_1067_);
lean_inc(v_setupFileName_x3f_1066_);
lean_inc(v_rootDir_x3f_1065_);
lean_inc(v_opts_1062_);
lean_inc(v_forwardedArgs_1054_);
lean_inc(v_leanOpts_1053_);
lean_dec(v_opts_933_);
v___x_1078_ = lean_box(0);
v_isShared_1079_ = v_isSharedCheck_1087_;
goto v_resetjp_1077_;
}
v_resetjp_1077_:
{
lean_object* v___x_1080_; lean_object* v___x_1082_; 
v___x_1080_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1080_, 0, v_a_1049_);
if (v_isShared_1079_ == 0)
{
lean_ctor_set(v___x_1078_, 12, v___x_1080_);
v___x_1082_ = v___x_1078_;
goto v_reusejp_1081_;
}
else
{
lean_object* v_reuseFailAlloc_1086_; 
v_reuseFailAlloc_1086_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1086_, 0, v_leanOpts_1053_);
lean_ctor_set(v_reuseFailAlloc_1086_, 1, v_forwardedArgs_1054_);
lean_ctor_set(v_reuseFailAlloc_1086_, 2, v_opts_1062_);
lean_ctor_set(v_reuseFailAlloc_1086_, 3, v_rootDir_x3f_1065_);
lean_ctor_set(v_reuseFailAlloc_1086_, 4, v_setupFileName_x3f_1066_);
lean_ctor_set(v_reuseFailAlloc_1086_, 5, v_oleanFileName_x3f_1067_);
lean_ctor_set(v_reuseFailAlloc_1086_, 6, v_ileanFileName_x3f_1068_);
lean_ctor_set(v_reuseFailAlloc_1086_, 7, v_cFileName_x3f_1069_);
lean_ctor_set(v_reuseFailAlloc_1086_, 8, v_bcFileName_x3f_1070_);
lean_ctor_set(v_reuseFailAlloc_1086_, 9, v_errorOnKinds_1072_);
lean_ctor_set(v_reuseFailAlloc_1086_, 10, v_incrSaveFileName_x3f_1075_);
lean_ctor_set(v_reuseFailAlloc_1086_, 11, v_incrLoadFileName_x3f_1076_);
lean_ctor_set(v_reuseFailAlloc_1086_, 12, v___x_1080_);
lean_ctor_set_uint8(v_reuseFailAlloc_1086_, sizeof(void*)*13 + 8, v_component_1055_);
lean_ctor_set_uint8(v_reuseFailAlloc_1086_, sizeof(void*)*13 + 9, v_printPrefix_1056_);
lean_ctor_set_uint8(v_reuseFailAlloc_1086_, sizeof(void*)*13 + 10, v_printLibDir_1057_);
lean_ctor_set_uint8(v_reuseFailAlloc_1086_, sizeof(void*)*13 + 11, v_useStdin_1058_);
lean_ctor_set_uint8(v_reuseFailAlloc_1086_, sizeof(void*)*13 + 12, v_onlyDeps_1059_);
lean_ctor_set_uint8(v_reuseFailAlloc_1086_, sizeof(void*)*13 + 13, v_onlySrcDeps_1060_);
lean_ctor_set_uint8(v_reuseFailAlloc_1086_, sizeof(void*)*13 + 14, v_depsJson_1061_);
lean_ctor_set_uint32(v_reuseFailAlloc_1086_, sizeof(void*)*13, v_trustLevel_1063_);
lean_ctor_set_uint32(v_reuseFailAlloc_1086_, sizeof(void*)*13 + 4, v_numThreads_1064_);
lean_ctor_set_uint8(v_reuseFailAlloc_1086_, sizeof(void*)*13 + 15, v_jsonOutput_1071_);
lean_ctor_set_uint8(v_reuseFailAlloc_1086_, sizeof(void*)*13 + 16, v_printStats_1073_);
lean_ctor_set_uint8(v_reuseFailAlloc_1086_, sizeof(void*)*13 + 17, v_run_1074_);
v___x_1082_ = v_reuseFailAlloc_1086_;
goto v_reusejp_1081_;
}
v_reusejp_1081_:
{
lean_object* v___x_1084_; 
if (v_isShared_1052_ == 0)
{
lean_ctor_set(v___x_1051_, 0, v___x_1082_);
v___x_1084_ = v___x_1051_;
goto v_reusejp_1083_;
}
else
{
lean_object* v_reuseFailAlloc_1085_; 
v_reuseFailAlloc_1085_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1085_, 0, v___x_1082_);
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
}
else
{
lean_object* v_a_1090_; lean_object* v___x_1094_; lean_object* v___x_1095_; 
lean_dec_ref(v_opts_933_);
v_a_1090_ = lean_ctor_get(v___x_1048_, 0);
lean_inc(v_a_1090_);
lean_dec_ref_known(v___x_1048_, 1);
v___x_1094_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1095_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1094_);
lean_dec_ref(v___x_1095_);
goto v___jp_1091_;
v___jp_1091_:
{
lean_object* v___x_1092_; lean_object* v___x_1093_; 
v___x_1092_ = lean_io_error_to_string(v_a_1090_);
v___x_1093_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1092_);
lean_dec_ref(v___x_1093_);
goto v___jp_1044_;
}
}
v___jp_1041_:
{
lean_object* v___x_1042_; lean_object* v___x_1043_; 
v___x_1042_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1043_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1043_, 0, v___x_1042_);
return v___x_1043_;
}
v___jp_1044_:
{
lean_object* v___x_1045_; lean_object* v___x_1046_; 
v___x_1045_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1046_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1045_);
lean_dec_ref(v___x_1046_);
goto v___jp_1041_;
}
}
}
else
{
lean_object* v___x_1102_; lean_object* v___x_1103_; 
v___x_1102_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__2));
v___x_1103_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_1102_, v_optArg_x3f_935_);
if (lean_obj_tag(v___x_1103_) == 0)
{
lean_object* v_a_1104_; lean_object* v___x_1106_; uint8_t v_isShared_1107_; uint8_t v_isSharedCheck_1144_; 
v_a_1104_ = lean_ctor_get(v___x_1103_, 0);
v_isSharedCheck_1144_ = !lean_is_exclusive(v___x_1103_);
if (v_isSharedCheck_1144_ == 0)
{
v___x_1106_ = v___x_1103_;
v_isShared_1107_ = v_isSharedCheck_1144_;
goto v_resetjp_1105_;
}
else
{
lean_inc(v_a_1104_);
lean_dec(v___x_1103_);
v___x_1106_ = lean_box(0);
v_isShared_1107_ = v_isSharedCheck_1144_;
goto v_resetjp_1105_;
}
v_resetjp_1105_:
{
lean_object* v_leanOpts_1108_; lean_object* v_forwardedArgs_1109_; uint8_t v_component_1110_; uint8_t v_printPrefix_1111_; uint8_t v_printLibDir_1112_; uint8_t v_useStdin_1113_; uint8_t v_onlyDeps_1114_; uint8_t v_onlySrcDeps_1115_; uint8_t v_depsJson_1116_; lean_object* v_opts_1117_; uint32_t v_trustLevel_1118_; uint32_t v_numThreads_1119_; lean_object* v_rootDir_x3f_1120_; lean_object* v_setupFileName_x3f_1121_; lean_object* v_oleanFileName_x3f_1122_; lean_object* v_ileanFileName_x3f_1123_; lean_object* v_cFileName_x3f_1124_; lean_object* v_bcFileName_x3f_1125_; uint8_t v_jsonOutput_1126_; lean_object* v_errorOnKinds_1127_; uint8_t v_printStats_1128_; uint8_t v_run_1129_; lean_object* v_incrSaveFileName_x3f_1130_; lean_object* v_incrHeaderSaveFileName_x3f_1131_; lean_object* v___x_1133_; uint8_t v_isShared_1134_; uint8_t v_isSharedCheck_1142_; 
v_leanOpts_1108_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_1109_ = lean_ctor_get(v_opts_933_, 1);
v_component_1110_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_1111_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_1112_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_1113_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_1114_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1115_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_1116_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_1117_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_1118_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_1119_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1120_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_1121_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_1122_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_1123_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_1124_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_1125_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_1126_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_1127_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_1128_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_1129_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1130_ = lean_ctor_get(v_opts_933_, 10);
v_incrHeaderSaveFileName_x3f_1131_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_1142_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_1142_ == 0)
{
lean_object* v_unused_1143_; 
v_unused_1143_ = lean_ctor_get(v_opts_933_, 11);
lean_dec(v_unused_1143_);
v___x_1133_ = v_opts_933_;
v_isShared_1134_ = v_isSharedCheck_1142_;
goto v_resetjp_1132_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1131_);
lean_inc(v_incrSaveFileName_x3f_1130_);
lean_inc(v_errorOnKinds_1127_);
lean_inc(v_bcFileName_x3f_1125_);
lean_inc(v_cFileName_x3f_1124_);
lean_inc(v_ileanFileName_x3f_1123_);
lean_inc(v_oleanFileName_x3f_1122_);
lean_inc(v_setupFileName_x3f_1121_);
lean_inc(v_rootDir_x3f_1120_);
lean_inc(v_opts_1117_);
lean_inc(v_forwardedArgs_1109_);
lean_inc(v_leanOpts_1108_);
lean_dec(v_opts_933_);
v___x_1133_ = lean_box(0);
v_isShared_1134_ = v_isSharedCheck_1142_;
goto v_resetjp_1132_;
}
v_resetjp_1132_:
{
lean_object* v___x_1135_; lean_object* v___x_1137_; 
v___x_1135_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1135_, 0, v_a_1104_);
if (v_isShared_1134_ == 0)
{
lean_ctor_set(v___x_1133_, 11, v___x_1135_);
v___x_1137_ = v___x_1133_;
goto v_reusejp_1136_;
}
else
{
lean_object* v_reuseFailAlloc_1141_; 
v_reuseFailAlloc_1141_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1141_, 0, v_leanOpts_1108_);
lean_ctor_set(v_reuseFailAlloc_1141_, 1, v_forwardedArgs_1109_);
lean_ctor_set(v_reuseFailAlloc_1141_, 2, v_opts_1117_);
lean_ctor_set(v_reuseFailAlloc_1141_, 3, v_rootDir_x3f_1120_);
lean_ctor_set(v_reuseFailAlloc_1141_, 4, v_setupFileName_x3f_1121_);
lean_ctor_set(v_reuseFailAlloc_1141_, 5, v_oleanFileName_x3f_1122_);
lean_ctor_set(v_reuseFailAlloc_1141_, 6, v_ileanFileName_x3f_1123_);
lean_ctor_set(v_reuseFailAlloc_1141_, 7, v_cFileName_x3f_1124_);
lean_ctor_set(v_reuseFailAlloc_1141_, 8, v_bcFileName_x3f_1125_);
lean_ctor_set(v_reuseFailAlloc_1141_, 9, v_errorOnKinds_1127_);
lean_ctor_set(v_reuseFailAlloc_1141_, 10, v_incrSaveFileName_x3f_1130_);
lean_ctor_set(v_reuseFailAlloc_1141_, 11, v___x_1135_);
lean_ctor_set(v_reuseFailAlloc_1141_, 12, v_incrHeaderSaveFileName_x3f_1131_);
lean_ctor_set_uint8(v_reuseFailAlloc_1141_, sizeof(void*)*13 + 8, v_component_1110_);
lean_ctor_set_uint8(v_reuseFailAlloc_1141_, sizeof(void*)*13 + 9, v_printPrefix_1111_);
lean_ctor_set_uint8(v_reuseFailAlloc_1141_, sizeof(void*)*13 + 10, v_printLibDir_1112_);
lean_ctor_set_uint8(v_reuseFailAlloc_1141_, sizeof(void*)*13 + 11, v_useStdin_1113_);
lean_ctor_set_uint8(v_reuseFailAlloc_1141_, sizeof(void*)*13 + 12, v_onlyDeps_1114_);
lean_ctor_set_uint8(v_reuseFailAlloc_1141_, sizeof(void*)*13 + 13, v_onlySrcDeps_1115_);
lean_ctor_set_uint8(v_reuseFailAlloc_1141_, sizeof(void*)*13 + 14, v_depsJson_1116_);
lean_ctor_set_uint32(v_reuseFailAlloc_1141_, sizeof(void*)*13, v_trustLevel_1118_);
lean_ctor_set_uint32(v_reuseFailAlloc_1141_, sizeof(void*)*13 + 4, v_numThreads_1119_);
lean_ctor_set_uint8(v_reuseFailAlloc_1141_, sizeof(void*)*13 + 15, v_jsonOutput_1126_);
lean_ctor_set_uint8(v_reuseFailAlloc_1141_, sizeof(void*)*13 + 16, v_printStats_1128_);
lean_ctor_set_uint8(v_reuseFailAlloc_1141_, sizeof(void*)*13 + 17, v_run_1129_);
v___x_1137_ = v_reuseFailAlloc_1141_;
goto v_reusejp_1136_;
}
v_reusejp_1136_:
{
lean_object* v___x_1139_; 
if (v_isShared_1107_ == 0)
{
lean_ctor_set(v___x_1106_, 0, v___x_1137_);
v___x_1139_ = v___x_1106_;
goto v_reusejp_1138_;
}
else
{
lean_object* v_reuseFailAlloc_1140_; 
v_reuseFailAlloc_1140_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1140_, 0, v___x_1137_);
v___x_1139_ = v_reuseFailAlloc_1140_;
goto v_reusejp_1138_;
}
v_reusejp_1138_:
{
return v___x_1139_;
}
}
}
}
}
else
{
lean_object* v_a_1145_; lean_object* v___x_1149_; lean_object* v___x_1150_; 
lean_dec_ref(v_opts_933_);
v_a_1145_ = lean_ctor_get(v___x_1103_, 0);
lean_inc(v_a_1145_);
lean_dec_ref_known(v___x_1103_, 1);
v___x_1149_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1150_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1149_);
lean_dec_ref(v___x_1150_);
goto v___jp_1146_;
v___jp_1146_:
{
lean_object* v___x_1147_; lean_object* v___x_1148_; 
v___x_1147_ = lean_io_error_to_string(v_a_1145_);
v___x_1148_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1147_);
lean_dec_ref(v___x_1148_);
goto v___jp_1099_;
}
}
v___jp_1096_:
{
lean_object* v___x_1097_; lean_object* v___x_1098_; 
v___x_1097_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1098_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1098_, 0, v___x_1097_);
return v___x_1098_;
}
v___jp_1099_:
{
lean_object* v___x_1100_; lean_object* v___x_1101_; 
v___x_1100_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1101_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1100_);
lean_dec_ref(v___x_1101_);
goto v___jp_1096_;
}
}
}
else
{
lean_object* v___x_1157_; lean_object* v___x_1158_; 
v___x_1157_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__3));
v___x_1158_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_1157_, v_optArg_x3f_935_);
if (lean_obj_tag(v___x_1158_) == 0)
{
lean_object* v_a_1159_; lean_object* v___x_1161_; uint8_t v_isShared_1162_; uint8_t v_isSharedCheck_1199_; 
v_a_1159_ = lean_ctor_get(v___x_1158_, 0);
v_isSharedCheck_1199_ = !lean_is_exclusive(v___x_1158_);
if (v_isSharedCheck_1199_ == 0)
{
v___x_1161_ = v___x_1158_;
v_isShared_1162_ = v_isSharedCheck_1199_;
goto v_resetjp_1160_;
}
else
{
lean_inc(v_a_1159_);
lean_dec(v___x_1158_);
v___x_1161_ = lean_box(0);
v_isShared_1162_ = v_isSharedCheck_1199_;
goto v_resetjp_1160_;
}
v_resetjp_1160_:
{
lean_object* v_leanOpts_1163_; lean_object* v_forwardedArgs_1164_; uint8_t v_component_1165_; uint8_t v_printPrefix_1166_; uint8_t v_printLibDir_1167_; uint8_t v_useStdin_1168_; uint8_t v_onlyDeps_1169_; uint8_t v_onlySrcDeps_1170_; uint8_t v_depsJson_1171_; lean_object* v_opts_1172_; uint32_t v_trustLevel_1173_; uint32_t v_numThreads_1174_; lean_object* v_rootDir_x3f_1175_; lean_object* v_setupFileName_x3f_1176_; lean_object* v_oleanFileName_x3f_1177_; lean_object* v_ileanFileName_x3f_1178_; lean_object* v_cFileName_x3f_1179_; lean_object* v_bcFileName_x3f_1180_; uint8_t v_jsonOutput_1181_; lean_object* v_errorOnKinds_1182_; uint8_t v_printStats_1183_; uint8_t v_run_1184_; lean_object* v_incrLoadFileName_x3f_1185_; lean_object* v_incrHeaderSaveFileName_x3f_1186_; lean_object* v___x_1188_; uint8_t v_isShared_1189_; uint8_t v_isSharedCheck_1197_; 
v_leanOpts_1163_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_1164_ = lean_ctor_get(v_opts_933_, 1);
v_component_1165_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_1166_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_1167_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_1168_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_1169_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1170_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_1171_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_1172_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_1173_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_1174_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1175_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_1176_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_1177_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_1178_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_1179_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_1180_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_1181_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_1182_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_1183_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_1184_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrLoadFileName_x3f_1185_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_1186_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_1197_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_1197_ == 0)
{
lean_object* v_unused_1198_; 
v_unused_1198_ = lean_ctor_get(v_opts_933_, 10);
lean_dec(v_unused_1198_);
v___x_1188_ = v_opts_933_;
v_isShared_1189_ = v_isSharedCheck_1197_;
goto v_resetjp_1187_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1186_);
lean_inc(v_incrLoadFileName_x3f_1185_);
lean_inc(v_errorOnKinds_1182_);
lean_inc(v_bcFileName_x3f_1180_);
lean_inc(v_cFileName_x3f_1179_);
lean_inc(v_ileanFileName_x3f_1178_);
lean_inc(v_oleanFileName_x3f_1177_);
lean_inc(v_setupFileName_x3f_1176_);
lean_inc(v_rootDir_x3f_1175_);
lean_inc(v_opts_1172_);
lean_inc(v_forwardedArgs_1164_);
lean_inc(v_leanOpts_1163_);
lean_dec(v_opts_933_);
v___x_1188_ = lean_box(0);
v_isShared_1189_ = v_isSharedCheck_1197_;
goto v_resetjp_1187_;
}
v_resetjp_1187_:
{
lean_object* v___x_1190_; lean_object* v___x_1192_; 
v___x_1190_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1190_, 0, v_a_1159_);
if (v_isShared_1189_ == 0)
{
lean_ctor_set(v___x_1188_, 10, v___x_1190_);
v___x_1192_ = v___x_1188_;
goto v_reusejp_1191_;
}
else
{
lean_object* v_reuseFailAlloc_1196_; 
v_reuseFailAlloc_1196_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1196_, 0, v_leanOpts_1163_);
lean_ctor_set(v_reuseFailAlloc_1196_, 1, v_forwardedArgs_1164_);
lean_ctor_set(v_reuseFailAlloc_1196_, 2, v_opts_1172_);
lean_ctor_set(v_reuseFailAlloc_1196_, 3, v_rootDir_x3f_1175_);
lean_ctor_set(v_reuseFailAlloc_1196_, 4, v_setupFileName_x3f_1176_);
lean_ctor_set(v_reuseFailAlloc_1196_, 5, v_oleanFileName_x3f_1177_);
lean_ctor_set(v_reuseFailAlloc_1196_, 6, v_ileanFileName_x3f_1178_);
lean_ctor_set(v_reuseFailAlloc_1196_, 7, v_cFileName_x3f_1179_);
lean_ctor_set(v_reuseFailAlloc_1196_, 8, v_bcFileName_x3f_1180_);
lean_ctor_set(v_reuseFailAlloc_1196_, 9, v_errorOnKinds_1182_);
lean_ctor_set(v_reuseFailAlloc_1196_, 10, v___x_1190_);
lean_ctor_set(v_reuseFailAlloc_1196_, 11, v_incrLoadFileName_x3f_1185_);
lean_ctor_set(v_reuseFailAlloc_1196_, 12, v_incrHeaderSaveFileName_x3f_1186_);
lean_ctor_set_uint8(v_reuseFailAlloc_1196_, sizeof(void*)*13 + 8, v_component_1165_);
lean_ctor_set_uint8(v_reuseFailAlloc_1196_, sizeof(void*)*13 + 9, v_printPrefix_1166_);
lean_ctor_set_uint8(v_reuseFailAlloc_1196_, sizeof(void*)*13 + 10, v_printLibDir_1167_);
lean_ctor_set_uint8(v_reuseFailAlloc_1196_, sizeof(void*)*13 + 11, v_useStdin_1168_);
lean_ctor_set_uint8(v_reuseFailAlloc_1196_, sizeof(void*)*13 + 12, v_onlyDeps_1169_);
lean_ctor_set_uint8(v_reuseFailAlloc_1196_, sizeof(void*)*13 + 13, v_onlySrcDeps_1170_);
lean_ctor_set_uint8(v_reuseFailAlloc_1196_, sizeof(void*)*13 + 14, v_depsJson_1171_);
lean_ctor_set_uint32(v_reuseFailAlloc_1196_, sizeof(void*)*13, v_trustLevel_1173_);
lean_ctor_set_uint32(v_reuseFailAlloc_1196_, sizeof(void*)*13 + 4, v_numThreads_1174_);
lean_ctor_set_uint8(v_reuseFailAlloc_1196_, sizeof(void*)*13 + 15, v_jsonOutput_1181_);
lean_ctor_set_uint8(v_reuseFailAlloc_1196_, sizeof(void*)*13 + 16, v_printStats_1183_);
lean_ctor_set_uint8(v_reuseFailAlloc_1196_, sizeof(void*)*13 + 17, v_run_1184_);
v___x_1192_ = v_reuseFailAlloc_1196_;
goto v_reusejp_1191_;
}
v_reusejp_1191_:
{
lean_object* v___x_1194_; 
if (v_isShared_1162_ == 0)
{
lean_ctor_set(v___x_1161_, 0, v___x_1192_);
v___x_1194_ = v___x_1161_;
goto v_reusejp_1193_;
}
else
{
lean_object* v_reuseFailAlloc_1195_; 
v_reuseFailAlloc_1195_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1195_, 0, v___x_1192_);
v___x_1194_ = v_reuseFailAlloc_1195_;
goto v_reusejp_1193_;
}
v_reusejp_1193_:
{
return v___x_1194_;
}
}
}
}
}
else
{
lean_object* v_a_1200_; lean_object* v___x_1204_; lean_object* v___x_1205_; 
lean_dec_ref(v_opts_933_);
v_a_1200_ = lean_ctor_get(v___x_1158_, 0);
lean_inc(v_a_1200_);
lean_dec_ref_known(v___x_1158_, 1);
v___x_1204_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1205_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1204_);
lean_dec_ref(v___x_1205_);
goto v___jp_1201_;
v___jp_1201_:
{
lean_object* v___x_1202_; lean_object* v___x_1203_; 
v___x_1202_ = lean_io_error_to_string(v_a_1200_);
v___x_1203_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1202_);
lean_dec_ref(v___x_1203_);
goto v___jp_1154_;
}
}
v___jp_1151_:
{
lean_object* v___x_1152_; lean_object* v___x_1153_; 
v___x_1152_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1153_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1153_, 0, v___x_1152_);
return v___x_1153_;
}
v___jp_1154_:
{
lean_object* v___x_1155_; lean_object* v___x_1156_; 
v___x_1155_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1156_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1155_);
lean_dec_ref(v___x_1156_);
goto v___jp_1151_;
}
}
}
else
{
lean_object* v___x_1212_; lean_object* v___x_1213_; 
v___x_1212_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__4));
v___x_1213_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_1212_, v_optArg_x3f_935_);
if (lean_obj_tag(v___x_1213_) == 0)
{
lean_object* v_a_1214_; lean_object* v___x_1216_; uint8_t v_isShared_1217_; uint8_t v_isSharedCheck_1255_; 
v_a_1214_ = lean_ctor_get(v___x_1213_, 0);
v_isSharedCheck_1255_ = !lean_is_exclusive(v___x_1213_);
if (v_isSharedCheck_1255_ == 0)
{
v___x_1216_ = v___x_1213_;
v_isShared_1217_ = v_isSharedCheck_1255_;
goto v_resetjp_1215_;
}
else
{
lean_inc(v_a_1214_);
lean_dec(v___x_1213_);
v___x_1216_ = lean_box(0);
v_isShared_1217_ = v_isSharedCheck_1255_;
goto v_resetjp_1215_;
}
v_resetjp_1215_:
{
lean_object* v_leanOpts_1218_; lean_object* v_forwardedArgs_1219_; uint8_t v_component_1220_; uint8_t v_printPrefix_1221_; uint8_t v_printLibDir_1222_; uint8_t v_useStdin_1223_; uint8_t v_onlyDeps_1224_; uint8_t v_onlySrcDeps_1225_; uint8_t v_depsJson_1226_; lean_object* v_opts_1227_; uint32_t v_trustLevel_1228_; uint32_t v_numThreads_1229_; lean_object* v_rootDir_x3f_1230_; lean_object* v_setupFileName_x3f_1231_; lean_object* v_oleanFileName_x3f_1232_; lean_object* v_ileanFileName_x3f_1233_; lean_object* v_cFileName_x3f_1234_; lean_object* v_bcFileName_x3f_1235_; uint8_t v_jsonOutput_1236_; lean_object* v_errorOnKinds_1237_; uint8_t v_printStats_1238_; uint8_t v_run_1239_; lean_object* v_incrSaveFileName_x3f_1240_; lean_object* v_incrLoadFileName_x3f_1241_; lean_object* v_incrHeaderSaveFileName_x3f_1242_; lean_object* v___x_1244_; uint8_t v_isShared_1245_; uint8_t v_isSharedCheck_1254_; 
v_leanOpts_1218_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_1219_ = lean_ctor_get(v_opts_933_, 1);
v_component_1220_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_1221_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_1222_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_1223_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_1224_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1225_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_1226_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_1227_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_1228_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_1229_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1230_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_1231_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_1232_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_1233_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_1234_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_1235_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_1236_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_1237_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_1238_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_1239_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1240_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_1241_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_1242_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_1254_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_1254_ == 0)
{
v___x_1244_ = v_opts_933_;
v_isShared_1245_ = v_isSharedCheck_1254_;
goto v_resetjp_1243_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1242_);
lean_inc(v_incrLoadFileName_x3f_1241_);
lean_inc(v_incrSaveFileName_x3f_1240_);
lean_inc(v_errorOnKinds_1237_);
lean_inc(v_bcFileName_x3f_1235_);
lean_inc(v_cFileName_x3f_1234_);
lean_inc(v_ileanFileName_x3f_1233_);
lean_inc(v_oleanFileName_x3f_1232_);
lean_inc(v_setupFileName_x3f_1231_);
lean_inc(v_rootDir_x3f_1230_);
lean_inc(v_opts_1227_);
lean_inc(v_forwardedArgs_1219_);
lean_inc(v_leanOpts_1218_);
lean_dec(v_opts_933_);
v___x_1244_ = lean_box(0);
v_isShared_1245_ = v_isSharedCheck_1254_;
goto v_resetjp_1243_;
}
v_resetjp_1243_:
{
lean_object* v___x_1246_; lean_object* v___x_1247_; lean_object* v___x_1249_; 
v___x_1246_ = l_String_toName(v_a_1214_);
v___x_1247_ = lean_array_push(v_errorOnKinds_1237_, v___x_1246_);
if (v_isShared_1245_ == 0)
{
lean_ctor_set(v___x_1244_, 9, v___x_1247_);
v___x_1249_ = v___x_1244_;
goto v_reusejp_1248_;
}
else
{
lean_object* v_reuseFailAlloc_1253_; 
v_reuseFailAlloc_1253_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1253_, 0, v_leanOpts_1218_);
lean_ctor_set(v_reuseFailAlloc_1253_, 1, v_forwardedArgs_1219_);
lean_ctor_set(v_reuseFailAlloc_1253_, 2, v_opts_1227_);
lean_ctor_set(v_reuseFailAlloc_1253_, 3, v_rootDir_x3f_1230_);
lean_ctor_set(v_reuseFailAlloc_1253_, 4, v_setupFileName_x3f_1231_);
lean_ctor_set(v_reuseFailAlloc_1253_, 5, v_oleanFileName_x3f_1232_);
lean_ctor_set(v_reuseFailAlloc_1253_, 6, v_ileanFileName_x3f_1233_);
lean_ctor_set(v_reuseFailAlloc_1253_, 7, v_cFileName_x3f_1234_);
lean_ctor_set(v_reuseFailAlloc_1253_, 8, v_bcFileName_x3f_1235_);
lean_ctor_set(v_reuseFailAlloc_1253_, 9, v___x_1247_);
lean_ctor_set(v_reuseFailAlloc_1253_, 10, v_incrSaveFileName_x3f_1240_);
lean_ctor_set(v_reuseFailAlloc_1253_, 11, v_incrLoadFileName_x3f_1241_);
lean_ctor_set(v_reuseFailAlloc_1253_, 12, v_incrHeaderSaveFileName_x3f_1242_);
lean_ctor_set_uint8(v_reuseFailAlloc_1253_, sizeof(void*)*13 + 8, v_component_1220_);
lean_ctor_set_uint8(v_reuseFailAlloc_1253_, sizeof(void*)*13 + 9, v_printPrefix_1221_);
lean_ctor_set_uint8(v_reuseFailAlloc_1253_, sizeof(void*)*13 + 10, v_printLibDir_1222_);
lean_ctor_set_uint8(v_reuseFailAlloc_1253_, sizeof(void*)*13 + 11, v_useStdin_1223_);
lean_ctor_set_uint8(v_reuseFailAlloc_1253_, sizeof(void*)*13 + 12, v_onlyDeps_1224_);
lean_ctor_set_uint8(v_reuseFailAlloc_1253_, sizeof(void*)*13 + 13, v_onlySrcDeps_1225_);
lean_ctor_set_uint8(v_reuseFailAlloc_1253_, sizeof(void*)*13 + 14, v_depsJson_1226_);
lean_ctor_set_uint32(v_reuseFailAlloc_1253_, sizeof(void*)*13, v_trustLevel_1228_);
lean_ctor_set_uint32(v_reuseFailAlloc_1253_, sizeof(void*)*13 + 4, v_numThreads_1229_);
lean_ctor_set_uint8(v_reuseFailAlloc_1253_, sizeof(void*)*13 + 15, v_jsonOutput_1236_);
lean_ctor_set_uint8(v_reuseFailAlloc_1253_, sizeof(void*)*13 + 16, v_printStats_1238_);
lean_ctor_set_uint8(v_reuseFailAlloc_1253_, sizeof(void*)*13 + 17, v_run_1239_);
v___x_1249_ = v_reuseFailAlloc_1253_;
goto v_reusejp_1248_;
}
v_reusejp_1248_:
{
lean_object* v___x_1251_; 
if (v_isShared_1217_ == 0)
{
lean_ctor_set(v___x_1216_, 0, v___x_1249_);
v___x_1251_ = v___x_1216_;
goto v_reusejp_1250_;
}
else
{
lean_object* v_reuseFailAlloc_1252_; 
v_reuseFailAlloc_1252_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1252_, 0, v___x_1249_);
v___x_1251_ = v_reuseFailAlloc_1252_;
goto v_reusejp_1250_;
}
v_reusejp_1250_:
{
return v___x_1251_;
}
}
}
}
}
else
{
lean_object* v_a_1256_; lean_object* v___x_1260_; lean_object* v___x_1261_; 
lean_dec_ref(v_opts_933_);
v_a_1256_ = lean_ctor_get(v___x_1213_, 0);
lean_inc(v_a_1256_);
lean_dec_ref_known(v___x_1213_, 1);
v___x_1260_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1261_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1260_);
lean_dec_ref(v___x_1261_);
goto v___jp_1257_;
v___jp_1257_:
{
lean_object* v___x_1258_; lean_object* v___x_1259_; 
v___x_1258_ = lean_io_error_to_string(v_a_1256_);
v___x_1259_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1258_);
lean_dec_ref(v___x_1259_);
goto v___jp_1209_;
}
}
v___jp_1206_:
{
lean_object* v___x_1207_; lean_object* v___x_1208_; 
v___x_1207_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1208_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1208_, 0, v___x_1207_);
return v___x_1208_;
}
v___jp_1209_:
{
lean_object* v___x_1210_; lean_object* v___x_1211_; 
v___x_1210_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1211_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1210_);
lean_dec_ref(v___x_1211_);
goto v___jp_1206_;
}
}
}
else
{
lean_object* v___x_1268_; lean_object* v___x_1269_; 
v___x_1268_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__5));
v___x_1269_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_1268_, v_optArg_x3f_935_);
if (lean_obj_tag(v___x_1269_) == 0)
{
lean_object* v_a_1270_; lean_object* v___x_1272_; uint8_t v_isShared_1273_; uint8_t v_isSharedCheck_1310_; 
v_a_1270_ = lean_ctor_get(v___x_1269_, 0);
v_isSharedCheck_1310_ = !lean_is_exclusive(v___x_1269_);
if (v_isSharedCheck_1310_ == 0)
{
v___x_1272_ = v___x_1269_;
v_isShared_1273_ = v_isSharedCheck_1310_;
goto v_resetjp_1271_;
}
else
{
lean_inc(v_a_1270_);
lean_dec(v___x_1269_);
v___x_1272_ = lean_box(0);
v_isShared_1273_ = v_isSharedCheck_1310_;
goto v_resetjp_1271_;
}
v_resetjp_1271_:
{
lean_object* v_leanOpts_1274_; lean_object* v_forwardedArgs_1275_; uint8_t v_component_1276_; uint8_t v_printPrefix_1277_; uint8_t v_printLibDir_1278_; uint8_t v_useStdin_1279_; uint8_t v_onlyDeps_1280_; uint8_t v_onlySrcDeps_1281_; uint8_t v_depsJson_1282_; lean_object* v_opts_1283_; uint32_t v_trustLevel_1284_; uint32_t v_numThreads_1285_; lean_object* v_rootDir_x3f_1286_; lean_object* v_oleanFileName_x3f_1287_; lean_object* v_ileanFileName_x3f_1288_; lean_object* v_cFileName_x3f_1289_; lean_object* v_bcFileName_x3f_1290_; uint8_t v_jsonOutput_1291_; lean_object* v_errorOnKinds_1292_; uint8_t v_printStats_1293_; uint8_t v_run_1294_; lean_object* v_incrSaveFileName_x3f_1295_; lean_object* v_incrLoadFileName_x3f_1296_; lean_object* v_incrHeaderSaveFileName_x3f_1297_; lean_object* v___x_1299_; uint8_t v_isShared_1300_; uint8_t v_isSharedCheck_1308_; 
v_leanOpts_1274_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_1275_ = lean_ctor_get(v_opts_933_, 1);
v_component_1276_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_1277_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_1278_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_1279_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_1280_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1281_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_1282_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_1283_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_1284_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_1285_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1286_ = lean_ctor_get(v_opts_933_, 3);
v_oleanFileName_x3f_1287_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_1288_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_1289_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_1290_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_1291_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_1292_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_1293_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_1294_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1295_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_1296_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_1297_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_1308_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_1308_ == 0)
{
lean_object* v_unused_1309_; 
v_unused_1309_ = lean_ctor_get(v_opts_933_, 4);
lean_dec(v_unused_1309_);
v___x_1299_ = v_opts_933_;
v_isShared_1300_ = v_isSharedCheck_1308_;
goto v_resetjp_1298_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1297_);
lean_inc(v_incrLoadFileName_x3f_1296_);
lean_inc(v_incrSaveFileName_x3f_1295_);
lean_inc(v_errorOnKinds_1292_);
lean_inc(v_bcFileName_x3f_1290_);
lean_inc(v_cFileName_x3f_1289_);
lean_inc(v_ileanFileName_x3f_1288_);
lean_inc(v_oleanFileName_x3f_1287_);
lean_inc(v_rootDir_x3f_1286_);
lean_inc(v_opts_1283_);
lean_inc(v_forwardedArgs_1275_);
lean_inc(v_leanOpts_1274_);
lean_dec(v_opts_933_);
v___x_1299_ = lean_box(0);
v_isShared_1300_ = v_isSharedCheck_1308_;
goto v_resetjp_1298_;
}
v_resetjp_1298_:
{
lean_object* v___x_1301_; lean_object* v___x_1303_; 
v___x_1301_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1301_, 0, v_a_1270_);
if (v_isShared_1300_ == 0)
{
lean_ctor_set(v___x_1299_, 4, v___x_1301_);
v___x_1303_ = v___x_1299_;
goto v_reusejp_1302_;
}
else
{
lean_object* v_reuseFailAlloc_1307_; 
v_reuseFailAlloc_1307_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1307_, 0, v_leanOpts_1274_);
lean_ctor_set(v_reuseFailAlloc_1307_, 1, v_forwardedArgs_1275_);
lean_ctor_set(v_reuseFailAlloc_1307_, 2, v_opts_1283_);
lean_ctor_set(v_reuseFailAlloc_1307_, 3, v_rootDir_x3f_1286_);
lean_ctor_set(v_reuseFailAlloc_1307_, 4, v___x_1301_);
lean_ctor_set(v_reuseFailAlloc_1307_, 5, v_oleanFileName_x3f_1287_);
lean_ctor_set(v_reuseFailAlloc_1307_, 6, v_ileanFileName_x3f_1288_);
lean_ctor_set(v_reuseFailAlloc_1307_, 7, v_cFileName_x3f_1289_);
lean_ctor_set(v_reuseFailAlloc_1307_, 8, v_bcFileName_x3f_1290_);
lean_ctor_set(v_reuseFailAlloc_1307_, 9, v_errorOnKinds_1292_);
lean_ctor_set(v_reuseFailAlloc_1307_, 10, v_incrSaveFileName_x3f_1295_);
lean_ctor_set(v_reuseFailAlloc_1307_, 11, v_incrLoadFileName_x3f_1296_);
lean_ctor_set(v_reuseFailAlloc_1307_, 12, v_incrHeaderSaveFileName_x3f_1297_);
lean_ctor_set_uint8(v_reuseFailAlloc_1307_, sizeof(void*)*13 + 8, v_component_1276_);
lean_ctor_set_uint8(v_reuseFailAlloc_1307_, sizeof(void*)*13 + 9, v_printPrefix_1277_);
lean_ctor_set_uint8(v_reuseFailAlloc_1307_, sizeof(void*)*13 + 10, v_printLibDir_1278_);
lean_ctor_set_uint8(v_reuseFailAlloc_1307_, sizeof(void*)*13 + 11, v_useStdin_1279_);
lean_ctor_set_uint8(v_reuseFailAlloc_1307_, sizeof(void*)*13 + 12, v_onlyDeps_1280_);
lean_ctor_set_uint8(v_reuseFailAlloc_1307_, sizeof(void*)*13 + 13, v_onlySrcDeps_1281_);
lean_ctor_set_uint8(v_reuseFailAlloc_1307_, sizeof(void*)*13 + 14, v_depsJson_1282_);
lean_ctor_set_uint32(v_reuseFailAlloc_1307_, sizeof(void*)*13, v_trustLevel_1284_);
lean_ctor_set_uint32(v_reuseFailAlloc_1307_, sizeof(void*)*13 + 4, v_numThreads_1285_);
lean_ctor_set_uint8(v_reuseFailAlloc_1307_, sizeof(void*)*13 + 15, v_jsonOutput_1291_);
lean_ctor_set_uint8(v_reuseFailAlloc_1307_, sizeof(void*)*13 + 16, v_printStats_1293_);
lean_ctor_set_uint8(v_reuseFailAlloc_1307_, sizeof(void*)*13 + 17, v_run_1294_);
v___x_1303_ = v_reuseFailAlloc_1307_;
goto v_reusejp_1302_;
}
v_reusejp_1302_:
{
lean_object* v___x_1305_; 
if (v_isShared_1273_ == 0)
{
lean_ctor_set(v___x_1272_, 0, v___x_1303_);
v___x_1305_ = v___x_1272_;
goto v_reusejp_1304_;
}
else
{
lean_object* v_reuseFailAlloc_1306_; 
v_reuseFailAlloc_1306_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1306_, 0, v___x_1303_);
v___x_1305_ = v_reuseFailAlloc_1306_;
goto v_reusejp_1304_;
}
v_reusejp_1304_:
{
return v___x_1305_;
}
}
}
}
}
else
{
lean_object* v_a_1311_; lean_object* v___x_1315_; lean_object* v___x_1316_; 
lean_dec_ref(v_opts_933_);
v_a_1311_ = lean_ctor_get(v___x_1269_, 0);
lean_inc(v_a_1311_);
lean_dec_ref_known(v___x_1269_, 1);
v___x_1315_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1316_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1315_);
lean_dec_ref(v___x_1316_);
goto v___jp_1312_;
v___jp_1312_:
{
lean_object* v___x_1313_; lean_object* v___x_1314_; 
v___x_1313_ = lean_io_error_to_string(v_a_1311_);
v___x_1314_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1313_);
lean_dec_ref(v___x_1314_);
goto v___jp_1265_;
}
}
v___jp_1262_:
{
lean_object* v___x_1263_; lean_object* v___x_1264_; 
v___x_1263_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1264_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1264_, 0, v___x_1263_);
return v___x_1264_;
}
v___jp_1265_:
{
lean_object* v___x_1266_; lean_object* v___x_1267_; 
v___x_1266_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1267_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1266_);
lean_dec_ref(v___x_1267_);
goto v___jp_1262_;
}
}
}
else
{
lean_object* v___x_1329_; lean_object* v___x_1330_; 
v___x_1329_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__6));
v___x_1330_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_1329_, v_optArg_x3f_935_);
if (lean_obj_tag(v___x_1330_) == 0)
{
lean_object* v_a_1331_; lean_object* v___x_1332_; 
v_a_1331_ = lean_ctor_get(v___x_1330_, 0);
lean_inc_n(v_a_1331_, 2);
lean_dec_ref_known(v___x_1330_, 1);
v___x_1332_ = lean_load_dynlib(v_a_1331_);
if (lean_obj_tag(v___x_1332_) == 0)
{
lean_object* v___x_1334_; uint8_t v_isShared_1335_; uint8_t v_isSharedCheck_1374_; 
v_isSharedCheck_1374_ = !lean_is_exclusive(v___x_1332_);
if (v_isSharedCheck_1374_ == 0)
{
lean_object* v_unused_1375_; 
v_unused_1375_ = lean_ctor_get(v___x_1332_, 0);
lean_dec(v_unused_1375_);
v___x_1334_ = v___x_1332_;
v_isShared_1335_ = v_isSharedCheck_1374_;
goto v_resetjp_1333_;
}
else
{
lean_dec(v___x_1332_);
v___x_1334_ = lean_box(0);
v_isShared_1335_ = v_isSharedCheck_1374_;
goto v_resetjp_1333_;
}
v_resetjp_1333_:
{
lean_object* v_leanOpts_1336_; lean_object* v_forwardedArgs_1337_; uint8_t v_component_1338_; uint8_t v_printPrefix_1339_; uint8_t v_printLibDir_1340_; uint8_t v_useStdin_1341_; uint8_t v_onlyDeps_1342_; uint8_t v_onlySrcDeps_1343_; uint8_t v_depsJson_1344_; lean_object* v_opts_1345_; uint32_t v_trustLevel_1346_; uint32_t v_numThreads_1347_; lean_object* v_rootDir_x3f_1348_; lean_object* v_setupFileName_x3f_1349_; lean_object* v_oleanFileName_x3f_1350_; lean_object* v_ileanFileName_x3f_1351_; lean_object* v_cFileName_x3f_1352_; lean_object* v_bcFileName_x3f_1353_; uint8_t v_jsonOutput_1354_; lean_object* v_errorOnKinds_1355_; uint8_t v_printStats_1356_; uint8_t v_run_1357_; lean_object* v_incrSaveFileName_x3f_1358_; lean_object* v_incrLoadFileName_x3f_1359_; lean_object* v_incrHeaderSaveFileName_x3f_1360_; lean_object* v___x_1362_; uint8_t v_isShared_1363_; uint8_t v_isSharedCheck_1373_; 
v_leanOpts_1336_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_1337_ = lean_ctor_get(v_opts_933_, 1);
v_component_1338_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_1339_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_1340_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_1341_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_1342_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1343_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_1344_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_1345_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_1346_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_1347_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1348_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_1349_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_1350_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_1351_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_1352_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_1353_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_1354_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_1355_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_1356_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_1357_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1358_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_1359_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_1360_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_1373_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_1373_ == 0)
{
v___x_1362_ = v_opts_933_;
v_isShared_1363_ = v_isSharedCheck_1373_;
goto v_resetjp_1361_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1360_);
lean_inc(v_incrLoadFileName_x3f_1359_);
lean_inc(v_incrSaveFileName_x3f_1358_);
lean_inc(v_errorOnKinds_1355_);
lean_inc(v_bcFileName_x3f_1353_);
lean_inc(v_cFileName_x3f_1352_);
lean_inc(v_ileanFileName_x3f_1351_);
lean_inc(v_oleanFileName_x3f_1350_);
lean_inc(v_setupFileName_x3f_1349_);
lean_inc(v_rootDir_x3f_1348_);
lean_inc(v_opts_1345_);
lean_inc(v_forwardedArgs_1337_);
lean_inc(v_leanOpts_1336_);
lean_dec(v_opts_933_);
v___x_1362_ = lean_box(0);
v_isShared_1363_ = v_isSharedCheck_1373_;
goto v_resetjp_1361_;
}
v_resetjp_1361_:
{
lean_object* v___x_1364_; lean_object* v___x_1365_; lean_object* v___x_1366_; lean_object* v___x_1368_; 
v___x_1364_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__7));
v___x_1365_ = lean_string_append(v___x_1364_, v_a_1331_);
lean_dec(v_a_1331_);
v___x_1366_ = lean_array_push(v_forwardedArgs_1337_, v___x_1365_);
if (v_isShared_1363_ == 0)
{
lean_ctor_set(v___x_1362_, 1, v___x_1366_);
v___x_1368_ = v___x_1362_;
goto v_reusejp_1367_;
}
else
{
lean_object* v_reuseFailAlloc_1372_; 
v_reuseFailAlloc_1372_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1372_, 0, v_leanOpts_1336_);
lean_ctor_set(v_reuseFailAlloc_1372_, 1, v___x_1366_);
lean_ctor_set(v_reuseFailAlloc_1372_, 2, v_opts_1345_);
lean_ctor_set(v_reuseFailAlloc_1372_, 3, v_rootDir_x3f_1348_);
lean_ctor_set(v_reuseFailAlloc_1372_, 4, v_setupFileName_x3f_1349_);
lean_ctor_set(v_reuseFailAlloc_1372_, 5, v_oleanFileName_x3f_1350_);
lean_ctor_set(v_reuseFailAlloc_1372_, 6, v_ileanFileName_x3f_1351_);
lean_ctor_set(v_reuseFailAlloc_1372_, 7, v_cFileName_x3f_1352_);
lean_ctor_set(v_reuseFailAlloc_1372_, 8, v_bcFileName_x3f_1353_);
lean_ctor_set(v_reuseFailAlloc_1372_, 9, v_errorOnKinds_1355_);
lean_ctor_set(v_reuseFailAlloc_1372_, 10, v_incrSaveFileName_x3f_1358_);
lean_ctor_set(v_reuseFailAlloc_1372_, 11, v_incrLoadFileName_x3f_1359_);
lean_ctor_set(v_reuseFailAlloc_1372_, 12, v_incrHeaderSaveFileName_x3f_1360_);
lean_ctor_set_uint8(v_reuseFailAlloc_1372_, sizeof(void*)*13 + 8, v_component_1338_);
lean_ctor_set_uint8(v_reuseFailAlloc_1372_, sizeof(void*)*13 + 9, v_printPrefix_1339_);
lean_ctor_set_uint8(v_reuseFailAlloc_1372_, sizeof(void*)*13 + 10, v_printLibDir_1340_);
lean_ctor_set_uint8(v_reuseFailAlloc_1372_, sizeof(void*)*13 + 11, v_useStdin_1341_);
lean_ctor_set_uint8(v_reuseFailAlloc_1372_, sizeof(void*)*13 + 12, v_onlyDeps_1342_);
lean_ctor_set_uint8(v_reuseFailAlloc_1372_, sizeof(void*)*13 + 13, v_onlySrcDeps_1343_);
lean_ctor_set_uint8(v_reuseFailAlloc_1372_, sizeof(void*)*13 + 14, v_depsJson_1344_);
lean_ctor_set_uint32(v_reuseFailAlloc_1372_, sizeof(void*)*13, v_trustLevel_1346_);
lean_ctor_set_uint32(v_reuseFailAlloc_1372_, sizeof(void*)*13 + 4, v_numThreads_1347_);
lean_ctor_set_uint8(v_reuseFailAlloc_1372_, sizeof(void*)*13 + 15, v_jsonOutput_1354_);
lean_ctor_set_uint8(v_reuseFailAlloc_1372_, sizeof(void*)*13 + 16, v_printStats_1356_);
lean_ctor_set_uint8(v_reuseFailAlloc_1372_, sizeof(void*)*13 + 17, v_run_1357_);
v___x_1368_ = v_reuseFailAlloc_1372_;
goto v_reusejp_1367_;
}
v_reusejp_1367_:
{
lean_object* v___x_1370_; 
if (v_isShared_1335_ == 0)
{
lean_ctor_set(v___x_1334_, 0, v___x_1368_);
v___x_1370_ = v___x_1334_;
goto v_reusejp_1369_;
}
else
{
lean_object* v_reuseFailAlloc_1371_; 
v_reuseFailAlloc_1371_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1371_, 0, v___x_1368_);
v___x_1370_ = v_reuseFailAlloc_1371_;
goto v_reusejp_1369_;
}
v_reusejp_1369_:
{
return v___x_1370_;
}
}
}
}
}
else
{
lean_object* v_a_1376_; lean_object* v___x_1380_; lean_object* v___x_1381_; 
lean_dec(v_a_1331_);
lean_dec_ref(v_opts_933_);
v_a_1376_ = lean_ctor_get(v___x_1332_, 0);
lean_inc(v_a_1376_);
lean_dec_ref_known(v___x_1332_, 1);
v___x_1380_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1381_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1380_);
lean_dec_ref(v___x_1381_);
goto v___jp_1377_;
v___jp_1377_:
{
lean_object* v___x_1378_; lean_object* v___x_1379_; 
v___x_1378_ = lean_io_error_to_string(v_a_1376_);
v___x_1379_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1378_);
lean_dec_ref(v___x_1379_);
goto v___jp_1320_;
}
}
}
else
{
lean_object* v_a_1382_; lean_object* v___x_1386_; lean_object* v___x_1387_; 
lean_dec_ref(v_opts_933_);
v_a_1382_ = lean_ctor_get(v___x_1330_, 0);
lean_inc(v_a_1382_);
lean_dec_ref_known(v___x_1330_, 1);
v___x_1386_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1387_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1386_);
lean_dec_ref(v___x_1387_);
goto v___jp_1383_;
v___jp_1383_:
{
lean_object* v___x_1384_; lean_object* v___x_1385_; 
v___x_1384_ = lean_io_error_to_string(v_a_1382_);
v___x_1385_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1384_);
lean_dec_ref(v___x_1385_);
goto v___jp_1326_;
}
}
v___jp_1317_:
{
lean_object* v___x_1318_; lean_object* v___x_1319_; 
v___x_1318_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1319_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1319_, 0, v___x_1318_);
return v___x_1319_;
}
v___jp_1320_:
{
lean_object* v___x_1321_; lean_object* v___x_1322_; 
v___x_1321_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1322_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1321_);
lean_dec_ref(v___x_1322_);
goto v___jp_1317_;
}
v___jp_1323_:
{
lean_object* v___x_1324_; lean_object* v___x_1325_; 
v___x_1324_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1325_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1325_, 0, v___x_1324_);
return v___x_1325_;
}
v___jp_1326_:
{
lean_object* v___x_1327_; lean_object* v___x_1328_; 
v___x_1327_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1328_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1327_);
lean_dec_ref(v___x_1328_);
goto v___jp_1323_;
}
}
}
else
{
lean_object* v___y_1401_; lean_object* v___x_1404_; lean_object* v___x_1405_; 
v___x_1404_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__8));
v___x_1405_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_1404_, v_optArg_x3f_935_);
if (lean_obj_tag(v___x_1405_) == 0)
{
lean_object* v_a_1406_; lean_object* v___x_1408_; uint8_t v_isShared_1409_; uint8_t v_isSharedCheck_1477_; 
v_a_1406_ = lean_ctor_get(v___x_1405_, 0);
v_isSharedCheck_1477_ = !lean_is_exclusive(v___x_1405_);
if (v_isSharedCheck_1477_ == 0)
{
v___x_1408_ = v___x_1405_;
v_isShared_1409_ = v_isSharedCheck_1477_;
goto v_resetjp_1407_;
}
else
{
lean_inc(v_a_1406_);
lean_dec(v___x_1405_);
v___x_1408_ = lean_box(0);
v_isShared_1409_ = v_isSharedCheck_1477_;
goto v_resetjp_1407_;
}
v_resetjp_1407_:
{
lean_object* v_fst_1411_; lean_object* v_snd_1412_; lean_object* v___y_1461_; lean_object* v___x_1472_; lean_object* v___x_1473_; lean_object* v___x_1474_; lean_object* v___x_1475_; 
v___x_1472_ = lean_unsigned_to_nat(0u);
v___x_1473_ = lean_string_utf8_byte_size(v_a_1406_);
v___x_1474_ = lean_box(0);
v___x_1475_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_setConfigOption_spec__1___redArg(v___x_1473_, v_a_1406_, v___x_1472_, v___x_1474_);
if (lean_obj_tag(v___x_1475_) == 0)
{
v___y_1461_ = v___x_1473_;
goto v___jp_1460_;
}
else
{
lean_object* v_val_1476_; 
v_val_1476_ = lean_ctor_get(v___x_1475_, 0);
lean_inc(v_val_1476_);
lean_dec_ref_known(v___x_1475_, 1);
v___y_1461_ = v_val_1476_;
goto v___jp_1460_;
}
v___jp_1410_:
{
lean_object* v___x_1413_; 
v___x_1413_ = lean_load_plugin(v_fst_1411_, v_snd_1412_);
if (lean_obj_tag(v___x_1413_) == 0)
{
lean_object* v___x_1415_; uint8_t v_isShared_1416_; uint8_t v_isSharedCheck_1455_; 
v_isSharedCheck_1455_ = !lean_is_exclusive(v___x_1413_);
if (v_isSharedCheck_1455_ == 0)
{
lean_object* v_unused_1456_; 
v_unused_1456_ = lean_ctor_get(v___x_1413_, 0);
lean_dec(v_unused_1456_);
v___x_1415_ = v___x_1413_;
v_isShared_1416_ = v_isSharedCheck_1455_;
goto v_resetjp_1414_;
}
else
{
lean_dec(v___x_1413_);
v___x_1415_ = lean_box(0);
v_isShared_1416_ = v_isSharedCheck_1455_;
goto v_resetjp_1414_;
}
v_resetjp_1414_:
{
lean_object* v_leanOpts_1417_; lean_object* v_forwardedArgs_1418_; uint8_t v_component_1419_; uint8_t v_printPrefix_1420_; uint8_t v_printLibDir_1421_; uint8_t v_useStdin_1422_; uint8_t v_onlyDeps_1423_; uint8_t v_onlySrcDeps_1424_; uint8_t v_depsJson_1425_; lean_object* v_opts_1426_; uint32_t v_trustLevel_1427_; uint32_t v_numThreads_1428_; lean_object* v_rootDir_x3f_1429_; lean_object* v_setupFileName_x3f_1430_; lean_object* v_oleanFileName_x3f_1431_; lean_object* v_ileanFileName_x3f_1432_; lean_object* v_cFileName_x3f_1433_; lean_object* v_bcFileName_x3f_1434_; uint8_t v_jsonOutput_1435_; lean_object* v_errorOnKinds_1436_; uint8_t v_printStats_1437_; uint8_t v_run_1438_; lean_object* v_incrSaveFileName_x3f_1439_; lean_object* v_incrLoadFileName_x3f_1440_; lean_object* v_incrHeaderSaveFileName_x3f_1441_; lean_object* v___x_1443_; uint8_t v_isShared_1444_; uint8_t v_isSharedCheck_1454_; 
v_leanOpts_1417_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_1418_ = lean_ctor_get(v_opts_933_, 1);
v_component_1419_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_1420_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_1421_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_1422_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_1423_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1424_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_1425_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_1426_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_1427_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_1428_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1429_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_1430_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_1431_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_1432_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_1433_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_1434_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_1435_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_1436_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_1437_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_1438_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1439_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_1440_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_1441_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_1454_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_1454_ == 0)
{
v___x_1443_ = v_opts_933_;
v_isShared_1444_ = v_isSharedCheck_1454_;
goto v_resetjp_1442_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1441_);
lean_inc(v_incrLoadFileName_x3f_1440_);
lean_inc(v_incrSaveFileName_x3f_1439_);
lean_inc(v_errorOnKinds_1436_);
lean_inc(v_bcFileName_x3f_1434_);
lean_inc(v_cFileName_x3f_1433_);
lean_inc(v_ileanFileName_x3f_1432_);
lean_inc(v_oleanFileName_x3f_1431_);
lean_inc(v_setupFileName_x3f_1430_);
lean_inc(v_rootDir_x3f_1429_);
lean_inc(v_opts_1426_);
lean_inc(v_forwardedArgs_1418_);
lean_inc(v_leanOpts_1417_);
lean_dec(v_opts_933_);
v___x_1443_ = lean_box(0);
v_isShared_1444_ = v_isSharedCheck_1454_;
goto v_resetjp_1442_;
}
v_resetjp_1442_:
{
lean_object* v___x_1445_; lean_object* v___x_1446_; lean_object* v___x_1447_; lean_object* v___x_1449_; 
v___x_1445_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__9));
v___x_1446_ = lean_string_append(v___x_1445_, v_a_1406_);
lean_dec(v_a_1406_);
v___x_1447_ = lean_array_push(v_forwardedArgs_1418_, v___x_1446_);
if (v_isShared_1444_ == 0)
{
lean_ctor_set(v___x_1443_, 1, v___x_1447_);
v___x_1449_ = v___x_1443_;
goto v_reusejp_1448_;
}
else
{
lean_object* v_reuseFailAlloc_1453_; 
v_reuseFailAlloc_1453_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1453_, 0, v_leanOpts_1417_);
lean_ctor_set(v_reuseFailAlloc_1453_, 1, v___x_1447_);
lean_ctor_set(v_reuseFailAlloc_1453_, 2, v_opts_1426_);
lean_ctor_set(v_reuseFailAlloc_1453_, 3, v_rootDir_x3f_1429_);
lean_ctor_set(v_reuseFailAlloc_1453_, 4, v_setupFileName_x3f_1430_);
lean_ctor_set(v_reuseFailAlloc_1453_, 5, v_oleanFileName_x3f_1431_);
lean_ctor_set(v_reuseFailAlloc_1453_, 6, v_ileanFileName_x3f_1432_);
lean_ctor_set(v_reuseFailAlloc_1453_, 7, v_cFileName_x3f_1433_);
lean_ctor_set(v_reuseFailAlloc_1453_, 8, v_bcFileName_x3f_1434_);
lean_ctor_set(v_reuseFailAlloc_1453_, 9, v_errorOnKinds_1436_);
lean_ctor_set(v_reuseFailAlloc_1453_, 10, v_incrSaveFileName_x3f_1439_);
lean_ctor_set(v_reuseFailAlloc_1453_, 11, v_incrLoadFileName_x3f_1440_);
lean_ctor_set(v_reuseFailAlloc_1453_, 12, v_incrHeaderSaveFileName_x3f_1441_);
lean_ctor_set_uint8(v_reuseFailAlloc_1453_, sizeof(void*)*13 + 8, v_component_1419_);
lean_ctor_set_uint8(v_reuseFailAlloc_1453_, sizeof(void*)*13 + 9, v_printPrefix_1420_);
lean_ctor_set_uint8(v_reuseFailAlloc_1453_, sizeof(void*)*13 + 10, v_printLibDir_1421_);
lean_ctor_set_uint8(v_reuseFailAlloc_1453_, sizeof(void*)*13 + 11, v_useStdin_1422_);
lean_ctor_set_uint8(v_reuseFailAlloc_1453_, sizeof(void*)*13 + 12, v_onlyDeps_1423_);
lean_ctor_set_uint8(v_reuseFailAlloc_1453_, sizeof(void*)*13 + 13, v_onlySrcDeps_1424_);
lean_ctor_set_uint8(v_reuseFailAlloc_1453_, sizeof(void*)*13 + 14, v_depsJson_1425_);
lean_ctor_set_uint32(v_reuseFailAlloc_1453_, sizeof(void*)*13, v_trustLevel_1427_);
lean_ctor_set_uint32(v_reuseFailAlloc_1453_, sizeof(void*)*13 + 4, v_numThreads_1428_);
lean_ctor_set_uint8(v_reuseFailAlloc_1453_, sizeof(void*)*13 + 15, v_jsonOutput_1435_);
lean_ctor_set_uint8(v_reuseFailAlloc_1453_, sizeof(void*)*13 + 16, v_printStats_1437_);
lean_ctor_set_uint8(v_reuseFailAlloc_1453_, sizeof(void*)*13 + 17, v_run_1438_);
v___x_1449_ = v_reuseFailAlloc_1453_;
goto v_reusejp_1448_;
}
v_reusejp_1448_:
{
lean_object* v___x_1451_; 
if (v_isShared_1416_ == 0)
{
lean_ctor_set(v___x_1415_, 0, v___x_1449_);
v___x_1451_ = v___x_1415_;
goto v_reusejp_1450_;
}
else
{
lean_object* v_reuseFailAlloc_1452_; 
v_reuseFailAlloc_1452_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1452_, 0, v___x_1449_);
v___x_1451_ = v_reuseFailAlloc_1452_;
goto v_reusejp_1450_;
}
v_reusejp_1450_:
{
return v___x_1451_;
}
}
}
}
}
else
{
lean_object* v_a_1457_; lean_object* v___x_1458_; lean_object* v___x_1459_; 
lean_dec(v_a_1406_);
lean_dec_ref(v_opts_933_);
v_a_1457_ = lean_ctor_get(v___x_1413_, 0);
lean_inc(v_a_1457_);
lean_dec_ref_known(v___x_1413_, 1);
v___x_1458_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1459_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1458_);
lean_dec_ref(v___x_1459_);
v___y_1401_ = v_a_1457_;
goto v___jp_1400_;
}
}
v___jp_1460_:
{
lean_object* v___x_1462_; uint8_t v_decide_1463_; 
v___x_1462_ = lean_string_utf8_byte_size(v_a_1406_);
v_decide_1463_ = lean_nat_dec_eq(v___y_1461_, v___x_1462_);
if (v_decide_1463_ == 0)
{
lean_object* v___x_1464_; lean_object* v___x_1465_; lean_object* v___x_1466_; lean_object* v___x_1467_; lean_object* v___x_1469_; 
v___x_1464_ = lean_unsigned_to_nat(0u);
v___x_1465_ = lean_string_utf8_next_fast(v_a_1406_, v___y_1461_);
v___x_1466_ = lean_string_utf8_extract_fast(v_a_1406_, v___x_1464_, v___y_1461_);
lean_dec(v___y_1461_);
v___x_1467_ = lean_string_utf8_extract_fast(v_a_1406_, v___x_1465_, v___x_1462_);
if (v_isShared_1409_ == 0)
{
lean_ctor_set_tag(v___x_1408_, 1);
lean_ctor_set(v___x_1408_, 0, v___x_1467_);
v___x_1469_ = v___x_1408_;
goto v_reusejp_1468_;
}
else
{
lean_object* v_reuseFailAlloc_1470_; 
v_reuseFailAlloc_1470_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1470_, 0, v___x_1467_);
v___x_1469_ = v_reuseFailAlloc_1470_;
goto v_reusejp_1468_;
}
v_reusejp_1468_:
{
v_fst_1411_ = v___x_1466_;
v_snd_1412_ = v___x_1469_;
goto v___jp_1410_;
}
}
else
{
lean_object* v___x_1471_; 
lean_dec(v___y_1461_);
lean_del_object(v___x_1408_);
v___x_1471_ = lean_box(0);
lean_inc(v_a_1406_);
v_fst_1411_ = v_a_1406_;
v_snd_1412_ = v___x_1471_;
goto v___jp_1410_;
}
}
}
}
else
{
lean_object* v_a_1478_; lean_object* v___x_1482_; lean_object* v___x_1483_; 
lean_dec_ref(v_opts_933_);
v_a_1478_ = lean_ctor_get(v___x_1405_, 0);
lean_inc(v_a_1478_);
lean_dec_ref_known(v___x_1405_, 1);
v___x_1482_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1483_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1482_);
lean_dec_ref(v___x_1483_);
goto v___jp_1479_;
v___jp_1479_:
{
lean_object* v___x_1480_; lean_object* v___x_1481_; 
v___x_1480_ = lean_io_error_to_string(v_a_1478_);
v___x_1481_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1480_);
lean_dec_ref(v___x_1481_);
goto v___jp_1397_;
}
}
v___jp_1388_:
{
lean_object* v___x_1389_; lean_object* v___x_1390_; 
v___x_1389_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1390_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1390_, 0, v___x_1389_);
return v___x_1390_;
}
v___jp_1391_:
{
lean_object* v___x_1392_; lean_object* v___x_1393_; 
v___x_1392_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1393_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1392_);
lean_dec_ref(v___x_1393_);
goto v___jp_1388_;
}
v___jp_1394_:
{
lean_object* v___x_1395_; lean_object* v___x_1396_; 
v___x_1395_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1396_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1396_, 0, v___x_1395_);
return v___x_1396_;
}
v___jp_1397_:
{
lean_object* v___x_1398_; lean_object* v___x_1399_; 
v___x_1398_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1399_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1398_);
lean_dec_ref(v___x_1399_);
goto v___jp_1394_;
}
v___jp_1400_:
{
lean_object* v___x_1402_; lean_object* v___x_1403_; 
v___x_1402_ = lean_io_error_to_string(v___y_1401_);
v___x_1403_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1402_);
lean_dec_ref(v___x_1403_);
goto v___jp_1391_;
}
}
}
else
{
uint8_t v___x_1484_; 
v___x_1484_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_displayHelp___closed__16, &l___private_Lean_Shell_0__Lean_displayHelp___closed__16_once, _init_l___private_Lean_Shell_0__Lean_displayHelp___closed__16);
if (v___x_1484_ == 0)
{
lean_dec(v_optArg_x3f_935_);
lean_dec_ref(v_opts_933_);
goto v___jp_1022_;
}
else
{
lean_object* v___x_1491_; lean_object* v___x_1492_; 
v___x_1491_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__10));
v___x_1492_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_1491_, v_optArg_x3f_935_);
if (lean_obj_tag(v___x_1492_) == 0)
{
lean_object* v_a_1493_; lean_object* v___x_1495_; uint8_t v_isShared_1496_; uint8_t v_isSharedCheck_1501_; 
v_a_1493_ = lean_ctor_get(v___x_1492_, 0);
v_isSharedCheck_1501_ = !lean_is_exclusive(v___x_1492_);
if (v_isSharedCheck_1501_ == 0)
{
v___x_1495_ = v___x_1492_;
v_isShared_1496_ = v_isSharedCheck_1501_;
goto v_resetjp_1494_;
}
else
{
lean_inc(v_a_1493_);
lean_dec(v___x_1492_);
v___x_1495_ = lean_box(0);
v_isShared_1496_ = v_isSharedCheck_1501_;
goto v_resetjp_1494_;
}
v_resetjp_1494_:
{
lean_object* v___x_1497_; lean_object* v___x_1499_; 
v___x_1497_ = lean_internal_enable_debug(v_a_1493_);
lean_dec(v_a_1493_);
if (v_isShared_1496_ == 0)
{
lean_ctor_set(v___x_1495_, 0, v_opts_933_);
v___x_1499_ = v___x_1495_;
goto v_reusejp_1498_;
}
else
{
lean_object* v_reuseFailAlloc_1500_; 
v_reuseFailAlloc_1500_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1500_, 0, v_opts_933_);
v___x_1499_ = v_reuseFailAlloc_1500_;
goto v_reusejp_1498_;
}
v_reusejp_1498_:
{
return v___x_1499_;
}
}
}
else
{
lean_object* v_a_1502_; lean_object* v___x_1506_; lean_object* v___x_1507_; 
lean_dec_ref(v_opts_933_);
v_a_1502_ = lean_ctor_get(v___x_1492_, 0);
lean_inc(v_a_1502_);
lean_dec_ref_known(v___x_1492_, 1);
v___x_1506_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1507_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1506_);
lean_dec_ref(v___x_1507_);
goto v___jp_1503_;
v___jp_1503_:
{
lean_object* v___x_1504_; lean_object* v___x_1505_; 
v___x_1504_ = lean_io_error_to_string(v_a_1502_);
v___x_1505_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1504_);
lean_dec_ref(v___x_1505_);
goto v___jp_1488_;
}
}
v___jp_1485_:
{
lean_object* v___x_1486_; lean_object* v___x_1487_; 
v___x_1486_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1487_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1487_, 0, v___x_1486_);
return v___x_1487_;
}
v___jp_1488_:
{
lean_object* v___x_1489_; lean_object* v___x_1490_; 
v___x_1489_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1490_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1489_);
lean_dec_ref(v___x_1490_);
goto v___jp_1485_;
}
}
}
v___jp_997_:
{
lean_object* v___x_998_; lean_object* v___x_999_; 
v___x_998_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_999_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_999_, 0, v___x_998_);
return v___x_999_;
}
v___jp_1000_:
{
lean_object* v___x_1001_; lean_object* v___x_1002_; 
v___x_1001_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1002_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1001_);
lean_dec_ref(v___x_1002_);
goto v___jp_997_;
}
v___jp_1003_:
{
lean_object* v___x_1005_; lean_object* v___x_1006_; 
v___x_1005_ = lean_io_error_to_string(v___y_1004_);
v___x_1006_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1005_);
lean_dec_ref(v___x_1006_);
goto v___jp_1000_;
}
v___jp_1007_:
{
uint8_t v___x_1008_; lean_object* v___x_1009_; 
v___x_1008_ = 1;
v___x_1009_ = l___private_Lean_Shell_0__Lean_displayHelp(v___x_1008_);
if (lean_obj_tag(v___x_1009_) == 0)
{
lean_object* v___x_1011_; uint8_t v_isShared_1012_; uint8_t v_isSharedCheck_1017_; 
v_isSharedCheck_1017_ = !lean_is_exclusive(v___x_1009_);
if (v_isSharedCheck_1017_ == 0)
{
lean_object* v_unused_1018_; 
v_unused_1018_ = lean_ctor_get(v___x_1009_, 0);
lean_dec(v_unused_1018_);
v___x_1011_ = v___x_1009_;
v_isShared_1012_ = v_isSharedCheck_1017_;
goto v_resetjp_1010_;
}
else
{
lean_dec(v___x_1009_);
v___x_1011_ = lean_box(0);
v_isShared_1012_ = v_isSharedCheck_1017_;
goto v_resetjp_1010_;
}
v_resetjp_1010_:
{
lean_object* v___x_1013_; lean_object* v___x_1015_; 
v___x_1013_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
if (v_isShared_1012_ == 0)
{
lean_ctor_set_tag(v___x_1011_, 1);
lean_ctor_set(v___x_1011_, 0, v___x_1013_);
v___x_1015_ = v___x_1011_;
goto v_reusejp_1014_;
}
else
{
lean_object* v_reuseFailAlloc_1016_; 
v_reuseFailAlloc_1016_ = lean_alloc_ctor(1, 1, 0);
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
else
{
lean_object* v_a_1019_; lean_object* v___x_1020_; lean_object* v___x_1021_; 
v_a_1019_ = lean_ctor_get(v___x_1009_, 0);
lean_inc(v_a_1019_);
lean_dec_ref_known(v___x_1009_, 1);
v___x_1020_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1021_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1020_);
lean_dec_ref(v___x_1021_);
v___y_1004_ = v_a_1019_;
goto v___jp_1003_;
}
}
v___jp_1022_:
{
lean_object* v___x_1023_; lean_object* v___x_1024_; 
v___x_1023_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__0));
v___x_1024_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1023_);
lean_dec_ref(v___x_1024_);
goto v___jp_1007_;
}
}
else
{
lean_object* v_leanOpts_1508_; lean_object* v_forwardedArgs_1509_; uint8_t v_component_1510_; uint8_t v_printPrefix_1511_; uint8_t v_printLibDir_1512_; uint8_t v_useStdin_1513_; uint8_t v_onlyDeps_1514_; uint8_t v_onlySrcDeps_1515_; uint8_t v_depsJson_1516_; lean_object* v_opts_1517_; uint32_t v_trustLevel_1518_; uint32_t v_numThreads_1519_; lean_object* v_rootDir_x3f_1520_; lean_object* v_setupFileName_x3f_1521_; lean_object* v_oleanFileName_x3f_1522_; lean_object* v_ileanFileName_x3f_1523_; lean_object* v_cFileName_x3f_1524_; lean_object* v_bcFileName_x3f_1525_; uint8_t v_jsonOutput_1526_; lean_object* v_errorOnKinds_1527_; uint8_t v_printStats_1528_; uint8_t v_run_1529_; lean_object* v_incrSaveFileName_x3f_1530_; lean_object* v_incrLoadFileName_x3f_1531_; lean_object* v_incrHeaderSaveFileName_x3f_1532_; lean_object* v___x_1534_; uint8_t v_isShared_1535_; uint8_t v_isSharedCheck_1542_; 
lean_dec(v_optArg_x3f_935_);
v_leanOpts_1508_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_1509_ = lean_ctor_get(v_opts_933_, 1);
v_component_1510_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_1511_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_1512_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_1513_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_1514_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1515_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_1516_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_1517_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_1518_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_1519_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1520_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_1521_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_1522_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_1523_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_1524_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_1525_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_1526_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_1527_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_1528_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_1529_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1530_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_1531_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_1532_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_1542_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_1542_ == 0)
{
v___x_1534_ = v_opts_933_;
v_isShared_1535_ = v_isSharedCheck_1542_;
goto v_resetjp_1533_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1532_);
lean_inc(v_incrLoadFileName_x3f_1531_);
lean_inc(v_incrSaveFileName_x3f_1530_);
lean_inc(v_errorOnKinds_1527_);
lean_inc(v_bcFileName_x3f_1525_);
lean_inc(v_cFileName_x3f_1524_);
lean_inc(v_ileanFileName_x3f_1523_);
lean_inc(v_oleanFileName_x3f_1522_);
lean_inc(v_setupFileName_x3f_1521_);
lean_inc(v_rootDir_x3f_1520_);
lean_inc(v_opts_1517_);
lean_inc(v_forwardedArgs_1509_);
lean_inc(v_leanOpts_1508_);
lean_dec(v_opts_933_);
v___x_1534_ = lean_box(0);
v_isShared_1535_ = v_isSharedCheck_1542_;
goto v_resetjp_1533_;
}
v_resetjp_1533_:
{
lean_object* v___x_1536_; lean_object* v___x_1537_; lean_object* v___x_1539_; 
v___x_1536_ = l_Lean_profiler;
v___x_1537_ = l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1(v_leanOpts_1508_, v___x_1536_, v___x_996_);
if (v_isShared_1535_ == 0)
{
lean_ctor_set(v___x_1534_, 0, v___x_1537_);
v___x_1539_ = v___x_1534_;
goto v_reusejp_1538_;
}
else
{
lean_object* v_reuseFailAlloc_1541_; 
v_reuseFailAlloc_1541_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1541_, 0, v___x_1537_);
lean_ctor_set(v_reuseFailAlloc_1541_, 1, v_forwardedArgs_1509_);
lean_ctor_set(v_reuseFailAlloc_1541_, 2, v_opts_1517_);
lean_ctor_set(v_reuseFailAlloc_1541_, 3, v_rootDir_x3f_1520_);
lean_ctor_set(v_reuseFailAlloc_1541_, 4, v_setupFileName_x3f_1521_);
lean_ctor_set(v_reuseFailAlloc_1541_, 5, v_oleanFileName_x3f_1522_);
lean_ctor_set(v_reuseFailAlloc_1541_, 6, v_ileanFileName_x3f_1523_);
lean_ctor_set(v_reuseFailAlloc_1541_, 7, v_cFileName_x3f_1524_);
lean_ctor_set(v_reuseFailAlloc_1541_, 8, v_bcFileName_x3f_1525_);
lean_ctor_set(v_reuseFailAlloc_1541_, 9, v_errorOnKinds_1527_);
lean_ctor_set(v_reuseFailAlloc_1541_, 10, v_incrSaveFileName_x3f_1530_);
lean_ctor_set(v_reuseFailAlloc_1541_, 11, v_incrLoadFileName_x3f_1531_);
lean_ctor_set(v_reuseFailAlloc_1541_, 12, v_incrHeaderSaveFileName_x3f_1532_);
lean_ctor_set_uint8(v_reuseFailAlloc_1541_, sizeof(void*)*13 + 8, v_component_1510_);
lean_ctor_set_uint8(v_reuseFailAlloc_1541_, sizeof(void*)*13 + 9, v_printPrefix_1511_);
lean_ctor_set_uint8(v_reuseFailAlloc_1541_, sizeof(void*)*13 + 10, v_printLibDir_1512_);
lean_ctor_set_uint8(v_reuseFailAlloc_1541_, sizeof(void*)*13 + 11, v_useStdin_1513_);
lean_ctor_set_uint8(v_reuseFailAlloc_1541_, sizeof(void*)*13 + 12, v_onlyDeps_1514_);
lean_ctor_set_uint8(v_reuseFailAlloc_1541_, sizeof(void*)*13 + 13, v_onlySrcDeps_1515_);
lean_ctor_set_uint8(v_reuseFailAlloc_1541_, sizeof(void*)*13 + 14, v_depsJson_1516_);
lean_ctor_set_uint32(v_reuseFailAlloc_1541_, sizeof(void*)*13, v_trustLevel_1518_);
lean_ctor_set_uint32(v_reuseFailAlloc_1541_, sizeof(void*)*13 + 4, v_numThreads_1519_);
lean_ctor_set_uint8(v_reuseFailAlloc_1541_, sizeof(void*)*13 + 15, v_jsonOutput_1526_);
lean_ctor_set_uint8(v_reuseFailAlloc_1541_, sizeof(void*)*13 + 16, v_printStats_1528_);
lean_ctor_set_uint8(v_reuseFailAlloc_1541_, sizeof(void*)*13 + 17, v_run_1529_);
v___x_1539_ = v_reuseFailAlloc_1541_;
goto v_reusejp_1538_;
}
v_reusejp_1538_:
{
lean_object* v___x_1540_; 
v___x_1540_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1540_, 0, v___x_1539_);
return v___x_1540_;
}
}
}
}
else
{
lean_object* v_leanOpts_1543_; lean_object* v_forwardedArgs_1544_; uint8_t v_printPrefix_1545_; uint8_t v_printLibDir_1546_; uint8_t v_useStdin_1547_; uint8_t v_onlyDeps_1548_; uint8_t v_onlySrcDeps_1549_; uint8_t v_depsJson_1550_; lean_object* v_opts_1551_; uint32_t v_trustLevel_1552_; uint32_t v_numThreads_1553_; lean_object* v_rootDir_x3f_1554_; lean_object* v_setupFileName_x3f_1555_; lean_object* v_oleanFileName_x3f_1556_; lean_object* v_ileanFileName_x3f_1557_; lean_object* v_cFileName_x3f_1558_; lean_object* v_bcFileName_x3f_1559_; uint8_t v_jsonOutput_1560_; lean_object* v_errorOnKinds_1561_; uint8_t v_printStats_1562_; uint8_t v_run_1563_; lean_object* v_incrSaveFileName_x3f_1564_; lean_object* v_incrLoadFileName_x3f_1565_; lean_object* v_incrHeaderSaveFileName_x3f_1566_; lean_object* v___x_1568_; uint8_t v_isShared_1569_; uint8_t v_isSharedCheck_1575_; 
lean_dec(v_optArg_x3f_935_);
v_leanOpts_1543_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_1544_ = lean_ctor_get(v_opts_933_, 1);
v_printPrefix_1545_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_1546_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_1547_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_1548_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1549_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_1550_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_1551_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_1552_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_1553_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1554_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_1555_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_1556_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_1557_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_1558_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_1559_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_1560_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_1561_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_1562_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_1563_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1564_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_1565_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_1566_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_1575_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_1575_ == 0)
{
v___x_1568_ = v_opts_933_;
v_isShared_1569_ = v_isSharedCheck_1575_;
goto v_resetjp_1567_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1566_);
lean_inc(v_incrLoadFileName_x3f_1565_);
lean_inc(v_incrSaveFileName_x3f_1564_);
lean_inc(v_errorOnKinds_1561_);
lean_inc(v_bcFileName_x3f_1559_);
lean_inc(v_cFileName_x3f_1558_);
lean_inc(v_ileanFileName_x3f_1557_);
lean_inc(v_oleanFileName_x3f_1556_);
lean_inc(v_setupFileName_x3f_1555_);
lean_inc(v_rootDir_x3f_1554_);
lean_inc(v_opts_1551_);
lean_inc(v_forwardedArgs_1544_);
lean_inc(v_leanOpts_1543_);
lean_dec(v_opts_933_);
v___x_1568_ = lean_box(0);
v_isShared_1569_ = v_isSharedCheck_1575_;
goto v_resetjp_1567_;
}
v_resetjp_1567_:
{
uint8_t v___x_1570_; lean_object* v___x_1572_; 
v___x_1570_ = 2;
if (v_isShared_1569_ == 0)
{
v___x_1572_ = v___x_1568_;
goto v_reusejp_1571_;
}
else
{
lean_object* v_reuseFailAlloc_1574_; 
v_reuseFailAlloc_1574_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1574_, 0, v_leanOpts_1543_);
lean_ctor_set(v_reuseFailAlloc_1574_, 1, v_forwardedArgs_1544_);
lean_ctor_set(v_reuseFailAlloc_1574_, 2, v_opts_1551_);
lean_ctor_set(v_reuseFailAlloc_1574_, 3, v_rootDir_x3f_1554_);
lean_ctor_set(v_reuseFailAlloc_1574_, 4, v_setupFileName_x3f_1555_);
lean_ctor_set(v_reuseFailAlloc_1574_, 5, v_oleanFileName_x3f_1556_);
lean_ctor_set(v_reuseFailAlloc_1574_, 6, v_ileanFileName_x3f_1557_);
lean_ctor_set(v_reuseFailAlloc_1574_, 7, v_cFileName_x3f_1558_);
lean_ctor_set(v_reuseFailAlloc_1574_, 8, v_bcFileName_x3f_1559_);
lean_ctor_set(v_reuseFailAlloc_1574_, 9, v_errorOnKinds_1561_);
lean_ctor_set(v_reuseFailAlloc_1574_, 10, v_incrSaveFileName_x3f_1564_);
lean_ctor_set(v_reuseFailAlloc_1574_, 11, v_incrLoadFileName_x3f_1565_);
lean_ctor_set(v_reuseFailAlloc_1574_, 12, v_incrHeaderSaveFileName_x3f_1566_);
lean_ctor_set_uint8(v_reuseFailAlloc_1574_, sizeof(void*)*13 + 9, v_printPrefix_1545_);
lean_ctor_set_uint8(v_reuseFailAlloc_1574_, sizeof(void*)*13 + 10, v_printLibDir_1546_);
lean_ctor_set_uint8(v_reuseFailAlloc_1574_, sizeof(void*)*13 + 11, v_useStdin_1547_);
lean_ctor_set_uint8(v_reuseFailAlloc_1574_, sizeof(void*)*13 + 12, v_onlyDeps_1548_);
lean_ctor_set_uint8(v_reuseFailAlloc_1574_, sizeof(void*)*13 + 13, v_onlySrcDeps_1549_);
lean_ctor_set_uint8(v_reuseFailAlloc_1574_, sizeof(void*)*13 + 14, v_depsJson_1550_);
lean_ctor_set_uint32(v_reuseFailAlloc_1574_, sizeof(void*)*13, v_trustLevel_1552_);
lean_ctor_set_uint32(v_reuseFailAlloc_1574_, sizeof(void*)*13 + 4, v_numThreads_1553_);
lean_ctor_set_uint8(v_reuseFailAlloc_1574_, sizeof(void*)*13 + 15, v_jsonOutput_1560_);
lean_ctor_set_uint8(v_reuseFailAlloc_1574_, sizeof(void*)*13 + 16, v_printStats_1562_);
lean_ctor_set_uint8(v_reuseFailAlloc_1574_, sizeof(void*)*13 + 17, v_run_1563_);
v___x_1572_ = v_reuseFailAlloc_1574_;
goto v_reusejp_1571_;
}
v_reusejp_1571_:
{
lean_object* v___x_1573_; 
lean_ctor_set_uint8(v___x_1572_, sizeof(void*)*13 + 8, v___x_1570_);
v___x_1573_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1573_, 0, v___x_1572_);
return v___x_1573_;
}
}
}
}
else
{
lean_object* v_leanOpts_1576_; lean_object* v_forwardedArgs_1577_; uint8_t v_printPrefix_1578_; uint8_t v_printLibDir_1579_; uint8_t v_useStdin_1580_; uint8_t v_onlyDeps_1581_; uint8_t v_onlySrcDeps_1582_; uint8_t v_depsJson_1583_; lean_object* v_opts_1584_; uint32_t v_trustLevel_1585_; uint32_t v_numThreads_1586_; lean_object* v_rootDir_x3f_1587_; lean_object* v_setupFileName_x3f_1588_; lean_object* v_oleanFileName_x3f_1589_; lean_object* v_ileanFileName_x3f_1590_; lean_object* v_cFileName_x3f_1591_; lean_object* v_bcFileName_x3f_1592_; uint8_t v_jsonOutput_1593_; lean_object* v_errorOnKinds_1594_; uint8_t v_printStats_1595_; uint8_t v_run_1596_; lean_object* v_incrSaveFileName_x3f_1597_; lean_object* v_incrLoadFileName_x3f_1598_; lean_object* v_incrHeaderSaveFileName_x3f_1599_; lean_object* v___x_1601_; uint8_t v_isShared_1602_; uint8_t v_isSharedCheck_1608_; 
lean_dec(v_optArg_x3f_935_);
v_leanOpts_1576_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_1577_ = lean_ctor_get(v_opts_933_, 1);
v_printPrefix_1578_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_1579_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_1580_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_1581_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1582_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_1583_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_1584_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_1585_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_1586_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1587_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_1588_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_1589_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_1590_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_1591_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_1592_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_1593_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_1594_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_1595_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_1596_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1597_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_1598_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_1599_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_1608_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_1608_ == 0)
{
v___x_1601_ = v_opts_933_;
v_isShared_1602_ = v_isSharedCheck_1608_;
goto v_resetjp_1600_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1599_);
lean_inc(v_incrLoadFileName_x3f_1598_);
lean_inc(v_incrSaveFileName_x3f_1597_);
lean_inc(v_errorOnKinds_1594_);
lean_inc(v_bcFileName_x3f_1592_);
lean_inc(v_cFileName_x3f_1591_);
lean_inc(v_ileanFileName_x3f_1590_);
lean_inc(v_oleanFileName_x3f_1589_);
lean_inc(v_setupFileName_x3f_1588_);
lean_inc(v_rootDir_x3f_1587_);
lean_inc(v_opts_1584_);
lean_inc(v_forwardedArgs_1577_);
lean_inc(v_leanOpts_1576_);
lean_dec(v_opts_933_);
v___x_1601_ = lean_box(0);
v_isShared_1602_ = v_isSharedCheck_1608_;
goto v_resetjp_1600_;
}
v_resetjp_1600_:
{
uint8_t v___x_1603_; lean_object* v___x_1605_; 
v___x_1603_ = 1;
if (v_isShared_1602_ == 0)
{
v___x_1605_ = v___x_1601_;
goto v_reusejp_1604_;
}
else
{
lean_object* v_reuseFailAlloc_1607_; 
v_reuseFailAlloc_1607_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1607_, 0, v_leanOpts_1576_);
lean_ctor_set(v_reuseFailAlloc_1607_, 1, v_forwardedArgs_1577_);
lean_ctor_set(v_reuseFailAlloc_1607_, 2, v_opts_1584_);
lean_ctor_set(v_reuseFailAlloc_1607_, 3, v_rootDir_x3f_1587_);
lean_ctor_set(v_reuseFailAlloc_1607_, 4, v_setupFileName_x3f_1588_);
lean_ctor_set(v_reuseFailAlloc_1607_, 5, v_oleanFileName_x3f_1589_);
lean_ctor_set(v_reuseFailAlloc_1607_, 6, v_ileanFileName_x3f_1590_);
lean_ctor_set(v_reuseFailAlloc_1607_, 7, v_cFileName_x3f_1591_);
lean_ctor_set(v_reuseFailAlloc_1607_, 8, v_bcFileName_x3f_1592_);
lean_ctor_set(v_reuseFailAlloc_1607_, 9, v_errorOnKinds_1594_);
lean_ctor_set(v_reuseFailAlloc_1607_, 10, v_incrSaveFileName_x3f_1597_);
lean_ctor_set(v_reuseFailAlloc_1607_, 11, v_incrLoadFileName_x3f_1598_);
lean_ctor_set(v_reuseFailAlloc_1607_, 12, v_incrHeaderSaveFileName_x3f_1599_);
lean_ctor_set_uint8(v_reuseFailAlloc_1607_, sizeof(void*)*13 + 9, v_printPrefix_1578_);
lean_ctor_set_uint8(v_reuseFailAlloc_1607_, sizeof(void*)*13 + 10, v_printLibDir_1579_);
lean_ctor_set_uint8(v_reuseFailAlloc_1607_, sizeof(void*)*13 + 11, v_useStdin_1580_);
lean_ctor_set_uint8(v_reuseFailAlloc_1607_, sizeof(void*)*13 + 12, v_onlyDeps_1581_);
lean_ctor_set_uint8(v_reuseFailAlloc_1607_, sizeof(void*)*13 + 13, v_onlySrcDeps_1582_);
lean_ctor_set_uint8(v_reuseFailAlloc_1607_, sizeof(void*)*13 + 14, v_depsJson_1583_);
lean_ctor_set_uint32(v_reuseFailAlloc_1607_, sizeof(void*)*13, v_trustLevel_1585_);
lean_ctor_set_uint32(v_reuseFailAlloc_1607_, sizeof(void*)*13 + 4, v_numThreads_1586_);
lean_ctor_set_uint8(v_reuseFailAlloc_1607_, sizeof(void*)*13 + 15, v_jsonOutput_1593_);
lean_ctor_set_uint8(v_reuseFailAlloc_1607_, sizeof(void*)*13 + 16, v_printStats_1595_);
lean_ctor_set_uint8(v_reuseFailAlloc_1607_, sizeof(void*)*13 + 17, v_run_1596_);
v___x_1605_ = v_reuseFailAlloc_1607_;
goto v_reusejp_1604_;
}
v_reusejp_1604_:
{
lean_object* v___x_1606_; 
lean_ctor_set_uint8(v___x_1605_, sizeof(void*)*13 + 8, v___x_1603_);
v___x_1606_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1606_, 0, v___x_1605_);
return v___x_1606_;
}
}
}
}
else
{
lean_object* v___x_1621_; lean_object* v___x_1622_; 
v___x_1621_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__11));
v___x_1622_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_1621_, v_optArg_x3f_935_);
if (lean_obj_tag(v___x_1622_) == 0)
{
lean_object* v_a_1623_; lean_object* v_leanOpts_1624_; lean_object* v_forwardedArgs_1625_; uint8_t v_component_1626_; uint8_t v_printPrefix_1627_; uint8_t v_printLibDir_1628_; uint8_t v_useStdin_1629_; uint8_t v_onlyDeps_1630_; uint8_t v_onlySrcDeps_1631_; uint8_t v_depsJson_1632_; lean_object* v_opts_1633_; uint32_t v_trustLevel_1634_; uint32_t v_numThreads_1635_; lean_object* v_rootDir_x3f_1636_; lean_object* v_setupFileName_x3f_1637_; lean_object* v_oleanFileName_x3f_1638_; lean_object* v_ileanFileName_x3f_1639_; lean_object* v_cFileName_x3f_1640_; lean_object* v_bcFileName_x3f_1641_; uint8_t v_jsonOutput_1642_; lean_object* v_errorOnKinds_1643_; uint8_t v_printStats_1644_; uint8_t v_run_1645_; lean_object* v_incrSaveFileName_x3f_1646_; lean_object* v_incrLoadFileName_x3f_1647_; lean_object* v_incrHeaderSaveFileName_x3f_1648_; lean_object* v___x_1650_; uint8_t v_isShared_1651_; uint8_t v_isSharedCheck_1673_; 
v_a_1623_ = lean_ctor_get(v___x_1622_, 0);
lean_inc(v_a_1623_);
lean_dec_ref_known(v___x_1622_, 1);
v_leanOpts_1624_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_1625_ = lean_ctor_get(v_opts_933_, 1);
v_component_1626_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_1627_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_1628_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_1629_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_1630_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1631_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_1632_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_1633_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_1634_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_1635_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1636_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_1637_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_1638_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_1639_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_1640_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_1641_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_1642_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_1643_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_1644_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_1645_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1646_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_1647_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_1648_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_1673_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_1673_ == 0)
{
v___x_1650_ = v_opts_933_;
v_isShared_1651_ = v_isSharedCheck_1673_;
goto v_resetjp_1649_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1648_);
lean_inc(v_incrLoadFileName_x3f_1647_);
lean_inc(v_incrSaveFileName_x3f_1646_);
lean_inc(v_errorOnKinds_1643_);
lean_inc(v_bcFileName_x3f_1641_);
lean_inc(v_cFileName_x3f_1640_);
lean_inc(v_ileanFileName_x3f_1639_);
lean_inc(v_oleanFileName_x3f_1638_);
lean_inc(v_setupFileName_x3f_1637_);
lean_inc(v_rootDir_x3f_1636_);
lean_inc(v_opts_1633_);
lean_inc(v_forwardedArgs_1625_);
lean_inc(v_leanOpts_1624_);
lean_dec(v_opts_933_);
v___x_1650_ = lean_box(0);
v_isShared_1651_ = v_isSharedCheck_1673_;
goto v_resetjp_1649_;
}
v_resetjp_1649_:
{
lean_object* v___x_1652_; 
lean_inc(v_a_1623_);
v___x_1652_ = l___private_Lean_Shell_0__Lean_setConfigOption(v_leanOpts_1624_, v_a_1623_);
if (lean_obj_tag(v___x_1652_) == 0)
{
lean_object* v_a_1653_; lean_object* v___x_1655_; uint8_t v_isShared_1656_; uint8_t v_isSharedCheck_1666_; 
v_a_1653_ = lean_ctor_get(v___x_1652_, 0);
v_isSharedCheck_1666_ = !lean_is_exclusive(v___x_1652_);
if (v_isSharedCheck_1666_ == 0)
{
v___x_1655_ = v___x_1652_;
v_isShared_1656_ = v_isSharedCheck_1666_;
goto v_resetjp_1654_;
}
else
{
lean_inc(v_a_1653_);
lean_dec(v___x_1652_);
v___x_1655_ = lean_box(0);
v_isShared_1656_ = v_isSharedCheck_1666_;
goto v_resetjp_1654_;
}
v_resetjp_1654_:
{
lean_object* v___x_1657_; lean_object* v___x_1658_; lean_object* v___x_1659_; lean_object* v___x_1661_; 
v___x_1657_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__12));
v___x_1658_ = lean_string_append(v___x_1657_, v_a_1623_);
lean_dec(v_a_1623_);
v___x_1659_ = lean_array_push(v_forwardedArgs_1625_, v___x_1658_);
if (v_isShared_1651_ == 0)
{
lean_ctor_set(v___x_1650_, 1, v___x_1659_);
lean_ctor_set(v___x_1650_, 0, v_a_1653_);
v___x_1661_ = v___x_1650_;
goto v_reusejp_1660_;
}
else
{
lean_object* v_reuseFailAlloc_1665_; 
v_reuseFailAlloc_1665_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1665_, 0, v_a_1653_);
lean_ctor_set(v_reuseFailAlloc_1665_, 1, v___x_1659_);
lean_ctor_set(v_reuseFailAlloc_1665_, 2, v_opts_1633_);
lean_ctor_set(v_reuseFailAlloc_1665_, 3, v_rootDir_x3f_1636_);
lean_ctor_set(v_reuseFailAlloc_1665_, 4, v_setupFileName_x3f_1637_);
lean_ctor_set(v_reuseFailAlloc_1665_, 5, v_oleanFileName_x3f_1638_);
lean_ctor_set(v_reuseFailAlloc_1665_, 6, v_ileanFileName_x3f_1639_);
lean_ctor_set(v_reuseFailAlloc_1665_, 7, v_cFileName_x3f_1640_);
lean_ctor_set(v_reuseFailAlloc_1665_, 8, v_bcFileName_x3f_1641_);
lean_ctor_set(v_reuseFailAlloc_1665_, 9, v_errorOnKinds_1643_);
lean_ctor_set(v_reuseFailAlloc_1665_, 10, v_incrSaveFileName_x3f_1646_);
lean_ctor_set(v_reuseFailAlloc_1665_, 11, v_incrLoadFileName_x3f_1647_);
lean_ctor_set(v_reuseFailAlloc_1665_, 12, v_incrHeaderSaveFileName_x3f_1648_);
lean_ctor_set_uint8(v_reuseFailAlloc_1665_, sizeof(void*)*13 + 8, v_component_1626_);
lean_ctor_set_uint8(v_reuseFailAlloc_1665_, sizeof(void*)*13 + 9, v_printPrefix_1627_);
lean_ctor_set_uint8(v_reuseFailAlloc_1665_, sizeof(void*)*13 + 10, v_printLibDir_1628_);
lean_ctor_set_uint8(v_reuseFailAlloc_1665_, sizeof(void*)*13 + 11, v_useStdin_1629_);
lean_ctor_set_uint8(v_reuseFailAlloc_1665_, sizeof(void*)*13 + 12, v_onlyDeps_1630_);
lean_ctor_set_uint8(v_reuseFailAlloc_1665_, sizeof(void*)*13 + 13, v_onlySrcDeps_1631_);
lean_ctor_set_uint8(v_reuseFailAlloc_1665_, sizeof(void*)*13 + 14, v_depsJson_1632_);
lean_ctor_set_uint32(v_reuseFailAlloc_1665_, sizeof(void*)*13, v_trustLevel_1634_);
lean_ctor_set_uint32(v_reuseFailAlloc_1665_, sizeof(void*)*13 + 4, v_numThreads_1635_);
lean_ctor_set_uint8(v_reuseFailAlloc_1665_, sizeof(void*)*13 + 15, v_jsonOutput_1642_);
lean_ctor_set_uint8(v_reuseFailAlloc_1665_, sizeof(void*)*13 + 16, v_printStats_1644_);
lean_ctor_set_uint8(v_reuseFailAlloc_1665_, sizeof(void*)*13 + 17, v_run_1645_);
v___x_1661_ = v_reuseFailAlloc_1665_;
goto v_reusejp_1660_;
}
v_reusejp_1660_:
{
lean_object* v___x_1663_; 
if (v_isShared_1656_ == 0)
{
lean_ctor_set(v___x_1655_, 0, v___x_1661_);
v___x_1663_ = v___x_1655_;
goto v_reusejp_1662_;
}
else
{
lean_object* v_reuseFailAlloc_1664_; 
v_reuseFailAlloc_1664_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1664_, 0, v___x_1661_);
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
lean_object* v_a_1667_; lean_object* v___x_1671_; lean_object* v___x_1672_; 
lean_del_object(v___x_1650_);
lean_dec(v_incrHeaderSaveFileName_x3f_1648_);
lean_dec(v_incrLoadFileName_x3f_1647_);
lean_dec(v_incrSaveFileName_x3f_1646_);
lean_dec_ref(v_errorOnKinds_1643_);
lean_dec(v_bcFileName_x3f_1641_);
lean_dec(v_cFileName_x3f_1640_);
lean_dec(v_ileanFileName_x3f_1639_);
lean_dec(v_oleanFileName_x3f_1638_);
lean_dec(v_setupFileName_x3f_1637_);
lean_dec(v_rootDir_x3f_1636_);
lean_dec_ref(v_opts_1633_);
lean_dec_ref(v_forwardedArgs_1625_);
lean_dec(v_a_1623_);
v_a_1667_ = lean_ctor_get(v___x_1652_, 0);
lean_inc(v_a_1667_);
lean_dec_ref_known(v___x_1652_, 1);
v___x_1671_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1672_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1671_);
lean_dec_ref(v___x_1672_);
goto v___jp_1668_;
v___jp_1668_:
{
lean_object* v___x_1669_; lean_object* v___x_1670_; 
v___x_1669_ = lean_io_error_to_string(v_a_1667_);
v___x_1670_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1669_);
lean_dec_ref(v___x_1670_);
goto v___jp_1612_;
}
}
}
}
else
{
lean_object* v_a_1674_; lean_object* v___x_1678_; lean_object* v___x_1679_; 
lean_dec_ref(v_opts_933_);
v_a_1674_ = lean_ctor_get(v___x_1622_, 0);
lean_inc(v_a_1674_);
lean_dec_ref_known(v___x_1622_, 1);
v___x_1678_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_1679_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1678_);
lean_dec_ref(v___x_1679_);
goto v___jp_1675_;
v___jp_1675_:
{
lean_object* v___x_1676_; lean_object* v___x_1677_; 
v___x_1676_ = lean_io_error_to_string(v_a_1674_);
v___x_1677_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1676_);
lean_dec_ref(v___x_1677_);
goto v___jp_1618_;
}
}
v___jp_1609_:
{
lean_object* v___x_1610_; lean_object* v___x_1611_; 
v___x_1610_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1611_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1611_, 0, v___x_1610_);
return v___x_1611_;
}
v___jp_1612_:
{
lean_object* v___x_1613_; lean_object* v___x_1614_; 
v___x_1613_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1614_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1613_);
lean_dec_ref(v___x_1614_);
goto v___jp_1609_;
}
v___jp_1615_:
{
lean_object* v___x_1616_; lean_object* v___x_1617_; 
v___x_1616_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1617_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1617_, 0, v___x_1616_);
return v___x_1617_;
}
v___jp_1618_:
{
lean_object* v___x_1619_; lean_object* v___x_1620_; 
v___x_1619_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1620_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1619_);
lean_dec_ref(v___x_1620_);
goto v___jp_1615_;
}
}
}
else
{
lean_object* v_leanOpts_1680_; lean_object* v_forwardedArgs_1681_; uint8_t v_component_1682_; uint8_t v_printPrefix_1683_; uint8_t v_useStdin_1684_; uint8_t v_onlyDeps_1685_; uint8_t v_onlySrcDeps_1686_; uint8_t v_depsJson_1687_; lean_object* v_opts_1688_; uint32_t v_trustLevel_1689_; uint32_t v_numThreads_1690_; lean_object* v_rootDir_x3f_1691_; lean_object* v_setupFileName_x3f_1692_; lean_object* v_oleanFileName_x3f_1693_; lean_object* v_ileanFileName_x3f_1694_; lean_object* v_cFileName_x3f_1695_; lean_object* v_bcFileName_x3f_1696_; uint8_t v_jsonOutput_1697_; lean_object* v_errorOnKinds_1698_; uint8_t v_printStats_1699_; uint8_t v_run_1700_; lean_object* v_incrSaveFileName_x3f_1701_; lean_object* v_incrLoadFileName_x3f_1702_; lean_object* v_incrHeaderSaveFileName_x3f_1703_; lean_object* v___x_1705_; uint8_t v_isShared_1706_; uint8_t v_isSharedCheck_1711_; 
lean_dec(v_optArg_x3f_935_);
v_leanOpts_1680_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_1681_ = lean_ctor_get(v_opts_933_, 1);
v_component_1682_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_1683_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_useStdin_1684_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_1685_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1686_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_1687_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_1688_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_1689_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_1690_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1691_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_1692_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_1693_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_1694_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_1695_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_1696_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_1697_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_1698_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_1699_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_1700_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1701_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_1702_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_1703_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_1711_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_1711_ == 0)
{
v___x_1705_ = v_opts_933_;
v_isShared_1706_ = v_isSharedCheck_1711_;
goto v_resetjp_1704_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1703_);
lean_inc(v_incrLoadFileName_x3f_1702_);
lean_inc(v_incrSaveFileName_x3f_1701_);
lean_inc(v_errorOnKinds_1698_);
lean_inc(v_bcFileName_x3f_1696_);
lean_inc(v_cFileName_x3f_1695_);
lean_inc(v_ileanFileName_x3f_1694_);
lean_inc(v_oleanFileName_x3f_1693_);
lean_inc(v_setupFileName_x3f_1692_);
lean_inc(v_rootDir_x3f_1691_);
lean_inc(v_opts_1688_);
lean_inc(v_forwardedArgs_1681_);
lean_inc(v_leanOpts_1680_);
lean_dec(v_opts_933_);
v___x_1705_ = lean_box(0);
v_isShared_1706_ = v_isSharedCheck_1711_;
goto v_resetjp_1704_;
}
v_resetjp_1704_:
{
lean_object* v___x_1708_; 
if (v_isShared_1706_ == 0)
{
v___x_1708_ = v___x_1705_;
goto v_reusejp_1707_;
}
else
{
lean_object* v_reuseFailAlloc_1710_; 
v_reuseFailAlloc_1710_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1710_, 0, v_leanOpts_1680_);
lean_ctor_set(v_reuseFailAlloc_1710_, 1, v_forwardedArgs_1681_);
lean_ctor_set(v_reuseFailAlloc_1710_, 2, v_opts_1688_);
lean_ctor_set(v_reuseFailAlloc_1710_, 3, v_rootDir_x3f_1691_);
lean_ctor_set(v_reuseFailAlloc_1710_, 4, v_setupFileName_x3f_1692_);
lean_ctor_set(v_reuseFailAlloc_1710_, 5, v_oleanFileName_x3f_1693_);
lean_ctor_set(v_reuseFailAlloc_1710_, 6, v_ileanFileName_x3f_1694_);
lean_ctor_set(v_reuseFailAlloc_1710_, 7, v_cFileName_x3f_1695_);
lean_ctor_set(v_reuseFailAlloc_1710_, 8, v_bcFileName_x3f_1696_);
lean_ctor_set(v_reuseFailAlloc_1710_, 9, v_errorOnKinds_1698_);
lean_ctor_set(v_reuseFailAlloc_1710_, 10, v_incrSaveFileName_x3f_1701_);
lean_ctor_set(v_reuseFailAlloc_1710_, 11, v_incrLoadFileName_x3f_1702_);
lean_ctor_set(v_reuseFailAlloc_1710_, 12, v_incrHeaderSaveFileName_x3f_1703_);
lean_ctor_set_uint8(v_reuseFailAlloc_1710_, sizeof(void*)*13 + 8, v_component_1682_);
lean_ctor_set_uint8(v_reuseFailAlloc_1710_, sizeof(void*)*13 + 9, v_printPrefix_1683_);
lean_ctor_set_uint8(v_reuseFailAlloc_1710_, sizeof(void*)*13 + 11, v_useStdin_1684_);
lean_ctor_set_uint8(v_reuseFailAlloc_1710_, sizeof(void*)*13 + 12, v_onlyDeps_1685_);
lean_ctor_set_uint8(v_reuseFailAlloc_1710_, sizeof(void*)*13 + 13, v_onlySrcDeps_1686_);
lean_ctor_set_uint8(v_reuseFailAlloc_1710_, sizeof(void*)*13 + 14, v_depsJson_1687_);
lean_ctor_set_uint32(v_reuseFailAlloc_1710_, sizeof(void*)*13, v_trustLevel_1689_);
lean_ctor_set_uint32(v_reuseFailAlloc_1710_, sizeof(void*)*13 + 4, v_numThreads_1690_);
lean_ctor_set_uint8(v_reuseFailAlloc_1710_, sizeof(void*)*13 + 15, v_jsonOutput_1697_);
lean_ctor_set_uint8(v_reuseFailAlloc_1710_, sizeof(void*)*13 + 16, v_printStats_1699_);
lean_ctor_set_uint8(v_reuseFailAlloc_1710_, sizeof(void*)*13 + 17, v_run_1700_);
v___x_1708_ = v_reuseFailAlloc_1710_;
goto v_reusejp_1707_;
}
v_reusejp_1707_:
{
lean_object* v___x_1709_; 
lean_ctor_set_uint8(v___x_1708_, sizeof(void*)*13 + 10, v___x_988_);
v___x_1709_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1709_, 0, v___x_1708_);
return v___x_1709_;
}
}
}
}
else
{
lean_object* v_leanOpts_1712_; lean_object* v_forwardedArgs_1713_; uint8_t v_component_1714_; uint8_t v_printLibDir_1715_; uint8_t v_useStdin_1716_; uint8_t v_onlyDeps_1717_; uint8_t v_onlySrcDeps_1718_; uint8_t v_depsJson_1719_; lean_object* v_opts_1720_; uint32_t v_trustLevel_1721_; uint32_t v_numThreads_1722_; lean_object* v_rootDir_x3f_1723_; lean_object* v_setupFileName_x3f_1724_; lean_object* v_oleanFileName_x3f_1725_; lean_object* v_ileanFileName_x3f_1726_; lean_object* v_cFileName_x3f_1727_; lean_object* v_bcFileName_x3f_1728_; uint8_t v_jsonOutput_1729_; lean_object* v_errorOnKinds_1730_; uint8_t v_printStats_1731_; uint8_t v_run_1732_; lean_object* v_incrSaveFileName_x3f_1733_; lean_object* v_incrLoadFileName_x3f_1734_; lean_object* v_incrHeaderSaveFileName_x3f_1735_; lean_object* v___x_1737_; uint8_t v_isShared_1738_; uint8_t v_isSharedCheck_1743_; 
lean_dec(v_optArg_x3f_935_);
v_leanOpts_1712_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_1713_ = lean_ctor_get(v_opts_933_, 1);
v_component_1714_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printLibDir_1715_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_1716_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_1717_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1718_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_1719_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_1720_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_1721_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_1722_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1723_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_1724_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_1725_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_1726_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_1727_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_1728_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_1729_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_1730_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_1731_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_1732_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1733_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_1734_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_1735_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_1743_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_1743_ == 0)
{
v___x_1737_ = v_opts_933_;
v_isShared_1738_ = v_isSharedCheck_1743_;
goto v_resetjp_1736_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1735_);
lean_inc(v_incrLoadFileName_x3f_1734_);
lean_inc(v_incrSaveFileName_x3f_1733_);
lean_inc(v_errorOnKinds_1730_);
lean_inc(v_bcFileName_x3f_1728_);
lean_inc(v_cFileName_x3f_1727_);
lean_inc(v_ileanFileName_x3f_1726_);
lean_inc(v_oleanFileName_x3f_1725_);
lean_inc(v_setupFileName_x3f_1724_);
lean_inc(v_rootDir_x3f_1723_);
lean_inc(v_opts_1720_);
lean_inc(v_forwardedArgs_1713_);
lean_inc(v_leanOpts_1712_);
lean_dec(v_opts_933_);
v___x_1737_ = lean_box(0);
v_isShared_1738_ = v_isSharedCheck_1743_;
goto v_resetjp_1736_;
}
v_resetjp_1736_:
{
lean_object* v___x_1740_; 
if (v_isShared_1738_ == 0)
{
v___x_1740_ = v___x_1737_;
goto v_reusejp_1739_;
}
else
{
lean_object* v_reuseFailAlloc_1742_; 
v_reuseFailAlloc_1742_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1742_, 0, v_leanOpts_1712_);
lean_ctor_set(v_reuseFailAlloc_1742_, 1, v_forwardedArgs_1713_);
lean_ctor_set(v_reuseFailAlloc_1742_, 2, v_opts_1720_);
lean_ctor_set(v_reuseFailAlloc_1742_, 3, v_rootDir_x3f_1723_);
lean_ctor_set(v_reuseFailAlloc_1742_, 4, v_setupFileName_x3f_1724_);
lean_ctor_set(v_reuseFailAlloc_1742_, 5, v_oleanFileName_x3f_1725_);
lean_ctor_set(v_reuseFailAlloc_1742_, 6, v_ileanFileName_x3f_1726_);
lean_ctor_set(v_reuseFailAlloc_1742_, 7, v_cFileName_x3f_1727_);
lean_ctor_set(v_reuseFailAlloc_1742_, 8, v_bcFileName_x3f_1728_);
lean_ctor_set(v_reuseFailAlloc_1742_, 9, v_errorOnKinds_1730_);
lean_ctor_set(v_reuseFailAlloc_1742_, 10, v_incrSaveFileName_x3f_1733_);
lean_ctor_set(v_reuseFailAlloc_1742_, 11, v_incrLoadFileName_x3f_1734_);
lean_ctor_set(v_reuseFailAlloc_1742_, 12, v_incrHeaderSaveFileName_x3f_1735_);
lean_ctor_set_uint8(v_reuseFailAlloc_1742_, sizeof(void*)*13 + 8, v_component_1714_);
lean_ctor_set_uint8(v_reuseFailAlloc_1742_, sizeof(void*)*13 + 10, v_printLibDir_1715_);
lean_ctor_set_uint8(v_reuseFailAlloc_1742_, sizeof(void*)*13 + 11, v_useStdin_1716_);
lean_ctor_set_uint8(v_reuseFailAlloc_1742_, sizeof(void*)*13 + 12, v_onlyDeps_1717_);
lean_ctor_set_uint8(v_reuseFailAlloc_1742_, sizeof(void*)*13 + 13, v_onlySrcDeps_1718_);
lean_ctor_set_uint8(v_reuseFailAlloc_1742_, sizeof(void*)*13 + 14, v_depsJson_1719_);
lean_ctor_set_uint32(v_reuseFailAlloc_1742_, sizeof(void*)*13, v_trustLevel_1721_);
lean_ctor_set_uint32(v_reuseFailAlloc_1742_, sizeof(void*)*13 + 4, v_numThreads_1722_);
lean_ctor_set_uint8(v_reuseFailAlloc_1742_, sizeof(void*)*13 + 15, v_jsonOutput_1729_);
lean_ctor_set_uint8(v_reuseFailAlloc_1742_, sizeof(void*)*13 + 16, v_printStats_1731_);
lean_ctor_set_uint8(v_reuseFailAlloc_1742_, sizeof(void*)*13 + 17, v_run_1732_);
v___x_1740_ = v_reuseFailAlloc_1742_;
goto v_reusejp_1739_;
}
v_reusejp_1739_:
{
lean_object* v___x_1741_; 
lean_ctor_set_uint8(v___x_1740_, sizeof(void*)*13 + 9, v___x_986_);
v___x_1741_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1741_, 0, v___x_1740_);
return v___x_1741_;
}
}
}
}
else
{
lean_object* v_leanOpts_1744_; lean_object* v_forwardedArgs_1745_; uint8_t v_component_1746_; uint8_t v_printPrefix_1747_; uint8_t v_printLibDir_1748_; uint8_t v_useStdin_1749_; uint8_t v_onlyDeps_1750_; uint8_t v_onlySrcDeps_1751_; uint8_t v_depsJson_1752_; lean_object* v_opts_1753_; uint32_t v_trustLevel_1754_; uint32_t v_numThreads_1755_; lean_object* v_rootDir_x3f_1756_; lean_object* v_setupFileName_x3f_1757_; lean_object* v_oleanFileName_x3f_1758_; lean_object* v_ileanFileName_x3f_1759_; lean_object* v_cFileName_x3f_1760_; lean_object* v_bcFileName_x3f_1761_; uint8_t v_jsonOutput_1762_; lean_object* v_errorOnKinds_1763_; uint8_t v_run_1764_; lean_object* v_incrSaveFileName_x3f_1765_; lean_object* v_incrLoadFileName_x3f_1766_; lean_object* v_incrHeaderSaveFileName_x3f_1767_; lean_object* v___x_1769_; uint8_t v_isShared_1770_; uint8_t v_isSharedCheck_1775_; 
lean_dec(v_optArg_x3f_935_);
v_leanOpts_1744_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_1745_ = lean_ctor_get(v_opts_933_, 1);
v_component_1746_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_1747_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_1748_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_1749_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_1750_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1751_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_1752_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_1753_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_1754_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_1755_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1756_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_1757_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_1758_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_1759_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_1760_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_1761_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_1762_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_1763_ = lean_ctor_get(v_opts_933_, 9);
v_run_1764_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1765_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_1766_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_1767_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_1775_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_1775_ == 0)
{
v___x_1769_ = v_opts_933_;
v_isShared_1770_ = v_isSharedCheck_1775_;
goto v_resetjp_1768_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1767_);
lean_inc(v_incrLoadFileName_x3f_1766_);
lean_inc(v_incrSaveFileName_x3f_1765_);
lean_inc(v_errorOnKinds_1763_);
lean_inc(v_bcFileName_x3f_1761_);
lean_inc(v_cFileName_x3f_1760_);
lean_inc(v_ileanFileName_x3f_1759_);
lean_inc(v_oleanFileName_x3f_1758_);
lean_inc(v_setupFileName_x3f_1757_);
lean_inc(v_rootDir_x3f_1756_);
lean_inc(v_opts_1753_);
lean_inc(v_forwardedArgs_1745_);
lean_inc(v_leanOpts_1744_);
lean_dec(v_opts_933_);
v___x_1769_ = lean_box(0);
v_isShared_1770_ = v_isSharedCheck_1775_;
goto v_resetjp_1768_;
}
v_resetjp_1768_:
{
lean_object* v___x_1772_; 
if (v_isShared_1770_ == 0)
{
v___x_1772_ = v___x_1769_;
goto v_reusejp_1771_;
}
else
{
lean_object* v_reuseFailAlloc_1774_; 
v_reuseFailAlloc_1774_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1774_, 0, v_leanOpts_1744_);
lean_ctor_set(v_reuseFailAlloc_1774_, 1, v_forwardedArgs_1745_);
lean_ctor_set(v_reuseFailAlloc_1774_, 2, v_opts_1753_);
lean_ctor_set(v_reuseFailAlloc_1774_, 3, v_rootDir_x3f_1756_);
lean_ctor_set(v_reuseFailAlloc_1774_, 4, v_setupFileName_x3f_1757_);
lean_ctor_set(v_reuseFailAlloc_1774_, 5, v_oleanFileName_x3f_1758_);
lean_ctor_set(v_reuseFailAlloc_1774_, 6, v_ileanFileName_x3f_1759_);
lean_ctor_set(v_reuseFailAlloc_1774_, 7, v_cFileName_x3f_1760_);
lean_ctor_set(v_reuseFailAlloc_1774_, 8, v_bcFileName_x3f_1761_);
lean_ctor_set(v_reuseFailAlloc_1774_, 9, v_errorOnKinds_1763_);
lean_ctor_set(v_reuseFailAlloc_1774_, 10, v_incrSaveFileName_x3f_1765_);
lean_ctor_set(v_reuseFailAlloc_1774_, 11, v_incrLoadFileName_x3f_1766_);
lean_ctor_set(v_reuseFailAlloc_1774_, 12, v_incrHeaderSaveFileName_x3f_1767_);
lean_ctor_set_uint8(v_reuseFailAlloc_1774_, sizeof(void*)*13 + 8, v_component_1746_);
lean_ctor_set_uint8(v_reuseFailAlloc_1774_, sizeof(void*)*13 + 9, v_printPrefix_1747_);
lean_ctor_set_uint8(v_reuseFailAlloc_1774_, sizeof(void*)*13 + 10, v_printLibDir_1748_);
lean_ctor_set_uint8(v_reuseFailAlloc_1774_, sizeof(void*)*13 + 11, v_useStdin_1749_);
lean_ctor_set_uint8(v_reuseFailAlloc_1774_, sizeof(void*)*13 + 12, v_onlyDeps_1750_);
lean_ctor_set_uint8(v_reuseFailAlloc_1774_, sizeof(void*)*13 + 13, v_onlySrcDeps_1751_);
lean_ctor_set_uint8(v_reuseFailAlloc_1774_, sizeof(void*)*13 + 14, v_depsJson_1752_);
lean_ctor_set_uint32(v_reuseFailAlloc_1774_, sizeof(void*)*13, v_trustLevel_1754_);
lean_ctor_set_uint32(v_reuseFailAlloc_1774_, sizeof(void*)*13 + 4, v_numThreads_1755_);
lean_ctor_set_uint8(v_reuseFailAlloc_1774_, sizeof(void*)*13 + 15, v_jsonOutput_1762_);
lean_ctor_set_uint8(v_reuseFailAlloc_1774_, sizeof(void*)*13 + 17, v_run_1764_);
v___x_1772_ = v_reuseFailAlloc_1774_;
goto v_reusejp_1771_;
}
v_reusejp_1771_:
{
lean_object* v___x_1773_; 
lean_ctor_set_uint8(v___x_1772_, sizeof(void*)*13 + 16, v___x_984_);
v___x_1773_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1773_, 0, v___x_1772_);
return v___x_1773_;
}
}
}
}
else
{
lean_object* v_leanOpts_1776_; lean_object* v_forwardedArgs_1777_; uint8_t v_component_1778_; uint8_t v_printPrefix_1779_; uint8_t v_printLibDir_1780_; uint8_t v_useStdin_1781_; uint8_t v_onlyDeps_1782_; uint8_t v_onlySrcDeps_1783_; uint8_t v_depsJson_1784_; lean_object* v_opts_1785_; uint32_t v_trustLevel_1786_; uint32_t v_numThreads_1787_; lean_object* v_rootDir_x3f_1788_; lean_object* v_setupFileName_x3f_1789_; lean_object* v_oleanFileName_x3f_1790_; lean_object* v_ileanFileName_x3f_1791_; lean_object* v_cFileName_x3f_1792_; lean_object* v_bcFileName_x3f_1793_; lean_object* v_errorOnKinds_1794_; uint8_t v_printStats_1795_; uint8_t v_run_1796_; lean_object* v_incrSaveFileName_x3f_1797_; lean_object* v_incrLoadFileName_x3f_1798_; lean_object* v_incrHeaderSaveFileName_x3f_1799_; lean_object* v___x_1801_; uint8_t v_isShared_1802_; uint8_t v_isSharedCheck_1807_; 
lean_dec(v_optArg_x3f_935_);
v_leanOpts_1776_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_1777_ = lean_ctor_get(v_opts_933_, 1);
v_component_1778_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_1779_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_1780_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_1781_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_1782_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1783_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_1784_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_1785_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_1786_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_1787_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1788_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_1789_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_1790_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_1791_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_1792_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_1793_ = lean_ctor_get(v_opts_933_, 8);
v_errorOnKinds_1794_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_1795_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_1796_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1797_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_1798_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_1799_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_1807_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_1807_ == 0)
{
v___x_1801_ = v_opts_933_;
v_isShared_1802_ = v_isSharedCheck_1807_;
goto v_resetjp_1800_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1799_);
lean_inc(v_incrLoadFileName_x3f_1798_);
lean_inc(v_incrSaveFileName_x3f_1797_);
lean_inc(v_errorOnKinds_1794_);
lean_inc(v_bcFileName_x3f_1793_);
lean_inc(v_cFileName_x3f_1792_);
lean_inc(v_ileanFileName_x3f_1791_);
lean_inc(v_oleanFileName_x3f_1790_);
lean_inc(v_setupFileName_x3f_1789_);
lean_inc(v_rootDir_x3f_1788_);
lean_inc(v_opts_1785_);
lean_inc(v_forwardedArgs_1777_);
lean_inc(v_leanOpts_1776_);
lean_dec(v_opts_933_);
v___x_1801_ = lean_box(0);
v_isShared_1802_ = v_isSharedCheck_1807_;
goto v_resetjp_1800_;
}
v_resetjp_1800_:
{
lean_object* v___x_1804_; 
if (v_isShared_1802_ == 0)
{
v___x_1804_ = v___x_1801_;
goto v_reusejp_1803_;
}
else
{
lean_object* v_reuseFailAlloc_1806_; 
v_reuseFailAlloc_1806_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1806_, 0, v_leanOpts_1776_);
lean_ctor_set(v_reuseFailAlloc_1806_, 1, v_forwardedArgs_1777_);
lean_ctor_set(v_reuseFailAlloc_1806_, 2, v_opts_1785_);
lean_ctor_set(v_reuseFailAlloc_1806_, 3, v_rootDir_x3f_1788_);
lean_ctor_set(v_reuseFailAlloc_1806_, 4, v_setupFileName_x3f_1789_);
lean_ctor_set(v_reuseFailAlloc_1806_, 5, v_oleanFileName_x3f_1790_);
lean_ctor_set(v_reuseFailAlloc_1806_, 6, v_ileanFileName_x3f_1791_);
lean_ctor_set(v_reuseFailAlloc_1806_, 7, v_cFileName_x3f_1792_);
lean_ctor_set(v_reuseFailAlloc_1806_, 8, v_bcFileName_x3f_1793_);
lean_ctor_set(v_reuseFailAlloc_1806_, 9, v_errorOnKinds_1794_);
lean_ctor_set(v_reuseFailAlloc_1806_, 10, v_incrSaveFileName_x3f_1797_);
lean_ctor_set(v_reuseFailAlloc_1806_, 11, v_incrLoadFileName_x3f_1798_);
lean_ctor_set(v_reuseFailAlloc_1806_, 12, v_incrHeaderSaveFileName_x3f_1799_);
lean_ctor_set_uint8(v_reuseFailAlloc_1806_, sizeof(void*)*13 + 8, v_component_1778_);
lean_ctor_set_uint8(v_reuseFailAlloc_1806_, sizeof(void*)*13 + 9, v_printPrefix_1779_);
lean_ctor_set_uint8(v_reuseFailAlloc_1806_, sizeof(void*)*13 + 10, v_printLibDir_1780_);
lean_ctor_set_uint8(v_reuseFailAlloc_1806_, sizeof(void*)*13 + 11, v_useStdin_1781_);
lean_ctor_set_uint8(v_reuseFailAlloc_1806_, sizeof(void*)*13 + 12, v_onlyDeps_1782_);
lean_ctor_set_uint8(v_reuseFailAlloc_1806_, sizeof(void*)*13 + 13, v_onlySrcDeps_1783_);
lean_ctor_set_uint8(v_reuseFailAlloc_1806_, sizeof(void*)*13 + 14, v_depsJson_1784_);
lean_ctor_set_uint32(v_reuseFailAlloc_1806_, sizeof(void*)*13, v_trustLevel_1786_);
lean_ctor_set_uint32(v_reuseFailAlloc_1806_, sizeof(void*)*13 + 4, v_numThreads_1787_);
lean_ctor_set_uint8(v_reuseFailAlloc_1806_, sizeof(void*)*13 + 16, v_printStats_1795_);
lean_ctor_set_uint8(v_reuseFailAlloc_1806_, sizeof(void*)*13 + 17, v_run_1796_);
v___x_1804_ = v_reuseFailAlloc_1806_;
goto v_reusejp_1803_;
}
v_reusejp_1803_:
{
lean_object* v___x_1805_; 
lean_ctor_set_uint8(v___x_1804_, sizeof(void*)*13 + 15, v___x_982_);
v___x_1805_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1805_, 0, v___x_1804_);
return v___x_1805_;
}
}
}
}
else
{
lean_object* v_leanOpts_1808_; lean_object* v_forwardedArgs_1809_; uint8_t v_component_1810_; uint8_t v_printPrefix_1811_; uint8_t v_printLibDir_1812_; uint8_t v_useStdin_1813_; uint8_t v_onlySrcDeps_1814_; lean_object* v_opts_1815_; uint32_t v_trustLevel_1816_; uint32_t v_numThreads_1817_; lean_object* v_rootDir_x3f_1818_; lean_object* v_setupFileName_x3f_1819_; lean_object* v_oleanFileName_x3f_1820_; lean_object* v_ileanFileName_x3f_1821_; lean_object* v_cFileName_x3f_1822_; lean_object* v_bcFileName_x3f_1823_; uint8_t v_jsonOutput_1824_; lean_object* v_errorOnKinds_1825_; uint8_t v_printStats_1826_; uint8_t v_run_1827_; lean_object* v_incrSaveFileName_x3f_1828_; lean_object* v_incrLoadFileName_x3f_1829_; lean_object* v_incrHeaderSaveFileName_x3f_1830_; lean_object* v___x_1832_; uint8_t v_isShared_1833_; uint8_t v_isSharedCheck_1838_; 
lean_dec(v_optArg_x3f_935_);
v_leanOpts_1808_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_1809_ = lean_ctor_get(v_opts_933_, 1);
v_component_1810_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_1811_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_1812_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_1813_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlySrcDeps_1814_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_opts_1815_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_1816_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_1817_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1818_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_1819_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_1820_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_1821_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_1822_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_1823_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_1824_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_1825_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_1826_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_1827_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1828_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_1829_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_1830_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_1838_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_1838_ == 0)
{
v___x_1832_ = v_opts_933_;
v_isShared_1833_ = v_isSharedCheck_1838_;
goto v_resetjp_1831_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1830_);
lean_inc(v_incrLoadFileName_x3f_1829_);
lean_inc(v_incrSaveFileName_x3f_1828_);
lean_inc(v_errorOnKinds_1825_);
lean_inc(v_bcFileName_x3f_1823_);
lean_inc(v_cFileName_x3f_1822_);
lean_inc(v_ileanFileName_x3f_1821_);
lean_inc(v_oleanFileName_x3f_1820_);
lean_inc(v_setupFileName_x3f_1819_);
lean_inc(v_rootDir_x3f_1818_);
lean_inc(v_opts_1815_);
lean_inc(v_forwardedArgs_1809_);
lean_inc(v_leanOpts_1808_);
lean_dec(v_opts_933_);
v___x_1832_ = lean_box(0);
v_isShared_1833_ = v_isSharedCheck_1838_;
goto v_resetjp_1831_;
}
v_resetjp_1831_:
{
lean_object* v___x_1835_; 
if (v_isShared_1833_ == 0)
{
v___x_1835_ = v___x_1832_;
goto v_reusejp_1834_;
}
else
{
lean_object* v_reuseFailAlloc_1837_; 
v_reuseFailAlloc_1837_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1837_, 0, v_leanOpts_1808_);
lean_ctor_set(v_reuseFailAlloc_1837_, 1, v_forwardedArgs_1809_);
lean_ctor_set(v_reuseFailAlloc_1837_, 2, v_opts_1815_);
lean_ctor_set(v_reuseFailAlloc_1837_, 3, v_rootDir_x3f_1818_);
lean_ctor_set(v_reuseFailAlloc_1837_, 4, v_setupFileName_x3f_1819_);
lean_ctor_set(v_reuseFailAlloc_1837_, 5, v_oleanFileName_x3f_1820_);
lean_ctor_set(v_reuseFailAlloc_1837_, 6, v_ileanFileName_x3f_1821_);
lean_ctor_set(v_reuseFailAlloc_1837_, 7, v_cFileName_x3f_1822_);
lean_ctor_set(v_reuseFailAlloc_1837_, 8, v_bcFileName_x3f_1823_);
lean_ctor_set(v_reuseFailAlloc_1837_, 9, v_errorOnKinds_1825_);
lean_ctor_set(v_reuseFailAlloc_1837_, 10, v_incrSaveFileName_x3f_1828_);
lean_ctor_set(v_reuseFailAlloc_1837_, 11, v_incrLoadFileName_x3f_1829_);
lean_ctor_set(v_reuseFailAlloc_1837_, 12, v_incrHeaderSaveFileName_x3f_1830_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*13 + 8, v_component_1810_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*13 + 9, v_printPrefix_1811_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*13 + 10, v_printLibDir_1812_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*13 + 11, v_useStdin_1813_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*13 + 13, v_onlySrcDeps_1814_);
lean_ctor_set_uint32(v_reuseFailAlloc_1837_, sizeof(void*)*13, v_trustLevel_1816_);
lean_ctor_set_uint32(v_reuseFailAlloc_1837_, sizeof(void*)*13 + 4, v_numThreads_1817_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*13 + 15, v_jsonOutput_1824_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*13 + 16, v_printStats_1826_);
lean_ctor_set_uint8(v_reuseFailAlloc_1837_, sizeof(void*)*13 + 17, v_run_1827_);
v___x_1835_ = v_reuseFailAlloc_1837_;
goto v_reusejp_1834_;
}
v_reusejp_1834_:
{
lean_object* v___x_1836_; 
lean_ctor_set_uint8(v___x_1835_, sizeof(void*)*13 + 12, v___x_980_);
lean_ctor_set_uint8(v___x_1835_, sizeof(void*)*13 + 14, v___x_980_);
v___x_1836_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1836_, 0, v___x_1835_);
return v___x_1836_;
}
}
}
}
else
{
lean_object* v_leanOpts_1839_; lean_object* v_forwardedArgs_1840_; uint8_t v_component_1841_; uint8_t v_printPrefix_1842_; uint8_t v_printLibDir_1843_; uint8_t v_useStdin_1844_; uint8_t v_onlyDeps_1845_; uint8_t v_depsJson_1846_; lean_object* v_opts_1847_; uint32_t v_trustLevel_1848_; uint32_t v_numThreads_1849_; lean_object* v_rootDir_x3f_1850_; lean_object* v_setupFileName_x3f_1851_; lean_object* v_oleanFileName_x3f_1852_; lean_object* v_ileanFileName_x3f_1853_; lean_object* v_cFileName_x3f_1854_; lean_object* v_bcFileName_x3f_1855_; uint8_t v_jsonOutput_1856_; lean_object* v_errorOnKinds_1857_; uint8_t v_printStats_1858_; uint8_t v_run_1859_; lean_object* v_incrSaveFileName_x3f_1860_; lean_object* v_incrLoadFileName_x3f_1861_; lean_object* v_incrHeaderSaveFileName_x3f_1862_; lean_object* v___x_1864_; uint8_t v_isShared_1865_; uint8_t v_isSharedCheck_1870_; 
lean_dec(v_optArg_x3f_935_);
v_leanOpts_1839_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_1840_ = lean_ctor_get(v_opts_933_, 1);
v_component_1841_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_1842_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_1843_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_1844_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_1845_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_depsJson_1846_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_1847_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_1848_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_1849_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1850_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_1851_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_1852_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_1853_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_1854_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_1855_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_1856_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_1857_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_1858_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_1859_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1860_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_1861_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_1862_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_1870_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_1870_ == 0)
{
v___x_1864_ = v_opts_933_;
v_isShared_1865_ = v_isSharedCheck_1870_;
goto v_resetjp_1863_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1862_);
lean_inc(v_incrLoadFileName_x3f_1861_);
lean_inc(v_incrSaveFileName_x3f_1860_);
lean_inc(v_errorOnKinds_1857_);
lean_inc(v_bcFileName_x3f_1855_);
lean_inc(v_cFileName_x3f_1854_);
lean_inc(v_ileanFileName_x3f_1853_);
lean_inc(v_oleanFileName_x3f_1852_);
lean_inc(v_setupFileName_x3f_1851_);
lean_inc(v_rootDir_x3f_1850_);
lean_inc(v_opts_1847_);
lean_inc(v_forwardedArgs_1840_);
lean_inc(v_leanOpts_1839_);
lean_dec(v_opts_933_);
v___x_1864_ = lean_box(0);
v_isShared_1865_ = v_isSharedCheck_1870_;
goto v_resetjp_1863_;
}
v_resetjp_1863_:
{
lean_object* v___x_1867_; 
if (v_isShared_1865_ == 0)
{
v___x_1867_ = v___x_1864_;
goto v_reusejp_1866_;
}
else
{
lean_object* v_reuseFailAlloc_1869_; 
v_reuseFailAlloc_1869_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1869_, 0, v_leanOpts_1839_);
lean_ctor_set(v_reuseFailAlloc_1869_, 1, v_forwardedArgs_1840_);
lean_ctor_set(v_reuseFailAlloc_1869_, 2, v_opts_1847_);
lean_ctor_set(v_reuseFailAlloc_1869_, 3, v_rootDir_x3f_1850_);
lean_ctor_set(v_reuseFailAlloc_1869_, 4, v_setupFileName_x3f_1851_);
lean_ctor_set(v_reuseFailAlloc_1869_, 5, v_oleanFileName_x3f_1852_);
lean_ctor_set(v_reuseFailAlloc_1869_, 6, v_ileanFileName_x3f_1853_);
lean_ctor_set(v_reuseFailAlloc_1869_, 7, v_cFileName_x3f_1854_);
lean_ctor_set(v_reuseFailAlloc_1869_, 8, v_bcFileName_x3f_1855_);
lean_ctor_set(v_reuseFailAlloc_1869_, 9, v_errorOnKinds_1857_);
lean_ctor_set(v_reuseFailAlloc_1869_, 10, v_incrSaveFileName_x3f_1860_);
lean_ctor_set(v_reuseFailAlloc_1869_, 11, v_incrLoadFileName_x3f_1861_);
lean_ctor_set(v_reuseFailAlloc_1869_, 12, v_incrHeaderSaveFileName_x3f_1862_);
lean_ctor_set_uint8(v_reuseFailAlloc_1869_, sizeof(void*)*13 + 8, v_component_1841_);
lean_ctor_set_uint8(v_reuseFailAlloc_1869_, sizeof(void*)*13 + 9, v_printPrefix_1842_);
lean_ctor_set_uint8(v_reuseFailAlloc_1869_, sizeof(void*)*13 + 10, v_printLibDir_1843_);
lean_ctor_set_uint8(v_reuseFailAlloc_1869_, sizeof(void*)*13 + 11, v_useStdin_1844_);
lean_ctor_set_uint8(v_reuseFailAlloc_1869_, sizeof(void*)*13 + 12, v_onlyDeps_1845_);
lean_ctor_set_uint8(v_reuseFailAlloc_1869_, sizeof(void*)*13 + 14, v_depsJson_1846_);
lean_ctor_set_uint32(v_reuseFailAlloc_1869_, sizeof(void*)*13, v_trustLevel_1848_);
lean_ctor_set_uint32(v_reuseFailAlloc_1869_, sizeof(void*)*13 + 4, v_numThreads_1849_);
lean_ctor_set_uint8(v_reuseFailAlloc_1869_, sizeof(void*)*13 + 15, v_jsonOutput_1856_);
lean_ctor_set_uint8(v_reuseFailAlloc_1869_, sizeof(void*)*13 + 16, v_printStats_1858_);
lean_ctor_set_uint8(v_reuseFailAlloc_1869_, sizeof(void*)*13 + 17, v_run_1859_);
v___x_1867_ = v_reuseFailAlloc_1869_;
goto v_reusejp_1866_;
}
v_reusejp_1866_:
{
lean_object* v___x_1868_; 
lean_ctor_set_uint8(v___x_1867_, sizeof(void*)*13 + 13, v___x_978_);
v___x_1868_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1868_, 0, v___x_1867_);
return v___x_1868_;
}
}
}
}
else
{
lean_object* v_leanOpts_1871_; lean_object* v_forwardedArgs_1872_; uint8_t v_component_1873_; uint8_t v_printPrefix_1874_; uint8_t v_printLibDir_1875_; uint8_t v_useStdin_1876_; uint8_t v_onlySrcDeps_1877_; uint8_t v_depsJson_1878_; lean_object* v_opts_1879_; uint32_t v_trustLevel_1880_; uint32_t v_numThreads_1881_; lean_object* v_rootDir_x3f_1882_; lean_object* v_setupFileName_x3f_1883_; lean_object* v_oleanFileName_x3f_1884_; lean_object* v_ileanFileName_x3f_1885_; lean_object* v_cFileName_x3f_1886_; lean_object* v_bcFileName_x3f_1887_; uint8_t v_jsonOutput_1888_; lean_object* v_errorOnKinds_1889_; uint8_t v_printStats_1890_; uint8_t v_run_1891_; lean_object* v_incrSaveFileName_x3f_1892_; lean_object* v_incrLoadFileName_x3f_1893_; lean_object* v_incrHeaderSaveFileName_x3f_1894_; lean_object* v___x_1896_; uint8_t v_isShared_1897_; uint8_t v_isSharedCheck_1902_; 
lean_dec(v_optArg_x3f_935_);
v_leanOpts_1871_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_1872_ = lean_ctor_get(v_opts_933_, 1);
v_component_1873_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_1874_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_1875_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_1876_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlySrcDeps_1877_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_1878_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_1879_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_1880_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_1881_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1882_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_1883_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_1884_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_1885_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_1886_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_1887_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_1888_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_1889_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_1890_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_1891_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1892_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_1893_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_1894_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_1902_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_1902_ == 0)
{
v___x_1896_ = v_opts_933_;
v_isShared_1897_ = v_isSharedCheck_1902_;
goto v_resetjp_1895_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1894_);
lean_inc(v_incrLoadFileName_x3f_1893_);
lean_inc(v_incrSaveFileName_x3f_1892_);
lean_inc(v_errorOnKinds_1889_);
lean_inc(v_bcFileName_x3f_1887_);
lean_inc(v_cFileName_x3f_1886_);
lean_inc(v_ileanFileName_x3f_1885_);
lean_inc(v_oleanFileName_x3f_1884_);
lean_inc(v_setupFileName_x3f_1883_);
lean_inc(v_rootDir_x3f_1882_);
lean_inc(v_opts_1879_);
lean_inc(v_forwardedArgs_1872_);
lean_inc(v_leanOpts_1871_);
lean_dec(v_opts_933_);
v___x_1896_ = lean_box(0);
v_isShared_1897_ = v_isSharedCheck_1902_;
goto v_resetjp_1895_;
}
v_resetjp_1895_:
{
lean_object* v___x_1899_; 
if (v_isShared_1897_ == 0)
{
v___x_1899_ = v___x_1896_;
goto v_reusejp_1898_;
}
else
{
lean_object* v_reuseFailAlloc_1901_; 
v_reuseFailAlloc_1901_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1901_, 0, v_leanOpts_1871_);
lean_ctor_set(v_reuseFailAlloc_1901_, 1, v_forwardedArgs_1872_);
lean_ctor_set(v_reuseFailAlloc_1901_, 2, v_opts_1879_);
lean_ctor_set(v_reuseFailAlloc_1901_, 3, v_rootDir_x3f_1882_);
lean_ctor_set(v_reuseFailAlloc_1901_, 4, v_setupFileName_x3f_1883_);
lean_ctor_set(v_reuseFailAlloc_1901_, 5, v_oleanFileName_x3f_1884_);
lean_ctor_set(v_reuseFailAlloc_1901_, 6, v_ileanFileName_x3f_1885_);
lean_ctor_set(v_reuseFailAlloc_1901_, 7, v_cFileName_x3f_1886_);
lean_ctor_set(v_reuseFailAlloc_1901_, 8, v_bcFileName_x3f_1887_);
lean_ctor_set(v_reuseFailAlloc_1901_, 9, v_errorOnKinds_1889_);
lean_ctor_set(v_reuseFailAlloc_1901_, 10, v_incrSaveFileName_x3f_1892_);
lean_ctor_set(v_reuseFailAlloc_1901_, 11, v_incrLoadFileName_x3f_1893_);
lean_ctor_set(v_reuseFailAlloc_1901_, 12, v_incrHeaderSaveFileName_x3f_1894_);
lean_ctor_set_uint8(v_reuseFailAlloc_1901_, sizeof(void*)*13 + 8, v_component_1873_);
lean_ctor_set_uint8(v_reuseFailAlloc_1901_, sizeof(void*)*13 + 9, v_printPrefix_1874_);
lean_ctor_set_uint8(v_reuseFailAlloc_1901_, sizeof(void*)*13 + 10, v_printLibDir_1875_);
lean_ctor_set_uint8(v_reuseFailAlloc_1901_, sizeof(void*)*13 + 11, v_useStdin_1876_);
lean_ctor_set_uint8(v_reuseFailAlloc_1901_, sizeof(void*)*13 + 13, v_onlySrcDeps_1877_);
lean_ctor_set_uint8(v_reuseFailAlloc_1901_, sizeof(void*)*13 + 14, v_depsJson_1878_);
lean_ctor_set_uint32(v_reuseFailAlloc_1901_, sizeof(void*)*13, v_trustLevel_1880_);
lean_ctor_set_uint32(v_reuseFailAlloc_1901_, sizeof(void*)*13 + 4, v_numThreads_1881_);
lean_ctor_set_uint8(v_reuseFailAlloc_1901_, sizeof(void*)*13 + 15, v_jsonOutput_1888_);
lean_ctor_set_uint8(v_reuseFailAlloc_1901_, sizeof(void*)*13 + 16, v_printStats_1890_);
lean_ctor_set_uint8(v_reuseFailAlloc_1901_, sizeof(void*)*13 + 17, v_run_1891_);
v___x_1899_ = v_reuseFailAlloc_1901_;
goto v_reusejp_1898_;
}
v_reusejp_1898_:
{
lean_object* v___x_1900_; 
lean_ctor_set_uint8(v___x_1899_, sizeof(void*)*13 + 12, v___x_976_);
v___x_1900_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1900_, 0, v___x_1899_);
return v___x_1900_;
}
}
}
}
else
{
lean_object* v_leanOpts_1903_; lean_object* v_forwardedArgs_1904_; uint8_t v_component_1905_; uint8_t v_printPrefix_1906_; uint8_t v_printLibDir_1907_; uint8_t v_useStdin_1908_; uint8_t v_onlyDeps_1909_; uint8_t v_onlySrcDeps_1910_; uint8_t v_depsJson_1911_; lean_object* v_opts_1912_; uint32_t v_trustLevel_1913_; uint32_t v_numThreads_1914_; lean_object* v_rootDir_x3f_1915_; lean_object* v_setupFileName_x3f_1916_; lean_object* v_oleanFileName_x3f_1917_; lean_object* v_ileanFileName_x3f_1918_; lean_object* v_cFileName_x3f_1919_; lean_object* v_bcFileName_x3f_1920_; uint8_t v_jsonOutput_1921_; lean_object* v_errorOnKinds_1922_; uint8_t v_printStats_1923_; uint8_t v_run_1924_; lean_object* v_incrSaveFileName_x3f_1925_; lean_object* v_incrLoadFileName_x3f_1926_; lean_object* v_incrHeaderSaveFileName_x3f_1927_; lean_object* v___x_1929_; uint8_t v_isShared_1930_; uint8_t v_isSharedCheck_1937_; 
lean_dec(v_optArg_x3f_935_);
v_leanOpts_1903_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_1904_ = lean_ctor_get(v_opts_933_, 1);
v_component_1905_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_1906_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_1907_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_1908_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_1909_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1910_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_1911_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_1912_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_1913_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_1914_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1915_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_1916_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_1917_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_1918_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_1919_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_1920_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_1921_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_1922_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_1923_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_1924_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1925_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_1926_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_1927_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_1937_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_1937_ == 0)
{
v___x_1929_ = v_opts_933_;
v_isShared_1930_ = v_isSharedCheck_1937_;
goto v_resetjp_1928_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1927_);
lean_inc(v_incrLoadFileName_x3f_1926_);
lean_inc(v_incrSaveFileName_x3f_1925_);
lean_inc(v_errorOnKinds_1922_);
lean_inc(v_bcFileName_x3f_1920_);
lean_inc(v_cFileName_x3f_1919_);
lean_inc(v_ileanFileName_x3f_1918_);
lean_inc(v_oleanFileName_x3f_1917_);
lean_inc(v_setupFileName_x3f_1916_);
lean_inc(v_rootDir_x3f_1915_);
lean_inc(v_opts_1912_);
lean_inc(v_forwardedArgs_1904_);
lean_inc(v_leanOpts_1903_);
lean_dec(v_opts_933_);
v___x_1929_ = lean_box(0);
v_isShared_1930_ = v_isSharedCheck_1937_;
goto v_resetjp_1928_;
}
v_resetjp_1928_:
{
lean_object* v___x_1931_; lean_object* v___x_1932_; lean_object* v___x_1934_; 
v___x_1931_ = l___private_Lean_Shell_0__Lean_verbose;
v___x_1932_ = l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1(v_leanOpts_1903_, v___x_1931_, v___x_972_);
if (v_isShared_1930_ == 0)
{
lean_ctor_set(v___x_1929_, 0, v___x_1932_);
v___x_1934_ = v___x_1929_;
goto v_reusejp_1933_;
}
else
{
lean_object* v_reuseFailAlloc_1936_; 
v_reuseFailAlloc_1936_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_1936_, 0, v___x_1932_);
lean_ctor_set(v_reuseFailAlloc_1936_, 1, v_forwardedArgs_1904_);
lean_ctor_set(v_reuseFailAlloc_1936_, 2, v_opts_1912_);
lean_ctor_set(v_reuseFailAlloc_1936_, 3, v_rootDir_x3f_1915_);
lean_ctor_set(v_reuseFailAlloc_1936_, 4, v_setupFileName_x3f_1916_);
lean_ctor_set(v_reuseFailAlloc_1936_, 5, v_oleanFileName_x3f_1917_);
lean_ctor_set(v_reuseFailAlloc_1936_, 6, v_ileanFileName_x3f_1918_);
lean_ctor_set(v_reuseFailAlloc_1936_, 7, v_cFileName_x3f_1919_);
lean_ctor_set(v_reuseFailAlloc_1936_, 8, v_bcFileName_x3f_1920_);
lean_ctor_set(v_reuseFailAlloc_1936_, 9, v_errorOnKinds_1922_);
lean_ctor_set(v_reuseFailAlloc_1936_, 10, v_incrSaveFileName_x3f_1925_);
lean_ctor_set(v_reuseFailAlloc_1936_, 11, v_incrLoadFileName_x3f_1926_);
lean_ctor_set(v_reuseFailAlloc_1936_, 12, v_incrHeaderSaveFileName_x3f_1927_);
lean_ctor_set_uint8(v_reuseFailAlloc_1936_, sizeof(void*)*13 + 8, v_component_1905_);
lean_ctor_set_uint8(v_reuseFailAlloc_1936_, sizeof(void*)*13 + 9, v_printPrefix_1906_);
lean_ctor_set_uint8(v_reuseFailAlloc_1936_, sizeof(void*)*13 + 10, v_printLibDir_1907_);
lean_ctor_set_uint8(v_reuseFailAlloc_1936_, sizeof(void*)*13 + 11, v_useStdin_1908_);
lean_ctor_set_uint8(v_reuseFailAlloc_1936_, sizeof(void*)*13 + 12, v_onlyDeps_1909_);
lean_ctor_set_uint8(v_reuseFailAlloc_1936_, sizeof(void*)*13 + 13, v_onlySrcDeps_1910_);
lean_ctor_set_uint8(v_reuseFailAlloc_1936_, sizeof(void*)*13 + 14, v_depsJson_1911_);
lean_ctor_set_uint32(v_reuseFailAlloc_1936_, sizeof(void*)*13, v_trustLevel_1913_);
lean_ctor_set_uint32(v_reuseFailAlloc_1936_, sizeof(void*)*13 + 4, v_numThreads_1914_);
lean_ctor_set_uint8(v_reuseFailAlloc_1936_, sizeof(void*)*13 + 15, v_jsonOutput_1921_);
lean_ctor_set_uint8(v_reuseFailAlloc_1936_, sizeof(void*)*13 + 16, v_printStats_1923_);
lean_ctor_set_uint8(v_reuseFailAlloc_1936_, sizeof(void*)*13 + 17, v_run_1924_);
v___x_1934_ = v_reuseFailAlloc_1936_;
goto v_reusejp_1933_;
}
v_reusejp_1933_:
{
lean_object* v___x_1935_; 
v___x_1935_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1935_, 0, v___x_1934_);
return v___x_1935_;
}
}
}
}
else
{
lean_object* v___x_1950_; lean_object* v___x_1951_; 
v___x_1950_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__13));
v___x_1951_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_1950_, v_optArg_x3f_935_);
if (lean_obj_tag(v___x_1951_) == 0)
{
lean_object* v_a_1952_; lean_object* v___x_1954_; uint8_t v_isShared_1955_; uint8_t v_isSharedCheck_2005_; 
v_a_1952_ = lean_ctor_get(v___x_1951_, 0);
v_isSharedCheck_2005_ = !lean_is_exclusive(v___x_1951_);
if (v_isSharedCheck_2005_ == 0)
{
v___x_1954_ = v___x_1951_;
v_isShared_1955_ = v_isSharedCheck_2005_;
goto v_resetjp_1953_;
}
else
{
lean_inc(v_a_1952_);
lean_dec(v___x_1951_);
v___x_1954_ = lean_box(0);
v_isShared_1955_ = v_isSharedCheck_2005_;
goto v_resetjp_1953_;
}
v_resetjp_1953_:
{
lean_object* v___x_1956_; lean_object* v___x_1957_; lean_object* v___x_1958_; lean_object* v___x_1959_; 
v___x_1956_ = lean_unsigned_to_nat(0u);
v___x_1957_ = lean_string_utf8_byte_size(v_a_1952_);
lean_inc(v_a_1952_);
v___x_1958_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1958_, 0, v_a_1952_);
lean_ctor_set(v___x_1958_, 1, v___x_1956_);
lean_ctor_set(v___x_1958_, 2, v___x_1957_);
v___x_1959_ = l_String_Slice_toNat_x3f(v___x_1958_);
lean_dec_ref_known(v___x_1958_, 3);
if (lean_obj_tag(v___x_1959_) == 1)
{
lean_object* v_val_1960_; lean_object* v___x_1961_; uint8_t v___x_1962_; 
v_val_1960_ = lean_ctor_get(v___x_1959_, 0);
lean_inc(v_val_1960_);
lean_dec_ref_known(v___x_1959_, 1);
v___x_1961_ = lean_uint64_to_nat(4294967296ULL);
v___x_1962_ = lean_nat_dec_lt(v_val_1960_, v___x_1961_);
lean_dec(v___x_1961_);
if (v___x_1962_ == 0)
{
lean_object* v___x_1963_; lean_object* v___x_1964_; 
lean_dec(v_val_1960_);
lean_del_object(v___x_1954_);
lean_dec(v_a_1952_);
lean_dec_ref(v_opts_933_);
v___x_1963_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__14));
v___x_1964_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1963_);
lean_dec_ref(v___x_1964_);
goto v___jp_1941_;
}
else
{
lean_object* v_leanOpts_1965_; lean_object* v_forwardedArgs_1966_; uint8_t v_component_1967_; uint8_t v_printPrefix_1968_; uint8_t v_printLibDir_1969_; uint8_t v_useStdin_1970_; uint8_t v_onlyDeps_1971_; uint8_t v_onlySrcDeps_1972_; uint8_t v_depsJson_1973_; lean_object* v_opts_1974_; uint32_t v_numThreads_1975_; lean_object* v_rootDir_x3f_1976_; lean_object* v_setupFileName_x3f_1977_; lean_object* v_oleanFileName_x3f_1978_; lean_object* v_ileanFileName_x3f_1979_; lean_object* v_cFileName_x3f_1980_; lean_object* v_bcFileName_x3f_1981_; uint8_t v_jsonOutput_1982_; lean_object* v_errorOnKinds_1983_; uint8_t v_printStats_1984_; uint8_t v_run_1985_; lean_object* v_incrSaveFileName_x3f_1986_; lean_object* v_incrLoadFileName_x3f_1987_; lean_object* v_incrHeaderSaveFileName_x3f_1988_; lean_object* v___x_1990_; uint8_t v_isShared_1991_; uint8_t v_isSharedCheck_2002_; 
v_leanOpts_1965_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_1966_ = lean_ctor_get(v_opts_933_, 1);
v_component_1967_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_1968_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_1969_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_1970_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_1971_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_1972_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_1973_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_1974_ = lean_ctor_get(v_opts_933_, 2);
v_numThreads_1975_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_1976_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_1977_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_1978_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_1979_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_1980_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_1981_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_1982_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_1983_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_1984_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_1985_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_1986_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_1987_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_1988_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_2002_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_2002_ == 0)
{
v___x_1990_ = v_opts_933_;
v_isShared_1991_ = v_isSharedCheck_2002_;
goto v_resetjp_1989_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_1988_);
lean_inc(v_incrLoadFileName_x3f_1987_);
lean_inc(v_incrSaveFileName_x3f_1986_);
lean_inc(v_errorOnKinds_1983_);
lean_inc(v_bcFileName_x3f_1981_);
lean_inc(v_cFileName_x3f_1980_);
lean_inc(v_ileanFileName_x3f_1979_);
lean_inc(v_oleanFileName_x3f_1978_);
lean_inc(v_setupFileName_x3f_1977_);
lean_inc(v_rootDir_x3f_1976_);
lean_inc(v_opts_1974_);
lean_inc(v_forwardedArgs_1966_);
lean_inc(v_leanOpts_1965_);
lean_dec(v_opts_933_);
v___x_1990_ = lean_box(0);
v_isShared_1991_ = v_isSharedCheck_2002_;
goto v_resetjp_1989_;
}
v_resetjp_1989_:
{
uint32_t v___x_1992_; lean_object* v___x_1993_; lean_object* v___x_1994_; lean_object* v___x_1995_; lean_object* v___x_1997_; 
v___x_1992_ = lean_uint32_of_nat(v_val_1960_);
lean_dec(v_val_1960_);
v___x_1993_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__15));
v___x_1994_ = lean_string_append(v___x_1993_, v_a_1952_);
lean_dec(v_a_1952_);
v___x_1995_ = lean_array_push(v_forwardedArgs_1966_, v___x_1994_);
if (v_isShared_1991_ == 0)
{
lean_ctor_set(v___x_1990_, 1, v___x_1995_);
v___x_1997_ = v___x_1990_;
goto v_reusejp_1996_;
}
else
{
lean_object* v_reuseFailAlloc_2001_; 
v_reuseFailAlloc_2001_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2001_, 0, v_leanOpts_1965_);
lean_ctor_set(v_reuseFailAlloc_2001_, 1, v___x_1995_);
lean_ctor_set(v_reuseFailAlloc_2001_, 2, v_opts_1974_);
lean_ctor_set(v_reuseFailAlloc_2001_, 3, v_rootDir_x3f_1976_);
lean_ctor_set(v_reuseFailAlloc_2001_, 4, v_setupFileName_x3f_1977_);
lean_ctor_set(v_reuseFailAlloc_2001_, 5, v_oleanFileName_x3f_1978_);
lean_ctor_set(v_reuseFailAlloc_2001_, 6, v_ileanFileName_x3f_1979_);
lean_ctor_set(v_reuseFailAlloc_2001_, 7, v_cFileName_x3f_1980_);
lean_ctor_set(v_reuseFailAlloc_2001_, 8, v_bcFileName_x3f_1981_);
lean_ctor_set(v_reuseFailAlloc_2001_, 9, v_errorOnKinds_1983_);
lean_ctor_set(v_reuseFailAlloc_2001_, 10, v_incrSaveFileName_x3f_1986_);
lean_ctor_set(v_reuseFailAlloc_2001_, 11, v_incrLoadFileName_x3f_1987_);
lean_ctor_set(v_reuseFailAlloc_2001_, 12, v_incrHeaderSaveFileName_x3f_1988_);
lean_ctor_set_uint8(v_reuseFailAlloc_2001_, sizeof(void*)*13 + 8, v_component_1967_);
lean_ctor_set_uint8(v_reuseFailAlloc_2001_, sizeof(void*)*13 + 9, v_printPrefix_1968_);
lean_ctor_set_uint8(v_reuseFailAlloc_2001_, sizeof(void*)*13 + 10, v_printLibDir_1969_);
lean_ctor_set_uint8(v_reuseFailAlloc_2001_, sizeof(void*)*13 + 11, v_useStdin_1970_);
lean_ctor_set_uint8(v_reuseFailAlloc_2001_, sizeof(void*)*13 + 12, v_onlyDeps_1971_);
lean_ctor_set_uint8(v_reuseFailAlloc_2001_, sizeof(void*)*13 + 13, v_onlySrcDeps_1972_);
lean_ctor_set_uint8(v_reuseFailAlloc_2001_, sizeof(void*)*13 + 14, v_depsJson_1973_);
lean_ctor_set_uint32(v_reuseFailAlloc_2001_, sizeof(void*)*13 + 4, v_numThreads_1975_);
lean_ctor_set_uint8(v_reuseFailAlloc_2001_, sizeof(void*)*13 + 15, v_jsonOutput_1982_);
lean_ctor_set_uint8(v_reuseFailAlloc_2001_, sizeof(void*)*13 + 16, v_printStats_1984_);
lean_ctor_set_uint8(v_reuseFailAlloc_2001_, sizeof(void*)*13 + 17, v_run_1985_);
v___x_1997_ = v_reuseFailAlloc_2001_;
goto v_reusejp_1996_;
}
v_reusejp_1996_:
{
lean_object* v___x_1999_; 
lean_ctor_set_uint32(v___x_1997_, sizeof(void*)*13, v___x_1992_);
if (v_isShared_1955_ == 0)
{
lean_ctor_set(v___x_1954_, 0, v___x_1997_);
v___x_1999_ = v___x_1954_;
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
}
}
}
else
{
lean_object* v___x_2003_; lean_object* v___x_2004_; 
lean_dec(v___x_1959_);
lean_del_object(v___x_1954_);
lean_dec(v_a_1952_);
lean_dec_ref(v_opts_933_);
v___x_2003_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__16));
v___x_2004_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2003_);
lean_dec_ref(v___x_2004_);
goto v___jp_1938_;
}
}
}
else
{
lean_object* v_a_2006_; lean_object* v___x_2010_; lean_object* v___x_2011_; 
lean_dec_ref(v_opts_933_);
v_a_2006_ = lean_ctor_get(v___x_1951_, 0);
lean_inc(v_a_2006_);
lean_dec_ref_known(v___x_1951_, 1);
v___x_2010_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2011_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2010_);
lean_dec_ref(v___x_2011_);
goto v___jp_2007_;
v___jp_2007_:
{
lean_object* v___x_2008_; lean_object* v___x_2009_; 
v___x_2008_ = lean_io_error_to_string(v_a_2006_);
v___x_2009_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2008_);
lean_dec_ref(v___x_2009_);
goto v___jp_1947_;
}
}
v___jp_1938_:
{
lean_object* v___x_1939_; lean_object* v___x_1940_; 
v___x_1939_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1940_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1940_, 0, v___x_1939_);
return v___x_1940_;
}
v___jp_1941_:
{
lean_object* v___x_1942_; lean_object* v___x_1943_; 
v___x_1942_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1943_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1943_, 0, v___x_1942_);
return v___x_1943_;
}
v___jp_1944_:
{
lean_object* v___x_1945_; lean_object* v___x_1946_; 
v___x_1945_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_1946_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1946_, 0, v___x_1945_);
return v___x_1946_;
}
v___jp_1947_:
{
lean_object* v___x_1948_; lean_object* v___x_1949_; 
v___x_1948_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_1949_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_1948_);
lean_dec_ref(v___x_1949_);
goto v___jp_1944_;
}
}
}
else
{
lean_object* v___x_2021_; lean_object* v___x_2022_; 
v___x_2021_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__17));
v___x_2022_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2021_, v_optArg_x3f_935_);
if (lean_obj_tag(v___x_2022_) == 0)
{
lean_object* v_a_2023_; lean_object* v___x_2025_; uint8_t v_isShared_2026_; uint8_t v_isSharedCheck_2074_; 
v_a_2023_ = lean_ctor_get(v___x_2022_, 0);
v_isSharedCheck_2074_ = !lean_is_exclusive(v___x_2022_);
if (v_isSharedCheck_2074_ == 0)
{
v___x_2025_ = v___x_2022_;
v_isShared_2026_ = v_isSharedCheck_2074_;
goto v_resetjp_2024_;
}
else
{
lean_inc(v_a_2023_);
lean_dec(v___x_2022_);
v___x_2025_ = lean_box(0);
v_isShared_2026_ = v_isSharedCheck_2074_;
goto v_resetjp_2024_;
}
v_resetjp_2024_:
{
lean_object* v___x_2027_; lean_object* v___x_2028_; lean_object* v___x_2029_; lean_object* v___x_2030_; 
v___x_2027_ = lean_unsigned_to_nat(0u);
v___x_2028_ = lean_string_utf8_byte_size(v_a_2023_);
lean_inc(v_a_2023_);
v___x_2029_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2029_, 0, v_a_2023_);
lean_ctor_set(v___x_2029_, 1, v___x_2027_);
lean_ctor_set(v___x_2029_, 2, v___x_2028_);
v___x_2030_ = l_String_Slice_toNat_x3f(v___x_2029_);
lean_dec_ref_known(v___x_2029_, 3);
if (lean_obj_tag(v___x_2030_) == 1)
{
lean_object* v_val_2031_; lean_object* v_leanOpts_2032_; lean_object* v_forwardedArgs_2033_; uint8_t v_component_2034_; uint8_t v_printPrefix_2035_; uint8_t v_printLibDir_2036_; uint8_t v_useStdin_2037_; uint8_t v_onlyDeps_2038_; uint8_t v_onlySrcDeps_2039_; uint8_t v_depsJson_2040_; lean_object* v_opts_2041_; uint32_t v_trustLevel_2042_; uint32_t v_numThreads_2043_; lean_object* v_rootDir_x3f_2044_; lean_object* v_setupFileName_x3f_2045_; lean_object* v_oleanFileName_x3f_2046_; lean_object* v_ileanFileName_x3f_2047_; lean_object* v_cFileName_x3f_2048_; lean_object* v_bcFileName_x3f_2049_; uint8_t v_jsonOutput_2050_; lean_object* v_errorOnKinds_2051_; uint8_t v_printStats_2052_; uint8_t v_run_2053_; lean_object* v_incrSaveFileName_x3f_2054_; lean_object* v_incrLoadFileName_x3f_2055_; lean_object* v_incrHeaderSaveFileName_x3f_2056_; lean_object* v___x_2058_; uint8_t v_isShared_2059_; uint8_t v_isSharedCheck_2071_; 
v_val_2031_ = lean_ctor_get(v___x_2030_, 0);
lean_inc(v_val_2031_);
lean_dec_ref_known(v___x_2030_, 1);
v_leanOpts_2032_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_2033_ = lean_ctor_get(v_opts_933_, 1);
v_component_2034_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_2035_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_2036_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_2037_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_2038_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_2039_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_2040_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_2041_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_2042_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_2043_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_2044_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_2045_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_2046_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_2047_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_2048_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_2049_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_2050_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_2051_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_2052_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_2053_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2054_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_2055_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_2056_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_2071_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_2071_ == 0)
{
v___x_2058_ = v_opts_933_;
v_isShared_2059_ = v_isSharedCheck_2071_;
goto v_resetjp_2057_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2056_);
lean_inc(v_incrLoadFileName_x3f_2055_);
lean_inc(v_incrSaveFileName_x3f_2054_);
lean_inc(v_errorOnKinds_2051_);
lean_inc(v_bcFileName_x3f_2049_);
lean_inc(v_cFileName_x3f_2048_);
lean_inc(v_ileanFileName_x3f_2047_);
lean_inc(v_oleanFileName_x3f_2046_);
lean_inc(v_setupFileName_x3f_2045_);
lean_inc(v_rootDir_x3f_2044_);
lean_inc(v_opts_2041_);
lean_inc(v_forwardedArgs_2033_);
lean_inc(v_leanOpts_2032_);
lean_dec(v_opts_933_);
v___x_2058_ = lean_box(0);
v_isShared_2059_ = v_isSharedCheck_2071_;
goto v_resetjp_2057_;
}
v_resetjp_2057_:
{
lean_object* v___x_2060_; lean_object* v___x_2061_; lean_object* v___x_2062_; lean_object* v___x_2063_; lean_object* v___x_2064_; lean_object* v___x_2066_; 
v___x_2060_ = l___private_Lean_Shell_0__Lean_timeout;
v___x_2061_ = l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2(v_leanOpts_2032_, v___x_2060_, v_val_2031_);
v___x_2062_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__18));
v___x_2063_ = lean_string_append(v___x_2062_, v_a_2023_);
lean_dec(v_a_2023_);
v___x_2064_ = lean_array_push(v_forwardedArgs_2033_, v___x_2063_);
if (v_isShared_2059_ == 0)
{
lean_ctor_set(v___x_2058_, 1, v___x_2064_);
lean_ctor_set(v___x_2058_, 0, v___x_2061_);
v___x_2066_ = v___x_2058_;
goto v_reusejp_2065_;
}
else
{
lean_object* v_reuseFailAlloc_2070_; 
v_reuseFailAlloc_2070_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2070_, 0, v___x_2061_);
lean_ctor_set(v_reuseFailAlloc_2070_, 1, v___x_2064_);
lean_ctor_set(v_reuseFailAlloc_2070_, 2, v_opts_2041_);
lean_ctor_set(v_reuseFailAlloc_2070_, 3, v_rootDir_x3f_2044_);
lean_ctor_set(v_reuseFailAlloc_2070_, 4, v_setupFileName_x3f_2045_);
lean_ctor_set(v_reuseFailAlloc_2070_, 5, v_oleanFileName_x3f_2046_);
lean_ctor_set(v_reuseFailAlloc_2070_, 6, v_ileanFileName_x3f_2047_);
lean_ctor_set(v_reuseFailAlloc_2070_, 7, v_cFileName_x3f_2048_);
lean_ctor_set(v_reuseFailAlloc_2070_, 8, v_bcFileName_x3f_2049_);
lean_ctor_set(v_reuseFailAlloc_2070_, 9, v_errorOnKinds_2051_);
lean_ctor_set(v_reuseFailAlloc_2070_, 10, v_incrSaveFileName_x3f_2054_);
lean_ctor_set(v_reuseFailAlloc_2070_, 11, v_incrLoadFileName_x3f_2055_);
lean_ctor_set(v_reuseFailAlloc_2070_, 12, v_incrHeaderSaveFileName_x3f_2056_);
lean_ctor_set_uint8(v_reuseFailAlloc_2070_, sizeof(void*)*13 + 8, v_component_2034_);
lean_ctor_set_uint8(v_reuseFailAlloc_2070_, sizeof(void*)*13 + 9, v_printPrefix_2035_);
lean_ctor_set_uint8(v_reuseFailAlloc_2070_, sizeof(void*)*13 + 10, v_printLibDir_2036_);
lean_ctor_set_uint8(v_reuseFailAlloc_2070_, sizeof(void*)*13 + 11, v_useStdin_2037_);
lean_ctor_set_uint8(v_reuseFailAlloc_2070_, sizeof(void*)*13 + 12, v_onlyDeps_2038_);
lean_ctor_set_uint8(v_reuseFailAlloc_2070_, sizeof(void*)*13 + 13, v_onlySrcDeps_2039_);
lean_ctor_set_uint8(v_reuseFailAlloc_2070_, sizeof(void*)*13 + 14, v_depsJson_2040_);
lean_ctor_set_uint32(v_reuseFailAlloc_2070_, sizeof(void*)*13, v_trustLevel_2042_);
lean_ctor_set_uint32(v_reuseFailAlloc_2070_, sizeof(void*)*13 + 4, v_numThreads_2043_);
lean_ctor_set_uint8(v_reuseFailAlloc_2070_, sizeof(void*)*13 + 15, v_jsonOutput_2050_);
lean_ctor_set_uint8(v_reuseFailAlloc_2070_, sizeof(void*)*13 + 16, v_printStats_2052_);
lean_ctor_set_uint8(v_reuseFailAlloc_2070_, sizeof(void*)*13 + 17, v_run_2053_);
v___x_2066_ = v_reuseFailAlloc_2070_;
goto v_reusejp_2065_;
}
v_reusejp_2065_:
{
lean_object* v___x_2068_; 
if (v_isShared_2026_ == 0)
{
lean_ctor_set(v___x_2025_, 0, v___x_2066_);
v___x_2068_ = v___x_2025_;
goto v_reusejp_2067_;
}
else
{
lean_object* v_reuseFailAlloc_2069_; 
v_reuseFailAlloc_2069_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2069_, 0, v___x_2066_);
v___x_2068_ = v_reuseFailAlloc_2069_;
goto v_reusejp_2067_;
}
v_reusejp_2067_:
{
return v___x_2068_;
}
}
}
}
else
{
lean_object* v___x_2072_; lean_object* v___x_2073_; 
lean_dec(v___x_2030_);
lean_del_object(v___x_2025_);
lean_dec(v_a_2023_);
lean_dec_ref(v_opts_933_);
v___x_2072_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__19));
v___x_2073_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2072_);
lean_dec_ref(v___x_2073_);
goto v___jp_2012_;
}
}
}
else
{
lean_object* v_a_2075_; lean_object* v___x_2079_; lean_object* v___x_2080_; 
lean_dec_ref(v_opts_933_);
v_a_2075_ = lean_ctor_get(v___x_2022_, 0);
lean_inc(v_a_2075_);
lean_dec_ref_known(v___x_2022_, 1);
v___x_2079_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2080_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2079_);
lean_dec_ref(v___x_2080_);
goto v___jp_2076_;
v___jp_2076_:
{
lean_object* v___x_2077_; lean_object* v___x_2078_; 
v___x_2077_ = lean_io_error_to_string(v_a_2075_);
v___x_2078_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2077_);
lean_dec_ref(v___x_2078_);
goto v___jp_2018_;
}
}
v___jp_2012_:
{
lean_object* v___x_2013_; lean_object* v___x_2014_; 
v___x_2013_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_2014_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2014_, 0, v___x_2013_);
return v___x_2014_;
}
v___jp_2015_:
{
lean_object* v___x_2016_; lean_object* v___x_2017_; 
v___x_2016_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_2017_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2017_, 0, v___x_2016_);
return v___x_2017_;
}
v___jp_2018_:
{
lean_object* v___x_2019_; lean_object* v___x_2020_; 
v___x_2019_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_2020_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2019_);
lean_dec_ref(v___x_2020_);
goto v___jp_2015_;
}
}
}
else
{
lean_object* v___x_2090_; lean_object* v___x_2091_; 
v___x_2090_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__20));
v___x_2091_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2090_, v_optArg_x3f_935_);
if (lean_obj_tag(v___x_2091_) == 0)
{
lean_object* v_a_2092_; lean_object* v___x_2094_; uint8_t v_isShared_2095_; uint8_t v_isSharedCheck_2143_; 
v_a_2092_ = lean_ctor_get(v___x_2091_, 0);
v_isSharedCheck_2143_ = !lean_is_exclusive(v___x_2091_);
if (v_isSharedCheck_2143_ == 0)
{
v___x_2094_ = v___x_2091_;
v_isShared_2095_ = v_isSharedCheck_2143_;
goto v_resetjp_2093_;
}
else
{
lean_inc(v_a_2092_);
lean_dec(v___x_2091_);
v___x_2094_ = lean_box(0);
v_isShared_2095_ = v_isSharedCheck_2143_;
goto v_resetjp_2093_;
}
v_resetjp_2093_:
{
lean_object* v___x_2096_; lean_object* v___x_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; 
v___x_2096_ = lean_unsigned_to_nat(0u);
v___x_2097_ = lean_string_utf8_byte_size(v_a_2092_);
lean_inc(v_a_2092_);
v___x_2098_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2098_, 0, v_a_2092_);
lean_ctor_set(v___x_2098_, 1, v___x_2096_);
lean_ctor_set(v___x_2098_, 2, v___x_2097_);
v___x_2099_ = l_String_Slice_toNat_x3f(v___x_2098_);
lean_dec_ref_known(v___x_2098_, 3);
if (lean_obj_tag(v___x_2099_) == 1)
{
lean_object* v_val_2100_; lean_object* v_leanOpts_2101_; lean_object* v_forwardedArgs_2102_; uint8_t v_component_2103_; uint8_t v_printPrefix_2104_; uint8_t v_printLibDir_2105_; uint8_t v_useStdin_2106_; uint8_t v_onlyDeps_2107_; uint8_t v_onlySrcDeps_2108_; uint8_t v_depsJson_2109_; lean_object* v_opts_2110_; uint32_t v_trustLevel_2111_; uint32_t v_numThreads_2112_; lean_object* v_rootDir_x3f_2113_; lean_object* v_setupFileName_x3f_2114_; lean_object* v_oleanFileName_x3f_2115_; lean_object* v_ileanFileName_x3f_2116_; lean_object* v_cFileName_x3f_2117_; lean_object* v_bcFileName_x3f_2118_; uint8_t v_jsonOutput_2119_; lean_object* v_errorOnKinds_2120_; uint8_t v_printStats_2121_; uint8_t v_run_2122_; lean_object* v_incrSaveFileName_x3f_2123_; lean_object* v_incrLoadFileName_x3f_2124_; lean_object* v_incrHeaderSaveFileName_x3f_2125_; lean_object* v___x_2127_; uint8_t v_isShared_2128_; uint8_t v_isSharedCheck_2140_; 
v_val_2100_ = lean_ctor_get(v___x_2099_, 0);
lean_inc(v_val_2100_);
lean_dec_ref_known(v___x_2099_, 1);
v_leanOpts_2101_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_2102_ = lean_ctor_get(v_opts_933_, 1);
v_component_2103_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_2104_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_2105_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_2106_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_2107_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_2108_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_2109_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_2110_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_2111_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_2112_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_2113_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_2114_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_2115_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_2116_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_2117_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_2118_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_2119_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_2120_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_2121_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_2122_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2123_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_2124_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_2125_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_2140_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_2140_ == 0)
{
v___x_2127_ = v_opts_933_;
v_isShared_2128_ = v_isSharedCheck_2140_;
goto v_resetjp_2126_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2125_);
lean_inc(v_incrLoadFileName_x3f_2124_);
lean_inc(v_incrSaveFileName_x3f_2123_);
lean_inc(v_errorOnKinds_2120_);
lean_inc(v_bcFileName_x3f_2118_);
lean_inc(v_cFileName_x3f_2117_);
lean_inc(v_ileanFileName_x3f_2116_);
lean_inc(v_oleanFileName_x3f_2115_);
lean_inc(v_setupFileName_x3f_2114_);
lean_inc(v_rootDir_x3f_2113_);
lean_inc(v_opts_2110_);
lean_inc(v_forwardedArgs_2102_);
lean_inc(v_leanOpts_2101_);
lean_dec(v_opts_933_);
v___x_2127_ = lean_box(0);
v_isShared_2128_ = v_isSharedCheck_2140_;
goto v_resetjp_2126_;
}
v_resetjp_2126_:
{
lean_object* v___x_2129_; lean_object* v___x_2130_; lean_object* v___x_2131_; lean_object* v___x_2132_; lean_object* v___x_2133_; lean_object* v___x_2135_; 
v___x_2129_ = l___private_Lean_Shell_0__Lean_maxMemory;
v___x_2130_ = l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__2(v_leanOpts_2101_, v___x_2129_, v_val_2100_);
v___x_2131_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__21));
v___x_2132_ = lean_string_append(v___x_2131_, v_a_2092_);
lean_dec(v_a_2092_);
v___x_2133_ = lean_array_push(v_forwardedArgs_2102_, v___x_2132_);
if (v_isShared_2128_ == 0)
{
lean_ctor_set(v___x_2127_, 1, v___x_2133_);
lean_ctor_set(v___x_2127_, 0, v___x_2130_);
v___x_2135_ = v___x_2127_;
goto v_reusejp_2134_;
}
else
{
lean_object* v_reuseFailAlloc_2139_; 
v_reuseFailAlloc_2139_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2139_, 0, v___x_2130_);
lean_ctor_set(v_reuseFailAlloc_2139_, 1, v___x_2133_);
lean_ctor_set(v_reuseFailAlloc_2139_, 2, v_opts_2110_);
lean_ctor_set(v_reuseFailAlloc_2139_, 3, v_rootDir_x3f_2113_);
lean_ctor_set(v_reuseFailAlloc_2139_, 4, v_setupFileName_x3f_2114_);
lean_ctor_set(v_reuseFailAlloc_2139_, 5, v_oleanFileName_x3f_2115_);
lean_ctor_set(v_reuseFailAlloc_2139_, 6, v_ileanFileName_x3f_2116_);
lean_ctor_set(v_reuseFailAlloc_2139_, 7, v_cFileName_x3f_2117_);
lean_ctor_set(v_reuseFailAlloc_2139_, 8, v_bcFileName_x3f_2118_);
lean_ctor_set(v_reuseFailAlloc_2139_, 9, v_errorOnKinds_2120_);
lean_ctor_set(v_reuseFailAlloc_2139_, 10, v_incrSaveFileName_x3f_2123_);
lean_ctor_set(v_reuseFailAlloc_2139_, 11, v_incrLoadFileName_x3f_2124_);
lean_ctor_set(v_reuseFailAlloc_2139_, 12, v_incrHeaderSaveFileName_x3f_2125_);
lean_ctor_set_uint8(v_reuseFailAlloc_2139_, sizeof(void*)*13 + 8, v_component_2103_);
lean_ctor_set_uint8(v_reuseFailAlloc_2139_, sizeof(void*)*13 + 9, v_printPrefix_2104_);
lean_ctor_set_uint8(v_reuseFailAlloc_2139_, sizeof(void*)*13 + 10, v_printLibDir_2105_);
lean_ctor_set_uint8(v_reuseFailAlloc_2139_, sizeof(void*)*13 + 11, v_useStdin_2106_);
lean_ctor_set_uint8(v_reuseFailAlloc_2139_, sizeof(void*)*13 + 12, v_onlyDeps_2107_);
lean_ctor_set_uint8(v_reuseFailAlloc_2139_, sizeof(void*)*13 + 13, v_onlySrcDeps_2108_);
lean_ctor_set_uint8(v_reuseFailAlloc_2139_, sizeof(void*)*13 + 14, v_depsJson_2109_);
lean_ctor_set_uint32(v_reuseFailAlloc_2139_, sizeof(void*)*13, v_trustLevel_2111_);
lean_ctor_set_uint32(v_reuseFailAlloc_2139_, sizeof(void*)*13 + 4, v_numThreads_2112_);
lean_ctor_set_uint8(v_reuseFailAlloc_2139_, sizeof(void*)*13 + 15, v_jsonOutput_2119_);
lean_ctor_set_uint8(v_reuseFailAlloc_2139_, sizeof(void*)*13 + 16, v_printStats_2121_);
lean_ctor_set_uint8(v_reuseFailAlloc_2139_, sizeof(void*)*13 + 17, v_run_2122_);
v___x_2135_ = v_reuseFailAlloc_2139_;
goto v_reusejp_2134_;
}
v_reusejp_2134_:
{
lean_object* v___x_2137_; 
if (v_isShared_2095_ == 0)
{
lean_ctor_set(v___x_2094_, 0, v___x_2135_);
v___x_2137_ = v___x_2094_;
goto v_reusejp_2136_;
}
else
{
lean_object* v_reuseFailAlloc_2138_; 
v_reuseFailAlloc_2138_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2138_, 0, v___x_2135_);
v___x_2137_ = v_reuseFailAlloc_2138_;
goto v_reusejp_2136_;
}
v_reusejp_2136_:
{
return v___x_2137_;
}
}
}
}
else
{
lean_object* v___x_2141_; lean_object* v___x_2142_; 
lean_dec(v___x_2099_);
lean_del_object(v___x_2094_);
lean_dec(v_a_2092_);
lean_dec_ref(v_opts_933_);
v___x_2141_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__22));
v___x_2142_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2141_);
lean_dec_ref(v___x_2142_);
goto v___jp_2081_;
}
}
}
else
{
lean_object* v_a_2144_; lean_object* v___x_2148_; lean_object* v___x_2149_; 
lean_dec_ref(v_opts_933_);
v_a_2144_ = lean_ctor_get(v___x_2091_, 0);
lean_inc(v_a_2144_);
lean_dec_ref_known(v___x_2091_, 1);
v___x_2148_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2149_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2148_);
lean_dec_ref(v___x_2149_);
goto v___jp_2145_;
v___jp_2145_:
{
lean_object* v___x_2146_; lean_object* v___x_2147_; 
v___x_2146_ = lean_io_error_to_string(v_a_2144_);
v___x_2147_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2146_);
lean_dec_ref(v___x_2147_);
goto v___jp_2087_;
}
}
v___jp_2081_:
{
lean_object* v___x_2082_; lean_object* v___x_2083_; 
v___x_2082_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_2083_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2083_, 0, v___x_2082_);
return v___x_2083_;
}
v___jp_2084_:
{
lean_object* v___x_2085_; lean_object* v___x_2086_; 
v___x_2085_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_2086_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2086_, 0, v___x_2085_);
return v___x_2086_;
}
v___jp_2087_:
{
lean_object* v___x_2088_; lean_object* v___x_2089_; 
v___x_2088_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_2089_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2088_);
lean_dec_ref(v___x_2089_);
goto v___jp_2084_;
}
}
}
else
{
lean_object* v___x_2156_; lean_object* v___x_2157_; 
v___x_2156_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__23));
v___x_2157_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2156_, v_optArg_x3f_935_);
if (lean_obj_tag(v___x_2157_) == 0)
{
lean_object* v_a_2158_; lean_object* v___x_2160_; uint8_t v_isShared_2161_; uint8_t v_isSharedCheck_2201_; 
v_a_2158_ = lean_ctor_get(v___x_2157_, 0);
v_isSharedCheck_2201_ = !lean_is_exclusive(v___x_2157_);
if (v_isSharedCheck_2201_ == 0)
{
v___x_2160_ = v___x_2157_;
v_isShared_2161_ = v_isSharedCheck_2201_;
goto v_resetjp_2159_;
}
else
{
lean_inc(v_a_2158_);
lean_dec(v___x_2157_);
v___x_2160_ = lean_box(0);
v_isShared_2161_ = v_isSharedCheck_2201_;
goto v_resetjp_2159_;
}
v_resetjp_2159_:
{
lean_object* v_leanOpts_2162_; lean_object* v_forwardedArgs_2163_; uint8_t v_component_2164_; uint8_t v_printPrefix_2165_; uint8_t v_printLibDir_2166_; uint8_t v_useStdin_2167_; uint8_t v_onlyDeps_2168_; uint8_t v_onlySrcDeps_2169_; uint8_t v_depsJson_2170_; lean_object* v_opts_2171_; uint32_t v_trustLevel_2172_; uint32_t v_numThreads_2173_; lean_object* v_setupFileName_x3f_2174_; lean_object* v_oleanFileName_x3f_2175_; lean_object* v_ileanFileName_x3f_2176_; lean_object* v_cFileName_x3f_2177_; lean_object* v_bcFileName_x3f_2178_; uint8_t v_jsonOutput_2179_; lean_object* v_errorOnKinds_2180_; uint8_t v_printStats_2181_; uint8_t v_run_2182_; lean_object* v_incrSaveFileName_x3f_2183_; lean_object* v_incrLoadFileName_x3f_2184_; lean_object* v_incrHeaderSaveFileName_x3f_2185_; lean_object* v___x_2187_; uint8_t v_isShared_2188_; uint8_t v_isSharedCheck_2199_; 
v_leanOpts_2162_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_2163_ = lean_ctor_get(v_opts_933_, 1);
v_component_2164_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_2165_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_2166_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_2167_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_2168_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_2169_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_2170_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_2171_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_2172_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_2173_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_setupFileName_x3f_2174_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_2175_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_2176_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_2177_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_2178_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_2179_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_2180_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_2181_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_2182_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2183_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_2184_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_2185_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_2199_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_2199_ == 0)
{
lean_object* v_unused_2200_; 
v_unused_2200_ = lean_ctor_get(v_opts_933_, 3);
lean_dec(v_unused_2200_);
v___x_2187_ = v_opts_933_;
v_isShared_2188_ = v_isSharedCheck_2199_;
goto v_resetjp_2186_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2185_);
lean_inc(v_incrLoadFileName_x3f_2184_);
lean_inc(v_incrSaveFileName_x3f_2183_);
lean_inc(v_errorOnKinds_2180_);
lean_inc(v_bcFileName_x3f_2178_);
lean_inc(v_cFileName_x3f_2177_);
lean_inc(v_ileanFileName_x3f_2176_);
lean_inc(v_oleanFileName_x3f_2175_);
lean_inc(v_setupFileName_x3f_2174_);
lean_inc(v_opts_2171_);
lean_inc(v_forwardedArgs_2163_);
lean_inc(v_leanOpts_2162_);
lean_dec(v_opts_933_);
v___x_2187_ = lean_box(0);
v_isShared_2188_ = v_isSharedCheck_2199_;
goto v_resetjp_2186_;
}
v_resetjp_2186_:
{
lean_object* v___x_2189_; lean_object* v___x_2190_; lean_object* v___x_2191_; lean_object* v___x_2192_; lean_object* v___x_2194_; 
v___x_2189_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__24));
v___x_2190_ = lean_string_append(v___x_2189_, v_a_2158_);
v___x_2191_ = lean_array_push(v_forwardedArgs_2163_, v___x_2190_);
v___x_2192_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2192_, 0, v_a_2158_);
if (v_isShared_2188_ == 0)
{
lean_ctor_set(v___x_2187_, 3, v___x_2192_);
lean_ctor_set(v___x_2187_, 1, v___x_2191_);
v___x_2194_ = v___x_2187_;
goto v_reusejp_2193_;
}
else
{
lean_object* v_reuseFailAlloc_2198_; 
v_reuseFailAlloc_2198_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2198_, 0, v_leanOpts_2162_);
lean_ctor_set(v_reuseFailAlloc_2198_, 1, v___x_2191_);
lean_ctor_set(v_reuseFailAlloc_2198_, 2, v_opts_2171_);
lean_ctor_set(v_reuseFailAlloc_2198_, 3, v___x_2192_);
lean_ctor_set(v_reuseFailAlloc_2198_, 4, v_setupFileName_x3f_2174_);
lean_ctor_set(v_reuseFailAlloc_2198_, 5, v_oleanFileName_x3f_2175_);
lean_ctor_set(v_reuseFailAlloc_2198_, 6, v_ileanFileName_x3f_2176_);
lean_ctor_set(v_reuseFailAlloc_2198_, 7, v_cFileName_x3f_2177_);
lean_ctor_set(v_reuseFailAlloc_2198_, 8, v_bcFileName_x3f_2178_);
lean_ctor_set(v_reuseFailAlloc_2198_, 9, v_errorOnKinds_2180_);
lean_ctor_set(v_reuseFailAlloc_2198_, 10, v_incrSaveFileName_x3f_2183_);
lean_ctor_set(v_reuseFailAlloc_2198_, 11, v_incrLoadFileName_x3f_2184_);
lean_ctor_set(v_reuseFailAlloc_2198_, 12, v_incrHeaderSaveFileName_x3f_2185_);
lean_ctor_set_uint8(v_reuseFailAlloc_2198_, sizeof(void*)*13 + 8, v_component_2164_);
lean_ctor_set_uint8(v_reuseFailAlloc_2198_, sizeof(void*)*13 + 9, v_printPrefix_2165_);
lean_ctor_set_uint8(v_reuseFailAlloc_2198_, sizeof(void*)*13 + 10, v_printLibDir_2166_);
lean_ctor_set_uint8(v_reuseFailAlloc_2198_, sizeof(void*)*13 + 11, v_useStdin_2167_);
lean_ctor_set_uint8(v_reuseFailAlloc_2198_, sizeof(void*)*13 + 12, v_onlyDeps_2168_);
lean_ctor_set_uint8(v_reuseFailAlloc_2198_, sizeof(void*)*13 + 13, v_onlySrcDeps_2169_);
lean_ctor_set_uint8(v_reuseFailAlloc_2198_, sizeof(void*)*13 + 14, v_depsJson_2170_);
lean_ctor_set_uint32(v_reuseFailAlloc_2198_, sizeof(void*)*13, v_trustLevel_2172_);
lean_ctor_set_uint32(v_reuseFailAlloc_2198_, sizeof(void*)*13 + 4, v_numThreads_2173_);
lean_ctor_set_uint8(v_reuseFailAlloc_2198_, sizeof(void*)*13 + 15, v_jsonOutput_2179_);
lean_ctor_set_uint8(v_reuseFailAlloc_2198_, sizeof(void*)*13 + 16, v_printStats_2181_);
lean_ctor_set_uint8(v_reuseFailAlloc_2198_, sizeof(void*)*13 + 17, v_run_2182_);
v___x_2194_ = v_reuseFailAlloc_2198_;
goto v_reusejp_2193_;
}
v_reusejp_2193_:
{
lean_object* v___x_2196_; 
if (v_isShared_2161_ == 0)
{
lean_ctor_set(v___x_2160_, 0, v___x_2194_);
v___x_2196_ = v___x_2160_;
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
}
}
}
else
{
lean_object* v_a_2202_; lean_object* v___x_2206_; lean_object* v___x_2207_; 
lean_dec_ref(v_opts_933_);
v_a_2202_ = lean_ctor_get(v___x_2157_, 0);
lean_inc(v_a_2202_);
lean_dec_ref_known(v___x_2157_, 1);
v___x_2206_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2207_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2206_);
lean_dec_ref(v___x_2207_);
goto v___jp_2203_;
v___jp_2203_:
{
lean_object* v___x_2204_; lean_object* v___x_2205_; 
v___x_2204_ = lean_io_error_to_string(v_a_2202_);
v___x_2205_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2204_);
lean_dec_ref(v___x_2205_);
goto v___jp_2153_;
}
}
v___jp_2150_:
{
lean_object* v___x_2151_; lean_object* v___x_2152_; 
v___x_2151_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_2152_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2152_, 0, v___x_2151_);
return v___x_2152_;
}
v___jp_2153_:
{
lean_object* v___x_2154_; lean_object* v___x_2155_; 
v___x_2154_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_2155_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2154_);
lean_dec_ref(v___x_2155_);
goto v___jp_2150_;
}
}
}
else
{
lean_object* v___x_2214_; lean_object* v___x_2215_; 
v___x_2214_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__25));
v___x_2215_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2214_, v_optArg_x3f_935_);
if (lean_obj_tag(v___x_2215_) == 0)
{
lean_object* v_a_2216_; lean_object* v___x_2218_; uint8_t v_isShared_2219_; uint8_t v_isSharedCheck_2256_; 
v_a_2216_ = lean_ctor_get(v___x_2215_, 0);
v_isSharedCheck_2256_ = !lean_is_exclusive(v___x_2215_);
if (v_isSharedCheck_2256_ == 0)
{
v___x_2218_ = v___x_2215_;
v_isShared_2219_ = v_isSharedCheck_2256_;
goto v_resetjp_2217_;
}
else
{
lean_inc(v_a_2216_);
lean_dec(v___x_2215_);
v___x_2218_ = lean_box(0);
v_isShared_2219_ = v_isSharedCheck_2256_;
goto v_resetjp_2217_;
}
v_resetjp_2217_:
{
lean_object* v_leanOpts_2220_; lean_object* v_forwardedArgs_2221_; uint8_t v_component_2222_; uint8_t v_printPrefix_2223_; uint8_t v_printLibDir_2224_; uint8_t v_useStdin_2225_; uint8_t v_onlyDeps_2226_; uint8_t v_onlySrcDeps_2227_; uint8_t v_depsJson_2228_; lean_object* v_opts_2229_; uint32_t v_trustLevel_2230_; uint32_t v_numThreads_2231_; lean_object* v_rootDir_x3f_2232_; lean_object* v_setupFileName_x3f_2233_; lean_object* v_oleanFileName_x3f_2234_; lean_object* v_cFileName_x3f_2235_; lean_object* v_bcFileName_x3f_2236_; uint8_t v_jsonOutput_2237_; lean_object* v_errorOnKinds_2238_; uint8_t v_printStats_2239_; uint8_t v_run_2240_; lean_object* v_incrSaveFileName_x3f_2241_; lean_object* v_incrLoadFileName_x3f_2242_; lean_object* v_incrHeaderSaveFileName_x3f_2243_; lean_object* v___x_2245_; uint8_t v_isShared_2246_; uint8_t v_isSharedCheck_2254_; 
v_leanOpts_2220_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_2221_ = lean_ctor_get(v_opts_933_, 1);
v_component_2222_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_2223_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_2224_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_2225_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_2226_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_2227_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_2228_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_2229_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_2230_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_2231_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_2232_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_2233_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_2234_ = lean_ctor_get(v_opts_933_, 5);
v_cFileName_x3f_2235_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_2236_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_2237_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_2238_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_2239_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_2240_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2241_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_2242_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_2243_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_2254_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_2254_ == 0)
{
lean_object* v_unused_2255_; 
v_unused_2255_ = lean_ctor_get(v_opts_933_, 6);
lean_dec(v_unused_2255_);
v___x_2245_ = v_opts_933_;
v_isShared_2246_ = v_isSharedCheck_2254_;
goto v_resetjp_2244_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2243_);
lean_inc(v_incrLoadFileName_x3f_2242_);
lean_inc(v_incrSaveFileName_x3f_2241_);
lean_inc(v_errorOnKinds_2238_);
lean_inc(v_bcFileName_x3f_2236_);
lean_inc(v_cFileName_x3f_2235_);
lean_inc(v_oleanFileName_x3f_2234_);
lean_inc(v_setupFileName_x3f_2233_);
lean_inc(v_rootDir_x3f_2232_);
lean_inc(v_opts_2229_);
lean_inc(v_forwardedArgs_2221_);
lean_inc(v_leanOpts_2220_);
lean_dec(v_opts_933_);
v___x_2245_ = lean_box(0);
v_isShared_2246_ = v_isSharedCheck_2254_;
goto v_resetjp_2244_;
}
v_resetjp_2244_:
{
lean_object* v___x_2247_; lean_object* v___x_2249_; 
v___x_2247_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2247_, 0, v_a_2216_);
if (v_isShared_2246_ == 0)
{
lean_ctor_set(v___x_2245_, 6, v___x_2247_);
v___x_2249_ = v___x_2245_;
goto v_reusejp_2248_;
}
else
{
lean_object* v_reuseFailAlloc_2253_; 
v_reuseFailAlloc_2253_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2253_, 0, v_leanOpts_2220_);
lean_ctor_set(v_reuseFailAlloc_2253_, 1, v_forwardedArgs_2221_);
lean_ctor_set(v_reuseFailAlloc_2253_, 2, v_opts_2229_);
lean_ctor_set(v_reuseFailAlloc_2253_, 3, v_rootDir_x3f_2232_);
lean_ctor_set(v_reuseFailAlloc_2253_, 4, v_setupFileName_x3f_2233_);
lean_ctor_set(v_reuseFailAlloc_2253_, 5, v_oleanFileName_x3f_2234_);
lean_ctor_set(v_reuseFailAlloc_2253_, 6, v___x_2247_);
lean_ctor_set(v_reuseFailAlloc_2253_, 7, v_cFileName_x3f_2235_);
lean_ctor_set(v_reuseFailAlloc_2253_, 8, v_bcFileName_x3f_2236_);
lean_ctor_set(v_reuseFailAlloc_2253_, 9, v_errorOnKinds_2238_);
lean_ctor_set(v_reuseFailAlloc_2253_, 10, v_incrSaveFileName_x3f_2241_);
lean_ctor_set(v_reuseFailAlloc_2253_, 11, v_incrLoadFileName_x3f_2242_);
lean_ctor_set(v_reuseFailAlloc_2253_, 12, v_incrHeaderSaveFileName_x3f_2243_);
lean_ctor_set_uint8(v_reuseFailAlloc_2253_, sizeof(void*)*13 + 8, v_component_2222_);
lean_ctor_set_uint8(v_reuseFailAlloc_2253_, sizeof(void*)*13 + 9, v_printPrefix_2223_);
lean_ctor_set_uint8(v_reuseFailAlloc_2253_, sizeof(void*)*13 + 10, v_printLibDir_2224_);
lean_ctor_set_uint8(v_reuseFailAlloc_2253_, sizeof(void*)*13 + 11, v_useStdin_2225_);
lean_ctor_set_uint8(v_reuseFailAlloc_2253_, sizeof(void*)*13 + 12, v_onlyDeps_2226_);
lean_ctor_set_uint8(v_reuseFailAlloc_2253_, sizeof(void*)*13 + 13, v_onlySrcDeps_2227_);
lean_ctor_set_uint8(v_reuseFailAlloc_2253_, sizeof(void*)*13 + 14, v_depsJson_2228_);
lean_ctor_set_uint32(v_reuseFailAlloc_2253_, sizeof(void*)*13, v_trustLevel_2230_);
lean_ctor_set_uint32(v_reuseFailAlloc_2253_, sizeof(void*)*13 + 4, v_numThreads_2231_);
lean_ctor_set_uint8(v_reuseFailAlloc_2253_, sizeof(void*)*13 + 15, v_jsonOutput_2237_);
lean_ctor_set_uint8(v_reuseFailAlloc_2253_, sizeof(void*)*13 + 16, v_printStats_2239_);
lean_ctor_set_uint8(v_reuseFailAlloc_2253_, sizeof(void*)*13 + 17, v_run_2240_);
v___x_2249_ = v_reuseFailAlloc_2253_;
goto v_reusejp_2248_;
}
v_reusejp_2248_:
{
lean_object* v___x_2251_; 
if (v_isShared_2219_ == 0)
{
lean_ctor_set(v___x_2218_, 0, v___x_2249_);
v___x_2251_ = v___x_2218_;
goto v_reusejp_2250_;
}
else
{
lean_object* v_reuseFailAlloc_2252_; 
v_reuseFailAlloc_2252_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2252_, 0, v___x_2249_);
v___x_2251_ = v_reuseFailAlloc_2252_;
goto v_reusejp_2250_;
}
v_reusejp_2250_:
{
return v___x_2251_;
}
}
}
}
}
else
{
lean_object* v_a_2257_; lean_object* v___x_2261_; lean_object* v___x_2262_; 
lean_dec_ref(v_opts_933_);
v_a_2257_ = lean_ctor_get(v___x_2215_, 0);
lean_inc(v_a_2257_);
lean_dec_ref_known(v___x_2215_, 1);
v___x_2261_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2262_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2261_);
lean_dec_ref(v___x_2262_);
goto v___jp_2258_;
v___jp_2258_:
{
lean_object* v___x_2259_; lean_object* v___x_2260_; 
v___x_2259_ = lean_io_error_to_string(v_a_2257_);
v___x_2260_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2259_);
lean_dec_ref(v___x_2260_);
goto v___jp_2211_;
}
}
v___jp_2208_:
{
lean_object* v___x_2209_; lean_object* v___x_2210_; 
v___x_2209_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_2210_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2210_, 0, v___x_2209_);
return v___x_2210_;
}
v___jp_2211_:
{
lean_object* v___x_2212_; lean_object* v___x_2213_; 
v___x_2212_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_2213_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2212_);
lean_dec_ref(v___x_2213_);
goto v___jp_2208_;
}
}
}
else
{
lean_object* v___x_2269_; lean_object* v___x_2270_; 
v___x_2269_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__26));
v___x_2270_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2269_, v_optArg_x3f_935_);
if (lean_obj_tag(v___x_2270_) == 0)
{
lean_object* v_a_2271_; lean_object* v___x_2273_; uint8_t v_isShared_2274_; uint8_t v_isSharedCheck_2311_; 
v_a_2271_ = lean_ctor_get(v___x_2270_, 0);
v_isSharedCheck_2311_ = !lean_is_exclusive(v___x_2270_);
if (v_isSharedCheck_2311_ == 0)
{
v___x_2273_ = v___x_2270_;
v_isShared_2274_ = v_isSharedCheck_2311_;
goto v_resetjp_2272_;
}
else
{
lean_inc(v_a_2271_);
lean_dec(v___x_2270_);
v___x_2273_ = lean_box(0);
v_isShared_2274_ = v_isSharedCheck_2311_;
goto v_resetjp_2272_;
}
v_resetjp_2272_:
{
lean_object* v_leanOpts_2275_; lean_object* v_forwardedArgs_2276_; uint8_t v_component_2277_; uint8_t v_printPrefix_2278_; uint8_t v_printLibDir_2279_; uint8_t v_useStdin_2280_; uint8_t v_onlyDeps_2281_; uint8_t v_onlySrcDeps_2282_; uint8_t v_depsJson_2283_; lean_object* v_opts_2284_; uint32_t v_trustLevel_2285_; uint32_t v_numThreads_2286_; lean_object* v_rootDir_x3f_2287_; lean_object* v_setupFileName_x3f_2288_; lean_object* v_ileanFileName_x3f_2289_; lean_object* v_cFileName_x3f_2290_; lean_object* v_bcFileName_x3f_2291_; uint8_t v_jsonOutput_2292_; lean_object* v_errorOnKinds_2293_; uint8_t v_printStats_2294_; uint8_t v_run_2295_; lean_object* v_incrSaveFileName_x3f_2296_; lean_object* v_incrLoadFileName_x3f_2297_; lean_object* v_incrHeaderSaveFileName_x3f_2298_; lean_object* v___x_2300_; uint8_t v_isShared_2301_; uint8_t v_isSharedCheck_2309_; 
v_leanOpts_2275_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_2276_ = lean_ctor_get(v_opts_933_, 1);
v_component_2277_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_2278_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_2279_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_2280_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_2281_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_2282_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_2283_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_2284_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_2285_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_2286_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_2287_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_2288_ = lean_ctor_get(v_opts_933_, 4);
v_ileanFileName_x3f_2289_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_2290_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_2291_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_2292_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_2293_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_2294_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_2295_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2296_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_2297_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_2298_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_2309_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_2309_ == 0)
{
lean_object* v_unused_2310_; 
v_unused_2310_ = lean_ctor_get(v_opts_933_, 5);
lean_dec(v_unused_2310_);
v___x_2300_ = v_opts_933_;
v_isShared_2301_ = v_isSharedCheck_2309_;
goto v_resetjp_2299_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2298_);
lean_inc(v_incrLoadFileName_x3f_2297_);
lean_inc(v_incrSaveFileName_x3f_2296_);
lean_inc(v_errorOnKinds_2293_);
lean_inc(v_bcFileName_x3f_2291_);
lean_inc(v_cFileName_x3f_2290_);
lean_inc(v_ileanFileName_x3f_2289_);
lean_inc(v_setupFileName_x3f_2288_);
lean_inc(v_rootDir_x3f_2287_);
lean_inc(v_opts_2284_);
lean_inc(v_forwardedArgs_2276_);
lean_inc(v_leanOpts_2275_);
lean_dec(v_opts_933_);
v___x_2300_ = lean_box(0);
v_isShared_2301_ = v_isSharedCheck_2309_;
goto v_resetjp_2299_;
}
v_resetjp_2299_:
{
lean_object* v___x_2302_; lean_object* v___x_2304_; 
v___x_2302_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2302_, 0, v_a_2271_);
if (v_isShared_2301_ == 0)
{
lean_ctor_set(v___x_2300_, 5, v___x_2302_);
v___x_2304_ = v___x_2300_;
goto v_reusejp_2303_;
}
else
{
lean_object* v_reuseFailAlloc_2308_; 
v_reuseFailAlloc_2308_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2308_, 0, v_leanOpts_2275_);
lean_ctor_set(v_reuseFailAlloc_2308_, 1, v_forwardedArgs_2276_);
lean_ctor_set(v_reuseFailAlloc_2308_, 2, v_opts_2284_);
lean_ctor_set(v_reuseFailAlloc_2308_, 3, v_rootDir_x3f_2287_);
lean_ctor_set(v_reuseFailAlloc_2308_, 4, v_setupFileName_x3f_2288_);
lean_ctor_set(v_reuseFailAlloc_2308_, 5, v___x_2302_);
lean_ctor_set(v_reuseFailAlloc_2308_, 6, v_ileanFileName_x3f_2289_);
lean_ctor_set(v_reuseFailAlloc_2308_, 7, v_cFileName_x3f_2290_);
lean_ctor_set(v_reuseFailAlloc_2308_, 8, v_bcFileName_x3f_2291_);
lean_ctor_set(v_reuseFailAlloc_2308_, 9, v_errorOnKinds_2293_);
lean_ctor_set(v_reuseFailAlloc_2308_, 10, v_incrSaveFileName_x3f_2296_);
lean_ctor_set(v_reuseFailAlloc_2308_, 11, v_incrLoadFileName_x3f_2297_);
lean_ctor_set(v_reuseFailAlloc_2308_, 12, v_incrHeaderSaveFileName_x3f_2298_);
lean_ctor_set_uint8(v_reuseFailAlloc_2308_, sizeof(void*)*13 + 8, v_component_2277_);
lean_ctor_set_uint8(v_reuseFailAlloc_2308_, sizeof(void*)*13 + 9, v_printPrefix_2278_);
lean_ctor_set_uint8(v_reuseFailAlloc_2308_, sizeof(void*)*13 + 10, v_printLibDir_2279_);
lean_ctor_set_uint8(v_reuseFailAlloc_2308_, sizeof(void*)*13 + 11, v_useStdin_2280_);
lean_ctor_set_uint8(v_reuseFailAlloc_2308_, sizeof(void*)*13 + 12, v_onlyDeps_2281_);
lean_ctor_set_uint8(v_reuseFailAlloc_2308_, sizeof(void*)*13 + 13, v_onlySrcDeps_2282_);
lean_ctor_set_uint8(v_reuseFailAlloc_2308_, sizeof(void*)*13 + 14, v_depsJson_2283_);
lean_ctor_set_uint32(v_reuseFailAlloc_2308_, sizeof(void*)*13, v_trustLevel_2285_);
lean_ctor_set_uint32(v_reuseFailAlloc_2308_, sizeof(void*)*13 + 4, v_numThreads_2286_);
lean_ctor_set_uint8(v_reuseFailAlloc_2308_, sizeof(void*)*13 + 15, v_jsonOutput_2292_);
lean_ctor_set_uint8(v_reuseFailAlloc_2308_, sizeof(void*)*13 + 16, v_printStats_2294_);
lean_ctor_set_uint8(v_reuseFailAlloc_2308_, sizeof(void*)*13 + 17, v_run_2295_);
v___x_2304_ = v_reuseFailAlloc_2308_;
goto v_reusejp_2303_;
}
v_reusejp_2303_:
{
lean_object* v___x_2306_; 
if (v_isShared_2274_ == 0)
{
lean_ctor_set(v___x_2273_, 0, v___x_2304_);
v___x_2306_ = v___x_2273_;
goto v_reusejp_2305_;
}
else
{
lean_object* v_reuseFailAlloc_2307_; 
v_reuseFailAlloc_2307_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2307_, 0, v___x_2304_);
v___x_2306_ = v_reuseFailAlloc_2307_;
goto v_reusejp_2305_;
}
v_reusejp_2305_:
{
return v___x_2306_;
}
}
}
}
}
else
{
lean_object* v_a_2312_; lean_object* v___x_2316_; lean_object* v___x_2317_; 
lean_dec_ref(v_opts_933_);
v_a_2312_ = lean_ctor_get(v___x_2270_, 0);
lean_inc(v_a_2312_);
lean_dec_ref_known(v___x_2270_, 1);
v___x_2316_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2317_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2316_);
lean_dec_ref(v___x_2317_);
goto v___jp_2313_;
v___jp_2313_:
{
lean_object* v___x_2314_; lean_object* v___x_2315_; 
v___x_2314_ = lean_io_error_to_string(v_a_2312_);
v___x_2315_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2314_);
lean_dec_ref(v___x_2315_);
goto v___jp_2266_;
}
}
v___jp_2263_:
{
lean_object* v___x_2264_; lean_object* v___x_2265_; 
v___x_2264_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_2265_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2265_, 0, v___x_2264_);
return v___x_2265_;
}
v___jp_2266_:
{
lean_object* v___x_2267_; lean_object* v___x_2268_; 
v___x_2267_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_2268_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2267_);
lean_dec_ref(v___x_2268_);
goto v___jp_2263_;
}
}
}
else
{
lean_object* v_leanOpts_2318_; lean_object* v_forwardedArgs_2319_; uint8_t v_component_2320_; uint8_t v_printPrefix_2321_; uint8_t v_printLibDir_2322_; uint8_t v_useStdin_2323_; uint8_t v_onlyDeps_2324_; uint8_t v_onlySrcDeps_2325_; uint8_t v_depsJson_2326_; lean_object* v_opts_2327_; uint32_t v_trustLevel_2328_; uint32_t v_numThreads_2329_; lean_object* v_rootDir_x3f_2330_; lean_object* v_setupFileName_x3f_2331_; lean_object* v_oleanFileName_x3f_2332_; lean_object* v_ileanFileName_x3f_2333_; lean_object* v_cFileName_x3f_2334_; lean_object* v_bcFileName_x3f_2335_; uint8_t v_jsonOutput_2336_; lean_object* v_errorOnKinds_2337_; uint8_t v_printStats_2338_; lean_object* v_incrSaveFileName_x3f_2339_; lean_object* v_incrLoadFileName_x3f_2340_; lean_object* v_incrHeaderSaveFileName_x3f_2341_; lean_object* v___x_2343_; uint8_t v_isShared_2344_; uint8_t v_isSharedCheck_2351_; 
lean_dec(v_optArg_x3f_935_);
v_leanOpts_2318_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_2319_ = lean_ctor_get(v_opts_933_, 1);
v_component_2320_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_2321_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_2322_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_2323_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_2324_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_2325_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_2326_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_2327_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_2328_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_2329_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_2330_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_2331_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_2332_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_2333_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_2334_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_2335_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_2336_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_2337_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_2338_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_incrSaveFileName_x3f_2339_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_2340_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_2341_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_2351_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_2351_ == 0)
{
v___x_2343_ = v_opts_933_;
v_isShared_2344_ = v_isSharedCheck_2351_;
goto v_resetjp_2342_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2341_);
lean_inc(v_incrLoadFileName_x3f_2340_);
lean_inc(v_incrSaveFileName_x3f_2339_);
lean_inc(v_errorOnKinds_2337_);
lean_inc(v_bcFileName_x3f_2335_);
lean_inc(v_cFileName_x3f_2334_);
lean_inc(v_ileanFileName_x3f_2333_);
lean_inc(v_oleanFileName_x3f_2332_);
lean_inc(v_setupFileName_x3f_2331_);
lean_inc(v_rootDir_x3f_2330_);
lean_inc(v_opts_2327_);
lean_inc(v_forwardedArgs_2319_);
lean_inc(v_leanOpts_2318_);
lean_dec(v_opts_933_);
v___x_2343_ = lean_box(0);
v_isShared_2344_ = v_isSharedCheck_2351_;
goto v_resetjp_2342_;
}
v_resetjp_2342_:
{
lean_object* v___x_2345_; lean_object* v___x_2346_; lean_object* v___x_2348_; 
v___x_2345_ = l_Lean_Compiler_compiler_postponeCompile;
v___x_2346_ = l_Lean_Option_set___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__1(v_leanOpts_2318_, v___x_2345_, v___x_958_);
if (v_isShared_2344_ == 0)
{
lean_ctor_set(v___x_2343_, 0, v___x_2346_);
v___x_2348_ = v___x_2343_;
goto v_reusejp_2347_;
}
else
{
lean_object* v_reuseFailAlloc_2350_; 
v_reuseFailAlloc_2350_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2350_, 0, v___x_2346_);
lean_ctor_set(v_reuseFailAlloc_2350_, 1, v_forwardedArgs_2319_);
lean_ctor_set(v_reuseFailAlloc_2350_, 2, v_opts_2327_);
lean_ctor_set(v_reuseFailAlloc_2350_, 3, v_rootDir_x3f_2330_);
lean_ctor_set(v_reuseFailAlloc_2350_, 4, v_setupFileName_x3f_2331_);
lean_ctor_set(v_reuseFailAlloc_2350_, 5, v_oleanFileName_x3f_2332_);
lean_ctor_set(v_reuseFailAlloc_2350_, 6, v_ileanFileName_x3f_2333_);
lean_ctor_set(v_reuseFailAlloc_2350_, 7, v_cFileName_x3f_2334_);
lean_ctor_set(v_reuseFailAlloc_2350_, 8, v_bcFileName_x3f_2335_);
lean_ctor_set(v_reuseFailAlloc_2350_, 9, v_errorOnKinds_2337_);
lean_ctor_set(v_reuseFailAlloc_2350_, 10, v_incrSaveFileName_x3f_2339_);
lean_ctor_set(v_reuseFailAlloc_2350_, 11, v_incrLoadFileName_x3f_2340_);
lean_ctor_set(v_reuseFailAlloc_2350_, 12, v_incrHeaderSaveFileName_x3f_2341_);
lean_ctor_set_uint8(v_reuseFailAlloc_2350_, sizeof(void*)*13 + 8, v_component_2320_);
lean_ctor_set_uint8(v_reuseFailAlloc_2350_, sizeof(void*)*13 + 9, v_printPrefix_2321_);
lean_ctor_set_uint8(v_reuseFailAlloc_2350_, sizeof(void*)*13 + 10, v_printLibDir_2322_);
lean_ctor_set_uint8(v_reuseFailAlloc_2350_, sizeof(void*)*13 + 11, v_useStdin_2323_);
lean_ctor_set_uint8(v_reuseFailAlloc_2350_, sizeof(void*)*13 + 12, v_onlyDeps_2324_);
lean_ctor_set_uint8(v_reuseFailAlloc_2350_, sizeof(void*)*13 + 13, v_onlySrcDeps_2325_);
lean_ctor_set_uint8(v_reuseFailAlloc_2350_, sizeof(void*)*13 + 14, v_depsJson_2326_);
lean_ctor_set_uint32(v_reuseFailAlloc_2350_, sizeof(void*)*13, v_trustLevel_2328_);
lean_ctor_set_uint32(v_reuseFailAlloc_2350_, sizeof(void*)*13 + 4, v_numThreads_2329_);
lean_ctor_set_uint8(v_reuseFailAlloc_2350_, sizeof(void*)*13 + 15, v_jsonOutput_2336_);
lean_ctor_set_uint8(v_reuseFailAlloc_2350_, sizeof(void*)*13 + 16, v_printStats_2338_);
v___x_2348_ = v_reuseFailAlloc_2350_;
goto v_reusejp_2347_;
}
v_reusejp_2347_:
{
lean_object* v___x_2349_; 
lean_ctor_set_uint8(v___x_2348_, sizeof(void*)*13 + 17, v___x_960_);
v___x_2349_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2349_, 0, v___x_2348_);
return v___x_2349_;
}
}
}
}
else
{
lean_object* v_leanOpts_2352_; lean_object* v_forwardedArgs_2353_; uint8_t v_component_2354_; uint8_t v_printPrefix_2355_; uint8_t v_printLibDir_2356_; uint8_t v_onlyDeps_2357_; uint8_t v_onlySrcDeps_2358_; uint8_t v_depsJson_2359_; lean_object* v_opts_2360_; uint32_t v_trustLevel_2361_; uint32_t v_numThreads_2362_; lean_object* v_rootDir_x3f_2363_; lean_object* v_setupFileName_x3f_2364_; lean_object* v_oleanFileName_x3f_2365_; lean_object* v_ileanFileName_x3f_2366_; lean_object* v_cFileName_x3f_2367_; lean_object* v_bcFileName_x3f_2368_; uint8_t v_jsonOutput_2369_; lean_object* v_errorOnKinds_2370_; uint8_t v_printStats_2371_; uint8_t v_run_2372_; lean_object* v_incrSaveFileName_x3f_2373_; lean_object* v_incrLoadFileName_x3f_2374_; lean_object* v_incrHeaderSaveFileName_x3f_2375_; lean_object* v___x_2377_; uint8_t v_isShared_2378_; uint8_t v_isSharedCheck_2383_; 
lean_dec(v_optArg_x3f_935_);
v_leanOpts_2352_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_2353_ = lean_ctor_get(v_opts_933_, 1);
v_component_2354_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_2355_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_2356_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_onlyDeps_2357_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_2358_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_2359_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_2360_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_2361_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_2362_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_2363_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_2364_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_2365_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_2366_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_2367_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_2368_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_2369_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_2370_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_2371_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_2372_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2373_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_2374_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_2375_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_2383_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_2383_ == 0)
{
v___x_2377_ = v_opts_933_;
v_isShared_2378_ = v_isSharedCheck_2383_;
goto v_resetjp_2376_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2375_);
lean_inc(v_incrLoadFileName_x3f_2374_);
lean_inc(v_incrSaveFileName_x3f_2373_);
lean_inc(v_errorOnKinds_2370_);
lean_inc(v_bcFileName_x3f_2368_);
lean_inc(v_cFileName_x3f_2367_);
lean_inc(v_ileanFileName_x3f_2366_);
lean_inc(v_oleanFileName_x3f_2365_);
lean_inc(v_setupFileName_x3f_2364_);
lean_inc(v_rootDir_x3f_2363_);
lean_inc(v_opts_2360_);
lean_inc(v_forwardedArgs_2353_);
lean_inc(v_leanOpts_2352_);
lean_dec(v_opts_933_);
v___x_2377_ = lean_box(0);
v_isShared_2378_ = v_isSharedCheck_2383_;
goto v_resetjp_2376_;
}
v_resetjp_2376_:
{
lean_object* v___x_2380_; 
if (v_isShared_2378_ == 0)
{
v___x_2380_ = v___x_2377_;
goto v_reusejp_2379_;
}
else
{
lean_object* v_reuseFailAlloc_2382_; 
v_reuseFailAlloc_2382_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2382_, 0, v_leanOpts_2352_);
lean_ctor_set(v_reuseFailAlloc_2382_, 1, v_forwardedArgs_2353_);
lean_ctor_set(v_reuseFailAlloc_2382_, 2, v_opts_2360_);
lean_ctor_set(v_reuseFailAlloc_2382_, 3, v_rootDir_x3f_2363_);
lean_ctor_set(v_reuseFailAlloc_2382_, 4, v_setupFileName_x3f_2364_);
lean_ctor_set(v_reuseFailAlloc_2382_, 5, v_oleanFileName_x3f_2365_);
lean_ctor_set(v_reuseFailAlloc_2382_, 6, v_ileanFileName_x3f_2366_);
lean_ctor_set(v_reuseFailAlloc_2382_, 7, v_cFileName_x3f_2367_);
lean_ctor_set(v_reuseFailAlloc_2382_, 8, v_bcFileName_x3f_2368_);
lean_ctor_set(v_reuseFailAlloc_2382_, 9, v_errorOnKinds_2370_);
lean_ctor_set(v_reuseFailAlloc_2382_, 10, v_incrSaveFileName_x3f_2373_);
lean_ctor_set(v_reuseFailAlloc_2382_, 11, v_incrLoadFileName_x3f_2374_);
lean_ctor_set(v_reuseFailAlloc_2382_, 12, v_incrHeaderSaveFileName_x3f_2375_);
lean_ctor_set_uint8(v_reuseFailAlloc_2382_, sizeof(void*)*13 + 8, v_component_2354_);
lean_ctor_set_uint8(v_reuseFailAlloc_2382_, sizeof(void*)*13 + 9, v_printPrefix_2355_);
lean_ctor_set_uint8(v_reuseFailAlloc_2382_, sizeof(void*)*13 + 10, v_printLibDir_2356_);
lean_ctor_set_uint8(v_reuseFailAlloc_2382_, sizeof(void*)*13 + 12, v_onlyDeps_2357_);
lean_ctor_set_uint8(v_reuseFailAlloc_2382_, sizeof(void*)*13 + 13, v_onlySrcDeps_2358_);
lean_ctor_set_uint8(v_reuseFailAlloc_2382_, sizeof(void*)*13 + 14, v_depsJson_2359_);
lean_ctor_set_uint32(v_reuseFailAlloc_2382_, sizeof(void*)*13, v_trustLevel_2361_);
lean_ctor_set_uint32(v_reuseFailAlloc_2382_, sizeof(void*)*13 + 4, v_numThreads_2362_);
lean_ctor_set_uint8(v_reuseFailAlloc_2382_, sizeof(void*)*13 + 15, v_jsonOutput_2369_);
lean_ctor_set_uint8(v_reuseFailAlloc_2382_, sizeof(void*)*13 + 16, v_printStats_2371_);
lean_ctor_set_uint8(v_reuseFailAlloc_2382_, sizeof(void*)*13 + 17, v_run_2372_);
v___x_2380_ = v_reuseFailAlloc_2382_;
goto v_reusejp_2379_;
}
v_reusejp_2379_:
{
lean_object* v___x_2381_; 
lean_ctor_set_uint8(v___x_2380_, sizeof(void*)*13 + 11, v___x_958_);
v___x_2381_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2381_, 0, v___x_2380_);
return v___x_2381_;
}
}
}
}
else
{
lean_object* v___x_2396_; lean_object* v___x_2397_; 
v___x_2396_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__27));
v___x_2397_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2396_, v_optArg_x3f_935_);
if (lean_obj_tag(v___x_2397_) == 0)
{
lean_object* v_a_2398_; lean_object* v___x_2400_; uint8_t v_isShared_2401_; uint8_t v_isSharedCheck_2459_; 
v_a_2398_ = lean_ctor_get(v___x_2397_, 0);
v_isSharedCheck_2459_ = !lean_is_exclusive(v___x_2397_);
if (v_isSharedCheck_2459_ == 0)
{
v___x_2400_ = v___x_2397_;
v_isShared_2401_ = v_isSharedCheck_2459_;
goto v_resetjp_2399_;
}
else
{
lean_inc(v_a_2398_);
lean_dec(v___x_2397_);
v___x_2400_ = lean_box(0);
v_isShared_2401_ = v_isSharedCheck_2459_;
goto v_resetjp_2399_;
}
v_resetjp_2399_:
{
lean_object* v___x_2402_; lean_object* v___x_2403_; lean_object* v___x_2404_; lean_object* v___x_2405_; 
v___x_2402_ = lean_unsigned_to_nat(0u);
v___x_2403_ = lean_string_utf8_byte_size(v_a_2398_);
lean_inc(v_a_2398_);
v___x_2404_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2404_, 0, v_a_2398_);
lean_ctor_set(v___x_2404_, 1, v___x_2402_);
lean_ctor_set(v___x_2404_, 2, v___x_2403_);
v___x_2405_ = l_String_Slice_toNat_x3f(v___x_2404_);
lean_dec_ref_known(v___x_2404_, 3);
if (lean_obj_tag(v___x_2405_) == 1)
{
lean_object* v_val_2406_; lean_object* v___x_2407_; lean_object* v___x_2408_; lean_object* v___x_2409_; lean_object* v___x_2410_; lean_object* v___x_2411_; lean_object* v___x_2412_; lean_object* v___x_2413_; uint8_t v___x_2414_; 
v_val_2406_ = lean_ctor_get(v___x_2405_, 0);
lean_inc(v_val_2406_);
lean_dec_ref_known(v___x_2405_, 1);
v___x_2407_ = lean_unsigned_to_nat(4u);
v___x_2408_ = lean_unsigned_to_nat(2u);
v___x_2409_ = lean_nat_shiftr(v_val_2406_, v___x_2408_);
lean_dec(v_val_2406_);
v___x_2410_ = lean_nat_mul(v___x_2409_, v___x_2407_);
lean_dec(v___x_2409_);
v___x_2411_ = lean_unsigned_to_nat(1024u);
v___x_2412_ = lean_nat_mul(v___x_2410_, v___x_2411_);
lean_dec(v___x_2410_);
v___x_2413_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__28, &l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__28_once, _init_l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__28);
v___x_2414_ = lean_nat_dec_lt(v___x_2412_, v___x_2413_);
if (v___x_2414_ == 0)
{
lean_object* v___x_2415_; lean_object* v___x_2416_; 
lean_dec(v___x_2412_);
lean_del_object(v___x_2400_);
lean_dec(v_a_2398_);
lean_dec_ref(v_opts_933_);
v___x_2415_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__29));
v___x_2416_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2415_);
lean_dec_ref(v___x_2416_);
goto v___jp_2387_;
}
else
{
size_t v___x_2417_; lean_object* v___x_2418_; lean_object* v_leanOpts_2419_; lean_object* v_forwardedArgs_2420_; uint8_t v_component_2421_; uint8_t v_printPrefix_2422_; uint8_t v_printLibDir_2423_; uint8_t v_useStdin_2424_; uint8_t v_onlyDeps_2425_; uint8_t v_onlySrcDeps_2426_; uint8_t v_depsJson_2427_; lean_object* v_opts_2428_; uint32_t v_trustLevel_2429_; uint32_t v_numThreads_2430_; lean_object* v_rootDir_x3f_2431_; lean_object* v_setupFileName_x3f_2432_; lean_object* v_oleanFileName_x3f_2433_; lean_object* v_ileanFileName_x3f_2434_; lean_object* v_cFileName_x3f_2435_; lean_object* v_bcFileName_x3f_2436_; uint8_t v_jsonOutput_2437_; lean_object* v_errorOnKinds_2438_; uint8_t v_printStats_2439_; uint8_t v_run_2440_; lean_object* v_incrSaveFileName_x3f_2441_; lean_object* v_incrLoadFileName_x3f_2442_; lean_object* v_incrHeaderSaveFileName_x3f_2443_; lean_object* v___x_2445_; uint8_t v_isShared_2446_; uint8_t v_isSharedCheck_2456_; 
v___x_2417_ = lean_usize_of_nat(v___x_2412_);
lean_dec(v___x_2412_);
v___x_2418_ = lean_internal_set_thread_stack_size(v___x_2417_);
v_leanOpts_2419_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_2420_ = lean_ctor_get(v_opts_933_, 1);
v_component_2421_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_2422_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_2423_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_2424_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_2425_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_2426_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_2427_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_2428_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_2429_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_2430_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_2431_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_2432_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_2433_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_2434_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_2435_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_2436_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_2437_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_2438_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_2439_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_2440_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2441_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_2442_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_2443_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_2456_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_2456_ == 0)
{
v___x_2445_ = v_opts_933_;
v_isShared_2446_ = v_isSharedCheck_2456_;
goto v_resetjp_2444_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2443_);
lean_inc(v_incrLoadFileName_x3f_2442_);
lean_inc(v_incrSaveFileName_x3f_2441_);
lean_inc(v_errorOnKinds_2438_);
lean_inc(v_bcFileName_x3f_2436_);
lean_inc(v_cFileName_x3f_2435_);
lean_inc(v_ileanFileName_x3f_2434_);
lean_inc(v_oleanFileName_x3f_2433_);
lean_inc(v_setupFileName_x3f_2432_);
lean_inc(v_rootDir_x3f_2431_);
lean_inc(v_opts_2428_);
lean_inc(v_forwardedArgs_2420_);
lean_inc(v_leanOpts_2419_);
lean_dec(v_opts_933_);
v___x_2445_ = lean_box(0);
v_isShared_2446_ = v_isSharedCheck_2456_;
goto v_resetjp_2444_;
}
v_resetjp_2444_:
{
lean_object* v___x_2447_; lean_object* v___x_2448_; lean_object* v___x_2449_; lean_object* v___x_2451_; 
v___x_2447_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__30));
v___x_2448_ = lean_string_append(v___x_2447_, v_a_2398_);
lean_dec(v_a_2398_);
v___x_2449_ = lean_array_push(v_forwardedArgs_2420_, v___x_2448_);
if (v_isShared_2446_ == 0)
{
lean_ctor_set(v___x_2445_, 1, v___x_2449_);
v___x_2451_ = v___x_2445_;
goto v_reusejp_2450_;
}
else
{
lean_object* v_reuseFailAlloc_2455_; 
v_reuseFailAlloc_2455_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2455_, 0, v_leanOpts_2419_);
lean_ctor_set(v_reuseFailAlloc_2455_, 1, v___x_2449_);
lean_ctor_set(v_reuseFailAlloc_2455_, 2, v_opts_2428_);
lean_ctor_set(v_reuseFailAlloc_2455_, 3, v_rootDir_x3f_2431_);
lean_ctor_set(v_reuseFailAlloc_2455_, 4, v_setupFileName_x3f_2432_);
lean_ctor_set(v_reuseFailAlloc_2455_, 5, v_oleanFileName_x3f_2433_);
lean_ctor_set(v_reuseFailAlloc_2455_, 6, v_ileanFileName_x3f_2434_);
lean_ctor_set(v_reuseFailAlloc_2455_, 7, v_cFileName_x3f_2435_);
lean_ctor_set(v_reuseFailAlloc_2455_, 8, v_bcFileName_x3f_2436_);
lean_ctor_set(v_reuseFailAlloc_2455_, 9, v_errorOnKinds_2438_);
lean_ctor_set(v_reuseFailAlloc_2455_, 10, v_incrSaveFileName_x3f_2441_);
lean_ctor_set(v_reuseFailAlloc_2455_, 11, v_incrLoadFileName_x3f_2442_);
lean_ctor_set(v_reuseFailAlloc_2455_, 12, v_incrHeaderSaveFileName_x3f_2443_);
lean_ctor_set_uint8(v_reuseFailAlloc_2455_, sizeof(void*)*13 + 8, v_component_2421_);
lean_ctor_set_uint8(v_reuseFailAlloc_2455_, sizeof(void*)*13 + 9, v_printPrefix_2422_);
lean_ctor_set_uint8(v_reuseFailAlloc_2455_, sizeof(void*)*13 + 10, v_printLibDir_2423_);
lean_ctor_set_uint8(v_reuseFailAlloc_2455_, sizeof(void*)*13 + 11, v_useStdin_2424_);
lean_ctor_set_uint8(v_reuseFailAlloc_2455_, sizeof(void*)*13 + 12, v_onlyDeps_2425_);
lean_ctor_set_uint8(v_reuseFailAlloc_2455_, sizeof(void*)*13 + 13, v_onlySrcDeps_2426_);
lean_ctor_set_uint8(v_reuseFailAlloc_2455_, sizeof(void*)*13 + 14, v_depsJson_2427_);
lean_ctor_set_uint32(v_reuseFailAlloc_2455_, sizeof(void*)*13, v_trustLevel_2429_);
lean_ctor_set_uint32(v_reuseFailAlloc_2455_, sizeof(void*)*13 + 4, v_numThreads_2430_);
lean_ctor_set_uint8(v_reuseFailAlloc_2455_, sizeof(void*)*13 + 15, v_jsonOutput_2437_);
lean_ctor_set_uint8(v_reuseFailAlloc_2455_, sizeof(void*)*13 + 16, v_printStats_2439_);
lean_ctor_set_uint8(v_reuseFailAlloc_2455_, sizeof(void*)*13 + 17, v_run_2440_);
v___x_2451_ = v_reuseFailAlloc_2455_;
goto v_reusejp_2450_;
}
v_reusejp_2450_:
{
lean_object* v___x_2453_; 
if (v_isShared_2401_ == 0)
{
lean_ctor_set(v___x_2400_, 0, v___x_2451_);
v___x_2453_ = v___x_2400_;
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
}
else
{
lean_object* v___x_2457_; lean_object* v___x_2458_; 
lean_dec(v___x_2405_);
lean_del_object(v___x_2400_);
lean_dec(v_a_2398_);
lean_dec_ref(v_opts_933_);
v___x_2457_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__31));
v___x_2458_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2457_);
lean_dec_ref(v___x_2458_);
goto v___jp_2384_;
}
}
}
else
{
lean_object* v_a_2460_; lean_object* v___x_2464_; lean_object* v___x_2465_; 
lean_dec_ref(v_opts_933_);
v_a_2460_ = lean_ctor_get(v___x_2397_, 0);
lean_inc(v_a_2460_);
lean_dec_ref_known(v___x_2397_, 1);
v___x_2464_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2465_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2464_);
lean_dec_ref(v___x_2465_);
goto v___jp_2461_;
v___jp_2461_:
{
lean_object* v___x_2462_; lean_object* v___x_2463_; 
v___x_2462_ = lean_io_error_to_string(v_a_2460_);
v___x_2463_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2462_);
lean_dec_ref(v___x_2463_);
goto v___jp_2393_;
}
}
v___jp_2384_:
{
lean_object* v___x_2385_; lean_object* v___x_2386_; 
v___x_2385_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_2386_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2386_, 0, v___x_2385_);
return v___x_2386_;
}
v___jp_2387_:
{
lean_object* v___x_2388_; lean_object* v___x_2389_; 
v___x_2388_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_2389_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2389_, 0, v___x_2388_);
return v___x_2389_;
}
v___jp_2390_:
{
lean_object* v___x_2391_; lean_object* v___x_2392_; 
v___x_2391_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_2392_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2392_, 0, v___x_2391_);
return v___x_2392_;
}
v___jp_2393_:
{
lean_object* v___x_2394_; lean_object* v___x_2395_; 
v___x_2394_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_2395_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2394_);
lean_dec_ref(v___x_2395_);
goto v___jp_2390_;
}
}
}
else
{
lean_object* v___x_2472_; lean_object* v___x_2473_; 
v___x_2472_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__32));
v___x_2473_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2472_, v_optArg_x3f_935_);
if (lean_obj_tag(v___x_2473_) == 0)
{
lean_object* v_a_2474_; lean_object* v___x_2476_; uint8_t v_isShared_2477_; uint8_t v_isSharedCheck_2514_; 
v_a_2474_ = lean_ctor_get(v___x_2473_, 0);
v_isSharedCheck_2514_ = !lean_is_exclusive(v___x_2473_);
if (v_isSharedCheck_2514_ == 0)
{
v___x_2476_ = v___x_2473_;
v_isShared_2477_ = v_isSharedCheck_2514_;
goto v_resetjp_2475_;
}
else
{
lean_inc(v_a_2474_);
lean_dec(v___x_2473_);
v___x_2476_ = lean_box(0);
v_isShared_2477_ = v_isSharedCheck_2514_;
goto v_resetjp_2475_;
}
v_resetjp_2475_:
{
lean_object* v_leanOpts_2478_; lean_object* v_forwardedArgs_2479_; uint8_t v_component_2480_; uint8_t v_printPrefix_2481_; uint8_t v_printLibDir_2482_; uint8_t v_useStdin_2483_; uint8_t v_onlyDeps_2484_; uint8_t v_onlySrcDeps_2485_; uint8_t v_depsJson_2486_; lean_object* v_opts_2487_; uint32_t v_trustLevel_2488_; uint32_t v_numThreads_2489_; lean_object* v_rootDir_x3f_2490_; lean_object* v_setupFileName_x3f_2491_; lean_object* v_oleanFileName_x3f_2492_; lean_object* v_ileanFileName_x3f_2493_; lean_object* v_cFileName_x3f_2494_; uint8_t v_jsonOutput_2495_; lean_object* v_errorOnKinds_2496_; uint8_t v_printStats_2497_; uint8_t v_run_2498_; lean_object* v_incrSaveFileName_x3f_2499_; lean_object* v_incrLoadFileName_x3f_2500_; lean_object* v_incrHeaderSaveFileName_x3f_2501_; lean_object* v___x_2503_; uint8_t v_isShared_2504_; uint8_t v_isSharedCheck_2512_; 
v_leanOpts_2478_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_2479_ = lean_ctor_get(v_opts_933_, 1);
v_component_2480_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_2481_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_2482_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_2483_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_2484_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_2485_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_2486_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_2487_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_2488_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_2489_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_2490_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_2491_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_2492_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_2493_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_2494_ = lean_ctor_get(v_opts_933_, 7);
v_jsonOutput_2495_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_2496_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_2497_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_2498_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2499_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_2500_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_2501_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_2512_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_2512_ == 0)
{
lean_object* v_unused_2513_; 
v_unused_2513_ = lean_ctor_get(v_opts_933_, 8);
lean_dec(v_unused_2513_);
v___x_2503_ = v_opts_933_;
v_isShared_2504_ = v_isSharedCheck_2512_;
goto v_resetjp_2502_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2501_);
lean_inc(v_incrLoadFileName_x3f_2500_);
lean_inc(v_incrSaveFileName_x3f_2499_);
lean_inc(v_errorOnKinds_2496_);
lean_inc(v_cFileName_x3f_2494_);
lean_inc(v_ileanFileName_x3f_2493_);
lean_inc(v_oleanFileName_x3f_2492_);
lean_inc(v_setupFileName_x3f_2491_);
lean_inc(v_rootDir_x3f_2490_);
lean_inc(v_opts_2487_);
lean_inc(v_forwardedArgs_2479_);
lean_inc(v_leanOpts_2478_);
lean_dec(v_opts_933_);
v___x_2503_ = lean_box(0);
v_isShared_2504_ = v_isSharedCheck_2512_;
goto v_resetjp_2502_;
}
v_resetjp_2502_:
{
lean_object* v___x_2505_; lean_object* v___x_2507_; 
v___x_2505_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2505_, 0, v_a_2474_);
if (v_isShared_2504_ == 0)
{
lean_ctor_set(v___x_2503_, 8, v___x_2505_);
v___x_2507_ = v___x_2503_;
goto v_reusejp_2506_;
}
else
{
lean_object* v_reuseFailAlloc_2511_; 
v_reuseFailAlloc_2511_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2511_, 0, v_leanOpts_2478_);
lean_ctor_set(v_reuseFailAlloc_2511_, 1, v_forwardedArgs_2479_);
lean_ctor_set(v_reuseFailAlloc_2511_, 2, v_opts_2487_);
lean_ctor_set(v_reuseFailAlloc_2511_, 3, v_rootDir_x3f_2490_);
lean_ctor_set(v_reuseFailAlloc_2511_, 4, v_setupFileName_x3f_2491_);
lean_ctor_set(v_reuseFailAlloc_2511_, 5, v_oleanFileName_x3f_2492_);
lean_ctor_set(v_reuseFailAlloc_2511_, 6, v_ileanFileName_x3f_2493_);
lean_ctor_set(v_reuseFailAlloc_2511_, 7, v_cFileName_x3f_2494_);
lean_ctor_set(v_reuseFailAlloc_2511_, 8, v___x_2505_);
lean_ctor_set(v_reuseFailAlloc_2511_, 9, v_errorOnKinds_2496_);
lean_ctor_set(v_reuseFailAlloc_2511_, 10, v_incrSaveFileName_x3f_2499_);
lean_ctor_set(v_reuseFailAlloc_2511_, 11, v_incrLoadFileName_x3f_2500_);
lean_ctor_set(v_reuseFailAlloc_2511_, 12, v_incrHeaderSaveFileName_x3f_2501_);
lean_ctor_set_uint8(v_reuseFailAlloc_2511_, sizeof(void*)*13 + 8, v_component_2480_);
lean_ctor_set_uint8(v_reuseFailAlloc_2511_, sizeof(void*)*13 + 9, v_printPrefix_2481_);
lean_ctor_set_uint8(v_reuseFailAlloc_2511_, sizeof(void*)*13 + 10, v_printLibDir_2482_);
lean_ctor_set_uint8(v_reuseFailAlloc_2511_, sizeof(void*)*13 + 11, v_useStdin_2483_);
lean_ctor_set_uint8(v_reuseFailAlloc_2511_, sizeof(void*)*13 + 12, v_onlyDeps_2484_);
lean_ctor_set_uint8(v_reuseFailAlloc_2511_, sizeof(void*)*13 + 13, v_onlySrcDeps_2485_);
lean_ctor_set_uint8(v_reuseFailAlloc_2511_, sizeof(void*)*13 + 14, v_depsJson_2486_);
lean_ctor_set_uint32(v_reuseFailAlloc_2511_, sizeof(void*)*13, v_trustLevel_2488_);
lean_ctor_set_uint32(v_reuseFailAlloc_2511_, sizeof(void*)*13 + 4, v_numThreads_2489_);
lean_ctor_set_uint8(v_reuseFailAlloc_2511_, sizeof(void*)*13 + 15, v_jsonOutput_2495_);
lean_ctor_set_uint8(v_reuseFailAlloc_2511_, sizeof(void*)*13 + 16, v_printStats_2497_);
lean_ctor_set_uint8(v_reuseFailAlloc_2511_, sizeof(void*)*13 + 17, v_run_2498_);
v___x_2507_ = v_reuseFailAlloc_2511_;
goto v_reusejp_2506_;
}
v_reusejp_2506_:
{
lean_object* v___x_2509_; 
if (v_isShared_2477_ == 0)
{
lean_ctor_set(v___x_2476_, 0, v___x_2507_);
v___x_2509_ = v___x_2476_;
goto v_reusejp_2508_;
}
else
{
lean_object* v_reuseFailAlloc_2510_; 
v_reuseFailAlloc_2510_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2510_, 0, v___x_2507_);
v___x_2509_ = v_reuseFailAlloc_2510_;
goto v_reusejp_2508_;
}
v_reusejp_2508_:
{
return v___x_2509_;
}
}
}
}
}
else
{
lean_object* v_a_2515_; lean_object* v___x_2519_; lean_object* v___x_2520_; 
lean_dec_ref(v_opts_933_);
v_a_2515_ = lean_ctor_get(v___x_2473_, 0);
lean_inc(v_a_2515_);
lean_dec_ref_known(v___x_2473_, 1);
v___x_2519_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2520_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2519_);
lean_dec_ref(v___x_2520_);
goto v___jp_2516_;
v___jp_2516_:
{
lean_object* v___x_2517_; lean_object* v___x_2518_; 
v___x_2517_ = lean_io_error_to_string(v_a_2515_);
v___x_2518_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2517_);
lean_dec_ref(v___x_2518_);
goto v___jp_2469_;
}
}
v___jp_2466_:
{
lean_object* v___x_2467_; lean_object* v___x_2468_; 
v___x_2467_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_2468_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2468_, 0, v___x_2467_);
return v___x_2468_;
}
v___jp_2469_:
{
lean_object* v___x_2470_; lean_object* v___x_2471_; 
v___x_2470_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_2471_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2470_);
lean_dec_ref(v___x_2471_);
goto v___jp_2466_;
}
}
}
else
{
lean_object* v___x_2527_; lean_object* v___x_2528_; 
v___x_2527_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__33));
v___x_2528_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2527_, v_optArg_x3f_935_);
if (lean_obj_tag(v___x_2528_) == 0)
{
lean_object* v_a_2529_; lean_object* v___x_2531_; uint8_t v_isShared_2532_; uint8_t v_isSharedCheck_2569_; 
v_a_2529_ = lean_ctor_get(v___x_2528_, 0);
v_isSharedCheck_2569_ = !lean_is_exclusive(v___x_2528_);
if (v_isSharedCheck_2569_ == 0)
{
v___x_2531_ = v___x_2528_;
v_isShared_2532_ = v_isSharedCheck_2569_;
goto v_resetjp_2530_;
}
else
{
lean_inc(v_a_2529_);
lean_dec(v___x_2528_);
v___x_2531_ = lean_box(0);
v_isShared_2532_ = v_isSharedCheck_2569_;
goto v_resetjp_2530_;
}
v_resetjp_2530_:
{
lean_object* v_leanOpts_2533_; lean_object* v_forwardedArgs_2534_; uint8_t v_component_2535_; uint8_t v_printPrefix_2536_; uint8_t v_printLibDir_2537_; uint8_t v_useStdin_2538_; uint8_t v_onlyDeps_2539_; uint8_t v_onlySrcDeps_2540_; uint8_t v_depsJson_2541_; lean_object* v_opts_2542_; uint32_t v_trustLevel_2543_; uint32_t v_numThreads_2544_; lean_object* v_rootDir_x3f_2545_; lean_object* v_setupFileName_x3f_2546_; lean_object* v_oleanFileName_x3f_2547_; lean_object* v_ileanFileName_x3f_2548_; lean_object* v_bcFileName_x3f_2549_; uint8_t v_jsonOutput_2550_; lean_object* v_errorOnKinds_2551_; uint8_t v_printStats_2552_; uint8_t v_run_2553_; lean_object* v_incrSaveFileName_x3f_2554_; lean_object* v_incrLoadFileName_x3f_2555_; lean_object* v_incrHeaderSaveFileName_x3f_2556_; lean_object* v___x_2558_; uint8_t v_isShared_2559_; uint8_t v_isSharedCheck_2567_; 
v_leanOpts_2533_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_2534_ = lean_ctor_get(v_opts_933_, 1);
v_component_2535_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_2536_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_2537_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_2538_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_2539_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_2540_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_2541_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_2542_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_2543_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_numThreads_2544_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13 + 4);
v_rootDir_x3f_2545_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_2546_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_2547_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_2548_ = lean_ctor_get(v_opts_933_, 6);
v_bcFileName_x3f_2549_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_2550_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_2551_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_2552_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_2553_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2554_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_2555_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_2556_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_2567_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_2567_ == 0)
{
lean_object* v_unused_2568_; 
v_unused_2568_ = lean_ctor_get(v_opts_933_, 7);
lean_dec(v_unused_2568_);
v___x_2558_ = v_opts_933_;
v_isShared_2559_ = v_isSharedCheck_2567_;
goto v_resetjp_2557_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2556_);
lean_inc(v_incrLoadFileName_x3f_2555_);
lean_inc(v_incrSaveFileName_x3f_2554_);
lean_inc(v_errorOnKinds_2551_);
lean_inc(v_bcFileName_x3f_2549_);
lean_inc(v_ileanFileName_x3f_2548_);
lean_inc(v_oleanFileName_x3f_2547_);
lean_inc(v_setupFileName_x3f_2546_);
lean_inc(v_rootDir_x3f_2545_);
lean_inc(v_opts_2542_);
lean_inc(v_forwardedArgs_2534_);
lean_inc(v_leanOpts_2533_);
lean_dec(v_opts_933_);
v___x_2558_ = lean_box(0);
v_isShared_2559_ = v_isSharedCheck_2567_;
goto v_resetjp_2557_;
}
v_resetjp_2557_:
{
lean_object* v___x_2560_; lean_object* v___x_2562_; 
v___x_2560_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2560_, 0, v_a_2529_);
if (v_isShared_2559_ == 0)
{
lean_ctor_set(v___x_2558_, 7, v___x_2560_);
v___x_2562_ = v___x_2558_;
goto v_reusejp_2561_;
}
else
{
lean_object* v_reuseFailAlloc_2566_; 
v_reuseFailAlloc_2566_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2566_, 0, v_leanOpts_2533_);
lean_ctor_set(v_reuseFailAlloc_2566_, 1, v_forwardedArgs_2534_);
lean_ctor_set(v_reuseFailAlloc_2566_, 2, v_opts_2542_);
lean_ctor_set(v_reuseFailAlloc_2566_, 3, v_rootDir_x3f_2545_);
lean_ctor_set(v_reuseFailAlloc_2566_, 4, v_setupFileName_x3f_2546_);
lean_ctor_set(v_reuseFailAlloc_2566_, 5, v_oleanFileName_x3f_2547_);
lean_ctor_set(v_reuseFailAlloc_2566_, 6, v_ileanFileName_x3f_2548_);
lean_ctor_set(v_reuseFailAlloc_2566_, 7, v___x_2560_);
lean_ctor_set(v_reuseFailAlloc_2566_, 8, v_bcFileName_x3f_2549_);
lean_ctor_set(v_reuseFailAlloc_2566_, 9, v_errorOnKinds_2551_);
lean_ctor_set(v_reuseFailAlloc_2566_, 10, v_incrSaveFileName_x3f_2554_);
lean_ctor_set(v_reuseFailAlloc_2566_, 11, v_incrLoadFileName_x3f_2555_);
lean_ctor_set(v_reuseFailAlloc_2566_, 12, v_incrHeaderSaveFileName_x3f_2556_);
lean_ctor_set_uint8(v_reuseFailAlloc_2566_, sizeof(void*)*13 + 8, v_component_2535_);
lean_ctor_set_uint8(v_reuseFailAlloc_2566_, sizeof(void*)*13 + 9, v_printPrefix_2536_);
lean_ctor_set_uint8(v_reuseFailAlloc_2566_, sizeof(void*)*13 + 10, v_printLibDir_2537_);
lean_ctor_set_uint8(v_reuseFailAlloc_2566_, sizeof(void*)*13 + 11, v_useStdin_2538_);
lean_ctor_set_uint8(v_reuseFailAlloc_2566_, sizeof(void*)*13 + 12, v_onlyDeps_2539_);
lean_ctor_set_uint8(v_reuseFailAlloc_2566_, sizeof(void*)*13 + 13, v_onlySrcDeps_2540_);
lean_ctor_set_uint8(v_reuseFailAlloc_2566_, sizeof(void*)*13 + 14, v_depsJson_2541_);
lean_ctor_set_uint32(v_reuseFailAlloc_2566_, sizeof(void*)*13, v_trustLevel_2543_);
lean_ctor_set_uint32(v_reuseFailAlloc_2566_, sizeof(void*)*13 + 4, v_numThreads_2544_);
lean_ctor_set_uint8(v_reuseFailAlloc_2566_, sizeof(void*)*13 + 15, v_jsonOutput_2550_);
lean_ctor_set_uint8(v_reuseFailAlloc_2566_, sizeof(void*)*13 + 16, v_printStats_2552_);
lean_ctor_set_uint8(v_reuseFailAlloc_2566_, sizeof(void*)*13 + 17, v_run_2553_);
v___x_2562_ = v_reuseFailAlloc_2566_;
goto v_reusejp_2561_;
}
v_reusejp_2561_:
{
lean_object* v___x_2564_; 
if (v_isShared_2532_ == 0)
{
lean_ctor_set(v___x_2531_, 0, v___x_2562_);
v___x_2564_ = v___x_2531_;
goto v_reusejp_2563_;
}
else
{
lean_object* v_reuseFailAlloc_2565_; 
v_reuseFailAlloc_2565_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2565_, 0, v___x_2562_);
v___x_2564_ = v_reuseFailAlloc_2565_;
goto v_reusejp_2563_;
}
v_reusejp_2563_:
{
return v___x_2564_;
}
}
}
}
}
else
{
lean_object* v_a_2570_; lean_object* v___x_2574_; lean_object* v___x_2575_; 
lean_dec_ref(v_opts_933_);
v_a_2570_ = lean_ctor_get(v___x_2528_, 0);
lean_inc(v_a_2570_);
lean_dec_ref_known(v___x_2528_, 1);
v___x_2574_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2575_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2574_);
lean_dec_ref(v___x_2575_);
goto v___jp_2571_;
v___jp_2571_:
{
lean_object* v___x_2572_; lean_object* v___x_2573_; 
v___x_2572_ = lean_io_error_to_string(v_a_2570_);
v___x_2573_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2572_);
lean_dec_ref(v___x_2573_);
goto v___jp_2524_;
}
}
v___jp_2521_:
{
lean_object* v___x_2522_; lean_object* v___x_2523_; 
v___x_2522_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_2523_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2523_, 0, v___x_2522_);
return v___x_2523_;
}
v___jp_2524_:
{
lean_object* v___x_2525_; lean_object* v___x_2526_; 
v___x_2525_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_2526_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2525_);
lean_dec_ref(v___x_2526_);
goto v___jp_2521_;
}
}
}
else
{
lean_object* v___x_2582_; lean_object* v___x_2583_; 
lean_dec(v_optArg_x3f_935_);
lean_dec_ref(v_opts_933_);
v___x_2582_ = l___private_Lean_Shell_0__Lean_featuresString;
v___x_2583_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3(v___x_2582_);
if (lean_obj_tag(v___x_2583_) == 0)
{
lean_object* v___x_2585_; uint8_t v_isShared_2586_; uint8_t v_isSharedCheck_2591_; 
v_isSharedCheck_2591_ = !lean_is_exclusive(v___x_2583_);
if (v_isSharedCheck_2591_ == 0)
{
lean_object* v_unused_2592_; 
v_unused_2592_ = lean_ctor_get(v___x_2583_, 0);
lean_dec(v_unused_2592_);
v___x_2585_ = v___x_2583_;
v_isShared_2586_ = v_isSharedCheck_2591_;
goto v_resetjp_2584_;
}
else
{
lean_dec(v___x_2583_);
v___x_2585_ = lean_box(0);
v_isShared_2586_ = v_isSharedCheck_2591_;
goto v_resetjp_2584_;
}
v_resetjp_2584_:
{
lean_object* v___x_2587_; lean_object* v___x_2589_; 
v___x_2587_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
if (v_isShared_2586_ == 0)
{
lean_ctor_set_tag(v___x_2585_, 1);
lean_ctor_set(v___x_2585_, 0, v___x_2587_);
v___x_2589_ = v___x_2585_;
goto v_reusejp_2588_;
}
else
{
lean_object* v_reuseFailAlloc_2590_; 
v_reuseFailAlloc_2590_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2590_, 0, v___x_2587_);
v___x_2589_ = v_reuseFailAlloc_2590_;
goto v_reusejp_2588_;
}
v_reusejp_2588_:
{
return v___x_2589_;
}
}
}
else
{
lean_object* v_a_2593_; lean_object* v___x_2597_; lean_object* v___x_2598_; 
v_a_2593_ = lean_ctor_get(v___x_2583_, 0);
lean_inc(v_a_2593_);
lean_dec_ref_known(v___x_2583_, 1);
v___x_2597_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2598_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2597_);
lean_dec_ref(v___x_2598_);
goto v___jp_2594_;
v___jp_2594_:
{
lean_object* v___x_2595_; lean_object* v___x_2596_; 
v___x_2595_ = lean_io_error_to_string(v_a_2593_);
v___x_2596_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2595_);
lean_dec_ref(v___x_2596_);
goto v___jp_2579_;
}
}
v___jp_2576_:
{
lean_object* v___x_2577_; lean_object* v___x_2578_; 
v___x_2577_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_2578_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2578_, 0, v___x_2577_);
return v___x_2578_;
}
v___jp_2579_:
{
lean_object* v___x_2580_; lean_object* v___x_2581_; 
v___x_2580_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_2581_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2580_);
lean_dec_ref(v___x_2581_);
goto v___jp_2576_;
}
}
}
else
{
lean_object* v___x_2605_; 
lean_dec(v_optArg_x3f_935_);
lean_dec_ref(v_opts_933_);
v___x_2605_ = l___private_Lean_Shell_0__Lean_displayHelp(v___x_946_);
if (lean_obj_tag(v___x_2605_) == 0)
{
lean_object* v___x_2607_; uint8_t v_isShared_2608_; uint8_t v_isSharedCheck_2613_; 
v_isSharedCheck_2613_ = !lean_is_exclusive(v___x_2605_);
if (v_isSharedCheck_2613_ == 0)
{
lean_object* v_unused_2614_; 
v_unused_2614_ = lean_ctor_get(v___x_2605_, 0);
lean_dec(v_unused_2614_);
v___x_2607_ = v___x_2605_;
v_isShared_2608_ = v_isSharedCheck_2613_;
goto v_resetjp_2606_;
}
else
{
lean_dec(v___x_2605_);
v___x_2607_ = lean_box(0);
v_isShared_2608_ = v_isSharedCheck_2613_;
goto v_resetjp_2606_;
}
v_resetjp_2606_:
{
lean_object* v___x_2609_; lean_object* v___x_2611_; 
v___x_2609_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
if (v_isShared_2608_ == 0)
{
lean_ctor_set_tag(v___x_2607_, 1);
lean_ctor_set(v___x_2607_, 0, v___x_2609_);
v___x_2611_ = v___x_2607_;
goto v_reusejp_2610_;
}
else
{
lean_object* v_reuseFailAlloc_2612_; 
v_reuseFailAlloc_2612_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2612_, 0, v___x_2609_);
v___x_2611_ = v_reuseFailAlloc_2612_;
goto v_reusejp_2610_;
}
v_reusejp_2610_:
{
return v___x_2611_;
}
}
}
else
{
lean_object* v_a_2615_; lean_object* v___x_2619_; lean_object* v___x_2620_; 
v_a_2615_ = lean_ctor_get(v___x_2605_, 0);
lean_inc(v_a_2615_);
lean_dec_ref_known(v___x_2605_, 1);
v___x_2619_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2620_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2619_);
lean_dec_ref(v___x_2620_);
goto v___jp_2616_;
v___jp_2616_:
{
lean_object* v___x_2617_; lean_object* v___x_2618_; 
v___x_2617_ = lean_io_error_to_string(v_a_2615_);
v___x_2618_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2617_);
lean_dec_ref(v___x_2618_);
goto v___jp_2602_;
}
}
v___jp_2599_:
{
lean_object* v___x_2600_; lean_object* v___x_2601_; 
v___x_2600_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_2601_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2601_, 0, v___x_2600_);
return v___x_2601_;
}
v___jp_2602_:
{
lean_object* v___x_2603_; lean_object* v___x_2604_; 
v___x_2603_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_2604_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2603_);
lean_dec_ref(v___x_2604_);
goto v___jp_2599_;
}
}
}
else
{
lean_object* v___x_2627_; lean_object* v___x_2628_; 
lean_dec(v_optArg_x3f_935_);
lean_dec_ref(v_opts_933_);
v___x_2627_ = l_Lean_githash;
v___x_2628_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3(v___x_2627_);
if (lean_obj_tag(v___x_2628_) == 0)
{
lean_object* v___x_2630_; uint8_t v_isShared_2631_; uint8_t v_isSharedCheck_2636_; 
v_isSharedCheck_2636_ = !lean_is_exclusive(v___x_2628_);
if (v_isSharedCheck_2636_ == 0)
{
lean_object* v_unused_2637_; 
v_unused_2637_ = lean_ctor_get(v___x_2628_, 0);
lean_dec(v_unused_2637_);
v___x_2630_ = v___x_2628_;
v_isShared_2631_ = v_isSharedCheck_2636_;
goto v_resetjp_2629_;
}
else
{
lean_dec(v___x_2628_);
v___x_2630_ = lean_box(0);
v_isShared_2631_ = v_isSharedCheck_2636_;
goto v_resetjp_2629_;
}
v_resetjp_2629_:
{
lean_object* v___x_2632_; lean_object* v___x_2634_; 
v___x_2632_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
if (v_isShared_2631_ == 0)
{
lean_ctor_set_tag(v___x_2630_, 1);
lean_ctor_set(v___x_2630_, 0, v___x_2632_);
v___x_2634_ = v___x_2630_;
goto v_reusejp_2633_;
}
else
{
lean_object* v_reuseFailAlloc_2635_; 
v_reuseFailAlloc_2635_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2635_, 0, v___x_2632_);
v___x_2634_ = v_reuseFailAlloc_2635_;
goto v_reusejp_2633_;
}
v_reusejp_2633_:
{
return v___x_2634_;
}
}
}
else
{
lean_object* v_a_2638_; lean_object* v___x_2642_; lean_object* v___x_2643_; 
v_a_2638_ = lean_ctor_get(v___x_2628_, 0);
lean_inc(v_a_2638_);
lean_dec_ref_known(v___x_2628_, 1);
v___x_2642_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2643_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2642_);
lean_dec_ref(v___x_2643_);
goto v___jp_2639_;
v___jp_2639_:
{
lean_object* v___x_2640_; lean_object* v___x_2641_; 
v___x_2640_ = lean_io_error_to_string(v_a_2638_);
v___x_2641_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2640_);
lean_dec_ref(v___x_2641_);
goto v___jp_2624_;
}
}
v___jp_2621_:
{
lean_object* v___x_2622_; lean_object* v___x_2623_; 
v___x_2622_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_2623_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2623_, 0, v___x_2622_);
return v___x_2623_;
}
v___jp_2624_:
{
lean_object* v___x_2625_; lean_object* v___x_2626_; 
v___x_2625_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_2626_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2625_);
lean_dec_ref(v___x_2626_);
goto v___jp_2621_;
}
}
}
else
{
lean_object* v___x_2650_; lean_object* v___x_2651_; 
lean_dec(v_optArg_x3f_935_);
lean_dec_ref(v_opts_933_);
v___x_2650_ = l___private_Lean_Shell_0__Lean_shortVersionString;
v___x_2651_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3(v___x_2650_);
if (lean_obj_tag(v___x_2651_) == 0)
{
lean_object* v___x_2653_; uint8_t v_isShared_2654_; uint8_t v_isSharedCheck_2659_; 
v_isSharedCheck_2659_ = !lean_is_exclusive(v___x_2651_);
if (v_isSharedCheck_2659_ == 0)
{
lean_object* v_unused_2660_; 
v_unused_2660_ = lean_ctor_get(v___x_2651_, 0);
lean_dec(v_unused_2660_);
v___x_2653_ = v___x_2651_;
v_isShared_2654_ = v_isSharedCheck_2659_;
goto v_resetjp_2652_;
}
else
{
lean_dec(v___x_2651_);
v___x_2653_ = lean_box(0);
v_isShared_2654_ = v_isSharedCheck_2659_;
goto v_resetjp_2652_;
}
v_resetjp_2652_:
{
lean_object* v___x_2655_; lean_object* v___x_2657_; 
v___x_2655_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
if (v_isShared_2654_ == 0)
{
lean_ctor_set_tag(v___x_2653_, 1);
lean_ctor_set(v___x_2653_, 0, v___x_2655_);
v___x_2657_ = v___x_2653_;
goto v_reusejp_2656_;
}
else
{
lean_object* v_reuseFailAlloc_2658_; 
v_reuseFailAlloc_2658_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2658_, 0, v___x_2655_);
v___x_2657_ = v_reuseFailAlloc_2658_;
goto v_reusejp_2656_;
}
v_reusejp_2656_:
{
return v___x_2657_;
}
}
}
else
{
lean_object* v_a_2661_; lean_object* v___x_2665_; lean_object* v___x_2666_; 
v_a_2661_ = lean_ctor_get(v___x_2651_, 0);
lean_inc(v_a_2661_);
lean_dec_ref_known(v___x_2651_, 1);
v___x_2665_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2666_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2665_);
lean_dec_ref(v___x_2666_);
goto v___jp_2662_;
v___jp_2662_:
{
lean_object* v___x_2663_; lean_object* v___x_2664_; 
v___x_2663_ = lean_io_error_to_string(v_a_2661_);
v___x_2664_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2663_);
lean_dec_ref(v___x_2664_);
goto v___jp_2647_;
}
}
v___jp_2644_:
{
lean_object* v___x_2645_; lean_object* v___x_2646_; 
v___x_2645_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_2646_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2646_, 0, v___x_2645_);
return v___x_2646_;
}
v___jp_2647_:
{
lean_object* v___x_2648_; lean_object* v___x_2649_; 
v___x_2648_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_2649_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2648_);
lean_dec_ref(v___x_2649_);
goto v___jp_2644_;
}
}
}
else
{
lean_object* v___x_2673_; lean_object* v___x_2674_; 
lean_dec(v_optArg_x3f_935_);
lean_dec_ref(v_opts_933_);
v___x_2673_ = l___private_Lean_Shell_0__Lean_versionHeader;
v___x_2674_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3(v___x_2673_);
if (lean_obj_tag(v___x_2674_) == 0)
{
lean_object* v___x_2676_; uint8_t v_isShared_2677_; uint8_t v_isSharedCheck_2682_; 
v_isSharedCheck_2682_ = !lean_is_exclusive(v___x_2674_);
if (v_isSharedCheck_2682_ == 0)
{
lean_object* v_unused_2683_; 
v_unused_2683_ = lean_ctor_get(v___x_2674_, 0);
lean_dec(v_unused_2683_);
v___x_2676_ = v___x_2674_;
v_isShared_2677_ = v_isSharedCheck_2682_;
goto v_resetjp_2675_;
}
else
{
lean_dec(v___x_2674_);
v___x_2676_ = lean_box(0);
v_isShared_2677_ = v_isSharedCheck_2682_;
goto v_resetjp_2675_;
}
v_resetjp_2675_:
{
lean_object* v___x_2678_; lean_object* v___x_2680_; 
v___x_2678_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
if (v_isShared_2677_ == 0)
{
lean_ctor_set_tag(v___x_2676_, 1);
lean_ctor_set(v___x_2676_, 0, v___x_2678_);
v___x_2680_ = v___x_2676_;
goto v_reusejp_2679_;
}
else
{
lean_object* v_reuseFailAlloc_2681_; 
v_reuseFailAlloc_2681_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2681_, 0, v___x_2678_);
v___x_2680_ = v_reuseFailAlloc_2681_;
goto v_reusejp_2679_;
}
v_reusejp_2679_:
{
return v___x_2680_;
}
}
}
else
{
lean_object* v_a_2684_; lean_object* v___x_2688_; lean_object* v___x_2689_; 
v_a_2684_ = lean_ctor_get(v___x_2674_, 0);
lean_inc(v_a_2684_);
lean_dec_ref_known(v___x_2674_, 1);
v___x_2688_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2689_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2688_);
lean_dec_ref(v___x_2689_);
goto v___jp_2685_;
v___jp_2685_:
{
lean_object* v___x_2686_; lean_object* v___x_2687_; 
v___x_2686_ = lean_io_error_to_string(v_a_2684_);
v___x_2687_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2686_);
lean_dec_ref(v___x_2687_);
goto v___jp_2670_;
}
}
v___jp_2667_:
{
lean_object* v___x_2668_; lean_object* v___x_2669_; 
v___x_2668_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_2669_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2669_, 0, v___x_2668_);
return v___x_2669_;
}
v___jp_2670_:
{
lean_object* v___x_2671_; lean_object* v___x_2672_; 
v___x_2671_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_2672_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2671_);
lean_dec_ref(v___x_2672_);
goto v___jp_2667_;
}
}
}
else
{
lean_object* v___x_2702_; lean_object* v___x_2703_; 
v___x_2702_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__34));
v___x_2703_ = l___private_Lean_Shell_0__Lean_checkOptArg(v___x_2702_, v_optArg_x3f_935_);
if (lean_obj_tag(v___x_2703_) == 0)
{
lean_object* v_a_2704_; lean_object* v___x_2706_; uint8_t v_isShared_2707_; uint8_t v_isSharedCheck_2757_; 
v_a_2704_ = lean_ctor_get(v___x_2703_, 0);
v_isSharedCheck_2757_ = !lean_is_exclusive(v___x_2703_);
if (v_isSharedCheck_2757_ == 0)
{
v___x_2706_ = v___x_2703_;
v_isShared_2707_ = v_isSharedCheck_2757_;
goto v_resetjp_2705_;
}
else
{
lean_inc(v_a_2704_);
lean_dec(v___x_2703_);
v___x_2706_ = lean_box(0);
v_isShared_2707_ = v_isSharedCheck_2757_;
goto v_resetjp_2705_;
}
v_resetjp_2705_:
{
lean_object* v___x_2708_; lean_object* v___x_2709_; lean_object* v___x_2710_; lean_object* v___x_2711_; 
v___x_2708_ = lean_unsigned_to_nat(0u);
v___x_2709_ = lean_string_utf8_byte_size(v_a_2704_);
lean_inc(v_a_2704_);
v___x_2710_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2710_, 0, v_a_2704_);
lean_ctor_set(v___x_2710_, 1, v___x_2708_);
lean_ctor_set(v___x_2710_, 2, v___x_2709_);
v___x_2711_ = l_String_Slice_toNat_x3f(v___x_2710_);
lean_dec_ref_known(v___x_2710_, 3);
if (lean_obj_tag(v___x_2711_) == 1)
{
lean_object* v_val_2712_; lean_object* v___x_2713_; uint8_t v___x_2714_; 
v_val_2712_ = lean_ctor_get(v___x_2711_, 0);
lean_inc(v_val_2712_);
lean_dec_ref_known(v___x_2711_, 1);
v___x_2713_ = lean_uint64_to_nat(4294967296ULL);
v___x_2714_ = lean_nat_dec_lt(v_val_2712_, v___x_2713_);
lean_dec(v___x_2713_);
if (v___x_2714_ == 0)
{
lean_object* v___x_2715_; lean_object* v___x_2716_; 
lean_dec(v_val_2712_);
lean_del_object(v___x_2706_);
lean_dec(v_a_2704_);
lean_dec_ref(v_opts_933_);
v___x_2715_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__35));
v___x_2716_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2715_);
lean_dec_ref(v___x_2716_);
goto v___jp_2693_;
}
else
{
lean_object* v_leanOpts_2717_; lean_object* v_forwardedArgs_2718_; uint8_t v_component_2719_; uint8_t v_printPrefix_2720_; uint8_t v_printLibDir_2721_; uint8_t v_useStdin_2722_; uint8_t v_onlyDeps_2723_; uint8_t v_onlySrcDeps_2724_; uint8_t v_depsJson_2725_; lean_object* v_opts_2726_; uint32_t v_trustLevel_2727_; lean_object* v_rootDir_x3f_2728_; lean_object* v_setupFileName_x3f_2729_; lean_object* v_oleanFileName_x3f_2730_; lean_object* v_ileanFileName_x3f_2731_; lean_object* v_cFileName_x3f_2732_; lean_object* v_bcFileName_x3f_2733_; uint8_t v_jsonOutput_2734_; lean_object* v_errorOnKinds_2735_; uint8_t v_printStats_2736_; uint8_t v_run_2737_; lean_object* v_incrSaveFileName_x3f_2738_; lean_object* v_incrLoadFileName_x3f_2739_; lean_object* v_incrHeaderSaveFileName_x3f_2740_; lean_object* v___x_2742_; uint8_t v_isShared_2743_; uint8_t v_isSharedCheck_2754_; 
v_leanOpts_2717_ = lean_ctor_get(v_opts_933_, 0);
v_forwardedArgs_2718_ = lean_ctor_get(v_opts_933_, 1);
v_component_2719_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 8);
v_printPrefix_2720_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 9);
v_printLibDir_2721_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 10);
v_useStdin_2722_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 11);
v_onlyDeps_2723_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 12);
v_onlySrcDeps_2724_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 13);
v_depsJson_2725_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 14);
v_opts_2726_ = lean_ctor_get(v_opts_933_, 2);
v_trustLevel_2727_ = lean_ctor_get_uint32(v_opts_933_, sizeof(void*)*13);
v_rootDir_x3f_2728_ = lean_ctor_get(v_opts_933_, 3);
v_setupFileName_x3f_2729_ = lean_ctor_get(v_opts_933_, 4);
v_oleanFileName_x3f_2730_ = lean_ctor_get(v_opts_933_, 5);
v_ileanFileName_x3f_2731_ = lean_ctor_get(v_opts_933_, 6);
v_cFileName_x3f_2732_ = lean_ctor_get(v_opts_933_, 7);
v_bcFileName_x3f_2733_ = lean_ctor_get(v_opts_933_, 8);
v_jsonOutput_2734_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 15);
v_errorOnKinds_2735_ = lean_ctor_get(v_opts_933_, 9);
v_printStats_2736_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 16);
v_run_2737_ = lean_ctor_get_uint8(v_opts_933_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_2738_ = lean_ctor_get(v_opts_933_, 10);
v_incrLoadFileName_x3f_2739_ = lean_ctor_get(v_opts_933_, 11);
v_incrHeaderSaveFileName_x3f_2740_ = lean_ctor_get(v_opts_933_, 12);
v_isSharedCheck_2754_ = !lean_is_exclusive(v_opts_933_);
if (v_isSharedCheck_2754_ == 0)
{
v___x_2742_ = v_opts_933_;
v_isShared_2743_ = v_isSharedCheck_2754_;
goto v_resetjp_2741_;
}
else
{
lean_inc(v_incrHeaderSaveFileName_x3f_2740_);
lean_inc(v_incrLoadFileName_x3f_2739_);
lean_inc(v_incrSaveFileName_x3f_2738_);
lean_inc(v_errorOnKinds_2735_);
lean_inc(v_bcFileName_x3f_2733_);
lean_inc(v_cFileName_x3f_2732_);
lean_inc(v_ileanFileName_x3f_2731_);
lean_inc(v_oleanFileName_x3f_2730_);
lean_inc(v_setupFileName_x3f_2729_);
lean_inc(v_rootDir_x3f_2728_);
lean_inc(v_opts_2726_);
lean_inc(v_forwardedArgs_2718_);
lean_inc(v_leanOpts_2717_);
lean_dec(v_opts_933_);
v___x_2742_ = lean_box(0);
v_isShared_2743_ = v_isSharedCheck_2754_;
goto v_resetjp_2741_;
}
v_resetjp_2741_:
{
uint32_t v___x_2744_; lean_object* v___x_2745_; lean_object* v___x_2746_; lean_object* v___x_2747_; lean_object* v___x_2749_; 
v___x_2744_ = lean_uint32_of_nat(v_val_2712_);
lean_dec(v_val_2712_);
v___x_2745_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__36));
v___x_2746_ = lean_string_append(v___x_2745_, v_a_2704_);
lean_dec(v_a_2704_);
v___x_2747_ = lean_array_push(v_forwardedArgs_2718_, v___x_2746_);
if (v_isShared_2743_ == 0)
{
lean_ctor_set(v___x_2742_, 1, v___x_2747_);
v___x_2749_ = v___x_2742_;
goto v_reusejp_2748_;
}
else
{
lean_object* v_reuseFailAlloc_2753_; 
v_reuseFailAlloc_2753_ = lean_alloc_ctor(0, 13, 18);
lean_ctor_set(v_reuseFailAlloc_2753_, 0, v_leanOpts_2717_);
lean_ctor_set(v_reuseFailAlloc_2753_, 1, v___x_2747_);
lean_ctor_set(v_reuseFailAlloc_2753_, 2, v_opts_2726_);
lean_ctor_set(v_reuseFailAlloc_2753_, 3, v_rootDir_x3f_2728_);
lean_ctor_set(v_reuseFailAlloc_2753_, 4, v_setupFileName_x3f_2729_);
lean_ctor_set(v_reuseFailAlloc_2753_, 5, v_oleanFileName_x3f_2730_);
lean_ctor_set(v_reuseFailAlloc_2753_, 6, v_ileanFileName_x3f_2731_);
lean_ctor_set(v_reuseFailAlloc_2753_, 7, v_cFileName_x3f_2732_);
lean_ctor_set(v_reuseFailAlloc_2753_, 8, v_bcFileName_x3f_2733_);
lean_ctor_set(v_reuseFailAlloc_2753_, 9, v_errorOnKinds_2735_);
lean_ctor_set(v_reuseFailAlloc_2753_, 10, v_incrSaveFileName_x3f_2738_);
lean_ctor_set(v_reuseFailAlloc_2753_, 11, v_incrLoadFileName_x3f_2739_);
lean_ctor_set(v_reuseFailAlloc_2753_, 12, v_incrHeaderSaveFileName_x3f_2740_);
lean_ctor_set_uint8(v_reuseFailAlloc_2753_, sizeof(void*)*13 + 8, v_component_2719_);
lean_ctor_set_uint8(v_reuseFailAlloc_2753_, sizeof(void*)*13 + 9, v_printPrefix_2720_);
lean_ctor_set_uint8(v_reuseFailAlloc_2753_, sizeof(void*)*13 + 10, v_printLibDir_2721_);
lean_ctor_set_uint8(v_reuseFailAlloc_2753_, sizeof(void*)*13 + 11, v_useStdin_2722_);
lean_ctor_set_uint8(v_reuseFailAlloc_2753_, sizeof(void*)*13 + 12, v_onlyDeps_2723_);
lean_ctor_set_uint8(v_reuseFailAlloc_2753_, sizeof(void*)*13 + 13, v_onlySrcDeps_2724_);
lean_ctor_set_uint8(v_reuseFailAlloc_2753_, sizeof(void*)*13 + 14, v_depsJson_2725_);
lean_ctor_set_uint32(v_reuseFailAlloc_2753_, sizeof(void*)*13, v_trustLevel_2727_);
lean_ctor_set_uint8(v_reuseFailAlloc_2753_, sizeof(void*)*13 + 15, v_jsonOutput_2734_);
lean_ctor_set_uint8(v_reuseFailAlloc_2753_, sizeof(void*)*13 + 16, v_printStats_2736_);
lean_ctor_set_uint8(v_reuseFailAlloc_2753_, sizeof(void*)*13 + 17, v_run_2737_);
v___x_2749_ = v_reuseFailAlloc_2753_;
goto v_reusejp_2748_;
}
v_reusejp_2748_:
{
lean_object* v___x_2751_; 
lean_ctor_set_uint32(v___x_2749_, sizeof(void*)*13 + 4, v___x_2744_);
if (v_isShared_2707_ == 0)
{
lean_ctor_set(v___x_2706_, 0, v___x_2749_);
v___x_2751_ = v___x_2706_;
goto v_reusejp_2750_;
}
else
{
lean_object* v_reuseFailAlloc_2752_; 
v_reuseFailAlloc_2752_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2752_, 0, v___x_2749_);
v___x_2751_ = v_reuseFailAlloc_2752_;
goto v_reusejp_2750_;
}
v_reusejp_2750_:
{
return v___x_2751_;
}
}
}
}
}
else
{
lean_object* v___x_2755_; lean_object* v___x_2756_; 
lean_dec(v___x_2711_);
lean_del_object(v___x_2706_);
lean_dec(v_a_2704_);
lean_dec_ref(v_opts_933_);
v___x_2755_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process___closed__37));
v___x_2756_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2755_);
lean_dec_ref(v___x_2756_);
goto v___jp_2690_;
}
}
}
else
{
lean_object* v_a_2758_; lean_object* v___x_2762_; lean_object* v___x_2763_; 
lean_dec_ref(v_opts_933_);
v_a_2758_ = lean_ctor_get(v___x_2703_, 0);
lean_inc(v_a_2758_);
lean_dec_ref_known(v___x_2703_, 1);
v___x_2762_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__1));
v___x_2763_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2762_);
lean_dec_ref(v___x_2763_);
goto v___jp_2759_;
v___jp_2759_:
{
lean_object* v___x_2760_; lean_object* v___x_2761_; 
v___x_2760_ = lean_io_error_to_string(v_a_2758_);
v___x_2761_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2760_);
lean_dec_ref(v___x_2761_);
goto v___jp_2699_;
}
}
v___jp_2690_:
{
lean_object* v___x_2691_; lean_object* v___x_2692_; 
v___x_2691_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_2692_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2692_, 0, v___x_2691_);
return v___x_2692_;
}
v___jp_2693_:
{
lean_object* v___x_2694_; lean_object* v___x_2695_; 
v___x_2694_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_2695_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2695_, 0, v___x_2694_);
return v___x_2695_;
}
v___jp_2696_:
{
lean_object* v___x_2697_; lean_object* v___x_2698_; 
v___x_2697_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_2698_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2698_, 0, v___x_2697_);
return v___x_2698_;
}
v___jp_2699_:
{
lean_object* v___x_2700_; lean_object* v___x_2701_; 
v___x_2700_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___closed__0));
v___x_2701_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_2700_);
lean_dec_ref(v___x_2701_);
goto v___jp_2696_;
}
}
}
else
{
lean_object* v___x_2764_; lean_object* v___x_2765_; 
lean_dec(v_optArg_x3f_935_);
v___x_2764_ = lean_internal_set_exit_on_panic(v___x_938_);
v___x_2765_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2765_, 0, v_opts_933_);
return v___x_2765_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed(lean_object* v_opts_2766_, lean_object* v_opt_2767_, lean_object* v_optArg_x3f_2768_, lean_object* v_a_2769_){
_start:
{
uint32_t v_opt_boxed_2770_; lean_object* v_res_2771_; 
v_opt_boxed_2770_ = lean_unbox_uint32(v_opt_2767_);
lean_dec(v_opt_2767_);
v_res_2771_ = lean_shell_options_process(v_opts_2766_, v_opt_boxed_2770_, v_optArg_x3f_2768_);
return v_res_2771_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically(lean_object* v_name_2773_, lean_object* v_f_2774_){
_start:
{
lean_object* v___x_2776_; 
v___x_2776_ = lean_uv_os_getpid();
if (lean_obj_tag(v___x_2776_) == 0)
{
lean_object* v_a_2777_; lean_object* v___x_2779_; uint8_t v_isShared_2780_; uint8_t v_isSharedCheck_2812_; 
v_a_2777_ = lean_ctor_get(v___x_2776_, 0);
v_isSharedCheck_2812_ = !lean_is_exclusive(v___x_2776_);
if (v_isSharedCheck_2812_ == 0)
{
v___x_2779_ = v___x_2776_;
v_isShared_2780_ = v_isSharedCheck_2812_;
goto v_resetjp_2778_;
}
else
{
lean_inc(v_a_2777_);
lean_dec(v___x_2776_);
v___x_2779_ = lean_box(0);
v_isShared_2780_ = v_isSharedCheck_2812_;
goto v_resetjp_2778_;
}
v_resetjp_2778_:
{
lean_object* v___x_2781_; uint64_t v___x_2782_; lean_object* v___x_2783_; lean_object* v___x_2784_; lean_object* v___x_2785_; lean_object* v___x_2786_; lean_object* v_a_2788_; uint8_t v___x_2802_; lean_object* v___x_2803_; 
v___x_2781_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically___closed__0));
v___x_2782_ = lean_unbox_uint64(v_a_2777_);
lean_dec(v_a_2777_);
v___x_2783_ = lean_uint64_to_nat(v___x_2782_);
v___x_2784_ = l_Nat_reprFast(v___x_2783_);
v___x_2785_ = lean_string_append(v___x_2781_, v___x_2784_);
lean_dec_ref(v___x_2784_);
lean_inc_ref(v_name_2773_);
v___x_2786_ = l_System_FilePath_addExtension(v_name_2773_, v___x_2785_);
lean_dec_ref(v___x_2785_);
v___x_2802_ = 1;
v___x_2803_ = lean_io_prim_handle_mk(v___x_2786_, v___x_2802_);
if (lean_obj_tag(v___x_2803_) == 0)
{
lean_object* v_a_2804_; lean_object* v___x_2805_; 
v_a_2804_ = lean_ctor_get(v___x_2803_, 0);
lean_inc_n(v_a_2804_, 2);
lean_dec_ref_known(v___x_2803_, 1);
v___x_2805_ = lean_apply_2(v_f_2774_, v_a_2804_, lean_box(0));
if (lean_obj_tag(v___x_2805_) == 0)
{
lean_object* v___x_2806_; 
lean_dec_ref_known(v___x_2805_, 1);
v___x_2806_ = lean_io_prim_handle_flush(v_a_2804_);
lean_dec(v_a_2804_);
if (lean_obj_tag(v___x_2806_) == 0)
{
lean_object* v___x_2807_; 
lean_dec_ref_known(v___x_2806_, 1);
v___x_2807_ = lean_io_rename(v___x_2786_, v_name_2773_);
lean_dec_ref(v_name_2773_);
if (lean_obj_tag(v___x_2807_) == 0)
{
lean_dec_ref(v___x_2786_);
lean_del_object(v___x_2779_);
return v___x_2807_;
}
else
{
lean_object* v_a_2808_; 
v_a_2808_ = lean_ctor_get(v___x_2807_, 0);
lean_inc(v_a_2808_);
lean_dec_ref_known(v___x_2807_, 1);
v_a_2788_ = v_a_2808_;
goto v___jp_2787_;
}
}
else
{
lean_object* v_a_2809_; 
lean_dec_ref(v_name_2773_);
v_a_2809_ = lean_ctor_get(v___x_2806_, 0);
lean_inc(v_a_2809_);
lean_dec_ref_known(v___x_2806_, 1);
v_a_2788_ = v_a_2809_;
goto v___jp_2787_;
}
}
else
{
lean_object* v_a_2810_; 
lean_dec(v_a_2804_);
lean_dec_ref(v_name_2773_);
v_a_2810_ = lean_ctor_get(v___x_2805_, 0);
lean_inc(v_a_2810_);
lean_dec_ref_known(v___x_2805_, 1);
v_a_2788_ = v_a_2810_;
goto v___jp_2787_;
}
}
else
{
lean_object* v_a_2811_; 
lean_dec_ref(v_f_2774_);
lean_dec_ref(v_name_2773_);
v_a_2811_ = lean_ctor_get(v___x_2803_, 0);
lean_inc(v_a_2811_);
lean_dec_ref_known(v___x_2803_, 1);
v_a_2788_ = v_a_2811_;
goto v___jp_2787_;
}
v___jp_2787_:
{
uint8_t v___x_2789_; 
v___x_2789_ = l_System_FilePath_pathExists(v___x_2786_);
if (v___x_2789_ == 0)
{
lean_object* v___x_2791_; 
lean_dec_ref(v___x_2786_);
if (v_isShared_2780_ == 0)
{
lean_ctor_set_tag(v___x_2779_, 1);
lean_ctor_set(v___x_2779_, 0, v_a_2788_);
v___x_2791_ = v___x_2779_;
goto v_reusejp_2790_;
}
else
{
lean_object* v_reuseFailAlloc_2792_; 
v_reuseFailAlloc_2792_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2792_, 0, v_a_2788_);
v___x_2791_ = v_reuseFailAlloc_2792_;
goto v_reusejp_2790_;
}
v_reusejp_2790_:
{
return v___x_2791_;
}
}
else
{
lean_object* v___x_2793_; 
lean_del_object(v___x_2779_);
v___x_2793_ = lean_io_remove_file(v___x_2786_);
lean_dec_ref(v___x_2786_);
if (lean_obj_tag(v___x_2793_) == 0)
{
lean_object* v___x_2795_; uint8_t v_isShared_2796_; uint8_t v_isSharedCheck_2800_; 
v_isSharedCheck_2800_ = !lean_is_exclusive(v___x_2793_);
if (v_isSharedCheck_2800_ == 0)
{
lean_object* v_unused_2801_; 
v_unused_2801_ = lean_ctor_get(v___x_2793_, 0);
lean_dec(v_unused_2801_);
v___x_2795_ = v___x_2793_;
v_isShared_2796_ = v_isSharedCheck_2800_;
goto v_resetjp_2794_;
}
else
{
lean_dec(v___x_2793_);
v___x_2795_ = lean_box(0);
v_isShared_2796_ = v_isSharedCheck_2800_;
goto v_resetjp_2794_;
}
v_resetjp_2794_:
{
lean_object* v___x_2798_; 
if (v_isShared_2796_ == 0)
{
lean_ctor_set_tag(v___x_2795_, 1);
lean_ctor_set(v___x_2795_, 0, v_a_2788_);
v___x_2798_ = v___x_2795_;
goto v_reusejp_2797_;
}
else
{
lean_object* v_reuseFailAlloc_2799_; 
v_reuseFailAlloc_2799_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2799_, 0, v_a_2788_);
v___x_2798_ = v_reuseFailAlloc_2799_;
goto v_reusejp_2797_;
}
v_reusejp_2797_:
{
return v___x_2798_;
}
}
}
else
{
lean_dec(v_a_2788_);
return v___x_2793_;
}
}
}
}
}
else
{
lean_object* v_a_2813_; lean_object* v___x_2815_; uint8_t v_isShared_2816_; uint8_t v_isSharedCheck_2820_; 
lean_dec_ref(v_f_2774_);
lean_dec_ref(v_name_2773_);
v_a_2813_ = lean_ctor_get(v___x_2776_, 0);
v_isSharedCheck_2820_ = !lean_is_exclusive(v___x_2776_);
if (v_isSharedCheck_2820_ == 0)
{
v___x_2815_ = v___x_2776_;
v_isShared_2816_ = v_isSharedCheck_2820_;
goto v_resetjp_2814_;
}
else
{
lean_inc(v_a_2813_);
lean_dec(v___x_2776_);
v___x_2815_ = lean_box(0);
v_isShared_2816_ = v_isSharedCheck_2820_;
goto v_resetjp_2814_;
}
v_resetjp_2814_:
{
lean_object* v___x_2818_; 
if (v_isShared_2816_ == 0)
{
v___x_2818_ = v___x_2815_;
goto v_reusejp_2817_;
}
else
{
lean_object* v_reuseFailAlloc_2819_; 
v_reuseFailAlloc_2819_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2819_, 0, v_a_2813_);
v___x_2818_ = v_reuseFailAlloc_2819_;
goto v_reusejp_2817_;
}
v_reusejp_2817_:
{
return v___x_2818_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically___boxed(lean_object* v_name_2821_, lean_object* v_f_2822_, lean_object* v_a_2823_){
_start:
{
lean_object* v_res_2824_; 
v_res_2824_ = l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically(v_name_2821_, v_f_2822_);
return v_res_2824_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1(lean_object* v_opts_2825_, lean_object* v_opt_2826_){
_start:
{
lean_object* v_name_2827_; lean_object* v_defValue_2828_; lean_object* v_map_2829_; lean_object* v___x_2830_; 
v_name_2827_ = lean_ctor_get(v_opt_2826_, 0);
v_defValue_2828_ = lean_ctor_get(v_opt_2826_, 1);
v_map_2829_ = lean_ctor_get(v_opts_2825_, 0);
v___x_2830_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_2829_, v_name_2827_);
if (lean_obj_tag(v___x_2830_) == 0)
{
lean_inc(v_defValue_2828_);
return v_defValue_2828_;
}
else
{
lean_object* v_val_2831_; 
v_val_2831_ = lean_ctor_get(v___x_2830_, 0);
lean_inc(v_val_2831_);
lean_dec_ref_known(v___x_2830_, 1);
if (lean_obj_tag(v_val_2831_) == 3)
{
lean_object* v_v_2832_; 
v_v_2832_ = lean_ctor_get(v_val_2831_, 0);
lean_inc(v_v_2832_);
lean_dec_ref_known(v_val_2831_, 1);
return v_v_2832_;
}
else
{
lean_dec(v_val_2831_);
lean_inc(v_defValue_2828_);
return v_defValue_2828_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1___boxed(lean_object* v_opts_2833_, lean_object* v_opt_2834_){
_start:
{
lean_object* v_res_2835_; 
v_res_2835_ = l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1(v_opts_2833_, v_opt_2834_);
lean_dec_ref(v_opt_2834_);
lean_dec_ref(v_opts_2833_);
return v_res_2835_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___redArg(lean_object* v_s_2837_){
_start:
{
lean_object* v___x_2838_; lean_object* v___x_2839_; uint8_t v___x_2840_; 
v___x_2838_ = lean_string_utf8_byte_size(v_s_2837_);
v___x_2839_ = lean_unsigned_to_nat(5u);
v___x_2840_ = lean_nat_dec_le(v___x_2839_, v___x_2838_);
if (v___x_2840_ == 0)
{
lean_object* v___x_2841_; 
lean_dec_ref(v_s_2837_);
v___x_2841_ = lean_box(0);
return v___x_2841_;
}
else
{
lean_object* v___x_2842_; lean_object* v___x_2843_; uint8_t v___x_2844_; 
v___x_2842_ = ((lean_object*)(l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___redArg___closed__0));
v___x_2843_ = lean_unsigned_to_nat(0u);
v___x_2844_ = lean_string_memcmp(v_s_2837_, v___x_2842_, v___x_2843_, v___x_2843_, v___x_2839_);
if (v___x_2844_ == 0)
{
lean_object* v___x_2845_; 
lean_dec_ref(v_s_2837_);
v___x_2845_ = lean_box(0);
return v___x_2845_;
}
else
{
lean_object* v___x_2846_; lean_object* v___x_2847_; lean_object* v___x_2848_; lean_object* v___x_2849_; 
lean_inc_ref(v_s_2837_);
v___x_2846_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2846_, 0, v_s_2837_);
lean_ctor_set(v___x_2846_, 1, v___x_2843_);
lean_ctor_set(v___x_2846_, 2, v___x_2838_);
v___x_2847_ = l_String_Slice_pos_x21(v___x_2846_, v___x_2839_);
lean_dec_ref_known(v___x_2846_, 3);
v___x_2848_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2848_, 0, v_s_2837_);
lean_ctor_set(v___x_2848_, 1, v___x_2847_);
lean_ctor_set(v___x_2848_, 2, v___x_2838_);
v___x_2849_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2849_, 0, v___x_2848_);
return v___x_2849_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2(lean_object* v_s_2850_, lean_object* v_pat_2851_){
_start:
{
lean_object* v___x_2852_; 
v___x_2852_ = l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___redArg(v_s_2850_);
return v___x_2852_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___boxed(lean_object* v_s_2853_, lean_object* v_pat_2854_){
_start:
{
lean_object* v_res_2855_; 
v_res_2855_ = l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2(v_s_2853_, v_pat_2854_);
lean_dec_ref(v_pat_2854_);
return v_res_2855_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__0(lean_object* v_x_2856_, lean_object* v_x_2857_, lean_object* v_v_2858_){
_start:
{
lean_inc_ref(v_v_2858_);
return v_v_2858_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__0___boxed(lean_object* v_x_2859_, lean_object* v_x_2860_, lean_object* v_v_2861_){
_start:
{
lean_object* v_res_2862_; 
v_res_2862_ = l___private_Lean_Shell_0__Lean_shellMain___lam__0(v_x_2859_, v_x_2860_, v_v_2861_);
lean_dec_ref(v_v_2861_);
lean_dec_ref(v_x_2860_);
lean_dec(v_x_2859_);
return v_res_2862_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__1(lean_object* v___x_2866_, lean_object* v_mainModuleName_2867_, lean_object* v_out_2868_, uint8_t v___x_2869_, lean_object* v___x_2870_, lean_object* v_fileName_2871_, lean_object* v___x_2872_, lean_object* v___x_2873_, lean_object* v___x_2874_, lean_object* v___x_2875_, lean_object* v___x_2876_, lean_object* v___x_2877_, lean_object* v___x_2878_, lean_object* v___x_2879_, uint8_t v_run_2880_, uint8_t v___x_2881_, lean_object* v___x_2882_, uint8_t v_printLibDir_2883_){
_start:
{
lean_object* v_a_2886_; lean_object* v___x_2889_; lean_object* v___x_2890_; uint16_t v___y_2892_; lean_object* v___y_2893_; lean_object* v_fileName_2894_; lean_object* v_fileMap_2895_; lean_object* v_currNamespace_2896_; lean_object* v_openDecls_2897_; lean_object* v_initHeartbeats_2898_; lean_object* v_maxHeartbeats_2899_; lean_object* v_quotContext_2900_; lean_object* v_currMacroScope_2901_; lean_object* v_cancelTk_x3f_2902_; lean_object* v_inheritedTraceOptions_2903_; lean_object* v_currRecDepth_2904_; lean_object* v_ref_2905_; uint8_t v_suppressElabErrors_2906_; uint8_t v_checkDeprecated_2907_; uint8_t v_isRecordingDeps_2908_; lean_object* v___x_2940_; lean_object* v___x_2941_; uint16_t v___y_2943_; uint8_t v___y_2944_; lean_object* v___y_2945_; uint16_t v___x_2966_; lean_object* v___x_2967_; lean_object* v_env_2968_; uint8_t v___x_2969_; uint16_t v___x_2970_; uint16_t v___x_2971_; uint16_t v___x_2972_; uint8_t v___x_2973_; 
v___x_2889_ = lean_io_get_num_heartbeats();
v___x_2890_ = lean_st_mk_ref(v___x_2866_);
v___x_2940_ = l_Lean_inheritedTraceOptions;
v___x_2941_ = lean_st_ref_get(v___x_2940_);
v___x_2966_ = l_Lean_OptionFlags_ofOptions(v___x_2882_);
v___x_2967_ = lean_st_ref_get(v___x_2890_);
v_env_2968_ = lean_ctor_get(v___x_2967_, 0);
lean_inc_ref(v_env_2968_);
lean_dec(v___x_2967_);
v___x_2969_ = l_Lean_Kernel_isDiagnosticsEnabled(v_env_2968_);
lean_dec_ref(v_env_2968_);
v___x_2970_ = 512;
v___x_2971_ = lean_uint16_land(v___x_2966_, v___x_2970_);
v___x_2972_ = 0;
v___x_2973_ = lean_uint16_dec_eq(v___x_2971_, v___x_2972_);
if (v___x_2973_ == 0)
{
if (v___x_2969_ == 0)
{
v___y_2943_ = v___x_2966_;
v___y_2944_ = v___x_2869_;
v___y_2945_ = v___x_2882_;
goto v___jp_2942_;
}
else
{
lean_dec_ref(v___x_2870_);
lean_inc(v___x_2873_);
v___y_2892_ = v___x_2966_;
v___y_2893_ = v___x_2882_;
v_fileName_2894_ = v_fileName_2871_;
v_fileMap_2895_ = v___x_2872_;
v_currNamespace_2896_ = v___x_2873_;
v_openDecls_2897_ = v___x_2874_;
v_initHeartbeats_2898_ = v___x_2889_;
v_maxHeartbeats_2899_ = v___x_2875_;
v_quotContext_2900_ = v___x_2873_;
v_currMacroScope_2901_ = v___x_2876_;
v_cancelTk_x3f_2902_ = v___x_2877_;
v_inheritedTraceOptions_2903_ = v___x_2941_;
v_currRecDepth_2904_ = v___x_2878_;
v_ref_2905_ = v___x_2879_;
v_suppressElabErrors_2906_ = v_run_2880_;
v_checkDeprecated_2907_ = v___x_2881_;
v_isRecordingDeps_2908_ = v_run_2880_;
goto v___jp_2891_;
}
}
else
{
if (v___x_2969_ == 0)
{
lean_dec_ref(v___x_2870_);
lean_inc(v___x_2873_);
v___y_2892_ = v___x_2966_;
v___y_2893_ = v___x_2882_;
v_fileName_2894_ = v_fileName_2871_;
v_fileMap_2895_ = v___x_2872_;
v_currNamespace_2896_ = v___x_2873_;
v_openDecls_2897_ = v___x_2874_;
v_initHeartbeats_2898_ = v___x_2889_;
v_maxHeartbeats_2899_ = v___x_2875_;
v_quotContext_2900_ = v___x_2873_;
v_currMacroScope_2901_ = v___x_2876_;
v_cancelTk_x3f_2902_ = v___x_2877_;
v_inheritedTraceOptions_2903_ = v___x_2941_;
v_currRecDepth_2904_ = v___x_2878_;
v_ref_2905_ = v___x_2879_;
v_suppressElabErrors_2906_ = v_run_2880_;
v_checkDeprecated_2907_ = v___x_2881_;
v_isRecordingDeps_2908_ = v_run_2880_;
goto v___jp_2891_;
}
else
{
v___y_2943_ = v___x_2966_;
v___y_2944_ = v_printLibDir_2883_;
v___y_2945_ = v___x_2882_;
goto v___jp_2942_;
}
}
v___jp_2885_:
{
lean_object* v___x_2887_; lean_object* v___x_2888_; 
v___x_2887_ = lean_mk_io_user_error(v_a_2886_);
v___x_2888_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2888_, 0, v___x_2887_);
return v___x_2888_;
}
v___jp_2891_:
{
lean_object* v___x_2909_; lean_object* v___x_2910_; lean_object* v___x_2911_; lean_object* v___x_2912_; lean_object* v___x_2913_; 
v___x_2909_ = l_Lean_maxRecDepth;
v___x_2910_ = l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1(v___y_2893_, v___x_2909_);
v___x_2911_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_2911_, 0, v_fileName_2894_);
lean_ctor_set(v___x_2911_, 1, v_fileMap_2895_);
lean_ctor_set(v___x_2911_, 2, v___y_2893_);
lean_ctor_set(v___x_2911_, 3, v___x_2910_);
lean_ctor_set(v___x_2911_, 4, v_currNamespace_2896_);
lean_ctor_set(v___x_2911_, 5, v_openDecls_2897_);
lean_ctor_set(v___x_2911_, 6, v_initHeartbeats_2898_);
lean_ctor_set(v___x_2911_, 7, v_maxHeartbeats_2899_);
lean_ctor_set(v___x_2911_, 8, v_quotContext_2900_);
lean_ctor_set(v___x_2911_, 9, v_currMacroScope_2901_);
lean_ctor_set(v___x_2911_, 10, v_cancelTk_x3f_2902_);
lean_ctor_set(v___x_2911_, 11, v_inheritedTraceOptions_2903_);
v___x_2912_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_2912_, 0, v___x_2911_);
lean_ctor_set(v___x_2912_, 1, v_currRecDepth_2904_);
lean_ctor_set(v___x_2912_, 2, v_ref_2905_);
lean_ctor_set_uint16(v___x_2912_, sizeof(void*)*3, v___y_2892_);
lean_ctor_set_uint8(v___x_2912_, sizeof(void*)*3 + 2, v_suppressElabErrors_2906_);
lean_ctor_set_uint8(v___x_2912_, sizeof(void*)*3 + 3, v_checkDeprecated_2907_);
lean_ctor_set_uint8(v___x_2912_, sizeof(void*)*3 + 4, v_isRecordingDeps_2908_);
v___x_2913_ = l_Lean_Compiler_LCNF_emitC(v_mainModuleName_2867_, v___x_2912_, v___x_2890_);
lean_dec_ref_known(v___x_2912_, 3);
if (lean_obj_tag(v___x_2913_) == 0)
{
lean_object* v_a_2914_; lean_object* v___x_2915_; lean_object* v___x_2916_; lean_object* v___x_2917_; 
v_a_2914_ = lean_ctor_get(v___x_2913_, 0);
lean_inc(v_a_2914_);
lean_dec_ref_known(v___x_2913_, 1);
v___x_2915_ = lean_st_ref_get(v___x_2890_);
lean_dec(v___x_2890_);
lean_dec(v___x_2915_);
v___x_2916_ = lean_string_to_utf8(v_a_2914_);
v___x_2917_ = lean_io_prim_handle_write(v_out_2868_, v___x_2916_);
lean_dec_ref(v___x_2916_);
return v___x_2917_;
}
else
{
lean_object* v_a_2918_; lean_object* v___x_2920_; uint8_t v_isShared_2921_; uint8_t v_isSharedCheck_2939_; 
lean_dec(v___x_2890_);
v_a_2918_ = lean_ctor_get(v___x_2913_, 0);
v_isSharedCheck_2939_ = !lean_is_exclusive(v___x_2913_);
if (v_isSharedCheck_2939_ == 0)
{
v___x_2920_ = v___x_2913_;
v_isShared_2921_ = v_isSharedCheck_2939_;
goto v_resetjp_2919_;
}
else
{
lean_inc(v_a_2918_);
lean_dec(v___x_2913_);
v___x_2920_ = lean_box(0);
v_isShared_2921_ = v_isSharedCheck_2939_;
goto v_resetjp_2919_;
}
v_resetjp_2919_:
{
if (lean_obj_tag(v_a_2918_) == 0)
{
lean_object* v_msg_2922_; lean_object* v___x_2923_; lean_object* v___x_2924_; lean_object* v___x_2926_; 
v_msg_2922_ = lean_ctor_get(v_a_2918_, 1);
lean_inc_ref(v_msg_2922_);
lean_dec_ref_known(v_a_2918_, 2);
v___x_2923_ = l_Lean_MessageData_toString(v_msg_2922_);
v___x_2924_ = lean_mk_io_user_error(v___x_2923_);
if (v_isShared_2921_ == 0)
{
lean_ctor_set(v___x_2920_, 0, v___x_2924_);
v___x_2926_ = v___x_2920_;
goto v_reusejp_2925_;
}
else
{
lean_object* v_reuseFailAlloc_2927_; 
v_reuseFailAlloc_2927_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2927_, 0, v___x_2924_);
v___x_2926_ = v_reuseFailAlloc_2927_;
goto v_reusejp_2925_;
}
v_reusejp_2925_:
{
return v___x_2926_;
}
}
else
{
lean_object* v_id_2928_; lean_object* v___x_2929_; 
lean_del_object(v___x_2920_);
v_id_2928_ = lean_ctor_get(v_a_2918_, 0);
lean_inc(v_id_2928_);
lean_dec_ref_known(v_a_2918_, 2);
v___x_2929_ = l_Lean_InternalExceptionId_getName(v_id_2928_);
if (lean_obj_tag(v___x_2929_) == 0)
{
lean_object* v_a_2930_; lean_object* v___x_2931_; lean_object* v___x_2932_; lean_object* v___x_2933_; 
lean_dec(v_id_2928_);
v_a_2930_ = lean_ctor_get(v___x_2929_, 0);
lean_inc(v_a_2930_);
lean_dec_ref_known(v___x_2929_, 1);
v___x_2931_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__0));
v___x_2932_ = l_Lean_Name_toString(v_a_2930_, v___x_2869_);
v___x_2933_ = lean_string_append(v___x_2931_, v___x_2932_);
lean_dec_ref(v___x_2932_);
v_a_2886_ = v___x_2933_;
goto v___jp_2885_;
}
else
{
lean_object* v___x_2934_; lean_object* v___x_2935_; lean_object* v___x_2936_; lean_object* v___x_2937_; lean_object* v___x_2938_; 
lean_dec_ref_known(v___x_2929_, 1);
v___x_2934_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__1));
v___x_2935_ = l_Nat_reprFast(v_id_2928_);
v___x_2936_ = lean_string_append(v___x_2934_, v___x_2935_);
lean_dec_ref(v___x_2935_);
v___x_2937_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___lam__1___closed__2));
v___x_2938_ = lean_string_append(v___x_2936_, v___x_2937_);
v_a_2886_ = v___x_2938_;
goto v___jp_2885_;
}
}
}
}
}
v___jp_2942_:
{
lean_object* v___x_2946_; lean_object* v_env_2947_; lean_object* v_nextMacroScope_2948_; lean_object* v_ngen_2949_; lean_object* v_auxDeclNGen_2950_; lean_object* v_traceState_2951_; lean_object* v_recordedDeps_2952_; lean_object* v_messages_2953_; lean_object* v_infoState_2954_; lean_object* v_snapshotTasks_2955_; lean_object* v___x_2957_; uint8_t v_isShared_2958_; uint8_t v_isSharedCheck_2964_; 
v___x_2946_ = lean_st_ref_take(v___x_2890_);
v_env_2947_ = lean_ctor_get(v___x_2946_, 0);
v_nextMacroScope_2948_ = lean_ctor_get(v___x_2946_, 1);
v_ngen_2949_ = lean_ctor_get(v___x_2946_, 2);
v_auxDeclNGen_2950_ = lean_ctor_get(v___x_2946_, 3);
v_traceState_2951_ = lean_ctor_get(v___x_2946_, 4);
v_recordedDeps_2952_ = lean_ctor_get(v___x_2946_, 6);
v_messages_2953_ = lean_ctor_get(v___x_2946_, 7);
v_infoState_2954_ = lean_ctor_get(v___x_2946_, 8);
v_snapshotTasks_2955_ = lean_ctor_get(v___x_2946_, 9);
v_isSharedCheck_2964_ = !lean_is_exclusive(v___x_2946_);
if (v_isSharedCheck_2964_ == 0)
{
lean_object* v_unused_2965_; 
v_unused_2965_ = lean_ctor_get(v___x_2946_, 5);
lean_dec(v_unused_2965_);
v___x_2957_ = v___x_2946_;
v_isShared_2958_ = v_isSharedCheck_2964_;
goto v_resetjp_2956_;
}
else
{
lean_inc(v_snapshotTasks_2955_);
lean_inc(v_infoState_2954_);
lean_inc(v_messages_2953_);
lean_inc(v_recordedDeps_2952_);
lean_inc(v_traceState_2951_);
lean_inc(v_auxDeclNGen_2950_);
lean_inc(v_ngen_2949_);
lean_inc(v_nextMacroScope_2948_);
lean_inc(v_env_2947_);
lean_dec(v___x_2946_);
v___x_2957_ = lean_box(0);
v_isShared_2958_ = v_isSharedCheck_2964_;
goto v_resetjp_2956_;
}
v_resetjp_2956_:
{
lean_object* v___x_2959_; lean_object* v___x_2961_; 
v___x_2959_ = l_Lean_Kernel_enableDiag(v_env_2947_, v___y_2944_);
if (v_isShared_2958_ == 0)
{
lean_ctor_set(v___x_2957_, 5, v___x_2870_);
lean_ctor_set(v___x_2957_, 0, v___x_2959_);
v___x_2961_ = v___x_2957_;
goto v_reusejp_2960_;
}
else
{
lean_object* v_reuseFailAlloc_2963_; 
v_reuseFailAlloc_2963_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2963_, 0, v___x_2959_);
lean_ctor_set(v_reuseFailAlloc_2963_, 1, v_nextMacroScope_2948_);
lean_ctor_set(v_reuseFailAlloc_2963_, 2, v_ngen_2949_);
lean_ctor_set(v_reuseFailAlloc_2963_, 3, v_auxDeclNGen_2950_);
lean_ctor_set(v_reuseFailAlloc_2963_, 4, v_traceState_2951_);
lean_ctor_set(v_reuseFailAlloc_2963_, 5, v___x_2870_);
lean_ctor_set(v_reuseFailAlloc_2963_, 6, v_recordedDeps_2952_);
lean_ctor_set(v_reuseFailAlloc_2963_, 7, v_messages_2953_);
lean_ctor_set(v_reuseFailAlloc_2963_, 8, v_infoState_2954_);
lean_ctor_set(v_reuseFailAlloc_2963_, 9, v_snapshotTasks_2955_);
v___x_2961_ = v_reuseFailAlloc_2963_;
goto v_reusejp_2960_;
}
v_reusejp_2960_:
{
lean_object* v___x_2962_; 
v___x_2962_ = lean_st_ref_put(v___x_2890_, v___x_2961_);
lean_inc(v___x_2873_);
v___y_2892_ = v___y_2943_;
v___y_2893_ = v___y_2945_;
v_fileName_2894_ = v_fileName_2871_;
v_fileMap_2895_ = v___x_2872_;
v_currNamespace_2896_ = v___x_2873_;
v_openDecls_2897_ = v___x_2874_;
v_initHeartbeats_2898_ = v___x_2889_;
v_maxHeartbeats_2899_ = v___x_2875_;
v_quotContext_2900_ = v___x_2873_;
v_currMacroScope_2901_ = v___x_2876_;
v_cancelTk_x3f_2902_ = v___x_2877_;
v_inheritedTraceOptions_2903_ = v___x_2941_;
v_currRecDepth_2904_ = v___x_2878_;
v_ref_2905_ = v___x_2879_;
v_suppressElabErrors_2906_ = v_run_2880_;
v_checkDeprecated_2907_ = v___x_2881_;
v_isRecordingDeps_2908_ = v_run_2880_;
goto v___jp_2891_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__1___boxed(lean_object** _args){
lean_object* v___x_2974_ = _args[0];
lean_object* v_mainModuleName_2975_ = _args[1];
lean_object* v_out_2976_ = _args[2];
lean_object* v___x_2977_ = _args[3];
lean_object* v___x_2978_ = _args[4];
lean_object* v_fileName_2979_ = _args[5];
lean_object* v___x_2980_ = _args[6];
lean_object* v___x_2981_ = _args[7];
lean_object* v___x_2982_ = _args[8];
lean_object* v___x_2983_ = _args[9];
lean_object* v___x_2984_ = _args[10];
lean_object* v___x_2985_ = _args[11];
lean_object* v___x_2986_ = _args[12];
lean_object* v___x_2987_ = _args[13];
lean_object* v_run_2988_ = _args[14];
lean_object* v___x_2989_ = _args[15];
lean_object* v___x_2990_ = _args[16];
lean_object* v_printLibDir_2991_ = _args[17];
lean_object* v___y_2992_ = _args[18];
_start:
{
uint8_t v___x_12927__boxed_2993_; uint8_t v_run_boxed_2994_; uint8_t v___x_12937__boxed_2995_; uint8_t v_printLibDir_boxed_2996_; lean_object* v_res_2997_; 
v___x_12927__boxed_2993_ = lean_unbox(v___x_2977_);
v_run_boxed_2994_ = lean_unbox(v_run_2988_);
v___x_12937__boxed_2995_ = lean_unbox(v___x_2989_);
v_printLibDir_boxed_2996_ = lean_unbox(v_printLibDir_2991_);
v_res_2997_ = l___private_Lean_Shell_0__Lean_shellMain___lam__1(v___x_2974_, v_mainModuleName_2975_, v_out_2976_, v___x_12927__boxed_2993_, v___x_2978_, v_fileName_2979_, v___x_2980_, v___x_2981_, v___x_2982_, v___x_2983_, v___x_2984_, v___x_2985_, v___x_2986_, v___x_2987_, v_run_boxed_2994_, v___x_12937__boxed_2995_, v___x_2990_, v_printLibDir_boxed_2996_);
lean_dec(v_out_2976_);
return v_res_2997_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__1(void){
_start:
{
lean_object* v___x_2999_; lean_object* v___x_3000_; 
v___x_2999_ = l_Lean_Options_empty;
v___x_3000_ = l_Lean_Core_getMaxHeartbeats(v___x_2999_);
return v___x_3000_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__2(void){
_start:
{
lean_object* v___x_3001_; lean_object* v___x_3002_; lean_object* v___x_3003_; 
v___x_3001_ = lean_unsigned_to_nat(1u);
v___x_3002_ = l_Lean_firstFrontendMacroScope;
v___x_3003_ = lean_nat_add(v___x_3002_, v___x_3001_);
return v___x_3003_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__7(void){
_start:
{
lean_object* v___x_3014_; lean_object* v___x_3015_; lean_object* v___x_3016_; 
v___x_3014_ = lean_unsigned_to_nat(32u);
v___x_3015_ = lean_mk_empty_array_with_capacity(v___x_3014_);
v___x_3016_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3016_, 0, v___x_3015_);
return v___x_3016_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__8(void){
_start:
{
lean_object* v___x_3017_; 
v___x_3017_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_3017_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__9(void){
_start:
{
lean_object* v___x_3018_; lean_object* v___x_3019_; 
v___x_3018_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__8, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__8_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__8);
v___x_3019_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3019_, 0, v___x_3018_);
return v___x_3019_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__10(void){
_start:
{
lean_object* v___x_3020_; lean_object* v___x_3021_; 
v___x_3020_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__9, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__9_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__9);
v___x_3021_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3021_, 0, v___x_3020_);
lean_ctor_set(v___x_3021_, 1, v___x_3020_);
return v___x_3021_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2(lean_object* v___x_3022_, uint8_t v___x_3023_, lean_object* v_val_3024_, lean_object* v_mainModuleName_3025_, lean_object* v_fileName_3026_, uint8_t v_run_3027_, uint8_t v_printLibDir_3028_, lean_object* v___x_3029_, lean_object* v_out_3030_){
_start:
{
lean_object* v___x_3032_; lean_object* v___x_3033_; lean_object* v___x_3034_; lean_object* v___x_3035_; lean_object* v___x_3036_; lean_object* v___x_3037_; lean_object* v___x_3038_; lean_object* v___x_3039_; lean_object* v___x_3040_; uint8_t v___x_3041_; lean_object* v___x_3042_; lean_object* v___x_3043_; lean_object* v___x_3044_; uint64_t v___x_3045_; lean_object* v___x_3046_; lean_object* v___x_3047_; lean_object* v___x_3048_; size_t v___x_3049_; lean_object* v___x_3050_; lean_object* v___x_3051_; lean_object* v___x_3052_; lean_object* v___x_3053_; lean_object* v___x_3054_; lean_object* v___x_3055_; lean_object* v___x_3056_; lean_object* v___x_3057_; lean_object* v___x_3058_; lean_object* v___x_3059_; lean_object* v___x_3060_; lean_object* v___x_3061_; lean_object* v___x_3062_; lean_object* v___x_3063_; lean_object* v___f_3064_; lean_object* v___x_3065_; 
v___x_3032_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__0));
v___x_3033_ = l_Lean_instInhabitedFileMap_default;
v___x_3034_ = l_Lean_Options_empty;
v___x_3035_ = lean_box(0);
v___x_3036_ = lean_box(0);
v___x_3037_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__1, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__1_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__1);
v___x_3038_ = l_Lean_firstFrontendMacroScope;
v___x_3039_ = lean_box(0);
v___x_3040_ = lean_box(0);
v___x_3041_ = 0;
v___x_3042_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__2, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__2_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__2);
v___x_3043_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__5));
v___x_3044_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__6));
v___x_3045_ = 0ULL;
v___x_3046_ = lean_unsigned_to_nat(32u);
v___x_3047_ = lean_mk_empty_array_with_capacity(v___x_3046_);
v___x_3048_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__7, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__7_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__7);
v___x_3049_ = ((size_t)5ULL);
lean_inc_n(v___x_3022_, 5);
v___x_3050_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_3050_, 0, v___x_3048_);
lean_ctor_set(v___x_3050_, 1, v___x_3047_);
lean_ctor_set(v___x_3050_, 2, v___x_3022_);
lean_ctor_set(v___x_3050_, 3, v___x_3022_);
lean_ctor_set_usize(v___x_3050_, 4, v___x_3049_);
lean_inc_ref_n(v___x_3050_, 3);
v___x_3051_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_3051_, 0, v___x_3050_);
lean_ctor_set_uint64(v___x_3051_, sizeof(void*)*1, v___x_3045_);
v___x_3052_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__9, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__9_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__9);
v___x_3053_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__10, &l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__10_once, _init_l___private_Lean_Shell_0__Lean_shellMain___lam__2___closed__10);
v___x_3054_ = lean_mk_empty_array_with_capacity(v___x_3022_);
lean_inc_ref_n(v___x_3054_, 4);
v___x_3055_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_3055_, 0, v___x_3054_);
lean_ctor_set(v___x_3055_, 1, v___x_3034_);
lean_ctor_set(v___x_3055_, 2, v___x_3054_);
lean_ctor_set(v___x_3055_, 3, v___x_3022_);
lean_ctor_set(v___x_3055_, 4, v___x_3022_);
lean_ctor_set(v___x_3055_, 5, v___x_3022_);
lean_ctor_set(v___x_3055_, 6, v___x_3054_);
lean_ctor_set(v___x_3055_, 7, v___x_3054_);
v___x_3056_ = l_Lean_NameSet_empty;
v___x_3057_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3057_, 0, v___x_3050_);
lean_ctor_set(v___x_3057_, 1, v___x_3050_);
lean_ctor_set(v___x_3057_, 2, v___x_3056_);
v___x_3058_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_3058_, 0, v___x_3052_);
lean_ctor_set(v___x_3058_, 1, v___x_3052_);
lean_ctor_set(v___x_3058_, 2, v___x_3050_);
lean_ctor_set_uint8(v___x_3058_, sizeof(void*)*3, v___x_3023_);
v___x_3059_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_3059_, 0, v_val_3024_);
lean_ctor_set(v___x_3059_, 1, v___x_3042_);
lean_ctor_set(v___x_3059_, 2, v___x_3043_);
lean_ctor_set(v___x_3059_, 3, v___x_3044_);
lean_ctor_set(v___x_3059_, 4, v___x_3051_);
lean_ctor_set(v___x_3059_, 5, v___x_3053_);
lean_ctor_set(v___x_3059_, 6, v___x_3055_);
lean_ctor_set(v___x_3059_, 7, v___x_3057_);
lean_ctor_set(v___x_3059_, 8, v___x_3058_);
lean_ctor_set(v___x_3059_, 9, v___x_3054_);
v___x_3060_ = lean_box(v___x_3023_);
v___x_3061_ = lean_box(v_run_3027_);
v___x_3062_ = lean_box(v___x_3041_);
v___x_3063_ = lean_box(v_printLibDir_3028_);
v___f_3064_ = lean_alloc_closure((void*)(l___private_Lean_Shell_0__Lean_shellMain___lam__1___boxed), 19, 18);
lean_closure_set(v___f_3064_, 0, v___x_3059_);
lean_closure_set(v___f_3064_, 1, v_mainModuleName_3025_);
lean_closure_set(v___f_3064_, 2, v_out_3030_);
lean_closure_set(v___f_3064_, 3, v___x_3060_);
lean_closure_set(v___f_3064_, 4, v___x_3053_);
lean_closure_set(v___f_3064_, 5, v_fileName_3026_);
lean_closure_set(v___f_3064_, 6, v___x_3033_);
lean_closure_set(v___f_3064_, 7, v___x_3035_);
lean_closure_set(v___f_3064_, 8, v___x_3036_);
lean_closure_set(v___f_3064_, 9, v___x_3037_);
lean_closure_set(v___f_3064_, 10, v___x_3038_);
lean_closure_set(v___f_3064_, 11, v___x_3039_);
lean_closure_set(v___f_3064_, 12, v___x_3022_);
lean_closure_set(v___f_3064_, 13, v___x_3040_);
lean_closure_set(v___f_3064_, 14, v___x_3061_);
lean_closure_set(v___f_3064_, 15, v___x_3062_);
lean_closure_set(v___f_3064_, 16, v___x_3034_);
lean_closure_set(v___f_3064_, 17, v___x_3063_);
v___x_3065_ = l_Lean_profileitIOUnsafe___redArg(v___x_3032_, v___x_3029_, v___f_3064_, v___x_3035_);
return v___x_3065_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___lam__2___boxed(lean_object* v___x_3066_, lean_object* v___x_3067_, lean_object* v_val_3068_, lean_object* v_mainModuleName_3069_, lean_object* v_fileName_3070_, lean_object* v_run_3071_, lean_object* v_printLibDir_3072_, lean_object* v___x_3073_, lean_object* v_out_3074_, lean_object* v___y_3075_){
_start:
{
uint8_t v___x_13153__boxed_3076_; uint8_t v_run_boxed_3077_; uint8_t v_printLibDir_boxed_3078_; lean_object* v_res_3079_; 
v___x_13153__boxed_3076_ = lean_unbox(v___x_3067_);
v_run_boxed_3077_ = lean_unbox(v_run_3071_);
v_printLibDir_boxed_3078_ = lean_unbox(v_printLibDir_3072_);
v_res_3079_ = l___private_Lean_Shell_0__Lean_shellMain___lam__2(v___x_3066_, v___x_13153__boxed_3076_, v_val_3068_, v_mainModuleName_3069_, v_fileName_3070_, v_run_boxed_3077_, v_printLibDir_boxed_3078_, v___x_3073_, v_out_3074_);
lean_dec_ref(v___x_3073_);
return v_res_3079_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___flat___redArg(lean_object* v_str_3080_, lean_object* v_startInclusive_3081_, lean_object* v_endExclusive_3082_, lean_object* v_a_3083_, lean_object* v_b_3084_){
_start:
{
lean_object* v___x_3085_; uint8_t v_decide_3086_; 
v___x_3085_ = lean_nat_sub(v_endExclusive_3082_, v_startInclusive_3081_);
v_decide_3086_ = lean_nat_dec_eq(v_a_3083_, v___x_3085_);
lean_dec(v___x_3085_);
if (v_decide_3086_ == 0)
{
lean_object* v___x_3087_; uint32_t v___x_3088_; uint32_t v___x_3089_; uint8_t v___x_3090_; 
v___x_3087_ = lean_nat_add(v_startInclusive_3081_, v_a_3083_);
v___x_3088_ = lean_string_utf8_get_fast(v_str_3080_, v___x_3087_);
v___x_3089_ = 10;
v___x_3090_ = lean_uint32_dec_eq(v___x_3088_, v___x_3089_);
if (v___x_3090_ == 0)
{
lean_object* v___x_3091_; lean_object* v___x_3092_; lean_object* v___x_3093_; 
lean_dec(v_a_3083_);
v___x_3091_ = lean_box(0);
v___x_3092_ = lean_string_utf8_next_fast(v_str_3080_, v___x_3087_);
lean_dec(v___x_3087_);
v___x_3093_ = lean_nat_sub(v___x_3092_, v_startInclusive_3081_);
v_a_3083_ = v___x_3093_;
v_b_3084_ = v___x_3091_;
goto _start;
}
else
{
lean_object* v___x_3095_; 
lean_dec(v___x_3087_);
v___x_3095_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3095_, 0, v_a_3083_);
return v___x_3095_;
}
}
else
{
lean_dec(v_a_3083_);
lean_inc(v_b_3084_);
return v_b_3084_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___flat___redArg___boxed(lean_object* v_str_3096_, lean_object* v_startInclusive_3097_, lean_object* v_endExclusive_3098_, lean_object* v_a_3099_, lean_object* v_b_3100_){
_start:
{
lean_object* v_res_3101_; 
v_res_3101_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___flat___redArg(v_str_3096_, v_startInclusive_3097_, v_endExclusive_3098_, v_a_3099_, v_b_3100_);
lean_dec(v_b_3100_);
lean_dec(v_endExclusive_3098_);
lean_dec(v_startInclusive_3097_);
lean_dec_ref(v_str_3096_);
return v_res_3101_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__0(lean_object* v_s_3102_){
_start:
{
uint32_t v___x_3104_; lean_object* v___x_3105_; lean_object* v___x_3106_; 
v___x_3104_ = 10;
v___x_3105_ = lean_string_push(v_s_3102_, v___x_3104_);
v___x_3106_ = l_IO_eprint___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__0(v___x_3105_);
return v___x_3106_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__0___boxed(lean_object* v_s_3107_, lean_object* v_a_3108_){
_start:
{
lean_object* v_res_3109_; 
v_res_3109_ = l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__0(v_s_3107_);
return v_res_3109_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Shell_0__Lean_shellMain_spec__4(lean_object* v_s_3110_){
_start:
{
uint32_t v___x_3112_; lean_object* v___x_3113_; lean_object* v___x_3114_; 
v___x_3112_ = 10;
v___x_3113_ = lean_string_push(v_s_3110_, v___x_3112_);
v___x_3114_ = l_IO_print___at___00IO_println___at___00__private_Lean_Shell_0__Lean_ShellOptions_process_spec__3_spec__5(v___x_3113_);
return v___x_3114_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lean_Shell_0__Lean_shellMain_spec__4___boxed(lean_object* v_s_3115_, lean_object* v_a_3116_){
_start:
{
lean_object* v_res_3117_; 
v_res_3117_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_shellMain_spec__4(v_s_3115_);
return v_res_3117_;
}
}
static uint8_t _init_l___private_Lean_Shell_0__Lean_shellMain___closed__1(void){
_start:
{
lean_object* v___x_3119_; uint8_t v___x_3120_; 
v___x_3119_ = lean_box(0);
v___x_3120_ = lean_internal_has_address_sanitizer(v___x_3119_);
return v___x_3120_;
}
}
static lean_object* _init_l___private_Lean_Shell_0__Lean_shellMain___closed__2(void){
_start:
{
lean_object* v___x_3121_; lean_object* v___x_3122_; 
v___x_3121_ = lean_box(0);
v___x_3122_ = lean_internal_get_option_overrides(v___x_3121_);
return v___x_3122_;
}
}
LEAN_EXPORT lean_object* lean_shell_main(lean_object* v_args_3133_, lean_object* v_opts_3134_){
_start:
{
uint8_t v_printPrefix_3136_; 
v_printPrefix_3136_ = lean_ctor_get_uint8(v_opts_3134_, sizeof(void*)*13 + 9);
if (v_printPrefix_3136_ == 0)
{
uint8_t v_printLibDir_3137_; 
v_printLibDir_3137_ = lean_ctor_get_uint8(v_opts_3134_, sizeof(void*)*13 + 10);
if (v_printLibDir_3137_ == 0)
{
lean_object* v_leanOpts_3138_; lean_object* v_forwardedArgs_3139_; uint8_t v_component_3140_; uint8_t v_useStdin_3141_; uint8_t v_onlyDeps_3142_; uint8_t v_onlySrcDeps_3143_; uint8_t v_depsJson_3144_; uint32_t v_trustLevel_3145_; lean_object* v_rootDir_x3f_3146_; lean_object* v_setupFileName_x3f_3147_; lean_object* v_oleanFileName_x3f_3148_; lean_object* v_ileanFileName_x3f_3149_; lean_object* v_cFileName_x3f_3150_; lean_object* v_bcFileName_x3f_3151_; uint8_t v_jsonOutput_3152_; lean_object* v_errorOnKinds_3153_; uint8_t v_printStats_3154_; uint8_t v_run_3155_; lean_object* v_incrSaveFileName_x3f_3156_; lean_object* v_incrLoadFileName_x3f_3157_; lean_object* v_incrHeaderSaveFileName_x3f_3158_; lean_object* v_fns_3160_; lean_object* v___f_3179_; lean_object* v___y_3181_; lean_object* v___x_3199_; lean_object* v___x_3200_; lean_object* v___y_3202_; lean_object* v___y_3203_; lean_object* v___y_3204_; uint8_t v___x_3227_; lean_object* v___y_3258_; lean_object* v___y_3259_; lean_object* v___y_3260_; lean_object* v___y_3261_; lean_object* v___y_3262_; lean_object* v_mainModuleName_3263_; lean_object* v___y_3303_; lean_object* v___y_3304_; lean_object* v___y_3305_; lean_object* v___y_3306_; lean_object* v_contents_3307_; lean_object* v___y_3350_; lean_object* v___y_3351_; lean_object* v___y_3352_; lean_object* v___y_3353_; lean_object* v___y_3354_; lean_object* v_str_3355_; lean_object* v_startInclusive_3356_; lean_object* v_endExclusive_3357_; lean_object* v___y_3358_; lean_object* v___y_3391_; lean_object* v___y_3392_; lean_object* v___y_3393_; lean_object* v___y_3394_; lean_object* v___y_3455_; lean_object* v___y_3456_; lean_object* v_fileName_3457_; lean_object* v___y_3462_; lean_object* v___y_3463_; lean_object* v___y_3495_; uint8_t v___y_3496_; lean_object* v___y_3497_; uint8_t v___y_3500_; lean_object* v_fst_3501_; lean_object* v_snd_3502_; uint8_t v___y_3504_; lean_object* v___x_3534_; lean_object* v_maxMemory_3535_; lean_object* v___x_3536_; uint8_t v___x_3537_; 
v_leanOpts_3138_ = lean_ctor_get(v_opts_3134_, 0);
lean_inc_ref(v_leanOpts_3138_);
v_forwardedArgs_3139_ = lean_ctor_get(v_opts_3134_, 1);
lean_inc_ref(v_forwardedArgs_3139_);
v_component_3140_ = lean_ctor_get_uint8(v_opts_3134_, sizeof(void*)*13 + 8);
v_useStdin_3141_ = lean_ctor_get_uint8(v_opts_3134_, sizeof(void*)*13 + 11);
v_onlyDeps_3142_ = lean_ctor_get_uint8(v_opts_3134_, sizeof(void*)*13 + 12);
v_onlySrcDeps_3143_ = lean_ctor_get_uint8(v_opts_3134_, sizeof(void*)*13 + 13);
v_depsJson_3144_ = lean_ctor_get_uint8(v_opts_3134_, sizeof(void*)*13 + 14);
v_trustLevel_3145_ = lean_ctor_get_uint32(v_opts_3134_, sizeof(void*)*13);
v_rootDir_x3f_3146_ = lean_ctor_get(v_opts_3134_, 3);
lean_inc(v_rootDir_x3f_3146_);
v_setupFileName_x3f_3147_ = lean_ctor_get(v_opts_3134_, 4);
lean_inc(v_setupFileName_x3f_3147_);
v_oleanFileName_x3f_3148_ = lean_ctor_get(v_opts_3134_, 5);
lean_inc(v_oleanFileName_x3f_3148_);
v_ileanFileName_x3f_3149_ = lean_ctor_get(v_opts_3134_, 6);
lean_inc(v_ileanFileName_x3f_3149_);
v_cFileName_x3f_3150_ = lean_ctor_get(v_opts_3134_, 7);
lean_inc(v_cFileName_x3f_3150_);
v_bcFileName_x3f_3151_ = lean_ctor_get(v_opts_3134_, 8);
lean_inc(v_bcFileName_x3f_3151_);
v_jsonOutput_3152_ = lean_ctor_get_uint8(v_opts_3134_, sizeof(void*)*13 + 15);
v_errorOnKinds_3153_ = lean_ctor_get(v_opts_3134_, 9);
lean_inc_ref(v_errorOnKinds_3153_);
v_printStats_3154_ = lean_ctor_get_uint8(v_opts_3134_, sizeof(void*)*13 + 16);
v_run_3155_ = lean_ctor_get_uint8(v_opts_3134_, sizeof(void*)*13 + 17);
v_incrSaveFileName_x3f_3156_ = lean_ctor_get(v_opts_3134_, 10);
lean_inc(v_incrSaveFileName_x3f_3156_);
v_incrLoadFileName_x3f_3157_ = lean_ctor_get(v_opts_3134_, 11);
lean_inc(v_incrLoadFileName_x3f_3157_);
v_incrHeaderSaveFileName_x3f_3158_ = lean_ctor_get(v_opts_3134_, 12);
lean_inc(v_incrHeaderSaveFileName_x3f_3158_);
lean_dec_ref(v_opts_3134_);
v___f_3179_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__0));
v___x_3199_ = lean_obj_once(&l___private_Lean_Shell_0__Lean_shellMain___closed__2, &l___private_Lean_Shell_0__Lean_shellMain___closed__2_once, _init_l___private_Lean_Shell_0__Lean_shellMain___closed__2);
v___x_3200_ = l_Lean_Options_mergeBy(v___f_3179_, v_leanOpts_3138_, v___x_3199_);
v___x_3227_ = 1;
v___x_3534_ = l___private_Lean_Shell_0__Lean_maxMemory;
v_maxMemory_3535_ = l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1(v___x_3200_, v___x_3534_);
v___x_3536_ = lean_unsigned_to_nat(0u);
v___x_3537_ = lean_nat_dec_eq(v_maxMemory_3535_, v___x_3536_);
if (v___x_3537_ == 0)
{
size_t v___x_3538_; size_t v___x_3539_; size_t v___x_3540_; size_t v___x_3541_; lean_object* v___x_3542_; 
v___x_3538_ = lean_usize_of_nat(v_maxMemory_3535_);
lean_dec(v_maxMemory_3535_);
v___x_3539_ = ((size_t)10ULL);
v___x_3540_ = lean_usize_shift_left(v___x_3538_, v___x_3539_);
v___x_3541_ = lean_usize_shift_left(v___x_3540_, v___x_3539_);
v___x_3542_ = lean_internal_set_max_memory(v___x_3541_);
goto v___jp_3525_;
}
else
{
lean_dec(v_maxMemory_3535_);
goto v___jp_3525_;
}
v___jp_3159_:
{
lean_object* v___x_3161_; 
v___x_3161_ = l_Lean_printImportsJson(v_fns_3160_);
if (lean_obj_tag(v___x_3161_) == 0)
{
lean_object* v___x_3163_; uint8_t v_isShared_3164_; uint8_t v_isSharedCheck_3169_; 
v_isSharedCheck_3169_ = !lean_is_exclusive(v___x_3161_);
if (v_isSharedCheck_3169_ == 0)
{
lean_object* v_unused_3170_; 
v_unused_3170_ = lean_ctor_get(v___x_3161_, 0);
lean_dec(v_unused_3170_);
v___x_3163_ = v___x_3161_;
v_isShared_3164_ = v_isSharedCheck_3169_;
goto v_resetjp_3162_;
}
else
{
lean_dec(v___x_3161_);
v___x_3163_ = lean_box(0);
v_isShared_3164_ = v_isSharedCheck_3169_;
goto v_resetjp_3162_;
}
v_resetjp_3162_:
{
lean_object* v___x_3165_; lean_object* v___x_3167_; 
v___x_3165_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
if (v_isShared_3164_ == 0)
{
lean_ctor_set(v___x_3163_, 0, v___x_3165_);
v___x_3167_ = v___x_3163_;
goto v_reusejp_3166_;
}
else
{
lean_object* v_reuseFailAlloc_3168_; 
v_reuseFailAlloc_3168_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3168_, 0, v___x_3165_);
v___x_3167_ = v_reuseFailAlloc_3168_;
goto v_reusejp_3166_;
}
v_reusejp_3166_:
{
return v___x_3167_;
}
}
}
else
{
lean_object* v_a_3171_; lean_object* v___x_3173_; uint8_t v_isShared_3174_; uint8_t v_isSharedCheck_3178_; 
v_a_3171_ = lean_ctor_get(v___x_3161_, 0);
v_isSharedCheck_3178_ = !lean_is_exclusive(v___x_3161_);
if (v_isSharedCheck_3178_ == 0)
{
v___x_3173_ = v___x_3161_;
v_isShared_3174_ = v_isSharedCheck_3178_;
goto v_resetjp_3172_;
}
else
{
lean_inc(v_a_3171_);
lean_dec(v___x_3161_);
v___x_3173_ = lean_box(0);
v_isShared_3174_ = v_isSharedCheck_3178_;
goto v_resetjp_3172_;
}
v_resetjp_3172_:
{
lean_object* v___x_3176_; 
if (v_isShared_3174_ == 0)
{
v___x_3176_ = v___x_3173_;
goto v_reusejp_3175_;
}
else
{
lean_object* v_reuseFailAlloc_3177_; 
v_reuseFailAlloc_3177_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3177_, 0, v_a_3171_);
v___x_3176_ = v_reuseFailAlloc_3177_;
goto v_reusejp_3175_;
}
v_reusejp_3175_:
{
return v___x_3176_;
}
}
}
}
v___jp_3180_:
{
lean_object* v___x_3182_; uint8_t v___x_3183_; 
v___x_3182_ = lean_display_cumulative_profiling_times();
v___x_3183_ = lean_uint8_once(&l___private_Lean_Shell_0__Lean_shellMain___closed__1, &l___private_Lean_Shell_0__Lean_shellMain___closed__1_once, _init_l___private_Lean_Shell_0__Lean_shellMain___closed__1);
if (v___x_3183_ == 0)
{
if (lean_obj_tag(v___y_3181_) == 0)
{
uint8_t v___x_3184_; lean_object* v___x_3185_; 
v___x_3184_ = 1;
v___x_3185_ = lean_io_exit(v___x_3184_);
return v___x_3185_;
}
else
{
uint8_t v___x_3186_; lean_object* v___x_3187_; 
lean_dec_ref_known(v___y_3181_, 1);
v___x_3186_ = 0;
v___x_3187_ = lean_io_exit(v___x_3186_);
return v___x_3187_;
}
}
else
{
if (lean_obj_tag(v___y_3181_) == 0)
{
lean_object* v___x_3188_; lean_object* v___x_3189_; 
v___x_3188_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
v___x_3189_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3189_, 0, v___x_3188_);
return v___x_3189_;
}
else
{
lean_object* v___x_3191_; uint8_t v_isShared_3192_; uint8_t v_isSharedCheck_3197_; 
v_isSharedCheck_3197_ = !lean_is_exclusive(v___y_3181_);
if (v_isSharedCheck_3197_ == 0)
{
lean_object* v_unused_3198_; 
v_unused_3198_ = lean_ctor_get(v___y_3181_, 0);
lean_dec(v_unused_3198_);
v___x_3191_ = v___y_3181_;
v_isShared_3192_ = v_isSharedCheck_3197_;
goto v_resetjp_3190_;
}
else
{
lean_dec(v___y_3181_);
v___x_3191_ = lean_box(0);
v_isShared_3192_ = v_isSharedCheck_3197_;
goto v_resetjp_3190_;
}
v_resetjp_3190_:
{
lean_object* v___x_3193_; lean_object* v___x_3195_; 
v___x_3193_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
if (v_isShared_3192_ == 0)
{
lean_ctor_set_tag(v___x_3191_, 0);
lean_ctor_set(v___x_3191_, 0, v___x_3193_);
v___x_3195_ = v___x_3191_;
goto v_reusejp_3194_;
}
else
{
lean_object* v_reuseFailAlloc_3196_; 
v_reuseFailAlloc_3196_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3196_, 0, v___x_3193_);
v___x_3195_ = v_reuseFailAlloc_3196_;
goto v_reusejp_3194_;
}
v_reusejp_3194_:
{
return v___x_3195_;
}
}
}
}
}
v___jp_3201_:
{
if (lean_obj_tag(v_bcFileName_x3f_3151_) == 1)
{
lean_object* v_val_3205_; lean_object* v___x_3206_; 
v_val_3205_ = lean_ctor_get(v_bcFileName_x3f_3151_, 0);
lean_inc(v_val_3205_);
lean_dec_ref_known(v_bcFileName_x3f_3151_, 1);
v___x_3206_ = lean_init_llvm();
if (lean_obj_tag(v___x_3206_) == 0)
{
lean_object* v___x_3207_; lean_object* v___x_3208_; lean_object* v___x_3209_; lean_object* v___x_3210_; 
lean_dec_ref_known(v___x_3206_, 1);
v___x_3207_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__3));
v___x_3208_ = lean_alloc_closure((void*)(l___private_Lean_Shell_0__Lean_emitLLVM___boxed), 4, 3);
lean_closure_set(v___x_3208_, 0, v___y_3204_);
lean_closure_set(v___x_3208_, 1, v___y_3202_);
lean_closure_set(v___x_3208_, 2, v_val_3205_);
v___x_3209_ = lean_box(0);
v___x_3210_ = l_Lean_profileitIOUnsafe___redArg(v___x_3207_, v___x_3200_, v___x_3208_, v___x_3209_);
lean_dec_ref(v___x_3200_);
if (lean_obj_tag(v___x_3210_) == 0)
{
lean_dec_ref_known(v___x_3210_, 1);
v___y_3181_ = v___y_3203_;
goto v___jp_3180_;
}
else
{
lean_object* v_a_3211_; lean_object* v___x_3213_; uint8_t v_isShared_3214_; uint8_t v_isSharedCheck_3218_; 
lean_dec(v___y_3203_);
v_a_3211_ = lean_ctor_get(v___x_3210_, 0);
v_isSharedCheck_3218_ = !lean_is_exclusive(v___x_3210_);
if (v_isSharedCheck_3218_ == 0)
{
v___x_3213_ = v___x_3210_;
v_isShared_3214_ = v_isSharedCheck_3218_;
goto v_resetjp_3212_;
}
else
{
lean_inc(v_a_3211_);
lean_dec(v___x_3210_);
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
lean_dec(v_val_3205_);
lean_dec_ref(v___y_3204_);
lean_dec(v___y_3203_);
lean_dec(v___y_3202_);
lean_dec_ref(v___x_3200_);
v_a_3219_ = lean_ctor_get(v___x_3206_, 0);
v_isSharedCheck_3226_ = !lean_is_exclusive(v___x_3206_);
if (v_isSharedCheck_3226_ == 0)
{
v___x_3221_ = v___x_3206_;
v_isShared_3222_ = v_isSharedCheck_3226_;
goto v_resetjp_3220_;
}
else
{
lean_inc(v_a_3219_);
lean_dec(v___x_3206_);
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
lean_dec_ref(v___y_3204_);
lean_dec(v___y_3202_);
lean_dec_ref(v___x_3200_);
lean_dec(v_bcFileName_x3f_3151_);
v___y_3181_ = v___y_3203_;
goto v___jp_3180_;
}
}
v___jp_3228_:
{
lean_object* v___x_3229_; lean_object* v___x_3230_; 
v___x_3229_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__4));
v___x_3230_ = l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__0(v___x_3229_);
if (lean_obj_tag(v___x_3230_) == 0)
{
lean_object* v___x_3231_; 
lean_dec_ref_known(v___x_3230_, 1);
v___x_3231_ = l___private_Lean_Shell_0__Lean_displayHelp(v___x_3227_);
if (lean_obj_tag(v___x_3231_) == 0)
{
lean_object* v___x_3233_; uint8_t v_isShared_3234_; uint8_t v_isSharedCheck_3239_; 
v_isSharedCheck_3239_ = !lean_is_exclusive(v___x_3231_);
if (v_isSharedCheck_3239_ == 0)
{
lean_object* v_unused_3240_; 
v_unused_3240_ = lean_ctor_get(v___x_3231_, 0);
lean_dec(v_unused_3240_);
v___x_3233_ = v___x_3231_;
v_isShared_3234_ = v_isSharedCheck_3239_;
goto v_resetjp_3232_;
}
else
{
lean_dec(v___x_3231_);
v___x_3233_ = lean_box(0);
v_isShared_3234_ = v_isSharedCheck_3239_;
goto v_resetjp_3232_;
}
v_resetjp_3232_:
{
lean_object* v___x_3235_; lean_object* v___x_3237_; 
v___x_3235_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
if (v_isShared_3234_ == 0)
{
lean_ctor_set(v___x_3233_, 0, v___x_3235_);
v___x_3237_ = v___x_3233_;
goto v_reusejp_3236_;
}
else
{
lean_object* v_reuseFailAlloc_3238_; 
v_reuseFailAlloc_3238_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3238_, 0, v___x_3235_);
v___x_3237_ = v_reuseFailAlloc_3238_;
goto v_reusejp_3236_;
}
v_reusejp_3236_:
{
return v___x_3237_;
}
}
}
else
{
lean_object* v_a_3241_; lean_object* v___x_3243_; uint8_t v_isShared_3244_; uint8_t v_isSharedCheck_3248_; 
v_a_3241_ = lean_ctor_get(v___x_3231_, 0);
v_isSharedCheck_3248_ = !lean_is_exclusive(v___x_3231_);
if (v_isSharedCheck_3248_ == 0)
{
v___x_3243_ = v___x_3231_;
v_isShared_3244_ = v_isSharedCheck_3248_;
goto v_resetjp_3242_;
}
else
{
lean_inc(v_a_3241_);
lean_dec(v___x_3231_);
v___x_3243_ = lean_box(0);
v_isShared_3244_ = v_isSharedCheck_3248_;
goto v_resetjp_3242_;
}
v_resetjp_3242_:
{
lean_object* v___x_3246_; 
if (v_isShared_3244_ == 0)
{
v___x_3246_ = v___x_3243_;
goto v_reusejp_3245_;
}
else
{
lean_object* v_reuseFailAlloc_3247_; 
v_reuseFailAlloc_3247_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3247_, 0, v_a_3241_);
v___x_3246_ = v_reuseFailAlloc_3247_;
goto v_reusejp_3245_;
}
v_reusejp_3245_:
{
return v___x_3246_;
}
}
}
}
else
{
lean_object* v_a_3249_; lean_object* v___x_3251_; uint8_t v_isShared_3252_; uint8_t v_isSharedCheck_3256_; 
v_a_3249_ = lean_ctor_get(v___x_3230_, 0);
v_isSharedCheck_3256_ = !lean_is_exclusive(v___x_3230_);
if (v_isSharedCheck_3256_ == 0)
{
v___x_3251_ = v___x_3230_;
v_isShared_3252_ = v_isSharedCheck_3256_;
goto v_resetjp_3250_;
}
else
{
lean_inc(v_a_3249_);
lean_dec(v___x_3230_);
v___x_3251_ = lean_box(0);
v_isShared_3252_ = v_isSharedCheck_3256_;
goto v_resetjp_3250_;
}
v_resetjp_3250_:
{
lean_object* v___x_3254_; 
if (v_isShared_3252_ == 0)
{
v___x_3254_ = v___x_3251_;
goto v_reusejp_3253_;
}
else
{
lean_object* v_reuseFailAlloc_3255_; 
v_reuseFailAlloc_3255_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3255_, 0, v_a_3249_);
v___x_3254_ = v_reuseFailAlloc_3255_;
goto v_reusejp_3253_;
}
v_reusejp_3253_:
{
return v___x_3254_;
}
}
}
}
v___jp_3257_:
{
lean_object* v___x_3264_; lean_object* v___x_3265_; lean_object* v___x_3266_; 
v___x_3264_ = lean_unsigned_to_nat(0u);
v___x_3265_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__5));
lean_inc(v_mainModuleName_3263_);
lean_inc_ref(v___x_3200_);
v___x_3266_ = l_Lean_Elab_runFrontend(v___y_3259_, v___x_3200_, v___y_3261_, v_mainModuleName_3263_, v_trustLevel_3145_, v_oleanFileName_x3f_3148_, v_ileanFileName_x3f_3149_, v_jsonOutput_3152_, v_errorOnKinds_3153_, v___x_3265_, v_printStats_3154_, v___y_3260_, v_incrSaveFileName_x3f_3156_, v_incrLoadFileName_x3f_3157_, v_incrHeaderSaveFileName_x3f_3158_);
lean_dec_ref(v_errorOnKinds_3153_);
lean_dec(v_ileanFileName_x3f_3149_);
if (lean_obj_tag(v___x_3266_) == 0)
{
lean_object* v_a_3267_; lean_object* v___x_3269_; uint8_t v_isShared_3270_; uint8_t v_isSharedCheck_3293_; 
v_a_3267_ = lean_ctor_get(v___x_3266_, 0);
v_isSharedCheck_3293_ = !lean_is_exclusive(v___x_3266_);
if (v_isSharedCheck_3293_ == 0)
{
v___x_3269_ = v___x_3266_;
v_isShared_3270_ = v_isSharedCheck_3293_;
goto v_resetjp_3268_;
}
else
{
lean_inc(v_a_3267_);
lean_dec(v___x_3266_);
v___x_3269_ = lean_box(0);
v_isShared_3270_ = v_isSharedCheck_3293_;
goto v_resetjp_3268_;
}
v_resetjp_3268_:
{
if (lean_obj_tag(v_a_3267_) == 1)
{
if (v_run_3155_ == 0)
{
lean_del_object(v___x_3269_);
lean_dec(v___y_3262_);
if (lean_obj_tag(v_cFileName_x3f_3150_) == 1)
{
lean_object* v_val_3271_; lean_object* v_val_3272_; lean_object* v___x_3273_; lean_object* v___x_3274_; lean_object* v___x_3275_; lean_object* v___f_3276_; lean_object* v___x_3277_; 
v_val_3271_ = lean_ctor_get(v_a_3267_, 0);
lean_inc_n(v_val_3271_, 2);
v_val_3272_ = lean_ctor_get(v_cFileName_x3f_3150_, 0);
lean_inc(v_val_3272_);
lean_dec_ref_known(v_cFileName_x3f_3150_, 1);
v___x_3273_ = lean_box(v___x_3227_);
v___x_3274_ = lean_box(v_run_3155_);
v___x_3275_ = lean_box(v_printLibDir_3137_);
lean_inc_ref(v___x_3200_);
lean_inc(v_mainModuleName_3263_);
v___f_3276_ = lean_alloc_closure((void*)(l___private_Lean_Shell_0__Lean_shellMain___lam__2___boxed), 10, 8);
lean_closure_set(v___f_3276_, 0, v___x_3264_);
lean_closure_set(v___f_3276_, 1, v___x_3273_);
lean_closure_set(v___f_3276_, 2, v_val_3271_);
lean_closure_set(v___f_3276_, 3, v_mainModuleName_3263_);
lean_closure_set(v___f_3276_, 4, v___y_3258_);
lean_closure_set(v___f_3276_, 5, v___x_3274_);
lean_closure_set(v___f_3276_, 6, v___x_3275_);
lean_closure_set(v___f_3276_, 7, v___x_3200_);
v___x_3277_ = l___private_Lean_Shell_0__Lean_shellMain_writeFileAtomically(v_val_3272_, v___f_3276_);
if (lean_obj_tag(v___x_3277_) == 0)
{
lean_dec_ref_known(v___x_3277_, 1);
v___y_3202_ = v_mainModuleName_3263_;
v___y_3203_ = v_a_3267_;
v___y_3204_ = v_val_3271_;
goto v___jp_3201_;
}
else
{
lean_object* v_a_3278_; lean_object* v___x_3280_; uint8_t v_isShared_3281_; uint8_t v_isSharedCheck_3285_; 
lean_dec(v_val_3271_);
lean_dec_ref_known(v_a_3267_, 1);
lean_dec(v_mainModuleName_3263_);
lean_dec_ref(v___x_3200_);
lean_dec(v_bcFileName_x3f_3151_);
v_a_3278_ = lean_ctor_get(v___x_3277_, 0);
v_isSharedCheck_3285_ = !lean_is_exclusive(v___x_3277_);
if (v_isSharedCheck_3285_ == 0)
{
v___x_3280_ = v___x_3277_;
v_isShared_3281_ = v_isSharedCheck_3285_;
goto v_resetjp_3279_;
}
else
{
lean_inc(v_a_3278_);
lean_dec(v___x_3277_);
v___x_3280_ = lean_box(0);
v_isShared_3281_ = v_isSharedCheck_3285_;
goto v_resetjp_3279_;
}
v_resetjp_3279_:
{
lean_object* v___x_3283_; 
if (v_isShared_3281_ == 0)
{
v___x_3283_ = v___x_3280_;
goto v_reusejp_3282_;
}
else
{
lean_object* v_reuseFailAlloc_3284_; 
v_reuseFailAlloc_3284_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3284_, 0, v_a_3278_);
v___x_3283_ = v_reuseFailAlloc_3284_;
goto v_reusejp_3282_;
}
v_reusejp_3282_:
{
return v___x_3283_;
}
}
}
}
else
{
lean_object* v_val_3286_; 
lean_dec_ref(v___y_3258_);
lean_dec(v_cFileName_x3f_3150_);
v_val_3286_ = lean_ctor_get(v_a_3267_, 0);
lean_inc(v_val_3286_);
v___y_3202_ = v_mainModuleName_3263_;
v___y_3203_ = v_a_3267_;
v___y_3204_ = v_val_3286_;
goto v___jp_3201_;
}
}
else
{
lean_object* v_val_3287_; uint32_t v___x_3288_; lean_object* v___x_3289_; lean_object* v___x_3291_; 
lean_dec(v_mainModuleName_3263_);
lean_dec_ref(v___y_3258_);
lean_dec(v_bcFileName_x3f_3151_);
lean_dec(v_cFileName_x3f_3150_);
v_val_3287_ = lean_ctor_get(v_a_3267_, 0);
lean_inc(v_val_3287_);
lean_dec_ref_known(v_a_3267_, 1);
v___x_3288_ = lean_eval_main(v_val_3287_, v___x_3200_, v___y_3262_);
lean_dec(v___y_3262_);
lean_dec_ref(v___x_3200_);
lean_dec(v_val_3287_);
v___x_3289_ = lean_box_uint32(v___x_3288_);
if (v_isShared_3270_ == 0)
{
lean_ctor_set(v___x_3269_, 0, v___x_3289_);
v___x_3291_ = v___x_3269_;
goto v_reusejp_3290_;
}
else
{
lean_object* v_reuseFailAlloc_3292_; 
v_reuseFailAlloc_3292_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3292_, 0, v___x_3289_);
v___x_3291_ = v_reuseFailAlloc_3292_;
goto v_reusejp_3290_;
}
v_reusejp_3290_:
{
return v___x_3291_;
}
}
}
else
{
lean_del_object(v___x_3269_);
lean_dec(v_mainModuleName_3263_);
lean_dec(v___y_3262_);
lean_dec_ref(v___y_3258_);
lean_dec_ref(v___x_3200_);
lean_dec(v_bcFileName_x3f_3151_);
lean_dec(v_cFileName_x3f_3150_);
v___y_3181_ = v_a_3267_;
goto v___jp_3180_;
}
}
}
else
{
lean_object* v_a_3294_; lean_object* v___x_3296_; uint8_t v_isShared_3297_; uint8_t v_isSharedCheck_3301_; 
lean_dec(v_mainModuleName_3263_);
lean_dec(v___y_3262_);
lean_dec_ref(v___y_3258_);
lean_dec_ref(v___x_3200_);
lean_dec(v_bcFileName_x3f_3151_);
lean_dec(v_cFileName_x3f_3150_);
v_a_3294_ = lean_ctor_get(v___x_3266_, 0);
v_isSharedCheck_3301_ = !lean_is_exclusive(v___x_3266_);
if (v_isSharedCheck_3301_ == 0)
{
v___x_3296_ = v___x_3266_;
v_isShared_3297_ = v_isSharedCheck_3301_;
goto v_resetjp_3295_;
}
else
{
lean_inc(v_a_3294_);
lean_dec(v___x_3266_);
v___x_3296_ = lean_box(0);
v_isShared_3297_ = v_isSharedCheck_3301_;
goto v_resetjp_3295_;
}
v_resetjp_3295_:
{
lean_object* v___x_3299_; 
if (v_isShared_3297_ == 0)
{
v___x_3299_ = v___x_3296_;
goto v_reusejp_3298_;
}
else
{
lean_object* v_reuseFailAlloc_3300_; 
v_reuseFailAlloc_3300_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3300_, 0, v_a_3294_);
v___x_3299_ = v_reuseFailAlloc_3300_;
goto v_reusejp_3298_;
}
v_reusejp_3298_:
{
return v___x_3299_;
}
}
}
}
v___jp_3302_:
{
if (lean_obj_tag(v_setupFileName_x3f_3147_) == 0)
{
lean_object* v___x_3308_; 
v___x_3308_ = lean_box(0);
if (lean_obj_tag(v___y_3304_) == 1)
{
lean_object* v_val_3309_; lean_object* v___x_3310_; 
v_val_3309_ = lean_ctor_get(v___y_3304_, 0);
lean_inc(v_val_3309_);
lean_dec_ref_known(v___y_3304_, 1);
v___x_3310_ = l_Lean_moduleNameOfFileName(v_val_3309_, v_rootDir_x3f_3146_);
if (lean_obj_tag(v___x_3310_) == 0)
{
lean_object* v_a_3311_; 
v_a_3311_ = lean_ctor_get(v___x_3310_, 0);
lean_inc(v_a_3311_);
lean_dec_ref_known(v___x_3310_, 1);
v___y_3258_ = v___y_3303_;
v___y_3259_ = v_contents_3307_;
v___y_3260_ = v___x_3308_;
v___y_3261_ = v___y_3305_;
v___y_3262_ = v___y_3306_;
v_mainModuleName_3263_ = v_a_3311_;
goto v___jp_3257_;
}
else
{
if (lean_obj_tag(v_oleanFileName_x3f_3148_) == 0)
{
if (lean_obj_tag(v_cFileName_x3f_3150_) == 0)
{
lean_object* v___x_3312_; 
lean_dec_ref_known(v___x_3310_, 1);
v___x_3312_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__7));
v___y_3258_ = v___y_3303_;
v___y_3259_ = v_contents_3307_;
v___y_3260_ = v___x_3308_;
v___y_3261_ = v___y_3305_;
v___y_3262_ = v___y_3306_;
v_mainModuleName_3263_ = v___x_3312_;
goto v___jp_3257_;
}
else
{
lean_object* v_a_3313_; lean_object* v___x_3315_; uint8_t v_isShared_3316_; uint8_t v_isSharedCheck_3320_; 
lean_dec_ref_known(v_cFileName_x3f_3150_, 1);
lean_dec_ref(v_contents_3307_);
lean_dec(v___y_3306_);
lean_dec_ref(v___y_3305_);
lean_dec_ref(v___y_3303_);
lean_dec_ref(v___x_3200_);
lean_dec(v_incrHeaderSaveFileName_x3f_3158_);
lean_dec(v_incrLoadFileName_x3f_3157_);
lean_dec(v_incrSaveFileName_x3f_3156_);
lean_dec_ref(v_errorOnKinds_3153_);
lean_dec(v_bcFileName_x3f_3151_);
lean_dec(v_ileanFileName_x3f_3149_);
v_a_3313_ = lean_ctor_get(v___x_3310_, 0);
v_isSharedCheck_3320_ = !lean_is_exclusive(v___x_3310_);
if (v_isSharedCheck_3320_ == 0)
{
v___x_3315_ = v___x_3310_;
v_isShared_3316_ = v_isSharedCheck_3320_;
goto v_resetjp_3314_;
}
else
{
lean_inc(v_a_3313_);
lean_dec(v___x_3310_);
v___x_3315_ = lean_box(0);
v_isShared_3316_ = v_isSharedCheck_3320_;
goto v_resetjp_3314_;
}
v_resetjp_3314_:
{
lean_object* v___x_3318_; 
if (v_isShared_3316_ == 0)
{
v___x_3318_ = v___x_3315_;
goto v_reusejp_3317_;
}
else
{
lean_object* v_reuseFailAlloc_3319_; 
v_reuseFailAlloc_3319_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3319_, 0, v_a_3313_);
v___x_3318_ = v_reuseFailAlloc_3319_;
goto v_reusejp_3317_;
}
v_reusejp_3317_:
{
return v___x_3318_;
}
}
}
}
else
{
lean_object* v_a_3321_; lean_object* v___x_3323_; uint8_t v_isShared_3324_; uint8_t v_isSharedCheck_3328_; 
lean_dec_ref_known(v_oleanFileName_x3f_3148_, 1);
lean_dec_ref(v_contents_3307_);
lean_dec(v___y_3306_);
lean_dec_ref(v___y_3305_);
lean_dec_ref(v___y_3303_);
lean_dec_ref(v___x_3200_);
lean_dec(v_incrHeaderSaveFileName_x3f_3158_);
lean_dec(v_incrLoadFileName_x3f_3157_);
lean_dec(v_incrSaveFileName_x3f_3156_);
lean_dec_ref(v_errorOnKinds_3153_);
lean_dec(v_bcFileName_x3f_3151_);
lean_dec(v_cFileName_x3f_3150_);
lean_dec(v_ileanFileName_x3f_3149_);
v_a_3321_ = lean_ctor_get(v___x_3310_, 0);
v_isSharedCheck_3328_ = !lean_is_exclusive(v___x_3310_);
if (v_isSharedCheck_3328_ == 0)
{
v___x_3323_ = v___x_3310_;
v_isShared_3324_ = v_isSharedCheck_3328_;
goto v_resetjp_3322_;
}
else
{
lean_inc(v_a_3321_);
lean_dec(v___x_3310_);
v___x_3323_ = lean_box(0);
v_isShared_3324_ = v_isSharedCheck_3328_;
goto v_resetjp_3322_;
}
v_resetjp_3322_:
{
lean_object* v___x_3326_; 
if (v_isShared_3324_ == 0)
{
v___x_3326_ = v___x_3323_;
goto v_reusejp_3325_;
}
else
{
lean_object* v_reuseFailAlloc_3327_; 
v_reuseFailAlloc_3327_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3327_, 0, v_a_3321_);
v___x_3326_ = v_reuseFailAlloc_3327_;
goto v_reusejp_3325_;
}
v_reusejp_3325_:
{
return v___x_3326_;
}
}
}
}
}
else
{
lean_object* v___x_3329_; 
lean_dec(v___y_3304_);
lean_dec(v_rootDir_x3f_3146_);
v___x_3329_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__7));
v___y_3258_ = v___y_3303_;
v___y_3259_ = v_contents_3307_;
v___y_3260_ = v___x_3308_;
v___y_3261_ = v___y_3305_;
v___y_3262_ = v___y_3306_;
v_mainModuleName_3263_ = v___x_3329_;
goto v___jp_3257_;
}
}
else
{
lean_object* v_val_3330_; lean_object* v___x_3332_; uint8_t v_isShared_3333_; uint8_t v_isSharedCheck_3348_; 
lean_dec(v___y_3304_);
lean_dec(v_rootDir_x3f_3146_);
v_val_3330_ = lean_ctor_get(v_setupFileName_x3f_3147_, 0);
v_isSharedCheck_3348_ = !lean_is_exclusive(v_setupFileName_x3f_3147_);
if (v_isSharedCheck_3348_ == 0)
{
v___x_3332_ = v_setupFileName_x3f_3147_;
v_isShared_3333_ = v_isSharedCheck_3348_;
goto v_resetjp_3331_;
}
else
{
lean_inc(v_val_3330_);
lean_dec(v_setupFileName_x3f_3147_);
v___x_3332_ = lean_box(0);
v_isShared_3333_ = v_isSharedCheck_3348_;
goto v_resetjp_3331_;
}
v_resetjp_3331_:
{
lean_object* v___x_3334_; 
v___x_3334_ = l_Lean_ModuleSetup_load(v_val_3330_);
lean_dec(v_val_3330_);
if (lean_obj_tag(v___x_3334_) == 0)
{
lean_object* v_a_3335_; lean_object* v_name_3336_; lean_object* v___x_3338_; 
v_a_3335_ = lean_ctor_get(v___x_3334_, 0);
lean_inc(v_a_3335_);
lean_dec_ref_known(v___x_3334_, 1);
v_name_3336_ = lean_ctor_get(v_a_3335_, 0);
lean_inc(v_name_3336_);
if (v_isShared_3333_ == 0)
{
lean_ctor_set(v___x_3332_, 0, v_a_3335_);
v___x_3338_ = v___x_3332_;
goto v_reusejp_3337_;
}
else
{
lean_object* v_reuseFailAlloc_3339_; 
v_reuseFailAlloc_3339_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3339_, 0, v_a_3335_);
v___x_3338_ = v_reuseFailAlloc_3339_;
goto v_reusejp_3337_;
}
v_reusejp_3337_:
{
v___y_3258_ = v___y_3303_;
v___y_3259_ = v_contents_3307_;
v___y_3260_ = v___x_3338_;
v___y_3261_ = v___y_3305_;
v___y_3262_ = v___y_3306_;
v_mainModuleName_3263_ = v_name_3336_;
goto v___jp_3257_;
}
}
else
{
lean_object* v_a_3340_; lean_object* v___x_3342_; uint8_t v_isShared_3343_; uint8_t v_isSharedCheck_3347_; 
lean_del_object(v___x_3332_);
lean_dec_ref(v_contents_3307_);
lean_dec(v___y_3306_);
lean_dec_ref(v___y_3305_);
lean_dec_ref(v___y_3303_);
lean_dec_ref(v___x_3200_);
lean_dec(v_incrHeaderSaveFileName_x3f_3158_);
lean_dec(v_incrLoadFileName_x3f_3157_);
lean_dec(v_incrSaveFileName_x3f_3156_);
lean_dec_ref(v_errorOnKinds_3153_);
lean_dec(v_bcFileName_x3f_3151_);
lean_dec(v_cFileName_x3f_3150_);
lean_dec(v_ileanFileName_x3f_3149_);
lean_dec(v_oleanFileName_x3f_3148_);
v_a_3340_ = lean_ctor_get(v___x_3334_, 0);
v_isSharedCheck_3347_ = !lean_is_exclusive(v___x_3334_);
if (v_isSharedCheck_3347_ == 0)
{
v___x_3342_ = v___x_3334_;
v_isShared_3343_ = v_isSharedCheck_3347_;
goto v_resetjp_3341_;
}
else
{
lean_inc(v_a_3340_);
lean_dec(v___x_3334_);
v___x_3342_ = lean_box(0);
v_isShared_3343_ = v_isSharedCheck_3347_;
goto v_resetjp_3341_;
}
v_resetjp_3341_:
{
lean_object* v___x_3345_; 
if (v_isShared_3343_ == 0)
{
v___x_3345_ = v___x_3342_;
goto v_reusejp_3344_;
}
else
{
lean_object* v_reuseFailAlloc_3346_; 
v_reuseFailAlloc_3346_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3346_, 0, v_a_3340_);
v___x_3345_ = v_reuseFailAlloc_3346_;
goto v_reusejp_3344_;
}
v_reusejp_3344_:
{
return v___x_3345_;
}
}
}
}
}
}
v___jp_3349_:
{
lean_object* v___x_3359_; lean_object* v___x_3360_; lean_object* v___x_3361_; lean_object* v___x_3362_; lean_object* v___x_3363_; lean_object* v___x_3364_; uint8_t v___x_3365_; 
v___x_3359_ = lean_nat_add(v_startInclusive_3356_, v___y_3358_);
lean_dec(v___y_3358_);
lean_inc(v___x_3359_);
lean_inc_ref(v_str_3355_);
v___x_3360_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3360_, 0, v_str_3355_);
lean_ctor_set(v___x_3360_, 1, v_startInclusive_3356_);
lean_ctor_set(v___x_3360_, 2, v___x_3359_);
v___x_3361_ = l_String_Slice_trimAscii(v___x_3360_);
v___x_3362_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__8));
v___x_3363_ = lean_unsigned_to_nat(5u);
v___x_3364_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3364_, 0, v___x_3362_);
lean_ctor_set(v___x_3364_, 1, v___y_3351_);
lean_ctor_set(v___x_3364_, 2, v___x_3363_);
v___x_3365_ = l_String_Slice_beq(v___x_3361_, v___x_3364_);
lean_dec_ref_known(v___x_3364_, 3);
if (v___x_3365_ == 0)
{
lean_object* v___x_3366_; lean_object* v___x_3367_; lean_object* v___x_3368_; lean_object* v___x_3369_; lean_object* v___x_3370_; lean_object* v___x_3371_; 
lean_dec(v___x_3359_);
lean_dec(v_endExclusive_3357_);
lean_dec_ref(v_str_3355_);
lean_dec(v___y_3354_);
lean_dec_ref(v___y_3353_);
lean_dec(v___y_3352_);
lean_dec_ref(v___y_3350_);
lean_dec_ref(v___x_3200_);
lean_dec(v_incrHeaderSaveFileName_x3f_3158_);
lean_dec(v_incrLoadFileName_x3f_3157_);
lean_dec(v_incrSaveFileName_x3f_3156_);
lean_dec_ref(v_errorOnKinds_3153_);
lean_dec(v_bcFileName_x3f_3151_);
lean_dec(v_cFileName_x3f_3150_);
lean_dec(v_ileanFileName_x3f_3149_);
lean_dec(v_oleanFileName_x3f_3148_);
lean_dec(v_setupFileName_x3f_3147_);
lean_dec(v_rootDir_x3f_3146_);
v___x_3366_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__9));
v___x_3367_ = l_String_Slice_toString(v___x_3361_);
lean_dec_ref(v___x_3361_);
v___x_3368_ = lean_string_append(v___x_3366_, v___x_3367_);
lean_dec_ref(v___x_3367_);
v___x_3369_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_ShellOptions_process_throwExpectedNumeric___closed__1));
v___x_3370_ = lean_string_append(v___x_3368_, v___x_3369_);
v___x_3371_ = l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__0(v___x_3370_);
if (lean_obj_tag(v___x_3371_) == 0)
{
lean_object* v___x_3373_; uint8_t v_isShared_3374_; uint8_t v_isSharedCheck_3379_; 
v_isSharedCheck_3379_ = !lean_is_exclusive(v___x_3371_);
if (v_isSharedCheck_3379_ == 0)
{
lean_object* v_unused_3380_; 
v_unused_3380_ = lean_ctor_get(v___x_3371_, 0);
lean_dec(v_unused_3380_);
v___x_3373_ = v___x_3371_;
v_isShared_3374_ = v_isSharedCheck_3379_;
goto v_resetjp_3372_;
}
else
{
lean_dec(v___x_3371_);
v___x_3373_ = lean_box(0);
v_isShared_3374_ = v_isSharedCheck_3379_;
goto v_resetjp_3372_;
}
v_resetjp_3372_:
{
lean_object* v___x_3375_; lean_object* v___x_3377_; 
v___x_3375_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
if (v_isShared_3374_ == 0)
{
lean_ctor_set(v___x_3373_, 0, v___x_3375_);
v___x_3377_ = v___x_3373_;
goto v_reusejp_3376_;
}
else
{
lean_object* v_reuseFailAlloc_3378_; 
v_reuseFailAlloc_3378_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3378_, 0, v___x_3375_);
v___x_3377_ = v_reuseFailAlloc_3378_;
goto v_reusejp_3376_;
}
v_reusejp_3376_:
{
return v___x_3377_;
}
}
}
else
{
lean_object* v_a_3381_; lean_object* v___x_3383_; uint8_t v_isShared_3384_; uint8_t v_isSharedCheck_3388_; 
v_a_3381_ = lean_ctor_get(v___x_3371_, 0);
v_isSharedCheck_3388_ = !lean_is_exclusive(v___x_3371_);
if (v_isSharedCheck_3388_ == 0)
{
v___x_3383_ = v___x_3371_;
v_isShared_3384_ = v_isSharedCheck_3388_;
goto v_resetjp_3382_;
}
else
{
lean_inc(v_a_3381_);
lean_dec(v___x_3371_);
v___x_3383_ = lean_box(0);
v_isShared_3384_ = v_isSharedCheck_3388_;
goto v_resetjp_3382_;
}
v_resetjp_3382_:
{
lean_object* v___x_3386_; 
if (v_isShared_3384_ == 0)
{
v___x_3386_ = v___x_3383_;
goto v_reusejp_3385_;
}
else
{
lean_object* v_reuseFailAlloc_3387_; 
v_reuseFailAlloc_3387_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3387_, 0, v_a_3381_);
v___x_3386_ = v_reuseFailAlloc_3387_;
goto v_reusejp_3385_;
}
v_reusejp_3385_:
{
return v___x_3386_;
}
}
}
}
else
{
lean_object* v___x_3389_; 
lean_dec_ref(v___x_3361_);
v___x_3389_ = lean_string_utf8_extract_fast(v_str_3355_, v___x_3359_, v_endExclusive_3357_);
lean_dec(v_endExclusive_3357_);
lean_dec(v___x_3359_);
lean_dec_ref(v_str_3355_);
v___y_3303_ = v___y_3350_;
v___y_3304_ = v___y_3352_;
v___y_3305_ = v___y_3353_;
v___y_3306_ = v___y_3354_;
v_contents_3307_ = v___x_3389_;
goto v___jp_3302_;
}
}
v___jp_3390_:
{
if (lean_obj_tag(v___y_3394_) == 0)
{
lean_object* v_a_3395_; lean_object* v___x_3396_; lean_object* v___x_3397_; lean_object* v___x_3398_; 
v_a_3395_ = lean_ctor_get(v___y_3394_, 0);
lean_inc(v_a_3395_);
lean_dec_ref_known(v___y_3394_, 1);
v___x_3396_ = lean_unsigned_to_nat(0u);
v___x_3397_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shortVersionString___closed__0));
v___x_3398_ = l___private_Init_Data_String_Lossy_0__String_fromUTF8Lossy_go(v_a_3395_, v___x_3396_, v___x_3397_);
lean_dec(v_a_3395_);
if (v_onlyDeps_3142_ == 0)
{
if (v_onlySrcDeps_3143_ == 0)
{
lean_object* v___x_3399_; 
lean_inc_ref(v___x_3398_);
v___x_3399_ = l_String_dropPrefix_x3f___at___00__private_Lean_Shell_0__Lean_shellMain_spec__2___redArg(v___x_3398_);
if (lean_obj_tag(v___x_3399_) == 1)
{
lean_object* v_val_3400_; lean_object* v___f_3401_; lean_object* v___f_3402_; lean_object* v___f_3403_; lean_object* v___x_3404_; lean_object* v___x_3405_; 
lean_dec_ref(v___x_3398_);
v_val_3400_ = lean_ctor_get(v___x_3399_, 0);
lean_inc(v_val_3400_);
lean_dec_ref_known(v___x_3399_, 1);
v___f_3401_ = lean_ctor_get(v_val_3400_, 0);
lean_inc_ref(v___f_3401_);
v___f_3402_ = lean_ctor_get(v_val_3400_, 1);
lean_inc(v___f_3402_);
v___f_3403_ = lean_ctor_get(v_val_3400_, 2);
lean_inc(v___f_3403_);
lean_dec(v_val_3400_);
v___x_3404_ = lean_box(0);
v___x_3405_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___flat___redArg(v___f_3401_, v___f_3402_, v___f_3403_, v___x_3396_, v___x_3404_);
if (lean_obj_tag(v___x_3405_) == 0)
{
lean_object* v___x_3406_; 
v___x_3406_ = lean_nat_sub(v___f_3403_, v___f_3402_);
lean_inc_ref(v___y_3393_);
v___y_3350_ = v___y_3393_;
v___y_3351_ = v___x_3396_;
v___y_3352_ = v___y_3392_;
v___y_3353_ = v___y_3393_;
v___y_3354_ = v___y_3391_;
v_str_3355_ = v___f_3401_;
v_startInclusive_3356_ = v___f_3402_;
v_endExclusive_3357_ = v___f_3403_;
v___y_3358_ = v___x_3406_;
goto v___jp_3349_;
}
else
{
lean_object* v_val_3407_; 
v_val_3407_ = lean_ctor_get(v___x_3405_, 0);
lean_inc(v_val_3407_);
lean_dec_ref_known(v___x_3405_, 1);
lean_inc_ref(v___y_3393_);
v___y_3350_ = v___y_3393_;
v___y_3351_ = v___x_3396_;
v___y_3352_ = v___y_3392_;
v___y_3353_ = v___y_3393_;
v___y_3354_ = v___y_3391_;
v_str_3355_ = v___f_3401_;
v_startInclusive_3356_ = v___f_3402_;
v_endExclusive_3357_ = v___f_3403_;
v___y_3358_ = v_val_3407_;
goto v___jp_3349_;
}
}
else
{
lean_dec(v___x_3399_);
lean_inc_ref(v___y_3393_);
v___y_3303_ = v___y_3393_;
v___y_3304_ = v___y_3392_;
v___y_3305_ = v___y_3393_;
v___y_3306_ = v___y_3391_;
v_contents_3307_ = v___x_3398_;
goto v___jp_3302_;
}
}
else
{
lean_object* v___x_3408_; lean_object* v___x_3409_; 
lean_dec(v___y_3392_);
lean_dec(v___y_3391_);
lean_dec_ref(v___x_3200_);
lean_dec(v_incrHeaderSaveFileName_x3f_3158_);
lean_dec(v_incrLoadFileName_x3f_3157_);
lean_dec(v_incrSaveFileName_x3f_3156_);
lean_dec_ref(v_errorOnKinds_3153_);
lean_dec(v_bcFileName_x3f_3151_);
lean_dec(v_cFileName_x3f_3150_);
lean_dec(v_ileanFileName_x3f_3149_);
lean_dec(v_oleanFileName_x3f_3148_);
lean_dec(v_setupFileName_x3f_3147_);
lean_dec(v_rootDir_x3f_3146_);
v___x_3408_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3408_, 0, v___y_3393_);
v___x_3409_ = l_Lean_Elab_printImportSrcs(v___x_3398_, v___x_3408_);
if (lean_obj_tag(v___x_3409_) == 0)
{
lean_object* v___x_3411_; uint8_t v_isShared_3412_; uint8_t v_isSharedCheck_3417_; 
v_isSharedCheck_3417_ = !lean_is_exclusive(v___x_3409_);
if (v_isSharedCheck_3417_ == 0)
{
lean_object* v_unused_3418_; 
v_unused_3418_ = lean_ctor_get(v___x_3409_, 0);
lean_dec(v_unused_3418_);
v___x_3411_ = v___x_3409_;
v_isShared_3412_ = v_isSharedCheck_3417_;
goto v_resetjp_3410_;
}
else
{
lean_dec(v___x_3409_);
v___x_3411_ = lean_box(0);
v_isShared_3412_ = v_isSharedCheck_3417_;
goto v_resetjp_3410_;
}
v_resetjp_3410_:
{
lean_object* v___x_3413_; lean_object* v___x_3415_; 
v___x_3413_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
if (v_isShared_3412_ == 0)
{
lean_ctor_set(v___x_3411_, 0, v___x_3413_);
v___x_3415_ = v___x_3411_;
goto v_reusejp_3414_;
}
else
{
lean_object* v_reuseFailAlloc_3416_; 
v_reuseFailAlloc_3416_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3416_, 0, v___x_3413_);
v___x_3415_ = v_reuseFailAlloc_3416_;
goto v_reusejp_3414_;
}
v_reusejp_3414_:
{
return v___x_3415_;
}
}
}
else
{
lean_object* v_a_3419_; lean_object* v___x_3421_; uint8_t v_isShared_3422_; uint8_t v_isSharedCheck_3426_; 
v_a_3419_ = lean_ctor_get(v___x_3409_, 0);
v_isSharedCheck_3426_ = !lean_is_exclusive(v___x_3409_);
if (v_isSharedCheck_3426_ == 0)
{
v___x_3421_ = v___x_3409_;
v_isShared_3422_ = v_isSharedCheck_3426_;
goto v_resetjp_3420_;
}
else
{
lean_inc(v_a_3419_);
lean_dec(v___x_3409_);
v___x_3421_ = lean_box(0);
v_isShared_3422_ = v_isSharedCheck_3426_;
goto v_resetjp_3420_;
}
v_resetjp_3420_:
{
lean_object* v___x_3424_; 
if (v_isShared_3422_ == 0)
{
v___x_3424_ = v___x_3421_;
goto v_reusejp_3423_;
}
else
{
lean_object* v_reuseFailAlloc_3425_; 
v_reuseFailAlloc_3425_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3425_, 0, v_a_3419_);
v___x_3424_ = v_reuseFailAlloc_3425_;
goto v_reusejp_3423_;
}
v_reusejp_3423_:
{
return v___x_3424_;
}
}
}
}
}
else
{
lean_object* v___x_3427_; lean_object* v___x_3428_; 
lean_dec(v___y_3392_);
lean_dec(v___y_3391_);
lean_dec_ref(v___x_3200_);
lean_dec(v_incrHeaderSaveFileName_x3f_3158_);
lean_dec(v_incrLoadFileName_x3f_3157_);
lean_dec(v_incrSaveFileName_x3f_3156_);
lean_dec_ref(v_errorOnKinds_3153_);
lean_dec(v_bcFileName_x3f_3151_);
lean_dec(v_cFileName_x3f_3150_);
lean_dec(v_ileanFileName_x3f_3149_);
lean_dec(v_oleanFileName_x3f_3148_);
lean_dec(v_setupFileName_x3f_3147_);
lean_dec(v_rootDir_x3f_3146_);
v___x_3427_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3427_, 0, v___y_3393_);
v___x_3428_ = l_Lean_Elab_printImports(v___x_3398_, v___x_3427_);
if (lean_obj_tag(v___x_3428_) == 0)
{
lean_object* v___x_3430_; uint8_t v_isShared_3431_; uint8_t v_isSharedCheck_3436_; 
v_isSharedCheck_3436_ = !lean_is_exclusive(v___x_3428_);
if (v_isSharedCheck_3436_ == 0)
{
lean_object* v_unused_3437_; 
v_unused_3437_ = lean_ctor_get(v___x_3428_, 0);
lean_dec(v_unused_3437_);
v___x_3430_ = v___x_3428_;
v_isShared_3431_ = v_isSharedCheck_3436_;
goto v_resetjp_3429_;
}
else
{
lean_dec(v___x_3428_);
v___x_3430_ = lean_box(0);
v_isShared_3431_ = v_isSharedCheck_3436_;
goto v_resetjp_3429_;
}
v_resetjp_3429_:
{
lean_object* v___x_3432_; lean_object* v___x_3434_; 
v___x_3432_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
if (v_isShared_3431_ == 0)
{
lean_ctor_set(v___x_3430_, 0, v___x_3432_);
v___x_3434_ = v___x_3430_;
goto v_reusejp_3433_;
}
else
{
lean_object* v_reuseFailAlloc_3435_; 
v_reuseFailAlloc_3435_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3435_, 0, v___x_3432_);
v___x_3434_ = v_reuseFailAlloc_3435_;
goto v_reusejp_3433_;
}
v_reusejp_3433_:
{
return v___x_3434_;
}
}
}
else
{
lean_object* v_a_3438_; lean_object* v___x_3440_; uint8_t v_isShared_3441_; uint8_t v_isSharedCheck_3445_; 
v_a_3438_ = lean_ctor_get(v___x_3428_, 0);
v_isSharedCheck_3445_ = !lean_is_exclusive(v___x_3428_);
if (v_isSharedCheck_3445_ == 0)
{
v___x_3440_ = v___x_3428_;
v_isShared_3441_ = v_isSharedCheck_3445_;
goto v_resetjp_3439_;
}
else
{
lean_inc(v_a_3438_);
lean_dec(v___x_3428_);
v___x_3440_ = lean_box(0);
v_isShared_3441_ = v_isSharedCheck_3445_;
goto v_resetjp_3439_;
}
v_resetjp_3439_:
{
lean_object* v___x_3443_; 
if (v_isShared_3441_ == 0)
{
v___x_3443_ = v___x_3440_;
goto v_reusejp_3442_;
}
else
{
lean_object* v_reuseFailAlloc_3444_; 
v_reuseFailAlloc_3444_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3444_, 0, v_a_3438_);
v___x_3443_ = v_reuseFailAlloc_3444_;
goto v_reusejp_3442_;
}
v_reusejp_3442_:
{
return v___x_3443_;
}
}
}
}
}
else
{
lean_object* v_a_3446_; lean_object* v___x_3448_; uint8_t v_isShared_3449_; uint8_t v_isSharedCheck_3453_; 
lean_dec_ref(v___y_3393_);
lean_dec(v___y_3392_);
lean_dec(v___y_3391_);
lean_dec_ref(v___x_3200_);
lean_dec(v_incrHeaderSaveFileName_x3f_3158_);
lean_dec(v_incrLoadFileName_x3f_3157_);
lean_dec(v_incrSaveFileName_x3f_3156_);
lean_dec_ref(v_errorOnKinds_3153_);
lean_dec(v_bcFileName_x3f_3151_);
lean_dec(v_cFileName_x3f_3150_);
lean_dec(v_ileanFileName_x3f_3149_);
lean_dec(v_oleanFileName_x3f_3148_);
lean_dec(v_setupFileName_x3f_3147_);
lean_dec(v_rootDir_x3f_3146_);
v_a_3446_ = lean_ctor_get(v___y_3394_, 0);
v_isSharedCheck_3453_ = !lean_is_exclusive(v___y_3394_);
if (v_isSharedCheck_3453_ == 0)
{
v___x_3448_ = v___y_3394_;
v_isShared_3449_ = v_isSharedCheck_3453_;
goto v_resetjp_3447_;
}
else
{
lean_inc(v_a_3446_);
lean_dec(v___y_3394_);
v___x_3448_ = lean_box(0);
v_isShared_3449_ = v_isSharedCheck_3453_;
goto v_resetjp_3447_;
}
v_resetjp_3447_:
{
lean_object* v___x_3451_; 
if (v_isShared_3449_ == 0)
{
v___x_3451_ = v___x_3448_;
goto v_reusejp_3450_;
}
else
{
lean_object* v_reuseFailAlloc_3452_; 
v_reuseFailAlloc_3452_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3452_, 0, v_a_3446_);
v___x_3451_ = v_reuseFailAlloc_3452_;
goto v_reusejp_3450_;
}
v_reusejp_3450_:
{
return v___x_3451_;
}
}
}
}
v___jp_3454_:
{
if (v_useStdin_3141_ == 0)
{
lean_object* v___x_3458_; 
v___x_3458_ = l_IO_FS_readBinFile(v_fileName_3457_);
v___y_3391_ = v___y_3456_;
v___y_3392_ = v___y_3455_;
v___y_3393_ = v_fileName_3457_;
v___y_3394_ = v___x_3458_;
goto v___jp_3390_;
}
else
{
lean_object* v___x_3459_; lean_object* v___x_3460_; 
v___x_3459_ = lean_get_stdin();
v___x_3460_ = l_IO_FS_Stream_readBinToEnd(v___x_3459_);
v___y_3391_ = v___y_3456_;
v___y_3392_ = v___y_3455_;
v___y_3393_ = v_fileName_3457_;
v___y_3394_ = v___x_3460_;
goto v___jp_3390_;
}
}
v___jp_3461_:
{
if (lean_obj_tag(v___y_3462_) == 1)
{
lean_object* v_val_3464_; 
v_val_3464_ = lean_ctor_get(v___y_3462_, 0);
lean_inc(v_val_3464_);
v___y_3455_ = v___y_3462_;
v___y_3456_ = v___y_3463_;
v_fileName_3457_ = v_val_3464_;
goto v___jp_3454_;
}
else
{
if (v_useStdin_3141_ == 0)
{
lean_object* v___x_3465_; lean_object* v___x_3466_; 
lean_dec(v___y_3463_);
lean_dec(v___y_3462_);
lean_dec_ref(v___x_3200_);
lean_dec(v_incrHeaderSaveFileName_x3f_3158_);
lean_dec(v_incrLoadFileName_x3f_3157_);
lean_dec(v_incrSaveFileName_x3f_3156_);
lean_dec_ref(v_errorOnKinds_3153_);
lean_dec(v_bcFileName_x3f_3151_);
lean_dec(v_cFileName_x3f_3150_);
lean_dec(v_ileanFileName_x3f_3149_);
lean_dec(v_oleanFileName_x3f_3148_);
lean_dec(v_setupFileName_x3f_3147_);
lean_dec(v_rootDir_x3f_3146_);
v___x_3465_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__4));
v___x_3466_ = l_IO_eprintln___at___00__private_Lean_Shell_0__Lean_shellMain_spec__0(v___x_3465_);
if (lean_obj_tag(v___x_3466_) == 0)
{
lean_object* v___x_3467_; 
lean_dec_ref_known(v___x_3466_, 1);
v___x_3467_ = l___private_Lean_Shell_0__Lean_displayHelp(v___x_3227_);
if (lean_obj_tag(v___x_3467_) == 0)
{
lean_object* v___x_3469_; uint8_t v_isShared_3470_; uint8_t v_isSharedCheck_3475_; 
v_isSharedCheck_3475_ = !lean_is_exclusive(v___x_3467_);
if (v_isSharedCheck_3475_ == 0)
{
lean_object* v_unused_3476_; 
v_unused_3476_ = lean_ctor_get(v___x_3467_, 0);
lean_dec(v_unused_3476_);
v___x_3469_ = v___x_3467_;
v_isShared_3470_ = v_isSharedCheck_3475_;
goto v_resetjp_3468_;
}
else
{
lean_dec(v___x_3467_);
v___x_3469_ = lean_box(0);
v_isShared_3470_ = v_isSharedCheck_3475_;
goto v_resetjp_3468_;
}
v_resetjp_3468_:
{
lean_object* v___x_3471_; lean_object* v___x_3473_; 
v___x_3471_ = l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1;
if (v_isShared_3470_ == 0)
{
lean_ctor_set(v___x_3469_, 0, v___x_3471_);
v___x_3473_ = v___x_3469_;
goto v_reusejp_3472_;
}
else
{
lean_object* v_reuseFailAlloc_3474_; 
v_reuseFailAlloc_3474_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3474_, 0, v___x_3471_);
v___x_3473_ = v_reuseFailAlloc_3474_;
goto v_reusejp_3472_;
}
v_reusejp_3472_:
{
return v___x_3473_;
}
}
}
else
{
lean_object* v_a_3477_; lean_object* v___x_3479_; uint8_t v_isShared_3480_; uint8_t v_isSharedCheck_3484_; 
v_a_3477_ = lean_ctor_get(v___x_3467_, 0);
v_isSharedCheck_3484_ = !lean_is_exclusive(v___x_3467_);
if (v_isSharedCheck_3484_ == 0)
{
v___x_3479_ = v___x_3467_;
v_isShared_3480_ = v_isSharedCheck_3484_;
goto v_resetjp_3478_;
}
else
{
lean_inc(v_a_3477_);
lean_dec(v___x_3467_);
v___x_3479_ = lean_box(0);
v_isShared_3480_ = v_isSharedCheck_3484_;
goto v_resetjp_3478_;
}
v_resetjp_3478_:
{
lean_object* v___x_3482_; 
if (v_isShared_3480_ == 0)
{
v___x_3482_ = v___x_3479_;
goto v_reusejp_3481_;
}
else
{
lean_object* v_reuseFailAlloc_3483_; 
v_reuseFailAlloc_3483_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3483_, 0, v_a_3477_);
v___x_3482_ = v_reuseFailAlloc_3483_;
goto v_reusejp_3481_;
}
v_reusejp_3481_:
{
return v___x_3482_;
}
}
}
}
else
{
lean_object* v_a_3485_; lean_object* v___x_3487_; uint8_t v_isShared_3488_; uint8_t v_isSharedCheck_3492_; 
v_a_3485_ = lean_ctor_get(v___x_3466_, 0);
v_isSharedCheck_3492_ = !lean_is_exclusive(v___x_3466_);
if (v_isSharedCheck_3492_ == 0)
{
v___x_3487_ = v___x_3466_;
v_isShared_3488_ = v_isSharedCheck_3492_;
goto v_resetjp_3486_;
}
else
{
lean_inc(v_a_3485_);
lean_dec(v___x_3466_);
v___x_3487_ = lean_box(0);
v_isShared_3488_ = v_isSharedCheck_3492_;
goto v_resetjp_3486_;
}
v_resetjp_3486_:
{
lean_object* v___x_3490_; 
if (v_isShared_3488_ == 0)
{
v___x_3490_ = v___x_3487_;
goto v_reusejp_3489_;
}
else
{
lean_object* v_reuseFailAlloc_3491_; 
v_reuseFailAlloc_3491_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3491_, 0, v_a_3485_);
v___x_3490_ = v_reuseFailAlloc_3491_;
goto v_reusejp_3489_;
}
v_reusejp_3489_:
{
return v___x_3490_;
}
}
}
}
else
{
lean_object* v___x_3493_; 
v___x_3493_ = ((lean_object*)(l___private_Lean_Shell_0__Lean_shellMain___closed__10));
v___y_3455_ = v___y_3462_;
v___y_3456_ = v___y_3463_;
v_fileName_3457_ = v___x_3493_;
goto v___jp_3454_;
}
}
}
v___jp_3494_:
{
uint8_t v___x_3498_; 
v___x_3498_ = l_List_isEmpty___redArg(v___y_3497_);
if (v___x_3498_ == 0)
{
lean_dec(v___y_3497_);
lean_dec(v___y_3495_);
lean_dec_ref(v___x_3200_);
lean_dec(v_incrHeaderSaveFileName_x3f_3158_);
lean_dec(v_incrLoadFileName_x3f_3157_);
lean_dec(v_incrSaveFileName_x3f_3156_);
lean_dec_ref(v_errorOnKinds_3153_);
lean_dec(v_bcFileName_x3f_3151_);
lean_dec(v_cFileName_x3f_3150_);
lean_dec(v_ileanFileName_x3f_3149_);
lean_dec(v_oleanFileName_x3f_3148_);
lean_dec(v_setupFileName_x3f_3147_);
lean_dec(v_rootDir_x3f_3146_);
goto v___jp_3228_;
}
else
{
if (v___y_3496_ == 0)
{
v___y_3462_ = v___y_3495_;
v___y_3463_ = v___y_3497_;
goto v___jp_3461_;
}
else
{
lean_dec(v___y_3497_);
lean_dec(v___y_3495_);
lean_dec_ref(v___x_3200_);
lean_dec(v_incrHeaderSaveFileName_x3f_3158_);
lean_dec(v_incrLoadFileName_x3f_3157_);
lean_dec(v_incrSaveFileName_x3f_3156_);
lean_dec_ref(v_errorOnKinds_3153_);
lean_dec(v_bcFileName_x3f_3151_);
lean_dec(v_cFileName_x3f_3150_);
lean_dec(v_ileanFileName_x3f_3149_);
lean_dec(v_oleanFileName_x3f_3148_);
lean_dec(v_setupFileName_x3f_3147_);
lean_dec(v_rootDir_x3f_3146_);
goto v___jp_3228_;
}
}
}
v___jp_3499_:
{
if (v_run_3155_ == 0)
{
v___y_3495_ = v_fst_3501_;
v___y_3496_ = v___y_3500_;
v___y_3497_ = v_snd_3502_;
goto v___jp_3494_;
}
else
{
if (v___y_3500_ == 0)
{
v___y_3462_ = v_fst_3501_;
v___y_3463_ = v_snd_3502_;
goto v___jp_3461_;
}
else
{
v___y_3495_ = v_fst_3501_;
v___y_3496_ = v___y_3500_;
v___y_3497_ = v_snd_3502_;
goto v___jp_3494_;
}
}
}
v___jp_3503_:
{
if (lean_obj_tag(v_args_3133_) == 0)
{
lean_object* v___x_3505_; 
v___x_3505_ = lean_box(0);
v___y_3500_ = v___y_3504_;
v_fst_3501_ = v___x_3505_;
v_snd_3502_ = v_args_3133_;
goto v___jp_3499_;
}
else
{
lean_object* v_head_3506_; lean_object* v_tail_3507_; lean_object* v___x_3508_; 
v_head_3506_ = lean_ctor_get(v_args_3133_, 0);
lean_inc(v_head_3506_);
v_tail_3507_ = lean_ctor_get(v_args_3133_, 1);
lean_inc(v_tail_3507_);
lean_dec_ref_known(v_args_3133_, 2);
v___x_3508_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3508_, 0, v_head_3506_);
v___y_3500_ = v___y_3504_;
v_fst_3501_ = v___x_3508_;
v_snd_3502_ = v_tail_3507_;
goto v___jp_3499_;
}
}
v___jp_3509_:
{
switch(v_component_3140_)
{
case 0:
{
lean_dec_ref(v_forwardedArgs_3139_);
if (v_onlyDeps_3142_ == 0)
{
v___y_3504_ = v_printLibDir_3137_;
goto v___jp_3503_;
}
else
{
if (v_depsJson_3144_ == 0)
{
v___y_3504_ = v_depsJson_3144_;
goto v___jp_3503_;
}
else
{
lean_dec_ref(v___x_3200_);
lean_dec(v_incrHeaderSaveFileName_x3f_3158_);
lean_dec(v_incrLoadFileName_x3f_3157_);
lean_dec(v_incrSaveFileName_x3f_3156_);
lean_dec_ref(v_errorOnKinds_3153_);
lean_dec(v_bcFileName_x3f_3151_);
lean_dec(v_cFileName_x3f_3150_);
lean_dec(v_ileanFileName_x3f_3149_);
lean_dec(v_oleanFileName_x3f_3148_);
lean_dec(v_setupFileName_x3f_3147_);
lean_dec(v_rootDir_x3f_3146_);
if (v_useStdin_3141_ == 0)
{
lean_object* v___x_3510_; 
v___x_3510_ = lean_array_mk(v_args_3133_);
v_fns_3160_ = v___x_3510_;
goto v___jp_3159_;
}
else
{
lean_object* v___x_3511_; lean_object* v___x_3512_; 
lean_dec(v_args_3133_);
v___x_3511_ = lean_get_stdin();
v___x_3512_ = l_IO_FS_Stream_lines(v___x_3511_);
if (lean_obj_tag(v___x_3512_) == 0)
{
lean_object* v_a_3513_; 
v_a_3513_ = lean_ctor_get(v___x_3512_, 0);
lean_inc(v_a_3513_);
lean_dec_ref_known(v___x_3512_, 1);
v_fns_3160_ = v_a_3513_;
goto v___jp_3159_;
}
else
{
lean_object* v_a_3514_; lean_object* v___x_3516_; uint8_t v_isShared_3517_; uint8_t v_isSharedCheck_3521_; 
v_a_3514_ = lean_ctor_get(v___x_3512_, 0);
v_isSharedCheck_3521_ = !lean_is_exclusive(v___x_3512_);
if (v_isSharedCheck_3521_ == 0)
{
v___x_3516_ = v___x_3512_;
v_isShared_3517_ = v_isSharedCheck_3521_;
goto v_resetjp_3515_;
}
else
{
lean_inc(v_a_3514_);
lean_dec(v___x_3512_);
v___x_3516_ = lean_box(0);
v_isShared_3517_ = v_isSharedCheck_3521_;
goto v_resetjp_3515_;
}
v_resetjp_3515_:
{
lean_object* v___x_3519_; 
if (v_isShared_3517_ == 0)
{
v___x_3519_ = v___x_3516_;
goto v_reusejp_3518_;
}
else
{
lean_object* v_reuseFailAlloc_3520_; 
v_reuseFailAlloc_3520_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3520_, 0, v_a_3514_);
v___x_3519_ = v_reuseFailAlloc_3520_;
goto v_reusejp_3518_;
}
v_reusejp_3518_:
{
return v___x_3519_;
}
}
}
}
}
}
}
case 1:
{
lean_object* v___x_3522_; lean_object* v___x_3523_; 
lean_dec_ref(v___x_3200_);
lean_dec(v_incrHeaderSaveFileName_x3f_3158_);
lean_dec(v_incrLoadFileName_x3f_3157_);
lean_dec(v_incrSaveFileName_x3f_3156_);
lean_dec_ref(v_errorOnKinds_3153_);
lean_dec(v_bcFileName_x3f_3151_);
lean_dec(v_cFileName_x3f_3150_);
lean_dec(v_ileanFileName_x3f_3149_);
lean_dec(v_oleanFileName_x3f_3148_);
lean_dec(v_setupFileName_x3f_3147_);
lean_dec(v_rootDir_x3f_3146_);
lean_dec(v_args_3133_);
v___x_3522_ = lean_array_to_list(v_forwardedArgs_3139_);
v___x_3523_ = l_Lean_Server_Watchdog_watchdogMain(v___x_3522_);
return v___x_3523_;
}
default: 
{
lean_object* v___x_3524_; 
lean_dec(v_incrHeaderSaveFileName_x3f_3158_);
lean_dec(v_incrLoadFileName_x3f_3157_);
lean_dec(v_incrSaveFileName_x3f_3156_);
lean_dec_ref(v_errorOnKinds_3153_);
lean_dec(v_bcFileName_x3f_3151_);
lean_dec(v_cFileName_x3f_3150_);
lean_dec(v_ileanFileName_x3f_3149_);
lean_dec(v_oleanFileName_x3f_3148_);
lean_dec(v_setupFileName_x3f_3147_);
lean_dec(v_rootDir_x3f_3146_);
lean_dec_ref(v_forwardedArgs_3139_);
lean_dec(v_args_3133_);
v___x_3524_ = l_Lean_Server_FileWorker_workerMain(v___x_3200_);
return v___x_3524_;
}
}
}
v___jp_3525_:
{
lean_object* v___x_3526_; lean_object* v_timeout_3527_; lean_object* v___x_3528_; uint8_t v___x_3529_; 
v___x_3526_ = l___private_Lean_Shell_0__Lean_timeout;
v_timeout_3527_ = l_Lean_Option_get___at___00__private_Lean_Shell_0__Lean_shellMain_spec__1(v___x_3200_, v___x_3526_);
v___x_3528_ = lean_unsigned_to_nat(0u);
v___x_3529_ = lean_nat_dec_eq(v_timeout_3527_, v___x_3528_);
if (v___x_3529_ == 0)
{
size_t v___x_3530_; size_t v___x_3531_; size_t v___x_3532_; lean_object* v___x_3533_; 
v___x_3530_ = lean_usize_of_nat(v_timeout_3527_);
lean_dec(v_timeout_3527_);
v___x_3531_ = ((size_t)1000ULL);
v___x_3532_ = lean_usize_mul(v___x_3530_, v___x_3531_);
v___x_3533_ = lean_internal_set_max_heartbeat(v___x_3532_);
goto v___jp_3509_;
}
else
{
lean_dec(v_timeout_3527_);
goto v___jp_3509_;
}
}
}
else
{
lean_object* v___x_3543_; 
lean_dec_ref(v_opts_3134_);
lean_dec(v_args_3133_);
v___x_3543_ = l_Lean_getBuildDir();
if (lean_obj_tag(v___x_3543_) == 0)
{
lean_object* v_a_3544_; lean_object* v___x_3545_; 
v_a_3544_ = lean_ctor_get(v___x_3543_, 0);
lean_inc(v_a_3544_);
lean_dec_ref_known(v___x_3543_, 1);
v___x_3545_ = l_Lean_getLibDir(v_a_3544_);
if (lean_obj_tag(v___x_3545_) == 0)
{
lean_object* v_a_3546_; lean_object* v___x_3547_; 
v_a_3546_ = lean_ctor_get(v___x_3545_, 0);
lean_inc(v_a_3546_);
lean_dec_ref_known(v___x_3545_, 1);
v___x_3547_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_shellMain_spec__4(v_a_3546_);
if (lean_obj_tag(v___x_3547_) == 0)
{
lean_object* v___x_3549_; uint8_t v_isShared_3550_; uint8_t v_isSharedCheck_3555_; 
v_isSharedCheck_3555_ = !lean_is_exclusive(v___x_3547_);
if (v_isSharedCheck_3555_ == 0)
{
lean_object* v_unused_3556_; 
v_unused_3556_ = lean_ctor_get(v___x_3547_, 0);
lean_dec(v_unused_3556_);
v___x_3549_ = v___x_3547_;
v_isShared_3550_ = v_isSharedCheck_3555_;
goto v_resetjp_3548_;
}
else
{
lean_dec(v___x_3547_);
v___x_3549_ = lean_box(0);
v_isShared_3550_ = v_isSharedCheck_3555_;
goto v_resetjp_3548_;
}
v_resetjp_3548_:
{
lean_object* v___x_3551_; lean_object* v___x_3553_; 
v___x_3551_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
if (v_isShared_3550_ == 0)
{
lean_ctor_set(v___x_3549_, 0, v___x_3551_);
v___x_3553_ = v___x_3549_;
goto v_reusejp_3552_;
}
else
{
lean_object* v_reuseFailAlloc_3554_; 
v_reuseFailAlloc_3554_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3554_, 0, v___x_3551_);
v___x_3553_ = v_reuseFailAlloc_3554_;
goto v_reusejp_3552_;
}
v_reusejp_3552_:
{
return v___x_3553_;
}
}
}
else
{
lean_object* v_a_3557_; lean_object* v___x_3559_; uint8_t v_isShared_3560_; uint8_t v_isSharedCheck_3564_; 
v_a_3557_ = lean_ctor_get(v___x_3547_, 0);
v_isSharedCheck_3564_ = !lean_is_exclusive(v___x_3547_);
if (v_isSharedCheck_3564_ == 0)
{
v___x_3559_ = v___x_3547_;
v_isShared_3560_ = v_isSharedCheck_3564_;
goto v_resetjp_3558_;
}
else
{
lean_inc(v_a_3557_);
lean_dec(v___x_3547_);
v___x_3559_ = lean_box(0);
v_isShared_3560_ = v_isSharedCheck_3564_;
goto v_resetjp_3558_;
}
v_resetjp_3558_:
{
lean_object* v___x_3562_; 
if (v_isShared_3560_ == 0)
{
v___x_3562_ = v___x_3559_;
goto v_reusejp_3561_;
}
else
{
lean_object* v_reuseFailAlloc_3563_; 
v_reuseFailAlloc_3563_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3563_, 0, v_a_3557_);
v___x_3562_ = v_reuseFailAlloc_3563_;
goto v_reusejp_3561_;
}
v_reusejp_3561_:
{
return v___x_3562_;
}
}
}
}
else
{
lean_object* v_a_3565_; lean_object* v___x_3567_; uint8_t v_isShared_3568_; uint8_t v_isSharedCheck_3572_; 
v_a_3565_ = lean_ctor_get(v___x_3545_, 0);
v_isSharedCheck_3572_ = !lean_is_exclusive(v___x_3545_);
if (v_isSharedCheck_3572_ == 0)
{
v___x_3567_ = v___x_3545_;
v_isShared_3568_ = v_isSharedCheck_3572_;
goto v_resetjp_3566_;
}
else
{
lean_inc(v_a_3565_);
lean_dec(v___x_3545_);
v___x_3567_ = lean_box(0);
v_isShared_3568_ = v_isSharedCheck_3572_;
goto v_resetjp_3566_;
}
v_resetjp_3566_:
{
lean_object* v___x_3570_; 
if (v_isShared_3568_ == 0)
{
v___x_3570_ = v___x_3567_;
goto v_reusejp_3569_;
}
else
{
lean_object* v_reuseFailAlloc_3571_; 
v_reuseFailAlloc_3571_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3571_, 0, v_a_3565_);
v___x_3570_ = v_reuseFailAlloc_3571_;
goto v_reusejp_3569_;
}
v_reusejp_3569_:
{
return v___x_3570_;
}
}
}
}
else
{
lean_object* v_a_3573_; lean_object* v___x_3575_; uint8_t v_isShared_3576_; uint8_t v_isSharedCheck_3580_; 
v_a_3573_ = lean_ctor_get(v___x_3543_, 0);
v_isSharedCheck_3580_ = !lean_is_exclusive(v___x_3543_);
if (v_isSharedCheck_3580_ == 0)
{
v___x_3575_ = v___x_3543_;
v_isShared_3576_ = v_isSharedCheck_3580_;
goto v_resetjp_3574_;
}
else
{
lean_inc(v_a_3573_);
lean_dec(v___x_3543_);
v___x_3575_ = lean_box(0);
v_isShared_3576_ = v_isSharedCheck_3580_;
goto v_resetjp_3574_;
}
v_resetjp_3574_:
{
lean_object* v___x_3578_; 
if (v_isShared_3576_ == 0)
{
v___x_3578_ = v___x_3575_;
goto v_reusejp_3577_;
}
else
{
lean_object* v_reuseFailAlloc_3579_; 
v_reuseFailAlloc_3579_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3579_, 0, v_a_3573_);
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
lean_object* v___x_3581_; 
lean_dec_ref(v_opts_3134_);
lean_dec(v_args_3133_);
v___x_3581_ = l_Lean_getBuildDir();
if (lean_obj_tag(v___x_3581_) == 0)
{
lean_object* v_a_3582_; lean_object* v___x_3583_; 
v_a_3582_ = lean_ctor_get(v___x_3581_, 0);
lean_inc(v_a_3582_);
lean_dec_ref_known(v___x_3581_, 1);
v___x_3583_ = l_IO_println___at___00__private_Lean_Shell_0__Lean_shellMain_spec__4(v_a_3582_);
if (lean_obj_tag(v___x_3583_) == 0)
{
lean_object* v___x_3585_; uint8_t v_isShared_3586_; uint8_t v_isSharedCheck_3591_; 
v_isSharedCheck_3591_ = !lean_is_exclusive(v___x_3583_);
if (v_isSharedCheck_3591_ == 0)
{
lean_object* v_unused_3592_; 
v_unused_3592_ = lean_ctor_get(v___x_3583_, 0);
lean_dec(v_unused_3592_);
v___x_3585_ = v___x_3583_;
v_isShared_3586_ = v_isSharedCheck_3591_;
goto v_resetjp_3584_;
}
else
{
lean_dec(v___x_3583_);
v___x_3585_ = lean_box(0);
v_isShared_3586_ = v_isSharedCheck_3591_;
goto v_resetjp_3584_;
}
v_resetjp_3584_:
{
lean_object* v___x_3587_; lean_object* v___x_3589_; 
v___x_3587_ = l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1;
if (v_isShared_3586_ == 0)
{
lean_ctor_set(v___x_3585_, 0, v___x_3587_);
v___x_3589_ = v___x_3585_;
goto v_reusejp_3588_;
}
else
{
lean_object* v_reuseFailAlloc_3590_; 
v_reuseFailAlloc_3590_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3590_, 0, v___x_3587_);
v___x_3589_ = v_reuseFailAlloc_3590_;
goto v_reusejp_3588_;
}
v_reusejp_3588_:
{
return v___x_3589_;
}
}
}
else
{
lean_object* v_a_3593_; lean_object* v___x_3595_; uint8_t v_isShared_3596_; uint8_t v_isSharedCheck_3600_; 
v_a_3593_ = lean_ctor_get(v___x_3583_, 0);
v_isSharedCheck_3600_ = !lean_is_exclusive(v___x_3583_);
if (v_isSharedCheck_3600_ == 0)
{
v___x_3595_ = v___x_3583_;
v_isShared_3596_ = v_isSharedCheck_3600_;
goto v_resetjp_3594_;
}
else
{
lean_inc(v_a_3593_);
lean_dec(v___x_3583_);
v___x_3595_ = lean_box(0);
v_isShared_3596_ = v_isSharedCheck_3600_;
goto v_resetjp_3594_;
}
v_resetjp_3594_:
{
lean_object* v___x_3598_; 
if (v_isShared_3596_ == 0)
{
v___x_3598_ = v___x_3595_;
goto v_reusejp_3597_;
}
else
{
lean_object* v_reuseFailAlloc_3599_; 
v_reuseFailAlloc_3599_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3599_, 0, v_a_3593_);
v___x_3598_ = v_reuseFailAlloc_3599_;
goto v_reusejp_3597_;
}
v_reusejp_3597_:
{
return v___x_3598_;
}
}
}
}
else
{
lean_object* v_a_3601_; lean_object* v___x_3603_; uint8_t v_isShared_3604_; uint8_t v_isSharedCheck_3608_; 
v_a_3601_ = lean_ctor_get(v___x_3581_, 0);
v_isSharedCheck_3608_ = !lean_is_exclusive(v___x_3581_);
if (v_isSharedCheck_3608_ == 0)
{
v___x_3603_ = v___x_3581_;
v_isShared_3604_ = v_isSharedCheck_3608_;
goto v_resetjp_3602_;
}
else
{
lean_inc(v_a_3601_);
lean_dec(v___x_3581_);
v___x_3603_ = lean_box(0);
v_isShared_3604_ = v_isSharedCheck_3608_;
goto v_resetjp_3602_;
}
v_resetjp_3602_:
{
lean_object* v___x_3606_; 
if (v_isShared_3604_ == 0)
{
v___x_3606_ = v___x_3603_;
goto v_reusejp_3605_;
}
else
{
lean_object* v_reuseFailAlloc_3607_; 
v_reuseFailAlloc_3607_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3607_, 0, v_a_3601_);
v___x_3606_ = v_reuseFailAlloc_3607_;
goto v_reusejp_3605_;
}
v_reusejp_3605_:
{
return v___x_3606_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Shell_0__Lean_shellMain___boxed(lean_object* v_args_3609_, lean_object* v_opts_3610_, lean_object* v_a_3611_){
_start:
{
lean_object* v_res_3612_; 
v_res_3612_ = lean_shell_main(v_args_3609_, v_opts_3610_);
return v_res_3612_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___flat(lean_object* v_str_3613_, lean_object* v_startInclusive_3614_, lean_object* v_endExclusive_3615_, lean_object* v_inst_3616_, lean_object* v_R_3617_, lean_object* v_a_3618_, lean_object* v_b_3619_, lean_object* v_c_3620_){
_start:
{
lean_object* v___x_3621_; 
v___x_3621_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___flat___redArg(v_str_3613_, v_startInclusive_3614_, v_endExclusive_3615_, v_a_3618_, v_b_3619_);
return v___x_3621_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___flat___boxed(lean_object* v_str_3622_, lean_object* v_startInclusive_3623_, lean_object* v_endExclusive_3624_, lean_object* v_inst_3625_, lean_object* v_R_3626_, lean_object* v_a_3627_, lean_object* v_b_3628_, lean_object* v_c_3629_){
_start:
{
lean_object* v_res_3630_; 
v_res_3630_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___flat(v_str_3622_, v_startInclusive_3623_, v_endExclusive_3624_, v_inst_3625_, v_R_3626_, v_a_3627_, v_b_3628_, v_c_3629_);
lean_dec(v_b_3628_);
lean_dec(v_endExclusive_3624_);
lean_dec(v_startInclusive_3623_);
lean_dec_ref(v_str_3622_);
return v_res_3630_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3(lean_object* v_val_3631_, lean_object* v_inst_3632_, lean_object* v_R_3633_, lean_object* v_a_3634_, lean_object* v_b_3635_, lean_object* v_c_3636_){
_start:
{
lean_object* v___f_3637_; lean_object* v___f_3638_; lean_object* v___f_3639_; lean_object* v___x_3640_; 
v___f_3637_ = lean_ctor_get(v_val_3631_, 0);
v___f_3638_ = lean_ctor_get(v_val_3631_, 1);
v___f_3639_ = lean_ctor_get(v_val_3631_, 2);
v___x_3640_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___flat___redArg(v___f_3637_, v___f_3638_, v___f_3639_, v_a_3634_, v_b_3635_);
return v___x_3640_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3___boxed(lean_object* v_val_3641_, lean_object* v_inst_3642_, lean_object* v_R_3643_, lean_object* v_a_3644_, lean_object* v_b_3645_, lean_object* v_c_3646_){
_start:
{
lean_object* v_res_3647_; 
v_res_3647_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Shell_0__Lean_shellMain_spec__3(v_val_3641_, v_inst_3642_, v_R_3643_, v_a_3644_, v_b_3645_, v_c_3646_);
lean_dec(v_b_3645_);
lean_dec_ref(v_val_3641_);
return v_res_3647_;
}
}
lean_object* runtime_initialize_Lean_Elab_Frontend(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_ParseImportsFast(uint8_t builtin);
lean_object* runtime_initialize_Lean_Server_Watchdog(uint8_t builtin);
lean_object* runtime_initialize_Lean_Server_FileWorker(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_EmitC(uint8_t builtin);
lean_object* runtime_initialize_Init_System_Platform(uint8_t builtin);
lean_object* runtime_initialize_Init_Data_String_Lossy(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_Options(uint8_t builtin);
lean_object* runtime_initialize_Std_Async_Process(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Shell(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Elab_Frontend(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_ParseImportsFast(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_Watchdog(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_FileWorker(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_EmitC(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_Data_String_Lossy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_Options(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Std_Async_Process(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l___private_Lean_Shell_0__Lean_shortVersionString = _init_l___private_Lean_Shell_0__Lean_shortVersionString();
lean_mark_persistent(l___private_Lean_Shell_0__Lean_shortVersionString);
l___private_Lean_Shell_0__Lean_versionHeader = _init_l___private_Lean_Shell_0__Lean_versionHeader();
lean_mark_persistent(l___private_Lean_Shell_0__Lean_versionHeader);
l___private_Lean_Shell_0__Lean_featuresString = _init_l___private_Lean_Shell_0__Lean_featuresString();
lean_mark_persistent(l___private_Lean_Shell_0__Lean_featuresString);
res = l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1059550402____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Shell_0__Lean_maxMemory = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Shell_0__Lean_maxMemory);
lean_dec_ref(res);
res = l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_2938679178____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Shell_0__Lean_timeout = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Shell_0__Lean_timeout);
lean_dec_ref(res);
res = l___private_Lean_Shell_0__Lean_initFn_00___x40_Lean_Shell_1321479241____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lean_Shell_0__Lean_verbose = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lean_Shell_0__Lean_verbose);
lean_dec_ref(res);
l___private_Lean_Shell_0__Lean_defaultTrustLevel = _init_l___private_Lean_Shell_0__Lean_defaultTrustLevel();
l___private_Lean_Shell_0__Lean_defaultNumThreads = _init_l___private_Lean_Shell_0__Lean_defaultNumThreads();
l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1 = _init_l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1();
lean_mark_persistent(l___private_Lean_Shell_0__Lean_ShellOptions_process_liftIO___redArg___boxed__const__1);
l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1 = _init_l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1();
lean_mark_persistent(l___private_Lean_Shell_0__Lean_ShellOptions_process___boxed__const__1);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Shell(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Elab_Frontend(uint8_t builtin);
lean_object* initialize_Lean_Elab_ParseImportsFast(uint8_t builtin);
lean_object* initialize_Lean_Server_Watchdog(uint8_t builtin);
lean_object* initialize_Lean_Server_FileWorker(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_EmitC(uint8_t builtin);
lean_object* initialize_Init_System_Platform(uint8_t builtin);
lean_object* initialize_Init_Data_String_Lossy(uint8_t builtin);
lean_object* initialize_Lean_Compiler_Options(uint8_t builtin);
lean_object* initialize_Std_Async_Process(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Shell(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Elab_Frontend(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_ParseImportsFast(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Server_Watchdog(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Server_FileWorker(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_EmitC(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_Data_String_Lossy(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_Options(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Std_Async_Process(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Shell(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Shell(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Shell(builtin);
}
#ifdef __cplusplus
}
#endif
