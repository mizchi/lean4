// Lean compiler output
// Module: LeanIR
// Imports: public import Init public meta import Init import Lean.CoreM import Lean.Util.ForEachExpr import all Lean.Util.Path import all Lean.Environment import Lean.Compiler.Options import Lean.Compiler.IR.CompilerM import Lean.Compiler.ModPkgExt import all Lean.Compiler.CSimpAttr import Lean.Compiler.LCNF.EmitC import Lean.Language.Lean import Lean.Compiler.LCNF.PhaseExt import Lean.Compiler.LCNF.Main import Lean.Meta.ExprDefEq import Lean.Meta.LevelDefEq import Lean.Meta.Match.MatchEqs import Lean.Elab.PreDefinition.Structural.Eqns import Lean.Parser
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
typedef struct lean_struct_o_o_o_u8_u8_u8_o_o { lean_object* f0; lean_object* f1; lean_object* f2; uint8_t f3; uint8_t f4; uint8_t f5; lean_object* f6; lean_object* f7; } lean_struct_o_o_o_u8_u8_u8_o_o;
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* l_Lean_Message_toString(lean_object*, uint8_t);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stderr();
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t l_String_instHashableRaw_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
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
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
uint8_t l_Lean_instOrdOLeanLevel_ord(uint8_t, uint8_t);
lean_object* lean_st_ref_get(lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
lean_object* l_Lean_Compiler_LCNF_resumeCompilation(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_trace_profiler_output;
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_trace_profiler_serve;
uint8_t l_Lean_Option_get___at___00Lean_logAt___at___00Lean_logWarningAt___at___00Lean_Linter_logLint___at___00__private_Lean_Compiler_CSimpAttr_0__Lean_Compiler_CSimp_lintComputable_spec__2_spec__3_spec__4_spec__5(lean_object*, lean_object*);
uint8_t l_Lean_PersistentArray_isEmpty___redArg(lean_object*);
double lean_float_of_nat(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
extern lean_object* l_Lean_MessageData_nil;
lean_struct_o_o_o_u8_u8_u8_o_o l_Lean_Elab_mkMessageCore___unboxed(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_MessageLog_add(lean_object*, lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
uint8_t l_Lean_MessageData_hasTag(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
lean_object* l_String_Slice_toName(lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract_fast(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_getOptionDecls();
lean_object* l_Lean_Language_Lean_setOption(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_append(lean_object*, lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_Lean_logAt___at___00Lean_logWarningAt___at___00Lean_Linter_logLint___at___00__private_Lean_Compiler_CSimpAttr_0__Lean_Compiler_CSimp_lintComputable_spec__2_spec__3_spec__4(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_ir_export_entries(lean_object*);
lean_object* l_Lean_mkModuleData(lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* lean_get_ir_extra_const_names(lean_object*, uint8_t, uint8_t);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* lean_io_get_num_heartbeats();
lean_object* lean_st_mk_ref(lean_object*);
extern lean_object* l_Lean_maxRecDepth;
lean_object* l_Lean_Compiler_LCNF_emitC(lean_object*, lean_object*, lean_object*);
lean_object* lean_string_to_utf8(lean_object*);
lean_object* lean_io_prim_handle_write(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_toString(lean_object*);
lean_object* l_Lean_InternalExceptionId_getName(lean_object*);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Nat_reprFast(lean_object*);
extern lean_object* l_Lean_inheritedTraceOptions;
lean_object* l_Lean_Kernel_enableDiag(lean_object*, uint8_t);
uint8_t l_Lean_Kernel_isDiagnosticsEnabled(lean_object*);
uint16_t lean_uint16_land(uint16_t, uint16_t);
uint8_t lean_uint16_dec_eq(uint16_t, uint16_t);
extern lean_object* l_Lean_firstFrontendMacroScope;
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_IO_println___at___00Lean_Environment_displayStats_spec__1(lean_object*);
lean_object* l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg();
extern lean_object* l_Lean_instInhabitedClassState_default;
extern lean_object* l_Lean_Meta_Match_Extension_instInhabitedState;
lean_object* l_Lean_PersistentHashMap_instInhabited___redArg();
lean_object* l_Lean_instInhabitedPersistentEnvExtensionState___redArg(lean_object*);
lean_object* l_Array_instInhabited___redArg();
lean_object* l_Lean_ModuleSetup_load(lean_object*);
lean_object* l_Lean_LeanOptions_toOptions(lean_object*);
extern lean_object* l_Lean_Compiler_compiler_inLeanIR;
lean_object* l_Lean_Option_set___at___00Lean_Environment_realizeConst_spec__0(lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_maxHeartbeats;
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
uint8_t l_Lean_MessageLog_hasErrors(lean_object*);
lean_object* l_System_FilePath_addExtension(lean_object*, lean_object*);
lean_object* l_Lean_Environment_mainModule(lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lean_saveModuleDataParts(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* l_Lean_Core_getMaxHeartbeats(lean_object*);
uint16_t l_Lean_OptionFlags_ofOptions(lean_object*);
lean_object* l_Lean_profileitIOUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_display_cumulative_profiling_times();
lean_object* l_Lean_Environment_displayStats(lean_object*);
lean_object* l_Lean_Core_getAndEmptyMessageLog___redArg(lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
lean_object* l_Lean_Exception_toMessageData(lean_object*);
extern lean_object* l_instInhabitedError;
lean_object* l_instInhabitedEIO___aux__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* l_Lean_SimplePersistentEnvExtension_setState___redArg(lean_object*, lean_object*, lean_object*);
lean_object* lean_init_search_path();
extern lean_object* l_Lean_Compiler_LCNF_postponedCompileDeclsExt;
lean_object* l_Lean_PersistentEnvExtension_getModuleEntries___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_instInhabitedFileMap_default;
extern lean_object* l_Lean_Options_empty;
extern lean_object* l_Lean_NameSet_empty;
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_IR_declMapExt;
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_IR_Decl_name(lean_object*);
uint8_t l_Lean_isExtern(lean_object*, lean_object*);
lean_object* l_Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00__private_Lean_Compiler_CSimpAttr_0__Lean_Compiler_CSimp_initFn_00___x40_Lean_Compiler_CSimpAttr_309491121____hygCtx___hyg_2__spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Compiler_LCNF_setDeclPublic(lean_object*, lean_object*);
extern lean_object* l_Lean_Compiler_LCNF_impureSigExt;
extern lean_object* l_Lean_Compiler_CSimp_ext;
extern lean_object* l_Lean_Meta_instanceExtension;
extern lean_object* l_Lean_classExtension;
extern lean_object* l_Lean_Meta_Match_Extension_extension;
lean_object* l_Lean_Environment_getModuleIdx_x3f(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedImportState_default;
lean_object* l_Lean_importModulesCore(lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, lean_object*);
uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00__private_Lean_Compiler_CSimpAttr_0__Lean_Compiler_CSimp_initFn_00___x40_Lean_Compiler_CSimpAttr_309491121____hygCtx___hyg_2__spec__0_spec__1_spec__3___redArg(lean_object*, lean_object*);
lean_object* l_Lean_finalizeImport(lean_object*, lean_object*, lean_object*, uint32_t, uint8_t, uint8_t, uint8_t, uint8_t, uint8_t);
lean_object* l_Lean_withImporting___boxed(lean_object*, lean_object*, lean_object*);
extern lean_object* l___private_Lean_Compiler_ModPkgExt_0__Lean_modPkgExt;
lean_object* l_Lean_Environment_setMainModule(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanIR_0__mkIRSigData(lean_object*);
LEAN_EXPORT lean_object* l___private_LeanIR_0__mkIRSigData___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_LeanIR_0__mkIRData_spec__1_spec__1(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_LeanIR_0__mkIRData_spec__1_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_LeanIR_0__mkIRData_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_LeanIR_0__mkIRData_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanIR_0__mkIRData_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanIR_0__mkIRData_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanIR_0__mkIRData_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanIR_0__mkIRData_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_LeanIR_0__mkIRData___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_LeanIR_0__mkIRData___closed__0 = (const lean_object*)&l___private_LeanIR_0__mkIRData___closed__0_value;
static const lean_array_object l___private_LeanIR_0__mkIRData___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_LeanIR_0__mkIRData___closed__1 = (const lean_object*)&l___private_LeanIR_0__mkIRData___closed__1_value;
LEAN_EXPORT lean_object* l___private_LeanIR_0__mkIRData(lean_object*);
LEAN_EXPORT lean_object* l___private_LeanIR_0__mkIRData___boxed(lean_object*, lean_object*);
static const lean_string_object l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-D"};
static const lean_object* l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0___redArg___closed__0 = (const lean_object*)&l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_LeanIR_0__setConfigOption___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "unknown option '"};
static const lean_object* l___private_LeanIR_0__setConfigOption___closed__0 = (const lean_object*)&l___private_LeanIR_0__setConfigOption___closed__0_value;
static const lean_string_object l___private_LeanIR_0__setConfigOption___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l___private_LeanIR_0__setConfigOption___closed__1 = (const lean_object*)&l___private_LeanIR_0__setConfigOption___closed__1_value;
static const lean_string_object l___private_LeanIR_0__setConfigOption___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 48, .m_capacity = 48, .m_length = 47, .m_data = "invalid -D parameter, argument must contain '='"};
static const lean_object* l___private_LeanIR_0__setConfigOption___closed__2 = (const lean_object*)&l___private_LeanIR_0__setConfigOption___closed__2_value;
static const lean_ctor_object l___private_LeanIR_0__setConfigOption___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 18}, .m_objs = {((lean_object*)&l___private_LeanIR_0__setConfigOption___closed__2_value)}};
static const lean_object* l___private_LeanIR_0__setConfigOption___closed__3 = (const lean_object*)&l___private_LeanIR_0__setConfigOption___closed__3_value;
static const lean_string_object l___private_LeanIR_0__setConfigOption___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "invalid trailing argument `"};
static const lean_object* l___private_LeanIR_0__setConfigOption___closed__4 = (const lean_object*)&l___private_LeanIR_0__setConfigOption___closed__4_value;
static const lean_string_object l___private_LeanIR_0__setConfigOption___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "`, expected argument of the form `-Dopt=val`"};
static const lean_object* l___private_LeanIR_0__setConfigOption___closed__5 = (const lean_object*)&l___private_LeanIR_0__setConfigOption___closed__5_value;
LEAN_EXPORT lean_object* l___private_LeanIR_0__setConfigOption(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanIR_0__setConfigOption___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_main___elam__0___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_main___elam__0___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_main___elam__0___redArg(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_main___elam__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_main___elam__0(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_main___elam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_panic___at___00main_spec__5___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_panic___at___00main_spec__5___closed__0;
LEAN_EXPORT lean_object* l_panic___at___00main_spec__5(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00main_spec__5___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00main_spec__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00main_spec__8___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_main___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_modify___at___00Std_DHashMap_Internal_Raw_u2080_Const_modify___at___00main_spec__4_spec__5(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_modify___at___00main_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_main___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_main___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_main___lam__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "internal exception "};
static const lean_object* l_main___lam__2___closed__0 = (const lean_object*)&l_main___lam__2___closed__0_value;
static const lean_string_object l_main___lam__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "internal exception #"};
static const lean_object* l_main___lam__2___closed__1 = (const lean_object*)&l_main___lam__2___closed__1_value;
static const lean_string_object l_main___lam__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " (unknown)"};
static const lean_object* l_main___lam__2___closed__2 = (const lean_object*)&l_main___lam__2___closed__2_value;
LEAN_EXPORT lean_object* l_main___lam__2(lean_object*, lean_object*, uint16_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_main___lam__2___boxed(lean_object**);
LEAN_EXPORT lean_object* l_main___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_main___lam__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__14(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00main_spec__6_spec__8(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00main_spec__6_spec__8___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00main_spec__6(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00main_spec__6___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__3_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__3_spec__3___closed__0 = (const lean_object*)&l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__3_spec__3___closed__0_value;
static const lean_ctor_object l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__3_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__3_spec__3___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__3_spec__3___closed__1 = (const lean_object*)&l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__3_spec__3___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__3_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00main_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__16(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "--stat"};
static const lean_object* l_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00main_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00main_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__18(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__17___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__17(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__15___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "_boxed"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__15___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__15___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__15(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__13_spec__26___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__13_spec__26___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__13_spec__26___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__13_spec__26(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__13_spec__26___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__13(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__12(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__11_spec__15___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__11_spec__15___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__11_spec__15___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__11_spec__15(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__11_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__11(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00main_spec__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00main_spec__7___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00main_spec__13_spec__29(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00main_spec__13_spec__29___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logError___at___00main_spec__13(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logError___at___00main_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20_spec__30___flat___redArg___usize(size_t, size_t, size_t, size_t, size_t, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20_spec__30___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20_spec__30___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20_spec__30___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__14(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__14___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16_spec__20___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16_spec__20___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__24___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23_spec__34_spec__43___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23_spec__34___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23_spec__34___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23_spec__34___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__22___flat___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__22___flat___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17___redArg(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27_spec__41___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27_spec__41___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27_spec__41___redArg___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27_spec__41___redArg(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27_spec__41___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26_spec__39_spec__48___redArg(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26_spec__39_spec__48___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26_spec__39(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26_spec__39___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26_spec__38(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26_spec__38___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18(uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__21(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__21___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__22(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__22___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "unsolvedGoals"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "synthPlaceholder"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "inductionWithNoAlts"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "_namedError"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__6_value;
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0(uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___closed__0;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg___closed__0;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg___boxed(lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addTraceAsMessages___at___00main_spec__9___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addTraceAsMessages___at___00main_spec__9___closed__0;
static lean_once_cell_t l_Lean_addTraceAsMessages___at___00main_spec__9___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addTraceAsMessages___at___00main_spec__9___closed__1;
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___at___00main_spec__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___at___00main_spec__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00main_spec__10(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00main_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25_spec__37_spec__50___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25_spec__37_spec__50___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25_spec__37(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25_spec__37___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25_spec__36(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25_spec__36___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__26_spec__39___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__26_spec__39___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__26(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__26___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00main_spec__11(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00main_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00main_spec__12(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00main_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_main___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 74, .m_capacity = 74, .m_length = 73, .m_data = "usage: leanir <setup.json> <output.ir> <output.c> [--stat] <-Dopt=val>..."};
static const lean_object* l_main___closed__0 = (const lean_object*)&l_main___closed__0_value;
static lean_once_cell_t l_main___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__1;
static lean_once_cell_t l_main___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__2;
static lean_once_cell_t l_main___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__3;
static lean_once_cell_t l_main___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__4;
static lean_once_cell_t l_main___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__5;
static lean_once_cell_t l_main___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__6;
static lean_once_cell_t l_main___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__7;
static const lean_ctor_object l_main___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_main___closed__8 = (const lean_object*)&l_main___closed__8_value;
static const lean_string_object l_main___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "sig"};
static const lean_object* l_main___closed__9 = (const lean_object*)&l_main___closed__9_value;
static const lean_string_object l_main___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ir"};
static const lean_object* l_main___closed__10 = (const lean_object*)&l_main___closed__10_value;
static const lean_ctor_object l_main___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_main___closed__10_value),LEAN_SCALAR_PTR_LITERAL(157, 0, 67, 166, 172, 92, 38, 85)}};
static const lean_object* l_main___closed__11 = (const lean_object*)&l_main___closed__11_value;
static const lean_string_object l_main___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "C code generation"};
static const lean_object* l_main___closed__12 = (const lean_object*)&l_main___closed__12_value;
static const lean_string_object l_main___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "failed to create '"};
static const lean_object* l_main___closed__13 = (const lean_object*)&l_main___closed__13_value;
static const lean_string_object l_main___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "LeanIR"};
static const lean_object* l_main___closed__14 = (const lean_object*)&l_main___closed__14_value;
static const lean_string_object l_main___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "main"};
static const lean_object* l_main___closed__15 = (const lean_object*)&l_main___closed__15_value;
static const lean_string_object l_main___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 34, .m_capacity = 34, .m_length = 33, .m_data = "unreachable code has been reached"};
static const lean_object* l_main___closed__16 = (const lean_object*)&l_main___closed__16_value;
static lean_once_cell_t l_main___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__17;
static const lean_string_object l_main___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "import"};
static const lean_object* l_main___closed__18 = (const lean_object*)&l_main___closed__18_value;
static lean_once_cell_t l_main___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__19;
static lean_once_cell_t l_main___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__20;
static const lean_string_object l_main___closed__21_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_uniq"};
static const lean_object* l_main___closed__21 = (const lean_object*)&l_main___closed__21_value;
static const lean_ctor_object l_main___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_main___closed__21_value),LEAN_SCALAR_PTR_LITERAL(237, 141, 162, 170, 202, 74, 55, 55)}};
static const lean_object* l_main___closed__22 = (const lean_object*)&l_main___closed__22_value;
static const lean_ctor_object l_main___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_main___closed__22_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l_main___closed__23 = (const lean_object*)&l_main___closed__23_value;
static lean_once_cell_t l_main___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__24;
static lean_once_cell_t l_main___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__25;
static lean_once_cell_t l_main___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__26;
static lean_once_cell_t l_main___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__27;
static const lean_array_object l_main___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_main___closed__28 = (const lean_object*)&l_main___closed__28_value;
static lean_once_cell_t l_main___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__29;
static lean_once_cell_t l_main___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__30;
static lean_once_cell_t l_main___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_main___closed__31;
static const lean_array_object l_main___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_main___closed__32 = (const lean_object*)&l_main___closed__32_value;
static const lean_string_object l_main___closed__33_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "module '"};
static const lean_object* l_main___closed__33 = (const lean_object*)&l_main___closed__33_value;
static const lean_string_object l_main___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "' not found"};
static const lean_object* l_main___closed__34 = (const lean_object*)&l_main___closed__34_value;
static lean_once_cell_t l_main___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_main___closed__35;
LEAN_EXPORT lean_object* l_main___boxed__const__1;
LEAN_EXPORT lean_object* l_main___boxed__const__2;
LEAN_EXPORT lean_object* _lean_main(lean_object*);
LEAN_EXPORT lean_object* l_main___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00main_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00main_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16_spec__20___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16_spec__20___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16_spec__20(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__22___flat(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__22___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__22(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__22___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__24(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20_spec__30___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20_spec__30___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20_spec__30(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20_spec__30___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__26_spec__39(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__26_spec__39___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23_spec__34(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27_spec__41(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27_spec__41___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25_spec__37_spec__50(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25_spec__37_spec__50___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23_spec__34_spec__43(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26_spec__39_spec__48(uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26_spec__39_spec__48___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_LeanIR_0__mkIRSigData(lean_object* v_env_1_){
_start:
{
uint8_t v___x_3_; lean_object* v___x_4_; lean_object* v___x_5_; 
v___x_3_ = 0;
v___x_4_ = lean_box(0);
lean_inc_ref(v_env_1_);
v___x_5_ = l_Lean_mkModuleData(v_env_1_, v___x_3_, v___x_4_);
if (lean_obj_tag(v___x_5_) == 0)
{
lean_object* v_a_6_; lean_object* v___x_8_; uint8_t v_isShared_9_; uint8_t v_isSharedCheck_30_; 
v_a_6_ = lean_ctor_get(v___x_5_, 0);
v_isSharedCheck_30_ = !lean_is_exclusive(v___x_5_);
if (v_isSharedCheck_30_ == 0)
{
v___x_8_ = v___x_5_;
v_isShared_9_ = v_isSharedCheck_30_;
goto v_resetjp_7_;
}
else
{
lean_inc(v_a_6_);
lean_dec(v___x_5_);
v___x_8_ = lean_box(0);
v_isShared_9_ = v_isSharedCheck_30_;
goto v_resetjp_7_;
}
v_resetjp_7_:
{
uint8_t v_isModule_10_; lean_object* v_imports_11_; lean_object* v_constNames_12_; lean_object* v_constants_13_; lean_object* v_entries_14_; lean_object* v___x_16_; uint8_t v_isShared_17_; uint8_t v_isSharedCheck_26_; 
v_isModule_10_ = lean_ctor_get_uint8(v_a_6_, sizeof(void*)*7);
v_imports_11_ = lean_ctor_get(v_a_6_, 0);
v_constNames_12_ = lean_ctor_get(v_a_6_, 1);
v_constants_13_ = lean_ctor_get(v_a_6_, 2);
v_entries_14_ = lean_ctor_get(v_a_6_, 4);
v_isSharedCheck_26_ = !lean_is_exclusive(v_a_6_);
if (v_isSharedCheck_26_ == 0)
{
lean_object* v_unused_27_; lean_object* v_unused_28_; lean_object* v_unused_29_; 
v_unused_27_ = lean_ctor_get(v_a_6_, 6);
lean_dec(v_unused_27_);
v_unused_28_ = lean_ctor_get(v_a_6_, 5);
lean_dec(v_unused_28_);
v_unused_29_ = lean_ctor_get(v_a_6_, 3);
lean_dec(v_unused_29_);
v___x_16_ = v_a_6_;
v_isShared_17_ = v_isSharedCheck_26_;
goto v_resetjp_15_;
}
else
{
lean_inc(v_entries_14_);
lean_inc(v_constants_13_);
lean_inc(v_constNames_12_);
lean_inc(v_imports_11_);
lean_dec(v_a_6_);
v___x_16_ = lean_box(0);
v_isShared_17_ = v_isSharedCheck_26_;
goto v_resetjp_15_;
}
v_resetjp_15_:
{
uint8_t v___x_18_; lean_object* v___x_19_; lean_object* v___x_21_; 
v___x_18_ = 0;
v___x_19_ = lean_get_ir_extra_const_names(v_env_1_, v___x_3_, v___x_18_);
if (v_isShared_17_ == 0)
{
lean_ctor_set(v___x_16_, 6, v___x_4_);
lean_ctor_set(v___x_16_, 5, v___x_4_);
lean_ctor_set(v___x_16_, 3, v___x_19_);
v___x_21_ = v___x_16_;
goto v_reusejp_20_;
}
else
{
lean_object* v_reuseFailAlloc_25_; 
v_reuseFailAlloc_25_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_25_, 0, v_imports_11_);
lean_ctor_set(v_reuseFailAlloc_25_, 1, v_constNames_12_);
lean_ctor_set(v_reuseFailAlloc_25_, 2, v_constants_13_);
lean_ctor_set(v_reuseFailAlloc_25_, 3, v___x_19_);
lean_ctor_set(v_reuseFailAlloc_25_, 4, v_entries_14_);
lean_ctor_set(v_reuseFailAlloc_25_, 5, v___x_4_);
lean_ctor_set(v_reuseFailAlloc_25_, 6, v___x_4_);
lean_ctor_set_uint8(v_reuseFailAlloc_25_, sizeof(void*)*7, v_isModule_10_);
v___x_21_ = v_reuseFailAlloc_25_;
goto v_reusejp_20_;
}
v_reusejp_20_:
{
lean_object* v___x_23_; 
if (v_isShared_9_ == 0)
{
lean_ctor_set(v___x_8_, 0, v___x_21_);
v___x_23_ = v___x_8_;
goto v_reusejp_22_;
}
else
{
lean_object* v_reuseFailAlloc_24_; 
v_reuseFailAlloc_24_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_24_, 0, v___x_21_);
v___x_23_ = v_reuseFailAlloc_24_;
goto v_reusejp_22_;
}
v_reusejp_22_:
{
return v___x_23_;
}
}
}
}
}
else
{
lean_dec_ref(v_env_1_);
return v___x_5_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanIR_0__mkIRSigData___boxed(lean_object* v_env_31_, lean_object* v_a_32_){
_start:
{
lean_object* v_res_33_; 
v_res_33_ = l___private_LeanIR_0__mkIRSigData(v_env_31_);
return v_res_33_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_LeanIR_0__mkIRData_spec__1_spec__1(lean_object* v_a_34_, lean_object* v_as_35_, size_t v_i_36_, size_t v_stop_37_){
_start:
{
uint8_t v___x_38_; 
v___x_38_ = lean_usize_dec_eq(v_i_36_, v_stop_37_);
if (v___x_38_ == 0)
{
lean_object* v___x_39_; uint8_t v___x_40_; 
v___x_39_ = lean_array_uget_borrowed(v_as_35_, v_i_36_);
v___x_40_ = lean_name_eq(v_a_34_, v___x_39_);
if (v___x_40_ == 0)
{
size_t v___x_41_; size_t v___x_42_; 
v___x_41_ = ((size_t)1ULL);
v___x_42_ = lean_usize_add(v_i_36_, v___x_41_);
v_i_36_ = v___x_42_;
goto _start;
}
else
{
return v___x_40_;
}
}
else
{
uint8_t v___x_44_; 
v___x_44_ = 0;
return v___x_44_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_LeanIR_0__mkIRData_spec__1_spec__1___boxed(lean_object* v_a_45_, lean_object* v_as_46_, lean_object* v_i_47_, lean_object* v_stop_48_){
_start:
{
size_t v_i_boxed_49_; size_t v_stop_boxed_50_; uint8_t v_res_51_; lean_object* v_r_52_; 
v_i_boxed_49_ = lean_unbox_usize(v_i_47_);
lean_dec(v_i_47_);
v_stop_boxed_50_ = lean_unbox_usize(v_stop_48_);
lean_dec(v_stop_48_);
v_res_51_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_LeanIR_0__mkIRData_spec__1_spec__1(v_a_45_, v_as_46_, v_i_boxed_49_, v_stop_boxed_50_);
lean_dec_ref(v_as_46_);
lean_dec(v_a_45_);
v_r_52_ = lean_box(v_res_51_);
return v_r_52_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_LeanIR_0__mkIRData_spec__1(lean_object* v_as_53_, lean_object* v_a_54_){
_start:
{
lean_object* v___x_55_; lean_object* v___x_56_; uint8_t v___x_57_; 
v___x_55_ = lean_unsigned_to_nat(0u);
v___x_56_ = lean_array_get_size(v_as_53_);
v___x_57_ = lean_nat_dec_lt(v___x_55_, v___x_56_);
if (v___x_57_ == 0)
{
return v___x_57_;
}
else
{
size_t v___x_58_; size_t v___x_59_; uint8_t v___x_60_; 
v___x_58_ = ((size_t)0ULL);
v___x_59_ = lean_usize_of_nat(v___x_56_);
v___x_60_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_LeanIR_0__mkIRData_spec__1_spec__1(v_a_54_, v_as_53_, v___x_58_, v___x_59_);
return v___x_60_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_LeanIR_0__mkIRData_spec__1___boxed(lean_object* v_as_61_, lean_object* v_a_62_){
_start:
{
uint8_t v_res_63_; lean_object* v_r_64_; 
v_res_63_ = l_Array_contains___at___00__private_LeanIR_0__mkIRData_spec__1(v_as_61_, v_a_62_);
lean_dec(v_a_62_);
lean_dec_ref(v_as_61_);
v_r_64_ = lean_box(v_res_63_);
return v_r_64_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanIR_0__mkIRData_spec__2(lean_object* v_irExtNames_65_, lean_object* v_as_66_, size_t v_i_67_, size_t v_stop_68_, lean_object* v_b_69_){
_start:
{
uint8_t v___x_70_; 
v___x_70_ = lean_usize_dec_eq(v_i_67_, v_stop_68_);
if (v___x_70_ == 0)
{
lean_object* v___x_71_; lean_object* v_fst_72_; lean_object* v___y_74_; uint8_t v___x_78_; 
v___x_71_ = lean_array_uget_borrowed(v_as_66_, v_i_67_);
v_fst_72_ = lean_ctor_get(v___x_71_, 0);
v___x_78_ = l_Array_contains___at___00__private_LeanIR_0__mkIRData_spec__1(v_irExtNames_65_, v_fst_72_);
if (v___x_78_ == 0)
{
lean_object* v___x_79_; 
lean_inc(v___x_71_);
v___x_79_ = lean_array_push(v_b_69_, v___x_71_);
v___y_74_ = v___x_79_;
goto v___jp_73_;
}
else
{
v___y_74_ = v_b_69_;
goto v___jp_73_;
}
v___jp_73_:
{
size_t v___x_75_; size_t v___x_76_; 
v___x_75_ = ((size_t)1ULL);
v___x_76_ = lean_usize_add(v_i_67_, v___x_75_);
v_i_67_ = v___x_76_;
v_b_69_ = v___y_74_;
goto _start;
}
}
else
{
return v_b_69_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanIR_0__mkIRData_spec__2___boxed(lean_object* v_irExtNames_80_, lean_object* v_as_81_, lean_object* v_i_82_, lean_object* v_stop_83_, lean_object* v_b_84_){
_start:
{
size_t v_i_boxed_85_; size_t v_stop_boxed_86_; lean_object* v_res_87_; 
v_i_boxed_85_ = lean_unbox_usize(v_i_82_);
lean_dec(v_i_82_);
v_stop_boxed_86_ = lean_unbox_usize(v_stop_83_);
lean_dec(v_stop_83_);
v_res_87_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanIR_0__mkIRData_spec__2(v_irExtNames_80_, v_as_81_, v_i_boxed_85_, v_stop_boxed_86_, v_b_84_);
lean_dec_ref(v_as_81_);
lean_dec_ref(v_irExtNames_80_);
return v_res_87_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanIR_0__mkIRData_spec__0(size_t v_sz_88_, size_t v_i_89_, lean_object* v_bs_90_){
_start:
{
uint8_t v___x_91_; 
v___x_91_ = lean_usize_dec_lt(v_i_89_, v_sz_88_);
if (v___x_91_ == 0)
{
return v_bs_90_;
}
else
{
lean_object* v_v_92_; lean_object* v_fst_93_; lean_object* v___x_94_; lean_object* v_bs_x27_95_; size_t v___x_96_; size_t v___x_97_; lean_object* v___x_98_; 
v_v_92_ = lean_array_uget_borrowed(v_bs_90_, v_i_89_);
v_fst_93_ = lean_ctor_get(v_v_92_, 0);
lean_inc(v_fst_93_);
v___x_94_ = lean_unsigned_to_nat(0u);
v_bs_x27_95_ = lean_array_uset(v_bs_90_, v_i_89_, v___x_94_);
v___x_96_ = ((size_t)1ULL);
v___x_97_ = lean_usize_add(v_i_89_, v___x_96_);
v___x_98_ = lean_array_uset(v_bs_x27_95_, v_i_89_, v_fst_93_);
v_i_89_ = v___x_97_;
v_bs_90_ = v___x_98_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanIR_0__mkIRData_spec__0___boxed(lean_object* v_sz_100_, lean_object* v_i_101_, lean_object* v_bs_102_){
_start:
{
size_t v_sz_boxed_103_; size_t v_i_boxed_104_; lean_object* v_res_105_; 
v_sz_boxed_103_ = lean_unbox_usize(v_sz_100_);
lean_dec(v_sz_100_);
v_i_boxed_104_ = lean_unbox_usize(v_i_101_);
lean_dec(v_i_101_);
v_res_105_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanIR_0__mkIRData_spec__0(v_sz_boxed_103_, v_i_boxed_104_, v_bs_102_);
return v_res_105_;
}
}
LEAN_EXPORT lean_object* l___private_LeanIR_0__mkIRData(lean_object* v_env_110_){
_start:
{
lean_object* v_irEntries_112_; size_t v_sz_113_; size_t v___x_114_; lean_object* v_irExtNames_115_; uint8_t v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; 
lean_inc_ref_n(v_env_110_, 2);
v_irEntries_112_ = lean_ir_export_entries(v_env_110_);
v_sz_113_ = lean_array_size(v_irEntries_112_);
v___x_114_ = ((size_t)0ULL);
lean_inc_ref(v_irEntries_112_);
v_irExtNames_115_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_LeanIR_0__mkIRData_spec__0(v_sz_113_, v___x_114_, v_irEntries_112_);
v___x_116_ = 2;
v___x_117_ = lean_box(0);
v___x_118_ = l_Lean_mkModuleData(v_env_110_, v___x_116_, v___x_117_);
if (lean_obj_tag(v___x_118_) == 0)
{
lean_object* v_a_119_; lean_object* v___x_121_; uint8_t v_isShared_122_; uint8_t v_isSharedCheck_155_; 
v_a_119_ = lean_ctor_get(v___x_118_, 0);
v_isSharedCheck_155_ = !lean_is_exclusive(v___x_118_);
if (v_isSharedCheck_155_ == 0)
{
v___x_121_ = v___x_118_;
v_isShared_122_ = v_isSharedCheck_155_;
goto v_resetjp_120_;
}
else
{
lean_inc(v_a_119_);
lean_dec(v___x_118_);
v___x_121_ = lean_box(0);
v_isShared_122_ = v_isSharedCheck_155_;
goto v_resetjp_120_;
}
v_resetjp_120_:
{
lean_object* v_entries_123_; lean_object* v___x_125_; uint8_t v_isShared_126_; uint8_t v_isSharedCheck_148_; 
v_entries_123_ = lean_ctor_get(v_a_119_, 4);
v_isSharedCheck_148_ = !lean_is_exclusive(v_a_119_);
if (v_isSharedCheck_148_ == 0)
{
lean_object* v_unused_149_; lean_object* v_unused_150_; lean_object* v_unused_151_; lean_object* v_unused_152_; lean_object* v_unused_153_; lean_object* v_unused_154_; 
v_unused_149_ = lean_ctor_get(v_a_119_, 6);
lean_dec(v_unused_149_);
v_unused_150_ = lean_ctor_get(v_a_119_, 5);
lean_dec(v_unused_150_);
v_unused_151_ = lean_ctor_get(v_a_119_, 3);
lean_dec(v_unused_151_);
v_unused_152_ = lean_ctor_get(v_a_119_, 2);
lean_dec(v_unused_152_);
v_unused_153_ = lean_ctor_get(v_a_119_, 1);
lean_dec(v_unused_153_);
v_unused_154_ = lean_ctor_get(v_a_119_, 0);
lean_dec(v_unused_154_);
v___x_125_ = v_a_119_;
v_isShared_126_ = v_isSharedCheck_148_;
goto v_resetjp_124_;
}
else
{
lean_inc(v_entries_123_);
lean_dec(v_a_119_);
v___x_125_ = lean_box(0);
v_isShared_126_ = v_isSharedCheck_148_;
goto v_resetjp_124_;
}
v_resetjp_124_:
{
lean_object* v___y_128_; lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; uint8_t v___x_145_; 
v___x_142_ = lean_unsigned_to_nat(0u);
v___x_143_ = lean_array_get_size(v_entries_123_);
v___x_144_ = ((lean_object*)(l___private_LeanIR_0__mkIRData___closed__1));
v___x_145_ = lean_nat_dec_lt(v___x_142_, v___x_143_);
if (v___x_145_ == 0)
{
lean_dec_ref(v_entries_123_);
lean_dec_ref(v_irExtNames_115_);
v___y_128_ = v___x_144_;
goto v___jp_127_;
}
else
{
size_t v___x_146_; lean_object* v___x_147_; 
v___x_146_ = lean_usize_of_nat(v___x_143_);
v___x_147_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_LeanIR_0__mkIRData_spec__2(v_irExtNames_115_, v_entries_123_, v___x_114_, v___x_146_, v___x_144_);
lean_dec_ref(v_entries_123_);
lean_dec_ref(v_irExtNames_115_);
v___y_128_ = v___x_147_;
goto v___jp_127_;
}
v___jp_127_:
{
lean_object* v___x_129_; uint8_t v_isModule_130_; lean_object* v_imports_131_; lean_object* v___x_132_; uint8_t v___x_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_137_; 
v___x_129_ = l_Lean_Environment_header(v_env_110_);
v_isModule_130_ = lean_ctor_get_uint8(v___x_129_, sizeof(void*)*8 + 4);
v_imports_131_ = lean_ctor_get(v___x_129_, 1);
lean_inc_ref(v_imports_131_);
lean_dec_ref(v___x_129_);
v___x_132_ = ((lean_object*)(l___private_LeanIR_0__mkIRData___closed__0));
v___x_133_ = 1;
v___x_134_ = lean_get_ir_extra_const_names(v_env_110_, v___x_116_, v___x_133_);
v___x_135_ = l_Array_append___redArg(v_irEntries_112_, v___y_128_);
lean_dec_ref(v___y_128_);
if (v_isShared_126_ == 0)
{
lean_ctor_set(v___x_125_, 6, v___x_117_);
lean_ctor_set(v___x_125_, 5, v___x_117_);
lean_ctor_set(v___x_125_, 4, v___x_135_);
lean_ctor_set(v___x_125_, 3, v___x_134_);
lean_ctor_set(v___x_125_, 2, v___x_132_);
lean_ctor_set(v___x_125_, 1, v___x_132_);
lean_ctor_set(v___x_125_, 0, v_imports_131_);
v___x_137_ = v___x_125_;
goto v_reusejp_136_;
}
else
{
lean_object* v_reuseFailAlloc_141_; 
v_reuseFailAlloc_141_ = lean_alloc_ctor(0, 7, 1);
lean_ctor_set(v_reuseFailAlloc_141_, 0, v_imports_131_);
lean_ctor_set(v_reuseFailAlloc_141_, 1, v___x_132_);
lean_ctor_set(v_reuseFailAlloc_141_, 2, v___x_132_);
lean_ctor_set(v_reuseFailAlloc_141_, 3, v___x_134_);
lean_ctor_set(v_reuseFailAlloc_141_, 4, v___x_135_);
lean_ctor_set(v_reuseFailAlloc_141_, 5, v___x_117_);
lean_ctor_set(v_reuseFailAlloc_141_, 6, v___x_117_);
v___x_137_ = v_reuseFailAlloc_141_;
goto v_reusejp_136_;
}
v_reusejp_136_:
{
lean_object* v___x_139_; 
lean_ctor_set_uint8(v___x_137_, sizeof(void*)*7, v_isModule_130_);
if (v_isShared_122_ == 0)
{
lean_ctor_set(v___x_121_, 0, v___x_137_);
v___x_139_ = v___x_121_;
goto v_reusejp_138_;
}
else
{
lean_object* v_reuseFailAlloc_140_; 
v_reuseFailAlloc_140_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_140_, 0, v___x_137_);
v___x_139_ = v_reuseFailAlloc_140_;
goto v_reusejp_138_;
}
v_reusejp_138_:
{
return v___x_139_;
}
}
}
}
}
}
else
{
lean_dec_ref(v_irExtNames_115_);
lean_dec_ref(v_irEntries_112_);
lean_dec_ref(v_env_110_);
return v___x_118_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanIR_0__mkIRData___boxed(lean_object* v_env_156_, lean_object* v_a_157_){
_start:
{
lean_object* v_res_158_; 
v_res_158_ = l___private_LeanIR_0__mkIRData(v_env_156_);
return v_res_158_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0___redArg(lean_object* v_s_160_){
_start:
{
lean_object* v___x_161_; lean_object* v___x_162_; uint8_t v___x_163_; 
v___x_161_ = lean_string_utf8_byte_size(v_s_160_);
v___x_162_ = lean_unsigned_to_nat(2u);
v___x_163_ = lean_nat_dec_le(v___x_162_, v___x_161_);
if (v___x_163_ == 0)
{
lean_object* v___x_164_; 
lean_dec_ref(v_s_160_);
v___x_164_ = lean_box(0);
return v___x_164_;
}
else
{
lean_object* v___x_165_; lean_object* v___x_166_; uint8_t v___x_167_; 
v___x_165_ = ((lean_object*)(l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0___redArg___closed__0));
v___x_166_ = lean_unsigned_to_nat(0u);
v___x_167_ = lean_string_memcmp(v_s_160_, v___x_165_, v___x_166_, v___x_166_, v___x_162_);
if (v___x_167_ == 0)
{
lean_object* v___x_168_; 
lean_dec_ref(v_s_160_);
v___x_168_ = lean_box(0);
return v___x_168_;
}
else
{
lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; lean_object* v___x_172_; 
lean_inc_ref(v_s_160_);
v___x_169_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_169_, 0, v_s_160_);
lean_ctor_set(v___x_169_, 1, v___x_166_);
lean_ctor_set(v___x_169_, 2, v___x_161_);
v___x_170_ = l_String_Slice_pos_x21(v___x_169_, v___x_162_);
lean_dec_ref_known(v___x_169_, 3);
v___x_171_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_171_, 0, v_s_160_);
lean_ctor_set(v___x_171_, 1, v___x_170_);
lean_ctor_set(v___x_171_, 2, v___x_161_);
v___x_172_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_172_, 0, v___x_171_);
return v___x_172_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0(lean_object* v_s_173_, lean_object* v_pat_174_){
_start:
{
lean_object* v___x_175_; 
v___x_175_ = l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0___redArg(v_s_173_);
return v___x_175_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0___boxed(lean_object* v_s_176_, lean_object* v_pat_177_){
_start:
{
lean_object* v_res_178_; 
v_res_178_ = l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0(v_s_176_, v_pat_177_);
lean_dec_ref(v_pat_177_);
return v_res_178_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1___flat___redArg(lean_object* v_str_179_, lean_object* v_startInclusive_180_, lean_object* v_endExclusive_181_, lean_object* v_a_182_, lean_object* v_b_183_){
_start:
{
lean_object* v___x_184_; uint8_t v_decide_185_; 
v___x_184_ = lean_nat_sub(v_endExclusive_181_, v_startInclusive_180_);
v_decide_185_ = lean_nat_dec_eq(v_a_182_, v___x_184_);
lean_dec(v___x_184_);
if (v_decide_185_ == 0)
{
lean_object* v___x_186_; uint32_t v___x_187_; uint32_t v___x_188_; uint8_t v___x_189_; 
v___x_186_ = lean_nat_add(v_startInclusive_180_, v_a_182_);
v___x_187_ = lean_string_utf8_get_fast(v_str_179_, v___x_186_);
v___x_188_ = 61;
v___x_189_ = lean_uint32_dec_eq(v___x_187_, v___x_188_);
if (v___x_189_ == 0)
{
lean_object* v___x_190_; lean_object* v___x_191_; lean_object* v___x_192_; 
lean_dec(v_a_182_);
v___x_190_ = lean_box(0);
v___x_191_ = lean_string_utf8_next_fast(v_str_179_, v___x_186_);
lean_dec(v___x_186_);
v___x_192_ = lean_nat_sub(v___x_191_, v_startInclusive_180_);
v_a_182_ = v___x_192_;
v_b_183_ = v___x_190_;
goto _start;
}
else
{
lean_object* v___x_194_; 
lean_dec(v___x_186_);
v___x_194_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_194_, 0, v_a_182_);
return v___x_194_;
}
}
else
{
lean_dec(v_a_182_);
lean_inc(v_b_183_);
return v_b_183_;
}
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1___flat___redArg___boxed(lean_object* v_str_195_, lean_object* v_startInclusive_196_, lean_object* v_endExclusive_197_, lean_object* v_a_198_, lean_object* v_b_199_){
_start:
{
lean_object* v_res_200_; 
v_res_200_ = l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1___flat___redArg(v_str_195_, v_startInclusive_196_, v_endExclusive_197_, v_a_198_, v_b_199_);
lean_dec(v_b_199_);
lean_dec(v_endExclusive_197_);
lean_dec(v_startInclusive_196_);
lean_dec_ref(v_str_195_);
return v_res_200_;
}
}
LEAN_EXPORT lean_object* l___private_LeanIR_0__setConfigOption(lean_object* v_opts_208_, lean_object* v_arg_209_){
_start:
{
lean_object* v___x_211_; 
lean_inc_ref(v_arg_209_);
v___x_211_ = l_String_dropPrefix_x3f___at___00__private_LeanIR_0__setConfigOption_spec__0___redArg(v_arg_209_);
if (lean_obj_tag(v___x_211_) == 1)
{
lean_object* v_val_212_; lean_object* v___x_214_; uint8_t v_isShared_215_; uint8_t v_isSharedCheck_277_; 
lean_dec_ref(v_arg_209_);
v_val_212_ = lean_ctor_get(v___x_211_, 0);
v_isSharedCheck_277_ = !lean_is_exclusive(v___x_211_);
if (v_isSharedCheck_277_ == 0)
{
v___x_214_ = v___x_211_;
v_isShared_215_ = v_isSharedCheck_277_;
goto v_resetjp_213_;
}
else
{
lean_inc(v_val_212_);
lean_dec(v___x_211_);
v___x_214_ = lean_box(0);
v_isShared_215_ = v_isSharedCheck_277_;
goto v_resetjp_213_;
}
v_resetjp_213_:
{
lean_object* v___f_216_; lean_object* v___f_217_; lean_object* v___f_218_; lean_object* v___y_220_; lean_object* v_searcher_272_; lean_object* v___x_273_; lean_object* v___x_274_; 
v___f_216_ = lean_ctor_get(v_val_212_, 0);
v___f_217_ = lean_ctor_get(v_val_212_, 1);
v___f_218_ = lean_ctor_get(v_val_212_, 2);
v_searcher_272_ = lean_unsigned_to_nat(0u);
v___x_273_ = lean_box(0);
v___x_274_ = l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1___flat___redArg(v___f_216_, v___f_217_, v___f_218_, v_searcher_272_, v___x_273_);
if (lean_obj_tag(v___x_274_) == 0)
{
lean_object* v___x_275_; 
v___x_275_ = lean_nat_sub(v___f_218_, v___f_217_);
v___y_220_ = v___x_275_;
goto v___jp_219_;
}
else
{
lean_object* v_val_276_; 
v_val_276_ = lean_ctor_get(v___x_274_, 0);
lean_inc(v_val_276_);
lean_dec_ref_known(v___x_274_, 1);
v___y_220_ = v_val_276_;
goto v___jp_219_;
}
v___jp_219_:
{
lean_object* v_str_221_; lean_object* v_startInclusive_222_; lean_object* v_endExclusive_223_; lean_object* v___x_225_; uint8_t v_isShared_226_; uint8_t v_isSharedCheck_271_; 
v_str_221_ = lean_ctor_get(v_val_212_, 0);
v_startInclusive_222_ = lean_ctor_get(v_val_212_, 1);
v_endExclusive_223_ = lean_ctor_get(v_val_212_, 2);
v_isSharedCheck_271_ = !lean_is_exclusive(v_val_212_);
if (v_isSharedCheck_271_ == 0)
{
v___x_225_ = v_val_212_;
v_isShared_226_ = v_isSharedCheck_271_;
goto v_resetjp_224_;
}
else
{
lean_inc(v_endExclusive_223_);
lean_inc(v_startInclusive_222_);
lean_inc(v_str_221_);
lean_dec(v_val_212_);
v___x_225_ = lean_box(0);
v_isShared_226_ = v_isSharedCheck_271_;
goto v_resetjp_224_;
}
v_resetjp_224_:
{
lean_object* v___x_227_; uint8_t v_decide_228_; 
v___x_227_ = lean_nat_sub(v_endExclusive_223_, v_startInclusive_222_);
v_decide_228_ = lean_nat_dec_eq(v___y_220_, v___x_227_);
lean_dec(v___x_227_);
if (v_decide_228_ == 0)
{
lean_object* v___x_229_; lean_object* v___x_231_; 
v___x_229_ = lean_nat_add(v_startInclusive_222_, v___y_220_);
lean_dec(v___y_220_);
lean_inc(v___x_229_);
lean_inc(v_startInclusive_222_);
lean_inc_ref(v_str_221_);
if (v_isShared_226_ == 0)
{
lean_ctor_set(v___x_225_, 2, v___x_229_);
v___x_231_ = v___x_225_;
goto v_reusejp_230_;
}
else
{
lean_object* v_reuseFailAlloc_266_; 
v_reuseFailAlloc_266_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_266_, 0, v_str_221_);
lean_ctor_set(v_reuseFailAlloc_266_, 1, v_startInclusive_222_);
lean_ctor_set(v_reuseFailAlloc_266_, 2, v___x_229_);
v___x_231_ = v_reuseFailAlloc_266_;
goto v_reusejp_230_;
}
v_reusejp_230_:
{
lean_object* v_name_232_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; lean_object* v_val_236_; lean_object* v___x_237_; 
v_name_232_ = l_String_Slice_toName(v___x_231_);
lean_dec_ref(v___x_231_);
v___x_233_ = lean_string_utf8_next_fast(v_str_221_, v___x_229_);
lean_dec(v___x_229_);
v___x_234_ = lean_nat_sub(v___x_233_, v_startInclusive_222_);
v___x_235_ = lean_nat_add(v_startInclusive_222_, v___x_234_);
lean_dec(v___x_234_);
lean_dec(v_startInclusive_222_);
v_val_236_ = lean_string_utf8_extract_fast(v_str_221_, v___x_235_, v_endExclusive_223_);
lean_dec(v_endExclusive_223_);
lean_dec(v___x_235_);
lean_dec_ref(v_str_221_);
v___x_237_ = l_Lean_getOptionDecls();
if (lean_obj_tag(v___x_237_) == 0)
{
lean_object* v_a_238_; lean_object* v___x_240_; uint8_t v_isShared_241_; uint8_t v_isSharedCheck_257_; 
v_a_238_ = lean_ctor_get(v___x_237_, 0);
v_isSharedCheck_257_ = !lean_is_exclusive(v___x_237_);
if (v_isSharedCheck_257_ == 0)
{
v___x_240_ = v___x_237_;
v_isShared_241_ = v_isSharedCheck_257_;
goto v_resetjp_239_;
}
else
{
lean_inc(v_a_238_);
lean_dec(v___x_237_);
v___x_240_ = lean_box(0);
v_isShared_241_ = v_isSharedCheck_257_;
goto v_resetjp_239_;
}
v_resetjp_239_:
{
lean_object* v___x_242_; 
v___x_242_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_a_238_, v_name_232_);
lean_dec(v_a_238_);
if (lean_obj_tag(v___x_242_) == 1)
{
lean_object* v_val_243_; lean_object* v___x_244_; 
lean_del_object(v___x_240_);
lean_del_object(v___x_214_);
v_val_243_ = lean_ctor_get(v___x_242_, 0);
lean_inc(v_val_243_);
lean_dec_ref_known(v___x_242_, 1);
v___x_244_ = l_Lean_Language_Lean_setOption(v_opts_208_, v_val_243_, v_name_232_, v_val_236_);
return v___x_244_;
}
else
{
lean_object* v___x_245_; uint8_t v___x_246_; lean_object* v___x_247_; lean_object* v___x_248_; lean_object* v___x_249_; lean_object* v___x_250_; lean_object* v___x_252_; 
lean_dec(v___x_242_);
lean_dec_ref(v_val_236_);
lean_dec_ref(v_opts_208_);
v___x_245_ = ((lean_object*)(l___private_LeanIR_0__setConfigOption___closed__0));
v___x_246_ = 1;
v___x_247_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_232_, v___x_246_);
v___x_248_ = lean_string_append(v___x_245_, v___x_247_);
lean_dec_ref(v___x_247_);
v___x_249_ = ((lean_object*)(l___private_LeanIR_0__setConfigOption___closed__1));
v___x_250_ = lean_string_append(v___x_248_, v___x_249_);
if (v_isShared_215_ == 0)
{
lean_ctor_set_tag(v___x_214_, 18);
lean_ctor_set(v___x_214_, 0, v___x_250_);
v___x_252_ = v___x_214_;
goto v_reusejp_251_;
}
else
{
lean_object* v_reuseFailAlloc_256_; 
v_reuseFailAlloc_256_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v_reuseFailAlloc_256_, 0, v___x_250_);
v___x_252_ = v_reuseFailAlloc_256_;
goto v_reusejp_251_;
}
v_reusejp_251_:
{
lean_object* v___x_254_; 
if (v_isShared_241_ == 0)
{
lean_ctor_set_tag(v___x_240_, 1);
lean_ctor_set(v___x_240_, 0, v___x_252_);
v___x_254_ = v___x_240_;
goto v_reusejp_253_;
}
else
{
lean_object* v_reuseFailAlloc_255_; 
v_reuseFailAlloc_255_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_255_, 0, v___x_252_);
v___x_254_ = v_reuseFailAlloc_255_;
goto v_reusejp_253_;
}
v_reusejp_253_:
{
return v___x_254_;
}
}
}
}
}
else
{
lean_object* v_a_258_; lean_object* v___x_260_; uint8_t v_isShared_261_; uint8_t v_isSharedCheck_265_; 
lean_dec_ref(v_val_236_);
lean_dec(v_name_232_);
lean_del_object(v___x_214_);
lean_dec_ref(v_opts_208_);
v_a_258_ = lean_ctor_get(v___x_237_, 0);
v_isSharedCheck_265_ = !lean_is_exclusive(v___x_237_);
if (v_isSharedCheck_265_ == 0)
{
v___x_260_ = v___x_237_;
v_isShared_261_ = v_isSharedCheck_265_;
goto v_resetjp_259_;
}
else
{
lean_inc(v_a_258_);
lean_dec(v___x_237_);
v___x_260_ = lean_box(0);
v_isShared_261_ = v_isSharedCheck_265_;
goto v_resetjp_259_;
}
v_resetjp_259_:
{
lean_object* v___x_263_; 
if (v_isShared_261_ == 0)
{
v___x_263_ = v___x_260_;
goto v_reusejp_262_;
}
else
{
lean_object* v_reuseFailAlloc_264_; 
v_reuseFailAlloc_264_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_264_, 0, v_a_258_);
v___x_263_ = v_reuseFailAlloc_264_;
goto v_reusejp_262_;
}
v_reusejp_262_:
{
return v___x_263_;
}
}
}
}
}
else
{
lean_object* v___x_267_; lean_object* v___x_269_; 
lean_del_object(v___x_225_);
lean_dec(v_endExclusive_223_);
lean_dec(v_startInclusive_222_);
lean_dec_ref(v_str_221_);
lean_dec(v___y_220_);
lean_dec_ref(v_opts_208_);
v___x_267_ = ((lean_object*)(l___private_LeanIR_0__setConfigOption___closed__3));
if (v_isShared_215_ == 0)
{
lean_ctor_set(v___x_214_, 0, v___x_267_);
v___x_269_ = v___x_214_;
goto v_reusejp_268_;
}
else
{
lean_object* v_reuseFailAlloc_270_; 
v_reuseFailAlloc_270_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_270_, 0, v___x_267_);
v___x_269_ = v_reuseFailAlloc_270_;
goto v_reusejp_268_;
}
v_reusejp_268_:
{
return v___x_269_;
}
}
}
}
}
}
else
{
lean_object* v___x_278_; lean_object* v___x_279_; lean_object* v___x_280_; lean_object* v___x_281_; lean_object* v___x_282_; lean_object* v___x_283_; 
lean_dec(v___x_211_);
lean_dec_ref(v_opts_208_);
v___x_278_ = ((lean_object*)(l___private_LeanIR_0__setConfigOption___closed__4));
v___x_279_ = lean_string_append(v___x_278_, v_arg_209_);
lean_dec_ref(v_arg_209_);
v___x_280_ = ((lean_object*)(l___private_LeanIR_0__setConfigOption___closed__5));
v___x_281_ = lean_string_append(v___x_279_, v___x_280_);
v___x_282_ = lean_alloc_ctor(18, 1, 0);
lean_ctor_set(v___x_282_, 0, v___x_281_);
v___x_283_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_283_, 0, v___x_282_);
return v___x_283_;
}
}
}
LEAN_EXPORT lean_object* l___private_LeanIR_0__setConfigOption___boxed(lean_object* v_opts_284_, lean_object* v_arg_285_, lean_object* v_a_286_){
_start:
{
lean_object* v_res_287_; 
v_res_287_ = l___private_LeanIR_0__setConfigOption(v_opts_284_, v_arg_285_);
return v_res_287_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1___flat(lean_object* v_str_288_, lean_object* v_startInclusive_289_, lean_object* v_endExclusive_290_, lean_object* v_inst_291_, lean_object* v_R_292_, lean_object* v_a_293_, lean_object* v_b_294_, lean_object* v_c_295_){
_start:
{
lean_object* v___x_296_; 
v___x_296_ = l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1___flat___redArg(v_str_288_, v_startInclusive_289_, v_endExclusive_290_, v_a_293_, v_b_294_);
return v___x_296_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1___flat___boxed(lean_object* v_str_297_, lean_object* v_startInclusive_298_, lean_object* v_endExclusive_299_, lean_object* v_inst_300_, lean_object* v_R_301_, lean_object* v_a_302_, lean_object* v_b_303_, lean_object* v_c_304_){
_start:
{
lean_object* v_res_305_; 
v_res_305_ = l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1___flat(v_str_297_, v_startInclusive_298_, v_endExclusive_299_, v_inst_300_, v_R_301_, v_a_302_, v_b_303_, v_c_304_);
lean_dec(v_b_303_);
lean_dec(v_endExclusive_299_);
lean_dec(v_startInclusive_298_);
lean_dec_ref(v_str_297_);
return v_res_305_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1(lean_object* v_val_306_, lean_object* v_inst_307_, lean_object* v_R_308_, lean_object* v_a_309_, lean_object* v_b_310_, lean_object* v_c_311_){
_start:
{
lean_object* v___f_312_; lean_object* v___f_313_; lean_object* v___f_314_; lean_object* v___x_315_; 
v___f_312_ = lean_ctor_get(v_val_306_, 0);
v___f_313_ = lean_ctor_get(v_val_306_, 1);
v___f_314_ = lean_ctor_get(v_val_306_, 2);
v___x_315_ = l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1___flat___redArg(v___f_312_, v___f_313_, v___f_314_, v_a_309_, v_b_310_);
return v___x_315_;
}
}
LEAN_EXPORT lean_object* l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1___boxed(lean_object* v_val_316_, lean_object* v_inst_317_, lean_object* v_R_318_, lean_object* v_a_319_, lean_object* v_b_320_, lean_object* v_c_321_){
_start:
{
lean_object* v_res_322_; 
v_res_322_ = l_WellFounded_opaqueFix_u2083___at___00__private_LeanIR_0__setConfigOption_spec__1(v_val_316_, v_inst_317_, v_R_318_, v_a_319_, v_b_320_, v_c_321_);
lean_dec(v_b_320_);
lean_dec_ref(v_val_316_);
return v_res_322_;
}
}
LEAN_EXPORT lean_object* l_main___elam__0___redArg___lam__0(lean_object* v___x_323_, lean_object* v_x_324_){
_start:
{
lean_inc_ref(v___x_323_);
return v___x_323_;
}
}
LEAN_EXPORT lean_object* l_main___elam__0___redArg___lam__0___boxed(lean_object* v___x_325_, lean_object* v_x_326_){
_start:
{
lean_object* v_res_327_; 
v_res_327_ = l_main___elam__0___redArg___lam__0(v___x_325_, v_x_326_);
lean_dec_ref(v_x_326_);
lean_dec_ref(v___x_325_);
return v_res_327_;
}
}
LEAN_EXPORT lean_object* l_main___elam__0___redArg(lean_object* v___x_328_, uint8_t v___x_329_, lean_object* v_inst_330_, lean_object* v_ext_331_, lean_object* v_env_332_){
_start:
{
lean_object* v_toEnvExtension_334_; lean_object* v_addImportedFn_335_; lean_object* v_asyncMode_336_; lean_object* v___x_337_; lean_object* v___x_338_; lean_object* v_importedEntries_339_; lean_object* v___x_341_; uint8_t v_isShared_342_; uint8_t v_isSharedCheck_370_; 
v_toEnvExtension_334_ = lean_ctor_get(v_ext_331_, 0);
lean_inc_ref(v_toEnvExtension_334_);
v_addImportedFn_335_ = lean_ctor_get(v_ext_331_, 2);
lean_inc_ref(v_addImportedFn_335_);
lean_dec_ref(v_ext_331_);
v_asyncMode_336_ = lean_ctor_get(v_toEnvExtension_334_, 2);
v___x_337_ = l_Lean_instInhabitedPersistentEnvExtensionState___redArg(v_inst_330_);
lean_inc_ref(v_env_332_);
v___x_338_ = l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(v___x_337_, v_toEnvExtension_334_, v_env_332_, v_asyncMode_336_, v___x_328_, v___x_329_);
lean_dec_ref(v___x_337_);
v_importedEntries_339_ = lean_ctor_get(v___x_338_, 0);
v_isSharedCheck_370_ = !lean_is_exclusive(v___x_338_);
if (v_isSharedCheck_370_ == 0)
{
lean_object* v_unused_371_; 
v_unused_371_ = lean_ctor_get(v___x_338_, 1);
lean_dec(v_unused_371_);
v___x_341_ = v___x_338_;
v_isShared_342_ = v_isSharedCheck_370_;
goto v_resetjp_340_;
}
else
{
lean_inc(v_importedEntries_339_);
lean_dec(v___x_338_);
v___x_341_ = lean_box(0);
v_isShared_342_ = v_isSharedCheck_370_;
goto v_resetjp_340_;
}
v_resetjp_340_:
{
lean_object* v___x_343_; lean_object* v___x_344_; lean_object* v___x_345_; 
v___x_343_ = l_Lean_Options_empty;
lean_inc_ref(v_env_332_);
v___x_344_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_344_, 0, v_env_332_);
lean_ctor_set(v___x_344_, 1, v___x_343_);
lean_inc_ref(v_importedEntries_339_);
v___x_345_ = lean_apply_3(v_addImportedFn_335_, v_importedEntries_339_, v___x_344_, lean_box(0));
if (lean_obj_tag(v___x_345_) == 0)
{
lean_object* v_a_346_; lean_object* v___x_348_; uint8_t v_isShared_349_; uint8_t v_isSharedCheck_361_; 
v_a_346_ = lean_ctor_get(v___x_345_, 0);
v_isSharedCheck_361_ = !lean_is_exclusive(v___x_345_);
if (v_isSharedCheck_361_ == 0)
{
v___x_348_ = v___x_345_;
v_isShared_349_ = v_isSharedCheck_361_;
goto v_resetjp_347_;
}
else
{
lean_inc(v_a_346_);
lean_dec(v___x_345_);
v___x_348_ = lean_box(0);
v_isShared_349_ = v_isSharedCheck_361_;
goto v_resetjp_347_;
}
v_resetjp_347_:
{
lean_object* v___x_351_; 
if (v_isShared_342_ == 0)
{
lean_ctor_set(v___x_341_, 1, v_a_346_);
v___x_351_ = v___x_341_;
goto v_reusejp_350_;
}
else
{
lean_object* v_reuseFailAlloc_360_; 
v_reuseFailAlloc_360_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_360_, 0, v_importedEntries_339_);
lean_ctor_set(v_reuseFailAlloc_360_, 1, v_a_346_);
v___x_351_ = v_reuseFailAlloc_360_;
goto v_reusejp_350_;
}
v_reusejp_350_:
{
lean_object* v___f_352_; lean_object* v___x_353_; lean_object* v___x_354_; uint8_t v___x_355_; lean_object* v___x_356_; lean_object* v___x_358_; 
v___f_352_ = lean_alloc_closure((void*)(l_main___elam__0___redArg___lam__0___boxed), 2, 1);
lean_closure_set(v___f_352_, 0, v___x_351_);
v___x_353_ = lean_box(0);
v___x_354_ = lean_box(0);
v___x_355_ = 1;
v___x_356_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore___redArg(v_toEnvExtension_334_, v_env_332_, v___f_352_, v___x_353_, v___x_354_, v___x_355_);
if (v_isShared_349_ == 0)
{
lean_ctor_set(v___x_348_, 0, v___x_356_);
v___x_358_ = v___x_348_;
goto v_reusejp_357_;
}
else
{
lean_object* v_reuseFailAlloc_359_; 
v_reuseFailAlloc_359_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_359_, 0, v___x_356_);
v___x_358_ = v_reuseFailAlloc_359_;
goto v_reusejp_357_;
}
v_reusejp_357_:
{
return v___x_358_;
}
}
}
}
else
{
lean_object* v_a_362_; lean_object* v___x_364_; uint8_t v_isShared_365_; uint8_t v_isSharedCheck_369_; 
lean_del_object(v___x_341_);
lean_dec_ref(v_importedEntries_339_);
lean_dec_ref(v_toEnvExtension_334_);
lean_dec_ref(v_env_332_);
v_a_362_ = lean_ctor_get(v___x_345_, 0);
v_isSharedCheck_369_ = !lean_is_exclusive(v___x_345_);
if (v_isSharedCheck_369_ == 0)
{
v___x_364_ = v___x_345_;
v_isShared_365_ = v_isSharedCheck_369_;
goto v_resetjp_363_;
}
else
{
lean_inc(v_a_362_);
lean_dec(v___x_345_);
v___x_364_ = lean_box(0);
v_isShared_365_ = v_isSharedCheck_369_;
goto v_resetjp_363_;
}
v_resetjp_363_:
{
lean_object* v___x_367_; 
if (v_isShared_365_ == 0)
{
v___x_367_ = v___x_364_;
goto v_reusejp_366_;
}
else
{
lean_object* v_reuseFailAlloc_368_; 
v_reuseFailAlloc_368_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_368_, 0, v_a_362_);
v___x_367_ = v_reuseFailAlloc_368_;
goto v_reusejp_366_;
}
v_reusejp_366_:
{
return v___x_367_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_main___elam__0___redArg___boxed(lean_object* v___x_372_, lean_object* v___x_373_, lean_object* v_inst_374_, lean_object* v_ext_375_, lean_object* v_env_376_, lean_object* v___y_377_){
_start:
{
uint8_t v___x_35042__boxed_378_; lean_object* v_res_379_; 
v___x_35042__boxed_378_ = lean_unbox(v___x_373_);
v_res_379_ = l_main___elam__0___redArg(v___x_372_, v___x_35042__boxed_378_, v_inst_374_, v_ext_375_, v_env_376_);
return v_res_379_;
}
}
LEAN_EXPORT lean_object* l_main___elam__0(lean_object* v___x_380_, uint8_t v___x_381_, lean_object* v_00_u03b1_382_, lean_object* v_00_u03b2_383_, lean_object* v_00_u03c3_384_, lean_object* v_inst_385_, lean_object* v_ext_386_, lean_object* v_env_387_){
_start:
{
lean_object* v___x_389_; 
v___x_389_ = l_main___elam__0___redArg(v___x_380_, v___x_381_, v_inst_385_, v_ext_386_, v_env_387_);
return v___x_389_;
}
}
LEAN_EXPORT lean_object* l_main___elam__0___boxed(lean_object* v___x_390_, lean_object* v___x_391_, lean_object* v_00_u03b1_392_, lean_object* v_00_u03b2_393_, lean_object* v_00_u03c3_394_, lean_object* v_inst_395_, lean_object* v_ext_396_, lean_object* v_env_397_, lean_object* v___y_398_){
_start:
{
uint8_t v___x_35122__boxed_399_; lean_object* v_res_400_; 
v___x_35122__boxed_399_ = lean_unbox(v___x_391_);
v_res_400_ = l_main___elam__0(v___x_390_, v___x_35122__boxed_399_, v_00_u03b1_392_, v_00_u03b2_393_, v_00_u03c3_394_, v_inst_395_, v_ext_396_, v_env_397_);
return v_res_400_;
}
}
static lean_object* _init_l_panic___at___00main_spec__5___closed__0(void){
_start:
{
lean_object* v___x_401_; lean_object* v___x_402_; 
v___x_401_ = l_instInhabitedError;
v___x_402_ = lean_alloc_closure((void*)(l_instInhabitedEIO___aux__1___boxed), 4, 3);
lean_closure_set(v___x_402_, 0, lean_box(0));
lean_closure_set(v___x_402_, 1, lean_box(0));
lean_closure_set(v___x_402_, 2, v___x_401_);
return v___x_402_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00main_spec__5(lean_object* v_msg_403_){
_start:
{
lean_object* v___x_405_; lean_object* v___x_20094__overap_406_; lean_object* v___x_407_; 
v___x_405_ = lean_obj_once(&l_panic___at___00main_spec__5___closed__0, &l_panic___at___00main_spec__5___closed__0_once, _init_l_panic___at___00main_spec__5___closed__0);
v___x_20094__overap_406_ = lean_panic_fn_borrowed(v___x_405_, v_msg_403_);
v___x_407_ = lean_apply_1(v___x_20094__overap_406_, lean_box(0));
return v___x_407_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00main_spec__5___boxed(lean_object* v_msg_408_, lean_object* v___y_409_){
_start:
{
lean_object* v_res_410_; 
v_res_410_ = l_panic___at___00main_spec__5(v_msg_408_);
return v_res_410_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00main_spec__8(lean_object* v_opts_411_, lean_object* v_opt_412_){
_start:
{
lean_object* v_name_413_; lean_object* v_defValue_414_; lean_object* v_map_415_; lean_object* v___x_416_; 
v_name_413_ = lean_ctor_get(v_opt_412_, 0);
v_defValue_414_ = lean_ctor_get(v_opt_412_, 1);
v_map_415_ = lean_ctor_get(v_opts_411_, 0);
v___x_416_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_415_, v_name_413_);
if (lean_obj_tag(v___x_416_) == 0)
{
lean_inc(v_defValue_414_);
return v_defValue_414_;
}
else
{
lean_object* v_val_417_; 
v_val_417_ = lean_ctor_get(v___x_416_, 0);
lean_inc(v_val_417_);
lean_dec_ref_known(v___x_416_, 1);
if (lean_obj_tag(v_val_417_) == 3)
{
lean_object* v_v_418_; 
v_v_418_ = lean_ctor_get(v_val_417_, 0);
lean_inc(v_v_418_);
lean_dec_ref_known(v_val_417_, 1);
return v_v_418_;
}
else
{
lean_dec(v_val_417_);
lean_inc(v_defValue_414_);
return v_defValue_414_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00main_spec__8___boxed(lean_object* v_opts_419_, lean_object* v_opt_420_){
_start:
{
lean_object* v_res_421_; 
v_res_421_ = l_Lean_Option_get___at___00main_spec__8(v_opts_419_, v_opt_420_);
lean_dec_ref(v_opt_420_);
lean_dec_ref(v_opts_419_);
return v_res_421_;
}
}
LEAN_EXPORT lean_object* l_main___lam__0(lean_object* v_package_x3f_422_, lean_object* v_ps_423_){
_start:
{
lean_object* v_importedEntries_424_; lean_object* v___x_426_; uint8_t v_isShared_427_; uint8_t v_isSharedCheck_431_; 
v_importedEntries_424_ = lean_ctor_get(v_ps_423_, 0);
v_isSharedCheck_431_ = !lean_is_exclusive(v_ps_423_);
if (v_isSharedCheck_431_ == 0)
{
lean_object* v_unused_432_; 
v_unused_432_ = lean_ctor_get(v_ps_423_, 1);
lean_dec(v_unused_432_);
v___x_426_ = v_ps_423_;
v_isShared_427_ = v_isSharedCheck_431_;
goto v_resetjp_425_;
}
else
{
lean_inc(v_importedEntries_424_);
lean_dec(v_ps_423_);
v___x_426_ = lean_box(0);
v_isShared_427_ = v_isSharedCheck_431_;
goto v_resetjp_425_;
}
v_resetjp_425_:
{
lean_object* v___x_429_; 
if (v_isShared_427_ == 0)
{
lean_ctor_set(v___x_426_, 1, v_package_x3f_422_);
v___x_429_ = v___x_426_;
goto v_reusejp_428_;
}
else
{
lean_object* v_reuseFailAlloc_430_; 
v_reuseFailAlloc_430_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_430_, 0, v_importedEntries_424_);
lean_ctor_set(v_reuseFailAlloc_430_, 1, v_package_x3f_422_);
v___x_429_ = v_reuseFailAlloc_430_;
goto v_reusejp_428_;
}
v_reusejp_428_:
{
return v___x_429_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_Const_modify___at___00Std_DHashMap_Internal_Raw_u2080_Const_modify___at___00main_spec__4_spec__5(lean_object* v_a_433_, lean_object* v_x_434_){
_start:
{
if (lean_obj_tag(v_x_434_) == 0)
{
lean_dec(v_a_433_);
return v_x_434_;
}
else
{
lean_object* v_key_435_; lean_object* v_value_436_; lean_object* v_tail_437_; lean_object* v___x_439_; uint8_t v_isShared_440_; uint8_t v_isSharedCheck_470_; 
v_key_435_ = lean_ctor_get(v_x_434_, 0);
v_value_436_ = lean_ctor_get(v_x_434_, 1);
v_tail_437_ = lean_ctor_get(v_x_434_, 2);
v_isSharedCheck_470_ = !lean_is_exclusive(v_x_434_);
if (v_isSharedCheck_470_ == 0)
{
v___x_439_ = v_x_434_;
v_isShared_440_ = v_isSharedCheck_470_;
goto v_resetjp_438_;
}
else
{
lean_inc(v_tail_437_);
lean_inc(v_value_436_);
lean_inc(v_key_435_);
lean_dec(v_x_434_);
v___x_439_ = lean_box(0);
v_isShared_440_ = v_isSharedCheck_470_;
goto v_resetjp_438_;
}
v_resetjp_438_:
{
uint8_t v___x_441_; 
v___x_441_ = lean_name_eq(v_key_435_, v_a_433_);
if (v___x_441_ == 0)
{
lean_object* v___x_442_; lean_object* v___x_444_; 
v___x_442_ = l_Std_DHashMap_Internal_AssocList_Const_modify___at___00Std_DHashMap_Internal_Raw_u2080_Const_modify___at___00main_spec__4_spec__5(v_a_433_, v_tail_437_);
if (v_isShared_440_ == 0)
{
lean_ctor_set(v___x_439_, 2, v___x_442_);
v___x_444_ = v___x_439_;
goto v_reusejp_443_;
}
else
{
lean_object* v_reuseFailAlloc_445_; 
v_reuseFailAlloc_445_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_445_, 0, v_key_435_);
lean_ctor_set(v_reuseFailAlloc_445_, 1, v_value_436_);
lean_ctor_set(v_reuseFailAlloc_445_, 2, v___x_442_);
v___x_444_ = v_reuseFailAlloc_445_;
goto v_reusejp_443_;
}
v_reusejp_443_:
{
return v___x_444_;
}
}
else
{
lean_object* v_toEffectiveImport_446_; lean_object* v_parts_447_; lean_object* v_irParts_448_; uint8_t v_needsIRTrans_449_; lean_object* v___x_451_; uint8_t v_isShared_452_; uint8_t v_isSharedCheck_469_; 
lean_dec(v_key_435_);
v_toEffectiveImport_446_ = lean_ctor_get(v_value_436_, 0);
v_parts_447_ = lean_ctor_get(v_value_436_, 1);
v_irParts_448_ = lean_ctor_get(v_value_436_, 2);
v_needsIRTrans_449_ = lean_ctor_get_uint8(v_value_436_, sizeof(void*)*3);
v_isSharedCheck_469_ = !lean_is_exclusive(v_value_436_);
if (v_isSharedCheck_469_ == 0)
{
v___x_451_ = v_value_436_;
v_isShared_452_ = v_isSharedCheck_469_;
goto v_resetjp_450_;
}
else
{
lean_inc(v_irParts_448_);
lean_inc(v_parts_447_);
lean_inc(v_toEffectiveImport_446_);
lean_dec(v_value_436_);
v___x_451_ = lean_box(0);
v_isShared_452_ = v_isSharedCheck_469_;
goto v_resetjp_450_;
}
v_resetjp_450_:
{
lean_object* v_toImport_453_; uint8_t v_hasData_454_; lean_object* v___x_456_; uint8_t v_isShared_457_; uint8_t v_isSharedCheck_468_; 
v_toImport_453_ = lean_ctor_get(v_toEffectiveImport_446_, 0);
v_hasData_454_ = lean_ctor_get_uint8(v_toEffectiveImport_446_, sizeof(void*)*1 + 1);
v_isSharedCheck_468_ = !lean_is_exclusive(v_toEffectiveImport_446_);
if (v_isSharedCheck_468_ == 0)
{
v___x_456_ = v_toEffectiveImport_446_;
v_isShared_457_ = v_isSharedCheck_468_;
goto v_resetjp_455_;
}
else
{
lean_inc(v_toImport_453_);
lean_dec(v_toEffectiveImport_446_);
v___x_456_ = lean_box(0);
v_isShared_457_ = v_isSharedCheck_468_;
goto v_resetjp_455_;
}
v_resetjp_455_:
{
uint8_t v___x_458_; lean_object* v___x_460_; 
v___x_458_ = 0;
if (v_isShared_457_ == 0)
{
v___x_460_ = v___x_456_;
goto v_reusejp_459_;
}
else
{
lean_object* v_reuseFailAlloc_467_; 
v_reuseFailAlloc_467_ = lean_alloc_ctor(0, 1, 2);
lean_ctor_set(v_reuseFailAlloc_467_, 0, v_toImport_453_);
lean_ctor_set_uint8(v_reuseFailAlloc_467_, sizeof(void*)*1 + 1, v_hasData_454_);
v___x_460_ = v_reuseFailAlloc_467_;
goto v_reusejp_459_;
}
v_reusejp_459_:
{
lean_object* v___x_462_; 
lean_ctor_set_uint8(v___x_460_, sizeof(void*)*1, v___x_458_);
if (v_isShared_452_ == 0)
{
lean_ctor_set(v___x_451_, 0, v___x_460_);
v___x_462_ = v___x_451_;
goto v_reusejp_461_;
}
else
{
lean_object* v_reuseFailAlloc_466_; 
v_reuseFailAlloc_466_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v_reuseFailAlloc_466_, 0, v___x_460_);
lean_ctor_set(v_reuseFailAlloc_466_, 1, v_parts_447_);
lean_ctor_set(v_reuseFailAlloc_466_, 2, v_irParts_448_);
lean_ctor_set_uint8(v_reuseFailAlloc_466_, sizeof(void*)*3, v_needsIRTrans_449_);
v___x_462_ = v_reuseFailAlloc_466_;
goto v_reusejp_461_;
}
v_reusejp_461_:
{
lean_object* v___x_464_; 
if (v_isShared_440_ == 0)
{
lean_ctor_set(v___x_439_, 1, v___x_462_);
lean_ctor_set(v___x_439_, 0, v_a_433_);
v___x_464_ = v___x_439_;
goto v_reusejp_463_;
}
else
{
lean_object* v_reuseFailAlloc_465_; 
v_reuseFailAlloc_465_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_465_, 0, v_a_433_);
lean_ctor_set(v_reuseFailAlloc_465_, 1, v___x_462_);
lean_ctor_set(v_reuseFailAlloc_465_, 2, v_tail_437_);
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
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_modify___at___00main_spec__4(lean_object* v_m_471_, lean_object* v_a_472_){
_start:
{
lean_object* v_size_473_; lean_object* v_buckets_474_; lean_object* v___x_475_; uint64_t v___y_477_; 
v_size_473_ = lean_ctor_get(v_m_471_, 0);
v_buckets_474_ = lean_ctor_get(v_m_471_, 1);
v___x_475_ = lean_array_get_size(v_buckets_474_);
if (lean_obj_tag(v_a_472_) == 0)
{
uint64_t v___x_504_; 
v___x_504_ = 1723ULL;
v___y_477_ = v___x_504_;
goto v___jp_476_;
}
else
{
uint64_t v_hash_505_; 
v_hash_505_ = lean_ctor_get_uint64(v_a_472_, sizeof(void*)*2);
v___y_477_ = v_hash_505_;
goto v___jp_476_;
}
v___jp_476_:
{
uint64_t v___x_478_; uint64_t v___x_479_; uint64_t v_fold_480_; uint64_t v___x_481_; uint64_t v___x_482_; uint64_t v___x_483_; size_t v___x_484_; size_t v___x_485_; size_t v___x_486_; size_t v___x_487_; size_t v___x_488_; lean_object* v_bucket_489_; uint8_t v___x_490_; 
v___x_478_ = 32ULL;
v___x_479_ = lean_uint64_shift_right(v___y_477_, v___x_478_);
v_fold_480_ = lean_uint64_xor(v___y_477_, v___x_479_);
v___x_481_ = 16ULL;
v___x_482_ = lean_uint64_shift_right(v_fold_480_, v___x_481_);
v___x_483_ = lean_uint64_xor(v_fold_480_, v___x_482_);
v___x_484_ = lean_uint64_to_usize(v___x_483_);
v___x_485_ = lean_usize_of_nat(v___x_475_);
v___x_486_ = ((size_t)1ULL);
v___x_487_ = lean_usize_sub(v___x_485_, v___x_486_);
v___x_488_ = lean_usize_land(v___x_484_, v___x_487_);
v_bucket_489_ = lean_array_uget_borrowed(v_buckets_474_, v___x_488_);
v___x_490_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_SMap_insert___at___00__private_Lean_Compiler_CSimpAttr_0__Lean_Compiler_CSimp_initFn_00___x40_Lean_Compiler_CSimpAttr_309491121____hygCtx___hyg_2__spec__0_spec__1_spec__3___redArg(v_a_472_, v_bucket_489_);
if (v___x_490_ == 0)
{
lean_dec(v_a_472_);
return v_m_471_;
}
else
{
lean_object* v___x_492_; uint8_t v_isShared_493_; uint8_t v_isSharedCheck_501_; 
lean_inc(v_bucket_489_);
lean_inc_ref(v_buckets_474_);
lean_inc(v_size_473_);
v_isSharedCheck_501_ = !lean_is_exclusive(v_m_471_);
if (v_isSharedCheck_501_ == 0)
{
lean_object* v_unused_502_; lean_object* v_unused_503_; 
v_unused_502_ = lean_ctor_get(v_m_471_, 1);
lean_dec(v_unused_502_);
v_unused_503_ = lean_ctor_get(v_m_471_, 0);
lean_dec(v_unused_503_);
v___x_492_ = v_m_471_;
v_isShared_493_ = v_isSharedCheck_501_;
goto v_resetjp_491_;
}
else
{
lean_dec(v_m_471_);
v___x_492_ = lean_box(0);
v_isShared_493_ = v_isSharedCheck_501_;
goto v_resetjp_491_;
}
v_resetjp_491_:
{
lean_object* v___x_494_; lean_object* v_buckets_495_; lean_object* v_bucket_496_; lean_object* v___x_497_; lean_object* v___x_499_; 
v___x_494_ = lean_box(0);
v_buckets_495_ = lean_array_uset(v_buckets_474_, v___x_488_, v___x_494_);
v_bucket_496_ = l_Std_DHashMap_Internal_AssocList_Const_modify___at___00Std_DHashMap_Internal_Raw_u2080_Const_modify___at___00main_spec__4_spec__5(v_a_472_, v_bucket_489_);
v___x_497_ = lean_array_uset(v_buckets_495_, v___x_488_, v_bucket_496_);
if (v_isShared_493_ == 0)
{
lean_ctor_set(v___x_492_, 1, v___x_497_);
v___x_499_ = v___x_492_;
goto v_reusejp_498_;
}
else
{
lean_object* v_reuseFailAlloc_500_; 
v_reuseFailAlloc_500_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_500_, 0, v_size_473_);
lean_ctor_set(v_reuseFailAlloc_500_, 1, v___x_497_);
v___x_499_ = v_reuseFailAlloc_500_;
goto v_reusejp_498_;
}
v_reusejp_498_:
{
return v___x_499_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_main___lam__1(lean_object* v___x_506_, lean_object* v___x_507_, uint8_t v___x_508_, lean_object* v_importArts_509_, uint8_t v___y_510_, uint8_t v___x_511_, lean_object* v_name_512_, lean_object* v___x_513_, uint8_t v___x_514_){
_start:
{
lean_object* v___x_516_; lean_object* v___x_517_; 
v___x_516_ = lean_st_mk_ref(v___x_506_);
v___x_517_ = l_Lean_importModulesCore(v___x_507_, v___x_508_, v_importArts_509_, v___y_510_, v___x_511_, v___x_516_);
if (lean_obj_tag(v___x_517_) == 0)
{
lean_object* v___x_518_; lean_object* v_moduleNameMap_519_; lean_object* v_moduleNames_520_; lean_object* v___x_522_; uint8_t v_isShared_523_; uint8_t v_isSharedCheck_530_; 
lean_dec_ref_known(v___x_517_, 1);
v___x_518_ = lean_st_ref_get(v___x_516_);
lean_dec(v___x_516_);
v_moduleNameMap_519_ = lean_ctor_get(v___x_518_, 0);
v_moduleNames_520_ = lean_ctor_get(v___x_518_, 1);
v_isSharedCheck_530_ = !lean_is_exclusive(v___x_518_);
if (v_isSharedCheck_530_ == 0)
{
v___x_522_ = v___x_518_;
v_isShared_523_ = v_isSharedCheck_530_;
goto v_resetjp_521_;
}
else
{
lean_inc(v_moduleNames_520_);
lean_inc(v_moduleNameMap_519_);
lean_dec(v___x_518_);
v___x_522_ = lean_box(0);
v_isShared_523_ = v_isSharedCheck_530_;
goto v_resetjp_521_;
}
v_resetjp_521_:
{
lean_object* v___x_524_; lean_object* v___x_526_; 
v___x_524_ = l_Std_DHashMap_Internal_Raw_u2080_Const_modify___at___00main_spec__4(v_moduleNameMap_519_, v_name_512_);
if (v_isShared_523_ == 0)
{
lean_ctor_set(v___x_522_, 0, v___x_524_);
v___x_526_ = v___x_522_;
goto v_reusejp_525_;
}
else
{
lean_object* v_reuseFailAlloc_529_; 
v_reuseFailAlloc_529_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_529_, 0, v___x_524_);
lean_ctor_set(v_reuseFailAlloc_529_, 1, v_moduleNames_520_);
v___x_526_ = v_reuseFailAlloc_529_;
goto v_reusejp_525_;
}
v_reusejp_525_:
{
uint32_t v___x_527_; lean_object* v___x_528_; 
v___x_527_ = 0;
v___x_528_ = l_Lean_finalizeImport(v___x_526_, v___x_507_, v___x_513_, v___x_527_, v___x_511_, v___x_514_, v___x_508_, v___x_511_, v___x_511_);
return v___x_528_;
}
}
}
else
{
lean_object* v_a_531_; lean_object* v___x_533_; uint8_t v_isShared_534_; uint8_t v_isSharedCheck_538_; 
lean_dec(v___x_516_);
lean_dec_ref(v___x_513_);
lean_dec(v_name_512_);
lean_dec_ref(v___x_507_);
v_a_531_ = lean_ctor_get(v___x_517_, 0);
v_isSharedCheck_538_ = !lean_is_exclusive(v___x_517_);
if (v_isSharedCheck_538_ == 0)
{
v___x_533_ = v___x_517_;
v_isShared_534_ = v_isSharedCheck_538_;
goto v_resetjp_532_;
}
else
{
lean_inc(v_a_531_);
lean_dec(v___x_517_);
v___x_533_ = lean_box(0);
v_isShared_534_ = v_isSharedCheck_538_;
goto v_resetjp_532_;
}
v_resetjp_532_:
{
lean_object* v___x_536_; 
if (v_isShared_534_ == 0)
{
v___x_536_ = v___x_533_;
goto v_reusejp_535_;
}
else
{
lean_object* v_reuseFailAlloc_537_; 
v_reuseFailAlloc_537_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_537_, 0, v_a_531_);
v___x_536_ = v_reuseFailAlloc_537_;
goto v_reusejp_535_;
}
v_reusejp_535_:
{
return v___x_536_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_main___lam__1___boxed(lean_object* v___x_539_, lean_object* v___x_540_, lean_object* v___x_541_, lean_object* v_importArts_542_, lean_object* v___y_543_, lean_object* v___x_544_, lean_object* v_name_545_, lean_object* v___x_546_, lean_object* v___x_547_, lean_object* v___y_548_){
_start:
{
uint8_t v___x_35290__boxed_549_; uint8_t v___y_35291__boxed_550_; uint8_t v___x_35292__boxed_551_; uint8_t v___x_35294__boxed_552_; lean_object* v_res_553_; 
v___x_35290__boxed_549_ = lean_unbox(v___x_541_);
v___y_35291__boxed_550_ = lean_unbox(v___y_543_);
v___x_35292__boxed_551_ = lean_unbox(v___x_544_);
v___x_35294__boxed_552_ = lean_unbox(v___x_547_);
v_res_553_ = l_main___lam__1(v___x_539_, v___x_540_, v___x_35290__boxed_549_, v_importArts_542_, v___y_35291__boxed_550_, v___x_35292__boxed_551_, v_name_545_, v___x_546_, v___x_35294__boxed_552_);
return v_res_553_;
}
}
LEAN_EXPORT lean_object* l_main___lam__2(lean_object* v___x_557_, lean_object* v___x_558_, uint16_t v___x_559_, lean_object* v_name_560_, lean_object* v_a_561_, uint8_t v___x_562_, lean_object* v___x_563_, lean_object* v_head_564_, lean_object* v___x_565_, lean_object* v___x_566_, lean_object* v___x_567_, lean_object* v___x_568_, lean_object* v___x_569_, lean_object* v___x_570_, lean_object* v___x_571_, lean_object* v___x_572_, uint8_t v___x_573_, uint8_t v___x_574_, uint8_t v___x_575_){
_start:
{
lean_object* v_a_578_; lean_object* v___x_581_; lean_object* v___x_582_; lean_object* v_fileName_584_; lean_object* v_fileMap_585_; lean_object* v_currNamespace_586_; lean_object* v_openDecls_587_; lean_object* v_initHeartbeats_588_; lean_object* v_maxHeartbeats_589_; lean_object* v_quotContext_590_; lean_object* v_currMacroScope_591_; lean_object* v_cancelTk_x3f_592_; lean_object* v_inheritedTraceOptions_593_; lean_object* v_currRecDepth_594_; lean_object* v_ref_595_; uint8_t v_suppressElabErrors_596_; uint8_t v_checkDeprecated_597_; uint8_t v_isRecordingDeps_598_; lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; lean_object* v_env_633_; uint8_t v___y_635_; uint8_t v___x_656_; uint16_t v___x_657_; uint16_t v___x_658_; uint16_t v___x_659_; uint8_t v___x_660_; 
v___x_581_ = lean_io_get_num_heartbeats();
v___x_582_ = lean_st_mk_ref(v___x_557_);
v___x_630_ = l_Lean_inheritedTraceOptions;
v___x_631_ = lean_st_ref_get(v___x_630_);
v___x_632_ = lean_st_ref_get(v___x_582_);
v_env_633_ = lean_ctor_get(v___x_632_, 0);
lean_inc_ref(v_env_633_);
lean_dec(v___x_632_);
v___x_656_ = l_Lean_Kernel_isDiagnosticsEnabled(v_env_633_);
lean_dec_ref(v_env_633_);
v___x_657_ = 512;
v___x_658_ = lean_uint16_land(v___x_559_, v___x_657_);
v___x_659_ = 0;
v___x_660_ = lean_uint16_dec_eq(v___x_658_, v___x_659_);
if (v___x_660_ == 0)
{
if (v___x_656_ == 0)
{
v___y_635_ = v___x_562_;
goto v___jp_634_;
}
else
{
lean_dec_ref(v___x_563_);
lean_inc(v___x_566_);
v_fileName_584_ = v_head_564_;
v_fileMap_585_ = v___x_565_;
v_currNamespace_586_ = v___x_566_;
v_openDecls_587_ = v___x_567_;
v_initHeartbeats_588_ = v___x_581_;
v_maxHeartbeats_589_ = v___x_568_;
v_quotContext_590_ = v___x_566_;
v_currMacroScope_591_ = v___x_569_;
v_cancelTk_x3f_592_ = v___x_570_;
v_inheritedTraceOptions_593_ = v___x_631_;
v_currRecDepth_594_ = v___x_571_;
v_ref_595_ = v___x_572_;
v_suppressElabErrors_596_ = v___x_573_;
v_checkDeprecated_597_ = v___x_574_;
v_isRecordingDeps_598_ = v___x_573_;
goto v___jp_583_;
}
}
else
{
if (v___x_656_ == 0)
{
lean_dec_ref(v___x_563_);
lean_inc(v___x_566_);
v_fileName_584_ = v_head_564_;
v_fileMap_585_ = v___x_565_;
v_currNamespace_586_ = v___x_566_;
v_openDecls_587_ = v___x_567_;
v_initHeartbeats_588_ = v___x_581_;
v_maxHeartbeats_589_ = v___x_568_;
v_quotContext_590_ = v___x_566_;
v_currMacroScope_591_ = v___x_569_;
v_cancelTk_x3f_592_ = v___x_570_;
v_inheritedTraceOptions_593_ = v___x_631_;
v_currRecDepth_594_ = v___x_571_;
v_ref_595_ = v___x_572_;
v_suppressElabErrors_596_ = v___x_573_;
v_checkDeprecated_597_ = v___x_574_;
v_isRecordingDeps_598_ = v___x_573_;
goto v___jp_583_;
}
else
{
v___y_635_ = v___x_575_;
goto v___jp_634_;
}
}
v___jp_577_:
{
lean_object* v___x_579_; lean_object* v___x_580_; 
v___x_579_ = lean_mk_io_user_error(v_a_578_);
v___x_580_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_580_, 0, v___x_579_);
return v___x_580_;
}
v___jp_583_:
{
lean_object* v___x_599_; lean_object* v___x_600_; lean_object* v___x_601_; lean_object* v___x_602_; lean_object* v___x_603_; 
v___x_599_ = l_Lean_maxRecDepth;
v___x_600_ = l_Lean_Option_get___at___00main_spec__8(v___x_558_, v___x_599_);
v___x_601_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_601_, 0, v_fileName_584_);
lean_ctor_set(v___x_601_, 1, v_fileMap_585_);
lean_ctor_set(v___x_601_, 2, v___x_558_);
lean_ctor_set(v___x_601_, 3, v___x_600_);
lean_ctor_set(v___x_601_, 4, v_currNamespace_586_);
lean_ctor_set(v___x_601_, 5, v_openDecls_587_);
lean_ctor_set(v___x_601_, 6, v_initHeartbeats_588_);
lean_ctor_set(v___x_601_, 7, v_maxHeartbeats_589_);
lean_ctor_set(v___x_601_, 8, v_quotContext_590_);
lean_ctor_set(v___x_601_, 9, v_currMacroScope_591_);
lean_ctor_set(v___x_601_, 10, v_cancelTk_x3f_592_);
lean_ctor_set(v___x_601_, 11, v_inheritedTraceOptions_593_);
v___x_602_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_602_, 0, v___x_601_);
lean_ctor_set(v___x_602_, 1, v_currRecDepth_594_);
lean_ctor_set(v___x_602_, 2, v_ref_595_);
lean_ctor_set_uint16(v___x_602_, sizeof(void*)*3, v___x_559_);
lean_ctor_set_uint8(v___x_602_, sizeof(void*)*3 + 2, v_suppressElabErrors_596_);
lean_ctor_set_uint8(v___x_602_, sizeof(void*)*3 + 3, v_checkDeprecated_597_);
lean_ctor_set_uint8(v___x_602_, sizeof(void*)*3 + 4, v_isRecordingDeps_598_);
v___x_603_ = l_Lean_Compiler_LCNF_emitC(v_name_560_, v___x_602_, v___x_582_);
lean_dec_ref_known(v___x_602_, 3);
if (lean_obj_tag(v___x_603_) == 0)
{
lean_object* v_a_604_; lean_object* v___x_605_; lean_object* v___x_606_; lean_object* v___x_607_; 
v_a_604_ = lean_ctor_get(v___x_603_, 0);
lean_inc(v_a_604_);
lean_dec_ref_known(v___x_603_, 1);
v___x_605_ = lean_st_ref_get(v___x_582_);
lean_dec(v___x_582_);
lean_dec(v___x_605_);
v___x_606_ = lean_string_to_utf8(v_a_604_);
v___x_607_ = lean_io_prim_handle_write(v_a_561_, v___x_606_);
lean_dec_ref(v___x_606_);
return v___x_607_;
}
else
{
lean_object* v_a_608_; lean_object* v___x_610_; uint8_t v_isShared_611_; uint8_t v_isSharedCheck_629_; 
lean_dec(v___x_582_);
v_a_608_ = lean_ctor_get(v___x_603_, 0);
v_isSharedCheck_629_ = !lean_is_exclusive(v___x_603_);
if (v_isSharedCheck_629_ == 0)
{
v___x_610_ = v___x_603_;
v_isShared_611_ = v_isSharedCheck_629_;
goto v_resetjp_609_;
}
else
{
lean_inc(v_a_608_);
lean_dec(v___x_603_);
v___x_610_ = lean_box(0);
v_isShared_611_ = v_isSharedCheck_629_;
goto v_resetjp_609_;
}
v_resetjp_609_:
{
if (lean_obj_tag(v_a_608_) == 0)
{
lean_object* v_msg_612_; lean_object* v___x_613_; lean_object* v___x_614_; lean_object* v___x_616_; 
v_msg_612_ = lean_ctor_get(v_a_608_, 1);
lean_inc_ref(v_msg_612_);
lean_dec_ref_known(v_a_608_, 2);
v___x_613_ = l_Lean_MessageData_toString(v_msg_612_);
v___x_614_ = lean_mk_io_user_error(v___x_613_);
if (v_isShared_611_ == 0)
{
lean_ctor_set(v___x_610_, 0, v___x_614_);
v___x_616_ = v___x_610_;
goto v_reusejp_615_;
}
else
{
lean_object* v_reuseFailAlloc_617_; 
v_reuseFailAlloc_617_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_617_, 0, v___x_614_);
v___x_616_ = v_reuseFailAlloc_617_;
goto v_reusejp_615_;
}
v_reusejp_615_:
{
return v___x_616_;
}
}
else
{
lean_object* v_id_618_; lean_object* v___x_619_; 
lean_del_object(v___x_610_);
v_id_618_ = lean_ctor_get(v_a_608_, 0);
lean_inc(v_id_618_);
lean_dec_ref_known(v_a_608_, 2);
v___x_619_ = l_Lean_InternalExceptionId_getName(v_id_618_);
if (lean_obj_tag(v___x_619_) == 0)
{
lean_object* v_a_620_; lean_object* v___x_621_; lean_object* v___x_622_; lean_object* v___x_623_; 
lean_dec(v_id_618_);
v_a_620_ = lean_ctor_get(v___x_619_, 0);
lean_inc(v_a_620_);
lean_dec_ref_known(v___x_619_, 1);
v___x_621_ = ((lean_object*)(l_main___lam__2___closed__0));
v___x_622_ = l_Lean_Name_toString(v_a_620_, v___x_562_);
v___x_623_ = lean_string_append(v___x_621_, v___x_622_);
lean_dec_ref(v___x_622_);
v_a_578_ = v___x_623_;
goto v___jp_577_;
}
else
{
lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; 
lean_dec_ref_known(v___x_619_, 1);
v___x_624_ = ((lean_object*)(l_main___lam__2___closed__1));
v___x_625_ = l_Nat_reprFast(v_id_618_);
v___x_626_ = lean_string_append(v___x_624_, v___x_625_);
lean_dec_ref(v___x_625_);
v___x_627_ = ((lean_object*)(l_main___lam__2___closed__2));
v___x_628_ = lean_string_append(v___x_626_, v___x_627_);
v_a_578_ = v___x_628_;
goto v___jp_577_;
}
}
}
}
}
v___jp_634_:
{
lean_object* v___x_636_; lean_object* v_env_637_; lean_object* v_nextMacroScope_638_; lean_object* v_ngen_639_; lean_object* v_auxDeclNGen_640_; lean_object* v_traceState_641_; lean_object* v_recordedDeps_642_; lean_object* v_messages_643_; lean_object* v_infoState_644_; lean_object* v_snapshotTasks_645_; lean_object* v___x_647_; uint8_t v_isShared_648_; uint8_t v_isSharedCheck_654_; 
v___x_636_ = lean_st_ref_take(v___x_582_);
v_env_637_ = lean_ctor_get(v___x_636_, 0);
v_nextMacroScope_638_ = lean_ctor_get(v___x_636_, 1);
v_ngen_639_ = lean_ctor_get(v___x_636_, 2);
v_auxDeclNGen_640_ = lean_ctor_get(v___x_636_, 3);
v_traceState_641_ = lean_ctor_get(v___x_636_, 4);
v_recordedDeps_642_ = lean_ctor_get(v___x_636_, 6);
v_messages_643_ = lean_ctor_get(v___x_636_, 7);
v_infoState_644_ = lean_ctor_get(v___x_636_, 8);
v_snapshotTasks_645_ = lean_ctor_get(v___x_636_, 9);
v_isSharedCheck_654_ = !lean_is_exclusive(v___x_636_);
if (v_isSharedCheck_654_ == 0)
{
lean_object* v_unused_655_; 
v_unused_655_ = lean_ctor_get(v___x_636_, 5);
lean_dec(v_unused_655_);
v___x_647_ = v___x_636_;
v_isShared_648_ = v_isSharedCheck_654_;
goto v_resetjp_646_;
}
else
{
lean_inc(v_snapshotTasks_645_);
lean_inc(v_infoState_644_);
lean_inc(v_messages_643_);
lean_inc(v_recordedDeps_642_);
lean_inc(v_traceState_641_);
lean_inc(v_auxDeclNGen_640_);
lean_inc(v_ngen_639_);
lean_inc(v_nextMacroScope_638_);
lean_inc(v_env_637_);
lean_dec(v___x_636_);
v___x_647_ = lean_box(0);
v_isShared_648_ = v_isSharedCheck_654_;
goto v_resetjp_646_;
}
v_resetjp_646_:
{
lean_object* v___x_649_; lean_object* v___x_651_; 
v___x_649_ = l_Lean_Kernel_enableDiag(v_env_637_, v___y_635_);
if (v_isShared_648_ == 0)
{
lean_ctor_set(v___x_647_, 5, v___x_563_);
lean_ctor_set(v___x_647_, 0, v___x_649_);
v___x_651_ = v___x_647_;
goto v_reusejp_650_;
}
else
{
lean_object* v_reuseFailAlloc_653_; 
v_reuseFailAlloc_653_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_653_, 0, v___x_649_);
lean_ctor_set(v_reuseFailAlloc_653_, 1, v_nextMacroScope_638_);
lean_ctor_set(v_reuseFailAlloc_653_, 2, v_ngen_639_);
lean_ctor_set(v_reuseFailAlloc_653_, 3, v_auxDeclNGen_640_);
lean_ctor_set(v_reuseFailAlloc_653_, 4, v_traceState_641_);
lean_ctor_set(v_reuseFailAlloc_653_, 5, v___x_563_);
lean_ctor_set(v_reuseFailAlloc_653_, 6, v_recordedDeps_642_);
lean_ctor_set(v_reuseFailAlloc_653_, 7, v_messages_643_);
lean_ctor_set(v_reuseFailAlloc_653_, 8, v_infoState_644_);
lean_ctor_set(v_reuseFailAlloc_653_, 9, v_snapshotTasks_645_);
v___x_651_ = v_reuseFailAlloc_653_;
goto v_reusejp_650_;
}
v_reusejp_650_:
{
lean_object* v___x_652_; 
v___x_652_ = lean_st_ref_put(v___x_582_, v___x_651_);
lean_inc(v___x_566_);
v_fileName_584_ = v_head_564_;
v_fileMap_585_ = v___x_565_;
v_currNamespace_586_ = v___x_566_;
v_openDecls_587_ = v___x_567_;
v_initHeartbeats_588_ = v___x_581_;
v_maxHeartbeats_589_ = v___x_568_;
v_quotContext_590_ = v___x_566_;
v_currMacroScope_591_ = v___x_569_;
v_cancelTk_x3f_592_ = v___x_570_;
v_inheritedTraceOptions_593_ = v___x_631_;
v_currRecDepth_594_ = v___x_571_;
v_ref_595_ = v___x_572_;
v_suppressElabErrors_596_ = v___x_573_;
v_checkDeprecated_597_ = v___x_574_;
v_isRecordingDeps_598_ = v___x_573_;
goto v___jp_583_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_main___lam__2___boxed(lean_object** _args){
lean_object* v___x_661_ = _args[0];
lean_object* v___x_662_ = _args[1];
lean_object* v___x_663_ = _args[2];
lean_object* v_name_664_ = _args[3];
lean_object* v_a_665_ = _args[4];
lean_object* v___x_666_ = _args[5];
lean_object* v___x_667_ = _args[6];
lean_object* v_head_668_ = _args[7];
lean_object* v___x_669_ = _args[8];
lean_object* v___x_670_ = _args[9];
lean_object* v___x_671_ = _args[10];
lean_object* v___x_672_ = _args[11];
lean_object* v___x_673_ = _args[12];
lean_object* v___x_674_ = _args[13];
lean_object* v___x_675_ = _args[14];
lean_object* v___x_676_ = _args[15];
lean_object* v___x_677_ = _args[16];
lean_object* v___x_678_ = _args[17];
lean_object* v___x_679_ = _args[18];
lean_object* v___y_680_ = _args[19];
_start:
{
uint16_t v___x_35363__boxed_681_; uint8_t v___x_35365__boxed_682_; uint8_t v___x_35376__boxed_683_; uint8_t v___x_35377__boxed_684_; uint8_t v___x_35378__boxed_685_; lean_object* v_res_686_; 
v___x_35363__boxed_681_ = lean_unbox(v___x_663_);
v___x_35365__boxed_682_ = lean_unbox(v___x_666_);
v___x_35376__boxed_683_ = lean_unbox(v___x_677_);
v___x_35377__boxed_684_ = lean_unbox(v___x_678_);
v___x_35378__boxed_685_ = lean_unbox(v___x_679_);
v_res_686_ = l_main___lam__2(v___x_661_, v___x_662_, v___x_35363__boxed_681_, v_name_664_, v_a_665_, v___x_35365__boxed_682_, v___x_667_, v_head_668_, v___x_669_, v___x_670_, v___x_671_, v___x_672_, v___x_673_, v___x_674_, v___x_675_, v___x_676_, v___x_35376__boxed_683_, v___x_35377__boxed_684_, v___x_35378__boxed_685_);
lean_dec(v_a_665_);
return v_res_686_;
}
}
LEAN_EXPORT lean_object* l_main___lam__3(lean_object* v___x_687_, lean_object* v_x_688_){
_start:
{
lean_inc_ref(v___x_687_);
return v___x_687_;
}
}
LEAN_EXPORT lean_object* l_main___lam__3___boxed(lean_object* v___x_689_, lean_object* v_x_690_){
_start:
{
lean_object* v_res_691_; 
v_res_691_ = l_main___lam__3(v___x_689_, v_x_690_);
lean_dec_ref(v_x_690_);
lean_dec_ref(v___x_689_);
return v_res_691_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__2(lean_object* v_x2_692_, lean_object* v_as_693_, size_t v_i_694_, size_t v_stop_695_, lean_object* v_b_696_){
_start:
{
uint8_t v___x_697_; 
v___x_697_ = lean_usize_dec_eq(v_i_694_, v_stop_695_);
if (v___x_697_ == 0)
{
lean_object* v___x_698_; lean_object* v___x_699_; size_t v___x_700_; size_t v___x_701_; 
v___x_698_ = lean_array_uget_borrowed(v_as_693_, v_i_694_);
lean_inc_ref(v_x2_692_);
lean_inc(v___x_698_);
v___x_699_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v___x_698_, v_x2_692_, v_b_696_);
v___x_700_ = ((size_t)1ULL);
v___x_701_ = lean_usize_add(v_i_694_, v___x_700_);
v_i_694_ = v___x_701_;
v_b_696_ = v___x_699_;
goto _start;
}
else
{
lean_dec_ref(v_x2_692_);
return v_b_696_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__2___boxed(lean_object* v_x2_703_, lean_object* v_as_704_, lean_object* v_i_705_, lean_object* v_stop_706_, lean_object* v_b_707_){
_start:
{
size_t v_i_boxed_708_; size_t v_stop_boxed_709_; lean_object* v_res_710_; 
v_i_boxed_708_ = lean_unbox_usize(v_i_705_);
lean_dec(v_i_705_);
v_stop_boxed_709_ = lean_unbox_usize(v_stop_706_);
lean_dec(v_stop_706_);
v_res_710_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__2(v_x2_703_, v_as_704_, v_i_boxed_708_, v_stop_boxed_709_, v_b_707_);
lean_dec_ref(v_as_704_);
return v_res_710_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__14(lean_object* v_as_711_, size_t v_i_712_, size_t v_stop_713_, lean_object* v_b_714_){
_start:
{
uint8_t v___x_715_; 
v___x_715_ = lean_usize_dec_eq(v_i_712_, v_stop_713_);
if (v___x_715_ == 0)
{
lean_object* v___x_716_; lean_object* v_declNames_717_; lean_object* v___y_719_; lean_object* v___x_723_; lean_object* v___x_724_; uint8_t v___x_725_; 
v___x_716_ = lean_array_uget_borrowed(v_as_711_, v_i_712_);
v_declNames_717_ = lean_ctor_get(v___x_716_, 0);
v___x_723_ = lean_unsigned_to_nat(0u);
v___x_724_ = lean_array_get_size(v_declNames_717_);
v___x_725_ = lean_nat_dec_lt(v___x_723_, v___x_724_);
if (v___x_725_ == 0)
{
v___y_719_ = v_b_714_;
goto v___jp_718_;
}
else
{
size_t v___x_726_; size_t v___x_727_; lean_object* v___x_728_; 
v___x_726_ = ((size_t)0ULL);
v___x_727_ = lean_usize_of_nat(v___x_724_);
lean_inc(v___x_716_);
v___x_728_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__2(v___x_716_, v_declNames_717_, v___x_726_, v___x_727_, v_b_714_);
v___y_719_ = v___x_728_;
goto v___jp_718_;
}
v___jp_718_:
{
size_t v___x_720_; size_t v___x_721_; 
v___x_720_ = ((size_t)1ULL);
v___x_721_ = lean_usize_add(v_i_712_, v___x_720_);
v_i_712_ = v___x_721_;
v_b_714_ = v___y_719_;
goto _start;
}
}
else
{
return v_b_714_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__14___boxed(lean_object* v_as_729_, lean_object* v_i_730_, lean_object* v_stop_731_, lean_object* v_b_732_){
_start:
{
size_t v_i_boxed_733_; size_t v_stop_boxed_734_; lean_object* v_res_735_; 
v_i_boxed_733_ = lean_unbox_usize(v_i_730_);
lean_dec(v_i_730_);
v_stop_boxed_734_ = lean_unbox_usize(v_stop_731_);
lean_dec(v_stop_731_);
v_res_735_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__14(v_as_729_, v_i_boxed_733_, v_stop_boxed_734_, v_b_732_);
lean_dec_ref(v_as_729_);
return v_res_735_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00main_spec__6_spec__8(lean_object* v_s_736_){
_start:
{
lean_object* v___x_738_; lean_object* v_putStr_739_; lean_object* v___x_740_; 
v___x_738_ = lean_get_stderr();
v_putStr_739_ = lean_ctor_get(v___x_738_, 4);
lean_inc_ref(v_putStr_739_);
lean_dec_ref(v___x_738_);
v___x_740_ = lean_apply_2(v_putStr_739_, v_s_736_, lean_box(0));
return v___x_740_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00main_spec__6_spec__8___boxed(lean_object* v_s_741_, lean_object* v_a_742_){
_start:
{
lean_object* v_res_743_; 
v_res_743_ = l_IO_eprint___at___00IO_eprintln___at___00main_spec__6_spec__8(v_s_741_);
return v_res_743_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00main_spec__6(lean_object* v_s_744_){
_start:
{
uint32_t v___x_746_; lean_object* v___x_747_; lean_object* v___x_748_; 
v___x_746_ = 10;
v___x_747_ = lean_string_push(v_s_744_, v___x_746_);
v___x_748_ = l_IO_eprint___at___00IO_eprintln___at___00main_spec__6_spec__8(v___x_747_);
return v___x_748_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00main_spec__6___boxed(lean_object* v_s_749_, lean_object* v_a_750_){
_start:
{
lean_object* v_res_751_; 
v_res_751_ = l_IO_eprintln___at___00main_spec__6(v_s_749_);
return v_res_751_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__3_spec__3(lean_object* v_o_755_, lean_object* v_k_756_, lean_object* v_v_757_){
_start:
{
lean_object* v_map_758_; uint8_t v_hasTrace_759_; lean_object* v___x_761_; uint8_t v_isShared_762_; uint8_t v_isSharedCheck_773_; 
v_map_758_ = lean_ctor_get(v_o_755_, 0);
v_hasTrace_759_ = lean_ctor_get_uint8(v_o_755_, sizeof(void*)*1);
v_isSharedCheck_773_ = !lean_is_exclusive(v_o_755_);
if (v_isSharedCheck_773_ == 0)
{
v___x_761_ = v_o_755_;
v_isShared_762_ = v_isSharedCheck_773_;
goto v_resetjp_760_;
}
else
{
lean_inc(v_map_758_);
lean_dec(v_o_755_);
v___x_761_ = lean_box(0);
v_isShared_762_ = v_isSharedCheck_773_;
goto v_resetjp_760_;
}
v_resetjp_760_:
{
lean_object* v___x_763_; lean_object* v___x_764_; 
v___x_763_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_763_, 0, v_v_757_);
lean_inc(v_k_756_);
v___x_764_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_756_, v___x_763_, v_map_758_);
if (v_hasTrace_759_ == 0)
{
lean_object* v___x_765_; uint8_t v___x_766_; lean_object* v___x_768_; 
v___x_765_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__3_spec__3___closed__1));
v___x_766_ = l_Lean_Name_isPrefixOf(v___x_765_, v_k_756_);
lean_dec(v_k_756_);
if (v_isShared_762_ == 0)
{
lean_ctor_set(v___x_761_, 0, v___x_764_);
v___x_768_ = v___x_761_;
goto v_reusejp_767_;
}
else
{
lean_object* v_reuseFailAlloc_769_; 
v_reuseFailAlloc_769_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_769_, 0, v___x_764_);
v___x_768_ = v_reuseFailAlloc_769_;
goto v_reusejp_767_;
}
v_reusejp_767_:
{
lean_ctor_set_uint8(v___x_768_, sizeof(void*)*1, v___x_766_);
return v___x_768_;
}
}
else
{
lean_object* v___x_771_; 
lean_dec(v_k_756_);
if (v_isShared_762_ == 0)
{
lean_ctor_set(v___x_761_, 0, v___x_764_);
v___x_771_ = v___x_761_;
goto v_reusejp_770_;
}
else
{
lean_object* v_reuseFailAlloc_772_; 
v_reuseFailAlloc_772_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_772_, 0, v___x_764_);
lean_ctor_set_uint8(v_reuseFailAlloc_772_, sizeof(void*)*1, v_hasTrace_759_);
v___x_771_ = v_reuseFailAlloc_772_;
goto v_reusejp_770_;
}
v_reusejp_770_:
{
return v___x_771_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_set___at___00main_spec__3(lean_object* v_opts_774_, lean_object* v_opt_775_, lean_object* v_val_776_){
_start:
{
lean_object* v_name_777_; lean_object* v___x_778_; 
v_name_777_ = lean_ctor_get(v_opt_775_, 0);
lean_inc(v_name_777_);
lean_dec_ref(v_opt_775_);
v___x_778_ = l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__3_spec__3(v_opts_774_, v_name_777_, v_val_776_);
return v___x_778_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__16(lean_object* v_as_779_, size_t v_i_780_, size_t v_stop_781_, lean_object* v_b_782_){
_start:
{
uint8_t v___x_783_; 
v___x_783_ = lean_usize_dec_eq(v_i_780_, v_stop_781_);
if (v___x_783_ == 0)
{
lean_object* v___x_784_; lean_object* v_name_785_; lean_object* v___x_786_; size_t v___x_787_; size_t v___x_788_; 
v___x_784_ = lean_array_uget_borrowed(v_as_779_, v_i_780_);
v_name_785_ = lean_ctor_get(v___x_784_, 0);
lean_inc(v_name_785_);
v___x_786_ = l_Lean_Compiler_LCNF_setDeclPublic(v_b_782_, v_name_785_);
v___x_787_ = ((size_t)1ULL);
v___x_788_ = lean_usize_add(v_i_780_, v___x_787_);
v_i_780_ = v___x_788_;
v_b_782_ = v___x_786_;
goto _start;
}
else
{
return v_b_782_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__16___boxed(lean_object* v_as_790_, lean_object* v_i_791_, lean_object* v_stop_792_, lean_object* v_b_793_){
_start:
{
size_t v_i_boxed_794_; size_t v_stop_boxed_795_; lean_object* v_res_796_; 
v_i_boxed_794_ = lean_unbox_usize(v_i_791_);
lean_dec(v_i_791_);
v_stop_boxed_795_ = lean_unbox_usize(v_stop_792_);
lean_dec(v_stop_792_);
v_res_796_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__16(v_as_790_, v_i_boxed_794_, v_stop_boxed_795_, v_b_793_);
lean_dec_ref(v_as_790_);
return v_res_796_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00main_spec__1___redArg(lean_object* v_as_x27_798_, lean_object* v_b_799_){
_start:
{
if (lean_obj_tag(v_as_x27_798_) == 0)
{
lean_object* v___x_801_; 
v___x_801_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_801_, 0, v_b_799_);
return v___x_801_;
}
else
{
lean_object* v_head_802_; lean_object* v_tail_803_; lean_object* v_fst_804_; lean_object* v_snd_805_; lean_object* v___x_807_; uint8_t v_isShared_808_; uint8_t v_isSharedCheck_830_; 
v_head_802_ = lean_ctor_get(v_as_x27_798_, 0);
v_tail_803_ = lean_ctor_get(v_as_x27_798_, 1);
v_fst_804_ = lean_ctor_get(v_b_799_, 0);
v_snd_805_ = lean_ctor_get(v_b_799_, 1);
v_isSharedCheck_830_ = !lean_is_exclusive(v_b_799_);
if (v_isSharedCheck_830_ == 0)
{
v___x_807_ = v_b_799_;
v_isShared_808_ = v_isSharedCheck_830_;
goto v_resetjp_806_;
}
else
{
lean_inc(v_snd_805_);
lean_inc(v_fst_804_);
lean_dec(v_b_799_);
v___x_807_ = lean_box(0);
v_isShared_808_ = v_isSharedCheck_830_;
goto v_resetjp_806_;
}
v_resetjp_806_:
{
lean_object* v___x_809_; uint8_t v___x_810_; 
v___x_809_ = ((lean_object*)(l_List_forIn_x27_loop___at___00main_spec__1___redArg___closed__0));
v___x_810_ = lean_string_dec_eq(v_head_802_, v___x_809_);
if (v___x_810_ == 0)
{
lean_object* v___x_811_; 
lean_inc(v_head_802_);
v___x_811_ = l___private_LeanIR_0__setConfigOption(v_snd_805_, v_head_802_);
if (lean_obj_tag(v___x_811_) == 0)
{
lean_object* v_a_812_; lean_object* v___x_814_; 
v_a_812_ = lean_ctor_get(v___x_811_, 0);
lean_inc(v_a_812_);
lean_dec_ref_known(v___x_811_, 1);
if (v_isShared_808_ == 0)
{
lean_ctor_set(v___x_807_, 1, v_a_812_);
v___x_814_ = v___x_807_;
goto v_reusejp_813_;
}
else
{
lean_object* v_reuseFailAlloc_816_; 
v_reuseFailAlloc_816_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_816_, 0, v_fst_804_);
lean_ctor_set(v_reuseFailAlloc_816_, 1, v_a_812_);
v___x_814_ = v_reuseFailAlloc_816_;
goto v_reusejp_813_;
}
v_reusejp_813_:
{
v_as_x27_798_ = v_tail_803_;
v_b_799_ = v___x_814_;
goto _start;
}
}
else
{
lean_object* v_a_817_; lean_object* v___x_819_; uint8_t v_isShared_820_; uint8_t v_isSharedCheck_824_; 
lean_del_object(v___x_807_);
lean_dec(v_fst_804_);
v_a_817_ = lean_ctor_get(v___x_811_, 0);
v_isSharedCheck_824_ = !lean_is_exclusive(v___x_811_);
if (v_isSharedCheck_824_ == 0)
{
v___x_819_ = v___x_811_;
v_isShared_820_ = v_isSharedCheck_824_;
goto v_resetjp_818_;
}
else
{
lean_inc(v_a_817_);
lean_dec(v___x_811_);
v___x_819_ = lean_box(0);
v_isShared_820_ = v_isSharedCheck_824_;
goto v_resetjp_818_;
}
v_resetjp_818_:
{
lean_object* v___x_822_; 
if (v_isShared_820_ == 0)
{
v___x_822_ = v___x_819_;
goto v_reusejp_821_;
}
else
{
lean_object* v_reuseFailAlloc_823_; 
v_reuseFailAlloc_823_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_823_, 0, v_a_817_);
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
else
{
lean_object* v___x_825_; lean_object* v___x_827_; 
lean_dec(v_fst_804_);
v___x_825_ = lean_box(v___x_810_);
if (v_isShared_808_ == 0)
{
lean_ctor_set(v___x_807_, 0, v___x_825_);
v___x_827_ = v___x_807_;
goto v_reusejp_826_;
}
else
{
lean_object* v_reuseFailAlloc_829_; 
v_reuseFailAlloc_829_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_829_, 0, v___x_825_);
lean_ctor_set(v_reuseFailAlloc_829_, 1, v_snd_805_);
v___x_827_ = v_reuseFailAlloc_829_;
goto v_reusejp_826_;
}
v_reusejp_826_:
{
v_as_x27_798_ = v_tail_803_;
v_b_799_ = v___x_827_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00main_spec__1___redArg___boxed(lean_object* v_as_x27_831_, lean_object* v_b_832_, lean_object* v___y_833_){
_start:
{
lean_object* v_res_834_; 
v_res_834_ = l_List_forIn_x27_loop___at___00main_spec__1___redArg(v_as_x27_831_, v_b_832_);
lean_dec(v_as_x27_831_);
return v_res_834_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__18(lean_object* v_a_835_, lean_object* v_as_836_, size_t v_i_837_, size_t v_stop_838_, lean_object* v_b_839_){
_start:
{
uint8_t v___x_840_; 
v___x_840_ = lean_usize_dec_eq(v_i_837_, v_stop_838_);
if (v___x_840_ == 0)
{
lean_object* v___x_841_; lean_object* v_name_842_; lean_object* v___y_844_; uint8_t v___x_848_; 
v___x_841_ = lean_array_uget_borrowed(v_as_836_, v_i_837_);
v_name_842_ = lean_ctor_get(v___x_841_, 0);
lean_inc(v_name_842_);
lean_inc_ref(v_a_835_);
v___x_848_ = l_Lean_isExtern(v_a_835_, v_name_842_);
if (v___x_848_ == 0)
{
v___y_844_ = v_b_839_;
goto v___jp_843_;
}
else
{
lean_object* v___x_849_; 
lean_inc(v___x_841_);
v___x_849_ = lean_array_push(v_b_839_, v___x_841_);
v___y_844_ = v___x_849_;
goto v___jp_843_;
}
v___jp_843_:
{
size_t v___x_845_; size_t v___x_846_; 
v___x_845_ = ((size_t)1ULL);
v___x_846_ = lean_usize_add(v_i_837_, v___x_845_);
v_i_837_ = v___x_846_;
v_b_839_ = v___y_844_;
goto _start;
}
}
else
{
lean_dec_ref(v_a_835_);
return v_b_839_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__18___boxed(lean_object* v_a_850_, lean_object* v_as_851_, lean_object* v_i_852_, lean_object* v_stop_853_, lean_object* v_b_854_){
_start:
{
size_t v_i_boxed_855_; size_t v_stop_boxed_856_; lean_object* v_res_857_; 
v_i_boxed_855_ = lean_unbox_usize(v_i_852_);
lean_dec(v_i_852_);
v_stop_boxed_856_ = lean_unbox_usize(v_stop_853_);
lean_dec(v_stop_853_);
v_res_857_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__18(v_a_850_, v_as_851_, v_i_boxed_855_, v_stop_boxed_856_, v_b_854_);
lean_dec_ref(v_as_851_);
return v_res_857_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__17___lam__0(lean_object* v_addEntryFn_858_, lean_object* v___x_859_, lean_object* v_s_860_){
_start:
{
lean_object* v_importedEntries_861_; lean_object* v_state_862_; lean_object* v___x_864_; uint8_t v_isShared_865_; uint8_t v_isSharedCheck_870_; 
v_importedEntries_861_ = lean_ctor_get(v_s_860_, 0);
v_state_862_ = lean_ctor_get(v_s_860_, 1);
v_isSharedCheck_870_ = !lean_is_exclusive(v_s_860_);
if (v_isSharedCheck_870_ == 0)
{
v___x_864_ = v_s_860_;
v_isShared_865_ = v_isSharedCheck_870_;
goto v_resetjp_863_;
}
else
{
lean_inc(v_state_862_);
lean_inc(v_importedEntries_861_);
lean_dec(v_s_860_);
v___x_864_ = lean_box(0);
v_isShared_865_ = v_isSharedCheck_870_;
goto v_resetjp_863_;
}
v_resetjp_863_:
{
lean_object* v_state_866_; lean_object* v___x_868_; 
v_state_866_ = lean_apply_2(v_addEntryFn_858_, v_state_862_, v___x_859_);
if (v_isShared_865_ == 0)
{
lean_ctor_set(v___x_864_, 1, v_state_866_);
v___x_868_ = v___x_864_;
goto v_reusejp_867_;
}
else
{
lean_object* v_reuseFailAlloc_869_; 
v_reuseFailAlloc_869_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_869_, 0, v_importedEntries_861_);
lean_ctor_set(v_reuseFailAlloc_869_, 1, v_state_866_);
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__17(lean_object* v_as_871_, size_t v_i_872_, size_t v_stop_873_, lean_object* v_b_874_){
_start:
{
uint8_t v___x_875_; 
v___x_875_ = lean_usize_dec_eq(v_i_872_, v_stop_873_);
if (v___x_875_ == 0)
{
lean_object* v___x_876_; lean_object* v_toEnvExtension_877_; lean_object* v_addEntryFn_878_; lean_object* v_asyncMode_879_; uint8_t v_logWrites_880_; lean_object* v___y_882_; lean_object* v___x_886_; lean_object* v___x_887_; lean_object* v___f_888_; uint8_t v___x_889_; 
v___x_876_ = l_Lean_Compiler_LCNF_impureSigExt;
v_toEnvExtension_877_ = lean_ctor_get(v___x_876_, 0);
v_addEntryFn_878_ = lean_ctor_get(v___x_876_, 3);
v_asyncMode_879_ = lean_ctor_get(v_toEnvExtension_877_, 2);
v_logWrites_880_ = lean_ctor_get_uint8(v_toEnvExtension_877_, sizeof(void*)*6);
v___x_886_ = lean_box(0);
v___x_887_ = lean_array_uget_borrowed(v_as_871_, v_i_872_);
lean_inc(v___x_887_);
lean_inc(v_addEntryFn_878_);
v___f_888_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__17___lam__0), 3, 2);
lean_closure_set(v___f_888_, 0, v_addEntryFn_878_);
lean_closure_set(v___f_888_, 1, v___x_887_);
v___x_889_ = 1;
if (v_logWrites_880_ == 0)
{
lean_object* v___x_890_; 
lean_inc_ref(v_toEnvExtension_877_);
v___x_890_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore___redArg(v_toEnvExtension_877_, v_b_874_, v___f_888_, v_asyncMode_879_, v___x_886_, v___x_889_);
v___y_882_ = v___x_890_;
goto v___jp_881_;
}
else
{
lean_object* v___x_891_; lean_object* v___x_892_; 
lean_inc_ref_n(v_toEnvExtension_877_, 2);
v___x_891_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite___redArg(v_toEnvExtension_877_, v_b_874_);
lean_dec_ref(v_b_874_);
v___x_892_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore___redArg(v_toEnvExtension_877_, v___x_891_, v___f_888_, v_asyncMode_879_, v___x_886_, v___x_889_);
v___y_882_ = v___x_892_;
goto v___jp_881_;
}
v___jp_881_:
{
size_t v___x_883_; size_t v___x_884_; 
v___x_883_ = ((size_t)1ULL);
v___x_884_ = lean_usize_add(v_i_872_, v___x_883_);
v_i_872_ = v___x_884_;
v_b_874_ = v___y_882_;
goto _start;
}
}
else
{
return v_b_874_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__17___boxed(lean_object* v_as_893_, lean_object* v_i_894_, lean_object* v_stop_895_, lean_object* v_b_896_){
_start:
{
size_t v_i_boxed_897_; size_t v_stop_boxed_898_; lean_object* v_res_899_; 
v_i_boxed_897_ = lean_unbox_usize(v_i_894_);
lean_dec(v_i_894_);
v_stop_boxed_898_ = lean_unbox_usize(v_stop_895_);
lean_dec(v_stop_895_);
v_res_899_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__17(v_as_893_, v_i_boxed_897_, v_stop_boxed_898_, v_b_896_);
lean_dec_ref(v_as_893_);
return v_res_899_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__15(lean_object* v___y_901_, lean_object* v_as_902_, size_t v_i_903_, size_t v_stop_904_, lean_object* v_b_905_){
_start:
{
uint8_t v___x_906_; 
v___x_906_ = lean_usize_dec_eq(v_i_903_, v_stop_904_);
if (v___x_906_ == 0)
{
lean_object* v_fst_907_; lean_object* v_snd_908_; lean_object* v___y_910_; lean_object* v___x_914_; lean_object* v___x_915_; lean_object* v___y_917_; 
v_fst_907_ = lean_ctor_get(v_b_905_, 0);
v_snd_908_ = lean_ctor_get(v_b_905_, 1);
v___x_914_ = lean_array_uget_borrowed(v_as_902_, v_i_903_);
v___x_915_ = l_Lean_IR_Decl_name(v___x_914_);
if (lean_obj_tag(v___x_915_) == 1)
{
lean_object* v_pre_930_; lean_object* v_str_931_; lean_object* v___x_932_; uint8_t v___x_933_; 
v_pre_930_ = lean_ctor_get(v___x_915_, 0);
v_str_931_ = lean_ctor_get(v___x_915_, 1);
v___x_932_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__15___closed__0));
v___x_933_ = lean_string_dec_eq(v_str_931_, v___x_932_);
if (v___x_933_ == 0)
{
lean_inc_ref(v___x_915_);
v___y_917_ = v___x_915_;
goto v___jp_916_;
}
else
{
lean_inc(v_pre_930_);
v___y_917_ = v_pre_930_;
goto v___jp_916_;
}
}
else
{
lean_inc(v___x_915_);
v___y_917_ = v___x_915_;
goto v___jp_916_;
}
v___jp_909_:
{
size_t v___x_911_; size_t v___x_912_; 
v___x_911_ = ((size_t)1ULL);
v___x_912_ = lean_usize_add(v_i_903_, v___x_911_);
v_i_903_ = v___x_912_;
v_b_905_ = v___y_910_;
goto _start;
}
v___jp_916_:
{
uint8_t v___x_918_; 
lean_inc_ref(v___y_901_);
v___x_918_ = l_Lean_isExtern(v___y_901_, v___y_917_);
if (v___x_918_ == 0)
{
lean_dec(v___x_915_);
v___y_910_ = v_b_905_;
goto v___jp_909_;
}
else
{
lean_object* v___x_920_; uint8_t v_isShared_921_; uint8_t v_isSharedCheck_927_; 
lean_inc(v_snd_908_);
lean_inc(v_fst_907_);
v_isSharedCheck_927_ = !lean_is_exclusive(v_b_905_);
if (v_isSharedCheck_927_ == 0)
{
lean_object* v_unused_928_; lean_object* v_unused_929_; 
v_unused_928_ = lean_ctor_get(v_b_905_, 1);
lean_dec(v_unused_928_);
v_unused_929_ = lean_ctor_get(v_b_905_, 0);
lean_dec(v_unused_929_);
v___x_920_ = v_b_905_;
v_isShared_921_ = v_isSharedCheck_927_;
goto v_resetjp_919_;
}
else
{
lean_dec(v_b_905_);
v___x_920_ = lean_box(0);
v_isShared_921_ = v_isSharedCheck_927_;
goto v_resetjp_919_;
}
v_resetjp_919_:
{
lean_object* v___x_922_; lean_object* v___x_923_; lean_object* v___x_925_; 
lean_inc_n(v___x_914_, 2);
v___x_922_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_922_, 0, v___x_914_);
lean_ctor_set(v___x_922_, 1, v_fst_907_);
v___x_923_ = l_Lean_PersistentHashMap_insert___at___00Lean_SMap_insert___at___00__private_Lean_Compiler_CSimpAttr_0__Lean_Compiler_CSimp_initFn_00___x40_Lean_Compiler_CSimpAttr_309491121____hygCtx___hyg_2__spec__0_spec__0___redArg(v_snd_908_, v___x_915_, v___x_914_);
if (v_isShared_921_ == 0)
{
lean_ctor_set(v___x_920_, 1, v___x_923_);
lean_ctor_set(v___x_920_, 0, v___x_922_);
v___x_925_ = v___x_920_;
goto v_reusejp_924_;
}
else
{
lean_object* v_reuseFailAlloc_926_; 
v_reuseFailAlloc_926_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_926_, 0, v___x_922_);
lean_ctor_set(v_reuseFailAlloc_926_, 1, v___x_923_);
v___x_925_ = v_reuseFailAlloc_926_;
goto v_reusejp_924_;
}
v_reusejp_924_:
{
v___y_910_ = v___x_925_;
goto v___jp_909_;
}
}
}
}
}
else
{
lean_dec_ref(v___y_901_);
return v_b_905_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__15___boxed(lean_object* v___y_934_, lean_object* v_as_935_, lean_object* v_i_936_, lean_object* v_stop_937_, lean_object* v_b_938_){
_start:
{
size_t v_i_boxed_939_; size_t v_stop_boxed_940_; lean_object* v_res_941_; 
v_i_boxed_939_ = lean_unbox_usize(v_i_936_);
lean_dec(v_i_936_);
v_stop_boxed_940_ = lean_unbox_usize(v_stop_937_);
lean_dec(v_stop_937_);
v_res_941_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__15(v___y_934_, v_as_935_, v_i_boxed_939_, v_stop_boxed_940_, v_b_938_);
lean_dec_ref(v_as_935_);
return v_res_941_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__13_spec__26(lean_object* v_as_945_, size_t v_sz_946_, size_t v_i_947_, lean_object* v_b_948_){
_start:
{
uint8_t v___x_950_; 
v___x_950_ = lean_usize_dec_lt(v_i_947_, v_sz_946_);
if (v___x_950_ == 0)
{
lean_object* v___x_951_; 
v___x_951_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_951_, 0, v_b_948_);
return v___x_951_;
}
else
{
uint8_t v___x_952_; lean_object* v_a_953_; lean_object* v___x_954_; lean_object* v___x_955_; 
lean_dec_ref(v_b_948_);
v___x_952_ = 0;
v_a_953_ = lean_array_uget_borrowed(v_as_945_, v_i_947_);
lean_inc(v_a_953_);
v___x_954_ = l_Lean_Message_toString(v_a_953_, v___x_952_);
v___x_955_ = l_IO_eprintln___at___00main_spec__6(v___x_954_);
if (lean_obj_tag(v___x_955_) == 0)
{
lean_object* v___x_956_; size_t v___x_957_; size_t v___x_958_; 
lean_dec_ref_known(v___x_955_, 1);
v___x_956_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__13_spec__26___closed__0));
v___x_957_ = ((size_t)1ULL);
v___x_958_ = lean_usize_add(v_i_947_, v___x_957_);
v_i_947_ = v___x_958_;
v_b_948_ = v___x_956_;
goto _start;
}
else
{
lean_object* v_a_960_; lean_object* v___x_962_; uint8_t v_isShared_963_; uint8_t v_isSharedCheck_967_; 
v_a_960_ = lean_ctor_get(v___x_955_, 0);
v_isSharedCheck_967_ = !lean_is_exclusive(v___x_955_);
if (v_isSharedCheck_967_ == 0)
{
v___x_962_ = v___x_955_;
v_isShared_963_ = v_isSharedCheck_967_;
goto v_resetjp_961_;
}
else
{
lean_inc(v_a_960_);
lean_dec(v___x_955_);
v___x_962_ = lean_box(0);
v_isShared_963_ = v_isSharedCheck_967_;
goto v_resetjp_961_;
}
v_resetjp_961_:
{
lean_object* v___x_965_; 
if (v_isShared_963_ == 0)
{
v___x_965_ = v___x_962_;
goto v_reusejp_964_;
}
else
{
lean_object* v_reuseFailAlloc_966_; 
v_reuseFailAlloc_966_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_966_, 0, v_a_960_);
v___x_965_ = v_reuseFailAlloc_966_;
goto v_reusejp_964_;
}
v_reusejp_964_:
{
return v___x_965_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__13_spec__26___boxed(lean_object* v_as_968_, lean_object* v_sz_969_, lean_object* v_i_970_, lean_object* v_b_971_, lean_object* v___y_972_){
_start:
{
size_t v_sz_boxed_973_; size_t v_i_boxed_974_; lean_object* v_res_975_; 
v_sz_boxed_973_ = lean_unbox_usize(v_sz_969_);
lean_dec(v_sz_969_);
v_i_boxed_974_ = lean_unbox_usize(v_i_970_);
lean_dec(v_i_970_);
v_res_975_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__13_spec__26(v_as_968_, v_sz_boxed_973_, v_i_boxed_974_, v_b_971_);
lean_dec_ref(v_as_968_);
return v_res_975_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__13(lean_object* v_as_976_, size_t v_sz_977_, size_t v_i_978_, lean_object* v_b_979_){
_start:
{
uint8_t v___x_981_; 
v___x_981_ = lean_usize_dec_lt(v_i_978_, v_sz_977_);
if (v___x_981_ == 0)
{
lean_object* v___x_982_; 
v___x_982_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_982_, 0, v_b_979_);
return v___x_982_;
}
else
{
uint8_t v___x_983_; lean_object* v_a_984_; lean_object* v___x_985_; lean_object* v___x_986_; 
lean_dec_ref(v_b_979_);
v___x_983_ = 0;
v_a_984_ = lean_array_uget_borrowed(v_as_976_, v_i_978_);
lean_inc(v_a_984_);
v___x_985_ = l_Lean_Message_toString(v_a_984_, v___x_983_);
v___x_986_ = l_IO_eprintln___at___00main_spec__6(v___x_985_);
if (lean_obj_tag(v___x_986_) == 0)
{
lean_object* v___x_987_; size_t v___x_988_; size_t v___x_989_; lean_object* v___x_990_; 
lean_dec_ref_known(v___x_986_, 1);
v___x_987_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__13_spec__26___closed__0));
v___x_988_ = ((size_t)1ULL);
v___x_989_ = lean_usize_add(v_i_978_, v___x_988_);
v___x_990_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__13_spec__26(v_as_976_, v_sz_977_, v___x_989_, v___x_987_);
return v___x_990_;
}
else
{
lean_object* v_a_991_; lean_object* v___x_993_; uint8_t v_isShared_994_; uint8_t v_isSharedCheck_998_; 
v_a_991_ = lean_ctor_get(v___x_986_, 0);
v_isSharedCheck_998_ = !lean_is_exclusive(v___x_986_);
if (v_isSharedCheck_998_ == 0)
{
v___x_993_ = v___x_986_;
v_isShared_994_ = v_isSharedCheck_998_;
goto v_resetjp_992_;
}
else
{
lean_inc(v_a_991_);
lean_dec(v___x_986_);
v___x_993_ = lean_box(0);
v_isShared_994_ = v_isSharedCheck_998_;
goto v_resetjp_992_;
}
v_resetjp_992_:
{
lean_object* v___x_996_; 
if (v_isShared_994_ == 0)
{
v___x_996_ = v___x_993_;
goto v_reusejp_995_;
}
else
{
lean_object* v_reuseFailAlloc_997_; 
v_reuseFailAlloc_997_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_997_, 0, v_a_991_);
v___x_996_ = v_reuseFailAlloc_997_;
goto v_reusejp_995_;
}
v_reusejp_995_:
{
return v___x_996_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__13___boxed(lean_object* v_as_999_, lean_object* v_sz_1000_, lean_object* v_i_1001_, lean_object* v_b_1002_, lean_object* v___y_1003_){
_start:
{
size_t v_sz_boxed_1004_; size_t v_i_boxed_1005_; lean_object* v_res_1006_; 
v_sz_boxed_1004_ = lean_unbox_usize(v_sz_1000_);
lean_dec(v_sz_1000_);
v_i_boxed_1005_ = lean_unbox_usize(v_i_1001_);
lean_dec(v_i_1001_);
v_res_1006_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__13(v_as_999_, v_sz_boxed_1004_, v_i_boxed_1005_, v_b_1002_);
lean_dec_ref(v_as_999_);
return v_res_1006_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10(lean_object* v_init_1007_, lean_object* v_n_1008_, lean_object* v_b_1009_){
_start:
{
if (lean_obj_tag(v_n_1008_) == 0)
{
lean_object* v_cs_1011_; lean_object* v___x_1012_; lean_object* v___x_1013_; size_t v_sz_1014_; size_t v___x_1015_; lean_object* v___x_1016_; 
v_cs_1011_ = lean_ctor_get(v_n_1008_, 0);
v___x_1012_ = lean_box(0);
v___x_1013_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1013_, 0, v___x_1012_);
lean_ctor_set(v___x_1013_, 1, v_b_1009_);
v_sz_1014_ = lean_array_size(v_cs_1011_);
v___x_1015_ = ((size_t)0ULL);
v___x_1016_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__12(v_init_1007_, v_cs_1011_, v_sz_1014_, v___x_1015_, v___x_1013_);
if (lean_obj_tag(v___x_1016_) == 0)
{
lean_object* v_a_1017_; lean_object* v___x_1019_; uint8_t v_isShared_1020_; uint8_t v_isSharedCheck_1031_; 
v_a_1017_ = lean_ctor_get(v___x_1016_, 0);
v_isSharedCheck_1031_ = !lean_is_exclusive(v___x_1016_);
if (v_isSharedCheck_1031_ == 0)
{
v___x_1019_ = v___x_1016_;
v_isShared_1020_ = v_isSharedCheck_1031_;
goto v_resetjp_1018_;
}
else
{
lean_inc(v_a_1017_);
lean_dec(v___x_1016_);
v___x_1019_ = lean_box(0);
v_isShared_1020_ = v_isSharedCheck_1031_;
goto v_resetjp_1018_;
}
v_resetjp_1018_:
{
lean_object* v_fst_1021_; 
v_fst_1021_ = lean_ctor_get(v_a_1017_, 0);
if (lean_obj_tag(v_fst_1021_) == 0)
{
lean_object* v_snd_1022_; lean_object* v___x_1023_; lean_object* v___x_1025_; 
v_snd_1022_ = lean_ctor_get(v_a_1017_, 1);
lean_inc(v_snd_1022_);
lean_dec(v_a_1017_);
v___x_1023_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1023_, 0, v_snd_1022_);
if (v_isShared_1020_ == 0)
{
lean_ctor_set(v___x_1019_, 0, v___x_1023_);
v___x_1025_ = v___x_1019_;
goto v_reusejp_1024_;
}
else
{
lean_object* v_reuseFailAlloc_1026_; 
v_reuseFailAlloc_1026_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1026_, 0, v___x_1023_);
v___x_1025_ = v_reuseFailAlloc_1026_;
goto v_reusejp_1024_;
}
v_reusejp_1024_:
{
return v___x_1025_;
}
}
else
{
lean_object* v_val_1027_; lean_object* v___x_1029_; 
lean_inc_ref(v_fst_1021_);
lean_dec(v_a_1017_);
v_val_1027_ = lean_ctor_get(v_fst_1021_, 0);
lean_inc(v_val_1027_);
lean_dec_ref_known(v_fst_1021_, 1);
if (v_isShared_1020_ == 0)
{
lean_ctor_set(v___x_1019_, 0, v_val_1027_);
v___x_1029_ = v___x_1019_;
goto v_reusejp_1028_;
}
else
{
lean_object* v_reuseFailAlloc_1030_; 
v_reuseFailAlloc_1030_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1030_, 0, v_val_1027_);
v___x_1029_ = v_reuseFailAlloc_1030_;
goto v_reusejp_1028_;
}
v_reusejp_1028_:
{
return v___x_1029_;
}
}
}
}
else
{
lean_object* v_a_1032_; lean_object* v___x_1034_; uint8_t v_isShared_1035_; uint8_t v_isSharedCheck_1039_; 
v_a_1032_ = lean_ctor_get(v___x_1016_, 0);
v_isSharedCheck_1039_ = !lean_is_exclusive(v___x_1016_);
if (v_isSharedCheck_1039_ == 0)
{
v___x_1034_ = v___x_1016_;
v_isShared_1035_ = v_isSharedCheck_1039_;
goto v_resetjp_1033_;
}
else
{
lean_inc(v_a_1032_);
lean_dec(v___x_1016_);
v___x_1034_ = lean_box(0);
v_isShared_1035_ = v_isSharedCheck_1039_;
goto v_resetjp_1033_;
}
v_resetjp_1033_:
{
lean_object* v___x_1037_; 
if (v_isShared_1035_ == 0)
{
v___x_1037_ = v___x_1034_;
goto v_reusejp_1036_;
}
else
{
lean_object* v_reuseFailAlloc_1038_; 
v_reuseFailAlloc_1038_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1038_, 0, v_a_1032_);
v___x_1037_ = v_reuseFailAlloc_1038_;
goto v_reusejp_1036_;
}
v_reusejp_1036_:
{
return v___x_1037_;
}
}
}
}
else
{
lean_object* v_vs_1040_; lean_object* v___x_1041_; lean_object* v___x_1042_; size_t v_sz_1043_; size_t v___x_1044_; lean_object* v___x_1045_; 
v_vs_1040_ = lean_ctor_get(v_n_1008_, 0);
v___x_1041_ = lean_box(0);
v___x_1042_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1042_, 0, v___x_1041_);
lean_ctor_set(v___x_1042_, 1, v_b_1009_);
v_sz_1043_ = lean_array_size(v_vs_1040_);
v___x_1044_ = ((size_t)0ULL);
v___x_1045_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__13(v_vs_1040_, v_sz_1043_, v___x_1044_, v___x_1042_);
if (lean_obj_tag(v___x_1045_) == 0)
{
lean_object* v_a_1046_; lean_object* v___x_1048_; uint8_t v_isShared_1049_; uint8_t v_isSharedCheck_1060_; 
v_a_1046_ = lean_ctor_get(v___x_1045_, 0);
v_isSharedCheck_1060_ = !lean_is_exclusive(v___x_1045_);
if (v_isSharedCheck_1060_ == 0)
{
v___x_1048_ = v___x_1045_;
v_isShared_1049_ = v_isSharedCheck_1060_;
goto v_resetjp_1047_;
}
else
{
lean_inc(v_a_1046_);
lean_dec(v___x_1045_);
v___x_1048_ = lean_box(0);
v_isShared_1049_ = v_isSharedCheck_1060_;
goto v_resetjp_1047_;
}
v_resetjp_1047_:
{
lean_object* v_fst_1050_; 
v_fst_1050_ = lean_ctor_get(v_a_1046_, 0);
if (lean_obj_tag(v_fst_1050_) == 0)
{
lean_object* v_snd_1051_; lean_object* v___x_1052_; lean_object* v___x_1054_; 
v_snd_1051_ = lean_ctor_get(v_a_1046_, 1);
lean_inc(v_snd_1051_);
lean_dec(v_a_1046_);
v___x_1052_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1052_, 0, v_snd_1051_);
if (v_isShared_1049_ == 0)
{
lean_ctor_set(v___x_1048_, 0, v___x_1052_);
v___x_1054_ = v___x_1048_;
goto v_reusejp_1053_;
}
else
{
lean_object* v_reuseFailAlloc_1055_; 
v_reuseFailAlloc_1055_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1055_, 0, v___x_1052_);
v___x_1054_ = v_reuseFailAlloc_1055_;
goto v_reusejp_1053_;
}
v_reusejp_1053_:
{
return v___x_1054_;
}
}
else
{
lean_object* v_val_1056_; lean_object* v___x_1058_; 
lean_inc_ref(v_fst_1050_);
lean_dec(v_a_1046_);
v_val_1056_ = lean_ctor_get(v_fst_1050_, 0);
lean_inc(v_val_1056_);
lean_dec_ref_known(v_fst_1050_, 1);
if (v_isShared_1049_ == 0)
{
lean_ctor_set(v___x_1048_, 0, v_val_1056_);
v___x_1058_ = v___x_1048_;
goto v_reusejp_1057_;
}
else
{
lean_object* v_reuseFailAlloc_1059_; 
v_reuseFailAlloc_1059_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1059_, 0, v_val_1056_);
v___x_1058_ = v_reuseFailAlloc_1059_;
goto v_reusejp_1057_;
}
v_reusejp_1057_:
{
return v___x_1058_;
}
}
}
}
else
{
lean_object* v_a_1061_; lean_object* v___x_1063_; uint8_t v_isShared_1064_; uint8_t v_isSharedCheck_1068_; 
v_a_1061_ = lean_ctor_get(v___x_1045_, 0);
v_isSharedCheck_1068_ = !lean_is_exclusive(v___x_1045_);
if (v_isSharedCheck_1068_ == 0)
{
v___x_1063_ = v___x_1045_;
v_isShared_1064_ = v_isSharedCheck_1068_;
goto v_resetjp_1062_;
}
else
{
lean_inc(v_a_1061_);
lean_dec(v___x_1045_);
v___x_1063_ = lean_box(0);
v_isShared_1064_ = v_isSharedCheck_1068_;
goto v_resetjp_1062_;
}
v_resetjp_1062_:
{
lean_object* v___x_1066_; 
if (v_isShared_1064_ == 0)
{
v___x_1066_ = v___x_1063_;
goto v_reusejp_1065_;
}
else
{
lean_object* v_reuseFailAlloc_1067_; 
v_reuseFailAlloc_1067_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1067_, 0, v_a_1061_);
v___x_1066_ = v_reuseFailAlloc_1067_;
goto v_reusejp_1065_;
}
v_reusejp_1065_:
{
return v___x_1066_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__12(lean_object* v_init_1069_, lean_object* v_as_1070_, size_t v_sz_1071_, size_t v_i_1072_, lean_object* v_b_1073_){
_start:
{
uint8_t v___x_1075_; 
v___x_1075_ = lean_usize_dec_lt(v_i_1072_, v_sz_1071_);
if (v___x_1075_ == 0)
{
lean_object* v___x_1076_; 
v___x_1076_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1076_, 0, v_b_1073_);
return v___x_1076_;
}
else
{
lean_object* v_snd_1077_; lean_object* v___x_1079_; uint8_t v_isShared_1080_; uint8_t v_isSharedCheck_1111_; 
v_snd_1077_ = lean_ctor_get(v_b_1073_, 1);
v_isSharedCheck_1111_ = !lean_is_exclusive(v_b_1073_);
if (v_isSharedCheck_1111_ == 0)
{
lean_object* v_unused_1112_; 
v_unused_1112_ = lean_ctor_get(v_b_1073_, 0);
lean_dec(v_unused_1112_);
v___x_1079_ = v_b_1073_;
v_isShared_1080_ = v_isSharedCheck_1111_;
goto v_resetjp_1078_;
}
else
{
lean_inc(v_snd_1077_);
lean_dec(v_b_1073_);
v___x_1079_ = lean_box(0);
v_isShared_1080_ = v_isSharedCheck_1111_;
goto v_resetjp_1078_;
}
v_resetjp_1078_:
{
lean_object* v___x_1081_; lean_object* v_a_1082_; lean_object* v___x_1083_; 
v___x_1081_ = lean_box(0);
v_a_1082_ = lean_array_uget_borrowed(v_as_1070_, v_i_1072_);
lean_inc(v_snd_1077_);
v___x_1083_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10(v_init_1069_, v_a_1082_, v_snd_1077_);
if (lean_obj_tag(v___x_1083_) == 0)
{
lean_object* v_a_1084_; lean_object* v___x_1086_; uint8_t v_isShared_1087_; uint8_t v_isSharedCheck_1102_; 
v_a_1084_ = lean_ctor_get(v___x_1083_, 0);
v_isSharedCheck_1102_ = !lean_is_exclusive(v___x_1083_);
if (v_isSharedCheck_1102_ == 0)
{
v___x_1086_ = v___x_1083_;
v_isShared_1087_ = v_isSharedCheck_1102_;
goto v_resetjp_1085_;
}
else
{
lean_inc(v_a_1084_);
lean_dec(v___x_1083_);
v___x_1086_ = lean_box(0);
v_isShared_1087_ = v_isSharedCheck_1102_;
goto v_resetjp_1085_;
}
v_resetjp_1085_:
{
if (lean_obj_tag(v_a_1084_) == 0)
{
lean_object* v___x_1088_; lean_object* v___x_1090_; 
v___x_1088_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1088_, 0, v_a_1084_);
if (v_isShared_1080_ == 0)
{
lean_ctor_set(v___x_1079_, 0, v___x_1088_);
v___x_1090_ = v___x_1079_;
goto v_reusejp_1089_;
}
else
{
lean_object* v_reuseFailAlloc_1094_; 
v_reuseFailAlloc_1094_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1094_, 0, v___x_1088_);
lean_ctor_set(v_reuseFailAlloc_1094_, 1, v_snd_1077_);
v___x_1090_ = v_reuseFailAlloc_1094_;
goto v_reusejp_1089_;
}
v_reusejp_1089_:
{
lean_object* v___x_1092_; 
if (v_isShared_1087_ == 0)
{
lean_ctor_set(v___x_1086_, 0, v___x_1090_);
v___x_1092_ = v___x_1086_;
goto v_reusejp_1091_;
}
else
{
lean_object* v_reuseFailAlloc_1093_; 
v_reuseFailAlloc_1093_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1093_, 0, v___x_1090_);
v___x_1092_ = v_reuseFailAlloc_1093_;
goto v_reusejp_1091_;
}
v_reusejp_1091_:
{
return v___x_1092_;
}
}
}
else
{
lean_object* v_a_1095_; lean_object* v___x_1097_; 
lean_del_object(v___x_1086_);
lean_dec(v_snd_1077_);
v_a_1095_ = lean_ctor_get(v_a_1084_, 0);
lean_inc(v_a_1095_);
lean_dec_ref_known(v_a_1084_, 1);
if (v_isShared_1080_ == 0)
{
lean_ctor_set(v___x_1079_, 1, v_a_1095_);
lean_ctor_set(v___x_1079_, 0, v___x_1081_);
v___x_1097_ = v___x_1079_;
goto v_reusejp_1096_;
}
else
{
lean_object* v_reuseFailAlloc_1101_; 
v_reuseFailAlloc_1101_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1101_, 0, v___x_1081_);
lean_ctor_set(v_reuseFailAlloc_1101_, 1, v_a_1095_);
v___x_1097_ = v_reuseFailAlloc_1101_;
goto v_reusejp_1096_;
}
v_reusejp_1096_:
{
size_t v___x_1098_; size_t v___x_1099_; 
v___x_1098_ = ((size_t)1ULL);
v___x_1099_ = lean_usize_add(v_i_1072_, v___x_1098_);
v_i_1072_ = v___x_1099_;
v_b_1073_ = v___x_1097_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_1103_; lean_object* v___x_1105_; uint8_t v_isShared_1106_; uint8_t v_isSharedCheck_1110_; 
lean_del_object(v___x_1079_);
lean_dec(v_snd_1077_);
v_a_1103_ = lean_ctor_get(v___x_1083_, 0);
v_isSharedCheck_1110_ = !lean_is_exclusive(v___x_1083_);
if (v_isSharedCheck_1110_ == 0)
{
v___x_1105_ = v___x_1083_;
v_isShared_1106_ = v_isSharedCheck_1110_;
goto v_resetjp_1104_;
}
else
{
lean_inc(v_a_1103_);
lean_dec(v___x_1083_);
v___x_1105_ = lean_box(0);
v_isShared_1106_ = v_isSharedCheck_1110_;
goto v_resetjp_1104_;
}
v_resetjp_1104_:
{
lean_object* v___x_1108_; 
if (v_isShared_1106_ == 0)
{
v___x_1108_ = v___x_1105_;
goto v_reusejp_1107_;
}
else
{
lean_object* v_reuseFailAlloc_1109_; 
v_reuseFailAlloc_1109_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1109_, 0, v_a_1103_);
v___x_1108_ = v_reuseFailAlloc_1109_;
goto v_reusejp_1107_;
}
v_reusejp_1107_:
{
return v___x_1108_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__12___boxed(lean_object* v_init_1113_, lean_object* v_as_1114_, lean_object* v_sz_1115_, lean_object* v_i_1116_, lean_object* v_b_1117_, lean_object* v___y_1118_){
_start:
{
size_t v_sz_boxed_1119_; size_t v_i_boxed_1120_; lean_object* v_res_1121_; 
v_sz_boxed_1119_ = lean_unbox_usize(v_sz_1115_);
lean_dec(v_sz_1115_);
v_i_boxed_1120_ = lean_unbox_usize(v_i_1116_);
lean_dec(v_i_1116_);
v_res_1121_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__12(v_init_1113_, v_as_1114_, v_sz_boxed_1119_, v_i_boxed_1120_, v_b_1117_);
lean_dec_ref(v_as_1114_);
return v_res_1121_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10___boxed(lean_object* v_init_1122_, lean_object* v_n_1123_, lean_object* v_b_1124_, lean_object* v___y_1125_){
_start:
{
lean_object* v_res_1126_; 
v_res_1126_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10(v_init_1122_, v_n_1123_, v_b_1124_);
lean_dec_ref(v_n_1123_);
return v_res_1126_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__11_spec__15(lean_object* v_as_1130_, size_t v_sz_1131_, size_t v_i_1132_, lean_object* v_b_1133_){
_start:
{
uint8_t v___x_1135_; 
v___x_1135_ = lean_usize_dec_lt(v_i_1132_, v_sz_1131_);
if (v___x_1135_ == 0)
{
lean_object* v___x_1136_; 
v___x_1136_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1136_, 0, v_b_1133_);
return v___x_1136_;
}
else
{
uint8_t v___x_1137_; lean_object* v_a_1138_; lean_object* v___x_1139_; lean_object* v___x_1140_; 
lean_dec_ref(v_b_1133_);
v___x_1137_ = 0;
v_a_1138_ = lean_array_uget_borrowed(v_as_1130_, v_i_1132_);
lean_inc(v_a_1138_);
v___x_1139_ = l_Lean_Message_toString(v_a_1138_, v___x_1137_);
v___x_1140_ = l_IO_eprintln___at___00main_spec__6(v___x_1139_);
if (lean_obj_tag(v___x_1140_) == 0)
{
lean_object* v___x_1141_; size_t v___x_1142_; size_t v___x_1143_; 
lean_dec_ref_known(v___x_1140_, 1);
v___x_1141_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__11_spec__15___closed__0));
v___x_1142_ = ((size_t)1ULL);
v___x_1143_ = lean_usize_add(v_i_1132_, v___x_1142_);
v_i_1132_ = v___x_1143_;
v_b_1133_ = v___x_1141_;
goto _start;
}
else
{
lean_object* v_a_1145_; lean_object* v___x_1147_; uint8_t v_isShared_1148_; uint8_t v_isSharedCheck_1152_; 
v_a_1145_ = lean_ctor_get(v___x_1140_, 0);
v_isSharedCheck_1152_ = !lean_is_exclusive(v___x_1140_);
if (v_isSharedCheck_1152_ == 0)
{
v___x_1147_ = v___x_1140_;
v_isShared_1148_ = v_isSharedCheck_1152_;
goto v_resetjp_1146_;
}
else
{
lean_inc(v_a_1145_);
lean_dec(v___x_1140_);
v___x_1147_ = lean_box(0);
v_isShared_1148_ = v_isSharedCheck_1152_;
goto v_resetjp_1146_;
}
v_resetjp_1146_:
{
lean_object* v___x_1150_; 
if (v_isShared_1148_ == 0)
{
v___x_1150_ = v___x_1147_;
goto v_reusejp_1149_;
}
else
{
lean_object* v_reuseFailAlloc_1151_; 
v_reuseFailAlloc_1151_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1151_, 0, v_a_1145_);
v___x_1150_ = v_reuseFailAlloc_1151_;
goto v_reusejp_1149_;
}
v_reusejp_1149_:
{
return v___x_1150_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__11_spec__15___boxed(lean_object* v_as_1153_, lean_object* v_sz_1154_, lean_object* v_i_1155_, lean_object* v_b_1156_, lean_object* v___y_1157_){
_start:
{
size_t v_sz_boxed_1158_; size_t v_i_boxed_1159_; lean_object* v_res_1160_; 
v_sz_boxed_1158_ = lean_unbox_usize(v_sz_1154_);
lean_dec(v_sz_1154_);
v_i_boxed_1159_ = lean_unbox_usize(v_i_1155_);
lean_dec(v_i_1155_);
v_res_1160_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__11_spec__15(v_as_1153_, v_sz_boxed_1158_, v_i_boxed_1159_, v_b_1156_);
lean_dec_ref(v_as_1153_);
return v_res_1160_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__11(lean_object* v_as_1161_, size_t v_sz_1162_, size_t v_i_1163_, lean_object* v_b_1164_){
_start:
{
uint8_t v___x_1166_; 
v___x_1166_ = lean_usize_dec_lt(v_i_1163_, v_sz_1162_);
if (v___x_1166_ == 0)
{
lean_object* v___x_1167_; 
v___x_1167_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1167_, 0, v_b_1164_);
return v___x_1167_;
}
else
{
uint8_t v___x_1168_; lean_object* v_a_1169_; lean_object* v___x_1170_; lean_object* v___x_1171_; 
lean_dec_ref(v_b_1164_);
v___x_1168_ = 0;
v_a_1169_ = lean_array_uget_borrowed(v_as_1161_, v_i_1163_);
lean_inc(v_a_1169_);
v___x_1170_ = l_Lean_Message_toString(v_a_1169_, v___x_1168_);
v___x_1171_ = l_IO_eprintln___at___00main_spec__6(v___x_1170_);
if (lean_obj_tag(v___x_1171_) == 0)
{
lean_object* v___x_1172_; size_t v___x_1173_; size_t v___x_1174_; lean_object* v___x_1175_; 
lean_dec_ref_known(v___x_1171_, 1);
v___x_1172_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__11_spec__15___closed__0));
v___x_1173_ = ((size_t)1ULL);
v___x_1174_ = lean_usize_add(v_i_1163_, v___x_1173_);
v___x_1175_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__11_spec__15(v_as_1161_, v_sz_1162_, v___x_1174_, v___x_1172_);
return v___x_1175_;
}
else
{
lean_object* v_a_1176_; lean_object* v___x_1178_; uint8_t v_isShared_1179_; uint8_t v_isSharedCheck_1183_; 
v_a_1176_ = lean_ctor_get(v___x_1171_, 0);
v_isSharedCheck_1183_ = !lean_is_exclusive(v___x_1171_);
if (v_isSharedCheck_1183_ == 0)
{
v___x_1178_ = v___x_1171_;
v_isShared_1179_ = v_isSharedCheck_1183_;
goto v_resetjp_1177_;
}
else
{
lean_inc(v_a_1176_);
lean_dec(v___x_1171_);
v___x_1178_ = lean_box(0);
v_isShared_1179_ = v_isSharedCheck_1183_;
goto v_resetjp_1177_;
}
v_resetjp_1177_:
{
lean_object* v___x_1181_; 
if (v_isShared_1179_ == 0)
{
v___x_1181_ = v___x_1178_;
goto v_reusejp_1180_;
}
else
{
lean_object* v_reuseFailAlloc_1182_; 
v_reuseFailAlloc_1182_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1182_, 0, v_a_1176_);
v___x_1181_ = v_reuseFailAlloc_1182_;
goto v_reusejp_1180_;
}
v_reusejp_1180_:
{
return v___x_1181_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__11___boxed(lean_object* v_as_1184_, lean_object* v_sz_1185_, lean_object* v_i_1186_, lean_object* v_b_1187_, lean_object* v___y_1188_){
_start:
{
size_t v_sz_boxed_1189_; size_t v_i_boxed_1190_; lean_object* v_res_1191_; 
v_sz_boxed_1189_ = lean_unbox_usize(v_sz_1185_);
lean_dec(v_sz_1185_);
v_i_boxed_1190_ = lean_unbox_usize(v_i_1186_);
lean_dec(v_i_1186_);
v_res_1191_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__11(v_as_1184_, v_sz_boxed_1189_, v_i_boxed_1190_, v_b_1187_);
lean_dec_ref(v_as_1184_);
return v_res_1191_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00main_spec__7(lean_object* v_t_1192_, lean_object* v_init_1193_){
_start:
{
lean_object* v_root_1195_; lean_object* v_tail_1196_; lean_object* v___x_1197_; 
v_root_1195_ = lean_ctor_get(v_t_1192_, 0);
v_tail_1196_ = lean_ctor_get(v_t_1192_, 1);
v___x_1197_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10(v_init_1193_, v_root_1195_, v_init_1193_);
if (lean_obj_tag(v___x_1197_) == 0)
{
lean_object* v_a_1198_; lean_object* v___x_1200_; uint8_t v_isShared_1201_; uint8_t v_isSharedCheck_1234_; 
v_a_1198_ = lean_ctor_get(v___x_1197_, 0);
v_isSharedCheck_1234_ = !lean_is_exclusive(v___x_1197_);
if (v_isSharedCheck_1234_ == 0)
{
v___x_1200_ = v___x_1197_;
v_isShared_1201_ = v_isSharedCheck_1234_;
goto v_resetjp_1199_;
}
else
{
lean_inc(v_a_1198_);
lean_dec(v___x_1197_);
v___x_1200_ = lean_box(0);
v_isShared_1201_ = v_isSharedCheck_1234_;
goto v_resetjp_1199_;
}
v_resetjp_1199_:
{
if (lean_obj_tag(v_a_1198_) == 0)
{
lean_object* v_a_1202_; lean_object* v___x_1204_; 
v_a_1202_ = lean_ctor_get(v_a_1198_, 0);
lean_inc(v_a_1202_);
lean_dec_ref_known(v_a_1198_, 1);
if (v_isShared_1201_ == 0)
{
lean_ctor_set(v___x_1200_, 0, v_a_1202_);
v___x_1204_ = v___x_1200_;
goto v_reusejp_1203_;
}
else
{
lean_object* v_reuseFailAlloc_1205_; 
v_reuseFailAlloc_1205_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1205_, 0, v_a_1202_);
v___x_1204_ = v_reuseFailAlloc_1205_;
goto v_reusejp_1203_;
}
v_reusejp_1203_:
{
return v___x_1204_;
}
}
else
{
lean_object* v_a_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; size_t v_sz_1209_; size_t v___x_1210_; lean_object* v___x_1211_; 
lean_del_object(v___x_1200_);
v_a_1206_ = lean_ctor_get(v_a_1198_, 0);
lean_inc(v_a_1206_);
lean_dec_ref_known(v_a_1198_, 1);
v___x_1207_ = lean_box(0);
v___x_1208_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1208_, 0, v___x_1207_);
lean_ctor_set(v___x_1208_, 1, v_a_1206_);
v_sz_1209_ = lean_array_size(v_tail_1196_);
v___x_1210_ = ((size_t)0ULL);
v___x_1211_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__11(v_tail_1196_, v_sz_1209_, v___x_1210_, v___x_1208_);
if (lean_obj_tag(v___x_1211_) == 0)
{
lean_object* v_a_1212_; lean_object* v___x_1214_; uint8_t v_isShared_1215_; uint8_t v_isSharedCheck_1225_; 
v_a_1212_ = lean_ctor_get(v___x_1211_, 0);
v_isSharedCheck_1225_ = !lean_is_exclusive(v___x_1211_);
if (v_isSharedCheck_1225_ == 0)
{
v___x_1214_ = v___x_1211_;
v_isShared_1215_ = v_isSharedCheck_1225_;
goto v_resetjp_1213_;
}
else
{
lean_inc(v_a_1212_);
lean_dec(v___x_1211_);
v___x_1214_ = lean_box(0);
v_isShared_1215_ = v_isSharedCheck_1225_;
goto v_resetjp_1213_;
}
v_resetjp_1213_:
{
lean_object* v_fst_1216_; 
v_fst_1216_ = lean_ctor_get(v_a_1212_, 0);
if (lean_obj_tag(v_fst_1216_) == 0)
{
lean_object* v_snd_1217_; lean_object* v___x_1219_; 
v_snd_1217_ = lean_ctor_get(v_a_1212_, 1);
lean_inc(v_snd_1217_);
lean_dec(v_a_1212_);
if (v_isShared_1215_ == 0)
{
lean_ctor_set(v___x_1214_, 0, v_snd_1217_);
v___x_1219_ = v___x_1214_;
goto v_reusejp_1218_;
}
else
{
lean_object* v_reuseFailAlloc_1220_; 
v_reuseFailAlloc_1220_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1220_, 0, v_snd_1217_);
v___x_1219_ = v_reuseFailAlloc_1220_;
goto v_reusejp_1218_;
}
v_reusejp_1218_:
{
return v___x_1219_;
}
}
else
{
lean_object* v_val_1221_; lean_object* v___x_1223_; 
lean_inc_ref(v_fst_1216_);
lean_dec(v_a_1212_);
v_val_1221_ = lean_ctor_get(v_fst_1216_, 0);
lean_inc(v_val_1221_);
lean_dec_ref_known(v_fst_1216_, 1);
if (v_isShared_1215_ == 0)
{
lean_ctor_set(v___x_1214_, 0, v_val_1221_);
v___x_1223_ = v___x_1214_;
goto v_reusejp_1222_;
}
else
{
lean_object* v_reuseFailAlloc_1224_; 
v_reuseFailAlloc_1224_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1224_, 0, v_val_1221_);
v___x_1223_ = v_reuseFailAlloc_1224_;
goto v_reusejp_1222_;
}
v_reusejp_1222_:
{
return v___x_1223_;
}
}
}
}
else
{
lean_object* v_a_1226_; lean_object* v___x_1228_; uint8_t v_isShared_1229_; uint8_t v_isSharedCheck_1233_; 
v_a_1226_ = lean_ctor_get(v___x_1211_, 0);
v_isSharedCheck_1233_ = !lean_is_exclusive(v___x_1211_);
if (v_isSharedCheck_1233_ == 0)
{
v___x_1228_ = v___x_1211_;
v_isShared_1229_ = v_isSharedCheck_1233_;
goto v_resetjp_1227_;
}
else
{
lean_inc(v_a_1226_);
lean_dec(v___x_1211_);
v___x_1228_ = lean_box(0);
v_isShared_1229_ = v_isSharedCheck_1233_;
goto v_resetjp_1227_;
}
v_resetjp_1227_:
{
lean_object* v___x_1231_; 
if (v_isShared_1229_ == 0)
{
v___x_1231_ = v___x_1228_;
goto v_reusejp_1230_;
}
else
{
lean_object* v_reuseFailAlloc_1232_; 
v_reuseFailAlloc_1232_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1232_, 0, v_a_1226_);
v___x_1231_ = v_reuseFailAlloc_1232_;
goto v_reusejp_1230_;
}
v_reusejp_1230_:
{
return v___x_1231_;
}
}
}
}
}
}
else
{
lean_object* v_a_1235_; lean_object* v___x_1237_; uint8_t v_isShared_1238_; uint8_t v_isSharedCheck_1242_; 
v_a_1235_ = lean_ctor_get(v___x_1197_, 0);
v_isSharedCheck_1242_ = !lean_is_exclusive(v___x_1197_);
if (v_isSharedCheck_1242_ == 0)
{
v___x_1237_ = v___x_1197_;
v_isShared_1238_ = v_isSharedCheck_1242_;
goto v_resetjp_1236_;
}
else
{
lean_inc(v_a_1235_);
lean_dec(v___x_1197_);
v___x_1237_ = lean_box(0);
v_isShared_1238_ = v_isSharedCheck_1242_;
goto v_resetjp_1236_;
}
v_resetjp_1236_:
{
lean_object* v___x_1240_; 
if (v_isShared_1238_ == 0)
{
v___x_1240_ = v___x_1237_;
goto v_reusejp_1239_;
}
else
{
lean_object* v_reuseFailAlloc_1241_; 
v_reuseFailAlloc_1241_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1241_, 0, v_a_1235_);
v___x_1240_ = v_reuseFailAlloc_1241_;
goto v_reusejp_1239_;
}
v_reusejp_1239_:
{
return v___x_1240_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00main_spec__7___boxed(lean_object* v_t_1243_, lean_object* v_init_1244_, lean_object* v___y_1245_){
_start:
{
lean_object* v_res_1246_; 
v_res_1246_ = l_Lean_PersistentArray_forIn___at___00main_spec__7(v_t_1243_, v_init_1244_);
lean_dec_ref(v_t_1243_);
return v_res_1246_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00main_spec__13_spec__29(lean_object* v_msgData_1247_, uint8_t v_severity_1248_, uint8_t v_isSilent_1249_, lean_object* v___y_1250_, lean_object* v___y_1251_){
_start:
{
lean_object* v_ref_1253_; lean_object* v___x_1254_; 
v_ref_1253_ = lean_ctor_get(v___y_1250_, 2);
v___x_1254_ = l_Lean_logAt___at___00Lean_logWarningAt___at___00Lean_Linter_logLint___at___00__private_Lean_Compiler_CSimpAttr_0__Lean_Compiler_CSimp_lintComputable_spec__2_spec__3_spec__4(v_ref_1253_, v_msgData_1247_, v_severity_1248_, v_isSilent_1249_, v___y_1250_, v___y_1251_);
return v___x_1254_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logError___at___00main_spec__13_spec__29___boxed(lean_object* v_msgData_1255_, lean_object* v_severity_1256_, lean_object* v_isSilent_1257_, lean_object* v___y_1258_, lean_object* v___y_1259_, lean_object* v___y_1260_){
_start:
{
uint8_t v_severity_boxed_1261_; uint8_t v_isSilent_boxed_1262_; lean_object* v_res_1263_; 
v_severity_boxed_1261_ = lean_unbox(v_severity_1256_);
v_isSilent_boxed_1262_ = lean_unbox(v_isSilent_1257_);
v_res_1263_ = l_Lean_log___at___00Lean_logError___at___00main_spec__13_spec__29(v_msgData_1255_, v_severity_boxed_1261_, v_isSilent_boxed_1262_, v___y_1258_, v___y_1259_);
lean_dec(v___y_1259_);
lean_dec_ref(v___y_1258_);
return v_res_1263_;
}
}
LEAN_EXPORT lean_object* l_Lean_logError___at___00main_spec__13(lean_object* v_msgData_1264_, lean_object* v___y_1265_, lean_object* v___y_1266_){
_start:
{
uint8_t v___x_1268_; uint8_t v___x_1269_; lean_object* v___x_1270_; 
v___x_1268_ = 2;
v___x_1269_ = 0;
v___x_1270_ = l_Lean_log___at___00Lean_logError___at___00main_spec__13_spec__29(v_msgData_1264_, v___x_1268_, v___x_1269_, v___y_1265_, v___y_1266_);
return v___x_1270_;
}
}
LEAN_EXPORT lean_object* l_Lean_logError___at___00main_spec__13___boxed(lean_object* v_msgData_1271_, lean_object* v___y_1272_, lean_object* v___y_1273_, lean_object* v___y_1274_){
_start:
{
lean_object* v_res_1275_; 
v_res_1275_ = l_Lean_logError___at___00main_spec__13(v_msgData_1271_, v___y_1272_, v___y_1273_);
lean_dec(v___y_1273_);
lean_dec_ref(v___y_1272_);
return v_res_1275_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20_spec__30___flat___redArg___usize(size_t v_n_1276_, size_t v_lo_1277_, size_t v_hi_1278_, size_t v_fst_1279_, size_t v_snd_1280_, lean_object* v_snd_1281_, lean_object* v_as_1282_, lean_object* v_i_1283_, size_t v_k_1284_){
_start:
{
lean_object* v_hi_1285_; lean_object* v_k_1286_; uint8_t v___x_1287_; 
v_hi_1285_ = lean_usize_to_nat(v_hi_1278_);
v_k_1286_ = lean_usize_to_nat(v_k_1284_);
v___x_1287_ = lean_usize_dec_lt(v_k_1284_, v_hi_1278_);
if (v___x_1287_ == 0)
{
lean_object* v___x_1288_; lean_object* v___x_1289_; 
lean_dec(v_k_1286_);
v___x_1288_ = lean_array_fswap(v_as_1282_, v_i_1283_, v_hi_1285_);
lean_dec(v_hi_1285_);
v___x_1289_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1289_, 0, v_i_1283_);
lean_ctor_set(v___x_1289_, 1, v___x_1288_);
return v___x_1289_;
}
else
{
lean_object* v___x_1290_; lean_object* v_fst_1291_; lean_object* v_fst_1292_; lean_object* v_fst_1293_; lean_object* v___x_1294_; lean_object* v___x_1295_; uint8_t v___x_1296_; 
lean_dec(v_hi_1285_);
v___x_1290_ = lean_array_uget_borrowed(v_as_1282_, v_k_1284_);
v_fst_1291_ = lean_ctor_get(v___x_1290_, 0);
v_fst_1292_ = lean_ctor_get(v_fst_1291_, 0);
v_fst_1293_ = lean_usize_to_nat(v_fst_1279_);
v___x_1294_ = lean_unsigned_to_nat(1u);
v___x_1295_ = lean_nat_add(v_fst_1292_, v___x_1294_);
v___x_1296_ = lean_nat_dec_le(v___x_1295_, v_fst_1293_);
lean_dec(v_fst_1293_);
lean_dec(v___x_1295_);
if (v___x_1296_ == 0)
{
size_t v___x_1297_; size_t v___x_1298_; 
lean_dec(v_k_1286_);
v___x_1297_ = ((size_t)1ULL);
v___x_1298_ = lean_usize_add(v_k_1284_, v___x_1297_);
v_k_1284_ = v___x_1298_;
goto _start;
}
else
{
lean_object* v___x_1300_; lean_object* v___x_1301_; size_t v___x_1302_; size_t v___x_1303_; 
v___x_1300_ = lean_array_fswap(v_as_1282_, v_i_1283_, v_k_1286_);
lean_dec(v_k_1286_);
v___x_1301_ = lean_nat_add(v_i_1283_, v___x_1294_);
lean_dec(v_i_1283_);
v___x_1302_ = ((size_t)1ULL);
v___x_1303_ = lean_usize_add(v_k_1284_, v___x_1302_);
v_as_1282_ = v___x_1300_;
v_i_1283_ = v___x_1301_;
v_k_1284_ = v___x_1303_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20_spec__30___flat___redArg(lean_object* v_n_1305_, lean_object* v_lo_1306_, lean_object* v_hi_1307_, lean_object* v_fst_1308_, lean_object* v_snd_1309_, lean_object* v_snd_1310_, lean_object* v_as_1311_, lean_object* v_i_1312_, lean_object* v_k_1313_){
_start:
{
uint8_t v___x_1330_; 
v___x_1330_ = lean_is_scalar(v_n_1305_);
if (v___x_1330_ == 0)
{
goto v___jp_1314_;
}
else
{
uint8_t v___x_1331_; 
v___x_1331_ = lean_is_scalar(v_lo_1306_);
if (v___x_1331_ == 0)
{
goto v___jp_1314_;
}
else
{
uint8_t v___x_1332_; 
v___x_1332_ = lean_is_scalar(v_hi_1307_);
if (v___x_1332_ == 0)
{
goto v___jp_1314_;
}
else
{
uint8_t v___x_1333_; 
v___x_1333_ = lean_is_scalar(v_fst_1308_);
if (v___x_1333_ == 0)
{
goto v___jp_1314_;
}
else
{
uint8_t v___x_1334_; 
v___x_1334_ = lean_is_scalar(v_snd_1309_);
if (v___x_1334_ == 0)
{
goto v___jp_1314_;
}
else
{
uint8_t v___x_1335_; 
v___x_1335_ = lean_is_scalar(v_k_1313_);
if (v___x_1335_ == 0)
{
goto v___jp_1314_;
}
else
{
size_t v___x_1336_; size_t v___x_1337_; size_t v___x_1338_; size_t v___x_1339_; size_t v___x_1340_; size_t v___x_1341_; lean_object* v___x_1342_; 
v___x_1336_ = lean_usize_of_nat(v_n_1305_);
v___x_1337_ = lean_usize_of_nat(v_lo_1306_);
v___x_1338_ = lean_usize_of_nat(v_hi_1307_);
v___x_1339_ = lean_usize_of_nat(v_fst_1308_);
v___x_1340_ = lean_usize_of_nat(v_snd_1309_);
v___x_1341_ = lean_usize_of_nat(v_k_1313_);
lean_dec(v_k_1313_);
v___x_1342_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20_spec__30___flat___redArg___usize(v___x_1336_, v___x_1337_, v___x_1338_, v___x_1339_, v___x_1340_, v_snd_1310_, v_as_1311_, v_i_1312_, v___x_1341_);
return v___x_1342_;
}
}
}
}
}
}
v___jp_1314_:
{
uint8_t v___x_1315_; 
v___x_1315_ = lean_nat_dec_lt(v_k_1313_, v_hi_1307_);
if (v___x_1315_ == 0)
{
lean_object* v___x_1316_; lean_object* v___x_1317_; 
lean_dec(v_k_1313_);
v___x_1316_ = lean_array_fswap(v_as_1311_, v_i_1312_, v_hi_1307_);
v___x_1317_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1317_, 0, v_i_1312_);
lean_ctor_set(v___x_1317_, 1, v___x_1316_);
return v___x_1317_;
}
else
{
lean_object* v___x_1318_; lean_object* v_fst_1319_; lean_object* v_fst_1320_; lean_object* v___x_1321_; lean_object* v___x_1322_; uint8_t v___x_1323_; 
v___x_1318_ = lean_array_fget_borrowed(v_as_1311_, v_k_1313_);
v_fst_1319_ = lean_ctor_get(v___x_1318_, 0);
v_fst_1320_ = lean_ctor_get(v_fst_1319_, 0);
v___x_1321_ = lean_unsigned_to_nat(1u);
v___x_1322_ = lean_nat_add(v_fst_1320_, v___x_1321_);
v___x_1323_ = lean_nat_dec_le(v___x_1322_, v_fst_1308_);
lean_dec(v___x_1322_);
if (v___x_1323_ == 0)
{
lean_object* v___x_1324_; 
v___x_1324_ = lean_nat_add(v_k_1313_, v___x_1321_);
lean_dec(v_k_1313_);
v_k_1313_ = v___x_1324_;
goto _start;
}
else
{
lean_object* v___x_1326_; lean_object* v___x_1327_; lean_object* v___x_1328_; 
v___x_1326_ = lean_array_fswap(v_as_1311_, v_i_1312_, v_k_1313_);
v___x_1327_ = lean_nat_add(v_i_1312_, v___x_1321_);
lean_dec(v_i_1312_);
v___x_1328_ = lean_nat_add(v_k_1313_, v___x_1321_);
lean_dec(v_k_1313_);
v_as_1311_ = v___x_1326_;
v_i_1312_ = v___x_1327_;
v_k_1313_ = v___x_1328_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20_spec__30___flat___redArg___usize___boxed(lean_object* v_n_1343_, lean_object* v_lo_1344_, lean_object* v_hi_1345_, lean_object* v_fst_1346_, lean_object* v_snd_1347_, lean_object* v_snd_1348_, lean_object* v_as_1349_, lean_object* v_i_1350_, lean_object* v_k_1351_){
_start:
{
size_t v_n_boxed_1352_; size_t v_lo_boxed_1353_; size_t v_hi_boxed_1354_; size_t v_fst_36363__boxed_1355_; size_t v_snd_36364__boxed_1356_; size_t v_k_boxed_1357_; lean_object* v_res_1358_; 
v_n_boxed_1352_ = lean_unbox_usize(v_n_1343_);
lean_dec(v_n_1343_);
v_lo_boxed_1353_ = lean_unbox_usize(v_lo_1344_);
lean_dec(v_lo_1344_);
v_hi_boxed_1354_ = lean_unbox_usize(v_hi_1345_);
lean_dec(v_hi_1345_);
v_fst_36363__boxed_1355_ = lean_unbox_usize(v_fst_1346_);
lean_dec(v_fst_1346_);
v_snd_36364__boxed_1356_ = lean_unbox_usize(v_snd_1347_);
lean_dec(v_snd_1347_);
v_k_boxed_1357_ = lean_unbox_usize(v_k_1351_);
lean_dec(v_k_1351_);
v_res_1358_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20_spec__30___flat___redArg___usize(v_n_boxed_1352_, v_lo_boxed_1353_, v_hi_boxed_1354_, v_fst_36363__boxed_1355_, v_snd_36364__boxed_1356_, v_snd_1348_, v_as_1349_, v_i_1350_, v_k_boxed_1357_);
lean_dec_ref(v_snd_1348_);
return v_res_1358_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20_spec__30___flat___redArg___boxed(lean_object* v_n_1359_, lean_object* v_lo_1360_, lean_object* v_hi_1361_, lean_object* v_fst_1362_, lean_object* v_snd_1363_, lean_object* v_snd_1364_, lean_object* v_as_1365_, lean_object* v_i_1366_, lean_object* v_k_1367_){
_start:
{
lean_object* v_res_1368_; 
v_res_1368_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20_spec__30___flat___redArg(v_n_1359_, v_lo_1360_, v_hi_1361_, v_fst_1362_, v_snd_1363_, v_snd_1364_, v_as_1365_, v_i_1366_, v_k_1367_);
lean_dec_ref(v_snd_1364_);
lean_dec(v_snd_1363_);
lean_dec(v_fst_1362_);
lean_dec(v_hi_1361_);
lean_dec(v_lo_1360_);
lean_dec(v_n_1359_);
return v_res_1368_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20___redArg___lam__0(lean_object* v_x_1369_, lean_object* v_x_1370_){
_start:
{
lean_object* v_fst_1371_; lean_object* v_fst_1372_; lean_object* v_fst_1373_; lean_object* v_fst_1374_; lean_object* v___x_1375_; lean_object* v___x_1376_; uint8_t v___x_1377_; 
v_fst_1371_ = lean_ctor_get(v_x_1369_, 0);
v_fst_1372_ = lean_ctor_get(v_x_1370_, 0);
v_fst_1373_ = lean_ctor_get(v_fst_1371_, 0);
v_fst_1374_ = lean_ctor_get(v_fst_1372_, 0);
v___x_1375_ = lean_unsigned_to_nat(1u);
v___x_1376_ = lean_nat_add(v_fst_1373_, v___x_1375_);
v___x_1377_ = lean_nat_dec_le(v___x_1376_, v_fst_1374_);
lean_dec(v___x_1376_);
return v___x_1377_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20___redArg___lam__0___boxed(lean_object* v_x_1378_, lean_object* v_x_1379_){
_start:
{
uint8_t v_res_1380_; lean_object* v_r_1381_; 
v_res_1380_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20___redArg___lam__0(v_x_1378_, v_x_1379_);
lean_dec_ref(v_x_1379_);
lean_dec_ref(v_x_1378_);
v_r_1381_ = lean_box(v_res_1380_);
return v_r_1381_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20___redArg(lean_object* v_n_1382_, lean_object* v_as_1383_, lean_object* v_lo_1384_, lean_object* v_hi_1385_){
_start:
{
uint8_t v___x_1386_; 
v___x_1386_ = lean_nat_dec_lt(v_lo_1384_, v_hi_1385_);
if (v___x_1386_ == 0)
{
lean_dec(v_lo_1384_);
return v_as_1383_;
}
else
{
lean_object* v___y_1388_; lean_object* v___x_1402_; lean_object* v___x_1403_; lean_object* v_mid_1404_; lean_object* v___y_1406_; lean_object* v___y_1412_; lean_object* v___x_1417_; lean_object* v___x_1418_; uint8_t v___x_1419_; 
v___x_1402_ = lean_nat_add(v_lo_1384_, v_hi_1385_);
v___x_1403_ = lean_unsigned_to_nat(1u);
v_mid_1404_ = lean_nat_shiftr(v___x_1402_, v___x_1403_);
lean_dec(v___x_1402_);
v___x_1417_ = lean_array_fget_borrowed(v_as_1383_, v_mid_1404_);
v___x_1418_ = lean_array_fget_borrowed(v_as_1383_, v_lo_1384_);
v___x_1419_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20___redArg___lam__0(v___x_1417_, v___x_1418_);
if (v___x_1419_ == 0)
{
v___y_1412_ = v_as_1383_;
goto v___jp_1411_;
}
else
{
lean_object* v___x_1420_; 
v___x_1420_ = lean_array_fswap(v_as_1383_, v_lo_1384_, v_mid_1404_);
v___y_1412_ = v___x_1420_;
goto v___jp_1411_;
}
v___jp_1387_:
{
lean_object* v_pivot_1389_; lean_object* v___f_1390_; lean_object* v___f_1391_; lean_object* v___f_1392_; lean_object* v___f_1393_; lean_object* v___x_1394_; lean_object* v_fst_1395_; lean_object* v_snd_1396_; uint8_t v___x_1397_; 
v_pivot_1389_ = lean_array_fget_borrowed(v___y_1388_, v_hi_1385_);
v___f_1390_ = lean_ctor_get(v_pivot_1389_, 0);
v___f_1391_ = lean_ctor_get(v_pivot_1389_, 1);
lean_inc(v___f_1391_);
v___f_1392_ = lean_ctor_get(v___f_1390_, 0);
lean_inc(v___f_1392_);
v___f_1393_ = lean_ctor_get(v___f_1390_, 1);
lean_inc(v___f_1393_);
lean_inc_n(v_lo_1384_, 2);
v___x_1394_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20_spec__30___flat___redArg(v_n_1382_, v_lo_1384_, v_hi_1385_, v___f_1392_, v___f_1393_, v___f_1391_, v___y_1388_, v_lo_1384_, v_lo_1384_);
lean_dec(v___f_1391_);
lean_dec(v___f_1393_);
lean_dec(v___f_1392_);
v_fst_1395_ = lean_ctor_get(v___x_1394_, 0);
lean_inc(v_fst_1395_);
v_snd_1396_ = lean_ctor_get(v___x_1394_, 1);
lean_inc(v_snd_1396_);
lean_dec_ref(v___x_1394_);
v___x_1397_ = lean_nat_dec_le(v_hi_1385_, v_fst_1395_);
if (v___x_1397_ == 0)
{
lean_object* v___x_1398_; lean_object* v___x_1399_; lean_object* v___x_1400_; 
v___x_1398_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20___redArg(v_n_1382_, v_snd_1396_, v_lo_1384_, v_fst_1395_);
v___x_1399_ = lean_unsigned_to_nat(1u);
v___x_1400_ = lean_nat_add(v_fst_1395_, v___x_1399_);
lean_dec(v_fst_1395_);
v_as_1383_ = v___x_1398_;
v_lo_1384_ = v___x_1400_;
goto _start;
}
else
{
lean_dec(v_fst_1395_);
lean_dec(v_lo_1384_);
return v_snd_1396_;
}
}
v___jp_1405_:
{
lean_object* v___x_1407_; lean_object* v___x_1408_; uint8_t v___x_1409_; 
v___x_1407_ = lean_array_fget_borrowed(v___y_1406_, v_mid_1404_);
v___x_1408_ = lean_array_fget_borrowed(v___y_1406_, v_hi_1385_);
v___x_1409_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20___redArg___lam__0(v___x_1407_, v___x_1408_);
if (v___x_1409_ == 0)
{
lean_dec(v_mid_1404_);
v___y_1388_ = v___y_1406_;
goto v___jp_1387_;
}
else
{
lean_object* v___x_1410_; 
v___x_1410_ = lean_array_fswap(v___y_1406_, v_mid_1404_, v_hi_1385_);
lean_dec(v_mid_1404_);
v___y_1388_ = v___x_1410_;
goto v___jp_1387_;
}
}
v___jp_1411_:
{
lean_object* v___x_1413_; lean_object* v___x_1414_; uint8_t v___x_1415_; 
v___x_1413_ = lean_array_fget_borrowed(v___y_1412_, v_hi_1385_);
v___x_1414_ = lean_array_fget_borrowed(v___y_1412_, v_lo_1384_);
v___x_1415_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20___redArg___lam__0(v___x_1413_, v___x_1414_);
if (v___x_1415_ == 0)
{
v___y_1406_ = v___y_1412_;
goto v___jp_1405_;
}
else
{
lean_object* v___x_1416_; 
v___x_1416_ = lean_array_fswap(v___y_1412_, v_lo_1384_, v_hi_1385_);
v___y_1406_ = v___x_1416_;
goto v___jp_1405_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20___redArg___boxed(lean_object* v_n_1421_, lean_object* v_as_1422_, lean_object* v_lo_1423_, lean_object* v_hi_1424_){
_start:
{
lean_object* v_res_1425_; 
v_res_1425_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20___redArg(v_n_1421_, v_as_1422_, v_lo_1423_, v_hi_1424_);
lean_dec(v_hi_1424_);
lean_dec(v_n_1421_);
return v_res_1425_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__14(lean_object* v_opts_1426_, lean_object* v_opt_1427_){
_start:
{
lean_object* v_name_1428_; lean_object* v_map_1429_; lean_object* v___x_1430_; 
v_name_1428_ = lean_ctor_get(v_opt_1427_, 0);
v_map_1429_ = lean_ctor_get(v_opts_1426_, 0);
v___x_1430_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_1429_, v_name_1428_);
if (lean_obj_tag(v___x_1430_) == 0)
{
lean_object* v___x_1431_; 
v___x_1431_ = lean_box(0);
return v___x_1431_;
}
else
{
lean_object* v_val_1432_; lean_object* v___x_1434_; uint8_t v_isShared_1435_; uint8_t v_isSharedCheck_1441_; 
v_val_1432_ = lean_ctor_get(v___x_1430_, 0);
v_isSharedCheck_1441_ = !lean_is_exclusive(v___x_1430_);
if (v_isSharedCheck_1441_ == 0)
{
v___x_1434_ = v___x_1430_;
v_isShared_1435_ = v_isSharedCheck_1441_;
goto v_resetjp_1433_;
}
else
{
lean_inc(v_val_1432_);
lean_dec(v___x_1430_);
v___x_1434_ = lean_box(0);
v_isShared_1435_ = v_isSharedCheck_1441_;
goto v_resetjp_1433_;
}
v_resetjp_1433_:
{
if (lean_obj_tag(v_val_1432_) == 0)
{
lean_object* v_v_1436_; lean_object* v___x_1438_; 
v_v_1436_ = lean_ctor_get(v_val_1432_, 0);
lean_inc_ref(v_v_1436_);
lean_dec_ref_known(v_val_1432_, 1);
if (v_isShared_1435_ == 0)
{
lean_ctor_set(v___x_1434_, 0, v_v_1436_);
v___x_1438_ = v___x_1434_;
goto v_reusejp_1437_;
}
else
{
lean_object* v_reuseFailAlloc_1439_; 
v_reuseFailAlloc_1439_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1439_, 0, v_v_1436_);
v___x_1438_ = v_reuseFailAlloc_1439_;
goto v_reusejp_1437_;
}
v_reusejp_1437_:
{
return v___x_1438_;
}
}
else
{
lean_object* v___x_1440_; 
lean_del_object(v___x_1434_);
lean_dec(v_val_1432_);
v___x_1440_ = lean_box(0);
return v___x_1440_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get_x3f___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__14___boxed(lean_object* v_opts_1442_, lean_object* v_opt_1443_){
_start:
{
lean_object* v_res_1444_; 
v_res_1444_ = l_Lean_Option_get_x3f___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__14(v_opts_1442_, v_opt_1443_);
lean_dec_ref(v_opt_1443_);
lean_dec_ref(v_opts_1442_);
return v_res_1444_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16_spec__20___flat___redArg(lean_object* v_fst_1445_, lean_object* v_snd_1446_, lean_object* v_fallback_1447_, lean_object* v_x_1448_){
_start:
{
if (lean_obj_tag(v_x_1448_) == 0)
{
lean_inc(v_fallback_1447_);
return v_fallback_1447_;
}
else
{
lean_object* v_key_1449_; lean_object* v_value_1450_; lean_object* v_tail_1451_; lean_object* v_fst_1452_; lean_object* v_snd_1453_; uint8_t v_decide_1454_; 
v_key_1449_ = lean_ctor_get(v_x_1448_, 0);
v_value_1450_ = lean_ctor_get(v_x_1448_, 1);
v_tail_1451_ = lean_ctor_get(v_x_1448_, 2);
v_fst_1452_ = lean_ctor_get(v_key_1449_, 0);
v_snd_1453_ = lean_ctor_get(v_key_1449_, 1);
v_decide_1454_ = lean_nat_dec_eq(v_fst_1452_, v_fst_1445_);
if (v_decide_1454_ == 0)
{
v_x_1448_ = v_tail_1451_;
goto _start;
}
else
{
uint8_t v_decide_1456_; 
v_decide_1456_ = lean_nat_dec_eq(v_snd_1453_, v_snd_1446_);
if (v_decide_1456_ == 0)
{
v_x_1448_ = v_tail_1451_;
goto _start;
}
else
{
lean_inc(v_value_1450_);
return v_value_1450_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16_spec__20___flat___redArg___boxed(lean_object* v_fst_1458_, lean_object* v_snd_1459_, lean_object* v_fallback_1460_, lean_object* v_x_1461_){
_start:
{
lean_object* v_res_1462_; 
v_res_1462_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16_spec__20___flat___redArg(v_fst_1458_, v_snd_1459_, v_fallback_1460_, v_x_1461_);
lean_dec(v_x_1461_);
lean_dec(v_fallback_1460_);
lean_dec(v_snd_1459_);
lean_dec(v_fst_1458_);
return v_res_1462_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16___redArg(lean_object* v_m_1463_, lean_object* v_a_1464_, lean_object* v_fallback_1465_){
_start:
{
lean_object* v_buckets_1466_; lean_object* v_fst_1467_; lean_object* v_snd_1468_; lean_object* v___x_1469_; uint64_t v___x_1470_; uint64_t v___x_1471_; uint64_t v___x_1472_; uint64_t v___x_1473_; uint64_t v___x_1474_; uint64_t v_fold_1475_; uint64_t v___x_1476_; uint64_t v___x_1477_; uint64_t v___x_1478_; size_t v___x_1479_; size_t v___x_1480_; size_t v___x_1481_; size_t v___x_1482_; size_t v___x_1483_; lean_object* v___x_1484_; lean_object* v___x_1485_; 
v_buckets_1466_ = lean_ctor_get(v_m_1463_, 1);
v_fst_1467_ = lean_ctor_get(v_a_1464_, 0);
v_snd_1468_ = lean_ctor_get(v_a_1464_, 1);
v___x_1469_ = lean_array_get_size(v_buckets_1466_);
v___x_1470_ = l_String_instHashableRaw_hash(v_fst_1467_);
v___x_1471_ = l_String_instHashableRaw_hash(v_snd_1468_);
v___x_1472_ = lean_uint64_mix_hash(v___x_1470_, v___x_1471_);
v___x_1473_ = 32ULL;
v___x_1474_ = lean_uint64_shift_right(v___x_1472_, v___x_1473_);
v_fold_1475_ = lean_uint64_xor(v___x_1472_, v___x_1474_);
v___x_1476_ = 16ULL;
v___x_1477_ = lean_uint64_shift_right(v_fold_1475_, v___x_1476_);
v___x_1478_ = lean_uint64_xor(v_fold_1475_, v___x_1477_);
v___x_1479_ = lean_uint64_to_usize(v___x_1478_);
v___x_1480_ = lean_usize_of_nat(v___x_1469_);
v___x_1481_ = ((size_t)1ULL);
v___x_1482_ = lean_usize_sub(v___x_1480_, v___x_1481_);
v___x_1483_ = lean_usize_land(v___x_1479_, v___x_1482_);
v___x_1484_ = lean_array_uget_borrowed(v_buckets_1466_, v___x_1483_);
v___x_1485_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16_spec__20___flat___redArg(v_fst_1467_, v_snd_1468_, v_fallback_1465_, v___x_1484_);
return v___x_1485_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16___redArg___boxed(lean_object* v_m_1486_, lean_object* v_a_1487_, lean_object* v_fallback_1488_){
_start:
{
lean_object* v_res_1489_; 
v_res_1489_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16___redArg(v_m_1486_, v_a_1487_, v_fallback_1488_);
lean_dec(v_fallback_1488_);
lean_dec_ref(v_a_1487_);
lean_dec_ref(v_m_1486_);
return v_res_1489_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__24___redArg(lean_object* v_a_1490_, lean_object* v_b_1491_, lean_object* v_x_1492_){
_start:
{
if (lean_obj_tag(v_x_1492_) == 0)
{
lean_dec(v_b_1491_);
lean_dec_ref(v_a_1490_);
return v_x_1492_;
}
else
{
lean_object* v_key_1493_; lean_object* v_value_1494_; lean_object* v_tail_1495_; lean_object* v___x_1497_; uint8_t v_isShared_1498_; uint8_t v_isSharedCheck_1511_; 
v_key_1493_ = lean_ctor_get(v_x_1492_, 0);
v_value_1494_ = lean_ctor_get(v_x_1492_, 1);
v_tail_1495_ = lean_ctor_get(v_x_1492_, 2);
v_isSharedCheck_1511_ = !lean_is_exclusive(v_x_1492_);
if (v_isSharedCheck_1511_ == 0)
{
v___x_1497_ = v_x_1492_;
v_isShared_1498_ = v_isSharedCheck_1511_;
goto v_resetjp_1496_;
}
else
{
lean_inc(v_tail_1495_);
lean_inc(v_value_1494_);
lean_inc(v_key_1493_);
lean_dec(v_x_1492_);
v___x_1497_ = lean_box(0);
v_isShared_1498_ = v_isSharedCheck_1511_;
goto v_resetjp_1496_;
}
v_resetjp_1496_:
{
lean_object* v_fst_1499_; lean_object* v_snd_1500_; lean_object* v_fst_1501_; lean_object* v_snd_1502_; uint8_t v_decide_1508_; 
v_fst_1499_ = lean_ctor_get(v_key_1493_, 0);
v_snd_1500_ = lean_ctor_get(v_key_1493_, 1);
v_fst_1501_ = lean_ctor_get(v_a_1490_, 0);
v_snd_1502_ = lean_ctor_get(v_a_1490_, 1);
v_decide_1508_ = lean_nat_dec_eq(v_fst_1499_, v_fst_1501_);
if (v_decide_1508_ == 0)
{
goto v___jp_1503_;
}
else
{
uint8_t v_decide_1509_; 
v_decide_1509_ = lean_nat_dec_eq(v_snd_1500_, v_snd_1502_);
if (v_decide_1509_ == 0)
{
goto v___jp_1503_;
}
else
{
lean_object* v___x_1510_; 
lean_del_object(v___x_1497_);
lean_dec(v_value_1494_);
lean_dec(v_key_1493_);
v___x_1510_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1510_, 0, v_a_1490_);
lean_ctor_set(v___x_1510_, 1, v_b_1491_);
lean_ctor_set(v___x_1510_, 2, v_tail_1495_);
return v___x_1510_;
}
}
v___jp_1503_:
{
lean_object* v___x_1504_; lean_object* v___x_1506_; 
v___x_1504_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__24___redArg(v_a_1490_, v_b_1491_, v_tail_1495_);
if (v_isShared_1498_ == 0)
{
lean_ctor_set(v___x_1497_, 2, v___x_1504_);
v___x_1506_ = v___x_1497_;
goto v_reusejp_1505_;
}
else
{
lean_object* v_reuseFailAlloc_1507_; 
v_reuseFailAlloc_1507_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1507_, 0, v_key_1493_);
lean_ctor_set(v_reuseFailAlloc_1507_, 1, v_value_1494_);
lean_ctor_set(v_reuseFailAlloc_1507_, 2, v___x_1504_);
v___x_1506_ = v_reuseFailAlloc_1507_;
goto v_reusejp_1505_;
}
v_reusejp_1505_:
{
return v___x_1506_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23_spec__34_spec__43___redArg(lean_object* v_x_1512_, lean_object* v_x_1513_){
_start:
{
if (lean_obj_tag(v_x_1513_) == 0)
{
return v_x_1512_;
}
else
{
lean_object* v_key_1514_; lean_object* v_value_1515_; lean_object* v_tail_1516_; lean_object* v___x_1518_; uint8_t v_isShared_1519_; uint8_t v_isSharedCheck_1543_; 
v_key_1514_ = lean_ctor_get(v_x_1513_, 0);
v_value_1515_ = lean_ctor_get(v_x_1513_, 1);
v_tail_1516_ = lean_ctor_get(v_x_1513_, 2);
v_isSharedCheck_1543_ = !lean_is_exclusive(v_x_1513_);
if (v_isSharedCheck_1543_ == 0)
{
v___x_1518_ = v_x_1513_;
v_isShared_1519_ = v_isSharedCheck_1543_;
goto v_resetjp_1517_;
}
else
{
lean_inc(v_tail_1516_);
lean_inc(v_value_1515_);
lean_inc(v_key_1514_);
lean_dec(v_x_1513_);
v___x_1518_ = lean_box(0);
v_isShared_1519_ = v_isSharedCheck_1543_;
goto v_resetjp_1517_;
}
v_resetjp_1517_:
{
lean_object* v_fst_1520_; lean_object* v_snd_1521_; lean_object* v___x_1522_; uint64_t v___x_1523_; uint64_t v___x_1524_; uint64_t v___x_1525_; uint64_t v___x_1526_; uint64_t v___x_1527_; uint64_t v_fold_1528_; uint64_t v___x_1529_; uint64_t v___x_1530_; uint64_t v___x_1531_; size_t v___x_1532_; size_t v___x_1533_; size_t v___x_1534_; size_t v___x_1535_; size_t v___x_1536_; lean_object* v___x_1537_; lean_object* v___x_1539_; 
v_fst_1520_ = lean_ctor_get(v_key_1514_, 0);
v_snd_1521_ = lean_ctor_get(v_key_1514_, 1);
v___x_1522_ = lean_array_get_size(v_x_1512_);
v___x_1523_ = l_String_instHashableRaw_hash(v_fst_1520_);
v___x_1524_ = l_String_instHashableRaw_hash(v_snd_1521_);
v___x_1525_ = lean_uint64_mix_hash(v___x_1523_, v___x_1524_);
v___x_1526_ = 32ULL;
v___x_1527_ = lean_uint64_shift_right(v___x_1525_, v___x_1526_);
v_fold_1528_ = lean_uint64_xor(v___x_1525_, v___x_1527_);
v___x_1529_ = 16ULL;
v___x_1530_ = lean_uint64_shift_right(v_fold_1528_, v___x_1529_);
v___x_1531_ = lean_uint64_xor(v_fold_1528_, v___x_1530_);
v___x_1532_ = lean_uint64_to_usize(v___x_1531_);
v___x_1533_ = lean_usize_of_nat(v___x_1522_);
v___x_1534_ = ((size_t)1ULL);
v___x_1535_ = lean_usize_sub(v___x_1533_, v___x_1534_);
v___x_1536_ = lean_usize_land(v___x_1532_, v___x_1535_);
v___x_1537_ = lean_array_uget_borrowed(v_x_1512_, v___x_1536_);
lean_inc(v___x_1537_);
if (v_isShared_1519_ == 0)
{
lean_ctor_set(v___x_1518_, 2, v___x_1537_);
v___x_1539_ = v___x_1518_;
goto v_reusejp_1538_;
}
else
{
lean_object* v_reuseFailAlloc_1542_; 
v_reuseFailAlloc_1542_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1542_, 0, v_key_1514_);
lean_ctor_set(v_reuseFailAlloc_1542_, 1, v_value_1515_);
lean_ctor_set(v_reuseFailAlloc_1542_, 2, v___x_1537_);
v___x_1539_ = v_reuseFailAlloc_1542_;
goto v_reusejp_1538_;
}
v_reusejp_1538_:
{
lean_object* v___x_1540_; 
v___x_1540_ = lean_array_uset(v_x_1512_, v___x_1536_, v___x_1539_);
v_x_1512_ = v___x_1540_;
v_x_1513_ = v_tail_1516_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23_spec__34___redArg___usize(size_t v_i_1544_, lean_object* v_source_1545_, lean_object* v_target_1546_){
_start:
{
size_t v___x_1547_; uint8_t v___x_1548_; 
v___x_1547_ = lean_array_size(v_source_1545_);
v___x_1548_ = lean_usize_dec_lt(v_i_1544_, v___x_1547_);
if (v___x_1548_ == 0)
{
lean_dec_ref(v_source_1545_);
return v_target_1546_;
}
else
{
lean_object* v_es_1549_; lean_object* v___x_1550_; lean_object* v_source_1551_; lean_object* v_target_1552_; size_t v___x_1553_; size_t v___x_1554_; 
v_es_1549_ = lean_array_uget(v_source_1545_, v_i_1544_);
v___x_1550_ = lean_box(0);
v_source_1551_ = lean_array_uset(v_source_1545_, v_i_1544_, v___x_1550_);
v_target_1552_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23_spec__34_spec__43___redArg(v_target_1546_, v_es_1549_);
v___x_1553_ = ((size_t)1ULL);
v___x_1554_ = lean_usize_add(v_i_1544_, v___x_1553_);
v_i_1544_ = v___x_1554_;
v_source_1545_ = v_source_1551_;
v_target_1546_ = v_target_1552_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23_spec__34___redArg(lean_object* v_i_1556_, lean_object* v_source_1557_, lean_object* v_target_1558_){
_start:
{
uint8_t v___x_1559_; 
v___x_1559_ = lean_is_scalar(v_i_1556_);
if (v___x_1559_ == 0)
{
lean_object* v___x_1560_; uint8_t v___x_1561_; 
v___x_1560_ = lean_array_get_size(v_source_1557_);
v___x_1561_ = lean_nat_dec_lt(v_i_1556_, v___x_1560_);
if (v___x_1561_ == 0)
{
lean_dec_ref(v_source_1557_);
lean_dec(v_i_1556_);
return v_target_1558_;
}
else
{
lean_object* v_es_1562_; lean_object* v___x_1563_; lean_object* v_source_1564_; lean_object* v_target_1565_; lean_object* v___x_1566_; lean_object* v___x_1567_; 
v_es_1562_ = lean_array_fget(v_source_1557_, v_i_1556_);
v___x_1563_ = lean_box(0);
v_source_1564_ = lean_array_fset(v_source_1557_, v_i_1556_, v___x_1563_);
v_target_1565_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23_spec__34_spec__43___redArg(v_target_1558_, v_es_1562_);
v___x_1566_ = lean_unsigned_to_nat(1u);
v___x_1567_ = lean_nat_add(v_i_1556_, v___x_1566_);
lean_dec(v_i_1556_);
v_i_1556_ = v___x_1567_;
v_source_1557_ = v_source_1564_;
v_target_1558_ = v_target_1565_;
goto _start;
}
}
else
{
size_t v___x_1569_; lean_object* v___x_1570_; 
v___x_1569_ = lean_usize_of_nat(v_i_1556_);
lean_dec(v_i_1556_);
v___x_1570_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23_spec__34___redArg___usize(v___x_1569_, v_source_1557_, v_target_1558_);
return v___x_1570_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23_spec__34___redArg___usize___boxed(lean_object* v_i_1571_, lean_object* v_source_1572_, lean_object* v_target_1573_){
_start:
{
size_t v_i_boxed_1574_; lean_object* v_res_1575_; 
v_i_boxed_1574_ = lean_unbox_usize(v_i_1571_);
lean_dec(v_i_1571_);
v_res_1575_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23_spec__34___redArg___usize(v_i_boxed_1574_, v_source_1572_, v_target_1573_);
return v_res_1575_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23___redArg(lean_object* v_data_1576_){
_start:
{
lean_object* v___x_1577_; lean_object* v___x_1578_; lean_object* v_nbuckets_1579_; lean_object* v___x_1580_; lean_object* v___x_1581_; lean_object* v___x_1582_; lean_object* v___x_1583_; lean_object* v___x_1584_; 
v___x_1577_ = lean_array_get_size(v_data_1576_);
v___x_1578_ = lean_unsigned_to_nat(2u);
v_nbuckets_1579_ = lean_nat_mul(v___x_1577_, v___x_1578_);
v___x_1580_ = lean_unsigned_to_nat(0u);
v___x_1581_ = lean_box(0);
v___x_1582_ = lean_mk_array(v_nbuckets_1579_, v___x_1581_);
v___x_1583_ = lean_array_propagate_mark(v_data_1576_, v___x_1582_);
v___x_1584_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23_spec__34___redArg(v___x_1580_, v_data_1576_, v___x_1583_);
return v___x_1584_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__22___flat___redArg(lean_object* v_fst_1585_, lean_object* v_snd_1586_, lean_object* v_x_1587_){
_start:
{
if (lean_obj_tag(v_x_1587_) == 0)
{
uint8_t v___x_1588_; 
v___x_1588_ = 0;
return v___x_1588_;
}
else
{
lean_object* v_key_1589_; lean_object* v_tail_1590_; lean_object* v_fst_1591_; lean_object* v_snd_1592_; uint8_t v_decide_1593_; 
v_key_1589_ = lean_ctor_get(v_x_1587_, 0);
v_tail_1590_ = lean_ctor_get(v_x_1587_, 2);
v_fst_1591_ = lean_ctor_get(v_key_1589_, 0);
v_snd_1592_ = lean_ctor_get(v_key_1589_, 1);
v_decide_1593_ = lean_nat_dec_eq(v_fst_1591_, v_fst_1585_);
if (v_decide_1593_ == 0)
{
v_x_1587_ = v_tail_1590_;
goto _start;
}
else
{
uint8_t v_decide_1595_; 
v_decide_1595_ = lean_nat_dec_eq(v_snd_1592_, v_snd_1586_);
if (v_decide_1595_ == 0)
{
v_x_1587_ = v_tail_1590_;
goto _start;
}
else
{
return v_decide_1595_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__22___flat___redArg___boxed(lean_object* v_fst_1597_, lean_object* v_snd_1598_, lean_object* v_x_1599_){
_start:
{
uint8_t v_res_1600_; lean_object* v_r_1601_; 
v_res_1600_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__22___flat___redArg(v_fst_1597_, v_snd_1598_, v_x_1599_);
lean_dec(v_x_1599_);
lean_dec(v_snd_1598_);
lean_dec(v_fst_1597_);
v_r_1601_ = lean_box(v_res_1600_);
return v_r_1601_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17___redArg(lean_object* v_m_1602_, lean_object* v_a_1603_, lean_object* v_b_1604_){
_start:
{
lean_object* v_size_1605_; lean_object* v_buckets_1606_; lean_object* v___x_1608_; uint8_t v_isShared_1609_; uint8_t v_isSharedCheck_1653_; 
v_size_1605_ = lean_ctor_get(v_m_1602_, 0);
v_buckets_1606_ = lean_ctor_get(v_m_1602_, 1);
v_isSharedCheck_1653_ = !lean_is_exclusive(v_m_1602_);
if (v_isSharedCheck_1653_ == 0)
{
v___x_1608_ = v_m_1602_;
v_isShared_1609_ = v_isSharedCheck_1653_;
goto v_resetjp_1607_;
}
else
{
lean_inc(v_buckets_1606_);
lean_inc(v_size_1605_);
lean_dec(v_m_1602_);
v___x_1608_ = lean_box(0);
v_isShared_1609_ = v_isSharedCheck_1653_;
goto v_resetjp_1607_;
}
v_resetjp_1607_:
{
lean_object* v_fst_1610_; lean_object* v_snd_1611_; lean_object* v___x_1612_; uint64_t v___x_1613_; uint64_t v___x_1614_; uint64_t v___x_1615_; uint64_t v___x_1616_; uint64_t v___x_1617_; uint64_t v_fold_1618_; uint64_t v___x_1619_; uint64_t v___x_1620_; uint64_t v___x_1621_; size_t v___x_1622_; size_t v___x_1623_; size_t v___x_1624_; size_t v___x_1625_; size_t v___x_1626_; lean_object* v_bkt_1627_; uint8_t v___x_1628_; 
v_fst_1610_ = lean_ctor_get(v_a_1603_, 0);
v_snd_1611_ = lean_ctor_get(v_a_1603_, 1);
v___x_1612_ = lean_array_get_size(v_buckets_1606_);
v___x_1613_ = l_String_instHashableRaw_hash(v_fst_1610_);
v___x_1614_ = l_String_instHashableRaw_hash(v_snd_1611_);
v___x_1615_ = lean_uint64_mix_hash(v___x_1613_, v___x_1614_);
v___x_1616_ = 32ULL;
v___x_1617_ = lean_uint64_shift_right(v___x_1615_, v___x_1616_);
v_fold_1618_ = lean_uint64_xor(v___x_1615_, v___x_1617_);
v___x_1619_ = 16ULL;
v___x_1620_ = lean_uint64_shift_right(v_fold_1618_, v___x_1619_);
v___x_1621_ = lean_uint64_xor(v_fold_1618_, v___x_1620_);
v___x_1622_ = lean_uint64_to_usize(v___x_1621_);
v___x_1623_ = lean_usize_of_nat(v___x_1612_);
v___x_1624_ = ((size_t)1ULL);
v___x_1625_ = lean_usize_sub(v___x_1623_, v___x_1624_);
v___x_1626_ = lean_usize_land(v___x_1622_, v___x_1625_);
v_bkt_1627_ = lean_array_uget_borrowed(v_buckets_1606_, v___x_1626_);
v___x_1628_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__22___flat___redArg(v_fst_1610_, v_snd_1611_, v_bkt_1627_);
if (v___x_1628_ == 0)
{
lean_object* v___x_1629_; lean_object* v_size_x27_1630_; lean_object* v___x_1631_; lean_object* v_buckets_x27_1632_; lean_object* v___x_1633_; lean_object* v___x_1634_; lean_object* v___x_1635_; lean_object* v___x_1636_; lean_object* v___x_1637_; uint8_t v___x_1638_; 
v___x_1629_ = lean_unsigned_to_nat(1u);
v_size_x27_1630_ = lean_nat_add(v_size_1605_, v___x_1629_);
lean_dec(v_size_1605_);
lean_inc(v_bkt_1627_);
v___x_1631_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1631_, 0, v_a_1603_);
lean_ctor_set(v___x_1631_, 1, v_b_1604_);
lean_ctor_set(v___x_1631_, 2, v_bkt_1627_);
v_buckets_x27_1632_ = lean_array_uset(v_buckets_1606_, v___x_1626_, v___x_1631_);
v___x_1633_ = lean_unsigned_to_nat(4u);
v___x_1634_ = lean_nat_mul(v_size_x27_1630_, v___x_1633_);
v___x_1635_ = lean_unsigned_to_nat(3u);
v___x_1636_ = lean_nat_div(v___x_1634_, v___x_1635_);
lean_dec(v___x_1634_);
v___x_1637_ = lean_array_get_size(v_buckets_x27_1632_);
v___x_1638_ = lean_nat_dec_le(v___x_1636_, v___x_1637_);
lean_dec(v___x_1636_);
if (v___x_1638_ == 0)
{
lean_object* v_val_1639_; lean_object* v___x_1641_; 
v_val_1639_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23___redArg(v_buckets_x27_1632_);
if (v_isShared_1609_ == 0)
{
lean_ctor_set(v___x_1608_, 1, v_val_1639_);
lean_ctor_set(v___x_1608_, 0, v_size_x27_1630_);
v___x_1641_ = v___x_1608_;
goto v_reusejp_1640_;
}
else
{
lean_object* v_reuseFailAlloc_1642_; 
v_reuseFailAlloc_1642_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1642_, 0, v_size_x27_1630_);
lean_ctor_set(v_reuseFailAlloc_1642_, 1, v_val_1639_);
v___x_1641_ = v_reuseFailAlloc_1642_;
goto v_reusejp_1640_;
}
v_reusejp_1640_:
{
return v___x_1641_;
}
}
else
{
lean_object* v___x_1644_; 
if (v_isShared_1609_ == 0)
{
lean_ctor_set(v___x_1608_, 1, v_buckets_x27_1632_);
lean_ctor_set(v___x_1608_, 0, v_size_x27_1630_);
v___x_1644_ = v___x_1608_;
goto v_reusejp_1643_;
}
else
{
lean_object* v_reuseFailAlloc_1645_; 
v_reuseFailAlloc_1645_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1645_, 0, v_size_x27_1630_);
lean_ctor_set(v_reuseFailAlloc_1645_, 1, v_buckets_x27_1632_);
v___x_1644_ = v_reuseFailAlloc_1645_;
goto v_reusejp_1643_;
}
v_reusejp_1643_:
{
return v___x_1644_;
}
}
}
else
{
lean_object* v___x_1646_; lean_object* v_buckets_x27_1647_; lean_object* v___x_1648_; lean_object* v___x_1649_; lean_object* v___x_1651_; 
lean_inc(v_bkt_1627_);
v___x_1646_ = lean_box(0);
v_buckets_x27_1647_ = lean_array_uset(v_buckets_1606_, v___x_1626_, v___x_1646_);
v___x_1648_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__24___redArg(v_a_1603_, v_b_1604_, v_bkt_1627_);
v___x_1649_ = lean_array_uset(v_buckets_x27_1647_, v___x_1626_, v___x_1648_);
if (v_isShared_1609_ == 0)
{
lean_ctor_set(v___x_1608_, 1, v___x_1649_);
v___x_1651_ = v___x_1608_;
goto v_reusejp_1650_;
}
else
{
lean_object* v_reuseFailAlloc_1652_; 
v_reuseFailAlloc_1652_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1652_, 0, v_size_1605_);
lean_ctor_set(v_reuseFailAlloc_1652_, 1, v___x_1649_);
v___x_1651_ = v_reuseFailAlloc_1652_;
goto v_reusejp_1650_;
}
v_reusejp_1650_:
{
return v___x_1651_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27_spec__41___redArg(uint8_t v___x_1656_, lean_object* v_as_1657_, size_t v_sz_1658_, size_t v_i_1659_, lean_object* v_b_1660_, lean_object* v___y_1661_){
_start:
{
uint8_t v___x_1663_; 
v___x_1663_ = lean_usize_dec_lt(v_i_1659_, v_sz_1658_);
if (v___x_1663_ == 0)
{
lean_object* v___x_1664_; 
v___x_1664_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1664_, 0, v_b_1660_);
return v___x_1664_;
}
else
{
lean_object* v_snd_1665_; lean_object* v___x_1667_; uint8_t v_isShared_1668_; uint8_t v_isSharedCheck_1702_; 
v_snd_1665_ = lean_ctor_get(v_b_1660_, 1);
v_isSharedCheck_1702_ = !lean_is_exclusive(v_b_1660_);
if (v_isSharedCheck_1702_ == 0)
{
lean_object* v_unused_1703_; 
v_unused_1703_ = lean_ctor_get(v_b_1660_, 0);
lean_dec(v_unused_1703_);
v___x_1667_ = v_b_1660_;
v_isShared_1668_ = v_isSharedCheck_1702_;
goto v_resetjp_1666_;
}
else
{
lean_inc(v_snd_1665_);
lean_dec(v_b_1660_);
v___x_1667_ = lean_box(0);
v_isShared_1668_ = v_isSharedCheck_1702_;
goto v_resetjp_1666_;
}
v_resetjp_1666_:
{
lean_object* v_ref_1669_; lean_object* v_a_1670_; lean_object* v_ref_1671_; lean_object* v_msg_1672_; lean_object* v___x_1674_; uint8_t v_isShared_1675_; uint8_t v_isSharedCheck_1701_; 
v_ref_1669_ = lean_ctor_get(v___y_1661_, 2);
v_a_1670_ = lean_array_uget(v_as_1657_, v_i_1659_);
v_ref_1671_ = lean_ctor_get(v_a_1670_, 0);
v_msg_1672_ = lean_ctor_get(v_a_1670_, 1);
v_isSharedCheck_1701_ = !lean_is_exclusive(v_a_1670_);
if (v_isSharedCheck_1701_ == 0)
{
v___x_1674_ = v_a_1670_;
v_isShared_1675_ = v_isSharedCheck_1701_;
goto v_resetjp_1673_;
}
else
{
lean_inc(v_msg_1672_);
lean_inc(v_ref_1671_);
lean_dec(v_a_1670_);
v___x_1674_ = lean_box(0);
v_isShared_1675_ = v_isSharedCheck_1701_;
goto v_resetjp_1673_;
}
v_resetjp_1673_:
{
lean_object* v___x_1676_; lean_object* v___y_1678_; lean_object* v___y_1679_; lean_object* v_ref_1693_; lean_object* v___y_1695_; lean_object* v___x_1698_; 
v___x_1676_ = lean_box(0);
v_ref_1693_ = l_Lean_replaceRef(v_ref_1671_, v_ref_1669_);
lean_dec(v_ref_1671_);
v___x_1698_ = l_Lean_Syntax_getPos_x3f(v_ref_1693_, v___x_1656_);
if (lean_obj_tag(v___x_1698_) == 0)
{
lean_object* v___x_1699_; 
v___x_1699_ = lean_unsigned_to_nat(0u);
v___y_1695_ = v___x_1699_;
goto v___jp_1694_;
}
else
{
lean_object* v_val_1700_; 
v_val_1700_ = lean_ctor_get(v___x_1698_, 0);
lean_inc(v_val_1700_);
lean_dec_ref_known(v___x_1698_, 1);
v___y_1695_ = v_val_1700_;
goto v___jp_1694_;
}
v___jp_1677_:
{
lean_object* v___x_1681_; 
if (v_isShared_1668_ == 0)
{
lean_ctor_set(v___x_1667_, 1, v___y_1679_);
lean_ctor_set(v___x_1667_, 0, v___y_1678_);
v___x_1681_ = v___x_1667_;
goto v_reusejp_1680_;
}
else
{
lean_object* v_reuseFailAlloc_1692_; 
v_reuseFailAlloc_1692_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1692_, 0, v___y_1678_);
lean_ctor_set(v_reuseFailAlloc_1692_, 1, v___y_1679_);
v___x_1681_ = v_reuseFailAlloc_1692_;
goto v_reusejp_1680_;
}
v_reusejp_1680_:
{
lean_object* v___x_1682_; lean_object* v___x_1683_; lean_object* v___x_1684_; lean_object* v_pos2traces_1685_; lean_object* v___x_1687_; 
v___x_1682_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27_spec__41___redArg___closed__0));
v___x_1683_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16___redArg(v_snd_1665_, v___x_1681_, v___x_1682_);
v___x_1684_ = lean_array_push(v___x_1683_, v_msg_1672_);
v_pos2traces_1685_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17___redArg(v_snd_1665_, v___x_1681_, v___x_1684_);
if (v_isShared_1675_ == 0)
{
lean_ctor_set(v___x_1674_, 1, v_pos2traces_1685_);
lean_ctor_set(v___x_1674_, 0, v___x_1676_);
v___x_1687_ = v___x_1674_;
goto v_reusejp_1686_;
}
else
{
lean_object* v_reuseFailAlloc_1691_; 
v_reuseFailAlloc_1691_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1691_, 0, v___x_1676_);
lean_ctor_set(v_reuseFailAlloc_1691_, 1, v_pos2traces_1685_);
v___x_1687_ = v_reuseFailAlloc_1691_;
goto v_reusejp_1686_;
}
v_reusejp_1686_:
{
size_t v___x_1688_; size_t v___x_1689_; 
v___x_1688_ = ((size_t)1ULL);
v___x_1689_ = lean_usize_add(v_i_1659_, v___x_1688_);
v_i_1659_ = v___x_1689_;
v_b_1660_ = v___x_1687_;
goto _start;
}
}
}
v___jp_1694_:
{
lean_object* v___x_1696_; 
v___x_1696_ = l_Lean_Syntax_getTailPos_x3f(v_ref_1693_, v___x_1656_);
lean_dec(v_ref_1693_);
if (lean_obj_tag(v___x_1696_) == 0)
{
lean_inc(v___y_1695_);
v___y_1678_ = v___y_1695_;
v___y_1679_ = v___y_1695_;
goto v___jp_1677_;
}
else
{
lean_object* v_val_1697_; 
v_val_1697_ = lean_ctor_get(v___x_1696_, 0);
lean_inc(v_val_1697_);
lean_dec_ref_known(v___x_1696_, 1);
v___y_1678_ = v___y_1695_;
v___y_1679_ = v_val_1697_;
goto v___jp_1677_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27_spec__41___redArg___boxed(lean_object* v___x_1704_, lean_object* v_as_1705_, lean_object* v_sz_1706_, lean_object* v_i_1707_, lean_object* v_b_1708_, lean_object* v___y_1709_, lean_object* v___y_1710_){
_start:
{
uint8_t v___x_36929__boxed_1711_; size_t v_sz_boxed_1712_; size_t v_i_boxed_1713_; lean_object* v_res_1714_; 
v___x_36929__boxed_1711_ = lean_unbox(v___x_1704_);
v_sz_boxed_1712_ = lean_unbox_usize(v_sz_1706_);
lean_dec(v_sz_1706_);
v_i_boxed_1713_ = lean_unbox_usize(v_i_1707_);
lean_dec(v_i_1707_);
v_res_1714_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27_spec__41___redArg(v___x_36929__boxed_1711_, v_as_1705_, v_sz_boxed_1712_, v_i_boxed_1713_, v_b_1708_, v___y_1709_);
lean_dec_ref(v___y_1709_);
lean_dec_ref(v_as_1705_);
return v_res_1714_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27(uint8_t v___x_1715_, lean_object* v_as_1716_, size_t v_sz_1717_, size_t v_i_1718_, lean_object* v_b_1719_, lean_object* v___y_1720_, lean_object* v___y_1721_){
_start:
{
uint8_t v___x_1723_; 
v___x_1723_ = lean_usize_dec_lt(v_i_1718_, v_sz_1717_);
if (v___x_1723_ == 0)
{
lean_object* v___x_1724_; 
v___x_1724_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1724_, 0, v_b_1719_);
return v___x_1724_;
}
else
{
lean_object* v_snd_1725_; lean_object* v___x_1727_; uint8_t v_isShared_1728_; uint8_t v_isSharedCheck_1762_; 
v_snd_1725_ = lean_ctor_get(v_b_1719_, 1);
v_isSharedCheck_1762_ = !lean_is_exclusive(v_b_1719_);
if (v_isSharedCheck_1762_ == 0)
{
lean_object* v_unused_1763_; 
v_unused_1763_ = lean_ctor_get(v_b_1719_, 0);
lean_dec(v_unused_1763_);
v___x_1727_ = v_b_1719_;
v_isShared_1728_ = v_isSharedCheck_1762_;
goto v_resetjp_1726_;
}
else
{
lean_inc(v_snd_1725_);
lean_dec(v_b_1719_);
v___x_1727_ = lean_box(0);
v_isShared_1728_ = v_isSharedCheck_1762_;
goto v_resetjp_1726_;
}
v_resetjp_1726_:
{
lean_object* v_ref_1729_; lean_object* v_a_1730_; lean_object* v_ref_1731_; lean_object* v_msg_1732_; lean_object* v___x_1734_; uint8_t v_isShared_1735_; uint8_t v_isSharedCheck_1761_; 
v_ref_1729_ = lean_ctor_get(v___y_1720_, 2);
v_a_1730_ = lean_array_uget(v_as_1716_, v_i_1718_);
v_ref_1731_ = lean_ctor_get(v_a_1730_, 0);
v_msg_1732_ = lean_ctor_get(v_a_1730_, 1);
v_isSharedCheck_1761_ = !lean_is_exclusive(v_a_1730_);
if (v_isSharedCheck_1761_ == 0)
{
v___x_1734_ = v_a_1730_;
v_isShared_1735_ = v_isSharedCheck_1761_;
goto v_resetjp_1733_;
}
else
{
lean_inc(v_msg_1732_);
lean_inc(v_ref_1731_);
lean_dec(v_a_1730_);
v___x_1734_ = lean_box(0);
v_isShared_1735_ = v_isSharedCheck_1761_;
goto v_resetjp_1733_;
}
v_resetjp_1733_:
{
lean_object* v___x_1736_; lean_object* v___y_1738_; lean_object* v___y_1739_; lean_object* v_ref_1753_; lean_object* v___y_1755_; lean_object* v___x_1758_; 
v___x_1736_ = lean_box(0);
v_ref_1753_ = l_Lean_replaceRef(v_ref_1731_, v_ref_1729_);
lean_dec(v_ref_1731_);
v___x_1758_ = l_Lean_Syntax_getPos_x3f(v_ref_1753_, v___x_1715_);
if (lean_obj_tag(v___x_1758_) == 0)
{
lean_object* v___x_1759_; 
v___x_1759_ = lean_unsigned_to_nat(0u);
v___y_1755_ = v___x_1759_;
goto v___jp_1754_;
}
else
{
lean_object* v_val_1760_; 
v_val_1760_ = lean_ctor_get(v___x_1758_, 0);
lean_inc(v_val_1760_);
lean_dec_ref_known(v___x_1758_, 1);
v___y_1755_ = v_val_1760_;
goto v___jp_1754_;
}
v___jp_1737_:
{
lean_object* v___x_1741_; 
if (v_isShared_1728_ == 0)
{
lean_ctor_set(v___x_1727_, 1, v___y_1739_);
lean_ctor_set(v___x_1727_, 0, v___y_1738_);
v___x_1741_ = v___x_1727_;
goto v_reusejp_1740_;
}
else
{
lean_object* v_reuseFailAlloc_1752_; 
v_reuseFailAlloc_1752_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1752_, 0, v___y_1738_);
lean_ctor_set(v_reuseFailAlloc_1752_, 1, v___y_1739_);
v___x_1741_ = v_reuseFailAlloc_1752_;
goto v_reusejp_1740_;
}
v_reusejp_1740_:
{
lean_object* v___x_1742_; lean_object* v___x_1743_; lean_object* v___x_1744_; lean_object* v_pos2traces_1745_; lean_object* v___x_1747_; 
v___x_1742_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27_spec__41___redArg___closed__0));
v___x_1743_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16___redArg(v_snd_1725_, v___x_1741_, v___x_1742_);
v___x_1744_ = lean_array_push(v___x_1743_, v_msg_1732_);
v_pos2traces_1745_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17___redArg(v_snd_1725_, v___x_1741_, v___x_1744_);
if (v_isShared_1735_ == 0)
{
lean_ctor_set(v___x_1734_, 1, v_pos2traces_1745_);
lean_ctor_set(v___x_1734_, 0, v___x_1736_);
v___x_1747_ = v___x_1734_;
goto v_reusejp_1746_;
}
else
{
lean_object* v_reuseFailAlloc_1751_; 
v_reuseFailAlloc_1751_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1751_, 0, v___x_1736_);
lean_ctor_set(v_reuseFailAlloc_1751_, 1, v_pos2traces_1745_);
v___x_1747_ = v_reuseFailAlloc_1751_;
goto v_reusejp_1746_;
}
v_reusejp_1746_:
{
size_t v___x_1748_; size_t v___x_1749_; lean_object* v___x_1750_; 
v___x_1748_ = ((size_t)1ULL);
v___x_1749_ = lean_usize_add(v_i_1718_, v___x_1748_);
v___x_1750_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27_spec__41___redArg(v___x_1715_, v_as_1716_, v_sz_1717_, v___x_1749_, v___x_1747_, v___y_1720_);
return v___x_1750_;
}
}
}
v___jp_1754_:
{
lean_object* v___x_1756_; 
v___x_1756_ = l_Lean_Syntax_getTailPos_x3f(v_ref_1753_, v___x_1715_);
lean_dec(v_ref_1753_);
if (lean_obj_tag(v___x_1756_) == 0)
{
lean_inc(v___y_1755_);
v___y_1738_ = v___y_1755_;
v___y_1739_ = v___y_1755_;
goto v___jp_1737_;
}
else
{
lean_object* v_val_1757_; 
v_val_1757_ = lean_ctor_get(v___x_1756_, 0);
lean_inc(v_val_1757_);
lean_dec_ref_known(v___x_1756_, 1);
v___y_1738_ = v___y_1755_;
v___y_1739_ = v_val_1757_;
goto v___jp_1737_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27___boxed(lean_object* v___x_1764_, lean_object* v_as_1765_, lean_object* v_sz_1766_, lean_object* v_i_1767_, lean_object* v_b_1768_, lean_object* v___y_1769_, lean_object* v___y_1770_, lean_object* v___y_1771_){
_start:
{
uint8_t v___x_37010__boxed_1772_; size_t v_sz_boxed_1773_; size_t v_i_boxed_1774_; lean_object* v_res_1775_; 
v___x_37010__boxed_1772_ = lean_unbox(v___x_1764_);
v_sz_boxed_1773_ = lean_unbox_usize(v_sz_1766_);
lean_dec(v_sz_1766_);
v_i_boxed_1774_ = lean_unbox_usize(v_i_1767_);
lean_dec(v_i_1767_);
v_res_1775_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27(v___x_37010__boxed_1772_, v_as_1765_, v_sz_boxed_1773_, v_i_boxed_1774_, v_b_1768_, v___y_1769_, v___y_1770_);
lean_dec(v___y_1770_);
lean_dec_ref(v___y_1769_);
lean_dec_ref(v_as_1765_);
return v_res_1775_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26_spec__39_spec__48___redArg(uint8_t v___x_1776_, lean_object* v_as_1777_, size_t v_sz_1778_, size_t v_i_1779_, lean_object* v_b_1780_, lean_object* v___y_1781_){
_start:
{
uint8_t v___x_1783_; 
v___x_1783_ = lean_usize_dec_lt(v_i_1779_, v_sz_1778_);
if (v___x_1783_ == 0)
{
lean_object* v___x_1784_; 
v___x_1784_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1784_, 0, v_b_1780_);
return v___x_1784_;
}
else
{
lean_object* v_snd_1785_; lean_object* v___x_1787_; uint8_t v_isShared_1788_; uint8_t v_isSharedCheck_1822_; 
v_snd_1785_ = lean_ctor_get(v_b_1780_, 1);
v_isSharedCheck_1822_ = !lean_is_exclusive(v_b_1780_);
if (v_isSharedCheck_1822_ == 0)
{
lean_object* v_unused_1823_; 
v_unused_1823_ = lean_ctor_get(v_b_1780_, 0);
lean_dec(v_unused_1823_);
v___x_1787_ = v_b_1780_;
v_isShared_1788_ = v_isSharedCheck_1822_;
goto v_resetjp_1786_;
}
else
{
lean_inc(v_snd_1785_);
lean_dec(v_b_1780_);
v___x_1787_ = lean_box(0);
v_isShared_1788_ = v_isSharedCheck_1822_;
goto v_resetjp_1786_;
}
v_resetjp_1786_:
{
lean_object* v_ref_1789_; lean_object* v_a_1790_; lean_object* v_ref_1791_; lean_object* v_msg_1792_; lean_object* v___x_1794_; uint8_t v_isShared_1795_; uint8_t v_isSharedCheck_1821_; 
v_ref_1789_ = lean_ctor_get(v___y_1781_, 2);
v_a_1790_ = lean_array_uget(v_as_1777_, v_i_1779_);
v_ref_1791_ = lean_ctor_get(v_a_1790_, 0);
v_msg_1792_ = lean_ctor_get(v_a_1790_, 1);
v_isSharedCheck_1821_ = !lean_is_exclusive(v_a_1790_);
if (v_isSharedCheck_1821_ == 0)
{
v___x_1794_ = v_a_1790_;
v_isShared_1795_ = v_isSharedCheck_1821_;
goto v_resetjp_1793_;
}
else
{
lean_inc(v_msg_1792_);
lean_inc(v_ref_1791_);
lean_dec(v_a_1790_);
v___x_1794_ = lean_box(0);
v_isShared_1795_ = v_isSharedCheck_1821_;
goto v_resetjp_1793_;
}
v_resetjp_1793_:
{
lean_object* v___x_1796_; lean_object* v___y_1798_; lean_object* v___y_1799_; lean_object* v_ref_1813_; lean_object* v___y_1815_; lean_object* v___x_1818_; 
v___x_1796_ = lean_box(0);
v_ref_1813_ = l_Lean_replaceRef(v_ref_1791_, v_ref_1789_);
lean_dec(v_ref_1791_);
v___x_1818_ = l_Lean_Syntax_getPos_x3f(v_ref_1813_, v___x_1776_);
if (lean_obj_tag(v___x_1818_) == 0)
{
lean_object* v___x_1819_; 
v___x_1819_ = lean_unsigned_to_nat(0u);
v___y_1815_ = v___x_1819_;
goto v___jp_1814_;
}
else
{
lean_object* v_val_1820_; 
v_val_1820_ = lean_ctor_get(v___x_1818_, 0);
lean_inc(v_val_1820_);
lean_dec_ref_known(v___x_1818_, 1);
v___y_1815_ = v_val_1820_;
goto v___jp_1814_;
}
v___jp_1797_:
{
lean_object* v___x_1801_; 
if (v_isShared_1788_ == 0)
{
lean_ctor_set(v___x_1787_, 1, v___y_1799_);
lean_ctor_set(v___x_1787_, 0, v___y_1798_);
v___x_1801_ = v___x_1787_;
goto v_reusejp_1800_;
}
else
{
lean_object* v_reuseFailAlloc_1812_; 
v_reuseFailAlloc_1812_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1812_, 0, v___y_1798_);
lean_ctor_set(v_reuseFailAlloc_1812_, 1, v___y_1799_);
v___x_1801_ = v_reuseFailAlloc_1812_;
goto v_reusejp_1800_;
}
v_reusejp_1800_:
{
lean_object* v___x_1802_; lean_object* v___x_1803_; lean_object* v___x_1804_; lean_object* v_pos2traces_1805_; lean_object* v___x_1807_; 
v___x_1802_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27_spec__41___redArg___closed__0));
v___x_1803_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16___redArg(v_snd_1785_, v___x_1801_, v___x_1802_);
v___x_1804_ = lean_array_push(v___x_1803_, v_msg_1792_);
v_pos2traces_1805_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17___redArg(v_snd_1785_, v___x_1801_, v___x_1804_);
if (v_isShared_1795_ == 0)
{
lean_ctor_set(v___x_1794_, 1, v_pos2traces_1805_);
lean_ctor_set(v___x_1794_, 0, v___x_1796_);
v___x_1807_ = v___x_1794_;
goto v_reusejp_1806_;
}
else
{
lean_object* v_reuseFailAlloc_1811_; 
v_reuseFailAlloc_1811_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1811_, 0, v___x_1796_);
lean_ctor_set(v_reuseFailAlloc_1811_, 1, v_pos2traces_1805_);
v___x_1807_ = v_reuseFailAlloc_1811_;
goto v_reusejp_1806_;
}
v_reusejp_1806_:
{
size_t v___x_1808_; size_t v___x_1809_; 
v___x_1808_ = ((size_t)1ULL);
v___x_1809_ = lean_usize_add(v_i_1779_, v___x_1808_);
v_i_1779_ = v___x_1809_;
v_b_1780_ = v___x_1807_;
goto _start;
}
}
}
v___jp_1814_:
{
lean_object* v___x_1816_; 
v___x_1816_ = l_Lean_Syntax_getTailPos_x3f(v_ref_1813_, v___x_1776_);
lean_dec(v_ref_1813_);
if (lean_obj_tag(v___x_1816_) == 0)
{
lean_inc(v___y_1815_);
v___y_1798_ = v___y_1815_;
v___y_1799_ = v___y_1815_;
goto v___jp_1797_;
}
else
{
lean_object* v_val_1817_; 
v_val_1817_ = lean_ctor_get(v___x_1816_, 0);
lean_inc(v_val_1817_);
lean_dec_ref_known(v___x_1816_, 1);
v___y_1798_ = v___y_1815_;
v___y_1799_ = v_val_1817_;
goto v___jp_1797_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26_spec__39_spec__48___redArg___boxed(lean_object* v___x_1824_, lean_object* v_as_1825_, lean_object* v_sz_1826_, lean_object* v_i_1827_, lean_object* v_b_1828_, lean_object* v___y_1829_, lean_object* v___y_1830_){
_start:
{
uint8_t v___x_37093__boxed_1831_; size_t v_sz_boxed_1832_; size_t v_i_boxed_1833_; lean_object* v_res_1834_; 
v___x_37093__boxed_1831_ = lean_unbox(v___x_1824_);
v_sz_boxed_1832_ = lean_unbox_usize(v_sz_1826_);
lean_dec(v_sz_1826_);
v_i_boxed_1833_ = lean_unbox_usize(v_i_1827_);
lean_dec(v_i_1827_);
v_res_1834_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26_spec__39_spec__48___redArg(v___x_37093__boxed_1831_, v_as_1825_, v_sz_boxed_1832_, v_i_boxed_1833_, v_b_1828_, v___y_1829_);
lean_dec_ref(v___y_1829_);
lean_dec_ref(v_as_1825_);
return v_res_1834_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26_spec__39(uint8_t v___x_1835_, lean_object* v_as_1836_, size_t v_sz_1837_, size_t v_i_1838_, lean_object* v_b_1839_, lean_object* v___y_1840_, lean_object* v___y_1841_){
_start:
{
uint8_t v___x_1843_; 
v___x_1843_ = lean_usize_dec_lt(v_i_1838_, v_sz_1837_);
if (v___x_1843_ == 0)
{
lean_object* v___x_1844_; 
v___x_1844_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1844_, 0, v_b_1839_);
return v___x_1844_;
}
else
{
lean_object* v_snd_1845_; lean_object* v___x_1847_; uint8_t v_isShared_1848_; uint8_t v_isSharedCheck_1882_; 
v_snd_1845_ = lean_ctor_get(v_b_1839_, 1);
v_isSharedCheck_1882_ = !lean_is_exclusive(v_b_1839_);
if (v_isSharedCheck_1882_ == 0)
{
lean_object* v_unused_1883_; 
v_unused_1883_ = lean_ctor_get(v_b_1839_, 0);
lean_dec(v_unused_1883_);
v___x_1847_ = v_b_1839_;
v_isShared_1848_ = v_isSharedCheck_1882_;
goto v_resetjp_1846_;
}
else
{
lean_inc(v_snd_1845_);
lean_dec(v_b_1839_);
v___x_1847_ = lean_box(0);
v_isShared_1848_ = v_isSharedCheck_1882_;
goto v_resetjp_1846_;
}
v_resetjp_1846_:
{
lean_object* v_ref_1849_; lean_object* v_a_1850_; lean_object* v_ref_1851_; lean_object* v_msg_1852_; lean_object* v___x_1854_; uint8_t v_isShared_1855_; uint8_t v_isSharedCheck_1881_; 
v_ref_1849_ = lean_ctor_get(v___y_1840_, 2);
v_a_1850_ = lean_array_uget(v_as_1836_, v_i_1838_);
v_ref_1851_ = lean_ctor_get(v_a_1850_, 0);
v_msg_1852_ = lean_ctor_get(v_a_1850_, 1);
v_isSharedCheck_1881_ = !lean_is_exclusive(v_a_1850_);
if (v_isSharedCheck_1881_ == 0)
{
v___x_1854_ = v_a_1850_;
v_isShared_1855_ = v_isSharedCheck_1881_;
goto v_resetjp_1853_;
}
else
{
lean_inc(v_msg_1852_);
lean_inc(v_ref_1851_);
lean_dec(v_a_1850_);
v___x_1854_ = lean_box(0);
v_isShared_1855_ = v_isSharedCheck_1881_;
goto v_resetjp_1853_;
}
v_resetjp_1853_:
{
lean_object* v___x_1856_; lean_object* v___y_1858_; lean_object* v___y_1859_; lean_object* v_ref_1873_; lean_object* v___y_1875_; lean_object* v___x_1878_; 
v___x_1856_ = lean_box(0);
v_ref_1873_ = l_Lean_replaceRef(v_ref_1851_, v_ref_1849_);
lean_dec(v_ref_1851_);
v___x_1878_ = l_Lean_Syntax_getPos_x3f(v_ref_1873_, v___x_1835_);
if (lean_obj_tag(v___x_1878_) == 0)
{
lean_object* v___x_1879_; 
v___x_1879_ = lean_unsigned_to_nat(0u);
v___y_1875_ = v___x_1879_;
goto v___jp_1874_;
}
else
{
lean_object* v_val_1880_; 
v_val_1880_ = lean_ctor_get(v___x_1878_, 0);
lean_inc(v_val_1880_);
lean_dec_ref_known(v___x_1878_, 1);
v___y_1875_ = v_val_1880_;
goto v___jp_1874_;
}
v___jp_1857_:
{
lean_object* v___x_1861_; 
if (v_isShared_1848_ == 0)
{
lean_ctor_set(v___x_1847_, 1, v___y_1859_);
lean_ctor_set(v___x_1847_, 0, v___y_1858_);
v___x_1861_ = v___x_1847_;
goto v_reusejp_1860_;
}
else
{
lean_object* v_reuseFailAlloc_1872_; 
v_reuseFailAlloc_1872_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1872_, 0, v___y_1858_);
lean_ctor_set(v_reuseFailAlloc_1872_, 1, v___y_1859_);
v___x_1861_ = v_reuseFailAlloc_1872_;
goto v_reusejp_1860_;
}
v_reusejp_1860_:
{
lean_object* v___x_1862_; lean_object* v___x_1863_; lean_object* v___x_1864_; lean_object* v_pos2traces_1865_; lean_object* v___x_1867_; 
v___x_1862_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27_spec__41___redArg___closed__0));
v___x_1863_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16___redArg(v_snd_1845_, v___x_1861_, v___x_1862_);
v___x_1864_ = lean_array_push(v___x_1863_, v_msg_1852_);
v_pos2traces_1865_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17___redArg(v_snd_1845_, v___x_1861_, v___x_1864_);
if (v_isShared_1855_ == 0)
{
lean_ctor_set(v___x_1854_, 1, v_pos2traces_1865_);
lean_ctor_set(v___x_1854_, 0, v___x_1856_);
v___x_1867_ = v___x_1854_;
goto v_reusejp_1866_;
}
else
{
lean_object* v_reuseFailAlloc_1871_; 
v_reuseFailAlloc_1871_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1871_, 0, v___x_1856_);
lean_ctor_set(v_reuseFailAlloc_1871_, 1, v_pos2traces_1865_);
v___x_1867_ = v_reuseFailAlloc_1871_;
goto v_reusejp_1866_;
}
v_reusejp_1866_:
{
size_t v___x_1868_; size_t v___x_1869_; lean_object* v___x_1870_; 
v___x_1868_ = ((size_t)1ULL);
v___x_1869_ = lean_usize_add(v_i_1838_, v___x_1868_);
v___x_1870_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26_spec__39_spec__48___redArg(v___x_1835_, v_as_1836_, v_sz_1837_, v___x_1869_, v___x_1867_, v___y_1840_);
return v___x_1870_;
}
}
}
v___jp_1874_:
{
lean_object* v___x_1876_; 
v___x_1876_ = l_Lean_Syntax_getTailPos_x3f(v_ref_1873_, v___x_1835_);
lean_dec(v_ref_1873_);
if (lean_obj_tag(v___x_1876_) == 0)
{
lean_inc(v___y_1875_);
v___y_1858_ = v___y_1875_;
v___y_1859_ = v___y_1875_;
goto v___jp_1857_;
}
else
{
lean_object* v_val_1877_; 
v_val_1877_ = lean_ctor_get(v___x_1876_, 0);
lean_inc(v_val_1877_);
lean_dec_ref_known(v___x_1876_, 1);
v___y_1858_ = v___y_1875_;
v___y_1859_ = v_val_1877_;
goto v___jp_1857_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26_spec__39___boxed(lean_object* v___x_1884_, lean_object* v_as_1885_, lean_object* v_sz_1886_, lean_object* v_i_1887_, lean_object* v_b_1888_, lean_object* v___y_1889_, lean_object* v___y_1890_, lean_object* v___y_1891_){
_start:
{
uint8_t v___x_37173__boxed_1892_; size_t v_sz_boxed_1893_; size_t v_i_boxed_1894_; lean_object* v_res_1895_; 
v___x_37173__boxed_1892_ = lean_unbox(v___x_1884_);
v_sz_boxed_1893_ = lean_unbox_usize(v_sz_1886_);
lean_dec(v_sz_1886_);
v_i_boxed_1894_ = lean_unbox_usize(v_i_1887_);
lean_dec(v_i_1887_);
v_res_1895_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26_spec__39(v___x_37173__boxed_1892_, v_as_1885_, v_sz_boxed_1893_, v_i_boxed_1894_, v_b_1888_, v___y_1889_, v___y_1890_);
lean_dec(v___y_1890_);
lean_dec_ref(v___y_1889_);
lean_dec_ref(v_as_1885_);
return v_res_1895_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26(lean_object* v_init_1896_, uint8_t v___x_1897_, lean_object* v_n_1898_, lean_object* v_b_1899_, lean_object* v___y_1900_, lean_object* v___y_1901_){
_start:
{
if (lean_obj_tag(v_n_1898_) == 0)
{
lean_object* v_cs_1903_; lean_object* v___x_1904_; lean_object* v___x_1905_; size_t v_sz_1906_; size_t v___x_1907_; lean_object* v___x_1908_; 
v_cs_1903_ = lean_ctor_get(v_n_1898_, 0);
v___x_1904_ = lean_box(0);
v___x_1905_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1905_, 0, v___x_1904_);
lean_ctor_set(v___x_1905_, 1, v_b_1899_);
v_sz_1906_ = lean_array_size(v_cs_1903_);
v___x_1907_ = ((size_t)0ULL);
v___x_1908_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26_spec__38(v_init_1896_, v___x_1897_, v_cs_1903_, v_sz_1906_, v___x_1907_, v___x_1905_, v___y_1900_, v___y_1901_);
if (lean_obj_tag(v___x_1908_) == 0)
{
lean_object* v_a_1909_; lean_object* v___x_1911_; uint8_t v_isShared_1912_; uint8_t v_isSharedCheck_1923_; 
v_a_1909_ = lean_ctor_get(v___x_1908_, 0);
v_isSharedCheck_1923_ = !lean_is_exclusive(v___x_1908_);
if (v_isSharedCheck_1923_ == 0)
{
v___x_1911_ = v___x_1908_;
v_isShared_1912_ = v_isSharedCheck_1923_;
goto v_resetjp_1910_;
}
else
{
lean_inc(v_a_1909_);
lean_dec(v___x_1908_);
v___x_1911_ = lean_box(0);
v_isShared_1912_ = v_isSharedCheck_1923_;
goto v_resetjp_1910_;
}
v_resetjp_1910_:
{
lean_object* v_fst_1913_; 
v_fst_1913_ = lean_ctor_get(v_a_1909_, 0);
if (lean_obj_tag(v_fst_1913_) == 0)
{
lean_object* v_snd_1914_; lean_object* v___x_1915_; lean_object* v___x_1917_; 
v_snd_1914_ = lean_ctor_get(v_a_1909_, 1);
lean_inc(v_snd_1914_);
lean_dec(v_a_1909_);
v___x_1915_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1915_, 0, v_snd_1914_);
if (v_isShared_1912_ == 0)
{
lean_ctor_set(v___x_1911_, 0, v___x_1915_);
v___x_1917_ = v___x_1911_;
goto v_reusejp_1916_;
}
else
{
lean_object* v_reuseFailAlloc_1918_; 
v_reuseFailAlloc_1918_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1918_, 0, v___x_1915_);
v___x_1917_ = v_reuseFailAlloc_1918_;
goto v_reusejp_1916_;
}
v_reusejp_1916_:
{
return v___x_1917_;
}
}
else
{
lean_object* v_val_1919_; lean_object* v___x_1921_; 
lean_inc_ref(v_fst_1913_);
lean_dec(v_a_1909_);
v_val_1919_ = lean_ctor_get(v_fst_1913_, 0);
lean_inc(v_val_1919_);
lean_dec_ref_known(v_fst_1913_, 1);
if (v_isShared_1912_ == 0)
{
lean_ctor_set(v___x_1911_, 0, v_val_1919_);
v___x_1921_ = v___x_1911_;
goto v_reusejp_1920_;
}
else
{
lean_object* v_reuseFailAlloc_1922_; 
v_reuseFailAlloc_1922_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1922_, 0, v_val_1919_);
v___x_1921_ = v_reuseFailAlloc_1922_;
goto v_reusejp_1920_;
}
v_reusejp_1920_:
{
return v___x_1921_;
}
}
}
}
else
{
lean_object* v_a_1924_; lean_object* v___x_1926_; uint8_t v_isShared_1927_; uint8_t v_isSharedCheck_1931_; 
v_a_1924_ = lean_ctor_get(v___x_1908_, 0);
v_isSharedCheck_1931_ = !lean_is_exclusive(v___x_1908_);
if (v_isSharedCheck_1931_ == 0)
{
v___x_1926_ = v___x_1908_;
v_isShared_1927_ = v_isSharedCheck_1931_;
goto v_resetjp_1925_;
}
else
{
lean_inc(v_a_1924_);
lean_dec(v___x_1908_);
v___x_1926_ = lean_box(0);
v_isShared_1927_ = v_isSharedCheck_1931_;
goto v_resetjp_1925_;
}
v_resetjp_1925_:
{
lean_object* v___x_1929_; 
if (v_isShared_1927_ == 0)
{
v___x_1929_ = v___x_1926_;
goto v_reusejp_1928_;
}
else
{
lean_object* v_reuseFailAlloc_1930_; 
v_reuseFailAlloc_1930_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1930_, 0, v_a_1924_);
v___x_1929_ = v_reuseFailAlloc_1930_;
goto v_reusejp_1928_;
}
v_reusejp_1928_:
{
return v___x_1929_;
}
}
}
}
else
{
lean_object* v_vs_1932_; lean_object* v___x_1933_; lean_object* v___x_1934_; size_t v_sz_1935_; size_t v___x_1936_; lean_object* v___x_1937_; 
v_vs_1932_ = lean_ctor_get(v_n_1898_, 0);
v___x_1933_ = lean_box(0);
v___x_1934_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1934_, 0, v___x_1933_);
lean_ctor_set(v___x_1934_, 1, v_b_1899_);
v_sz_1935_ = lean_array_size(v_vs_1932_);
v___x_1936_ = ((size_t)0ULL);
v___x_1937_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26_spec__39(v___x_1897_, v_vs_1932_, v_sz_1935_, v___x_1936_, v___x_1934_, v___y_1900_, v___y_1901_);
if (lean_obj_tag(v___x_1937_) == 0)
{
lean_object* v_a_1938_; lean_object* v___x_1940_; uint8_t v_isShared_1941_; uint8_t v_isSharedCheck_1952_; 
v_a_1938_ = lean_ctor_get(v___x_1937_, 0);
v_isSharedCheck_1952_ = !lean_is_exclusive(v___x_1937_);
if (v_isSharedCheck_1952_ == 0)
{
v___x_1940_ = v___x_1937_;
v_isShared_1941_ = v_isSharedCheck_1952_;
goto v_resetjp_1939_;
}
else
{
lean_inc(v_a_1938_);
lean_dec(v___x_1937_);
v___x_1940_ = lean_box(0);
v_isShared_1941_ = v_isSharedCheck_1952_;
goto v_resetjp_1939_;
}
v_resetjp_1939_:
{
lean_object* v_fst_1942_; 
v_fst_1942_ = lean_ctor_get(v_a_1938_, 0);
if (lean_obj_tag(v_fst_1942_) == 0)
{
lean_object* v_snd_1943_; lean_object* v___x_1944_; lean_object* v___x_1946_; 
v_snd_1943_ = lean_ctor_get(v_a_1938_, 1);
lean_inc(v_snd_1943_);
lean_dec(v_a_1938_);
v___x_1944_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1944_, 0, v_snd_1943_);
if (v_isShared_1941_ == 0)
{
lean_ctor_set(v___x_1940_, 0, v___x_1944_);
v___x_1946_ = v___x_1940_;
goto v_reusejp_1945_;
}
else
{
lean_object* v_reuseFailAlloc_1947_; 
v_reuseFailAlloc_1947_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1947_, 0, v___x_1944_);
v___x_1946_ = v_reuseFailAlloc_1947_;
goto v_reusejp_1945_;
}
v_reusejp_1945_:
{
return v___x_1946_;
}
}
else
{
lean_object* v_val_1948_; lean_object* v___x_1950_; 
lean_inc_ref(v_fst_1942_);
lean_dec(v_a_1938_);
v_val_1948_ = lean_ctor_get(v_fst_1942_, 0);
lean_inc(v_val_1948_);
lean_dec_ref_known(v_fst_1942_, 1);
if (v_isShared_1941_ == 0)
{
lean_ctor_set(v___x_1940_, 0, v_val_1948_);
v___x_1950_ = v___x_1940_;
goto v_reusejp_1949_;
}
else
{
lean_object* v_reuseFailAlloc_1951_; 
v_reuseFailAlloc_1951_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1951_, 0, v_val_1948_);
v___x_1950_ = v_reuseFailAlloc_1951_;
goto v_reusejp_1949_;
}
v_reusejp_1949_:
{
return v___x_1950_;
}
}
}
}
else
{
lean_object* v_a_1953_; lean_object* v___x_1955_; uint8_t v_isShared_1956_; uint8_t v_isSharedCheck_1960_; 
v_a_1953_ = lean_ctor_get(v___x_1937_, 0);
v_isSharedCheck_1960_ = !lean_is_exclusive(v___x_1937_);
if (v_isSharedCheck_1960_ == 0)
{
v___x_1955_ = v___x_1937_;
v_isShared_1956_ = v_isSharedCheck_1960_;
goto v_resetjp_1954_;
}
else
{
lean_inc(v_a_1953_);
lean_dec(v___x_1937_);
v___x_1955_ = lean_box(0);
v_isShared_1956_ = v_isSharedCheck_1960_;
goto v_resetjp_1954_;
}
v_resetjp_1954_:
{
lean_object* v___x_1958_; 
if (v_isShared_1956_ == 0)
{
v___x_1958_ = v___x_1955_;
goto v_reusejp_1957_;
}
else
{
lean_object* v_reuseFailAlloc_1959_; 
v_reuseFailAlloc_1959_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1959_, 0, v_a_1953_);
v___x_1958_ = v_reuseFailAlloc_1959_;
goto v_reusejp_1957_;
}
v_reusejp_1957_:
{
return v___x_1958_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26_spec__38(lean_object* v_init_1961_, uint8_t v___x_1962_, lean_object* v_as_1963_, size_t v_sz_1964_, size_t v_i_1965_, lean_object* v_b_1966_, lean_object* v___y_1967_, lean_object* v___y_1968_){
_start:
{
uint8_t v___x_1970_; 
v___x_1970_ = lean_usize_dec_lt(v_i_1965_, v_sz_1964_);
if (v___x_1970_ == 0)
{
lean_object* v___x_1971_; 
v___x_1971_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1971_, 0, v_b_1966_);
return v___x_1971_;
}
else
{
lean_object* v_snd_1972_; lean_object* v___x_1974_; uint8_t v_isShared_1975_; uint8_t v_isSharedCheck_2006_; 
v_snd_1972_ = lean_ctor_get(v_b_1966_, 1);
v_isSharedCheck_2006_ = !lean_is_exclusive(v_b_1966_);
if (v_isSharedCheck_2006_ == 0)
{
lean_object* v_unused_2007_; 
v_unused_2007_ = lean_ctor_get(v_b_1966_, 0);
lean_dec(v_unused_2007_);
v___x_1974_ = v_b_1966_;
v_isShared_1975_ = v_isSharedCheck_2006_;
goto v_resetjp_1973_;
}
else
{
lean_inc(v_snd_1972_);
lean_dec(v_b_1966_);
v___x_1974_ = lean_box(0);
v_isShared_1975_ = v_isSharedCheck_2006_;
goto v_resetjp_1973_;
}
v_resetjp_1973_:
{
lean_object* v___x_1976_; lean_object* v_a_1977_; lean_object* v___x_1978_; 
v___x_1976_ = lean_box(0);
v_a_1977_ = lean_array_uget_borrowed(v_as_1963_, v_i_1965_);
lean_inc(v_snd_1972_);
v___x_1978_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26(v_init_1961_, v___x_1962_, v_a_1977_, v_snd_1972_, v___y_1967_, v___y_1968_);
if (lean_obj_tag(v___x_1978_) == 0)
{
lean_object* v_a_1979_; lean_object* v___x_1981_; uint8_t v_isShared_1982_; uint8_t v_isSharedCheck_1997_; 
v_a_1979_ = lean_ctor_get(v___x_1978_, 0);
v_isSharedCheck_1997_ = !lean_is_exclusive(v___x_1978_);
if (v_isSharedCheck_1997_ == 0)
{
v___x_1981_ = v___x_1978_;
v_isShared_1982_ = v_isSharedCheck_1997_;
goto v_resetjp_1980_;
}
else
{
lean_inc(v_a_1979_);
lean_dec(v___x_1978_);
v___x_1981_ = lean_box(0);
v_isShared_1982_ = v_isSharedCheck_1997_;
goto v_resetjp_1980_;
}
v_resetjp_1980_:
{
if (lean_obj_tag(v_a_1979_) == 0)
{
lean_object* v___x_1983_; lean_object* v___x_1985_; 
v___x_1983_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1983_, 0, v_a_1979_);
if (v_isShared_1975_ == 0)
{
lean_ctor_set(v___x_1974_, 0, v___x_1983_);
v___x_1985_ = v___x_1974_;
goto v_reusejp_1984_;
}
else
{
lean_object* v_reuseFailAlloc_1989_; 
v_reuseFailAlloc_1989_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1989_, 0, v___x_1983_);
lean_ctor_set(v_reuseFailAlloc_1989_, 1, v_snd_1972_);
v___x_1985_ = v_reuseFailAlloc_1989_;
goto v_reusejp_1984_;
}
v_reusejp_1984_:
{
lean_object* v___x_1987_; 
if (v_isShared_1982_ == 0)
{
lean_ctor_set(v___x_1981_, 0, v___x_1985_);
v___x_1987_ = v___x_1981_;
goto v_reusejp_1986_;
}
else
{
lean_object* v_reuseFailAlloc_1988_; 
v_reuseFailAlloc_1988_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1988_, 0, v___x_1985_);
v___x_1987_ = v_reuseFailAlloc_1988_;
goto v_reusejp_1986_;
}
v_reusejp_1986_:
{
return v___x_1987_;
}
}
}
else
{
lean_object* v_a_1990_; lean_object* v___x_1992_; 
lean_del_object(v___x_1981_);
lean_dec(v_snd_1972_);
v_a_1990_ = lean_ctor_get(v_a_1979_, 0);
lean_inc(v_a_1990_);
lean_dec_ref_known(v_a_1979_, 1);
if (v_isShared_1975_ == 0)
{
lean_ctor_set(v___x_1974_, 1, v_a_1990_);
lean_ctor_set(v___x_1974_, 0, v___x_1976_);
v___x_1992_ = v___x_1974_;
goto v_reusejp_1991_;
}
else
{
lean_object* v_reuseFailAlloc_1996_; 
v_reuseFailAlloc_1996_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1996_, 0, v___x_1976_);
lean_ctor_set(v_reuseFailAlloc_1996_, 1, v_a_1990_);
v___x_1992_ = v_reuseFailAlloc_1996_;
goto v_reusejp_1991_;
}
v_reusejp_1991_:
{
size_t v___x_1993_; size_t v___x_1994_; 
v___x_1993_ = ((size_t)1ULL);
v___x_1994_ = lean_usize_add(v_i_1965_, v___x_1993_);
v_i_1965_ = v___x_1994_;
v_b_1966_ = v___x_1992_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_1998_; lean_object* v___x_2000_; uint8_t v_isShared_2001_; uint8_t v_isSharedCheck_2005_; 
lean_del_object(v___x_1974_);
lean_dec(v_snd_1972_);
v_a_1998_ = lean_ctor_get(v___x_1978_, 0);
v_isSharedCheck_2005_ = !lean_is_exclusive(v___x_1978_);
if (v_isSharedCheck_2005_ == 0)
{
v___x_2000_ = v___x_1978_;
v_isShared_2001_ = v_isSharedCheck_2005_;
goto v_resetjp_1999_;
}
else
{
lean_inc(v_a_1998_);
lean_dec(v___x_1978_);
v___x_2000_ = lean_box(0);
v_isShared_2001_ = v_isSharedCheck_2005_;
goto v_resetjp_1999_;
}
v_resetjp_1999_:
{
lean_object* v___x_2003_; 
if (v_isShared_2001_ == 0)
{
v___x_2003_ = v___x_2000_;
goto v_reusejp_2002_;
}
else
{
lean_object* v_reuseFailAlloc_2004_; 
v_reuseFailAlloc_2004_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2004_, 0, v_a_1998_);
v___x_2003_ = v_reuseFailAlloc_2004_;
goto v_reusejp_2002_;
}
v_reusejp_2002_:
{
return v___x_2003_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26_spec__38___boxed(lean_object* v_init_2008_, lean_object* v___x_2009_, lean_object* v_as_2010_, lean_object* v_sz_2011_, lean_object* v_i_2012_, lean_object* v_b_2013_, lean_object* v___y_2014_, lean_object* v___y_2015_, lean_object* v___y_2016_){
_start:
{
uint8_t v___x_37254__boxed_2017_; size_t v_sz_boxed_2018_; size_t v_i_boxed_2019_; lean_object* v_res_2020_; 
v___x_37254__boxed_2017_ = lean_unbox(v___x_2009_);
v_sz_boxed_2018_ = lean_unbox_usize(v_sz_2011_);
lean_dec(v_sz_2011_);
v_i_boxed_2019_ = lean_unbox_usize(v_i_2012_);
lean_dec(v_i_2012_);
v_res_2020_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26_spec__38(v_init_2008_, v___x_37254__boxed_2017_, v_as_2010_, v_sz_boxed_2018_, v_i_boxed_2019_, v_b_2013_, v___y_2014_, v___y_2015_);
lean_dec(v___y_2015_);
lean_dec_ref(v___y_2014_);
lean_dec_ref(v_as_2010_);
lean_dec_ref(v_init_2008_);
return v_res_2020_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26___boxed(lean_object* v_init_2021_, lean_object* v___x_2022_, lean_object* v_n_2023_, lean_object* v_b_2024_, lean_object* v___y_2025_, lean_object* v___y_2026_, lean_object* v___y_2027_){
_start:
{
uint8_t v___x_37274__boxed_2028_; lean_object* v_res_2029_; 
v___x_37274__boxed_2028_ = lean_unbox(v___x_2022_);
v_res_2029_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26(v_init_2021_, v___x_37274__boxed_2028_, v_n_2023_, v_b_2024_, v___y_2025_, v___y_2026_);
lean_dec(v___y_2026_);
lean_dec_ref(v___y_2025_);
lean_dec_ref(v_n_2023_);
lean_dec_ref(v_init_2021_);
return v_res_2029_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18(uint8_t v___x_2030_, lean_object* v_t_2031_, lean_object* v_init_2032_, lean_object* v___y_2033_, lean_object* v___y_2034_){
_start:
{
lean_object* v_root_2036_; lean_object* v_tail_2037_; lean_object* v___x_2038_; 
v_root_2036_ = lean_ctor_get(v_t_2031_, 0);
v_tail_2037_ = lean_ctor_get(v_t_2031_, 1);
lean_inc_ref(v_init_2032_);
v___x_2038_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26(v_init_2032_, v___x_2030_, v_root_2036_, v_init_2032_, v___y_2033_, v___y_2034_);
lean_dec_ref(v_init_2032_);
if (lean_obj_tag(v___x_2038_) == 0)
{
lean_object* v_a_2039_; lean_object* v___x_2041_; uint8_t v_isShared_2042_; uint8_t v_isSharedCheck_2075_; 
v_a_2039_ = lean_ctor_get(v___x_2038_, 0);
v_isSharedCheck_2075_ = !lean_is_exclusive(v___x_2038_);
if (v_isSharedCheck_2075_ == 0)
{
v___x_2041_ = v___x_2038_;
v_isShared_2042_ = v_isSharedCheck_2075_;
goto v_resetjp_2040_;
}
else
{
lean_inc(v_a_2039_);
lean_dec(v___x_2038_);
v___x_2041_ = lean_box(0);
v_isShared_2042_ = v_isSharedCheck_2075_;
goto v_resetjp_2040_;
}
v_resetjp_2040_:
{
if (lean_obj_tag(v_a_2039_) == 0)
{
lean_object* v_a_2043_; lean_object* v___x_2045_; 
v_a_2043_ = lean_ctor_get(v_a_2039_, 0);
lean_inc(v_a_2043_);
lean_dec_ref_known(v_a_2039_, 1);
if (v_isShared_2042_ == 0)
{
lean_ctor_set(v___x_2041_, 0, v_a_2043_);
v___x_2045_ = v___x_2041_;
goto v_reusejp_2044_;
}
else
{
lean_object* v_reuseFailAlloc_2046_; 
v_reuseFailAlloc_2046_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2046_, 0, v_a_2043_);
v___x_2045_ = v_reuseFailAlloc_2046_;
goto v_reusejp_2044_;
}
v_reusejp_2044_:
{
return v___x_2045_;
}
}
else
{
lean_object* v_a_2047_; lean_object* v___x_2048_; lean_object* v___x_2049_; size_t v_sz_2050_; size_t v___x_2051_; lean_object* v___x_2052_; 
lean_del_object(v___x_2041_);
v_a_2047_ = lean_ctor_get(v_a_2039_, 0);
lean_inc(v_a_2047_);
lean_dec_ref_known(v_a_2039_, 1);
v___x_2048_ = lean_box(0);
v___x_2049_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2049_, 0, v___x_2048_);
lean_ctor_set(v___x_2049_, 1, v_a_2047_);
v_sz_2050_ = lean_array_size(v_tail_2037_);
v___x_2051_ = ((size_t)0ULL);
v___x_2052_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27(v___x_2030_, v_tail_2037_, v_sz_2050_, v___x_2051_, v___x_2049_, v___y_2033_, v___y_2034_);
if (lean_obj_tag(v___x_2052_) == 0)
{
lean_object* v_a_2053_; lean_object* v___x_2055_; uint8_t v_isShared_2056_; uint8_t v_isSharedCheck_2066_; 
v_a_2053_ = lean_ctor_get(v___x_2052_, 0);
v_isSharedCheck_2066_ = !lean_is_exclusive(v___x_2052_);
if (v_isSharedCheck_2066_ == 0)
{
v___x_2055_ = v___x_2052_;
v_isShared_2056_ = v_isSharedCheck_2066_;
goto v_resetjp_2054_;
}
else
{
lean_inc(v_a_2053_);
lean_dec(v___x_2052_);
v___x_2055_ = lean_box(0);
v_isShared_2056_ = v_isSharedCheck_2066_;
goto v_resetjp_2054_;
}
v_resetjp_2054_:
{
lean_object* v_fst_2057_; 
v_fst_2057_ = lean_ctor_get(v_a_2053_, 0);
if (lean_obj_tag(v_fst_2057_) == 0)
{
lean_object* v_snd_2058_; lean_object* v___x_2060_; 
v_snd_2058_ = lean_ctor_get(v_a_2053_, 1);
lean_inc(v_snd_2058_);
lean_dec(v_a_2053_);
if (v_isShared_2056_ == 0)
{
lean_ctor_set(v___x_2055_, 0, v_snd_2058_);
v___x_2060_ = v___x_2055_;
goto v_reusejp_2059_;
}
else
{
lean_object* v_reuseFailAlloc_2061_; 
v_reuseFailAlloc_2061_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2061_, 0, v_snd_2058_);
v___x_2060_ = v_reuseFailAlloc_2061_;
goto v_reusejp_2059_;
}
v_reusejp_2059_:
{
return v___x_2060_;
}
}
else
{
lean_object* v_val_2062_; lean_object* v___x_2064_; 
lean_inc_ref(v_fst_2057_);
lean_dec(v_a_2053_);
v_val_2062_ = lean_ctor_get(v_fst_2057_, 0);
lean_inc(v_val_2062_);
lean_dec_ref_known(v_fst_2057_, 1);
if (v_isShared_2056_ == 0)
{
lean_ctor_set(v___x_2055_, 0, v_val_2062_);
v___x_2064_ = v___x_2055_;
goto v_reusejp_2063_;
}
else
{
lean_object* v_reuseFailAlloc_2065_; 
v_reuseFailAlloc_2065_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2065_, 0, v_val_2062_);
v___x_2064_ = v_reuseFailAlloc_2065_;
goto v_reusejp_2063_;
}
v_reusejp_2063_:
{
return v___x_2064_;
}
}
}
}
else
{
lean_object* v_a_2067_; lean_object* v___x_2069_; uint8_t v_isShared_2070_; uint8_t v_isSharedCheck_2074_; 
v_a_2067_ = lean_ctor_get(v___x_2052_, 0);
v_isSharedCheck_2074_ = !lean_is_exclusive(v___x_2052_);
if (v_isSharedCheck_2074_ == 0)
{
v___x_2069_ = v___x_2052_;
v_isShared_2070_ = v_isSharedCheck_2074_;
goto v_resetjp_2068_;
}
else
{
lean_inc(v_a_2067_);
lean_dec(v___x_2052_);
v___x_2069_ = lean_box(0);
v_isShared_2070_ = v_isSharedCheck_2074_;
goto v_resetjp_2068_;
}
v_resetjp_2068_:
{
lean_object* v___x_2072_; 
if (v_isShared_2070_ == 0)
{
v___x_2072_ = v___x_2069_;
goto v_reusejp_2071_;
}
else
{
lean_object* v_reuseFailAlloc_2073_; 
v_reuseFailAlloc_2073_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2073_, 0, v_a_2067_);
v___x_2072_ = v_reuseFailAlloc_2073_;
goto v_reusejp_2071_;
}
v_reusejp_2071_:
{
return v___x_2072_;
}
}
}
}
}
}
else
{
lean_object* v_a_2076_; lean_object* v___x_2078_; uint8_t v_isShared_2079_; uint8_t v_isSharedCheck_2083_; 
v_a_2076_ = lean_ctor_get(v___x_2038_, 0);
v_isSharedCheck_2083_ = !lean_is_exclusive(v___x_2038_);
if (v_isSharedCheck_2083_ == 0)
{
v___x_2078_ = v___x_2038_;
v_isShared_2079_ = v_isSharedCheck_2083_;
goto v_resetjp_2077_;
}
else
{
lean_inc(v_a_2076_);
lean_dec(v___x_2038_);
v___x_2078_ = lean_box(0);
v_isShared_2079_ = v_isSharedCheck_2083_;
goto v_resetjp_2077_;
}
v_resetjp_2077_:
{
lean_object* v___x_2081_; 
if (v_isShared_2079_ == 0)
{
v___x_2081_ = v___x_2078_;
goto v_reusejp_2080_;
}
else
{
lean_object* v_reuseFailAlloc_2082_; 
v_reuseFailAlloc_2082_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2082_, 0, v_a_2076_);
v___x_2081_ = v_reuseFailAlloc_2082_;
goto v_reusejp_2080_;
}
v_reusejp_2080_:
{
return v___x_2081_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18___boxed(lean_object* v___x_2084_, lean_object* v_t_2085_, lean_object* v_init_2086_, lean_object* v___y_2087_, lean_object* v___y_2088_, lean_object* v___y_2089_){
_start:
{
uint8_t v___x_37455__boxed_2090_; lean_object* v_res_2091_; 
v___x_37455__boxed_2090_ = lean_unbox(v___x_2084_);
v_res_2091_ = l_Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18(v___x_37455__boxed_2090_, v_t_2085_, v_init_2086_, v___y_2087_, v___y_2088_);
lean_dec(v___y_2088_);
lean_dec_ref(v___y_2087_);
lean_dec_ref(v_t_2085_);
return v_res_2091_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__21(lean_object* v_x_2092_, lean_object* v_x_2093_){
_start:
{
if (lean_obj_tag(v_x_2093_) == 0)
{
return v_x_2092_;
}
else
{
lean_object* v_key_2094_; lean_object* v_value_2095_; lean_object* v_tail_2096_; lean_object* v___x_2097_; lean_object* v___x_2098_; 
v_key_2094_ = lean_ctor_get(v_x_2093_, 0);
v_value_2095_ = lean_ctor_get(v_x_2093_, 1);
v_tail_2096_ = lean_ctor_get(v_x_2093_, 2);
lean_inc(v_value_2095_);
lean_inc(v_key_2094_);
v___x_2097_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2097_, 0, v_key_2094_);
lean_ctor_set(v___x_2097_, 1, v_value_2095_);
v___x_2098_ = lean_array_push(v_x_2092_, v___x_2097_);
v_x_2092_ = v___x_2098_;
v_x_2093_ = v_tail_2096_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__21___boxed(lean_object* v_x_2100_, lean_object* v_x_2101_){
_start:
{
lean_object* v_res_2102_; 
v_res_2102_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__21(v_x_2100_, v_x_2101_);
lean_dec(v_x_2101_);
return v_res_2102_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__22(lean_object* v_as_2103_, size_t v_i_2104_, size_t v_stop_2105_, lean_object* v_b_2106_){
_start:
{
uint8_t v___x_2107_; 
v___x_2107_ = lean_usize_dec_eq(v_i_2104_, v_stop_2105_);
if (v___x_2107_ == 0)
{
lean_object* v___x_2108_; lean_object* v___x_2109_; size_t v___x_2110_; size_t v___x_2111_; 
v___x_2108_ = lean_array_uget_borrowed(v_as_2103_, v_i_2104_);
v___x_2109_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__21(v_b_2106_, v___x_2108_);
v___x_2110_ = ((size_t)1ULL);
v___x_2111_ = lean_usize_add(v_i_2104_, v___x_2110_);
v_i_2104_ = v___x_2111_;
v_b_2106_ = v___x_2109_;
goto _start;
}
else
{
return v_b_2106_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__22___boxed(lean_object* v_as_2113_, lean_object* v_i_2114_, lean_object* v_stop_2115_, lean_object* v_b_2116_){
_start:
{
size_t v_i_boxed_2117_; size_t v_stop_boxed_2118_; lean_object* v_res_2119_; 
v_i_boxed_2117_ = lean_unbox_usize(v_i_2114_);
lean_dec(v_i_2114_);
v_stop_boxed_2118_ = lean_unbox_usize(v_stop_2115_);
lean_dec(v_stop_2115_);
v_res_2119_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__22(v_as_2113_, v_i_boxed_2117_, v_stop_boxed_2118_, v_b_2116_);
lean_dec_ref(v_as_2113_);
return v_res_2119_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0(uint8_t v_suppressElabErrors_2127_, uint8_t v___x_2128_, lean_object* v___x_2129_, lean_object* v_x_2130_){
_start:
{
if (lean_obj_tag(v_x_2130_) == 1)
{
lean_object* v_pre_2131_; 
v_pre_2131_ = lean_ctor_get(v_x_2130_, 0);
switch(lean_obj_tag(v_pre_2131_))
{
case 1:
{
lean_object* v_pre_2132_; 
v_pre_2132_ = lean_ctor_get(v_pre_2131_, 0);
switch(lean_obj_tag(v_pre_2132_))
{
case 0:
{
lean_object* v_str_2133_; lean_object* v_str_2134_; lean_object* v___x_2135_; uint8_t v___x_2136_; 
v_str_2133_ = lean_ctor_get(v_x_2130_, 1);
v_str_2134_ = lean_ctor_get(v_pre_2131_, 1);
v___x_2135_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__0));
v___x_2136_ = lean_string_dec_eq(v_str_2134_, v___x_2135_);
if (v___x_2136_ == 0)
{
lean_object* v___x_2137_; uint8_t v___x_2138_; 
v___x_2137_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__1));
v___x_2138_ = lean_string_dec_eq(v_str_2134_, v___x_2137_);
if (v___x_2138_ == 0)
{
return v___x_2138_;
}
else
{
lean_object* v___x_2139_; uint8_t v___x_2140_; 
v___x_2139_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__2));
v___x_2140_ = lean_string_dec_eq(v_str_2133_, v___x_2139_);
if (v___x_2140_ == 0)
{
return v___x_2140_;
}
else
{
return v_suppressElabErrors_2127_;
}
}
}
else
{
lean_object* v___x_2141_; uint8_t v___x_2142_; 
v___x_2141_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__3));
v___x_2142_ = lean_string_dec_eq(v_str_2133_, v___x_2141_);
if (v___x_2142_ == 0)
{
return v___x_2142_;
}
else
{
return v_suppressElabErrors_2127_;
}
}
}
case 1:
{
lean_object* v_pre_2143_; 
v_pre_2143_ = lean_ctor_get(v_pre_2132_, 0);
if (lean_obj_tag(v_pre_2143_) == 0)
{
lean_object* v_str_2144_; lean_object* v_str_2145_; lean_object* v_str_2146_; lean_object* v___x_2147_; uint8_t v___x_2148_; 
v_str_2144_ = lean_ctor_get(v_x_2130_, 1);
v_str_2145_ = lean_ctor_get(v_pre_2131_, 1);
v_str_2146_ = lean_ctor_get(v_pre_2132_, 1);
v___x_2147_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__4));
v___x_2148_ = lean_string_dec_eq(v_str_2146_, v___x_2147_);
if (v___x_2148_ == 0)
{
return v___x_2148_;
}
else
{
lean_object* v___x_2149_; uint8_t v___x_2150_; 
v___x_2149_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__5));
v___x_2150_ = lean_string_dec_eq(v_str_2145_, v___x_2149_);
if (v___x_2150_ == 0)
{
return v___x_2150_;
}
else
{
lean_object* v___x_2151_; uint8_t v___x_2152_; 
v___x_2151_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___closed__6));
v___x_2152_ = lean_string_dec_eq(v_str_2144_, v___x_2151_);
if (v___x_2152_ == 0)
{
return v___x_2152_;
}
else
{
return v_suppressElabErrors_2127_;
}
}
}
}
else
{
return v___x_2128_;
}
}
default: 
{
return v___x_2128_;
}
}
}
case 0:
{
lean_object* v_str_2153_; uint8_t v___x_2154_; 
v_str_2153_ = lean_ctor_get(v_x_2130_, 1);
v___x_2154_ = lean_string_dec_eq(v_str_2153_, v___x_2129_);
if (v___x_2154_ == 0)
{
return v___x_2154_;
}
else
{
return v_suppressElabErrors_2127_;
}
}
default: 
{
return v___x_2128_;
}
}
}
else
{
return v___x_2128_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___boxed(lean_object* v_suppressElabErrors_2155_, lean_object* v___x_2156_, lean_object* v___x_2157_, lean_object* v_x_2158_){
_start:
{
uint8_t v_suppressElabErrors_boxed_2159_; uint8_t v___x_37597__boxed_2160_; uint8_t v_res_2161_; lean_object* v_r_2162_; 
v_suppressElabErrors_boxed_2159_ = lean_unbox(v_suppressElabErrors_2155_);
v___x_37597__boxed_2160_ = lean_unbox(v___x_2156_);
v_res_2161_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0(v_suppressElabErrors_boxed_2159_, v___x_37597__boxed_2160_, v___x_2157_, v_x_2158_);
lean_dec(v_x_2158_);
lean_dec_ref(v___x_2157_);
v_r_2162_ = lean_box(v_res_2161_);
return v_r_2162_;
}
}
static double _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___closed__0(void){
_start:
{
lean_object* v___x_2163_; double v___x_2164_; 
v___x_2163_ = lean_unsigned_to_nat(0u);
v___x_2164_ = lean_float_of_nat(v___x_2163_);
return v___x_2164_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19(uint8_t v___x_2166_, lean_object* v_as_2167_, size_t v_sz_2168_, size_t v_i_2169_, lean_object* v_b_2170_, lean_object* v___y_2171_, lean_object* v___y_2172_){
_start:
{
uint8_t v___x_2174_; 
v___x_2174_ = lean_usize_dec_lt(v_i_2169_, v_sz_2168_);
if (v___x_2174_ == 0)
{
lean_object* v___x_2175_; 
v___x_2175_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2175_, 0, v_b_2170_);
return v___x_2175_;
}
else
{
lean_object* v_a_2176_; lean_object* v_fst_2177_; lean_object* v_snd_2178_; lean_object* v___x_2180_; uint8_t v_isShared_2181_; uint8_t v_isSharedCheck_2256_; 
v_a_2176_ = lean_array_uget(v_as_2167_, v_i_2169_);
v_fst_2177_ = lean_ctor_get(v_a_2176_, 0);
v_snd_2178_ = lean_ctor_get(v_a_2176_, 1);
v_isSharedCheck_2256_ = !lean_is_exclusive(v_a_2176_);
if (v_isSharedCheck_2256_ == 0)
{
v___x_2180_ = v_a_2176_;
v_isShared_2181_ = v_isSharedCheck_2256_;
goto v_resetjp_2179_;
}
else
{
lean_inc(v_snd_2178_);
lean_inc(v_fst_2177_);
lean_dec(v_a_2176_);
v___x_2180_ = lean_box(0);
v_isShared_2181_ = v_isSharedCheck_2256_;
goto v_resetjp_2179_;
}
v_resetjp_2179_:
{
lean_object* v_fst_2182_; lean_object* v_snd_2183_; lean_object* v___x_2185_; uint8_t v_isShared_2186_; uint8_t v_isSharedCheck_2255_; 
v_fst_2182_ = lean_ctor_get(v_fst_2177_, 0);
v_snd_2183_ = lean_ctor_get(v_fst_2177_, 1);
v_isSharedCheck_2255_ = !lean_is_exclusive(v_fst_2177_);
if (v_isSharedCheck_2255_ == 0)
{
v___x_2185_ = v_fst_2177_;
v_isShared_2186_ = v_isSharedCheck_2255_;
goto v_resetjp_2184_;
}
else
{
lean_inc(v_snd_2183_);
lean_inc(v_fst_2182_);
lean_dec(v_fst_2177_);
v___x_2185_ = lean_box(0);
v_isShared_2186_ = v_isSharedCheck_2255_;
goto v_resetjp_2184_;
}
v_resetjp_2184_:
{
lean_object* v___x_2187_; lean_object* v___x_2188_; double v___x_2189_; lean_object* v___x_2190_; lean_object* v___x_2191_; lean_object* v_toCold_2192_; uint8_t v_suppressElabErrors_2193_; lean_object* v_fileName_2194_; lean_object* v_fileMap_2195_; lean_object* v_a_2197_; lean_object* v___x_2201_; lean_object* v___x_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2207_; 
v___x_2187_ = lean_box(0);
v___x_2188_ = lean_box(0);
v___x_2189_ = lean_float_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___closed__0, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___closed__0);
v___x_2190_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___closed__1));
v___x_2191_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_2191_, 0, v___x_2187_);
lean_ctor_set(v___x_2191_, 1, v___x_2188_);
lean_ctor_set(v___x_2191_, 2, v___x_2190_);
lean_ctor_set_float(v___x_2191_, sizeof(void*)*3, v___x_2189_);
lean_ctor_set_float(v___x_2191_, sizeof(void*)*3 + 8, v___x_2189_);
lean_ctor_set_uint8(v___x_2191_, sizeof(void*)*3 + 16, v___x_2174_);
v_toCold_2192_ = lean_ctor_get(v___y_2171_, 0);
v_suppressElabErrors_2193_ = lean_ctor_get_uint8(v___y_2171_, sizeof(void*)*3 + 2);
v_fileName_2194_ = lean_ctor_get(v_toCold_2192_, 0);
v_fileMap_2195_ = lean_ctor_get(v_toCold_2192_, 1);
v___x_2201_ = lean_box(0);
v___x_2202_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__3_spec__3___closed__0));
v___x_2203_ = ((lean_object*)(l_Lean_Options_set___at___00Lean_Option_set___at___00main_spec__3_spec__3___closed__1));
v___x_2204_ = l_Lean_MessageData_nil;
v___x_2205_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_2205_, 0, v___x_2191_);
lean_ctor_set(v___x_2205_, 1, v___x_2204_);
lean_ctor_set(v___x_2205_, 2, v_snd_2178_);
if (v_isShared_2186_ == 0)
{
lean_ctor_set_tag(v___x_2185_, 8);
lean_ctor_set(v___x_2185_, 1, v___x_2205_);
lean_ctor_set(v___x_2185_, 0, v___x_2203_);
v___x_2207_ = v___x_2185_;
goto v_reusejp_2206_;
}
else
{
lean_object* v_reuseFailAlloc_2254_; 
v_reuseFailAlloc_2254_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2254_, 0, v___x_2203_);
lean_ctor_set(v_reuseFailAlloc_2254_, 1, v___x_2205_);
v___x_2207_ = v_reuseFailAlloc_2254_;
goto v_reusejp_2206_;
}
v___jp_2196_:
{
size_t v___x_2198_; size_t v___x_2199_; 
v___x_2198_ = ((size_t)1ULL);
v___x_2199_ = lean_usize_add(v_i_2169_, v___x_2198_);
v_i_2169_ = v___x_2199_;
v_b_2170_ = v_a_2197_;
goto _start;
}
v_reusejp_2206_:
{
uint8_t v___x_2208_; lean_struct_o_o_o_u8_u8_u8_o_o v___x_2209_; lean_object* v___y_2211_; lean_object* v___y_2212_; 
v___x_2208_ = 0;
lean_inc_ref(v_fileMap_2195_);
lean_inc_ref(v_fileName_2194_);
v___x_2209_ = l_Lean_Elab_mkMessageCore___unboxed(v_fileName_2194_, v_fileMap_2195_, v___x_2207_, v___x_2208_, v_fst_2182_, v_snd_2183_);
lean_dec(v_snd_2183_);
lean_dec(v_fst_2182_);
if (v_suppressElabErrors_2193_ == 0)
{
v___y_2211_ = v___y_2171_;
v___y_2212_ = v___y_2172_;
goto v___jp_2210_;
}
else
{
lean_object* v_data_2249_; lean_object* v___x_2250_; lean_object* v___x_2251_; lean_object* v___f_2252_; uint8_t v___x_2253_; 
v_data_2249_ = v___x_2209_.f7;
v___x_2250_ = lean_box(v_suppressElabErrors_2193_);
v___x_2251_ = lean_box(v___x_2166_);
v___f_2252_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___lam__0___boxed), 4, 3);
lean_closure_set(v___f_2252_, 0, v___x_2250_);
lean_closure_set(v___f_2252_, 1, v___x_2251_);
lean_closure_set(v___f_2252_, 2, v___x_2202_);
lean_inc_ref(v_data_2249_);
v___x_2253_ = l_Lean_MessageData_hasTag(v___f_2252_, v_data_2249_);
if (v___x_2253_ == 0)
{
lean_dec_ref(v___x_2209_.f0);
lean_dec_ref(v___x_2209_.f1);
lean_dec(v___x_2209_.f2);
lean_dec_ref(v___x_2209_.f6);
lean_dec_ref(v___x_2209_.f7);
lean_del_object(v___x_2180_);
v_a_2197_ = v___x_2201_;
goto v___jp_2196_;
}
else
{
v___y_2211_ = v___y_2171_;
v___y_2212_ = v___y_2172_;
goto v___jp_2210_;
}
}
v___jp_2210_:
{
lean_object* v_toCold_2213_; lean_object* v_fileName_2214_; lean_object* v_pos_2215_; lean_object* v_endPos_2216_; uint8_t v_keepFullRange_2217_; uint8_t v_severity_2218_; uint8_t v_isSilent_2219_; lean_object* v_caption_2220_; lean_object* v_data_2221_; lean_object* v_currNamespace_2222_; lean_object* v_openDecls_2223_; lean_object* v___x_2225_; 
v_toCold_2213_ = lean_ctor_get(v___y_2211_, 0);
v_fileName_2214_ = v___x_2209_.f0;
v_pos_2215_ = v___x_2209_.f1;
v_endPos_2216_ = v___x_2209_.f2;
v_keepFullRange_2217_ = v___x_2209_.f3;
v_severity_2218_ = v___x_2209_.f4;
v_isSilent_2219_ = v___x_2209_.f5;
v_caption_2220_ = v___x_2209_.f6;
v_data_2221_ = v___x_2209_.f7;
v_currNamespace_2222_ = lean_ctor_get(v_toCold_2213_, 4);
v_openDecls_2223_ = lean_ctor_get(v_toCold_2213_, 5);
lean_inc(v_openDecls_2223_);
lean_inc(v_currNamespace_2222_);
if (v_isShared_2181_ == 0)
{
lean_ctor_set(v___x_2180_, 1, v_openDecls_2223_);
lean_ctor_set(v___x_2180_, 0, v_currNamespace_2222_);
v___x_2225_ = v___x_2180_;
goto v_reusejp_2224_;
}
else
{
lean_object* v_reuseFailAlloc_2248_; 
v_reuseFailAlloc_2248_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2248_, 0, v_currNamespace_2222_);
lean_ctor_set(v_reuseFailAlloc_2248_, 1, v_openDecls_2223_);
v___x_2225_ = v_reuseFailAlloc_2248_;
goto v_reusejp_2224_;
}
v_reusejp_2224_:
{
lean_object* v___x_2226_; lean_object* v___x_2227_; lean_object* v___x_2228_; lean_object* v_env_2229_; lean_object* v_nextMacroScope_2230_; lean_object* v_ngen_2231_; lean_object* v_auxDeclNGen_2232_; lean_object* v_traceState_2233_; lean_object* v_cache_2234_; lean_object* v_recordedDeps_2235_; lean_object* v_messages_2236_; lean_object* v_infoState_2237_; lean_object* v_snapshotTasks_2238_; lean_object* v___x_2240_; uint8_t v_isShared_2241_; uint8_t v_isSharedCheck_2247_; 
v___x_2226_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_2226_, 0, v___x_2225_);
lean_ctor_set(v___x_2226_, 1, v_data_2221_);
v___x_2227_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_2227_, 0, v_fileName_2214_);
lean_ctor_set(v___x_2227_, 1, v_pos_2215_);
lean_ctor_set(v___x_2227_, 2, v_endPos_2216_);
lean_ctor_set(v___x_2227_, 3, v_caption_2220_);
lean_ctor_set(v___x_2227_, 4, v___x_2226_);
lean_ctor_set_uint8(v___x_2227_, sizeof(void*)*5, v_keepFullRange_2217_);
lean_ctor_set_uint8(v___x_2227_, sizeof(void*)*5 + 1, v_severity_2218_);
lean_ctor_set_uint8(v___x_2227_, sizeof(void*)*5 + 2, v_isSilent_2219_);
v___x_2228_ = lean_st_ref_take(v___y_2212_);
v_env_2229_ = lean_ctor_get(v___x_2228_, 0);
v_nextMacroScope_2230_ = lean_ctor_get(v___x_2228_, 1);
v_ngen_2231_ = lean_ctor_get(v___x_2228_, 2);
v_auxDeclNGen_2232_ = lean_ctor_get(v___x_2228_, 3);
v_traceState_2233_ = lean_ctor_get(v___x_2228_, 4);
v_cache_2234_ = lean_ctor_get(v___x_2228_, 5);
v_recordedDeps_2235_ = lean_ctor_get(v___x_2228_, 6);
v_messages_2236_ = lean_ctor_get(v___x_2228_, 7);
v_infoState_2237_ = lean_ctor_get(v___x_2228_, 8);
v_snapshotTasks_2238_ = lean_ctor_get(v___x_2228_, 9);
v_isSharedCheck_2247_ = !lean_is_exclusive(v___x_2228_);
if (v_isSharedCheck_2247_ == 0)
{
v___x_2240_ = v___x_2228_;
v_isShared_2241_ = v_isSharedCheck_2247_;
goto v_resetjp_2239_;
}
else
{
lean_inc(v_snapshotTasks_2238_);
lean_inc(v_infoState_2237_);
lean_inc(v_messages_2236_);
lean_inc(v_recordedDeps_2235_);
lean_inc(v_cache_2234_);
lean_inc(v_traceState_2233_);
lean_inc(v_auxDeclNGen_2232_);
lean_inc(v_ngen_2231_);
lean_inc(v_nextMacroScope_2230_);
lean_inc(v_env_2229_);
lean_dec(v___x_2228_);
v___x_2240_ = lean_box(0);
v_isShared_2241_ = v_isSharedCheck_2247_;
goto v_resetjp_2239_;
}
v_resetjp_2239_:
{
lean_object* v___x_2242_; lean_object* v___x_2244_; 
v___x_2242_ = l_Lean_MessageLog_add(v___x_2227_, v_messages_2236_);
if (v_isShared_2241_ == 0)
{
lean_ctor_set(v___x_2240_, 7, v___x_2242_);
v___x_2244_ = v___x_2240_;
goto v_reusejp_2243_;
}
else
{
lean_object* v_reuseFailAlloc_2246_; 
v_reuseFailAlloc_2246_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2246_, 0, v_env_2229_);
lean_ctor_set(v_reuseFailAlloc_2246_, 1, v_nextMacroScope_2230_);
lean_ctor_set(v_reuseFailAlloc_2246_, 2, v_ngen_2231_);
lean_ctor_set(v_reuseFailAlloc_2246_, 3, v_auxDeclNGen_2232_);
lean_ctor_set(v_reuseFailAlloc_2246_, 4, v_traceState_2233_);
lean_ctor_set(v_reuseFailAlloc_2246_, 5, v_cache_2234_);
lean_ctor_set(v_reuseFailAlloc_2246_, 6, v_recordedDeps_2235_);
lean_ctor_set(v_reuseFailAlloc_2246_, 7, v___x_2242_);
lean_ctor_set(v_reuseFailAlloc_2246_, 8, v_infoState_2237_);
lean_ctor_set(v_reuseFailAlloc_2246_, 9, v_snapshotTasks_2238_);
v___x_2244_ = v_reuseFailAlloc_2246_;
goto v_reusejp_2243_;
}
v_reusejp_2243_:
{
lean_object* v___x_2245_; 
v___x_2245_ = lean_st_ref_put(v___y_2212_, v___x_2244_);
v_a_2197_ = v___x_2201_;
goto v___jp_2196_;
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
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19___boxed(lean_object* v___x_2257_, lean_object* v_as_2258_, lean_object* v_sz_2259_, lean_object* v_i_2260_, lean_object* v_b_2261_, lean_object* v___y_2262_, lean_object* v___y_2263_, lean_object* v___y_2264_){
_start:
{
uint8_t v___x_37670__boxed_2265_; size_t v_sz_boxed_2266_; size_t v_i_boxed_2267_; lean_object* v_res_2268_; 
v___x_37670__boxed_2265_ = lean_unbox(v___x_2257_);
v_sz_boxed_2266_ = lean_unbox_usize(v_sz_2259_);
lean_dec(v_sz_2259_);
v_i_boxed_2267_ = lean_unbox_usize(v_i_2260_);
lean_dec(v_i_2260_);
v_res_2268_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19(v___x_37670__boxed_2265_, v_as_2258_, v_sz_boxed_2266_, v_i_boxed_2267_, v_b_2261_, v___y_2262_, v___y_2263_);
lean_dec(v___y_2263_);
lean_dec_ref(v___y_2262_);
lean_dec_ref(v_as_2258_);
return v_res_2268_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg___closed__0(void){
_start:
{
lean_object* v___x_2269_; lean_object* v___x_2270_; lean_object* v___x_2271_; 
v___x_2269_ = lean_unsigned_to_nat(32u);
v___x_2270_ = lean_mk_empty_array_with_capacity(v___x_2269_);
v___x_2271_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2271_, 0, v___x_2270_);
return v___x_2271_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg___closed__1(void){
_start:
{
size_t v___x_2272_; lean_object* v___x_2273_; lean_object* v___x_2274_; lean_object* v___x_2275_; lean_object* v___x_2276_; lean_object* v___x_2277_; 
v___x_2272_ = ((size_t)5ULL);
v___x_2273_ = lean_unsigned_to_nat(0u);
v___x_2274_ = lean_unsigned_to_nat(32u);
v___x_2275_ = lean_mk_empty_array_with_capacity(v___x_2274_);
v___x_2276_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg___closed__0, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg___closed__0);
v___x_2277_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_2277_, 0, v___x_2276_);
lean_ctor_set(v___x_2277_, 1, v___x_2275_);
lean_ctor_set(v___x_2277_, 2, v___x_2273_);
lean_ctor_set(v___x_2277_, 3, v___x_2273_);
lean_ctor_set_usize(v___x_2277_, 4, v___x_2272_);
return v___x_2277_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg(lean_object* v___y_2278_){
_start:
{
lean_object* v___x_2280_; lean_object* v_traceState_2281_; lean_object* v_traces_2282_; lean_object* v___x_2283_; lean_object* v_traceState_2284_; lean_object* v_env_2285_; lean_object* v_nextMacroScope_2286_; lean_object* v_ngen_2287_; lean_object* v_auxDeclNGen_2288_; lean_object* v_cache_2289_; lean_object* v_recordedDeps_2290_; lean_object* v_messages_2291_; lean_object* v_infoState_2292_; lean_object* v_snapshotTasks_2293_; lean_object* v___x_2295_; uint8_t v_isShared_2296_; uint8_t v_isSharedCheck_2312_; 
v___x_2280_ = lean_st_ref_get(v___y_2278_);
v_traceState_2281_ = lean_ctor_get(v___x_2280_, 4);
lean_inc_ref(v_traceState_2281_);
lean_dec(v___x_2280_);
v_traces_2282_ = lean_ctor_get(v_traceState_2281_, 0);
lean_inc_ref(v_traces_2282_);
lean_dec_ref(v_traceState_2281_);
v___x_2283_ = lean_st_ref_take(v___y_2278_);
v_traceState_2284_ = lean_ctor_get(v___x_2283_, 4);
v_env_2285_ = lean_ctor_get(v___x_2283_, 0);
v_nextMacroScope_2286_ = lean_ctor_get(v___x_2283_, 1);
v_ngen_2287_ = lean_ctor_get(v___x_2283_, 2);
v_auxDeclNGen_2288_ = lean_ctor_get(v___x_2283_, 3);
v_cache_2289_ = lean_ctor_get(v___x_2283_, 5);
v_recordedDeps_2290_ = lean_ctor_get(v___x_2283_, 6);
v_messages_2291_ = lean_ctor_get(v___x_2283_, 7);
v_infoState_2292_ = lean_ctor_get(v___x_2283_, 8);
v_snapshotTasks_2293_ = lean_ctor_get(v___x_2283_, 9);
v_isSharedCheck_2312_ = !lean_is_exclusive(v___x_2283_);
if (v_isSharedCheck_2312_ == 0)
{
v___x_2295_ = v___x_2283_;
v_isShared_2296_ = v_isSharedCheck_2312_;
goto v_resetjp_2294_;
}
else
{
lean_inc(v_snapshotTasks_2293_);
lean_inc(v_infoState_2292_);
lean_inc(v_messages_2291_);
lean_inc(v_recordedDeps_2290_);
lean_inc(v_cache_2289_);
lean_inc(v_traceState_2284_);
lean_inc(v_auxDeclNGen_2288_);
lean_inc(v_ngen_2287_);
lean_inc(v_nextMacroScope_2286_);
lean_inc(v_env_2285_);
lean_dec(v___x_2283_);
v___x_2295_ = lean_box(0);
v_isShared_2296_ = v_isSharedCheck_2312_;
goto v_resetjp_2294_;
}
v_resetjp_2294_:
{
uint64_t v_tid_2297_; lean_object* v___x_2299_; uint8_t v_isShared_2300_; uint8_t v_isSharedCheck_2310_; 
v_tid_2297_ = lean_ctor_get_uint64(v_traceState_2284_, sizeof(void*)*1);
v_isSharedCheck_2310_ = !lean_is_exclusive(v_traceState_2284_);
if (v_isSharedCheck_2310_ == 0)
{
lean_object* v_unused_2311_; 
v_unused_2311_ = lean_ctor_get(v_traceState_2284_, 0);
lean_dec(v_unused_2311_);
v___x_2299_ = v_traceState_2284_;
v_isShared_2300_ = v_isSharedCheck_2310_;
goto v_resetjp_2298_;
}
else
{
lean_dec(v_traceState_2284_);
v___x_2299_ = lean_box(0);
v_isShared_2300_ = v_isSharedCheck_2310_;
goto v_resetjp_2298_;
}
v_resetjp_2298_:
{
lean_object* v___x_2301_; lean_object* v___x_2303_; 
v___x_2301_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg___closed__1, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg___closed__1_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg___closed__1);
if (v_isShared_2300_ == 0)
{
lean_ctor_set(v___x_2299_, 0, v___x_2301_);
v___x_2303_ = v___x_2299_;
goto v_reusejp_2302_;
}
else
{
lean_object* v_reuseFailAlloc_2309_; 
v_reuseFailAlloc_2309_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_2309_, 0, v___x_2301_);
lean_ctor_set_uint64(v_reuseFailAlloc_2309_, sizeof(void*)*1, v_tid_2297_);
v___x_2303_ = v_reuseFailAlloc_2309_;
goto v_reusejp_2302_;
}
v_reusejp_2302_:
{
lean_object* v___x_2305_; 
if (v_isShared_2296_ == 0)
{
lean_ctor_set(v___x_2295_, 4, v___x_2303_);
v___x_2305_ = v___x_2295_;
goto v_reusejp_2304_;
}
else
{
lean_object* v_reuseFailAlloc_2308_; 
v_reuseFailAlloc_2308_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2308_, 0, v_env_2285_);
lean_ctor_set(v_reuseFailAlloc_2308_, 1, v_nextMacroScope_2286_);
lean_ctor_set(v_reuseFailAlloc_2308_, 2, v_ngen_2287_);
lean_ctor_set(v_reuseFailAlloc_2308_, 3, v_auxDeclNGen_2288_);
lean_ctor_set(v_reuseFailAlloc_2308_, 4, v___x_2303_);
lean_ctor_set(v_reuseFailAlloc_2308_, 5, v_cache_2289_);
lean_ctor_set(v_reuseFailAlloc_2308_, 6, v_recordedDeps_2290_);
lean_ctor_set(v_reuseFailAlloc_2308_, 7, v_messages_2291_);
lean_ctor_set(v_reuseFailAlloc_2308_, 8, v_infoState_2292_);
lean_ctor_set(v_reuseFailAlloc_2308_, 9, v_snapshotTasks_2293_);
v___x_2305_ = v_reuseFailAlloc_2308_;
goto v_reusejp_2304_;
}
v_reusejp_2304_:
{
lean_object* v___x_2306_; lean_object* v___x_2307_; 
v___x_2306_ = lean_st_ref_put(v___y_2278_, v___x_2305_);
v___x_2307_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2307_, 0, v_traces_2282_);
return v___x_2307_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg___boxed(lean_object* v___y_2313_, lean_object* v___y_2314_){
_start:
{
lean_object* v_res_2315_; 
v_res_2315_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg(v___y_2313_);
lean_dec(v___y_2313_);
return v_res_2315_;
}
}
static lean_object* _init_l_Lean_addTraceAsMessages___at___00main_spec__9___closed__0(void){
_start:
{
lean_object* v___x_2316_; lean_object* v___x_2317_; lean_object* v___x_2318_; 
v___x_2316_ = lean_box(0);
v___x_2317_ = lean_unsigned_to_nat(16u);
v___x_2318_ = lean_mk_array(v___x_2317_, v___x_2316_);
return v___x_2318_;
}
}
static lean_object* _init_l_Lean_addTraceAsMessages___at___00main_spec__9___closed__1(void){
_start:
{
lean_object* v___x_2319_; lean_object* v___x_2320_; lean_object* v_pos2traces_2321_; 
v___x_2319_ = lean_obj_once(&l_Lean_addTraceAsMessages___at___00main_spec__9___closed__0, &l_Lean_addTraceAsMessages___at___00main_spec__9___closed__0_once, _init_l_Lean_addTraceAsMessages___at___00main_spec__9___closed__0);
v___x_2320_ = lean_unsigned_to_nat(0u);
v_pos2traces_2321_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_pos2traces_2321_, 0, v___x_2320_);
lean_ctor_set(v_pos2traces_2321_, 1, v___x_2319_);
return v_pos2traces_2321_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___at___00main_spec__9(lean_object* v___y_2322_, lean_object* v___y_2323_){
_start:
{
lean_object* v_toCold_2325_; lean_object* v_options_2326_; lean_object* v___x_2330_; lean_object* v___x_2331_; 
v_toCold_2325_ = lean_ctor_get(v___y_2322_, 0);
v_options_2326_ = lean_ctor_get(v_toCold_2325_, 2);
v___x_2330_ = l_Lean_trace_profiler_output;
v___x_2331_ = l_Lean_Option_get_x3f___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__14(v_options_2326_, v___x_2330_);
if (lean_obj_tag(v___x_2331_) == 0)
{
lean_object* v___x_2332_; uint8_t v___x_2333_; 
v___x_2332_ = l_Lean_trace_profiler_serve;
v___x_2333_ = l_Lean_Option_get___at___00Lean_logAt___at___00Lean_logWarningAt___at___00Lean_Linter_logLint___at___00__private_Lean_Compiler_CSimpAttr_0__Lean_Compiler_CSimp_lintComputable_spec__2_spec__3_spec__4_spec__5(v_options_2326_, v___x_2332_);
if (v___x_2333_ == 0)
{
lean_object* v___x_2334_; lean_object* v_a_2335_; lean_object* v___x_2337_; uint8_t v_isShared_2338_; uint8_t v_isSharedCheck_2397_; 
v___x_2334_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg(v___y_2323_);
v_a_2335_ = lean_ctor_get(v___x_2334_, 0);
v_isSharedCheck_2397_ = !lean_is_exclusive(v___x_2334_);
if (v_isSharedCheck_2397_ == 0)
{
v___x_2337_ = v___x_2334_;
v_isShared_2338_ = v_isSharedCheck_2397_;
goto v_resetjp_2336_;
}
else
{
lean_inc(v_a_2335_);
lean_dec(v___x_2334_);
v___x_2337_ = lean_box(0);
v_isShared_2338_ = v_isSharedCheck_2397_;
goto v_resetjp_2336_;
}
v_resetjp_2336_:
{
uint8_t v___x_2339_; 
v___x_2339_ = l_Lean_PersistentArray_isEmpty___redArg(v_a_2335_);
if (v___x_2339_ == 0)
{
lean_object* v___x_2340_; lean_object* v_pos2traces_2341_; lean_object* v___x_2342_; 
lean_del_object(v___x_2337_);
v___x_2340_ = lean_unsigned_to_nat(0u);
v_pos2traces_2341_ = lean_obj_once(&l_Lean_addTraceAsMessages___at___00main_spec__9___closed__1, &l_Lean_addTraceAsMessages___at___00main_spec__9___closed__1_once, _init_l_Lean_addTraceAsMessages___at___00main_spec__9___closed__1);
v___x_2342_ = l_Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18(v___x_2339_, v_a_2335_, v_pos2traces_2341_, v___y_2322_, v___y_2323_);
lean_dec(v_a_2335_);
if (lean_obj_tag(v___x_2342_) == 0)
{
lean_object* v_a_2343_; lean_object* v_size_2344_; lean_object* v_buckets_2345_; lean_object* v___y_2347_; lean_object* v___y_2361_; lean_object* v___y_2362_; lean_object* v___y_2363_; lean_object* v___y_2364_; lean_object* v___y_2367_; lean_object* v___y_2368_; lean_object* v___y_2369_; lean_object* v___y_2370_; lean_object* v___y_2373_; lean_object* v___x_2379_; lean_object* v___x_2380_; uint8_t v___x_2381_; 
v_a_2343_ = lean_ctor_get(v___x_2342_, 0);
lean_inc(v_a_2343_);
lean_dec_ref_known(v___x_2342_, 1);
v_size_2344_ = lean_ctor_get(v_a_2343_, 0);
lean_inc(v_size_2344_);
v_buckets_2345_ = lean_ctor_get(v_a_2343_, 1);
lean_inc_ref(v_buckets_2345_);
lean_dec(v_a_2343_);
v___x_2379_ = lean_mk_empty_array_with_capacity(v_size_2344_);
lean_dec(v_size_2344_);
v___x_2380_ = lean_array_get_size(v_buckets_2345_);
v___x_2381_ = lean_nat_dec_lt(v___x_2340_, v___x_2380_);
if (v___x_2381_ == 0)
{
lean_dec_ref(v_buckets_2345_);
v___y_2373_ = v___x_2379_;
goto v___jp_2372_;
}
else
{
size_t v___x_2382_; size_t v___x_2383_; lean_object* v___x_2384_; 
v___x_2382_ = ((size_t)0ULL);
v___x_2383_ = lean_usize_of_nat(v___x_2380_);
v___x_2384_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__22(v_buckets_2345_, v___x_2382_, v___x_2383_, v___x_2379_);
lean_dec_ref(v_buckets_2345_);
v___y_2373_ = v___x_2384_;
goto v___jp_2372_;
}
v___jp_2346_:
{
lean_object* v___x_2348_; size_t v_sz_2349_; size_t v___x_2350_; lean_object* v___x_2351_; 
v___x_2348_ = lean_box(0);
v_sz_2349_ = lean_array_size(v___y_2347_);
v___x_2350_ = ((size_t)0ULL);
v___x_2351_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__19(v___x_2333_, v___y_2347_, v_sz_2349_, v___x_2350_, v___x_2348_, v___y_2322_, v___y_2323_);
lean_dec_ref(v___y_2347_);
if (lean_obj_tag(v___x_2351_) == 0)
{
lean_object* v___x_2353_; uint8_t v_isShared_2354_; uint8_t v_isSharedCheck_2358_; 
v_isSharedCheck_2358_ = !lean_is_exclusive(v___x_2351_);
if (v_isSharedCheck_2358_ == 0)
{
lean_object* v_unused_2359_; 
v_unused_2359_ = lean_ctor_get(v___x_2351_, 0);
lean_dec(v_unused_2359_);
v___x_2353_ = v___x_2351_;
v_isShared_2354_ = v_isSharedCheck_2358_;
goto v_resetjp_2352_;
}
else
{
lean_dec(v___x_2351_);
v___x_2353_ = lean_box(0);
v_isShared_2354_ = v_isSharedCheck_2358_;
goto v_resetjp_2352_;
}
v_resetjp_2352_:
{
lean_object* v___x_2356_; 
if (v_isShared_2354_ == 0)
{
lean_ctor_set(v___x_2353_, 0, v___x_2348_);
v___x_2356_ = v___x_2353_;
goto v_reusejp_2355_;
}
else
{
lean_object* v_reuseFailAlloc_2357_; 
v_reuseFailAlloc_2357_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2357_, 0, v___x_2348_);
v___x_2356_ = v_reuseFailAlloc_2357_;
goto v_reusejp_2355_;
}
v_reusejp_2355_:
{
return v___x_2356_;
}
}
}
else
{
return v___x_2351_;
}
}
v___jp_2360_:
{
lean_object* v___x_2365_; 
v___x_2365_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20___redArg(v___y_2363_, v___y_2362_, v___y_2361_, v___y_2364_);
lean_dec(v___y_2364_);
lean_dec(v___y_2363_);
v___y_2347_ = v___x_2365_;
goto v___jp_2346_;
}
v___jp_2366_:
{
uint8_t v___x_2371_; 
v___x_2371_ = lean_nat_dec_le(v___y_2370_, v___y_2367_);
if (v___x_2371_ == 0)
{
lean_dec(v___y_2367_);
lean_inc(v___y_2370_);
v___y_2361_ = v___y_2370_;
v___y_2362_ = v___y_2368_;
v___y_2363_ = v___y_2369_;
v___y_2364_ = v___y_2370_;
goto v___jp_2360_;
}
else
{
v___y_2361_ = v___y_2370_;
v___y_2362_ = v___y_2368_;
v___y_2363_ = v___y_2369_;
v___y_2364_ = v___y_2367_;
goto v___jp_2360_;
}
}
v___jp_2372_:
{
lean_object* v___x_2374_; uint8_t v___x_2375_; 
v___x_2374_ = lean_array_get_size(v___y_2373_);
v___x_2375_ = lean_nat_dec_eq(v___x_2374_, v___x_2340_);
if (v___x_2375_ == 0)
{
lean_object* v___x_2376_; lean_object* v___x_2377_; uint8_t v___x_2378_; 
v___x_2376_ = lean_unsigned_to_nat(1u);
v___x_2377_ = lean_nat_sub(v___x_2374_, v___x_2376_);
v___x_2378_ = lean_nat_dec_le(v___x_2340_, v___x_2377_);
if (v___x_2378_ == 0)
{
lean_inc(v___x_2377_);
v___y_2367_ = v___x_2377_;
v___y_2368_ = v___y_2373_;
v___y_2369_ = v___x_2374_;
v___y_2370_ = v___x_2377_;
goto v___jp_2366_;
}
else
{
v___y_2367_ = v___x_2377_;
v___y_2368_ = v___y_2373_;
v___y_2369_ = v___x_2374_;
v___y_2370_ = v___x_2340_;
goto v___jp_2366_;
}
}
else
{
v___y_2347_ = v___y_2373_;
goto v___jp_2346_;
}
}
}
else
{
lean_object* v_a_2385_; lean_object* v___x_2387_; uint8_t v_isShared_2388_; uint8_t v_isSharedCheck_2392_; 
v_a_2385_ = lean_ctor_get(v___x_2342_, 0);
v_isSharedCheck_2392_ = !lean_is_exclusive(v___x_2342_);
if (v_isSharedCheck_2392_ == 0)
{
v___x_2387_ = v___x_2342_;
v_isShared_2388_ = v_isSharedCheck_2392_;
goto v_resetjp_2386_;
}
else
{
lean_inc(v_a_2385_);
lean_dec(v___x_2342_);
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
v_reuseFailAlloc_2391_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2391_, 0, v_a_2385_);
v___x_2390_ = v_reuseFailAlloc_2391_;
goto v_reusejp_2389_;
}
v_reusejp_2389_:
{
return v___x_2390_;
}
}
}
}
else
{
lean_object* v___x_2393_; lean_object* v___x_2395_; 
lean_dec(v_a_2335_);
v___x_2393_ = lean_box(0);
if (v_isShared_2338_ == 0)
{
lean_ctor_set(v___x_2337_, 0, v___x_2393_);
v___x_2395_ = v___x_2337_;
goto v_reusejp_2394_;
}
else
{
lean_object* v_reuseFailAlloc_2396_; 
v_reuseFailAlloc_2396_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2396_, 0, v___x_2393_);
v___x_2395_ = v_reuseFailAlloc_2396_;
goto v_reusejp_2394_;
}
v_reusejp_2394_:
{
return v___x_2395_;
}
}
}
}
else
{
goto v___jp_2327_;
}
}
else
{
lean_dec_ref_known(v___x_2331_, 1);
goto v___jp_2327_;
}
v___jp_2327_:
{
lean_object* v___x_2328_; lean_object* v___x_2329_; 
v___x_2328_ = lean_box(0);
v___x_2329_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2329_, 0, v___x_2328_);
return v___x_2329_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTraceAsMessages___at___00main_spec__9___boxed(lean_object* v___y_2398_, lean_object* v___y_2399_, lean_object* v___y_2400_){
_start:
{
lean_object* v_res_2401_; 
v_res_2401_ = l_Lean_addTraceAsMessages___at___00main_spec__9(v___y_2398_, v___y_2399_);
lean_dec(v___y_2399_);
lean_dec_ref(v___y_2398_);
return v_res_2401_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00main_spec__10(lean_object* v_as_2402_, size_t v_sz_2403_, size_t v_i_2404_, lean_object* v_b_2405_, lean_object* v___y_2406_, lean_object* v___y_2407_){
_start:
{
uint8_t v___x_2409_; 
v___x_2409_ = lean_usize_dec_lt(v_i_2404_, v_sz_2403_);
if (v___x_2409_ == 0)
{
lean_object* v___x_2410_; 
v___x_2410_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2410_, 0, v_b_2405_);
return v___x_2410_;
}
else
{
lean_object* v___x_2411_; lean_object* v_a_2412_; lean_object* v___x_2413_; lean_object* v___x_2414_; 
v___x_2411_ = lean_box(0);
v_a_2412_ = lean_array_uget_borrowed(v_as_2402_, v_i_2404_);
v___x_2413_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_2406_);
lean_inc(v_a_2412_);
v___x_2414_ = l_Lean_Compiler_LCNF_resumeCompilation(v_a_2412_, v___x_2413_, v___y_2406_, v___y_2407_);
if (lean_obj_tag(v___x_2414_) == 0)
{
lean_object* v___x_2415_; 
lean_dec_ref_known(v___x_2414_, 1);
v___x_2415_ = l_Lean_addTraceAsMessages___at___00main_spec__9(v___y_2406_, v___y_2407_);
if (lean_obj_tag(v___x_2415_) == 0)
{
size_t v___x_2416_; size_t v___x_2417_; 
lean_dec_ref_known(v___x_2415_, 1);
v___x_2416_ = ((size_t)1ULL);
v___x_2417_ = lean_usize_add(v_i_2404_, v___x_2416_);
v_i_2404_ = v___x_2417_;
v_b_2405_ = v___x_2411_;
goto _start;
}
else
{
return v___x_2415_;
}
}
else
{
lean_object* v_a_2419_; lean_object* v___x_2420_; 
v_a_2419_ = lean_ctor_get(v___x_2414_, 0);
lean_inc(v_a_2419_);
lean_dec_ref_known(v___x_2414_, 1);
v___x_2420_ = l_Lean_addTraceAsMessages___at___00main_spec__9(v___y_2406_, v___y_2407_);
if (lean_obj_tag(v___x_2420_) == 0)
{
lean_object* v___x_2422_; uint8_t v_isShared_2423_; uint8_t v_isSharedCheck_2427_; 
v_isSharedCheck_2427_ = !lean_is_exclusive(v___x_2420_);
if (v_isSharedCheck_2427_ == 0)
{
lean_object* v_unused_2428_; 
v_unused_2428_ = lean_ctor_get(v___x_2420_, 0);
lean_dec(v_unused_2428_);
v___x_2422_ = v___x_2420_;
v_isShared_2423_ = v_isSharedCheck_2427_;
goto v_resetjp_2421_;
}
else
{
lean_dec(v___x_2420_);
v___x_2422_ = lean_box(0);
v_isShared_2423_ = v_isSharedCheck_2427_;
goto v_resetjp_2421_;
}
v_resetjp_2421_:
{
lean_object* v___x_2425_; 
if (v_isShared_2423_ == 0)
{
lean_ctor_set_tag(v___x_2422_, 1);
lean_ctor_set(v___x_2422_, 0, v_a_2419_);
v___x_2425_ = v___x_2422_;
goto v_reusejp_2424_;
}
else
{
lean_object* v_reuseFailAlloc_2426_; 
v_reuseFailAlloc_2426_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2426_, 0, v_a_2419_);
v___x_2425_ = v_reuseFailAlloc_2426_;
goto v_reusejp_2424_;
}
v_reusejp_2424_:
{
return v___x_2425_;
}
}
}
else
{
lean_dec(v_a_2419_);
return v___x_2420_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00main_spec__10___boxed(lean_object* v_as_2429_, lean_object* v_sz_2430_, lean_object* v_i_2431_, lean_object* v_b_2432_, lean_object* v___y_2433_, lean_object* v___y_2434_, lean_object* v___y_2435_){
_start:
{
size_t v_sz_boxed_2436_; size_t v_i_boxed_2437_; lean_object* v_res_2438_; 
v_sz_boxed_2436_ = lean_unbox_usize(v_sz_2430_);
lean_dec(v_sz_2430_);
v_i_boxed_2437_ = lean_unbox_usize(v_i_2431_);
lean_dec(v_i_2431_);
v_res_2438_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00main_spec__10(v_as_2429_, v_sz_boxed_2436_, v_i_boxed_2437_, v_b_2432_, v___y_2433_, v___y_2434_);
lean_dec(v___y_2434_);
lean_dec_ref(v___y_2433_);
lean_dec_ref(v_as_2429_);
return v_res_2438_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25_spec__37_spec__50___redArg(lean_object* v_as_2439_, size_t v_sz_2440_, size_t v_i_2441_, lean_object* v_b_2442_, lean_object* v___y_2443_){
_start:
{
uint8_t v___x_2445_; 
v___x_2445_ = lean_usize_dec_lt(v_i_2441_, v_sz_2440_);
if (v___x_2445_ == 0)
{
lean_object* v___x_2446_; 
v___x_2446_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2446_, 0, v_b_2442_);
return v___x_2446_;
}
else
{
uint8_t v___x_2447_; lean_object* v_a_2448_; lean_object* v___x_2449_; lean_object* v_ref_2450_; lean_object* v___x_2451_; 
lean_dec_ref(v_b_2442_);
v___x_2447_ = 0;
v_a_2448_ = lean_array_uget_borrowed(v_as_2439_, v_i_2441_);
lean_inc(v_a_2448_);
v___x_2449_ = l_Lean_Message_toString(v_a_2448_, v___x_2447_);
v_ref_2450_ = lean_ctor_get(v___y_2443_, 2);
v___x_2451_ = l_IO_eprintln___at___00main_spec__6(v___x_2449_);
if (lean_obj_tag(v___x_2451_) == 0)
{
lean_object* v___x_2452_; size_t v___x_2453_; size_t v___x_2454_; 
lean_dec_ref_known(v___x_2451_, 1);
v___x_2452_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__13_spec__26___closed__0));
v___x_2453_ = ((size_t)1ULL);
v___x_2454_ = lean_usize_add(v_i_2441_, v___x_2453_);
v_i_2441_ = v___x_2454_;
v_b_2442_ = v___x_2452_;
goto _start;
}
else
{
lean_object* v_a_2456_; lean_object* v___x_2458_; uint8_t v_isShared_2459_; uint8_t v_isSharedCheck_2467_; 
v_a_2456_ = lean_ctor_get(v___x_2451_, 0);
v_isSharedCheck_2467_ = !lean_is_exclusive(v___x_2451_);
if (v_isSharedCheck_2467_ == 0)
{
v___x_2458_ = v___x_2451_;
v_isShared_2459_ = v_isSharedCheck_2467_;
goto v_resetjp_2457_;
}
else
{
lean_inc(v_a_2456_);
lean_dec(v___x_2451_);
v___x_2458_ = lean_box(0);
v_isShared_2459_ = v_isSharedCheck_2467_;
goto v_resetjp_2457_;
}
v_resetjp_2457_:
{
lean_object* v___x_2460_; lean_object* v___x_2461_; lean_object* v___x_2462_; lean_object* v___x_2463_; lean_object* v___x_2465_; 
v___x_2460_ = lean_io_error_to_string(v_a_2456_);
v___x_2461_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2461_, 0, v___x_2460_);
v___x_2462_ = l_Lean_MessageData_ofFormat(v___x_2461_);
lean_inc(v_ref_2450_);
v___x_2463_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2463_, 0, v_ref_2450_);
lean_ctor_set(v___x_2463_, 1, v___x_2462_);
if (v_isShared_2459_ == 0)
{
lean_ctor_set(v___x_2458_, 0, v___x_2463_);
v___x_2465_ = v___x_2458_;
goto v_reusejp_2464_;
}
else
{
lean_object* v_reuseFailAlloc_2466_; 
v_reuseFailAlloc_2466_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2466_, 0, v___x_2463_);
v___x_2465_ = v_reuseFailAlloc_2466_;
goto v_reusejp_2464_;
}
v_reusejp_2464_:
{
return v___x_2465_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25_spec__37_spec__50___redArg___boxed(lean_object* v_as_2468_, lean_object* v_sz_2469_, lean_object* v_i_2470_, lean_object* v_b_2471_, lean_object* v___y_2472_, lean_object* v___y_2473_){
_start:
{
size_t v_sz_boxed_2474_; size_t v_i_boxed_2475_; lean_object* v_res_2476_; 
v_sz_boxed_2474_ = lean_unbox_usize(v_sz_2469_);
lean_dec(v_sz_2469_);
v_i_boxed_2475_ = lean_unbox_usize(v_i_2470_);
lean_dec(v_i_2470_);
v_res_2476_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25_spec__37_spec__50___redArg(v_as_2468_, v_sz_boxed_2474_, v_i_boxed_2475_, v_b_2471_, v___y_2472_);
lean_dec_ref(v___y_2472_);
lean_dec_ref(v_as_2468_);
return v_res_2476_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25_spec__37(lean_object* v_as_2477_, size_t v_sz_2478_, size_t v_i_2479_, lean_object* v_b_2480_, lean_object* v___y_2481_, lean_object* v___y_2482_){
_start:
{
uint8_t v___x_2484_; 
v___x_2484_ = lean_usize_dec_lt(v_i_2479_, v_sz_2478_);
if (v___x_2484_ == 0)
{
lean_object* v___x_2485_; 
v___x_2485_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2485_, 0, v_b_2480_);
return v___x_2485_;
}
else
{
uint8_t v___x_2486_; lean_object* v_a_2487_; lean_object* v___x_2488_; lean_object* v_ref_2489_; lean_object* v___x_2490_; 
lean_dec_ref(v_b_2480_);
v___x_2486_ = 0;
v_a_2487_ = lean_array_uget_borrowed(v_as_2477_, v_i_2479_);
lean_inc(v_a_2487_);
v___x_2488_ = l_Lean_Message_toString(v_a_2487_, v___x_2486_);
v_ref_2489_ = lean_ctor_get(v___y_2481_, 2);
v___x_2490_ = l_IO_eprintln___at___00main_spec__6(v___x_2488_);
if (lean_obj_tag(v___x_2490_) == 0)
{
lean_object* v___x_2491_; size_t v___x_2492_; size_t v___x_2493_; lean_object* v___x_2494_; 
lean_dec_ref_known(v___x_2490_, 1);
v___x_2491_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__10_spec__13_spec__26___closed__0));
v___x_2492_ = ((size_t)1ULL);
v___x_2493_ = lean_usize_add(v_i_2479_, v___x_2492_);
v___x_2494_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25_spec__37_spec__50___redArg(v_as_2477_, v_sz_2478_, v___x_2493_, v___x_2491_, v___y_2481_);
return v___x_2494_;
}
else
{
lean_object* v_a_2495_; lean_object* v___x_2497_; uint8_t v_isShared_2498_; uint8_t v_isSharedCheck_2506_; 
v_a_2495_ = lean_ctor_get(v___x_2490_, 0);
v_isSharedCheck_2506_ = !lean_is_exclusive(v___x_2490_);
if (v_isSharedCheck_2506_ == 0)
{
v___x_2497_ = v___x_2490_;
v_isShared_2498_ = v_isSharedCheck_2506_;
goto v_resetjp_2496_;
}
else
{
lean_inc(v_a_2495_);
lean_dec(v___x_2490_);
v___x_2497_ = lean_box(0);
v_isShared_2498_ = v_isSharedCheck_2506_;
goto v_resetjp_2496_;
}
v_resetjp_2496_:
{
lean_object* v___x_2499_; lean_object* v___x_2500_; lean_object* v___x_2501_; lean_object* v___x_2502_; lean_object* v___x_2504_; 
v___x_2499_ = lean_io_error_to_string(v_a_2495_);
v___x_2500_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2500_, 0, v___x_2499_);
v___x_2501_ = l_Lean_MessageData_ofFormat(v___x_2500_);
lean_inc(v_ref_2489_);
v___x_2502_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2502_, 0, v_ref_2489_);
lean_ctor_set(v___x_2502_, 1, v___x_2501_);
if (v_isShared_2498_ == 0)
{
lean_ctor_set(v___x_2497_, 0, v___x_2502_);
v___x_2504_ = v___x_2497_;
goto v_reusejp_2503_;
}
else
{
lean_object* v_reuseFailAlloc_2505_; 
v_reuseFailAlloc_2505_ = lean_alloc_ctor(1, 1, 0);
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
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25_spec__37___boxed(lean_object* v_as_2507_, lean_object* v_sz_2508_, lean_object* v_i_2509_, lean_object* v_b_2510_, lean_object* v___y_2511_, lean_object* v___y_2512_, lean_object* v___y_2513_){
_start:
{
size_t v_sz_boxed_2514_; size_t v_i_boxed_2515_; lean_object* v_res_2516_; 
v_sz_boxed_2514_ = lean_unbox_usize(v_sz_2508_);
lean_dec(v_sz_2508_);
v_i_boxed_2515_ = lean_unbox_usize(v_i_2509_);
lean_dec(v_i_2509_);
v_res_2516_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25_spec__37(v_as_2507_, v_sz_boxed_2514_, v_i_boxed_2515_, v_b_2510_, v___y_2511_, v___y_2512_);
lean_dec(v___y_2512_);
lean_dec_ref(v___y_2511_);
lean_dec_ref(v_as_2507_);
return v_res_2516_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25(lean_object* v_init_2517_, lean_object* v_n_2518_, lean_object* v_b_2519_, lean_object* v___y_2520_, lean_object* v___y_2521_){
_start:
{
if (lean_obj_tag(v_n_2518_) == 0)
{
lean_object* v_cs_2523_; lean_object* v___x_2524_; lean_object* v___x_2525_; size_t v_sz_2526_; size_t v___x_2527_; lean_object* v___x_2528_; 
v_cs_2523_ = lean_ctor_get(v_n_2518_, 0);
v___x_2524_ = lean_box(0);
v___x_2525_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2525_, 0, v___x_2524_);
lean_ctor_set(v___x_2525_, 1, v_b_2519_);
v_sz_2526_ = lean_array_size(v_cs_2523_);
v___x_2527_ = ((size_t)0ULL);
v___x_2528_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25_spec__36(v_init_2517_, v_cs_2523_, v_sz_2526_, v___x_2527_, v___x_2525_, v___y_2520_, v___y_2521_);
if (lean_obj_tag(v___x_2528_) == 0)
{
lean_object* v_a_2529_; lean_object* v___x_2531_; uint8_t v_isShared_2532_; uint8_t v_isSharedCheck_2543_; 
v_a_2529_ = lean_ctor_get(v___x_2528_, 0);
v_isSharedCheck_2543_ = !lean_is_exclusive(v___x_2528_);
if (v_isSharedCheck_2543_ == 0)
{
v___x_2531_ = v___x_2528_;
v_isShared_2532_ = v_isSharedCheck_2543_;
goto v_resetjp_2530_;
}
else
{
lean_inc(v_a_2529_);
lean_dec(v___x_2528_);
v___x_2531_ = lean_box(0);
v_isShared_2532_ = v_isSharedCheck_2543_;
goto v_resetjp_2530_;
}
v_resetjp_2530_:
{
lean_object* v_fst_2533_; 
v_fst_2533_ = lean_ctor_get(v_a_2529_, 0);
if (lean_obj_tag(v_fst_2533_) == 0)
{
lean_object* v_snd_2534_; lean_object* v___x_2535_; lean_object* v___x_2537_; 
v_snd_2534_ = lean_ctor_get(v_a_2529_, 1);
lean_inc(v_snd_2534_);
lean_dec(v_a_2529_);
v___x_2535_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2535_, 0, v_snd_2534_);
if (v_isShared_2532_ == 0)
{
lean_ctor_set(v___x_2531_, 0, v___x_2535_);
v___x_2537_ = v___x_2531_;
goto v_reusejp_2536_;
}
else
{
lean_object* v_reuseFailAlloc_2538_; 
v_reuseFailAlloc_2538_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2538_, 0, v___x_2535_);
v___x_2537_ = v_reuseFailAlloc_2538_;
goto v_reusejp_2536_;
}
v_reusejp_2536_:
{
return v___x_2537_;
}
}
else
{
lean_object* v_val_2539_; lean_object* v___x_2541_; 
lean_inc_ref(v_fst_2533_);
lean_dec(v_a_2529_);
v_val_2539_ = lean_ctor_get(v_fst_2533_, 0);
lean_inc(v_val_2539_);
lean_dec_ref_known(v_fst_2533_, 1);
if (v_isShared_2532_ == 0)
{
lean_ctor_set(v___x_2531_, 0, v_val_2539_);
v___x_2541_ = v___x_2531_;
goto v_reusejp_2540_;
}
else
{
lean_object* v_reuseFailAlloc_2542_; 
v_reuseFailAlloc_2542_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2542_, 0, v_val_2539_);
v___x_2541_ = v_reuseFailAlloc_2542_;
goto v_reusejp_2540_;
}
v_reusejp_2540_:
{
return v___x_2541_;
}
}
}
}
else
{
lean_object* v_a_2544_; lean_object* v___x_2546_; uint8_t v_isShared_2547_; uint8_t v_isSharedCheck_2551_; 
v_a_2544_ = lean_ctor_get(v___x_2528_, 0);
v_isSharedCheck_2551_ = !lean_is_exclusive(v___x_2528_);
if (v_isSharedCheck_2551_ == 0)
{
v___x_2546_ = v___x_2528_;
v_isShared_2547_ = v_isSharedCheck_2551_;
goto v_resetjp_2545_;
}
else
{
lean_inc(v_a_2544_);
lean_dec(v___x_2528_);
v___x_2546_ = lean_box(0);
v_isShared_2547_ = v_isSharedCheck_2551_;
goto v_resetjp_2545_;
}
v_resetjp_2545_:
{
lean_object* v___x_2549_; 
if (v_isShared_2547_ == 0)
{
v___x_2549_ = v___x_2546_;
goto v_reusejp_2548_;
}
else
{
lean_object* v_reuseFailAlloc_2550_; 
v_reuseFailAlloc_2550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2550_, 0, v_a_2544_);
v___x_2549_ = v_reuseFailAlloc_2550_;
goto v_reusejp_2548_;
}
v_reusejp_2548_:
{
return v___x_2549_;
}
}
}
}
else
{
lean_object* v_vs_2552_; lean_object* v___x_2553_; lean_object* v___x_2554_; size_t v_sz_2555_; size_t v___x_2556_; lean_object* v___x_2557_; 
v_vs_2552_ = lean_ctor_get(v_n_2518_, 0);
v___x_2553_ = lean_box(0);
v___x_2554_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2554_, 0, v___x_2553_);
lean_ctor_set(v___x_2554_, 1, v_b_2519_);
v_sz_2555_ = lean_array_size(v_vs_2552_);
v___x_2556_ = ((size_t)0ULL);
v___x_2557_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25_spec__37(v_vs_2552_, v_sz_2555_, v___x_2556_, v___x_2554_, v___y_2520_, v___y_2521_);
if (lean_obj_tag(v___x_2557_) == 0)
{
lean_object* v_a_2558_; lean_object* v___x_2560_; uint8_t v_isShared_2561_; uint8_t v_isSharedCheck_2572_; 
v_a_2558_ = lean_ctor_get(v___x_2557_, 0);
v_isSharedCheck_2572_ = !lean_is_exclusive(v___x_2557_);
if (v_isSharedCheck_2572_ == 0)
{
v___x_2560_ = v___x_2557_;
v_isShared_2561_ = v_isSharedCheck_2572_;
goto v_resetjp_2559_;
}
else
{
lean_inc(v_a_2558_);
lean_dec(v___x_2557_);
v___x_2560_ = lean_box(0);
v_isShared_2561_ = v_isSharedCheck_2572_;
goto v_resetjp_2559_;
}
v_resetjp_2559_:
{
lean_object* v_fst_2562_; 
v_fst_2562_ = lean_ctor_get(v_a_2558_, 0);
if (lean_obj_tag(v_fst_2562_) == 0)
{
lean_object* v_snd_2563_; lean_object* v___x_2564_; lean_object* v___x_2566_; 
v_snd_2563_ = lean_ctor_get(v_a_2558_, 1);
lean_inc(v_snd_2563_);
lean_dec(v_a_2558_);
v___x_2564_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2564_, 0, v_snd_2563_);
if (v_isShared_2561_ == 0)
{
lean_ctor_set(v___x_2560_, 0, v___x_2564_);
v___x_2566_ = v___x_2560_;
goto v_reusejp_2565_;
}
else
{
lean_object* v_reuseFailAlloc_2567_; 
v_reuseFailAlloc_2567_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2567_, 0, v___x_2564_);
v___x_2566_ = v_reuseFailAlloc_2567_;
goto v_reusejp_2565_;
}
v_reusejp_2565_:
{
return v___x_2566_;
}
}
else
{
lean_object* v_val_2568_; lean_object* v___x_2570_; 
lean_inc_ref(v_fst_2562_);
lean_dec(v_a_2558_);
v_val_2568_ = lean_ctor_get(v_fst_2562_, 0);
lean_inc(v_val_2568_);
lean_dec_ref_known(v_fst_2562_, 1);
if (v_isShared_2561_ == 0)
{
lean_ctor_set(v___x_2560_, 0, v_val_2568_);
v___x_2570_ = v___x_2560_;
goto v_reusejp_2569_;
}
else
{
lean_object* v_reuseFailAlloc_2571_; 
v_reuseFailAlloc_2571_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2571_, 0, v_val_2568_);
v___x_2570_ = v_reuseFailAlloc_2571_;
goto v_reusejp_2569_;
}
v_reusejp_2569_:
{
return v___x_2570_;
}
}
}
}
else
{
lean_object* v_a_2573_; lean_object* v___x_2575_; uint8_t v_isShared_2576_; uint8_t v_isSharedCheck_2580_; 
v_a_2573_ = lean_ctor_get(v___x_2557_, 0);
v_isSharedCheck_2580_ = !lean_is_exclusive(v___x_2557_);
if (v_isSharedCheck_2580_ == 0)
{
v___x_2575_ = v___x_2557_;
v_isShared_2576_ = v_isSharedCheck_2580_;
goto v_resetjp_2574_;
}
else
{
lean_inc(v_a_2573_);
lean_dec(v___x_2557_);
v___x_2575_ = lean_box(0);
v_isShared_2576_ = v_isSharedCheck_2580_;
goto v_resetjp_2574_;
}
v_resetjp_2574_:
{
lean_object* v___x_2578_; 
if (v_isShared_2576_ == 0)
{
v___x_2578_ = v___x_2575_;
goto v_reusejp_2577_;
}
else
{
lean_object* v_reuseFailAlloc_2579_; 
v_reuseFailAlloc_2579_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2579_, 0, v_a_2573_);
v___x_2578_ = v_reuseFailAlloc_2579_;
goto v_reusejp_2577_;
}
v_reusejp_2577_:
{
return v___x_2578_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25_spec__36(lean_object* v_init_2581_, lean_object* v_as_2582_, size_t v_sz_2583_, size_t v_i_2584_, lean_object* v_b_2585_, lean_object* v___y_2586_, lean_object* v___y_2587_){
_start:
{
uint8_t v___x_2589_; 
v___x_2589_ = lean_usize_dec_lt(v_i_2584_, v_sz_2583_);
if (v___x_2589_ == 0)
{
lean_object* v___x_2590_; 
v___x_2590_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2590_, 0, v_b_2585_);
return v___x_2590_;
}
else
{
lean_object* v_snd_2591_; lean_object* v___x_2593_; uint8_t v_isShared_2594_; uint8_t v_isSharedCheck_2625_; 
v_snd_2591_ = lean_ctor_get(v_b_2585_, 1);
v_isSharedCheck_2625_ = !lean_is_exclusive(v_b_2585_);
if (v_isSharedCheck_2625_ == 0)
{
lean_object* v_unused_2626_; 
v_unused_2626_ = lean_ctor_get(v_b_2585_, 0);
lean_dec(v_unused_2626_);
v___x_2593_ = v_b_2585_;
v_isShared_2594_ = v_isSharedCheck_2625_;
goto v_resetjp_2592_;
}
else
{
lean_inc(v_snd_2591_);
lean_dec(v_b_2585_);
v___x_2593_ = lean_box(0);
v_isShared_2594_ = v_isSharedCheck_2625_;
goto v_resetjp_2592_;
}
v_resetjp_2592_:
{
lean_object* v___x_2595_; lean_object* v_a_2596_; lean_object* v___x_2597_; 
v___x_2595_ = lean_box(0);
v_a_2596_ = lean_array_uget_borrowed(v_as_2582_, v_i_2584_);
lean_inc(v_snd_2591_);
v___x_2597_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25(v_init_2581_, v_a_2596_, v_snd_2591_, v___y_2586_, v___y_2587_);
if (lean_obj_tag(v___x_2597_) == 0)
{
lean_object* v_a_2598_; lean_object* v___x_2600_; uint8_t v_isShared_2601_; uint8_t v_isSharedCheck_2616_; 
v_a_2598_ = lean_ctor_get(v___x_2597_, 0);
v_isSharedCheck_2616_ = !lean_is_exclusive(v___x_2597_);
if (v_isSharedCheck_2616_ == 0)
{
v___x_2600_ = v___x_2597_;
v_isShared_2601_ = v_isSharedCheck_2616_;
goto v_resetjp_2599_;
}
else
{
lean_inc(v_a_2598_);
lean_dec(v___x_2597_);
v___x_2600_ = lean_box(0);
v_isShared_2601_ = v_isSharedCheck_2616_;
goto v_resetjp_2599_;
}
v_resetjp_2599_:
{
if (lean_obj_tag(v_a_2598_) == 0)
{
lean_object* v___x_2602_; lean_object* v___x_2604_; 
v___x_2602_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2602_, 0, v_a_2598_);
if (v_isShared_2594_ == 0)
{
lean_ctor_set(v___x_2593_, 0, v___x_2602_);
v___x_2604_ = v___x_2593_;
goto v_reusejp_2603_;
}
else
{
lean_object* v_reuseFailAlloc_2608_; 
v_reuseFailAlloc_2608_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2608_, 0, v___x_2602_);
lean_ctor_set(v_reuseFailAlloc_2608_, 1, v_snd_2591_);
v___x_2604_ = v_reuseFailAlloc_2608_;
goto v_reusejp_2603_;
}
v_reusejp_2603_:
{
lean_object* v___x_2606_; 
if (v_isShared_2601_ == 0)
{
lean_ctor_set(v___x_2600_, 0, v___x_2604_);
v___x_2606_ = v___x_2600_;
goto v_reusejp_2605_;
}
else
{
lean_object* v_reuseFailAlloc_2607_; 
v_reuseFailAlloc_2607_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2607_, 0, v___x_2604_);
v___x_2606_ = v_reuseFailAlloc_2607_;
goto v_reusejp_2605_;
}
v_reusejp_2605_:
{
return v___x_2606_;
}
}
}
else
{
lean_object* v_a_2609_; lean_object* v___x_2611_; 
lean_del_object(v___x_2600_);
lean_dec(v_snd_2591_);
v_a_2609_ = lean_ctor_get(v_a_2598_, 0);
lean_inc(v_a_2609_);
lean_dec_ref_known(v_a_2598_, 1);
if (v_isShared_2594_ == 0)
{
lean_ctor_set(v___x_2593_, 1, v_a_2609_);
lean_ctor_set(v___x_2593_, 0, v___x_2595_);
v___x_2611_ = v___x_2593_;
goto v_reusejp_2610_;
}
else
{
lean_object* v_reuseFailAlloc_2615_; 
v_reuseFailAlloc_2615_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2615_, 0, v___x_2595_);
lean_ctor_set(v_reuseFailAlloc_2615_, 1, v_a_2609_);
v___x_2611_ = v_reuseFailAlloc_2615_;
goto v_reusejp_2610_;
}
v_reusejp_2610_:
{
size_t v___x_2612_; size_t v___x_2613_; 
v___x_2612_ = ((size_t)1ULL);
v___x_2613_ = lean_usize_add(v_i_2584_, v___x_2612_);
v_i_2584_ = v___x_2613_;
v_b_2585_ = v___x_2611_;
goto _start;
}
}
}
}
else
{
lean_object* v_a_2617_; lean_object* v___x_2619_; uint8_t v_isShared_2620_; uint8_t v_isSharedCheck_2624_; 
lean_del_object(v___x_2593_);
lean_dec(v_snd_2591_);
v_a_2617_ = lean_ctor_get(v___x_2597_, 0);
v_isSharedCheck_2624_ = !lean_is_exclusive(v___x_2597_);
if (v_isSharedCheck_2624_ == 0)
{
v___x_2619_ = v___x_2597_;
v_isShared_2620_ = v_isSharedCheck_2624_;
goto v_resetjp_2618_;
}
else
{
lean_inc(v_a_2617_);
lean_dec(v___x_2597_);
v___x_2619_ = lean_box(0);
v_isShared_2620_ = v_isSharedCheck_2624_;
goto v_resetjp_2618_;
}
v_resetjp_2618_:
{
lean_object* v___x_2622_; 
if (v_isShared_2620_ == 0)
{
v___x_2622_ = v___x_2619_;
goto v_reusejp_2621_;
}
else
{
lean_object* v_reuseFailAlloc_2623_; 
v_reuseFailAlloc_2623_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2623_, 0, v_a_2617_);
v___x_2622_ = v_reuseFailAlloc_2623_;
goto v_reusejp_2621_;
}
v_reusejp_2621_:
{
return v___x_2622_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25_spec__36___boxed(lean_object* v_init_2627_, lean_object* v_as_2628_, lean_object* v_sz_2629_, lean_object* v_i_2630_, lean_object* v_b_2631_, lean_object* v___y_2632_, lean_object* v___y_2633_, lean_object* v___y_2634_){
_start:
{
size_t v_sz_boxed_2635_; size_t v_i_boxed_2636_; lean_object* v_res_2637_; 
v_sz_boxed_2635_ = lean_unbox_usize(v_sz_2629_);
lean_dec(v_sz_2629_);
v_i_boxed_2636_ = lean_unbox_usize(v_i_2630_);
lean_dec(v_i_2630_);
v_res_2637_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25_spec__36(v_init_2627_, v_as_2628_, v_sz_boxed_2635_, v_i_boxed_2636_, v_b_2631_, v___y_2632_, v___y_2633_);
lean_dec(v___y_2633_);
lean_dec_ref(v___y_2632_);
lean_dec_ref(v_as_2628_);
return v_res_2637_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25___boxed(lean_object* v_init_2638_, lean_object* v_n_2639_, lean_object* v_b_2640_, lean_object* v___y_2641_, lean_object* v___y_2642_, lean_object* v___y_2643_){
_start:
{
lean_object* v_res_2644_; 
v_res_2644_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25(v_init_2638_, v_n_2639_, v_b_2640_, v___y_2641_, v___y_2642_);
lean_dec(v___y_2642_);
lean_dec_ref(v___y_2641_);
lean_dec_ref(v_n_2639_);
return v_res_2644_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__26_spec__39___redArg(lean_object* v_as_2645_, size_t v_sz_2646_, size_t v_i_2647_, lean_object* v_b_2648_, lean_object* v___y_2649_){
_start:
{
uint8_t v___x_2651_; 
v___x_2651_ = lean_usize_dec_lt(v_i_2647_, v_sz_2646_);
if (v___x_2651_ == 0)
{
lean_object* v___x_2652_; 
v___x_2652_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2652_, 0, v_b_2648_);
return v___x_2652_;
}
else
{
uint8_t v___x_2653_; lean_object* v_a_2654_; lean_object* v___x_2655_; lean_object* v_ref_2656_; lean_object* v___x_2657_; 
lean_dec_ref(v_b_2648_);
v___x_2653_ = 0;
v_a_2654_ = lean_array_uget_borrowed(v_as_2645_, v_i_2647_);
lean_inc(v_a_2654_);
v___x_2655_ = l_Lean_Message_toString(v_a_2654_, v___x_2653_);
v_ref_2656_ = lean_ctor_get(v___y_2649_, 2);
v___x_2657_ = l_IO_eprintln___at___00main_spec__6(v___x_2655_);
if (lean_obj_tag(v___x_2657_) == 0)
{
lean_object* v___x_2658_; size_t v___x_2659_; size_t v___x_2660_; 
lean_dec_ref_known(v___x_2657_, 1);
v___x_2658_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__11_spec__15___closed__0));
v___x_2659_ = ((size_t)1ULL);
v___x_2660_ = lean_usize_add(v_i_2647_, v___x_2659_);
v_i_2647_ = v___x_2660_;
v_b_2648_ = v___x_2658_;
goto _start;
}
else
{
lean_object* v_a_2662_; lean_object* v___x_2664_; uint8_t v_isShared_2665_; uint8_t v_isSharedCheck_2673_; 
v_a_2662_ = lean_ctor_get(v___x_2657_, 0);
v_isSharedCheck_2673_ = !lean_is_exclusive(v___x_2657_);
if (v_isSharedCheck_2673_ == 0)
{
v___x_2664_ = v___x_2657_;
v_isShared_2665_ = v_isSharedCheck_2673_;
goto v_resetjp_2663_;
}
else
{
lean_inc(v_a_2662_);
lean_dec(v___x_2657_);
v___x_2664_ = lean_box(0);
v_isShared_2665_ = v_isSharedCheck_2673_;
goto v_resetjp_2663_;
}
v_resetjp_2663_:
{
lean_object* v___x_2666_; lean_object* v___x_2667_; lean_object* v___x_2668_; lean_object* v___x_2669_; lean_object* v___x_2671_; 
v___x_2666_ = lean_io_error_to_string(v_a_2662_);
v___x_2667_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2667_, 0, v___x_2666_);
v___x_2668_ = l_Lean_MessageData_ofFormat(v___x_2667_);
lean_inc(v_ref_2656_);
v___x_2669_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2669_, 0, v_ref_2656_);
lean_ctor_set(v___x_2669_, 1, v___x_2668_);
if (v_isShared_2665_ == 0)
{
lean_ctor_set(v___x_2664_, 0, v___x_2669_);
v___x_2671_ = v___x_2664_;
goto v_reusejp_2670_;
}
else
{
lean_object* v_reuseFailAlloc_2672_; 
v_reuseFailAlloc_2672_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2672_, 0, v___x_2669_);
v___x_2671_ = v_reuseFailAlloc_2672_;
goto v_reusejp_2670_;
}
v_reusejp_2670_:
{
return v___x_2671_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__26_spec__39___redArg___boxed(lean_object* v_as_2674_, lean_object* v_sz_2675_, lean_object* v_i_2676_, lean_object* v_b_2677_, lean_object* v___y_2678_, lean_object* v___y_2679_){
_start:
{
size_t v_sz_boxed_2680_; size_t v_i_boxed_2681_; lean_object* v_res_2682_; 
v_sz_boxed_2680_ = lean_unbox_usize(v_sz_2675_);
lean_dec(v_sz_2675_);
v_i_boxed_2681_ = lean_unbox_usize(v_i_2676_);
lean_dec(v_i_2676_);
v_res_2682_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__26_spec__39___redArg(v_as_2674_, v_sz_boxed_2680_, v_i_boxed_2681_, v_b_2677_, v___y_2678_);
lean_dec_ref(v___y_2678_);
lean_dec_ref(v_as_2674_);
return v_res_2682_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__26(lean_object* v_as_2683_, size_t v_sz_2684_, size_t v_i_2685_, lean_object* v_b_2686_, lean_object* v___y_2687_, lean_object* v___y_2688_){
_start:
{
uint8_t v___x_2690_; 
v___x_2690_ = lean_usize_dec_lt(v_i_2685_, v_sz_2684_);
if (v___x_2690_ == 0)
{
lean_object* v___x_2691_; 
v___x_2691_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2691_, 0, v_b_2686_);
return v___x_2691_;
}
else
{
uint8_t v___x_2692_; lean_object* v_a_2693_; lean_object* v___x_2694_; lean_object* v_ref_2695_; lean_object* v___x_2696_; 
lean_dec_ref(v_b_2686_);
v___x_2692_ = 0;
v_a_2693_ = lean_array_uget_borrowed(v_as_2683_, v_i_2685_);
lean_inc(v_a_2693_);
v___x_2694_ = l_Lean_Message_toString(v_a_2693_, v___x_2692_);
v_ref_2695_ = lean_ctor_get(v___y_2687_, 2);
v___x_2696_ = l_IO_eprintln___at___00main_spec__6(v___x_2694_);
if (lean_obj_tag(v___x_2696_) == 0)
{
lean_object* v___x_2697_; size_t v___x_2698_; size_t v___x_2699_; lean_object* v___x_2700_; 
lean_dec_ref_known(v___x_2696_, 1);
v___x_2697_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__7_spec__11_spec__15___closed__0));
v___x_2698_ = ((size_t)1ULL);
v___x_2699_ = lean_usize_add(v_i_2685_, v___x_2698_);
v___x_2700_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__26_spec__39___redArg(v_as_2683_, v_sz_2684_, v___x_2699_, v___x_2697_, v___y_2687_);
return v___x_2700_;
}
else
{
lean_object* v_a_2701_; lean_object* v___x_2703_; uint8_t v_isShared_2704_; uint8_t v_isSharedCheck_2712_; 
v_a_2701_ = lean_ctor_get(v___x_2696_, 0);
v_isSharedCheck_2712_ = !lean_is_exclusive(v___x_2696_);
if (v_isSharedCheck_2712_ == 0)
{
v___x_2703_ = v___x_2696_;
v_isShared_2704_ = v_isSharedCheck_2712_;
goto v_resetjp_2702_;
}
else
{
lean_inc(v_a_2701_);
lean_dec(v___x_2696_);
v___x_2703_ = lean_box(0);
v_isShared_2704_ = v_isSharedCheck_2712_;
goto v_resetjp_2702_;
}
v_resetjp_2702_:
{
lean_object* v___x_2705_; lean_object* v___x_2706_; lean_object* v___x_2707_; lean_object* v___x_2708_; lean_object* v___x_2710_; 
v___x_2705_ = lean_io_error_to_string(v_a_2701_);
v___x_2706_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2706_, 0, v___x_2705_);
v___x_2707_ = l_Lean_MessageData_ofFormat(v___x_2706_);
lean_inc(v_ref_2695_);
v___x_2708_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2708_, 0, v_ref_2695_);
lean_ctor_set(v___x_2708_, 1, v___x_2707_);
if (v_isShared_2704_ == 0)
{
lean_ctor_set(v___x_2703_, 0, v___x_2708_);
v___x_2710_ = v___x_2703_;
goto v_reusejp_2709_;
}
else
{
lean_object* v_reuseFailAlloc_2711_; 
v_reuseFailAlloc_2711_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2711_, 0, v___x_2708_);
v___x_2710_ = v_reuseFailAlloc_2711_;
goto v_reusejp_2709_;
}
v_reusejp_2709_:
{
return v___x_2710_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__26___boxed(lean_object* v_as_2713_, lean_object* v_sz_2714_, lean_object* v_i_2715_, lean_object* v_b_2716_, lean_object* v___y_2717_, lean_object* v___y_2718_, lean_object* v___y_2719_){
_start:
{
size_t v_sz_boxed_2720_; size_t v_i_boxed_2721_; lean_object* v_res_2722_; 
v_sz_boxed_2720_ = lean_unbox_usize(v_sz_2714_);
lean_dec(v_sz_2714_);
v_i_boxed_2721_ = lean_unbox_usize(v_i_2715_);
lean_dec(v_i_2715_);
v_res_2722_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__26(v_as_2713_, v_sz_boxed_2720_, v_i_boxed_2721_, v_b_2716_, v___y_2717_, v___y_2718_);
lean_dec(v___y_2718_);
lean_dec_ref(v___y_2717_);
lean_dec_ref(v_as_2713_);
return v_res_2722_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00main_spec__11(lean_object* v_t_2723_, lean_object* v_init_2724_, lean_object* v___y_2725_, lean_object* v___y_2726_){
_start:
{
lean_object* v_root_2728_; lean_object* v_tail_2729_; lean_object* v___x_2730_; 
v_root_2728_ = lean_ctor_get(v_t_2723_, 0);
v_tail_2729_ = lean_ctor_get(v_t_2723_, 1);
v___x_2730_ = l_Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25(v_init_2724_, v_root_2728_, v_init_2724_, v___y_2725_, v___y_2726_);
if (lean_obj_tag(v___x_2730_) == 0)
{
lean_object* v_a_2731_; lean_object* v___x_2733_; uint8_t v_isShared_2734_; uint8_t v_isSharedCheck_2767_; 
v_a_2731_ = lean_ctor_get(v___x_2730_, 0);
v_isSharedCheck_2767_ = !lean_is_exclusive(v___x_2730_);
if (v_isSharedCheck_2767_ == 0)
{
v___x_2733_ = v___x_2730_;
v_isShared_2734_ = v_isSharedCheck_2767_;
goto v_resetjp_2732_;
}
else
{
lean_inc(v_a_2731_);
lean_dec(v___x_2730_);
v___x_2733_ = lean_box(0);
v_isShared_2734_ = v_isSharedCheck_2767_;
goto v_resetjp_2732_;
}
v_resetjp_2732_:
{
if (lean_obj_tag(v_a_2731_) == 0)
{
lean_object* v_a_2735_; lean_object* v___x_2737_; 
v_a_2735_ = lean_ctor_get(v_a_2731_, 0);
lean_inc(v_a_2735_);
lean_dec_ref_known(v_a_2731_, 1);
if (v_isShared_2734_ == 0)
{
lean_ctor_set(v___x_2733_, 0, v_a_2735_);
v___x_2737_ = v___x_2733_;
goto v_reusejp_2736_;
}
else
{
lean_object* v_reuseFailAlloc_2738_; 
v_reuseFailAlloc_2738_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2738_, 0, v_a_2735_);
v___x_2737_ = v_reuseFailAlloc_2738_;
goto v_reusejp_2736_;
}
v_reusejp_2736_:
{
return v___x_2737_;
}
}
else
{
lean_object* v_a_2739_; lean_object* v___x_2740_; lean_object* v___x_2741_; size_t v_sz_2742_; size_t v___x_2743_; lean_object* v___x_2744_; 
lean_del_object(v___x_2733_);
v_a_2739_ = lean_ctor_get(v_a_2731_, 0);
lean_inc(v_a_2739_);
lean_dec_ref_known(v_a_2731_, 1);
v___x_2740_ = lean_box(0);
v___x_2741_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2741_, 0, v___x_2740_);
lean_ctor_set(v___x_2741_, 1, v_a_2739_);
v_sz_2742_ = lean_array_size(v_tail_2729_);
v___x_2743_ = ((size_t)0ULL);
v___x_2744_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__26(v_tail_2729_, v_sz_2742_, v___x_2743_, v___x_2741_, v___y_2725_, v___y_2726_);
if (lean_obj_tag(v___x_2744_) == 0)
{
lean_object* v_a_2745_; lean_object* v___x_2747_; uint8_t v_isShared_2748_; uint8_t v_isSharedCheck_2758_; 
v_a_2745_ = lean_ctor_get(v___x_2744_, 0);
v_isSharedCheck_2758_ = !lean_is_exclusive(v___x_2744_);
if (v_isSharedCheck_2758_ == 0)
{
v___x_2747_ = v___x_2744_;
v_isShared_2748_ = v_isSharedCheck_2758_;
goto v_resetjp_2746_;
}
else
{
lean_inc(v_a_2745_);
lean_dec(v___x_2744_);
v___x_2747_ = lean_box(0);
v_isShared_2748_ = v_isSharedCheck_2758_;
goto v_resetjp_2746_;
}
v_resetjp_2746_:
{
lean_object* v_fst_2749_; 
v_fst_2749_ = lean_ctor_get(v_a_2745_, 0);
if (lean_obj_tag(v_fst_2749_) == 0)
{
lean_object* v_snd_2750_; lean_object* v___x_2752_; 
v_snd_2750_ = lean_ctor_get(v_a_2745_, 1);
lean_inc(v_snd_2750_);
lean_dec(v_a_2745_);
if (v_isShared_2748_ == 0)
{
lean_ctor_set(v___x_2747_, 0, v_snd_2750_);
v___x_2752_ = v___x_2747_;
goto v_reusejp_2751_;
}
else
{
lean_object* v_reuseFailAlloc_2753_; 
v_reuseFailAlloc_2753_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2753_, 0, v_snd_2750_);
v___x_2752_ = v_reuseFailAlloc_2753_;
goto v_reusejp_2751_;
}
v_reusejp_2751_:
{
return v___x_2752_;
}
}
else
{
lean_object* v_val_2754_; lean_object* v___x_2756_; 
lean_inc_ref(v_fst_2749_);
lean_dec(v_a_2745_);
v_val_2754_ = lean_ctor_get(v_fst_2749_, 0);
lean_inc(v_val_2754_);
lean_dec_ref_known(v_fst_2749_, 1);
if (v_isShared_2748_ == 0)
{
lean_ctor_set(v___x_2747_, 0, v_val_2754_);
v___x_2756_ = v___x_2747_;
goto v_reusejp_2755_;
}
else
{
lean_object* v_reuseFailAlloc_2757_; 
v_reuseFailAlloc_2757_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2757_, 0, v_val_2754_);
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
else
{
lean_object* v_a_2759_; lean_object* v___x_2761_; uint8_t v_isShared_2762_; uint8_t v_isSharedCheck_2766_; 
v_a_2759_ = lean_ctor_get(v___x_2744_, 0);
v_isSharedCheck_2766_ = !lean_is_exclusive(v___x_2744_);
if (v_isSharedCheck_2766_ == 0)
{
v___x_2761_ = v___x_2744_;
v_isShared_2762_ = v_isSharedCheck_2766_;
goto v_resetjp_2760_;
}
else
{
lean_inc(v_a_2759_);
lean_dec(v___x_2744_);
v___x_2761_ = lean_box(0);
v_isShared_2762_ = v_isSharedCheck_2766_;
goto v_resetjp_2760_;
}
v_resetjp_2760_:
{
lean_object* v___x_2764_; 
if (v_isShared_2762_ == 0)
{
v___x_2764_ = v___x_2761_;
goto v_reusejp_2763_;
}
else
{
lean_object* v_reuseFailAlloc_2765_; 
v_reuseFailAlloc_2765_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2765_, 0, v_a_2759_);
v___x_2764_ = v_reuseFailAlloc_2765_;
goto v_reusejp_2763_;
}
v_reusejp_2763_:
{
return v___x_2764_;
}
}
}
}
}
}
else
{
lean_object* v_a_2768_; lean_object* v___x_2770_; uint8_t v_isShared_2771_; uint8_t v_isSharedCheck_2775_; 
v_a_2768_ = lean_ctor_get(v___x_2730_, 0);
v_isSharedCheck_2775_ = !lean_is_exclusive(v___x_2730_);
if (v_isSharedCheck_2775_ == 0)
{
v___x_2770_ = v___x_2730_;
v_isShared_2771_ = v_isSharedCheck_2775_;
goto v_resetjp_2769_;
}
else
{
lean_inc(v_a_2768_);
lean_dec(v___x_2730_);
v___x_2770_ = lean_box(0);
v_isShared_2771_ = v_isSharedCheck_2775_;
goto v_resetjp_2769_;
}
v_resetjp_2769_:
{
lean_object* v___x_2773_; 
if (v_isShared_2771_ == 0)
{
v___x_2773_ = v___x_2770_;
goto v_reusejp_2772_;
}
else
{
lean_object* v_reuseFailAlloc_2774_; 
v_reuseFailAlloc_2774_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2774_, 0, v_a_2768_);
v___x_2773_ = v_reuseFailAlloc_2774_;
goto v_reusejp_2772_;
}
v_reusejp_2772_:
{
return v___x_2773_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forIn___at___00main_spec__11___boxed(lean_object* v_t_2776_, lean_object* v_init_2777_, lean_object* v___y_2778_, lean_object* v___y_2779_, lean_object* v___y_2780_){
_start:
{
lean_object* v_res_2781_; 
v_res_2781_ = l_Lean_PersistentArray_forIn___at___00main_spec__11(v_t_2776_, v_init_2777_, v___y_2778_, v___y_2779_);
lean_dec(v___y_2779_);
lean_dec_ref(v___y_2778_);
lean_dec_ref(v_t_2776_);
return v_res_2781_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00main_spec__12(lean_object* v_as_2782_, size_t v_sz_2783_, size_t v_i_2784_, lean_object* v_b_2785_, lean_object* v___y_2786_, lean_object* v___y_2787_){
_start:
{
uint8_t v___x_2789_; 
v___x_2789_ = lean_usize_dec_lt(v_i_2784_, v_sz_2783_);
if (v___x_2789_ == 0)
{
lean_object* v___x_2790_; 
v___x_2790_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2790_, 0, v_b_2785_);
return v___x_2790_;
}
else
{
lean_object* v_a_2791_; lean_object* v_declNames_2792_; lean_object* v___x_2793_; size_t v_sz_2794_; size_t v___x_2795_; lean_object* v___x_2796_; 
v_a_2791_ = lean_array_uget_borrowed(v_as_2782_, v_i_2784_);
v_declNames_2792_ = lean_ctor_get(v_a_2791_, 0);
v___x_2793_ = lean_box(0);
v_sz_2794_ = lean_array_size(v_declNames_2792_);
v___x_2795_ = ((size_t)0ULL);
v___x_2796_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00main_spec__10(v_declNames_2792_, v_sz_2794_, v___x_2795_, v___x_2793_, v___y_2786_, v___y_2787_);
if (lean_obj_tag(v___x_2796_) == 0)
{
lean_object* v___x_2797_; 
lean_dec_ref_known(v___x_2796_, 1);
v___x_2797_ = l_Lean_Core_getAndEmptyMessageLog___redArg(v___y_2787_);
if (lean_obj_tag(v___x_2797_) == 0)
{
lean_object* v_a_2798_; lean_object* v_unreported_2799_; lean_object* v___x_2800_; 
v_a_2798_ = lean_ctor_get(v___x_2797_, 0);
lean_inc(v_a_2798_);
lean_dec_ref_known(v___x_2797_, 1);
v_unreported_2799_ = lean_ctor_get(v_a_2798_, 1);
lean_inc_ref(v_unreported_2799_);
lean_dec(v_a_2798_);
v___x_2800_ = l_Lean_PersistentArray_forIn___at___00main_spec__11(v_unreported_2799_, v___x_2793_, v___y_2786_, v___y_2787_);
lean_dec_ref(v_unreported_2799_);
if (lean_obj_tag(v___x_2800_) == 0)
{
size_t v___x_2801_; size_t v___x_2802_; 
lean_dec_ref_known(v___x_2800_, 1);
v___x_2801_ = ((size_t)1ULL);
v___x_2802_ = lean_usize_add(v_i_2784_, v___x_2801_);
v_i_2784_ = v___x_2802_;
v_b_2785_ = v___x_2793_;
goto _start;
}
else
{
return v___x_2800_;
}
}
else
{
lean_object* v_a_2804_; lean_object* v___x_2806_; uint8_t v_isShared_2807_; uint8_t v_isSharedCheck_2811_; 
v_a_2804_ = lean_ctor_get(v___x_2797_, 0);
v_isSharedCheck_2811_ = !lean_is_exclusive(v___x_2797_);
if (v_isSharedCheck_2811_ == 0)
{
v___x_2806_ = v___x_2797_;
v_isShared_2807_ = v_isSharedCheck_2811_;
goto v_resetjp_2805_;
}
else
{
lean_inc(v_a_2804_);
lean_dec(v___x_2797_);
v___x_2806_ = lean_box(0);
v_isShared_2807_ = v_isSharedCheck_2811_;
goto v_resetjp_2805_;
}
v_resetjp_2805_:
{
lean_object* v___x_2809_; 
if (v_isShared_2807_ == 0)
{
v___x_2809_ = v___x_2806_;
goto v_reusejp_2808_;
}
else
{
lean_object* v_reuseFailAlloc_2810_; 
v_reuseFailAlloc_2810_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2810_, 0, v_a_2804_);
v___x_2809_ = v_reuseFailAlloc_2810_;
goto v_reusejp_2808_;
}
v_reusejp_2808_:
{
return v___x_2809_;
}
}
}
}
else
{
return v___x_2796_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00main_spec__12___boxed(lean_object* v_as_2812_, lean_object* v_sz_2813_, lean_object* v_i_2814_, lean_object* v_b_2815_, lean_object* v___y_2816_, lean_object* v___y_2817_, lean_object* v___y_2818_){
_start:
{
size_t v_sz_boxed_2819_; size_t v_i_boxed_2820_; lean_object* v_res_2821_; 
v_sz_boxed_2819_ = lean_unbox_usize(v_sz_2813_);
lean_dec(v_sz_2813_);
v_i_boxed_2820_ = lean_unbox_usize(v_i_2814_);
lean_dec(v_i_2814_);
v_res_2821_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00main_spec__12(v_as_2812_, v_sz_boxed_2819_, v_i_boxed_2820_, v_b_2815_, v___y_2816_, v___y_2817_);
lean_dec(v___y_2817_);
lean_dec_ref(v___y_2816_);
lean_dec_ref(v_as_2812_);
return v_res_2821_;
}
}
static lean_object* _init_l_main___closed__1(void){
_start:
{
lean_object* v___x_2823_; 
v___x_2823_ = l_Lean_ScopedEnvExtension_instInhabitedStateStack_default___redArg();
return v___x_2823_;
}
}
static lean_object* _init_l_main___closed__2(void){
_start:
{
lean_object* v___x_2824_; lean_object* v___x_2825_; lean_object* v___x_2826_; 
v___x_2824_ = l_Lean_instInhabitedClassState_default;
v___x_2825_ = lean_box(0);
v___x_2826_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2826_, 0, v___x_2825_);
lean_ctor_set(v___x_2826_, 1, v___x_2824_);
return v___x_2826_;
}
}
static lean_object* _init_l_main___closed__3(void){
_start:
{
lean_object* v___x_2827_; lean_object* v___x_2828_; lean_object* v___x_2829_; 
v___x_2827_ = l_Lean_Meta_Match_Extension_instInhabitedState;
v___x_2828_ = lean_box(0);
v___x_2829_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2829_, 0, v___x_2828_);
lean_ctor_set(v___x_2829_, 1, v___x_2827_);
return v___x_2829_;
}
}
static lean_object* _init_l_main___closed__4(void){
_start:
{
lean_object* v___x_2830_; 
v___x_2830_ = l_Lean_PersistentHashMap_instInhabited___redArg();
return v___x_2830_;
}
}
static lean_object* _init_l_main___closed__5(void){
_start:
{
lean_object* v___x_2831_; lean_object* v___x_2832_; lean_object* v___x_2833_; 
v___x_2831_ = lean_obj_once(&l_main___closed__4, &l_main___closed__4_once, _init_l_main___closed__4);
v___x_2832_ = lean_box(0);
v___x_2833_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2833_, 0, v___x_2832_);
lean_ctor_set(v___x_2833_, 1, v___x_2831_);
return v___x_2833_;
}
}
static lean_object* _init_l_main___closed__6(void){
_start:
{
lean_object* v___x_2834_; lean_object* v___x_2835_; 
v___x_2834_ = lean_obj_once(&l_main___closed__5, &l_main___closed__5_once, _init_l_main___closed__5);
v___x_2835_ = l_Lean_instInhabitedPersistentEnvExtensionState___redArg(v___x_2834_);
return v___x_2835_;
}
}
static lean_object* _init_l_main___closed__7(void){
_start:
{
lean_object* v___x_2836_; 
v___x_2836_ = l_Array_instInhabited___redArg();
return v___x_2836_;
}
}
static lean_object* _init_l_main___closed__17(void){
_start:
{
lean_object* v___x_2849_; lean_object* v___x_2850_; lean_object* v___x_2851_; lean_object* v___x_2852_; lean_object* v___x_2853_; lean_object* v___x_2854_; 
v___x_2849_ = ((lean_object*)(l_main___closed__16));
v___x_2850_ = lean_unsigned_to_nat(27u);
v___x_2851_ = lean_unsigned_to_nat(160u);
v___x_2852_ = ((lean_object*)(l_main___closed__15));
v___x_2853_ = ((lean_object*)(l_main___closed__14));
v___x_2854_ = l_mkPanicMessageWithDecl(v___x_2853_, v___x_2852_, v___x_2851_, v___x_2850_, v___x_2849_);
return v___x_2854_;
}
}
static lean_object* _init_l_main___closed__19(void){
_start:
{
lean_object* v___x_2856_; lean_object* v___x_2857_; lean_object* v___x_2858_; lean_object* v___x_2859_; lean_object* v___x_2860_; lean_object* v___x_2861_; 
v___x_2856_ = ((lean_object*)(l_main___closed__16));
v___x_2857_ = lean_unsigned_to_nat(51u);
v___x_2858_ = lean_unsigned_to_nat(133u);
v___x_2859_ = ((lean_object*)(l_main___closed__15));
v___x_2860_ = ((lean_object*)(l_main___closed__14));
v___x_2861_ = l_mkPanicMessageWithDecl(v___x_2860_, v___x_2859_, v___x_2858_, v___x_2857_, v___x_2856_);
return v___x_2861_;
}
}
static lean_object* _init_l_main___closed__20(void){
_start:
{
lean_object* v___x_2862_; lean_object* v___x_2863_; lean_object* v___x_2864_; 
v___x_2862_ = lean_unsigned_to_nat(1u);
v___x_2863_ = l_Lean_firstFrontendMacroScope;
v___x_2864_ = lean_nat_add(v___x_2863_, v___x_2862_);
return v___x_2864_;
}
}
static lean_object* _init_l_main___closed__24(void){
_start:
{
lean_object* v___x_2871_; uint64_t v___x_2872_; lean_object* v___x_2873_; 
v___x_2871_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg___closed__1, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg___closed__1_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg___closed__1);
v___x_2872_ = 0ULL;
v___x_2873_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_2873_, 0, v___x_2871_);
lean_ctor_set_uint64(v___x_2873_, sizeof(void*)*1, v___x_2872_);
return v___x_2873_;
}
}
static lean_object* _init_l_main___closed__25(void){
_start:
{
lean_object* v___x_2874_; 
v___x_2874_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_2874_;
}
}
static lean_object* _init_l_main___closed__26(void){
_start:
{
lean_object* v___x_2875_; lean_object* v___x_2876_; 
v___x_2875_ = lean_obj_once(&l_main___closed__25, &l_main___closed__25_once, _init_l_main___closed__25);
v___x_2876_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2876_, 0, v___x_2875_);
return v___x_2876_;
}
}
static lean_object* _init_l_main___closed__27(void){
_start:
{
lean_object* v___x_2877_; lean_object* v___x_2878_; 
v___x_2877_ = lean_obj_once(&l_main___closed__26, &l_main___closed__26_once, _init_l_main___closed__26);
v___x_2878_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2878_, 0, v___x_2877_);
lean_ctor_set(v___x_2878_, 1, v___x_2877_);
return v___x_2878_;
}
}
static lean_object* _init_l_main___closed__29(void){
_start:
{
lean_object* v___x_2881_; lean_object* v___x_2882_; lean_object* v___x_2883_; lean_object* v___x_2884_; 
v___x_2881_ = lean_unsigned_to_nat(0u);
v___x_2882_ = l_Lean_Options_empty;
v___x_2883_ = ((lean_object*)(l_main___closed__28));
v___x_2884_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_2884_, 0, v___x_2883_);
lean_ctor_set(v___x_2884_, 1, v___x_2882_);
lean_ctor_set(v___x_2884_, 2, v___x_2883_);
lean_ctor_set(v___x_2884_, 3, v___x_2881_);
lean_ctor_set(v___x_2884_, 4, v___x_2881_);
lean_ctor_set(v___x_2884_, 5, v___x_2881_);
lean_ctor_set(v___x_2884_, 6, v___x_2883_);
lean_ctor_set(v___x_2884_, 7, v___x_2883_);
return v___x_2884_;
}
}
static lean_object* _init_l_main___closed__30(void){
_start:
{
lean_object* v___x_2885_; lean_object* v___x_2886_; lean_object* v___x_2887_; 
v___x_2885_ = l_Lean_NameSet_empty;
v___x_2886_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg___closed__1, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg___closed__1_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg___closed__1);
v___x_2887_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2887_, 0, v___x_2886_);
lean_ctor_set(v___x_2887_, 1, v___x_2886_);
lean_ctor_set(v___x_2887_, 2, v___x_2885_);
return v___x_2887_;
}
}
static lean_object* _init_l_main___closed__31(void){
_start:
{
lean_object* v___x_2888_; lean_object* v___x_2889_; uint8_t v___x_2890_; lean_object* v___x_2891_; 
v___x_2888_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg___closed__1, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg___closed__1_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg___closed__1);
v___x_2889_ = lean_obj_once(&l_main___closed__26, &l_main___closed__26_once, _init_l_main___closed__26);
v___x_2890_ = 1;
v___x_2891_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_2891_, 0, v___x_2889_);
lean_ctor_set(v___x_2891_, 1, v___x_2889_);
lean_ctor_set(v___x_2891_, 2, v___x_2888_);
lean_ctor_set_uint8(v___x_2891_, sizeof(void*)*3, v___x_2890_);
return v___x_2891_;
}
}
static uint8_t _init_l_main___closed__35(void){
_start:
{
uint8_t v___x_2896_; uint8_t v___x_2897_; uint8_t v___x_2898_; 
v___x_2896_ = 2;
v___x_2897_ = 0;
v___x_2898_ = l_Lean_instOrdOLeanLevel_ord(v___x_2897_, v___x_2896_);
return v___x_2898_;
}
}
static lean_object* _init_l_main___boxed__const__1(void){
_start:
{
uint32_t v___x_2899_; lean_object* v___x_2900_; 
v___x_2899_ = 1;
v___x_2900_ = lean_box_uint32(v___x_2899_);
return v___x_2900_;
}
}
static lean_object* _init_l_main___boxed__const__2(void){
_start:
{
uint32_t v___x_2901_; lean_object* v___x_2902_; 
v___x_2901_ = 0;
v___x_2902_ = lean_box_uint32(v___x_2901_);
return v___x_2902_;
}
}
LEAN_EXPORT lean_object* _lean_main(lean_object* v_args_2903_){
_start:
{
if (lean_obj_tag(v_args_2903_) == 1)
{
lean_object* v_tail_2925_; 
v_tail_2925_ = lean_ctor_get(v_args_2903_, 1);
lean_inc(v_tail_2925_);
if (lean_obj_tag(v_tail_2925_) == 1)
{
lean_object* v_tail_2926_; 
v_tail_2926_ = lean_ctor_get(v_tail_2925_, 1);
lean_inc(v_tail_2926_);
if (lean_obj_tag(v_tail_2926_) == 1)
{
lean_object* v_head_2927_; lean_object* v___x_2929_; uint8_t v_isShared_2930_; uint8_t v_isSharedCheck_3618_; 
v_head_2927_ = lean_ctor_get(v_args_2903_, 0);
v_isSharedCheck_3618_ = !lean_is_exclusive(v_args_2903_);
if (v_isSharedCheck_3618_ == 0)
{
lean_object* v_unused_3619_; 
v_unused_3619_ = lean_ctor_get(v_args_2903_, 1);
lean_dec(v_unused_3619_);
v___x_2929_ = v_args_2903_;
v_isShared_2930_ = v_isSharedCheck_3618_;
goto v_resetjp_2928_;
}
else
{
lean_inc(v_head_2927_);
lean_dec(v_args_2903_);
v___x_2929_ = lean_box(0);
v_isShared_2930_ = v_isSharedCheck_3618_;
goto v_resetjp_2928_;
}
v_resetjp_2928_:
{
lean_object* v_head_2931_; lean_object* v___x_2933_; uint8_t v_isShared_2934_; uint8_t v_isSharedCheck_3616_; 
v_head_2931_ = lean_ctor_get(v_tail_2925_, 0);
v_isSharedCheck_3616_ = !lean_is_exclusive(v_tail_2925_);
if (v_isSharedCheck_3616_ == 0)
{
lean_object* v_unused_3617_; 
v_unused_3617_ = lean_ctor_get(v_tail_2925_, 1);
lean_dec(v_unused_3617_);
v___x_2933_ = v_tail_2925_;
v_isShared_2934_ = v_isSharedCheck_3616_;
goto v_resetjp_2932_;
}
else
{
lean_inc(v_head_2931_);
lean_dec(v_tail_2925_);
v___x_2933_ = lean_box(0);
v_isShared_2934_ = v_isSharedCheck_3616_;
goto v_resetjp_2932_;
}
v_resetjp_2932_:
{
lean_object* v_head_2935_; lean_object* v_tail_2936_; lean_object* v___x_2938_; uint8_t v_isShared_2939_; uint8_t v_isSharedCheck_3615_; 
v_head_2935_ = lean_ctor_get(v_tail_2926_, 0);
v_tail_2936_ = lean_ctor_get(v_tail_2926_, 1);
v_isSharedCheck_3615_ = !lean_is_exclusive(v_tail_2926_);
if (v_isSharedCheck_3615_ == 0)
{
v___x_2938_ = v_tail_2926_;
v_isShared_2939_ = v_isSharedCheck_3615_;
goto v_resetjp_2937_;
}
else
{
lean_inc(v_tail_2936_);
lean_inc(v_head_2935_);
lean_dec(v_tail_2926_);
v___x_2938_ = lean_box(0);
v_isShared_2939_ = v_isSharedCheck_3615_;
goto v_resetjp_2937_;
}
v_resetjp_2937_:
{
lean_object* v___x_2943_; lean_object* v___x_2944_; lean_object* v___x_2945_; lean_object* v___x_2946_; lean_object* v___x_2947_; lean_object* v___x_2948_; lean_object* v___x_2949_; lean_object* v___x_2950_; lean_object* v___x_2951_; lean_object* v___x_2952_; 
v___x_2943_ = lean_obj_once(&l_main___closed__1, &l_main___closed__1_once, _init_l_main___closed__1);
v___x_2944_ = lean_box(0);
v___x_2945_ = lean_obj_once(&l_main___closed__2, &l_main___closed__2_once, _init_l_main___closed__2);
v___x_2946_ = lean_obj_once(&l_main___closed__3, &l_main___closed__3_once, _init_l_main___closed__3);
v___x_2947_ = lean_obj_once(&l_main___closed__4, &l_main___closed__4_once, _init_l_main___closed__4);
v___x_2948_ = lean_obj_once(&l_main___closed__6, &l_main___closed__6_once, _init_l_main___closed__6);
v___x_2949_ = lean_obj_once(&l_main___closed__7, &l_main___closed__7_once, _init_l_main___closed__7);
v___x_2950_ = lean_box(1);
v___x_2951_ = ((lean_object*)(l_main___closed__8));
v___x_2952_ = l_Lean_ModuleSetup_load(v_head_2927_);
lean_dec(v_head_2927_);
if (lean_obj_tag(v___x_2952_) == 0)
{
lean_object* v_a_2953_; lean_object* v_name_2954_; lean_object* v_package_x3f_2955_; lean_object* v_importArts_2956_; lean_object* v_options_2957_; lean_object* v___f_2958_; uint8_t v___x_2959_; lean_object* v___x_2960_; lean_object* v___x_2961_; lean_object* v___x_2963_; 
v_a_2953_ = lean_ctor_get(v___x_2952_, 0);
lean_inc(v_a_2953_);
lean_dec_ref_known(v___x_2952_, 1);
v_name_2954_ = lean_ctor_get(v_a_2953_, 0);
lean_inc(v_name_2954_);
v_package_x3f_2955_ = lean_ctor_get(v_a_2953_, 1);
lean_inc(v_package_x3f_2955_);
v_importArts_2956_ = lean_ctor_get(v_a_2953_, 3);
lean_inc(v_importArts_2956_);
v_options_2957_ = lean_ctor_get(v_a_2953_, 6);
lean_inc(v_options_2957_);
lean_dec(v_a_2953_);
v___f_2958_ = lean_alloc_closure((void*)(l_main___lam__0), 2, 1);
lean_closure_set(v___f_2958_, 0, v_package_x3f_2955_);
v___x_2959_ = 0;
v___x_2960_ = l_Lean_LeanOptions_toOptions(v_options_2957_);
v___x_2961_ = lean_box(v___x_2959_);
if (v_isShared_2939_ == 0)
{
lean_ctor_set_tag(v___x_2938_, 0);
lean_ctor_set(v___x_2938_, 1, v___x_2960_);
lean_ctor_set(v___x_2938_, 0, v___x_2961_);
v___x_2963_ = v___x_2938_;
goto v_reusejp_2962_;
}
else
{
lean_object* v_reuseFailAlloc_3606_; 
v_reuseFailAlloc_3606_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3606_, 0, v___x_2961_);
lean_ctor_set(v_reuseFailAlloc_3606_, 1, v___x_2960_);
v___x_2963_ = v_reuseFailAlloc_3606_;
goto v_reusejp_2962_;
}
v_reusejp_2962_:
{
lean_object* v___x_2964_; 
v___x_2964_ = l_List_forIn_x27_loop___at___00main_spec__1___redArg(v_tail_2936_, v___x_2963_);
lean_dec(v_tail_2936_);
if (lean_obj_tag(v___x_2964_) == 0)
{
lean_object* v_a_2965_; lean_object* v_fst_2966_; lean_object* v_snd_2967_; lean_object* v___x_2969_; uint8_t v_isShared_2970_; uint8_t v_isSharedCheck_3597_; 
v_a_2965_ = lean_ctor_get(v___x_2964_, 0);
lean_inc(v_a_2965_);
lean_dec_ref_known(v___x_2964_, 1);
v_fst_2966_ = lean_ctor_get(v_a_2965_, 0);
v_snd_2967_ = lean_ctor_get(v_a_2965_, 1);
v_isSharedCheck_3597_ = !lean_is_exclusive(v_a_2965_);
if (v_isSharedCheck_3597_ == 0)
{
v___x_2969_ = v_a_2965_;
v_isShared_2970_ = v_isSharedCheck_3597_;
goto v_resetjp_2968_;
}
else
{
lean_inc(v_snd_2967_);
lean_inc(v_fst_2966_);
lean_dec(v_a_2965_);
v___x_2969_ = lean_box(0);
v_isShared_2970_ = v_isSharedCheck_3597_;
goto v_resetjp_2968_;
}
v_resetjp_2968_:
{
lean_object* v___x_2971_; uint8_t v___x_2972_; lean_object* v___x_2973_; lean_object* v___x_2974_; lean_object* v___x_2975_; lean_object* v___x_2976_; lean_object* v___y_2978_; lean_object* v___y_2979_; lean_object* v___y_2980_; lean_object* v___y_2981_; lean_object* v___y_2982_; lean_object* v___y_2983_; uint8_t v___y_2984_; lean_object* v___y_2985_; lean_object* v___y_2986_; uint8_t v___y_2987_; lean_object* v___y_2988_; lean_object* v___y_2989_; lean_object* v___y_2990_; lean_object* v___y_2991_; lean_object* v___y_2992_; lean_object* v___y_2993_; lean_object* v___y_2994_; lean_object* v___y_2995_; lean_object* v___y_2996_; lean_object* v___y_2997_; lean_object* v___y_2998_; lean_object* v___y_2999_; lean_object* v___y_3138_; lean_object* v___y_3139_; lean_object* v___y_3140_; lean_object* v___y_3141_; lean_object* v___y_3142_; lean_object* v___y_3143_; uint8_t v___y_3144_; lean_object* v___y_3145_; lean_object* v___y_3146_; uint8_t v___y_3147_; lean_object* v___y_3148_; lean_object* v_nextMacroScope_3149_; lean_object* v_ngen_3150_; lean_object* v_auxDeclNGen_3151_; lean_object* v_traceState_3152_; lean_object* v_recordedDeps_3153_; lean_object* v_messages_3154_; lean_object* v_infoState_3155_; lean_object* v_snapshotTasks_3156_; lean_object* v___y_3157_; lean_object* v___y_3158_; lean_object* v___y_3159_; lean_object* v___y_3160_; lean_object* v___y_3161_; lean_object* v___y_3162_; lean_object* v___y_3163_; lean_object* v___y_3164_; lean_object* v___y_3165_; lean_object* v___y_3166_; lean_object* v___y_3167_; lean_object* v___y_3168_; lean_object* v___y_3169_; lean_object* v___y_3170_; lean_object* v___y_3171_; lean_object* v___y_3185_; lean_object* v___y_3186_; lean_object* v___y_3187_; lean_object* v___y_3188_; lean_object* v___y_3189_; lean_object* v___y_3190_; uint8_t v___y_3191_; lean_object* v___y_3192_; lean_object* v___y_3193_; uint8_t v___y_3194_; lean_object* v___y_3195_; lean_object* v___y_3196_; lean_object* v___y_3197_; lean_object* v___y_3198_; lean_object* v___y_3199_; lean_object* v___y_3200_; uint16_t v___y_3201_; lean_object* v___y_3202_; lean_object* v___y_3203_; lean_object* v___y_3204_; lean_object* v___y_3205_; lean_object* v___y_3206_; lean_object* v___y_3207_; lean_object* v___y_3208_; lean_object* v___y_3209_; lean_object* v_fileName_3210_; lean_object* v_fileMap_3211_; lean_object* v_currNamespace_3212_; lean_object* v_openDecls_3213_; lean_object* v_initHeartbeats_3214_; lean_object* v_maxHeartbeats_3215_; lean_object* v_quotContext_3216_; lean_object* v_currMacroScope_3217_; lean_object* v_cancelTk_x3f_3218_; lean_object* v_inheritedTraceOptions_3219_; lean_object* v_currRecDepth_3220_; lean_object* v_ref_3221_; uint8_t v_suppressElabErrors_3222_; uint8_t v_checkDeprecated_3223_; uint8_t v_isRecordingDeps_3224_; lean_object* v___y_3225_; lean_object* v___y_3248_; lean_object* v___y_3249_; lean_object* v___y_3250_; lean_object* v___y_3251_; lean_object* v___y_3252_; lean_object* v___y_3253_; uint8_t v___y_3254_; lean_object* v___y_3255_; lean_object* v___y_3256_; uint8_t v___y_3257_; lean_object* v___y_3258_; lean_object* v___y_3259_; lean_object* v___y_3260_; lean_object* v___y_3261_; lean_object* v___y_3262_; lean_object* v___y_3263_; uint16_t v___y_3264_; lean_object* v___y_3265_; lean_object* v___y_3266_; lean_object* v___y_3267_; lean_object* v___y_3268_; lean_object* v___y_3269_; lean_object* v___y_3270_; lean_object* v___y_3271_; lean_object* v___y_3272_; lean_object* v___y_3273_; uint8_t v___y_3274_; lean_object* v___x_3311_; 
v___x_2971_ = l_Lean_Compiler_compiler_inLeanIR;
v___x_2972_ = 1;
v___x_2973_ = l_Lean_Option_set___at___00Lean_Environment_realizeConst_spec__0(v_snd_2967_, v___x_2971_, v___x_2972_);
v___x_2974_ = l_Lean_maxHeartbeats;
v___x_2975_ = lean_unsigned_to_nat(0u);
v___x_2976_ = l_Lean_Option_set___at___00main_spec__3(v___x_2973_, v___x_2974_, v___x_2975_);
v___x_3311_ = lean_init_search_path();
if (lean_obj_tag(v___x_3311_) == 0)
{
lean_object* v___x_3312_; lean_object* v___x_3313_; lean_object* v___x_3314_; lean_object* v___x_3315_; lean_object* v___x_3316_; uint8_t v___x_3317_; lean_object* v___y_3319_; lean_object* v___y_3320_; lean_object* v___y_3321_; lean_object* v___y_3322_; lean_object* v___y_3432_; lean_object* v___y_3433_; lean_object* v___y_3434_; lean_object* v___y_3435_; uint8_t v___y_3436_; lean_object* v___y_3437_; lean_object* v___y_3438_; lean_object* v___y_3439_; lean_object* v___y_3449_; lean_object* v___y_3450_; lean_object* v___y_3451_; lean_object* v___y_3452_; lean_object* v___y_3467_; lean_object* v___y_3468_; lean_object* v___y_3469_; lean_object* v___y_3470_; lean_object* v___y_3471_; lean_object* v___y_3472_; lean_object* v___y_3478_; lean_object* v___y_3479_; lean_object* v___y_3480_; lean_object* v___y_3481_; lean_object* v___y_3482_; lean_object* v___y_3489_; lean_object* v___y_3490_; uint8_t v___y_3561_; uint8_t v___x_3588_; 
lean_dec_ref_known(v___x_3311_, 1);
v___x_3312_ = ((lean_object*)(l_main___closed__18));
lean_inc(v_name_2954_);
v___x_3313_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_3313_, 0, v_name_2954_);
lean_ctor_set_uint8(v___x_3313_, sizeof(void*)*1, v___x_2972_);
lean_ctor_set_uint8(v___x_3313_, sizeof(void*)*1 + 1, v___x_2972_);
lean_ctor_set_uint8(v___x_3313_, sizeof(void*)*1 + 2, v___x_2959_);
v___x_3314_ = lean_unsigned_to_nat(1u);
v___x_3315_ = lean_mk_empty_array_with_capacity(v___x_3314_);
v___x_3316_ = lean_array_push(v___x_3315_, v___x_3313_);
v___x_3317_ = 0;
v___x_3588_ = lean_uint8_once(&l_main___closed__35, &l_main___closed__35_once, _init_l_main___closed__35);
if (v___x_3588_ == 0)
{
v___y_3561_ = v___x_2972_;
goto v___jp_3560_;
}
else
{
v___y_3561_ = v___x_2959_;
goto v___jp_3560_;
}
v___jp_3318_:
{
lean_object* v___x_3323_; lean_object* v_moduleData_3324_; lean_object* v___x_3325_; uint8_t v___x_3326_; 
v___x_3323_ = l_Lean_Environment_header(v___y_3322_);
v_moduleData_3324_ = lean_ctor_get(v___x_3323_, 7);
lean_inc_ref(v_moduleData_3324_);
lean_dec_ref(v___x_3323_);
v___x_3325_ = lean_array_get_size(v_moduleData_3324_);
v___x_3326_ = lean_nat_dec_lt(v___y_3321_, v___x_3325_);
if (v___x_3326_ == 0)
{
lean_object* v___x_3327_; lean_object* v___x_3328_; 
lean_dec_ref(v_moduleData_3324_);
lean_dec_ref(v___y_3322_);
lean_dec(v___y_3321_);
lean_dec(v___y_3320_);
lean_dec(v___y_3319_);
lean_dec_ref(v___x_2976_);
lean_del_object(v___x_2969_);
lean_dec(v_fst_2966_);
lean_dec(v_name_2954_);
lean_dec(v_head_2935_);
lean_del_object(v___x_2933_);
lean_dec(v_head_2931_);
v___x_3327_ = lean_obj_once(&l_main___closed__19, &l_main___closed__19_once, _init_l_main___closed__19);
v___x_3328_ = l_panic___at___00main_spec__5(v___x_3327_);
return v___x_3328_;
}
else
{
lean_object* v_base_3329_; lean_object* v_private_3330_; lean_object* v_header_3331_; lean_object* v_serverBaseExts_3332_; lean_object* v_checked_3333_; lean_object* v_asyncConstsMap_3334_; lean_object* v_asyncCtx_x3f_3335_; lean_object* v_importRealizationCtx_x3f_3336_; lean_object* v_localRealizationCtxMap_3337_; lean_object* v_allRealizations_3338_; uint8_t v_isExporting_3339_; uint8_t v_isRecordingDeps_3340_; lean_object* v_synthCacheRaw_x3f_3341_; lean_object* v_declChangeLog_3342_; lean_object* v_recordingConstGen_3343_; lean_object* v_constAddedGens_3344_; lean_object* v_constGen_3345_; lean_object* v___x_3347_; uint8_t v_isShared_3348_; uint8_t v_isSharedCheck_3429_; 
v_base_3329_ = lean_ctor_get(v___y_3322_, 0);
lean_inc_ref(v_base_3329_);
v_private_3330_ = lean_ctor_get(v_base_3329_, 0);
lean_inc(v_private_3330_);
v_header_3331_ = lean_ctor_get(v_private_3330_, 7);
lean_inc_ref(v_header_3331_);
v_serverBaseExts_3332_ = lean_ctor_get(v___y_3322_, 1);
v_checked_3333_ = lean_ctor_get(v___y_3322_, 2);
v_asyncConstsMap_3334_ = lean_ctor_get(v___y_3322_, 3);
v_asyncCtx_x3f_3335_ = lean_ctor_get(v___y_3322_, 4);
v_importRealizationCtx_x3f_3336_ = lean_ctor_get(v___y_3322_, 5);
v_localRealizationCtxMap_3337_ = lean_ctor_get(v___y_3322_, 6);
v_allRealizations_3338_ = lean_ctor_get(v___y_3322_, 7);
v_isExporting_3339_ = lean_ctor_get_uint8(v___y_3322_, sizeof(void*)*13);
v_isRecordingDeps_3340_ = lean_ctor_get_uint8(v___y_3322_, sizeof(void*)*13 + 1);
v_synthCacheRaw_x3f_3341_ = lean_ctor_get(v___y_3322_, 8);
v_declChangeLog_3342_ = lean_ctor_get(v___y_3322_, 9);
v_recordingConstGen_3343_ = lean_ctor_get(v___y_3322_, 10);
v_constAddedGens_3344_ = lean_ctor_get(v___y_3322_, 11);
v_constGen_3345_ = lean_ctor_get(v___y_3322_, 12);
v_isSharedCheck_3429_ = !lean_is_exclusive(v___y_3322_);
if (v_isSharedCheck_3429_ == 0)
{
lean_object* v_unused_3430_; 
v_unused_3430_ = lean_ctor_get(v___y_3322_, 0);
lean_dec(v_unused_3430_);
v___x_3347_ = v___y_3322_;
v_isShared_3348_ = v_isSharedCheck_3429_;
goto v_resetjp_3346_;
}
else
{
lean_inc(v_constGen_3345_);
lean_inc(v_constAddedGens_3344_);
lean_inc(v_recordingConstGen_3343_);
lean_inc(v_declChangeLog_3342_);
lean_inc(v_synthCacheRaw_x3f_3341_);
lean_inc(v_allRealizations_3338_);
lean_inc(v_localRealizationCtxMap_3337_);
lean_inc(v_importRealizationCtx_x3f_3336_);
lean_inc(v_asyncCtx_x3f_3335_);
lean_inc(v_asyncConstsMap_3334_);
lean_inc(v_checked_3333_);
lean_inc(v_serverBaseExts_3332_);
lean_dec(v___y_3322_);
v___x_3347_ = lean_box(0);
v_isShared_3348_ = v_isSharedCheck_3429_;
goto v_resetjp_3346_;
}
v_resetjp_3346_:
{
lean_object* v_public_3349_; lean_object* v___x_3351_; uint8_t v_isShared_3352_; uint8_t v_isSharedCheck_3427_; 
v_public_3349_ = lean_ctor_get(v_base_3329_, 1);
v_isSharedCheck_3427_ = !lean_is_exclusive(v_base_3329_);
if (v_isSharedCheck_3427_ == 0)
{
lean_object* v_unused_3428_; 
v_unused_3428_ = lean_ctor_get(v_base_3329_, 0);
lean_dec(v_unused_3428_);
v___x_3351_ = v_base_3329_;
v_isShared_3352_ = v_isSharedCheck_3427_;
goto v_resetjp_3350_;
}
else
{
lean_inc(v_public_3349_);
lean_dec(v_base_3329_);
v___x_3351_ = lean_box(0);
v_isShared_3352_ = v_isSharedCheck_3427_;
goto v_resetjp_3350_;
}
v_resetjp_3350_:
{
lean_object* v_constants_3353_; uint8_t v_quotInit_3354_; lean_object* v_diagnostics_3355_; lean_object* v_importedExtraConsts_3356_; lean_object* v_extensions_3357_; lean_object* v_irBaseExts_3358_; lean_object* v_extGens_3359_; lean_object* v_trackedGen_3360_; lean_object* v___x_3362_; uint8_t v_isShared_3363_; uint8_t v_isSharedCheck_3425_; 
v_constants_3353_ = lean_ctor_get(v_private_3330_, 0);
v_quotInit_3354_ = lean_ctor_get_uint8(v_private_3330_, sizeof(void*)*8);
v_diagnostics_3355_ = lean_ctor_get(v_private_3330_, 1);
v_importedExtraConsts_3356_ = lean_ctor_get(v_private_3330_, 2);
v_extensions_3357_ = lean_ctor_get(v_private_3330_, 3);
v_irBaseExts_3358_ = lean_ctor_get(v_private_3330_, 4);
v_extGens_3359_ = lean_ctor_get(v_private_3330_, 5);
v_trackedGen_3360_ = lean_ctor_get(v_private_3330_, 6);
v_isSharedCheck_3425_ = !lean_is_exclusive(v_private_3330_);
if (v_isSharedCheck_3425_ == 0)
{
lean_object* v_unused_3426_; 
v_unused_3426_ = lean_ctor_get(v_private_3330_, 7);
lean_dec(v_unused_3426_);
v___x_3362_ = v_private_3330_;
v_isShared_3363_ = v_isSharedCheck_3425_;
goto v_resetjp_3361_;
}
else
{
lean_inc(v_trackedGen_3360_);
lean_inc(v_extGens_3359_);
lean_inc(v_irBaseExts_3358_);
lean_inc(v_extensions_3357_);
lean_inc(v_importedExtraConsts_3356_);
lean_inc(v_diagnostics_3355_);
lean_inc(v_constants_3353_);
lean_dec(v_private_3330_);
v___x_3362_ = lean_box(0);
v_isShared_3363_ = v_isSharedCheck_3425_;
goto v_resetjp_3361_;
}
v_resetjp_3361_:
{
uint32_t v_trustLevel_3364_; lean_object* v_mainModule_3365_; uint8_t v_isModule_3366_; lean_object* v_regions_3367_; lean_object* v_modules_3368_; lean_object* v_moduleNames_3369_; lean_object* v_moduleName2Idx_3370_; lean_object* v_importAllModules_3371_; lean_object* v_moduleData_3372_; lean_object* v___x_3374_; uint8_t v_isShared_3375_; uint8_t v_isSharedCheck_3423_; 
v_trustLevel_3364_ = lean_ctor_get_uint32(v_header_3331_, sizeof(void*)*8);
v_mainModule_3365_ = lean_ctor_get(v_header_3331_, 0);
v_isModule_3366_ = lean_ctor_get_uint8(v_header_3331_, sizeof(void*)*8 + 4);
v_regions_3367_ = lean_ctor_get(v_header_3331_, 2);
v_modules_3368_ = lean_ctor_get(v_header_3331_, 3);
v_moduleNames_3369_ = lean_ctor_get(v_header_3331_, 4);
v_moduleName2Idx_3370_ = lean_ctor_get(v_header_3331_, 5);
v_importAllModules_3371_ = lean_ctor_get(v_header_3331_, 6);
v_moduleData_3372_ = lean_ctor_get(v_header_3331_, 7);
v_isSharedCheck_3423_ = !lean_is_exclusive(v_header_3331_);
if (v_isSharedCheck_3423_ == 0)
{
lean_object* v_unused_3424_; 
v_unused_3424_ = lean_ctor_get(v_header_3331_, 1);
lean_dec(v_unused_3424_);
v___x_3374_ = v_header_3331_;
v_isShared_3375_ = v_isSharedCheck_3423_;
goto v_resetjp_3373_;
}
else
{
lean_inc(v_moduleData_3372_);
lean_inc(v_importAllModules_3371_);
lean_inc(v_moduleName2Idx_3370_);
lean_inc(v_moduleNames_3369_);
lean_inc(v_modules_3368_);
lean_inc(v_regions_3367_);
lean_inc(v_mainModule_3365_);
lean_dec(v_header_3331_);
v___x_3374_ = lean_box(0);
v_isShared_3375_ = v_isSharedCheck_3423_;
goto v_resetjp_3373_;
}
v_resetjp_3373_:
{
lean_object* v___x_3376_; lean_object* v_imports_3377_; lean_object* v___x_3379_; 
v___x_3376_ = lean_array_fget(v_moduleData_3324_, v___y_3321_);
lean_dec_ref(v_moduleData_3324_);
v_imports_3377_ = lean_ctor_get(v___x_3376_, 0);
lean_inc_ref(v_imports_3377_);
lean_dec(v___x_3376_);
if (v_isShared_3375_ == 0)
{
lean_ctor_set(v___x_3374_, 1, v_imports_3377_);
v___x_3379_ = v___x_3374_;
goto v_reusejp_3378_;
}
else
{
lean_object* v_reuseFailAlloc_3422_; 
v_reuseFailAlloc_3422_ = lean_alloc_ctor(0, 8, 5);
lean_ctor_set(v_reuseFailAlloc_3422_, 0, v_mainModule_3365_);
lean_ctor_set(v_reuseFailAlloc_3422_, 1, v_imports_3377_);
lean_ctor_set(v_reuseFailAlloc_3422_, 2, v_regions_3367_);
lean_ctor_set(v_reuseFailAlloc_3422_, 3, v_modules_3368_);
lean_ctor_set(v_reuseFailAlloc_3422_, 4, v_moduleNames_3369_);
lean_ctor_set(v_reuseFailAlloc_3422_, 5, v_moduleName2Idx_3370_);
lean_ctor_set(v_reuseFailAlloc_3422_, 6, v_importAllModules_3371_);
lean_ctor_set(v_reuseFailAlloc_3422_, 7, v_moduleData_3372_);
lean_ctor_set_uint32(v_reuseFailAlloc_3422_, sizeof(void*)*8, v_trustLevel_3364_);
lean_ctor_set_uint8(v_reuseFailAlloc_3422_, sizeof(void*)*8 + 4, v_isModule_3366_);
v___x_3379_ = v_reuseFailAlloc_3422_;
goto v_reusejp_3378_;
}
v_reusejp_3378_:
{
lean_object* v___x_3381_; 
if (v_isShared_3363_ == 0)
{
lean_ctor_set(v___x_3362_, 7, v___x_3379_);
v___x_3381_ = v___x_3362_;
goto v_reusejp_3380_;
}
else
{
lean_object* v_reuseFailAlloc_3421_; 
v_reuseFailAlloc_3421_ = lean_alloc_ctor(0, 8, 1);
lean_ctor_set(v_reuseFailAlloc_3421_, 0, v_constants_3353_);
lean_ctor_set(v_reuseFailAlloc_3421_, 1, v_diagnostics_3355_);
lean_ctor_set(v_reuseFailAlloc_3421_, 2, v_importedExtraConsts_3356_);
lean_ctor_set(v_reuseFailAlloc_3421_, 3, v_extensions_3357_);
lean_ctor_set(v_reuseFailAlloc_3421_, 4, v_irBaseExts_3358_);
lean_ctor_set(v_reuseFailAlloc_3421_, 5, v_extGens_3359_);
lean_ctor_set(v_reuseFailAlloc_3421_, 6, v_trackedGen_3360_);
lean_ctor_set(v_reuseFailAlloc_3421_, 7, v___x_3379_);
lean_ctor_set_uint8(v_reuseFailAlloc_3421_, sizeof(void*)*8, v_quotInit_3354_);
v___x_3381_ = v_reuseFailAlloc_3421_;
goto v_reusejp_3380_;
}
v_reusejp_3380_:
{
lean_object* v___x_3383_; 
if (v_isShared_3352_ == 0)
{
lean_ctor_set(v___x_3351_, 0, v___x_3381_);
v___x_3383_ = v___x_3351_;
goto v_reusejp_3382_;
}
else
{
lean_object* v_reuseFailAlloc_3420_; 
v_reuseFailAlloc_3420_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3420_, 0, v___x_3381_);
lean_ctor_set(v_reuseFailAlloc_3420_, 1, v_public_3349_);
v___x_3383_ = v_reuseFailAlloc_3420_;
goto v_reusejp_3382_;
}
v_reusejp_3382_:
{
lean_object* v___x_3385_; 
if (v_isShared_3348_ == 0)
{
lean_ctor_set(v___x_3347_, 0, v___x_3383_);
v___x_3385_ = v___x_3347_;
goto v_reusejp_3384_;
}
else
{
lean_object* v_reuseFailAlloc_3419_; 
v_reuseFailAlloc_3419_ = lean_alloc_ctor(0, 13, 2);
lean_ctor_set(v_reuseFailAlloc_3419_, 0, v___x_3383_);
lean_ctor_set(v_reuseFailAlloc_3419_, 1, v_serverBaseExts_3332_);
lean_ctor_set(v_reuseFailAlloc_3419_, 2, v_checked_3333_);
lean_ctor_set(v_reuseFailAlloc_3419_, 3, v_asyncConstsMap_3334_);
lean_ctor_set(v_reuseFailAlloc_3419_, 4, v_asyncCtx_x3f_3335_);
lean_ctor_set(v_reuseFailAlloc_3419_, 5, v_importRealizationCtx_x3f_3336_);
lean_ctor_set(v_reuseFailAlloc_3419_, 6, v_localRealizationCtxMap_3337_);
lean_ctor_set(v_reuseFailAlloc_3419_, 7, v_allRealizations_3338_);
lean_ctor_set(v_reuseFailAlloc_3419_, 8, v_synthCacheRaw_x3f_3341_);
lean_ctor_set(v_reuseFailAlloc_3419_, 9, v_declChangeLog_3342_);
lean_ctor_set(v_reuseFailAlloc_3419_, 10, v_recordingConstGen_3343_);
lean_ctor_set(v_reuseFailAlloc_3419_, 11, v_constAddedGens_3344_);
lean_ctor_set(v_reuseFailAlloc_3419_, 12, v_constGen_3345_);
lean_ctor_set_uint8(v_reuseFailAlloc_3419_, sizeof(void*)*13, v_isExporting_3339_);
lean_ctor_set_uint8(v_reuseFailAlloc_3419_, sizeof(void*)*13 + 1, v_isRecordingDeps_3340_);
v___x_3385_ = v_reuseFailAlloc_3419_;
goto v_reusejp_3384_;
}
v_reusejp_3384_:
{
lean_object* v___x_3386_; lean_object* v___x_3387_; lean_object* v___x_3388_; lean_object* v___x_3389_; lean_object* v___x_3390_; lean_object* v___x_3391_; lean_object* v___x_3392_; lean_object* v___x_3393_; uint16_t v___x_3394_; uint8_t v___x_3395_; lean_object* v___x_3396_; lean_object* v___x_3397_; lean_object* v___x_3398_; lean_object* v___x_3399_; lean_object* v___x_3400_; lean_object* v___x_3401_; lean_object* v___x_3402_; lean_object* v___x_3403_; lean_object* v___x_3404_; lean_object* v___x_3405_; lean_object* v___x_3406_; lean_object* v___x_3407_; lean_object* v___x_3408_; lean_object* v___x_3409_; lean_object* v___x_3410_; lean_object* v___x_3411_; lean_object* v___x_3412_; lean_object* v_env_3413_; uint8_t v___x_3414_; uint16_t v___x_3415_; uint16_t v___x_3416_; uint16_t v___x_3417_; uint8_t v___x_3418_; 
v___x_3386_ = l_Lean_Compiler_LCNF_postponedCompileDeclsExt;
v___x_3387_ = l_Lean_PersistentEnvExtension_getModuleEntries___redArg(v___x_2951_, v___x_3386_, v___x_3385_, v___y_3321_, v___x_3317_);
lean_dec(v___y_3321_);
v___x_3388_ = l_Lean_instInhabitedFileMap_default;
v___x_3389_ = lean_unsigned_to_nat(1000u);
v___x_3390_ = l_Lean_Core_getMaxHeartbeats(v___x_2976_);
v___x_3391_ = l_Lean_firstFrontendMacroScope;
v___x_3392_ = lean_box(0);
v___x_3393_ = lean_box(0);
v___x_3394_ = l_Lean_OptionFlags_ofOptions(v___x_2976_);
v___x_3395_ = 0;
v___x_3396_ = lean_obj_once(&l_main___closed__20, &l_main___closed__20_once, _init_l_main___closed__20);
v___x_3397_ = ((lean_object*)(l_main___closed__23));
lean_inc_n(v___y_3320_, 3);
v___x_3398_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3398_, 0, v___y_3320_);
lean_ctor_set(v___x_3398_, 1, v___x_3314_);
lean_ctor_set(v___x_3398_, 2, v___x_2944_);
v___x_3399_ = lean_obj_once(&l_main___closed__24, &l_main___closed__24_once, _init_l_main___closed__24);
v___x_3400_ = lean_obj_once(&l_main___closed__27, &l_main___closed__27_once, _init_l_main___closed__27);
v___x_3401_ = ((lean_object*)(l_main___closed__28));
v___x_3402_ = l_Lean_Options_empty;
v___x_3403_ = lean_obj_once(&l_main___closed__29, &l_main___closed__29_once, _init_l_main___closed__29);
v___x_3404_ = lean_obj_once(&l_main___closed__30, &l_main___closed__30_once, _init_l_main___closed__30);
v___x_3405_ = lean_obj_once(&l_main___closed__31, &l_main___closed__31_once, _init_l_main___closed__31);
lean_inc_ref(v___x_3398_);
v___x_3406_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_3406_, 0, v___x_3385_);
lean_ctor_set(v___x_3406_, 1, v___x_3396_);
lean_ctor_set(v___x_3406_, 2, v___x_3397_);
lean_ctor_set(v___x_3406_, 3, v___x_3398_);
lean_ctor_set(v___x_3406_, 4, v___x_3399_);
lean_ctor_set(v___x_3406_, 5, v___x_3400_);
lean_ctor_set(v___x_3406_, 6, v___x_3403_);
lean_ctor_set(v___x_3406_, 7, v___x_3404_);
lean_ctor_set(v___x_3406_, 8, v___x_3405_);
lean_ctor_set(v___x_3406_, 9, v___x_3401_);
v___x_3407_ = lean_st_mk_ref(v___x_3406_);
v___x_3408_ = l_Lean_inheritedTraceOptions;
v___x_3409_ = lean_st_ref_get(v___x_3408_);
lean_inc(v___x_3409_);
lean_inc(v___x_3390_);
lean_inc_ref(v___x_2976_);
lean_inc(v_head_2931_);
v___x_3410_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_3410_, 0, v_head_2931_);
lean_ctor_set(v___x_3410_, 1, v___x_3388_);
lean_ctor_set(v___x_3410_, 2, v___x_2976_);
lean_ctor_set(v___x_3410_, 3, v___x_3389_);
lean_ctor_set(v___x_3410_, 4, v___y_3320_);
lean_ctor_set(v___x_3410_, 5, v___x_2944_);
lean_ctor_set(v___x_3410_, 6, v___x_2975_);
lean_ctor_set(v___x_3410_, 7, v___x_3390_);
lean_ctor_set(v___x_3410_, 8, v___y_3320_);
lean_ctor_set(v___x_3410_, 9, v___x_3391_);
lean_ctor_set(v___x_3410_, 10, v___x_3392_);
lean_ctor_set(v___x_3410_, 11, v___x_3409_);
v___x_3411_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_3411_, 0, v___x_3410_);
lean_ctor_set(v___x_3411_, 1, v___x_2975_);
lean_ctor_set(v___x_3411_, 2, v___x_3393_);
lean_ctor_set_uint16(v___x_3411_, sizeof(void*)*3, v___x_3394_);
lean_ctor_set_uint8(v___x_3411_, sizeof(void*)*3 + 2, v___x_2959_);
lean_ctor_set_uint8(v___x_3411_, sizeof(void*)*3 + 3, v___x_3395_);
lean_ctor_set_uint8(v___x_3411_, sizeof(void*)*3 + 4, v___x_2959_);
v___x_3412_ = lean_st_ref_get(v___x_3407_);
v_env_3413_ = lean_ctor_get(v___x_3412_, 0);
lean_inc_ref(v_env_3413_);
lean_dec(v___x_3412_);
v___x_3414_ = l_Lean_Kernel_isDiagnosticsEnabled(v_env_3413_);
lean_dec_ref(v_env_3413_);
v___x_3415_ = 512;
v___x_3416_ = lean_uint16_land(v___x_3394_, v___x_3415_);
v___x_3417_ = 0;
v___x_3418_ = lean_uint16_dec_eq(v___x_3416_, v___x_3417_);
if (v___x_3418_ == 0)
{
if (v___x_3414_ == 0)
{
lean_dec(v___x_3409_);
lean_dec(v___x_3390_);
v___y_3248_ = v___x_3392_;
v___y_3249_ = v___x_3393_;
v___y_3250_ = v___x_3402_;
v___y_3251_ = v___y_3319_;
v___y_3252_ = v___x_3400_;
v___y_3253_ = v___x_3388_;
v___y_3254_ = v___x_3326_;
v___y_3255_ = v___x_3391_;
v___y_3256_ = v___x_2944_;
v___y_3257_ = v___x_3395_;
v___y_3258_ = v___x_3402_;
v___y_3259_ = v___x_3407_;
v___y_3260_ = v___x_3405_;
v___y_3261_ = v___x_3397_;
v___y_3262_ = v___x_3387_;
v___y_3263_ = v___x_3399_;
v___y_3264_ = v___x_3394_;
v___y_3265_ = v___x_3403_;
v___y_3266_ = v___x_3404_;
v___y_3267_ = v___x_3386_;
v___y_3268_ = v___x_3401_;
v___y_3269_ = v___y_3320_;
v___y_3270_ = v___x_3400_;
v___y_3271_ = v___x_3398_;
v___y_3272_ = v___x_3411_;
v___y_3273_ = v___x_3396_;
v___y_3274_ = v___x_3326_;
goto v___jp_3247_;
}
else
{
lean_dec_ref_known(v___x_3411_, 3);
lean_inc(v_head_2931_);
lean_inc_n(v___y_3320_, 2);
lean_inc(v___x_3407_);
v___y_3185_ = v___x_3393_;
v___y_3186_ = v___x_3392_;
v___y_3187_ = v___x_3402_;
v___y_3188_ = v___y_3319_;
v___y_3189_ = v___x_3400_;
v___y_3190_ = v___x_3388_;
v___y_3191_ = v___x_3326_;
v___y_3192_ = v___x_3391_;
v___y_3193_ = v___x_2944_;
v___y_3194_ = v___x_3395_;
v___y_3195_ = v___x_3402_;
v___y_3196_ = v___x_3405_;
v___y_3197_ = v___x_3407_;
v___y_3198_ = v___x_3397_;
v___y_3199_ = v___x_3387_;
v___y_3200_ = v___x_3399_;
v___y_3201_ = v___x_3394_;
v___y_3202_ = v___x_3403_;
v___y_3203_ = v___x_3404_;
v___y_3204_ = v___x_3386_;
v___y_3205_ = v___y_3320_;
v___y_3206_ = v___x_3401_;
v___y_3207_ = v___x_3400_;
v___y_3208_ = v___x_3398_;
v___y_3209_ = v___x_3396_;
v_fileName_3210_ = v_head_2931_;
v_fileMap_3211_ = v___x_3388_;
v_currNamespace_3212_ = v___y_3320_;
v_openDecls_3213_ = v___x_2944_;
v_initHeartbeats_3214_ = v___x_2975_;
v_maxHeartbeats_3215_ = v___x_3390_;
v_quotContext_3216_ = v___y_3320_;
v_currMacroScope_3217_ = v___x_3391_;
v_cancelTk_x3f_3218_ = v___x_3392_;
v_inheritedTraceOptions_3219_ = v___x_3409_;
v_currRecDepth_3220_ = v___x_2975_;
v_ref_3221_ = v___x_3393_;
v_suppressElabErrors_3222_ = v___x_2959_;
v_checkDeprecated_3223_ = v___x_3395_;
v_isRecordingDeps_3224_ = v___x_2959_;
v___y_3225_ = v___x_3407_;
goto v___jp_3184_;
}
}
else
{
if (v___x_3414_ == 0)
{
lean_dec_ref_known(v___x_3411_, 3);
lean_inc(v_head_2931_);
lean_inc_n(v___y_3320_, 2);
lean_inc(v___x_3407_);
v___y_3185_ = v___x_3393_;
v___y_3186_ = v___x_3392_;
v___y_3187_ = v___x_3402_;
v___y_3188_ = v___y_3319_;
v___y_3189_ = v___x_3400_;
v___y_3190_ = v___x_3388_;
v___y_3191_ = v___x_3326_;
v___y_3192_ = v___x_3391_;
v___y_3193_ = v___x_2944_;
v___y_3194_ = v___x_3395_;
v___y_3195_ = v___x_3402_;
v___y_3196_ = v___x_3405_;
v___y_3197_ = v___x_3407_;
v___y_3198_ = v___x_3397_;
v___y_3199_ = v___x_3387_;
v___y_3200_ = v___x_3399_;
v___y_3201_ = v___x_3394_;
v___y_3202_ = v___x_3403_;
v___y_3203_ = v___x_3404_;
v___y_3204_ = v___x_3386_;
v___y_3205_ = v___y_3320_;
v___y_3206_ = v___x_3401_;
v___y_3207_ = v___x_3400_;
v___y_3208_ = v___x_3398_;
v___y_3209_ = v___x_3396_;
v_fileName_3210_ = v_head_2931_;
v_fileMap_3211_ = v___x_3388_;
v_currNamespace_3212_ = v___y_3320_;
v_openDecls_3213_ = v___x_2944_;
v_initHeartbeats_3214_ = v___x_2975_;
v_maxHeartbeats_3215_ = v___x_3390_;
v_quotContext_3216_ = v___y_3320_;
v_currMacroScope_3217_ = v___x_3391_;
v_cancelTk_x3f_3218_ = v___x_3392_;
v_inheritedTraceOptions_3219_ = v___x_3409_;
v_currRecDepth_3220_ = v___x_2975_;
v_ref_3221_ = v___x_3393_;
v_suppressElabErrors_3222_ = v___x_2959_;
v_checkDeprecated_3223_ = v___x_3395_;
v_isRecordingDeps_3224_ = v___x_2959_;
v___y_3225_ = v___x_3407_;
goto v___jp_3184_;
}
else
{
lean_dec(v___x_3409_);
lean_dec(v___x_3390_);
v___y_3248_ = v___x_3392_;
v___y_3249_ = v___x_3393_;
v___y_3250_ = v___x_3402_;
v___y_3251_ = v___y_3319_;
v___y_3252_ = v___x_3400_;
v___y_3253_ = v___x_3388_;
v___y_3254_ = v___x_3326_;
v___y_3255_ = v___x_3391_;
v___y_3256_ = v___x_2944_;
v___y_3257_ = v___x_3395_;
v___y_3258_ = v___x_3402_;
v___y_3259_ = v___x_3407_;
v___y_3260_ = v___x_3405_;
v___y_3261_ = v___x_3397_;
v___y_3262_ = v___x_3387_;
v___y_3263_ = v___x_3399_;
v___y_3264_ = v___x_3394_;
v___y_3265_ = v___x_3403_;
v___y_3266_ = v___x_3404_;
v___y_3267_ = v___x_3386_;
v___y_3268_ = v___x_3401_;
v___y_3269_ = v___y_3320_;
v___y_3270_ = v___x_3400_;
v___y_3271_ = v___x_3398_;
v___y_3272_ = v___x_3411_;
v___y_3273_ = v___x_3396_;
v___y_3274_ = v___x_2959_;
goto v___jp_3247_;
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
}
v___jp_3431_:
{
lean_object* v___x_3441_; 
if (v_isShared_2930_ == 0)
{
lean_ctor_set_tag(v___x_2929_, 0);
lean_ctor_set(v___x_2929_, 1, v___y_3439_);
lean_ctor_set(v___x_2929_, 0, v___y_3438_);
v___x_3441_ = v___x_2929_;
goto v_reusejp_3440_;
}
else
{
lean_object* v_reuseFailAlloc_3447_; 
v_reuseFailAlloc_3447_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3447_, 0, v___y_3438_);
lean_ctor_set(v_reuseFailAlloc_3447_, 1, v___y_3439_);
v___x_3441_ = v_reuseFailAlloc_3447_;
goto v_reusejp_3440_;
}
v_reusejp_3440_:
{
lean_object* v___f_3442_; lean_object* v___x_3443_; 
v___f_3442_ = lean_alloc_closure((void*)(l_main___lam__3___boxed), 2, 1);
lean_closure_set(v___f_3442_, 0, v___x_3441_);
v___x_3443_ = lean_box(0);
if (v___y_3436_ == 0)
{
lean_object* v___x_3444_; 
lean_inc(v___y_3434_);
lean_inc_ref(v___y_3433_);
v___x_3444_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore___redArg(v___y_3433_, v___y_3437_, v___f_3442_, v___x_3443_, v___y_3434_, v___x_2972_);
v___y_3319_ = v___y_3432_;
v___y_3320_ = v___y_3434_;
v___y_3321_ = v___y_3435_;
v___y_3322_ = v___x_3444_;
goto v___jp_3318_;
}
else
{
lean_object* v___x_3445_; lean_object* v___x_3446_; 
lean_inc_ref_n(v___y_3433_, 2);
v___x_3445_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite___redArg(v___y_3433_, v___y_3437_);
lean_dec_ref(v___y_3437_);
lean_inc(v___y_3434_);
v___x_3446_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore___redArg(v___y_3433_, v___x_3445_, v___f_3442_, v___x_3443_, v___y_3434_, v___x_2972_);
v___y_3319_ = v___y_3432_;
v___y_3320_ = v___y_3434_;
v___y_3321_ = v___y_3435_;
v___y_3322_ = v___x_3446_;
goto v___jp_3318_;
}
}
}
v___jp_3448_:
{
lean_object* v___x_3453_; lean_object* v_toEnvExtension_3454_; lean_object* v_asyncMode_3455_; uint8_t v_logWrites_3456_; lean_object* v___x_3457_; lean_object* v_importedEntries_3458_; lean_object* v_state_3459_; lean_object* v___x_3460_; lean_object* v___x_3461_; uint8_t v___x_3462_; 
v___x_3453_ = l_Lean_IR_declMapExt;
v_toEnvExtension_3454_ = lean_ctor_get(v___x_3453_, 0);
v_asyncMode_3455_ = lean_ctor_get(v_toEnvExtension_3454_, 2);
v_logWrites_3456_ = lean_ctor_get_uint8(v_toEnvExtension_3454_, sizeof(void*)*6);
lean_inc(v___y_3450_);
lean_inc_ref(v___y_3452_);
v___x_3457_ = l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(v___x_2948_, v_toEnvExtension_3454_, v___y_3452_, v_asyncMode_3455_, v___y_3450_, v___x_2959_);
v_importedEntries_3458_ = lean_ctor_get(v___x_3457_, 0);
lean_inc_ref(v_importedEntries_3458_);
v_state_3459_ = lean_ctor_get(v___x_3457_, 1);
lean_inc(v_state_3459_);
lean_dec(v___x_3457_);
v___x_3460_ = lean_array_get_borrowed(v___x_2949_, v_importedEntries_3458_, v___y_3451_);
v___x_3461_ = lean_array_get_size(v___x_3460_);
v___x_3462_ = lean_nat_dec_lt(v___x_2975_, v___x_3461_);
if (v___x_3462_ == 0)
{
v___y_3432_ = v___y_3449_;
v___y_3433_ = v_toEnvExtension_3454_;
v___y_3434_ = v___y_3450_;
v___y_3435_ = v___y_3451_;
v___y_3436_ = v_logWrites_3456_;
v___y_3437_ = v___y_3452_;
v___y_3438_ = v_importedEntries_3458_;
v___y_3439_ = v_state_3459_;
goto v___jp_3431_;
}
else
{
size_t v___x_3463_; size_t v___x_3464_; lean_object* v___x_3465_; 
v___x_3463_ = ((size_t)0ULL);
v___x_3464_ = lean_usize_of_nat(v___x_3461_);
lean_inc_ref(v___y_3452_);
v___x_3465_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__15(v___y_3452_, v___x_3460_, v___x_3463_, v___x_3464_, v_state_3459_);
v___y_3432_ = v___y_3449_;
v___y_3433_ = v_toEnvExtension_3454_;
v___y_3434_ = v___y_3450_;
v___y_3435_ = v___y_3451_;
v___y_3436_ = v_logWrites_3456_;
v___y_3437_ = v___y_3452_;
v___y_3438_ = v_importedEntries_3458_;
v___y_3439_ = v___x_3465_;
goto v___jp_3431_;
}
}
v___jp_3466_:
{
uint8_t v___x_3473_; 
v___x_3473_ = lean_nat_dec_lt(v___x_2975_, v___y_3469_);
if (v___x_3473_ == 0)
{
lean_dec_ref(v___y_3471_);
lean_dec(v___y_3469_);
v___y_3449_ = v___y_3467_;
v___y_3450_ = v___y_3468_;
v___y_3451_ = v___y_3470_;
v___y_3452_ = v___y_3472_;
goto v___jp_3448_;
}
else
{
size_t v___x_3474_; size_t v___x_3475_; lean_object* v___x_3476_; 
v___x_3474_ = ((size_t)0ULL);
v___x_3475_ = lean_usize_of_nat(v___y_3469_);
lean_dec(v___y_3469_);
v___x_3476_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__16(v___y_3471_, v___x_3474_, v___x_3475_, v___y_3472_);
lean_dec_ref(v___y_3471_);
v___y_3449_ = v___y_3467_;
v___y_3450_ = v___y_3468_;
v___y_3451_ = v___y_3470_;
v___y_3452_ = v___x_3476_;
goto v___jp_3448_;
}
}
v___jp_3477_:
{
lean_object* v___x_3483_; uint8_t v___x_3484_; 
v___x_3483_ = lean_array_get_size(v___y_3482_);
v___x_3484_ = lean_nat_dec_lt(v___x_2975_, v___x_3483_);
if (v___x_3484_ == 0)
{
v___y_3467_ = v___y_3478_;
v___y_3468_ = v___y_3479_;
v___y_3469_ = v___x_3483_;
v___y_3470_ = v___y_3481_;
v___y_3471_ = v___y_3482_;
v___y_3472_ = v___y_3480_;
goto v___jp_3466_;
}
else
{
size_t v___x_3485_; size_t v___x_3486_; lean_object* v___x_3487_; 
v___x_3485_ = ((size_t)0ULL);
v___x_3486_ = lean_usize_of_nat(v___x_3483_);
v___x_3487_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__17(v___y_3482_, v___x_3485_, v___x_3486_, v___y_3480_);
v___y_3467_ = v___y_3478_;
v___y_3468_ = v___y_3479_;
v___y_3469_ = v___x_3483_;
v___y_3470_ = v___y_3481_;
v___y_3471_ = v___y_3482_;
v___y_3472_ = v___x_3487_;
goto v___jp_3466_;
}
}
v___jp_3488_:
{
lean_object* v___x_3491_; lean_object* v_ext_3492_; lean_object* v___x_3493_; 
v___x_3491_ = l_Lean_Compiler_CSimp_ext;
v_ext_3492_ = lean_ctor_get(v___x_3491_, 1);
lean_inc_ref(v_ext_3492_);
lean_inc(v___y_3489_);
v___x_3493_ = l_main___elam__0___redArg(v___y_3489_, v___x_2959_, v___x_2943_, v_ext_3492_, v___y_3490_);
if (lean_obj_tag(v___x_3493_) == 0)
{
lean_object* v_a_3494_; lean_object* v___x_3495_; lean_object* v_ext_3496_; lean_object* v___x_3497_; 
v_a_3494_ = lean_ctor_get(v___x_3493_, 0);
lean_inc(v_a_3494_);
lean_dec_ref_known(v___x_3493_, 1);
v___x_3495_ = l_Lean_Meta_instanceExtension;
v_ext_3496_ = lean_ctor_get(v___x_3495_, 1);
lean_inc_ref(v_ext_3496_);
lean_inc(v___y_3489_);
v___x_3497_ = l_main___elam__0___redArg(v___y_3489_, v___x_2959_, v___x_2943_, v_ext_3496_, v_a_3494_);
if (lean_obj_tag(v___x_3497_) == 0)
{
lean_object* v_a_3498_; lean_object* v___x_3499_; lean_object* v___x_3500_; 
v_a_3498_ = lean_ctor_get(v___x_3497_, 0);
lean_inc(v_a_3498_);
lean_dec_ref_known(v___x_3497_, 1);
v___x_3499_ = l_Lean_classExtension;
lean_inc(v___y_3489_);
v___x_3500_ = l_main___elam__0___redArg(v___y_3489_, v___x_2959_, v___x_2945_, v___x_3499_, v_a_3498_);
if (lean_obj_tag(v___x_3500_) == 0)
{
lean_object* v_a_3501_; lean_object* v___x_3502_; lean_object* v___x_3503_; 
v_a_3501_ = lean_ctor_get(v___x_3500_, 0);
lean_inc(v_a_3501_);
lean_dec_ref_known(v___x_3500_, 1);
v___x_3502_ = l_Lean_Meta_Match_Extension_extension;
lean_inc(v___y_3489_);
v___x_3503_ = l_main___elam__0___redArg(v___y_3489_, v___x_2959_, v___x_2946_, v___x_3502_, v_a_3501_);
if (lean_obj_tag(v___x_3503_) == 0)
{
lean_object* v_a_3504_; lean_object* v___x_3506_; uint8_t v_isShared_3507_; uint8_t v_isSharedCheck_3527_; 
v_a_3504_ = lean_ctor_get(v___x_3503_, 0);
v_isSharedCheck_3527_ = !lean_is_exclusive(v___x_3503_);
if (v_isSharedCheck_3527_ == 0)
{
v___x_3506_ = v___x_3503_;
v_isShared_3507_ = v_isSharedCheck_3527_;
goto v_resetjp_3505_;
}
else
{
lean_inc(v_a_3504_);
lean_dec(v___x_3503_);
v___x_3506_ = lean_box(0);
v_isShared_3507_ = v_isSharedCheck_3527_;
goto v_resetjp_3505_;
}
v_resetjp_3505_:
{
lean_object* v___x_3508_; 
v___x_3508_ = l_Lean_Environment_getModuleIdx_x3f(v_a_3504_, v_name_2954_);
if (lean_obj_tag(v___x_3508_) == 1)
{
lean_object* v_val_3509_; lean_object* v___x_3510_; lean_object* v___x_3511_; lean_object* v___x_3512_; lean_object* v___x_3513_; uint8_t v___x_3514_; 
lean_del_object(v___x_3506_);
v_val_3509_ = lean_ctor_get(v___x_3508_, 0);
lean_inc(v_val_3509_);
lean_dec_ref_known(v___x_3508_, 1);
v___x_3510_ = l_Lean_Compiler_LCNF_impureSigExt;
v___x_3511_ = l_Lean_PersistentEnvExtension_getModuleEntries___redArg(v___x_2947_, v___x_3510_, v_a_3504_, v_val_3509_, v___x_3317_);
v___x_3512_ = lean_array_get_size(v___x_3511_);
v___x_3513_ = ((lean_object*)(l_main___closed__32));
v___x_3514_ = lean_nat_dec_lt(v___x_2975_, v___x_3512_);
if (v___x_3514_ == 0)
{
lean_dec_ref(v___x_3511_);
lean_inc(v___y_3489_);
v___y_3478_ = v___y_3489_;
v___y_3479_ = v___y_3489_;
v___y_3480_ = v_a_3504_;
v___y_3481_ = v_val_3509_;
v___y_3482_ = v___x_3513_;
goto v___jp_3477_;
}
else
{
size_t v___x_3515_; size_t v___x_3516_; lean_object* v___x_3517_; 
v___x_3515_ = ((size_t)0ULL);
v___x_3516_ = lean_usize_of_nat(v___x_3512_);
lean_inc(v_a_3504_);
v___x_3517_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__18(v_a_3504_, v___x_3511_, v___x_3515_, v___x_3516_, v___x_3513_);
lean_dec_ref(v___x_3511_);
lean_inc(v___y_3489_);
v___y_3478_ = v___y_3489_;
v___y_3479_ = v___y_3489_;
v___y_3480_ = v_a_3504_;
v___y_3481_ = v_val_3509_;
v___y_3482_ = v___x_3517_;
goto v___jp_3477_;
}
}
else
{
lean_object* v___x_3518_; lean_object* v___x_3519_; lean_object* v___x_3520_; lean_object* v___x_3521_; lean_object* v___x_3522_; lean_object* v___x_3523_; lean_object* v___x_3525_; 
lean_dec(v___x_3508_);
lean_dec(v_a_3504_);
lean_dec(v___y_3489_);
lean_dec_ref(v___x_2976_);
lean_del_object(v___x_2969_);
lean_dec(v_fst_2966_);
lean_dec(v_head_2935_);
lean_del_object(v___x_2933_);
lean_dec(v_head_2931_);
lean_del_object(v___x_2929_);
v___x_3518_ = ((lean_object*)(l_main___closed__33));
v___x_3519_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2954_, v___x_2972_);
v___x_3520_ = lean_string_append(v___x_3518_, v___x_3519_);
lean_dec_ref(v___x_3519_);
v___x_3521_ = ((lean_object*)(l_main___closed__34));
v___x_3522_ = lean_string_append(v___x_3520_, v___x_3521_);
v___x_3523_ = lean_mk_io_user_error(v___x_3522_);
if (v_isShared_3507_ == 0)
{
lean_ctor_set_tag(v___x_3506_, 1);
lean_ctor_set(v___x_3506_, 0, v___x_3523_);
v___x_3525_ = v___x_3506_;
goto v_reusejp_3524_;
}
else
{
lean_object* v_reuseFailAlloc_3526_; 
v_reuseFailAlloc_3526_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3526_, 0, v___x_3523_);
v___x_3525_ = v_reuseFailAlloc_3526_;
goto v_reusejp_3524_;
}
v_reusejp_3524_:
{
return v___x_3525_;
}
}
}
}
else
{
lean_object* v_a_3528_; lean_object* v___x_3530_; uint8_t v_isShared_3531_; uint8_t v_isSharedCheck_3535_; 
lean_dec(v___y_3489_);
lean_dec_ref(v___x_2976_);
lean_del_object(v___x_2969_);
lean_dec(v_fst_2966_);
lean_dec(v_name_2954_);
lean_dec(v_head_2935_);
lean_del_object(v___x_2933_);
lean_dec(v_head_2931_);
lean_del_object(v___x_2929_);
v_a_3528_ = lean_ctor_get(v___x_3503_, 0);
v_isSharedCheck_3535_ = !lean_is_exclusive(v___x_3503_);
if (v_isSharedCheck_3535_ == 0)
{
v___x_3530_ = v___x_3503_;
v_isShared_3531_ = v_isSharedCheck_3535_;
goto v_resetjp_3529_;
}
else
{
lean_inc(v_a_3528_);
lean_dec(v___x_3503_);
v___x_3530_ = lean_box(0);
v_isShared_3531_ = v_isSharedCheck_3535_;
goto v_resetjp_3529_;
}
v_resetjp_3529_:
{
lean_object* v___x_3533_; 
if (v_isShared_3531_ == 0)
{
v___x_3533_ = v___x_3530_;
goto v_reusejp_3532_;
}
else
{
lean_object* v_reuseFailAlloc_3534_; 
v_reuseFailAlloc_3534_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3534_, 0, v_a_3528_);
v___x_3533_ = v_reuseFailAlloc_3534_;
goto v_reusejp_3532_;
}
v_reusejp_3532_:
{
return v___x_3533_;
}
}
}
}
else
{
lean_object* v_a_3536_; lean_object* v___x_3538_; uint8_t v_isShared_3539_; uint8_t v_isSharedCheck_3543_; 
lean_dec(v___y_3489_);
lean_dec_ref(v___x_2976_);
lean_del_object(v___x_2969_);
lean_dec(v_fst_2966_);
lean_dec(v_name_2954_);
lean_dec(v_head_2935_);
lean_del_object(v___x_2933_);
lean_dec(v_head_2931_);
lean_del_object(v___x_2929_);
v_a_3536_ = lean_ctor_get(v___x_3500_, 0);
v_isSharedCheck_3543_ = !lean_is_exclusive(v___x_3500_);
if (v_isSharedCheck_3543_ == 0)
{
v___x_3538_ = v___x_3500_;
v_isShared_3539_ = v_isSharedCheck_3543_;
goto v_resetjp_3537_;
}
else
{
lean_inc(v_a_3536_);
lean_dec(v___x_3500_);
v___x_3538_ = lean_box(0);
v_isShared_3539_ = v_isSharedCheck_3543_;
goto v_resetjp_3537_;
}
v_resetjp_3537_:
{
lean_object* v___x_3541_; 
if (v_isShared_3539_ == 0)
{
v___x_3541_ = v___x_3538_;
goto v_reusejp_3540_;
}
else
{
lean_object* v_reuseFailAlloc_3542_; 
v_reuseFailAlloc_3542_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3542_, 0, v_a_3536_);
v___x_3541_ = v_reuseFailAlloc_3542_;
goto v_reusejp_3540_;
}
v_reusejp_3540_:
{
return v___x_3541_;
}
}
}
}
else
{
lean_object* v_a_3544_; lean_object* v___x_3546_; uint8_t v_isShared_3547_; uint8_t v_isSharedCheck_3551_; 
lean_dec(v___y_3489_);
lean_dec_ref(v___x_2976_);
lean_del_object(v___x_2969_);
lean_dec(v_fst_2966_);
lean_dec(v_name_2954_);
lean_dec(v_head_2935_);
lean_del_object(v___x_2933_);
lean_dec(v_head_2931_);
lean_del_object(v___x_2929_);
v_a_3544_ = lean_ctor_get(v___x_3497_, 0);
v_isSharedCheck_3551_ = !lean_is_exclusive(v___x_3497_);
if (v_isSharedCheck_3551_ == 0)
{
v___x_3546_ = v___x_3497_;
v_isShared_3547_ = v_isSharedCheck_3551_;
goto v_resetjp_3545_;
}
else
{
lean_inc(v_a_3544_);
lean_dec(v___x_3497_);
v___x_3546_ = lean_box(0);
v_isShared_3547_ = v_isSharedCheck_3551_;
goto v_resetjp_3545_;
}
v_resetjp_3545_:
{
lean_object* v___x_3549_; 
if (v_isShared_3547_ == 0)
{
v___x_3549_ = v___x_3546_;
goto v_reusejp_3548_;
}
else
{
lean_object* v_reuseFailAlloc_3550_; 
v_reuseFailAlloc_3550_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3550_, 0, v_a_3544_);
v___x_3549_ = v_reuseFailAlloc_3550_;
goto v_reusejp_3548_;
}
v_reusejp_3548_:
{
return v___x_3549_;
}
}
}
}
else
{
lean_object* v_a_3552_; lean_object* v___x_3554_; uint8_t v_isShared_3555_; uint8_t v_isSharedCheck_3559_; 
lean_dec(v___y_3489_);
lean_dec_ref(v___x_2976_);
lean_del_object(v___x_2969_);
lean_dec(v_fst_2966_);
lean_dec(v_name_2954_);
lean_dec(v_head_2935_);
lean_del_object(v___x_2933_);
lean_dec(v_head_2931_);
lean_del_object(v___x_2929_);
v_a_3552_ = lean_ctor_get(v___x_3493_, 0);
v_isSharedCheck_3559_ = !lean_is_exclusive(v___x_3493_);
if (v_isSharedCheck_3559_ == 0)
{
v___x_3554_ = v___x_3493_;
v_isShared_3555_ = v_isSharedCheck_3559_;
goto v_resetjp_3553_;
}
else
{
lean_inc(v_a_3552_);
lean_dec(v___x_3493_);
v___x_3554_ = lean_box(0);
v_isShared_3555_ = v_isSharedCheck_3559_;
goto v_resetjp_3553_;
}
v_resetjp_3553_:
{
lean_object* v___x_3557_; 
if (v_isShared_3555_ == 0)
{
v___x_3557_ = v___x_3554_;
goto v_reusejp_3556_;
}
else
{
lean_object* v_reuseFailAlloc_3558_; 
v_reuseFailAlloc_3558_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3558_, 0, v_a_3552_);
v___x_3557_ = v_reuseFailAlloc_3558_;
goto v_reusejp_3556_;
}
v_reusejp_3556_:
{
return v___x_3557_;
}
}
}
}
v___jp_3560_:
{
lean_object* v___x_3562_; lean_object* v___x_3563_; lean_object* v___x_3564_; lean_object* v___x_3565_; lean_object* v___x_3566_; lean_object* v___f_3567_; lean_object* v___x_3568_; lean_object* v___x_3569_; lean_object* v___x_3570_; 
v___x_3562_ = l_Lean_instInhabitedImportState_default;
v___x_3563_ = lean_box(v___x_3317_);
v___x_3564_ = lean_box(v___y_3561_);
v___x_3565_ = lean_box(v___x_2972_);
v___x_3566_ = lean_box(v___x_2959_);
lean_inc_ref(v___x_2976_);
lean_inc(v_name_2954_);
v___f_3567_ = lean_alloc_closure((void*)(l_main___lam__1___boxed), 10, 9);
lean_closure_set(v___f_3567_, 0, v___x_3562_);
lean_closure_set(v___f_3567_, 1, v___x_3316_);
lean_closure_set(v___f_3567_, 2, v___x_3563_);
lean_closure_set(v___f_3567_, 3, v_importArts_2956_);
lean_closure_set(v___f_3567_, 4, v___x_3564_);
lean_closure_set(v___f_3567_, 5, v___x_3565_);
lean_closure_set(v___f_3567_, 6, v_name_2954_);
lean_closure_set(v___f_3567_, 7, v___x_2976_);
lean_closure_set(v___f_3567_, 8, v___x_3566_);
v___x_3568_ = lean_alloc_closure((void*)(l_Lean_withImporting___boxed), 3, 2);
lean_closure_set(v___x_3568_, 0, lean_box(0));
lean_closure_set(v___x_3568_, 1, v___f_3567_);
v___x_3569_ = lean_box(0);
v___x_3570_ = l_Lean_profileitIOUnsafe___redArg(v___x_3312_, v___x_2976_, v___x_3568_, v___x_3569_);
if (lean_obj_tag(v___x_3570_) == 0)
{
lean_object* v_a_3571_; lean_object* v___x_3572_; lean_object* v_toEnvExtension_3573_; lean_object* v_asyncMode_3574_; uint8_t v_logWrites_3575_; lean_object* v___x_3576_; 
v_a_3571_ = lean_ctor_get(v___x_3570_, 0);
lean_inc(v_a_3571_);
lean_dec_ref_known(v___x_3570_, 1);
v___x_3572_ = l___private_Lean_Compiler_ModPkgExt_0__Lean_modPkgExt;
v_toEnvExtension_3573_ = lean_ctor_get(v___x_3572_, 0);
v_asyncMode_3574_ = lean_ctor_get(v_toEnvExtension_3573_, 2);
v_logWrites_3575_ = lean_ctor_get_uint8(v_toEnvExtension_3573_, sizeof(void*)*6);
lean_inc(v_name_2954_);
v___x_3576_ = l_Lean_Environment_setMainModule(v_a_3571_, v_name_2954_);
if (v_logWrites_3575_ == 0)
{
lean_object* v___x_3577_; 
lean_inc_ref(v_toEnvExtension_3573_);
v___x_3577_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore___redArg(v_toEnvExtension_3573_, v___x_3576_, v___f_2958_, v_asyncMode_3574_, v___x_3569_, v___x_2972_);
v___y_3489_ = v___x_3569_;
v___y_3490_ = v___x_3577_;
goto v___jp_3488_;
}
else
{
lean_object* v___x_3578_; lean_object* v___x_3579_; 
lean_inc_ref_n(v_toEnvExtension_3573_, 2);
v___x_3578_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite___redArg(v_toEnvExtension_3573_, v___x_3576_);
lean_dec_ref(v___x_3576_);
v___x_3579_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore___redArg(v_toEnvExtension_3573_, v___x_3578_, v___f_2958_, v_asyncMode_3574_, v___x_3569_, v___x_2972_);
v___y_3489_ = v___x_3569_;
v___y_3490_ = v___x_3579_;
goto v___jp_3488_;
}
}
else
{
lean_object* v_a_3580_; lean_object* v___x_3582_; uint8_t v_isShared_3583_; uint8_t v_isSharedCheck_3587_; 
lean_dec_ref(v___x_2976_);
lean_del_object(v___x_2969_);
lean_dec(v_fst_2966_);
lean_dec_ref(v___f_2958_);
lean_dec(v_name_2954_);
lean_dec(v_head_2935_);
lean_del_object(v___x_2933_);
lean_dec(v_head_2931_);
lean_del_object(v___x_2929_);
v_a_3580_ = lean_ctor_get(v___x_3570_, 0);
v_isSharedCheck_3587_ = !lean_is_exclusive(v___x_3570_);
if (v_isSharedCheck_3587_ == 0)
{
v___x_3582_ = v___x_3570_;
v_isShared_3583_ = v_isSharedCheck_3587_;
goto v_resetjp_3581_;
}
else
{
lean_inc(v_a_3580_);
lean_dec(v___x_3570_);
v___x_3582_ = lean_box(0);
v_isShared_3583_ = v_isSharedCheck_3587_;
goto v_resetjp_3581_;
}
v_resetjp_3581_:
{
lean_object* v___x_3585_; 
if (v_isShared_3583_ == 0)
{
v___x_3585_ = v___x_3582_;
goto v_reusejp_3584_;
}
else
{
lean_object* v_reuseFailAlloc_3586_; 
v_reuseFailAlloc_3586_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3586_, 0, v_a_3580_);
v___x_3585_ = v_reuseFailAlloc_3586_;
goto v_reusejp_3584_;
}
v_reusejp_3584_:
{
return v___x_3585_;
}
}
}
}
}
else
{
lean_object* v_a_3589_; lean_object* v___x_3591_; uint8_t v_isShared_3592_; uint8_t v_isSharedCheck_3596_; 
lean_dec_ref(v___x_2976_);
lean_del_object(v___x_2969_);
lean_dec(v_fst_2966_);
lean_dec_ref(v___f_2958_);
lean_dec(v_importArts_2956_);
lean_dec(v_name_2954_);
lean_dec(v_head_2935_);
lean_del_object(v___x_2933_);
lean_dec(v_head_2931_);
lean_del_object(v___x_2929_);
v_a_3589_ = lean_ctor_get(v___x_3311_, 0);
v_isSharedCheck_3596_ = !lean_is_exclusive(v___x_3311_);
if (v_isSharedCheck_3596_ == 0)
{
v___x_3591_ = v___x_3311_;
v_isShared_3592_ = v_isSharedCheck_3596_;
goto v_resetjp_3590_;
}
else
{
lean_inc(v_a_3589_);
lean_dec(v___x_3311_);
v___x_3591_ = lean_box(0);
v_isShared_3592_ = v_isSharedCheck_3596_;
goto v_resetjp_3590_;
}
v_resetjp_3590_:
{
lean_object* v___x_3594_; 
if (v_isShared_3592_ == 0)
{
v___x_3594_ = v___x_3591_;
goto v_reusejp_3593_;
}
else
{
lean_object* v_reuseFailAlloc_3595_; 
v_reuseFailAlloc_3595_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3595_, 0, v_a_3589_);
v___x_3594_ = v_reuseFailAlloc_3595_;
goto v_reusejp_3593_;
}
v_reusejp_3593_:
{
return v___x_3594_;
}
}
}
v___jp_2977_:
{
lean_object* v___x_3000_; lean_object* v_messages_3001_; lean_object* v_env_3002_; lean_object* v___x_3004_; uint8_t v_isShared_3005_; uint8_t v_isSharedCheck_3128_; 
v___x_3000_ = lean_st_ref_get(v___y_2993_);
lean_dec(v___y_2993_);
v_messages_3001_ = lean_ctor_get(v___x_3000_, 7);
v_env_3002_ = lean_ctor_get(v___x_3000_, 0);
v_isSharedCheck_3128_ = !lean_is_exclusive(v___x_3000_);
if (v_isSharedCheck_3128_ == 0)
{
lean_object* v_unused_3129_; lean_object* v_unused_3130_; lean_object* v_unused_3131_; lean_object* v_unused_3132_; lean_object* v_unused_3133_; lean_object* v_unused_3134_; lean_object* v_unused_3135_; lean_object* v_unused_3136_; 
v_unused_3129_ = lean_ctor_get(v___x_3000_, 9);
lean_dec(v_unused_3129_);
v_unused_3130_ = lean_ctor_get(v___x_3000_, 8);
lean_dec(v_unused_3130_);
v_unused_3131_ = lean_ctor_get(v___x_3000_, 6);
lean_dec(v_unused_3131_);
v_unused_3132_ = lean_ctor_get(v___x_3000_, 5);
lean_dec(v_unused_3132_);
v_unused_3133_ = lean_ctor_get(v___x_3000_, 4);
lean_dec(v_unused_3133_);
v_unused_3134_ = lean_ctor_get(v___x_3000_, 3);
lean_dec(v_unused_3134_);
v_unused_3135_ = lean_ctor_get(v___x_3000_, 2);
lean_dec(v_unused_3135_);
v_unused_3136_ = lean_ctor_get(v___x_3000_, 1);
lean_dec(v_unused_3136_);
v___x_3004_ = v___x_3000_;
v_isShared_3005_ = v_isSharedCheck_3128_;
goto v_resetjp_3003_;
}
else
{
lean_inc(v_messages_3001_);
lean_inc(v_env_3002_);
lean_dec(v___x_3000_);
v___x_3004_ = lean_box(0);
v_isShared_3005_ = v_isSharedCheck_3128_;
goto v_resetjp_3003_;
}
v_resetjp_3003_:
{
lean_object* v_unreported_3006_; lean_object* v___x_3007_; lean_object* v___x_3008_; 
v_unreported_3006_ = lean_ctor_get(v_messages_3001_, 1);
v___x_3007_ = lean_box(0);
v___x_3008_ = l_Lean_PersistentArray_forIn___at___00main_spec__7(v_unreported_3006_, v___x_3007_);
if (lean_obj_tag(v___x_3008_) == 0)
{
lean_object* v___x_3010_; uint8_t v_isShared_3011_; uint8_t v_isSharedCheck_3118_; 
v_isSharedCheck_3118_ = !lean_is_exclusive(v___x_3008_);
if (v_isSharedCheck_3118_ == 0)
{
lean_object* v_unused_3119_; 
v_unused_3119_ = lean_ctor_get(v___x_3008_, 0);
lean_dec(v_unused_3119_);
v___x_3010_ = v___x_3008_;
v_isShared_3011_ = v_isSharedCheck_3118_;
goto v_resetjp_3009_;
}
else
{
lean_dec(v___x_3008_);
v___x_3010_ = lean_box(0);
v_isShared_3011_ = v_isSharedCheck_3118_;
goto v_resetjp_3009_;
}
v_resetjp_3009_:
{
uint8_t v___x_3012_; 
v___x_3012_ = l_Lean_MessageLog_hasErrors(v_messages_3001_);
lean_dec_ref(v_messages_3001_);
if (v___x_3012_ == 0)
{
lean_object* v___x_3013_; lean_object* v___x_3014_; lean_object* v___x_3015_; 
lean_del_object(v___x_3010_);
v___x_3013_ = ((lean_object*)(l_main___closed__9));
lean_inc(v_head_2931_);
v___x_3014_ = l_System_FilePath_addExtension(v_head_2931_, v___x_3013_);
lean_inc_ref(v_env_3002_);
v___x_3015_ = l___private_LeanIR_0__mkIRSigData(v_env_3002_);
if (lean_obj_tag(v___x_3015_) == 0)
{
lean_object* v_a_3016_; lean_object* v___x_3017_; 
v_a_3016_ = lean_ctor_get(v___x_3015_, 0);
lean_inc(v_a_3016_);
lean_dec_ref_known(v___x_3015_, 1);
lean_inc_ref(v_env_3002_);
v___x_3017_ = l___private_LeanIR_0__mkIRData(v_env_3002_);
if (lean_obj_tag(v___x_3017_) == 0)
{
lean_object* v_a_3018_; lean_object* v___x_3019_; lean_object* v___x_3020_; lean_object* v___x_3021_; lean_object* v___x_3023_; 
v_a_3018_ = lean_ctor_get(v___x_3017_, 0);
lean_inc(v_a_3018_);
lean_dec_ref_known(v___x_3017_, 1);
v___x_3019_ = l_Lean_Environment_mainModule(v_env_3002_);
v___x_3020_ = ((lean_object*)(l_main___closed__11));
v___x_3021_ = l_Lean_Name_append(v___x_3019_, v___x_3020_);
if (v_isShared_2970_ == 0)
{
lean_ctor_set(v___x_2969_, 1, v_a_3016_);
lean_ctor_set(v___x_2969_, 0, v___x_3014_);
v___x_3023_ = v___x_2969_;
goto v_reusejp_3022_;
}
else
{
lean_object* v_reuseFailAlloc_3097_; 
v_reuseFailAlloc_3097_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3097_, 0, v___x_3014_);
lean_ctor_set(v_reuseFailAlloc_3097_, 1, v_a_3016_);
v___x_3023_ = v_reuseFailAlloc_3097_;
goto v_reusejp_3022_;
}
v_reusejp_3022_:
{
lean_object* v___x_3025_; 
lean_inc(v_head_2931_);
if (v_isShared_2934_ == 0)
{
lean_ctor_set_tag(v___x_2933_, 0);
lean_ctor_set(v___x_2933_, 1, v_a_3018_);
v___x_3025_ = v___x_2933_;
goto v_reusejp_3024_;
}
else
{
lean_object* v_reuseFailAlloc_3096_; 
v_reuseFailAlloc_3096_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3096_, 0, v_head_2931_);
lean_ctor_set(v_reuseFailAlloc_3096_, 1, v_a_3018_);
v___x_3025_ = v_reuseFailAlloc_3096_;
goto v_reusejp_3024_;
}
v_reusejp_3024_:
{
lean_object* v___x_3026_; lean_object* v___x_3027_; lean_object* v___x_3028_; lean_object* v___x_3029_; lean_object* v___x_3030_; 
v___x_3026_ = lean_unsigned_to_nat(2u);
v___x_3027_ = lean_mk_empty_array_with_capacity(v___x_3026_);
v___x_3028_ = lean_array_push(v___x_3027_, v___x_3023_);
v___x_3029_ = lean_array_push(v___x_3028_, v___x_3025_);
v___x_3030_ = l_Lean_saveModuleDataParts(v___x_3021_, v___x_3029_);
lean_dec(v___x_3021_);
if (lean_obj_tag(v___x_3030_) == 0)
{
uint8_t v___x_3031_; lean_object* v___x_3032_; 
lean_dec_ref_known(v___x_3030_, 1);
v___x_3031_ = 1;
v___x_3032_ = lean_io_prim_handle_mk(v_head_2935_, v___x_3031_);
if (lean_obj_tag(v___x_3032_) == 0)
{
lean_object* v_a_3033_; lean_object* v___x_3034_; lean_object* v___x_3035_; uint16_t v___x_3036_; lean_object* v___x_3038_; 
lean_dec(v_head_2935_);
v_a_3033_ = lean_ctor_get(v___x_3032_, 0);
lean_inc(v_a_3033_);
lean_dec_ref_known(v___x_3032_, 1);
v___x_3034_ = ((lean_object*)(l_main___closed__12));
v___x_3035_ = l_Lean_Core_getMaxHeartbeats(v___y_2988_);
v___x_3036_ = l_Lean_OptionFlags_ofOptions(v___y_2988_);
lean_inc_ref(v___y_2990_);
lean_inc_ref(v___y_2991_);
lean_inc_ref(v___y_2998_);
lean_inc_ref(v___y_2999_);
lean_inc_ref(v___y_2992_);
lean_inc_ref(v___y_2996_);
lean_inc_ref(v___y_2995_);
lean_inc(v___y_2997_);
lean_inc_ref(v_env_3002_);
if (v_isShared_3005_ == 0)
{
lean_ctor_set(v___x_3004_, 9, v___y_2990_);
lean_ctor_set(v___x_3004_, 8, v___y_2991_);
lean_ctor_set(v___x_3004_, 7, v___y_2998_);
lean_ctor_set(v___x_3004_, 6, v___y_2999_);
lean_ctor_set(v___x_3004_, 5, v___y_2992_);
lean_ctor_set(v___x_3004_, 4, v___y_2996_);
lean_ctor_set(v___x_3004_, 3, v___y_2994_);
lean_ctor_set(v___x_3004_, 2, v___y_2995_);
lean_ctor_set(v___x_3004_, 1, v___y_2997_);
v___x_3038_ = v___x_3004_;
goto v_reusejp_3037_;
}
else
{
lean_object* v_reuseFailAlloc_3065_; 
v_reuseFailAlloc_3065_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_3065_, 0, v_env_3002_);
lean_ctor_set(v_reuseFailAlloc_3065_, 1, v___y_2997_);
lean_ctor_set(v_reuseFailAlloc_3065_, 2, v___y_2995_);
lean_ctor_set(v_reuseFailAlloc_3065_, 3, v___y_2994_);
lean_ctor_set(v_reuseFailAlloc_3065_, 4, v___y_2996_);
lean_ctor_set(v_reuseFailAlloc_3065_, 5, v___y_2992_);
lean_ctor_set(v_reuseFailAlloc_3065_, 6, v___y_2999_);
lean_ctor_set(v_reuseFailAlloc_3065_, 7, v___y_2998_);
lean_ctor_set(v_reuseFailAlloc_3065_, 8, v___y_2991_);
lean_ctor_set(v_reuseFailAlloc_3065_, 9, v___y_2990_);
v___x_3038_ = v_reuseFailAlloc_3065_;
goto v_reusejp_3037_;
}
v_reusejp_3037_:
{
lean_object* v___x_3039_; lean_object* v___x_3040_; lean_object* v___x_3041_; lean_object* v___x_3042_; lean_object* v___x_3043_; lean_object* v___f_3044_; lean_object* v___x_3045_; 
v___x_3039_ = lean_box(v___x_3036_);
v___x_3040_ = lean_box(v___y_2984_);
v___x_3041_ = lean_box(v___x_2959_);
v___x_3042_ = lean_box(v___y_2987_);
v___x_3043_ = lean_box(v___x_3012_);
lean_inc_ref(v___y_2982_);
lean_inc_ref(v___y_2980_);
v___f_3044_ = lean_alloc_closure((void*)(l_main___lam__2___boxed), 20, 19);
lean_closure_set(v___f_3044_, 0, v___x_3038_);
lean_closure_set(v___f_3044_, 1, v___y_2980_);
lean_closure_set(v___f_3044_, 2, v___x_3039_);
lean_closure_set(v___f_3044_, 3, v_name_2954_);
lean_closure_set(v___f_3044_, 4, v_a_3033_);
lean_closure_set(v___f_3044_, 5, v___x_3040_);
lean_closure_set(v___f_3044_, 6, v___y_2982_);
lean_closure_set(v___f_3044_, 7, v_head_2931_);
lean_closure_set(v___f_3044_, 8, v___y_2983_);
lean_closure_set(v___f_3044_, 9, v___y_2981_);
lean_closure_set(v___f_3044_, 10, v___y_2986_);
lean_closure_set(v___f_3044_, 11, v___x_3035_);
lean_closure_set(v___f_3044_, 12, v___y_2985_);
lean_closure_set(v___f_3044_, 13, v___y_2979_);
lean_closure_set(v___f_3044_, 14, v___x_2975_);
lean_closure_set(v___f_3044_, 15, v___y_2978_);
lean_closure_set(v___f_3044_, 16, v___x_3041_);
lean_closure_set(v___f_3044_, 17, v___x_3042_);
lean_closure_set(v___f_3044_, 18, v___x_3043_);
v___x_3045_ = l_Lean_profileitIOUnsafe___redArg(v___x_3034_, v___x_2976_, v___f_3044_, v___y_2989_);
lean_dec_ref(v___x_2976_);
if (lean_obj_tag(v___x_3045_) == 0)
{
lean_object* v___x_3046_; uint8_t v___x_3047_; 
lean_dec_ref_known(v___x_3045_, 1);
v___x_3046_ = lean_display_cumulative_profiling_times();
v___x_3047_ = lean_unbox(v_fst_2966_);
lean_dec(v_fst_2966_);
if (v___x_3047_ == 0)
{
lean_dec_ref(v_env_3002_);
goto v___jp_2940_;
}
else
{
lean_object* v___x_3048_; 
v___x_3048_ = l_Lean_Environment_displayStats(v_env_3002_);
if (lean_obj_tag(v___x_3048_) == 0)
{
lean_dec_ref_known(v___x_3048_, 1);
goto v___jp_2940_;
}
else
{
lean_object* v_a_3049_; lean_object* v___x_3051_; uint8_t v_isShared_3052_; uint8_t v_isSharedCheck_3056_; 
v_a_3049_ = lean_ctor_get(v___x_3048_, 0);
v_isSharedCheck_3056_ = !lean_is_exclusive(v___x_3048_);
if (v_isSharedCheck_3056_ == 0)
{
v___x_3051_ = v___x_3048_;
v_isShared_3052_ = v_isSharedCheck_3056_;
goto v_resetjp_3050_;
}
else
{
lean_inc(v_a_3049_);
lean_dec(v___x_3048_);
v___x_3051_ = lean_box(0);
v_isShared_3052_ = v_isSharedCheck_3056_;
goto v_resetjp_3050_;
}
v_resetjp_3050_:
{
lean_object* v___x_3054_; 
if (v_isShared_3052_ == 0)
{
v___x_3054_ = v___x_3051_;
goto v_reusejp_3053_;
}
else
{
lean_object* v_reuseFailAlloc_3055_; 
v_reuseFailAlloc_3055_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3055_, 0, v_a_3049_);
v___x_3054_ = v_reuseFailAlloc_3055_;
goto v_reusejp_3053_;
}
v_reusejp_3053_:
{
return v___x_3054_;
}
}
}
}
}
else
{
lean_object* v_a_3057_; lean_object* v___x_3059_; uint8_t v_isShared_3060_; uint8_t v_isSharedCheck_3064_; 
lean_dec_ref(v_env_3002_);
lean_dec(v_fst_2966_);
v_a_3057_ = lean_ctor_get(v___x_3045_, 0);
v_isSharedCheck_3064_ = !lean_is_exclusive(v___x_3045_);
if (v_isSharedCheck_3064_ == 0)
{
v___x_3059_ = v___x_3045_;
v_isShared_3060_ = v_isSharedCheck_3064_;
goto v_resetjp_3058_;
}
else
{
lean_inc(v_a_3057_);
lean_dec(v___x_3045_);
v___x_3059_ = lean_box(0);
v_isShared_3060_ = v_isSharedCheck_3064_;
goto v_resetjp_3058_;
}
v_resetjp_3058_:
{
lean_object* v___x_3062_; 
if (v_isShared_3060_ == 0)
{
v___x_3062_ = v___x_3059_;
goto v_reusejp_3061_;
}
else
{
lean_object* v_reuseFailAlloc_3063_; 
v_reuseFailAlloc_3063_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3063_, 0, v_a_3057_);
v___x_3062_ = v_reuseFailAlloc_3063_;
goto v_reusejp_3061_;
}
v_reusejp_3061_:
{
return v___x_3062_;
}
}
}
}
}
else
{
lean_object* v___x_3066_; lean_object* v___x_3067_; lean_object* v___x_3068_; lean_object* v___x_3069_; lean_object* v___x_3070_; 
lean_dec_ref_known(v___x_3032_, 1);
lean_del_object(v___x_3004_);
lean_dec_ref(v_env_3002_);
lean_dec_ref(v___y_2994_);
lean_dec(v___y_2989_);
lean_dec(v___y_2986_);
lean_dec(v___y_2985_);
lean_dec_ref(v___y_2983_);
lean_dec(v___y_2981_);
lean_dec(v___y_2979_);
lean_dec(v___y_2978_);
lean_dec_ref(v___x_2976_);
lean_dec(v_fst_2966_);
lean_dec(v_name_2954_);
lean_dec(v_head_2931_);
v___x_3066_ = ((lean_object*)(l_main___closed__13));
v___x_3067_ = lean_string_append(v___x_3066_, v_head_2935_);
lean_dec(v_head_2935_);
v___x_3068_ = ((lean_object*)(l___private_LeanIR_0__setConfigOption___closed__1));
v___x_3069_ = lean_string_append(v___x_3067_, v___x_3068_);
v___x_3070_ = l_IO_eprintln___at___00main_spec__6(v___x_3069_);
if (lean_obj_tag(v___x_3070_) == 0)
{
lean_object* v___x_3072_; uint8_t v_isShared_3073_; uint8_t v_isSharedCheck_3078_; 
v_isSharedCheck_3078_ = !lean_is_exclusive(v___x_3070_);
if (v_isSharedCheck_3078_ == 0)
{
lean_object* v_unused_3079_; 
v_unused_3079_ = lean_ctor_get(v___x_3070_, 0);
lean_dec(v_unused_3079_);
v___x_3072_ = v___x_3070_;
v_isShared_3073_ = v_isSharedCheck_3078_;
goto v_resetjp_3071_;
}
else
{
lean_dec(v___x_3070_);
v___x_3072_ = lean_box(0);
v_isShared_3073_ = v_isSharedCheck_3078_;
goto v_resetjp_3071_;
}
v_resetjp_3071_:
{
lean_object* v___x_3074_; lean_object* v___x_3076_; 
v___x_3074_ = l_main___boxed__const__1;
if (v_isShared_3073_ == 0)
{
lean_ctor_set(v___x_3072_, 0, v___x_3074_);
v___x_3076_ = v___x_3072_;
goto v_reusejp_3075_;
}
else
{
lean_object* v_reuseFailAlloc_3077_; 
v_reuseFailAlloc_3077_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3077_, 0, v___x_3074_);
v___x_3076_ = v_reuseFailAlloc_3077_;
goto v_reusejp_3075_;
}
v_reusejp_3075_:
{
return v___x_3076_;
}
}
}
else
{
lean_object* v_a_3080_; lean_object* v___x_3082_; uint8_t v_isShared_3083_; uint8_t v_isSharedCheck_3087_; 
v_a_3080_ = lean_ctor_get(v___x_3070_, 0);
v_isSharedCheck_3087_ = !lean_is_exclusive(v___x_3070_);
if (v_isSharedCheck_3087_ == 0)
{
v___x_3082_ = v___x_3070_;
v_isShared_3083_ = v_isSharedCheck_3087_;
goto v_resetjp_3081_;
}
else
{
lean_inc(v_a_3080_);
lean_dec(v___x_3070_);
v___x_3082_ = lean_box(0);
v_isShared_3083_ = v_isSharedCheck_3087_;
goto v_resetjp_3081_;
}
v_resetjp_3081_:
{
lean_object* v___x_3085_; 
if (v_isShared_3083_ == 0)
{
v___x_3085_ = v___x_3082_;
goto v_reusejp_3084_;
}
else
{
lean_object* v_reuseFailAlloc_3086_; 
v_reuseFailAlloc_3086_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3086_, 0, v_a_3080_);
v___x_3085_ = v_reuseFailAlloc_3086_;
goto v_reusejp_3084_;
}
v_reusejp_3084_:
{
return v___x_3085_;
}
}
}
}
}
else
{
lean_object* v_a_3088_; lean_object* v___x_3090_; uint8_t v_isShared_3091_; uint8_t v_isSharedCheck_3095_; 
lean_del_object(v___x_3004_);
lean_dec_ref(v_env_3002_);
lean_dec_ref(v___y_2994_);
lean_dec(v___y_2989_);
lean_dec(v___y_2986_);
lean_dec(v___y_2985_);
lean_dec_ref(v___y_2983_);
lean_dec(v___y_2981_);
lean_dec(v___y_2979_);
lean_dec(v___y_2978_);
lean_dec_ref(v___x_2976_);
lean_dec(v_fst_2966_);
lean_dec(v_name_2954_);
lean_dec(v_head_2935_);
lean_dec(v_head_2931_);
v_a_3088_ = lean_ctor_get(v___x_3030_, 0);
v_isSharedCheck_3095_ = !lean_is_exclusive(v___x_3030_);
if (v_isSharedCheck_3095_ == 0)
{
v___x_3090_ = v___x_3030_;
v_isShared_3091_ = v_isSharedCheck_3095_;
goto v_resetjp_3089_;
}
else
{
lean_inc(v_a_3088_);
lean_dec(v___x_3030_);
v___x_3090_ = lean_box(0);
v_isShared_3091_ = v_isSharedCheck_3095_;
goto v_resetjp_3089_;
}
v_resetjp_3089_:
{
lean_object* v___x_3093_; 
if (v_isShared_3091_ == 0)
{
v___x_3093_ = v___x_3090_;
goto v_reusejp_3092_;
}
else
{
lean_object* v_reuseFailAlloc_3094_; 
v_reuseFailAlloc_3094_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3094_, 0, v_a_3088_);
v___x_3093_ = v_reuseFailAlloc_3094_;
goto v_reusejp_3092_;
}
v_reusejp_3092_:
{
return v___x_3093_;
}
}
}
}
}
}
else
{
lean_object* v_a_3098_; lean_object* v___x_3100_; uint8_t v_isShared_3101_; uint8_t v_isSharedCheck_3105_; 
lean_dec(v_a_3016_);
lean_dec_ref(v___x_3014_);
lean_del_object(v___x_3004_);
lean_dec_ref(v_env_3002_);
lean_dec_ref(v___y_2994_);
lean_dec(v___y_2989_);
lean_dec(v___y_2986_);
lean_dec(v___y_2985_);
lean_dec_ref(v___y_2983_);
lean_dec(v___y_2981_);
lean_dec(v___y_2979_);
lean_dec(v___y_2978_);
lean_dec_ref(v___x_2976_);
lean_del_object(v___x_2969_);
lean_dec(v_fst_2966_);
lean_dec(v_name_2954_);
lean_dec(v_head_2935_);
lean_del_object(v___x_2933_);
lean_dec(v_head_2931_);
v_a_3098_ = lean_ctor_get(v___x_3017_, 0);
v_isSharedCheck_3105_ = !lean_is_exclusive(v___x_3017_);
if (v_isSharedCheck_3105_ == 0)
{
v___x_3100_ = v___x_3017_;
v_isShared_3101_ = v_isSharedCheck_3105_;
goto v_resetjp_3099_;
}
else
{
lean_inc(v_a_3098_);
lean_dec(v___x_3017_);
v___x_3100_ = lean_box(0);
v_isShared_3101_ = v_isSharedCheck_3105_;
goto v_resetjp_3099_;
}
v_resetjp_3099_:
{
lean_object* v___x_3103_; 
if (v_isShared_3101_ == 0)
{
v___x_3103_ = v___x_3100_;
goto v_reusejp_3102_;
}
else
{
lean_object* v_reuseFailAlloc_3104_; 
v_reuseFailAlloc_3104_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3104_, 0, v_a_3098_);
v___x_3103_ = v_reuseFailAlloc_3104_;
goto v_reusejp_3102_;
}
v_reusejp_3102_:
{
return v___x_3103_;
}
}
}
}
else
{
lean_object* v_a_3106_; lean_object* v___x_3108_; uint8_t v_isShared_3109_; uint8_t v_isSharedCheck_3113_; 
lean_dec_ref(v___x_3014_);
lean_del_object(v___x_3004_);
lean_dec_ref(v_env_3002_);
lean_dec_ref(v___y_2994_);
lean_dec(v___y_2989_);
lean_dec(v___y_2986_);
lean_dec(v___y_2985_);
lean_dec_ref(v___y_2983_);
lean_dec(v___y_2981_);
lean_dec(v___y_2979_);
lean_dec(v___y_2978_);
lean_dec_ref(v___x_2976_);
lean_del_object(v___x_2969_);
lean_dec(v_fst_2966_);
lean_dec(v_name_2954_);
lean_dec(v_head_2935_);
lean_del_object(v___x_2933_);
lean_dec(v_head_2931_);
v_a_3106_ = lean_ctor_get(v___x_3015_, 0);
v_isSharedCheck_3113_ = !lean_is_exclusive(v___x_3015_);
if (v_isSharedCheck_3113_ == 0)
{
v___x_3108_ = v___x_3015_;
v_isShared_3109_ = v_isSharedCheck_3113_;
goto v_resetjp_3107_;
}
else
{
lean_inc(v_a_3106_);
lean_dec(v___x_3015_);
v___x_3108_ = lean_box(0);
v_isShared_3109_ = v_isSharedCheck_3113_;
goto v_resetjp_3107_;
}
v_resetjp_3107_:
{
lean_object* v___x_3111_; 
if (v_isShared_3109_ == 0)
{
v___x_3111_ = v___x_3108_;
goto v_reusejp_3110_;
}
else
{
lean_object* v_reuseFailAlloc_3112_; 
v_reuseFailAlloc_3112_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3112_, 0, v_a_3106_);
v___x_3111_ = v_reuseFailAlloc_3112_;
goto v_reusejp_3110_;
}
v_reusejp_3110_:
{
return v___x_3111_;
}
}
}
}
else
{
lean_object* v___x_3114_; lean_object* v___x_3116_; 
lean_del_object(v___x_3004_);
lean_dec_ref(v_env_3002_);
lean_dec_ref(v___y_2994_);
lean_dec(v___y_2989_);
lean_dec(v___y_2986_);
lean_dec(v___y_2985_);
lean_dec_ref(v___y_2983_);
lean_dec(v___y_2981_);
lean_dec(v___y_2979_);
lean_dec(v___y_2978_);
lean_dec_ref(v___x_2976_);
lean_del_object(v___x_2969_);
lean_dec(v_fst_2966_);
lean_dec(v_name_2954_);
lean_dec(v_head_2935_);
lean_del_object(v___x_2933_);
lean_dec(v_head_2931_);
v___x_3114_ = l_main___boxed__const__1;
if (v_isShared_3011_ == 0)
{
lean_ctor_set(v___x_3010_, 0, v___x_3114_);
v___x_3116_ = v___x_3010_;
goto v_reusejp_3115_;
}
else
{
lean_object* v_reuseFailAlloc_3117_; 
v_reuseFailAlloc_3117_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3117_, 0, v___x_3114_);
v___x_3116_ = v_reuseFailAlloc_3117_;
goto v_reusejp_3115_;
}
v_reusejp_3115_:
{
return v___x_3116_;
}
}
}
}
else
{
lean_object* v_a_3120_; lean_object* v___x_3122_; uint8_t v_isShared_3123_; uint8_t v_isSharedCheck_3127_; 
lean_del_object(v___x_3004_);
lean_dec_ref(v_env_3002_);
lean_dec_ref(v_messages_3001_);
lean_dec_ref(v___y_2994_);
lean_dec(v___y_2989_);
lean_dec(v___y_2986_);
lean_dec(v___y_2985_);
lean_dec_ref(v___y_2983_);
lean_dec(v___y_2981_);
lean_dec(v___y_2979_);
lean_dec(v___y_2978_);
lean_dec_ref(v___x_2976_);
lean_del_object(v___x_2969_);
lean_dec(v_fst_2966_);
lean_dec(v_name_2954_);
lean_dec(v_head_2935_);
lean_del_object(v___x_2933_);
lean_dec(v_head_2931_);
v_a_3120_ = lean_ctor_get(v___x_3008_, 0);
v_isSharedCheck_3127_ = !lean_is_exclusive(v___x_3008_);
if (v_isSharedCheck_3127_ == 0)
{
v___x_3122_ = v___x_3008_;
v_isShared_3123_ = v_isSharedCheck_3127_;
goto v_resetjp_3121_;
}
else
{
lean_inc(v_a_3120_);
lean_dec(v___x_3008_);
v___x_3122_ = lean_box(0);
v_isShared_3123_ = v_isSharedCheck_3127_;
goto v_resetjp_3121_;
}
v_resetjp_3121_:
{
lean_object* v___x_3125_; 
if (v_isShared_3123_ == 0)
{
v___x_3125_ = v___x_3122_;
goto v_reusejp_3124_;
}
else
{
lean_object* v_reuseFailAlloc_3126_; 
v_reuseFailAlloc_3126_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3126_, 0, v_a_3120_);
v___x_3125_ = v_reuseFailAlloc_3126_;
goto v_reusejp_3124_;
}
v_reusejp_3124_:
{
return v___x_3125_;
}
}
}
}
}
v___jp_3137_:
{
lean_object* v___x_3172_; lean_object* v___x_3173_; lean_object* v___x_3174_; size_t v_sz_3175_; size_t v___x_3176_; lean_object* v___x_3177_; 
lean_inc_ref(v___y_3166_);
v___x_3172_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_3172_, 0, v___y_3171_);
lean_ctor_set(v___x_3172_, 1, v_nextMacroScope_3149_);
lean_ctor_set(v___x_3172_, 2, v_ngen_3150_);
lean_ctor_set(v___x_3172_, 3, v_auxDeclNGen_3151_);
lean_ctor_set(v___x_3172_, 4, v_traceState_3152_);
lean_ctor_set(v___x_3172_, 5, v___y_3166_);
lean_ctor_set(v___x_3172_, 6, v_recordedDeps_3153_);
lean_ctor_set(v___x_3172_, 7, v_messages_3154_);
lean_ctor_set(v___x_3172_, 8, v_infoState_3155_);
lean_ctor_set(v___x_3172_, 9, v_snapshotTasks_3156_);
v___x_3173_ = lean_st_ref_put(v___y_3170_, v___x_3172_);
v___x_3174_ = lean_box(0);
v_sz_3175_ = lean_array_size(v___y_3160_);
v___x_3176_ = ((size_t)0ULL);
v___x_3177_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00main_spec__12(v___y_3160_, v_sz_3175_, v___x_3176_, v___x_3174_, v___y_3167_, v___y_3170_);
lean_dec_ref(v___y_3160_);
if (lean_obj_tag(v___x_3177_) == 0)
{
lean_dec_ref_known(v___x_3177_, 1);
lean_dec(v___y_3170_);
lean_dec_ref(v___y_3167_);
v___y_2978_ = v___y_3139_;
v___y_2979_ = v___y_3138_;
v___y_2980_ = v___y_3140_;
v___y_2981_ = v___y_3141_;
v___y_2982_ = v___y_3142_;
v___y_2983_ = v___y_3143_;
v___y_2984_ = v___y_3144_;
v___y_2985_ = v___y_3145_;
v___y_2986_ = v___y_3146_;
v___y_2987_ = v___y_3147_;
v___y_2988_ = v___y_3148_;
v___y_2989_ = v___y_3164_;
v___y_2990_ = v___y_3165_;
v___y_2991_ = v___y_3157_;
v___y_2992_ = v___y_3166_;
v___y_2993_ = v___y_3158_;
v___y_2994_ = v___y_3168_;
v___y_2995_ = v___y_3159_;
v___y_2996_ = v___y_3161_;
v___y_2997_ = v___y_3169_;
v___y_2998_ = v___y_3163_;
v___y_2999_ = v___y_3162_;
goto v___jp_2977_;
}
else
{
lean_object* v_a_3178_; uint8_t v___x_3179_; 
v_a_3178_ = lean_ctor_get(v___x_3177_, 0);
lean_inc(v_a_3178_);
lean_dec_ref_known(v___x_3177_, 1);
v___x_3179_ = l_Lean_Exception_isInterrupt(v_a_3178_);
if (v___x_3179_ == 0)
{
lean_object* v___x_3180_; lean_object* v___x_3181_; 
v___x_3180_ = l_Lean_Exception_toMessageData(v_a_3178_);
v___x_3181_ = l_Lean_logError___at___00main_spec__13(v___x_3180_, v___y_3167_, v___y_3170_);
lean_dec(v___y_3170_);
lean_dec_ref(v___y_3167_);
if (lean_obj_tag(v___x_3181_) == 0)
{
lean_dec_ref_known(v___x_3181_, 1);
v___y_2978_ = v___y_3139_;
v___y_2979_ = v___y_3138_;
v___y_2980_ = v___y_3140_;
v___y_2981_ = v___y_3141_;
v___y_2982_ = v___y_3142_;
v___y_2983_ = v___y_3143_;
v___y_2984_ = v___y_3144_;
v___y_2985_ = v___y_3145_;
v___y_2986_ = v___y_3146_;
v___y_2987_ = v___y_3147_;
v___y_2988_ = v___y_3148_;
v___y_2989_ = v___y_3164_;
v___y_2990_ = v___y_3165_;
v___y_2991_ = v___y_3157_;
v___y_2992_ = v___y_3166_;
v___y_2993_ = v___y_3158_;
v___y_2994_ = v___y_3168_;
v___y_2995_ = v___y_3159_;
v___y_2996_ = v___y_3161_;
v___y_2997_ = v___y_3169_;
v___y_2998_ = v___y_3163_;
v___y_2999_ = v___y_3162_;
goto v___jp_2977_;
}
else
{
lean_object* v___x_3182_; lean_object* v___x_3183_; 
lean_dec_ref_known(v___x_3181_, 1);
lean_dec_ref(v___y_3168_);
lean_dec(v___y_3164_);
lean_dec(v___y_3158_);
lean_dec(v___y_3146_);
lean_dec(v___y_3145_);
lean_dec_ref(v___y_3143_);
lean_dec(v___y_3141_);
lean_dec(v___y_3139_);
lean_dec(v___y_3138_);
lean_dec_ref(v___x_2976_);
lean_del_object(v___x_2969_);
lean_dec(v_fst_2966_);
lean_dec(v_name_2954_);
lean_dec(v_head_2935_);
lean_del_object(v___x_2933_);
lean_dec(v_head_2931_);
v___x_3182_ = lean_obj_once(&l_main___closed__17, &l_main___closed__17_once, _init_l_main___closed__17);
v___x_3183_ = l_panic___at___00main_spec__5(v___x_3182_);
return v___x_3183_;
}
}
else
{
lean_dec(v_a_3178_);
lean_dec(v___y_3170_);
lean_dec_ref(v___y_3167_);
v___y_2978_ = v___y_3139_;
v___y_2979_ = v___y_3138_;
v___y_2980_ = v___y_3140_;
v___y_2981_ = v___y_3141_;
v___y_2982_ = v___y_3142_;
v___y_2983_ = v___y_3143_;
v___y_2984_ = v___y_3144_;
v___y_2985_ = v___y_3145_;
v___y_2986_ = v___y_3146_;
v___y_2987_ = v___y_3147_;
v___y_2988_ = v___y_3148_;
v___y_2989_ = v___y_3164_;
v___y_2990_ = v___y_3165_;
v___y_2991_ = v___y_3157_;
v___y_2992_ = v___y_3166_;
v___y_2993_ = v___y_3158_;
v___y_2994_ = v___y_3168_;
v___y_2995_ = v___y_3159_;
v___y_2996_ = v___y_3161_;
v___y_2997_ = v___y_3169_;
v___y_2998_ = v___y_3163_;
v___y_2999_ = v___y_3162_;
goto v___jp_2977_;
}
}
}
v___jp_3184_:
{
lean_object* v___x_3226_; lean_object* v___x_3227_; lean_object* v___x_3228_; lean_object* v___x_3229_; lean_object* v___x_3230_; lean_object* v_env_3231_; lean_object* v_nextMacroScope_3232_; lean_object* v_ngen_3233_; lean_object* v_auxDeclNGen_3234_; lean_object* v_traceState_3235_; lean_object* v_recordedDeps_3236_; lean_object* v_messages_3237_; lean_object* v_infoState_3238_; lean_object* v_snapshotTasks_3239_; lean_object* v___x_3240_; uint8_t v___x_3241_; 
v___x_3226_ = l_Lean_maxRecDepth;
v___x_3227_ = l_Lean_Option_get___at___00main_spec__8(v___x_2976_, v___x_3226_);
lean_inc_ref(v___x_2976_);
v___x_3228_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_3228_, 0, v_fileName_3210_);
lean_ctor_set(v___x_3228_, 1, v_fileMap_3211_);
lean_ctor_set(v___x_3228_, 2, v___x_2976_);
lean_ctor_set(v___x_3228_, 3, v___x_3227_);
lean_ctor_set(v___x_3228_, 4, v_currNamespace_3212_);
lean_ctor_set(v___x_3228_, 5, v_openDecls_3213_);
lean_ctor_set(v___x_3228_, 6, v_initHeartbeats_3214_);
lean_ctor_set(v___x_3228_, 7, v_maxHeartbeats_3215_);
lean_ctor_set(v___x_3228_, 8, v_quotContext_3216_);
lean_ctor_set(v___x_3228_, 9, v_currMacroScope_3217_);
lean_ctor_set(v___x_3228_, 10, v_cancelTk_x3f_3218_);
lean_ctor_set(v___x_3228_, 11, v_inheritedTraceOptions_3219_);
v___x_3229_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_3229_, 0, v___x_3228_);
lean_ctor_set(v___x_3229_, 1, v_currRecDepth_3220_);
lean_ctor_set(v___x_3229_, 2, v_ref_3221_);
lean_ctor_set_uint16(v___x_3229_, sizeof(void*)*3, v___y_3201_);
lean_ctor_set_uint8(v___x_3229_, sizeof(void*)*3 + 2, v_suppressElabErrors_3222_);
lean_ctor_set_uint8(v___x_3229_, sizeof(void*)*3 + 3, v_checkDeprecated_3223_);
lean_ctor_set_uint8(v___x_3229_, sizeof(void*)*3 + 4, v_isRecordingDeps_3224_);
v___x_3230_ = lean_st_ref_take(v___y_3225_);
v_env_3231_ = lean_ctor_get(v___x_3230_, 0);
lean_inc_ref(v_env_3231_);
v_nextMacroScope_3232_ = lean_ctor_get(v___x_3230_, 1);
lean_inc(v_nextMacroScope_3232_);
v_ngen_3233_ = lean_ctor_get(v___x_3230_, 2);
lean_inc_ref(v_ngen_3233_);
v_auxDeclNGen_3234_ = lean_ctor_get(v___x_3230_, 3);
lean_inc_ref(v_auxDeclNGen_3234_);
v_traceState_3235_ = lean_ctor_get(v___x_3230_, 4);
lean_inc_ref(v_traceState_3235_);
v_recordedDeps_3236_ = lean_ctor_get(v___x_3230_, 6);
lean_inc_ref(v_recordedDeps_3236_);
v_messages_3237_ = lean_ctor_get(v___x_3230_, 7);
lean_inc_ref(v_messages_3237_);
v_infoState_3238_ = lean_ctor_get(v___x_3230_, 8);
lean_inc_ref(v_infoState_3238_);
v_snapshotTasks_3239_ = lean_ctor_get(v___x_3230_, 9);
lean_inc_ref(v_snapshotTasks_3239_);
lean_dec(v___x_3230_);
v___x_3240_ = lean_array_get_size(v___y_3199_);
v___x_3241_ = lean_nat_dec_lt(v___x_2975_, v___x_3240_);
if (v___x_3241_ == 0)
{
lean_object* v___x_3242_; 
lean_inc_ref(v___y_3204_);
v___x_3242_ = l_Lean_SimplePersistentEnvExtension_setState___redArg(v___y_3204_, v_env_3231_, v___x_2950_);
v___y_3138_ = v___y_3186_;
v___y_3139_ = v___y_3185_;
v___y_3140_ = v___y_3187_;
v___y_3141_ = v___y_3188_;
v___y_3142_ = v___y_3189_;
v___y_3143_ = v___y_3190_;
v___y_3144_ = v___y_3191_;
v___y_3145_ = v___y_3192_;
v___y_3146_ = v___y_3193_;
v___y_3147_ = v___y_3194_;
v___y_3148_ = v___y_3195_;
v_nextMacroScope_3149_ = v_nextMacroScope_3232_;
v_ngen_3150_ = v_ngen_3233_;
v_auxDeclNGen_3151_ = v_auxDeclNGen_3234_;
v_traceState_3152_ = v_traceState_3235_;
v_recordedDeps_3153_ = v_recordedDeps_3236_;
v_messages_3154_ = v_messages_3237_;
v_infoState_3155_ = v_infoState_3238_;
v_snapshotTasks_3156_ = v_snapshotTasks_3239_;
v___y_3157_ = v___y_3196_;
v___y_3158_ = v___y_3197_;
v___y_3159_ = v___y_3198_;
v___y_3160_ = v___y_3199_;
v___y_3161_ = v___y_3200_;
v___y_3162_ = v___y_3202_;
v___y_3163_ = v___y_3203_;
v___y_3164_ = v___y_3205_;
v___y_3165_ = v___y_3206_;
v___y_3166_ = v___y_3207_;
v___y_3167_ = v___x_3229_;
v___y_3168_ = v___y_3208_;
v___y_3169_ = v___y_3209_;
v___y_3170_ = v___y_3225_;
v___y_3171_ = v___x_3242_;
goto v___jp_3137_;
}
else
{
size_t v___x_3243_; size_t v___x_3244_; lean_object* v___x_3245_; lean_object* v___x_3246_; 
v___x_3243_ = ((size_t)0ULL);
v___x_3244_ = lean_usize_of_nat(v___x_3240_);
v___x_3245_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00main_spec__14(v___y_3199_, v___x_3243_, v___x_3244_, v___x_2950_);
lean_inc_ref(v___y_3204_);
v___x_3246_ = l_Lean_SimplePersistentEnvExtension_setState___redArg(v___y_3204_, v_env_3231_, v___x_3245_);
v___y_3138_ = v___y_3186_;
v___y_3139_ = v___y_3185_;
v___y_3140_ = v___y_3187_;
v___y_3141_ = v___y_3188_;
v___y_3142_ = v___y_3189_;
v___y_3143_ = v___y_3190_;
v___y_3144_ = v___y_3191_;
v___y_3145_ = v___y_3192_;
v___y_3146_ = v___y_3193_;
v___y_3147_ = v___y_3194_;
v___y_3148_ = v___y_3195_;
v_nextMacroScope_3149_ = v_nextMacroScope_3232_;
v_ngen_3150_ = v_ngen_3233_;
v_auxDeclNGen_3151_ = v_auxDeclNGen_3234_;
v_traceState_3152_ = v_traceState_3235_;
v_recordedDeps_3153_ = v_recordedDeps_3236_;
v_messages_3154_ = v_messages_3237_;
v_infoState_3155_ = v_infoState_3238_;
v_snapshotTasks_3156_ = v_snapshotTasks_3239_;
v___y_3157_ = v___y_3196_;
v___y_3158_ = v___y_3197_;
v___y_3159_ = v___y_3198_;
v___y_3160_ = v___y_3199_;
v___y_3161_ = v___y_3200_;
v___y_3162_ = v___y_3202_;
v___y_3163_ = v___y_3203_;
v___y_3164_ = v___y_3205_;
v___y_3165_ = v___y_3206_;
v___y_3166_ = v___y_3207_;
v___y_3167_ = v___x_3229_;
v___y_3168_ = v___y_3208_;
v___y_3169_ = v___y_3209_;
v___y_3170_ = v___y_3225_;
v___y_3171_ = v___x_3246_;
goto v___jp_3137_;
}
}
v___jp_3247_:
{
lean_object* v___x_3275_; lean_object* v_env_3276_; lean_object* v_nextMacroScope_3277_; lean_object* v_ngen_3278_; lean_object* v_auxDeclNGen_3279_; lean_object* v_traceState_3280_; lean_object* v_recordedDeps_3281_; lean_object* v_messages_3282_; lean_object* v_infoState_3283_; lean_object* v_snapshotTasks_3284_; lean_object* v___x_3286_; uint8_t v_isShared_3287_; uint8_t v_isSharedCheck_3309_; 
v___x_3275_ = lean_st_ref_take(v___y_3259_);
v_env_3276_ = lean_ctor_get(v___x_3275_, 0);
v_nextMacroScope_3277_ = lean_ctor_get(v___x_3275_, 1);
v_ngen_3278_ = lean_ctor_get(v___x_3275_, 2);
v_auxDeclNGen_3279_ = lean_ctor_get(v___x_3275_, 3);
v_traceState_3280_ = lean_ctor_get(v___x_3275_, 4);
v_recordedDeps_3281_ = lean_ctor_get(v___x_3275_, 6);
v_messages_3282_ = lean_ctor_get(v___x_3275_, 7);
v_infoState_3283_ = lean_ctor_get(v___x_3275_, 8);
v_snapshotTasks_3284_ = lean_ctor_get(v___x_3275_, 9);
v_isSharedCheck_3309_ = !lean_is_exclusive(v___x_3275_);
if (v_isSharedCheck_3309_ == 0)
{
lean_object* v_unused_3310_; 
v_unused_3310_ = lean_ctor_get(v___x_3275_, 5);
lean_dec(v_unused_3310_);
v___x_3286_ = v___x_3275_;
v_isShared_3287_ = v_isSharedCheck_3309_;
goto v_resetjp_3285_;
}
else
{
lean_inc(v_snapshotTasks_3284_);
lean_inc(v_infoState_3283_);
lean_inc(v_messages_3282_);
lean_inc(v_recordedDeps_3281_);
lean_inc(v_traceState_3280_);
lean_inc(v_auxDeclNGen_3279_);
lean_inc(v_ngen_3278_);
lean_inc(v_nextMacroScope_3277_);
lean_inc(v_env_3276_);
lean_dec(v___x_3275_);
v___x_3286_ = lean_box(0);
v_isShared_3287_ = v_isSharedCheck_3309_;
goto v_resetjp_3285_;
}
v_resetjp_3285_:
{
lean_object* v___x_3288_; lean_object* v___x_3290_; 
v___x_3288_ = l_Lean_Kernel_enableDiag(v_env_3276_, v___y_3274_);
lean_inc_ref(v___y_3270_);
if (v_isShared_3287_ == 0)
{
lean_ctor_set(v___x_3286_, 5, v___y_3270_);
lean_ctor_set(v___x_3286_, 0, v___x_3288_);
v___x_3290_ = v___x_3286_;
goto v_reusejp_3289_;
}
else
{
lean_object* v_reuseFailAlloc_3308_; 
v_reuseFailAlloc_3308_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_3308_, 0, v___x_3288_);
lean_ctor_set(v_reuseFailAlloc_3308_, 1, v_nextMacroScope_3277_);
lean_ctor_set(v_reuseFailAlloc_3308_, 2, v_ngen_3278_);
lean_ctor_set(v_reuseFailAlloc_3308_, 3, v_auxDeclNGen_3279_);
lean_ctor_set(v_reuseFailAlloc_3308_, 4, v_traceState_3280_);
lean_ctor_set(v_reuseFailAlloc_3308_, 5, v___y_3270_);
lean_ctor_set(v_reuseFailAlloc_3308_, 6, v_recordedDeps_3281_);
lean_ctor_set(v_reuseFailAlloc_3308_, 7, v_messages_3282_);
lean_ctor_set(v_reuseFailAlloc_3308_, 8, v_infoState_3283_);
lean_ctor_set(v_reuseFailAlloc_3308_, 9, v_snapshotTasks_3284_);
v___x_3290_ = v_reuseFailAlloc_3308_;
goto v_reusejp_3289_;
}
v_reusejp_3289_:
{
lean_object* v___x_3291_; lean_object* v_toCold_3292_; lean_object* v_currRecDepth_3293_; lean_object* v_ref_3294_; uint8_t v_suppressElabErrors_3295_; uint8_t v_checkDeprecated_3296_; uint8_t v_isRecordingDeps_3297_; lean_object* v_fileName_3298_; lean_object* v_fileMap_3299_; lean_object* v_currNamespace_3300_; lean_object* v_openDecls_3301_; lean_object* v_initHeartbeats_3302_; lean_object* v_maxHeartbeats_3303_; lean_object* v_quotContext_3304_; lean_object* v_currMacroScope_3305_; lean_object* v_cancelTk_x3f_3306_; lean_object* v_inheritedTraceOptions_3307_; 
v___x_3291_ = lean_st_ref_put(v___y_3259_, v___x_3290_);
v_toCold_3292_ = lean_ctor_get(v___y_3272_, 0);
lean_inc_ref(v_toCold_3292_);
v_currRecDepth_3293_ = lean_ctor_get(v___y_3272_, 1);
lean_inc(v_currRecDepth_3293_);
v_ref_3294_ = lean_ctor_get(v___y_3272_, 2);
lean_inc(v_ref_3294_);
v_suppressElabErrors_3295_ = lean_ctor_get_uint8(v___y_3272_, sizeof(void*)*3 + 2);
v_checkDeprecated_3296_ = lean_ctor_get_uint8(v___y_3272_, sizeof(void*)*3 + 3);
v_isRecordingDeps_3297_ = lean_ctor_get_uint8(v___y_3272_, sizeof(void*)*3 + 4);
lean_dec_ref(v___y_3272_);
v_fileName_3298_ = lean_ctor_get(v_toCold_3292_, 0);
lean_inc_ref(v_fileName_3298_);
v_fileMap_3299_ = lean_ctor_get(v_toCold_3292_, 1);
lean_inc_ref(v_fileMap_3299_);
v_currNamespace_3300_ = lean_ctor_get(v_toCold_3292_, 4);
lean_inc(v_currNamespace_3300_);
v_openDecls_3301_ = lean_ctor_get(v_toCold_3292_, 5);
lean_inc(v_openDecls_3301_);
v_initHeartbeats_3302_ = lean_ctor_get(v_toCold_3292_, 6);
lean_inc(v_initHeartbeats_3302_);
v_maxHeartbeats_3303_ = lean_ctor_get(v_toCold_3292_, 7);
lean_inc(v_maxHeartbeats_3303_);
v_quotContext_3304_ = lean_ctor_get(v_toCold_3292_, 8);
lean_inc(v_quotContext_3304_);
v_currMacroScope_3305_ = lean_ctor_get(v_toCold_3292_, 9);
lean_inc(v_currMacroScope_3305_);
v_cancelTk_x3f_3306_ = lean_ctor_get(v_toCold_3292_, 10);
lean_inc(v_cancelTk_x3f_3306_);
v_inheritedTraceOptions_3307_ = lean_ctor_get(v_toCold_3292_, 11);
lean_inc_ref(v_inheritedTraceOptions_3307_);
lean_dec_ref(v_toCold_3292_);
lean_inc(v___y_3259_);
v___y_3185_ = v___y_3249_;
v___y_3186_ = v___y_3248_;
v___y_3187_ = v___y_3250_;
v___y_3188_ = v___y_3251_;
v___y_3189_ = v___y_3252_;
v___y_3190_ = v___y_3253_;
v___y_3191_ = v___y_3254_;
v___y_3192_ = v___y_3255_;
v___y_3193_ = v___y_3256_;
v___y_3194_ = v___y_3257_;
v___y_3195_ = v___y_3258_;
v___y_3196_ = v___y_3260_;
v___y_3197_ = v___y_3259_;
v___y_3198_ = v___y_3261_;
v___y_3199_ = v___y_3262_;
v___y_3200_ = v___y_3263_;
v___y_3201_ = v___y_3264_;
v___y_3202_ = v___y_3265_;
v___y_3203_ = v___y_3266_;
v___y_3204_ = v___y_3267_;
v___y_3205_ = v___y_3269_;
v___y_3206_ = v___y_3268_;
v___y_3207_ = v___y_3270_;
v___y_3208_ = v___y_3271_;
v___y_3209_ = v___y_3273_;
v_fileName_3210_ = v_fileName_3298_;
v_fileMap_3211_ = v_fileMap_3299_;
v_currNamespace_3212_ = v_currNamespace_3300_;
v_openDecls_3213_ = v_openDecls_3301_;
v_initHeartbeats_3214_ = v_initHeartbeats_3302_;
v_maxHeartbeats_3215_ = v_maxHeartbeats_3303_;
v_quotContext_3216_ = v_quotContext_3304_;
v_currMacroScope_3217_ = v_currMacroScope_3305_;
v_cancelTk_x3f_3218_ = v_cancelTk_x3f_3306_;
v_inheritedTraceOptions_3219_ = v_inheritedTraceOptions_3307_;
v_currRecDepth_3220_ = v_currRecDepth_3293_;
v_ref_3221_ = v_ref_3294_;
v_suppressElabErrors_3222_ = v_suppressElabErrors_3295_;
v_checkDeprecated_3223_ = v_checkDeprecated_3296_;
v_isRecordingDeps_3224_ = v_isRecordingDeps_3297_;
v___y_3225_ = v___y_3259_;
goto v___jp_3184_;
}
}
}
}
}
else
{
lean_object* v_a_3598_; lean_object* v___x_3600_; uint8_t v_isShared_3601_; uint8_t v_isSharedCheck_3605_; 
lean_dec_ref(v___f_2958_);
lean_dec(v_importArts_2956_);
lean_dec(v_name_2954_);
lean_dec(v_head_2935_);
lean_del_object(v___x_2933_);
lean_dec(v_head_2931_);
lean_del_object(v___x_2929_);
v_a_3598_ = lean_ctor_get(v___x_2964_, 0);
v_isSharedCheck_3605_ = !lean_is_exclusive(v___x_2964_);
if (v_isSharedCheck_3605_ == 0)
{
v___x_3600_ = v___x_2964_;
v_isShared_3601_ = v_isSharedCheck_3605_;
goto v_resetjp_3599_;
}
else
{
lean_inc(v_a_3598_);
lean_dec(v___x_2964_);
v___x_3600_ = lean_box(0);
v_isShared_3601_ = v_isSharedCheck_3605_;
goto v_resetjp_3599_;
}
v_resetjp_3599_:
{
lean_object* v___x_3603_; 
if (v_isShared_3601_ == 0)
{
v___x_3603_ = v___x_3600_;
goto v_reusejp_3602_;
}
else
{
lean_object* v_reuseFailAlloc_3604_; 
v_reuseFailAlloc_3604_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3604_, 0, v_a_3598_);
v___x_3603_ = v_reuseFailAlloc_3604_;
goto v_reusejp_3602_;
}
v_reusejp_3602_:
{
return v___x_3603_;
}
}
}
}
}
else
{
lean_object* v_a_3607_; lean_object* v___x_3609_; uint8_t v_isShared_3610_; uint8_t v_isSharedCheck_3614_; 
lean_del_object(v___x_2938_);
lean_dec(v_tail_2936_);
lean_dec(v_head_2935_);
lean_del_object(v___x_2933_);
lean_dec(v_head_2931_);
lean_del_object(v___x_2929_);
v_a_3607_ = lean_ctor_get(v___x_2952_, 0);
v_isSharedCheck_3614_ = !lean_is_exclusive(v___x_2952_);
if (v_isSharedCheck_3614_ == 0)
{
v___x_3609_ = v___x_2952_;
v_isShared_3610_ = v_isSharedCheck_3614_;
goto v_resetjp_3608_;
}
else
{
lean_inc(v_a_3607_);
lean_dec(v___x_2952_);
v___x_3609_ = lean_box(0);
v_isShared_3610_ = v_isSharedCheck_3614_;
goto v_resetjp_3608_;
}
v_resetjp_3608_:
{
lean_object* v___x_3612_; 
if (v_isShared_3610_ == 0)
{
v___x_3612_ = v___x_3609_;
goto v_reusejp_3611_;
}
else
{
lean_object* v_reuseFailAlloc_3613_; 
v_reuseFailAlloc_3613_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3613_, 0, v_a_3607_);
v___x_3612_ = v_reuseFailAlloc_3613_;
goto v_reusejp_3611_;
}
v_reusejp_3611_:
{
return v___x_3612_;
}
}
}
v___jp_2940_:
{
lean_object* v___x_2941_; lean_object* v___x_2942_; 
v___x_2941_ = l_main___boxed__const__2;
v___x_2942_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2942_, 0, v___x_2941_);
return v___x_2942_;
}
}
}
}
}
else
{
lean_dec_ref_known(v_tail_2925_, 2);
lean_dec(v_tail_2926_);
lean_dec_ref_known(v_args_2903_, 2);
goto v___jp_2905_;
}
}
else
{
lean_dec_ref_known(v_args_2903_, 2);
lean_dec(v_tail_2925_);
goto v___jp_2905_;
}
}
else
{
lean_dec(v_args_2903_);
goto v___jp_2905_;
}
v___jp_2905_:
{
lean_object* v___x_2906_; lean_object* v___x_2907_; 
v___x_2906_ = ((lean_object*)(l_main___closed__0));
v___x_2907_ = l_IO_println___at___00Lean_Environment_displayStats_spec__1(v___x_2906_);
if (lean_obj_tag(v___x_2907_) == 0)
{
lean_object* v___x_2909_; uint8_t v_isShared_2910_; uint8_t v_isSharedCheck_2915_; 
v_isSharedCheck_2915_ = !lean_is_exclusive(v___x_2907_);
if (v_isSharedCheck_2915_ == 0)
{
lean_object* v_unused_2916_; 
v_unused_2916_ = lean_ctor_get(v___x_2907_, 0);
lean_dec(v_unused_2916_);
v___x_2909_ = v___x_2907_;
v_isShared_2910_ = v_isSharedCheck_2915_;
goto v_resetjp_2908_;
}
else
{
lean_dec(v___x_2907_);
v___x_2909_ = lean_box(0);
v_isShared_2910_ = v_isSharedCheck_2915_;
goto v_resetjp_2908_;
}
v_resetjp_2908_:
{
lean_object* v___x_2911_; lean_object* v___x_2913_; 
v___x_2911_ = l_main___boxed__const__1;
if (v_isShared_2910_ == 0)
{
lean_ctor_set(v___x_2909_, 0, v___x_2911_);
v___x_2913_ = v___x_2909_;
goto v_reusejp_2912_;
}
else
{
lean_object* v_reuseFailAlloc_2914_; 
v_reuseFailAlloc_2914_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2914_, 0, v___x_2911_);
v___x_2913_ = v_reuseFailAlloc_2914_;
goto v_reusejp_2912_;
}
v_reusejp_2912_:
{
return v___x_2913_;
}
}
}
else
{
lean_object* v_a_2917_; lean_object* v___x_2919_; uint8_t v_isShared_2920_; uint8_t v_isSharedCheck_2924_; 
v_a_2917_ = lean_ctor_get(v___x_2907_, 0);
v_isSharedCheck_2924_ = !lean_is_exclusive(v___x_2907_);
if (v_isSharedCheck_2924_ == 0)
{
v___x_2919_ = v___x_2907_;
v_isShared_2920_ = v_isSharedCheck_2924_;
goto v_resetjp_2918_;
}
else
{
lean_inc(v_a_2917_);
lean_dec(v___x_2907_);
v___x_2919_ = lean_box(0);
v_isShared_2920_ = v_isSharedCheck_2924_;
goto v_resetjp_2918_;
}
v_resetjp_2918_:
{
lean_object* v___x_2922_; 
if (v_isShared_2920_ == 0)
{
v___x_2922_ = v___x_2919_;
goto v_reusejp_2921_;
}
else
{
lean_object* v_reuseFailAlloc_2923_; 
v_reuseFailAlloc_2923_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2923_, 0, v_a_2917_);
v___x_2922_ = v_reuseFailAlloc_2923_;
goto v_reusejp_2921_;
}
v_reusejp_2921_:
{
return v___x_2922_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_main___boxed(lean_object* v_args_3620_, lean_object* v_a_3621_){
_start:
{
lean_object* v_res_3622_; 
v_res_3622_ = _lean_main(v_args_3620_);
return v_res_3622_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00main_spec__1(lean_object* v_as_3623_, lean_object* v_as_x27_3624_, lean_object* v_b_3625_, lean_object* v_a_3626_){
_start:
{
lean_object* v___x_3628_; 
v___x_3628_ = l_List_forIn_x27_loop___at___00main_spec__1___redArg(v_as_x27_3624_, v_b_3625_);
return v___x_3628_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00main_spec__1___boxed(lean_object* v_as_3629_, lean_object* v_as_x27_3630_, lean_object* v_b_3631_, lean_object* v_a_3632_, lean_object* v___y_3633_){
_start:
{
lean_object* v_res_3634_; 
v_res_3634_ = l_List_forIn_x27_loop___at___00main_spec__1(v_as_3629_, v_as_x27_3630_, v_b_3631_, v_a_3632_);
lean_dec(v_as_x27_3630_);
lean_dec(v_as_3629_);
return v_res_3634_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15(lean_object* v___y_3635_, lean_object* v___y_3636_){
_start:
{
lean_object* v___x_3638_; 
v___x_3638_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___redArg(v___y_3636_);
return v___x_3638_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15___boxed(lean_object* v___y_3639_, lean_object* v___y_3640_, lean_object* v___y_3641_){
_start:
{
lean_object* v_res_3642_; 
v_res_3642_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__15(v___y_3639_, v___y_3640_);
lean_dec(v___y_3640_);
lean_dec_ref(v___y_3639_);
return v_res_3642_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16(lean_object* v_00_u03b2_3643_, lean_object* v_m_3644_, lean_object* v_a_3645_, lean_object* v_fallback_3646_){
_start:
{
lean_object* v___x_3647_; 
v___x_3647_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16___redArg(v_m_3644_, v_a_3645_, v_fallback_3646_);
return v___x_3647_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16___boxed(lean_object* v_00_u03b2_3648_, lean_object* v_m_3649_, lean_object* v_a_3650_, lean_object* v_fallback_3651_){
_start:
{
lean_object* v_res_3652_; 
v_res_3652_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16(v_00_u03b2_3648_, v_m_3649_, v_a_3650_, v_fallback_3651_);
lean_dec(v_fallback_3651_);
lean_dec_ref(v_a_3650_);
lean_dec_ref(v_m_3649_);
return v_res_3652_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17(lean_object* v_00_u03b2_3653_, lean_object* v_m_3654_, lean_object* v_a_3655_, lean_object* v_b_3656_){
_start:
{
lean_object* v___x_3657_; 
v___x_3657_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17___redArg(v_m_3654_, v_a_3655_, v_b_3656_);
return v___x_3657_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20(lean_object* v_n_3658_, lean_object* v_as_3659_, lean_object* v_lo_3660_, lean_object* v_hi_3661_, lean_object* v_w_3662_, lean_object* v_hlo_3663_, lean_object* v_hhi_3664_){
_start:
{
lean_object* v___x_3665_; 
v___x_3665_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20___redArg(v_n_3658_, v_as_3659_, v_lo_3660_, v_hi_3661_);
return v___x_3665_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20___boxed(lean_object* v_n_3666_, lean_object* v_as_3667_, lean_object* v_lo_3668_, lean_object* v_hi_3669_, lean_object* v_w_3670_, lean_object* v_hlo_3671_, lean_object* v_hhi_3672_){
_start:
{
lean_object* v_res_3673_; 
v_res_3673_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20(v_n_3666_, v_as_3667_, v_lo_3668_, v_hi_3669_, v_w_3670_, v_hlo_3671_, v_hhi_3672_);
lean_dec(v_hi_3669_);
lean_dec(v_n_3666_);
return v_res_3673_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16_spec__20___flat(lean_object* v_00_u03b2_3674_, lean_object* v_fst_3675_, lean_object* v_snd_3676_, lean_object* v_fallback_3677_, lean_object* v_x_3678_){
_start:
{
lean_object* v___x_3679_; 
v___x_3679_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16_spec__20___flat___redArg(v_fst_3675_, v_snd_3676_, v_fallback_3677_, v_x_3678_);
return v___x_3679_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16_spec__20___flat___boxed(lean_object* v_00_u03b2_3680_, lean_object* v_fst_3681_, lean_object* v_snd_3682_, lean_object* v_fallback_3683_, lean_object* v_x_3684_){
_start:
{
lean_object* v_res_3685_; 
v_res_3685_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16_spec__20___flat(v_00_u03b2_3680_, v_fst_3681_, v_snd_3682_, v_fallback_3683_, v_x_3684_);
lean_dec(v_x_3684_);
lean_dec(v_fallback_3683_);
lean_dec(v_snd_3682_);
lean_dec(v_fst_3681_);
return v_res_3685_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16_spec__20(lean_object* v_00_u03b2_3686_, lean_object* v_a_3687_, lean_object* v_fallback_3688_, lean_object* v_x_3689_){
_start:
{
lean_object* v___f_3690_; lean_object* v___f_3691_; lean_object* v___x_3692_; 
v___f_3690_ = lean_ctor_get(v_a_3687_, 0);
v___f_3691_ = lean_ctor_get(v_a_3687_, 1);
v___x_3692_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16_spec__20___flat___redArg(v___f_3690_, v___f_3691_, v_fallback_3688_, v_x_3689_);
return v___x_3692_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16_spec__20___boxed(lean_object* v_00_u03b2_3693_, lean_object* v_a_3694_, lean_object* v_fallback_3695_, lean_object* v_x_3696_){
_start:
{
lean_object* v_res_3697_; 
v_res_3697_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__16_spec__20(v_00_u03b2_3693_, v_a_3694_, v_fallback_3695_, v_x_3696_);
lean_dec(v_x_3696_);
lean_dec(v_fallback_3695_);
lean_dec_ref(v_a_3694_);
return v_res_3697_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__22___flat(lean_object* v_00_u03b2_3698_, lean_object* v_fst_3699_, lean_object* v_snd_3700_, lean_object* v_x_3701_){
_start:
{
uint8_t v___x_3702_; 
v___x_3702_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__22___flat___redArg(v_fst_3699_, v_snd_3700_, v_x_3701_);
return v___x_3702_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__22___flat___boxed(lean_object* v_00_u03b2_3703_, lean_object* v_fst_3704_, lean_object* v_snd_3705_, lean_object* v_x_3706_){
_start:
{
uint8_t v_res_3707_; lean_object* v_r_3708_; 
v_res_3707_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__22___flat(v_00_u03b2_3703_, v_fst_3704_, v_snd_3705_, v_x_3706_);
lean_dec(v_x_3706_);
lean_dec(v_snd_3705_);
lean_dec(v_fst_3704_);
v_r_3708_ = lean_box(v_res_3707_);
return v_r_3708_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__22(lean_object* v_00_u03b2_3709_, lean_object* v_a_3710_, lean_object* v_x_3711_){
_start:
{
lean_object* v___f_3712_; lean_object* v___f_3713_; uint8_t v___x_3714_; 
v___f_3712_ = lean_ctor_get(v_a_3710_, 0);
v___f_3713_ = lean_ctor_get(v_a_3710_, 1);
v___x_3714_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__22___flat___redArg(v___f_3712_, v___f_3713_, v_x_3711_);
return v___x_3714_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__22___boxed(lean_object* v_00_u03b2_3715_, lean_object* v_a_3716_, lean_object* v_x_3717_){
_start:
{
uint8_t v_res_3718_; lean_object* v_r_3719_; 
v_res_3718_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__22(v_00_u03b2_3715_, v_a_3716_, v_x_3717_);
lean_dec(v_x_3717_);
lean_dec_ref(v_a_3716_);
v_r_3719_ = lean_box(v_res_3718_);
return v_r_3719_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23(lean_object* v_00_u03b2_3720_, lean_object* v_data_3721_){
_start:
{
lean_object* v___x_3722_; 
v___x_3722_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23___redArg(v_data_3721_);
return v___x_3722_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__24(lean_object* v_00_u03b2_3723_, lean_object* v_a_3724_, lean_object* v_b_3725_, lean_object* v_x_3726_){
_start:
{
lean_object* v___x_3727_; 
v___x_3727_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__24___redArg(v_a_3724_, v_b_3725_, v_x_3726_);
return v___x_3727_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20_spec__30___flat(lean_object* v_n_3728_, lean_object* v_lo_3729_, lean_object* v_hi_3730_, lean_object* v_hhi_3731_, lean_object* v_fst_3732_, lean_object* v_snd_3733_, lean_object* v_snd_3734_, lean_object* v_as_3735_, lean_object* v_i_3736_, lean_object* v_k_3737_, lean_object* v_ilo_3738_, lean_object* v_ik_3739_, lean_object* v_w_3740_){
_start:
{
lean_object* v___x_3741_; 
v___x_3741_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20_spec__30___flat___redArg(v_n_3728_, v_lo_3729_, v_hi_3730_, v_fst_3732_, v_snd_3733_, v_snd_3734_, v_as_3735_, v_i_3736_, v_k_3737_);
return v___x_3741_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20_spec__30___flat___boxed(lean_object* v_n_3742_, lean_object* v_lo_3743_, lean_object* v_hi_3744_, lean_object* v_hhi_3745_, lean_object* v_fst_3746_, lean_object* v_snd_3747_, lean_object* v_snd_3748_, lean_object* v_as_3749_, lean_object* v_i_3750_, lean_object* v_k_3751_, lean_object* v_ilo_3752_, lean_object* v_ik_3753_, lean_object* v_w_3754_){
_start:
{
lean_object* v_res_3755_; 
v_res_3755_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20_spec__30___flat(v_n_3742_, v_lo_3743_, v_hi_3744_, v_hhi_3745_, v_fst_3746_, v_snd_3747_, v_snd_3748_, v_as_3749_, v_i_3750_, v_k_3751_, v_ilo_3752_, v_ik_3753_, v_w_3754_);
lean_dec_ref(v_snd_3748_);
lean_dec(v_snd_3747_);
lean_dec(v_fst_3746_);
lean_dec(v_hi_3744_);
lean_dec(v_lo_3743_);
lean_dec(v_n_3742_);
return v_res_3755_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20_spec__30(lean_object* v_n_3756_, lean_object* v_lo_3757_, lean_object* v_hi_3758_, lean_object* v_hhi_3759_, lean_object* v_pivot_3760_, lean_object* v_as_3761_, lean_object* v_i_3762_, lean_object* v_k_3763_, lean_object* v_ilo_3764_, lean_object* v_ik_3765_, lean_object* v_w_3766_){
_start:
{
lean_object* v___f_3767_; lean_object* v___f_3768_; lean_object* v___f_3769_; lean_object* v___f_3770_; lean_object* v___x_3771_; 
v___f_3767_ = lean_ctor_get(v_pivot_3760_, 0);
v___f_3768_ = lean_ctor_get(v_pivot_3760_, 1);
v___f_3769_ = lean_ctor_get(v___f_3767_, 0);
v___f_3770_ = lean_ctor_get(v___f_3767_, 1);
v___x_3771_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20_spec__30___flat___redArg(v_n_3756_, v_lo_3757_, v_hi_3758_, v___f_3769_, v___f_3770_, v___f_3768_, v_as_3761_, v_i_3762_, v_k_3763_);
return v___x_3771_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20_spec__30___boxed(lean_object* v_n_3772_, lean_object* v_lo_3773_, lean_object* v_hi_3774_, lean_object* v_hhi_3775_, lean_object* v_pivot_3776_, lean_object* v_as_3777_, lean_object* v_i_3778_, lean_object* v_k_3779_, lean_object* v_ilo_3780_, lean_object* v_ik_3781_, lean_object* v_w_3782_){
_start:
{
lean_object* v_res_3783_; 
v_res_3783_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__20_spec__30(v_n_3772_, v_lo_3773_, v_hi_3774_, v_hhi_3775_, v_pivot_3776_, v_as_3777_, v_i_3778_, v_k_3779_, v_ilo_3780_, v_ik_3781_, v_w_3782_);
lean_dec_ref(v_pivot_3776_);
lean_dec(v_hi_3774_);
lean_dec(v_lo_3773_);
lean_dec(v_n_3772_);
return v_res_3783_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__26_spec__39(lean_object* v_as_3784_, size_t v_sz_3785_, size_t v_i_3786_, lean_object* v_b_3787_, lean_object* v___y_3788_, lean_object* v___y_3789_){
_start:
{
lean_object* v___x_3791_; 
v___x_3791_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__26_spec__39___redArg(v_as_3784_, v_sz_3785_, v_i_3786_, v_b_3787_, v___y_3788_);
return v___x_3791_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__26_spec__39___boxed(lean_object* v_as_3792_, lean_object* v_sz_3793_, lean_object* v_i_3794_, lean_object* v_b_3795_, lean_object* v___y_3796_, lean_object* v___y_3797_, lean_object* v___y_3798_){
_start:
{
size_t v_sz_boxed_3799_; size_t v_i_boxed_3800_; lean_object* v_res_3801_; 
v_sz_boxed_3799_ = lean_unbox_usize(v_sz_3793_);
lean_dec(v_sz_3793_);
v_i_boxed_3800_ = lean_unbox_usize(v_i_3794_);
lean_dec(v_i_3794_);
v_res_3801_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__26_spec__39(v_as_3792_, v_sz_boxed_3799_, v_i_boxed_3800_, v_b_3795_, v___y_3796_, v___y_3797_);
lean_dec(v___y_3797_);
lean_dec_ref(v___y_3796_);
lean_dec_ref(v_as_3792_);
return v_res_3801_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23_spec__34(lean_object* v_00_u03b2_3802_, lean_object* v_i_3803_, lean_object* v_source_3804_, lean_object* v_target_3805_){
_start:
{
lean_object* v___x_3806_; 
v___x_3806_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23_spec__34___redArg(v_i_3803_, v_source_3804_, v_target_3805_);
return v___x_3806_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27_spec__41(uint8_t v___x_3807_, lean_object* v_as_3808_, size_t v_sz_3809_, size_t v_i_3810_, lean_object* v_b_3811_, lean_object* v___y_3812_, lean_object* v___y_3813_){
_start:
{
lean_object* v___x_3815_; 
v___x_3815_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27_spec__41___redArg(v___x_3807_, v_as_3808_, v_sz_3809_, v_i_3810_, v_b_3811_, v___y_3812_);
return v___x_3815_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27_spec__41___boxed(lean_object* v___x_3816_, lean_object* v_as_3817_, lean_object* v_sz_3818_, lean_object* v_i_3819_, lean_object* v_b_3820_, lean_object* v___y_3821_, lean_object* v___y_3822_, lean_object* v___y_3823_){
_start:
{
uint8_t v___x_40275__boxed_3824_; size_t v_sz_boxed_3825_; size_t v_i_boxed_3826_; lean_object* v_res_3827_; 
v___x_40275__boxed_3824_ = lean_unbox(v___x_3816_);
v_sz_boxed_3825_ = lean_unbox_usize(v_sz_3818_);
lean_dec(v_sz_3818_);
v_i_boxed_3826_ = lean_unbox_usize(v_i_3819_);
lean_dec(v_i_3819_);
v_res_3827_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__27_spec__41(v___x_40275__boxed_3824_, v_as_3817_, v_sz_boxed_3825_, v_i_boxed_3826_, v_b_3820_, v___y_3821_, v___y_3822_);
lean_dec(v___y_3822_);
lean_dec_ref(v___y_3821_);
lean_dec_ref(v_as_3817_);
return v_res_3827_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25_spec__37_spec__50(lean_object* v_as_3828_, size_t v_sz_3829_, size_t v_i_3830_, lean_object* v_b_3831_, lean_object* v___y_3832_, lean_object* v___y_3833_){
_start:
{
lean_object* v___x_3835_; 
v___x_3835_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25_spec__37_spec__50___redArg(v_as_3828_, v_sz_3829_, v_i_3830_, v_b_3831_, v___y_3832_);
return v___x_3835_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25_spec__37_spec__50___boxed(lean_object* v_as_3836_, lean_object* v_sz_3837_, lean_object* v_i_3838_, lean_object* v_b_3839_, lean_object* v___y_3840_, lean_object* v___y_3841_, lean_object* v___y_3842_){
_start:
{
size_t v_sz_boxed_3843_; size_t v_i_boxed_3844_; lean_object* v_res_3845_; 
v_sz_boxed_3843_ = lean_unbox_usize(v_sz_3837_);
lean_dec(v_sz_3837_);
v_i_boxed_3844_ = lean_unbox_usize(v_i_3838_);
lean_dec(v_i_3838_);
v_res_3845_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00main_spec__11_spec__25_spec__37_spec__50(v_as_3836_, v_sz_boxed_3843_, v_i_boxed_3844_, v_b_3839_, v___y_3840_, v___y_3841_);
lean_dec(v___y_3841_);
lean_dec_ref(v___y_3840_);
lean_dec_ref(v_as_3836_);
return v_res_3845_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23_spec__34_spec__43(lean_object* v_00_u03b2_3846_, lean_object* v_x_3847_, lean_object* v_x_3848_){
_start:
{
lean_object* v___x_3849_; 
v___x_3849_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__17_spec__23_spec__34_spec__43___redArg(v_x_3847_, v_x_3848_);
return v___x_3849_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26_spec__39_spec__48(uint8_t v___x_3850_, lean_object* v_as_3851_, size_t v_sz_3852_, size_t v_i_3853_, lean_object* v_b_3854_, lean_object* v___y_3855_, lean_object* v___y_3856_){
_start:
{
lean_object* v___x_3858_; 
v___x_3858_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26_spec__39_spec__48___redArg(v___x_3850_, v_as_3851_, v_sz_3852_, v_i_3853_, v_b_3854_, v___y_3855_);
return v___x_3858_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26_spec__39_spec__48___boxed(lean_object* v___x_3859_, lean_object* v_as_3860_, lean_object* v_sz_3861_, lean_object* v_i_3862_, lean_object* v_b_3863_, lean_object* v___y_3864_, lean_object* v___y_3865_, lean_object* v___y_3866_){
_start:
{
uint8_t v___x_40306__boxed_3867_; size_t v_sz_boxed_3868_; size_t v_i_boxed_3869_; lean_object* v_res_3870_; 
v___x_40306__boxed_3867_ = lean_unbox(v___x_3859_);
v_sz_boxed_3868_ = lean_unbox_usize(v_sz_3861_);
lean_dec(v_sz_3861_);
v_i_boxed_3869_ = lean_unbox_usize(v_i_3862_);
lean_dec(v_i_3862_);
v_res_3870_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_PersistentArray_forInAux___at___00Lean_PersistentArray_forIn___at___00Lean_addTraceAsMessages___at___00main_spec__9_spec__18_spec__26_spec__39_spec__48(v___x_40306__boxed_3867_, v_as_3860_, v_sz_boxed_3868_, v_i_boxed_3869_, v_b_3863_, v___y_3864_, v___y_3865_);
lean_dec(v___y_3865_);
lean_dec_ref(v___y_3864_);
lean_dec_ref(v_as_3860_);
return v_res_3870_;
}
}
lean_object* runtime_initialize_Init(uint8_t builtin);
lean_object* runtime_initialize_Lean_CoreM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_ForEachExpr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_Path(uint8_t builtin);
lean_object* runtime_initialize_Lean_Environment(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_Options(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_ModPkgExt(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_CSimpAttr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_EmitC(uint8_t builtin);
lean_object* runtime_initialize_Lean_Language_Lean(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_PhaseExt(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_LCNF_Main(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_ExprDefEq(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_LevelDefEq(uint8_t builtin);
lean_object* runtime_initialize_Lean_Meta_Match_MatchEqs(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_PreDefinition_Structural_Eqns(uint8_t builtin);
lean_object* runtime_initialize_Lean_Parser(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_LeanIR(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_ForEachExpr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_Path(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_Options(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_IR_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_ModPkgExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_CSimpAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_EmitC(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Language_Lean(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_PhaseExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_LCNF_Main(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_ExprDefEq(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_LevelDefEq(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Meta_Match_MatchEqs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_PreDefinition_Structural_Eqns(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_main___boxed__const__1 = _init_l_main___boxed__const__1();
lean_mark_persistent(l_main___boxed__const__1);
l_main___boxed__const__2 = _init_l_main___boxed__const__2();
lean_mark_persistent(l_main___boxed__const__2);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* runtime_initialize_Init(uint8_t builtin);
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_LeanIR(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
res = runtime_initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Init(uint8_t builtin);
lean_object* initialize_Lean_CoreM(uint8_t builtin);
lean_object* initialize_Lean_Util_ForEachExpr(uint8_t builtin);
lean_object* initialize_Lean_Util_Path(uint8_t builtin);
lean_object* initialize_Lean_Environment(uint8_t builtin);
lean_object* initialize_Lean_Compiler_Options(uint8_t builtin);
lean_object* initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin);
lean_object* initialize_Lean_Compiler_ModPkgExt(uint8_t builtin);
lean_object* initialize_Lean_Compiler_CSimpAttr(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_EmitC(uint8_t builtin);
lean_object* initialize_Lean_Language_Lean(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_PhaseExt(uint8_t builtin);
lean_object* initialize_Lean_Compiler_LCNF_Main(uint8_t builtin);
lean_object* initialize_Lean_Meta_ExprDefEq(uint8_t builtin);
lean_object* initialize_Lean_Meta_LevelDefEq(uint8_t builtin);
lean_object* initialize_Lean_Meta_Match_MatchEqs(uint8_t builtin);
lean_object* initialize_Lean_Elab_PreDefinition_Structural_Eqns(uint8_t builtin);
lean_object* initialize_Lean_Parser(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_LeanIR(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_CoreM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_ForEachExpr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_Path(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Environment(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_Options(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_IR_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_ModPkgExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_CSimpAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_EmitC(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Language_Lean(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_PhaseExt(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_LCNF_Main(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_ExprDefEq(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_LevelDefEq(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Meta_Match_MatchEqs(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_PreDefinition_Structural_Eqns(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Parser(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_LeanIR(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_LeanIR(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_LeanIR(builtin);
}
char ** lean_setup_args(int argc, char ** argv);
#if defined(WIN32) || defined(_WIN32)
#include <windows.h>
#endif
lean_object* run_main(int argc, char ** argv) {
    lean_object* in = lean_box(0);
    int i = argc;
    while (i > 1) {
      lean_object* n;
      i--;
      n = lean_alloc_ctor(1,2,0); lean_ctor_set(n, 0, lean_mk_string(argv[i])); lean_ctor_set(n, 1, in);
      in = n;
    }
    return _lean_main(in);
}
int main(int argc, char ** argv) {
#if defined(WIN32) || defined(_WIN32)
  SetErrorMode(SEM_FAILCRITICALERRORS);
  SetConsoleOutputCP(CP_UTF8);
#endif
  lean_object* res;
  argv = lean_setup_args(argc, argv);
  res = runtime_initialize_LeanIR(1 /* builtin */);
  lean_io_mark_end_initialization();
  if (lean_io_result_is_ok(res)) {
    lean_dec_ref(res);
    lean_init_task_manager();
    res = lean_run_main(&run_main, argc, argv);
  }
  lean_finalize_task_manager();
  if (lean_io_result_is_ok(res)) {
    int ret = lean_unbox_uint32(lean_io_result_get_value(res));
    lean_dec_ref(res);
    return ret;
  } else {
    lean_io_result_show_error(res);
    lean_dec_ref(res);
    return 1;
  }
}
#ifdef __cplusplus
}
#endif
