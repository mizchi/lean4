// Lean compiler output
// Module: Lean.Elab.Frontend
// Imports: import Init.System.Platform public import Lean.Language.Lean public import Lean.Server.References public import Lean.Util.Profiler import Lean.Compiler.Options import Lean.Compiler.InitAttr import Lean.Linter.PersistentLintLog import Lean.Util.ProfilerServer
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
extern lean_object* l_Lean_instInhabitedModuleArtifacts_default;
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_st_ref_get(lean_object*);
extern lean_object* l_Lean_firstFrontendMacroScope;
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Exception_toMessageData(lean_object*);
lean_object* l_Lean_MessageData_toString(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint8_t l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t lean_string_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_ModuleArtifacts_oleanParts(lean_object*);
size_t lean_array_size(lean_object*);
lean_object* lean_compacted_region_read(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_ModuleArtifacts_irParts(lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_Elab_Command_instInhabitedScope_default;
lean_object* l_List_head_x21___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Parser_parseCommand(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_profileit(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_Command_elabCommandTopLevel(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Parser_isTerminalCommand(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_System_FilePath_addExtension(lean_object*, lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lean_instFromJsonModuleArtifacts_fromJson(lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
uint32_t lean_internal_get_hardware_concurrency(lean_object*);
lean_object* lean_uint32_to_nat(uint32_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_io_as_task(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_task_get_own(lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_io_getenv(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_String_Slice_toNat_x3f(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
lean_object* lean_array_uget(lean_object*, size_t);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_load_dynlib(lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* l_Lean_getRegularInitAttrModIdxs(lean_object*);
lean_object* lean_compacted_region_save(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* l_System_FilePath_extension(lean_object*);
lean_object* l_System_FilePath_withExtension(lean_object*, lean_object*);
lean_object* l_Lean_instToJsonModuleArtifacts_toJson(lean_object*);
lean_object* l_Lean_Json_compress(lean_object*);
lean_object* l_IO_FS_writeFile(lean_object*, lean_object*);
lean_object* lean_runtime_forget(lean_object*);
lean_object* l_Lean_Language_SnapshotTask_get___redArg(lean_object*);
lean_object* l_IO_CancelToken_set(lean_object*);
lean_object* l_Lean_Language_Lean_processCommands(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Array_toPArray_x27___redArg(lean_object*);
extern lean_object* l_Lean_NameSet_empty;
extern lean_object* l_Lean_Language_instInhabitedSnapshotTreeTransform_default;
lean_object* l_Lean_Language_Lean_instToSnapshotTreeCommandParsedSnapshot_go(lean_object*, lean_object*);
lean_object* l_Lean_Language_SnapshotTree_getAll(lean_object*);
lean_object* l_Lean_MessageLog_append(lean_object*, lean_object*);
lean_object* l_Lean_runInitAttrsForModules(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Language_Snapshot_transform(lean_object*, lean_object*);
lean_object* l_Lean_Language_SnapshotTask_transformWith___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Linter_recordLints(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Compiler_compiler_postponeCompile;
lean_object* l_Lean_writeModule(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Language_Lean_pushOpt___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Language_Lean_instToSnapshotTreeCommandParsedSnapshot_go___boxed(lean_object*, lean_object*);
lean_object* lean_enable_initializer_execution();
lean_object* l_Lean_Parser_mkInputContext___redArg(lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Elab_Command_mkState(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_LeanOptions_toOptions(lean_object*);
lean_object* l_Lean_Options_mergeBy(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_Elab_HeaderSyntax_isModule(lean_object*);
uint8_t lean_strict_or(uint8_t, uint8_t);
lean_object* l_Lean_Elab_HeaderSyntax_imports(lean_object*, uint8_t);
double lean_float_of_nat(lean_object*);
lean_object* lean_io_mono_nanos_now();
double lean_float_div(double, double);
extern lean_object* l_Lean_trace_profiler_output;
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lean_Firefox_Profile_export(lean_object*, double, lean_object*, lean_object*);
lean_object* l_Lean_Firefox_instToJsonProfile_toJson(lean_object*);
extern lean_object* l_Lean_trace_profiler_serve;
lean_object* l_Lean_Firefox_Profile_serve(lean_object*);
lean_object* l_Lean_Server_findModuleRefs(lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l_Lean_Server_ModuleRefs_toLspModuleRefs(lean_object*);
lean_object* l_Lean_Server_collectImports(lean_object*);
lean_object* l_Lean_Server_instToJsonIlean_toJson(lean_object*);
lean_object* l_Lean_profileitIOUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Environment_displayStats(lean_object*);
lean_object* l_Lean_Language_Lean_truncateToHeader(lean_object*);
extern lean_object* l_Lean_Linter_codeQualityLogExt;
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Language_SnapshotTree_runAndReport(lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Language_Lean_waitForFinalCmdState_x3f(lean_object*);
lean_object* l_List_get_x21Internal___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Language_Lean_foldCmdSnaps_x3f___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Language_Lean_process(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Elab_async;
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Environment_setMainModule(lean_object*, lean_object*);
lean_object* l_Lean_mkPrivateName(lean_object*, lean_object*);
lean_object* l_Lean_Language_SnapshotTask_finished___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Language_Lean_HeaderParsedSnapshot_processedResult(lean_object*);
lean_object* l_Lean_withImporting___redArg(lean_object*);
extern lean_object* l_Lean_internal_cmdlineSnapshots;
lean_object* l_Lean_restrictMetaIfRequested(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setCommandState___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setCommandState___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setCommandState(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setCommandState___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Frontend_runCommandElabM___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "unexpected internal error: "};
static const lean_object* l_Lean_Elab_Frontend_runCommandElabM___redArg___closed__0 = (const lean_object*)&l_Lean_Elab_Frontend_runCommandElabM___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_runCommandElabM___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_runCommandElabM___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_runCommandElabM(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_runCommandElabM___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_elabCommandAtFrontend(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_elabCommandAtFrontend___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_updateCmdPos___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_updateCmdPos___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_updateCmdPos(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_updateCmdPos___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getParserState___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getParserState___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getParserState(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getParserState___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getCommandState___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getCommandState___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getCommandState(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getCommandState___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setParserState___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setParserState___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setParserState(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setParserState___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setMessages___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setMessages___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setMessages(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setMessages___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getInputContext___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getInputContext___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getInputContext(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getInputContext___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommand___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommand___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Elab_Frontend_processCommand___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "parsing"};
static const lean_object* l_Lean_Elab_Frontend_processCommand___closed__0 = (const lean_object*)&l_Lean_Elab_Frontend_processCommand___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommand(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommand___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommands(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommands___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_toSnapshotTree___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__3(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1___closed__0 = (const lean_object*)&l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1___closed__0_value;
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__2(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__0;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__1;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Elab_IO_processCommandsIncrementally___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Elab_IO_processCommandsIncrementally___closed__0 = (const lean_object*)&l_Lean_Elab_IO_processCommandsIncrementally___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Elab_IO_processCommandsIncrementally(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_IO_processCommandsIncrementally___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_IO_processCommands(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_IO_processCommands___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_Lean_Elab_process___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_Elab_process___closed__0 = (const lean_object*)&l_Lean_Elab_process___closed__0_value;
static const lean_ctor_object l_Lean_Elab_process___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Elab_process___closed__0_value),LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lean_Elab_process___closed__1 = (const lean_object*)&l_Lean_Elab_process___closed__1_value;
static const lean_string_object l_Lean_Elab_process___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "<input>"};
static const lean_object* l_Lean_Elab_process___closed__2 = (const lean_object*)&l_Lean_Elab_process___closed__2_value;
LEAN_EXPORT lean_object* l_Lean_Elab_process(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_process___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___lam__1(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4_spec__9___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___lam__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___lam__2(lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*9 + 0, .m_other = 9, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "server"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "private"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ir"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "sig"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "olean"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__6_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8_spec__10(lean_object*);
static const lean_string_object l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 43, .m_capacity = 43, .m_length = 42, .m_data = "Std.Data.DHashMap.Internal.AssocList.Basic"};
static const lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__0 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__0_value;
static const lean_string_object l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DHashMap.Internal.AssocList.get!"};
static const lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__1 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__1_value;
static const lean_string_object l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "key is not present in hash table"};
static const lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__2 = (const lean_object*)&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__2_value;
static lean_once_cell_t l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__3;
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__0_value;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__1;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__2;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4_spec__9(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg___usize(size_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "expected JSON array, got '"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___closed__0 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___closed__0_value;
static const lean_string_object l_Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___closed__1 = (const lean_object*)&l_Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1(lean_object*);
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "deps"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__0_value;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "failed to parse snapshot deps file "};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__1 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__1_value;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__2 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__2_value;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static uint32_t l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__3;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__4;
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "LEAN_IMPORT_WORKERS"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__5 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__5_value;
static lean_once_cell_t l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__6;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave_spec__0(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_setMainModule(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__3(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__9();
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__9___boxed(lean_object*);
static const lean_string_object l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_snap"};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12___closed__0 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12___closed__0_value;
static const lean_ctor_object l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12___closed__0_value),LEAN_SCALAR_PTR_LITERAL(27, 190, 236, 193, 206, 64, 207, 210)}};
static const lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12___closed__1 = (const lean_object*)&l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00Lean_Elab_runFrontend_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00Lean_Elab_runFrontend_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Elab_runFrontend_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Elab_runFrontend_spec__6___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Elab_runFrontend_spec__8_spec__11(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Elab_runFrontend_spec__8_spec__11___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Elab_runFrontend_spec__8(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__2(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, uint32_t, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__5(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__5(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__5___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__7(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__9(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3___closed__0 = (const lean_object*)&l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3___closed__0_value;
static const lean_ctor_object l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3___closed__1 = (const lean_object*)&l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__3___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___lam__0___closed__0 = (const lean_object*)&l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___lam__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___closed__0 = (const lean_object*)&l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4_spec__8___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_Lean_instToSnapshotTreeCommandParsedSnapshot_go___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4_spec__8___closed__0 = (const lean_object*)&l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4_spec__8___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4_spec__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4_spec__8___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4___closed__0 = (const lean_object*)&l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2(lean_object*);
static const lean_closure_object l_Lean_Elab_runFrontend___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_runFrontend___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_runFrontend___closed__0 = (const lean_object*)&l_Lean_Elab_runFrontend___closed__0_value;
static const lean_closure_object l_Lean_Elab_runFrontend___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Elab_runFrontend___lam__1___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Elab_runFrontend___closed__1 = (const lean_object*)&l_Lean_Elab_runFrontend___closed__1_value;
static lean_once_cell_t l_Lean_Elab_runFrontend___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static double l_Lean_Elab_runFrontend___closed__2;
static const lean_string_object l_Lean_Elab_runFrontend___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = ".olean serialization"};
static const lean_object* l_Lean_Elab_runFrontend___closed__3 = (const lean_object*)&l_Lean_Elab_runFrontend___closed__3_value;
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend(lean_object*, lean_object*, lean_object*, lean_object*, uint32_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setCommandState___redArg(lean_object* v_commandState_1_, lean_object* v_a_2_){
_start:
{
lean_object* v___x_4_; lean_object* v_parserState_5_; lean_object* v_cmdPos_6_; lean_object* v_commands_7_; lean_object* v___x_9_; uint8_t v_isShared_10_; uint8_t v_isSharedCheck_17_; 
v___x_4_ = lean_st_ref_take(v_a_2_);
v_parserState_5_ = lean_ctor_get(v___x_4_, 1);
v_cmdPos_6_ = lean_ctor_get(v___x_4_, 2);
v_commands_7_ = lean_ctor_get(v___x_4_, 3);
v_isSharedCheck_17_ = !lean_is_exclusive(v___x_4_);
if (v_isSharedCheck_17_ == 0)
{
lean_object* v_unused_18_; 
v_unused_18_ = lean_ctor_get(v___x_4_, 0);
lean_dec(v_unused_18_);
v___x_9_ = v___x_4_;
v_isShared_10_ = v_isSharedCheck_17_;
goto v_resetjp_8_;
}
else
{
lean_inc(v_commands_7_);
lean_inc(v_cmdPos_6_);
lean_inc(v_parserState_5_);
lean_dec(v___x_4_);
v___x_9_ = lean_box(0);
v_isShared_10_ = v_isSharedCheck_17_;
goto v_resetjp_8_;
}
v_resetjp_8_:
{
lean_object* v___x_11_; lean_object* v___x_13_; 
v___x_11_ = lean_box(0);
if (v_isShared_10_ == 0)
{
lean_ctor_set(v___x_9_, 0, v_commandState_1_);
v___x_13_ = v___x_9_;
goto v_reusejp_12_;
}
else
{
lean_object* v_reuseFailAlloc_16_; 
v_reuseFailAlloc_16_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_16_, 0, v_commandState_1_);
lean_ctor_set(v_reuseFailAlloc_16_, 1, v_parserState_5_);
lean_ctor_set(v_reuseFailAlloc_16_, 2, v_cmdPos_6_);
lean_ctor_set(v_reuseFailAlloc_16_, 3, v_commands_7_);
v___x_13_ = v_reuseFailAlloc_16_;
goto v_reusejp_12_;
}
v_reusejp_12_:
{
lean_object* v___x_14_; lean_object* v___x_15_; 
v___x_14_ = lean_st_ref_put(v_a_2_, v___x_13_);
v___x_15_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_15_, 0, v___x_11_);
return v___x_15_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setCommandState___redArg___boxed(lean_object* v_commandState_19_, lean_object* v_a_20_, lean_object* v_a_21_){
_start:
{
lean_object* v_res_22_; 
v_res_22_ = l_Lean_Elab_Frontend_setCommandState___redArg(v_commandState_19_, v_a_20_);
lean_dec(v_a_20_);
return v_res_22_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setCommandState(lean_object* v_commandState_23_, lean_object* v_a_24_, lean_object* v_a_25_){
_start:
{
lean_object* v___x_27_; 
v___x_27_ = l_Lean_Elab_Frontend_setCommandState___redArg(v_commandState_23_, v_a_25_);
return v___x_27_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setCommandState___boxed(lean_object* v_commandState_28_, lean_object* v_a_29_, lean_object* v_a_30_, lean_object* v_a_31_){
_start:
{
lean_object* v_res_32_; 
v_res_32_ = l_Lean_Elab_Frontend_setCommandState(v_commandState_28_, v_a_29_, v_a_30_);
lean_dec(v_a_30_);
lean_dec_ref(v_a_29_);
return v_res_32_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_runCommandElabM___redArg(lean_object* v_x_34_, lean_object* v_a_35_, lean_object* v_a_36_){
_start:
{
lean_object* v___x_38_; lean_object* v_fileName_39_; lean_object* v_fileMap_40_; lean_object* v_commandState_41_; lean_object* v_cmdPos_42_; lean_object* v___x_43_; lean_object* v___x_44_; lean_object* v___x_45_; lean_object* v___x_46_; lean_object* v___x_47_; uint8_t v___x_48_; uint8_t v___x_49_; lean_object* v___x_50_; lean_object* v___x_51_; lean_object* v___x_52_; 
v___x_38_ = lean_st_ref_get(v_a_36_);
v_fileName_39_ = lean_ctor_get(v_a_35_, 1);
v_fileMap_40_ = lean_ctor_get(v_a_35_, 2);
v_commandState_41_ = lean_ctor_get(v___x_38_, 0);
lean_inc_ref(v_commandState_41_);
v_cmdPos_42_ = lean_ctor_get(v___x_38_, 2);
lean_inc(v_cmdPos_42_);
lean_dec(v___x_38_);
v___x_43_ = lean_unsigned_to_nat(0u);
v___x_44_ = lean_box(0);
v___x_45_ = lean_box(0);
v___x_46_ = l_Lean_firstFrontendMacroScope;
v___x_47_ = lean_box(0);
v___x_48_ = 0;
v___x_49_ = 0;
lean_inc_ref(v_fileMap_40_);
lean_inc_ref(v_fileName_39_);
v___x_50_ = lean_alloc_ctor(0, 10, 2);
lean_ctor_set(v___x_50_, 0, v_fileName_39_);
lean_ctor_set(v___x_50_, 1, v_fileMap_40_);
lean_ctor_set(v___x_50_, 2, v___x_43_);
lean_ctor_set(v___x_50_, 3, v_cmdPos_42_);
lean_ctor_set(v___x_50_, 4, v___x_44_);
lean_ctor_set(v___x_50_, 5, v___x_45_);
lean_ctor_set(v___x_50_, 6, v___x_46_);
lean_ctor_set(v___x_50_, 7, v___x_47_);
lean_ctor_set(v___x_50_, 8, v___x_45_);
lean_ctor_set(v___x_50_, 9, v___x_45_);
lean_ctor_set_uint8(v___x_50_, sizeof(void*)*10, v___x_48_);
lean_ctor_set_uint8(v___x_50_, sizeof(void*)*10 + 1, v___x_49_);
v___x_51_ = lean_st_mk_ref(v_commandState_41_);
lean_inc(v___x_51_);
v___x_52_ = lean_apply_3(v_x_34_, v___x_50_, v___x_51_, lean_box(0));
if (lean_obj_tag(v___x_52_) == 0)
{
lean_object* v_a_53_; lean_object* v___x_54_; lean_object* v___x_55_; lean_object* v___x_57_; uint8_t v_isShared_58_; uint8_t v_isSharedCheck_62_; 
v_a_53_ = lean_ctor_get(v___x_52_, 0);
lean_inc(v_a_53_);
lean_dec_ref_known(v___x_52_, 1);
v___x_54_ = lean_st_ref_get(v___x_51_);
lean_dec(v___x_51_);
v___x_55_ = l_Lean_Elab_Frontend_setCommandState___redArg(v___x_54_, v_a_36_);
v_isSharedCheck_62_ = !lean_is_exclusive(v___x_55_);
if (v_isSharedCheck_62_ == 0)
{
lean_object* v_unused_63_; 
v_unused_63_ = lean_ctor_get(v___x_55_, 0);
lean_dec(v_unused_63_);
v___x_57_ = v___x_55_;
v_isShared_58_ = v_isSharedCheck_62_;
goto v_resetjp_56_;
}
else
{
lean_dec(v___x_55_);
v___x_57_ = lean_box(0);
v_isShared_58_ = v_isSharedCheck_62_;
goto v_resetjp_56_;
}
v_resetjp_56_:
{
lean_object* v___x_60_; 
if (v_isShared_58_ == 0)
{
lean_ctor_set(v___x_57_, 0, v_a_53_);
v___x_60_ = v___x_57_;
goto v_reusejp_59_;
}
else
{
lean_object* v_reuseFailAlloc_61_; 
v_reuseFailAlloc_61_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_61_, 0, v_a_53_);
v___x_60_ = v_reuseFailAlloc_61_;
goto v_reusejp_59_;
}
v_reusejp_59_:
{
return v___x_60_;
}
}
}
else
{
lean_object* v_a_64_; lean_object* v___x_66_; uint8_t v_isShared_67_; uint8_t v_isSharedCheck_76_; 
lean_dec(v___x_51_);
v_a_64_ = lean_ctor_get(v___x_52_, 0);
v_isSharedCheck_76_ = !lean_is_exclusive(v___x_52_);
if (v_isSharedCheck_76_ == 0)
{
v___x_66_ = v___x_52_;
v_isShared_67_ = v_isSharedCheck_76_;
goto v_resetjp_65_;
}
else
{
lean_inc(v_a_64_);
lean_dec(v___x_52_);
v___x_66_ = lean_box(0);
v_isShared_67_ = v_isSharedCheck_76_;
goto v_resetjp_65_;
}
v_resetjp_65_:
{
lean_object* v___x_68_; lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; lean_object* v___x_74_; 
v___x_68_ = l_Lean_Exception_toMessageData(v_a_64_);
v___x_69_ = l_Lean_MessageData_toString(v___x_68_);
v___x_70_ = ((lean_object*)(l_Lean_Elab_Frontend_runCommandElabM___redArg___closed__0));
v___x_71_ = lean_string_append(v___x_70_, v___x_69_);
lean_dec_ref(v___x_69_);
v___x_72_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_72_, 0, v___x_71_);
if (v_isShared_67_ == 0)
{
lean_ctor_set(v___x_66_, 0, v___x_72_);
v___x_74_ = v___x_66_;
goto v_reusejp_73_;
}
else
{
lean_object* v_reuseFailAlloc_75_; 
v_reuseFailAlloc_75_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_75_, 0, v___x_72_);
v___x_74_ = v_reuseFailAlloc_75_;
goto v_reusejp_73_;
}
v_reusejp_73_:
{
return v___x_74_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_runCommandElabM___redArg___boxed(lean_object* v_x_77_, lean_object* v_a_78_, lean_object* v_a_79_, lean_object* v_a_80_){
_start:
{
lean_object* v_res_81_; 
v_res_81_ = l_Lean_Elab_Frontend_runCommandElabM___redArg(v_x_77_, v_a_78_, v_a_79_);
lean_dec(v_a_79_);
lean_dec_ref(v_a_78_);
return v_res_81_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_runCommandElabM(lean_object* v_00_u03b1_82_, lean_object* v_x_83_, lean_object* v_a_84_, lean_object* v_a_85_){
_start:
{
lean_object* v___x_87_; lean_object* v_fileName_88_; lean_object* v_fileMap_89_; lean_object* v_commandState_90_; lean_object* v_cmdPos_91_; lean_object* v___x_92_; lean_object* v___x_93_; lean_object* v___x_94_; lean_object* v___x_95_; lean_object* v___x_96_; uint8_t v___x_97_; uint8_t v___x_98_; lean_object* v___x_99_; lean_object* v___x_100_; lean_object* v___x_101_; 
v___x_87_ = lean_st_ref_get(v_a_85_);
v_fileName_88_ = lean_ctor_get(v_a_84_, 1);
v_fileMap_89_ = lean_ctor_get(v_a_84_, 2);
v_commandState_90_ = lean_ctor_get(v___x_87_, 0);
lean_inc_ref(v_commandState_90_);
v_cmdPos_91_ = lean_ctor_get(v___x_87_, 2);
lean_inc(v_cmdPos_91_);
lean_dec(v___x_87_);
v___x_92_ = lean_unsigned_to_nat(0u);
v___x_93_ = lean_box(0);
v___x_94_ = lean_box(0);
v___x_95_ = l_Lean_firstFrontendMacroScope;
v___x_96_ = lean_box(0);
v___x_97_ = 0;
v___x_98_ = 0;
lean_inc_ref(v_fileMap_89_);
lean_inc_ref(v_fileName_88_);
v___x_99_ = lean_alloc_ctor(0, 10, 2);
lean_ctor_set(v___x_99_, 0, v_fileName_88_);
lean_ctor_set(v___x_99_, 1, v_fileMap_89_);
lean_ctor_set(v___x_99_, 2, v___x_92_);
lean_ctor_set(v___x_99_, 3, v_cmdPos_91_);
lean_ctor_set(v___x_99_, 4, v___x_93_);
lean_ctor_set(v___x_99_, 5, v___x_94_);
lean_ctor_set(v___x_99_, 6, v___x_95_);
lean_ctor_set(v___x_99_, 7, v___x_96_);
lean_ctor_set(v___x_99_, 8, v___x_94_);
lean_ctor_set(v___x_99_, 9, v___x_94_);
lean_ctor_set_uint8(v___x_99_, sizeof(void*)*10, v___x_97_);
lean_ctor_set_uint8(v___x_99_, sizeof(void*)*10 + 1, v___x_98_);
v___x_100_ = lean_st_mk_ref(v_commandState_90_);
lean_inc(v___x_100_);
v___x_101_ = lean_apply_3(v_x_83_, v___x_99_, v___x_100_, lean_box(0));
if (lean_obj_tag(v___x_101_) == 0)
{
lean_object* v_a_102_; lean_object* v___x_103_; lean_object* v___x_104_; lean_object* v___x_106_; uint8_t v_isShared_107_; uint8_t v_isSharedCheck_111_; 
v_a_102_ = lean_ctor_get(v___x_101_, 0);
lean_inc(v_a_102_);
lean_dec_ref_known(v___x_101_, 1);
v___x_103_ = lean_st_ref_get(v___x_100_);
lean_dec(v___x_100_);
v___x_104_ = l_Lean_Elab_Frontend_setCommandState___redArg(v___x_103_, v_a_85_);
v_isSharedCheck_111_ = !lean_is_exclusive(v___x_104_);
if (v_isSharedCheck_111_ == 0)
{
lean_object* v_unused_112_; 
v_unused_112_ = lean_ctor_get(v___x_104_, 0);
lean_dec(v_unused_112_);
v___x_106_ = v___x_104_;
v_isShared_107_ = v_isSharedCheck_111_;
goto v_resetjp_105_;
}
else
{
lean_dec(v___x_104_);
v___x_106_ = lean_box(0);
v_isShared_107_ = v_isSharedCheck_111_;
goto v_resetjp_105_;
}
v_resetjp_105_:
{
lean_object* v___x_109_; 
if (v_isShared_107_ == 0)
{
lean_ctor_set(v___x_106_, 0, v_a_102_);
v___x_109_ = v___x_106_;
goto v_reusejp_108_;
}
else
{
lean_object* v_reuseFailAlloc_110_; 
v_reuseFailAlloc_110_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_110_, 0, v_a_102_);
v___x_109_ = v_reuseFailAlloc_110_;
goto v_reusejp_108_;
}
v_reusejp_108_:
{
return v___x_109_;
}
}
}
else
{
lean_object* v_a_113_; lean_object* v___x_115_; uint8_t v_isShared_116_; uint8_t v_isSharedCheck_125_; 
lean_dec(v___x_100_);
v_a_113_ = lean_ctor_get(v___x_101_, 0);
v_isSharedCheck_125_ = !lean_is_exclusive(v___x_101_);
if (v_isSharedCheck_125_ == 0)
{
v___x_115_ = v___x_101_;
v_isShared_116_ = v_isSharedCheck_125_;
goto v_resetjp_114_;
}
else
{
lean_inc(v_a_113_);
lean_dec(v___x_101_);
v___x_115_ = lean_box(0);
v_isShared_116_ = v_isSharedCheck_125_;
goto v_resetjp_114_;
}
v_resetjp_114_:
{
lean_object* v___x_117_; lean_object* v___x_118_; lean_object* v___x_119_; lean_object* v___x_120_; lean_object* v___x_121_; lean_object* v___x_123_; 
v___x_117_ = l_Lean_Exception_toMessageData(v_a_113_);
v___x_118_ = l_Lean_MessageData_toString(v___x_117_);
v___x_119_ = ((lean_object*)(l_Lean_Elab_Frontend_runCommandElabM___redArg___closed__0));
v___x_120_ = lean_string_append(v___x_119_, v___x_118_);
lean_dec_ref(v___x_118_);
v___x_121_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_121_, 0, v___x_120_);
if (v_isShared_116_ == 0)
{
lean_ctor_set(v___x_115_, 0, v___x_121_);
v___x_123_ = v___x_115_;
goto v_reusejp_122_;
}
else
{
lean_object* v_reuseFailAlloc_124_; 
v_reuseFailAlloc_124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_124_, 0, v___x_121_);
v___x_123_ = v_reuseFailAlloc_124_;
goto v_reusejp_122_;
}
v_reusejp_122_:
{
return v___x_123_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_runCommandElabM___boxed(lean_object* v_00_u03b1_126_, lean_object* v_x_127_, lean_object* v_a_128_, lean_object* v_a_129_, lean_object* v_a_130_){
_start:
{
lean_object* v_res_131_; 
v_res_131_ = l_Lean_Elab_Frontend_runCommandElabM(v_00_u03b1_126_, v_x_127_, v_a_128_, v_a_129_);
lean_dec(v_a_129_);
lean_dec_ref(v_a_128_);
return v_res_131_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_elabCommandAtFrontend(lean_object* v_stx_132_, lean_object* v_a_133_, lean_object* v_a_134_){
_start:
{
lean_object* v___x_136_; lean_object* v_fileName_137_; lean_object* v_fileMap_138_; lean_object* v_commandState_139_; lean_object* v_cmdPos_140_; lean_object* v___x_141_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; uint8_t v___x_146_; uint8_t v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; lean_object* v___x_150_; 
v___x_136_ = lean_st_ref_get(v_a_134_);
v_fileName_137_ = lean_ctor_get(v_a_133_, 1);
v_fileMap_138_ = lean_ctor_get(v_a_133_, 2);
v_commandState_139_ = lean_ctor_get(v___x_136_, 0);
lean_inc_ref(v_commandState_139_);
v_cmdPos_140_ = lean_ctor_get(v___x_136_, 2);
lean_inc(v_cmdPos_140_);
lean_dec(v___x_136_);
v___x_141_ = lean_unsigned_to_nat(0u);
v___x_142_ = lean_box(0);
v___x_143_ = lean_box(0);
v___x_144_ = l_Lean_firstFrontendMacroScope;
v___x_145_ = lean_box(0);
v___x_146_ = 0;
v___x_147_ = 0;
lean_inc_ref(v_fileMap_138_);
lean_inc_ref(v_fileName_137_);
v___x_148_ = lean_alloc_ctor(0, 10, 2);
lean_ctor_set(v___x_148_, 0, v_fileName_137_);
lean_ctor_set(v___x_148_, 1, v_fileMap_138_);
lean_ctor_set(v___x_148_, 2, v___x_141_);
lean_ctor_set(v___x_148_, 3, v_cmdPos_140_);
lean_ctor_set(v___x_148_, 4, v___x_142_);
lean_ctor_set(v___x_148_, 5, v___x_143_);
lean_ctor_set(v___x_148_, 6, v___x_144_);
lean_ctor_set(v___x_148_, 7, v___x_145_);
lean_ctor_set(v___x_148_, 8, v___x_143_);
lean_ctor_set(v___x_148_, 9, v___x_143_);
lean_ctor_set_uint8(v___x_148_, sizeof(void*)*10, v___x_146_);
lean_ctor_set_uint8(v___x_148_, sizeof(void*)*10 + 1, v___x_147_);
v___x_149_ = lean_st_mk_ref(v_commandState_139_);
v___x_150_ = l_Lean_Elab_Command_elabCommandTopLevel(v_stx_132_, v___x_148_, v___x_149_);
lean_dec_ref_known(v___x_148_, 10);
if (lean_obj_tag(v___x_150_) == 0)
{
lean_object* v_a_151_; lean_object* v___x_152_; lean_object* v___x_153_; lean_object* v___x_155_; uint8_t v_isShared_156_; uint8_t v_isSharedCheck_160_; 
v_a_151_ = lean_ctor_get(v___x_150_, 0);
lean_inc(v_a_151_);
lean_dec_ref_known(v___x_150_, 1);
v___x_152_ = lean_st_ref_get(v___x_149_);
lean_dec(v___x_149_);
v___x_153_ = l_Lean_Elab_Frontend_setCommandState___redArg(v___x_152_, v_a_134_);
v_isSharedCheck_160_ = !lean_is_exclusive(v___x_153_);
if (v_isSharedCheck_160_ == 0)
{
lean_object* v_unused_161_; 
v_unused_161_ = lean_ctor_get(v___x_153_, 0);
lean_dec(v_unused_161_);
v___x_155_ = v___x_153_;
v_isShared_156_ = v_isSharedCheck_160_;
goto v_resetjp_154_;
}
else
{
lean_dec(v___x_153_);
v___x_155_ = lean_box(0);
v_isShared_156_ = v_isSharedCheck_160_;
goto v_resetjp_154_;
}
v_resetjp_154_:
{
lean_object* v___x_158_; 
if (v_isShared_156_ == 0)
{
lean_ctor_set(v___x_155_, 0, v_a_151_);
v___x_158_ = v___x_155_;
goto v_reusejp_157_;
}
else
{
lean_object* v_reuseFailAlloc_159_; 
v_reuseFailAlloc_159_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_159_, 0, v_a_151_);
v___x_158_ = v_reuseFailAlloc_159_;
goto v_reusejp_157_;
}
v_reusejp_157_:
{
return v___x_158_;
}
}
}
else
{
lean_object* v_a_162_; lean_object* v___x_164_; uint8_t v_isShared_165_; uint8_t v_isSharedCheck_174_; 
lean_dec(v___x_149_);
v_a_162_ = lean_ctor_get(v___x_150_, 0);
v_isSharedCheck_174_ = !lean_is_exclusive(v___x_150_);
if (v_isSharedCheck_174_ == 0)
{
v___x_164_ = v___x_150_;
v_isShared_165_ = v_isSharedCheck_174_;
goto v_resetjp_163_;
}
else
{
lean_inc(v_a_162_);
lean_dec(v___x_150_);
v___x_164_ = lean_box(0);
v_isShared_165_ = v_isSharedCheck_174_;
goto v_resetjp_163_;
}
v_resetjp_163_:
{
lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_172_; 
v___x_166_ = l_Lean_Exception_toMessageData(v_a_162_);
v___x_167_ = l_Lean_MessageData_toString(v___x_166_);
v___x_168_ = ((lean_object*)(l_Lean_Elab_Frontend_runCommandElabM___redArg___closed__0));
v___x_169_ = lean_string_append(v___x_168_, v___x_167_);
lean_dec_ref(v___x_167_);
v___x_170_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_170_, 0, v___x_169_);
if (v_isShared_165_ == 0)
{
lean_ctor_set(v___x_164_, 0, v___x_170_);
v___x_172_ = v___x_164_;
goto v_reusejp_171_;
}
else
{
lean_object* v_reuseFailAlloc_173_; 
v_reuseFailAlloc_173_ = lean_alloc_ctor(1, 1, 0);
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
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_elabCommandAtFrontend___boxed(lean_object* v_stx_175_, lean_object* v_a_176_, lean_object* v_a_177_, lean_object* v_a_178_){
_start:
{
lean_object* v_res_179_; 
v_res_179_ = l_Lean_Elab_Frontend_elabCommandAtFrontend(v_stx_175_, v_a_176_, v_a_177_);
lean_dec(v_a_177_);
lean_dec_ref(v_a_176_);
return v_res_179_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_updateCmdPos___redArg(lean_object* v_a_180_){
_start:
{
lean_object* v___x_182_; lean_object* v_parserState_183_; lean_object* v_commandState_184_; lean_object* v_commands_185_; lean_object* v___x_187_; uint8_t v_isShared_188_; uint8_t v_isSharedCheck_196_; 
v___x_182_ = lean_st_ref_take(v_a_180_);
v_parserState_183_ = lean_ctor_get(v___x_182_, 1);
v_commandState_184_ = lean_ctor_get(v___x_182_, 0);
v_commands_185_ = lean_ctor_get(v___x_182_, 3);
v_isSharedCheck_196_ = !lean_is_exclusive(v___x_182_);
if (v_isSharedCheck_196_ == 0)
{
lean_object* v_unused_197_; 
v_unused_197_ = lean_ctor_get(v___x_182_, 2);
lean_dec(v_unused_197_);
v___x_187_ = v___x_182_;
v_isShared_188_ = v_isSharedCheck_196_;
goto v_resetjp_186_;
}
else
{
lean_inc(v_commands_185_);
lean_inc(v_parserState_183_);
lean_inc(v_commandState_184_);
lean_dec(v___x_182_);
v___x_187_ = lean_box(0);
v_isShared_188_ = v_isSharedCheck_196_;
goto v_resetjp_186_;
}
v_resetjp_186_:
{
lean_object* v_pos_189_; lean_object* v___x_190_; lean_object* v___x_192_; 
v_pos_189_ = lean_ctor_get(v_parserState_183_, 0);
lean_inc(v_pos_189_);
v___x_190_ = lean_box(0);
if (v_isShared_188_ == 0)
{
lean_ctor_set(v___x_187_, 2, v_pos_189_);
v___x_192_ = v___x_187_;
goto v_reusejp_191_;
}
else
{
lean_object* v_reuseFailAlloc_195_; 
v_reuseFailAlloc_195_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_195_, 0, v_commandState_184_);
lean_ctor_set(v_reuseFailAlloc_195_, 1, v_parserState_183_);
lean_ctor_set(v_reuseFailAlloc_195_, 2, v_pos_189_);
lean_ctor_set(v_reuseFailAlloc_195_, 3, v_commands_185_);
v___x_192_ = v_reuseFailAlloc_195_;
goto v_reusejp_191_;
}
v_reusejp_191_:
{
lean_object* v___x_193_; lean_object* v___x_194_; 
v___x_193_ = lean_st_ref_put(v_a_180_, v___x_192_);
v___x_194_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_194_, 0, v___x_190_);
return v___x_194_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_updateCmdPos___redArg___boxed(lean_object* v_a_198_, lean_object* v_a_199_){
_start:
{
lean_object* v_res_200_; 
v_res_200_ = l_Lean_Elab_Frontend_updateCmdPos___redArg(v_a_198_);
lean_dec(v_a_198_);
return v_res_200_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_updateCmdPos(lean_object* v_a_201_, lean_object* v_a_202_){
_start:
{
lean_object* v___x_204_; 
v___x_204_ = l_Lean_Elab_Frontend_updateCmdPos___redArg(v_a_202_);
return v___x_204_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_updateCmdPos___boxed(lean_object* v_a_205_, lean_object* v_a_206_, lean_object* v_a_207_){
_start:
{
lean_object* v_res_208_; 
v_res_208_ = l_Lean_Elab_Frontend_updateCmdPos(v_a_205_, v_a_206_);
lean_dec(v_a_206_);
lean_dec_ref(v_a_205_);
return v_res_208_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getParserState___redArg(lean_object* v_a_209_){
_start:
{
lean_object* v___x_211_; lean_object* v_parserState_212_; lean_object* v___x_213_; 
v___x_211_ = lean_st_ref_get(v_a_209_);
v_parserState_212_ = lean_ctor_get(v___x_211_, 1);
lean_inc_ref(v_parserState_212_);
lean_dec(v___x_211_);
v___x_213_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_213_, 0, v_parserState_212_);
return v___x_213_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getParserState___redArg___boxed(lean_object* v_a_214_, lean_object* v_a_215_){
_start:
{
lean_object* v_res_216_; 
v_res_216_ = l_Lean_Elab_Frontend_getParserState___redArg(v_a_214_);
lean_dec(v_a_214_);
return v_res_216_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getParserState(lean_object* v_a_217_, lean_object* v_a_218_){
_start:
{
lean_object* v___x_220_; 
v___x_220_ = l_Lean_Elab_Frontend_getParserState___redArg(v_a_218_);
return v___x_220_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getParserState___boxed(lean_object* v_a_221_, lean_object* v_a_222_, lean_object* v_a_223_){
_start:
{
lean_object* v_res_224_; 
v_res_224_ = l_Lean_Elab_Frontend_getParserState(v_a_221_, v_a_222_);
lean_dec(v_a_222_);
lean_dec_ref(v_a_221_);
return v_res_224_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getCommandState___redArg(lean_object* v_a_225_){
_start:
{
lean_object* v___x_227_; lean_object* v_commandState_228_; lean_object* v___x_229_; 
v___x_227_ = lean_st_ref_get(v_a_225_);
v_commandState_228_ = lean_ctor_get(v___x_227_, 0);
lean_inc_ref(v_commandState_228_);
lean_dec(v___x_227_);
v___x_229_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_229_, 0, v_commandState_228_);
return v___x_229_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getCommandState___redArg___boxed(lean_object* v_a_230_, lean_object* v_a_231_){
_start:
{
lean_object* v_res_232_; 
v_res_232_ = l_Lean_Elab_Frontend_getCommandState___redArg(v_a_230_);
lean_dec(v_a_230_);
return v_res_232_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getCommandState(lean_object* v_a_233_, lean_object* v_a_234_){
_start:
{
lean_object* v___x_236_; 
v___x_236_ = l_Lean_Elab_Frontend_getCommandState___redArg(v_a_234_);
return v___x_236_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getCommandState___boxed(lean_object* v_a_237_, lean_object* v_a_238_, lean_object* v_a_239_){
_start:
{
lean_object* v_res_240_; 
v_res_240_ = l_Lean_Elab_Frontend_getCommandState(v_a_237_, v_a_238_);
lean_dec(v_a_238_);
lean_dec_ref(v_a_237_);
return v_res_240_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setParserState___redArg(lean_object* v_ps_241_, lean_object* v_a_242_){
_start:
{
lean_object* v___x_244_; lean_object* v_commandState_245_; lean_object* v_cmdPos_246_; lean_object* v_commands_247_; lean_object* v___x_249_; uint8_t v_isShared_250_; uint8_t v_isSharedCheck_257_; 
v___x_244_ = lean_st_ref_take(v_a_242_);
v_commandState_245_ = lean_ctor_get(v___x_244_, 0);
v_cmdPos_246_ = lean_ctor_get(v___x_244_, 2);
v_commands_247_ = lean_ctor_get(v___x_244_, 3);
v_isSharedCheck_257_ = !lean_is_exclusive(v___x_244_);
if (v_isSharedCheck_257_ == 0)
{
lean_object* v_unused_258_; 
v_unused_258_ = lean_ctor_get(v___x_244_, 1);
lean_dec(v_unused_258_);
v___x_249_ = v___x_244_;
v_isShared_250_ = v_isSharedCheck_257_;
goto v_resetjp_248_;
}
else
{
lean_inc(v_commands_247_);
lean_inc(v_cmdPos_246_);
lean_inc(v_commandState_245_);
lean_dec(v___x_244_);
v___x_249_ = lean_box(0);
v_isShared_250_ = v_isSharedCheck_257_;
goto v_resetjp_248_;
}
v_resetjp_248_:
{
lean_object* v___x_251_; lean_object* v___x_253_; 
v___x_251_ = lean_box(0);
if (v_isShared_250_ == 0)
{
lean_ctor_set(v___x_249_, 1, v_ps_241_);
v___x_253_ = v___x_249_;
goto v_reusejp_252_;
}
else
{
lean_object* v_reuseFailAlloc_256_; 
v_reuseFailAlloc_256_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_256_, 0, v_commandState_245_);
lean_ctor_set(v_reuseFailAlloc_256_, 1, v_ps_241_);
lean_ctor_set(v_reuseFailAlloc_256_, 2, v_cmdPos_246_);
lean_ctor_set(v_reuseFailAlloc_256_, 3, v_commands_247_);
v___x_253_ = v_reuseFailAlloc_256_;
goto v_reusejp_252_;
}
v_reusejp_252_:
{
lean_object* v___x_254_; lean_object* v___x_255_; 
v___x_254_ = lean_st_ref_put(v_a_242_, v___x_253_);
v___x_255_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_255_, 0, v___x_251_);
return v___x_255_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setParserState___redArg___boxed(lean_object* v_ps_259_, lean_object* v_a_260_, lean_object* v_a_261_){
_start:
{
lean_object* v_res_262_; 
v_res_262_ = l_Lean_Elab_Frontend_setParserState___redArg(v_ps_259_, v_a_260_);
lean_dec(v_a_260_);
return v_res_262_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setParserState(lean_object* v_ps_263_, lean_object* v_a_264_, lean_object* v_a_265_){
_start:
{
lean_object* v___x_267_; 
v___x_267_ = l_Lean_Elab_Frontend_setParserState___redArg(v_ps_263_, v_a_265_);
return v___x_267_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setParserState___boxed(lean_object* v_ps_268_, lean_object* v_a_269_, lean_object* v_a_270_, lean_object* v_a_271_){
_start:
{
lean_object* v_res_272_; 
v_res_272_ = l_Lean_Elab_Frontend_setParserState(v_ps_268_, v_a_269_, v_a_270_);
lean_dec(v_a_270_);
lean_dec_ref(v_a_269_);
return v_res_272_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setMessages___redArg(lean_object* v_msgs_273_, lean_object* v_a_274_){
_start:
{
lean_object* v___x_276_; lean_object* v_commandState_277_; lean_object* v_parserState_278_; lean_object* v_cmdPos_279_; lean_object* v_commands_280_; lean_object* v___x_282_; uint8_t v_isShared_283_; uint8_t v_isSharedCheck_310_; 
v___x_276_ = lean_st_ref_take(v_a_274_);
v_commandState_277_ = lean_ctor_get(v___x_276_, 0);
v_parserState_278_ = lean_ctor_get(v___x_276_, 1);
v_cmdPos_279_ = lean_ctor_get(v___x_276_, 2);
v_commands_280_ = lean_ctor_get(v___x_276_, 3);
v_isSharedCheck_310_ = !lean_is_exclusive(v___x_276_);
if (v_isSharedCheck_310_ == 0)
{
v___x_282_ = v___x_276_;
v_isShared_283_ = v_isSharedCheck_310_;
goto v_resetjp_281_;
}
else
{
lean_inc(v_commands_280_);
lean_inc(v_cmdPos_279_);
lean_inc(v_parserState_278_);
lean_inc(v_commandState_277_);
lean_dec(v___x_276_);
v___x_282_ = lean_box(0);
v_isShared_283_ = v_isSharedCheck_310_;
goto v_resetjp_281_;
}
v_resetjp_281_:
{
lean_object* v_env_284_; lean_object* v_scopes_285_; lean_object* v_usedQuotCtxts_286_; lean_object* v_nextMacroScope_287_; lean_object* v_maxRecDepth_288_; lean_object* v_ngen_289_; lean_object* v_auxDeclNGen_290_; lean_object* v_infoState_291_; lean_object* v_traceState_292_; lean_object* v_snapshotTasks_293_; lean_object* v_prevLinterStates_294_; lean_object* v_codeQualityEntryTasks_295_; lean_object* v___x_297_; uint8_t v_isShared_298_; uint8_t v_isSharedCheck_308_; 
v_env_284_ = lean_ctor_get(v_commandState_277_, 0);
v_scopes_285_ = lean_ctor_get(v_commandState_277_, 2);
v_usedQuotCtxts_286_ = lean_ctor_get(v_commandState_277_, 3);
v_nextMacroScope_287_ = lean_ctor_get(v_commandState_277_, 4);
v_maxRecDepth_288_ = lean_ctor_get(v_commandState_277_, 5);
v_ngen_289_ = lean_ctor_get(v_commandState_277_, 6);
v_auxDeclNGen_290_ = lean_ctor_get(v_commandState_277_, 7);
v_infoState_291_ = lean_ctor_get(v_commandState_277_, 8);
v_traceState_292_ = lean_ctor_get(v_commandState_277_, 9);
v_snapshotTasks_293_ = lean_ctor_get(v_commandState_277_, 10);
v_prevLinterStates_294_ = lean_ctor_get(v_commandState_277_, 11);
v_codeQualityEntryTasks_295_ = lean_ctor_get(v_commandState_277_, 12);
v_isSharedCheck_308_ = !lean_is_exclusive(v_commandState_277_);
if (v_isSharedCheck_308_ == 0)
{
lean_object* v_unused_309_; 
v_unused_309_ = lean_ctor_get(v_commandState_277_, 1);
lean_dec(v_unused_309_);
v___x_297_ = v_commandState_277_;
v_isShared_298_ = v_isSharedCheck_308_;
goto v_resetjp_296_;
}
else
{
lean_inc(v_codeQualityEntryTasks_295_);
lean_inc(v_prevLinterStates_294_);
lean_inc(v_snapshotTasks_293_);
lean_inc(v_traceState_292_);
lean_inc(v_infoState_291_);
lean_inc(v_auxDeclNGen_290_);
lean_inc(v_ngen_289_);
lean_inc(v_maxRecDepth_288_);
lean_inc(v_nextMacroScope_287_);
lean_inc(v_usedQuotCtxts_286_);
lean_inc(v_scopes_285_);
lean_inc(v_env_284_);
lean_dec(v_commandState_277_);
v___x_297_ = lean_box(0);
v_isShared_298_ = v_isSharedCheck_308_;
goto v_resetjp_296_;
}
v_resetjp_296_:
{
lean_object* v___x_299_; lean_object* v___x_301_; 
v___x_299_ = lean_box(0);
if (v_isShared_298_ == 0)
{
lean_ctor_set(v___x_297_, 1, v_msgs_273_);
v___x_301_ = v___x_297_;
goto v_reusejp_300_;
}
else
{
lean_object* v_reuseFailAlloc_307_; 
v_reuseFailAlloc_307_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_307_, 0, v_env_284_);
lean_ctor_set(v_reuseFailAlloc_307_, 1, v_msgs_273_);
lean_ctor_set(v_reuseFailAlloc_307_, 2, v_scopes_285_);
lean_ctor_set(v_reuseFailAlloc_307_, 3, v_usedQuotCtxts_286_);
lean_ctor_set(v_reuseFailAlloc_307_, 4, v_nextMacroScope_287_);
lean_ctor_set(v_reuseFailAlloc_307_, 5, v_maxRecDepth_288_);
lean_ctor_set(v_reuseFailAlloc_307_, 6, v_ngen_289_);
lean_ctor_set(v_reuseFailAlloc_307_, 7, v_auxDeclNGen_290_);
lean_ctor_set(v_reuseFailAlloc_307_, 8, v_infoState_291_);
lean_ctor_set(v_reuseFailAlloc_307_, 9, v_traceState_292_);
lean_ctor_set(v_reuseFailAlloc_307_, 10, v_snapshotTasks_293_);
lean_ctor_set(v_reuseFailAlloc_307_, 11, v_prevLinterStates_294_);
lean_ctor_set(v_reuseFailAlloc_307_, 12, v_codeQualityEntryTasks_295_);
v___x_301_ = v_reuseFailAlloc_307_;
goto v_reusejp_300_;
}
v_reusejp_300_:
{
lean_object* v___x_303_; 
if (v_isShared_283_ == 0)
{
lean_ctor_set(v___x_282_, 0, v___x_301_);
v___x_303_ = v___x_282_;
goto v_reusejp_302_;
}
else
{
lean_object* v_reuseFailAlloc_306_; 
v_reuseFailAlloc_306_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_306_, 0, v___x_301_);
lean_ctor_set(v_reuseFailAlloc_306_, 1, v_parserState_278_);
lean_ctor_set(v_reuseFailAlloc_306_, 2, v_cmdPos_279_);
lean_ctor_set(v_reuseFailAlloc_306_, 3, v_commands_280_);
v___x_303_ = v_reuseFailAlloc_306_;
goto v_reusejp_302_;
}
v_reusejp_302_:
{
lean_object* v___x_304_; lean_object* v___x_305_; 
v___x_304_ = lean_st_ref_put(v_a_274_, v___x_303_);
v___x_305_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_305_, 0, v___x_299_);
return v___x_305_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setMessages___redArg___boxed(lean_object* v_msgs_311_, lean_object* v_a_312_, lean_object* v_a_313_){
_start:
{
lean_object* v_res_314_; 
v_res_314_ = l_Lean_Elab_Frontend_setMessages___redArg(v_msgs_311_, v_a_312_);
lean_dec(v_a_312_);
return v_res_314_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setMessages(lean_object* v_msgs_315_, lean_object* v_a_316_, lean_object* v_a_317_){
_start:
{
lean_object* v___x_319_; 
v___x_319_ = l_Lean_Elab_Frontend_setMessages___redArg(v_msgs_315_, v_a_317_);
return v___x_319_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_setMessages___boxed(lean_object* v_msgs_320_, lean_object* v_a_321_, lean_object* v_a_322_, lean_object* v_a_323_){
_start:
{
lean_object* v_res_324_; 
v_res_324_ = l_Lean_Elab_Frontend_setMessages(v_msgs_320_, v_a_321_, v_a_322_);
lean_dec(v_a_322_);
lean_dec_ref(v_a_321_);
return v_res_324_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getInputContext___redArg(lean_object* v_a_325_){
_start:
{
lean_object* v___x_327_; 
lean_inc_ref(v_a_325_);
v___x_327_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_327_, 0, v_a_325_);
return v___x_327_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getInputContext___redArg___boxed(lean_object* v_a_328_, lean_object* v_a_329_){
_start:
{
lean_object* v_res_330_; 
v_res_330_ = l_Lean_Elab_Frontend_getInputContext___redArg(v_a_328_);
lean_dec_ref(v_a_328_);
return v_res_330_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getInputContext(lean_object* v_a_331_, lean_object* v_a_332_){
_start:
{
lean_object* v___x_334_; 
lean_inc_ref(v_a_331_);
v___x_334_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_334_, 0, v_a_331_);
return v___x_334_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_getInputContext___boxed(lean_object* v_a_335_, lean_object* v_a_336_, lean_object* v_a_337_){
_start:
{
lean_object* v_res_338_; 
v_res_338_ = l_Lean_Elab_Frontend_getInputContext(v_a_335_, v_a_336_);
lean_dec(v_a_336_);
lean_dec_ref(v_a_335_);
return v_res_338_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommand___lam__0(lean_object* v_a_339_, lean_object* v___x_340_, lean_object* v_a_341_, lean_object* v_messages_342_, lean_object* v_x_343_){
_start:
{
lean_object* v___x_344_; 
lean_inc_ref(v_a_339_);
v___x_344_ = l_Lean_Parser_parseCommand(v_a_339_, v___x_340_, v_a_341_, v_messages_342_);
return v___x_344_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommand___lam__0___boxed(lean_object* v_a_345_, lean_object* v___x_346_, lean_object* v_a_347_, lean_object* v_messages_348_, lean_object* v_x_349_){
_start:
{
lean_object* v_res_350_; 
v_res_350_ = l_Lean_Elab_Frontend_processCommand___lam__0(v_a_345_, v___x_346_, v_a_347_, v_messages_348_, v_x_349_);
lean_dec_ref(v_a_345_);
return v_res_350_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommand(lean_object* v_a_352_, lean_object* v_a_353_){
_start:
{
lean_object* v___x_355_; lean_object* v___x_356_; lean_object* v___x_357_; lean_object* v_a_358_; lean_object* v___x_359_; lean_object* v_a_360_; lean_object* v_env_361_; lean_object* v_messages_362_; lean_object* v_scopes_363_; lean_object* v___x_364_; lean_object* v_opts_365_; lean_object* v_currNamespace_366_; lean_object* v_openDecls_367_; lean_object* v___x_368_; lean_object* v___f_369_; lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v_snd_373_; lean_object* v_fst_374_; lean_object* v_fst_375_; lean_object* v_snd_376_; lean_object* v___x_377_; lean_object* v_commandState_378_; lean_object* v_parserState_379_; lean_object* v_cmdPos_380_; lean_object* v_commands_381_; lean_object* v___x_383_; uint8_t v_isShared_384_; uint8_t v_isSharedCheck_411_; 
v___x_355_ = l_Lean_Elab_Command_instInhabitedScope_default;
v___x_356_ = l_Lean_Elab_Frontend_updateCmdPos___redArg(v_a_353_);
lean_dec_ref(v___x_356_);
v___x_357_ = l_Lean_Elab_Frontend_getCommandState___redArg(v_a_353_);
v_a_358_ = lean_ctor_get(v___x_357_, 0);
lean_inc(v_a_358_);
lean_dec_ref(v___x_357_);
v___x_359_ = l_Lean_Elab_Frontend_getParserState___redArg(v_a_353_);
v_a_360_ = lean_ctor_get(v___x_359_, 0);
lean_inc(v_a_360_);
lean_dec_ref(v___x_359_);
v_env_361_ = lean_ctor_get(v_a_358_, 0);
lean_inc_ref(v_env_361_);
v_messages_362_ = lean_ctor_get(v_a_358_, 1);
lean_inc_ref(v_messages_362_);
v_scopes_363_ = lean_ctor_get(v_a_358_, 2);
lean_inc(v_scopes_363_);
lean_dec(v_a_358_);
v___x_364_ = l_List_head_x21___redArg(v___x_355_, v_scopes_363_);
lean_dec(v_scopes_363_);
v_opts_365_ = lean_ctor_get(v___x_364_, 1);
lean_inc_ref_n(v_opts_365_, 2);
v_currNamespace_366_ = lean_ctor_get(v___x_364_, 2);
lean_inc(v_currNamespace_366_);
v_openDecls_367_ = lean_ctor_get(v___x_364_, 3);
lean_inc(v_openDecls_367_);
lean_dec(v___x_364_);
v___x_368_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_368_, 0, v_env_361_);
lean_ctor_set(v___x_368_, 1, v_opts_365_);
lean_ctor_set(v___x_368_, 2, v_currNamespace_366_);
lean_ctor_set(v___x_368_, 3, v_openDecls_367_);
lean_inc_ref(v_a_352_);
v___f_369_ = lean_alloc_closure((void*)(l_Lean_Elab_Frontend_processCommand___lam__0___boxed), 5, 4);
lean_closure_set(v___f_369_, 0, v_a_352_);
lean_closure_set(v___f_369_, 1, v___x_368_);
lean_closure_set(v___f_369_, 2, v_a_360_);
lean_closure_set(v___f_369_, 3, v_messages_362_);
v___x_370_ = ((lean_object*)(l_Lean_Elab_Frontend_processCommand___closed__0));
v___x_371_ = lean_box(0);
v___x_372_ = lean_profileit(v___x_370_, v_opts_365_, v___f_369_, v___x_371_);
lean_dec_ref(v_opts_365_);
v_snd_373_ = lean_ctor_get(v___x_372_, 1);
lean_inc(v_snd_373_);
v_fst_374_ = lean_ctor_get(v___x_372_, 0);
lean_inc(v_fst_374_);
lean_dec(v___x_372_);
v_fst_375_ = lean_ctor_get(v_snd_373_, 0);
lean_inc(v_fst_375_);
v_snd_376_ = lean_ctor_get(v_snd_373_, 1);
lean_inc(v_snd_376_);
lean_dec(v_snd_373_);
v___x_377_ = lean_st_ref_take(v_a_353_);
v_commandState_378_ = lean_ctor_get(v___x_377_, 0);
v_parserState_379_ = lean_ctor_get(v___x_377_, 1);
v_cmdPos_380_ = lean_ctor_get(v___x_377_, 2);
v_commands_381_ = lean_ctor_get(v___x_377_, 3);
v_isSharedCheck_411_ = !lean_is_exclusive(v___x_377_);
if (v_isSharedCheck_411_ == 0)
{
v___x_383_ = v___x_377_;
v_isShared_384_ = v_isSharedCheck_411_;
goto v_resetjp_382_;
}
else
{
lean_inc(v_commands_381_);
lean_inc(v_cmdPos_380_);
lean_inc(v_parserState_379_);
lean_inc(v_commandState_378_);
lean_dec(v___x_377_);
v___x_383_ = lean_box(0);
v_isShared_384_ = v_isSharedCheck_411_;
goto v_resetjp_382_;
}
v_resetjp_382_:
{
lean_object* v___x_385_; lean_object* v___x_387_; 
lean_inc(v_fst_374_);
v___x_385_ = lean_array_push(v_commands_381_, v_fst_374_);
if (v_isShared_384_ == 0)
{
lean_ctor_set(v___x_383_, 3, v___x_385_);
v___x_387_ = v___x_383_;
goto v_reusejp_386_;
}
else
{
lean_object* v_reuseFailAlloc_410_; 
v_reuseFailAlloc_410_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v_reuseFailAlloc_410_, 0, v_commandState_378_);
lean_ctor_set(v_reuseFailAlloc_410_, 1, v_parserState_379_);
lean_ctor_set(v_reuseFailAlloc_410_, 2, v_cmdPos_380_);
lean_ctor_set(v_reuseFailAlloc_410_, 3, v___x_385_);
v___x_387_ = v_reuseFailAlloc_410_;
goto v_reusejp_386_;
}
v_reusejp_386_:
{
lean_object* v___x_388_; lean_object* v___x_389_; lean_object* v___x_390_; lean_object* v___x_391_; 
v___x_388_ = lean_st_ref_put(v_a_353_, v___x_387_);
v___x_389_ = l_Lean_Elab_Frontend_setParserState___redArg(v_fst_375_, v_a_353_);
lean_dec_ref(v___x_389_);
v___x_390_ = l_Lean_Elab_Frontend_setMessages___redArg(v_snd_376_, v_a_353_);
lean_dec_ref(v___x_390_);
lean_inc(v_fst_374_);
v___x_391_ = l_Lean_Elab_Frontend_elabCommandAtFrontend(v_fst_374_, v_a_352_, v_a_353_);
if (lean_obj_tag(v___x_391_) == 0)
{
lean_object* v___x_393_; uint8_t v_isShared_394_; uint8_t v_isSharedCheck_400_; 
v_isSharedCheck_400_ = !lean_is_exclusive(v___x_391_);
if (v_isSharedCheck_400_ == 0)
{
lean_object* v_unused_401_; 
v_unused_401_ = lean_ctor_get(v___x_391_, 0);
lean_dec(v_unused_401_);
v___x_393_ = v___x_391_;
v_isShared_394_ = v_isSharedCheck_400_;
goto v_resetjp_392_;
}
else
{
lean_dec(v___x_391_);
v___x_393_ = lean_box(0);
v_isShared_394_ = v_isSharedCheck_400_;
goto v_resetjp_392_;
}
v_resetjp_392_:
{
uint8_t v___x_395_; lean_object* v___x_396_; lean_object* v___x_398_; 
v___x_395_ = l_Lean_Parser_isTerminalCommand(v_fst_374_);
v___x_396_ = lean_box(v___x_395_);
if (v_isShared_394_ == 0)
{
lean_ctor_set(v___x_393_, 0, v___x_396_);
v___x_398_ = v___x_393_;
goto v_reusejp_397_;
}
else
{
lean_object* v_reuseFailAlloc_399_; 
v_reuseFailAlloc_399_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_399_, 0, v___x_396_);
v___x_398_ = v_reuseFailAlloc_399_;
goto v_reusejp_397_;
}
v_reusejp_397_:
{
return v___x_398_;
}
}
}
else
{
lean_object* v_a_402_; lean_object* v___x_404_; uint8_t v_isShared_405_; uint8_t v_isSharedCheck_409_; 
lean_dec(v_fst_374_);
v_a_402_ = lean_ctor_get(v___x_391_, 0);
v_isSharedCheck_409_ = !lean_is_exclusive(v___x_391_);
if (v_isSharedCheck_409_ == 0)
{
v___x_404_ = v___x_391_;
v_isShared_405_ = v_isSharedCheck_409_;
goto v_resetjp_403_;
}
else
{
lean_inc(v_a_402_);
lean_dec(v___x_391_);
v___x_404_ = lean_box(0);
v_isShared_405_ = v_isSharedCheck_409_;
goto v_resetjp_403_;
}
v_resetjp_403_:
{
lean_object* v___x_407_; 
if (v_isShared_405_ == 0)
{
v___x_407_ = v___x_404_;
goto v_reusejp_406_;
}
else
{
lean_object* v_reuseFailAlloc_408_; 
v_reuseFailAlloc_408_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_408_, 0, v_a_402_);
v___x_407_ = v_reuseFailAlloc_408_;
goto v_reusejp_406_;
}
v_reusejp_406_:
{
return v___x_407_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommand___boxed(lean_object* v_a_412_, lean_object* v_a_413_, lean_object* v_a_414_){
_start:
{
lean_object* v_res_415_; 
v_res_415_ = l_Lean_Elab_Frontend_processCommand(v_a_412_, v_a_413_);
lean_dec(v_a_413_);
lean_dec_ref(v_a_412_);
return v_res_415_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommands(lean_object* v_a_416_, lean_object* v_a_417_){
_start:
{
lean_object* v___x_419_; 
v___x_419_ = l_Lean_Elab_Frontend_processCommand(v_a_416_, v_a_417_);
if (lean_obj_tag(v___x_419_) == 0)
{
lean_object* v_a_420_; lean_object* v___x_422_; uint8_t v_isShared_423_; uint8_t v_isSharedCheck_430_; 
v_a_420_ = lean_ctor_get(v___x_419_, 0);
v_isSharedCheck_430_ = !lean_is_exclusive(v___x_419_);
if (v_isSharedCheck_430_ == 0)
{
v___x_422_ = v___x_419_;
v_isShared_423_ = v_isSharedCheck_430_;
goto v_resetjp_421_;
}
else
{
lean_inc(v_a_420_);
lean_dec(v___x_419_);
v___x_422_ = lean_box(0);
v_isShared_423_ = v_isSharedCheck_430_;
goto v_resetjp_421_;
}
v_resetjp_421_:
{
uint8_t v___x_424_; 
v___x_424_ = lean_unbox(v_a_420_);
lean_dec(v_a_420_);
if (v___x_424_ == 0)
{
lean_del_object(v___x_422_);
goto _start;
}
else
{
lean_object* v___x_426_; lean_object* v___x_428_; 
v___x_426_ = lean_box(0);
if (v_isShared_423_ == 0)
{
lean_ctor_set(v___x_422_, 0, v___x_426_);
v___x_428_ = v___x_422_;
goto v_reusejp_427_;
}
else
{
lean_object* v_reuseFailAlloc_429_; 
v_reuseFailAlloc_429_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_429_, 0, v___x_426_);
v___x_428_ = v_reuseFailAlloc_429_;
goto v_reusejp_427_;
}
v_reusejp_427_:
{
return v___x_428_;
}
}
}
}
else
{
lean_object* v_a_431_; lean_object* v___x_433_; uint8_t v_isShared_434_; uint8_t v_isSharedCheck_438_; 
v_a_431_ = lean_ctor_get(v___x_419_, 0);
v_isSharedCheck_438_ = !lean_is_exclusive(v___x_419_);
if (v_isSharedCheck_438_ == 0)
{
v___x_433_ = v___x_419_;
v_isShared_434_ = v_isSharedCheck_438_;
goto v_resetjp_432_;
}
else
{
lean_inc(v_a_431_);
lean_dec(v___x_419_);
v___x_433_ = lean_box(0);
v_isShared_434_ = v_isSharedCheck_438_;
goto v_resetjp_432_;
}
v_resetjp_432_:
{
lean_object* v___x_436_; 
if (v_isShared_434_ == 0)
{
v___x_436_ = v___x_433_;
goto v_reusejp_435_;
}
else
{
lean_object* v_reuseFailAlloc_437_; 
v_reuseFailAlloc_437_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_437_, 0, v_a_431_);
v___x_436_ = v_reuseFailAlloc_437_;
goto v_reusejp_435_;
}
v_reusejp_435_:
{
return v___x_436_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_Frontend_processCommands___boxed(lean_object* v_a_439_, lean_object* v_a_440_, lean_object* v_a_441_){
_start:
{
lean_object* v_res_442_; 
v_res_442_ = l_Lean_Elab_Frontend_processCommands(v_a_439_, v_a_440_);
lean_dec(v_a_440_);
lean_dec_ref(v_a_439_);
return v_res_442_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_toSnapshotTree___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__3(lean_object* v_a_443_){
_start:
{
lean_object* v___x_444_; lean_object* v___x_445_; 
v___x_444_ = l_Lean_Language_instInhabitedSnapshotTreeTransform_default;
v___x_445_ = l_Lean_Language_Lean_instToSnapshotTreeCommandParsedSnapshot_go(v_a_443_, v___x_444_);
return v___x_445_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1_spec__1(lean_object* v_as_446_, size_t v_i_447_, size_t v_stop_448_, lean_object* v_b_449_){
_start:
{
uint8_t v___x_450_; 
v___x_450_ = lean_usize_dec_eq(v_i_447_, v_stop_448_);
if (v___x_450_ == 0)
{
lean_object* v___y_452_; lean_object* v___x_456_; 
v___x_456_ = lean_array_uget_borrowed(v_as_446_, v_i_447_);
if (lean_obj_tag(v___x_456_) == 0)
{
v___y_452_ = v_b_449_;
goto v___jp_451_;
}
else
{
lean_object* v_val_457_; lean_object* v___x_458_; 
v_val_457_ = lean_ctor_get(v___x_456_, 0);
lean_inc(v_val_457_);
v___x_458_ = lean_array_push(v_b_449_, v_val_457_);
v___y_452_ = v___x_458_;
goto v___jp_451_;
}
v___jp_451_:
{
size_t v___x_453_; size_t v___x_454_; 
v___x_453_ = ((size_t)1ULL);
v___x_454_ = lean_usize_add(v_i_447_, v___x_453_);
v_i_447_ = v___x_454_;
v_b_449_ = v___y_452_;
goto _start;
}
}
else
{
return v_b_449_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1_spec__1___boxed(lean_object* v_as_459_, lean_object* v_i_460_, lean_object* v_stop_461_, lean_object* v_b_462_){
_start:
{
size_t v_i_boxed_463_; size_t v_stop_boxed_464_; lean_object* v_res_465_; 
v_i_boxed_463_ = lean_unbox_usize(v_i_460_);
lean_dec(v_i_460_);
v_stop_boxed_464_ = lean_unbox_usize(v_stop_461_);
lean_dec(v_stop_461_);
v_res_465_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1_spec__1(v_as_459_, v_i_boxed_463_, v_stop_boxed_464_, v_b_462_);
lean_dec_ref(v_as_459_);
return v_res_465_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1(lean_object* v_as_468_, lean_object* v_start_469_, lean_object* v_stop_470_){
_start:
{
lean_object* v___x_471_; uint8_t v___x_472_; 
v___x_471_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1___closed__0));
v___x_472_ = lean_nat_dec_lt(v_start_469_, v_stop_470_);
if (v___x_472_ == 0)
{
return v___x_471_;
}
else
{
lean_object* v___x_473_; uint8_t v___x_474_; 
v___x_473_ = lean_array_get_size(v_as_468_);
v___x_474_ = lean_nat_dec_le(v_stop_470_, v___x_473_);
if (v___x_474_ == 0)
{
uint8_t v___x_475_; 
v___x_475_ = lean_nat_dec_lt(v_start_469_, v___x_473_);
if (v___x_475_ == 0)
{
return v___x_471_;
}
else
{
size_t v___x_476_; size_t v___x_477_; lean_object* v___x_478_; 
v___x_476_ = lean_usize_of_nat(v_start_469_);
v___x_477_ = lean_usize_of_nat(v___x_473_);
v___x_478_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1_spec__1(v_as_468_, v___x_476_, v___x_477_, v___x_471_);
return v___x_478_;
}
}
else
{
size_t v___x_479_; size_t v___x_480_; lean_object* v___x_481_; 
v___x_479_ = lean_usize_of_nat(v_start_469_);
v___x_480_ = lean_usize_of_nat(v_stop_470_);
v___x_481_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1_spec__1(v_as_468_, v___x_479_, v___x_480_, v___x_471_);
return v___x_481_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1___boxed(lean_object* v_as_482_, lean_object* v_start_483_, lean_object* v_stop_484_){
_start:
{
lean_object* v_res_485_; 
v_res_485_ = l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1(v_as_482_, v_start_483_, v_stop_484_);
lean_dec(v_stop_484_);
lean_dec(v_start_483_);
lean_dec_ref(v_as_482_);
return v_res_485_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__4(size_t v_sz_486_, size_t v_i_487_, lean_object* v_bs_488_){
_start:
{
uint8_t v___x_489_; 
v___x_489_ = lean_usize_dec_lt(v_i_487_, v_sz_486_);
if (v___x_489_ == 0)
{
return v_bs_488_;
}
else
{
lean_object* v_v_490_; lean_object* v_diagnostics_491_; lean_object* v_msgLog_492_; lean_object* v___x_493_; lean_object* v_bs_x27_494_; size_t v___x_495_; size_t v___x_496_; lean_object* v___x_497_; 
v_v_490_ = lean_array_uget_borrowed(v_bs_488_, v_i_487_);
v_diagnostics_491_ = lean_ctor_get(v_v_490_, 1);
v_msgLog_492_ = lean_ctor_get(v_diagnostics_491_, 0);
lean_inc_ref(v_msgLog_492_);
v___x_493_ = lean_unsigned_to_nat(0u);
v_bs_x27_494_ = lean_array_uset(v_bs_488_, v_i_487_, v___x_493_);
v___x_495_ = ((size_t)1ULL);
v___x_496_ = lean_usize_add(v_i_487_, v___x_495_);
v___x_497_ = lean_array_uset(v_bs_x27_494_, v_i_487_, v_msgLog_492_);
v_i_487_ = v___x_496_;
v_bs_488_ = v___x_497_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__4___boxed(lean_object* v_sz_499_, lean_object* v_i_500_, lean_object* v_bs_501_){
_start:
{
size_t v_sz_boxed_502_; size_t v_i_boxed_503_; lean_object* v_res_504_; 
v_sz_boxed_502_ = lean_unbox_usize(v_sz_499_);
lean_dec(v_sz_499_);
v_i_boxed_503_ = lean_unbox_usize(v_i_500_);
lean_dec(v_i_500_);
v_res_504_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__4(v_sz_boxed_502_, v_i_boxed_503_, v_bs_501_);
return v_res_504_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__0(size_t v_sz_505_, size_t v_i_506_, lean_object* v_bs_507_){
_start:
{
uint8_t v___x_508_; 
v___x_508_ = lean_usize_dec_lt(v_i_506_, v_sz_505_);
if (v___x_508_ == 0)
{
return v_bs_507_;
}
else
{
lean_object* v_v_509_; lean_object* v_elabSnap_510_; lean_object* v_infoTreeSnap_511_; lean_object* v___x_512_; lean_object* v_infoTree_x3f_513_; lean_object* v___x_514_; lean_object* v_bs_x27_515_; size_t v___x_516_; size_t v___x_517_; lean_object* v___x_518_; 
v_v_509_ = lean_array_uget_borrowed(v_bs_507_, v_i_506_);
v_elabSnap_510_ = lean_ctor_get(v_v_509_, 3);
v_infoTreeSnap_511_ = lean_ctor_get(v_elabSnap_510_, 3);
lean_inc_ref(v_infoTreeSnap_511_);
v___x_512_ = l_Lean_Language_SnapshotTask_get___redArg(v_infoTreeSnap_511_);
v_infoTree_x3f_513_ = lean_ctor_get(v___x_512_, 2);
lean_inc(v_infoTree_x3f_513_);
lean_dec(v___x_512_);
v___x_514_ = lean_unsigned_to_nat(0u);
v_bs_x27_515_ = lean_array_uset(v_bs_507_, v_i_506_, v___x_514_);
v___x_516_ = ((size_t)1ULL);
v___x_517_ = lean_usize_add(v_i_506_, v___x_516_);
v___x_518_ = lean_array_uset(v_bs_x27_515_, v_i_506_, v_infoTree_x3f_513_);
v_i_506_ = v___x_517_;
v_bs_507_ = v___x_518_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__0___boxed(lean_object* v_sz_520_, lean_object* v_i_521_, lean_object* v_bs_522_){
_start:
{
size_t v_sz_boxed_523_; size_t v_i_boxed_524_; lean_object* v_res_525_; 
v_sz_boxed_523_ = lean_unbox_usize(v_sz_520_);
lean_dec(v_sz_520_);
v_i_boxed_524_ = lean_unbox_usize(v_i_521_);
lean_dec(v_i_521_);
v_res_525_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__0(v_sz_boxed_523_, v_i_boxed_524_, v_bs_522_);
return v_res_525_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__2(size_t v_sz_526_, size_t v_i_527_, lean_object* v_bs_528_){
_start:
{
uint8_t v___x_529_; 
v___x_529_ = lean_usize_dec_lt(v_i_527_, v_sz_526_);
if (v___x_529_ == 0)
{
return v_bs_528_;
}
else
{
lean_object* v_v_530_; lean_object* v_stx_531_; lean_object* v___x_532_; lean_object* v_bs_x27_533_; size_t v___x_534_; size_t v___x_535_; lean_object* v___x_536_; 
v_v_530_ = lean_array_uget_borrowed(v_bs_528_, v_i_527_);
v_stx_531_ = lean_ctor_get(v_v_530_, 1);
lean_inc(v_stx_531_);
v___x_532_ = lean_unsigned_to_nat(0u);
v_bs_x27_533_ = lean_array_uset(v_bs_528_, v_i_527_, v___x_532_);
v___x_534_ = ((size_t)1ULL);
v___x_535_ = lean_usize_add(v_i_527_, v___x_534_);
v___x_536_ = lean_array_uset(v_bs_x27_533_, v_i_527_, v_stx_531_);
v_i_527_ = v___x_535_;
v_bs_528_ = v___x_536_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__2___boxed(lean_object* v_sz_538_, lean_object* v_i_539_, lean_object* v_bs_540_){
_start:
{
size_t v_sz_boxed_541_; size_t v_i_boxed_542_; lean_object* v_res_543_; 
v_sz_boxed_541_ = lean_unbox_usize(v_sz_538_);
lean_dec(v_sz_538_);
v_i_boxed_542_ = lean_unbox_usize(v_i_539_);
lean_dec(v_i_539_);
v_res_543_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__2(v_sz_boxed_541_, v_i_boxed_542_, v_bs_540_);
return v_res_543_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__5(lean_object* v_as_544_, size_t v_i_545_, size_t v_stop_546_, lean_object* v_b_547_){
_start:
{
uint8_t v___x_548_; 
v___x_548_ = lean_usize_dec_eq(v_i_545_, v_stop_546_);
if (v___x_548_ == 0)
{
lean_object* v___x_549_; lean_object* v___x_550_; size_t v___x_551_; size_t v___x_552_; 
v___x_549_ = lean_array_uget_borrowed(v_as_544_, v_i_545_);
lean_inc(v___x_549_);
v___x_550_ = l_Lean_MessageLog_append(v_b_547_, v___x_549_);
v___x_551_ = ((size_t)1ULL);
v___x_552_ = lean_usize_add(v_i_545_, v___x_551_);
v_i_545_ = v___x_552_;
v_b_547_ = v___x_550_;
goto _start;
}
else
{
return v_b_547_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__5___boxed(lean_object* v_as_554_, lean_object* v_i_555_, lean_object* v_stop_556_, lean_object* v_b_557_){
_start:
{
size_t v_i_boxed_558_; size_t v_stop_boxed_559_; lean_object* v_res_560_; 
v_i_boxed_558_ = lean_unbox_usize(v_i_555_);
lean_dec(v_i_555_);
v_stop_boxed_559_ = lean_unbox_usize(v_stop_556_);
lean_dec(v_stop_556_);
v_res_560_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__5(v_as_554_, v_i_boxed_558_, v_stop_boxed_559_, v_b_557_);
lean_dec_ref(v_as_554_);
return v_res_560_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__0(void){
_start:
{
lean_object* v___x_561_; lean_object* v___x_562_; lean_object* v___x_563_; 
v___x_561_ = lean_unsigned_to_nat(32u);
v___x_562_ = lean_mk_empty_array_with_capacity(v___x_561_);
v___x_563_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_563_, 0, v___x_562_);
return v___x_563_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__1(void){
_start:
{
size_t v___x_564_; lean_object* v___x_565_; lean_object* v___x_566_; lean_object* v___x_567_; lean_object* v___x_568_; lean_object* v___x_569_; 
v___x_564_ = ((size_t)5ULL);
v___x_565_ = lean_unsigned_to_nat(0u);
v___x_566_ = lean_unsigned_to_nat(32u);
v___x_567_ = lean_mk_empty_array_with_capacity(v___x_566_);
v___x_568_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__0, &l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__0_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__0);
v___x_569_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_569_, 0, v___x_568_);
lean_ctor_set(v___x_569_, 1, v___x_567_);
lean_ctor_set(v___x_569_, 2, v___x_565_);
lean_ctor_set(v___x_569_, 3, v___x_565_);
lean_ctor_set_usize(v___x_569_, 4, v___x_564_);
return v___x_569_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2(void){
_start:
{
lean_object* v___x_570_; lean_object* v___x_571_; lean_object* v___x_572_; 
v___x_570_ = l_Lean_NameSet_empty;
v___x_571_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__1, &l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__1_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__1);
v___x_572_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_572_, 0, v___x_571_);
lean_ctor_set(v___x_572_, 1, v___x_571_);
lean_ctor_set(v___x_572_, 2, v___x_570_);
return v___x_572_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go(lean_object* v_inputCtx_573_, lean_object* v_initialSnap_574_, lean_object* v_t_575_, lean_object* v_commands_576_){
_start:
{
lean_object* v_snap_578_; lean_object* v_parserState_579_; lean_object* v_elabSnap_580_; lean_object* v_nextCmdSnap_x3f_581_; lean_object* v_commands_582_; 
v_snap_578_ = lean_task_get_own(v_t_575_);
v_parserState_579_ = lean_ctor_get(v_snap_578_, 2);
lean_inc_ref(v_parserState_579_);
v_elabSnap_580_ = lean_ctor_get(v_snap_578_, 3);
lean_inc_ref(v_elabSnap_580_);
v_nextCmdSnap_x3f_581_ = lean_ctor_get(v_snap_578_, 4);
lean_inc(v_nextCmdSnap_x3f_581_);
v_commands_582_ = lean_array_push(v_commands_576_, v_snap_578_);
if (lean_obj_tag(v_nextCmdSnap_x3f_581_) == 1)
{
lean_object* v_val_583_; lean_object* v_task_584_; 
lean_dec_ref(v_elabSnap_580_);
lean_dec_ref(v_parserState_579_);
v_val_583_ = lean_ctor_get(v_nextCmdSnap_x3f_581_, 0);
lean_inc(v_val_583_);
lean_dec_ref_known(v_nextCmdSnap_x3f_581_, 1);
v_task_584_ = lean_ctor_get(v_val_583_, 3);
lean_inc_ref(v_task_584_);
lean_dec(v_val_583_);
v_t_575_ = v_task_584_;
v_commands_576_ = v_commands_582_;
goto _start;
}
else
{
lean_object* v___x_586_; lean_object* v___y_588_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; size_t v_sz_644_; size_t v___x_645_; lean_object* v___x_646_; lean_object* v___x_647_; uint8_t v___x_648_; 
lean_dec(v_nextCmdSnap_x3f_581_);
v___x_586_ = lean_unsigned_to_nat(0u);
v___x_641_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2, &l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2);
lean_inc_ref(v_initialSnap_574_);
v___x_642_ = l_Lean_Language_toSnapshotTree___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__3(v_initialSnap_574_);
v___x_643_ = l_Lean_Language_SnapshotTree_getAll(v___x_642_);
v_sz_644_ = lean_array_size(v___x_643_);
v___x_645_ = ((size_t)0ULL);
v___x_646_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__4(v_sz_644_, v___x_645_, v___x_643_);
v___x_647_ = lean_array_get_size(v___x_646_);
v___x_648_ = lean_nat_dec_lt(v___x_586_, v___x_647_);
if (v___x_648_ == 0)
{
lean_dec_ref(v___x_646_);
v___y_588_ = v___x_641_;
goto v___jp_587_;
}
else
{
size_t v___x_649_; lean_object* v___x_650_; 
v___x_649_ = lean_usize_of_nat(v___x_647_);
v___x_650_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__5(v___x_646_, v___x_645_, v___x_649_, v___x_641_);
lean_dec_ref(v___x_646_);
v___y_588_ = v___x_650_;
goto v___jp_587_;
}
v___jp_587_:
{
lean_object* v_resultSnap_589_; lean_object* v___x_590_; lean_object* v_cmdState_591_; lean_object* v___x_593_; uint8_t v_isShared_594_; uint8_t v_isSharedCheck_638_; 
v_resultSnap_589_ = lean_ctor_get(v_elabSnap_580_, 2);
lean_inc_ref(v_resultSnap_589_);
lean_dec_ref(v_elabSnap_580_);
v___x_590_ = l_Lean_Language_SnapshotTask_get___redArg(v_resultSnap_589_);
v_cmdState_591_ = lean_ctor_get(v___x_590_, 1);
v_isSharedCheck_638_ = !lean_is_exclusive(v___x_590_);
if (v_isSharedCheck_638_ == 0)
{
lean_object* v_unused_639_; lean_object* v_unused_640_; 
v_unused_639_ = lean_ctor_get(v___x_590_, 2);
lean_dec(v_unused_639_);
v_unused_640_ = lean_ctor_get(v___x_590_, 0);
lean_dec(v_unused_640_);
v___x_593_ = v___x_590_;
v_isShared_594_ = v_isSharedCheck_638_;
goto v_resetjp_592_;
}
else
{
lean_inc(v_cmdState_591_);
lean_dec(v___x_590_);
v___x_593_ = lean_box(0);
v_isShared_594_ = v_isSharedCheck_638_;
goto v_resetjp_592_;
}
v_resetjp_592_:
{
lean_object* v_infoState_595_; lean_object* v_env_596_; lean_object* v_scopes_597_; lean_object* v_usedQuotCtxts_598_; lean_object* v_nextMacroScope_599_; lean_object* v_maxRecDepth_600_; lean_object* v_ngen_601_; lean_object* v_auxDeclNGen_602_; lean_object* v_traceState_603_; lean_object* v_snapshotTasks_604_; lean_object* v_prevLinterStates_605_; lean_object* v_codeQualityEntryTasks_606_; lean_object* v___x_608_; uint8_t v_isShared_609_; uint8_t v_isSharedCheck_636_; 
v_infoState_595_ = lean_ctor_get(v_cmdState_591_, 8);
v_env_596_ = lean_ctor_get(v_cmdState_591_, 0);
v_scopes_597_ = lean_ctor_get(v_cmdState_591_, 2);
v_usedQuotCtxts_598_ = lean_ctor_get(v_cmdState_591_, 3);
v_nextMacroScope_599_ = lean_ctor_get(v_cmdState_591_, 4);
v_maxRecDepth_600_ = lean_ctor_get(v_cmdState_591_, 5);
v_ngen_601_ = lean_ctor_get(v_cmdState_591_, 6);
v_auxDeclNGen_602_ = lean_ctor_get(v_cmdState_591_, 7);
v_traceState_603_ = lean_ctor_get(v_cmdState_591_, 9);
v_snapshotTasks_604_ = lean_ctor_get(v_cmdState_591_, 10);
v_prevLinterStates_605_ = lean_ctor_get(v_cmdState_591_, 11);
v_codeQualityEntryTasks_606_ = lean_ctor_get(v_cmdState_591_, 12);
v_isSharedCheck_636_ = !lean_is_exclusive(v_cmdState_591_);
if (v_isSharedCheck_636_ == 0)
{
lean_object* v_unused_637_; 
v_unused_637_ = lean_ctor_get(v_cmdState_591_, 1);
lean_dec(v_unused_637_);
v___x_608_ = v_cmdState_591_;
v_isShared_609_ = v_isSharedCheck_636_;
goto v_resetjp_607_;
}
else
{
lean_inc(v_codeQualityEntryTasks_606_);
lean_inc(v_prevLinterStates_605_);
lean_inc(v_snapshotTasks_604_);
lean_inc(v_traceState_603_);
lean_inc(v_infoState_595_);
lean_inc(v_auxDeclNGen_602_);
lean_inc(v_ngen_601_);
lean_inc(v_maxRecDepth_600_);
lean_inc(v_nextMacroScope_599_);
lean_inc(v_usedQuotCtxts_598_);
lean_inc(v_scopes_597_);
lean_inc(v_env_596_);
lean_dec(v_cmdState_591_);
v___x_608_ = lean_box(0);
v_isShared_609_ = v_isSharedCheck_636_;
goto v_resetjp_607_;
}
v_resetjp_607_:
{
uint8_t v_enabled_610_; lean_object* v_assignment_611_; lean_object* v_lazyAssignment_612_; lean_object* v___x_614_; uint8_t v_isShared_615_; uint8_t v_isSharedCheck_634_; 
v_enabled_610_ = lean_ctor_get_uint8(v_infoState_595_, sizeof(void*)*3);
v_assignment_611_ = lean_ctor_get(v_infoState_595_, 0);
v_lazyAssignment_612_ = lean_ctor_get(v_infoState_595_, 1);
v_isSharedCheck_634_ = !lean_is_exclusive(v_infoState_595_);
if (v_isSharedCheck_634_ == 0)
{
lean_object* v_unused_635_; 
v_unused_635_ = lean_ctor_get(v_infoState_595_, 2);
lean_dec(v_unused_635_);
v___x_614_ = v_infoState_595_;
v_isShared_615_ = v_isSharedCheck_634_;
goto v_resetjp_613_;
}
else
{
lean_inc(v_lazyAssignment_612_);
lean_inc(v_assignment_611_);
lean_dec(v_infoState_595_);
v___x_614_ = lean_box(0);
v_isShared_615_ = v_isSharedCheck_634_;
goto v_resetjp_613_;
}
v_resetjp_613_:
{
lean_object* v_pos_616_; size_t v_sz_617_; size_t v___x_618_; lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___x_621_; lean_object* v_trees_622_; lean_object* v___x_624_; 
v_pos_616_ = lean_ctor_get(v_parserState_579_, 0);
lean_inc(v_pos_616_);
v_sz_617_ = lean_array_size(v_commands_582_);
v___x_618_ = ((size_t)0ULL);
lean_inc_ref(v_commands_582_);
v___x_619_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__0(v_sz_617_, v___x_618_, v_commands_582_);
v___x_620_ = lean_array_get_size(v___x_619_);
v___x_621_ = l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1(v___x_619_, v___x_586_, v___x_620_);
lean_dec_ref(v___x_619_);
v_trees_622_ = l_Lean_Array_toPArray_x27___redArg(v___x_621_);
lean_dec_ref(v___x_621_);
if (v_isShared_615_ == 0)
{
lean_ctor_set(v___x_614_, 2, v_trees_622_);
v___x_624_ = v___x_614_;
goto v_reusejp_623_;
}
else
{
lean_object* v_reuseFailAlloc_633_; 
v_reuseFailAlloc_633_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_633_, 0, v_assignment_611_);
lean_ctor_set(v_reuseFailAlloc_633_, 1, v_lazyAssignment_612_);
lean_ctor_set(v_reuseFailAlloc_633_, 2, v_trees_622_);
lean_ctor_set_uint8(v_reuseFailAlloc_633_, sizeof(void*)*3, v_enabled_610_);
v___x_624_ = v_reuseFailAlloc_633_;
goto v_reusejp_623_;
}
v_reusejp_623_:
{
lean_object* v___x_626_; 
if (v_isShared_609_ == 0)
{
lean_ctor_set(v___x_608_, 8, v___x_624_);
lean_ctor_set(v___x_608_, 1, v___y_588_);
v___x_626_ = v___x_608_;
goto v_reusejp_625_;
}
else
{
lean_object* v_reuseFailAlloc_632_; 
v_reuseFailAlloc_632_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_632_, 0, v_env_596_);
lean_ctor_set(v_reuseFailAlloc_632_, 1, v___y_588_);
lean_ctor_set(v_reuseFailAlloc_632_, 2, v_scopes_597_);
lean_ctor_set(v_reuseFailAlloc_632_, 3, v_usedQuotCtxts_598_);
lean_ctor_set(v_reuseFailAlloc_632_, 4, v_nextMacroScope_599_);
lean_ctor_set(v_reuseFailAlloc_632_, 5, v_maxRecDepth_600_);
lean_ctor_set(v_reuseFailAlloc_632_, 6, v_ngen_601_);
lean_ctor_set(v_reuseFailAlloc_632_, 7, v_auxDeclNGen_602_);
lean_ctor_set(v_reuseFailAlloc_632_, 8, v___x_624_);
lean_ctor_set(v_reuseFailAlloc_632_, 9, v_traceState_603_);
lean_ctor_set(v_reuseFailAlloc_632_, 10, v_snapshotTasks_604_);
lean_ctor_set(v_reuseFailAlloc_632_, 11, v_prevLinterStates_605_);
lean_ctor_set(v_reuseFailAlloc_632_, 12, v_codeQualityEntryTasks_606_);
v___x_626_ = v_reuseFailAlloc_632_;
goto v_reusejp_625_;
}
v_reusejp_625_:
{
lean_object* v___x_627_; lean_object* v___x_628_; lean_object* v___x_630_; 
v___x_627_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__2(v_sz_617_, v___x_618_, v_commands_582_);
v___x_628_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_628_, 0, v___x_626_);
lean_ctor_set(v___x_628_, 1, v_parserState_579_);
lean_ctor_set(v___x_628_, 2, v_pos_616_);
lean_ctor_set(v___x_628_, 3, v___x_627_);
if (v_isShared_594_ == 0)
{
lean_ctor_set(v___x_593_, 2, v_initialSnap_574_);
lean_ctor_set(v___x_593_, 1, v_inputCtx_573_);
lean_ctor_set(v___x_593_, 0, v___x_628_);
v___x_630_ = v___x_593_;
goto v_reusejp_629_;
}
else
{
lean_object* v_reuseFailAlloc_631_; 
v_reuseFailAlloc_631_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_631_, 0, v___x_628_);
lean_ctor_set(v_reuseFailAlloc_631_, 1, v_inputCtx_573_);
lean_ctor_set(v_reuseFailAlloc_631_, 2, v_initialSnap_574_);
v___x_630_ = v_reuseFailAlloc_631_;
goto v_reusejp_629_;
}
v_reusejp_629_:
{
return v___x_630_;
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
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___boxed(lean_object* v_inputCtx_651_, lean_object* v_initialSnap_652_, lean_object* v_t_653_, lean_object* v_commands_654_, lean_object* v_a_655_){
_start:
{
lean_object* v_res_656_; 
v_res_656_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go(v_inputCtx_651_, v_initialSnap_652_, v_t_653_, v_commands_654_);
return v_res_656_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_IO_processCommandsIncrementally(lean_object* v_inputCtx_659_, lean_object* v_parserState_660_, lean_object* v_commandState_661_, lean_object* v_old_x3f_662_){
_start:
{
lean_object* v___y_665_; 
if (lean_obj_tag(v_old_x3f_662_) == 0)
{
lean_object* v___x_670_; 
v___x_670_ = lean_box(0);
v___y_665_ = v___x_670_;
goto v___jp_664_;
}
else
{
lean_object* v_val_671_; lean_object* v___x_673_; uint8_t v_isShared_674_; uint8_t v_isSharedCheck_681_; 
v_val_671_ = lean_ctor_get(v_old_x3f_662_, 0);
v_isSharedCheck_681_ = !lean_is_exclusive(v_old_x3f_662_);
if (v_isSharedCheck_681_ == 0)
{
v___x_673_ = v_old_x3f_662_;
v_isShared_674_ = v_isSharedCheck_681_;
goto v_resetjp_672_;
}
else
{
lean_inc(v_val_671_);
lean_dec(v_old_x3f_662_);
v___x_673_ = lean_box(0);
v_isShared_674_ = v_isSharedCheck_681_;
goto v_resetjp_672_;
}
v_resetjp_672_:
{
lean_object* v_inputCtx_675_; lean_object* v_initialSnap_676_; lean_object* v___x_677_; lean_object* v___x_679_; 
v_inputCtx_675_ = lean_ctor_get(v_val_671_, 1);
lean_inc_ref(v_inputCtx_675_);
v_initialSnap_676_ = lean_ctor_get(v_val_671_, 2);
lean_inc_ref(v_initialSnap_676_);
lean_dec(v_val_671_);
v___x_677_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_677_, 0, v_inputCtx_675_);
lean_ctor_set(v___x_677_, 1, v_initialSnap_676_);
if (v_isShared_674_ == 0)
{
lean_ctor_set(v___x_673_, 0, v___x_677_);
v___x_679_ = v___x_673_;
goto v_reusejp_678_;
}
else
{
lean_object* v_reuseFailAlloc_680_; 
v_reuseFailAlloc_680_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_680_, 0, v___x_677_);
v___x_679_ = v_reuseFailAlloc_680_;
goto v_reusejp_678_;
}
v_reusejp_678_:
{
v___y_665_ = v___x_679_;
goto v___jp_664_;
}
}
}
v___jp_664_:
{
lean_object* v___x_666_; lean_object* v___x_667_; lean_object* v___x_668_; lean_object* v___x_669_; 
v___x_666_ = l_Lean_Language_Lean_processCommands(v_inputCtx_659_, v_parserState_660_, v_commandState_661_, v___y_665_);
lean_inc_ref(v___x_666_);
v___x_667_ = lean_task_get_own(v___x_666_);
v___x_668_ = ((lean_object*)(l_Lean_Elab_IO_processCommandsIncrementally___closed__0));
v___x_669_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go(v_inputCtx_659_, v___x_667_, v___x_666_, v___x_668_);
return v___x_669_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_IO_processCommandsIncrementally___boxed(lean_object* v_inputCtx_682_, lean_object* v_parserState_683_, lean_object* v_commandState_684_, lean_object* v_old_x3f_685_, lean_object* v_a_686_){
_start:
{
lean_object* v_res_687_; 
v_res_687_ = l_Lean_Elab_IO_processCommandsIncrementally(v_inputCtx_682_, v_parserState_683_, v_commandState_684_, v_old_x3f_685_);
return v_res_687_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_IO_processCommands(lean_object* v_inputCtx_688_, lean_object* v_parserState_689_, lean_object* v_commandState_690_){
_start:
{
lean_object* v___x_692_; lean_object* v___x_693_; lean_object* v_toState_694_; lean_object* v___x_695_; 
v___x_692_ = lean_box(0);
v___x_693_ = l_Lean_Elab_IO_processCommandsIncrementally(v_inputCtx_688_, v_parserState_689_, v_commandState_690_, v___x_692_);
v_toState_694_ = lean_ctor_get(v___x_693_, 0);
lean_inc_ref(v_toState_694_);
lean_dec_ref(v___x_693_);
v___x_695_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_695_, 0, v_toState_694_);
return v___x_695_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_IO_processCommands___boxed(lean_object* v_inputCtx_696_, lean_object* v_parserState_697_, lean_object* v_commandState_698_, lean_object* v_a_699_){
_start:
{
lean_object* v_res_700_; 
v_res_700_ = l_Lean_Elab_IO_processCommands(v_inputCtx_696_, v_parserState_697_, v_commandState_698_);
return v_res_700_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_process(lean_object* v_input_708_, lean_object* v_env_709_, lean_object* v_opts_710_, lean_object* v_fileName_711_){
_start:
{
lean_object* v___y_714_; 
if (lean_obj_tag(v_fileName_711_) == 0)
{
lean_object* v___x_734_; 
v___x_734_ = ((lean_object*)(l_Lean_Elab_process___closed__2));
v___y_714_ = v___x_734_;
goto v___jp_713_;
}
else
{
lean_object* v_val_735_; 
v_val_735_ = lean_ctor_get(v_fileName_711_, 0);
lean_inc(v_val_735_);
lean_dec_ref_known(v_fileName_711_, 1);
v___y_714_ = v_val_735_;
goto v___jp_713_;
}
v___jp_713_:
{
uint8_t v___x_715_; lean_object* v___x_716_; lean_object* v_inputCtx_717_; lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_721_; lean_object* v_a_722_; lean_object* v___x_724_; uint8_t v_isShared_725_; uint8_t v_isSharedCheck_733_; 
v___x_715_ = 1;
v___x_716_ = lean_string_utf8_byte_size(v_input_708_);
v_inputCtx_717_ = l_Lean_Parser_mkInputContext___redArg(v_input_708_, v___y_714_, v___x_715_, v___x_716_);
v___x_718_ = ((lean_object*)(l_Lean_Elab_process___closed__1));
v___x_719_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2, &l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go___closed__2);
v___x_720_ = l_Lean_Elab_Command_mkState(v_env_709_, v___x_719_, v_opts_710_);
v___x_721_ = l_Lean_Elab_IO_processCommands(v_inputCtx_717_, v___x_718_, v___x_720_);
v_a_722_ = lean_ctor_get(v___x_721_, 0);
v_isSharedCheck_733_ = !lean_is_exclusive(v___x_721_);
if (v_isSharedCheck_733_ == 0)
{
v___x_724_ = v___x_721_;
v_isShared_725_ = v_isSharedCheck_733_;
goto v_resetjp_723_;
}
else
{
lean_inc(v_a_722_);
lean_dec(v___x_721_);
v___x_724_ = lean_box(0);
v_isShared_725_ = v_isSharedCheck_733_;
goto v_resetjp_723_;
}
v_resetjp_723_:
{
lean_object* v_commandState_726_; lean_object* v_env_727_; lean_object* v_messages_728_; lean_object* v___x_729_; lean_object* v___x_731_; 
v_commandState_726_ = lean_ctor_get(v_a_722_, 0);
lean_inc_ref(v_commandState_726_);
lean_dec(v_a_722_);
v_env_727_ = lean_ctor_get(v_commandState_726_, 0);
lean_inc_ref(v_env_727_);
v_messages_728_ = lean_ctor_get(v_commandState_726_, 1);
lean_inc_ref(v_messages_728_);
lean_dec_ref(v_commandState_726_);
v___x_729_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_729_, 0, v_env_727_);
lean_ctor_set(v___x_729_, 1, v_messages_728_);
if (v_isShared_725_ == 0)
{
lean_ctor_set(v___x_724_, 0, v___x_729_);
v___x_731_ = v___x_724_;
goto v_reusejp_730_;
}
else
{
lean_object* v_reuseFailAlloc_732_; 
v_reuseFailAlloc_732_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_732_, 0, v___x_729_);
v___x_731_ = v_reuseFailAlloc_732_;
goto v_reusejp_730_;
}
v_reusejp_730_:
{
return v___x_731_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_process___boxed(lean_object* v_input_736_, lean_object* v_env_737_, lean_object* v_opts_738_, lean_object* v_fileName_739_, lean_object* v_a_740_){
_start:
{
lean_object* v_res_741_; 
v_res_741_ = l_Lean_Elab_process(v_input_736_, v_env_737_, v_opts_738_, v_fileName_739_);
return v_res_741_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints_spec__0(lean_object* v_cmdStx_x3f_742_, lean_object* v_as_743_, size_t v_i_744_, size_t v_stop_745_, lean_object* v_b_746_){
_start:
{
uint8_t v___x_747_; 
v___x_747_ = lean_usize_dec_eq(v_i_744_, v_stop_745_);
if (v___x_747_ == 0)
{
lean_object* v___x_748_; lean_object* v_stx_x3f_749_; lean_object* v___y_751_; lean_object* v___x_755_; 
v___x_748_ = lean_array_uget_borrowed(v_as_743_, v_i_744_);
v_stx_x3f_749_ = lean_ctor_get(v___x_748_, 0);
lean_inc(v___x_748_);
v___x_755_ = l_Lean_Language_SnapshotTask_get___redArg(v___x_748_);
if (lean_obj_tag(v_stx_x3f_749_) == 0)
{
lean_object* v___x_756_; 
lean_inc(v_cmdStx_x3f_742_);
v___x_756_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints(v___x_755_, v_cmdStx_x3f_742_, v_b_746_);
v___y_751_ = v___x_756_;
goto v___jp_750_;
}
else
{
lean_object* v___x_757_; 
lean_inc_ref(v_stx_x3f_749_);
v___x_757_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints(v___x_755_, v_stx_x3f_749_, v_b_746_);
v___y_751_ = v___x_757_;
goto v___jp_750_;
}
v___jp_750_:
{
size_t v___x_752_; size_t v___x_753_; 
v___x_752_ = ((size_t)1ULL);
v___x_753_ = lean_usize_add(v_i_744_, v___x_752_);
v_i_744_ = v___x_753_;
v_b_746_ = v___y_751_;
goto _start;
}
}
else
{
lean_dec(v_cmdStx_x3f_742_);
return v_b_746_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints(lean_object* v_t_758_, lean_object* v_cmdStx_x3f_759_, lean_object* v_acc_760_){
_start:
{
lean_object* v_element_761_; lean_object* v_diagnostics_762_; lean_object* v_children_763_; lean_object* v_msgLog_764_; lean_object* v___x_766_; uint8_t v_isShared_767_; uint8_t v_isSharedCheck_778_; 
v_element_761_ = lean_ctor_get(v_t_758_, 0);
v_diagnostics_762_ = lean_ctor_get(v_element_761_, 1);
lean_inc_ref(v_diagnostics_762_);
v_children_763_ = lean_ctor_get(v_t_758_, 1);
lean_inc_ref(v_children_763_);
lean_dec_ref(v_t_758_);
v_msgLog_764_ = lean_ctor_get(v_diagnostics_762_, 0);
v_isSharedCheck_778_ = !lean_is_exclusive(v_diagnostics_762_);
if (v_isSharedCheck_778_ == 0)
{
lean_object* v_unused_779_; 
v_unused_779_ = lean_ctor_get(v_diagnostics_762_, 1);
lean_dec(v_unused_779_);
v___x_766_ = v_diagnostics_762_;
v_isShared_767_ = v_isSharedCheck_778_;
goto v_resetjp_765_;
}
else
{
lean_inc(v_msgLog_764_);
lean_dec(v_diagnostics_762_);
v___x_766_ = lean_box(0);
v_isShared_767_ = v_isSharedCheck_778_;
goto v_resetjp_765_;
}
v_resetjp_765_:
{
lean_object* v___x_769_; 
lean_inc(v_cmdStx_x3f_759_);
if (v_isShared_767_ == 0)
{
lean_ctor_set(v___x_766_, 1, v_msgLog_764_);
lean_ctor_set(v___x_766_, 0, v_cmdStx_x3f_759_);
v___x_769_ = v___x_766_;
goto v_reusejp_768_;
}
else
{
lean_object* v_reuseFailAlloc_777_; 
v_reuseFailAlloc_777_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_777_, 0, v_cmdStx_x3f_759_);
lean_ctor_set(v_reuseFailAlloc_777_, 1, v_msgLog_764_);
v___x_769_ = v_reuseFailAlloc_777_;
goto v_reusejp_768_;
}
v_reusejp_768_:
{
lean_object* v_acc_770_; lean_object* v___x_771_; lean_object* v___x_772_; uint8_t v___x_773_; 
v_acc_770_ = lean_array_push(v_acc_760_, v___x_769_);
v___x_771_ = lean_unsigned_to_nat(0u);
v___x_772_ = lean_array_get_size(v_children_763_);
v___x_773_ = lean_nat_dec_lt(v___x_771_, v___x_772_);
if (v___x_773_ == 0)
{
lean_dec_ref(v_children_763_);
lean_dec(v_cmdStx_x3f_759_);
return v_acc_770_;
}
else
{
size_t v___x_774_; size_t v___x_775_; lean_object* v___x_776_; 
v___x_774_ = ((size_t)0ULL);
v___x_775_ = lean_usize_of_nat(v___x_772_);
v___x_776_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints_spec__0(v_cmdStx_x3f_759_, v_children_763_, v___x_774_, v___x_775_, v_acc_770_);
lean_dec_ref(v_children_763_);
return v___x_776_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints_spec__0___boxed(lean_object* v_cmdStx_x3f_780_, lean_object* v_as_781_, lean_object* v_i_782_, lean_object* v_stop_783_, lean_object* v_b_784_){
_start:
{
size_t v_i_boxed_785_; size_t v_stop_boxed_786_; lean_object* v_res_787_; 
v_i_boxed_785_ = lean_unbox_usize(v_i_782_);
lean_dec(v_i_782_);
v_stop_boxed_786_ = lean_unbox_usize(v_stop_783_);
lean_dec(v_stop_783_);
v_res_787_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints_spec__0(v_cmdStx_x3f_780_, v_as_781_, v_i_boxed_785_, v_stop_boxed_786_, v_b_784_);
lean_dec_ref(v_as_781_);
return v_res_787_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___lam__0(lean_object* v_filePath_788_, lean_object* v_a_789_){
_start:
{
lean_object* v_lean_x3f_790_; lean_object* v_oleanServer_x3f_791_; lean_object* v_oleanPrivate_x3f_792_; lean_object* v_ilean_x3f_793_; lean_object* v_irSig_x3f_794_; lean_object* v_ir_x3f_795_; lean_object* v_c_x3f_796_; lean_object* v_bc_x3f_797_; lean_object* v___x_799_; uint8_t v_isShared_800_; uint8_t v_isSharedCheck_805_; 
v_lean_x3f_790_ = lean_ctor_get(v_a_789_, 0);
v_oleanServer_x3f_791_ = lean_ctor_get(v_a_789_, 2);
v_oleanPrivate_x3f_792_ = lean_ctor_get(v_a_789_, 3);
v_ilean_x3f_793_ = lean_ctor_get(v_a_789_, 4);
v_irSig_x3f_794_ = lean_ctor_get(v_a_789_, 5);
v_ir_x3f_795_ = lean_ctor_get(v_a_789_, 6);
v_c_x3f_796_ = lean_ctor_get(v_a_789_, 7);
v_bc_x3f_797_ = lean_ctor_get(v_a_789_, 8);
v_isSharedCheck_805_ = !lean_is_exclusive(v_a_789_);
if (v_isSharedCheck_805_ == 0)
{
lean_object* v_unused_806_; 
v_unused_806_ = lean_ctor_get(v_a_789_, 1);
lean_dec(v_unused_806_);
v___x_799_ = v_a_789_;
v_isShared_800_ = v_isSharedCheck_805_;
goto v_resetjp_798_;
}
else
{
lean_inc(v_bc_x3f_797_);
lean_inc(v_c_x3f_796_);
lean_inc(v_ir_x3f_795_);
lean_inc(v_irSig_x3f_794_);
lean_inc(v_ilean_x3f_793_);
lean_inc(v_oleanPrivate_x3f_792_);
lean_inc(v_oleanServer_x3f_791_);
lean_inc(v_lean_x3f_790_);
lean_dec(v_a_789_);
v___x_799_ = lean_box(0);
v_isShared_800_ = v_isSharedCheck_805_;
goto v_resetjp_798_;
}
v_resetjp_798_:
{
lean_object* v___x_801_; lean_object* v___x_803_; 
v___x_801_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_801_, 0, v_filePath_788_);
if (v_isShared_800_ == 0)
{
lean_ctor_set(v___x_799_, 1, v___x_801_);
v___x_803_ = v___x_799_;
goto v_reusejp_802_;
}
else
{
lean_object* v_reuseFailAlloc_804_; 
v_reuseFailAlloc_804_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_804_, 0, v_lean_x3f_790_);
lean_ctor_set(v_reuseFailAlloc_804_, 1, v___x_801_);
lean_ctor_set(v_reuseFailAlloc_804_, 2, v_oleanServer_x3f_791_);
lean_ctor_set(v_reuseFailAlloc_804_, 3, v_oleanPrivate_x3f_792_);
lean_ctor_set(v_reuseFailAlloc_804_, 4, v_ilean_x3f_793_);
lean_ctor_set(v_reuseFailAlloc_804_, 5, v_irSig_x3f_794_);
lean_ctor_set(v_reuseFailAlloc_804_, 6, v_ir_x3f_795_);
lean_ctor_set(v_reuseFailAlloc_804_, 7, v_c_x3f_796_);
lean_ctor_set(v_reuseFailAlloc_804_, 8, v_bc_x3f_797_);
v___x_803_ = v_reuseFailAlloc_804_;
goto v_reusejp_802_;
}
v_reusejp_802_:
{
return v___x_803_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___lam__1(lean_object* v_filePath_807_, lean_object* v_a_808_){
_start:
{
lean_object* v_lean_x3f_809_; lean_object* v_olean_x3f_810_; lean_object* v_oleanServer_x3f_811_; lean_object* v_oleanPrivate_x3f_812_; lean_object* v_ilean_x3f_813_; lean_object* v_ir_x3f_814_; lean_object* v_c_x3f_815_; lean_object* v_bc_x3f_816_; lean_object* v___x_818_; uint8_t v_isShared_819_; uint8_t v_isSharedCheck_824_; 
v_lean_x3f_809_ = lean_ctor_get(v_a_808_, 0);
v_olean_x3f_810_ = lean_ctor_get(v_a_808_, 1);
v_oleanServer_x3f_811_ = lean_ctor_get(v_a_808_, 2);
v_oleanPrivate_x3f_812_ = lean_ctor_get(v_a_808_, 3);
v_ilean_x3f_813_ = lean_ctor_get(v_a_808_, 4);
v_ir_x3f_814_ = lean_ctor_get(v_a_808_, 6);
v_c_x3f_815_ = lean_ctor_get(v_a_808_, 7);
v_bc_x3f_816_ = lean_ctor_get(v_a_808_, 8);
v_isSharedCheck_824_ = !lean_is_exclusive(v_a_808_);
if (v_isSharedCheck_824_ == 0)
{
lean_object* v_unused_825_; 
v_unused_825_ = lean_ctor_get(v_a_808_, 5);
lean_dec(v_unused_825_);
v___x_818_ = v_a_808_;
v_isShared_819_ = v_isSharedCheck_824_;
goto v_resetjp_817_;
}
else
{
lean_inc(v_bc_x3f_816_);
lean_inc(v_c_x3f_815_);
lean_inc(v_ir_x3f_814_);
lean_inc(v_ilean_x3f_813_);
lean_inc(v_oleanPrivate_x3f_812_);
lean_inc(v_oleanServer_x3f_811_);
lean_inc(v_olean_x3f_810_);
lean_inc(v_lean_x3f_809_);
lean_dec(v_a_808_);
v___x_818_ = lean_box(0);
v_isShared_819_ = v_isSharedCheck_824_;
goto v_resetjp_817_;
}
v_resetjp_817_:
{
lean_object* v___x_820_; lean_object* v___x_822_; 
v___x_820_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_820_, 0, v_filePath_807_);
if (v_isShared_819_ == 0)
{
lean_ctor_set(v___x_818_, 5, v___x_820_);
v___x_822_ = v___x_818_;
goto v_reusejp_821_;
}
else
{
lean_object* v_reuseFailAlloc_823_; 
v_reuseFailAlloc_823_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_823_, 0, v_lean_x3f_809_);
lean_ctor_set(v_reuseFailAlloc_823_, 1, v_olean_x3f_810_);
lean_ctor_set(v_reuseFailAlloc_823_, 2, v_oleanServer_x3f_811_);
lean_ctor_set(v_reuseFailAlloc_823_, 3, v_oleanPrivate_x3f_812_);
lean_ctor_set(v_reuseFailAlloc_823_, 4, v_ilean_x3f_813_);
lean_ctor_set(v_reuseFailAlloc_823_, 5, v___x_820_);
lean_ctor_set(v_reuseFailAlloc_823_, 6, v_ir_x3f_814_);
lean_ctor_set(v_reuseFailAlloc_823_, 7, v_c_x3f_815_);
lean_ctor_set(v_reuseFailAlloc_823_, 8, v_bc_x3f_816_);
v___x_822_ = v_reuseFailAlloc_823_;
goto v_reusejp_821_;
}
v_reusejp_821_:
{
return v___x_822_;
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___redArg(lean_object* v_a_826_, lean_object* v_x_827_){
_start:
{
if (lean_obj_tag(v_x_827_) == 0)
{
uint8_t v___x_828_; 
v___x_828_ = 0;
return v___x_828_;
}
else
{
lean_object* v_key_829_; lean_object* v_tail_830_; uint8_t v___x_831_; 
v_key_829_ = lean_ctor_get(v_x_827_, 0);
v_tail_830_ = lean_ctor_get(v_x_827_, 2);
v___x_831_ = lean_string_dec_eq(v_key_829_, v_a_826_);
if (v___x_831_ == 0)
{
v_x_827_ = v_tail_830_;
goto _start;
}
else
{
return v___x_831_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___redArg___boxed(lean_object* v_a_833_, lean_object* v_x_834_){
_start:
{
uint8_t v_res_835_; lean_object* v_r_836_; 
v_res_835_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___redArg(v_a_833_, v_x_834_);
lean_dec(v_x_834_);
lean_dec_ref(v_a_833_);
v_r_836_ = lean_box(v_res_835_);
return v_r_836_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___redArg(lean_object* v_m_837_, lean_object* v_a_838_){
_start:
{
lean_object* v_buckets_839_; lean_object* v___x_840_; uint64_t v___x_841_; uint64_t v___x_842_; uint64_t v___x_843_; uint64_t v_fold_844_; uint64_t v___x_845_; uint64_t v___x_846_; uint64_t v___x_847_; size_t v___x_848_; size_t v___x_849_; size_t v___x_850_; size_t v___x_851_; size_t v___x_852_; lean_object* v___x_853_; uint8_t v___x_854_; 
v_buckets_839_ = lean_ctor_get(v_m_837_, 1);
v___x_840_ = lean_array_get_size(v_buckets_839_);
v___x_841_ = lean_string_hash(v_a_838_);
v___x_842_ = 32ULL;
v___x_843_ = lean_uint64_shift_right(v___x_841_, v___x_842_);
v_fold_844_ = lean_uint64_xor(v___x_841_, v___x_843_);
v___x_845_ = 16ULL;
v___x_846_ = lean_uint64_shift_right(v_fold_844_, v___x_845_);
v___x_847_ = lean_uint64_xor(v_fold_844_, v___x_846_);
v___x_848_ = lean_uint64_to_usize(v___x_847_);
v___x_849_ = lean_usize_of_nat(v___x_840_);
v___x_850_ = ((size_t)1ULL);
v___x_851_ = lean_usize_sub(v___x_849_, v___x_850_);
v___x_852_ = lean_usize_land(v___x_848_, v___x_851_);
v___x_853_ = lean_array_uget_borrowed(v_buckets_839_, v___x_852_);
v___x_854_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___redArg(v_a_838_, v___x_853_);
return v___x_854_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___redArg___boxed(lean_object* v_m_855_, lean_object* v_a_856_){
_start:
{
uint8_t v_res_857_; lean_object* v_r_858_; 
v_res_857_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___redArg(v_m_855_, v_a_856_);
lean_dec_ref(v_a_856_);
lean_dec_ref(v_m_855_);
v_r_858_ = lean_box(v_res_857_);
return v_r_858_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___redArg(lean_object* v_a_859_, lean_object* v_fallback_860_, lean_object* v_x_861_){
_start:
{
if (lean_obj_tag(v_x_861_) == 0)
{
lean_inc(v_fallback_860_);
return v_fallback_860_;
}
else
{
lean_object* v_key_862_; lean_object* v_value_863_; lean_object* v_tail_864_; uint8_t v___x_865_; 
v_key_862_ = lean_ctor_get(v_x_861_, 0);
v_value_863_ = lean_ctor_get(v_x_861_, 1);
v_tail_864_ = lean_ctor_get(v_x_861_, 2);
v___x_865_ = lean_string_dec_eq(v_key_862_, v_a_859_);
if (v___x_865_ == 0)
{
v_x_861_ = v_tail_864_;
goto _start;
}
else
{
lean_inc(v_value_863_);
return v_value_863_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___redArg___boxed(lean_object* v_a_867_, lean_object* v_fallback_868_, lean_object* v_x_869_){
_start:
{
lean_object* v_res_870_; 
v_res_870_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___redArg(v_a_867_, v_fallback_868_, v_x_869_);
lean_dec(v_x_869_);
lean_dec(v_fallback_868_);
lean_dec_ref(v_a_867_);
return v_res_870_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___redArg(lean_object* v_m_871_, lean_object* v_a_872_, lean_object* v_fallback_873_){
_start:
{
lean_object* v_buckets_874_; lean_object* v___x_875_; uint64_t v___x_876_; uint64_t v___x_877_; uint64_t v___x_878_; uint64_t v_fold_879_; uint64_t v___x_880_; uint64_t v___x_881_; uint64_t v___x_882_; size_t v___x_883_; size_t v___x_884_; size_t v___x_885_; size_t v___x_886_; size_t v___x_887_; lean_object* v___x_888_; lean_object* v___x_889_; 
v_buckets_874_ = lean_ctor_get(v_m_871_, 1);
v___x_875_ = lean_array_get_size(v_buckets_874_);
v___x_876_ = lean_string_hash(v_a_872_);
v___x_877_ = 32ULL;
v___x_878_ = lean_uint64_shift_right(v___x_876_, v___x_877_);
v_fold_879_ = lean_uint64_xor(v___x_876_, v___x_878_);
v___x_880_ = 16ULL;
v___x_881_ = lean_uint64_shift_right(v_fold_879_, v___x_880_);
v___x_882_ = lean_uint64_xor(v_fold_879_, v___x_881_);
v___x_883_ = lean_uint64_to_usize(v___x_882_);
v___x_884_ = lean_usize_of_nat(v___x_875_);
v___x_885_ = ((size_t)1ULL);
v___x_886_ = lean_usize_sub(v___x_884_, v___x_885_);
v___x_887_ = lean_usize_land(v___x_883_, v___x_886_);
v___x_888_ = lean_array_uget_borrowed(v_buckets_874_, v___x_887_);
v___x_889_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___redArg(v_a_872_, v_fallback_873_, v___x_888_);
return v___x_889_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___redArg___boxed(lean_object* v_m_890_, lean_object* v_a_891_, lean_object* v_fallback_892_){
_start:
{
lean_object* v_res_893_; 
v_res_893_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___redArg(v_m_890_, v_a_891_, v_fallback_892_);
lean_dec(v_fallback_892_);
lean_dec_ref(v_a_891_);
lean_dec_ref(v_m_890_);
return v_res_893_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__4___redArg(lean_object* v_a_894_, lean_object* v_b_895_, lean_object* v_x_896_){
_start:
{
if (lean_obj_tag(v_x_896_) == 0)
{
lean_dec(v_b_895_);
lean_dec_ref(v_a_894_);
return v_x_896_;
}
else
{
lean_object* v_key_897_; lean_object* v_value_898_; lean_object* v_tail_899_; lean_object* v___x_901_; uint8_t v_isShared_902_; uint8_t v_isSharedCheck_911_; 
v_key_897_ = lean_ctor_get(v_x_896_, 0);
v_value_898_ = lean_ctor_get(v_x_896_, 1);
v_tail_899_ = lean_ctor_get(v_x_896_, 2);
v_isSharedCheck_911_ = !lean_is_exclusive(v_x_896_);
if (v_isSharedCheck_911_ == 0)
{
v___x_901_ = v_x_896_;
v_isShared_902_ = v_isSharedCheck_911_;
goto v_resetjp_900_;
}
else
{
lean_inc(v_tail_899_);
lean_inc(v_value_898_);
lean_inc(v_key_897_);
lean_dec(v_x_896_);
v___x_901_ = lean_box(0);
v_isShared_902_ = v_isSharedCheck_911_;
goto v_resetjp_900_;
}
v_resetjp_900_:
{
uint8_t v___x_903_; 
v___x_903_ = lean_string_dec_eq(v_key_897_, v_a_894_);
if (v___x_903_ == 0)
{
lean_object* v___x_904_; lean_object* v___x_906_; 
v___x_904_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__4___redArg(v_a_894_, v_b_895_, v_tail_899_);
if (v_isShared_902_ == 0)
{
lean_ctor_set(v___x_901_, 2, v___x_904_);
v___x_906_ = v___x_901_;
goto v_reusejp_905_;
}
else
{
lean_object* v_reuseFailAlloc_907_; 
v_reuseFailAlloc_907_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_907_, 0, v_key_897_);
lean_ctor_set(v_reuseFailAlloc_907_, 1, v_value_898_);
lean_ctor_set(v_reuseFailAlloc_907_, 2, v___x_904_);
v___x_906_ = v_reuseFailAlloc_907_;
goto v_reusejp_905_;
}
v_reusejp_905_:
{
return v___x_906_;
}
}
else
{
lean_object* v___x_909_; 
lean_dec(v_value_898_);
lean_dec(v_key_897_);
if (v_isShared_902_ == 0)
{
lean_ctor_set(v___x_901_, 1, v_b_895_);
lean_ctor_set(v___x_901_, 0, v_a_894_);
v___x_909_ = v___x_901_;
goto v_reusejp_908_;
}
else
{
lean_object* v_reuseFailAlloc_910_; 
v_reuseFailAlloc_910_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_910_, 0, v_a_894_);
lean_ctor_set(v_reuseFailAlloc_910_, 1, v_b_895_);
lean_ctor_set(v_reuseFailAlloc_910_, 2, v_tail_899_);
v___x_909_ = v_reuseFailAlloc_910_;
goto v_reusejp_908_;
}
v_reusejp_908_:
{
return v___x_909_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4_spec__9___redArg(lean_object* v_x_912_, lean_object* v_x_913_){
_start:
{
if (lean_obj_tag(v_x_913_) == 0)
{
return v_x_912_;
}
else
{
lean_object* v_key_914_; lean_object* v_value_915_; lean_object* v_tail_916_; lean_object* v___x_918_; uint8_t v_isShared_919_; uint8_t v_isSharedCheck_939_; 
v_key_914_ = lean_ctor_get(v_x_913_, 0);
v_value_915_ = lean_ctor_get(v_x_913_, 1);
v_tail_916_ = lean_ctor_get(v_x_913_, 2);
v_isSharedCheck_939_ = !lean_is_exclusive(v_x_913_);
if (v_isSharedCheck_939_ == 0)
{
v___x_918_ = v_x_913_;
v_isShared_919_ = v_isSharedCheck_939_;
goto v_resetjp_917_;
}
else
{
lean_inc(v_tail_916_);
lean_inc(v_value_915_);
lean_inc(v_key_914_);
lean_dec(v_x_913_);
v___x_918_ = lean_box(0);
v_isShared_919_ = v_isSharedCheck_939_;
goto v_resetjp_917_;
}
v_resetjp_917_:
{
lean_object* v___x_920_; uint64_t v___x_921_; uint64_t v___x_922_; uint64_t v___x_923_; uint64_t v_fold_924_; uint64_t v___x_925_; uint64_t v___x_926_; uint64_t v___x_927_; size_t v___x_928_; size_t v___x_929_; size_t v___x_930_; size_t v___x_931_; size_t v___x_932_; lean_object* v___x_933_; lean_object* v___x_935_; 
v___x_920_ = lean_array_get_size(v_x_912_);
v___x_921_ = lean_string_hash(v_key_914_);
v___x_922_ = 32ULL;
v___x_923_ = lean_uint64_shift_right(v___x_921_, v___x_922_);
v_fold_924_ = lean_uint64_xor(v___x_921_, v___x_923_);
v___x_925_ = 16ULL;
v___x_926_ = lean_uint64_shift_right(v_fold_924_, v___x_925_);
v___x_927_ = lean_uint64_xor(v_fold_924_, v___x_926_);
v___x_928_ = lean_uint64_to_usize(v___x_927_);
v___x_929_ = lean_usize_of_nat(v___x_920_);
v___x_930_ = ((size_t)1ULL);
v___x_931_ = lean_usize_sub(v___x_929_, v___x_930_);
v___x_932_ = lean_usize_land(v___x_928_, v___x_931_);
v___x_933_ = lean_array_uget_borrowed(v_x_912_, v___x_932_);
lean_inc(v___x_933_);
if (v_isShared_919_ == 0)
{
lean_ctor_set(v___x_918_, 2, v___x_933_);
v___x_935_ = v___x_918_;
goto v_reusejp_934_;
}
else
{
lean_object* v_reuseFailAlloc_938_; 
v_reuseFailAlloc_938_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_938_, 0, v_key_914_);
lean_ctor_set(v_reuseFailAlloc_938_, 1, v_value_915_);
lean_ctor_set(v_reuseFailAlloc_938_, 2, v___x_933_);
v___x_935_ = v_reuseFailAlloc_938_;
goto v_reusejp_934_;
}
v_reusejp_934_:
{
lean_object* v___x_936_; 
v___x_936_ = lean_array_uset(v_x_912_, v___x_932_, v___x_935_);
v_x_912_ = v___x_936_;
v_x_913_ = v_tail_916_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4___redArg___usize(size_t v_i_940_, lean_object* v_source_941_, lean_object* v_target_942_){
_start:
{
size_t v___x_943_; uint8_t v___x_944_; 
v___x_943_ = lean_array_size(v_source_941_);
v___x_944_ = lean_usize_dec_lt(v_i_940_, v___x_943_);
if (v___x_944_ == 0)
{
lean_dec_ref(v_source_941_);
return v_target_942_;
}
else
{
lean_object* v_es_945_; lean_object* v___x_946_; lean_object* v_source_947_; lean_object* v_target_948_; size_t v___x_949_; size_t v___x_950_; 
v_es_945_ = lean_array_uget(v_source_941_, v_i_940_);
v___x_946_ = lean_box(0);
v_source_947_ = lean_array_uset(v_source_941_, v_i_940_, v___x_946_);
v_target_948_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4_spec__9___redArg(v_target_942_, v_es_945_);
v___x_949_ = ((size_t)1ULL);
v___x_950_ = lean_usize_add(v_i_940_, v___x_949_);
v_i_940_ = v___x_950_;
v_source_941_ = v_source_947_;
v_target_942_ = v_target_948_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4___redArg(lean_object* v_i_952_, lean_object* v_source_953_, lean_object* v_target_954_){
_start:
{
uint8_t v___x_955_; 
v___x_955_ = lean_is_scalar(v_i_952_);
if (v___x_955_ == 0)
{
lean_object* v___x_956_; uint8_t v___x_957_; 
v___x_956_ = lean_array_get_size(v_source_953_);
v___x_957_ = lean_nat_dec_lt(v_i_952_, v___x_956_);
if (v___x_957_ == 0)
{
lean_dec_ref(v_source_953_);
lean_dec(v_i_952_);
return v_target_954_;
}
else
{
lean_object* v_es_958_; lean_object* v___x_959_; lean_object* v_source_960_; lean_object* v_target_961_; lean_object* v___x_962_; lean_object* v___x_963_; 
v_es_958_ = lean_array_fget(v_source_953_, v_i_952_);
v___x_959_ = lean_box(0);
v_source_960_ = lean_array_fset(v_source_953_, v_i_952_, v___x_959_);
v_target_961_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4_spec__9___redArg(v_target_954_, v_es_958_);
v___x_962_ = lean_unsigned_to_nat(1u);
v___x_963_ = lean_nat_add(v_i_952_, v___x_962_);
lean_dec(v_i_952_);
v_i_952_ = v___x_963_;
v_source_953_ = v_source_960_;
v_target_954_ = v_target_961_;
goto _start;
}
}
else
{
size_t v___x_965_; lean_object* v___x_966_; 
v___x_965_ = lean_usize_of_nat(v_i_952_);
lean_dec(v_i_952_);
v___x_966_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4___redArg___usize(v___x_965_, v_source_953_, v_target_954_);
return v___x_966_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4___redArg___usize___boxed(lean_object* v_i_967_, lean_object* v_source_968_, lean_object* v_target_969_){
_start:
{
size_t v_i_boxed_970_; lean_object* v_res_971_; 
v_i_boxed_970_ = lean_unbox_usize(v_i_967_);
lean_dec(v_i_967_);
v_res_971_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4___redArg___usize(v_i_boxed_970_, v_source_968_, v_target_969_);
return v_res_971_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3___redArg(lean_object* v_data_972_){
_start:
{
lean_object* v___x_973_; lean_object* v___x_974_; lean_object* v_nbuckets_975_; lean_object* v___x_976_; lean_object* v___x_977_; lean_object* v___x_978_; lean_object* v___x_979_; lean_object* v___x_980_; 
v___x_973_ = lean_array_get_size(v_data_972_);
v___x_974_ = lean_unsigned_to_nat(2u);
v_nbuckets_975_ = lean_nat_mul(v___x_973_, v___x_974_);
v___x_976_ = lean_unsigned_to_nat(0u);
v___x_977_ = lean_box(0);
v___x_978_ = lean_mk_array(v_nbuckets_975_, v___x_977_);
v___x_979_ = lean_array_propagate_mark(v_data_972_, v___x_978_);
v___x_980_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4___redArg(v___x_976_, v_data_972_, v___x_979_);
return v___x_980_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1___redArg(lean_object* v_m_981_, lean_object* v_a_982_, lean_object* v_b_983_){
_start:
{
lean_object* v_size_984_; lean_object* v_buckets_985_; lean_object* v___x_987_; uint8_t v_isShared_988_; uint8_t v_isSharedCheck_1028_; 
v_size_984_ = lean_ctor_get(v_m_981_, 0);
v_buckets_985_ = lean_ctor_get(v_m_981_, 1);
v_isSharedCheck_1028_ = !lean_is_exclusive(v_m_981_);
if (v_isSharedCheck_1028_ == 0)
{
v___x_987_ = v_m_981_;
v_isShared_988_ = v_isSharedCheck_1028_;
goto v_resetjp_986_;
}
else
{
lean_inc(v_buckets_985_);
lean_inc(v_size_984_);
lean_dec(v_m_981_);
v___x_987_ = lean_box(0);
v_isShared_988_ = v_isSharedCheck_1028_;
goto v_resetjp_986_;
}
v_resetjp_986_:
{
lean_object* v___x_989_; uint64_t v___x_990_; uint64_t v___x_991_; uint64_t v___x_992_; uint64_t v_fold_993_; uint64_t v___x_994_; uint64_t v___x_995_; uint64_t v___x_996_; size_t v___x_997_; size_t v___x_998_; size_t v___x_999_; size_t v___x_1000_; size_t v___x_1001_; lean_object* v_bkt_1002_; uint8_t v___x_1003_; 
v___x_989_ = lean_array_get_size(v_buckets_985_);
v___x_990_ = lean_string_hash(v_a_982_);
v___x_991_ = 32ULL;
v___x_992_ = lean_uint64_shift_right(v___x_990_, v___x_991_);
v_fold_993_ = lean_uint64_xor(v___x_990_, v___x_992_);
v___x_994_ = 16ULL;
v___x_995_ = lean_uint64_shift_right(v_fold_993_, v___x_994_);
v___x_996_ = lean_uint64_xor(v_fold_993_, v___x_995_);
v___x_997_ = lean_uint64_to_usize(v___x_996_);
v___x_998_ = lean_usize_of_nat(v___x_989_);
v___x_999_ = ((size_t)1ULL);
v___x_1000_ = lean_usize_sub(v___x_998_, v___x_999_);
v___x_1001_ = lean_usize_land(v___x_997_, v___x_1000_);
v_bkt_1002_ = lean_array_uget_borrowed(v_buckets_985_, v___x_1001_);
v___x_1003_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___redArg(v_a_982_, v_bkt_1002_);
if (v___x_1003_ == 0)
{
lean_object* v___x_1004_; lean_object* v_size_x27_1005_; lean_object* v___x_1006_; lean_object* v_buckets_x27_1007_; lean_object* v___x_1008_; lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; uint8_t v___x_1013_; 
v___x_1004_ = lean_unsigned_to_nat(1u);
v_size_x27_1005_ = lean_nat_add(v_size_984_, v___x_1004_);
lean_dec(v_size_984_);
lean_inc(v_bkt_1002_);
v___x_1006_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1006_, 0, v_a_982_);
lean_ctor_set(v___x_1006_, 1, v_b_983_);
lean_ctor_set(v___x_1006_, 2, v_bkt_1002_);
v_buckets_x27_1007_ = lean_array_uset(v_buckets_985_, v___x_1001_, v___x_1006_);
v___x_1008_ = lean_unsigned_to_nat(4u);
v___x_1009_ = lean_nat_mul(v_size_x27_1005_, v___x_1008_);
v___x_1010_ = lean_unsigned_to_nat(3u);
v___x_1011_ = lean_nat_div(v___x_1009_, v___x_1010_);
lean_dec(v___x_1009_);
v___x_1012_ = lean_array_get_size(v_buckets_x27_1007_);
v___x_1013_ = lean_nat_dec_le(v___x_1011_, v___x_1012_);
lean_dec(v___x_1011_);
if (v___x_1013_ == 0)
{
lean_object* v_val_1014_; lean_object* v___x_1016_; 
v_val_1014_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3___redArg(v_buckets_x27_1007_);
if (v_isShared_988_ == 0)
{
lean_ctor_set(v___x_987_, 1, v_val_1014_);
lean_ctor_set(v___x_987_, 0, v_size_x27_1005_);
v___x_1016_ = v___x_987_;
goto v_reusejp_1015_;
}
else
{
lean_object* v_reuseFailAlloc_1017_; 
v_reuseFailAlloc_1017_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1017_, 0, v_size_x27_1005_);
lean_ctor_set(v_reuseFailAlloc_1017_, 1, v_val_1014_);
v___x_1016_ = v_reuseFailAlloc_1017_;
goto v_reusejp_1015_;
}
v_reusejp_1015_:
{
return v___x_1016_;
}
}
else
{
lean_object* v___x_1019_; 
if (v_isShared_988_ == 0)
{
lean_ctor_set(v___x_987_, 1, v_buckets_x27_1007_);
lean_ctor_set(v___x_987_, 0, v_size_x27_1005_);
v___x_1019_ = v___x_987_;
goto v_reusejp_1018_;
}
else
{
lean_object* v_reuseFailAlloc_1020_; 
v_reuseFailAlloc_1020_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1020_, 0, v_size_x27_1005_);
lean_ctor_set(v_reuseFailAlloc_1020_, 1, v_buckets_x27_1007_);
v___x_1019_ = v_reuseFailAlloc_1020_;
goto v_reusejp_1018_;
}
v_reusejp_1018_:
{
return v___x_1019_;
}
}
}
else
{
lean_object* v___x_1021_; lean_object* v_buckets_x27_1022_; lean_object* v___x_1023_; lean_object* v___x_1024_; lean_object* v___x_1026_; 
lean_inc(v_bkt_1002_);
v___x_1021_ = lean_box(0);
v_buckets_x27_1022_ = lean_array_uset(v_buckets_985_, v___x_1001_, v___x_1021_);
v___x_1023_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__4___redArg(v_a_982_, v_b_983_, v_bkt_1002_);
v___x_1024_ = lean_array_uset(v_buckets_x27_1022_, v___x_1001_, v___x_1023_);
if (v_isShared_988_ == 0)
{
lean_ctor_set(v___x_987_, 1, v___x_1024_);
v___x_1026_ = v___x_987_;
goto v_reusejp_1025_;
}
else
{
lean_object* v_reuseFailAlloc_1027_; 
v_reuseFailAlloc_1027_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1027_, 0, v_size_984_);
lean_ctor_set(v_reuseFailAlloc_1027_, 1, v___x_1024_);
v___x_1026_ = v_reuseFailAlloc_1027_;
goto v_reusejp_1025_;
}
v_reusejp_1025_:
{
return v___x_1026_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___lam__4(lean_object* v_filePath_1029_, lean_object* v_a_1030_){
_start:
{
lean_object* v_lean_x3f_1031_; lean_object* v_olean_x3f_1032_; lean_object* v_oleanPrivate_x3f_1033_; lean_object* v_ilean_x3f_1034_; lean_object* v_irSig_x3f_1035_; lean_object* v_ir_x3f_1036_; lean_object* v_c_x3f_1037_; lean_object* v_bc_x3f_1038_; lean_object* v___x_1040_; uint8_t v_isShared_1041_; uint8_t v_isSharedCheck_1046_; 
v_lean_x3f_1031_ = lean_ctor_get(v_a_1030_, 0);
v_olean_x3f_1032_ = lean_ctor_get(v_a_1030_, 1);
v_oleanPrivate_x3f_1033_ = lean_ctor_get(v_a_1030_, 3);
v_ilean_x3f_1034_ = lean_ctor_get(v_a_1030_, 4);
v_irSig_x3f_1035_ = lean_ctor_get(v_a_1030_, 5);
v_ir_x3f_1036_ = lean_ctor_get(v_a_1030_, 6);
v_c_x3f_1037_ = lean_ctor_get(v_a_1030_, 7);
v_bc_x3f_1038_ = lean_ctor_get(v_a_1030_, 8);
v_isSharedCheck_1046_ = !lean_is_exclusive(v_a_1030_);
if (v_isSharedCheck_1046_ == 0)
{
lean_object* v_unused_1047_; 
v_unused_1047_ = lean_ctor_get(v_a_1030_, 2);
lean_dec(v_unused_1047_);
v___x_1040_ = v_a_1030_;
v_isShared_1041_ = v_isSharedCheck_1046_;
goto v_resetjp_1039_;
}
else
{
lean_inc(v_bc_x3f_1038_);
lean_inc(v_c_x3f_1037_);
lean_inc(v_ir_x3f_1036_);
lean_inc(v_irSig_x3f_1035_);
lean_inc(v_ilean_x3f_1034_);
lean_inc(v_oleanPrivate_x3f_1033_);
lean_inc(v_olean_x3f_1032_);
lean_inc(v_lean_x3f_1031_);
lean_dec(v_a_1030_);
v___x_1040_ = lean_box(0);
v_isShared_1041_ = v_isSharedCheck_1046_;
goto v_resetjp_1039_;
}
v_resetjp_1039_:
{
lean_object* v___x_1042_; lean_object* v___x_1044_; 
v___x_1042_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1042_, 0, v_filePath_1029_);
if (v_isShared_1041_ == 0)
{
lean_ctor_set(v___x_1040_, 2, v___x_1042_);
v___x_1044_ = v___x_1040_;
goto v_reusejp_1043_;
}
else
{
lean_object* v_reuseFailAlloc_1045_; 
v_reuseFailAlloc_1045_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_1045_, 0, v_lean_x3f_1031_);
lean_ctor_set(v_reuseFailAlloc_1045_, 1, v_olean_x3f_1032_);
lean_ctor_set(v_reuseFailAlloc_1045_, 2, v___x_1042_);
lean_ctor_set(v_reuseFailAlloc_1045_, 3, v_oleanPrivate_x3f_1033_);
lean_ctor_set(v_reuseFailAlloc_1045_, 4, v_ilean_x3f_1034_);
lean_ctor_set(v_reuseFailAlloc_1045_, 5, v_irSig_x3f_1035_);
lean_ctor_set(v_reuseFailAlloc_1045_, 6, v_ir_x3f_1036_);
lean_ctor_set(v_reuseFailAlloc_1045_, 7, v_c_x3f_1037_);
lean_ctor_set(v_reuseFailAlloc_1045_, 8, v_bc_x3f_1038_);
v___x_1044_ = v_reuseFailAlloc_1045_;
goto v_reusejp_1043_;
}
v_reusejp_1043_:
{
return v___x_1044_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___lam__3(lean_object* v_filePath_1048_, lean_object* v_a_1049_){
_start:
{
lean_object* v_lean_x3f_1050_; lean_object* v_olean_x3f_1051_; lean_object* v_oleanServer_x3f_1052_; lean_object* v_ilean_x3f_1053_; lean_object* v_irSig_x3f_1054_; lean_object* v_ir_x3f_1055_; lean_object* v_c_x3f_1056_; lean_object* v_bc_x3f_1057_; lean_object* v___x_1059_; uint8_t v_isShared_1060_; uint8_t v_isSharedCheck_1065_; 
v_lean_x3f_1050_ = lean_ctor_get(v_a_1049_, 0);
v_olean_x3f_1051_ = lean_ctor_get(v_a_1049_, 1);
v_oleanServer_x3f_1052_ = lean_ctor_get(v_a_1049_, 2);
v_ilean_x3f_1053_ = lean_ctor_get(v_a_1049_, 4);
v_irSig_x3f_1054_ = lean_ctor_get(v_a_1049_, 5);
v_ir_x3f_1055_ = lean_ctor_get(v_a_1049_, 6);
v_c_x3f_1056_ = lean_ctor_get(v_a_1049_, 7);
v_bc_x3f_1057_ = lean_ctor_get(v_a_1049_, 8);
v_isSharedCheck_1065_ = !lean_is_exclusive(v_a_1049_);
if (v_isSharedCheck_1065_ == 0)
{
lean_object* v_unused_1066_; 
v_unused_1066_ = lean_ctor_get(v_a_1049_, 3);
lean_dec(v_unused_1066_);
v___x_1059_ = v_a_1049_;
v_isShared_1060_ = v_isSharedCheck_1065_;
goto v_resetjp_1058_;
}
else
{
lean_inc(v_bc_x3f_1057_);
lean_inc(v_c_x3f_1056_);
lean_inc(v_ir_x3f_1055_);
lean_inc(v_irSig_x3f_1054_);
lean_inc(v_ilean_x3f_1053_);
lean_inc(v_oleanServer_x3f_1052_);
lean_inc(v_olean_x3f_1051_);
lean_inc(v_lean_x3f_1050_);
lean_dec(v_a_1049_);
v___x_1059_ = lean_box(0);
v_isShared_1060_ = v_isSharedCheck_1065_;
goto v_resetjp_1058_;
}
v_resetjp_1058_:
{
lean_object* v___x_1061_; lean_object* v___x_1063_; 
v___x_1061_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1061_, 0, v_filePath_1048_);
if (v_isShared_1060_ == 0)
{
lean_ctor_set(v___x_1059_, 3, v___x_1061_);
v___x_1063_ = v___x_1059_;
goto v_reusejp_1062_;
}
else
{
lean_object* v_reuseFailAlloc_1064_; 
v_reuseFailAlloc_1064_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_1064_, 0, v_lean_x3f_1050_);
lean_ctor_set(v_reuseFailAlloc_1064_, 1, v_olean_x3f_1051_);
lean_ctor_set(v_reuseFailAlloc_1064_, 2, v_oleanServer_x3f_1052_);
lean_ctor_set(v_reuseFailAlloc_1064_, 3, v___x_1061_);
lean_ctor_set(v_reuseFailAlloc_1064_, 4, v_ilean_x3f_1053_);
lean_ctor_set(v_reuseFailAlloc_1064_, 5, v_irSig_x3f_1054_);
lean_ctor_set(v_reuseFailAlloc_1064_, 6, v_ir_x3f_1055_);
lean_ctor_set(v_reuseFailAlloc_1064_, 7, v_c_x3f_1056_);
lean_ctor_set(v_reuseFailAlloc_1064_, 8, v_bc_x3f_1057_);
v___x_1063_ = v_reuseFailAlloc_1064_;
goto v_reusejp_1062_;
}
v_reusejp_1062_:
{
return v___x_1063_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___lam__2(lean_object* v_filePath_1067_, lean_object* v_a_1068_){
_start:
{
lean_object* v_lean_x3f_1069_; lean_object* v_olean_x3f_1070_; lean_object* v_oleanServer_x3f_1071_; lean_object* v_oleanPrivate_x3f_1072_; lean_object* v_ilean_x3f_1073_; lean_object* v_irSig_x3f_1074_; lean_object* v_c_x3f_1075_; lean_object* v_bc_x3f_1076_; lean_object* v___x_1078_; uint8_t v_isShared_1079_; uint8_t v_isSharedCheck_1084_; 
v_lean_x3f_1069_ = lean_ctor_get(v_a_1068_, 0);
v_olean_x3f_1070_ = lean_ctor_get(v_a_1068_, 1);
v_oleanServer_x3f_1071_ = lean_ctor_get(v_a_1068_, 2);
v_oleanPrivate_x3f_1072_ = lean_ctor_get(v_a_1068_, 3);
v_ilean_x3f_1073_ = lean_ctor_get(v_a_1068_, 4);
v_irSig_x3f_1074_ = lean_ctor_get(v_a_1068_, 5);
v_c_x3f_1075_ = lean_ctor_get(v_a_1068_, 7);
v_bc_x3f_1076_ = lean_ctor_get(v_a_1068_, 8);
v_isSharedCheck_1084_ = !lean_is_exclusive(v_a_1068_);
if (v_isSharedCheck_1084_ == 0)
{
lean_object* v_unused_1085_; 
v_unused_1085_ = lean_ctor_get(v_a_1068_, 6);
lean_dec(v_unused_1085_);
v___x_1078_ = v_a_1068_;
v_isShared_1079_ = v_isSharedCheck_1084_;
goto v_resetjp_1077_;
}
else
{
lean_inc(v_bc_x3f_1076_);
lean_inc(v_c_x3f_1075_);
lean_inc(v_irSig_x3f_1074_);
lean_inc(v_ilean_x3f_1073_);
lean_inc(v_oleanPrivate_x3f_1072_);
lean_inc(v_oleanServer_x3f_1071_);
lean_inc(v_olean_x3f_1070_);
lean_inc(v_lean_x3f_1069_);
lean_dec(v_a_1068_);
v___x_1078_ = lean_box(0);
v_isShared_1079_ = v_isSharedCheck_1084_;
goto v_resetjp_1077_;
}
v_resetjp_1077_:
{
lean_object* v___x_1080_; lean_object* v___x_1082_; 
v___x_1080_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1080_, 0, v_filePath_1067_);
if (v_isShared_1079_ == 0)
{
lean_ctor_set(v___x_1078_, 6, v___x_1080_);
v___x_1082_ = v___x_1078_;
goto v_reusejp_1081_;
}
else
{
lean_object* v_reuseFailAlloc_1083_; 
v_reuseFailAlloc_1083_ = lean_alloc_ctor(0, 9, 0);
lean_ctor_set(v_reuseFailAlloc_1083_, 0, v_lean_x3f_1069_);
lean_ctor_set(v_reuseFailAlloc_1083_, 1, v_olean_x3f_1070_);
lean_ctor_set(v_reuseFailAlloc_1083_, 2, v_oleanServer_x3f_1071_);
lean_ctor_set(v_reuseFailAlloc_1083_, 3, v_oleanPrivate_x3f_1072_);
lean_ctor_set(v_reuseFailAlloc_1083_, 4, v_ilean_x3f_1073_);
lean_ctor_set(v_reuseFailAlloc_1083_, 5, v_irSig_x3f_1074_);
lean_ctor_set(v_reuseFailAlloc_1083_, 6, v___x_1080_);
lean_ctor_set(v_reuseFailAlloc_1083_, 7, v_c_x3f_1075_);
lean_ctor_set(v_reuseFailAlloc_1083_, 8, v_bc_x3f_1076_);
v___x_1082_ = v_reuseFailAlloc_1083_;
goto v_reusejp_1081_;
}
v_reusejp_1081_:
{
return v___x_1082_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat(lean_object* v_as_1094_, size_t v_sz_1095_, size_t v_i_1096_, lean_object* v_fst_1097_, lean_object* v_snd_1098_){
_start:
{
uint8_t v___x_1099_; 
v___x_1099_ = lean_usize_dec_lt(v_i_1096_, v_sz_1095_);
if (v___x_1099_ == 0)
{
lean_object* v___s_1100_; 
v___s_1100_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_1100_, 0, v_fst_1097_);
lean_ctor_set(v___s_1100_, 1, v_snd_1098_);
return v___s_1100_;
}
else
{
lean_object* v_a_1101_; lean_object* v_filePath_1102_; lean_object* v___y_1104_; lean_object* v___y_1105_; lean_object* v_order_1106_; lean_object* v_fst_1115_; lean_object* v_snd_1116_; lean_object* v___f_1119_; lean_object* v___x_1120_; 
v_a_1101_ = lean_array_uget_borrowed(v_as_1094_, v_i_1096_);
v_filePath_1102_ = lean_ctor_get(v_a_1101_, 0);
lean_inc_ref_n(v_filePath_1102_, 2);
v___f_1119_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___lam__0), 2, 1);
lean_closure_set(v___f_1119_, 0, v_filePath_1102_);
v___x_1120_ = l_System_FilePath_extension(v_filePath_1102_);
if (lean_obj_tag(v___x_1120_) == 1)
{
lean_object* v_val_1121_; lean_object* v___x_1122_; uint8_t v___x_1123_; 
v_val_1121_ = lean_ctor_get(v___x_1120_, 0);
lean_inc(v_val_1121_);
lean_dec_ref_known(v___x_1120_, 1);
v___x_1122_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__1));
v___x_1123_ = lean_string_dec_eq(v_val_1121_, v___x_1122_);
if (v___x_1123_ == 0)
{
lean_object* v___x_1124_; uint8_t v___x_1125_; 
v___x_1124_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__2));
v___x_1125_ = lean_string_dec_eq(v_val_1121_, v___x_1124_);
if (v___x_1125_ == 0)
{
lean_object* v___x_1126_; uint8_t v___x_1127_; 
v___x_1126_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__3));
v___x_1127_ = lean_string_dec_eq(v_val_1121_, v___x_1126_);
if (v___x_1127_ == 0)
{
lean_object* v___x_1128_; uint8_t v___x_1129_; 
v___x_1128_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__4));
v___x_1129_ = lean_string_dec_eq(v_val_1121_, v___x_1128_);
lean_dec(v_val_1121_);
if (v___x_1129_ == 0)
{
lean_inc_ref(v_filePath_1102_);
v_fst_1115_ = v_filePath_1102_;
v_snd_1116_ = v___f_1119_;
goto v___jp_1114_;
}
else
{
lean_object* v___f_1130_; lean_object* v___x_1131_; lean_object* v___x_1132_; lean_object* v___x_1133_; lean_object* v___x_1134_; 
lean_dec_ref(v___f_1119_);
lean_inc_ref_n(v_filePath_1102_, 2);
v___f_1130_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___lam__1), 2, 1);
lean_closure_set(v___f_1130_, 0, v_filePath_1102_);
v___x_1131_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__5));
v___x_1132_ = l_System_FilePath_withExtension(v_filePath_1102_, v___x_1131_);
v___x_1133_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__6));
v___x_1134_ = l_System_FilePath_withExtension(v___x_1132_, v___x_1133_);
v_fst_1115_ = v___x_1134_;
v_snd_1116_ = v___f_1130_;
goto v___jp_1114_;
}
}
else
{
lean_object* v___f_1135_; lean_object* v___x_1136_; lean_object* v___x_1137_; 
lean_dec(v_val_1121_);
lean_dec_ref(v___f_1119_);
lean_inc_ref_n(v_filePath_1102_, 2);
v___f_1135_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___lam__2), 2, 1);
lean_closure_set(v___f_1135_, 0, v_filePath_1102_);
v___x_1136_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__6));
v___x_1137_ = l_System_FilePath_withExtension(v_filePath_1102_, v___x_1136_);
v_fst_1115_ = v___x_1137_;
v_snd_1116_ = v___f_1135_;
goto v___jp_1114_;
}
}
else
{
lean_object* v___f_1138_; lean_object* v___x_1139_; lean_object* v___x_1140_; 
lean_dec(v_val_1121_);
lean_dec_ref(v___f_1119_);
lean_inc_ref_n(v_filePath_1102_, 2);
v___f_1138_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___lam__3), 2, 1);
lean_closure_set(v___f_1138_, 0, v_filePath_1102_);
v___x_1139_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__5));
v___x_1140_ = l_System_FilePath_withExtension(v_filePath_1102_, v___x_1139_);
v_fst_1115_ = v___x_1140_;
v_snd_1116_ = v___f_1138_;
goto v___jp_1114_;
}
}
else
{
lean_object* v___f_1141_; lean_object* v___x_1142_; lean_object* v___x_1143_; 
lean_dec(v_val_1121_);
lean_dec_ref(v___f_1119_);
lean_inc_ref_n(v_filePath_1102_, 2);
v___f_1141_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___lam__4), 2, 1);
lean_closure_set(v___f_1141_, 0, v_filePath_1102_);
v___x_1142_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__5));
v___x_1143_ = l_System_FilePath_withExtension(v_filePath_1102_, v___x_1142_);
v_fst_1115_ = v___x_1143_;
v_snd_1116_ = v___f_1141_;
goto v___jp_1114_;
}
}
else
{
lean_dec(v___x_1120_);
lean_inc_ref(v_filePath_1102_);
v_fst_1115_ = v_filePath_1102_;
v_snd_1116_ = v___f_1119_;
goto v___jp_1114_;
}
v___jp_1103_:
{
lean_object* v___x_1107_; lean_object* v___x_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; size_t v___x_1111_; size_t v___x_1112_; 
v___x_1107_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___closed__0));
v___x_1108_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___redArg(v_snd_1098_, v___y_1105_, v___x_1107_);
v___x_1109_ = lean_apply_1(v___y_1104_, v___x_1108_);
v___x_1110_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1___redArg(v_snd_1098_, v___y_1105_, v___x_1109_);
v___x_1111_ = ((size_t)1ULL);
v___x_1112_ = lean_usize_add(v_i_1096_, v___x_1111_);
v_i_1096_ = v___x_1112_;
v_fst_1097_ = v_order_1106_;
v_snd_1098_ = v___x_1110_;
goto _start;
}
v___jp_1114_:
{
uint8_t v___x_1117_; 
v___x_1117_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___redArg(v_snd_1098_, v_fst_1115_);
if (v___x_1117_ == 0)
{
lean_object* v___x_1118_; 
lean_inc_ref(v_fst_1115_);
v___x_1118_ = lean_array_push(v_fst_1097_, v_fst_1115_);
v___y_1104_ = v_snd_1116_;
v___y_1105_ = v_fst_1115_;
v_order_1106_ = v___x_1118_;
goto v___jp_1103_;
}
else
{
v___y_1104_ = v_snd_1116_;
v___y_1105_ = v_fst_1115_;
v_order_1106_ = v_fst_1097_;
goto v___jp_1103_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat___boxed(lean_object* v_as_1144_, lean_object* v_sz_1145_, lean_object* v_i_1146_, lean_object* v_fst_1147_, lean_object* v_snd_1148_){
_start:
{
size_t v_sz_boxed_1149_; size_t v_i_boxed_1150_; lean_object* v_res_1151_; 
v_sz_boxed_1149_ = lean_unbox_usize(v_sz_1145_);
lean_dec(v_sz_1145_);
v_i_boxed_1150_ = lean_unbox_usize(v_i_1146_);
lean_dec(v_i_1146_);
v_res_1151_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat(v_as_1144_, v_sz_boxed_1149_, v_i_boxed_1150_, v_fst_1147_, v_snd_1148_);
lean_dec_ref(v_as_1144_);
return v_res_1151_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8_spec__10(lean_object* v_msg_1152_){
_start:
{
lean_object* v___x_1153_; lean_object* v___x_1154_; 
v___x_1153_ = l_Lean_instInhabitedModuleArtifacts_default;
v___x_1154_ = lean_panic_fn_borrowed(v___x_1153_, v_msg_1152_);
return v___x_1154_;
}
}
static lean_object* _init_l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__3(void){
_start:
{
lean_object* v___x_1158_; lean_object* v___x_1159_; lean_object* v___x_1160_; lean_object* v___x_1161_; lean_object* v___x_1162_; lean_object* v___x_1163_; 
v___x_1158_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__2));
v___x_1159_ = lean_unsigned_to_nat(11u);
v___x_1160_ = lean_unsigned_to_nat(163u);
v___x_1161_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__1));
v___x_1162_ = ((lean_object*)(l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__0));
v___x_1163_ = l_mkPanicMessageWithDecl(v___x_1162_, v___x_1161_, v___x_1160_, v___x_1159_, v___x_1158_);
return v___x_1163_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8(lean_object* v_a_1164_, lean_object* v_x_1165_){
_start:
{
if (lean_obj_tag(v_x_1165_) == 0)
{
lean_object* v___x_1166_; lean_object* v___x_1167_; 
v___x_1166_ = lean_obj_once(&l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__3, &l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__3_once, _init_l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___closed__3);
v___x_1167_ = l_panic___at___00Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8_spec__10(v___x_1166_);
return v___x_1167_;
}
else
{
lean_object* v_key_1168_; lean_object* v_value_1169_; lean_object* v_tail_1170_; uint8_t v___x_1171_; 
v_key_1168_ = lean_ctor_get(v_x_1165_, 0);
v_value_1169_ = lean_ctor_get(v_x_1165_, 1);
v_tail_1170_ = lean_ctor_get(v_x_1165_, 2);
v___x_1171_ = lean_string_dec_eq(v_key_1168_, v_a_1164_);
if (v___x_1171_ == 0)
{
v_x_1165_ = v_tail_1170_;
goto _start;
}
else
{
lean_inc(v_value_1169_);
return v_value_1169_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8___boxed(lean_object* v_a_1173_, lean_object* v_x_1174_){
_start:
{
lean_object* v_res_1175_; 
v_res_1175_ = l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8(v_a_1173_, v_x_1174_);
lean_dec(v_x_1174_);
lean_dec_ref(v_a_1173_);
return v_res_1175_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4(lean_object* v_m_1176_, lean_object* v_a_1177_){
_start:
{
lean_object* v_buckets_1178_; lean_object* v___x_1179_; uint64_t v___x_1180_; uint64_t v___x_1181_; uint64_t v___x_1182_; uint64_t v_fold_1183_; uint64_t v___x_1184_; uint64_t v___x_1185_; uint64_t v___x_1186_; size_t v___x_1187_; size_t v___x_1188_; size_t v___x_1189_; size_t v___x_1190_; size_t v___x_1191_; lean_object* v___x_1192_; lean_object* v___x_1193_; 
v_buckets_1178_ = lean_ctor_get(v_m_1176_, 1);
v___x_1179_ = lean_array_get_size(v_buckets_1178_);
v___x_1180_ = lean_string_hash(v_a_1177_);
v___x_1181_ = 32ULL;
v___x_1182_ = lean_uint64_shift_right(v___x_1180_, v___x_1181_);
v_fold_1183_ = lean_uint64_xor(v___x_1180_, v___x_1182_);
v___x_1184_ = 16ULL;
v___x_1185_ = lean_uint64_shift_right(v_fold_1183_, v___x_1184_);
v___x_1186_ = lean_uint64_xor(v_fold_1183_, v___x_1185_);
v___x_1187_ = lean_uint64_to_usize(v___x_1186_);
v___x_1188_ = lean_usize_of_nat(v___x_1179_);
v___x_1189_ = ((size_t)1ULL);
v___x_1190_ = lean_usize_sub(v___x_1188_, v___x_1189_);
v___x_1191_ = lean_usize_land(v___x_1187_, v___x_1190_);
v___x_1192_ = lean_array_uget_borrowed(v_buckets_1178_, v___x_1191_);
v___x_1193_ = l_Std_DHashMap_Internal_AssocList_get_x21___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4_spec__8(v_a_1177_, v___x_1192_);
return v___x_1193_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4___boxed(lean_object* v_m_1194_, lean_object* v_a_1195_){
_start:
{
lean_object* v_res_1196_; 
v_res_1196_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4(v_m_1194_, v_a_1195_);
lean_dec_ref(v_a_1195_);
lean_dec_ref(v_m_1194_);
return v_res_1196_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__5(lean_object* v___x_1197_, size_t v_sz_1198_, size_t v_i_1199_, lean_object* v_bs_1200_){
_start:
{
uint8_t v___x_1201_; 
v___x_1201_ = lean_usize_dec_lt(v_i_1199_, v_sz_1198_);
if (v___x_1201_ == 0)
{
return v_bs_1200_;
}
else
{
lean_object* v_v_1202_; lean_object* v___x_1203_; lean_object* v_bs_x27_1204_; lean_object* v___x_1205_; size_t v___x_1206_; size_t v___x_1207_; lean_object* v___x_1208_; 
v_v_1202_ = lean_array_uget(v_bs_1200_, v_i_1199_);
v___x_1203_ = lean_unsigned_to_nat(0u);
v_bs_x27_1204_ = lean_array_uset(v_bs_1200_, v_i_1199_, v___x_1203_);
v___x_1205_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x21___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__4(v___x_1197_, v_v_1202_);
lean_dec(v_v_1202_);
v___x_1206_ = ((size_t)1ULL);
v___x_1207_ = lean_usize_add(v_i_1199_, v___x_1206_);
v___x_1208_ = lean_array_uset(v_bs_x27_1204_, v_i_1199_, v___x_1205_);
v_i_1199_ = v___x_1207_;
v_bs_1200_ = v___x_1208_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__5___boxed(lean_object* v___x_1210_, lean_object* v_sz_1211_, lean_object* v_i_1212_, lean_object* v_bs_1213_){
_start:
{
size_t v_sz_boxed_1214_; size_t v_i_boxed_1215_; lean_object* v_res_1216_; 
v_sz_boxed_1214_ = lean_unbox_usize(v_sz_1211_);
lean_dec(v_sz_1211_);
v_i_boxed_1215_ = lean_unbox_usize(v_i_1212_);
lean_dec(v_i_1212_);
v_res_1216_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__5(v___x_1210_, v_sz_boxed_1214_, v_i_boxed_1215_, v_bs_1213_);
lean_dec_ref(v___x_1210_);
return v_res_1216_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__1(void){
_start:
{
lean_object* v___x_1219_; lean_object* v___x_1220_; lean_object* v___x_1221_; 
v___x_1219_ = lean_box(0);
v___x_1220_ = lean_unsigned_to_nat(16u);
v___x_1221_ = lean_mk_array(v___x_1220_, v___x_1219_);
return v___x_1221_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__2(void){
_start:
{
lean_object* v___x_1222_; lean_object* v___x_1223_; lean_object* v_byBase_1224_; 
v___x_1222_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__1, &l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__1_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__1);
v___x_1223_ = lean_unsigned_to_nat(0u);
v_byBase_1224_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_byBase_1224_, 0, v___x_1223_);
lean_ctor_set(v_byBase_1224_, 1, v___x_1222_);
return v_byBase_1224_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts(lean_object* v_regions_1225_){
_start:
{
lean_object* v_order_1226_; lean_object* v_byBase_1227_; size_t v_sz_1228_; size_t v___x_1229_; lean_object* v___x_1230_; lean_object* v_fst_1231_; lean_object* v_snd_1232_; size_t v_sz_1233_; lean_object* v___x_1234_; 
v_order_1226_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__0));
v_byBase_1227_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__2, &l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__2_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___closed__2);
v_sz_1228_ = lean_array_size(v_regions_1225_);
v___x_1229_ = ((size_t)0ULL);
v___x_1230_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat(v_regions_1225_, v_sz_1228_, v___x_1229_, v_order_1226_, v_byBase_1227_);
v_fst_1231_ = lean_ctor_get(v___x_1230_, 0);
lean_inc(v_fst_1231_);
v_snd_1232_ = lean_ctor_get(v___x_1230_, 1);
lean_inc(v_snd_1232_);
lean_dec_ref(v___x_1230_);
v_sz_1233_ = lean_array_size(v_fst_1231_);
v___x_1234_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__5(v_snd_1232_, v_sz_1233_, v___x_1229_, v_fst_1231_);
lean_dec(v_snd_1232_);
return v___x_1234_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts___boxed(lean_object* v_regions_1235_){
_start:
{
lean_object* v_res_1236_; 
v_res_1236_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts(v_regions_1235_);
lean_dec_ref(v_regions_1235_);
return v_res_1236_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0(lean_object* v_00_u03b2_1237_, lean_object* v_m_1238_, lean_object* v_a_1239_, lean_object* v_fallback_1240_){
_start:
{
lean_object* v___x_1241_; 
v___x_1241_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___redArg(v_m_1238_, v_a_1239_, v_fallback_1240_);
return v___x_1241_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0___boxed(lean_object* v_00_u03b2_1242_, lean_object* v_m_1243_, lean_object* v_a_1244_, lean_object* v_fallback_1245_){
_start:
{
lean_object* v_res_1246_; 
v_res_1246_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0(v_00_u03b2_1242_, v_m_1243_, v_a_1244_, v_fallback_1245_);
lean_dec(v_fallback_1245_);
lean_dec_ref(v_a_1244_);
lean_dec_ref(v_m_1243_);
return v_res_1246_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1(lean_object* v_00_u03b2_1247_, lean_object* v_m_1248_, lean_object* v_a_1249_, lean_object* v_b_1250_){
_start:
{
lean_object* v___x_1251_; 
v___x_1251_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1___redArg(v_m_1248_, v_a_1249_, v_b_1250_);
return v___x_1251_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2(lean_object* v_00_u03b2_1252_, lean_object* v_m_1253_, lean_object* v_a_1254_){
_start:
{
uint8_t v___x_1255_; 
v___x_1255_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___redArg(v_m_1253_, v_a_1254_);
return v___x_1255_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2___boxed(lean_object* v_00_u03b2_1256_, lean_object* v_m_1257_, lean_object* v_a_1258_){
_start:
{
uint8_t v_res_1259_; lean_object* v_r_1260_; 
v_res_1259_ = l_Std_DHashMap_Internal_Raw_u2080_contains___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__2(v_00_u03b2_1256_, v_m_1257_, v_a_1258_);
lean_dec_ref(v_a_1258_);
lean_dec_ref(v_m_1257_);
v_r_1260_ = lean_box(v_res_1259_);
return v_r_1260_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3(lean_object* v_as_1261_, size_t v_sz_1262_, size_t v_i_1263_, lean_object* v_b_1264_){
_start:
{
lean_object* v___f_1265_; lean_object* v___f_1266_; lean_object* v___x_1267_; 
v___f_1265_ = lean_ctor_get(v_b_1264_, 0);
lean_inc(v___f_1265_);
v___f_1266_ = lean_ctor_get(v_b_1264_, 1);
lean_inc(v___f_1266_);
lean_dec_ref(v_b_1264_);
v___x_1267_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___flat(v_as_1261_, v_sz_1262_, v_i_1263_, v___f_1265_, v___f_1266_);
return v___x_1267_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3___boxed(lean_object* v_as_1268_, lean_object* v_sz_1269_, lean_object* v_i_1270_, lean_object* v_b_1271_){
_start:
{
size_t v_sz_boxed_1272_; size_t v_i_boxed_1273_; lean_object* v_res_1274_; 
v_sz_boxed_1272_ = lean_unbox_usize(v_sz_1269_);
lean_dec(v_sz_1269_);
v_i_boxed_1273_ = lean_unbox_usize(v_i_1270_);
lean_dec(v_i_1270_);
v_res_1274_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__3(v_as_1268_, v_sz_boxed_1272_, v_i_boxed_1273_, v_b_1271_);
lean_dec_ref(v_as_1268_);
return v_res_1274_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0(lean_object* v_00_u03b2_1275_, lean_object* v_a_1276_, lean_object* v_fallback_1277_, lean_object* v_x_1278_){
_start:
{
lean_object* v___x_1279_; 
v___x_1279_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___redArg(v_a_1276_, v_fallback_1277_, v_x_1278_);
return v___x_1279_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1280_, lean_object* v_a_1281_, lean_object* v_fallback_1282_, lean_object* v_x_1283_){
_start:
{
lean_object* v_res_1284_; 
v_res_1284_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__0_spec__0(v_00_u03b2_1280_, v_a_1281_, v_fallback_1282_, v_x_1283_);
lean_dec(v_x_1283_);
lean_dec(v_fallback_1282_);
lean_dec_ref(v_a_1281_);
return v_res_1284_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2(lean_object* v_00_u03b2_1285_, lean_object* v_a_1286_, lean_object* v_x_1287_){
_start:
{
uint8_t v___x_1288_; 
v___x_1288_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___redArg(v_a_1286_, v_x_1287_);
return v___x_1288_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2___boxed(lean_object* v_00_u03b2_1289_, lean_object* v_a_1290_, lean_object* v_x_1291_){
_start:
{
uint8_t v_res_1292_; lean_object* v_r_1293_; 
v_res_1292_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__2(v_00_u03b2_1289_, v_a_1290_, v_x_1291_);
lean_dec(v_x_1291_);
lean_dec_ref(v_a_1290_);
v_r_1293_ = lean_box(v_res_1292_);
return v_r_1293_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3(lean_object* v_00_u03b2_1294_, lean_object* v_data_1295_){
_start:
{
lean_object* v___x_1296_; 
v___x_1296_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3___redArg(v_data_1295_);
return v___x_1296_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__4(lean_object* v_00_u03b2_1297_, lean_object* v_a_1298_, lean_object* v_b_1299_, lean_object* v_x_1300_){
_start:
{
lean_object* v___x_1301_; 
v___x_1301_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__4___redArg(v_a_1298_, v_b_1299_, v_x_1300_);
return v___x_1301_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4(lean_object* v_00_u03b2_1302_, lean_object* v_i_1303_, lean_object* v_source_1304_, lean_object* v_target_1305_){
_start:
{
lean_object* v___x_1306_; 
v___x_1306_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4___redArg(v_i_1303_, v_source_1304_, v_target_1305_);
return v___x_1306_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4_spec__9(lean_object* v_00_u03b2_1307_, lean_object* v_x_1308_, lean_object* v_x_1309_){
_start:
{
lean_object* v___x_1310_; 
v___x_1310_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts_spec__1_spec__3_spec__4_spec__9___redArg(v_x_1308_, v_x_1309_);
return v___x_1310_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions_spec__0(lean_object* v_as_1311_, size_t v_sz_1312_, size_t v_i_1313_, lean_object* v_b_1314_){
_start:
{
uint8_t v___x_1316_; 
v___x_1316_ = lean_usize_dec_lt(v_i_1313_, v_sz_1312_);
if (v___x_1316_ == 0)
{
lean_object* v___x_1317_; 
v___x_1317_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1317_, 0, v_b_1314_);
return v___x_1317_;
}
else
{
lean_object* v_a_1318_; lean_object* v___x_1319_; 
v_a_1318_ = lean_array_uget_borrowed(v_as_1311_, v_i_1313_);
v___x_1319_ = lean_compacted_region_read(v_a_1318_, v_b_1314_);
if (lean_obj_tag(v___x_1319_) == 0)
{
lean_object* v_a_1320_; lean_object* v_snd_1321_; lean_object* v___x_1322_; size_t v___x_1323_; size_t v___x_1324_; 
v_a_1320_ = lean_ctor_get(v___x_1319_, 0);
lean_inc(v_a_1320_);
lean_dec_ref_known(v___x_1319_, 1);
v_snd_1321_ = lean_ctor_get(v_a_1320_, 1);
lean_inc(v_snd_1321_);
lean_dec(v_a_1320_);
v___x_1322_ = lean_array_push(v_b_1314_, v_snd_1321_);
v___x_1323_ = ((size_t)1ULL);
v___x_1324_ = lean_usize_add(v_i_1313_, v___x_1323_);
v_i_1313_ = v___x_1324_;
v_b_1314_ = v___x_1322_;
goto _start;
}
else
{
lean_object* v_a_1326_; lean_object* v___x_1328_; uint8_t v_isShared_1329_; uint8_t v_isSharedCheck_1333_; 
lean_dec_ref(v_b_1314_);
v_a_1326_ = lean_ctor_get(v___x_1319_, 0);
v_isSharedCheck_1333_ = !lean_is_exclusive(v___x_1319_);
if (v_isSharedCheck_1333_ == 0)
{
v___x_1328_ = v___x_1319_;
v_isShared_1329_ = v_isSharedCheck_1333_;
goto v_resetjp_1327_;
}
else
{
lean_inc(v_a_1326_);
lean_dec(v___x_1319_);
v___x_1328_ = lean_box(0);
v_isShared_1329_ = v_isSharedCheck_1333_;
goto v_resetjp_1327_;
}
v_resetjp_1327_:
{
lean_object* v___x_1331_; 
if (v_isShared_1329_ == 0)
{
v___x_1331_ = v___x_1328_;
goto v_reusejp_1330_;
}
else
{
lean_object* v_reuseFailAlloc_1332_; 
v_reuseFailAlloc_1332_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1332_, 0, v_a_1326_);
v___x_1331_ = v_reuseFailAlloc_1332_;
goto v_reusejp_1330_;
}
v_reusejp_1330_:
{
return v___x_1331_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions_spec__0___boxed(lean_object* v_as_1334_, lean_object* v_sz_1335_, lean_object* v_i_1336_, lean_object* v_b_1337_, lean_object* v___y_1338_){
_start:
{
size_t v_sz_boxed_1339_; size_t v_i_boxed_1340_; lean_object* v_res_1341_; 
v_sz_boxed_1339_ = lean_unbox_usize(v_sz_1335_);
lean_dec(v_sz_1335_);
v_i_boxed_1340_ = lean_unbox_usize(v_i_1336_);
lean_dec(v_i_1336_);
v_res_1341_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions_spec__0(v_as_1334_, v_sz_boxed_1339_, v_i_boxed_1340_, v_b_1337_);
lean_dec_ref(v_as_1334_);
return v_res_1341_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions(lean_object* v_arts_1344_){
_start:
{
lean_object* v_oleanRegions_1346_; lean_object* v___x_1347_; size_t v_sz_1348_; size_t v___x_1349_; lean_object* v___x_1350_; 
v_oleanRegions_1346_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions___closed__0));
lean_inc_ref(v_arts_1344_);
v___x_1347_ = l_Lean_ModuleArtifacts_oleanParts(v_arts_1344_);
v_sz_1348_ = lean_array_size(v___x_1347_);
v___x_1349_ = ((size_t)0ULL);
v___x_1350_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions_spec__0(v___x_1347_, v_sz_1348_, v___x_1349_, v_oleanRegions_1346_);
lean_dec_ref(v___x_1347_);
if (lean_obj_tag(v___x_1350_) == 0)
{
lean_object* v_a_1351_; lean_object* v___x_1352_; size_t v_sz_1353_; lean_object* v___x_1354_; 
v_a_1351_ = lean_ctor_get(v___x_1350_, 0);
lean_inc(v_a_1351_);
lean_dec_ref_known(v___x_1350_, 1);
v___x_1352_ = l_Lean_ModuleArtifacts_irParts(v_arts_1344_);
v_sz_1353_ = lean_array_size(v___x_1352_);
v___x_1354_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions_spec__0(v___x_1352_, v_sz_1353_, v___x_1349_, v_oleanRegions_1346_);
lean_dec_ref(v___x_1352_);
if (lean_obj_tag(v___x_1354_) == 0)
{
lean_object* v_a_1355_; lean_object* v___x_1357_; uint8_t v_isShared_1358_; uint8_t v_isSharedCheck_1363_; 
v_a_1355_ = lean_ctor_get(v___x_1354_, 0);
v_isSharedCheck_1363_ = !lean_is_exclusive(v___x_1354_);
if (v_isSharedCheck_1363_ == 0)
{
v___x_1357_ = v___x_1354_;
v_isShared_1358_ = v_isSharedCheck_1363_;
goto v_resetjp_1356_;
}
else
{
lean_inc(v_a_1355_);
lean_dec(v___x_1354_);
v___x_1357_ = lean_box(0);
v_isShared_1358_ = v_isSharedCheck_1363_;
goto v_resetjp_1356_;
}
v_resetjp_1356_:
{
lean_object* v___x_1359_; lean_object* v___x_1361_; 
v___x_1359_ = l_Array_append___redArg(v_a_1351_, v_a_1355_);
lean_dec(v_a_1355_);
if (v_isShared_1358_ == 0)
{
lean_ctor_set(v___x_1357_, 0, v___x_1359_);
v___x_1361_ = v___x_1357_;
goto v_reusejp_1360_;
}
else
{
lean_object* v_reuseFailAlloc_1362_; 
v_reuseFailAlloc_1362_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1362_, 0, v___x_1359_);
v___x_1361_ = v_reuseFailAlloc_1362_;
goto v_reusejp_1360_;
}
v_reusejp_1360_:
{
return v___x_1361_;
}
}
}
else
{
lean_dec(v_a_1351_);
return v___x_1354_;
}
}
else
{
lean_dec_ref(v_arts_1344_);
return v___x_1350_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions___boxed(lean_object* v_arts_1364_, lean_object* v_a_1365_){
_start:
{
lean_object* v_res_1366_; 
v_res_1366_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions(v_arts_1364_);
return v_res_1366_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0___redArg(lean_object* v_e_1367_){
_start:
{
if (lean_obj_tag(v_e_1367_) == 0)
{
lean_object* v_a_1369_; lean_object* v___x_1371_; uint8_t v_isShared_1372_; uint8_t v_isSharedCheck_1378_; 
v_a_1369_ = lean_ctor_get(v_e_1367_, 0);
v_isSharedCheck_1378_ = !lean_is_exclusive(v_e_1367_);
if (v_isSharedCheck_1378_ == 0)
{
v___x_1371_ = v_e_1367_;
v_isShared_1372_ = v_isSharedCheck_1378_;
goto v_resetjp_1370_;
}
else
{
lean_inc(v_a_1369_);
lean_dec(v_e_1367_);
v___x_1371_ = lean_box(0);
v_isShared_1372_ = v_isSharedCheck_1378_;
goto v_resetjp_1370_;
}
v_resetjp_1370_:
{
lean_object* v___x_1373_; lean_object* v___x_1374_; lean_object* v___x_1376_; 
v___x_1373_ = lean_io_error_to_string(v_a_1369_);
v___x_1374_ = lean_mk_io_user_error(v___x_1373_);
if (v_isShared_1372_ == 0)
{
lean_ctor_set_tag(v___x_1371_, 1);
lean_ctor_set(v___x_1371_, 0, v___x_1374_);
v___x_1376_ = v___x_1371_;
goto v_reusejp_1375_;
}
else
{
lean_object* v_reuseFailAlloc_1377_; 
v_reuseFailAlloc_1377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1377_, 0, v___x_1374_);
v___x_1376_ = v_reuseFailAlloc_1377_;
goto v_reusejp_1375_;
}
v_reusejp_1375_:
{
return v___x_1376_;
}
}
}
else
{
lean_object* v_a_1379_; lean_object* v___x_1381_; uint8_t v_isShared_1382_; uint8_t v_isSharedCheck_1386_; 
v_a_1379_ = lean_ctor_get(v_e_1367_, 0);
v_isSharedCheck_1386_ = !lean_is_exclusive(v_e_1367_);
if (v_isSharedCheck_1386_ == 0)
{
v___x_1381_ = v_e_1367_;
v_isShared_1382_ = v_isSharedCheck_1386_;
goto v_resetjp_1380_;
}
else
{
lean_inc(v_a_1379_);
lean_dec(v_e_1367_);
v___x_1381_ = lean_box(0);
v_isShared_1382_ = v_isSharedCheck_1386_;
goto v_resetjp_1380_;
}
v_resetjp_1380_:
{
lean_object* v___x_1384_; 
if (v_isShared_1382_ == 0)
{
lean_ctor_set_tag(v___x_1381_, 0);
v___x_1384_ = v___x_1381_;
goto v_reusejp_1383_;
}
else
{
lean_object* v_reuseFailAlloc_1385_; 
v_reuseFailAlloc_1385_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1385_, 0, v_a_1379_);
v___x_1384_ = v_reuseFailAlloc_1385_;
goto v_reusejp_1383_;
}
v_reusejp_1383_:
{
return v___x_1384_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0___redArg___boxed(lean_object* v_e_1387_, lean_object* v_a_1388_){
_start:
{
lean_object* v_res_1389_; 
v_res_1389_ = l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0___redArg(v_e_1387_);
return v_res_1389_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0(lean_object* v_00_u03b1_1390_, lean_object* v_e_1391_){
_start:
{
lean_object* v___x_1393_; 
v___x_1393_ = l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0___redArg(v_e_1391_);
return v___x_1393_;
}
}
LEAN_EXPORT lean_object* l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0___boxed(lean_object* v_00_u03b1_1394_, lean_object* v_e_1395_, lean_object* v_a_1396_){
_start:
{
lean_object* v_res_1397_; 
v_res_1397_ = l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0(v_00_u03b1_1394_, v_e_1395_);
return v_res_1397_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3___flat___redArg(lean_object* v_a_1398_, lean_object* v___y_1399_, lean_object* v_fst_1400_, lean_object* v_snd_1401_){
_start:
{
lean_object* v___x_1403_; uint8_t v___x_1404_; 
v___x_1403_ = lean_array_get_size(v_a_1398_);
v___x_1404_ = lean_nat_dec_lt(v_snd_1401_, v___x_1403_);
if (v___x_1404_ == 0)
{
if (v___x_1404_ == 0)
{
lean_object* v___x_1405_; lean_object* v___x_1406_; 
v___x_1405_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1405_, 0, v_fst_1400_);
lean_ctor_set(v___x_1405_, 1, v_snd_1401_);
v___x_1406_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1406_, 0, v___x_1405_);
return v___x_1406_;
}
else
{
lean_object* v___x_1407_; lean_object* v___x_1408_; lean_object* v___x_1409_; 
v___x_1407_ = l_Lean_instInhabitedModuleArtifacts_default;
v___x_1408_ = lean_array_get_borrowed(v___x_1407_, v_a_1398_, v_snd_1401_);
lean_inc(v___x_1408_);
v___x_1409_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions(v___x_1408_);
if (lean_obj_tag(v___x_1409_) == 0)
{
lean_object* v_a_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; 
v_a_1410_ = lean_ctor_get(v___x_1409_, 0);
lean_inc(v_a_1410_);
lean_dec_ref_known(v___x_1409_, 1);
v___x_1411_ = l_Array_append___redArg(v_fst_1400_, v_a_1410_);
lean_dec(v_a_1410_);
v___x_1412_ = lean_nat_add(v_snd_1401_, v___y_1399_);
lean_dec(v_snd_1401_);
v_fst_1400_ = v___x_1411_;
v_snd_1401_ = v___x_1412_;
goto _start;
}
else
{
lean_object* v_a_1414_; lean_object* v___x_1416_; uint8_t v_isShared_1417_; uint8_t v_isSharedCheck_1421_; 
lean_dec(v_snd_1401_);
lean_dec_ref(v_fst_1400_);
v_a_1414_ = lean_ctor_get(v___x_1409_, 0);
v_isSharedCheck_1421_ = !lean_is_exclusive(v___x_1409_);
if (v_isSharedCheck_1421_ == 0)
{
v___x_1416_ = v___x_1409_;
v_isShared_1417_ = v_isSharedCheck_1421_;
goto v_resetjp_1415_;
}
else
{
lean_inc(v_a_1414_);
lean_dec(v___x_1409_);
v___x_1416_ = lean_box(0);
v_isShared_1417_ = v_isSharedCheck_1421_;
goto v_resetjp_1415_;
}
v_resetjp_1415_:
{
lean_object* v___x_1419_; 
if (v_isShared_1417_ == 0)
{
v___x_1419_ = v___x_1416_;
goto v_reusejp_1418_;
}
else
{
lean_object* v_reuseFailAlloc_1420_; 
v_reuseFailAlloc_1420_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1420_, 0, v_a_1414_);
v___x_1419_ = v_reuseFailAlloc_1420_;
goto v_reusejp_1418_;
}
v_reusejp_1418_:
{
return v___x_1419_;
}
}
}
}
}
else
{
lean_object* v___x_1422_; lean_object* v___x_1423_; 
v___x_1422_ = lean_array_fget_borrowed(v_a_1398_, v_snd_1401_);
lean_inc(v___x_1422_);
v___x_1423_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions(v___x_1422_);
if (lean_obj_tag(v___x_1423_) == 0)
{
lean_object* v_a_1424_; lean_object* v___x_1425_; lean_object* v___x_1426_; 
v_a_1424_ = lean_ctor_get(v___x_1423_, 0);
lean_inc(v_a_1424_);
lean_dec_ref_known(v___x_1423_, 1);
v___x_1425_ = l_Array_append___redArg(v_fst_1400_, v_a_1424_);
lean_dec(v_a_1424_);
v___x_1426_ = lean_nat_add(v_snd_1401_, v___y_1399_);
lean_dec(v_snd_1401_);
v_fst_1400_ = v___x_1425_;
v_snd_1401_ = v___x_1426_;
goto _start;
}
else
{
lean_object* v_a_1428_; lean_object* v___x_1430_; uint8_t v_isShared_1431_; uint8_t v_isSharedCheck_1435_; 
lean_dec(v_snd_1401_);
lean_dec_ref(v_fst_1400_);
v_a_1428_ = lean_ctor_get(v___x_1423_, 0);
v_isSharedCheck_1435_ = !lean_is_exclusive(v___x_1423_);
if (v_isSharedCheck_1435_ == 0)
{
v___x_1430_ = v___x_1423_;
v_isShared_1431_ = v_isSharedCheck_1435_;
goto v_resetjp_1429_;
}
else
{
lean_inc(v_a_1428_);
lean_dec(v___x_1423_);
v___x_1430_ = lean_box(0);
v_isShared_1431_ = v_isSharedCheck_1435_;
goto v_resetjp_1429_;
}
v_resetjp_1429_:
{
lean_object* v___x_1433_; 
if (v_isShared_1431_ == 0)
{
v___x_1433_ = v___x_1430_;
goto v_reusejp_1432_;
}
else
{
lean_object* v_reuseFailAlloc_1434_; 
v_reuseFailAlloc_1434_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1434_, 0, v_a_1428_);
v___x_1433_ = v_reuseFailAlloc_1434_;
goto v_reusejp_1432_;
}
v_reusejp_1432_:
{
return v___x_1433_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3___flat___redArg___boxed(lean_object* v_a_1436_, lean_object* v___y_1437_, lean_object* v_fst_1438_, lean_object* v_snd_1439_, lean_object* v___y_1440_){
_start:
{
lean_object* v_res_1441_; 
v_res_1441_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3___flat___redArg(v_a_1436_, v___y_1437_, v_fst_1438_, v_snd_1439_);
lean_dec(v___y_1437_);
lean_dec_ref(v_a_1436_);
return v_res_1441_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg___lam__0(lean_object* v_a_1442_, lean_object* v___y_1443_, lean_object* v___x_1444_, lean_object* v_a_1445_){
_start:
{
lean_object* v___x_1447_; 
v___x_1447_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3___flat___redArg(v_a_1442_, v___y_1443_, v___x_1444_, v_a_1445_);
if (lean_obj_tag(v___x_1447_) == 0)
{
lean_object* v_a_1448_; lean_object* v___x_1450_; uint8_t v_isShared_1451_; uint8_t v_isSharedCheck_1456_; 
v_a_1448_ = lean_ctor_get(v___x_1447_, 0);
v_isSharedCheck_1456_ = !lean_is_exclusive(v___x_1447_);
if (v_isSharedCheck_1456_ == 0)
{
v___x_1450_ = v___x_1447_;
v_isShared_1451_ = v_isSharedCheck_1456_;
goto v_resetjp_1449_;
}
else
{
lean_inc(v_a_1448_);
lean_dec(v___x_1447_);
v___x_1450_ = lean_box(0);
v_isShared_1451_ = v_isSharedCheck_1456_;
goto v_resetjp_1449_;
}
v_resetjp_1449_:
{
lean_object* v_fst_1452_; lean_object* v___x_1454_; 
v_fst_1452_ = lean_ctor_get(v_a_1448_, 0);
lean_inc(v_fst_1452_);
lean_dec(v_a_1448_);
if (v_isShared_1451_ == 0)
{
lean_ctor_set_tag(v___x_1450_, 1);
lean_ctor_set(v___x_1450_, 0, v_fst_1452_);
v___x_1454_ = v___x_1450_;
goto v_reusejp_1453_;
}
else
{
lean_object* v_reuseFailAlloc_1455_; 
v_reuseFailAlloc_1455_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1455_, 0, v_fst_1452_);
v___x_1454_ = v_reuseFailAlloc_1455_;
goto v_reusejp_1453_;
}
v_reusejp_1453_:
{
return v___x_1454_;
}
}
}
else
{
lean_object* v_a_1457_; lean_object* v___x_1459_; uint8_t v_isShared_1460_; uint8_t v_isSharedCheck_1464_; 
v_a_1457_ = lean_ctor_get(v___x_1447_, 0);
v_isSharedCheck_1464_ = !lean_is_exclusive(v___x_1447_);
if (v_isSharedCheck_1464_ == 0)
{
v___x_1459_ = v___x_1447_;
v_isShared_1460_ = v_isSharedCheck_1464_;
goto v_resetjp_1458_;
}
else
{
lean_inc(v_a_1457_);
lean_dec(v___x_1447_);
v___x_1459_ = lean_box(0);
v_isShared_1460_ = v_isSharedCheck_1464_;
goto v_resetjp_1458_;
}
v_resetjp_1458_:
{
lean_object* v___x_1462_; 
if (v_isShared_1460_ == 0)
{
lean_ctor_set_tag(v___x_1459_, 0);
v___x_1462_ = v___x_1459_;
goto v_reusejp_1461_;
}
else
{
lean_object* v_reuseFailAlloc_1463_; 
v_reuseFailAlloc_1463_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1463_, 0, v_a_1457_);
v___x_1462_ = v_reuseFailAlloc_1463_;
goto v_reusejp_1461_;
}
v_reusejp_1461_:
{
return v___x_1462_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg___lam__0___boxed(lean_object* v_a_1465_, lean_object* v___y_1466_, lean_object* v___x_1467_, lean_object* v_a_1468_, lean_object* v___y_1469_){
_start:
{
lean_object* v_res_1470_; 
v_res_1470_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg___lam__0(v_a_1465_, v___y_1466_, v___x_1467_, v_a_1468_);
lean_dec(v___y_1466_);
lean_dec_ref(v_a_1465_);
return v_res_1470_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg___usize(size_t v_upperBound_1471_, lean_object* v_a_1472_, size_t v___y_1473_, size_t v_a_1474_, lean_object* v_b_1475_){
_start:
{
lean_object* v_a_1477_; uint8_t v___x_1478_; 
v_a_1477_ = lean_usize_to_nat(v_a_1474_);
v___x_1478_ = lean_usize_dec_lt(v_a_1474_, v_upperBound_1471_);
if (v___x_1478_ == 0)
{
lean_object* v___x_1479_; 
lean_dec(v_a_1477_);
lean_dec_ref(v_a_1472_);
v___x_1479_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1479_, 0, v_b_1475_);
return v___x_1479_;
}
else
{
lean_object* v___y_1480_; lean_object* v___x_1481_; lean_object* v___x_1482_; lean_object* v___f_1483_; lean_object* v___x_1484_; lean_object* v___x_1485_; size_t v___x_1486_; size_t v___x_1487_; 
v___y_1480_ = lean_usize_to_nat(v___y_1473_);
v___x_1481_ = lean_unsigned_to_nat(0u);
v___x_1482_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions___closed__0));
lean_inc_ref(v_a_1472_);
v___f_1483_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1483_, 0, v_a_1472_);
lean_closure_set(v___f_1483_, 1, v___y_1480_);
lean_closure_set(v___f_1483_, 2, v___x_1482_);
lean_closure_set(v___f_1483_, 3, v_a_1477_);
v___x_1484_ = lean_io_as_task(v___f_1483_, v___x_1481_);
v___x_1485_ = lean_array_push(v_b_1475_, v___x_1484_);
v___x_1486_ = ((size_t)1ULL);
v___x_1487_ = lean_usize_add(v_a_1474_, v___x_1486_);
v_a_1474_ = v___x_1487_;
v_b_1475_ = v___x_1485_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg(lean_object* v_upperBound_1489_, lean_object* v_a_1490_, lean_object* v___y_1491_, lean_object* v_a_1492_, lean_object* v_b_1493_){
_start:
{
uint8_t v___x_1506_; 
v___x_1506_ = lean_is_scalar(v_upperBound_1489_);
if (v___x_1506_ == 0)
{
goto v___jp_1495_;
}
else
{
uint8_t v___x_1507_; 
v___x_1507_ = lean_is_scalar(v___y_1491_);
if (v___x_1507_ == 0)
{
goto v___jp_1495_;
}
else
{
uint8_t v___x_1508_; 
v___x_1508_ = lean_is_scalar(v_a_1492_);
if (v___x_1508_ == 0)
{
goto v___jp_1495_;
}
else
{
size_t v___x_1509_; size_t v___x_1510_; size_t v___x_1511_; lean_object* v___x_1512_; 
v___x_1509_ = lean_usize_of_nat(v_upperBound_1489_);
v___x_1510_ = lean_usize_of_nat(v___y_1491_);
lean_dec(v___y_1491_);
v___x_1511_ = lean_usize_of_nat(v_a_1492_);
lean_dec(v_a_1492_);
v___x_1512_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg___usize(v___x_1509_, v_a_1490_, v___x_1510_, v___x_1511_, v_b_1493_);
return v___x_1512_;
}
}
}
v___jp_1495_:
{
uint8_t v___x_1496_; 
v___x_1496_ = lean_nat_dec_lt(v_a_1492_, v_upperBound_1489_);
if (v___x_1496_ == 0)
{
lean_object* v___x_1497_; 
lean_dec(v_a_1492_);
lean_dec(v___y_1491_);
lean_dec_ref(v_a_1490_);
v___x_1497_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1497_, 0, v_b_1493_);
return v___x_1497_;
}
else
{
lean_object* v___x_1498_; lean_object* v___x_1499_; lean_object* v___f_1500_; lean_object* v___x_1501_; lean_object* v___x_1502_; lean_object* v___x_1503_; lean_object* v___x_1504_; 
v___x_1498_ = lean_unsigned_to_nat(0u);
v___x_1499_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_readModuleArtifactRegions___closed__0));
lean_inc(v_a_1492_);
lean_inc(v___y_1491_);
lean_inc_ref(v_a_1490_);
v___f_1500_ = lean_alloc_closure((void*)(l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg___lam__0___boxed), 5, 4);
lean_closure_set(v___f_1500_, 0, v_a_1490_);
lean_closure_set(v___f_1500_, 1, v___y_1491_);
lean_closure_set(v___f_1500_, 2, v___x_1499_);
lean_closure_set(v___f_1500_, 3, v_a_1492_);
v___x_1501_ = lean_io_as_task(v___f_1500_, v___x_1498_);
v___x_1502_ = lean_array_push(v_b_1493_, v___x_1501_);
v___x_1503_ = lean_unsigned_to_nat(1u);
v___x_1504_ = lean_nat_add(v_a_1492_, v___x_1503_);
lean_dec(v_a_1492_);
v_a_1492_ = v___x_1504_;
v_b_1493_ = v___x_1502_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg___usize___boxed(lean_object* v_upperBound_1513_, lean_object* v_a_1514_, lean_object* v___y_1515_, lean_object* v_a_1516_, lean_object* v_b_1517_, lean_object* v___y_1518_){
_start:
{
size_t v_upperBound_3016__boxed_1519_; size_t v___y_3018__boxed_1520_; size_t v_a_boxed_1521_; lean_object* v_res_1522_; 
v_upperBound_3016__boxed_1519_ = lean_unbox_usize(v_upperBound_1513_);
lean_dec(v_upperBound_1513_);
v___y_3018__boxed_1520_ = lean_unbox_usize(v___y_1515_);
lean_dec(v___y_1515_);
v_a_boxed_1521_ = lean_unbox_usize(v_a_1516_);
lean_dec(v_a_1516_);
v_res_1522_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg___usize(v_upperBound_3016__boxed_1519_, v_a_1514_, v___y_3018__boxed_1520_, v_a_boxed_1521_, v_b_1517_);
return v_res_1522_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg___boxed(lean_object* v_upperBound_1523_, lean_object* v_a_1524_, lean_object* v___y_1525_, lean_object* v_a_1526_, lean_object* v_b_1527_, lean_object* v___y_1528_){
_start:
{
lean_object* v_res_1529_; 
v_res_1529_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg(v_upperBound_1523_, v_a_1524_, v___y_1525_, v_a_1526_, v_b_1527_);
lean_dec(v_upperBound_1523_);
return v_res_1529_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2(lean_object* v_as_1530_, size_t v_sz_1531_, size_t v_i_1532_, lean_object* v_b_1533_){
_start:
{
uint8_t v___x_1535_; 
v___x_1535_ = lean_usize_dec_lt(v_i_1532_, v_sz_1531_);
if (v___x_1535_ == 0)
{
lean_object* v___x_1536_; 
v___x_1536_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1536_, 0, v_b_1533_);
return v___x_1536_;
}
else
{
lean_object* v_a_1537_; lean_object* v___x_1538_; lean_object* v___x_1539_; 
v_a_1537_ = lean_array_uget_borrowed(v_as_1530_, v_i_1532_);
lean_inc(v_a_1537_);
v___x_1538_ = lean_task_get_own(v_a_1537_);
v___x_1539_ = l_IO_ofExcept___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__0___redArg(v___x_1538_);
if (lean_obj_tag(v___x_1539_) == 0)
{
lean_object* v_a_1540_; lean_object* v___x_1541_; size_t v___x_1542_; size_t v___x_1543_; 
v_a_1540_ = lean_ctor_get(v___x_1539_, 0);
lean_inc(v_a_1540_);
lean_dec_ref_known(v___x_1539_, 1);
v___x_1541_ = l_Array_append___redArg(v_b_1533_, v_a_1540_);
lean_dec(v_a_1540_);
v___x_1542_ = ((size_t)1ULL);
v___x_1543_ = lean_usize_add(v_i_1532_, v___x_1542_);
v_i_1532_ = v___x_1543_;
v_b_1533_ = v___x_1541_;
goto _start;
}
else
{
lean_dec_ref(v_b_1533_);
return v___x_1539_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2___boxed(lean_object* v_as_1545_, lean_object* v_sz_1546_, lean_object* v_i_1547_, lean_object* v_b_1548_, lean_object* v___y_1549_){
_start:
{
size_t v_sz_boxed_1550_; size_t v_i_boxed_1551_; lean_object* v_res_1552_; 
v_sz_boxed_1550_ = lean_unbox_usize(v_sz_1546_);
lean_dec(v_sz_1546_);
v_i_boxed_1551_ = lean_unbox_usize(v_i_1547_);
lean_dec(v_i_1547_);
v_res_1552_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2(v_as_1545_, v_sz_boxed_1550_, v_i_boxed_1551_, v_b_1548_);
lean_dec_ref(v_as_1545_);
return v_res_1552_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1_spec__1(size_t v_sz_1553_, size_t v_i_1554_, lean_object* v_bs_1555_){
_start:
{
uint8_t v___x_1556_; 
v___x_1556_ = lean_usize_dec_lt(v_i_1554_, v_sz_1553_);
if (v___x_1556_ == 0)
{
lean_object* v___x_1557_; 
v___x_1557_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1557_, 0, v_bs_1555_);
return v___x_1557_;
}
else
{
lean_object* v_v_1558_; lean_object* v___x_1559_; 
v_v_1558_ = lean_array_uget_borrowed(v_bs_1555_, v_i_1554_);
lean_inc(v_v_1558_);
v___x_1559_ = l_Lean_instFromJsonModuleArtifacts_fromJson(v_v_1558_);
if (lean_obj_tag(v___x_1559_) == 0)
{
lean_object* v_a_1560_; lean_object* v___x_1562_; uint8_t v_isShared_1563_; uint8_t v_isSharedCheck_1567_; 
lean_dec_ref(v_bs_1555_);
v_a_1560_ = lean_ctor_get(v___x_1559_, 0);
v_isSharedCheck_1567_ = !lean_is_exclusive(v___x_1559_);
if (v_isSharedCheck_1567_ == 0)
{
v___x_1562_ = v___x_1559_;
v_isShared_1563_ = v_isSharedCheck_1567_;
goto v_resetjp_1561_;
}
else
{
lean_inc(v_a_1560_);
lean_dec(v___x_1559_);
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
v_reuseFailAlloc_1566_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1566_, 0, v_a_1560_);
v___x_1565_ = v_reuseFailAlloc_1566_;
goto v_reusejp_1564_;
}
v_reusejp_1564_:
{
return v___x_1565_;
}
}
}
else
{
lean_object* v_a_1568_; lean_object* v___x_1569_; lean_object* v_bs_x27_1570_; size_t v___x_1571_; size_t v___x_1572_; lean_object* v___x_1573_; 
v_a_1568_ = lean_ctor_get(v___x_1559_, 0);
lean_inc(v_a_1568_);
lean_dec_ref_known(v___x_1559_, 1);
v___x_1569_ = lean_unsigned_to_nat(0u);
v_bs_x27_1570_ = lean_array_uset(v_bs_1555_, v_i_1554_, v___x_1569_);
v___x_1571_ = ((size_t)1ULL);
v___x_1572_ = lean_usize_add(v_i_1554_, v___x_1571_);
v___x_1573_ = lean_array_uset(v_bs_x27_1570_, v_i_1554_, v_a_1568_);
v_i_1554_ = v___x_1572_;
v_bs_1555_ = v___x_1573_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1_spec__1___boxed(lean_object* v_sz_1575_, lean_object* v_i_1576_, lean_object* v_bs_1577_){
_start:
{
size_t v_sz_boxed_1578_; size_t v_i_boxed_1579_; lean_object* v_res_1580_; 
v_sz_boxed_1578_ = lean_unbox_usize(v_sz_1575_);
lean_dec(v_sz_1575_);
v_i_boxed_1579_ = lean_unbox_usize(v_i_1576_);
lean_dec(v_i_1576_);
v_res_1580_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1_spec__1(v_sz_boxed_1578_, v_i_boxed_1579_, v_bs_1577_);
return v_res_1580_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1(lean_object* v_x_1583_){
_start:
{
if (lean_obj_tag(v_x_1583_) == 4)
{
lean_object* v_elems_1584_; size_t v_sz_1585_; size_t v___x_1586_; lean_object* v___x_1587_; 
v_elems_1584_ = lean_ctor_get(v_x_1583_, 0);
lean_inc_ref(v_elems_1584_);
lean_dec_ref_known(v_x_1583_, 1);
v_sz_1585_ = lean_array_size(v_elems_1584_);
v___x_1586_ = ((size_t)0ULL);
v___x_1587_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1_spec__1(v_sz_1585_, v___x_1586_, v_elems_1584_);
return v___x_1587_;
}
else
{
lean_object* v___x_1588_; lean_object* v___x_1589_; lean_object* v___x_1590_; lean_object* v___x_1591_; lean_object* v___x_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; 
v___x_1588_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___closed__0));
v___x_1589_ = lean_unsigned_to_nat(80u);
v___x_1590_ = l_Lean_Json_pretty(v_x_1583_, v___x_1589_);
v___x_1591_ = lean_string_append(v___x_1588_, v___x_1590_);
lean_dec_ref(v___x_1590_);
v___x_1592_ = ((lean_object*)(l_Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1___closed__1));
v___x_1593_ = lean_string_append(v___x_1591_, v___x_1592_);
v___x_1594_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1594_, 0, v___x_1593_);
return v___x_1594_;
}
}
}
static uint32_t _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__3(void){
_start:
{
lean_object* v___x_1598_; uint32_t v___x_1599_; 
v___x_1598_ = lean_box(0);
v___x_1599_ = lean_internal_get_hardware_concurrency(v___x_1598_);
return v___x_1599_;
}
}
static lean_object* _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__4(void){
_start:
{
uint32_t v___x_1600_; lean_object* v___x_1601_; 
v___x_1600_ = lean_uint32_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__3, &l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__3_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__3);
v___x_1601_ = lean_uint32_to_nat(v___x_1600_);
return v___x_1601_;
}
}
static uint8_t _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__6(void){
_start:
{
lean_object* v___x_1603_; lean_object* v___x_1604_; uint8_t v___x_1605_; 
v___x_1603_ = lean_unsigned_to_nat(4u);
v___x_1604_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__4, &l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__4_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__4);
v___x_1605_ = lean_nat_dec_le(v___x_1604_, v___x_1603_);
return v___x_1605_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot(lean_object* v_fname_1606_){
_start:
{
lean_object* v___x_1608_; lean_object* v_depsFile_1609_; lean_object* v___x_1610_; 
v___x_1608_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__0));
lean_inc_ref(v_fname_1606_);
v_depsFile_1609_ = l_System_FilePath_addExtension(v_fname_1606_, v___x_1608_);
v___x_1610_ = l_IO_FS_readFile(v_depsFile_1609_);
if (lean_obj_tag(v___x_1610_) == 0)
{
lean_object* v_a_1611_; lean_object* v___x_1613_; uint8_t v_isShared_1614_; uint8_t v_isSharedCheck_1697_; 
v_a_1611_ = lean_ctor_get(v___x_1610_, 0);
v_isSharedCheck_1697_ = !lean_is_exclusive(v___x_1610_);
if (v_isSharedCheck_1697_ == 0)
{
v___x_1613_ = v___x_1610_;
v_isShared_1614_ = v_isSharedCheck_1697_;
goto v_resetjp_1612_;
}
else
{
lean_inc(v_a_1611_);
lean_dec(v___x_1610_);
v___x_1613_ = lean_box(0);
v_isShared_1614_ = v_isSharedCheck_1697_;
goto v_resetjp_1612_;
}
v_resetjp_1612_:
{
lean_object* v_a_1616_; lean_object* v___x_1626_; 
v___x_1626_ = l_Lean_Json_parse(v_a_1611_);
if (lean_obj_tag(v___x_1626_) == 0)
{
lean_object* v_a_1627_; 
lean_dec_ref(v_fname_1606_);
v_a_1627_ = lean_ctor_get(v___x_1626_, 0);
lean_inc(v_a_1627_);
lean_dec_ref_known(v___x_1626_, 1);
v_a_1616_ = v_a_1627_;
goto v___jp_1615_;
}
else
{
lean_object* v_a_1628_; lean_object* v___x_1629_; 
v_a_1628_ = lean_ctor_get(v___x_1626_, 0);
lean_inc(v_a_1628_);
lean_dec_ref_known(v___x_1626_, 1);
v___x_1629_ = l_Lean_Array_fromJson_x3f___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__1(v_a_1628_);
if (lean_obj_tag(v___x_1629_) == 0)
{
lean_object* v_a_1630_; 
lean_dec_ref(v_fname_1606_);
v_a_1630_ = lean_ctor_get(v___x_1629_, 0);
lean_inc(v_a_1630_);
lean_dec_ref_known(v___x_1629_, 1);
v_a_1616_ = v_a_1630_;
goto v___jp_1615_;
}
else
{
lean_object* v_a_1631_; lean_object* v___x_1632_; lean_object* v___x_1633_; lean_object* v___y_1635_; lean_object* v___y_1682_; lean_object* v___y_1683_; lean_object* v___y_1686_; uint8_t v___x_1696_; 
lean_del_object(v___x_1613_);
lean_dec_ref(v_depsFile_1609_);
v_a_1631_ = lean_ctor_get(v___x_1629_, 0);
lean_inc(v_a_1631_);
lean_dec_ref_known(v___x_1629_, 1);
v___x_1632_ = lean_obj_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__4, &l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__4_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__4);
v___x_1633_ = lean_unsigned_to_nat(4u);
v___x_1696_ = lean_uint8_once(&l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__6, &l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__6_once, _init_l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__6);
if (v___x_1696_ == 0)
{
v___y_1686_ = v___x_1633_;
goto v___jp_1685_;
}
else
{
v___y_1686_ = v___x_1632_;
goto v___jp_1685_;
}
v___jp_1634_:
{
lean_object* v___x_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; 
v___x_1636_ = lean_mk_empty_array_with_capacity(v___y_1635_);
v___x_1637_ = lean_unsigned_to_nat(0u);
lean_inc(v_a_1631_);
lean_inc(v___y_1635_);
v___x_1638_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg(v___y_1635_, v_a_1631_, v___y_1635_, v___x_1637_, v___x_1636_);
lean_dec(v___y_1635_);
if (lean_obj_tag(v___x_1638_) == 0)
{
lean_object* v_a_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; lean_object* v___x_1642_; size_t v_sz_1643_; size_t v___x_1644_; lean_object* v___x_1645_; 
v_a_1639_ = lean_ctor_get(v___x_1638_, 0);
lean_inc(v_a_1639_);
lean_dec_ref_known(v___x_1638_, 1);
v___x_1640_ = lean_array_get_size(v_a_1631_);
lean_dec(v_a_1631_);
v___x_1641_ = lean_nat_mul(v___x_1640_, v___x_1633_);
v___x_1642_ = lean_mk_empty_array_with_capacity(v___x_1641_);
lean_dec(v___x_1641_);
v_sz_1643_ = lean_array_size(v_a_1639_);
v___x_1644_ = ((size_t)0ULL);
v___x_1645_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__2(v_a_1639_, v_sz_1643_, v___x_1644_, v___x_1642_);
lean_dec(v_a_1639_);
if (lean_obj_tag(v___x_1645_) == 0)
{
lean_object* v_a_1646_; lean_object* v___x_1647_; 
v_a_1646_ = lean_ctor_get(v___x_1645_, 0);
lean_inc(v_a_1646_);
lean_dec_ref_known(v___x_1645_, 1);
v___x_1647_ = lean_compacted_region_read(v_fname_1606_, v_a_1646_);
lean_dec(v_a_1646_);
lean_dec_ref(v_fname_1606_);
if (lean_obj_tag(v___x_1647_) == 0)
{
lean_object* v_a_1648_; lean_object* v___x_1650_; uint8_t v_isShared_1651_; uint8_t v_isSharedCheck_1656_; 
v_a_1648_ = lean_ctor_get(v___x_1647_, 0);
v_isSharedCheck_1656_ = !lean_is_exclusive(v___x_1647_);
if (v_isSharedCheck_1656_ == 0)
{
v___x_1650_ = v___x_1647_;
v_isShared_1651_ = v_isSharedCheck_1656_;
goto v_resetjp_1649_;
}
else
{
lean_inc(v_a_1648_);
lean_dec(v___x_1647_);
v___x_1650_ = lean_box(0);
v_isShared_1651_ = v_isSharedCheck_1656_;
goto v_resetjp_1649_;
}
v_resetjp_1649_:
{
lean_object* v_fst_1652_; lean_object* v___x_1654_; 
v_fst_1652_ = lean_ctor_get(v_a_1648_, 0);
lean_inc(v_fst_1652_);
lean_dec(v_a_1648_);
if (v_isShared_1651_ == 0)
{
lean_ctor_set(v___x_1650_, 0, v_fst_1652_);
v___x_1654_ = v___x_1650_;
goto v_reusejp_1653_;
}
else
{
lean_object* v_reuseFailAlloc_1655_; 
v_reuseFailAlloc_1655_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1655_, 0, v_fst_1652_);
v___x_1654_ = v_reuseFailAlloc_1655_;
goto v_reusejp_1653_;
}
v_reusejp_1653_:
{
return v___x_1654_;
}
}
}
else
{
lean_object* v_a_1657_; lean_object* v___x_1659_; uint8_t v_isShared_1660_; uint8_t v_isSharedCheck_1664_; 
v_a_1657_ = lean_ctor_get(v___x_1647_, 0);
v_isSharedCheck_1664_ = !lean_is_exclusive(v___x_1647_);
if (v_isSharedCheck_1664_ == 0)
{
v___x_1659_ = v___x_1647_;
v_isShared_1660_ = v_isSharedCheck_1664_;
goto v_resetjp_1658_;
}
else
{
lean_inc(v_a_1657_);
lean_dec(v___x_1647_);
v___x_1659_ = lean_box(0);
v_isShared_1660_ = v_isSharedCheck_1664_;
goto v_resetjp_1658_;
}
v_resetjp_1658_:
{
lean_object* v___x_1662_; 
if (v_isShared_1660_ == 0)
{
v___x_1662_ = v___x_1659_;
goto v_reusejp_1661_;
}
else
{
lean_object* v_reuseFailAlloc_1663_; 
v_reuseFailAlloc_1663_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1663_, 0, v_a_1657_);
v___x_1662_ = v_reuseFailAlloc_1663_;
goto v_reusejp_1661_;
}
v_reusejp_1661_:
{
return v___x_1662_;
}
}
}
}
else
{
lean_object* v_a_1665_; lean_object* v___x_1667_; uint8_t v_isShared_1668_; uint8_t v_isSharedCheck_1672_; 
lean_dec_ref(v_fname_1606_);
v_a_1665_ = lean_ctor_get(v___x_1645_, 0);
v_isSharedCheck_1672_ = !lean_is_exclusive(v___x_1645_);
if (v_isSharedCheck_1672_ == 0)
{
v___x_1667_ = v___x_1645_;
v_isShared_1668_ = v_isSharedCheck_1672_;
goto v_resetjp_1666_;
}
else
{
lean_inc(v_a_1665_);
lean_dec(v___x_1645_);
v___x_1667_ = lean_box(0);
v_isShared_1668_ = v_isSharedCheck_1672_;
goto v_resetjp_1666_;
}
v_resetjp_1666_:
{
lean_object* v___x_1670_; 
if (v_isShared_1668_ == 0)
{
v___x_1670_ = v___x_1667_;
goto v_reusejp_1669_;
}
else
{
lean_object* v_reuseFailAlloc_1671_; 
v_reuseFailAlloc_1671_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1671_, 0, v_a_1665_);
v___x_1670_ = v_reuseFailAlloc_1671_;
goto v_reusejp_1669_;
}
v_reusejp_1669_:
{
return v___x_1670_;
}
}
}
}
else
{
lean_object* v_a_1673_; lean_object* v___x_1675_; uint8_t v_isShared_1676_; uint8_t v_isSharedCheck_1680_; 
lean_dec(v_a_1631_);
lean_dec_ref(v_fname_1606_);
v_a_1673_ = lean_ctor_get(v___x_1638_, 0);
v_isSharedCheck_1680_ = !lean_is_exclusive(v___x_1638_);
if (v_isSharedCheck_1680_ == 0)
{
v___x_1675_ = v___x_1638_;
v_isShared_1676_ = v_isSharedCheck_1680_;
goto v_resetjp_1674_;
}
else
{
lean_inc(v_a_1673_);
lean_dec(v___x_1638_);
v___x_1675_ = lean_box(0);
v_isShared_1676_ = v_isSharedCheck_1680_;
goto v_resetjp_1674_;
}
v_resetjp_1674_:
{
lean_object* v___x_1678_; 
if (v_isShared_1676_ == 0)
{
v___x_1678_ = v___x_1675_;
goto v_reusejp_1677_;
}
else
{
lean_object* v_reuseFailAlloc_1679_; 
v_reuseFailAlloc_1679_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1679_, 0, v_a_1673_);
v___x_1678_ = v_reuseFailAlloc_1679_;
goto v_reusejp_1677_;
}
v_reusejp_1677_:
{
return v___x_1678_;
}
}
}
}
v___jp_1681_:
{
uint8_t v___x_1684_; 
v___x_1684_ = lean_nat_dec_le(v___y_1682_, v___y_1683_);
if (v___x_1684_ == 0)
{
lean_dec(v___y_1683_);
v___y_1635_ = v___y_1682_;
goto v___jp_1634_;
}
else
{
lean_dec(v___y_1682_);
v___y_1635_ = v___y_1683_;
goto v___jp_1634_;
}
}
v___jp_1685_:
{
lean_object* v___x_1687_; lean_object* v___x_1688_; lean_object* v___x_1689_; 
v___x_1687_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__5));
v___x_1688_ = lean_io_getenv(v___x_1687_);
v___x_1689_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v___x_1688_) == 0)
{
v___y_1682_ = v___x_1689_;
v___y_1683_ = v___y_1686_;
goto v___jp_1681_;
}
else
{
lean_object* v_val_1690_; lean_object* v___x_1691_; lean_object* v___x_1692_; lean_object* v___x_1693_; lean_object* v___x_1694_; 
v_val_1690_ = lean_ctor_get(v___x_1688_, 0);
lean_inc(v_val_1690_);
lean_dec_ref_known(v___x_1688_, 1);
v___x_1691_ = lean_unsigned_to_nat(0u);
v___x_1692_ = lean_string_utf8_byte_size(v_val_1690_);
v___x_1693_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1693_, 0, v_val_1690_);
lean_ctor_set(v___x_1693_, 1, v___x_1691_);
lean_ctor_set(v___x_1693_, 2, v___x_1692_);
v___x_1694_ = l_String_Slice_toNat_x3f(v___x_1693_);
lean_dec_ref_known(v___x_1693_, 3);
if (lean_obj_tag(v___x_1694_) == 0)
{
v___y_1682_ = v___x_1689_;
v___y_1683_ = v___y_1686_;
goto v___jp_1681_;
}
else
{
lean_object* v_val_1695_; 
lean_dec(v___y_1686_);
v_val_1695_ = lean_ctor_get(v___x_1694_, 0);
lean_inc(v_val_1695_);
lean_dec_ref_known(v___x_1694_, 1);
v___y_1682_ = v___x_1689_;
v___y_1683_ = v_val_1695_;
goto v___jp_1681_;
}
}
}
}
}
v___jp_1615_:
{
lean_object* v___x_1617_; lean_object* v___x_1618_; lean_object* v___x_1619_; lean_object* v___x_1620_; lean_object* v___x_1621_; lean_object* v___x_1622_; lean_object* v___x_1624_; 
v___x_1617_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__1));
v___x_1618_ = lean_string_append(v___x_1617_, v_depsFile_1609_);
lean_dec_ref(v_depsFile_1609_);
v___x_1619_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__2));
v___x_1620_ = lean_string_append(v___x_1618_, v___x_1619_);
v___x_1621_ = lean_string_append(v___x_1620_, v_a_1616_);
lean_dec_ref(v_a_1616_);
v___x_1622_ = lean_mk_io_user_error(v___x_1621_);
if (v_isShared_1614_ == 0)
{
lean_ctor_set_tag(v___x_1613_, 1);
lean_ctor_set(v___x_1613_, 0, v___x_1622_);
v___x_1624_ = v___x_1613_;
goto v_reusejp_1623_;
}
else
{
lean_object* v_reuseFailAlloc_1625_; 
v_reuseFailAlloc_1625_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1625_, 0, v___x_1622_);
v___x_1624_ = v_reuseFailAlloc_1625_;
goto v_reusejp_1623_;
}
v_reusejp_1623_:
{
return v___x_1624_;
}
}
}
}
else
{
lean_object* v_a_1698_; lean_object* v___x_1700_; uint8_t v_isShared_1701_; uint8_t v_isSharedCheck_1705_; 
lean_dec_ref(v_depsFile_1609_);
lean_dec_ref(v_fname_1606_);
v_a_1698_ = lean_ctor_get(v___x_1610_, 0);
v_isSharedCheck_1705_ = !lean_is_exclusive(v___x_1610_);
if (v_isSharedCheck_1705_ == 0)
{
v___x_1700_ = v___x_1610_;
v_isShared_1701_ = v_isSharedCheck_1705_;
goto v_resetjp_1699_;
}
else
{
lean_inc(v_a_1698_);
lean_dec(v___x_1610_);
v___x_1700_ = lean_box(0);
v_isShared_1701_ = v_isSharedCheck_1705_;
goto v_resetjp_1699_;
}
v_resetjp_1699_:
{
lean_object* v___x_1703_; 
if (v_isShared_1701_ == 0)
{
v___x_1703_ = v___x_1700_;
goto v_reusejp_1702_;
}
else
{
lean_object* v_reuseFailAlloc_1704_; 
v_reuseFailAlloc_1704_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1704_, 0, v_a_1698_);
v___x_1703_ = v_reuseFailAlloc_1704_;
goto v_reusejp_1702_;
}
v_reusejp_1702_:
{
return v___x_1703_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___boxed(lean_object* v_fname_1706_, lean_object* v_a_1707_){
_start:
{
lean_object* v_res_1708_; 
v_res_1708_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot(v_fname_1706_);
return v_res_1708_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3___flat(lean_object* v_a_1709_, lean_object* v___y_1710_, lean_object* v_inst_1711_, lean_object* v_fst_1712_, lean_object* v_snd_1713_){
_start:
{
lean_object* v___x_1715_; 
v___x_1715_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3___flat___redArg(v_a_1709_, v___y_1710_, v_fst_1712_, v_snd_1713_);
return v___x_1715_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3___flat___boxed(lean_object* v_a_1716_, lean_object* v___y_1717_, lean_object* v_inst_1718_, lean_object* v_fst_1719_, lean_object* v_snd_1720_, lean_object* v___y_1721_){
_start:
{
lean_object* v_res_1722_; 
v_res_1722_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3___flat(v_a_1716_, v___y_1717_, v_inst_1718_, v_fst_1719_, v_snd_1720_);
lean_dec(v___y_1717_);
lean_dec_ref(v_a_1716_);
return v_res_1722_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3(lean_object* v_a_1723_, lean_object* v___y_1724_, lean_object* v_inst_1725_, lean_object* v_a_1726_){
_start:
{
lean_object* v___f_1728_; lean_object* v___f_1729_; lean_object* v___x_1730_; 
v___f_1728_ = lean_ctor_get(v_a_1726_, 0);
lean_inc(v___f_1728_);
v___f_1729_ = lean_ctor_get(v_a_1726_, 1);
lean_inc(v___f_1729_);
lean_dec_ref(v_a_1726_);
v___x_1730_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3___flat___redArg(v_a_1723_, v___y_1724_, v___f_1728_, v___f_1729_);
return v___x_1730_;
}
}
LEAN_EXPORT lean_object* l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3___boxed(lean_object* v_a_1731_, lean_object* v___y_1732_, lean_object* v_inst_1733_, lean_object* v_a_1734_, lean_object* v___y_1735_){
_start:
{
lean_object* v_res_1736_; 
v_res_1736_ = l___private_Init_While_0__repeatM_erased___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__3(v_a_1731_, v___y_1732_, v_inst_1733_, v_a_1734_);
lean_dec(v___y_1732_);
lean_dec_ref(v_a_1731_);
return v_res_1736_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4(lean_object* v_upperBound_1737_, lean_object* v_a_1738_, lean_object* v___y_1739_, lean_object* v_inst_1740_, lean_object* v_R_1741_, lean_object* v_a_1742_, lean_object* v_b_1743_, lean_object* v_c_1744_){
_start:
{
lean_object* v___x_1746_; 
v___x_1746_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___redArg(v_upperBound_1737_, v_a_1738_, v___y_1739_, v_a_1742_, v_b_1743_);
return v___x_1746_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4___boxed(lean_object* v_upperBound_1747_, lean_object* v_a_1748_, lean_object* v___y_1749_, lean_object* v_inst_1750_, lean_object* v_R_1751_, lean_object* v_a_1752_, lean_object* v_b_1753_, lean_object* v_c_1754_, lean_object* v___y_1755_){
_start:
{
lean_object* v_res_1756_; 
v_res_1756_ = l_WellFounded_opaqueFix_u2083___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot_spec__4(v_upperBound_1747_, v_a_1748_, v___y_1749_, v_inst_1750_, v_R_1751_, v_a_1752_, v_b_1753_, v_c_1754_);
lean_dec(v_upperBound_1747_);
return v_res_1756_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave_spec__0(lean_object* v_as_1757_, size_t v_sz_1758_, size_t v_i_1759_, lean_object* v_b_1760_){
_start:
{
uint8_t v___x_1762_; 
v___x_1762_ = lean_usize_dec_lt(v_i_1759_, v_sz_1758_);
if (v___x_1762_ == 0)
{
return v_b_1760_;
}
else
{
lean_object* v_a_1763_; lean_object* v_cancelTk_x3f_1764_; lean_object* v___x_1765_; 
v_a_1763_ = lean_array_uget_borrowed(v_as_1757_, v_i_1759_);
v_cancelTk_x3f_1764_ = lean_ctor_get(v_a_1763_, 2);
v___x_1765_ = lean_box(0);
if (lean_obj_tag(v_cancelTk_x3f_1764_) == 1)
{
lean_object* v_val_1772_; lean_object* v___x_1773_; 
v_val_1772_ = lean_ctor_get(v_cancelTk_x3f_1764_, 0);
v___x_1773_ = l_IO_CancelToken_set(v_val_1772_);
goto v___jp_1766_;
}
else
{
goto v___jp_1766_;
}
v___jp_1766_:
{
lean_object* v___x_1767_; lean_object* v___x_1768_; size_t v___x_1769_; size_t v___x_1770_; 
lean_inc(v_a_1763_);
v___x_1767_ = l_Lean_Language_SnapshotTask_get___redArg(v_a_1763_);
v___x_1768_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave(v___x_1767_);
lean_dec(v___x_1767_);
v___x_1769_ = ((size_t)1ULL);
v___x_1770_ = lean_usize_add(v_i_1759_, v___x_1769_);
v_i_1759_ = v___x_1770_;
v_b_1760_ = v___x_1765_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave(lean_object* v_s_1774_){
_start:
{
lean_object* v_children_1776_; lean_object* v___x_1777_; size_t v_sz_1778_; size_t v___x_1779_; lean_object* v___x_1780_; 
v_children_1776_ = lean_ctor_get(v_s_1774_, 1);
v___x_1777_ = lean_box(0);
v_sz_1778_ = lean_array_size(v_children_1776_);
v___x_1779_ = ((size_t)0ULL);
v___x_1780_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave_spec__0(v_children_1776_, v_sz_1778_, v___x_1779_, v___x_1777_);
return v___x_1777_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave___boxed(lean_object* v_s_1781_, lean_object* v_a_1782_){
_start:
{
lean_object* v_res_1783_; 
v_res_1783_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave(v_s_1781_);
lean_dec_ref(v_s_1781_);
return v_res_1783_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave_spec__0___boxed(lean_object* v_as_1784_, lean_object* v_sz_1785_, lean_object* v_i_1786_, lean_object* v_b_1787_, lean_object* v___y_1788_){
_start:
{
size_t v_sz_boxed_1789_; size_t v_i_boxed_1790_; lean_object* v_res_1791_; 
v_sz_boxed_1789_ = lean_unbox_usize(v_sz_1785_);
lean_dec(v_sz_1785_);
v_i_boxed_1790_ = lean_unbox_usize(v_i_1786_);
lean_dec(v_i_1786_);
v_res_1791_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave_spec__0(v_as_1784_, v_sz_boxed_1789_, v_i_boxed_1790_, v_b_1787_);
lean_dec_ref(v_as_1784_);
return v_res_1791_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_setMainModule(lean_object* v_snap_1792_, lean_object* v_m_1793_){
_start:
{
lean_object* v_result_x3f_1794_; 
v_result_x3f_1794_ = lean_ctor_get(v_snap_1792_, 4);
lean_inc(v_result_x3f_1794_);
if (lean_obj_tag(v_result_x3f_1794_) == 1)
{
lean_object* v_val_1795_; lean_object* v___x_1797_; uint8_t v_isShared_1798_; uint8_t v_isSharedCheck_1895_; 
v_val_1795_ = lean_ctor_get(v_result_x3f_1794_, 0);
v_isSharedCheck_1895_ = !lean_is_exclusive(v_result_x3f_1794_);
if (v_isSharedCheck_1895_ == 0)
{
v___x_1797_ = v_result_x3f_1794_;
v_isShared_1798_ = v_isSharedCheck_1895_;
goto v_resetjp_1796_;
}
else
{
lean_inc(v_val_1795_);
lean_dec(v_result_x3f_1794_);
v___x_1797_ = lean_box(0);
v_isShared_1798_ = v_isSharedCheck_1895_;
goto v_resetjp_1796_;
}
v_resetjp_1796_:
{
lean_object* v_toSnapshot_1799_; lean_object* v_metaSnap_1800_; lean_object* v_ictx_1801_; lean_object* v_stx_1802_; lean_object* v_parserState_1803_; lean_object* v_processedSnap_1804_; lean_object* v___x_1806_; uint8_t v_isShared_1807_; uint8_t v_isSharedCheck_1894_; 
v_toSnapshot_1799_ = lean_ctor_get(v_snap_1792_, 0);
v_metaSnap_1800_ = lean_ctor_get(v_snap_1792_, 1);
v_ictx_1801_ = lean_ctor_get(v_snap_1792_, 2);
v_stx_1802_ = lean_ctor_get(v_snap_1792_, 3);
v_parserState_1803_ = lean_ctor_get(v_val_1795_, 0);
v_processedSnap_1804_ = lean_ctor_get(v_val_1795_, 1);
v_isSharedCheck_1894_ = !lean_is_exclusive(v_val_1795_);
if (v_isSharedCheck_1894_ == 0)
{
v___x_1806_ = v_val_1795_;
v_isShared_1807_ = v_isSharedCheck_1894_;
goto v_resetjp_1805_;
}
else
{
lean_inc(v_processedSnap_1804_);
lean_inc(v_parserState_1803_);
lean_dec(v_val_1795_);
v___x_1806_ = lean_box(0);
v_isShared_1807_ = v_isSharedCheck_1894_;
goto v_resetjp_1805_;
}
v_resetjp_1805_:
{
lean_object* v_processed_1808_; lean_object* v_result_x3f_1809_; 
v_processed_1808_ = l_Lean_Language_SnapshotTask_get___redArg(v_processedSnap_1804_);
v_result_x3f_1809_ = lean_ctor_get(v_processed_1808_, 2);
lean_inc(v_result_x3f_1809_);
if (lean_obj_tag(v_result_x3f_1809_) == 1)
{
lean_object* v_val_1810_; lean_object* v___x_1812_; uint8_t v_isShared_1813_; uint8_t v_isSharedCheck_1893_; 
v_val_1810_ = lean_ctor_get(v_result_x3f_1809_, 0);
v_isSharedCheck_1893_ = !lean_is_exclusive(v_result_x3f_1809_);
if (v_isSharedCheck_1893_ == 0)
{
v___x_1812_ = v_result_x3f_1809_;
v_isShared_1813_ = v_isSharedCheck_1893_;
goto v_resetjp_1811_;
}
else
{
lean_inc(v_val_1810_);
lean_dec(v_result_x3f_1809_);
v___x_1812_ = lean_box(0);
v_isShared_1813_ = v_isSharedCheck_1893_;
goto v_resetjp_1811_;
}
v_resetjp_1811_:
{
lean_object* v_cmdState_1814_; lean_object* v_toSnapshot_1815_; lean_object* v_metaSnap_1816_; lean_object* v___x_1818_; uint8_t v_isShared_1819_; uint8_t v_isSharedCheck_1891_; 
v_cmdState_1814_ = lean_ctor_get(v_val_1810_, 0);
lean_inc_ref(v_cmdState_1814_);
v_toSnapshot_1815_ = lean_ctor_get(v_processed_1808_, 0);
v_metaSnap_1816_ = lean_ctor_get(v_processed_1808_, 1);
v_isSharedCheck_1891_ = !lean_is_exclusive(v_processed_1808_);
if (v_isSharedCheck_1891_ == 0)
{
lean_object* v_unused_1892_; 
v_unused_1892_ = lean_ctor_get(v_processed_1808_, 2);
lean_dec(v_unused_1892_);
v___x_1818_ = v_processed_1808_;
v_isShared_1819_ = v_isSharedCheck_1891_;
goto v_resetjp_1817_;
}
else
{
lean_inc(v_metaSnap_1816_);
lean_inc(v_toSnapshot_1815_);
lean_dec(v_processed_1808_);
v___x_1818_ = lean_box(0);
v_isShared_1819_ = v_isSharedCheck_1891_;
goto v_resetjp_1817_;
}
v_resetjp_1817_:
{
lean_object* v_firstCmdSnap_1820_; lean_object* v___x_1822_; uint8_t v_isShared_1823_; uint8_t v_isSharedCheck_1889_; 
v_firstCmdSnap_1820_ = lean_ctor_get(v_val_1810_, 1);
v_isSharedCheck_1889_ = !lean_is_exclusive(v_val_1810_);
if (v_isSharedCheck_1889_ == 0)
{
lean_object* v_unused_1890_; 
v_unused_1890_ = lean_ctor_get(v_val_1810_, 0);
lean_dec(v_unused_1890_);
v___x_1822_ = v_val_1810_;
v_isShared_1823_ = v_isSharedCheck_1889_;
goto v_resetjp_1821_;
}
else
{
lean_inc(v_firstCmdSnap_1820_);
lean_dec(v_val_1810_);
v___x_1822_ = lean_box(0);
v_isShared_1823_ = v_isSharedCheck_1889_;
goto v_resetjp_1821_;
}
v_resetjp_1821_:
{
lean_object* v_env_1824_; lean_object* v_messages_1825_; lean_object* v_scopes_1826_; lean_object* v_usedQuotCtxts_1827_; lean_object* v_nextMacroScope_1828_; lean_object* v_maxRecDepth_1829_; lean_object* v_ngen_1830_; lean_object* v_auxDeclNGen_1831_; lean_object* v_infoState_1832_; lean_object* v_traceState_1833_; lean_object* v_snapshotTasks_1834_; lean_object* v_prevLinterStates_1835_; lean_object* v_codeQualityEntryTasks_1836_; lean_object* v___x_1838_; uint8_t v_isShared_1839_; uint8_t v_isSharedCheck_1888_; 
v_env_1824_ = lean_ctor_get(v_cmdState_1814_, 0);
v_messages_1825_ = lean_ctor_get(v_cmdState_1814_, 1);
v_scopes_1826_ = lean_ctor_get(v_cmdState_1814_, 2);
v_usedQuotCtxts_1827_ = lean_ctor_get(v_cmdState_1814_, 3);
v_nextMacroScope_1828_ = lean_ctor_get(v_cmdState_1814_, 4);
v_maxRecDepth_1829_ = lean_ctor_get(v_cmdState_1814_, 5);
v_ngen_1830_ = lean_ctor_get(v_cmdState_1814_, 6);
v_auxDeclNGen_1831_ = lean_ctor_get(v_cmdState_1814_, 7);
v_infoState_1832_ = lean_ctor_get(v_cmdState_1814_, 8);
v_traceState_1833_ = lean_ctor_get(v_cmdState_1814_, 9);
v_snapshotTasks_1834_ = lean_ctor_get(v_cmdState_1814_, 10);
v_prevLinterStates_1835_ = lean_ctor_get(v_cmdState_1814_, 11);
v_codeQualityEntryTasks_1836_ = lean_ctor_get(v_cmdState_1814_, 12);
v_isSharedCheck_1888_ = !lean_is_exclusive(v_cmdState_1814_);
if (v_isSharedCheck_1888_ == 0)
{
v___x_1838_ = v_cmdState_1814_;
v_isShared_1839_ = v_isSharedCheck_1888_;
goto v_resetjp_1837_;
}
else
{
lean_inc(v_codeQualityEntryTasks_1836_);
lean_inc(v_prevLinterStates_1835_);
lean_inc(v_snapshotTasks_1834_);
lean_inc(v_traceState_1833_);
lean_inc(v_infoState_1832_);
lean_inc(v_auxDeclNGen_1831_);
lean_inc(v_ngen_1830_);
lean_inc(v_maxRecDepth_1829_);
lean_inc(v_nextMacroScope_1828_);
lean_inc(v_usedQuotCtxts_1827_);
lean_inc(v_scopes_1826_);
lean_inc(v_messages_1825_);
lean_inc(v_env_1824_);
lean_dec(v_cmdState_1814_);
v___x_1838_ = lean_box(0);
v_isShared_1839_ = v_isSharedCheck_1888_;
goto v_resetjp_1837_;
}
v_resetjp_1837_:
{
lean_object* v___x_1840_; lean_object* v_mainModule_1841_; uint8_t v___x_1842_; 
v___x_1840_ = l_Lean_Environment_header(v_env_1824_);
v_mainModule_1841_ = lean_ctor_get(v___x_1840_, 0);
lean_inc(v_mainModule_1841_);
lean_dec_ref(v___x_1840_);
v___x_1842_ = lean_name_eq(v_mainModule_1841_, v_m_1793_);
lean_dec(v_mainModule_1841_);
if (v___x_1842_ == 0)
{
lean_object* v___x_1844_; uint8_t v_isShared_1845_; uint8_t v_isSharedCheck_1882_; 
lean_inc(v_stx_1802_);
lean_inc_ref(v_ictx_1801_);
lean_inc_ref(v_metaSnap_1800_);
lean_inc_ref(v_toSnapshot_1799_);
v_isSharedCheck_1882_ = !lean_is_exclusive(v_snap_1792_);
if (v_isSharedCheck_1882_ == 0)
{
lean_object* v_unused_1883_; lean_object* v_unused_1884_; lean_object* v_unused_1885_; lean_object* v_unused_1886_; lean_object* v_unused_1887_; 
v_unused_1883_ = lean_ctor_get(v_snap_1792_, 4);
lean_dec(v_unused_1883_);
v_unused_1884_ = lean_ctor_get(v_snap_1792_, 3);
lean_dec(v_unused_1884_);
v_unused_1885_ = lean_ctor_get(v_snap_1792_, 2);
lean_dec(v_unused_1885_);
v_unused_1886_ = lean_ctor_get(v_snap_1792_, 1);
lean_dec(v_unused_1886_);
v_unused_1887_ = lean_ctor_get(v_snap_1792_, 0);
lean_dec(v_unused_1887_);
v___x_1844_ = v_snap_1792_;
v_isShared_1845_ = v_isSharedCheck_1882_;
goto v_resetjp_1843_;
}
else
{
lean_dec(v_snap_1792_);
v___x_1844_ = lean_box(0);
v_isShared_1845_ = v_isSharedCheck_1882_;
goto v_resetjp_1843_;
}
v_resetjp_1843_:
{
lean_object* v_idx_1846_; lean_object* v_parentIdxs_1847_; lean_object* v___x_1849_; uint8_t v_isShared_1850_; uint8_t v_isSharedCheck_1880_; 
v_idx_1846_ = lean_ctor_get(v_auxDeclNGen_1831_, 1);
v_parentIdxs_1847_ = lean_ctor_get(v_auxDeclNGen_1831_, 2);
v_isSharedCheck_1880_ = !lean_is_exclusive(v_auxDeclNGen_1831_);
if (v_isSharedCheck_1880_ == 0)
{
lean_object* v_unused_1881_; 
v_unused_1881_ = lean_ctor_get(v_auxDeclNGen_1831_, 0);
lean_dec(v_unused_1881_);
v___x_1849_ = v_auxDeclNGen_1831_;
v_isShared_1850_ = v_isSharedCheck_1880_;
goto v_resetjp_1848_;
}
else
{
lean_inc(v_parentIdxs_1847_);
lean_inc(v_idx_1846_);
lean_dec(v_auxDeclNGen_1831_);
v___x_1849_ = lean_box(0);
v_isShared_1850_ = v_isSharedCheck_1880_;
goto v_resetjp_1848_;
}
v_resetjp_1848_:
{
lean_object* v_newEnv_1851_; lean_object* v___x_1852_; lean_object* v___x_1853_; lean_object* v___x_1855_; 
v_newEnv_1851_ = l_Lean_Environment_setMainModule(v_env_1824_, v_m_1793_);
v___x_1852_ = lean_box(0);
v___x_1853_ = l_Lean_mkPrivateName(v_newEnv_1851_, v___x_1852_);
if (v_isShared_1850_ == 0)
{
lean_ctor_set(v___x_1849_, 0, v___x_1853_);
v___x_1855_ = v___x_1849_;
goto v_reusejp_1854_;
}
else
{
lean_object* v_reuseFailAlloc_1879_; 
v_reuseFailAlloc_1879_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1879_, 0, v___x_1853_);
lean_ctor_set(v_reuseFailAlloc_1879_, 1, v_idx_1846_);
lean_ctor_set(v_reuseFailAlloc_1879_, 2, v_parentIdxs_1847_);
v___x_1855_ = v_reuseFailAlloc_1879_;
goto v_reusejp_1854_;
}
v_reusejp_1854_:
{
lean_object* v_newCmdState_1857_; 
if (v_isShared_1839_ == 0)
{
lean_ctor_set(v___x_1838_, 7, v___x_1855_);
lean_ctor_set(v___x_1838_, 0, v_newEnv_1851_);
v_newCmdState_1857_ = v___x_1838_;
goto v_reusejp_1856_;
}
else
{
lean_object* v_reuseFailAlloc_1878_; 
v_reuseFailAlloc_1878_ = lean_alloc_ctor(0, 13, 0);
lean_ctor_set(v_reuseFailAlloc_1878_, 0, v_newEnv_1851_);
lean_ctor_set(v_reuseFailAlloc_1878_, 1, v_messages_1825_);
lean_ctor_set(v_reuseFailAlloc_1878_, 2, v_scopes_1826_);
lean_ctor_set(v_reuseFailAlloc_1878_, 3, v_usedQuotCtxts_1827_);
lean_ctor_set(v_reuseFailAlloc_1878_, 4, v_nextMacroScope_1828_);
lean_ctor_set(v_reuseFailAlloc_1878_, 5, v_maxRecDepth_1829_);
lean_ctor_set(v_reuseFailAlloc_1878_, 6, v_ngen_1830_);
lean_ctor_set(v_reuseFailAlloc_1878_, 7, v___x_1855_);
lean_ctor_set(v_reuseFailAlloc_1878_, 8, v_infoState_1832_);
lean_ctor_set(v_reuseFailAlloc_1878_, 9, v_traceState_1833_);
lean_ctor_set(v_reuseFailAlloc_1878_, 10, v_snapshotTasks_1834_);
lean_ctor_set(v_reuseFailAlloc_1878_, 11, v_prevLinterStates_1835_);
lean_ctor_set(v_reuseFailAlloc_1878_, 12, v_codeQualityEntryTasks_1836_);
v_newCmdState_1857_ = v_reuseFailAlloc_1878_;
goto v_reusejp_1856_;
}
v_reusejp_1856_:
{
lean_object* v___x_1859_; 
if (v_isShared_1823_ == 0)
{
lean_ctor_set(v___x_1822_, 0, v_newCmdState_1857_);
v___x_1859_ = v___x_1822_;
goto v_reusejp_1858_;
}
else
{
lean_object* v_reuseFailAlloc_1877_; 
v_reuseFailAlloc_1877_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1877_, 0, v_newCmdState_1857_);
lean_ctor_set(v_reuseFailAlloc_1877_, 1, v_firstCmdSnap_1820_);
v___x_1859_ = v_reuseFailAlloc_1877_;
goto v_reusejp_1858_;
}
v_reusejp_1858_:
{
lean_object* v___x_1861_; 
if (v_isShared_1813_ == 0)
{
lean_ctor_set(v___x_1812_, 0, v___x_1859_);
v___x_1861_ = v___x_1812_;
goto v_reusejp_1860_;
}
else
{
lean_object* v_reuseFailAlloc_1876_; 
v_reuseFailAlloc_1876_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1876_, 0, v___x_1859_);
v___x_1861_ = v_reuseFailAlloc_1876_;
goto v_reusejp_1860_;
}
v_reusejp_1860_:
{
lean_object* v_newProcessed_1863_; 
if (v_isShared_1819_ == 0)
{
lean_ctor_set(v___x_1818_, 2, v___x_1861_);
v_newProcessed_1863_ = v___x_1818_;
goto v_reusejp_1862_;
}
else
{
lean_object* v_reuseFailAlloc_1875_; 
v_reuseFailAlloc_1875_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1875_, 0, v_toSnapshot_1815_);
lean_ctor_set(v_reuseFailAlloc_1875_, 1, v_metaSnap_1816_);
lean_ctor_set(v_reuseFailAlloc_1875_, 2, v___x_1861_);
v_newProcessed_1863_ = v_reuseFailAlloc_1875_;
goto v_reusejp_1862_;
}
v_reusejp_1862_:
{
lean_object* v___x_1864_; lean_object* v___x_1865_; lean_object* v___x_1867_; 
v___x_1864_ = lean_box(0);
v___x_1865_ = l_Lean_Language_SnapshotTask_finished___redArg(v___x_1864_, v_newProcessed_1863_);
if (v_isShared_1807_ == 0)
{
lean_ctor_set(v___x_1806_, 1, v___x_1865_);
v___x_1867_ = v___x_1806_;
goto v_reusejp_1866_;
}
else
{
lean_object* v_reuseFailAlloc_1874_; 
v_reuseFailAlloc_1874_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1874_, 0, v_parserState_1803_);
lean_ctor_set(v_reuseFailAlloc_1874_, 1, v___x_1865_);
v___x_1867_ = v_reuseFailAlloc_1874_;
goto v_reusejp_1866_;
}
v_reusejp_1866_:
{
lean_object* v___x_1869_; 
if (v_isShared_1798_ == 0)
{
lean_ctor_set(v___x_1797_, 0, v___x_1867_);
v___x_1869_ = v___x_1797_;
goto v_reusejp_1868_;
}
else
{
lean_object* v_reuseFailAlloc_1873_; 
v_reuseFailAlloc_1873_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1873_, 0, v___x_1867_);
v___x_1869_ = v_reuseFailAlloc_1873_;
goto v_reusejp_1868_;
}
v_reusejp_1868_:
{
lean_object* v___x_1871_; 
if (v_isShared_1845_ == 0)
{
lean_ctor_set(v___x_1844_, 4, v___x_1869_);
v___x_1871_ = v___x_1844_;
goto v_reusejp_1870_;
}
else
{
lean_object* v_reuseFailAlloc_1872_; 
v_reuseFailAlloc_1872_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1872_, 0, v_toSnapshot_1799_);
lean_ctor_set(v_reuseFailAlloc_1872_, 1, v_metaSnap_1800_);
lean_ctor_set(v_reuseFailAlloc_1872_, 2, v_ictx_1801_);
lean_ctor_set(v_reuseFailAlloc_1872_, 3, v_stx_1802_);
lean_ctor_set(v_reuseFailAlloc_1872_, 4, v___x_1869_);
v___x_1871_ = v_reuseFailAlloc_1872_;
goto v_reusejp_1870_;
}
v_reusejp_1870_:
{
return v___x_1871_;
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
}
else
{
lean_del_object(v___x_1838_);
lean_dec_ref(v_codeQualityEntryTasks_1836_);
lean_dec(v_prevLinterStates_1835_);
lean_dec_ref(v_snapshotTasks_1834_);
lean_dec_ref(v_traceState_1833_);
lean_dec_ref(v_infoState_1832_);
lean_dec_ref(v_auxDeclNGen_1831_);
lean_dec_ref(v_ngen_1830_);
lean_dec(v_maxRecDepth_1829_);
lean_dec(v_nextMacroScope_1828_);
lean_dec(v_usedQuotCtxts_1827_);
lean_dec(v_scopes_1826_);
lean_dec_ref(v_messages_1825_);
lean_dec_ref(v_env_1824_);
lean_del_object(v___x_1822_);
lean_dec_ref(v_firstCmdSnap_1820_);
lean_del_object(v___x_1818_);
lean_dec_ref(v_metaSnap_1816_);
lean_dec_ref(v_toSnapshot_1815_);
lean_del_object(v___x_1812_);
lean_del_object(v___x_1806_);
lean_dec_ref(v_parserState_1803_);
lean_del_object(v___x_1797_);
lean_dec(v_m_1793_);
return v_snap_1792_;
}
}
}
}
}
}
else
{
lean_dec(v_result_x3f_1809_);
lean_dec(v_processed_1808_);
lean_del_object(v___x_1806_);
lean_dec_ref(v_parserState_1803_);
lean_del_object(v___x_1797_);
lean_dec(v_m_1793_);
return v_snap_1792_;
}
}
}
}
else
{
lean_dec(v_result_x3f_1794_);
lean_dec(v_m_1793_);
return v_snap_1792_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__3(lean_object* v_incrFile_1896_){
_start:
{
lean_object* v___x_1898_; 
v___x_1898_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot(v_incrFile_1896_);
return v___x_1898_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__3___boxed(lean_object* v_incrFile_1899_, lean_object* v_a_1900_){
_start:
{
lean_object* v_res_1901_; 
v_res_1901_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__3(v_incrFile_1899_);
return v_res_1901_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__6(lean_object* v_opts_1902_, lean_object* v_incr_1903_, lean_object* v_res_1904_){
_start:
{
lean_object* v_cmdState_1906_; lean_object* v_env_1907_; lean_object* v_initModIdxs_1908_; lean_object* v___x_1909_; 
v_cmdState_1906_ = lean_ctor_get(v_res_1904_, 0);
lean_inc_ref(v_cmdState_1906_);
lean_dec_ref(v_res_1904_);
v_env_1907_ = lean_ctor_get(v_cmdState_1906_, 0);
lean_inc_ref(v_env_1907_);
lean_dec_ref(v_cmdState_1906_);
v_initModIdxs_1908_ = lean_ctor_get(v_incr_1903_, 1);
v___x_1909_ = l_Lean_runInitAttrsForModules(v_env_1907_, v_initModIdxs_1908_, v_opts_1902_);
return v___x_1909_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__6___boxed(lean_object* v_opts_1910_, lean_object* v_incr_1911_, lean_object* v_res_1912_, lean_object* v_a_1913_){
_start:
{
lean_object* v_res_1914_; 
v_res_1914_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__6(v_opts_1910_, v_incr_1911_, v_res_1912_);
lean_dec_ref(v_incr_1911_);
lean_dec_ref(v_opts_1910_);
return v_res_1914_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__9(){
_start:
{
lean_object* v___x_1916_; 
v___x_1916_ = lean_enable_initializer_execution();
return v___x_1916_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__9___boxed(lean_object* v_a_1917_){
_start:
{
lean_object* v_res_1918_; 
v_res_1918_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__9();
return v_res_1918_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12(lean_object* v_env_1922_, lean_object* v_incrFile_1923_, lean_object* v_toSave_1924_){
_start:
{
lean_object* v___x_1926_; lean_object* v_regions_1927_; lean_object* v___x_1928_; lean_object* v___x_1929_; uint8_t v___x_1930_; lean_object* v___x_1931_; 
v___x_1926_ = l_Lean_Environment_header(v_env_1922_);
v_regions_1927_ = lean_ctor_get(v___x_1926_, 2);
lean_inc_ref(v_regions_1927_);
lean_dec_ref(v___x_1926_);
v___x_1928_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12___closed__1));
v___x_1929_ = lean_box(0);
v___x_1930_ = 1;
v___x_1931_ = lean_compacted_region_save(v_incrFile_1923_, v___x_1928_, v_toSave_1924_, v_regions_1927_, v___x_1929_, v___x_1930_);
lean_dec_ref(v_regions_1927_);
return v___x_1931_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12___boxed(lean_object* v_env_1932_, lean_object* v_incrFile_1933_, lean_object* v_toSave_1934_, lean_object* v_a_1935_){
_start:
{
lean_object* v_res_1936_; 
v_res_1936_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12(v_env_1932_, v_incrFile_1933_, v_toSave_1934_);
lean_dec_ref(v_toSave_1934_);
lean_dec_ref(v_incrFile_1933_);
lean_dec_ref(v_env_1932_);
return v_res_1936_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00Lean_Elab_runFrontend_spec__4(lean_object* v_opts_1937_, lean_object* v_opt_1938_){
_start:
{
lean_object* v_name_1939_; lean_object* v_map_1940_; lean_object* v___x_1941_; 
v_name_1939_ = lean_ctor_get(v_opt_1938_, 0);
v_map_1940_ = lean_ctor_get(v_opts_1937_, 0);
v___x_1941_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1940_, v_name_1939_);
if (lean_obj_tag(v___x_1941_) == 0)
{
lean_object* v___x_1942_; 
v___x_1942_ = lean_box(0);
return v___x_1942_;
}
else
{
lean_object* v_val_1943_; lean_object* v___x_1945_; uint8_t v_isShared_1946_; uint8_t v_isSharedCheck_1952_; 
v_val_1943_ = lean_ctor_get(v___x_1941_, 0);
v_isSharedCheck_1952_ = !lean_is_exclusive(v___x_1941_);
if (v_isSharedCheck_1952_ == 0)
{
v___x_1945_ = v___x_1941_;
v_isShared_1946_ = v_isSharedCheck_1952_;
goto v_resetjp_1944_;
}
else
{
lean_inc(v_val_1943_);
lean_dec(v___x_1941_);
v___x_1945_ = lean_box(0);
v_isShared_1946_ = v_isSharedCheck_1952_;
goto v_resetjp_1944_;
}
v_resetjp_1944_:
{
if (lean_obj_tag(v_val_1943_) == 0)
{
lean_object* v_v_1947_; lean_object* v___x_1949_; 
v_v_1947_ = lean_ctor_get(v_val_1943_, 0);
lean_inc_ref(v_v_1947_);
lean_dec_ref_known(v_val_1943_, 1);
if (v_isShared_1946_ == 0)
{
lean_ctor_set(v___x_1945_, 0, v_v_1947_);
v___x_1949_ = v___x_1945_;
goto v_reusejp_1948_;
}
else
{
lean_object* v_reuseFailAlloc_1950_; 
v_reuseFailAlloc_1950_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1950_, 0, v_v_1947_);
v___x_1949_ = v_reuseFailAlloc_1950_;
goto v_reusejp_1948_;
}
v_reusejp_1948_:
{
return v___x_1949_;
}
}
else
{
lean_object* v___x_1951_; 
lean_del_object(v___x_1945_);
lean_dec(v_val_1943_);
v___x_1951_ = lean_box(0);
return v___x_1951_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00Lean_Elab_runFrontend_spec__4___boxed(lean_object* v_opts_1953_, lean_object* v_opt_1954_){
_start:
{
lean_object* v_res_1955_; 
v_res_1955_ = l_Lean_Option_get_x3f___at___00Lean_Elab_runFrontend_spec__4(v_opts_1953_, v_opt_1954_);
lean_dec_ref(v_opt_1954_);
lean_dec_ref(v_opts_1953_);
return v_res_1955_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Elab_runFrontend_spec__6(lean_object* v_opts_1956_, lean_object* v_opt_1957_){
_start:
{
lean_object* v_name_1958_; lean_object* v_defValue_1959_; lean_object* v_map_1960_; lean_object* v___x_1961_; 
v_name_1958_ = lean_ctor_get(v_opt_1957_, 0);
v_defValue_1959_ = lean_ctor_get(v_opt_1957_, 1);
v_map_1960_ = lean_ctor_get(v_opts_1956_, 0);
v___x_1961_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1960_, v_name_1958_);
if (lean_obj_tag(v___x_1961_) == 0)
{
uint8_t v___x_1962_; 
v___x_1962_ = lean_unbox(v_defValue_1959_);
return v___x_1962_;
}
else
{
lean_object* v_val_1963_; 
v_val_1963_ = lean_ctor_get(v___x_1961_, 0);
lean_inc(v_val_1963_);
lean_dec_ref_known(v___x_1961_, 1);
if (lean_obj_tag(v_val_1963_) == 1)
{
uint8_t v_v_1964_; 
v_v_1964_ = lean_ctor_get_uint8(v_val_1963_, 0);
lean_dec_ref_known(v_val_1963_, 0);
return v_v_1964_;
}
else
{
uint8_t v___x_1965_; 
lean_dec(v_val_1963_);
v___x_1965_ = lean_unbox(v_defValue_1959_);
return v___x_1965_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Elab_runFrontend_spec__6___boxed(lean_object* v_opts_1966_, lean_object* v_opt_1967_){
_start:
{
uint8_t v_res_1968_; lean_object* v_r_1969_; 
v_res_1968_ = l_Lean_Option_get___at___00Lean_Elab_runFrontend_spec__6(v_opts_1966_, v_opt_1967_);
lean_dec_ref(v_opt_1967_);
lean_dec_ref(v_opts_1966_);
v_r_1969_ = lean_box(v_res_1968_);
return v_r_1969_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__0(lean_object* v_x1_1970_, lean_object* v_x2_1971_){
_start:
{
lean_object* v_elabSnap_1972_; lean_object* v_resultSnap_1973_; lean_object* v___x_1974_; lean_object* v_codeQualityEntryTasks_1975_; lean_object* v___x_1976_; 
v_elabSnap_1972_ = lean_ctor_get(v_x2_1971_, 3);
lean_inc_ref(v_elabSnap_1972_);
lean_dec_ref(v_x2_1971_);
v_resultSnap_1973_ = lean_ctor_get(v_elabSnap_1972_, 2);
lean_inc_ref(v_resultSnap_1973_);
lean_dec_ref(v_elabSnap_1972_);
v___x_1974_ = l_Lean_Language_SnapshotTask_get___redArg(v_resultSnap_1973_);
v_codeQualityEntryTasks_1975_ = lean_ctor_get(v___x_1974_, 2);
lean_inc_ref(v_codeQualityEntryTasks_1975_);
lean_dec(v___x_1974_);
v___x_1976_ = l_Array_append___redArg(v_x1_1970_, v_codeQualityEntryTasks_1975_);
lean_dec_ref(v_codeQualityEntryTasks_1975_);
return v___x_1976_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__1(lean_object* v_x_1977_, lean_object* v_x_1978_, lean_object* v_hOpt_1979_){
_start:
{
lean_inc_ref(v_hOpt_1979_);
return v_hOpt_1979_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__1___boxed(lean_object* v_x_1980_, lean_object* v_x_1981_, lean_object* v_hOpt_1982_){
_start:
{
lean_object* v_res_1983_; 
v_res_1983_ = l_Lean_Elab_runFrontend___lam__1(v_x_1980_, v_x_1981_, v_hOpt_1982_);
lean_dec_ref(v_hOpt_1982_);
lean_dec_ref(v_x_1981_);
lean_dec(v_x_1980_);
return v_res_1983_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Elab_runFrontend_spec__8_spec__11(size_t v_sz_1984_, size_t v_i_1985_, lean_object* v_bs_1986_){
_start:
{
uint8_t v___x_1987_; 
v___x_1987_ = lean_usize_dec_lt(v_i_1985_, v_sz_1984_);
if (v___x_1987_ == 0)
{
return v_bs_1986_;
}
else
{
lean_object* v_v_1988_; lean_object* v___x_1989_; lean_object* v_bs_x27_1990_; lean_object* v___x_1991_; size_t v___x_1992_; size_t v___x_1993_; lean_object* v___x_1994_; 
v_v_1988_ = lean_array_uget(v_bs_1986_, v_i_1985_);
v___x_1989_ = lean_unsigned_to_nat(0u);
v_bs_x27_1990_ = lean_array_uset(v_bs_1986_, v_i_1985_, v___x_1989_);
v___x_1991_ = l_Lean_instToJsonModuleArtifacts_toJson(v_v_1988_);
v___x_1992_ = ((size_t)1ULL);
v___x_1993_ = lean_usize_add(v_i_1985_, v___x_1992_);
v___x_1994_ = lean_array_uset(v_bs_x27_1990_, v_i_1985_, v___x_1991_);
v_i_1985_ = v___x_1993_;
v_bs_1986_ = v___x_1994_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Elab_runFrontend_spec__8_spec__11___boxed(lean_object* v_sz_1996_, lean_object* v_i_1997_, lean_object* v_bs_1998_){
_start:
{
size_t v_sz_boxed_1999_; size_t v_i_boxed_2000_; lean_object* v_res_2001_; 
v_sz_boxed_1999_ = lean_unbox_usize(v_sz_1996_);
lean_dec(v_sz_1996_);
v_i_boxed_2000_ = lean_unbox_usize(v_i_1997_);
lean_dec(v_i_1997_);
v_res_2001_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Elab_runFrontend_spec__8_spec__11(v_sz_boxed_1999_, v_i_boxed_2000_, v_bs_1998_);
return v_res_2001_;
}
}
LEAN_EXPORT lean_object* l_Lean_Array_toJson___at___00Lean_Elab_runFrontend_spec__8(lean_object* v_a_2002_){
_start:
{
size_t v_sz_2003_; size_t v___x_2004_; lean_object* v___x_2005_; lean_object* v___x_2006_; 
v_sz_2003_ = lean_array_size(v_a_2002_);
v___x_2004_ = ((size_t)0ULL);
v___x_2005_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Array_toJson___at___00Lean_Elab_runFrontend_spec__8_spec__11(v_sz_2003_, v___x_2004_, v_a_2002_);
v___x_2006_ = lean_alloc_ctor(4, 1, 0);
lean_ctor_set(v___x_2006_, 0, v___x_2005_);
return v___x_2006_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__2(lean_object* v_a_2007_, uint8_t v___x_2008_, lean_object* v_incrFile_2009_, lean_object* v_snapToSave_2010_){
_start:
{
lean_object* v___x_2012_; lean_object* v_regions_2013_; lean_object* v___x_2014_; lean_object* v___x_2015_; lean_object* v___x_2016_; lean_object* v___x_2017_; lean_object* v___x_2018_; 
v___x_2012_ = l_Lean_Environment_header(v_a_2007_);
v_regions_2013_ = lean_ctor_get(v___x_2012_, 2);
lean_inc_ref(v_regions_2013_);
lean_dec_ref(v___x_2012_);
v___x_2014_ = l_Lean_getRegularInitAttrModIdxs(v_a_2007_);
v___x_2015_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2015_, 0, v_snapToSave_2010_);
lean_ctor_set(v___x_2015_, 1, v___x_2014_);
v___x_2016_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_runFrontend_unsafe__12___closed__1));
v___x_2017_ = lean_box(0);
v___x_2018_ = lean_compacted_region_save(v_incrFile_2009_, v___x_2016_, v___x_2015_, v_regions_2013_, v___x_2017_, v___x_2008_);
lean_dec_ref_known(v___x_2015_, 2);
if (lean_obj_tag(v___x_2018_) == 0)
{
lean_object* v_a_2019_; lean_object* v___x_2020_; lean_object* v___x_2021_; lean_object* v___x_2022_; lean_object* v___x_2023_; lean_object* v___x_2024_; lean_object* v___x_2025_; 
v_a_2019_ = lean_ctor_get(v___x_2018_, 0);
lean_inc(v_a_2019_);
lean_dec_ref_known(v___x_2018_, 1);
v___x_2020_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_regionsToModuleArtifacts(v_regions_2013_);
lean_dec_ref(v_regions_2013_);
v___x_2021_ = ((lean_object*)(l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot___closed__0));
v___x_2022_ = l_System_FilePath_addExtension(v_incrFile_2009_, v___x_2021_);
v___x_2023_ = l_Lean_Array_toJson___at___00Lean_Elab_runFrontend_spec__8(v___x_2020_);
v___x_2024_ = l_Lean_Json_compress(v___x_2023_);
v___x_2025_ = l_IO_FS_writeFile(v___x_2022_, v___x_2024_);
lean_dec_ref(v___x_2024_);
lean_dec_ref(v___x_2022_);
if (lean_obj_tag(v___x_2025_) == 0)
{
lean_object* v___x_2027_; uint8_t v_isShared_2028_; uint8_t v_isSharedCheck_2033_; 
v_isSharedCheck_2033_ = !lean_is_exclusive(v___x_2025_);
if (v_isSharedCheck_2033_ == 0)
{
lean_object* v_unused_2034_; 
v_unused_2034_ = lean_ctor_get(v___x_2025_, 0);
lean_dec(v_unused_2034_);
v___x_2027_ = v___x_2025_;
v_isShared_2028_ = v_isSharedCheck_2033_;
goto v_resetjp_2026_;
}
else
{
lean_dec(v___x_2025_);
v___x_2027_ = lean_box(0);
v_isShared_2028_ = v_isSharedCheck_2033_;
goto v_resetjp_2026_;
}
v_resetjp_2026_:
{
lean_object* v___x_2029_; lean_object* v___x_2031_; 
v___x_2029_ = lean_runtime_forget(v_a_2019_);
if (v_isShared_2028_ == 0)
{
lean_ctor_set(v___x_2027_, 0, v___x_2029_);
v___x_2031_ = v___x_2027_;
goto v_reusejp_2030_;
}
else
{
lean_object* v_reuseFailAlloc_2032_; 
v_reuseFailAlloc_2032_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2032_, 0, v___x_2029_);
v___x_2031_ = v_reuseFailAlloc_2032_;
goto v_reusejp_2030_;
}
v_reusejp_2030_:
{
return v___x_2031_;
}
}
}
else
{
lean_dec(v_a_2019_);
return v___x_2025_;
}
}
else
{
lean_object* v_a_2035_; lean_object* v___x_2037_; uint8_t v_isShared_2038_; uint8_t v_isSharedCheck_2042_; 
lean_dec_ref(v_regions_2013_);
lean_dec_ref(v_incrFile_2009_);
v_a_2035_ = lean_ctor_get(v___x_2018_, 0);
v_isSharedCheck_2042_ = !lean_is_exclusive(v___x_2018_);
if (v_isSharedCheck_2042_ == 0)
{
v___x_2037_ = v___x_2018_;
v_isShared_2038_ = v_isSharedCheck_2042_;
goto v_resetjp_2036_;
}
else
{
lean_inc(v_a_2035_);
lean_dec(v___x_2018_);
v___x_2037_ = lean_box(0);
v_isShared_2038_ = v_isSharedCheck_2042_;
goto v_resetjp_2036_;
}
v_resetjp_2036_:
{
lean_object* v___x_2040_; 
if (v_isShared_2038_ == 0)
{
v___x_2040_ = v___x_2037_;
goto v_reusejp_2039_;
}
else
{
lean_object* v_reuseFailAlloc_2041_; 
v_reuseFailAlloc_2041_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2041_, 0, v_a_2035_);
v___x_2040_ = v_reuseFailAlloc_2041_;
goto v_reusejp_2039_;
}
v_reusejp_2039_:
{
return v___x_2040_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__2___boxed(lean_object* v_a_2043_, lean_object* v___x_2044_, lean_object* v_incrFile_2045_, lean_object* v_snapToSave_2046_, lean_object* v___y_2047_){
_start:
{
uint8_t v___x_6846__boxed_2048_; lean_object* v_res_2049_; 
v___x_6846__boxed_2048_ = lean_unbox(v___x_2044_);
v_res_2049_ = l_Lean_Elab_runFrontend___lam__2(v_a_2043_, v___x_6846__boxed_2048_, v_incrFile_2045_, v_snapToSave_2046_);
lean_dec_ref(v_a_2043_);
return v_res_2049_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__3(lean_object* v_fileMap_2050_, lean_object* v_a_2051_, lean_object* v___x_2052_, lean_object* v_opts_2053_, lean_object* v_val_2054_, uint8_t v___x_2055_, uint8_t v_a_2056_){
_start:
{
lean_object* v___x_2058_; lean_object* v___x_2059_; uint8_t v___x_2060_; 
v___x_2058_ = l_Lean_Linter_recordLints(v_fileMap_2050_, v_a_2051_, v___x_2052_);
v___x_2059_ = l_Lean_Compiler_compiler_postponeCompile;
v___x_2060_ = l_Lean_Option_get___at___00Lean_Elab_runFrontend_spec__6(v_opts_2053_, v___x_2059_);
if (v___x_2060_ == 0)
{
lean_object* v___x_2061_; 
v___x_2061_ = l_Lean_writeModule(v___x_2058_, v_val_2054_, v___x_2055_);
return v___x_2061_;
}
else
{
lean_object* v___x_2062_; 
v___x_2062_ = l_Lean_writeModule(v___x_2058_, v_val_2054_, v_a_2056_);
return v___x_2062_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__3___boxed(lean_object* v_fileMap_2063_, lean_object* v_a_2064_, lean_object* v___x_2065_, lean_object* v_opts_2066_, lean_object* v_val_2067_, lean_object* v___x_2068_, lean_object* v_a_2069_, lean_object* v___y_2070_){
_start:
{
uint8_t v___x_6920__boxed_2071_; uint8_t v_a_6921__boxed_2072_; lean_object* v_res_2073_; 
v___x_6920__boxed_2071_ = lean_unbox(v___x_2068_);
v_a_6921__boxed_2072_ = lean_unbox(v_a_2069_);
v_res_2073_ = l_Lean_Elab_runFrontend___lam__3(v_fileMap_2063_, v_a_2064_, v___x_2065_, v_opts_2066_, v_val_2067_, v___x_6920__boxed_2071_, v_a_6921__boxed_2072_);
lean_dec_ref(v_opts_2066_);
lean_dec_ref(v___x_2065_);
lean_dec_ref(v_fileMap_2063_);
return v_res_2073_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__1(lean_object* v_as_2074_, size_t v_i_2075_, size_t v_stop_2076_, lean_object* v_b_2077_){
_start:
{
uint8_t v___x_2079_; 
v___x_2079_ = lean_usize_dec_eq(v_i_2075_, v_stop_2076_);
if (v___x_2079_ == 0)
{
lean_object* v___x_2080_; lean_object* v___x_2081_; 
v___x_2080_ = lean_array_uget_borrowed(v_as_2074_, v_i_2075_);
lean_inc(v___x_2080_);
v___x_2081_ = lean_load_dynlib(v___x_2080_);
if (lean_obj_tag(v___x_2081_) == 0)
{
lean_object* v_a_2082_; size_t v___x_2083_; size_t v___x_2084_; 
v_a_2082_ = lean_ctor_get(v___x_2081_, 0);
lean_inc(v_a_2082_);
lean_dec_ref_known(v___x_2081_, 1);
v___x_2083_ = ((size_t)1ULL);
v___x_2084_ = lean_usize_add(v_i_2075_, v___x_2083_);
v_i_2075_ = v___x_2084_;
v_b_2077_ = v_a_2082_;
goto _start;
}
else
{
return v___x_2081_;
}
}
else
{
lean_object* v___x_2086_; 
v___x_2086_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2086_, 0, v_b_2077_);
return v___x_2086_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__1___boxed(lean_object* v_as_2087_, lean_object* v_i_2088_, lean_object* v_stop_2089_, lean_object* v_b_2090_, lean_object* v___y_2091_){
_start:
{
size_t v_i_boxed_2092_; size_t v_stop_boxed_2093_; lean_object* v_res_2094_; 
v_i_boxed_2092_ = lean_unbox_usize(v_i_2088_);
lean_dec(v_i_2088_);
v_stop_boxed_2093_ = lean_unbox_usize(v_stop_2089_);
lean_dec(v_stop_2089_);
v_res_2094_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__1(v_as_2087_, v_i_boxed_2092_, v_stop_boxed_2093_, v_b_2090_);
lean_dec_ref(v_as_2087_);
return v_res_2094_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__4(lean_object* v_setup_x3f_2095_, lean_object* v___f_2096_, lean_object* v___x_2097_, lean_object* v_plugins_2098_, uint32_t v_trustLevel_2099_, uint8_t v___x_2100_, lean_object* v_mainModuleName_2101_, lean_object* v_stx_2102_, lean_object* v___y_2103_){
_start:
{
if (lean_obj_tag(v_setup_x3f_2095_) == 1)
{
lean_object* v_val_2105_; lean_object* v___x_2107_; uint8_t v_isShared_2108_; uint8_t v_isSharedCheck_2153_; 
lean_dec(v_mainModuleName_2101_);
v_val_2105_ = lean_ctor_get(v_setup_x3f_2095_, 0);
v_isSharedCheck_2153_ = !lean_is_exclusive(v_setup_x3f_2095_);
if (v_isSharedCheck_2153_ == 0)
{
v___x_2107_ = v_setup_x3f_2095_;
v_isShared_2108_ = v_isSharedCheck_2153_;
goto v_resetjp_2106_;
}
else
{
lean_inc(v_val_2105_);
lean_dec(v_setup_x3f_2095_);
v___x_2107_ = lean_box(0);
v_isShared_2108_ = v_isSharedCheck_2153_;
goto v_resetjp_2106_;
}
v_resetjp_2106_:
{
lean_object* v_name_2109_; lean_object* v_package_x3f_2110_; uint8_t v_isModule_2111_; lean_object* v_imports_x3f_2112_; lean_object* v_importArts_2113_; lean_object* v_dynlibs_2114_; lean_object* v_plugins_2115_; lean_object* v_options_2116_; uint8_t v___y_2118_; lean_object* v___y_2119_; lean_object* v___y_2120_; lean_object* v___y_2121_; lean_object* v___y_2122_; lean_object* v___y_2123_; lean_object* v___y_2124_; lean_object* v___x_2138_; lean_object* v___x_2139_; uint8_t v___x_2140_; 
v_name_2109_ = lean_ctor_get(v_val_2105_, 0);
lean_inc(v_name_2109_);
v_package_x3f_2110_ = lean_ctor_get(v_val_2105_, 1);
lean_inc(v_package_x3f_2110_);
v_isModule_2111_ = lean_ctor_get_uint8(v_val_2105_, sizeof(void*)*7);
v_imports_x3f_2112_ = lean_ctor_get(v_val_2105_, 2);
lean_inc(v_imports_x3f_2112_);
v_importArts_2113_ = lean_ctor_get(v_val_2105_, 3);
lean_inc(v_importArts_2113_);
v_dynlibs_2114_ = lean_ctor_get(v_val_2105_, 4);
lean_inc_ref(v_dynlibs_2114_);
v_plugins_2115_ = lean_ctor_get(v_val_2105_, 5);
lean_inc_ref(v_plugins_2115_);
v_options_2116_ = lean_ctor_get(v_val_2105_, 6);
lean_inc(v_options_2116_);
lean_dec(v_val_2105_);
v___x_2138_ = lean_unsigned_to_nat(0u);
v___x_2139_ = lean_array_get_size(v_dynlibs_2114_);
v___x_2140_ = lean_nat_dec_lt(v___x_2138_, v___x_2139_);
if (v___x_2140_ == 0)
{
lean_dec_ref(v_dynlibs_2114_);
goto v___jp_2133_;
}
else
{
lean_object* v___x_2141_; size_t v___x_2142_; size_t v___x_2143_; lean_object* v___x_2144_; 
v___x_2141_ = lean_box(0);
v___x_2142_ = ((size_t)0ULL);
v___x_2143_ = lean_usize_of_nat(v___x_2139_);
v___x_2144_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__1(v_dynlibs_2114_, v___x_2142_, v___x_2143_, v___x_2141_);
lean_dec_ref(v_dynlibs_2114_);
if (lean_obj_tag(v___x_2144_) == 0)
{
lean_dec_ref_known(v___x_2144_, 1);
goto v___jp_2133_;
}
else
{
lean_object* v_a_2145_; lean_object* v___x_2147_; uint8_t v_isShared_2148_; uint8_t v_isSharedCheck_2152_; 
lean_dec(v_options_2116_);
lean_dec_ref(v_plugins_2115_);
lean_dec(v_importArts_2113_);
lean_dec(v_imports_x3f_2112_);
lean_dec(v_package_x3f_2110_);
lean_dec(v_name_2109_);
lean_del_object(v___x_2107_);
lean_dec(v_stx_2102_);
lean_dec_ref(v_plugins_2098_);
lean_dec_ref(v___x_2097_);
lean_dec_ref(v___f_2096_);
v_a_2145_ = lean_ctor_get(v___x_2144_, 0);
v_isSharedCheck_2152_ = !lean_is_exclusive(v___x_2144_);
if (v_isSharedCheck_2152_ == 0)
{
v___x_2147_ = v___x_2144_;
v_isShared_2148_ = v_isSharedCheck_2152_;
goto v_resetjp_2146_;
}
else
{
lean_inc(v_a_2145_);
lean_dec(v___x_2144_);
v___x_2147_ = lean_box(0);
v_isShared_2148_ = v_isSharedCheck_2152_;
goto v_resetjp_2146_;
}
v_resetjp_2146_:
{
lean_object* v___x_2150_; 
if (v_isShared_2148_ == 0)
{
v___x_2150_ = v___x_2147_;
goto v_reusejp_2149_;
}
else
{
lean_object* v_reuseFailAlloc_2151_; 
v_reuseFailAlloc_2151_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2151_, 0, v_a_2145_);
v___x_2150_ = v_reuseFailAlloc_2151_;
goto v_reusejp_2149_;
}
v_reusejp_2149_:
{
return v___x_2150_;
}
}
}
}
v___jp_2117_:
{
lean_object* v___x_2125_; lean_object* v___x_2126_; lean_object* v___x_2127_; lean_object* v___x_2128_; lean_object* v___x_2130_; 
v___x_2125_ = l_Lean_LeanOptions_toOptions(v___y_2119_);
v___x_2126_ = l_Lean_Options_mergeBy(v___f_2096_, v___x_2097_, v___x_2125_);
v___x_2127_ = l_Array_append___redArg(v_plugins_2098_, v___y_2121_);
lean_dec_ref(v___y_2121_);
v___x_2128_ = lean_alloc_ctor(0, 6, 5);
lean_ctor_set(v___x_2128_, 0, v___y_2123_);
lean_ctor_set(v___x_2128_, 1, v___y_2120_);
lean_ctor_set(v___x_2128_, 2, v___y_2124_);
lean_ctor_set(v___x_2128_, 3, v___x_2126_);
lean_ctor_set(v___x_2128_, 4, v___y_2122_);
lean_ctor_set(v___x_2128_, 5, v___x_2127_);
lean_ctor_set_uint8(v___x_2128_, sizeof(void*)*6 + 4, v___y_2118_);
lean_ctor_set_uint32(v___x_2128_, sizeof(void*)*6, v_trustLevel_2099_);
if (v_isShared_2108_ == 0)
{
lean_ctor_set(v___x_2107_, 0, v___x_2128_);
v___x_2130_ = v___x_2107_;
goto v_reusejp_2129_;
}
else
{
lean_object* v_reuseFailAlloc_2132_; 
v_reuseFailAlloc_2132_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2132_, 0, v___x_2128_);
v___x_2130_ = v_reuseFailAlloc_2132_;
goto v_reusejp_2129_;
}
v_reusejp_2129_:
{
lean_object* v___x_2131_; 
v___x_2131_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2131_, 0, v___x_2130_);
return v___x_2131_;
}
}
v___jp_2133_:
{
uint8_t v___x_2134_; uint8_t v___x_2135_; 
v___x_2134_ = l_Lean_Elab_HeaderSyntax_isModule(v_stx_2102_);
v___x_2135_ = lean_strict_or(v_isModule_2111_, v___x_2134_);
if (lean_obj_tag(v_imports_x3f_2112_) == 0)
{
lean_object* v___x_2136_; 
v___x_2136_ = l_Lean_Elab_HeaderSyntax_imports(v_stx_2102_, v___x_2100_);
v___y_2118_ = v___x_2135_;
v___y_2119_ = v_options_2116_;
v___y_2120_ = v_package_x3f_2110_;
v___y_2121_ = v_plugins_2115_;
v___y_2122_ = v_importArts_2113_;
v___y_2123_ = v_name_2109_;
v___y_2124_ = v___x_2136_;
goto v___jp_2117_;
}
else
{
lean_object* v_val_2137_; 
lean_dec(v_stx_2102_);
v_val_2137_ = lean_ctor_get(v_imports_x3f_2112_, 0);
lean_inc(v_val_2137_);
lean_dec_ref_known(v_imports_x3f_2112_, 1);
v___y_2118_ = v___x_2135_;
v___y_2119_ = v_options_2116_;
v___y_2120_ = v_package_x3f_2110_;
v___y_2121_ = v_plugins_2115_;
v___y_2122_ = v_importArts_2113_;
v___y_2123_ = v_name_2109_;
v___y_2124_ = v_val_2137_;
goto v___jp_2117_;
}
}
}
}
else
{
lean_object* v___x_2154_; uint8_t v___x_2155_; lean_object* v___x_2156_; lean_object* v___x_2157_; lean_object* v___x_2158_; lean_object* v___x_2159_; lean_object* v___x_2160_; 
lean_dec_ref(v___f_2096_);
lean_dec(v_setup_x3f_2095_);
v___x_2154_ = lean_box(0);
v___x_2155_ = l_Lean_Elab_HeaderSyntax_isModule(v_stx_2102_);
v___x_2156_ = l_Lean_Elab_HeaderSyntax_imports(v_stx_2102_, v___x_2100_);
v___x_2157_ = lean_box(1);
v___x_2158_ = lean_alloc_ctor(0, 6, 5);
lean_ctor_set(v___x_2158_, 0, v_mainModuleName_2101_);
lean_ctor_set(v___x_2158_, 1, v___x_2154_);
lean_ctor_set(v___x_2158_, 2, v___x_2156_);
lean_ctor_set(v___x_2158_, 3, v___x_2097_);
lean_ctor_set(v___x_2158_, 4, v___x_2157_);
lean_ctor_set(v___x_2158_, 5, v_plugins_2098_);
lean_ctor_set_uint8(v___x_2158_, sizeof(void*)*6 + 4, v___x_2155_);
lean_ctor_set_uint32(v___x_2158_, sizeof(void*)*6, v_trustLevel_2099_);
v___x_2159_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2159_, 0, v___x_2158_);
v___x_2160_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2160_, 0, v___x_2159_);
return v___x_2160_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__4___boxed(lean_object* v_setup_x3f_2161_, lean_object* v___f_2162_, lean_object* v___x_2163_, lean_object* v_plugins_2164_, lean_object* v_trustLevel_2165_, lean_object* v___x_2166_, lean_object* v_mainModuleName_2167_, lean_object* v_stx_2168_, lean_object* v___y_2169_, lean_object* v___y_2170_){
_start:
{
uint32_t v_trustLevel_boxed_2171_; uint8_t v___x_6967__boxed_2172_; lean_object* v_res_2173_; 
v_trustLevel_boxed_2171_ = lean_unbox_uint32(v_trustLevel_2165_);
lean_dec(v_trustLevel_2165_);
v___x_6967__boxed_2172_ = lean_unbox(v___x_2166_);
v_res_2173_ = l_Lean_Elab_runFrontend___lam__4(v_setup_x3f_2161_, v___f_2162_, v___x_2163_, v_plugins_2164_, v_trustLevel_boxed_2171_, v___x_6967__boxed_2172_, v_mainModuleName_2167_, v_stx_2168_, v___y_2169_);
lean_dec_ref(v___y_2169_);
return v_res_2173_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__5(lean_object* v_val_2174_, lean_object* v_initModIdxs_2175_, lean_object* v___x_2176_){
_start:
{
lean_object* v_cmdState_2178_; lean_object* v_env_2179_; lean_object* v___x_2180_; 
v_cmdState_2178_ = lean_ctor_get(v_val_2174_, 0);
lean_inc_ref(v_cmdState_2178_);
lean_dec_ref(v_val_2174_);
v_env_2179_ = lean_ctor_get(v_cmdState_2178_, 0);
lean_inc_ref(v_env_2179_);
lean_dec_ref(v_cmdState_2178_);
v___x_2180_ = l_Lean_runInitAttrsForModules(v_env_2179_, v_initModIdxs_2175_, v___x_2176_);
return v___x_2180_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___lam__5___boxed(lean_object* v_val_2181_, lean_object* v_initModIdxs_2182_, lean_object* v___x_2183_, lean_object* v___y_2184_){
_start:
{
lean_object* v_res_2185_; 
v_res_2185_ = l_Lean_Elab_runFrontend___lam__5(v_val_2181_, v_initModIdxs_2182_, v___x_2183_);
lean_dec_ref(v___x_2183_);
lean_dec_ref(v_initModIdxs_2182_);
return v_res_2185_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__5(size_t v_sz_2186_, size_t v_i_2187_, lean_object* v_bs_2188_){
_start:
{
uint8_t v___x_2189_; 
v___x_2189_ = lean_usize_dec_lt(v_i_2187_, v_sz_2186_);
if (v___x_2189_ == 0)
{
return v_bs_2188_;
}
else
{
lean_object* v_v_2190_; lean_object* v_traces_2191_; lean_object* v___x_2192_; lean_object* v_bs_x27_2193_; size_t v___x_2194_; size_t v___x_2195_; lean_object* v___x_2196_; 
v_v_2190_ = lean_array_uget_borrowed(v_bs_2188_, v_i_2187_);
v_traces_2191_ = lean_ctor_get(v_v_2190_, 3);
lean_inc_ref(v_traces_2191_);
v___x_2192_ = lean_unsigned_to_nat(0u);
v_bs_x27_2193_ = lean_array_uset(v_bs_2188_, v_i_2187_, v___x_2192_);
v___x_2194_ = ((size_t)1ULL);
v___x_2195_ = lean_usize_add(v_i_2187_, v___x_2194_);
v___x_2196_ = lean_array_uset(v_bs_x27_2193_, v_i_2187_, v_traces_2191_);
v_i_2187_ = v___x_2195_;
v_bs_2188_ = v___x_2196_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__5___boxed(lean_object* v_sz_2198_, lean_object* v_i_2199_, lean_object* v_bs_2200_){
_start:
{
size_t v_sz_boxed_2201_; size_t v_i_boxed_2202_; lean_object* v_res_2203_; 
v_sz_boxed_2201_ = lean_unbox_usize(v_sz_2198_);
lean_dec(v_sz_2198_);
v_i_boxed_2202_ = lean_unbox_usize(v_i_2199_);
lean_dec(v_i_2199_);
v_res_2203_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__5(v_sz_boxed_2201_, v_i_boxed_2202_, v_bs_2200_);
return v_res_2203_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__7(lean_object* v_as_2204_, size_t v_i_2205_, size_t v_stop_2206_, lean_object* v_b_2207_){
_start:
{
uint8_t v___x_2208_; 
v___x_2208_ = lean_usize_dec_eq(v_i_2205_, v_stop_2206_);
if (v___x_2208_ == 0)
{
lean_object* v___x_2209_; lean_object* v_infoTree_x3f_2210_; lean_object* v___y_2212_; 
v___x_2209_ = lean_array_uget_borrowed(v_as_2204_, v_i_2205_);
v_infoTree_x3f_2210_ = lean_ctor_get(v___x_2209_, 2);
if (lean_obj_tag(v_infoTree_x3f_2210_) == 1)
{
lean_object* v_val_2216_; lean_object* v___x_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; 
v_val_2216_ = lean_ctor_get(v_infoTree_x3f_2210_, 0);
v___x_2217_ = lean_unsigned_to_nat(1u);
v___x_2218_ = lean_mk_empty_array_with_capacity(v___x_2217_);
lean_inc(v_val_2216_);
v___x_2219_ = lean_array_push(v___x_2218_, v_val_2216_);
v___x_2220_ = l_Array_append___redArg(v_b_2207_, v___x_2219_);
lean_dec_ref(v___x_2219_);
v___y_2212_ = v___x_2220_;
goto v___jp_2211_;
}
else
{
lean_object* v___x_2221_; lean_object* v___x_2222_; 
v___x_2221_ = ((lean_object*)(l_Array_filterMapM___at___00__private_Lean_Elab_Frontend_0__Lean_Elab_IO_processCommandsIncrementally_go_spec__1___closed__0));
v___x_2222_ = l_Array_append___redArg(v_b_2207_, v___x_2221_);
v___y_2212_ = v___x_2222_;
goto v___jp_2211_;
}
v___jp_2211_:
{
size_t v___x_2213_; size_t v___x_2214_; 
v___x_2213_ = ((size_t)1ULL);
v___x_2214_ = lean_usize_add(v_i_2205_, v___x_2213_);
v_i_2205_ = v___x_2214_;
v_b_2207_ = v___y_2212_;
goto _start;
}
}
else
{
return v_b_2207_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__7___boxed(lean_object* v_as_2223_, lean_object* v_i_2224_, lean_object* v_stop_2225_, lean_object* v_b_2226_){
_start:
{
size_t v_i_boxed_2227_; size_t v_stop_boxed_2228_; lean_object* v_res_2229_; 
v_i_boxed_2227_ = lean_unbox_usize(v_i_2224_);
lean_dec(v_i_2224_);
v_stop_boxed_2228_ = lean_unbox_usize(v_stop_2225_);
lean_dec(v_stop_2225_);
v_res_2229_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__7(v_as_2223_, v_i_boxed_2227_, v_stop_boxed_2228_, v_b_2226_);
lean_dec_ref(v_as_2223_);
return v_res_2229_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__9(lean_object* v_as_2230_, size_t v_i_2231_, size_t v_stop_2232_, lean_object* v_b_2233_){
_start:
{
uint8_t v___x_2234_; 
v___x_2234_ = lean_usize_dec_eq(v_i_2231_, v_stop_2232_);
if (v___x_2234_ == 0)
{
lean_object* v___x_2235_; uint8_t v___x_2236_; lean_object* v___x_2237_; lean_object* v___x_2238_; size_t v___x_2239_; size_t v___x_2240_; 
v___x_2235_ = lean_array_uget_borrowed(v_as_2230_, v_i_2231_);
v___x_2236_ = 2;
v___x_2237_ = lean_box(v___x_2236_);
lean_inc(v___x_2235_);
v___x_2238_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v___x_2235_, v___x_2237_, v_b_2233_);
v___x_2239_ = ((size_t)1ULL);
v___x_2240_ = lean_usize_add(v_i_2231_, v___x_2239_);
v_i_2231_ = v___x_2240_;
v_b_2233_ = v___x_2238_;
goto _start;
}
else
{
return v_b_2233_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__9___boxed(lean_object* v_as_2242_, lean_object* v_i_2243_, lean_object* v_stop_2244_, lean_object* v_b_2245_){
_start:
{
size_t v_i_boxed_2246_; size_t v_stop_boxed_2247_; lean_object* v_res_2248_; 
v_i_boxed_2246_ = lean_unbox_usize(v_i_2243_);
lean_dec(v_i_2243_);
v_stop_boxed_2247_ = lean_unbox_usize(v_stop_2244_);
lean_dec(v_stop_2244_);
v_res_2248_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__9(v_as_2242_, v_i_boxed_2246_, v_stop_boxed_2247_, v_b_2245_);
lean_dec_ref(v_as_2242_);
return v_res_2248_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3(lean_object* v_o_2252_, lean_object* v_k_2253_, uint8_t v_v_2254_){
_start:
{
lean_object* v_map_2255_; uint8_t v_hasTrace_2256_; lean_object* v___x_2258_; uint8_t v_isShared_2259_; uint8_t v_isSharedCheck_2270_; 
v_map_2255_ = lean_ctor_get(v_o_2252_, 0);
v_hasTrace_2256_ = lean_ctor_get_uint8(v_o_2252_, sizeof(void*)*1);
v_isSharedCheck_2270_ = !lean_is_exclusive(v_o_2252_);
if (v_isSharedCheck_2270_ == 0)
{
v___x_2258_ = v_o_2252_;
v_isShared_2259_ = v_isSharedCheck_2270_;
goto v_resetjp_2257_;
}
else
{
lean_inc(v_map_2255_);
lean_dec(v_o_2252_);
v___x_2258_ = lean_box(0);
v_isShared_2259_ = v_isSharedCheck_2270_;
goto v_resetjp_2257_;
}
v_resetjp_2257_:
{
lean_object* v___x_2260_; lean_object* v___x_2261_; 
v___x_2260_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_2260_, 0, v_v_2254_);
lean_inc(v_k_2253_);
v___x_2261_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_2253_, v___x_2260_, v_map_2255_);
if (v_hasTrace_2256_ == 0)
{
lean_object* v___x_2262_; uint8_t v___x_2263_; lean_object* v___x_2265_; 
v___x_2262_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3___closed__1));
v___x_2263_ = l_Lean_Name_isPrefixOf(v___x_2262_, v_k_2253_);
lean_dec(v_k_2253_);
if (v_isShared_2259_ == 0)
{
lean_ctor_set(v___x_2258_, 0, v___x_2261_);
v___x_2265_ = v___x_2258_;
goto v_reusejp_2264_;
}
else
{
lean_object* v_reuseFailAlloc_2266_; 
v_reuseFailAlloc_2266_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_2266_, 0, v___x_2261_);
v___x_2265_ = v_reuseFailAlloc_2266_;
goto v_reusejp_2264_;
}
v_reusejp_2264_:
{
lean_ctor_set_uint8(v___x_2265_, sizeof(void*)*1, v___x_2263_);
return v___x_2265_;
}
}
else
{
lean_object* v___x_2268_; 
lean_dec(v_k_2253_);
if (v_isShared_2259_ == 0)
{
lean_ctor_set(v___x_2258_, 0, v___x_2261_);
v___x_2268_ = v___x_2258_;
goto v_reusejp_2267_;
}
else
{
lean_object* v_reuseFailAlloc_2269_; 
v_reuseFailAlloc_2269_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_2269_, 0, v___x_2261_);
lean_ctor_set_uint8(v_reuseFailAlloc_2269_, sizeof(void*)*1, v_hasTrace_2256_);
v___x_2268_ = v_reuseFailAlloc_2269_;
goto v_reusejp_2267_;
}
v_reusejp_2267_:
{
return v___x_2268_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3___boxed(lean_object* v_o_2271_, lean_object* v_k_2272_, lean_object* v_v_2273_){
_start:
{
uint8_t v_v_boxed_2274_; lean_object* v_res_2275_; 
v_v_boxed_2274_ = lean_unbox(v_v_2273_);
v_res_2275_ = l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3(v_o_2271_, v_k_2272_, v_v_boxed_2274_);
return v_res_2275_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0(lean_object* v_opts_2276_, lean_object* v_opt_2277_, uint8_t v_val_2278_){
_start:
{
lean_object* v_name_2279_; lean_object* v___x_2280_; 
v_name_2279_ = lean_ctor_get(v_opt_2277_, 0);
lean_inc(v_name_2279_);
lean_dec_ref(v_opt_2277_);
v___x_2280_ = l_Lean_Options_set___at___00Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0_spec__3(v_opts_2276_, v_name_2279_, v_val_2278_);
return v___x_2280_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0___boxed(lean_object* v_opts_2281_, lean_object* v_opt_2282_, lean_object* v_val_2283_){
_start:
{
uint8_t v_val_boxed_2284_; lean_object* v_res_2285_; 
v_val_boxed_2284_ = lean_unbox(v_val_2283_);
v_res_2285_ = l_Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0(v_opts_2281_, v_opt_2282_, v_val_boxed_2284_);
return v_res_2285_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0(lean_object* v_opts_2286_, lean_object* v_opt_2287_, uint8_t v_val_2288_){
_start:
{
lean_object* v_name_2289_; lean_object* v_map_2290_; uint8_t v___x_2291_; 
v_name_2289_ = lean_ctor_get(v_opt_2287_, 0);
v_map_2290_ = lean_ctor_get(v_opts_2286_, 0);
v___x_2291_ = l_Std_DTreeMap_Internal_Impl_contains___at___00Lean_NameMap_contains_spec__0___redArg(v_name_2289_, v_map_2290_);
if (v___x_2291_ == 0)
{
lean_object* v___x_2292_; 
v___x_2292_ = l_Lean_Option_set___at___00Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0_spec__0(v_opts_2286_, v_opt_2287_, v_val_2288_);
return v___x_2292_;
}
else
{
lean_dec_ref(v_opt_2287_);
return v_opts_2286_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0___boxed(lean_object* v_opts_2293_, lean_object* v_opt_2294_, lean_object* v_val_2295_){
_start:
{
uint8_t v_val_boxed_2296_; lean_object* v_res_2297_; 
v_val_boxed_2296_ = lean_unbox(v_val_2295_);
v_res_2297_ = l_Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0(v_opts_2293_, v_opt_2294_, v_val_boxed_2296_);
return v_res_2297_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__3___lam__0(lean_object* v_a_2298_, lean_object* v_ps_2299_){
_start:
{
lean_object* v_importedEntries_2300_; lean_object* v_state_2301_; lean_object* v___x_2303_; uint8_t v_isShared_2304_; uint8_t v_isSharedCheck_2310_; 
v_importedEntries_2300_ = lean_ctor_get(v_ps_2299_, 0);
v_state_2301_ = lean_ctor_get(v_ps_2299_, 1);
v_isSharedCheck_2310_ = !lean_is_exclusive(v_ps_2299_);
if (v_isSharedCheck_2310_ == 0)
{
v___x_2303_ = v_ps_2299_;
v_isShared_2304_ = v_isSharedCheck_2310_;
goto v_resetjp_2302_;
}
else
{
lean_inc(v_state_2301_);
lean_inc(v_importedEntries_2300_);
lean_dec(v_ps_2299_);
v___x_2303_ = lean_box(0);
v_isShared_2304_ = v_isSharedCheck_2310_;
goto v_resetjp_2302_;
}
v_resetjp_2302_:
{
lean_object* v___x_2305_; lean_object* v___x_2306_; lean_object* v___x_2308_; 
v___x_2305_ = lean_task_get_own(v_a_2298_);
v___x_2306_ = l_Array_append___redArg(v_state_2301_, v___x_2305_);
lean_dec(v___x_2305_);
if (v_isShared_2304_ == 0)
{
lean_ctor_set(v___x_2303_, 1, v___x_2306_);
v___x_2308_ = v___x_2303_;
goto v_reusejp_2307_;
}
else
{
lean_object* v_reuseFailAlloc_2309_; 
v_reuseFailAlloc_2309_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2309_, 0, v_importedEntries_2300_);
lean_ctor_set(v_reuseFailAlloc_2309_, 1, v___x_2306_);
v___x_2308_ = v_reuseFailAlloc_2309_;
goto v_reusejp_2307_;
}
v_reusejp_2307_:
{
return v___x_2308_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__3(lean_object* v_as_2311_, size_t v_sz_2312_, size_t v_i_2313_, lean_object* v_b_2314_){
_start:
{
uint8_t v___x_2316_; 
v___x_2316_ = lean_usize_dec_lt(v_i_2313_, v_sz_2312_);
if (v___x_2316_ == 0)
{
lean_object* v___x_2317_; 
v___x_2317_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2317_, 0, v_b_2314_);
return v___x_2317_;
}
else
{
lean_object* v___x_2318_; lean_object* v_toEnvExtension_2319_; lean_object* v_asyncMode_2320_; uint8_t v_logWrites_2321_; lean_object* v_a_2323_; lean_object* v_a_2327_; lean_object* v___f_2328_; lean_object* v___x_2329_; 
v___x_2318_ = l_Lean_Linter_codeQualityLogExt;
v_toEnvExtension_2319_ = lean_ctor_get(v___x_2318_, 0);
v_asyncMode_2320_ = lean_ctor_get(v_toEnvExtension_2319_, 2);
v_logWrites_2321_ = lean_ctor_get_uint8(v_toEnvExtension_2319_, sizeof(void*)*6);
v_a_2327_ = lean_array_uget_borrowed(v_as_2311_, v_i_2313_);
lean_inc(v_a_2327_);
v___f_2328_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__3___lam__0), 2, 1);
lean_closure_set(v___f_2328_, 0, v_a_2327_);
v___x_2329_ = lean_box(0);
if (v_logWrites_2321_ == 0)
{
lean_object* v___x_2330_; 
lean_inc_ref(v_toEnvExtension_2319_);
v___x_2330_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2319_, v_b_2314_, v___f_2328_, v_asyncMode_2320_, v___x_2329_, v___x_2316_);
v_a_2323_ = v___x_2330_;
goto v___jp_2322_;
}
else
{
lean_object* v___x_2331_; lean_object* v___x_2332_; 
lean_inc_ref_n(v_toEnvExtension_2319_, 2);
v___x_2331_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_2319_, v_b_2314_);
lean_dec_ref(v_b_2314_);
v___x_2332_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_2319_, v___x_2331_, v___f_2328_, v_asyncMode_2320_, v___x_2329_, v___x_2316_);
v_a_2323_ = v___x_2332_;
goto v___jp_2322_;
}
v___jp_2322_:
{
size_t v___x_2324_; size_t v___x_2325_; 
v___x_2324_ = ((size_t)1ULL);
v___x_2325_ = lean_usize_add(v_i_2313_, v___x_2324_);
v_i_2313_ = v___x_2325_;
v_b_2314_ = v_a_2323_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__3___boxed(lean_object* v_as_2333_, lean_object* v_sz_2334_, lean_object* v_i_2335_, lean_object* v_b_2336_, lean_object* v___y_2337_){
_start:
{
size_t v_sz_boxed_2338_; size_t v_i_boxed_2339_; lean_object* v_res_2340_; 
v_sz_boxed_2338_ = lean_unbox_usize(v_sz_2334_);
lean_dec(v_sz_2334_);
v_i_boxed_2339_ = lean_unbox_usize(v_i_2335_);
lean_dec(v_i_2335_);
v_res_2340_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__3(v_as_2333_, v_sz_boxed_2338_, v_i_boxed_2339_, v_b_2336_);
lean_dec_ref(v_as_2333_);
return v_res_2340_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___lam__0(lean_object* v_s_2343_, lean_object* v___y_2344_){
_start:
{
lean_object* v___x_2345_; lean_object* v___x_2346_; lean_object* v___x_2347_; 
v___x_2345_ = l_Lean_Language_Snapshot_transform(v_s_2343_, v___y_2344_);
v___x_2346_ = ((lean_object*)(l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___lam__0___closed__0));
v___x_2347_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2347_, 0, v___x_2345_);
lean_ctor_set(v___x_2347_, 1, v___x_2346_);
return v___x_2347_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___lam__0___boxed(lean_object* v_s_2348_, lean_object* v___y_2349_){
_start:
{
lean_object* v_res_2350_; 
v_res_2350_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___lam__0(v_s_2348_, v___y_2349_);
lean_dec_ref(v___y_2349_);
return v_res_2350_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3(lean_object* v_t_2352_, lean_object* v_a_2353_){
_start:
{
lean_object* v___f_2354_; lean_object* v___x_2355_; 
v___f_2354_ = ((lean_object*)(l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___closed__0));
v___x_2355_ = l_Lean_Language_SnapshotTask_transformWith___redArg(v_t_2352_, v___f_2354_, v_a_2353_);
return v___x_2355_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3___boxed(lean_object* v_t_2356_, lean_object* v_a_2357_){
_start:
{
lean_object* v_res_2358_; 
v_res_2358_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3(v_t_2356_, v_a_2357_);
lean_dec_ref(v_a_2357_);
return v_res_2358_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4_spec__8(lean_object* v_t_2360_, lean_object* v_a_2361_){
_start:
{
lean_object* v___x_2362_; lean_object* v___x_2363_; 
v___x_2362_ = ((lean_object*)(l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4_spec__8___closed__0));
v___x_2363_ = l_Lean_Language_SnapshotTask_transformWith___redArg(v_t_2360_, v___x_2362_, v_a_2361_);
return v___x_2363_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4_spec__8___boxed(lean_object* v_t_2364_, lean_object* v_a_2365_){
_start:
{
lean_object* v_res_2366_; 
v_res_2366_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4_spec__8(v_t_2364_, v_a_2365_);
lean_dec_ref(v_a_2365_);
return v_res_2366_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4___lam__0(lean_object* v_s_2367_, lean_object* v___y_2368_){
_start:
{
lean_object* v_toSnapshot_2369_; lean_object* v_metaSnap_2370_; lean_object* v_result_x3f_2371_; lean_object* v___x_2372_; lean_object* v___x_2373_; lean_object* v___y_2375_; 
v_toSnapshot_2369_ = lean_ctor_get(v_s_2367_, 0);
lean_inc_ref(v_toSnapshot_2369_);
v_metaSnap_2370_ = lean_ctor_get(v_s_2367_, 1);
lean_inc_ref(v_metaSnap_2370_);
v_result_x3f_2371_ = lean_ctor_get(v_s_2367_, 2);
lean_inc(v_result_x3f_2371_);
lean_dec_ref(v_s_2367_);
v___x_2372_ = l_Lean_Language_Snapshot_transform(v_toSnapshot_2369_, v___y_2368_);
v___x_2373_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3(v_metaSnap_2370_, v___y_2368_);
if (lean_obj_tag(v_result_x3f_2371_) == 0)
{
lean_object* v___x_2381_; 
v___x_2381_ = lean_box(0);
v___y_2375_ = v___x_2381_;
goto v___jp_2374_;
}
else
{
lean_object* v_val_2382_; lean_object* v___x_2384_; uint8_t v_isShared_2385_; uint8_t v_isSharedCheck_2391_; 
v_val_2382_ = lean_ctor_get(v_result_x3f_2371_, 0);
v_isSharedCheck_2391_ = !lean_is_exclusive(v_result_x3f_2371_);
if (v_isSharedCheck_2391_ == 0)
{
v___x_2384_ = v_result_x3f_2371_;
v_isShared_2385_ = v_isSharedCheck_2391_;
goto v_resetjp_2383_;
}
else
{
lean_inc(v_val_2382_);
lean_dec(v_result_x3f_2371_);
v___x_2384_ = lean_box(0);
v_isShared_2385_ = v_isSharedCheck_2391_;
goto v_resetjp_2383_;
}
v_resetjp_2383_:
{
lean_object* v_firstCmdSnap_2386_; lean_object* v___x_2387_; lean_object* v___x_2389_; 
v_firstCmdSnap_2386_ = lean_ctor_get(v_val_2382_, 1);
lean_inc_ref(v_firstCmdSnap_2386_);
lean_dec(v_val_2382_);
v___x_2387_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4_spec__8(v_firstCmdSnap_2386_, v___y_2368_);
if (v_isShared_2385_ == 0)
{
lean_ctor_set(v___x_2384_, 0, v___x_2387_);
v___x_2389_ = v___x_2384_;
goto v_reusejp_2388_;
}
else
{
lean_object* v_reuseFailAlloc_2390_; 
v_reuseFailAlloc_2390_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2390_, 0, v___x_2387_);
v___x_2389_ = v_reuseFailAlloc_2390_;
goto v_reusejp_2388_;
}
v_reusejp_2388_:
{
v___y_2375_ = v___x_2389_;
goto v___jp_2374_;
}
}
}
v___jp_2374_:
{
lean_object* v___x_2376_; lean_object* v___x_2377_; lean_object* v___x_2378_; lean_object* v___x_2379_; lean_object* v___x_2380_; 
v___x_2376_ = lean_unsigned_to_nat(1u);
v___x_2377_ = lean_mk_empty_array_with_capacity(v___x_2376_);
v___x_2378_ = lean_array_push(v___x_2377_, v___x_2373_);
v___x_2379_ = l_Lean_Language_Lean_pushOpt___redArg(v___y_2375_, v___x_2378_);
v___x_2380_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2380_, 0, v___x_2372_);
lean_ctor_set(v___x_2380_, 1, v___x_2379_);
return v___x_2380_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4___lam__0___boxed(lean_object* v_s_2392_, lean_object* v___y_2393_){
_start:
{
lean_object* v_res_2394_; 
v_res_2394_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4___lam__0(v_s_2392_, v___y_2393_);
lean_dec_ref(v___y_2393_);
return v_res_2394_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4(lean_object* v_t_2396_, lean_object* v_a_2397_){
_start:
{
lean_object* v___f_2398_; lean_object* v___x_2399_; 
v___f_2398_ = ((lean_object*)(l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4___closed__0));
v___x_2399_ = l_Lean_Language_SnapshotTask_transformWith___redArg(v_t_2396_, v___f_2398_, v_a_2397_);
return v___x_2399_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4___boxed(lean_object* v_t_2400_, lean_object* v_a_2401_){
_start:
{
lean_object* v_res_2402_; 
v_res_2402_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4(v_t_2400_, v_a_2401_);
lean_dec_ref(v_a_2401_);
return v_res_2402_;
}
}
LEAN_EXPORT lean_object* l_Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2(lean_object* v_a_2403_){
_start:
{
lean_object* v_toSnapshot_2404_; lean_object* v_metaSnap_2405_; lean_object* v_result_x3f_2406_; lean_object* v___x_2407_; lean_object* v___x_2408_; lean_object* v___x_2409_; lean_object* v___y_2411_; 
v_toSnapshot_2404_ = lean_ctor_get(v_a_2403_, 0);
lean_inc_ref(v_toSnapshot_2404_);
v_metaSnap_2405_ = lean_ctor_get(v_a_2403_, 1);
lean_inc_ref(v_metaSnap_2405_);
v_result_x3f_2406_ = lean_ctor_get(v_a_2403_, 4);
lean_inc(v_result_x3f_2406_);
lean_dec_ref(v_a_2403_);
v___x_2407_ = l_Lean_Language_instInhabitedSnapshotTreeTransform_default;
v___x_2408_ = l_Lean_Language_Snapshot_transform(v_toSnapshot_2404_, v___x_2407_);
v___x_2409_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__3(v_metaSnap_2405_, v___x_2407_);
if (lean_obj_tag(v_result_x3f_2406_) == 0)
{
lean_object* v___x_2417_; 
v___x_2417_ = lean_box(0);
v___y_2411_ = v___x_2417_;
goto v___jp_2410_;
}
else
{
lean_object* v_val_2418_; lean_object* v___x_2420_; uint8_t v_isShared_2421_; uint8_t v_isSharedCheck_2427_; 
v_val_2418_ = lean_ctor_get(v_result_x3f_2406_, 0);
v_isSharedCheck_2427_ = !lean_is_exclusive(v_result_x3f_2406_);
if (v_isSharedCheck_2427_ == 0)
{
v___x_2420_ = v_result_x3f_2406_;
v_isShared_2421_ = v_isSharedCheck_2427_;
goto v_resetjp_2419_;
}
else
{
lean_inc(v_val_2418_);
lean_dec(v_result_x3f_2406_);
v___x_2420_ = lean_box(0);
v_isShared_2421_ = v_isSharedCheck_2427_;
goto v_resetjp_2419_;
}
v_resetjp_2419_:
{
lean_object* v_processedSnap_2422_; lean_object* v___x_2423_; lean_object* v___x_2425_; 
v_processedSnap_2422_ = lean_ctor_get(v_val_2418_, 1);
lean_inc_ref(v_processedSnap_2422_);
lean_dec(v_val_2418_);
v___x_2423_ = l_Lean_Language_SnapshotTask_transform___at___00Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2_spec__4(v_processedSnap_2422_, v___x_2407_);
if (v_isShared_2421_ == 0)
{
lean_ctor_set(v___x_2420_, 0, v___x_2423_);
v___x_2425_ = v___x_2420_;
goto v_reusejp_2424_;
}
else
{
lean_object* v_reuseFailAlloc_2426_; 
v_reuseFailAlloc_2426_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2426_, 0, v___x_2423_);
v___x_2425_ = v_reuseFailAlloc_2426_;
goto v_reusejp_2424_;
}
v_reusejp_2424_:
{
v___y_2411_ = v___x_2425_;
goto v___jp_2410_;
}
}
}
v___jp_2410_:
{
lean_object* v___x_2412_; lean_object* v___x_2413_; lean_object* v___x_2414_; lean_object* v___x_2415_; lean_object* v___x_2416_; 
v___x_2412_ = lean_unsigned_to_nat(1u);
v___x_2413_ = lean_mk_empty_array_with_capacity(v___x_2412_);
v___x_2414_ = lean_array_push(v___x_2413_, v___x_2409_);
v___x_2415_ = l_Lean_Language_Lean_pushOpt___redArg(v___y_2411_, v___x_2414_);
v___x_2416_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2416_, 0, v___x_2408_);
lean_ctor_set(v___x_2416_, 1, v___x_2415_);
return v___x_2416_;
}
}
}
static double _init_l_Lean_Elab_runFrontend___closed__2(void){
_start:
{
lean_object* v___x_2430_; double v___x_2431_; 
v___x_2430_ = lean_unsigned_to_nat(1000000000u);
v___x_2431_ = lean_float_of_nat(v___x_2430_);
return v___x_2431_;
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend(lean_object* v_input_2433_, lean_object* v_opts_2434_, lean_object* v_fileName_2435_, lean_object* v_mainModuleName_2436_, uint32_t v_trustLevel_2437_, lean_object* v_oleanFileName_x3f_2438_, lean_object* v_ileanFileName_x3f_2439_, uint8_t v_jsonOutput_2440_, lean_object* v_errorOnKinds_2441_, lean_object* v_plugins_2442_, uint8_t v_printStats_2443_, lean_object* v_setup_x3f_2444_, lean_object* v_incrSaveFileName_x3f_2445_, lean_object* v_incrLoadFileName_x3f_2446_, lean_object* v_incrHeaderSaveFileName_x3f_2447_){
_start:
{
lean_object* v___y_2450_; lean_object* v___y_2451_; lean_object* v___f_2455_; lean_object* v___f_2456_; lean_object* v___x_2457_; lean_object* v___x_2458_; double v___x_2459_; double v___x_2460_; double v___x_2461_; lean_object* v___y_2463_; lean_object* v___y_2464_; uint8_t v___y_2465_; lean_object* v___y_2466_; size_t v___y_2467_; lean_object* v___y_2524_; lean_object* v___y_2525_; lean_object* v___y_2526_; uint8_t v___y_2527_; uint8_t v___y_2528_; lean_object* v___y_2529_; lean_object* v___y_2530_; size_t v___y_2531_; lean_object* v___y_2532_; lean_object* v___y_2533_; lean_object* v___y_2565_; lean_object* v___y_2566_; uint8_t v___y_2567_; lean_object* v___y_2568_; uint8_t v___y_2569_; lean_object* v___y_2570_; lean_object* v___y_2571_; lean_object* v___y_2572_; size_t v___y_2573_; uint8_t v___y_2582_; uint8_t v___y_2583_; lean_object* v___y_2584_; lean_object* v___y_2585_; lean_object* v___y_2586_; lean_object* v___y_2587_; lean_object* v___y_2588_; uint8_t v___y_2589_; uint8_t v___y_2590_; lean_object* v___y_2591_; lean_object* v___y_2592_; size_t v___y_2593_; lean_object* v___y_2594_; lean_object* v___y_2595_; uint8_t v___y_2618_; uint8_t v___y_2619_; lean_object* v___y_2620_; lean_object* v___y_2621_; lean_object* v___y_2622_; lean_object* v___y_2623_; uint8_t v___y_2624_; lean_object* v___y_2625_; uint8_t v___y_2626_; lean_object* v___y_2627_; lean_object* v___y_2628_; lean_object* v___y_2629_; lean_object* v___y_2630_; size_t v___y_2631_; lean_object* v___y_2642_; uint8_t v___y_2643_; uint8_t v___y_2644_; lean_object* v___y_2645_; lean_object* v___y_2646_; lean_object* v___y_2647_; lean_object* v___y_2648_; lean_object* v___y_2649_; uint8_t v___y_2650_; uint8_t v___y_2651_; lean_object* v___y_2652_; size_t v___y_2653_; lean_object* v___y_2654_; lean_object* v___y_2655_; uint8_t v___y_2668_; uint8_t v___y_2669_; lean_object* v___y_2670_; lean_object* v___y_2671_; lean_object* v___y_2672_; uint8_t v___y_2673_; lean_object* v___y_2674_; uint8_t v___y_2675_; lean_object* v___y_2676_; lean_object* v___y_2677_; lean_object* v___y_2678_; lean_object* v___y_2679_; uint8_t v___y_2706_; lean_object* v___y_2707_; lean_object* v___y_2708_; lean_object* v___y_2709_; uint8_t v___y_2710_; lean_object* v___y_2711_; lean_object* v___y_2712_; lean_object* v___y_2713_; uint8_t v___y_2746_; lean_object* v___y_2747_; uint8_t v___y_2748_; lean_object* v___y_2749_; lean_object* v___y_2750_; lean_object* v_a_2751_; uint8_t v___y_2762_; lean_object* v___y_2763_; uint8_t v___y_2764_; lean_object* v___y_2765_; lean_object* v___y_2766_; lean_object* v_a_2767_; uint8_t v___y_2770_; lean_object* v___y_2771_; lean_object* v___y_2772_; uint8_t v___y_2773_; lean_object* v___x_2815_; 
v___f_2455_ = ((lean_object*)(l_Lean_Elab_runFrontend___closed__0));
v___f_2456_ = ((lean_object*)(l_Lean_Elab_runFrontend___closed__1));
v___x_2457_ = l_Lean_Elab_Command_instInhabitedScope_default;
v___x_2458_ = lean_io_mono_nanos_now();
v___x_2459_ = lean_float_of_nat(v___x_2458_);
v___x_2460_ = lean_float_once(&l_Lean_Elab_runFrontend___closed__2, &l_Lean_Elab_runFrontend___closed__2_once, _init_l_Lean_Elab_runFrontend___closed__2);
v___x_2461_ = lean_float_div(v___x_2459_, v___x_2460_);
v___x_2815_ = l_Lean_restrictMetaIfRequested(v_opts_2434_);
if (lean_obj_tag(v_setup_x3f_2444_) == 1)
{
lean_object* v_val_2816_; lean_object* v_options_2817_; lean_object* v___x_2818_; lean_object* v___x_2819_; 
v_val_2816_ = lean_ctor_get(v_setup_x3f_2444_, 0);
v_options_2817_ = lean_ctor_get(v_val_2816_, 6);
lean_inc(v_options_2817_);
v___x_2818_ = l_Lean_LeanOptions_toOptions(v_options_2817_);
v___x_2819_ = l_Lean_restrictMetaIfRequested(v___x_2818_);
lean_dec_ref(v___x_2818_);
goto v___jp_2809_;
}
else
{
goto v___jp_2809_;
}
v___jp_2449_:
{
lean_object* v___x_2452_; lean_object* v___x_2453_; lean_object* v___x_2454_; 
v___x_2452_ = lean_runtime_forget(v___y_2450_);
v___x_2453_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2453_, 0, v___y_2451_);
v___x_2454_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2454_, 0, v___x_2453_);
return v___x_2454_;
}
v___jp_2462_:
{
lean_object* v___x_2468_; lean_object* v___x_2469_; 
v___x_2468_ = l_Lean_trace_profiler_output;
v___x_2469_ = l_Lean_Option_get_x3f___at___00Lean_Elab_runFrontend_spec__4(v___y_2463_, v___x_2468_);
if (lean_obj_tag(v___x_2469_) == 1)
{
lean_object* v_val_2470_; lean_object* v___x_2471_; size_t v_sz_2472_; lean_object* v___x_2473_; lean_object* v___x_2474_; lean_object* v___x_2475_; 
v_val_2470_ = lean_ctor_get(v___x_2469_, 0);
lean_inc(v_val_2470_);
lean_dec_ref_known(v___x_2469_, 1);
lean_inc_ref(v___y_2464_);
v___x_2471_ = l_Lean_Language_SnapshotTree_getAll(v___y_2464_);
v_sz_2472_ = lean_array_size(v___x_2471_);
v___x_2473_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__5(v_sz_2472_, v___y_2467_, v___x_2471_);
v___x_2474_ = l_Lean_Name_toString(v_mainModuleName_2436_, v___y_2465_);
v___x_2475_ = l_Lean_Firefox_Profile_export(v___x_2474_, v___x_2461_, v___x_2473_, v___y_2463_);
lean_dec_ref(v___y_2463_);
lean_dec_ref(v___x_2473_);
if (lean_obj_tag(v___x_2475_) == 0)
{
lean_object* v_a_2476_; lean_object* v___x_2477_; lean_object* v___x_2478_; lean_object* v___x_2479_; 
v_a_2476_ = lean_ctor_get(v___x_2475_, 0);
lean_inc(v_a_2476_);
lean_dec_ref_known(v___x_2475_, 1);
v___x_2477_ = l_Lean_Firefox_instToJsonProfile_toJson(v_a_2476_);
v___x_2478_ = l_Lean_Json_compress(v___x_2477_);
v___x_2479_ = l_IO_FS_writeFile(v_val_2470_, v___x_2478_);
lean_dec_ref(v___x_2478_);
lean_dec(v_val_2470_);
if (lean_obj_tag(v___x_2479_) == 0)
{
lean_dec_ref_known(v___x_2479_, 1);
v___y_2450_ = v___y_2464_;
v___y_2451_ = v___y_2466_;
goto v___jp_2449_;
}
else
{
lean_object* v_a_2480_; lean_object* v___x_2482_; uint8_t v_isShared_2483_; uint8_t v_isSharedCheck_2487_; 
lean_dec_ref(v___y_2466_);
lean_dec_ref(v___y_2464_);
v_a_2480_ = lean_ctor_get(v___x_2479_, 0);
v_isSharedCheck_2487_ = !lean_is_exclusive(v___x_2479_);
if (v_isSharedCheck_2487_ == 0)
{
v___x_2482_ = v___x_2479_;
v_isShared_2483_ = v_isSharedCheck_2487_;
goto v_resetjp_2481_;
}
else
{
lean_inc(v_a_2480_);
lean_dec(v___x_2479_);
v___x_2482_ = lean_box(0);
v_isShared_2483_ = v_isSharedCheck_2487_;
goto v_resetjp_2481_;
}
v_resetjp_2481_:
{
lean_object* v___x_2485_; 
if (v_isShared_2483_ == 0)
{
v___x_2485_ = v___x_2482_;
goto v_reusejp_2484_;
}
else
{
lean_object* v_reuseFailAlloc_2486_; 
v_reuseFailAlloc_2486_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2486_, 0, v_a_2480_);
v___x_2485_ = v_reuseFailAlloc_2486_;
goto v_reusejp_2484_;
}
v_reusejp_2484_:
{
return v___x_2485_;
}
}
}
}
else
{
lean_object* v_a_2488_; lean_object* v___x_2490_; uint8_t v_isShared_2491_; uint8_t v_isSharedCheck_2495_; 
lean_dec(v_val_2470_);
lean_dec_ref(v___y_2466_);
lean_dec_ref(v___y_2464_);
v_a_2488_ = lean_ctor_get(v___x_2475_, 0);
v_isSharedCheck_2495_ = !lean_is_exclusive(v___x_2475_);
if (v_isSharedCheck_2495_ == 0)
{
v___x_2490_ = v___x_2475_;
v_isShared_2491_ = v_isSharedCheck_2495_;
goto v_resetjp_2489_;
}
else
{
lean_inc(v_a_2488_);
lean_dec(v___x_2475_);
v___x_2490_ = lean_box(0);
v_isShared_2491_ = v_isSharedCheck_2495_;
goto v_resetjp_2489_;
}
v_resetjp_2489_:
{
lean_object* v___x_2493_; 
if (v_isShared_2491_ == 0)
{
v___x_2493_ = v___x_2490_;
goto v_reusejp_2492_;
}
else
{
lean_object* v_reuseFailAlloc_2494_; 
v_reuseFailAlloc_2494_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2494_, 0, v_a_2488_);
v___x_2493_ = v_reuseFailAlloc_2494_;
goto v_reusejp_2492_;
}
v_reusejp_2492_:
{
return v___x_2493_;
}
}
}
}
else
{
lean_object* v___x_2496_; uint8_t v___x_2497_; 
lean_dec(v___x_2469_);
v___x_2496_ = l_Lean_trace_profiler_serve;
v___x_2497_ = l_Lean_Option_get___at___00Lean_Elab_runFrontend_spec__6(v___y_2463_, v___x_2496_);
if (v___x_2497_ == 0)
{
lean_dec_ref(v___y_2463_);
lean_dec(v_mainModuleName_2436_);
v___y_2450_ = v___y_2464_;
v___y_2451_ = v___y_2466_;
goto v___jp_2449_;
}
else
{
lean_object* v___x_2498_; size_t v_sz_2499_; lean_object* v___x_2500_; lean_object* v___x_2501_; lean_object* v___x_2502_; 
lean_inc_ref(v___y_2464_);
v___x_2498_ = l_Lean_Language_SnapshotTree_getAll(v___y_2464_);
v_sz_2499_ = lean_array_size(v___x_2498_);
v___x_2500_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lean_Elab_runFrontend_spec__5(v_sz_2499_, v___y_2467_, v___x_2498_);
v___x_2501_ = l_Lean_Name_toString(v_mainModuleName_2436_, v___y_2465_);
v___x_2502_ = l_Lean_Firefox_Profile_export(v___x_2501_, v___x_2461_, v___x_2500_, v___y_2463_);
lean_dec_ref(v___y_2463_);
lean_dec_ref(v___x_2500_);
if (lean_obj_tag(v___x_2502_) == 0)
{
lean_object* v_a_2503_; lean_object* v___x_2504_; lean_object* v___x_2505_; lean_object* v___x_2506_; 
v_a_2503_ = lean_ctor_get(v___x_2502_, 0);
lean_inc(v_a_2503_);
lean_dec_ref_known(v___x_2502_, 1);
v___x_2504_ = l_Lean_Firefox_instToJsonProfile_toJson(v_a_2503_);
v___x_2505_ = l_Lean_Json_compress(v___x_2504_);
v___x_2506_ = l_Lean_Firefox_Profile_serve(v___x_2505_);
if (lean_obj_tag(v___x_2506_) == 0)
{
lean_dec_ref_known(v___x_2506_, 1);
v___y_2450_ = v___y_2464_;
v___y_2451_ = v___y_2466_;
goto v___jp_2449_;
}
else
{
lean_object* v_a_2507_; lean_object* v___x_2509_; uint8_t v_isShared_2510_; uint8_t v_isSharedCheck_2514_; 
lean_dec_ref(v___y_2466_);
lean_dec_ref(v___y_2464_);
v_a_2507_ = lean_ctor_get(v___x_2506_, 0);
v_isSharedCheck_2514_ = !lean_is_exclusive(v___x_2506_);
if (v_isSharedCheck_2514_ == 0)
{
v___x_2509_ = v___x_2506_;
v_isShared_2510_ = v_isSharedCheck_2514_;
goto v_resetjp_2508_;
}
else
{
lean_inc(v_a_2507_);
lean_dec(v___x_2506_);
v___x_2509_ = lean_box(0);
v_isShared_2510_ = v_isSharedCheck_2514_;
goto v_resetjp_2508_;
}
v_resetjp_2508_:
{
lean_object* v___x_2512_; 
if (v_isShared_2510_ == 0)
{
v___x_2512_ = v___x_2509_;
goto v_reusejp_2511_;
}
else
{
lean_object* v_reuseFailAlloc_2513_; 
v_reuseFailAlloc_2513_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2513_, 0, v_a_2507_);
v___x_2512_ = v_reuseFailAlloc_2513_;
goto v_reusejp_2511_;
}
v_reusejp_2511_:
{
return v___x_2512_;
}
}
}
}
else
{
lean_object* v_a_2515_; lean_object* v___x_2517_; uint8_t v_isShared_2518_; uint8_t v_isSharedCheck_2522_; 
lean_dec_ref(v___y_2466_);
lean_dec_ref(v___y_2464_);
v_a_2515_ = lean_ctor_get(v___x_2502_, 0);
v_isSharedCheck_2522_ = !lean_is_exclusive(v___x_2502_);
if (v_isSharedCheck_2522_ == 0)
{
v___x_2517_ = v___x_2502_;
v_isShared_2518_ = v_isSharedCheck_2522_;
goto v_resetjp_2516_;
}
else
{
lean_inc(v_a_2515_);
lean_dec(v___x_2502_);
v___x_2517_ = lean_box(0);
v_isShared_2518_ = v_isSharedCheck_2522_;
goto v_resetjp_2516_;
}
v_resetjp_2516_:
{
lean_object* v___x_2520_; 
if (v_isShared_2518_ == 0)
{
v___x_2520_ = v___x_2517_;
goto v_reusejp_2519_;
}
else
{
lean_object* v_reuseFailAlloc_2521_; 
v_reuseFailAlloc_2521_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2521_, 0, v_a_2515_);
v___x_2520_ = v_reuseFailAlloc_2521_;
goto v_reusejp_2519_;
}
v_reusejp_2519_:
{
return v___x_2520_;
}
}
}
}
}
}
v___jp_2523_:
{
lean_object* v_fileMap_2534_; lean_object* v___x_2535_; lean_object* v___x_2536_; lean_object* v_fst_2537_; lean_object* v_snd_2538_; lean_object* v_stx_2539_; lean_object* v___x_2541_; uint8_t v_isShared_2542_; uint8_t v_isSharedCheck_2559_; 
v_fileMap_2534_ = lean_ctor_get(v___y_2532_, 2);
lean_inc_ref(v_fileMap_2534_);
lean_dec_ref(v___y_2532_);
v___x_2535_ = l_Lean_Server_findModuleRefs(v_fileMap_2534_, v___y_2533_, v___y_2527_, v___y_2527_);
lean_dec_ref(v___y_2533_);
v___x_2536_ = l_Lean_Server_ModuleRefs_toLspModuleRefs(v___x_2535_);
v_fst_2537_ = lean_ctor_get(v___x_2536_, 0);
lean_inc(v_fst_2537_);
v_snd_2538_ = lean_ctor_get(v___x_2536_, 1);
lean_inc(v_snd_2538_);
lean_dec_ref(v___x_2536_);
v_stx_2539_ = lean_ctor_get(v___y_2529_, 3);
v_isSharedCheck_2559_ = !lean_is_exclusive(v___y_2529_);
if (v_isSharedCheck_2559_ == 0)
{
lean_object* v_unused_2560_; lean_object* v_unused_2561_; lean_object* v_unused_2562_; lean_object* v_unused_2563_; 
v_unused_2560_ = lean_ctor_get(v___y_2529_, 4);
lean_dec(v_unused_2560_);
v_unused_2561_ = lean_ctor_get(v___y_2529_, 2);
lean_dec(v_unused_2561_);
v_unused_2562_ = lean_ctor_get(v___y_2529_, 1);
lean_dec(v_unused_2562_);
v_unused_2563_ = lean_ctor_get(v___y_2529_, 0);
lean_dec(v_unused_2563_);
v___x_2541_ = v___y_2529_;
v_isShared_2542_ = v_isSharedCheck_2559_;
goto v_resetjp_2540_;
}
else
{
lean_inc(v_stx_2539_);
lean_dec(v___y_2529_);
v___x_2541_ = lean_box(0);
v_isShared_2542_ = v_isSharedCheck_2559_;
goto v_resetjp_2540_;
}
v_resetjp_2540_:
{
lean_object* v___x_2543_; lean_object* v___x_2544_; lean_object* v___x_2546_; 
v___x_2543_ = lean_unsigned_to_nat(6u);
v___x_2544_ = l_Lean_Server_collectImports(v_stx_2539_);
lean_inc(v_mainModuleName_2436_);
if (v_isShared_2542_ == 0)
{
lean_ctor_set(v___x_2541_, 4, v_snd_2538_);
lean_ctor_set(v___x_2541_, 3, v_fst_2537_);
lean_ctor_set(v___x_2541_, 2, v___x_2544_);
lean_ctor_set(v___x_2541_, 1, v_mainModuleName_2436_);
lean_ctor_set(v___x_2541_, 0, v___x_2543_);
v___x_2546_ = v___x_2541_;
goto v_reusejp_2545_;
}
else
{
lean_object* v_reuseFailAlloc_2558_; 
v_reuseFailAlloc_2558_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_2558_, 0, v___x_2543_);
lean_ctor_set(v_reuseFailAlloc_2558_, 1, v_mainModuleName_2436_);
lean_ctor_set(v_reuseFailAlloc_2558_, 2, v___x_2544_);
lean_ctor_set(v_reuseFailAlloc_2558_, 3, v_fst_2537_);
lean_ctor_set(v_reuseFailAlloc_2558_, 4, v_snd_2538_);
v___x_2546_ = v_reuseFailAlloc_2558_;
goto v_reusejp_2545_;
}
v_reusejp_2545_:
{
lean_object* v___x_2547_; lean_object* v___x_2548_; lean_object* v___x_2549_; 
v___x_2547_ = l_Lean_Server_instToJsonIlean_toJson(v___x_2546_);
v___x_2548_ = l_Lean_Json_compress(v___x_2547_);
v___x_2549_ = l_IO_FS_writeFile(v___y_2526_, v___x_2548_);
lean_dec_ref(v___x_2548_);
if (lean_obj_tag(v___x_2549_) == 0)
{
lean_dec_ref_known(v___x_2549_, 1);
v___y_2463_ = v___y_2524_;
v___y_2464_ = v___y_2525_;
v___y_2465_ = v___y_2528_;
v___y_2466_ = v___y_2530_;
v___y_2467_ = v___y_2531_;
goto v___jp_2462_;
}
else
{
lean_object* v_a_2550_; lean_object* v___x_2552_; uint8_t v_isShared_2553_; uint8_t v_isSharedCheck_2557_; 
lean_dec_ref(v___y_2530_);
lean_dec_ref(v___y_2525_);
lean_dec_ref(v___y_2524_);
lean_dec(v_mainModuleName_2436_);
v_a_2550_ = lean_ctor_get(v___x_2549_, 0);
v_isSharedCheck_2557_ = !lean_is_exclusive(v___x_2549_);
if (v_isSharedCheck_2557_ == 0)
{
v___x_2552_ = v___x_2549_;
v_isShared_2553_ = v_isSharedCheck_2557_;
goto v_resetjp_2551_;
}
else
{
lean_inc(v_a_2550_);
lean_dec(v___x_2549_);
v___x_2552_ = lean_box(0);
v_isShared_2553_ = v_isSharedCheck_2557_;
goto v_resetjp_2551_;
}
v_resetjp_2551_:
{
lean_object* v___x_2555_; 
if (v_isShared_2553_ == 0)
{
v___x_2555_ = v___x_2552_;
goto v_reusejp_2554_;
}
else
{
lean_object* v_reuseFailAlloc_2556_; 
v_reuseFailAlloc_2556_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2556_, 0, v_a_2550_);
v___x_2555_ = v_reuseFailAlloc_2556_;
goto v_reusejp_2554_;
}
v_reusejp_2554_:
{
return v___x_2555_;
}
}
}
}
}
}
v___jp_2564_:
{
if (lean_obj_tag(v_ileanFileName_x3f_2439_) == 1)
{
lean_object* v_val_2574_; lean_object* v___x_2575_; lean_object* v___x_2576_; lean_object* v___x_2577_; uint8_t v___x_2578_; 
v_val_2574_ = lean_ctor_get(v_ileanFileName_x3f_2439_, 0);
lean_inc_ref(v___y_2568_);
v___x_2575_ = l_Lean_Language_SnapshotTree_getAll(v___y_2568_);
v___x_2576_ = lean_mk_empty_array_with_capacity(v___y_2566_);
v___x_2577_ = lean_array_get_size(v___x_2575_);
v___x_2578_ = lean_nat_dec_lt(v___y_2566_, v___x_2577_);
lean_dec(v___y_2566_);
if (v___x_2578_ == 0)
{
lean_dec_ref(v___x_2575_);
v___y_2524_ = v___y_2565_;
v___y_2525_ = v___y_2568_;
v___y_2526_ = v_val_2574_;
v___y_2527_ = v___y_2567_;
v___y_2528_ = v___y_2569_;
v___y_2529_ = v___y_2570_;
v___y_2530_ = v___y_2571_;
v___y_2531_ = v___y_2573_;
v___y_2532_ = v___y_2572_;
v___y_2533_ = v___x_2576_;
goto v___jp_2523_;
}
else
{
size_t v___x_2579_; lean_object* v___x_2580_; 
v___x_2579_ = lean_usize_of_nat(v___x_2577_);
v___x_2580_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__7(v___x_2575_, v___y_2573_, v___x_2579_, v___x_2576_);
lean_dec_ref(v___x_2575_);
v___y_2524_ = v___y_2565_;
v___y_2525_ = v___y_2568_;
v___y_2526_ = v_val_2574_;
v___y_2527_ = v___y_2567_;
v___y_2528_ = v___y_2569_;
v___y_2529_ = v___y_2570_;
v___y_2530_ = v___y_2571_;
v___y_2531_ = v___y_2573_;
v___y_2532_ = v___y_2572_;
v___y_2533_ = v___x_2580_;
goto v___jp_2523_;
}
}
else
{
lean_dec_ref(v___y_2572_);
lean_dec_ref(v___y_2570_);
lean_dec(v___y_2566_);
v___y_2463_ = v___y_2565_;
v___y_2464_ = v___y_2568_;
v___y_2465_ = v___y_2569_;
v___y_2466_ = v___y_2571_;
v___y_2467_ = v___y_2573_;
goto v___jp_2462_;
}
}
v___jp_2581_:
{
if (v___y_2589_ == 0)
{
if (lean_obj_tag(v_oleanFileName_x3f_2438_) == 1)
{
lean_object* v_val_2596_; lean_object* v_fileMap_2597_; lean_object* v___x_2598_; lean_object* v___x_2599_; lean_object* v___x_2600_; lean_object* v___x_2601_; lean_object* v___x_2602_; lean_object* v___x_2603_; lean_object* v___f_2604_; lean_object* v___x_2605_; lean_object* v___x_2606_; 
v_val_2596_ = lean_ctor_get(v_oleanFileName_x3f_2438_, 0);
lean_inc(v_val_2596_);
lean_dec_ref_known(v_oleanFileName_x3f_2438_, 1);
v_fileMap_2597_ = lean_ctor_get(v___y_2595_, 2);
v___x_2598_ = ((lean_object*)(l_Lean_Elab_runFrontend___closed__3));
v___x_2599_ = lean_box(0);
v___x_2600_ = lean_mk_empty_array_with_capacity(v___y_2587_);
lean_inc_ref(v___y_2588_);
v___x_2601_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_collectCommandLints(v___y_2588_, v___x_2599_, v___x_2600_);
v___x_2602_ = lean_box(v___y_2583_);
v___x_2603_ = lean_box(v___y_2582_);
lean_inc_ref(v_fileMap_2597_);
v___f_2604_ = lean_alloc_closure((void*)(l_Lean_Elab_runFrontend___lam__3___boxed), 8, 7);
lean_closure_set(v___f_2604_, 0, v_fileMap_2597_);
lean_closure_set(v___f_2604_, 1, v___y_2584_);
lean_closure_set(v___f_2604_, 2, v___x_2601_);
lean_closure_set(v___f_2604_, 3, v___y_2585_);
lean_closure_set(v___f_2604_, 4, v_val_2596_);
lean_closure_set(v___f_2604_, 5, v___x_2602_);
lean_closure_set(v___f_2604_, 6, v___x_2603_);
v___x_2605_ = lean_box(0);
v___x_2606_ = l_Lean_profileitIOUnsafe___redArg(v___x_2598_, v___y_2594_, v___f_2604_, v___x_2605_);
lean_dec_ref(v___y_2594_);
if (lean_obj_tag(v___x_2606_) == 0)
{
lean_dec_ref_known(v___x_2606_, 1);
v___y_2565_ = v___y_2586_;
v___y_2566_ = v___y_2587_;
v___y_2567_ = v___y_2589_;
v___y_2568_ = v___y_2588_;
v___y_2569_ = v___y_2590_;
v___y_2570_ = v___y_2591_;
v___y_2571_ = v___y_2592_;
v___y_2572_ = v___y_2595_;
v___y_2573_ = v___y_2593_;
goto v___jp_2564_;
}
else
{
lean_object* v_a_2607_; lean_object* v___x_2609_; uint8_t v_isShared_2610_; uint8_t v_isSharedCheck_2614_; 
lean_dec_ref(v___y_2595_);
lean_dec_ref(v___y_2592_);
lean_dec_ref(v___y_2591_);
lean_dec_ref(v___y_2588_);
lean_dec(v___y_2587_);
lean_dec_ref(v___y_2586_);
lean_dec(v_mainModuleName_2436_);
v_a_2607_ = lean_ctor_get(v___x_2606_, 0);
v_isSharedCheck_2614_ = !lean_is_exclusive(v___x_2606_);
if (v_isSharedCheck_2614_ == 0)
{
v___x_2609_ = v___x_2606_;
v_isShared_2610_ = v_isSharedCheck_2614_;
goto v_resetjp_2608_;
}
else
{
lean_inc(v_a_2607_);
lean_dec(v___x_2606_);
v___x_2609_ = lean_box(0);
v_isShared_2610_ = v_isSharedCheck_2614_;
goto v_resetjp_2608_;
}
v_resetjp_2608_:
{
lean_object* v___x_2612_; 
if (v_isShared_2610_ == 0)
{
v___x_2612_ = v___x_2609_;
goto v_reusejp_2611_;
}
else
{
lean_object* v_reuseFailAlloc_2613_; 
v_reuseFailAlloc_2613_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2613_, 0, v_a_2607_);
v___x_2612_ = v_reuseFailAlloc_2613_;
goto v_reusejp_2611_;
}
v_reusejp_2611_:
{
return v___x_2612_;
}
}
}
}
else
{
lean_dec_ref(v___y_2594_);
lean_dec_ref(v___y_2585_);
lean_dec_ref(v___y_2584_);
lean_dec(v_oleanFileName_x3f_2438_);
v___y_2565_ = v___y_2586_;
v___y_2566_ = v___y_2587_;
v___y_2567_ = v___y_2589_;
v___y_2568_ = v___y_2588_;
v___y_2569_ = v___y_2590_;
v___y_2570_ = v___y_2591_;
v___y_2571_ = v___y_2592_;
v___y_2572_ = v___y_2595_;
v___y_2573_ = v___y_2593_;
goto v___jp_2564_;
}
}
else
{
lean_object* v___x_2615_; lean_object* v___x_2616_; 
lean_dec_ref(v___y_2595_);
lean_dec_ref(v___y_2594_);
lean_dec_ref(v___y_2592_);
lean_dec_ref(v___y_2591_);
lean_dec_ref(v___y_2588_);
lean_dec(v___y_2587_);
lean_dec_ref(v___y_2586_);
lean_dec_ref(v___y_2585_);
lean_dec_ref(v___y_2584_);
lean_dec(v_oleanFileName_x3f_2438_);
lean_dec(v_mainModuleName_2436_);
v___x_2615_ = lean_box(0);
v___x_2616_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2616_, 0, v___x_2615_);
return v___x_2616_;
}
}
v___jp_2617_:
{
if (v_printStats_2443_ == 0)
{
v___y_2582_ = v___y_2618_;
v___y_2583_ = v___y_2619_;
v___y_2584_ = v___y_2620_;
v___y_2585_ = v___y_2621_;
v___y_2586_ = v___y_2622_;
v___y_2587_ = v___y_2623_;
v___y_2588_ = v___y_2625_;
v___y_2589_ = v___y_2624_;
v___y_2590_ = v___y_2626_;
v___y_2591_ = v___y_2627_;
v___y_2592_ = v___y_2628_;
v___y_2593_ = v___y_2631_;
v___y_2594_ = v___y_2630_;
v___y_2595_ = v___y_2629_;
goto v___jp_2581_;
}
else
{
lean_object* v___x_2632_; 
lean_inc_ref(v___y_2628_);
v___x_2632_ = l_Lean_Environment_displayStats(v___y_2628_);
if (lean_obj_tag(v___x_2632_) == 0)
{
lean_dec_ref_known(v___x_2632_, 1);
v___y_2582_ = v___y_2618_;
v___y_2583_ = v___y_2619_;
v___y_2584_ = v___y_2620_;
v___y_2585_ = v___y_2621_;
v___y_2586_ = v___y_2622_;
v___y_2587_ = v___y_2623_;
v___y_2588_ = v___y_2625_;
v___y_2589_ = v___y_2624_;
v___y_2590_ = v___y_2626_;
v___y_2591_ = v___y_2627_;
v___y_2592_ = v___y_2628_;
v___y_2593_ = v___y_2631_;
v___y_2594_ = v___y_2630_;
v___y_2595_ = v___y_2629_;
goto v___jp_2581_;
}
else
{
lean_object* v_a_2633_; lean_object* v___x_2635_; uint8_t v_isShared_2636_; uint8_t v_isSharedCheck_2640_; 
lean_dec_ref(v___y_2630_);
lean_dec_ref(v___y_2629_);
lean_dec_ref(v___y_2628_);
lean_dec_ref(v___y_2627_);
lean_dec_ref(v___y_2625_);
lean_dec(v___y_2623_);
lean_dec_ref(v___y_2622_);
lean_dec_ref(v___y_2621_);
lean_dec_ref(v___y_2620_);
lean_dec(v_oleanFileName_x3f_2438_);
lean_dec(v_mainModuleName_2436_);
v_a_2633_ = lean_ctor_get(v___x_2632_, 0);
v_isSharedCheck_2640_ = !lean_is_exclusive(v___x_2632_);
if (v_isSharedCheck_2640_ == 0)
{
v___x_2635_ = v___x_2632_;
v_isShared_2636_ = v_isSharedCheck_2640_;
goto v_resetjp_2634_;
}
else
{
lean_inc(v_a_2633_);
lean_dec(v___x_2632_);
v___x_2635_ = lean_box(0);
v_isShared_2636_ = v_isSharedCheck_2640_;
goto v_resetjp_2634_;
}
v_resetjp_2634_:
{
lean_object* v___x_2638_; 
if (v_isShared_2636_ == 0)
{
v___x_2638_ = v___x_2635_;
goto v_reusejp_2637_;
}
else
{
lean_object* v_reuseFailAlloc_2639_; 
v_reuseFailAlloc_2639_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2639_, 0, v_a_2633_);
v___x_2638_ = v_reuseFailAlloc_2639_;
goto v_reusejp_2637_;
}
v_reusejp_2637_:
{
return v___x_2638_;
}
}
}
}
}
v___jp_2641_:
{
if (lean_obj_tag(v_incrHeaderSaveFileName_x3f_2447_) == 1)
{
lean_object* v_val_2656_; lean_object* v___x_2657_; lean_object* v___x_2658_; 
v_val_2656_ = lean_ctor_get(v_incrHeaderSaveFileName_x3f_2447_, 0);
lean_inc(v_val_2656_);
lean_dec_ref_known(v_incrHeaderSaveFileName_x3f_2447_, 1);
lean_inc_ref(v___y_2652_);
v___x_2657_ = l_Lean_Language_Lean_truncateToHeader(v___y_2652_);
v___x_2658_ = lean_apply_3(v___y_2642_, v_val_2656_, v___x_2657_, lean_box(0));
if (lean_obj_tag(v___x_2658_) == 0)
{
lean_dec_ref_known(v___x_2658_, 1);
lean_inc_ref(v___y_2645_);
v___y_2618_ = v___y_2643_;
v___y_2619_ = v___y_2644_;
v___y_2620_ = v___y_2645_;
v___y_2621_ = v___y_2646_;
v___y_2622_ = v___y_2647_;
v___y_2623_ = v___y_2648_;
v___y_2624_ = v___y_2650_;
v___y_2625_ = v___y_2649_;
v___y_2626_ = v___y_2651_;
v___y_2627_ = v___y_2652_;
v___y_2628_ = v___y_2645_;
v___y_2629_ = v___y_2655_;
v___y_2630_ = v___y_2654_;
v___y_2631_ = v___y_2653_;
goto v___jp_2617_;
}
else
{
lean_object* v_a_2659_; lean_object* v___x_2661_; uint8_t v_isShared_2662_; uint8_t v_isSharedCheck_2666_; 
lean_dec_ref(v___y_2655_);
lean_dec_ref(v___y_2654_);
lean_dec_ref(v___y_2652_);
lean_dec_ref(v___y_2649_);
lean_dec(v___y_2648_);
lean_dec_ref(v___y_2647_);
lean_dec_ref(v___y_2646_);
lean_dec_ref(v___y_2645_);
lean_dec(v_oleanFileName_x3f_2438_);
lean_dec(v_mainModuleName_2436_);
v_a_2659_ = lean_ctor_get(v___x_2658_, 0);
v_isSharedCheck_2666_ = !lean_is_exclusive(v___x_2658_);
if (v_isSharedCheck_2666_ == 0)
{
v___x_2661_ = v___x_2658_;
v_isShared_2662_ = v_isSharedCheck_2666_;
goto v_resetjp_2660_;
}
else
{
lean_inc(v_a_2659_);
lean_dec(v___x_2658_);
v___x_2661_ = lean_box(0);
v_isShared_2662_ = v_isSharedCheck_2666_;
goto v_resetjp_2660_;
}
v_resetjp_2660_:
{
lean_object* v___x_2664_; 
if (v_isShared_2662_ == 0)
{
v___x_2664_ = v___x_2661_;
goto v_reusejp_2663_;
}
else
{
lean_object* v_reuseFailAlloc_2665_; 
v_reuseFailAlloc_2665_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2665_, 0, v_a_2659_);
v___x_2664_ = v_reuseFailAlloc_2665_;
goto v_reusejp_2663_;
}
v_reusejp_2663_:
{
return v___x_2664_;
}
}
}
}
else
{
lean_dec_ref(v___y_2642_);
lean_dec(v_incrHeaderSaveFileName_x3f_2447_);
lean_inc_ref(v___y_2645_);
v___y_2618_ = v___y_2643_;
v___y_2619_ = v___y_2644_;
v___y_2620_ = v___y_2645_;
v___y_2621_ = v___y_2646_;
v___y_2622_ = v___y_2647_;
v___y_2623_ = v___y_2648_;
v___y_2624_ = v___y_2650_;
v___y_2625_ = v___y_2649_;
v___y_2626_ = v___y_2651_;
v___y_2627_ = v___y_2652_;
v___y_2628_ = v___y_2645_;
v___y_2629_ = v___y_2655_;
v___y_2630_ = v___y_2654_;
v___y_2631_ = v___y_2653_;
goto v___jp_2617_;
}
}
v___jp_2667_:
{
size_t v_sz_2680_; size_t v___x_2681_; lean_object* v___x_2682_; 
v_sz_2680_ = lean_array_size(v___y_2679_);
v___x_2681_ = ((size_t)0ULL);
v___x_2682_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_Elab_runFrontend_spec__3(v___y_2679_, v_sz_2680_, v___x_2681_, v___y_2676_);
lean_dec_ref(v___y_2679_);
if (lean_obj_tag(v___x_2682_) == 0)
{
lean_object* v_a_2683_; lean_object* v___x_2684_; lean_object* v___f_2685_; 
v_a_2683_ = lean_ctor_get(v___x_2682_, 0);
lean_inc_n(v_a_2683_, 2);
lean_dec_ref_known(v___x_2682_, 1);
v___x_2684_ = lean_box(v___y_2669_);
v___f_2685_ = lean_alloc_closure((void*)(l_Lean_Elab_runFrontend___lam__2___boxed), 5, 2);
lean_closure_set(v___f_2685_, 0, v_a_2683_);
lean_closure_set(v___f_2685_, 1, v___x_2684_);
if (lean_obj_tag(v_incrSaveFileName_x3f_2445_) == 1)
{
lean_object* v_val_2686_; lean_object* v___x_2687_; lean_object* v___x_2688_; 
v_val_2686_ = lean_ctor_get(v_incrSaveFileName_x3f_2445_, 0);
lean_inc(v_val_2686_);
lean_dec_ref_known(v_incrSaveFileName_x3f_2445_, 1);
v___x_2687_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_resolveCancelTokensForSave(v___y_2674_);
lean_inc_ref(v___y_2677_);
v___x_2688_ = l_Lean_Elab_runFrontend___lam__2(v_a_2683_, v___y_2669_, v_val_2686_, v___y_2677_);
if (lean_obj_tag(v___x_2688_) == 0)
{
lean_dec_ref_known(v___x_2688_, 1);
lean_inc_ref(v___y_2670_);
v___y_2642_ = v___f_2685_;
v___y_2643_ = v___y_2668_;
v___y_2644_ = v___y_2669_;
v___y_2645_ = v_a_2683_;
v___y_2646_ = v___y_2670_;
v___y_2647_ = v___y_2671_;
v___y_2648_ = v___y_2672_;
v___y_2649_ = v___y_2674_;
v___y_2650_ = v___y_2673_;
v___y_2651_ = v___y_2675_;
v___y_2652_ = v___y_2677_;
v___y_2653_ = v___x_2681_;
v___y_2654_ = v___y_2670_;
v___y_2655_ = v___y_2678_;
goto v___jp_2641_;
}
else
{
lean_object* v_a_2689_; lean_object* v___x_2691_; uint8_t v_isShared_2692_; uint8_t v_isSharedCheck_2696_; 
lean_dec_ref(v___f_2685_);
lean_dec(v_a_2683_);
lean_dec_ref(v___y_2678_);
lean_dec_ref(v___y_2677_);
lean_dec_ref(v___y_2674_);
lean_dec(v___y_2672_);
lean_dec_ref(v___y_2671_);
lean_dec_ref(v___y_2670_);
lean_dec(v_incrHeaderSaveFileName_x3f_2447_);
lean_dec(v_oleanFileName_x3f_2438_);
lean_dec(v_mainModuleName_2436_);
v_a_2689_ = lean_ctor_get(v___x_2688_, 0);
v_isSharedCheck_2696_ = !lean_is_exclusive(v___x_2688_);
if (v_isSharedCheck_2696_ == 0)
{
v___x_2691_ = v___x_2688_;
v_isShared_2692_ = v_isSharedCheck_2696_;
goto v_resetjp_2690_;
}
else
{
lean_inc(v_a_2689_);
lean_dec(v___x_2688_);
v___x_2691_ = lean_box(0);
v_isShared_2692_ = v_isSharedCheck_2696_;
goto v_resetjp_2690_;
}
v_resetjp_2690_:
{
lean_object* v___x_2694_; 
if (v_isShared_2692_ == 0)
{
v___x_2694_ = v___x_2691_;
goto v_reusejp_2693_;
}
else
{
lean_object* v_reuseFailAlloc_2695_; 
v_reuseFailAlloc_2695_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2695_, 0, v_a_2689_);
v___x_2694_ = v_reuseFailAlloc_2695_;
goto v_reusejp_2693_;
}
v_reusejp_2693_:
{
return v___x_2694_;
}
}
}
}
else
{
lean_dec(v_incrSaveFileName_x3f_2445_);
lean_inc_ref(v___y_2670_);
v___y_2642_ = v___f_2685_;
v___y_2643_ = v___y_2668_;
v___y_2644_ = v___y_2669_;
v___y_2645_ = v_a_2683_;
v___y_2646_ = v___y_2670_;
v___y_2647_ = v___y_2671_;
v___y_2648_ = v___y_2672_;
v___y_2649_ = v___y_2674_;
v___y_2650_ = v___y_2673_;
v___y_2651_ = v___y_2675_;
v___y_2652_ = v___y_2677_;
v___y_2653_ = v___x_2681_;
v___y_2654_ = v___y_2670_;
v___y_2655_ = v___y_2678_;
goto v___jp_2641_;
}
}
else
{
lean_object* v_a_2697_; lean_object* v___x_2699_; uint8_t v_isShared_2700_; uint8_t v_isSharedCheck_2704_; 
lean_dec_ref(v___y_2678_);
lean_dec_ref(v___y_2677_);
lean_dec_ref(v___y_2674_);
lean_dec(v___y_2672_);
lean_dec_ref(v___y_2671_);
lean_dec_ref(v___y_2670_);
lean_dec(v_incrHeaderSaveFileName_x3f_2447_);
lean_dec(v_incrSaveFileName_x3f_2445_);
lean_dec(v_oleanFileName_x3f_2438_);
lean_dec(v_mainModuleName_2436_);
v_a_2697_ = lean_ctor_get(v___x_2682_, 0);
v_isSharedCheck_2704_ = !lean_is_exclusive(v___x_2682_);
if (v_isSharedCheck_2704_ == 0)
{
v___x_2699_ = v___x_2682_;
v_isShared_2700_ = v_isSharedCheck_2704_;
goto v_resetjp_2698_;
}
else
{
lean_inc(v_a_2697_);
lean_dec(v___x_2682_);
v___x_2699_ = lean_box(0);
v_isShared_2700_ = v_isSharedCheck_2704_;
goto v_resetjp_2698_;
}
v_resetjp_2698_:
{
lean_object* v___x_2702_; 
if (v_isShared_2700_ == 0)
{
v___x_2702_ = v___x_2699_;
goto v_reusejp_2701_;
}
else
{
lean_object* v_reuseFailAlloc_2703_; 
v_reuseFailAlloc_2703_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2703_, 0, v_a_2697_);
v___x_2702_ = v_reuseFailAlloc_2703_;
goto v_reusejp_2701_;
}
v_reusejp_2701_:
{
return v___x_2702_;
}
}
}
}
v___jp_2705_:
{
lean_object* v___x_2714_; 
lean_inc_ref(v___y_2709_);
v___x_2714_ = l_Lean_Language_SnapshotTree_runAndReport(v___y_2709_, v___y_2707_, v_jsonOutput_2440_, v___y_2713_);
lean_dec(v___y_2713_);
if (lean_obj_tag(v___x_2714_) == 0)
{
lean_object* v_a_2715_; lean_object* v___x_2717_; uint8_t v_isShared_2718_; uint8_t v_isSharedCheck_2736_; 
v_a_2715_ = lean_ctor_get(v___x_2714_, 0);
v_isSharedCheck_2736_ = !lean_is_exclusive(v___x_2714_);
if (v_isSharedCheck_2736_ == 0)
{
v___x_2717_ = v___x_2714_;
v_isShared_2718_ = v_isSharedCheck_2736_;
goto v_resetjp_2716_;
}
else
{
lean_inc(v_a_2715_);
lean_dec(v___x_2714_);
v___x_2717_ = lean_box(0);
v_isShared_2718_ = v_isSharedCheck_2736_;
goto v_resetjp_2716_;
}
v_resetjp_2716_:
{
lean_object* v___x_2719_; 
lean_inc_ref(v___y_2711_);
v___x_2719_ = l_Lean_Language_Lean_waitForFinalCmdState_x3f(v___y_2711_);
if (lean_obj_tag(v___x_2719_) == 1)
{
lean_object* v_val_2720_; lean_object* v_env_2721_; lean_object* v_scopes_2722_; lean_object* v___x_2723_; lean_object* v_opts_2724_; lean_object* v___x_2725_; lean_object* v___x_2726_; 
lean_del_object(v___x_2717_);
v_val_2720_ = lean_ctor_get(v___x_2719_, 0);
lean_inc(v_val_2720_);
lean_dec_ref_known(v___x_2719_, 1);
v_env_2721_ = lean_ctor_get(v_val_2720_, 0);
lean_inc_ref(v_env_2721_);
v_scopes_2722_ = lean_ctor_get(v_val_2720_, 2);
lean_inc(v_scopes_2722_);
lean_dec(v_val_2720_);
lean_inc(v___y_2708_);
v___x_2723_ = l_List_get_x21Internal___redArg(v___x_2457_, v_scopes_2722_, v___y_2708_);
lean_dec(v_scopes_2722_);
v_opts_2724_ = lean_ctor_get(v___x_2723_, 1);
lean_inc_ref(v_opts_2724_);
lean_dec(v___x_2723_);
v___x_2725_ = lean_mk_empty_array_with_capacity(v___y_2708_);
lean_inc_ref(v___x_2725_);
lean_inc_ref(v___y_2711_);
v___x_2726_ = l_Lean_Language_Lean_foldCmdSnaps_x3f___redArg(v___y_2711_, v___x_2725_, v___f_2455_);
if (lean_obj_tag(v___x_2726_) == 0)
{
uint8_t v___x_2727_; uint8_t v___x_2728_; 
v___x_2727_ = lean_unbox(v_a_2715_);
v___x_2728_ = lean_unbox(v_a_2715_);
lean_dec(v_a_2715_);
v___y_2668_ = v___x_2727_;
v___y_2669_ = v___y_2706_;
v___y_2670_ = v_opts_2724_;
v___y_2671_ = v___y_2707_;
v___y_2672_ = v___y_2708_;
v___y_2673_ = v___x_2728_;
v___y_2674_ = v___y_2709_;
v___y_2675_ = v___y_2710_;
v___y_2676_ = v_env_2721_;
v___y_2677_ = v___y_2711_;
v___y_2678_ = v___y_2712_;
v___y_2679_ = v___x_2725_;
goto v___jp_2667_;
}
else
{
lean_object* v_val_2729_; uint8_t v___x_2730_; uint8_t v___x_2731_; 
lean_dec_ref(v___x_2725_);
v_val_2729_ = lean_ctor_get(v___x_2726_, 0);
lean_inc(v_val_2729_);
lean_dec_ref_known(v___x_2726_, 1);
v___x_2730_ = lean_unbox(v_a_2715_);
v___x_2731_ = lean_unbox(v_a_2715_);
lean_dec(v_a_2715_);
v___y_2668_ = v___x_2730_;
v___y_2669_ = v___y_2706_;
v___y_2670_ = v_opts_2724_;
v___y_2671_ = v___y_2707_;
v___y_2672_ = v___y_2708_;
v___y_2673_ = v___x_2731_;
v___y_2674_ = v___y_2709_;
v___y_2675_ = v___y_2710_;
v___y_2676_ = v_env_2721_;
v___y_2677_ = v___y_2711_;
v___y_2678_ = v___y_2712_;
v___y_2679_ = v_val_2729_;
goto v___jp_2667_;
}
}
else
{
lean_object* v___x_2732_; lean_object* v___x_2734_; 
lean_dec(v___x_2719_);
lean_dec(v_a_2715_);
lean_dec_ref(v___y_2712_);
lean_dec_ref(v___y_2711_);
lean_dec_ref(v___y_2709_);
lean_dec(v___y_2708_);
lean_dec_ref(v___y_2707_);
lean_dec(v_incrHeaderSaveFileName_x3f_2447_);
lean_dec(v_incrSaveFileName_x3f_2445_);
lean_dec(v_oleanFileName_x3f_2438_);
lean_dec(v_mainModuleName_2436_);
v___x_2732_ = lean_box(0);
if (v_isShared_2718_ == 0)
{
lean_ctor_set(v___x_2717_, 0, v___x_2732_);
v___x_2734_ = v___x_2717_;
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
}
}
else
{
lean_object* v_a_2737_; lean_object* v___x_2739_; uint8_t v_isShared_2740_; uint8_t v_isSharedCheck_2744_; 
lean_dec_ref(v___y_2712_);
lean_dec_ref(v___y_2711_);
lean_dec_ref(v___y_2709_);
lean_dec(v___y_2708_);
lean_dec_ref(v___y_2707_);
lean_dec(v_incrHeaderSaveFileName_x3f_2447_);
lean_dec(v_incrSaveFileName_x3f_2445_);
lean_dec(v_oleanFileName_x3f_2438_);
lean_dec(v_mainModuleName_2436_);
v_a_2737_ = lean_ctor_get(v___x_2714_, 0);
v_isSharedCheck_2744_ = !lean_is_exclusive(v___x_2714_);
if (v_isSharedCheck_2744_ == 0)
{
v___x_2739_ = v___x_2714_;
v_isShared_2740_ = v_isSharedCheck_2744_;
goto v_resetjp_2738_;
}
else
{
lean_inc(v_a_2737_);
lean_dec(v___x_2714_);
v___x_2739_ = lean_box(0);
v_isShared_2740_ = v_isSharedCheck_2744_;
goto v_resetjp_2738_;
}
v_resetjp_2738_:
{
lean_object* v___x_2742_; 
if (v_isShared_2740_ == 0)
{
v___x_2742_ = v___x_2739_;
goto v_reusejp_2741_;
}
else
{
lean_object* v_reuseFailAlloc_2743_; 
v_reuseFailAlloc_2743_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2743_, 0, v_a_2737_);
v___x_2742_ = v_reuseFailAlloc_2743_;
goto v_reusejp_2741_;
}
v_reusejp_2741_:
{
return v___x_2742_;
}
}
}
}
v___jp_2745_:
{
lean_object* v___x_2752_; lean_object* v___x_2753_; lean_object* v___x_2754_; lean_object* v___x_2755_; lean_object* v___x_2756_; uint8_t v___x_2757_; 
v___x_2752_ = l_Lean_Language_Lean_process(v___y_2749_, v_a_2751_, v___y_2750_);
lean_inc_ref(v___x_2752_);
v___x_2753_ = l_Lean_Language_toSnapshotTree___at___00Lean_Elab_runFrontend_spec__2(v___x_2752_);
v___x_2754_ = lean_box(1);
v___x_2755_ = lean_unsigned_to_nat(0u);
v___x_2756_ = lean_array_get_size(v_errorOnKinds_2441_);
v___x_2757_ = lean_nat_dec_lt(v___x_2755_, v___x_2756_);
if (v___x_2757_ == 0)
{
v___y_2706_ = v___y_2746_;
v___y_2707_ = v___y_2747_;
v___y_2708_ = v___x_2755_;
v___y_2709_ = v___x_2753_;
v___y_2710_ = v___y_2748_;
v___y_2711_ = v___x_2752_;
v___y_2712_ = v___y_2750_;
v___y_2713_ = v___x_2754_;
goto v___jp_2705_;
}
else
{
size_t v___x_2758_; size_t v___x_2759_; lean_object* v___x_2760_; 
v___x_2758_ = ((size_t)0ULL);
v___x_2759_ = lean_usize_of_nat(v___x_2756_);
v___x_2760_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_Elab_runFrontend_spec__9(v_errorOnKinds_2441_, v___x_2758_, v___x_2759_, v___x_2754_);
v___y_2706_ = v___y_2746_;
v___y_2707_ = v___y_2747_;
v___y_2708_ = v___x_2755_;
v___y_2709_ = v___x_2753_;
v___y_2710_ = v___y_2748_;
v___y_2711_ = v___x_2752_;
v___y_2712_ = v___y_2750_;
v___y_2713_ = v___x_2760_;
goto v___jp_2705_;
}
}
v___jp_2761_:
{
lean_object* v___x_2768_; 
v___x_2768_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2768_, 0, v_a_2767_);
v___y_2746_ = v___y_2762_;
v___y_2747_ = v___y_2763_;
v___y_2748_ = v___y_2764_;
v___y_2749_ = v___y_2765_;
v___y_2750_ = v___y_2766_;
v_a_2751_ = v___x_2768_;
goto v___jp_2745_;
}
v___jp_2769_:
{
lean_object* v___x_2774_; lean_object* v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v___x_2778_; lean_object* v___f_2779_; 
lean_inc_ref(v___y_2771_);
v___x_2774_ = l_Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0(v_opts_2434_, v___y_2771_, v___y_2773_);
v___x_2775_ = l_Lean_Elab_async;
v___x_2776_ = l_Lean_Option_setIfNotSet___at___00Lean_Elab_runFrontend_spec__0(v___x_2774_, v___x_2775_, v___y_2770_);
v___x_2777_ = lean_box_uint32(v_trustLevel_2437_);
v___x_2778_ = lean_box(v___y_2770_);
lean_inc(v_mainModuleName_2436_);
lean_inc_ref(v___x_2776_);
v___f_2779_ = lean_alloc_closure((void*)(l_Lean_Elab_runFrontend___lam__4___boxed), 10, 7);
lean_closure_set(v___f_2779_, 0, v_setup_x3f_2444_);
lean_closure_set(v___f_2779_, 1, v___f_2456_);
lean_closure_set(v___f_2779_, 2, v___x_2776_);
lean_closure_set(v___f_2779_, 3, v_plugins_2442_);
lean_closure_set(v___f_2779_, 4, v___x_2777_);
lean_closure_set(v___f_2779_, 5, v___x_2778_);
lean_closure_set(v___f_2779_, 6, v_mainModuleName_2436_);
if (lean_obj_tag(v_incrLoadFileName_x3f_2446_) == 0)
{
lean_object* v___x_2780_; 
v___x_2780_ = lean_box(0);
v___y_2746_ = v___y_2770_;
v___y_2747_ = v___x_2776_;
v___y_2748_ = v___y_2770_;
v___y_2749_ = v___f_2779_;
v___y_2750_ = v___y_2772_;
v_a_2751_ = v___x_2780_;
goto v___jp_2745_;
}
else
{
lean_object* v_val_2781_; lean_object* v___x_2782_; 
v_val_2781_ = lean_ctor_get(v_incrLoadFileName_x3f_2446_, 0);
lean_inc(v_val_2781_);
lean_dec_ref_known(v_incrLoadFileName_x3f_2446_, 1);
v___x_2782_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_loadIncrSnapshot(v_val_2781_);
if (lean_obj_tag(v___x_2782_) == 0)
{
lean_object* v_a_2783_; lean_object* v_snap_2784_; lean_object* v_initModIdxs_2785_; lean_object* v___x_2786_; lean_object* v___x_2787_; lean_object* v___x_2788_; 
v_a_2783_ = lean_ctor_get(v___x_2782_, 0);
lean_inc(v_a_2783_);
lean_dec_ref_known(v___x_2782_, 1);
v_snap_2784_ = lean_ctor_get(v_a_2783_, 0);
lean_inc_ref(v_snap_2784_);
v_initModIdxs_2785_ = lean_ctor_get(v_a_2783_, 1);
lean_inc_ref(v_initModIdxs_2785_);
lean_dec(v_a_2783_);
lean_inc(v_mainModuleName_2436_);
v___x_2786_ = l___private_Lean_Elab_Frontend_0__Lean_Elab_setMainModule(v_snap_2784_, v_mainModuleName_2436_);
lean_inc_ref(v___x_2786_);
v___x_2787_ = l_Lean_Language_Lean_HeaderParsedSnapshot_processedResult(v___x_2786_);
v___x_2788_ = l_Lean_Language_SnapshotTask_get___redArg(v___x_2787_);
if (lean_obj_tag(v___x_2788_) == 1)
{
lean_object* v_val_2789_; lean_object* v___f_2790_; lean_object* v___x_2791_; 
v_val_2789_ = lean_ctor_get(v___x_2788_, 0);
lean_inc(v_val_2789_);
lean_dec_ref_known(v___x_2788_, 1);
lean_inc_ref(v___x_2776_);
v___f_2790_ = lean_alloc_closure((void*)(l_Lean_Elab_runFrontend___lam__5___boxed), 4, 3);
lean_closure_set(v___f_2790_, 0, v_val_2789_);
lean_closure_set(v___f_2790_, 1, v_initModIdxs_2785_);
lean_closure_set(v___f_2790_, 2, v___x_2776_);
v___x_2791_ = l_Lean_withImporting___redArg(v___f_2790_);
if (lean_obj_tag(v___x_2791_) == 0)
{
lean_object* v___x_2792_; 
lean_dec_ref_known(v___x_2791_, 1);
v___x_2792_ = lean_enable_initializer_execution();
v___y_2762_ = v___y_2770_;
v___y_2763_ = v___x_2776_;
v___y_2764_ = v___y_2770_;
v___y_2765_ = v___f_2779_;
v___y_2766_ = v___y_2772_;
v_a_2767_ = v___x_2786_;
goto v___jp_2761_;
}
else
{
lean_object* v_a_2793_; lean_object* v___x_2795_; uint8_t v_isShared_2796_; uint8_t v_isSharedCheck_2800_; 
lean_dec_ref(v___x_2786_);
lean_dec_ref(v___f_2779_);
lean_dec_ref(v___x_2776_);
lean_dec_ref(v___y_2772_);
lean_dec(v_incrHeaderSaveFileName_x3f_2447_);
lean_dec(v_incrSaveFileName_x3f_2445_);
lean_dec(v_oleanFileName_x3f_2438_);
lean_dec(v_mainModuleName_2436_);
v_a_2793_ = lean_ctor_get(v___x_2791_, 0);
v_isSharedCheck_2800_ = !lean_is_exclusive(v___x_2791_);
if (v_isSharedCheck_2800_ == 0)
{
v___x_2795_ = v___x_2791_;
v_isShared_2796_ = v_isSharedCheck_2800_;
goto v_resetjp_2794_;
}
else
{
lean_inc(v_a_2793_);
lean_dec(v___x_2791_);
v___x_2795_ = lean_box(0);
v_isShared_2796_ = v_isSharedCheck_2800_;
goto v_resetjp_2794_;
}
v_resetjp_2794_:
{
lean_object* v___x_2798_; 
if (v_isShared_2796_ == 0)
{
v___x_2798_ = v___x_2795_;
goto v_reusejp_2797_;
}
else
{
lean_object* v_reuseFailAlloc_2799_; 
v_reuseFailAlloc_2799_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2799_, 0, v_a_2793_);
v___x_2798_ = v_reuseFailAlloc_2799_;
goto v_reusejp_2797_;
}
v_reusejp_2797_:
{
return v___x_2798_;
}
}
}
}
else
{
lean_dec(v___x_2788_);
lean_dec_ref(v_initModIdxs_2785_);
v___y_2762_ = v___y_2770_;
v___y_2763_ = v___x_2776_;
v___y_2764_ = v___y_2770_;
v___y_2765_ = v___f_2779_;
v___y_2766_ = v___y_2772_;
v_a_2767_ = v___x_2786_;
goto v___jp_2761_;
}
}
else
{
lean_object* v_a_2801_; lean_object* v___x_2803_; uint8_t v_isShared_2804_; uint8_t v_isSharedCheck_2808_; 
lean_dec_ref(v___f_2779_);
lean_dec_ref(v___x_2776_);
lean_dec_ref(v___y_2772_);
lean_dec(v_incrHeaderSaveFileName_x3f_2447_);
lean_dec(v_incrSaveFileName_x3f_2445_);
lean_dec(v_oleanFileName_x3f_2438_);
lean_dec(v_mainModuleName_2436_);
v_a_2801_ = lean_ctor_get(v___x_2782_, 0);
v_isSharedCheck_2808_ = !lean_is_exclusive(v___x_2782_);
if (v_isSharedCheck_2808_ == 0)
{
v___x_2803_ = v___x_2782_;
v_isShared_2804_ = v_isSharedCheck_2808_;
goto v_resetjp_2802_;
}
else
{
lean_inc(v_a_2801_);
lean_dec(v___x_2782_);
v___x_2803_ = lean_box(0);
v_isShared_2804_ = v_isSharedCheck_2808_;
goto v_resetjp_2802_;
}
v_resetjp_2802_:
{
lean_object* v___x_2806_; 
if (v_isShared_2804_ == 0)
{
v___x_2806_ = v___x_2803_;
goto v_reusejp_2805_;
}
else
{
lean_object* v_reuseFailAlloc_2807_; 
v_reuseFailAlloc_2807_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2807_, 0, v_a_2801_);
v___x_2806_ = v_reuseFailAlloc_2807_;
goto v_reusejp_2805_;
}
v_reusejp_2805_:
{
return v___x_2806_;
}
}
}
}
}
v___jp_2809_:
{
uint8_t v___x_2810_; lean_object* v___x_2811_; lean_object* v___x_2812_; lean_object* v___x_2813_; 
v___x_2810_ = 1;
v___x_2811_ = lean_string_utf8_byte_size(v_input_2433_);
v___x_2812_ = l_Lean_Parser_mkInputContext___redArg(v_input_2433_, v_fileName_2435_, v___x_2810_, v___x_2811_);
v___x_2813_ = l_Lean_internal_cmdlineSnapshots;
if (lean_obj_tag(v_incrSaveFileName_x3f_2445_) == 0)
{
v___y_2770_ = v___x_2810_;
v___y_2771_ = v___x_2813_;
v___y_2772_ = v___x_2812_;
v___y_2773_ = v___x_2810_;
goto v___jp_2769_;
}
else
{
uint8_t v___x_2814_; 
v___x_2814_ = 0;
v___y_2770_ = v___x_2810_;
v___y_2771_ = v___x_2813_;
v___y_2772_ = v___x_2812_;
v___y_2773_ = v___x_2814_;
goto v___jp_2769_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Elab_runFrontend___boxed(lean_object* v_input_2820_, lean_object* v_opts_2821_, lean_object* v_fileName_2822_, lean_object* v_mainModuleName_2823_, lean_object* v_trustLevel_2824_, lean_object* v_oleanFileName_x3f_2825_, lean_object* v_ileanFileName_x3f_2826_, lean_object* v_jsonOutput_2827_, lean_object* v_errorOnKinds_2828_, lean_object* v_plugins_2829_, lean_object* v_printStats_2830_, lean_object* v_setup_x3f_2831_, lean_object* v_incrSaveFileName_x3f_2832_, lean_object* v_incrLoadFileName_x3f_2833_, lean_object* v_incrHeaderSaveFileName_x3f_2834_, lean_object* v_a_2835_){
_start:
{
uint32_t v_trustLevel_boxed_2836_; uint8_t v_jsonOutput_boxed_2837_; uint8_t v_printStats_boxed_2838_; lean_object* v_res_2839_; 
v_trustLevel_boxed_2836_ = lean_unbox_uint32(v_trustLevel_2824_);
lean_dec(v_trustLevel_2824_);
v_jsonOutput_boxed_2837_ = lean_unbox(v_jsonOutput_2827_);
v_printStats_boxed_2838_ = lean_unbox(v_printStats_2830_);
v_res_2839_ = l_Lean_Elab_runFrontend(v_input_2820_, v_opts_2821_, v_fileName_2822_, v_mainModuleName_2823_, v_trustLevel_boxed_2836_, v_oleanFileName_x3f_2825_, v_ileanFileName_x3f_2826_, v_jsonOutput_boxed_2837_, v_errorOnKinds_2828_, v_plugins_2829_, v_printStats_boxed_2838_, v_setup_x3f_2831_, v_incrSaveFileName_x3f_2832_, v_incrLoadFileName_x3f_2833_, v_incrHeaderSaveFileName_x3f_2834_);
lean_dec_ref(v_errorOnKinds_2828_);
lean_dec(v_ileanFileName_x3f_2826_);
return v_res_2839_;
}
}
lean_object* runtime_initialize_Init_System_Platform(uint8_t builtin);
lean_object* runtime_initialize_Lean_Language_Lean(uint8_t builtin);
lean_object* runtime_initialize_Lean_Server_References(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_Profiler(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_Options(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_InitAttr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Linter_PersistentLintLog(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ProfilerServer(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_Elab_Frontend(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Language_Lean(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Server_References(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_Profiler(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_Options(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_InitAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Linter_PersistentLintLog(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ProfilerServer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_Elab_Frontend(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init_System_Platform(uint8_t builtin);
lean_object* initialize_Lean_Language_Lean(uint8_t builtin);
lean_object* initialize_Lean_Server_References(uint8_t builtin);
lean_object* initialize_Lean_Util_Profiler(uint8_t builtin);
lean_object* initialize_Lean_Compiler_Options(uint8_t builtin);
lean_object* initialize_Lean_Compiler_InitAttr(uint8_t builtin);
lean_object* initialize_Lean_Linter_PersistentLintLog(uint8_t builtin);
lean_object* initialize_Lean_Util_ProfilerServer(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_Elab_Frontend(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Language_Lean(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Server_References(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_Profiler(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_Options(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_InitAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Linter_PersistentLintLog(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ProfilerServer(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Frontend(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_Elab_Frontend(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_Elab_Frontend(builtin);
}
#ifdef __cplusplus
}
#endif
