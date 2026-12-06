// Lean compiler output
// Module: Lake.CLI.BuiltinLint
// Imports: public import Lean.Linter.EnvLinter public import Lean.Linter.PersistentLintLog import Lean.Elab.DocString.Builtin.Postponed import Lean.Linter.CodeQuality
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
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
double lean_float_of_nat(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_Lean_MessageData_toString(lean_object*);
lean_object* l_Lean_InternalExceptionId_getName(lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_Lean_Name_getRoot(lean_object*);
extern lean_object* l_Lean_instInhabitedFileMap_default;
extern lean_object* l_Lean_Options_empty;
lean_object* l_Lean_Core_getMaxHeartbeats(lean_object*);
extern lean_object* l_Lean_firstFrontendMacroScope;
uint16_t l_Lean_OptionFlags_ofOptions(lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
extern lean_object* l_Lean_NameSet_empty;
lean_object* lean_io_get_num_heartbeats();
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_get_stdout();
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* lean_array_get_size(lean_object*);
lean_object* l_Lean_Linter_EnvLinter_formatLinterResults(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l_Lean_Environment_mainModule(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
extern lean_object* l_Lean_builtinDeclRanges;
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
uint8_t l_Lean_isRecCore(lean_object*, lean_object*);
lean_object* l_Lean_Name_getPrefix(lean_object*);
extern lean_object* l_Lean_declRangeExt;
lean_object* l_Lean_MapDeclarationExtension_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_isAuxRecursor(lean_object*, lean_object*);
uint8_t l_Lean_isNoConfusion(lean_object*, lean_object*);
lean_object* lean_get_stderr();
lean_object* l_Lean_Environment_find_x3f(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_Lean_Environment_setExporting(lean_object*, uint8_t);
uint8_t l_Lean_Environment_contains(lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Environment_getModuleIdxFor_x3f(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_note(lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
lean_object* lean_array_get(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_isPrivateName(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
extern lean_object* l_Lean_unknownIdentifierMessageTag;
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_Lean_Environment_allImportedModuleNames(lean_object*);
lean_object* l_Lean_SearchPath_findWithExt(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_Lean_Linter_EnvLinter_lintCore(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_Linter_EnvLinter_getEnvLinters(lean_object*, lean_object*, lean_object*);
lean_object* lean_obj_tag_nat(lean_object*);
extern lean_object* l_Lean_maxRecDepth;
lean_object* l_Lean_Linter_EnvLinter_getDeclsInPackage___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_inheritedTraceOptions;
lean_object* lean_st_ref_take(lean_object*);
lean_object* l_Lean_Kernel_enableDiag(lean_object*, uint8_t);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
uint8_t l_Lean_Kernel_isDiagnosticsEnabled(lean_object*);
uint16_t lean_uint16_land(uint16_t, uint16_t);
uint8_t lean_uint16_dec_eq(uint16_t, uint16_t);
uint8_t l_Lean_Linter_isLinterEnabledByOptions(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* l_Lean_Linter_CodeQuality_getPackageChecks(lean_object*, lean_object*);
lean_object* l_Lean_Linter_CodeQuality_runPackageChecks(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_MessageData_format(lean_object*, lean_object*);
extern lean_object* l_Std_Format_defWidth;
lean_object* l_Std_Format_pretty(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
extern lean_object* l_Lean_instInhabitedPosition_default;
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
uint32_t lean_string_utf8_get(lean_object*, lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* lean_string_utf8_next(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_array_fswap(lean_object*, lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_nat_shiftr(lean_object*, lean_object*);
uint8_t lean_string_dec_lt(lean_object*, lean_object*);
uint64_t lean_uint64_of_nat(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Linter_instInhabitedLinterSetsState_default;
extern lean_object* l_Lean_Linter_linterSetsExt;
lean_object* l_Lean_PersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_linter_doc_deferred;
uint8_t l_Lean_Linter_getLinterValue(lean_object*, lean_object*);
lean_object* l_Lean_Doc_DeferredCheck_run(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_getVersoModuleDoc_x3f(lean_object*, lean_object*);
lean_object* l_Lean_Linter_getAllCodeQualityEntries(lean_object*);
lean_object* l_Lean_SerialMessage_toString(lean_object*, uint8_t);
lean_object* l_Lean_Linter_getAllLints(lean_object*);
lean_object* lean_enable_initializer_execution();
lean_object* l_Lean_findOLean(lean_object*);
lean_object* l_Lean_readModuleData(lean_object*);
lean_object* lean_compacted_region_free(lean_object*);
lean_object* l_Lean_importModules(lean_object*, lean_object*, uint32_t, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* l_Lean_LeanOptions_ofArray(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
uint64_t lean_string_hash(lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_string_utf8_extract(lean_object*, lean_object*, lean_object*);
lean_object* l_Array_extract___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_toString(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_String_intercalate(lean_object*, lean_object*);
lean_object* l_IO_FS_writeFile(lean_object*, lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
uint32_t lean_string_utf8_get_fast(lean_object*, lean_object*);
lean_object* lean_string_utf8_next_fast(lean_object*, lean_object*);
lean_object* l_String_Slice_subslice_x21(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Linter_CodeQuality_instToJsonEntry_toJson(lean_object*);
lean_object* l_Lean_getSrcSearchPath();
lean_object* l_List_appendTR___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_ctorIdx___impl(uint8_t);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_ctorElim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_ctorElim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_ctorElim(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_report_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_report_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_report_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_report_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_recordExceptions_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_recordExceptions_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_recordExceptions_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_recordExceptions_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_codeQuality_elim___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_codeQuality_elim___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_codeQuality_elim(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_codeQuality_elim___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lake_BuiltinLint_instBEqMode_beq(uint8_t, uint8_t);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_instBEqMode_beq___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_BuiltinLint_instBEqMode___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_BuiltinLint_instBEqMode_beq___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_BuiltinLint_instBEqMode___closed__0 = (const lean_object*)&l_Lake_BuiltinLint_instBEqMode___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_BuiltinLint_instBEqMode = (const lean_object*)&l_Lake_BuiltinLint_instBEqMode___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "weak"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(63, 5, 49, 232, 223, 147, 119, 138)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuiltinLint_leanOptOverrides_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuiltinLint_leanOptOverrides_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0_spec__0___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lake_BuiltinLint_leanOptOverrides___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_BuiltinLint_leanOptOverrides___closed__0 = (const lean_object*)&l_Lake_BuiltinLint_leanOptOverrides___closed__0_value;
static const lean_string_object l_Lake_BuiltinLint_leanOptOverrides___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "internal"};
static const lean_object* l_Lake_BuiltinLint_leanOptOverrides___closed__1 = (const lean_object*)&l_Lake_BuiltinLint_leanOptOverrides___closed__1_value;
static const lean_string_object l_Lake_BuiltinLint_leanOptOverrides___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "cmdlineSnapshots"};
static const lean_object* l_Lake_BuiltinLint_leanOptOverrides___closed__2 = (const lean_object*)&l_Lake_BuiltinLint_leanOptOverrides___closed__2_value;
static const lean_ctor_object l_Lake_BuiltinLint_leanOptOverrides___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_BuiltinLint_leanOptOverrides___closed__1_value),LEAN_SCALAR_PTR_LITERAL(177, 49, 45, 44, 152, 148, 209, 41)}};
static const lean_ctor_object l_Lake_BuiltinLint_leanOptOverrides___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_Lake_BuiltinLint_leanOptOverrides___closed__3_value_aux_0),((lean_object*)&l_Lake_BuiltinLint_leanOptOverrides___closed__2_value),LEAN_SCALAR_PTR_LITERAL(129, 168, 39, 157, 17, 55, 119, 69)}};
static const lean_object* l_Lake_BuiltinLint_leanOptOverrides___closed__3 = (const lean_object*)&l_Lake_BuiltinLint_leanOptOverrides___closed__3_value;
static const lean_ctor_object l_Lake_BuiltinLint_leanOptOverrides___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 1}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_BuiltinLint_leanOptOverrides___closed__4 = (const lean_object*)&l_Lake_BuiltinLint_leanOptOverrides___closed__4_value;
static const lean_ctor_object l_Lake_BuiltinLint_leanOptOverrides___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_BuiltinLint_leanOptOverrides___closed__3_value),((lean_object*)&l_Lake_BuiltinLint_leanOptOverrides___closed__4_value)}};
static const lean_object* l_Lake_BuiltinLint_leanOptOverrides___closed__5 = (const lean_object*)&l_Lake_BuiltinLint_leanOptOverrides___closed__5_value;
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_leanOptOverrides(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_leanOptOverrides___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__0 = (const lean_object*)&l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__0_value;
static lean_once_cell_t l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__1;
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_instInhabitedExceptionRecord_default;
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_instInhabitedExceptionRecord;
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_reported_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_reported_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_recorded_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_recorded_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_codeQualityChecks_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_codeQualityChecks_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorIdx___impl(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorIdx___impl___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorElim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorElim(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorElim___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_reported_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_reported_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_recorded_elim___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_recorded_elim(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints___closed__0 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__0(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2___flat___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2___flat___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2___flat(lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality___closed__0 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_getIsModule(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_getIsModule___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordedMarker___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 47, .m_capacity = 47, .m_length = 46, .m_data = "-- recorded by `lake lint --record-exceptions`"};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordedMarker___closed__0 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordedMarker___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordedMarker = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordedMarker___closed__0_value;
LEAN_EXPORT uint8_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_isIndentChar(uint32_t);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_isIndentChar___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_leadingWhitespace_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_leadingWhitespace_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_leadingWhitespace(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_leadingWhitespace___boxed(lean_object*);
static const lean_ctor_object l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___redArg___closed__0 = (const lean_object*)&l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___redArg();
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___redArg___boxed(lean_object*);
static lean_once_cell_t l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___closed__0;
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7(lean_object*);
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__19(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__19___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__20(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17_spec__29(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17_spec__29___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__15(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__15___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__16(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__16___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___flat___redArg___usize(size_t, size_t, size_t, size_t, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___flat___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__8___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__8___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__9(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__9___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15_spec__33___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__11___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__11___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__13___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__4_spec__9(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__4_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3_spec__7___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3_spec__7___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13_spec__23(lean_object*);
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13_spec__23___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg___lam__0(uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20___redArg___usize(size_t, size_t, size_t, lean_object*, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20___redArg___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "set_option "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " false in "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__12(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = " in "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "\n"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__1_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__2;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__3;
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "recording "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " exception"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__6_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "s"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__7_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "warning: could not read `"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__8 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__8_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "`; skipping its "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__9 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__9_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = " exception(s)"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__10 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__10_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__2___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__2___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__4___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5_spec__26___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__2___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___closed__0;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___closed__1;
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__4(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3_spec__7(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__11(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__11___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__13(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5_spec__26(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15_spec__33(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isRec___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isRec___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isRec___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_isRec___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "the docstring of `"};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__0 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__0_value;
static const lean_string_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__1 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__1_value;
static const lean_string_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "module docstring #"};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__2 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___lam__1(lean_object*, lean_object*, uint8_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 46, .m_capacity = 46, .m_length = 45, .m_data = "warning: could not determine the position of "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = " in `"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "`; cannot record a `"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "` exception"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 44, .m_capacity = 44, .m_length = 43, .m_data = "warning: could not locate source file for `"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__5_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "` to record a `"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__6 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__6_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4(uint8_t, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "error: in module `"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "`, in "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__2_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = ": error: in "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__3_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = " ("};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__4_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ")"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__5_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "internal exception "};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__0 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__0_value;
static const lean_string_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "internal exception #"};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__1 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__1_value;
static const lean_string_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = " (unknown)"};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__2 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__2_value;
static const lean_closure_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___lam__0___boxed, .m_arity = 4, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__3 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__3_value;
static const lean_array_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__4 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__4_value;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__5;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static uint16_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__7;
static const lean_string_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "_uniq"};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__8 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__8_value;
static const lean_ctor_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__8_value),LEAN_SCALAR_PTR_LITERAL(237, 141, 162, 170, 202, 74, 55, 55)}};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__9 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__9_value;
static const lean_ctor_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__9_value),((lean_object*)(((size_t)(1) << 1) | 1))}};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__10 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__10_value;
static const lean_ctor_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__11 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__11_value;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__12;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__13;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__14;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__15;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__16;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__17;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__18;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__19;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__20;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static uint16_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__21;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__22;
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3(lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9_spec__9___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9_spec__9___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9_spec__9___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9_spec__9(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__8(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 57, .m_capacity = 57, .m_length = 56, .m_data = "warning: could not determine the command position of a `"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "` text-linter warning in `"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 26, .m_capacity = 26, .m_length = 25, .m_data = "`; skipping its exception"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___closed__2_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__7(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 31, .m_capacity = 31, .m_length = 30, .m_data = "-- Text linter diagnostics in "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = ":"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__4_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters___closed__0 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___lam__0(uint8_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__0;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__1;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__2;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__3;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__4;
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "A private declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__0 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__0_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__1;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 79, .m_capacity = 79, .m_length = 78, .m_data = "` (from the current module) exists but would need to be public to access here."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__2 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__2_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__3;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 23, .m_capacity = 23, .m_length = 22, .m_data = "A public declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__4 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__4_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__5;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "` exists but is imported privately; consider adding `public import "};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__6 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__6_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__7;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "`."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__8 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__8_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__9;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "A declaration `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__10 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__10_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__11;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "` exists in the private scope of `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__12 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__12_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__13_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__13;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 56, .m_capacity = 56, .m_length = 55, .m_data = "`, which is accessible here through `import all`, but `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__14 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__14_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__15;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 66, .m_capacity = 66, .m_length = 65, .m_data = "` does not export it, so it cannot be accessed in a public scope."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__16 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__16_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__17;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "` (from `"};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__18 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__18_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__19;
static const lean_string_object l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "`) exists but would need to be public to access here."};
static const lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__20 = (const lean_object*)&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__20_value;
static lean_once_cell_t l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__21;
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "Unknown constant `"};
static const lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__0 = (const lean_object*)&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__0_value;
static lean_once_cell_t l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__1;
static lean_once_cell_t l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__2;
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1___flat___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 36, .m_capacity = 36, .m_length = 35, .m_data = "warning: no declaration range for `"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1___flat___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1___flat___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__4(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__10(uint8_t, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5___flat___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5___flat___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__7(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__9(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = "-- Environment linting passed for "};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__0 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__0_value;
static const lean_string_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__1 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__1_value;
static const lean_string_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "in "};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__2 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__2_value;
static const lean_string_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 40, .m_capacity = 40, .m_length = 39, .m_data = "-- No environment linters were run for "};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__3 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__3_value;
static const lean_ctor_object l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*0 + 8, .m_other = 0, .m_tag = 0}, .m_objs = {LEAN_SCALAR_PTR_LITERAL(0, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__4 = (const lean_object*)&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__4_value;
static lean_once_cell_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__5;
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5___flat___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__0(lean_object*);
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__1___redArg(lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks___lam__0(lean_object*, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__1(lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_run_unsafe__1();
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_run_unsafe__1___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_run_unsafe__4(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_run_unsafe__4___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0___closed__0 = (const lean_object*)&l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0___closed__0_value;
static const lean_ctor_object l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0___closed__1 = (const lean_object*)&l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00Lake_BuiltinLint_run_spec__4(lean_object*);
LEAN_EXPORT lean_object* l_IO_println___at___00Lake_BuiltinLint_run_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__5(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_run_spec__1(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_run_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuiltinLint_run_spec__2(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuiltinLint_run_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__0_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Linter"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__1_value;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = "EnvLinter"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__2_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__3_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__0_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__3_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__3_value_aux_0),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__1_value),LEAN_SCALAR_PTR_LITERAL(200, 24, 215, 162, 183, 90, 3, 112)}};
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__3_value_aux_1),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__2_value),LEAN_SCALAR_PTR_LITERAL(251, 76, 236, 169, 217, 120, 18, 80)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__3 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__3_value;
static const lean_array_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__4_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lake_BuiltinLint_run___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_BuiltinLint_run___closed__0;
static lean_once_cell_t l_Lake_BuiltinLint_run___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_BuiltinLint_run___closed__1;
static lean_once_cell_t l_Lake_BuiltinLint_run___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_BuiltinLint_run___closed__2;
static const lean_string_object l_Lake_BuiltinLint_run___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 52, .m_capacity = 52, .m_length = 51, .m_data = "lake lint: no modules specified for builtin linting"};
static const lean_object* l_Lake_BuiltinLint_run___closed__3 = (const lean_object*)&l_Lake_BuiltinLint_run___closed__3_value;
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_run___boxed__const__1;
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_run___boxed__const__2;
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_run(lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_run___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_ctorIdx___impl(uint8_t v_x_1_){
_start:
{
lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_2_ = lean_box(v_x_1_);
v___x_3_ = lean_obj_tag_nat(v___x_2_);
lean_dec(v___x_2_);
return v___x_3_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_ctorIdx___impl___boxed(lean_object* v_x_4_){
_start:
{
uint8_t v_x_4__boxed_5_; lean_object* v_res_6_; 
v_x_4__boxed_5_ = lean_unbox(v_x_4_);
v_res_6_ = l_Lake_BuiltinLint_Mode_ctorIdx___impl(v_x_4__boxed_5_);
return v_res_6_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_ctorElim___redArg(lean_object* v_k_7_){
_start:
{
lean_inc(v_k_7_);
return v_k_7_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_ctorElim___redArg___boxed(lean_object* v_k_8_){
_start:
{
lean_object* v_res_9_; 
v_res_9_ = l_Lake_BuiltinLint_Mode_ctorElim___redArg(v_k_8_);
lean_dec(v_k_8_);
return v_res_9_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_ctorElim(lean_object* v_motive_10_, lean_object* v_ctorIdx_11_, uint8_t v_t_12_, lean_object* v_h_13_, lean_object* v_k_14_){
_start:
{
lean_inc(v_k_14_);
return v_k_14_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_ctorElim___boxed(lean_object* v_motive_15_, lean_object* v_ctorIdx_16_, lean_object* v_t_17_, lean_object* v_h_18_, lean_object* v_k_19_){
_start:
{
uint8_t v_t_boxed_20_; lean_object* v_res_21_; 
v_t_boxed_20_ = lean_unbox(v_t_17_);
v_res_21_ = l_Lake_BuiltinLint_Mode_ctorElim(v_motive_15_, v_ctorIdx_16_, v_t_boxed_20_, v_h_18_, v_k_19_);
lean_dec(v_k_19_);
lean_dec(v_ctorIdx_16_);
return v_res_21_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_report_elim___redArg(lean_object* v_report_22_){
_start:
{
lean_inc(v_report_22_);
return v_report_22_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_report_elim___redArg___boxed(lean_object* v_report_23_){
_start:
{
lean_object* v_res_24_; 
v_res_24_ = l_Lake_BuiltinLint_Mode_report_elim___redArg(v_report_23_);
lean_dec(v_report_23_);
return v_res_24_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_report_elim(lean_object* v_motive_25_, uint8_t v_t_26_, lean_object* v_h_27_, lean_object* v_report_28_){
_start:
{
lean_inc(v_report_28_);
return v_report_28_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_report_elim___boxed(lean_object* v_motive_29_, lean_object* v_t_30_, lean_object* v_h_31_, lean_object* v_report_32_){
_start:
{
uint8_t v_t_boxed_33_; lean_object* v_res_34_; 
v_t_boxed_33_ = lean_unbox(v_t_30_);
v_res_34_ = l_Lake_BuiltinLint_Mode_report_elim(v_motive_29_, v_t_boxed_33_, v_h_31_, v_report_32_);
lean_dec(v_report_32_);
return v_res_34_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_recordExceptions_elim___redArg(lean_object* v_recordExceptions_35_){
_start:
{
lean_inc(v_recordExceptions_35_);
return v_recordExceptions_35_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_recordExceptions_elim___redArg___boxed(lean_object* v_recordExceptions_36_){
_start:
{
lean_object* v_res_37_; 
v_res_37_ = l_Lake_BuiltinLint_Mode_recordExceptions_elim___redArg(v_recordExceptions_36_);
lean_dec(v_recordExceptions_36_);
return v_res_37_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_recordExceptions_elim(lean_object* v_motive_38_, uint8_t v_t_39_, lean_object* v_h_40_, lean_object* v_recordExceptions_41_){
_start:
{
lean_inc(v_recordExceptions_41_);
return v_recordExceptions_41_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_recordExceptions_elim___boxed(lean_object* v_motive_42_, lean_object* v_t_43_, lean_object* v_h_44_, lean_object* v_recordExceptions_45_){
_start:
{
uint8_t v_t_boxed_46_; lean_object* v_res_47_; 
v_t_boxed_46_ = lean_unbox(v_t_43_);
v_res_47_ = l_Lake_BuiltinLint_Mode_recordExceptions_elim(v_motive_42_, v_t_boxed_46_, v_h_44_, v_recordExceptions_45_);
lean_dec(v_recordExceptions_45_);
return v_res_47_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_codeQuality_elim___redArg(lean_object* v_codeQuality_48_){
_start:
{
lean_inc(v_codeQuality_48_);
return v_codeQuality_48_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_codeQuality_elim___redArg___boxed(lean_object* v_codeQuality_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Lake_BuiltinLint_Mode_codeQuality_elim___redArg(v_codeQuality_49_);
lean_dec(v_codeQuality_49_);
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_codeQuality_elim(lean_object* v_motive_51_, uint8_t v_t_52_, lean_object* v_h_53_, lean_object* v_codeQuality_54_){
_start:
{
lean_inc(v_codeQuality_54_);
return v_codeQuality_54_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_Mode_codeQuality_elim___boxed(lean_object* v_motive_55_, lean_object* v_t_56_, lean_object* v_h_57_, lean_object* v_codeQuality_58_){
_start:
{
uint8_t v_t_boxed_59_; lean_object* v_res_60_; 
v_t_boxed_59_ = lean_unbox(v_t_56_);
v_res_60_ = l_Lake_BuiltinLint_Mode_codeQuality_elim(v_motive_55_, v_t_boxed_59_, v_h_57_, v_codeQuality_58_);
lean_dec(v_codeQuality_58_);
return v_res_60_;
}
}
LEAN_EXPORT uint8_t l_Lake_BuiltinLint_instBEqMode_beq(uint8_t v_x_61_, uint8_t v_y_62_){
_start:
{
lean_object* v___x_63_; lean_object* v___x_64_; lean_object* v___x_65_; lean_object* v___x_66_; uint8_t v___x_67_; 
v___x_63_ = lean_box(v_x_61_);
v___x_64_ = lean_obj_tag_nat(v___x_63_);
lean_dec(v___x_63_);
v___x_65_ = lean_box(v_y_62_);
v___x_66_ = lean_obj_tag_nat(v___x_65_);
lean_dec(v___x_65_);
v___x_67_ = lean_nat_dec_eq(v___x_64_, v___x_66_);
return v___x_67_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_instBEqMode_beq___boxed(lean_object* v_x_68_, lean_object* v_y_69_){
_start:
{
uint8_t v_x_24__boxed_70_; uint8_t v_y_25__boxed_71_; uint8_t v_res_72_; lean_object* v_r_73_; 
v_x_24__boxed_70_ = lean_unbox(v_x_68_);
v_y_25__boxed_71_ = lean_unbox(v_y_69_);
v_res_72_ = l_Lake_BuiltinLint_instBEqMode_beq(v_x_24__boxed_70_, v_y_25__boxed_71_);
v_r_73_ = lean_box(v_res_72_);
return v_r_73_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1(size_t v_sz_79_, size_t v_i_80_, lean_object* v_bs_81_){
_start:
{
uint8_t v___x_82_; 
v___x_82_ = lean_usize_dec_lt(v_i_80_, v_sz_79_);
if (v___x_82_ == 0)
{
return v_bs_81_;
}
else
{
lean_object* v_v_83_; lean_object* v_fst_84_; lean_object* v_snd_85_; lean_object* v___x_87_; uint8_t v_isShared_88_; uint8_t v_isSharedCheck_102_; 
v_v_83_ = lean_array_uget(v_bs_81_, v_i_80_);
v_fst_84_ = lean_ctor_get(v_v_83_, 0);
v_snd_85_ = lean_ctor_get(v_v_83_, 1);
v_isSharedCheck_102_ = !lean_is_exclusive(v_v_83_);
if (v_isSharedCheck_102_ == 0)
{
v___x_87_ = v_v_83_;
v_isShared_88_ = v_isSharedCheck_102_;
goto v_resetjp_86_;
}
else
{
lean_inc(v_snd_85_);
lean_inc(v_fst_84_);
lean_dec(v_v_83_);
v___x_87_ = lean_box(0);
v_isShared_88_ = v_isSharedCheck_102_;
goto v_resetjp_86_;
}
v_resetjp_86_:
{
lean_object* v___x_89_; lean_object* v_bs_x27_90_; lean_object* v___x_91_; lean_object* v___x_92_; lean_object* v___x_93_; uint8_t v___x_94_; lean_object* v___x_96_; 
v___x_89_ = lean_unsigned_to_nat(0u);
v_bs_x27_90_ = lean_array_uset(v_bs_81_, v_i_80_, v___x_89_);
v___x_91_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1___closed__1));
v___x_92_ = l_Lean_Name_append(v___x_91_, v_fst_84_);
v___x_93_ = lean_alloc_ctor(1, 0, 1);
v___x_94_ = lean_unbox(v_snd_85_);
lean_dec(v_snd_85_);
lean_ctor_set_uint8(v___x_93_, 0, v___x_94_);
if (v_isShared_88_ == 0)
{
lean_ctor_set(v___x_87_, 1, v___x_93_);
lean_ctor_set(v___x_87_, 0, v___x_92_);
v___x_96_ = v___x_87_;
goto v_reusejp_95_;
}
else
{
lean_object* v_reuseFailAlloc_101_; 
v_reuseFailAlloc_101_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_101_, 0, v___x_92_);
lean_ctor_set(v_reuseFailAlloc_101_, 1, v___x_93_);
v___x_96_ = v_reuseFailAlloc_101_;
goto v_reusejp_95_;
}
v_reusejp_95_:
{
size_t v___x_97_; size_t v___x_98_; lean_object* v___x_99_; 
v___x_97_ = ((size_t)1ULL);
v___x_98_ = lean_usize_add(v_i_80_, v___x_97_);
v___x_99_ = lean_array_uset(v_bs_x27_90_, v_i_80_, v___x_96_);
v_i_80_ = v___x_98_;
v_bs_81_ = v___x_99_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1___boxed(lean_object* v_sz_103_, lean_object* v_i_104_, lean_object* v_bs_105_){
_start:
{
size_t v_sz_boxed_106_; size_t v_i_boxed_107_; lean_object* v_res_108_; 
v_sz_boxed_106_ = lean_unbox_usize(v_sz_103_);
lean_dec(v_sz_103_);
v_i_boxed_107_ = lean_unbox_usize(v_i_104_);
lean_dec(v_i_104_);
v_res_108_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1(v_sz_boxed_106_, v_i_boxed_107_, v_bs_105_);
return v_res_108_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuiltinLint_leanOptOverrides_spec__2(lean_object* v_as_109_, size_t v_i_110_, size_t v_stop_111_, lean_object* v_b_112_){
_start:
{
uint8_t v___x_113_; 
v___x_113_ = lean_usize_dec_eq(v_i_110_, v_stop_111_);
if (v___x_113_ == 0)
{
lean_object* v___x_114_; lean_object* v_fst_115_; lean_object* v_snd_116_; lean_object* v___x_117_; size_t v___x_118_; size_t v___x_119_; 
v___x_114_ = lean_array_uget_borrowed(v_as_109_, v_i_110_);
v_fst_115_ = lean_ctor_get(v___x_114_, 0);
v_snd_116_ = lean_ctor_get(v___x_114_, 1);
lean_inc(v_snd_116_);
lean_inc(v_fst_115_);
v___x_117_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_fst_115_, v_snd_116_, v_b_112_);
v___x_118_ = ((size_t)1ULL);
v___x_119_ = lean_usize_add(v_i_110_, v___x_118_);
v_i_110_ = v___x_119_;
v_b_112_ = v___x_117_;
goto _start;
}
else
{
return v_b_112_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuiltinLint_leanOptOverrides_spec__2___boxed(lean_object* v_as_121_, lean_object* v_i_122_, lean_object* v_stop_123_, lean_object* v_b_124_){
_start:
{
size_t v_i_boxed_125_; size_t v_stop_boxed_126_; lean_object* v_res_127_; 
v_i_boxed_125_ = lean_unbox_usize(v_i_122_);
lean_dec(v_i_122_);
v_stop_boxed_126_ = lean_unbox_usize(v_stop_123_);
lean_dec(v_stop_123_);
v_res_127_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuiltinLint_leanOptOverrides_spec__2(v_as_121_, v_i_boxed_125_, v_stop_boxed_126_, v_b_124_);
lean_dec_ref(v_as_121_);
return v_res_127_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0_spec__0(lean_object* v_init_128_, lean_object* v_x_129_){
_start:
{
if (lean_obj_tag(v_x_129_) == 0)
{
lean_object* v_k_130_; lean_object* v_v_131_; lean_object* v_l_132_; lean_object* v_r_133_; lean_object* v___x_134_; lean_object* v___x_135_; lean_object* v___x_136_; 
v_k_130_ = lean_ctor_get(v_x_129_, 1);
v_v_131_ = lean_ctor_get(v_x_129_, 2);
v_l_132_ = lean_ctor_get(v_x_129_, 3);
v_r_133_ = lean_ctor_get(v_x_129_, 4);
v___x_134_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0_spec__0(v_init_128_, v_l_132_);
lean_inc(v_v_131_);
lean_inc(v_k_130_);
v___x_135_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_135_, 0, v_k_130_);
lean_ctor_set(v___x_135_, 1, v_v_131_);
v___x_136_ = lean_array_push(v___x_134_, v___x_135_);
v_init_128_ = v___x_136_;
v_x_129_ = v_r_133_;
goto _start;
}
else
{
return v_init_128_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0_spec__0___boxed(lean_object* v_init_138_, lean_object* v_x_139_){
_start:
{
lean_object* v_res_140_; 
v_res_140_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0_spec__0(v_init_138_, v_x_139_);
lean_dec(v_x_139_);
return v_res_140_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_leanOptOverrides(lean_object* v_args_153_){
_start:
{
lean_object* v_linterOverrides_154_; uint8_t v_mode_155_; lean_object* v___y_157_; lean_object* v___x_169_; lean_object* v___x_170_; lean_object* v___x_171_; uint8_t v___x_172_; 
v_linterOverrides_154_ = lean_ctor_get(v_args_153_, 0);
v_mode_155_ = lean_ctor_get_uint8(v_args_153_, sizeof(void*)*4 + 1);
v___x_169_ = lean_box(1);
v___x_170_ = lean_unsigned_to_nat(0u);
v___x_171_ = lean_array_get_size(v_linterOverrides_154_);
v___x_172_ = lean_nat_dec_lt(v___x_170_, v___x_171_);
if (v___x_172_ == 0)
{
v___y_157_ = v___x_169_;
goto v___jp_156_;
}
else
{
size_t v___x_173_; size_t v___x_174_; lean_object* v___x_175_; 
v___x_173_ = ((size_t)0ULL);
v___x_174_ = lean_usize_of_nat(v___x_171_);
v___x_175_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuiltinLint_leanOptOverrides_spec__2(v_linterOverrides_154_, v___x_173_, v___x_174_, v___x_169_);
v___y_157_ = v___x_175_;
goto v___jp_156_;
}
v___jp_156_:
{
lean_object* v___x_158_; lean_object* v___x_159_; size_t v_sz_160_; size_t v___x_161_; lean_object* v_base_162_; uint8_t v___x_163_; uint8_t v___x_164_; 
v___x_158_ = ((lean_object*)(l_Lake_BuiltinLint_leanOptOverrides___closed__0));
v___x_159_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0_spec__0(v___x_158_, v___y_157_);
lean_dec(v___y_157_);
v_sz_160_ = lean_array_size(v___x_159_);
v___x_161_ = ((size_t)0ULL);
v_base_162_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_leanOptOverrides_spec__1(v_sz_160_, v___x_161_, v___x_159_);
v___x_163_ = 1;
v___x_164_ = l_Lake_BuiltinLint_instBEqMode_beq(v_mode_155_, v___x_163_);
if (v___x_164_ == 0)
{
lean_object* v___x_165_; 
v___x_165_ = l_Lean_LeanOptions_ofArray(v_base_162_);
lean_dec_ref(v_base_162_);
return v___x_165_;
}
else
{
lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; 
v___x_166_ = ((lean_object*)(l_Lake_BuiltinLint_leanOptOverrides___closed__5));
v___x_167_ = lean_array_push(v_base_162_, v___x_166_);
v___x_168_ = l_Lean_LeanOptions_ofArray(v___x_167_);
lean_dec_ref(v___x_167_);
return v___x_168_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_leanOptOverrides___boxed(lean_object* v_args_176_){
_start:
{
lean_object* v_res_177_; 
v_res_177_ = l_Lake_BuiltinLint_leanOptOverrides(v_args_176_);
lean_dec_ref(v_args_176_);
return v_res_177_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0(lean_object* v_init_178_, lean_object* v_t_179_){
_start:
{
lean_object* v___x_180_; 
v___x_180_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0_spec__0(v_init_178_, v_t_179_);
return v___x_180_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0___boxed(lean_object* v_init_181_, lean_object* v_t_182_){
_start:
{
lean_object* v_res_183_; 
v_res_183_ = l_Std_DTreeMap_Internal_Impl_foldl___at___00Lake_BuiltinLint_leanOptOverrides_spec__0(v_init_181_, v_t_182_);
lean_dec(v_t_182_);
return v_res_183_;
}
}
static lean_object* _init_l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__1(void){
_start:
{
lean_object* v___x_185_; lean_object* v___x_186_; lean_object* v___x_187_; lean_object* v___x_188_; 
v___x_185_ = lean_box(0);
v___x_186_ = l_Lean_instInhabitedPosition_default;
v___x_187_ = ((lean_object*)(l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__0));
v___x_188_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_188_, 0, v___x_187_);
lean_ctor_set(v___x_188_, 1, v___x_186_);
lean_ctor_set(v___x_188_, 2, v___x_185_);
return v___x_188_;
}
}
static lean_object* _init_l_Lake_BuiltinLint_instInhabitedExceptionRecord_default(void){
_start:
{
lean_object* v___x_189_; 
v___x_189_ = lean_obj_once(&l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__1, &l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__1_once, _init_l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__1);
return v___x_189_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_instInhabitedExceptionRecord(void){
_start:
{
lean_object* v___x_190_; 
v___x_190_ = l_Lake_BuiltinLint_instInhabitedExceptionRecord_default;
return v___x_190_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorIdx___impl(lean_object* v_x_191_){
_start:
{
lean_object* v___x_192_; 
v___x_192_ = lean_obj_tag_nat(v_x_191_);
return v___x_192_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorIdx___impl___boxed(lean_object* v_x_193_){
_start:
{
lean_object* v_res_194_; 
v_res_194_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorIdx___impl(v_x_193_);
lean_dec_ref(v_x_193_);
return v_res_194_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim___redArg(lean_object* v_t_195_, lean_object* v_k_196_){
_start:
{
switch(lean_obj_tag(v_t_195_))
{
case 0:
{
uint8_t v_failed_197_; lean_object* v___x_198_; lean_object* v___x_199_; 
v_failed_197_ = lean_ctor_get_uint8(v_t_195_, 0);
lean_dec_ref_known(v_t_195_, 0);
v___x_198_ = lean_box(v_failed_197_);
v___x_199_ = lean_apply_1(v_k_196_, v___x_198_);
return v___x_199_;
}
case 1:
{
lean_object* v_records_200_; uint8_t v_unlocated_201_; lean_object* v___x_202_; lean_object* v___x_203_; 
v_records_200_ = lean_ctor_get(v_t_195_, 0);
lean_inc_ref(v_records_200_);
v_unlocated_201_ = lean_ctor_get_uint8(v_t_195_, sizeof(void*)*1);
lean_dec_ref_known(v_t_195_, 1);
v___x_202_ = lean_box(v_unlocated_201_);
v___x_203_ = lean_apply_2(v_k_196_, v_records_200_, v___x_202_);
return v___x_203_;
}
default: 
{
lean_object* v_entries_204_; lean_object* v___x_205_; 
v_entries_204_ = lean_ctor_get(v_t_195_, 0);
lean_inc_ref(v_entries_204_);
lean_dec_ref_known(v_t_195_, 1);
v___x_205_ = lean_apply_1(v_k_196_, v_entries_204_);
return v___x_205_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim(lean_object* v_motive_206_, lean_object* v_ctorIdx_207_, lean_object* v_t_208_, lean_object* v_h_209_, lean_object* v_k_210_){
_start:
{
lean_object* v___x_211_; 
v___x_211_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim___redArg(v_t_208_, v_k_210_);
return v___x_211_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim___boxed(lean_object* v_motive_212_, lean_object* v_ctorIdx_213_, lean_object* v_t_214_, lean_object* v_h_215_, lean_object* v_k_216_){
_start:
{
lean_object* v_res_217_; 
v_res_217_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim(v_motive_212_, v_ctorIdx_213_, v_t_214_, v_h_215_, v_k_216_);
lean_dec(v_ctorIdx_213_);
return v_res_217_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_reported_elim___redArg(lean_object* v_t_218_, lean_object* v_reported_219_){
_start:
{
lean_object* v___x_220_; 
v___x_220_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim___redArg(v_t_218_, v_reported_219_);
return v___x_220_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_reported_elim(lean_object* v_motive_221_, lean_object* v_t_222_, lean_object* v_h_223_, lean_object* v_reported_224_){
_start:
{
lean_object* v___x_225_; 
v___x_225_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim___redArg(v_t_222_, v_reported_224_);
return v___x_225_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_recorded_elim___redArg(lean_object* v_t_226_, lean_object* v_recorded_227_){
_start:
{
lean_object* v___x_228_; 
v___x_228_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim___redArg(v_t_226_, v_recorded_227_);
return v___x_228_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_recorded_elim(lean_object* v_motive_229_, lean_object* v_t_230_, lean_object* v_h_231_, lean_object* v_recorded_232_){
_start:
{
lean_object* v___x_233_; 
v___x_233_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim___redArg(v_t_230_, v_recorded_232_);
return v___x_233_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_codeQualityChecks_elim___redArg(lean_object* v_t_234_, lean_object* v_codeQualityChecks_235_){
_start:
{
lean_object* v___x_236_; 
v___x_236_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim___redArg(v_t_234_, v_codeQualityChecks_235_);
return v___x_236_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_codeQualityChecks_elim(lean_object* v_motive_237_, lean_object* v_t_238_, lean_object* v_h_239_, lean_object* v_codeQualityChecks_240_){
_start:
{
lean_object* v___x_241_; 
v___x_241_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_LintingOutcome_ctorElim___redArg(v_t_238_, v_codeQualityChecks_240_);
return v___x_241_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorIdx___impl(lean_object* v_x_242_){
_start:
{
lean_object* v___x_243_; 
v___x_243_ = lean_obj_tag_nat(v_x_242_);
return v___x_243_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorIdx___impl___boxed(lean_object* v_x_244_){
_start:
{
lean_object* v_res_245_; 
v_res_245_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorIdx___impl(v_x_244_);
lean_dec_ref(v_x_244_);
return v_res_245_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorElim___redArg(lean_object* v_t_246_, lean_object* v_k_247_){
_start:
{
if (lean_obj_tag(v_t_246_) == 0)
{
uint8_t v_failed_248_; lean_object* v___x_249_; lean_object* v___x_250_; 
v_failed_248_ = lean_ctor_get_uint8(v_t_246_, 0);
lean_dec_ref_known(v_t_246_, 0);
v___x_249_ = lean_box(v_failed_248_);
v___x_250_ = lean_apply_1(v_k_247_, v___x_249_);
return v___x_250_;
}
else
{
lean_object* v_records_251_; uint8_t v_unlocated_252_; lean_object* v___x_253_; lean_object* v___x_254_; 
v_records_251_ = lean_ctor_get(v_t_246_, 0);
lean_inc_ref(v_records_251_);
v_unlocated_252_ = lean_ctor_get_uint8(v_t_246_, sizeof(void*)*1);
lean_dec_ref_known(v_t_246_, 1);
v___x_253_ = lean_box(v_unlocated_252_);
v___x_254_ = lean_apply_2(v_k_247_, v_records_251_, v___x_253_);
return v___x_254_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorElim(lean_object* v_motive_255_, lean_object* v_ctorIdx_256_, lean_object* v_t_257_, lean_object* v_h_258_, lean_object* v_k_259_){
_start:
{
lean_object* v___x_260_; 
v___x_260_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorElim___redArg(v_t_257_, v_k_259_);
return v___x_260_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorElim___boxed(lean_object* v_motive_261_, lean_object* v_ctorIdx_262_, lean_object* v_t_263_, lean_object* v_h_264_, lean_object* v_k_265_){
_start:
{
lean_object* v_res_266_; 
v_res_266_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorElim(v_motive_261_, v_ctorIdx_262_, v_t_263_, v_h_264_, v_k_265_);
lean_dec(v_ctorIdx_262_);
return v_res_266_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_reported_elim___redArg(lean_object* v_t_267_, lean_object* v_reported_268_){
_start:
{
lean_object* v___x_269_; 
v___x_269_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorElim___redArg(v_t_267_, v_reported_268_);
return v___x_269_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_reported_elim(lean_object* v_motive_270_, lean_object* v_t_271_, lean_object* v_h_272_, lean_object* v_reported_273_){
_start:
{
lean_object* v___x_274_; 
v___x_274_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorElim___redArg(v_t_271_, v_reported_273_);
return v___x_274_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_recorded_elim___redArg(lean_object* v_t_275_, lean_object* v_recorded_276_){
_start:
{
lean_object* v___x_277_; 
v___x_277_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorElim___redArg(v_t_275_, v_recorded_276_);
return v___x_277_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_recorded_elim(lean_object* v_motive_278_, lean_object* v_t_279_, lean_object* v_h_280_, lean_object* v_recorded_281_){
_start:
{
lean_object* v___x_282_; 
v___x_282_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_DeferredCheckOutcome_ctorElim___redArg(v_t_279_, v_recorded_281_);
return v___x_282_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints_spec__0(lean_object* v_pkgRoot_283_, lean_object* v_as_284_, size_t v_i_285_, size_t v_stop_286_, lean_object* v_b_287_){
_start:
{
uint8_t v___x_288_; 
v___x_288_ = lean_usize_dec_eq(v_i_285_, v_stop_286_);
if (v___x_288_ == 0)
{
lean_object* v___x_289_; lean_object* v_fst_290_; lean_object* v_snd_291_; lean_object* v___y_293_; uint8_t v___x_297_; 
v___x_289_ = lean_array_uget_borrowed(v_as_284_, v_i_285_);
v_fst_290_ = lean_ctor_get(v___x_289_, 0);
v_snd_291_ = lean_ctor_get(v___x_289_, 1);
v___x_297_ = l_Lean_Name_isPrefixOf(v_pkgRoot_283_, v_fst_290_);
if (v___x_297_ == 0)
{
v___y_293_ = v_b_287_;
goto v___jp_292_;
}
else
{
lean_object* v___x_298_; lean_object* v___x_299_; uint8_t v___x_300_; 
v___x_298_ = lean_array_get_size(v_snd_291_);
v___x_299_ = lean_unsigned_to_nat(0u);
v___x_300_ = lean_nat_dec_eq(v___x_298_, v___x_299_);
if (v___x_300_ == 0)
{
lean_object* v___x_301_; 
lean_inc(v___x_289_);
v___x_301_ = lean_array_push(v_b_287_, v___x_289_);
v___y_293_ = v___x_301_;
goto v___jp_292_;
}
else
{
v___y_293_ = v_b_287_;
goto v___jp_292_;
}
}
v___jp_292_:
{
size_t v___x_294_; size_t v___x_295_; 
v___x_294_ = ((size_t)1ULL);
v___x_295_ = lean_usize_add(v_i_285_, v___x_294_);
v_i_285_ = v___x_295_;
v_b_287_ = v___y_293_;
goto _start;
}
}
else
{
return v_b_287_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints_spec__0___boxed(lean_object* v_pkgRoot_302_, lean_object* v_as_303_, lean_object* v_i_304_, lean_object* v_stop_305_, lean_object* v_b_306_){
_start:
{
size_t v_i_boxed_307_; size_t v_stop_boxed_308_; lean_object* v_res_309_; 
v_i_boxed_307_ = lean_unbox_usize(v_i_304_);
lean_dec(v_i_304_);
v_stop_boxed_308_ = lean_unbox_usize(v_stop_305_);
lean_dec(v_stop_305_);
v_res_309_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints_spec__0(v_pkgRoot_302_, v_as_303_, v_i_boxed_307_, v_stop_boxed_308_, v_b_306_);
lean_dec_ref(v_as_303_);
lean_dec(v_pkgRoot_302_);
return v_res_309_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints(lean_object* v_env_312_, lean_object* v_pkgRoot_313_){
_start:
{
lean_object* v___x_314_; lean_object* v___x_315_; lean_object* v___x_316_; lean_object* v___x_317_; uint8_t v___x_318_; 
v___x_314_ = lean_unsigned_to_nat(0u);
v___x_315_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints___closed__0));
v___x_316_ = l_Lean_Linter_getAllLints(v_env_312_);
v___x_317_ = lean_array_get_size(v___x_316_);
v___x_318_ = lean_nat_dec_lt(v___x_314_, v___x_317_);
if (v___x_318_ == 0)
{
lean_dec_ref(v___x_316_);
return v___x_315_;
}
else
{
size_t v___x_319_; size_t v___x_320_; lean_object* v___x_321_; 
v___x_319_ = ((size_t)0ULL);
v___x_320_ = lean_usize_of_nat(v___x_317_);
v___x_321_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints_spec__0(v_pkgRoot_313_, v___x_316_, v___x_319_, v___x_320_, v___x_315_);
lean_dec_ref(v___x_316_);
return v___x_321_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints___boxed(lean_object* v_env_322_, lean_object* v_pkgRoot_323_){
_start:
{
lean_object* v_res_324_; 
v_res_324_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints(v_env_322_, v_pkgRoot_323_);
lean_dec(v_pkgRoot_323_);
lean_dec_ref(v_env_322_);
return v_res_324_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__0(size_t v_sz_325_, size_t v_i_326_, lean_object* v_bs_327_){
_start:
{
uint8_t v___x_328_; 
v___x_328_ = lean_usize_dec_lt(v_i_326_, v_sz_325_);
if (v___x_328_ == 0)
{
return v_bs_327_;
}
else
{
lean_object* v_v_329_; lean_object* v_entry_330_; lean_object* v___x_331_; lean_object* v_bs_x27_332_; size_t v___x_333_; size_t v___x_334_; lean_object* v___x_335_; 
v_v_329_ = lean_array_uget_borrowed(v_bs_327_, v_i_326_);
v_entry_330_ = lean_ctor_get(v_v_329_, 1);
lean_inc_ref(v_entry_330_);
v___x_331_ = lean_unsigned_to_nat(0u);
v_bs_x27_332_ = lean_array_uset(v_bs_327_, v_i_326_, v___x_331_);
v___x_333_ = ((size_t)1ULL);
v___x_334_ = lean_usize_add(v_i_326_, v___x_333_);
v___x_335_ = lean_array_uset(v_bs_x27_332_, v_i_326_, v_entry_330_);
v_i_326_ = v___x_334_;
v_bs_327_ = v___x_335_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__0___boxed(lean_object* v_sz_337_, lean_object* v_i_338_, lean_object* v_bs_339_){
_start:
{
size_t v_sz_boxed_340_; size_t v_i_boxed_341_; lean_object* v_res_342_; 
v_sz_boxed_340_ = lean_unbox_usize(v_sz_337_);
lean_dec(v_sz_337_);
v_i_boxed_341_ = lean_unbox_usize(v_i_338_);
lean_dec(v_i_338_);
v_res_342_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__0(v_sz_boxed_340_, v_i_boxed_341_, v_bs_339_);
return v_res_342_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__1(lean_object* v_linterOpts_343_, lean_object* v_as_344_, size_t v_i_345_, size_t v_stop_346_, lean_object* v_b_347_){
_start:
{
uint8_t v___x_348_; 
v___x_348_ = lean_usize_dec_eq(v_i_345_, v_stop_346_);
if (v___x_348_ == 0)
{
lean_object* v___x_349_; lean_object* v_linter_x3f_350_; lean_object* v___y_352_; 
v___x_349_ = lean_array_uget_borrowed(v_as_344_, v_i_345_);
v_linter_x3f_350_ = lean_ctor_get(v___x_349_, 0);
if (lean_obj_tag(v_linter_x3f_350_) == 0)
{
lean_object* v___x_356_; 
lean_inc(v___x_349_);
v___x_356_ = lean_array_push(v_b_347_, v___x_349_);
v___y_352_ = v___x_356_;
goto v___jp_351_;
}
else
{
lean_object* v_val_357_; uint8_t v___x_358_; 
v_val_357_ = lean_ctor_get(v_linter_x3f_350_, 0);
v___x_358_ = l_Lean_Linter_isLinterEnabledByOptions(v_val_357_, v_linterOpts_343_);
if (v___x_358_ == 0)
{
v___y_352_ = v_b_347_;
goto v___jp_351_;
}
else
{
lean_object* v___x_359_; 
lean_inc(v___x_349_);
v___x_359_ = lean_array_push(v_b_347_, v___x_349_);
v___y_352_ = v___x_359_;
goto v___jp_351_;
}
}
v___jp_351_:
{
size_t v___x_353_; size_t v___x_354_; 
v___x_353_ = ((size_t)1ULL);
v___x_354_ = lean_usize_add(v_i_345_, v___x_353_);
v_i_345_ = v___x_354_;
v_b_347_ = v___y_352_;
goto _start;
}
}
else
{
return v_b_347_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__1___boxed(lean_object* v_linterOpts_360_, lean_object* v_as_361_, lean_object* v_i_362_, lean_object* v_stop_363_, lean_object* v_b_364_){
_start:
{
size_t v_i_boxed_365_; size_t v_stop_boxed_366_; lean_object* v_res_367_; 
v_i_boxed_365_ = lean_unbox_usize(v_i_362_);
lean_dec(v_i_362_);
v_stop_boxed_366_ = lean_unbox_usize(v_stop_363_);
lean_dec(v_stop_363_);
v_res_367_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__1(v_linterOpts_360_, v_as_361_, v_i_boxed_365_, v_stop_boxed_366_, v_b_364_);
lean_dec_ref(v_as_361_);
lean_dec_ref(v_linterOpts_360_);
return v_res_367_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2___flat(lean_object* v_mod_370_, lean_object* v_linterOverrides_371_, lean_object* v_mods_372_, uint8_t v_lintOnly_373_, uint8_t v_mode_374_, lean_object* v_checks_375_, lean_object* v_srcSearchPath_376_, lean_object* v_linterOpts_377_, lean_object* v_as_378_, size_t v_sz_379_, size_t v_i_380_, lean_object* v_fst_381_, lean_object* v_snd_382_){
_start:
{
uint8_t v___x_383_; 
v___x_383_ = lean_usize_dec_lt(v_i_380_, v_sz_379_);
if (v___x_383_ == 0)
{
lean_object* v___s_384_; 
v___s_384_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___s_384_, 0, v_fst_381_);
lean_ctor_set(v___s_384_, 1, v_snd_382_);
return v___s_384_;
}
else
{
lean_object* v_a_385_; lean_object* v_fst_386_; lean_object* v_snd_387_; lean_object* v___f_389_; lean_object* v___f_390_; lean_object* v___x_394_; uint8_t v___x_395_; 
v_a_385_ = lean_array_uget_borrowed(v_as_378_, v_i_380_);
v_fst_386_ = lean_ctor_get(v_a_385_, 0);
v_snd_387_ = lean_ctor_get(v_a_385_, 1);
v___x_394_ = l_Lean_Name_getRoot(v_mod_370_);
v___x_395_ = l_Lean_Name_isPrefixOf(v___x_394_, v_fst_386_);
lean_dec(v___x_394_);
if (v___x_395_ == 0)
{
v___f_389_ = v_fst_381_;
v___f_390_ = v_snd_382_;
goto v___jp_388_;
}
else
{
uint8_t v___x_396_; 
v___x_396_ = l_Lean_NameSet_contains(v_fst_381_, v_fst_386_);
if (v___x_396_ == 0)
{
lean_object* v___x_397_; lean_object* v___y_399_; 
lean_inc(v_fst_386_);
v___x_397_ = l_Lean_NameSet_insert(v_fst_381_, v_fst_386_);
if (v_lintOnly_373_ == 0)
{
lean_inc(v_snd_387_);
v___y_399_ = v_snd_387_;
goto v___jp_398_;
}
else
{
lean_object* v___x_404_; lean_object* v___x_405_; lean_object* v___x_406_; uint8_t v___x_407_; 
v___x_404_ = lean_unsigned_to_nat(0u);
v___x_405_ = lean_array_get_size(v_snd_387_);
v___x_406_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2___flat___closed__0));
v___x_407_ = lean_nat_dec_lt(v___x_404_, v___x_405_);
if (v___x_407_ == 0)
{
v___y_399_ = v___x_406_;
goto v___jp_398_;
}
else
{
size_t v___x_408_; size_t v___x_409_; lean_object* v___x_410_; 
v___x_408_ = ((size_t)0ULL);
v___x_409_ = lean_usize_of_nat(v___x_405_);
v___x_410_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__1(v_linterOpts_377_, v_snd_387_, v___x_408_, v___x_409_, v___x_406_);
v___y_399_ = v___x_410_;
goto v___jp_398_;
}
}
v___jp_398_:
{
size_t v_sz_400_; size_t v___x_401_; lean_object* v___x_402_; lean_object* v___x_403_; 
v_sz_400_ = lean_array_size(v___y_399_);
v___x_401_ = ((size_t)0ULL);
v___x_402_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__0(v_sz_400_, v___x_401_, v___y_399_);
v___x_403_ = l_Array_append___redArg(v_snd_382_, v___x_402_);
lean_dec_ref(v___x_402_);
v___f_389_ = v___x_397_;
v___f_390_ = v___x_403_;
goto v___jp_388_;
}
}
else
{
v___f_389_ = v_fst_381_;
v___f_390_ = v_snd_382_;
goto v___jp_388_;
}
}
v___jp_388_:
{
size_t v___x_391_; size_t v___x_392_; 
v___x_391_ = ((size_t)1ULL);
v___x_392_ = lean_usize_add(v_i_380_, v___x_391_);
v_i_380_ = v___x_392_;
v_fst_381_ = v___f_389_;
v_snd_382_ = v___f_390_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2___flat___boxed(lean_object* v_mod_411_, lean_object* v_linterOverrides_412_, lean_object* v_mods_413_, lean_object* v_lintOnly_414_, lean_object* v_mode_415_, lean_object* v_checks_416_, lean_object* v_srcSearchPath_417_, lean_object* v_linterOpts_418_, lean_object* v_as_419_, lean_object* v_sz_420_, lean_object* v_i_421_, lean_object* v_fst_422_, lean_object* v_snd_423_){
_start:
{
uint8_t v_lintOnly_boxed_424_; uint8_t v_mode_boxed_425_; size_t v_sz_boxed_426_; size_t v_i_boxed_427_; lean_object* v_res_428_; 
v_lintOnly_boxed_424_ = lean_unbox(v_lintOnly_414_);
v_mode_boxed_425_ = lean_unbox(v_mode_415_);
v_sz_boxed_426_ = lean_unbox_usize(v_sz_420_);
lean_dec(v_sz_420_);
v_i_boxed_427_ = lean_unbox_usize(v_i_421_);
lean_dec(v_i_421_);
v_res_428_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2___flat(v_mod_411_, v_linterOverrides_412_, v_mods_413_, v_lintOnly_boxed_424_, v_mode_boxed_425_, v_checks_416_, v_srcSearchPath_417_, v_linterOpts_418_, v_as_419_, v_sz_boxed_426_, v_i_boxed_427_, v_fst_422_, v_snd_423_);
lean_dec_ref(v_as_419_);
lean_dec_ref(v_linterOpts_418_);
lean_dec(v_srcSearchPath_417_);
lean_dec_ref(v_checks_416_);
lean_dec_ref(v_mods_413_);
lean_dec_ref(v_linterOverrides_412_);
lean_dec(v_mod_411_);
return v_res_428_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality(lean_object* v_args_431_, lean_object* v_linterOpts_432_, lean_object* v_env_433_, lean_object* v_mod_434_, lean_object* v_collectedModules_435_){
_start:
{
lean_object* v___f_436_; lean_object* v___f_437_; uint8_t v___f_438_; uint8_t v___f_439_; lean_object* v___f_440_; lean_object* v___f_441_; lean_object* v_acc_442_; lean_object* v___x_443_; size_t v_sz_444_; size_t v___x_445_; lean_object* v___x_446_; lean_object* v_fst_447_; lean_object* v_snd_448_; lean_object* v___x_450_; uint8_t v_isShared_451_; uint8_t v_isSharedCheck_455_; 
v___f_436_ = lean_ctor_get(v_args_431_, 0);
v___f_437_ = lean_ctor_get(v_args_431_, 1);
v___f_438_ = lean_ctor_get_uint8(v_args_431_, sizeof(void*)*4);
v___f_439_ = lean_ctor_get_uint8(v_args_431_, sizeof(void*)*4 + 1);
v___f_440_ = lean_ctor_get(v_args_431_, 2);
v___f_441_ = lean_ctor_get(v_args_431_, 3);
v_acc_442_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality___closed__0));
v___x_443_ = l_Lean_Linter_getAllCodeQualityEntries(v_env_433_);
v_sz_444_ = lean_array_size(v___x_443_);
v___x_445_ = ((size_t)0ULL);
v___x_446_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2___flat(v_mod_434_, v___f_436_, v___f_437_, v___f_438_, v___f_439_, v___f_440_, v___f_441_, v_linterOpts_432_, v___x_443_, v_sz_444_, v___x_445_, v_collectedModules_435_, v_acc_442_);
lean_dec_ref(v___x_443_);
v_fst_447_ = lean_ctor_get(v___x_446_, 0);
v_snd_448_ = lean_ctor_get(v___x_446_, 1);
v_isSharedCheck_455_ = !lean_is_exclusive(v___x_446_);
if (v_isSharedCheck_455_ == 0)
{
v___x_450_ = v___x_446_;
v_isShared_451_ = v_isSharedCheck_455_;
goto v_resetjp_449_;
}
else
{
lean_inc(v_snd_448_);
lean_inc(v_fst_447_);
lean_dec(v___x_446_);
v___x_450_ = lean_box(0);
v_isShared_451_ = v_isSharedCheck_455_;
goto v_resetjp_449_;
}
v_resetjp_449_:
{
lean_object* v___x_453_; 
if (v_isShared_451_ == 0)
{
lean_ctor_set(v___x_450_, 1, v_fst_447_);
lean_ctor_set(v___x_450_, 0, v_snd_448_);
v___x_453_ = v___x_450_;
goto v_reusejp_452_;
}
else
{
lean_object* v_reuseFailAlloc_454_; 
v_reuseFailAlloc_454_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_454_, 0, v_snd_448_);
lean_ctor_set(v_reuseFailAlloc_454_, 1, v_fst_447_);
v___x_453_ = v_reuseFailAlloc_454_;
goto v_reusejp_452_;
}
v_reusejp_452_:
{
return v___x_453_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality___boxed(lean_object* v_args_456_, lean_object* v_linterOpts_457_, lean_object* v_env_458_, lean_object* v_mod_459_, lean_object* v_collectedModules_460_){
_start:
{
lean_object* v_res_461_; 
v_res_461_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality(v_args_456_, v_linterOpts_457_, v_env_458_, v_mod_459_, v_collectedModules_460_);
lean_dec(v_mod_459_);
lean_dec_ref(v_env_458_);
lean_dec_ref(v_linterOpts_457_);
lean_dec_ref(v_args_456_);
return v_res_461_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2(lean_object* v_mod_462_, lean_object* v_args_463_, lean_object* v_linterOpts_464_, lean_object* v_as_465_, size_t v_sz_466_, size_t v_i_467_, lean_object* v_b_468_){
_start:
{
lean_object* v___f_469_; lean_object* v___f_470_; uint8_t v___f_471_; uint8_t v___f_472_; lean_object* v___f_473_; lean_object* v___f_474_; lean_object* v___f_475_; lean_object* v___f_476_; lean_object* v___x_477_; 
v___f_469_ = lean_ctor_get(v_args_463_, 0);
v___f_470_ = lean_ctor_get(v_args_463_, 1);
v___f_471_ = lean_ctor_get_uint8(v_args_463_, sizeof(void*)*4);
v___f_472_ = lean_ctor_get_uint8(v_args_463_, sizeof(void*)*4 + 1);
v___f_473_ = lean_ctor_get(v_args_463_, 2);
v___f_474_ = lean_ctor_get(v_args_463_, 3);
v___f_475_ = lean_ctor_get(v_b_468_, 0);
lean_inc(v___f_475_);
v___f_476_ = lean_ctor_get(v_b_468_, 1);
lean_inc(v___f_476_);
lean_dec_ref(v_b_468_);
v___x_477_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2___flat(v_mod_462_, v___f_469_, v___f_470_, v___f_471_, v___f_472_, v___f_473_, v___f_474_, v_linterOpts_464_, v_as_465_, v_sz_466_, v_i_467_, v___f_475_, v___f_476_);
return v___x_477_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2___boxed(lean_object* v_mod_478_, lean_object* v_args_479_, lean_object* v_linterOpts_480_, lean_object* v_as_481_, lean_object* v_sz_482_, lean_object* v_i_483_, lean_object* v_b_484_){
_start:
{
size_t v_sz_boxed_485_; size_t v_i_boxed_486_; lean_object* v_res_487_; 
v_sz_boxed_485_ = lean_unbox_usize(v_sz_482_);
lean_dec(v_sz_482_);
v_i_boxed_486_ = lean_unbox_usize(v_i_483_);
lean_dec(v_i_483_);
v_res_487_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality_spec__2(v_mod_478_, v_args_479_, v_linterOpts_480_, v_as_481_, v_sz_boxed_485_, v_i_boxed_486_, v_b_484_);
lean_dec_ref(v_as_481_);
lean_dec_ref(v_linterOpts_480_);
lean_dec_ref(v_args_479_);
lean_dec(v_mod_478_);
return v_res_487_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_getIsModule(lean_object* v_modData_488_){
_start:
{
uint8_t v_isModule_490_; 
v_isModule_490_ = lean_ctor_get_uint8(v_modData_488_, sizeof(void*)*7);
return v_isModule_490_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_getIsModule___boxed(lean_object* v_modData_491_, lean_object* v_a_492_){
_start:
{
uint8_t v_res_493_; lean_object* v_r_494_; 
v_res_493_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_getIsModule(v_modData_491_);
lean_dec_ref(v_modData_491_);
v_r_494_ = lean_box(v_res_493_);
return v_r_494_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_isIndentChar(uint32_t v_c_497_){
_start:
{
uint32_t v___x_498_; uint8_t v___x_499_; 
v___x_498_ = 32;
v___x_499_ = lean_uint32_dec_eq(v_c_497_, v___x_498_);
if (v___x_499_ == 0)
{
uint32_t v___x_500_; uint8_t v___x_501_; 
v___x_500_ = 9;
v___x_501_ = lean_uint32_dec_eq(v_c_497_, v___x_500_);
return v___x_501_;
}
else
{
return v___x_499_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_isIndentChar___boxed(lean_object* v_c_502_){
_start:
{
uint32_t v_c_boxed_503_; uint8_t v_res_504_; lean_object* v_r_505_; 
v_c_boxed_503_ = lean_unbox_uint32(v_c_502_);
lean_dec(v_c_502_);
v_res_504_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_isIndentChar(v_c_boxed_503_);
v_r_505_ = lean_box(v_res_504_);
return v_r_505_;
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_leadingWhitespace_spec__0(lean_object* v_s_506_, lean_object* v_stopPos_507_, lean_object* v_i_508_){
_start:
{
lean_object* v___x_509_; lean_object* v___x_510_; uint8_t v___x_511_; 
v___x_509_ = lean_unsigned_to_nat(1u);
v___x_510_ = lean_nat_add(v_i_508_, v___x_509_);
v___x_511_ = lean_nat_dec_le(v___x_510_, v_stopPos_507_);
lean_dec(v___x_510_);
if (v___x_511_ == 0)
{
return v_i_508_;
}
else
{
uint32_t v___x_512_; uint8_t v___x_513_; 
v___x_512_ = lean_string_utf8_get(v_s_506_, v_i_508_);
v___x_513_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_isIndentChar(v___x_512_);
if (v___x_513_ == 0)
{
return v_i_508_;
}
else
{
lean_object* v___x_514_; 
v___x_514_ = lean_string_utf8_next(v_s_506_, v_i_508_);
lean_dec(v_i_508_);
v_i_508_ = v___x_514_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Substring_Raw_takeWhileAux___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_leadingWhitespace_spec__0___boxed(lean_object* v_s_516_, lean_object* v_stopPos_517_, lean_object* v_i_518_){
_start:
{
lean_object* v_res_519_; 
v_res_519_ = l_Substring_Raw_takeWhileAux___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_leadingWhitespace_spec__0(v_s_516_, v_stopPos_517_, v_i_518_);
lean_dec(v_stopPos_517_);
lean_dec_ref(v_s_516_);
return v_res_519_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_leadingWhitespace(lean_object* v_line_520_){
_start:
{
lean_object* v___x_521_; lean_object* v___x_522_; lean_object* v_e_523_; lean_object* v___x_524_; 
v___x_521_ = lean_unsigned_to_nat(0u);
v___x_522_ = lean_string_utf8_byte_size(v_line_520_);
v_e_523_ = l_Substring_Raw_takeWhileAux___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_leadingWhitespace_spec__0(v_line_520_, v___x_522_, v___x_521_);
v___x_524_ = lean_string_utf8_extract(v_line_520_, v___x_521_, v_e_523_);
lean_dec(v_e_523_);
return v___x_524_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_leadingWhitespace___boxed(lean_object* v_line_525_){
_start:
{
lean_object* v_res_526_; 
v_res_526_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_leadingWhitespace(v_line_525_);
lean_dec_ref(v_line_525_);
return v_res_526_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___redArg(){
_start:
{
lean_object* v___x_530_; 
v___x_530_ = ((lean_object*)(l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___redArg___closed__0));
return v___x_530_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___redArg___boxed(lean_object* v___dummy_531_){
_start:
{
lean_object* v_res_532_; 
v_res_532_ = l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___redArg();
return v_res_532_;
}
}
static lean_object* _init_l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___closed__0(void){
_start:
{
lean_object* v___x_533_; 
v___x_533_ = l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___redArg();
return v___x_533_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7(lean_object* v_s_534_){
_start:
{
lean_object* v___x_535_; 
v___x_535_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___closed__0);
return v___x_535_;
}
}
LEAN_EXPORT lean_object* l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___boxed(lean_object* v_s_536_){
_start:
{
lean_object* v_res_537_; 
v_res_537_ = l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7(v_s_536_);
lean_dec_ref(v_s_536_);
return v_res_537_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__19(lean_object* v_x_538_, lean_object* v_x_539_){
_start:
{
if (lean_obj_tag(v_x_539_) == 0)
{
return v_x_538_;
}
else
{
lean_object* v_key_540_; lean_object* v_value_541_; lean_object* v_tail_542_; lean_object* v___x_543_; lean_object* v___x_544_; 
v_key_540_ = lean_ctor_get(v_x_539_, 0);
v_value_541_ = lean_ctor_get(v_x_539_, 1);
v_tail_542_ = lean_ctor_get(v_x_539_, 2);
lean_inc(v_value_541_);
lean_inc(v_key_540_);
v___x_543_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_543_, 0, v_key_540_);
lean_ctor_set(v___x_543_, 1, v_value_541_);
v___x_544_ = lean_array_push(v_x_538_, v___x_543_);
v_x_538_ = v___x_544_;
v_x_539_ = v_tail_542_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__19___boxed(lean_object* v_x_546_, lean_object* v_x_547_){
_start:
{
lean_object* v_res_548_; 
v_res_548_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__19(v_x_546_, v_x_547_);
lean_dec(v_x_547_);
return v_res_548_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__20(lean_object* v_as_549_, size_t v_i_550_, size_t v_stop_551_, lean_object* v_b_552_){
_start:
{
uint8_t v___x_553_; 
v___x_553_ = lean_usize_dec_eq(v_i_550_, v_stop_551_);
if (v___x_553_ == 0)
{
lean_object* v___x_554_; lean_object* v___x_555_; size_t v___x_556_; size_t v___x_557_; 
v___x_554_ = lean_array_uget_borrowed(v_as_549_, v_i_550_);
v___x_555_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__19(v_b_552_, v___x_554_);
v___x_556_ = ((size_t)1ULL);
v___x_557_ = lean_usize_add(v_i_550_, v___x_556_);
v_i_550_ = v___x_557_;
v_b_552_ = v___x_555_;
goto _start;
}
else
{
return v_b_552_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__20___boxed(lean_object* v_as_559_, lean_object* v_i_560_, lean_object* v_stop_561_, lean_object* v_b_562_){
_start:
{
size_t v_i_boxed_563_; size_t v_stop_boxed_564_; lean_object* v_res_565_; 
v_i_boxed_563_ = lean_unbox_usize(v_i_560_);
lean_dec(v_i_560_);
v_stop_boxed_564_ = lean_unbox_usize(v_stop_561_);
lean_dec(v_stop_561_);
v_res_565_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__20(v_as_559_, v_i_boxed_563_, v_stop_boxed_564_, v_b_562_);
lean_dec_ref(v_as_559_);
return v_res_565_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17_spec__29(lean_object* v_s_566_){
_start:
{
lean_object* v___x_568_; lean_object* v_putStr_569_; lean_object* v___x_570_; 
v___x_568_ = lean_get_stderr();
v_putStr_569_ = lean_ctor_get(v___x_568_, 4);
lean_inc_ref(v_putStr_569_);
lean_dec_ref(v___x_568_);
v___x_570_ = lean_apply_2(v_putStr_569_, v_s_566_, lean_box(0));
return v___x_570_;
}
}
LEAN_EXPORT lean_object* l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17_spec__29___boxed(lean_object* v_s_571_, lean_object* v_a_572_){
_start:
{
lean_object* v_res_573_; 
v_res_573_ = l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17_spec__29(v_s_571_);
return v_res_573_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(lean_object* v_s_574_){
_start:
{
uint32_t v___x_576_; lean_object* v___x_577_; lean_object* v___x_578_; 
v___x_576_ = 10;
v___x_577_ = lean_string_push(v_s_574_, v___x_576_);
v___x_578_ = l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17_spec__29(v___x_577_);
return v___x_578_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17___boxed(lean_object* v_s_579_, lean_object* v_a_580_){
_start:
{
lean_object* v_res_581_; 
v_res_581_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(v_s_579_);
return v_res_581_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__15(lean_object* v_x_582_, lean_object* v_x_583_){
_start:
{
if (lean_obj_tag(v_x_583_) == 0)
{
return v_x_582_;
}
else
{
lean_object* v_key_584_; lean_object* v_value_585_; lean_object* v_tail_586_; lean_object* v___x_587_; lean_object* v___x_588_; 
v_key_584_ = lean_ctor_get(v_x_583_, 0);
v_value_585_ = lean_ctor_get(v_x_583_, 1);
v_tail_586_ = lean_ctor_get(v_x_583_, 2);
lean_inc(v_value_585_);
lean_inc(v_key_584_);
v___x_587_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_587_, 0, v_key_584_);
lean_ctor_set(v___x_587_, 1, v_value_585_);
v___x_588_ = lean_array_push(v_x_582_, v___x_587_);
v_x_582_ = v___x_588_;
v_x_583_ = v_tail_586_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__15___boxed(lean_object* v_x_590_, lean_object* v_x_591_){
_start:
{
lean_object* v_res_592_; 
v_res_592_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__15(v_x_590_, v_x_591_);
lean_dec(v_x_591_);
return v_res_592_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__16(lean_object* v_as_593_, size_t v_i_594_, size_t v_stop_595_, lean_object* v_b_596_){
_start:
{
uint8_t v___x_597_; 
v___x_597_ = lean_usize_dec_eq(v_i_594_, v_stop_595_);
if (v___x_597_ == 0)
{
lean_object* v___x_598_; lean_object* v___x_599_; size_t v___x_600_; size_t v___x_601_; 
v___x_598_ = lean_array_uget_borrowed(v_as_593_, v_i_594_);
v___x_599_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__15(v_b_596_, v___x_598_);
v___x_600_ = ((size_t)1ULL);
v___x_601_ = lean_usize_add(v_i_594_, v___x_600_);
v_i_594_ = v___x_601_;
v_b_596_ = v___x_599_;
goto _start;
}
else
{
return v_b_596_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__16___boxed(lean_object* v_as_603_, lean_object* v_i_604_, lean_object* v_stop_605_, lean_object* v_b_606_){
_start:
{
size_t v_i_boxed_607_; size_t v_stop_boxed_608_; lean_object* v_res_609_; 
v_i_boxed_607_ = lean_unbox_usize(v_i_604_);
lean_dec(v_i_604_);
v_stop_boxed_608_ = lean_unbox_usize(v_stop_605_);
lean_dec(v_stop_605_);
v_res_609_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__16(v_as_603_, v_i_boxed_607_, v_stop_boxed_608_, v_b_606_);
lean_dec_ref(v_as_603_);
return v_res_609_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___flat___redArg___usize(size_t v_n_610_, size_t v_lo_611_, size_t v_hi_612_, size_t v_fst_613_, lean_object* v_snd_614_, lean_object* v_as_615_, lean_object* v_i_616_, size_t v_k_617_){
_start:
{
lean_object* v_hi_618_; lean_object* v_k_619_; uint8_t v___x_620_; 
v_hi_618_ = lean_usize_to_nat(v_hi_612_);
v_k_619_ = lean_usize_to_nat(v_k_617_);
v___x_620_ = lean_usize_dec_lt(v_k_617_, v_hi_612_);
if (v___x_620_ == 0)
{
lean_object* v___x_621_; lean_object* v___x_622_; 
lean_dec(v_k_619_);
v___x_621_ = lean_array_fswap(v_as_615_, v_i_616_, v_hi_618_);
lean_dec(v_hi_618_);
v___x_622_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_622_, 0, v_i_616_);
lean_ctor_set(v___x_622_, 1, v___x_621_);
return v___x_622_;
}
else
{
lean_object* v___x_623_; lean_object* v_fst_624_; lean_object* v_fst_625_; uint8_t v___x_626_; 
lean_dec(v_hi_618_);
v___x_623_ = lean_array_uget_borrowed(v_as_615_, v_k_617_);
v_fst_624_ = lean_ctor_get(v___x_623_, 0);
v_fst_625_ = lean_usize_to_nat(v_fst_613_);
v___x_626_ = lean_nat_dec_lt(v_fst_625_, v_fst_624_);
lean_dec(v_fst_625_);
if (v___x_626_ == 0)
{
size_t v___x_627_; size_t v___x_628_; 
lean_dec(v_k_619_);
v___x_627_ = ((size_t)1ULL);
v___x_628_ = lean_usize_add(v_k_617_, v___x_627_);
v_k_617_ = v___x_628_;
goto _start;
}
else
{
lean_object* v___x_630_; lean_object* v___x_631_; lean_object* v___x_632_; size_t v___x_633_; size_t v___x_634_; 
v___x_630_ = lean_array_fswap(v_as_615_, v_i_616_, v_k_619_);
lean_dec(v_k_619_);
v___x_631_ = lean_unsigned_to_nat(1u);
v___x_632_ = lean_nat_add(v_i_616_, v___x_631_);
lean_dec(v_i_616_);
v___x_633_ = ((size_t)1ULL);
v___x_634_ = lean_usize_add(v_k_617_, v___x_633_);
v_as_615_ = v___x_630_;
v_i_616_ = v___x_632_;
v_k_617_ = v___x_634_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___flat___redArg(lean_object* v_n_636_, lean_object* v_lo_637_, lean_object* v_hi_638_, lean_object* v_fst_639_, lean_object* v_snd_640_, lean_object* v_as_641_, lean_object* v_i_642_, lean_object* v_k_643_){
_start:
{
uint8_t v___x_659_; 
v___x_659_ = lean_is_scalar(v_n_636_);
if (v___x_659_ == 0)
{
goto v___jp_644_;
}
else
{
uint8_t v___x_660_; 
v___x_660_ = lean_is_scalar(v_lo_637_);
if (v___x_660_ == 0)
{
goto v___jp_644_;
}
else
{
uint8_t v___x_661_; 
v___x_661_ = lean_is_scalar(v_hi_638_);
if (v___x_661_ == 0)
{
goto v___jp_644_;
}
else
{
uint8_t v___x_662_; 
v___x_662_ = lean_is_scalar(v_fst_639_);
if (v___x_662_ == 0)
{
goto v___jp_644_;
}
else
{
uint8_t v___x_663_; 
v___x_663_ = lean_is_scalar(v_k_643_);
if (v___x_663_ == 0)
{
goto v___jp_644_;
}
else
{
size_t v___x_664_; size_t v___x_665_; size_t v___x_666_; size_t v___x_667_; size_t v___x_668_; lean_object* v___x_669_; 
v___x_664_ = lean_usize_of_nat(v_n_636_);
v___x_665_ = lean_usize_of_nat(v_lo_637_);
v___x_666_ = lean_usize_of_nat(v_hi_638_);
v___x_667_ = lean_usize_of_nat(v_fst_639_);
v___x_668_ = lean_usize_of_nat(v_k_643_);
lean_dec(v_k_643_);
v___x_669_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___flat___redArg___usize(v___x_664_, v___x_665_, v___x_666_, v___x_667_, v_snd_640_, v_as_641_, v_i_642_, v___x_668_);
return v___x_669_;
}
}
}
}
}
v___jp_644_:
{
uint8_t v___x_645_; 
v___x_645_ = lean_nat_dec_lt(v_k_643_, v_hi_638_);
if (v___x_645_ == 0)
{
lean_object* v___x_646_; lean_object* v___x_647_; 
lean_dec(v_k_643_);
v___x_646_ = lean_array_fswap(v_as_641_, v_i_642_, v_hi_638_);
v___x_647_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_647_, 0, v_i_642_);
lean_ctor_set(v___x_647_, 1, v___x_646_);
return v___x_647_;
}
else
{
lean_object* v___x_648_; lean_object* v_fst_649_; uint8_t v___x_650_; 
v___x_648_ = lean_array_fget_borrowed(v_as_641_, v_k_643_);
v_fst_649_ = lean_ctor_get(v___x_648_, 0);
v___x_650_ = lean_nat_dec_lt(v_fst_639_, v_fst_649_);
if (v___x_650_ == 0)
{
lean_object* v___x_651_; lean_object* v___x_652_; 
v___x_651_ = lean_unsigned_to_nat(1u);
v___x_652_ = lean_nat_add(v_k_643_, v___x_651_);
lean_dec(v_k_643_);
v_k_643_ = v___x_652_;
goto _start;
}
else
{
lean_object* v___x_654_; lean_object* v___x_655_; lean_object* v___x_656_; lean_object* v___x_657_; 
v___x_654_ = lean_array_fswap(v_as_641_, v_i_642_, v_k_643_);
v___x_655_ = lean_unsigned_to_nat(1u);
v___x_656_ = lean_nat_add(v_i_642_, v___x_655_);
lean_dec(v_i_642_);
v___x_657_ = lean_nat_add(v_k_643_, v___x_655_);
lean_dec(v_k_643_);
v_as_641_ = v___x_654_;
v_i_642_ = v___x_656_;
v_k_643_ = v___x_657_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___flat___redArg___usize___boxed(lean_object* v_n_670_, lean_object* v_lo_671_, lean_object* v_hi_672_, lean_object* v_fst_673_, lean_object* v_snd_674_, lean_object* v_as_675_, lean_object* v_i_676_, lean_object* v_k_677_){
_start:
{
size_t v_n_boxed_678_; size_t v_lo_boxed_679_; size_t v_hi_boxed_680_; size_t v_fst_boxed_681_; size_t v_k_boxed_682_; lean_object* v_res_683_; 
v_n_boxed_678_ = lean_unbox_usize(v_n_670_);
lean_dec(v_n_670_);
v_lo_boxed_679_ = lean_unbox_usize(v_lo_671_);
lean_dec(v_lo_671_);
v_hi_boxed_680_ = lean_unbox_usize(v_hi_672_);
lean_dec(v_hi_672_);
v_fst_boxed_681_ = lean_unbox_usize(v_fst_673_);
lean_dec(v_fst_673_);
v_k_boxed_682_ = lean_unbox_usize(v_k_677_);
lean_dec(v_k_677_);
v_res_683_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___flat___redArg___usize(v_n_boxed_678_, v_lo_boxed_679_, v_hi_boxed_680_, v_fst_boxed_681_, v_snd_674_, v_as_675_, v_i_676_, v_k_boxed_682_);
lean_dec_ref(v_snd_674_);
return v_res_683_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___flat___redArg___boxed(lean_object* v_n_684_, lean_object* v_lo_685_, lean_object* v_hi_686_, lean_object* v_fst_687_, lean_object* v_snd_688_, lean_object* v_as_689_, lean_object* v_i_690_, lean_object* v_k_691_){
_start:
{
lean_object* v_res_692_; 
v_res_692_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___flat___redArg(v_n_684_, v_lo_685_, v_hi_686_, v_fst_687_, v_snd_688_, v_as_689_, v_i_690_, v_k_691_);
lean_dec_ref(v_snd_688_);
lean_dec(v_fst_687_);
lean_dec(v_hi_686_);
lean_dec(v_lo_685_);
lean_dec(v_n_684_);
return v_res_692_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg___lam__0(lean_object* v_a_693_, lean_object* v_b_694_){
_start:
{
lean_object* v_fst_695_; lean_object* v_fst_696_; uint8_t v___x_697_; 
v_fst_695_ = lean_ctor_get(v_b_694_, 0);
v_fst_696_ = lean_ctor_get(v_a_693_, 0);
v___x_697_ = lean_nat_dec_lt(v_fst_695_, v_fst_696_);
return v___x_697_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg___lam__0___boxed(lean_object* v_a_698_, lean_object* v_b_699_){
_start:
{
uint8_t v_res_700_; lean_object* v_r_701_; 
v_res_700_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg___lam__0(v_a_698_, v_b_699_);
lean_dec_ref(v_b_699_);
lean_dec_ref(v_a_698_);
v_r_701_ = lean_box(v_res_700_);
return v_r_701_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg(lean_object* v_n_702_, lean_object* v_as_703_, lean_object* v_lo_704_, lean_object* v_hi_705_){
_start:
{
uint8_t v___x_706_; 
v___x_706_ = lean_nat_dec_lt(v_lo_704_, v_hi_705_);
if (v___x_706_ == 0)
{
lean_dec(v_lo_704_);
return v_as_703_;
}
else
{
lean_object* v___y_708_; lean_object* v___x_720_; lean_object* v___x_721_; lean_object* v_mid_722_; lean_object* v___y_724_; lean_object* v___y_730_; lean_object* v___x_735_; lean_object* v___x_736_; uint8_t v___x_737_; 
v___x_720_ = lean_nat_add(v_lo_704_, v_hi_705_);
v___x_721_ = lean_unsigned_to_nat(1u);
v_mid_722_ = lean_nat_shiftr(v___x_720_, v___x_721_);
lean_dec(v___x_720_);
v___x_735_ = lean_array_fget_borrowed(v_as_703_, v_mid_722_);
v___x_736_ = lean_array_fget_borrowed(v_as_703_, v_lo_704_);
v___x_737_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg___lam__0(v___x_735_, v___x_736_);
if (v___x_737_ == 0)
{
v___y_730_ = v_as_703_;
goto v___jp_729_;
}
else
{
lean_object* v___x_738_; 
v___x_738_ = lean_array_fswap(v_as_703_, v_lo_704_, v_mid_722_);
v___y_730_ = v___x_738_;
goto v___jp_729_;
}
v___jp_707_:
{
lean_object* v_pivot_709_; lean_object* v___f_710_; lean_object* v___f_711_; lean_object* v___x_712_; lean_object* v_fst_713_; lean_object* v_snd_714_; uint8_t v___x_715_; 
v_pivot_709_ = lean_array_fget_borrowed(v___y_708_, v_hi_705_);
v___f_710_ = lean_ctor_get(v_pivot_709_, 0);
lean_inc(v___f_710_);
v___f_711_ = lean_ctor_get(v_pivot_709_, 1);
lean_inc(v___f_711_);
lean_inc_n(v_lo_704_, 2);
v___x_712_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___flat___redArg(v_n_702_, v_lo_704_, v_hi_705_, v___f_710_, v___f_711_, v___y_708_, v_lo_704_, v_lo_704_);
lean_dec(v___f_711_);
lean_dec(v___f_710_);
v_fst_713_ = lean_ctor_get(v___x_712_, 0);
lean_inc(v_fst_713_);
v_snd_714_ = lean_ctor_get(v___x_712_, 1);
lean_inc(v_snd_714_);
lean_dec_ref(v___x_712_);
v___x_715_ = lean_nat_dec_le(v_hi_705_, v_fst_713_);
if (v___x_715_ == 0)
{
lean_object* v___x_716_; lean_object* v___x_717_; lean_object* v___x_718_; 
v___x_716_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg(v_n_702_, v_snd_714_, v_lo_704_, v_fst_713_);
v___x_717_ = lean_unsigned_to_nat(1u);
v___x_718_ = lean_nat_add(v_fst_713_, v___x_717_);
lean_dec(v_fst_713_);
v_as_703_ = v___x_716_;
v_lo_704_ = v___x_718_;
goto _start;
}
else
{
lean_dec(v_fst_713_);
lean_dec(v_lo_704_);
return v_snd_714_;
}
}
v___jp_723_:
{
lean_object* v___x_725_; lean_object* v___x_726_; uint8_t v___x_727_; 
v___x_725_ = lean_array_fget_borrowed(v___y_724_, v_mid_722_);
v___x_726_ = lean_array_fget_borrowed(v___y_724_, v_hi_705_);
v___x_727_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg___lam__0(v___x_725_, v___x_726_);
if (v___x_727_ == 0)
{
lean_dec(v_mid_722_);
v___y_708_ = v___y_724_;
goto v___jp_707_;
}
else
{
lean_object* v___x_728_; 
v___x_728_ = lean_array_fswap(v___y_724_, v_mid_722_, v_hi_705_);
lean_dec(v_mid_722_);
v___y_708_ = v___x_728_;
goto v___jp_707_;
}
}
v___jp_729_:
{
lean_object* v___x_731_; lean_object* v___x_732_; uint8_t v___x_733_; 
v___x_731_ = lean_array_fget_borrowed(v___y_730_, v_hi_705_);
v___x_732_ = lean_array_fget_borrowed(v___y_730_, v_lo_704_);
v___x_733_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg___lam__0(v___x_731_, v___x_732_);
if (v___x_733_ == 0)
{
v___y_724_ = v___y_730_;
goto v___jp_723_;
}
else
{
lean_object* v___x_734_; 
v___x_734_ = lean_array_fswap(v___y_730_, v_lo_704_, v_hi_705_);
v___y_724_ = v___x_734_;
goto v___jp_723_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg___boxed(lean_object* v_n_739_, lean_object* v_as_740_, lean_object* v_lo_741_, lean_object* v_hi_742_){
_start:
{
lean_object* v_res_743_; 
v_res_743_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg(v_n_739_, v_as_740_, v_lo_741_, v_hi_742_);
lean_dec(v_hi_742_);
lean_dec(v_n_739_);
return v_res_743_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__8___redArg(lean_object* v_a_744_, lean_object* v___x_745_, lean_object* v___x_746_, lean_object* v_a_747_, lean_object* v_b_748_){
_start:
{
if (lean_obj_tag(v_a_747_) == 0)
{
lean_object* v_currPos_749_; lean_object* v_searcher_750_; lean_object* v___x_752_; uint8_t v_isShared_753_; uint8_t v_isSharedCheck_780_; 
v_currPos_749_ = lean_ctor_get(v_a_747_, 0);
v_searcher_750_ = lean_ctor_get(v_a_747_, 1);
v_isSharedCheck_780_ = !lean_is_exclusive(v_a_747_);
if (v_isSharedCheck_780_ == 0)
{
v___x_752_ = v_a_747_;
v_isShared_753_ = v_isSharedCheck_780_;
goto v_resetjp_751_;
}
else
{
lean_inc(v_searcher_750_);
lean_inc(v_currPos_749_);
lean_dec(v_a_747_);
v___x_752_ = lean_box(0);
v_isShared_753_ = v_isSharedCheck_780_;
goto v_resetjp_751_;
}
v_resetjp_751_:
{
lean_object* v_it_755_; lean_object* v_startInclusive_756_; lean_object* v_endExclusive_757_; uint8_t v_decide_761_; 
v_decide_761_ = lean_nat_dec_eq(v_searcher_750_, v___x_746_);
if (v_decide_761_ == 0)
{
uint32_t v___x_762_; uint32_t v___x_763_; uint8_t v___x_764_; 
v___x_762_ = 10;
v___x_763_ = lean_string_utf8_get_fast(v_a_744_, v_searcher_750_);
v___x_764_ = lean_uint32_dec_eq(v___x_763_, v___x_762_);
if (v___x_764_ == 0)
{
lean_object* v___x_765_; lean_object* v___x_767_; 
v___x_765_ = lean_string_utf8_next_fast(v_a_744_, v_searcher_750_);
lean_dec(v_searcher_750_);
if (v_isShared_753_ == 0)
{
lean_ctor_set(v___x_752_, 1, v___x_765_);
v___x_767_ = v___x_752_;
goto v_reusejp_766_;
}
else
{
lean_object* v_reuseFailAlloc_769_; 
v_reuseFailAlloc_769_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_769_, 0, v_currPos_749_);
lean_ctor_set(v_reuseFailAlloc_769_, 1, v___x_765_);
v___x_767_ = v_reuseFailAlloc_769_;
goto v_reusejp_766_;
}
v_reusejp_766_:
{
v_a_747_ = v___x_767_;
goto _start;
}
}
else
{
lean_object* v___x_770_; lean_object* v___x_771_; lean_object* v___x_772_; lean_object* v_slice_773_; lean_object* v_nextIt_775_; 
v___x_770_ = lean_string_utf8_next_fast(v_a_744_, v_searcher_750_);
v___x_771_ = lean_nat_sub(v___x_770_, v_searcher_750_);
v___x_772_ = lean_nat_add(v_searcher_750_, v___x_771_);
lean_dec(v___x_771_);
v_slice_773_ = l_String_Slice_subslice_x21(v___x_745_, v_currPos_749_, v_searcher_750_);
lean_inc(v___x_772_);
if (v_isShared_753_ == 0)
{
lean_ctor_set(v___x_752_, 1, v___x_772_);
lean_ctor_set(v___x_752_, 0, v___x_772_);
v_nextIt_775_ = v___x_752_;
goto v_reusejp_774_;
}
else
{
lean_object* v_reuseFailAlloc_778_; 
v_reuseFailAlloc_778_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_778_, 0, v___x_772_);
lean_ctor_set(v_reuseFailAlloc_778_, 1, v___x_772_);
v_nextIt_775_ = v_reuseFailAlloc_778_;
goto v_reusejp_774_;
}
v_reusejp_774_:
{
lean_object* v_startInclusive_776_; lean_object* v_endExclusive_777_; 
v_startInclusive_776_ = lean_ctor_get(v_slice_773_, 0);
lean_inc(v_startInclusive_776_);
v_endExclusive_777_ = lean_ctor_get(v_slice_773_, 1);
lean_inc(v_endExclusive_777_);
lean_dec_ref(v_slice_773_);
v_it_755_ = v_nextIt_775_;
v_startInclusive_756_ = v_startInclusive_776_;
v_endExclusive_757_ = v_endExclusive_777_;
goto v___jp_754_;
}
}
}
else
{
lean_object* v___x_779_; 
lean_del_object(v___x_752_);
lean_dec(v_searcher_750_);
v___x_779_ = lean_box(1);
lean_inc(v___x_746_);
v_it_755_ = v___x_779_;
v_startInclusive_756_ = v_currPos_749_;
v_endExclusive_757_ = v___x_746_;
goto v___jp_754_;
}
v___jp_754_:
{
lean_object* v___x_758_; lean_object* v___x_759_; 
lean_inc_ref(v_a_744_);
v___x_758_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_758_, 0, v_a_744_);
lean_ctor_set(v___x_758_, 1, v_startInclusive_756_);
lean_ctor_set(v___x_758_, 2, v_endExclusive_757_);
v___x_759_ = lean_array_push(v_b_748_, v___x_758_);
v_a_747_ = v_it_755_;
v_b_748_ = v___x_759_;
goto _start;
}
}
}
else
{
lean_dec(v___x_746_);
lean_dec_ref(v_a_744_);
return v_b_748_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__8___redArg___boxed(lean_object* v_a_781_, lean_object* v___x_782_, lean_object* v___x_783_, lean_object* v_a_784_, lean_object* v_b_785_){
_start:
{
lean_object* v_res_786_; 
v_res_786_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__8___redArg(v_a_781_, v___x_782_, v___x_783_, v_a_784_, v_b_785_);
lean_dec_ref(v___x_782_);
return v_res_786_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__9(size_t v_sz_787_, size_t v_i_788_, lean_object* v_bs_789_){
_start:
{
uint8_t v___x_790_; 
v___x_790_ = lean_usize_dec_lt(v_i_788_, v_sz_787_);
if (v___x_790_ == 0)
{
return v_bs_789_;
}
else
{
lean_object* v_v_791_; lean_object* v___x_792_; lean_object* v_bs_x27_793_; lean_object* v___x_794_; size_t v___x_795_; size_t v___x_796_; lean_object* v___x_797_; 
v_v_791_ = lean_array_uget(v_bs_789_, v_i_788_);
v___x_792_ = lean_unsigned_to_nat(0u);
v_bs_x27_793_ = lean_array_uset(v_bs_789_, v_i_788_, v___x_792_);
v___x_794_ = l_String_Slice_toString(v_v_791_);
lean_dec(v_v_791_);
v___x_795_ = ((size_t)1ULL);
v___x_796_ = lean_usize_add(v_i_788_, v___x_795_);
v___x_797_ = lean_array_uset(v_bs_x27_793_, v_i_788_, v___x_794_);
v_i_788_ = v___x_796_;
v_bs_789_ = v___x_797_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__9___boxed(lean_object* v_sz_799_, lean_object* v_i_800_, lean_object* v_bs_801_){
_start:
{
size_t v_sz_boxed_802_; size_t v_i_boxed_803_; lean_object* v_res_804_; 
v_sz_boxed_802_ = lean_unbox_usize(v_sz_799_);
lean_dec(v_sz_799_);
v_i_boxed_803_ = lean_unbox_usize(v_i_800_);
lean_dec(v_i_800_);
v_res_804_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__9(v_sz_boxed_802_, v_i_boxed_803_, v_bs_801_);
return v_res_804_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15_spec__33___redArg(lean_object* v_x_805_, lean_object* v_x_806_){
_start:
{
if (lean_obj_tag(v_x_806_) == 0)
{
return v_x_805_;
}
else
{
lean_object* v_key_807_; lean_object* v_value_808_; lean_object* v_tail_809_; lean_object* v___x_811_; uint8_t v_isShared_812_; uint8_t v_isSharedCheck_832_; 
v_key_807_ = lean_ctor_get(v_x_806_, 0);
v_value_808_ = lean_ctor_get(v_x_806_, 1);
v_tail_809_ = lean_ctor_get(v_x_806_, 2);
v_isSharedCheck_832_ = !lean_is_exclusive(v_x_806_);
if (v_isSharedCheck_832_ == 0)
{
v___x_811_ = v_x_806_;
v_isShared_812_ = v_isSharedCheck_832_;
goto v_resetjp_810_;
}
else
{
lean_inc(v_tail_809_);
lean_inc(v_value_808_);
lean_inc(v_key_807_);
lean_dec(v_x_806_);
v___x_811_ = lean_box(0);
v_isShared_812_ = v_isSharedCheck_832_;
goto v_resetjp_810_;
}
v_resetjp_810_:
{
lean_object* v___x_813_; uint64_t v___x_814_; uint64_t v___x_815_; uint64_t v___x_816_; uint64_t v_fold_817_; uint64_t v___x_818_; uint64_t v___x_819_; uint64_t v___x_820_; size_t v___x_821_; size_t v___x_822_; size_t v___x_823_; size_t v___x_824_; size_t v___x_825_; lean_object* v___x_826_; lean_object* v___x_828_; 
v___x_813_ = lean_array_get_size(v_x_805_);
v___x_814_ = lean_uint64_of_nat(v_key_807_);
v___x_815_ = 32ULL;
v___x_816_ = lean_uint64_shift_right(v___x_814_, v___x_815_);
v_fold_817_ = lean_uint64_xor(v___x_814_, v___x_816_);
v___x_818_ = 16ULL;
v___x_819_ = lean_uint64_shift_right(v_fold_817_, v___x_818_);
v___x_820_ = lean_uint64_xor(v_fold_817_, v___x_819_);
v___x_821_ = lean_uint64_to_usize(v___x_820_);
v___x_822_ = lean_usize_of_nat(v___x_813_);
v___x_823_ = ((size_t)1ULL);
v___x_824_ = lean_usize_sub(v___x_822_, v___x_823_);
v___x_825_ = lean_usize_land(v___x_821_, v___x_824_);
v___x_826_ = lean_array_uget_borrowed(v_x_805_, v___x_825_);
lean_inc(v___x_826_);
if (v_isShared_812_ == 0)
{
lean_ctor_set(v___x_811_, 2, v___x_826_);
v___x_828_ = v___x_811_;
goto v_reusejp_827_;
}
else
{
lean_object* v_reuseFailAlloc_831_; 
v_reuseFailAlloc_831_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_831_, 0, v_key_807_);
lean_ctor_set(v_reuseFailAlloc_831_, 1, v_value_808_);
lean_ctor_set(v_reuseFailAlloc_831_, 2, v___x_826_);
v___x_828_ = v_reuseFailAlloc_831_;
goto v_reusejp_827_;
}
v_reusejp_827_:
{
lean_object* v___x_829_; 
v___x_829_ = lean_array_uset(v_x_805_, v___x_825_, v___x_828_);
v_x_805_ = v___x_829_;
v_x_806_ = v_tail_809_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15___redArg___usize(size_t v_i_833_, lean_object* v_source_834_, lean_object* v_target_835_){
_start:
{
size_t v___x_836_; uint8_t v___x_837_; 
v___x_836_ = lean_array_size(v_source_834_);
v___x_837_ = lean_usize_dec_lt(v_i_833_, v___x_836_);
if (v___x_837_ == 0)
{
lean_dec_ref(v_source_834_);
return v_target_835_;
}
else
{
lean_object* v_es_838_; lean_object* v___x_839_; lean_object* v_source_840_; lean_object* v_target_841_; size_t v___x_842_; size_t v___x_843_; 
v_es_838_ = lean_array_uget(v_source_834_, v_i_833_);
v___x_839_ = lean_box(0);
v_source_840_ = lean_array_uset(v_source_834_, v_i_833_, v___x_839_);
v_target_841_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15_spec__33___redArg(v_target_835_, v_es_838_);
v___x_842_ = ((size_t)1ULL);
v___x_843_ = lean_usize_add(v_i_833_, v___x_842_);
v_i_833_ = v___x_843_;
v_source_834_ = v_source_840_;
v_target_835_ = v_target_841_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15___redArg(lean_object* v_i_845_, lean_object* v_source_846_, lean_object* v_target_847_){
_start:
{
uint8_t v___x_848_; 
v___x_848_ = lean_is_scalar(v_i_845_);
if (v___x_848_ == 0)
{
lean_object* v___x_849_; uint8_t v___x_850_; 
v___x_849_ = lean_array_get_size(v_source_846_);
v___x_850_ = lean_nat_dec_lt(v_i_845_, v___x_849_);
if (v___x_850_ == 0)
{
lean_dec_ref(v_source_846_);
lean_dec(v_i_845_);
return v_target_847_;
}
else
{
lean_object* v_es_851_; lean_object* v___x_852_; lean_object* v_source_853_; lean_object* v_target_854_; lean_object* v___x_855_; lean_object* v___x_856_; 
v_es_851_ = lean_array_fget(v_source_846_, v_i_845_);
v___x_852_ = lean_box(0);
v_source_853_ = lean_array_fset(v_source_846_, v_i_845_, v___x_852_);
v_target_854_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15_spec__33___redArg(v_target_847_, v_es_851_);
v___x_855_ = lean_unsigned_to_nat(1u);
v___x_856_ = lean_nat_add(v_i_845_, v___x_855_);
lean_dec(v_i_845_);
v_i_845_ = v___x_856_;
v_source_846_ = v_source_853_;
v_target_847_ = v_target_854_;
goto _start;
}
}
else
{
size_t v___x_858_; lean_object* v___x_859_; 
v___x_858_ = lean_usize_of_nat(v_i_845_);
lean_dec(v_i_845_);
v___x_859_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15___redArg___usize(v___x_858_, v_source_846_, v_target_847_);
return v___x_859_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15___redArg___usize___boxed(lean_object* v_i_860_, lean_object* v_source_861_, lean_object* v_target_862_){
_start:
{
size_t v_i_boxed_863_; lean_object* v_res_864_; 
v_i_boxed_863_ = lean_unbox_usize(v_i_860_);
lean_dec(v_i_860_);
v_res_864_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15___redArg___usize(v_i_boxed_863_, v_source_861_, v_target_862_);
return v_res_864_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12___redArg(lean_object* v_data_865_){
_start:
{
lean_object* v___x_866_; lean_object* v___x_867_; lean_object* v_nbuckets_868_; lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; 
v___x_866_ = lean_array_get_size(v_data_865_);
v___x_867_ = lean_unsigned_to_nat(2u);
v_nbuckets_868_ = lean_nat_mul(v___x_866_, v___x_867_);
v___x_869_ = lean_unsigned_to_nat(0u);
v___x_870_ = lean_box(0);
v___x_871_ = lean_mk_array(v_nbuckets_868_, v___x_870_);
v___x_872_ = lean_array_propagate_mark(v_data_865_, v___x_871_);
v___x_873_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15___redArg(v___x_869_, v_data_865_, v___x_872_);
return v___x_873_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__11___redArg(lean_object* v_a_874_, lean_object* v_x_875_){
_start:
{
if (lean_obj_tag(v_x_875_) == 0)
{
uint8_t v___x_876_; 
v___x_876_ = 0;
return v___x_876_;
}
else
{
lean_object* v_key_877_; lean_object* v_tail_878_; uint8_t v___x_879_; 
v_key_877_ = lean_ctor_get(v_x_875_, 0);
v_tail_878_ = lean_ctor_get(v_x_875_, 2);
v___x_879_ = lean_nat_dec_eq(v_key_877_, v_a_874_);
if (v___x_879_ == 0)
{
v_x_875_ = v_tail_878_;
goto _start;
}
else
{
return v___x_879_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__11___redArg___boxed(lean_object* v_a_881_, lean_object* v_x_882_){
_start:
{
uint8_t v_res_883_; lean_object* v_r_884_; 
v_res_883_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__11___redArg(v_a_881_, v_x_882_);
lean_dec(v_x_882_);
lean_dec(v_a_881_);
v_r_884_ = lean_box(v_res_883_);
return v_r_884_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__13___redArg(lean_object* v_a_885_, lean_object* v_b_886_, lean_object* v_x_887_){
_start:
{
if (lean_obj_tag(v_x_887_) == 0)
{
lean_dec(v_b_886_);
lean_dec(v_a_885_);
return v_x_887_;
}
else
{
lean_object* v_key_888_; lean_object* v_value_889_; lean_object* v_tail_890_; lean_object* v___x_892_; uint8_t v_isShared_893_; uint8_t v_isSharedCheck_902_; 
v_key_888_ = lean_ctor_get(v_x_887_, 0);
v_value_889_ = lean_ctor_get(v_x_887_, 1);
v_tail_890_ = lean_ctor_get(v_x_887_, 2);
v_isSharedCheck_902_ = !lean_is_exclusive(v_x_887_);
if (v_isSharedCheck_902_ == 0)
{
v___x_892_ = v_x_887_;
v_isShared_893_ = v_isSharedCheck_902_;
goto v_resetjp_891_;
}
else
{
lean_inc(v_tail_890_);
lean_inc(v_value_889_);
lean_inc(v_key_888_);
lean_dec(v_x_887_);
v___x_892_ = lean_box(0);
v_isShared_893_ = v_isSharedCheck_902_;
goto v_resetjp_891_;
}
v_resetjp_891_:
{
uint8_t v___x_894_; 
v___x_894_ = lean_nat_dec_eq(v_key_888_, v_a_885_);
if (v___x_894_ == 0)
{
lean_object* v___x_895_; lean_object* v___x_897_; 
v___x_895_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__13___redArg(v_a_885_, v_b_886_, v_tail_890_);
if (v_isShared_893_ == 0)
{
lean_ctor_set(v___x_892_, 2, v___x_895_);
v___x_897_ = v___x_892_;
goto v_reusejp_896_;
}
else
{
lean_object* v_reuseFailAlloc_898_; 
v_reuseFailAlloc_898_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_898_, 0, v_key_888_);
lean_ctor_set(v_reuseFailAlloc_898_, 1, v_value_889_);
lean_ctor_set(v_reuseFailAlloc_898_, 2, v___x_895_);
v___x_897_ = v_reuseFailAlloc_898_;
goto v_reusejp_896_;
}
v_reusejp_896_:
{
return v___x_897_;
}
}
else
{
lean_object* v___x_900_; 
lean_dec(v_value_889_);
lean_dec(v_key_888_);
if (v_isShared_893_ == 0)
{
lean_ctor_set(v___x_892_, 1, v_b_886_);
lean_ctor_set(v___x_892_, 0, v_a_885_);
v___x_900_ = v___x_892_;
goto v_reusejp_899_;
}
else
{
lean_object* v_reuseFailAlloc_901_; 
v_reuseFailAlloc_901_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_901_, 0, v_a_885_);
lean_ctor_set(v_reuseFailAlloc_901_, 1, v_b_886_);
lean_ctor_set(v_reuseFailAlloc_901_, 2, v_tail_890_);
v___x_900_ = v_reuseFailAlloc_901_;
goto v_reusejp_899_;
}
v_reusejp_899_:
{
return v___x_900_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5___redArg(lean_object* v_m_903_, lean_object* v_a_904_, lean_object* v_b_905_){
_start:
{
lean_object* v_size_906_; lean_object* v_buckets_907_; lean_object* v___x_909_; uint8_t v_isShared_910_; uint8_t v_isSharedCheck_950_; 
v_size_906_ = lean_ctor_get(v_m_903_, 0);
v_buckets_907_ = lean_ctor_get(v_m_903_, 1);
v_isSharedCheck_950_ = !lean_is_exclusive(v_m_903_);
if (v_isSharedCheck_950_ == 0)
{
v___x_909_ = v_m_903_;
v_isShared_910_ = v_isSharedCheck_950_;
goto v_resetjp_908_;
}
else
{
lean_inc(v_buckets_907_);
lean_inc(v_size_906_);
lean_dec(v_m_903_);
v___x_909_ = lean_box(0);
v_isShared_910_ = v_isSharedCheck_950_;
goto v_resetjp_908_;
}
v_resetjp_908_:
{
lean_object* v___x_911_; uint64_t v___x_912_; uint64_t v___x_913_; uint64_t v___x_914_; uint64_t v_fold_915_; uint64_t v___x_916_; uint64_t v___x_917_; uint64_t v___x_918_; size_t v___x_919_; size_t v___x_920_; size_t v___x_921_; size_t v___x_922_; size_t v___x_923_; lean_object* v_bkt_924_; uint8_t v___x_925_; 
v___x_911_ = lean_array_get_size(v_buckets_907_);
v___x_912_ = lean_uint64_of_nat(v_a_904_);
v___x_913_ = 32ULL;
v___x_914_ = lean_uint64_shift_right(v___x_912_, v___x_913_);
v_fold_915_ = lean_uint64_xor(v___x_912_, v___x_914_);
v___x_916_ = 16ULL;
v___x_917_ = lean_uint64_shift_right(v_fold_915_, v___x_916_);
v___x_918_ = lean_uint64_xor(v_fold_915_, v___x_917_);
v___x_919_ = lean_uint64_to_usize(v___x_918_);
v___x_920_ = lean_usize_of_nat(v___x_911_);
v___x_921_ = ((size_t)1ULL);
v___x_922_ = lean_usize_sub(v___x_920_, v___x_921_);
v___x_923_ = lean_usize_land(v___x_919_, v___x_922_);
v_bkt_924_ = lean_array_uget_borrowed(v_buckets_907_, v___x_923_);
v___x_925_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__11___redArg(v_a_904_, v_bkt_924_);
if (v___x_925_ == 0)
{
lean_object* v___x_926_; lean_object* v_size_x27_927_; lean_object* v___x_928_; lean_object* v_buckets_x27_929_; lean_object* v___x_930_; lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; uint8_t v___x_935_; 
v___x_926_ = lean_unsigned_to_nat(1u);
v_size_x27_927_ = lean_nat_add(v_size_906_, v___x_926_);
lean_dec(v_size_906_);
lean_inc(v_bkt_924_);
v___x_928_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_928_, 0, v_a_904_);
lean_ctor_set(v___x_928_, 1, v_b_905_);
lean_ctor_set(v___x_928_, 2, v_bkt_924_);
v_buckets_x27_929_ = lean_array_uset(v_buckets_907_, v___x_923_, v___x_928_);
v___x_930_ = lean_unsigned_to_nat(4u);
v___x_931_ = lean_nat_mul(v_size_x27_927_, v___x_930_);
v___x_932_ = lean_unsigned_to_nat(3u);
v___x_933_ = lean_nat_div(v___x_931_, v___x_932_);
lean_dec(v___x_931_);
v___x_934_ = lean_array_get_size(v_buckets_x27_929_);
v___x_935_ = lean_nat_dec_le(v___x_933_, v___x_934_);
lean_dec(v___x_933_);
if (v___x_935_ == 0)
{
lean_object* v_val_936_; lean_object* v___x_938_; 
v_val_936_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12___redArg(v_buckets_x27_929_);
if (v_isShared_910_ == 0)
{
lean_ctor_set(v___x_909_, 1, v_val_936_);
lean_ctor_set(v___x_909_, 0, v_size_x27_927_);
v___x_938_ = v___x_909_;
goto v_reusejp_937_;
}
else
{
lean_object* v_reuseFailAlloc_939_; 
v_reuseFailAlloc_939_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_939_, 0, v_size_x27_927_);
lean_ctor_set(v_reuseFailAlloc_939_, 1, v_val_936_);
v___x_938_ = v_reuseFailAlloc_939_;
goto v_reusejp_937_;
}
v_reusejp_937_:
{
return v___x_938_;
}
}
else
{
lean_object* v___x_941_; 
if (v_isShared_910_ == 0)
{
lean_ctor_set(v___x_909_, 1, v_buckets_x27_929_);
lean_ctor_set(v___x_909_, 0, v_size_x27_927_);
v___x_941_ = v___x_909_;
goto v_reusejp_940_;
}
else
{
lean_object* v_reuseFailAlloc_942_; 
v_reuseFailAlloc_942_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_942_, 0, v_size_x27_927_);
lean_ctor_set(v_reuseFailAlloc_942_, 1, v_buckets_x27_929_);
v___x_941_ = v_reuseFailAlloc_942_;
goto v_reusejp_940_;
}
v_reusejp_940_:
{
return v___x_941_;
}
}
}
else
{
lean_object* v___x_943_; lean_object* v_buckets_x27_944_; lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_948_; 
lean_inc(v_bkt_924_);
v___x_943_ = lean_box(0);
v_buckets_x27_944_ = lean_array_uset(v_buckets_907_, v___x_923_, v___x_943_);
v___x_945_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__13___redArg(v_a_904_, v_b_905_, v_bkt_924_);
v___x_946_ = lean_array_uset(v_buckets_x27_944_, v___x_923_, v___x_945_);
if (v_isShared_910_ == 0)
{
lean_ctor_set(v___x_909_, 1, v___x_946_);
v___x_948_ = v___x_909_;
goto v_reusejp_947_;
}
else
{
lean_object* v_reuseFailAlloc_949_; 
v_reuseFailAlloc_949_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_949_, 0, v_size_906_);
lean_ctor_set(v_reuseFailAlloc_949_, 1, v___x_946_);
v___x_948_ = v_reuseFailAlloc_949_;
goto v_reusejp_947_;
}
v_reusejp_947_:
{
return v___x_948_;
}
}
}
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__4_spec__9(lean_object* v_a_951_, lean_object* v_as_952_, size_t v_i_953_, size_t v_stop_954_){
_start:
{
uint8_t v___x_955_; 
v___x_955_ = lean_usize_dec_eq(v_i_953_, v_stop_954_);
if (v___x_955_ == 0)
{
lean_object* v___x_956_; uint8_t v___x_957_; 
v___x_956_ = lean_array_uget_borrowed(v_as_952_, v_i_953_);
v___x_957_ = lean_name_eq(v_a_951_, v___x_956_);
if (v___x_957_ == 0)
{
size_t v___x_958_; size_t v___x_959_; 
v___x_958_ = ((size_t)1ULL);
v___x_959_ = lean_usize_add(v_i_953_, v___x_958_);
v_i_953_ = v___x_959_;
goto _start;
}
else
{
return v___x_957_;
}
}
else
{
uint8_t v___x_961_; 
v___x_961_ = 0;
return v___x_961_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__4_spec__9___boxed(lean_object* v_a_962_, lean_object* v_as_963_, lean_object* v_i_964_, lean_object* v_stop_965_){
_start:
{
size_t v_i_boxed_966_; size_t v_stop_boxed_967_; uint8_t v_res_968_; lean_object* v_r_969_; 
v_i_boxed_966_ = lean_unbox_usize(v_i_964_);
lean_dec(v_i_964_);
v_stop_boxed_967_ = lean_unbox_usize(v_stop_965_);
lean_dec(v_stop_965_);
v_res_968_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__4_spec__9(v_a_962_, v_as_963_, v_i_boxed_966_, v_stop_boxed_967_);
lean_dec_ref(v_as_963_);
lean_dec(v_a_962_);
v_r_969_ = lean_box(v_res_968_);
return v_r_969_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__4(lean_object* v_as_970_, lean_object* v_a_971_){
_start:
{
lean_object* v___x_972_; lean_object* v___x_973_; uint8_t v___x_974_; 
v___x_972_ = lean_unsigned_to_nat(0u);
v___x_973_ = lean_array_get_size(v_as_970_);
v___x_974_ = lean_nat_dec_lt(v___x_972_, v___x_973_);
if (v___x_974_ == 0)
{
return v___x_974_;
}
else
{
size_t v___x_975_; size_t v___x_976_; uint8_t v___x_977_; 
v___x_975_ = ((size_t)0ULL);
v___x_976_ = lean_usize_of_nat(v___x_973_);
v___x_977_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__4_spec__9(v_a_971_, v_as_970_, v___x_975_, v___x_976_);
return v___x_977_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__4___boxed(lean_object* v_as_978_, lean_object* v_a_979_){
_start:
{
uint8_t v_res_980_; lean_object* v_r_981_; 
v_res_980_ = l_Array_contains___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__4(v_as_978_, v_a_979_);
lean_dec(v_a_979_);
lean_dec_ref(v_as_978_);
v_r_981_ = lean_box(v_res_980_);
return v_r_981_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3_spec__7___redArg(lean_object* v_a_982_, lean_object* v_fallback_983_, lean_object* v_x_984_){
_start:
{
if (lean_obj_tag(v_x_984_) == 0)
{
lean_inc(v_fallback_983_);
return v_fallback_983_;
}
else
{
lean_object* v_key_985_; lean_object* v_value_986_; lean_object* v_tail_987_; uint8_t v___x_988_; 
v_key_985_ = lean_ctor_get(v_x_984_, 0);
v_value_986_ = lean_ctor_get(v_x_984_, 1);
v_tail_987_ = lean_ctor_get(v_x_984_, 2);
v___x_988_ = lean_nat_dec_eq(v_key_985_, v_a_982_);
if (v___x_988_ == 0)
{
v_x_984_ = v_tail_987_;
goto _start;
}
else
{
lean_inc(v_value_986_);
return v_value_986_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3_spec__7___redArg___boxed(lean_object* v_a_990_, lean_object* v_fallback_991_, lean_object* v_x_992_){
_start:
{
lean_object* v_res_993_; 
v_res_993_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3_spec__7___redArg(v_a_990_, v_fallback_991_, v_x_992_);
lean_dec(v_x_992_);
lean_dec(v_fallback_991_);
lean_dec(v_a_990_);
return v_res_993_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3___redArg(lean_object* v_m_994_, lean_object* v_a_995_, lean_object* v_fallback_996_){
_start:
{
lean_object* v_buckets_997_; lean_object* v___x_998_; uint64_t v___x_999_; uint64_t v___x_1000_; uint64_t v___x_1001_; uint64_t v_fold_1002_; uint64_t v___x_1003_; uint64_t v___x_1004_; uint64_t v___x_1005_; size_t v___x_1006_; size_t v___x_1007_; size_t v___x_1008_; size_t v___x_1009_; size_t v___x_1010_; lean_object* v___x_1011_; lean_object* v___x_1012_; 
v_buckets_997_ = lean_ctor_get(v_m_994_, 1);
v___x_998_ = lean_array_get_size(v_buckets_997_);
v___x_999_ = lean_uint64_of_nat(v_a_995_);
v___x_1000_ = 32ULL;
v___x_1001_ = lean_uint64_shift_right(v___x_999_, v___x_1000_);
v_fold_1002_ = lean_uint64_xor(v___x_999_, v___x_1001_);
v___x_1003_ = 16ULL;
v___x_1004_ = lean_uint64_shift_right(v_fold_1002_, v___x_1003_);
v___x_1005_ = lean_uint64_xor(v_fold_1002_, v___x_1004_);
v___x_1006_ = lean_uint64_to_usize(v___x_1005_);
v___x_1007_ = lean_usize_of_nat(v___x_998_);
v___x_1008_ = ((size_t)1ULL);
v___x_1009_ = lean_usize_sub(v___x_1007_, v___x_1008_);
v___x_1010_ = lean_usize_land(v___x_1006_, v___x_1009_);
v___x_1011_ = lean_array_uget_borrowed(v_buckets_997_, v___x_1010_);
v___x_1012_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3_spec__7___redArg(v_a_995_, v_fallback_996_, v___x_1011_);
return v___x_1012_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3___redArg___boxed(lean_object* v_m_1013_, lean_object* v_a_1014_, lean_object* v_fallback_1015_){
_start:
{
lean_object* v_res_1016_; 
v_res_1016_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3___redArg(v_m_1013_, v_a_1014_, v_fallback_1015_);
lean_dec(v_fallback_1015_);
lean_dec(v_a_1014_);
lean_dec_ref(v_m_1013_);
return v_res_1016_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6(lean_object* v_as_1019_, size_t v_sz_1020_, size_t v_i_1021_, lean_object* v_b_1022_){
_start:
{
uint8_t v___x_1024_; 
v___x_1024_ = lean_usize_dec_lt(v_i_1021_, v_sz_1020_);
if (v___x_1024_ == 0)
{
lean_object* v___x_1025_; 
v___x_1025_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1025_, 0, v_b_1022_);
return v___x_1025_;
}
else
{
lean_object* v_a_1026_; lean_object* v_fst_1027_; lean_object* v_snd_1028_; lean_object* v_a_1030_; lean_object* v___x_1034_; lean_object* v___x_1035_; uint8_t v___x_1036_; 
v_a_1026_ = lean_array_uget_borrowed(v_as_1019_, v_i_1021_);
v_fst_1027_ = lean_ctor_get(v_a_1026_, 0);
v_snd_1028_ = lean_ctor_get(v_a_1026_, 1);
v___x_1034_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6___closed__0));
v___x_1035_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3___redArg(v_b_1022_, v_fst_1027_, v___x_1034_);
v___x_1036_ = l_Array_contains___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__4(v___x_1035_, v_snd_1028_);
if (v___x_1036_ == 0)
{
lean_object* v___x_1037_; lean_object* v___x_1038_; 
lean_inc(v_snd_1028_);
v___x_1037_ = lean_array_push(v___x_1035_, v_snd_1028_);
lean_inc(v_fst_1027_);
v___x_1038_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5___redArg(v_b_1022_, v_fst_1027_, v___x_1037_);
v_a_1030_ = v___x_1038_;
goto v___jp_1029_;
}
else
{
lean_dec(v___x_1035_);
v_a_1030_ = v_b_1022_;
goto v___jp_1029_;
}
v___jp_1029_:
{
size_t v___x_1031_; size_t v___x_1032_; 
v___x_1031_ = ((size_t)1ULL);
v___x_1032_ = lean_usize_add(v_i_1021_, v___x_1031_);
v_i_1021_ = v___x_1032_;
v_b_1022_ = v_a_1030_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6___boxed(lean_object* v_as_1039_, lean_object* v_sz_1040_, lean_object* v_i_1041_, lean_object* v_b_1042_, lean_object* v___y_1043_){
_start:
{
size_t v_sz_boxed_1044_; size_t v_i_boxed_1045_; lean_object* v_res_1046_; 
v_sz_boxed_1044_ = lean_unbox_usize(v_sz_1040_);
lean_dec(v_sz_1040_);
v_i_boxed_1045_ = lean_unbox_usize(v_i_1041_);
lean_dec(v_i_1041_);
v_res_1046_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6(v_as_1039_, v_sz_boxed_1044_, v_i_boxed_1045_, v_b_1042_);
lean_dec_ref(v_as_1039_);
return v_res_1046_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13_spec__23(lean_object* v_s_1047_){
_start:
{
lean_object* v___x_1049_; lean_object* v_putStr_1050_; lean_object* v___x_1051_; 
v___x_1049_ = lean_get_stdout();
v_putStr_1050_ = lean_ctor_get(v___x_1049_, 4);
lean_inc_ref(v_putStr_1050_);
lean_dec_ref(v___x_1049_);
v___x_1051_ = lean_apply_2(v_putStr_1050_, v_s_1047_, lean_box(0));
return v___x_1051_;
}
}
LEAN_EXPORT lean_object* l_IO_print___at___00IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13_spec__23___boxed(lean_object* v_s_1052_, lean_object* v_a_1053_){
_start:
{
lean_object* v_res_1054_; 
v_res_1054_ = l_IO_print___at___00IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13_spec__23(v_s_1052_);
return v_res_1054_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13(lean_object* v_s_1055_){
_start:
{
uint32_t v___x_1057_; lean_object* v___x_1058_; lean_object* v___x_1059_; 
v___x_1057_ = 10;
v___x_1058_ = lean_string_push(v_s_1055_, v___x_1057_);
v___x_1059_ = l_IO_print___at___00IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13_spec__23(v___x_1058_);
return v___x_1059_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13___boxed(lean_object* v_s_1060_, lean_object* v_a_1061_){
_start:
{
lean_object* v_res_1062_; 
v_res_1062_ = l_IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13(v_s_1060_);
return v_res_1062_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg___lam__0(uint8_t v___x_1063_, lean_object* v_a_1064_, lean_object* v_b_1065_){
_start:
{
lean_object* v___x_1066_; lean_object* v___x_1067_; uint8_t v___x_1068_; 
v___x_1066_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_a_1064_, v___x_1063_);
v___x_1067_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_b_1065_, v___x_1063_);
v___x_1068_ = lean_string_dec_lt(v___x_1066_, v___x_1067_);
lean_dec_ref(v___x_1067_);
lean_dec_ref(v___x_1066_);
return v___x_1068_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg___lam__0___boxed(lean_object* v___x_1069_, lean_object* v_a_1070_, lean_object* v_b_1071_){
_start:
{
uint8_t v___x_11759__boxed_1072_; uint8_t v_res_1073_; lean_object* v_r_1074_; 
v___x_11759__boxed_1072_ = lean_unbox(v___x_1069_);
v_res_1073_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg___lam__0(v___x_11759__boxed_1072_, v_a_1070_, v_b_1071_);
v_r_1074_ = lean_box(v_res_1073_);
return v_r_1074_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20___redArg___usize(size_t v___x_1075_, size_t v___x_1076_, size_t v_hi_1077_, lean_object* v_pivot_1078_, lean_object* v_as_1079_, lean_object* v_i_1080_, size_t v_k_1081_){
_start:
{
lean_object* v_hi_1082_; lean_object* v_k_1083_; uint8_t v___x_1084_; 
v_hi_1082_ = lean_usize_to_nat(v_hi_1077_);
v_k_1083_ = lean_usize_to_nat(v_k_1081_);
v___x_1084_ = lean_usize_dec_lt(v_k_1081_, v_hi_1077_);
if (v___x_1084_ == 0)
{
lean_object* v___x_1085_; lean_object* v___x_1086_; 
lean_dec(v_k_1083_);
lean_dec(v_pivot_1078_);
v___x_1085_ = lean_array_fswap(v_as_1079_, v_i_1080_, v_hi_1082_);
lean_dec(v_hi_1082_);
v___x_1086_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1086_, 0, v_i_1080_);
lean_ctor_set(v___x_1086_, 1, v___x_1085_);
return v___x_1086_;
}
else
{
uint8_t v___x_1087_; lean_object* v___x_1088_; lean_object* v___x_1089_; lean_object* v___x_1090_; uint8_t v___x_1091_; 
lean_dec(v_hi_1082_);
v___x_1087_ = lean_usize_dec_lt(v___x_1075_, v___x_1076_);
v___x_1088_ = lean_array_uget_borrowed(v_as_1079_, v_k_1081_);
lean_inc(v___x_1088_);
v___x_1089_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1088_, v___x_1087_);
lean_inc(v_pivot_1078_);
v___x_1090_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_pivot_1078_, v___x_1087_);
v___x_1091_ = lean_string_dec_lt(v___x_1089_, v___x_1090_);
lean_dec_ref(v___x_1090_);
lean_dec_ref(v___x_1089_);
if (v___x_1091_ == 0)
{
size_t v___x_1092_; size_t v___x_1093_; 
lean_dec(v_k_1083_);
v___x_1092_ = ((size_t)1ULL);
v___x_1093_ = lean_usize_add(v_k_1081_, v___x_1092_);
v_k_1081_ = v___x_1093_;
goto _start;
}
else
{
lean_object* v___x_1095_; lean_object* v___x_1096_; lean_object* v___x_1097_; size_t v___x_1098_; size_t v___x_1099_; 
v___x_1095_ = lean_array_fswap(v_as_1079_, v_i_1080_, v_k_1083_);
lean_dec(v_k_1083_);
v___x_1096_ = lean_unsigned_to_nat(1u);
v___x_1097_ = lean_nat_add(v_i_1080_, v___x_1096_);
lean_dec(v_i_1080_);
v___x_1098_ = ((size_t)1ULL);
v___x_1099_ = lean_usize_add(v_k_1081_, v___x_1098_);
v_as_1079_ = v___x_1095_;
v_i_1080_ = v___x_1097_;
v_k_1081_ = v___x_1099_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20___redArg(lean_object* v___x_1101_, lean_object* v___x_1102_, lean_object* v_hi_1103_, lean_object* v_pivot_1104_, lean_object* v_as_1105_, lean_object* v_i_1106_, lean_object* v_k_1107_){
_start:
{
uint8_t v___x_1125_; 
v___x_1125_ = lean_is_scalar(v___x_1101_);
if (v___x_1125_ == 0)
{
goto v___jp_1108_;
}
else
{
uint8_t v___x_1126_; 
v___x_1126_ = lean_is_scalar(v___x_1102_);
if (v___x_1126_ == 0)
{
goto v___jp_1108_;
}
else
{
uint8_t v___x_1127_; 
v___x_1127_ = lean_is_scalar(v_hi_1103_);
if (v___x_1127_ == 0)
{
goto v___jp_1108_;
}
else
{
uint8_t v___x_1128_; 
v___x_1128_ = lean_is_scalar(v_k_1107_);
if (v___x_1128_ == 0)
{
goto v___jp_1108_;
}
else
{
size_t v___x_1129_; size_t v___x_1130_; size_t v___x_1131_; size_t v___x_1132_; lean_object* v___x_1133_; 
v___x_1129_ = lean_usize_of_nat(v___x_1101_);
v___x_1130_ = lean_usize_of_nat(v___x_1102_);
v___x_1131_ = lean_usize_of_nat(v_hi_1103_);
v___x_1132_ = lean_usize_of_nat(v_k_1107_);
lean_dec(v_k_1107_);
v___x_1133_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20___redArg___usize(v___x_1129_, v___x_1130_, v___x_1131_, v_pivot_1104_, v_as_1105_, v_i_1106_, v___x_1132_);
return v___x_1133_;
}
}
}
}
v___jp_1108_:
{
uint8_t v___x_1109_; 
v___x_1109_ = lean_nat_dec_lt(v_k_1107_, v_hi_1103_);
if (v___x_1109_ == 0)
{
lean_object* v___x_1110_; lean_object* v___x_1111_; 
lean_dec(v_k_1107_);
lean_dec(v_pivot_1104_);
v___x_1110_ = lean_array_fswap(v_as_1105_, v_i_1106_, v_hi_1103_);
v___x_1111_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1111_, 0, v_i_1106_);
lean_ctor_set(v___x_1111_, 1, v___x_1110_);
return v___x_1111_;
}
else
{
uint8_t v___x_1112_; lean_object* v___x_1113_; lean_object* v___x_1114_; lean_object* v___x_1115_; uint8_t v___x_1116_; 
v___x_1112_ = lean_nat_dec_lt(v___x_1101_, v___x_1102_);
v___x_1113_ = lean_array_fget_borrowed(v_as_1105_, v_k_1107_);
lean_inc(v___x_1113_);
v___x_1114_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1113_, v___x_1112_);
lean_inc(v_pivot_1104_);
v___x_1115_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_pivot_1104_, v___x_1112_);
v___x_1116_ = lean_string_dec_lt(v___x_1114_, v___x_1115_);
lean_dec_ref(v___x_1115_);
lean_dec_ref(v___x_1114_);
if (v___x_1116_ == 0)
{
lean_object* v___x_1117_; lean_object* v___x_1118_; 
v___x_1117_ = lean_unsigned_to_nat(1u);
v___x_1118_ = lean_nat_add(v_k_1107_, v___x_1117_);
lean_dec(v_k_1107_);
v_k_1107_ = v___x_1118_;
goto _start;
}
else
{
lean_object* v___x_1120_; lean_object* v___x_1121_; lean_object* v___x_1122_; lean_object* v___x_1123_; 
v___x_1120_ = lean_array_fswap(v_as_1105_, v_i_1106_, v_k_1107_);
v___x_1121_ = lean_unsigned_to_nat(1u);
v___x_1122_ = lean_nat_add(v_i_1106_, v___x_1121_);
lean_dec(v_i_1106_);
v___x_1123_ = lean_nat_add(v_k_1107_, v___x_1121_);
lean_dec(v_k_1107_);
v_as_1105_ = v___x_1120_;
v_i_1106_ = v___x_1122_;
v_k_1107_ = v___x_1123_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20___redArg___usize___boxed(lean_object* v___x_1134_, lean_object* v___x_1135_, lean_object* v_hi_1136_, lean_object* v_pivot_1137_, lean_object* v_as_1138_, lean_object* v_i_1139_, lean_object* v_k_1140_){
_start:
{
size_t v___x_11800__boxed_1141_; size_t v___x_11801__boxed_1142_; size_t v_hi_boxed_1143_; size_t v_k_boxed_1144_; lean_object* v_res_1145_; 
v___x_11800__boxed_1141_ = lean_unbox_usize(v___x_1134_);
lean_dec(v___x_1134_);
v___x_11801__boxed_1142_ = lean_unbox_usize(v___x_1135_);
lean_dec(v___x_1135_);
v_hi_boxed_1143_ = lean_unbox_usize(v_hi_1136_);
lean_dec(v_hi_1136_);
v_k_boxed_1144_ = lean_unbox_usize(v_k_1140_);
lean_dec(v_k_1140_);
v_res_1145_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20___redArg___usize(v___x_11800__boxed_1141_, v___x_11801__boxed_1142_, v_hi_boxed_1143_, v_pivot_1137_, v_as_1138_, v_i_1139_, v_k_boxed_1144_);
return v_res_1145_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20___redArg___boxed(lean_object* v___x_1146_, lean_object* v___x_1147_, lean_object* v_hi_1148_, lean_object* v_pivot_1149_, lean_object* v_as_1150_, lean_object* v_i_1151_, lean_object* v_k_1152_){
_start:
{
lean_object* v_res_1153_; 
v_res_1153_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20___redArg(v___x_1146_, v___x_1147_, v_hi_1148_, v_pivot_1149_, v_as_1150_, v_i_1151_, v_k_1152_);
lean_dec(v_hi_1148_);
lean_dec(v___x_1147_);
lean_dec(v___x_1146_);
return v_res_1153_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg(lean_object* v___x_1154_, lean_object* v___x_1155_, lean_object* v_n_1156_, lean_object* v_as_1157_, lean_object* v_lo_1158_, lean_object* v_hi_1159_){
_start:
{
uint8_t v___x_1160_; 
v___x_1160_ = lean_nat_dec_lt(v_lo_1158_, v_hi_1159_);
if (v___x_1160_ == 0)
{
lean_dec(v_lo_1158_);
return v_as_1157_;
}
else
{
lean_object* v___y_1162_; uint8_t v___x_1172_; lean_object* v___x_1173_; lean_object* v___x_1174_; lean_object* v_mid_1175_; lean_object* v___y_1177_; lean_object* v___y_1183_; lean_object* v___x_1188_; lean_object* v___x_1189_; uint8_t v___x_1190_; 
v___x_1172_ = lean_nat_dec_lt(v___x_1154_, v___x_1155_);
v___x_1173_ = lean_nat_add(v_lo_1158_, v_hi_1159_);
v___x_1174_ = lean_unsigned_to_nat(1u);
v_mid_1175_ = lean_nat_shiftr(v___x_1173_, v___x_1174_);
lean_dec(v___x_1173_);
v___x_1188_ = lean_array_fget_borrowed(v_as_1157_, v_mid_1175_);
v___x_1189_ = lean_array_fget_borrowed(v_as_1157_, v_lo_1158_);
lean_inc(v___x_1189_);
lean_inc(v___x_1188_);
v___x_1190_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg___lam__0(v___x_1172_, v___x_1188_, v___x_1189_);
if (v___x_1190_ == 0)
{
v___y_1183_ = v_as_1157_;
goto v___jp_1182_;
}
else
{
lean_object* v___x_1191_; 
v___x_1191_ = lean_array_fswap(v_as_1157_, v_lo_1158_, v_mid_1175_);
v___y_1183_ = v___x_1191_;
goto v___jp_1182_;
}
v___jp_1161_:
{
lean_object* v_pivot_1163_; lean_object* v___x_1164_; lean_object* v_fst_1165_; lean_object* v_snd_1166_; uint8_t v___x_1167_; 
v_pivot_1163_ = lean_array_fget(v___y_1162_, v_hi_1159_);
lean_inc_n(v_lo_1158_, 2);
v___x_1164_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20___redArg(v___x_1154_, v___x_1155_, v_hi_1159_, v_pivot_1163_, v___y_1162_, v_lo_1158_, v_lo_1158_);
v_fst_1165_ = lean_ctor_get(v___x_1164_, 0);
lean_inc(v_fst_1165_);
v_snd_1166_ = lean_ctor_get(v___x_1164_, 1);
lean_inc(v_snd_1166_);
lean_dec_ref(v___x_1164_);
v___x_1167_ = lean_nat_dec_le(v_hi_1159_, v_fst_1165_);
if (v___x_1167_ == 0)
{
lean_object* v___x_1168_; lean_object* v___x_1169_; lean_object* v___x_1170_; 
v___x_1168_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg(v___x_1154_, v___x_1155_, v_n_1156_, v_snd_1166_, v_lo_1158_, v_fst_1165_);
v___x_1169_ = lean_unsigned_to_nat(1u);
v___x_1170_ = lean_nat_add(v_fst_1165_, v___x_1169_);
lean_dec(v_fst_1165_);
v_as_1157_ = v___x_1168_;
v_lo_1158_ = v___x_1170_;
goto _start;
}
else
{
lean_dec(v_fst_1165_);
lean_dec(v_lo_1158_);
return v_snd_1166_;
}
}
v___jp_1176_:
{
lean_object* v___x_1178_; lean_object* v___x_1179_; uint8_t v___x_1180_; 
v___x_1178_ = lean_array_fget_borrowed(v___y_1177_, v_mid_1175_);
v___x_1179_ = lean_array_fget_borrowed(v___y_1177_, v_hi_1159_);
lean_inc(v___x_1179_);
lean_inc(v___x_1178_);
v___x_1180_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg___lam__0(v___x_1172_, v___x_1178_, v___x_1179_);
if (v___x_1180_ == 0)
{
lean_dec(v_mid_1175_);
v___y_1162_ = v___y_1177_;
goto v___jp_1161_;
}
else
{
lean_object* v___x_1181_; 
v___x_1181_ = lean_array_fswap(v___y_1177_, v_mid_1175_, v_hi_1159_);
lean_dec(v_mid_1175_);
v___y_1162_ = v___x_1181_;
goto v___jp_1161_;
}
}
v___jp_1182_:
{
lean_object* v___x_1184_; lean_object* v___x_1185_; uint8_t v___x_1186_; 
v___x_1184_ = lean_array_fget_borrowed(v___y_1183_, v_hi_1159_);
v___x_1185_ = lean_array_fget_borrowed(v___y_1183_, v_lo_1158_);
lean_inc(v___x_1185_);
lean_inc(v___x_1184_);
v___x_1186_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg___lam__0(v___x_1172_, v___x_1184_, v___x_1185_);
if (v___x_1186_ == 0)
{
v___y_1177_ = v___y_1183_;
goto v___jp_1176_;
}
else
{
lean_object* v___x_1187_; 
v___x_1187_ = lean_array_fswap(v___y_1183_, v_lo_1158_, v_hi_1159_);
v___y_1177_ = v___x_1187_;
goto v___jp_1176_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg___boxed(lean_object* v___x_1192_, lean_object* v___x_1193_, lean_object* v_n_1194_, lean_object* v_as_1195_, lean_object* v_lo_1196_, lean_object* v_hi_1197_){
_start:
{
lean_object* v_res_1198_; 
v_res_1198_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg(v___x_1192_, v___x_1193_, v_n_1194_, v_as_1195_, v_lo_1196_, v_hi_1197_);
lean_dec(v_hi_1197_);
lean_dec(v_n_1194_);
lean_dec(v___x_1193_);
lean_dec(v___x_1192_);
return v_res_1198_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10(lean_object* v___x_1201_, lean_object* v___x_1202_, lean_object* v___x_1203_, size_t v_sz_1204_, size_t v_i_1205_, lean_object* v_bs_1206_){
_start:
{
uint8_t v___x_1207_; 
v___x_1207_ = lean_usize_dec_lt(v_i_1205_, v_sz_1204_);
if (v___x_1207_ == 0)
{
lean_dec_ref(v___x_1201_);
return v_bs_1206_;
}
else
{
uint8_t v___x_1208_; lean_object* v_v_1209_; lean_object* v___x_1210_; lean_object* v_bs_x27_1211_; lean_object* v___x_1212_; lean_object* v___x_1213_; lean_object* v___x_1214_; lean_object* v___x_1215_; lean_object* v___x_1216_; lean_object* v___x_1217_; lean_object* v___x_1218_; lean_object* v___x_1219_; size_t v___x_1220_; size_t v___x_1221_; lean_object* v___x_1222_; 
v___x_1208_ = lean_nat_dec_lt(v___x_1202_, v___x_1203_);
v_v_1209_ = lean_array_uget(v_bs_1206_, v_i_1205_);
v___x_1210_ = lean_unsigned_to_nat(0u);
v_bs_x27_1211_ = lean_array_uset(v_bs_1206_, v_i_1205_, v___x_1210_);
v___x_1212_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10___closed__0));
lean_inc_ref(v___x_1201_);
v___x_1213_ = lean_string_append(v___x_1201_, v___x_1212_);
v___x_1214_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_v_1209_, v___x_1208_);
v___x_1215_ = lean_string_append(v___x_1213_, v___x_1214_);
lean_dec_ref(v___x_1214_);
v___x_1216_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10___closed__1));
v___x_1217_ = lean_string_append(v___x_1215_, v___x_1216_);
v___x_1218_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordedMarker___closed__0));
v___x_1219_ = lean_string_append(v___x_1217_, v___x_1218_);
v___x_1220_ = ((size_t)1ULL);
v___x_1221_ = lean_usize_add(v_i_1205_, v___x_1220_);
v___x_1222_ = lean_array_uset(v_bs_x27_1211_, v_i_1205_, v___x_1219_);
v_i_1205_ = v___x_1221_;
v_bs_1206_ = v___x_1222_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10___boxed(lean_object* v___x_1224_, lean_object* v___x_1225_, lean_object* v___x_1226_, lean_object* v_sz_1227_, lean_object* v_i_1228_, lean_object* v_bs_1229_){
_start:
{
size_t v_sz_boxed_1230_; size_t v_i_boxed_1231_; lean_object* v_res_1232_; 
v_sz_boxed_1230_ = lean_unbox_usize(v_sz_1227_);
lean_dec(v_sz_1227_);
v_i_boxed_1231_ = lean_unbox_usize(v_i_1228_);
lean_dec(v_i_1228_);
v_res_1232_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10(v___x_1224_, v___x_1225_, v___x_1226_, v_sz_boxed_1230_, v_i_boxed_1231_, v_bs_1229_);
lean_dec(v___x_1226_);
lean_dec(v___x_1225_);
return v_res_1232_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__12(lean_object* v_as_1233_, size_t v_sz_1234_, size_t v_i_1235_, lean_object* v_b_1236_){
_start:
{
uint8_t v___x_1238_; 
v___x_1238_ = lean_usize_dec_lt(v_i_1235_, v_sz_1234_);
if (v___x_1238_ == 0)
{
lean_object* v___x_1239_; 
v___x_1239_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1239_, 0, v_b_1236_);
return v___x_1239_;
}
else
{
lean_object* v_a_1240_; lean_object* v_fst_1241_; lean_object* v_snd_1242_; lean_object* v_fst_1243_; lean_object* v_snd_1244_; lean_object* v___x_1246_; uint8_t v_isShared_1247_; uint8_t v_isSharedCheck_1288_; 
v_a_1240_ = lean_array_uget_borrowed(v_as_1233_, v_i_1235_);
v_fst_1241_ = lean_ctor_get(v_a_1240_, 0);
v_snd_1242_ = lean_ctor_get(v_a_1240_, 1);
v_fst_1243_ = lean_ctor_get(v_b_1236_, 0);
v_snd_1244_ = lean_ctor_get(v_b_1236_, 1);
v_isSharedCheck_1288_ = !lean_is_exclusive(v_b_1236_);
if (v_isSharedCheck_1288_ == 0)
{
v___x_1246_ = v_b_1236_;
v_isShared_1247_ = v_isSharedCheck_1288_;
goto v_resetjp_1245_;
}
else
{
lean_inc(v_snd_1244_);
lean_inc(v_fst_1243_);
lean_dec(v_b_1236_);
v___x_1246_ = lean_box(0);
v_isShared_1247_ = v_isSharedCheck_1288_;
goto v_resetjp_1245_;
}
v_resetjp_1245_:
{
lean_object* v_a_1249_; lean_object* v___x_1253_; lean_object* v___x_1254_; lean_object* v___x_1255_; uint8_t v___x_1256_; 
v___x_1253_ = lean_unsigned_to_nat(1u);
v___x_1254_ = lean_nat_sub(v_fst_1241_, v___x_1253_);
v___x_1255_ = lean_array_get_size(v_fst_1243_);
v___x_1256_ = lean_nat_dec_lt(v___x_1254_, v___x_1255_);
if (v___x_1256_ == 0)
{
lean_object* v___x_1258_; 
lean_dec(v___x_1254_);
if (v_isShared_1247_ == 0)
{
v___x_1258_ = v___x_1246_;
goto v_reusejp_1257_;
}
else
{
lean_object* v_reuseFailAlloc_1259_; 
v_reuseFailAlloc_1259_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1259_, 0, v_fst_1243_);
lean_ctor_set(v_reuseFailAlloc_1259_, 1, v_snd_1244_);
v___x_1258_ = v_reuseFailAlloc_1259_;
goto v_reusejp_1257_;
}
v_reusejp_1257_:
{
v_a_1249_ = v___x_1258_;
goto v___jp_1248_;
}
}
else
{
lean_object* v___x_1260_; lean_object* v___x_1261_; lean_object* v___x_1262_; lean_object* v___y_1264_; lean_object* v___x_1277_; uint8_t v___x_1278_; 
v___x_1260_ = lean_unsigned_to_nat(0u);
v___x_1261_ = lean_array_fget_borrowed(v_fst_1243_, v___x_1254_);
v___x_1262_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_leadingWhitespace(v___x_1261_);
v___x_1277_ = lean_array_get_size(v_snd_1242_);
v___x_1278_ = lean_nat_dec_eq(v___x_1277_, v___x_1260_);
if (v___x_1278_ == 0)
{
lean_object* v___y_1280_; lean_object* v___y_1281_; lean_object* v___x_1283_; lean_object* v___y_1285_; uint8_t v___x_1287_; 
v___x_1283_ = lean_nat_sub(v___x_1277_, v___x_1253_);
v___x_1287_ = lean_nat_dec_le(v___x_1260_, v___x_1283_);
if (v___x_1287_ == 0)
{
lean_inc(v___x_1283_);
v___y_1285_ = v___x_1283_;
goto v___jp_1284_;
}
else
{
v___y_1285_ = v___x_1260_;
goto v___jp_1284_;
}
v___jp_1279_:
{
lean_object* v___x_1282_; 
lean_inc(v_snd_1242_);
v___x_1282_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg(v___x_1254_, v___x_1255_, v___x_1277_, v_snd_1242_, v___y_1280_, v___y_1281_);
lean_dec(v___y_1281_);
v___y_1264_ = v___x_1282_;
goto v___jp_1263_;
}
v___jp_1284_:
{
uint8_t v___x_1286_; 
v___x_1286_ = lean_nat_dec_le(v___y_1285_, v___x_1283_);
if (v___x_1286_ == 0)
{
lean_dec(v___x_1283_);
lean_inc(v___y_1285_);
v___y_1280_ = v___y_1285_;
v___y_1281_ = v___y_1285_;
goto v___jp_1279_;
}
else
{
v___y_1280_ = v___y_1285_;
v___y_1281_ = v___x_1283_;
goto v___jp_1279_;
}
}
}
else
{
lean_inc(v_snd_1242_);
v___y_1264_ = v_snd_1242_;
goto v___jp_1263_;
}
v___jp_1263_:
{
size_t v_sz_1265_; size_t v___x_1266_; lean_object* v___x_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; lean_object* v___x_1270_; lean_object* v___x_1271_; lean_object* v___x_1272_; lean_object* v___x_1273_; lean_object* v___x_1275_; 
v_sz_1265_ = lean_array_size(v___y_1264_);
v___x_1266_ = ((size_t)0ULL);
v___x_1267_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__10(v___x_1262_, v___x_1254_, v___x_1255_, v_sz_1265_, v___x_1266_, v___y_1264_);
lean_inc(v___x_1254_);
v___x_1268_ = l_Array_extract___redArg(v_fst_1243_, v___x_1260_, v___x_1254_);
v___x_1269_ = l_Array_append___redArg(v___x_1268_, v___x_1267_);
v___x_1270_ = l_Array_extract___redArg(v_fst_1243_, v___x_1254_, v___x_1255_);
lean_dec(v_fst_1243_);
v___x_1271_ = l_Array_append___redArg(v___x_1269_, v___x_1270_);
lean_dec_ref(v___x_1270_);
v___x_1272_ = lean_array_get_size(v___x_1267_);
lean_dec_ref(v___x_1267_);
v___x_1273_ = lean_nat_add(v_snd_1244_, v___x_1272_);
lean_dec(v_snd_1244_);
if (v_isShared_1247_ == 0)
{
lean_ctor_set(v___x_1246_, 1, v___x_1273_);
lean_ctor_set(v___x_1246_, 0, v___x_1271_);
v___x_1275_ = v___x_1246_;
goto v_reusejp_1274_;
}
else
{
lean_object* v_reuseFailAlloc_1276_; 
v_reuseFailAlloc_1276_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1276_, 0, v___x_1271_);
lean_ctor_set(v_reuseFailAlloc_1276_, 1, v___x_1273_);
v___x_1275_ = v_reuseFailAlloc_1276_;
goto v_reusejp_1274_;
}
v_reusejp_1274_:
{
v_a_1249_ = v___x_1275_;
goto v___jp_1248_;
}
}
}
v___jp_1248_:
{
size_t v___x_1250_; size_t v___x_1251_; 
v___x_1250_ = ((size_t)1ULL);
v___x_1251_ = lean_usize_add(v_i_1235_, v___x_1250_);
v_i_1235_ = v___x_1251_;
v_b_1236_ = v_a_1249_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__12___boxed(lean_object* v_as_1289_, lean_object* v_sz_1290_, lean_object* v_i_1291_, lean_object* v_b_1292_, lean_object* v___y_1293_){
_start:
{
size_t v_sz_boxed_1294_; size_t v_i_boxed_1295_; lean_object* v_res_1296_; 
v_sz_boxed_1294_ = lean_unbox_usize(v_sz_1290_);
lean_dec(v_sz_1290_);
v_i_boxed_1295_ = lean_unbox_usize(v_i_1291_);
lean_dec(v_i_1291_);
v_res_1296_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__12(v_as_1289_, v_sz_boxed_1294_, v_i_boxed_1295_, v_b_1292_);
lean_dec_ref(v_as_1289_);
return v_res_1296_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__2(void){
_start:
{
lean_object* v___x_1299_; lean_object* v___x_1300_; lean_object* v___x_1301_; 
v___x_1299_ = lean_box(0);
v___x_1300_ = lean_unsigned_to_nat(16u);
v___x_1301_ = lean_mk_array(v___x_1300_, v___x_1299_);
return v___x_1301_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__3(void){
_start:
{
lean_object* v___x_1302_; lean_object* v___x_1303_; lean_object* v___x_1304_; 
v___x_1302_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__2, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__2_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__2);
v___x_1303_ = lean_unsigned_to_nat(0u);
v___x_1304_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1304_, 0, v___x_1303_);
lean_ctor_set(v___x_1304_, 1, v___x_1302_);
return v___x_1304_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18(lean_object* v_as_1313_, size_t v_sz_1314_, size_t v_i_1315_, lean_object* v_b_1316_){
_start:
{
uint8_t v___x_1318_; 
v___x_1318_ = lean_usize_dec_lt(v_i_1315_, v_sz_1314_);
if (v___x_1318_ == 0)
{
lean_object* v___x_1319_; 
v___x_1319_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1319_, 0, v_b_1316_);
return v___x_1319_;
}
else
{
lean_object* v_a_1320_; lean_object* v_snd_1321_; lean_object* v_fst_1322_; lean_object* v_snd_1323_; lean_object* v___x_1325_; uint8_t v_isShared_1326_; uint8_t v_isSharedCheck_1435_; 
v_a_1320_ = lean_array_uget_borrowed(v_as_1313_, v_i_1315_);
v_snd_1321_ = lean_ctor_get(v_a_1320_, 1);
lean_inc(v_snd_1321_);
v_fst_1322_ = lean_ctor_get(v_snd_1321_, 0);
v_snd_1323_ = lean_ctor_get(v_snd_1321_, 1);
v_isSharedCheck_1435_ = !lean_is_exclusive(v_snd_1321_);
if (v_isSharedCheck_1435_ == 0)
{
v___x_1325_ = v_snd_1321_;
v_isShared_1326_ = v_isSharedCheck_1435_;
goto v_resetjp_1324_;
}
else
{
lean_inc(v_snd_1323_);
lean_inc(v_fst_1322_);
lean_dec(v_snd_1321_);
v___x_1325_ = lean_box(0);
v_isShared_1326_ = v_isSharedCheck_1435_;
goto v_resetjp_1324_;
}
v_resetjp_1324_:
{
lean_object* v_a_1328_; lean_object* v___x_1332_; lean_object* v___y_1334_; lean_object* v___y_1335_; lean_object* v___y_1336_; lean_object* v___x_1346_; lean_object* v___x_1347_; size_t v_sz_1348_; size_t v___x_1349_; lean_object* v___x_1350_; 
v___x_1332_ = lean_box(0);
v___x_1346_ = lean_unsigned_to_nat(0u);
v___x_1347_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__3);
v_sz_1348_ = lean_array_size(v_snd_1323_);
v___x_1349_ = ((size_t)0ULL);
v___x_1350_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6(v_snd_1323_, v_sz_1348_, v___x_1349_, v___x_1347_);
if (lean_obj_tag(v___x_1350_) == 0)
{
lean_object* v_a_1351_; lean_object* v___x_1352_; 
v_a_1351_ = lean_ctor_get(v___x_1350_, 0);
lean_inc(v_a_1351_);
lean_dec_ref_known(v___x_1350_, 1);
v___x_1352_ = l_IO_FS_readFile(v_fst_1322_);
if (lean_obj_tag(v___x_1352_) == 0)
{
lean_object* v_a_1353_; lean_object* v___x_1354_; lean_object* v_size_1355_; lean_object* v_buckets_1356_; lean_object* v___x_1357_; lean_object* v___x_1358_; lean_object* v___x_1359_; lean_object* v___x_1360_; size_t v_sz_1361_; lean_object* v___x_1362_; lean_object* v___y_1364_; lean_object* v___y_1365_; lean_object* v___y_1392_; lean_object* v___y_1393_; lean_object* v___y_1394_; lean_object* v___y_1395_; lean_object* v___y_1396_; lean_object* v___y_1399_; lean_object* v___y_1400_; lean_object* v___y_1401_; lean_object* v___y_1402_; lean_object* v___y_1403_; lean_object* v___y_1406_; lean_object* v___x_1412_; lean_object* v___x_1413_; uint8_t v___x_1414_; 
lean_dec(v_snd_1323_);
v_a_1353_ = lean_ctor_get(v___x_1352_, 0);
lean_inc_n(v_a_1353_, 2);
lean_dec_ref_known(v___x_1352_, 1);
v___x_1354_ = lean_string_utf8_byte_size(v_a_1353_);
v_size_1355_ = lean_ctor_get(v_a_1351_, 0);
lean_inc(v_size_1355_);
v_buckets_1356_ = lean_ctor_get(v_a_1351_, 1);
lean_inc_ref(v_buckets_1356_);
lean_dec(v_a_1351_);
v___x_1357_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1357_, 0, v_a_1353_);
lean_ctor_set(v___x_1357_, 1, v___x_1346_);
lean_ctor_set(v___x_1357_, 2, v___x_1354_);
v___x_1358_ = lean_obj_once(&l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___closed__0, &l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___closed__0_once, _init_l_String_Slice_splitToSubslice___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__7___closed__0);
v___x_1359_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__4));
v___x_1360_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__8___redArg(v_a_1353_, v___x_1357_, v___x_1354_, v___x_1358_, v___x_1359_);
lean_dec_ref_known(v___x_1357_, 3);
v_sz_1361_ = lean_array_size(v___x_1360_);
v___x_1362_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__9(v_sz_1361_, v___x_1349_, v___x_1360_);
v___x_1412_ = lean_mk_empty_array_with_capacity(v_size_1355_);
lean_dec(v_size_1355_);
v___x_1413_ = lean_array_get_size(v_buckets_1356_);
v___x_1414_ = lean_nat_dec_lt(v___x_1346_, v___x_1413_);
if (v___x_1414_ == 0)
{
lean_dec_ref(v_buckets_1356_);
v___y_1406_ = v___x_1412_;
goto v___jp_1405_;
}
else
{
size_t v___x_1415_; lean_object* v___x_1416_; 
v___x_1415_ = lean_usize_of_nat(v___x_1413_);
v___x_1416_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__16(v_buckets_1356_, v___x_1349_, v___x_1415_, v___x_1412_);
lean_dec_ref(v_buckets_1356_);
v___y_1406_ = v___x_1416_;
goto v___jp_1405_;
}
v___jp_1363_:
{
lean_object* v___x_1367_; 
if (v_isShared_1326_ == 0)
{
lean_ctor_set(v___x_1325_, 1, v___x_1346_);
lean_ctor_set(v___x_1325_, 0, v___x_1362_);
v___x_1367_ = v___x_1325_;
goto v_reusejp_1366_;
}
else
{
lean_object* v_reuseFailAlloc_1390_; 
v_reuseFailAlloc_1390_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1390_, 0, v___x_1362_);
lean_ctor_set(v_reuseFailAlloc_1390_, 1, v___x_1346_);
v___x_1367_ = v_reuseFailAlloc_1390_;
goto v_reusejp_1366_;
}
v_reusejp_1366_:
{
size_t v_sz_1368_; lean_object* v___x_1369_; 
v_sz_1368_ = lean_array_size(v___y_1365_);
v___x_1369_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__12(v___y_1365_, v_sz_1368_, v___x_1349_, v___x_1367_);
lean_dec_ref(v___y_1365_);
if (lean_obj_tag(v___x_1369_) == 0)
{
lean_object* v_a_1370_; lean_object* v_fst_1371_; lean_object* v_snd_1372_; uint8_t v___x_1373_; 
v_a_1370_ = lean_ctor_get(v___x_1369_, 0);
lean_inc(v_a_1370_);
lean_dec_ref_known(v___x_1369_, 1);
v_fst_1371_ = lean_ctor_get(v_a_1370_, 0);
lean_inc(v_fst_1371_);
v_snd_1372_ = lean_ctor_get(v_a_1370_, 1);
lean_inc(v_snd_1372_);
lean_dec(v_a_1370_);
v___x_1373_ = lean_nat_dec_lt(v___x_1346_, v_snd_1372_);
if (v___x_1373_ == 0)
{
lean_dec(v_snd_1372_);
lean_dec(v_fst_1371_);
lean_dec(v_fst_1322_);
v_a_1328_ = v___x_1332_;
goto v___jp_1327_;
}
else
{
lean_object* v___x_1374_; lean_object* v___x_1375_; lean_object* v___x_1376_; lean_object* v___x_1377_; lean_object* v___x_1378_; uint8_t v___x_1379_; 
v___x_1374_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__5));
lean_inc(v_snd_1372_);
v___x_1375_ = l_Nat_reprFast(v_snd_1372_);
v___x_1376_ = lean_string_append(v___x_1374_, v___x_1375_);
lean_dec_ref(v___x_1375_);
v___x_1377_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__6));
v___x_1378_ = lean_string_append(v___x_1376_, v___x_1377_);
v___x_1379_ = lean_nat_dec_eq(v_snd_1372_, v___y_1364_);
lean_dec(v_snd_1372_);
if (v___x_1379_ == 0)
{
lean_object* v___x_1380_; 
v___x_1380_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__7));
v___y_1334_ = v_fst_1371_;
v___y_1335_ = v___x_1378_;
v___y_1336_ = v___x_1380_;
goto v___jp_1333_;
}
else
{
lean_object* v___x_1381_; 
v___x_1381_ = ((lean_object*)(l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__0));
v___y_1334_ = v_fst_1371_;
v___y_1335_ = v___x_1378_;
v___y_1336_ = v___x_1381_;
goto v___jp_1333_;
}
}
}
else
{
lean_object* v_a_1382_; lean_object* v___x_1384_; uint8_t v_isShared_1385_; uint8_t v_isSharedCheck_1389_; 
lean_dec(v_fst_1322_);
v_a_1382_ = lean_ctor_get(v___x_1369_, 0);
v_isSharedCheck_1389_ = !lean_is_exclusive(v___x_1369_);
if (v_isSharedCheck_1389_ == 0)
{
v___x_1384_ = v___x_1369_;
v_isShared_1385_ = v_isSharedCheck_1389_;
goto v_resetjp_1383_;
}
else
{
lean_inc(v_a_1382_);
lean_dec(v___x_1369_);
v___x_1384_ = lean_box(0);
v_isShared_1385_ = v_isSharedCheck_1389_;
goto v_resetjp_1383_;
}
v_resetjp_1383_:
{
lean_object* v___x_1387_; 
if (v_isShared_1385_ == 0)
{
v___x_1387_ = v___x_1384_;
goto v_reusejp_1386_;
}
else
{
lean_object* v_reuseFailAlloc_1388_; 
v_reuseFailAlloc_1388_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1388_, 0, v_a_1382_);
v___x_1387_ = v_reuseFailAlloc_1388_;
goto v_reusejp_1386_;
}
v_reusejp_1386_:
{
return v___x_1387_;
}
}
}
}
}
v___jp_1391_:
{
lean_object* v___x_1397_; 
v___x_1397_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg(v___y_1394_, v___y_1393_, v___y_1395_, v___y_1396_);
lean_dec(v___y_1396_);
lean_dec(v___y_1394_);
v___y_1364_ = v___y_1392_;
v___y_1365_ = v___x_1397_;
goto v___jp_1363_;
}
v___jp_1398_:
{
uint8_t v___x_1404_; 
v___x_1404_ = lean_nat_dec_le(v___y_1403_, v___y_1402_);
if (v___x_1404_ == 0)
{
lean_dec(v___y_1402_);
lean_inc(v___y_1403_);
v___y_1392_ = v___y_1400_;
v___y_1393_ = v___y_1399_;
v___y_1394_ = v___y_1401_;
v___y_1395_ = v___y_1403_;
v___y_1396_ = v___y_1403_;
goto v___jp_1391_;
}
else
{
v___y_1392_ = v___y_1400_;
v___y_1393_ = v___y_1399_;
v___y_1394_ = v___y_1401_;
v___y_1395_ = v___y_1403_;
v___y_1396_ = v___y_1402_;
goto v___jp_1391_;
}
}
v___jp_1405_:
{
lean_object* v___x_1407_; lean_object* v___x_1408_; uint8_t v___x_1409_; 
v___x_1407_ = lean_unsigned_to_nat(1u);
v___x_1408_ = lean_array_get_size(v___y_1406_);
v___x_1409_ = lean_nat_dec_eq(v___x_1408_, v___x_1346_);
if (v___x_1409_ == 0)
{
lean_object* v___x_1410_; uint8_t v___x_1411_; 
v___x_1410_ = lean_nat_sub(v___x_1408_, v___x_1407_);
v___x_1411_ = lean_nat_dec_le(v___x_1346_, v___x_1410_);
if (v___x_1411_ == 0)
{
lean_inc(v___x_1410_);
v___y_1399_ = v___y_1406_;
v___y_1400_ = v___x_1407_;
v___y_1401_ = v___x_1408_;
v___y_1402_ = v___x_1410_;
v___y_1403_ = v___x_1410_;
goto v___jp_1398_;
}
else
{
v___y_1399_ = v___y_1406_;
v___y_1400_ = v___x_1407_;
v___y_1401_ = v___x_1408_;
v___y_1402_ = v___x_1410_;
v___y_1403_ = v___x_1346_;
goto v___jp_1398_;
}
}
else
{
v___y_1364_ = v___x_1407_;
v___y_1365_ = v___y_1406_;
goto v___jp_1363_;
}
}
}
else
{
lean_object* v___x_1417_; lean_object* v___x_1418_; lean_object* v___x_1419_; lean_object* v___x_1420_; lean_object* v___x_1421_; lean_object* v___x_1422_; lean_object* v___x_1423_; lean_object* v___x_1424_; lean_object* v___x_1425_; lean_object* v___x_1426_; 
lean_dec_ref_known(v___x_1352_, 1);
lean_dec(v_a_1351_);
lean_del_object(v___x_1325_);
v___x_1417_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__8));
v___x_1418_ = lean_string_append(v___x_1417_, v_fst_1322_);
lean_dec(v_fst_1322_);
v___x_1419_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__9));
v___x_1420_ = lean_string_append(v___x_1418_, v___x_1419_);
v___x_1421_ = lean_array_get_size(v_snd_1323_);
lean_dec(v_snd_1323_);
v___x_1422_ = l_Nat_reprFast(v___x_1421_);
v___x_1423_ = lean_string_append(v___x_1420_, v___x_1422_);
lean_dec_ref(v___x_1422_);
v___x_1424_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__10));
v___x_1425_ = lean_string_append(v___x_1423_, v___x_1424_);
v___x_1426_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(v___x_1425_);
if (lean_obj_tag(v___x_1426_) == 0)
{
lean_dec_ref_known(v___x_1426_, 1);
v_a_1328_ = v___x_1332_;
goto v___jp_1327_;
}
else
{
return v___x_1426_;
}
}
}
else
{
lean_object* v_a_1427_; lean_object* v___x_1429_; uint8_t v_isShared_1430_; uint8_t v_isSharedCheck_1434_; 
lean_del_object(v___x_1325_);
lean_dec(v_snd_1323_);
lean_dec(v_fst_1322_);
v_a_1427_ = lean_ctor_get(v___x_1350_, 0);
v_isSharedCheck_1434_ = !lean_is_exclusive(v___x_1350_);
if (v_isSharedCheck_1434_ == 0)
{
v___x_1429_ = v___x_1350_;
v_isShared_1430_ = v_isSharedCheck_1434_;
goto v_resetjp_1428_;
}
else
{
lean_inc(v_a_1427_);
lean_dec(v___x_1350_);
v___x_1429_ = lean_box(0);
v_isShared_1430_ = v_isSharedCheck_1434_;
goto v_resetjp_1428_;
}
v_resetjp_1428_:
{
lean_object* v___x_1432_; 
if (v_isShared_1430_ == 0)
{
v___x_1432_ = v___x_1429_;
goto v_reusejp_1431_;
}
else
{
lean_object* v_reuseFailAlloc_1433_; 
v_reuseFailAlloc_1433_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1433_, 0, v_a_1427_);
v___x_1432_ = v_reuseFailAlloc_1433_;
goto v_reusejp_1431_;
}
v_reusejp_1431_:
{
return v___x_1432_;
}
}
}
v___jp_1327_:
{
size_t v___x_1329_; size_t v___x_1330_; 
v___x_1329_ = ((size_t)1ULL);
v___x_1330_ = lean_usize_add(v_i_1315_, v___x_1329_);
v_i_1315_ = v___x_1330_;
v_b_1316_ = v_a_1328_;
goto _start;
}
v___jp_1333_:
{
lean_object* v___x_1337_; lean_object* v___x_1338_; lean_object* v___x_1339_; lean_object* v___x_1340_; lean_object* v___x_1341_; 
v___x_1337_ = lean_string_append(v___y_1335_, v___y_1336_);
v___x_1338_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__0));
v___x_1339_ = lean_string_append(v___x_1337_, v___x_1338_);
v___x_1340_ = lean_string_append(v___x_1339_, v_fst_1322_);
v___x_1341_ = l_IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13(v___x_1340_);
if (lean_obj_tag(v___x_1341_) == 0)
{
lean_object* v___x_1342_; lean_object* v___x_1343_; lean_object* v___x_1344_; lean_object* v___x_1345_; 
lean_dec_ref_known(v___x_1341_, 1);
v___x_1342_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___closed__1));
v___x_1343_ = lean_array_to_list(v___y_1334_);
v___x_1344_ = l_String_intercalate(v___x_1342_, v___x_1343_);
v___x_1345_ = l_IO_FS_writeFile(v_fst_1322_, v___x_1344_);
lean_dec_ref(v___x_1344_);
lean_dec(v_fst_1322_);
if (lean_obj_tag(v___x_1345_) == 0)
{
lean_dec_ref_known(v___x_1345_, 1);
v_a_1328_ = v___x_1332_;
goto v___jp_1327_;
}
else
{
return v___x_1345_;
}
}
else
{
lean_dec(v___y_1334_);
lean_dec(v_fst_1322_);
return v___x_1341_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18___boxed(lean_object* v_as_1436_, lean_object* v_sz_1437_, lean_object* v_i_1438_, lean_object* v_b_1439_, lean_object* v___y_1440_){
_start:
{
size_t v_sz_boxed_1441_; size_t v_i_boxed_1442_; lean_object* v_res_1443_; 
v_sz_boxed_1441_ = lean_unbox_usize(v_sz_1437_);
lean_dec(v_sz_1437_);
v_i_boxed_1442_ = lean_unbox_usize(v_i_1438_);
lean_dec(v_i_1438_);
v_res_1443_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18(v_as_1436_, v_sz_boxed_1441_, v_i_boxed_1442_, v_b_1439_);
lean_dec_ref(v_as_1436_);
return v_res_1443_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__2___redArg(lean_object* v_a_1444_, lean_object* v_x_1445_){
_start:
{
if (lean_obj_tag(v_x_1445_) == 0)
{
uint8_t v___x_1446_; 
v___x_1446_ = 0;
return v___x_1446_;
}
else
{
lean_object* v_key_1447_; lean_object* v_tail_1448_; uint8_t v___x_1449_; 
v_key_1447_ = lean_ctor_get(v_x_1445_, 0);
v_tail_1448_ = lean_ctor_get(v_x_1445_, 2);
v___x_1449_ = lean_string_dec_eq(v_key_1447_, v_a_1444_);
if (v___x_1449_ == 0)
{
v_x_1445_ = v_tail_1448_;
goto _start;
}
else
{
return v___x_1449_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__2___redArg___boxed(lean_object* v_a_1451_, lean_object* v_x_1452_){
_start:
{
uint8_t v_res_1453_; lean_object* v_r_1454_; 
v_res_1453_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__2___redArg(v_a_1451_, v_x_1452_);
lean_dec(v_x_1452_);
lean_dec_ref(v_a_1451_);
v_r_1454_ = lean_box(v_res_1453_);
return v_r_1454_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__4___redArg(lean_object* v_a_1455_, lean_object* v_b_1456_, lean_object* v_x_1457_){
_start:
{
if (lean_obj_tag(v_x_1457_) == 0)
{
lean_dec(v_b_1456_);
lean_dec_ref(v_a_1455_);
return v_x_1457_;
}
else
{
lean_object* v_key_1458_; lean_object* v_value_1459_; lean_object* v_tail_1460_; lean_object* v___x_1462_; uint8_t v_isShared_1463_; uint8_t v_isSharedCheck_1472_; 
v_key_1458_ = lean_ctor_get(v_x_1457_, 0);
v_value_1459_ = lean_ctor_get(v_x_1457_, 1);
v_tail_1460_ = lean_ctor_get(v_x_1457_, 2);
v_isSharedCheck_1472_ = !lean_is_exclusive(v_x_1457_);
if (v_isSharedCheck_1472_ == 0)
{
v___x_1462_ = v_x_1457_;
v_isShared_1463_ = v_isSharedCheck_1472_;
goto v_resetjp_1461_;
}
else
{
lean_inc(v_tail_1460_);
lean_inc(v_value_1459_);
lean_inc(v_key_1458_);
lean_dec(v_x_1457_);
v___x_1462_ = lean_box(0);
v_isShared_1463_ = v_isSharedCheck_1472_;
goto v_resetjp_1461_;
}
v_resetjp_1461_:
{
uint8_t v___x_1464_; 
v___x_1464_ = lean_string_dec_eq(v_key_1458_, v_a_1455_);
if (v___x_1464_ == 0)
{
lean_object* v___x_1465_; lean_object* v___x_1467_; 
v___x_1465_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__4___redArg(v_a_1455_, v_b_1456_, v_tail_1460_);
if (v_isShared_1463_ == 0)
{
lean_ctor_set(v___x_1462_, 2, v___x_1465_);
v___x_1467_ = v___x_1462_;
goto v_reusejp_1466_;
}
else
{
lean_object* v_reuseFailAlloc_1468_; 
v_reuseFailAlloc_1468_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1468_, 0, v_key_1458_);
lean_ctor_set(v_reuseFailAlloc_1468_, 1, v_value_1459_);
lean_ctor_set(v_reuseFailAlloc_1468_, 2, v___x_1465_);
v___x_1467_ = v_reuseFailAlloc_1468_;
goto v_reusejp_1466_;
}
v_reusejp_1466_:
{
return v___x_1467_;
}
}
else
{
lean_object* v___x_1470_; 
lean_dec(v_value_1459_);
lean_dec(v_key_1458_);
if (v_isShared_1463_ == 0)
{
lean_ctor_set(v___x_1462_, 1, v_b_1456_);
lean_ctor_set(v___x_1462_, 0, v_a_1455_);
v___x_1470_ = v___x_1462_;
goto v_reusejp_1469_;
}
else
{
lean_object* v_reuseFailAlloc_1471_; 
v_reuseFailAlloc_1471_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1471_, 0, v_a_1455_);
lean_ctor_set(v_reuseFailAlloc_1471_, 1, v_b_1456_);
lean_ctor_set(v_reuseFailAlloc_1471_, 2, v_tail_1460_);
v___x_1470_ = v_reuseFailAlloc_1471_;
goto v_reusejp_1469_;
}
v_reusejp_1469_:
{
return v___x_1470_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5_spec__26___redArg(lean_object* v_x_1473_, lean_object* v_x_1474_){
_start:
{
if (lean_obj_tag(v_x_1474_) == 0)
{
return v_x_1473_;
}
else
{
lean_object* v_key_1475_; lean_object* v_value_1476_; lean_object* v_tail_1477_; lean_object* v___x_1479_; uint8_t v_isShared_1480_; uint8_t v_isSharedCheck_1500_; 
v_key_1475_ = lean_ctor_get(v_x_1474_, 0);
v_value_1476_ = lean_ctor_get(v_x_1474_, 1);
v_tail_1477_ = lean_ctor_get(v_x_1474_, 2);
v_isSharedCheck_1500_ = !lean_is_exclusive(v_x_1474_);
if (v_isSharedCheck_1500_ == 0)
{
v___x_1479_ = v_x_1474_;
v_isShared_1480_ = v_isSharedCheck_1500_;
goto v_resetjp_1478_;
}
else
{
lean_inc(v_tail_1477_);
lean_inc(v_value_1476_);
lean_inc(v_key_1475_);
lean_dec(v_x_1474_);
v___x_1479_ = lean_box(0);
v_isShared_1480_ = v_isSharedCheck_1500_;
goto v_resetjp_1478_;
}
v_resetjp_1478_:
{
lean_object* v___x_1481_; uint64_t v___x_1482_; uint64_t v___x_1483_; uint64_t v___x_1484_; uint64_t v_fold_1485_; uint64_t v___x_1486_; uint64_t v___x_1487_; uint64_t v___x_1488_; size_t v___x_1489_; size_t v___x_1490_; size_t v___x_1491_; size_t v___x_1492_; size_t v___x_1493_; lean_object* v___x_1494_; lean_object* v___x_1496_; 
v___x_1481_ = lean_array_get_size(v_x_1473_);
v___x_1482_ = lean_string_hash(v_key_1475_);
v___x_1483_ = 32ULL;
v___x_1484_ = lean_uint64_shift_right(v___x_1482_, v___x_1483_);
v_fold_1485_ = lean_uint64_xor(v___x_1482_, v___x_1484_);
v___x_1486_ = 16ULL;
v___x_1487_ = lean_uint64_shift_right(v_fold_1485_, v___x_1486_);
v___x_1488_ = lean_uint64_xor(v_fold_1485_, v___x_1487_);
v___x_1489_ = lean_uint64_to_usize(v___x_1488_);
v___x_1490_ = lean_usize_of_nat(v___x_1481_);
v___x_1491_ = ((size_t)1ULL);
v___x_1492_ = lean_usize_sub(v___x_1490_, v___x_1491_);
v___x_1493_ = lean_usize_land(v___x_1489_, v___x_1492_);
v___x_1494_ = lean_array_uget_borrowed(v_x_1473_, v___x_1493_);
lean_inc(v___x_1494_);
if (v_isShared_1480_ == 0)
{
lean_ctor_set(v___x_1479_, 2, v___x_1494_);
v___x_1496_ = v___x_1479_;
goto v_reusejp_1495_;
}
else
{
lean_object* v_reuseFailAlloc_1499_; 
v_reuseFailAlloc_1499_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_1499_, 0, v_key_1475_);
lean_ctor_set(v_reuseFailAlloc_1499_, 1, v_value_1476_);
lean_ctor_set(v_reuseFailAlloc_1499_, 2, v___x_1494_);
v___x_1496_ = v_reuseFailAlloc_1499_;
goto v_reusejp_1495_;
}
v_reusejp_1495_:
{
lean_object* v___x_1497_; 
v___x_1497_ = lean_array_uset(v_x_1473_, v___x_1493_, v___x_1496_);
v_x_1473_ = v___x_1497_;
v_x_1474_ = v_tail_1477_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5___redArg___usize(size_t v_i_1501_, lean_object* v_source_1502_, lean_object* v_target_1503_){
_start:
{
size_t v___x_1504_; uint8_t v___x_1505_; 
v___x_1504_ = lean_array_size(v_source_1502_);
v___x_1505_ = lean_usize_dec_lt(v_i_1501_, v___x_1504_);
if (v___x_1505_ == 0)
{
lean_dec_ref(v_source_1502_);
return v_target_1503_;
}
else
{
lean_object* v_es_1506_; lean_object* v___x_1507_; lean_object* v_source_1508_; lean_object* v_target_1509_; size_t v___x_1510_; size_t v___x_1511_; 
v_es_1506_ = lean_array_uget(v_source_1502_, v_i_1501_);
v___x_1507_ = lean_box(0);
v_source_1508_ = lean_array_uset(v_source_1502_, v_i_1501_, v___x_1507_);
v_target_1509_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5_spec__26___redArg(v_target_1503_, v_es_1506_);
v___x_1510_ = ((size_t)1ULL);
v___x_1511_ = lean_usize_add(v_i_1501_, v___x_1510_);
v_i_1501_ = v___x_1511_;
v_source_1502_ = v_source_1508_;
v_target_1503_ = v_target_1509_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5___redArg(lean_object* v_i_1513_, lean_object* v_source_1514_, lean_object* v_target_1515_){
_start:
{
uint8_t v___x_1516_; 
v___x_1516_ = lean_is_scalar(v_i_1513_);
if (v___x_1516_ == 0)
{
lean_object* v___x_1517_; uint8_t v___x_1518_; 
v___x_1517_ = lean_array_get_size(v_source_1514_);
v___x_1518_ = lean_nat_dec_lt(v_i_1513_, v___x_1517_);
if (v___x_1518_ == 0)
{
lean_dec_ref(v_source_1514_);
lean_dec(v_i_1513_);
return v_target_1515_;
}
else
{
lean_object* v_es_1519_; lean_object* v___x_1520_; lean_object* v_source_1521_; lean_object* v_target_1522_; lean_object* v___x_1523_; lean_object* v___x_1524_; 
v_es_1519_ = lean_array_fget(v_source_1514_, v_i_1513_);
v___x_1520_ = lean_box(0);
v_source_1521_ = lean_array_fset(v_source_1514_, v_i_1513_, v___x_1520_);
v_target_1522_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5_spec__26___redArg(v_target_1515_, v_es_1519_);
v___x_1523_ = lean_unsigned_to_nat(1u);
v___x_1524_ = lean_nat_add(v_i_1513_, v___x_1523_);
lean_dec(v_i_1513_);
v_i_1513_ = v___x_1524_;
v_source_1514_ = v_source_1521_;
v_target_1515_ = v_target_1522_;
goto _start;
}
}
else
{
size_t v___x_1526_; lean_object* v___x_1527_; 
v___x_1526_ = lean_usize_of_nat(v_i_1513_);
lean_dec(v_i_1513_);
v___x_1527_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5___redArg___usize(v___x_1526_, v_source_1514_, v_target_1515_);
return v___x_1527_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5___redArg___usize___boxed(lean_object* v_i_1528_, lean_object* v_source_1529_, lean_object* v_target_1530_){
_start:
{
size_t v_i_boxed_1531_; lean_object* v_res_1532_; 
v_i_boxed_1531_ = lean_unbox_usize(v_i_1528_);
lean_dec(v_i_1528_);
v_res_1532_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5___redArg___usize(v_i_boxed_1531_, v_source_1529_, v_target_1530_);
return v_res_1532_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3___redArg(lean_object* v_data_1533_){
_start:
{
lean_object* v___x_1534_; lean_object* v___x_1535_; lean_object* v_nbuckets_1536_; lean_object* v___x_1537_; lean_object* v___x_1538_; lean_object* v___x_1539_; lean_object* v___x_1540_; lean_object* v___x_1541_; 
v___x_1534_ = lean_array_get_size(v_data_1533_);
v___x_1535_ = lean_unsigned_to_nat(2u);
v_nbuckets_1536_ = lean_nat_mul(v___x_1534_, v___x_1535_);
v___x_1537_ = lean_unsigned_to_nat(0u);
v___x_1538_ = lean_box(0);
v___x_1539_ = lean_mk_array(v_nbuckets_1536_, v___x_1538_);
v___x_1540_ = lean_array_propagate_mark(v_data_1533_, v___x_1539_);
v___x_1541_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5___redArg(v___x_1537_, v_data_1533_, v___x_1540_);
return v___x_1541_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1___redArg(lean_object* v_m_1542_, lean_object* v_a_1543_, lean_object* v_b_1544_){
_start:
{
lean_object* v_size_1545_; lean_object* v_buckets_1546_; lean_object* v___x_1548_; uint8_t v_isShared_1549_; uint8_t v_isSharedCheck_1589_; 
v_size_1545_ = lean_ctor_get(v_m_1542_, 0);
v_buckets_1546_ = lean_ctor_get(v_m_1542_, 1);
v_isSharedCheck_1589_ = !lean_is_exclusive(v_m_1542_);
if (v_isSharedCheck_1589_ == 0)
{
v___x_1548_ = v_m_1542_;
v_isShared_1549_ = v_isSharedCheck_1589_;
goto v_resetjp_1547_;
}
else
{
lean_inc(v_buckets_1546_);
lean_inc(v_size_1545_);
lean_dec(v_m_1542_);
v___x_1548_ = lean_box(0);
v_isShared_1549_ = v_isSharedCheck_1589_;
goto v_resetjp_1547_;
}
v_resetjp_1547_:
{
lean_object* v___x_1550_; uint64_t v___x_1551_; uint64_t v___x_1552_; uint64_t v___x_1553_; uint64_t v_fold_1554_; uint64_t v___x_1555_; uint64_t v___x_1556_; uint64_t v___x_1557_; size_t v___x_1558_; size_t v___x_1559_; size_t v___x_1560_; size_t v___x_1561_; size_t v___x_1562_; lean_object* v_bkt_1563_; uint8_t v___x_1564_; 
v___x_1550_ = lean_array_get_size(v_buckets_1546_);
v___x_1551_ = lean_string_hash(v_a_1543_);
v___x_1552_ = 32ULL;
v___x_1553_ = lean_uint64_shift_right(v___x_1551_, v___x_1552_);
v_fold_1554_ = lean_uint64_xor(v___x_1551_, v___x_1553_);
v___x_1555_ = 16ULL;
v___x_1556_ = lean_uint64_shift_right(v_fold_1554_, v___x_1555_);
v___x_1557_ = lean_uint64_xor(v_fold_1554_, v___x_1556_);
v___x_1558_ = lean_uint64_to_usize(v___x_1557_);
v___x_1559_ = lean_usize_of_nat(v___x_1550_);
v___x_1560_ = ((size_t)1ULL);
v___x_1561_ = lean_usize_sub(v___x_1559_, v___x_1560_);
v___x_1562_ = lean_usize_land(v___x_1558_, v___x_1561_);
v_bkt_1563_ = lean_array_uget_borrowed(v_buckets_1546_, v___x_1562_);
v___x_1564_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__2___redArg(v_a_1543_, v_bkt_1563_);
if (v___x_1564_ == 0)
{
lean_object* v___x_1565_; lean_object* v_size_x27_1566_; lean_object* v___x_1567_; lean_object* v_buckets_x27_1568_; lean_object* v___x_1569_; lean_object* v___x_1570_; lean_object* v___x_1571_; lean_object* v___x_1572_; lean_object* v___x_1573_; uint8_t v___x_1574_; 
v___x_1565_ = lean_unsigned_to_nat(1u);
v_size_x27_1566_ = lean_nat_add(v_size_1545_, v___x_1565_);
lean_dec(v_size_1545_);
lean_inc(v_bkt_1563_);
v___x_1567_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_1567_, 0, v_a_1543_);
lean_ctor_set(v___x_1567_, 1, v_b_1544_);
lean_ctor_set(v___x_1567_, 2, v_bkt_1563_);
v_buckets_x27_1568_ = lean_array_uset(v_buckets_1546_, v___x_1562_, v___x_1567_);
v___x_1569_ = lean_unsigned_to_nat(4u);
v___x_1570_ = lean_nat_mul(v_size_x27_1566_, v___x_1569_);
v___x_1571_ = lean_unsigned_to_nat(3u);
v___x_1572_ = lean_nat_div(v___x_1570_, v___x_1571_);
lean_dec(v___x_1570_);
v___x_1573_ = lean_array_get_size(v_buckets_x27_1568_);
v___x_1574_ = lean_nat_dec_le(v___x_1572_, v___x_1573_);
lean_dec(v___x_1572_);
if (v___x_1574_ == 0)
{
lean_object* v_val_1575_; lean_object* v___x_1577_; 
v_val_1575_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3___redArg(v_buckets_x27_1568_);
if (v_isShared_1549_ == 0)
{
lean_ctor_set(v___x_1548_, 1, v_val_1575_);
lean_ctor_set(v___x_1548_, 0, v_size_x27_1566_);
v___x_1577_ = v___x_1548_;
goto v_reusejp_1576_;
}
else
{
lean_object* v_reuseFailAlloc_1578_; 
v_reuseFailAlloc_1578_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1578_, 0, v_size_x27_1566_);
lean_ctor_set(v_reuseFailAlloc_1578_, 1, v_val_1575_);
v___x_1577_ = v_reuseFailAlloc_1578_;
goto v_reusejp_1576_;
}
v_reusejp_1576_:
{
return v___x_1577_;
}
}
else
{
lean_object* v___x_1580_; 
if (v_isShared_1549_ == 0)
{
lean_ctor_set(v___x_1548_, 1, v_buckets_x27_1568_);
lean_ctor_set(v___x_1548_, 0, v_size_x27_1566_);
v___x_1580_ = v___x_1548_;
goto v_reusejp_1579_;
}
else
{
lean_object* v_reuseFailAlloc_1581_; 
v_reuseFailAlloc_1581_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1581_, 0, v_size_x27_1566_);
lean_ctor_set(v_reuseFailAlloc_1581_, 1, v_buckets_x27_1568_);
v___x_1580_ = v_reuseFailAlloc_1581_;
goto v_reusejp_1579_;
}
v_reusejp_1579_:
{
return v___x_1580_;
}
}
}
else
{
lean_object* v___x_1582_; lean_object* v_buckets_x27_1583_; lean_object* v___x_1584_; lean_object* v___x_1585_; lean_object* v___x_1587_; 
lean_inc(v_bkt_1563_);
v___x_1582_ = lean_box(0);
v_buckets_x27_1583_ = lean_array_uset(v_buckets_1546_, v___x_1562_, v___x_1582_);
v___x_1584_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__4___redArg(v_a_1543_, v_b_1544_, v_bkt_1563_);
v___x_1585_ = lean_array_uset(v_buckets_x27_1583_, v___x_1562_, v___x_1584_);
if (v_isShared_1549_ == 0)
{
lean_ctor_set(v___x_1548_, 1, v___x_1585_);
v___x_1587_ = v___x_1548_;
goto v_reusejp_1586_;
}
else
{
lean_object* v_reuseFailAlloc_1588_; 
v_reuseFailAlloc_1588_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1588_, 0, v_size_1545_);
lean_ctor_set(v_reuseFailAlloc_1588_, 1, v___x_1585_);
v___x_1587_ = v_reuseFailAlloc_1588_;
goto v_reusejp_1586_;
}
v_reusejp_1586_:
{
return v___x_1587_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0_spec__0___redArg(lean_object* v_a_1590_, lean_object* v_fallback_1591_, lean_object* v_x_1592_){
_start:
{
if (lean_obj_tag(v_x_1592_) == 0)
{
lean_inc(v_fallback_1591_);
return v_fallback_1591_;
}
else
{
lean_object* v_key_1593_; lean_object* v_value_1594_; lean_object* v_tail_1595_; uint8_t v___x_1596_; 
v_key_1593_ = lean_ctor_get(v_x_1592_, 0);
v_value_1594_ = lean_ctor_get(v_x_1592_, 1);
v_tail_1595_ = lean_ctor_get(v_x_1592_, 2);
v___x_1596_ = lean_string_dec_eq(v_key_1593_, v_a_1590_);
if (v___x_1596_ == 0)
{
v_x_1592_ = v_tail_1595_;
goto _start;
}
else
{
lean_inc(v_value_1594_);
return v_value_1594_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0_spec__0___redArg___boxed(lean_object* v_a_1598_, lean_object* v_fallback_1599_, lean_object* v_x_1600_){
_start:
{
lean_object* v_res_1601_; 
v_res_1601_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0_spec__0___redArg(v_a_1598_, v_fallback_1599_, v_x_1600_);
lean_dec(v_x_1600_);
lean_dec(v_fallback_1599_);
lean_dec_ref(v_a_1598_);
return v_res_1601_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0___redArg(lean_object* v_m_1602_, lean_object* v_a_1603_, lean_object* v_fallback_1604_){
_start:
{
lean_object* v_buckets_1605_; lean_object* v___x_1606_; uint64_t v___x_1607_; uint64_t v___x_1608_; uint64_t v___x_1609_; uint64_t v_fold_1610_; uint64_t v___x_1611_; uint64_t v___x_1612_; uint64_t v___x_1613_; size_t v___x_1614_; size_t v___x_1615_; size_t v___x_1616_; size_t v___x_1617_; size_t v___x_1618_; lean_object* v___x_1619_; lean_object* v___x_1620_; 
v_buckets_1605_ = lean_ctor_get(v_m_1602_, 1);
v___x_1606_ = lean_array_get_size(v_buckets_1605_);
v___x_1607_ = lean_string_hash(v_a_1603_);
v___x_1608_ = 32ULL;
v___x_1609_ = lean_uint64_shift_right(v___x_1607_, v___x_1608_);
v_fold_1610_ = lean_uint64_xor(v___x_1607_, v___x_1609_);
v___x_1611_ = 16ULL;
v___x_1612_ = lean_uint64_shift_right(v_fold_1610_, v___x_1611_);
v___x_1613_ = lean_uint64_xor(v_fold_1610_, v___x_1612_);
v___x_1614_ = lean_uint64_to_usize(v___x_1613_);
v___x_1615_ = lean_usize_of_nat(v___x_1606_);
v___x_1616_ = ((size_t)1ULL);
v___x_1617_ = lean_usize_sub(v___x_1615_, v___x_1616_);
v___x_1618_ = lean_usize_land(v___x_1614_, v___x_1617_);
v___x_1619_ = lean_array_uget_borrowed(v_buckets_1605_, v___x_1618_);
v___x_1620_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0_spec__0___redArg(v_a_1603_, v_fallback_1604_, v___x_1619_);
return v___x_1620_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0___redArg___boxed(lean_object* v_m_1621_, lean_object* v_a_1622_, lean_object* v_fallback_1623_){
_start:
{
lean_object* v_res_1624_; 
v_res_1624_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0___redArg(v_m_1621_, v_a_1622_, v_fallback_1623_);
lean_dec(v_fallback_1623_);
lean_dec_ref(v_a_1622_);
lean_dec_ref(v_m_1621_);
return v_res_1624_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__2(lean_object* v_as_1627_, size_t v_sz_1628_, size_t v_i_1629_, lean_object* v_b_1630_){
_start:
{
uint8_t v___x_1632_; 
v___x_1632_ = lean_usize_dec_lt(v_i_1629_, v_sz_1628_);
if (v___x_1632_ == 0)
{
lean_object* v___x_1633_; 
v___x_1633_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1633_, 0, v_b_1630_);
return v___x_1633_;
}
else
{
lean_object* v_a_1634_; lean_object* v_file_1635_; lean_object* v_pos_1636_; lean_object* v_option_1637_; lean_object* v___x_1638_; lean_object* v___x_1639_; lean_object* v___x_1640_; lean_object* v_fst_1641_; lean_object* v_snd_1642_; lean_object* v___x_1644_; uint8_t v_isShared_1645_; uint8_t v_isSharedCheck_1663_; 
v_a_1634_ = lean_array_uget_borrowed(v_as_1627_, v_i_1629_);
v_file_1635_ = lean_ctor_get(v_a_1634_, 0);
v_pos_1636_ = lean_ctor_get(v_a_1634_, 1);
lean_inc_ref(v_pos_1636_);
v_option_1637_ = lean_ctor_get(v_a_1634_, 2);
v___x_1638_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__2___closed__0));
lean_inc_ref(v_file_1635_);
v___x_1639_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1639_, 0, v_file_1635_);
lean_ctor_set(v___x_1639_, 1, v___x_1638_);
v___x_1640_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0___redArg(v_b_1630_, v_file_1635_, v___x_1639_);
lean_dec_ref_known(v___x_1639_, 2);
v_fst_1641_ = lean_ctor_get(v___x_1640_, 0);
v_snd_1642_ = lean_ctor_get(v___x_1640_, 1);
v_isSharedCheck_1663_ = !lean_is_exclusive(v___x_1640_);
if (v_isSharedCheck_1663_ == 0)
{
v___x_1644_ = v___x_1640_;
v_isShared_1645_ = v_isSharedCheck_1663_;
goto v_resetjp_1643_;
}
else
{
lean_inc(v_snd_1642_);
lean_inc(v_fst_1641_);
lean_dec(v___x_1640_);
v___x_1644_ = lean_box(0);
v_isShared_1645_ = v_isSharedCheck_1663_;
goto v_resetjp_1643_;
}
v_resetjp_1643_:
{
lean_object* v_line_1646_; lean_object* v___x_1648_; uint8_t v_isShared_1649_; uint8_t v_isSharedCheck_1661_; 
v_line_1646_ = lean_ctor_get(v_pos_1636_, 0);
v_isSharedCheck_1661_ = !lean_is_exclusive(v_pos_1636_);
if (v_isSharedCheck_1661_ == 0)
{
lean_object* v_unused_1662_; 
v_unused_1662_ = lean_ctor_get(v_pos_1636_, 1);
lean_dec(v_unused_1662_);
v___x_1648_ = v_pos_1636_;
v_isShared_1649_ = v_isSharedCheck_1661_;
goto v_resetjp_1647_;
}
else
{
lean_inc(v_line_1646_);
lean_dec(v_pos_1636_);
v___x_1648_ = lean_box(0);
v_isShared_1649_ = v_isSharedCheck_1661_;
goto v_resetjp_1647_;
}
v_resetjp_1647_:
{
lean_object* v___x_1651_; 
lean_inc(v_option_1637_);
if (v_isShared_1645_ == 0)
{
lean_ctor_set(v___x_1644_, 1, v_option_1637_);
lean_ctor_set(v___x_1644_, 0, v_line_1646_);
v___x_1651_ = v___x_1644_;
goto v_reusejp_1650_;
}
else
{
lean_object* v_reuseFailAlloc_1660_; 
v_reuseFailAlloc_1660_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1660_, 0, v_line_1646_);
lean_ctor_set(v_reuseFailAlloc_1660_, 1, v_option_1637_);
v___x_1651_ = v_reuseFailAlloc_1660_;
goto v_reusejp_1650_;
}
v_reusejp_1650_:
{
lean_object* v___x_1652_; lean_object* v___x_1654_; 
v___x_1652_ = lean_array_push(v_snd_1642_, v___x_1651_);
if (v_isShared_1649_ == 0)
{
lean_ctor_set(v___x_1648_, 1, v___x_1652_);
lean_ctor_set(v___x_1648_, 0, v_fst_1641_);
v___x_1654_ = v___x_1648_;
goto v_reusejp_1653_;
}
else
{
lean_object* v_reuseFailAlloc_1659_; 
v_reuseFailAlloc_1659_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1659_, 0, v_fst_1641_);
lean_ctor_set(v_reuseFailAlloc_1659_, 1, v___x_1652_);
v___x_1654_ = v_reuseFailAlloc_1659_;
goto v_reusejp_1653_;
}
v_reusejp_1653_:
{
lean_object* v___x_1655_; size_t v___x_1656_; size_t v___x_1657_; 
lean_inc_ref(v_file_1635_);
v___x_1655_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1___redArg(v_b_1630_, v_file_1635_, v___x_1654_);
v___x_1656_ = ((size_t)1ULL);
v___x_1657_ = lean_usize_add(v_i_1629_, v___x_1656_);
v_i_1629_ = v___x_1657_;
v_b_1630_ = v___x_1655_;
goto _start;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__2___boxed(lean_object* v_as_1664_, lean_object* v_sz_1665_, lean_object* v_i_1666_, lean_object* v_b_1667_, lean_object* v___y_1668_){
_start:
{
size_t v_sz_boxed_1669_; size_t v_i_boxed_1670_; lean_object* v_res_1671_; 
v_sz_boxed_1669_ = lean_unbox_usize(v_sz_1665_);
lean_dec(v_sz_1665_);
v_i_boxed_1670_ = lean_unbox_usize(v_i_1666_);
lean_dec(v_i_1666_);
v_res_1671_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__2(v_as_1664_, v_sz_boxed_1669_, v_i_boxed_1670_, v_b_1667_);
lean_dec_ref(v_as_1664_);
return v_res_1671_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___closed__0(void){
_start:
{
lean_object* v___x_1672_; lean_object* v___x_1673_; lean_object* v___x_1674_; 
v___x_1672_ = lean_box(0);
v___x_1673_ = lean_unsigned_to_nat(16u);
v___x_1674_ = lean_mk_array(v___x_1673_, v___x_1672_);
return v___x_1674_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___closed__1(void){
_start:
{
lean_object* v___x_1675_; lean_object* v___x_1676_; lean_object* v_byFile_1677_; 
v___x_1675_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___closed__0, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___closed__0_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___closed__0);
v___x_1676_ = lean_unsigned_to_nat(0u);
v_byFile_1677_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_byFile_1677_, 0, v___x_1676_);
lean_ctor_set(v_byFile_1677_, 1, v___x_1675_);
return v_byFile_1677_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles(lean_object* v_records_1678_){
_start:
{
lean_object* v___x_1680_; lean_object* v_byFile_1681_; size_t v_sz_1682_; size_t v___x_1683_; lean_object* v___x_1684_; 
v___x_1680_ = lean_unsigned_to_nat(0u);
v_byFile_1681_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___closed__1, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___closed__1_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___closed__1);
v_sz_1682_ = lean_array_size(v_records_1678_);
v___x_1683_ = ((size_t)0ULL);
v___x_1684_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__2(v_records_1678_, v_sz_1682_, v___x_1683_, v_byFile_1681_);
if (lean_obj_tag(v___x_1684_) == 0)
{
lean_object* v_a_1685_; lean_object* v_size_1686_; lean_object* v_buckets_1687_; lean_object* v___y_1689_; lean_object* v___x_1701_; lean_object* v___x_1702_; uint8_t v___x_1703_; 
v_a_1685_ = lean_ctor_get(v___x_1684_, 0);
lean_inc(v_a_1685_);
lean_dec_ref_known(v___x_1684_, 1);
v_size_1686_ = lean_ctor_get(v_a_1685_, 0);
lean_inc(v_size_1686_);
v_buckets_1687_ = lean_ctor_get(v_a_1685_, 1);
lean_inc_ref(v_buckets_1687_);
lean_dec(v_a_1685_);
v___x_1701_ = lean_mk_empty_array_with_capacity(v_size_1686_);
lean_dec(v_size_1686_);
v___x_1702_ = lean_array_get_size(v_buckets_1687_);
v___x_1703_ = lean_nat_dec_lt(v___x_1680_, v___x_1702_);
if (v___x_1703_ == 0)
{
lean_dec_ref(v_buckets_1687_);
v___y_1689_ = v___x_1701_;
goto v___jp_1688_;
}
else
{
size_t v___x_1704_; lean_object* v___x_1705_; 
v___x_1704_ = lean_usize_of_nat(v___x_1702_);
v___x_1705_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__20(v_buckets_1687_, v___x_1683_, v___x_1704_, v___x_1701_);
lean_dec_ref(v_buckets_1687_);
v___y_1689_ = v___x_1705_;
goto v___jp_1688_;
}
v___jp_1688_:
{
lean_object* v___x_1690_; size_t v_sz_1691_; lean_object* v___x_1692_; 
v___x_1690_ = lean_box(0);
v_sz_1691_ = lean_array_size(v___y_1689_);
v___x_1692_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__18(v___y_1689_, v_sz_1691_, v___x_1683_, v___x_1690_);
lean_dec_ref(v___y_1689_);
if (lean_obj_tag(v___x_1692_) == 0)
{
lean_object* v___x_1694_; uint8_t v_isShared_1695_; uint8_t v_isSharedCheck_1699_; 
v_isSharedCheck_1699_ = !lean_is_exclusive(v___x_1692_);
if (v_isSharedCheck_1699_ == 0)
{
lean_object* v_unused_1700_; 
v_unused_1700_ = lean_ctor_get(v___x_1692_, 0);
lean_dec(v_unused_1700_);
v___x_1694_ = v___x_1692_;
v_isShared_1695_ = v_isSharedCheck_1699_;
goto v_resetjp_1693_;
}
else
{
lean_dec(v___x_1692_);
v___x_1694_ = lean_box(0);
v_isShared_1695_ = v_isSharedCheck_1699_;
goto v_resetjp_1693_;
}
v_resetjp_1693_:
{
lean_object* v___x_1697_; 
if (v_isShared_1695_ == 0)
{
lean_ctor_set(v___x_1694_, 0, v___x_1690_);
v___x_1697_ = v___x_1694_;
goto v_reusejp_1696_;
}
else
{
lean_object* v_reuseFailAlloc_1698_; 
v_reuseFailAlloc_1698_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1698_, 0, v___x_1690_);
v___x_1697_ = v_reuseFailAlloc_1698_;
goto v_reusejp_1696_;
}
v_reusejp_1696_:
{
return v___x_1697_;
}
}
}
else
{
return v___x_1692_;
}
}
}
else
{
lean_object* v_a_1706_; lean_object* v___x_1708_; uint8_t v_isShared_1709_; uint8_t v_isSharedCheck_1713_; 
v_a_1706_ = lean_ctor_get(v___x_1684_, 0);
v_isSharedCheck_1713_ = !lean_is_exclusive(v___x_1684_);
if (v_isSharedCheck_1713_ == 0)
{
v___x_1708_ = v___x_1684_;
v_isShared_1709_ = v_isSharedCheck_1713_;
goto v_resetjp_1707_;
}
else
{
lean_inc(v_a_1706_);
lean_dec(v___x_1684_);
v___x_1708_ = lean_box(0);
v_isShared_1709_ = v_isSharedCheck_1713_;
goto v_resetjp_1707_;
}
v_resetjp_1707_:
{
lean_object* v___x_1711_; 
if (v_isShared_1709_ == 0)
{
v___x_1711_ = v___x_1708_;
goto v_reusejp_1710_;
}
else
{
lean_object* v_reuseFailAlloc_1712_; 
v_reuseFailAlloc_1712_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1712_, 0, v_a_1706_);
v___x_1711_ = v_reuseFailAlloc_1712_;
goto v_reusejp_1710_;
}
v_reusejp_1710_:
{
return v___x_1711_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles___boxed(lean_object* v_records_1714_, lean_object* v_a_1715_){
_start:
{
lean_object* v_res_1716_; 
v_res_1716_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles(v_records_1714_);
lean_dec_ref(v_records_1714_);
return v_res_1716_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0(lean_object* v_00_u03b2_1717_, lean_object* v_m_1718_, lean_object* v_a_1719_, lean_object* v_fallback_1720_){
_start:
{
lean_object* v___x_1721_; 
v___x_1721_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0___redArg(v_m_1718_, v_a_1719_, v_fallback_1720_);
return v___x_1721_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0___boxed(lean_object* v_00_u03b2_1722_, lean_object* v_m_1723_, lean_object* v_a_1724_, lean_object* v_fallback_1725_){
_start:
{
lean_object* v_res_1726_; 
v_res_1726_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0(v_00_u03b2_1722_, v_m_1723_, v_a_1724_, v_fallback_1725_);
lean_dec(v_fallback_1725_);
lean_dec_ref(v_a_1724_);
lean_dec_ref(v_m_1723_);
return v_res_1726_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1(lean_object* v_00_u03b2_1727_, lean_object* v_m_1728_, lean_object* v_a_1729_, lean_object* v_b_1730_){
_start:
{
lean_object* v___x_1731_; 
v___x_1731_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1___redArg(v_m_1728_, v_a_1729_, v_b_1730_);
return v___x_1731_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3(lean_object* v_00_u03b2_1732_, lean_object* v_m_1733_, lean_object* v_a_1734_, lean_object* v_fallback_1735_){
_start:
{
lean_object* v___x_1736_; 
v___x_1736_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3___redArg(v_m_1733_, v_a_1734_, v_fallback_1735_);
return v___x_1736_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3___boxed(lean_object* v_00_u03b2_1737_, lean_object* v_m_1738_, lean_object* v_a_1739_, lean_object* v_fallback_1740_){
_start:
{
lean_object* v_res_1741_; 
v_res_1741_ = l_Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3(v_00_u03b2_1737_, v_m_1738_, v_a_1739_, v_fallback_1740_);
lean_dec(v_fallback_1740_);
lean_dec(v_a_1739_);
lean_dec_ref(v_m_1738_);
return v_res_1741_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5(lean_object* v_00_u03b2_1742_, lean_object* v_m_1743_, lean_object* v_a_1744_, lean_object* v_b_1745_){
_start:
{
lean_object* v___x_1746_; 
v___x_1746_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5___redArg(v_m_1743_, v_a_1744_, v_b_1745_);
return v___x_1746_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__8(lean_object* v_a_1747_, lean_object* v___x_1748_, lean_object* v___x_1749_, lean_object* v_inst_1750_, lean_object* v_R_1751_, lean_object* v_a_1752_, lean_object* v_b_1753_){
_start:
{
lean_object* v___x_1754_; 
v___x_1754_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__8___redArg(v_a_1747_, v___x_1748_, v___x_1749_, v_a_1752_, v_b_1753_);
return v___x_1754_;
}
}
LEAN_EXPORT lean_object* l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__8___boxed(lean_object* v_a_1755_, lean_object* v___x_1756_, lean_object* v___x_1757_, lean_object* v_inst_1758_, lean_object* v_R_1759_, lean_object* v_a_1760_, lean_object* v_b_1761_){
_start:
{
lean_object* v_res_1762_; 
v_res_1762_ = l___private_Init_WFExtrinsicFix_0__WellFounded_opaqueFix_u2082___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__8(v_a_1755_, v___x_1756_, v___x_1757_, v_inst_1758_, v_R_1759_, v_a_1760_, v_b_1761_);
lean_dec_ref(v___x_1756_);
return v_res_1762_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11(lean_object* v___x_1763_, lean_object* v___x_1764_, lean_object* v_n_1765_, lean_object* v_as_1766_, lean_object* v_lo_1767_, lean_object* v_hi_1768_, lean_object* v_w_1769_, lean_object* v_hlo_1770_, lean_object* v_hhi_1771_){
_start:
{
lean_object* v___x_1772_; 
v___x_1772_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___redArg(v___x_1763_, v___x_1764_, v_n_1765_, v_as_1766_, v_lo_1767_, v_hi_1768_);
return v___x_1772_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11___boxed(lean_object* v___x_1773_, lean_object* v___x_1774_, lean_object* v_n_1775_, lean_object* v_as_1776_, lean_object* v_lo_1777_, lean_object* v_hi_1778_, lean_object* v_w_1779_, lean_object* v_hlo_1780_, lean_object* v_hhi_1781_){
_start:
{
lean_object* v_res_1782_; 
v_res_1782_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11(v___x_1773_, v___x_1774_, v_n_1775_, v_as_1776_, v_lo_1777_, v_hi_1778_, v_w_1779_, v_hlo_1780_, v_hhi_1781_);
lean_dec(v_hi_1778_);
lean_dec(v_n_1775_);
lean_dec(v___x_1774_);
lean_dec(v___x_1773_);
return v_res_1782_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14(lean_object* v_n_1783_, lean_object* v_as_1784_, lean_object* v_lo_1785_, lean_object* v_hi_1786_, lean_object* v_w_1787_, lean_object* v_hlo_1788_, lean_object* v_hhi_1789_){
_start:
{
lean_object* v___x_1790_; 
v___x_1790_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___redArg(v_n_1783_, v_as_1784_, v_lo_1785_, v_hi_1786_);
return v___x_1790_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14___boxed(lean_object* v_n_1791_, lean_object* v_as_1792_, lean_object* v_lo_1793_, lean_object* v_hi_1794_, lean_object* v_w_1795_, lean_object* v_hlo_1796_, lean_object* v_hhi_1797_){
_start:
{
lean_object* v_res_1798_; 
v_res_1798_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14(v_n_1791_, v_as_1792_, v_lo_1793_, v_hi_1794_, v_w_1795_, v_hlo_1796_, v_hhi_1797_);
lean_dec(v_hi_1794_);
lean_dec(v_n_1791_);
return v_res_1798_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0_spec__0(lean_object* v_00_u03b2_1799_, lean_object* v_a_1800_, lean_object* v_fallback_1801_, lean_object* v_x_1802_){
_start:
{
lean_object* v___x_1803_; 
v___x_1803_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0_spec__0___redArg(v_a_1800_, v_fallback_1801_, v_x_1802_);
return v___x_1803_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1804_, lean_object* v_a_1805_, lean_object* v_fallback_1806_, lean_object* v_x_1807_){
_start:
{
lean_object* v_res_1808_; 
v_res_1808_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__0_spec__0(v_00_u03b2_1804_, v_a_1805_, v_fallback_1806_, v_x_1807_);
lean_dec(v_x_1807_);
lean_dec(v_fallback_1806_);
lean_dec_ref(v_a_1805_);
return v_res_1808_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__2(lean_object* v_00_u03b2_1809_, lean_object* v_a_1810_, lean_object* v_x_1811_){
_start:
{
uint8_t v___x_1812_; 
v___x_1812_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__2___redArg(v_a_1810_, v_x_1811_);
return v___x_1812_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__2___boxed(lean_object* v_00_u03b2_1813_, lean_object* v_a_1814_, lean_object* v_x_1815_){
_start:
{
uint8_t v_res_1816_; lean_object* v_r_1817_; 
v_res_1816_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__2(v_00_u03b2_1813_, v_a_1814_, v_x_1815_);
lean_dec(v_x_1815_);
lean_dec_ref(v_a_1814_);
v_r_1817_ = lean_box(v_res_1816_);
return v_r_1817_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3(lean_object* v_00_u03b2_1818_, lean_object* v_data_1819_){
_start:
{
lean_object* v___x_1820_; 
v___x_1820_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3___redArg(v_data_1819_);
return v___x_1820_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__4(lean_object* v_00_u03b2_1821_, lean_object* v_a_1822_, lean_object* v_b_1823_, lean_object* v_x_1824_){
_start:
{
lean_object* v___x_1825_; 
v___x_1825_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__4___redArg(v_a_1822_, v_b_1823_, v_x_1824_);
return v___x_1825_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3_spec__7(lean_object* v_00_u03b2_1826_, lean_object* v_a_1827_, lean_object* v_fallback_1828_, lean_object* v_x_1829_){
_start:
{
lean_object* v___x_1830_; 
v___x_1830_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3_spec__7___redArg(v_a_1827_, v_fallback_1828_, v_x_1829_);
return v___x_1830_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3_spec__7___boxed(lean_object* v_00_u03b2_1831_, lean_object* v_a_1832_, lean_object* v_fallback_1833_, lean_object* v_x_1834_){
_start:
{
lean_object* v_res_1835_; 
v_res_1835_ = l_Std_DHashMap_Internal_AssocList_getD___at___00Std_DHashMap_Internal_Raw_u2080_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__3_spec__7(v_00_u03b2_1831_, v_a_1832_, v_fallback_1833_, v_x_1834_);
lean_dec(v_x_1834_);
lean_dec(v_fallback_1833_);
lean_dec(v_a_1832_);
return v_res_1835_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__11(lean_object* v_00_u03b2_1836_, lean_object* v_a_1837_, lean_object* v_x_1838_){
_start:
{
uint8_t v___x_1839_; 
v___x_1839_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__11___redArg(v_a_1837_, v_x_1838_);
return v___x_1839_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__11___boxed(lean_object* v_00_u03b2_1840_, lean_object* v_a_1841_, lean_object* v_x_1842_){
_start:
{
uint8_t v_res_1843_; lean_object* v_r_1844_; 
v_res_1843_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__11(v_00_u03b2_1840_, v_a_1841_, v_x_1842_);
lean_dec(v_x_1842_);
lean_dec(v_a_1841_);
v_r_1844_ = lean_box(v_res_1843_);
return v_r_1844_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12(lean_object* v_00_u03b2_1845_, lean_object* v_data_1846_){
_start:
{
lean_object* v___x_1847_; 
v___x_1847_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12___redArg(v_data_1846_);
return v___x_1847_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__13(lean_object* v_00_u03b2_1848_, lean_object* v_a_1849_, lean_object* v_b_1850_, lean_object* v_x_1851_){
_start:
{
lean_object* v___x_1852_; 
v___x_1852_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__13___redArg(v_a_1849_, v_b_1850_, v_x_1851_);
return v___x_1852_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20(lean_object* v___x_1853_, lean_object* v___x_1854_, lean_object* v_n_1855_, lean_object* v_lo_1856_, lean_object* v_hi_1857_, lean_object* v_hhi_1858_, lean_object* v_pivot_1859_, lean_object* v_as_1860_, lean_object* v_i_1861_, lean_object* v_k_1862_, lean_object* v_ilo_1863_, lean_object* v_ik_1864_, lean_object* v_w_1865_){
_start:
{
lean_object* v___x_1866_; 
v___x_1866_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20___redArg(v___x_1853_, v___x_1854_, v_hi_1857_, v_pivot_1859_, v_as_1860_, v_i_1861_, v_k_1862_);
return v___x_1866_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20___boxed(lean_object* v___x_1867_, lean_object* v___x_1868_, lean_object* v_n_1869_, lean_object* v_lo_1870_, lean_object* v_hi_1871_, lean_object* v_hhi_1872_, lean_object* v_pivot_1873_, lean_object* v_as_1874_, lean_object* v_i_1875_, lean_object* v_k_1876_, lean_object* v_ilo_1877_, lean_object* v_ik_1878_, lean_object* v_w_1879_){
_start:
{
lean_object* v_res_1880_; 
v_res_1880_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__11_spec__20(v___x_1867_, v___x_1868_, v_n_1869_, v_lo_1870_, v_hi_1871_, v_hhi_1872_, v_pivot_1873_, v_as_1874_, v_i_1875_, v_k_1876_, v_ilo_1877_, v_ik_1878_, v_w_1879_);
lean_dec(v_hi_1871_);
lean_dec(v_lo_1870_);
lean_dec(v_n_1869_);
lean_dec(v___x_1868_);
lean_dec(v___x_1867_);
return v_res_1880_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___flat(lean_object* v_n_1881_, lean_object* v_lo_1882_, lean_object* v_hi_1883_, lean_object* v_hhi_1884_, lean_object* v_fst_1885_, lean_object* v_snd_1886_, lean_object* v_as_1887_, lean_object* v_i_1888_, lean_object* v_k_1889_, lean_object* v_ilo_1890_, lean_object* v_ik_1891_, lean_object* v_w_1892_){
_start:
{
lean_object* v___x_1893_; 
v___x_1893_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___flat___redArg(v_n_1881_, v_lo_1882_, v_hi_1883_, v_fst_1885_, v_snd_1886_, v_as_1887_, v_i_1888_, v_k_1889_);
return v___x_1893_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___flat___boxed(lean_object* v_n_1894_, lean_object* v_lo_1895_, lean_object* v_hi_1896_, lean_object* v_hhi_1897_, lean_object* v_fst_1898_, lean_object* v_snd_1899_, lean_object* v_as_1900_, lean_object* v_i_1901_, lean_object* v_k_1902_, lean_object* v_ilo_1903_, lean_object* v_ik_1904_, lean_object* v_w_1905_){
_start:
{
lean_object* v_res_1906_; 
v_res_1906_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___flat(v_n_1894_, v_lo_1895_, v_hi_1896_, v_hhi_1897_, v_fst_1898_, v_snd_1899_, v_as_1900_, v_i_1901_, v_k_1902_, v_ilo_1903_, v_ik_1904_, v_w_1905_);
lean_dec_ref(v_snd_1899_);
lean_dec(v_fst_1898_);
lean_dec(v_hi_1896_);
lean_dec(v_lo_1895_);
lean_dec(v_n_1894_);
return v_res_1906_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25(lean_object* v_n_1907_, lean_object* v_lo_1908_, lean_object* v_hi_1909_, lean_object* v_hhi_1910_, lean_object* v_pivot_1911_, lean_object* v_as_1912_, lean_object* v_i_1913_, lean_object* v_k_1914_, lean_object* v_ilo_1915_, lean_object* v_ik_1916_, lean_object* v_w_1917_){
_start:
{
lean_object* v___f_1918_; lean_object* v___f_1919_; lean_object* v___x_1920_; 
v___f_1918_ = lean_ctor_get(v_pivot_1911_, 0);
v___f_1919_ = lean_ctor_get(v_pivot_1911_, 1);
v___x_1920_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___flat___redArg(v_n_1907_, v_lo_1908_, v_hi_1909_, v___f_1918_, v___f_1919_, v_as_1912_, v_i_1913_, v_k_1914_);
return v___x_1920_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25___boxed(lean_object* v_n_1921_, lean_object* v_lo_1922_, lean_object* v_hi_1923_, lean_object* v_hhi_1924_, lean_object* v_pivot_1925_, lean_object* v_as_1926_, lean_object* v_i_1927_, lean_object* v_k_1928_, lean_object* v_ilo_1929_, lean_object* v_ik_1930_, lean_object* v_w_1931_){
_start:
{
lean_object* v_res_1932_; 
v_res_1932_ = l___private_Init_Data_Array_QSort_Basic_0__Array_qpartition_loop___at___00__private_Init_Data_Array_QSort_Basic_0__Array_qsort_sort___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__14_spec__25(v_n_1921_, v_lo_1922_, v_hi_1923_, v_hhi_1924_, v_pivot_1925_, v_as_1926_, v_i_1927_, v_k_1928_, v_ilo_1929_, v_ik_1930_, v_w_1931_);
lean_dec_ref(v_pivot_1925_);
lean_dec(v_hi_1923_);
lean_dec(v_lo_1922_);
lean_dec(v_n_1921_);
return v_res_1932_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5(lean_object* v_00_u03b2_1933_, lean_object* v_i_1934_, lean_object* v_source_1935_, lean_object* v_target_1936_){
_start:
{
lean_object* v___x_1937_; 
v___x_1937_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5___redArg(v_i_1934_, v_source_1935_, v_target_1936_);
return v___x_1937_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15(lean_object* v_00_u03b2_1938_, lean_object* v_i_1939_, lean_object* v_source_1940_, lean_object* v_target_1941_){
_start:
{
lean_object* v___x_1942_; 
v___x_1942_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15___redArg(v_i_1939_, v_source_1940_, v_target_1941_);
return v___x_1942_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5_spec__26(lean_object* v_00_u03b2_1943_, lean_object* v_x_1944_, lean_object* v_x_1945_){
_start:
{
lean_object* v___x_1946_; 
v___x_1946_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__1_spec__3_spec__5_spec__26___redArg(v_x_1944_, v_x_1945_);
return v___x_1946_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15_spec__33(lean_object* v_00_u03b2_1947_, lean_object* v_x_1948_, lean_object* v_x_1949_){
_start:
{
lean_object* v___x_1950_; 
v___x_1950_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__5_spec__12_spec__15_spec__33___redArg(v_x_1948_, v_x_1949_);
return v___x_1950_;
}
}
LEAN_EXPORT lean_object* l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1___redArg(lean_object* v_declName_1951_, lean_object* v___y_1952_){
_start:
{
lean_object* v___x_1954_; lean_object* v_env_1955_; lean_object* v___x_1956_; lean_object* v_env_1957_; lean_object* v___x_1958_; lean_object* v_toEnvExtension_1959_; lean_object* v_asyncMode_1960_; uint8_t v___x_1961_; lean_object* v___x_1962_; 
v___x_1954_ = lean_st_ref_get(v___y_1952_);
v_env_1955_ = lean_ctor_get(v___x_1954_, 0);
lean_inc_ref(v_env_1955_);
lean_dec(v___x_1954_);
v___x_1956_ = lean_st_ref_get(v___y_1952_);
v_env_1957_ = lean_ctor_get(v___x_1956_, 0);
lean_inc_ref(v_env_1957_);
lean_dec(v___x_1956_);
v___x_1958_ = l_Lean_declRangeExt;
v_toEnvExtension_1959_ = lean_ctor_get(v___x_1958_, 0);
v_asyncMode_1960_ = lean_ctor_get(v_toEnvExtension_1959_, 2);
v___x_1961_ = 0;
lean_inc(v_declName_1951_);
v___x_1962_ = l_Lean_MapDeclarationExtension_find_x3f___redArg(v___x_1958_, v_env_1955_, v_declName_1951_, v_asyncMode_1960_, v___x_1961_);
if (lean_obj_tag(v___x_1962_) == 0)
{
uint8_t v___x_1963_; lean_object* v___x_1964_; lean_object* v___x_1965_; 
v___x_1963_ = 1;
v___x_1964_ = l_Lean_MapDeclarationExtension_find_x3f___redArg(v___x_1958_, v_env_1957_, v_declName_1951_, v_asyncMode_1960_, v___x_1963_);
v___x_1965_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1965_, 0, v___x_1964_);
return v___x_1965_;
}
else
{
lean_object* v___x_1966_; 
lean_dec_ref(v_env_1957_);
lean_dec(v_declName_1951_);
v___x_1966_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1966_, 0, v___x_1962_);
return v___x_1966_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1___redArg___boxed(lean_object* v_declName_1967_, lean_object* v___y_1968_, lean_object* v___y_1969_){
_start:
{
lean_object* v_res_1970_; 
v_res_1970_ = l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1___redArg(v_declName_1967_, v___y_1968_);
lean_dec(v___y_1968_);
return v_res_1970_;
}
}
LEAN_EXPORT lean_object* l_Lean_isRec___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__0___redArg(lean_object* v_declName_1971_, lean_object* v___y_1972_){
_start:
{
lean_object* v___x_1974_; lean_object* v_env_1975_; uint8_t v___x_1976_; lean_object* v___x_1977_; lean_object* v___x_1978_; 
v___x_1974_ = lean_st_ref_get(v___y_1972_);
v_env_1975_ = lean_ctor_get(v___x_1974_, 0);
lean_inc_ref(v_env_1975_);
lean_dec(v___x_1974_);
v___x_1976_ = l_Lean_isRecCore(v_env_1975_, v_declName_1971_);
v___x_1977_ = lean_box(v___x_1976_);
v___x_1978_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1978_, 0, v___x_1977_);
return v___x_1978_;
}
}
LEAN_EXPORT lean_object* l_Lean_isRec___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__0___redArg___boxed(lean_object* v_declName_1979_, lean_object* v___y_1980_, lean_object* v___y_1981_){
_start:
{
lean_object* v_res_1982_; 
v_res_1982_ = l_Lean_isRec___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__0___redArg(v_declName_1979_, v___y_1980_);
lean_dec(v___y_1980_);
return v_res_1982_;
}
}
LEAN_EXPORT lean_object* l_Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0(lean_object* v_declName_1983_, lean_object* v___y_1984_, lean_object* v___y_1985_){
_start:
{
lean_object* v_ranges_1988_; lean_object* v___x_1994_; lean_object* v_env_1995_; lean_object* v___x_1996_; lean_object* v_a_1997_; uint8_t v___x_2002_; 
v___x_1994_ = lean_st_ref_get(v___y_1985_);
v_env_1995_ = lean_ctor_get(v___x_1994_, 0);
lean_inc_ref_n(v_env_1995_, 2);
lean_dec(v___x_1994_);
lean_inc_n(v_declName_1983_, 2);
v___x_1996_ = l_Lean_isRec___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__0___redArg(v_declName_1983_, v___y_1985_);
v_a_1997_ = lean_ctor_get(v___x_1996_, 0);
lean_inc(v_a_1997_);
lean_dec_ref(v___x_1996_);
v___x_2002_ = l_Lean_isAuxRecursor(v_env_1995_, v_declName_1983_);
if (v___x_2002_ == 0)
{
uint8_t v___x_2003_; 
lean_inc(v_declName_1983_);
v___x_2003_ = l_Lean_isNoConfusion(v_env_1995_, v_declName_1983_);
if (v___x_2003_ == 0)
{
uint8_t v___x_2004_; 
v___x_2004_ = lean_unbox(v_a_1997_);
lean_dec(v_a_1997_);
if (v___x_2004_ == 0)
{
lean_object* v___x_2005_; lean_object* v_a_2006_; 
lean_inc(v_declName_1983_);
v___x_2005_ = l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1___redArg(v_declName_1983_, v___y_1985_);
v_a_2006_ = lean_ctor_get(v___x_2005_, 0);
lean_inc(v_a_2006_);
lean_dec_ref(v___x_2005_);
v_ranges_1988_ = v_a_2006_;
goto v___jp_1987_;
}
else
{
goto v___jp_1998_;
}
}
else
{
lean_dec(v_a_1997_);
goto v___jp_1998_;
}
}
else
{
lean_dec(v_a_1997_);
lean_dec_ref(v_env_1995_);
goto v___jp_1998_;
}
v___jp_1987_:
{
if (lean_obj_tag(v_ranges_1988_) == 0)
{
lean_object* v___x_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; lean_object* v___x_1992_; 
v___x_1989_ = l_Lean_builtinDeclRanges;
v___x_1990_ = lean_st_ref_get(v___x_1989_);
v___x_1991_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___x_1990_, v_declName_1983_);
lean_dec(v_declName_1983_);
lean_dec(v___x_1990_);
v___x_1992_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1992_, 0, v___x_1991_);
return v___x_1992_;
}
else
{
lean_object* v___x_1993_; 
lean_dec(v_declName_1983_);
v___x_1993_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1993_, 0, v_ranges_1988_);
return v___x_1993_;
}
}
v___jp_1998_:
{
lean_object* v___x_1999_; lean_object* v___x_2000_; lean_object* v_a_2001_; 
v___x_1999_ = l_Lean_Name_getPrefix(v_declName_1983_);
v___x_2000_ = l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1___redArg(v___x_1999_, v___y_1985_);
v_a_2001_ = lean_ctor_get(v___x_2000_, 0);
lean_inc(v_a_2001_);
lean_dec_ref(v___x_2000_);
v_ranges_1988_ = v_a_2001_;
goto v___jp_1987_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0___boxed(lean_object* v_declName_2007_, lean_object* v___y_2008_, lean_object* v___y_2009_, lean_object* v___y_2010_){
_start:
{
lean_object* v_res_2011_; 
v_res_2011_ = l_Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0(v_declName_2007_, v___y_2008_, v___y_2009_);
lean_dec(v___y_2009_);
lean_dec_ref(v___y_2008_);
return v_res_2011_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f(lean_object* v_failMod_2012_, lean_object* v_site_2013_, lean_object* v_a_2014_, lean_object* v_a_2015_){
_start:
{
if (lean_obj_tag(v_site_2013_) == 0)
{
lean_object* v_name_2017_; lean_object* v___x_2018_; 
v_name_2017_ = lean_ctor_get(v_site_2013_, 0);
lean_inc(v_name_2017_);
lean_dec_ref_known(v_site_2013_, 1);
v___x_2018_ = l_Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0(v_name_2017_, v_a_2014_, v_a_2015_);
if (lean_obj_tag(v___x_2018_) == 0)
{
lean_object* v_a_2019_; lean_object* v___x_2021_; uint8_t v_isShared_2022_; uint8_t v_isSharedCheck_2040_; 
v_a_2019_ = lean_ctor_get(v___x_2018_, 0);
v_isSharedCheck_2040_ = !lean_is_exclusive(v___x_2018_);
if (v_isSharedCheck_2040_ == 0)
{
v___x_2021_ = v___x_2018_;
v_isShared_2022_ = v_isSharedCheck_2040_;
goto v_resetjp_2020_;
}
else
{
lean_inc(v_a_2019_);
lean_dec(v___x_2018_);
v___x_2021_ = lean_box(0);
v_isShared_2022_ = v_isSharedCheck_2040_;
goto v_resetjp_2020_;
}
v_resetjp_2020_:
{
if (lean_obj_tag(v_a_2019_) == 0)
{
lean_object* v___x_2023_; lean_object* v___x_2025_; 
v___x_2023_ = lean_box(0);
if (v_isShared_2022_ == 0)
{
lean_ctor_set(v___x_2021_, 0, v___x_2023_);
v___x_2025_ = v___x_2021_;
goto v_reusejp_2024_;
}
else
{
lean_object* v_reuseFailAlloc_2026_; 
v_reuseFailAlloc_2026_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2026_, 0, v___x_2023_);
v___x_2025_ = v_reuseFailAlloc_2026_;
goto v_reusejp_2024_;
}
v_reusejp_2024_:
{
return v___x_2025_;
}
}
else
{
lean_object* v_val_2027_; lean_object* v___x_2029_; uint8_t v_isShared_2030_; uint8_t v_isSharedCheck_2039_; 
v_val_2027_ = lean_ctor_get(v_a_2019_, 0);
v_isSharedCheck_2039_ = !lean_is_exclusive(v_a_2019_);
if (v_isSharedCheck_2039_ == 0)
{
v___x_2029_ = v_a_2019_;
v_isShared_2030_ = v_isSharedCheck_2039_;
goto v_resetjp_2028_;
}
else
{
lean_inc(v_val_2027_);
lean_dec(v_a_2019_);
v___x_2029_ = lean_box(0);
v_isShared_2030_ = v_isSharedCheck_2039_;
goto v_resetjp_2028_;
}
v_resetjp_2028_:
{
lean_object* v_range_2031_; lean_object* v_pos_2032_; lean_object* v___x_2034_; 
v_range_2031_ = lean_ctor_get(v_val_2027_, 0);
lean_inc_ref(v_range_2031_);
lean_dec(v_val_2027_);
v_pos_2032_ = lean_ctor_get(v_range_2031_, 0);
lean_inc_ref(v_pos_2032_);
lean_dec_ref(v_range_2031_);
if (v_isShared_2030_ == 0)
{
lean_ctor_set(v___x_2029_, 0, v_pos_2032_);
v___x_2034_ = v___x_2029_;
goto v_reusejp_2033_;
}
else
{
lean_object* v_reuseFailAlloc_2038_; 
v_reuseFailAlloc_2038_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2038_, 0, v_pos_2032_);
v___x_2034_ = v_reuseFailAlloc_2038_;
goto v_reusejp_2033_;
}
v_reusejp_2033_:
{
lean_object* v___x_2036_; 
if (v_isShared_2022_ == 0)
{
lean_ctor_set(v___x_2021_, 0, v___x_2034_);
v___x_2036_ = v___x_2021_;
goto v_reusejp_2035_;
}
else
{
lean_object* v_reuseFailAlloc_2037_; 
v_reuseFailAlloc_2037_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2037_, 0, v___x_2034_);
v___x_2036_ = v_reuseFailAlloc_2037_;
goto v_reusejp_2035_;
}
v_reusejp_2035_:
{
return v___x_2036_;
}
}
}
}
}
}
else
{
lean_object* v_a_2041_; lean_object* v___x_2043_; uint8_t v_isShared_2044_; uint8_t v_isSharedCheck_2048_; 
v_a_2041_ = lean_ctor_get(v___x_2018_, 0);
v_isSharedCheck_2048_ = !lean_is_exclusive(v___x_2018_);
if (v_isSharedCheck_2048_ == 0)
{
v___x_2043_ = v___x_2018_;
v_isShared_2044_ = v_isSharedCheck_2048_;
goto v_resetjp_2042_;
}
else
{
lean_inc(v_a_2041_);
lean_dec(v___x_2018_);
v___x_2043_ = lean_box(0);
v_isShared_2044_ = v_isSharedCheck_2048_;
goto v_resetjp_2042_;
}
v_resetjp_2042_:
{
lean_object* v___x_2046_; 
if (v_isShared_2044_ == 0)
{
v___x_2046_ = v___x_2043_;
goto v_reusejp_2045_;
}
else
{
lean_object* v_reuseFailAlloc_2047_; 
v_reuseFailAlloc_2047_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2047_, 0, v_a_2041_);
v___x_2046_ = v_reuseFailAlloc_2047_;
goto v_reusejp_2045_;
}
v_reusejp_2045_:
{
return v___x_2046_;
}
}
}
}
else
{
lean_object* v_n_2049_; lean_object* v___x_2051_; uint8_t v_isShared_2052_; uint8_t v_isSharedCheck_2080_; 
v_n_2049_ = lean_ctor_get(v_site_2013_, 0);
v_isSharedCheck_2080_ = !lean_is_exclusive(v_site_2013_);
if (v_isSharedCheck_2080_ == 0)
{
v___x_2051_ = v_site_2013_;
v_isShared_2052_ = v_isSharedCheck_2080_;
goto v_resetjp_2050_;
}
else
{
lean_inc(v_n_2049_);
lean_dec(v_site_2013_);
v___x_2051_ = lean_box(0);
v_isShared_2052_ = v_isSharedCheck_2080_;
goto v_resetjp_2050_;
}
v_resetjp_2050_:
{
lean_object* v___x_2053_; lean_object* v_env_2054_; lean_object* v___x_2055_; 
v___x_2053_ = lean_st_ref_get(v_a_2015_);
v_env_2054_ = lean_ctor_get(v___x_2053_, 0);
lean_inc_ref(v_env_2054_);
lean_dec(v___x_2053_);
v___x_2055_ = l_Lean_getVersoModuleDoc_x3f(v_env_2054_, v_failMod_2012_);
lean_dec_ref(v_env_2054_);
if (lean_obj_tag(v___x_2055_) == 1)
{
lean_object* v_val_2056_; lean_object* v___x_2058_; uint8_t v_isShared_2059_; uint8_t v_isSharedCheck_2075_; 
v_val_2056_ = lean_ctor_get(v___x_2055_, 0);
v_isSharedCheck_2075_ = !lean_is_exclusive(v___x_2055_);
if (v_isSharedCheck_2075_ == 0)
{
v___x_2058_ = v___x_2055_;
v_isShared_2059_ = v_isSharedCheck_2075_;
goto v_resetjp_2057_;
}
else
{
lean_inc(v_val_2056_);
lean_dec(v___x_2055_);
v___x_2058_ = lean_box(0);
v_isShared_2059_ = v_isSharedCheck_2075_;
goto v_resetjp_2057_;
}
v_resetjp_2057_:
{
lean_object* v___x_2060_; uint8_t v___x_2061_; 
v___x_2060_ = lean_array_get_size(v_val_2056_);
v___x_2061_ = lean_nat_dec_lt(v_n_2049_, v___x_2060_);
if (v___x_2061_ == 0)
{
lean_object* v___x_2062_; lean_object* v___x_2064_; 
lean_del_object(v___x_2058_);
lean_dec(v_val_2056_);
lean_dec(v_n_2049_);
v___x_2062_ = lean_box(0);
if (v_isShared_2052_ == 0)
{
lean_ctor_set_tag(v___x_2051_, 0);
lean_ctor_set(v___x_2051_, 0, v___x_2062_);
v___x_2064_ = v___x_2051_;
goto v_reusejp_2063_;
}
else
{
lean_object* v_reuseFailAlloc_2065_; 
v_reuseFailAlloc_2065_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2065_, 0, v___x_2062_);
v___x_2064_ = v_reuseFailAlloc_2065_;
goto v_reusejp_2063_;
}
v_reusejp_2063_:
{
return v___x_2064_;
}
}
else
{
lean_object* v___x_2066_; lean_object* v_declarationRange_2067_; lean_object* v_pos_2068_; lean_object* v___x_2070_; 
v___x_2066_ = lean_array_fget(v_val_2056_, v_n_2049_);
lean_dec(v_n_2049_);
lean_dec(v_val_2056_);
v_declarationRange_2067_ = lean_ctor_get(v___x_2066_, 2);
lean_inc_ref(v_declarationRange_2067_);
lean_dec(v___x_2066_);
v_pos_2068_ = lean_ctor_get(v_declarationRange_2067_, 0);
lean_inc_ref(v_pos_2068_);
lean_dec_ref(v_declarationRange_2067_);
if (v_isShared_2059_ == 0)
{
lean_ctor_set(v___x_2058_, 0, v_pos_2068_);
v___x_2070_ = v___x_2058_;
goto v_reusejp_2069_;
}
else
{
lean_object* v_reuseFailAlloc_2074_; 
v_reuseFailAlloc_2074_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2074_, 0, v_pos_2068_);
v___x_2070_ = v_reuseFailAlloc_2074_;
goto v_reusejp_2069_;
}
v_reusejp_2069_:
{
lean_object* v___x_2072_; 
if (v_isShared_2052_ == 0)
{
lean_ctor_set_tag(v___x_2051_, 0);
lean_ctor_set(v___x_2051_, 0, v___x_2070_);
v___x_2072_ = v___x_2051_;
goto v_reusejp_2071_;
}
else
{
lean_object* v_reuseFailAlloc_2073_; 
v_reuseFailAlloc_2073_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2073_, 0, v___x_2070_);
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
else
{
lean_object* v___x_2076_; lean_object* v___x_2078_; 
lean_dec(v___x_2055_);
lean_dec(v_n_2049_);
v___x_2076_ = lean_box(0);
if (v_isShared_2052_ == 0)
{
lean_ctor_set_tag(v___x_2051_, 0);
lean_ctor_set(v___x_2051_, 0, v___x_2076_);
v___x_2078_ = v___x_2051_;
goto v_reusejp_2077_;
}
else
{
lean_object* v_reuseFailAlloc_2079_; 
v_reuseFailAlloc_2079_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2079_, 0, v___x_2076_);
v___x_2078_ = v_reuseFailAlloc_2079_;
goto v_reusejp_2077_;
}
v_reusejp_2077_:
{
return v___x_2078_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f___boxed(lean_object* v_failMod_2081_, lean_object* v_site_2082_, lean_object* v_a_2083_, lean_object* v_a_2084_, lean_object* v_a_2085_){
_start:
{
lean_object* v_res_2086_; 
v_res_2086_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f(v_failMod_2081_, v_site_2082_, v_a_2083_, v_a_2084_);
lean_dec(v_a_2084_);
lean_dec_ref(v_a_2083_);
lean_dec(v_failMod_2081_);
return v_res_2086_;
}
}
LEAN_EXPORT lean_object* l_Lean_isRec___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__0(lean_object* v_declName_2087_, lean_object* v___y_2088_, lean_object* v___y_2089_){
_start:
{
lean_object* v___x_2091_; 
v___x_2091_ = l_Lean_isRec___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__0___redArg(v_declName_2087_, v___y_2089_);
return v___x_2091_;
}
}
LEAN_EXPORT lean_object* l_Lean_isRec___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__0___boxed(lean_object* v_declName_2092_, lean_object* v___y_2093_, lean_object* v___y_2094_, lean_object* v___y_2095_){
_start:
{
lean_object* v_res_2096_; 
v_res_2096_ = l_Lean_isRec___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__0(v_declName_2092_, v___y_2093_, v___y_2094_);
lean_dec(v___y_2094_);
lean_dec_ref(v___y_2093_);
return v_res_2096_;
}
}
LEAN_EXPORT lean_object* l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1(lean_object* v_declName_2097_, lean_object* v___y_2098_, lean_object* v___y_2099_){
_start:
{
lean_object* v___x_2101_; 
v___x_2101_ = l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1___redArg(v_declName_2097_, v___y_2099_);
return v___x_2101_;
}
}
LEAN_EXPORT lean_object* l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1___boxed(lean_object* v_declName_2102_, lean_object* v___y_2103_, lean_object* v___y_2104_, lean_object* v___y_2105_){
_start:
{
lean_object* v_res_2106_; 
v_res_2106_ = l_Lean_findDeclarationRangesCore_x3f___at___00Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0_spec__1(v_declName_2102_, v___y_2103_, v___y_2104_);
lean_dec(v___y_2104_);
lean_dec_ref(v___y_2103_);
return v_res_2106_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite(lean_object* v_x_2110_){
_start:
{
if (lean_obj_tag(v_x_2110_) == 0)
{
lean_object* v_name_2111_; lean_object* v___x_2112_; uint8_t v___x_2113_; lean_object* v___x_2114_; lean_object* v___x_2115_; lean_object* v___x_2116_; lean_object* v___x_2117_; 
v_name_2111_ = lean_ctor_get(v_x_2110_, 0);
lean_inc(v_name_2111_);
lean_dec_ref_known(v_x_2110_, 1);
v___x_2112_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__0));
v___x_2113_ = 1;
v___x_2114_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2111_, v___x_2113_);
v___x_2115_ = lean_string_append(v___x_2112_, v___x_2114_);
lean_dec_ref(v___x_2114_);
v___x_2116_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__1));
v___x_2117_ = lean_string_append(v___x_2115_, v___x_2116_);
return v___x_2117_;
}
else
{
lean_object* v_n_2118_; lean_object* v___x_2119_; lean_object* v___x_2120_; lean_object* v___x_2121_; lean_object* v___x_2122_; lean_object* v___x_2123_; 
v_n_2118_ = lean_ctor_get(v_x_2110_, 0);
lean_inc(v_n_2118_);
lean_dec_ref_known(v_x_2110_, 1);
v___x_2119_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__2));
v___x_2120_ = lean_unsigned_to_nat(1u);
v___x_2121_ = lean_nat_add(v_n_2118_, v___x_2120_);
lean_dec(v_n_2118_);
v___x_2122_ = l_Nat_reprFast(v___x_2121_);
v___x_2123_ = lean_string_append(v___x_2119_, v___x_2122_);
lean_dec_ref(v___x_2122_);
return v___x_2123_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__0___redArg(lean_object* v_o_2124_, lean_object* v___y_2125_){
_start:
{
lean_object* v___x_2127_; lean_object* v___x_2128_; lean_object* v_env_2129_; lean_object* v___x_2130_; lean_object* v_toEnvExtension_2131_; lean_object* v_asyncMode_2132_; lean_object* v___x_2133_; uint8_t v___x_2134_; lean_object* v___x_2135_; lean_object* v_merged_2136_; lean_object* v___x_2138_; uint8_t v_isShared_2139_; uint8_t v_isSharedCheck_2144_; 
v___x_2127_ = l_Lean_Linter_instInhabitedLinterSetsState_default;
v___x_2128_ = lean_st_ref_get(v___y_2125_);
v_env_2129_ = lean_ctor_get(v___x_2128_, 0);
lean_inc_ref(v_env_2129_);
lean_dec(v___x_2128_);
v___x_2130_ = l_Lean_Linter_linterSetsExt;
v_toEnvExtension_2131_ = lean_ctor_get(v___x_2130_, 0);
v_asyncMode_2132_ = lean_ctor_get(v_toEnvExtension_2131_, 2);
v___x_2133_ = lean_box(0);
v___x_2134_ = 0;
v___x_2135_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_2127_, v___x_2130_, v_env_2129_, v_asyncMode_2132_, v___x_2133_, v___x_2134_);
v_merged_2136_ = lean_ctor_get(v___x_2135_, 0);
v_isSharedCheck_2144_ = !lean_is_exclusive(v___x_2135_);
if (v_isSharedCheck_2144_ == 0)
{
lean_object* v_unused_2145_; 
v_unused_2145_ = lean_ctor_get(v___x_2135_, 1);
lean_dec(v_unused_2145_);
v___x_2138_ = v___x_2135_;
v_isShared_2139_ = v_isSharedCheck_2144_;
goto v_resetjp_2137_;
}
else
{
lean_inc(v_merged_2136_);
lean_dec(v___x_2135_);
v___x_2138_ = lean_box(0);
v_isShared_2139_ = v_isSharedCheck_2144_;
goto v_resetjp_2137_;
}
v_resetjp_2137_:
{
lean_object* v___x_2141_; 
if (v_isShared_2139_ == 0)
{
lean_ctor_set(v___x_2138_, 1, v_merged_2136_);
lean_ctor_set(v___x_2138_, 0, v_o_2124_);
v___x_2141_ = v___x_2138_;
goto v_reusejp_2140_;
}
else
{
lean_object* v_reuseFailAlloc_2143_; 
v_reuseFailAlloc_2143_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2143_, 0, v_o_2124_);
lean_ctor_set(v_reuseFailAlloc_2143_, 1, v_merged_2136_);
v___x_2141_ = v_reuseFailAlloc_2143_;
goto v_reusejp_2140_;
}
v_reusejp_2140_:
{
lean_object* v___x_2142_; 
v___x_2142_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2142_, 0, v___x_2141_);
return v___x_2142_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__0___redArg___boxed(lean_object* v_o_2146_, lean_object* v___y_2147_, lean_object* v___y_2148_){
_start:
{
lean_object* v_res_2149_; 
v_res_2149_ = l_Lean_Options_toLinterOptions___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__0___redArg(v_o_2146_, v___y_2147_);
lean_dec(v___y_2147_);
return v_res_2149_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__0(lean_object* v_o_2150_, lean_object* v___y_2151_, lean_object* v___y_2152_){
_start:
{
lean_object* v___x_2154_; 
v___x_2154_ = l_Lean_Options_toLinterOptions___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__0___redArg(v_o_2150_, v___y_2152_);
return v___x_2154_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__0___boxed(lean_object* v_o_2155_, lean_object* v___y_2156_, lean_object* v___y_2157_, lean_object* v___y_2158_){
_start:
{
lean_object* v_res_2159_; 
v_res_2159_ = l_Lean_Options_toLinterOptions___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__0(v_o_2155_, v___y_2156_, v___y_2157_);
lean_dec(v___y_2157_);
lean_dec_ref(v___y_2156_);
return v_res_2159_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__2(lean_object* v_opts_2160_, lean_object* v_opt_2161_){
_start:
{
lean_object* v_name_2162_; lean_object* v_defValue_2163_; lean_object* v_map_2164_; lean_object* v___x_2165_; 
v_name_2162_ = lean_ctor_get(v_opt_2161_, 0);
v_defValue_2163_ = lean_ctor_get(v_opt_2161_, 1);
v_map_2164_ = lean_ctor_get(v_opts_2160_, 0);
v___x_2165_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_2164_, v_name_2162_);
if (lean_obj_tag(v___x_2165_) == 0)
{
lean_inc(v_defValue_2163_);
return v_defValue_2163_;
}
else
{
lean_object* v_val_2166_; 
v_val_2166_ = lean_ctor_get(v___x_2165_, 0);
lean_inc(v_val_2166_);
lean_dec_ref_known(v___x_2165_, 1);
if (lean_obj_tag(v_val_2166_) == 3)
{
lean_object* v_v_2167_; 
v_v_2167_ = lean_ctor_get(v_val_2166_, 0);
lean_inc(v_v_2167_);
lean_dec_ref_known(v_val_2166_, 1);
return v_v_2167_;
}
else
{
lean_dec(v_val_2166_);
lean_inc(v_defValue_2163_);
return v_defValue_2163_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__2___boxed(lean_object* v_opts_2168_, lean_object* v_opt_2169_){
_start:
{
lean_object* v_res_2170_; 
v_res_2170_ = l_Lean_Option_get___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__2(v_opts_2168_, v_opt_2169_);
lean_dec_ref(v_opt_2169_);
lean_dec_ref(v_opts_2168_);
return v_res_2170_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___lam__0(lean_object* v_c_2171_, lean_object* v___y_2172_, lean_object* v___y_2173_){
_start:
{
lean_object* v_options_2175_; lean_object* v___x_2176_; lean_object* v_a_2177_; lean_object* v___x_2179_; uint8_t v_isShared_2180_; uint8_t v_isSharedCheck_2187_; 
v_options_2175_ = lean_ctor_get(v_c_2171_, 6);
lean_inc_ref(v_options_2175_);
lean_dec_ref(v_c_2171_);
v___x_2176_ = l_Lean_Options_toLinterOptions___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__0___redArg(v_options_2175_, v___y_2173_);
v_a_2177_ = lean_ctor_get(v___x_2176_, 0);
v_isSharedCheck_2187_ = !lean_is_exclusive(v___x_2176_);
if (v_isSharedCheck_2187_ == 0)
{
v___x_2179_ = v___x_2176_;
v_isShared_2180_ = v_isSharedCheck_2187_;
goto v_resetjp_2178_;
}
else
{
lean_inc(v_a_2177_);
lean_dec(v___x_2176_);
v___x_2179_ = lean_box(0);
v_isShared_2180_ = v_isSharedCheck_2187_;
goto v_resetjp_2178_;
}
v_resetjp_2178_:
{
lean_object* v___x_2181_; uint8_t v___x_2182_; lean_object* v___x_2183_; lean_object* v___x_2185_; 
v___x_2181_ = l_Lean_linter_doc_deferred;
v___x_2182_ = l_Lean_Linter_getLinterValue(v___x_2181_, v_a_2177_);
lean_dec(v_a_2177_);
v___x_2183_ = lean_box(v___x_2182_);
if (v_isShared_2180_ == 0)
{
lean_ctor_set(v___x_2179_, 0, v___x_2183_);
v___x_2185_ = v___x_2179_;
goto v_reusejp_2184_;
}
else
{
lean_object* v_reuseFailAlloc_2186_; 
v_reuseFailAlloc_2186_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2186_, 0, v___x_2183_);
v___x_2185_ = v_reuseFailAlloc_2186_;
goto v_reusejp_2184_;
}
v_reusejp_2184_:
{
return v___x_2185_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___lam__0___boxed(lean_object* v_c_2188_, lean_object* v___y_2189_, lean_object* v___y_2190_, lean_object* v___y_2191_){
_start:
{
lean_object* v_res_2192_; 
v_res_2192_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___lam__0(v_c_2188_, v___y_2189_, v___y_2190_);
lean_dec(v___y_2190_);
lean_dec_ref(v___y_2189_);
return v_res_2192_;
}
}
LEAN_EXPORT uint8_t l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___lam__1(lean_object* v_pkgRoot_2193_, lean_object* v_docCheckedModules_2194_, uint8_t v___y_2195_, lean_object* v_m_2196_){
_start:
{
uint8_t v___x_2197_; 
v___x_2197_ = l_Lean_Name_isPrefixOf(v_pkgRoot_2193_, v_m_2196_);
if (v___x_2197_ == 0)
{
return v___x_2197_;
}
else
{
uint8_t v___x_2198_; 
v___x_2198_ = l_Lean_NameSet_contains(v_docCheckedModules_2194_, v_m_2196_);
if (v___x_2198_ == 0)
{
return v___y_2195_;
}
else
{
uint8_t v___x_2199_; 
v___x_2199_ = 0;
return v___x_2199_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___lam__1___boxed(lean_object* v_pkgRoot_2200_, lean_object* v_docCheckedModules_2201_, lean_object* v___y_2202_, lean_object* v_m_2203_){
_start:
{
uint8_t v___y_7547__boxed_2204_; uint8_t v_res_2205_; lean_object* v_r_2206_; 
v___y_7547__boxed_2204_ = lean_unbox(v___y_2202_);
v_res_2205_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___lam__1(v_pkgRoot_2200_, v_docCheckedModules_2201_, v___y_7547__boxed_2204_, v_m_2203_);
lean_dec(v_m_2203_);
lean_dec(v_docCheckedModules_2201_);
lean_dec(v_pkgRoot_2200_);
v_r_2206_ = lean_box(v_res_2205_);
return v_r_2206_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4(uint8_t v___x_2214_, lean_object* v_sp_2215_, lean_object* v_as_2216_, size_t v_sz_2217_, size_t v_i_2218_, lean_object* v_b_2219_, lean_object* v___y_2220_, lean_object* v___y_2221_){
_start:
{
uint8_t v_unlocated_2223_; 
v_unlocated_2223_ = lean_usize_dec_lt(v_i_2218_, v_sz_2217_);
if (v_unlocated_2223_ == 0)
{
lean_object* v___x_2224_; 
lean_dec(v_sp_2215_);
v___x_2224_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2224_, 0, v_b_2219_);
return v___x_2224_;
}
else
{
lean_object* v_a_2225_; lean_object* v_snd_2226_; lean_object* v_fst_2227_; lean_object* v___x_2229_; uint8_t v_isShared_2230_; uint8_t v_isSharedCheck_2354_; 
v_a_2225_ = lean_array_uget_borrowed(v_as_2216_, v_i_2218_);
v_snd_2226_ = lean_ctor_get(v_a_2225_, 1);
lean_inc(v_snd_2226_);
v_fst_2227_ = lean_ctor_get(v_snd_2226_, 0);
v_isSharedCheck_2354_ = !lean_is_exclusive(v_snd_2226_);
if (v_isSharedCheck_2354_ == 0)
{
lean_object* v_unused_2355_; 
v_unused_2355_ = lean_ctor_get(v_snd_2226_, 1);
lean_dec(v_unused_2355_);
v___x_2229_ = v_snd_2226_;
v_isShared_2230_ = v_isSharedCheck_2354_;
goto v_resetjp_2228_;
}
else
{
lean_inc(v_fst_2227_);
lean_dec(v_snd_2226_);
v___x_2229_ = lean_box(0);
v_isShared_2230_ = v_isSharedCheck_2354_;
goto v_resetjp_2228_;
}
v_resetjp_2228_:
{
lean_object* v_fst_2231_; lean_object* v_fst_2232_; lean_object* v_snd_2233_; lean_object* v___x_2235_; uint8_t v_isShared_2236_; uint8_t v_isSharedCheck_2353_; 
v_fst_2231_ = lean_ctor_get(v_a_2225_, 0);
v_fst_2232_ = lean_ctor_get(v_b_2219_, 0);
v_snd_2233_ = lean_ctor_get(v_b_2219_, 1);
v_isSharedCheck_2353_ = !lean_is_exclusive(v_b_2219_);
if (v_isSharedCheck_2353_ == 0)
{
v___x_2235_ = v_b_2219_;
v_isShared_2236_ = v_isSharedCheck_2353_;
goto v_resetjp_2234_;
}
else
{
lean_inc(v_snd_2233_);
lean_inc(v_fst_2232_);
lean_dec(v_b_2219_);
v___x_2235_ = lean_box(0);
v_isShared_2236_ = v_isSharedCheck_2353_;
goto v_resetjp_2234_;
}
v_resetjp_2234_:
{
lean_object* v_site_2237_; lean_object* v_a_2239_; lean_object* v___x_2243_; 
v_site_2237_ = lean_ctor_get(v_fst_2227_, 0);
lean_inc_ref_n(v_site_2237_, 2);
lean_dec(v_fst_2227_);
v___x_2243_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f(v_fst_2231_, v_site_2237_, v___y_2220_, v___y_2221_);
if (lean_obj_tag(v___x_2243_) == 0)
{
lean_object* v_a_2244_; 
v_a_2244_ = lean_ctor_get(v___x_2243_, 0);
lean_inc(v_a_2244_);
lean_dec_ref_known(v___x_2243_, 1);
if (lean_obj_tag(v_a_2244_) == 0)
{
lean_object* v___x_2245_; lean_object* v_name_2246_; lean_object* v_ref_2247_; lean_object* v___x_2248_; lean_object* v___x_2249_; lean_object* v___x_2250_; lean_object* v___x_2251_; lean_object* v___x_2252_; lean_object* v___x_2253_; lean_object* v___x_2254_; lean_object* v___x_2255_; lean_object* v___x_2256_; lean_object* v___x_2257_; lean_object* v___x_2258_; lean_object* v___x_2259_; lean_object* v___x_2260_; lean_object* v___x_2261_; 
lean_dec(v_snd_2233_);
v___x_2245_ = l_Lean_linter_doc_deferred;
v_name_2246_ = lean_ctor_get(v___x_2245_, 0);
v_ref_2247_ = lean_ctor_get(v___y_2220_, 2);
lean_inc(v_fst_2231_);
v___x_2248_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_2231_, v___x_2214_);
v___x_2249_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__0));
v___x_2250_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite(v_site_2237_);
v___x_2251_ = lean_string_append(v___x_2249_, v___x_2250_);
lean_dec_ref(v___x_2250_);
v___x_2252_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__1));
v___x_2253_ = lean_string_append(v___x_2251_, v___x_2252_);
v___x_2254_ = lean_string_append(v___x_2253_, v___x_2248_);
lean_dec_ref(v___x_2248_);
v___x_2255_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__2));
v___x_2256_ = lean_string_append(v___x_2254_, v___x_2255_);
lean_inc(v_name_2246_);
v___x_2257_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2246_, v___x_2214_);
v___x_2258_ = lean_string_append(v___x_2256_, v___x_2257_);
lean_dec_ref(v___x_2257_);
v___x_2259_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__3));
v___x_2260_ = lean_string_append(v___x_2258_, v___x_2259_);
v___x_2261_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(v___x_2260_);
if (lean_obj_tag(v___x_2261_) == 0)
{
lean_object* v___x_2262_; lean_object* v___x_2264_; 
lean_dec_ref_known(v___x_2261_, 1);
lean_del_object(v___x_2229_);
v___x_2262_ = lean_box(v_unlocated_2223_);
if (v_isShared_2236_ == 0)
{
lean_ctor_set(v___x_2235_, 1, v___x_2262_);
v___x_2264_ = v___x_2235_;
goto v_reusejp_2263_;
}
else
{
lean_object* v_reuseFailAlloc_2265_; 
v_reuseFailAlloc_2265_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2265_, 0, v_fst_2232_);
lean_ctor_set(v_reuseFailAlloc_2265_, 1, v___x_2262_);
v___x_2264_ = v_reuseFailAlloc_2265_;
goto v_reusejp_2263_;
}
v_reusejp_2263_:
{
v_a_2239_ = v___x_2264_;
goto v___jp_2238_;
}
}
else
{
lean_object* v_a_2266_; lean_object* v___x_2268_; uint8_t v_isShared_2269_; uint8_t v_isSharedCheck_2279_; 
lean_del_object(v___x_2235_);
lean_dec(v_fst_2232_);
lean_dec(v_sp_2215_);
v_a_2266_ = lean_ctor_get(v___x_2261_, 0);
v_isSharedCheck_2279_ = !lean_is_exclusive(v___x_2261_);
if (v_isSharedCheck_2279_ == 0)
{
v___x_2268_ = v___x_2261_;
v_isShared_2269_ = v_isSharedCheck_2279_;
goto v_resetjp_2267_;
}
else
{
lean_inc(v_a_2266_);
lean_dec(v___x_2261_);
v___x_2268_ = lean_box(0);
v_isShared_2269_ = v_isSharedCheck_2279_;
goto v_resetjp_2267_;
}
v_resetjp_2267_:
{
lean_object* v___x_2270_; lean_object* v___x_2271_; lean_object* v___x_2272_; lean_object* v___x_2274_; 
v___x_2270_ = lean_io_error_to_string(v_a_2266_);
v___x_2271_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2271_, 0, v___x_2270_);
v___x_2272_ = l_Lean_MessageData_ofFormat(v___x_2271_);
lean_inc(v_ref_2247_);
if (v_isShared_2230_ == 0)
{
lean_ctor_set(v___x_2229_, 1, v___x_2272_);
lean_ctor_set(v___x_2229_, 0, v_ref_2247_);
v___x_2274_ = v___x_2229_;
goto v_reusejp_2273_;
}
else
{
lean_object* v_reuseFailAlloc_2278_; 
v_reuseFailAlloc_2278_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2278_, 0, v_ref_2247_);
lean_ctor_set(v_reuseFailAlloc_2278_, 1, v___x_2272_);
v___x_2274_ = v_reuseFailAlloc_2278_;
goto v_reusejp_2273_;
}
v_reusejp_2273_:
{
lean_object* v___x_2276_; 
if (v_isShared_2269_ == 0)
{
lean_ctor_set(v___x_2268_, 0, v___x_2274_);
v___x_2276_ = v___x_2268_;
goto v_reusejp_2275_;
}
else
{
lean_object* v_reuseFailAlloc_2277_; 
v_reuseFailAlloc_2277_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2277_, 0, v___x_2274_);
v___x_2276_ = v_reuseFailAlloc_2277_;
goto v_reusejp_2275_;
}
v_reusejp_2275_:
{
return v___x_2276_;
}
}
}
}
}
else
{
lean_object* v_val_2280_; lean_object* v___x_2282_; uint8_t v_isShared_2283_; uint8_t v_isSharedCheck_2344_; 
lean_dec_ref(v_site_2237_);
v_val_2280_ = lean_ctor_get(v_a_2244_, 0);
v_isSharedCheck_2344_ = !lean_is_exclusive(v_a_2244_);
if (v_isSharedCheck_2344_ == 0)
{
v___x_2282_ = v_a_2244_;
v_isShared_2283_ = v_isSharedCheck_2344_;
goto v_resetjp_2281_;
}
else
{
lean_inc(v_val_2280_);
lean_dec(v_a_2244_);
v___x_2282_ = lean_box(0);
v_isShared_2283_ = v_isSharedCheck_2344_;
goto v_resetjp_2281_;
}
v_resetjp_2281_:
{
lean_object* v_ref_2284_; lean_object* v___x_2285_; lean_object* v___x_2286_; 
v_ref_2284_ = lean_ctor_get(v___y_2220_, 2);
v___x_2285_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__4));
lean_inc(v_fst_2231_);
lean_inc(v_sp_2215_);
v___x_2286_ = l_Lean_SearchPath_findWithExt(v_sp_2215_, v___x_2285_, v_fst_2231_);
if (lean_obj_tag(v___x_2286_) == 0)
{
lean_object* v_a_2287_; 
v_a_2287_ = lean_ctor_get(v___x_2286_, 0);
lean_inc(v_a_2287_);
lean_dec_ref_known(v___x_2286_, 1);
if (lean_obj_tag(v_a_2287_) == 0)
{
lean_object* v___x_2288_; lean_object* v_name_2289_; lean_object* v___x_2290_; lean_object* v___x_2291_; lean_object* v___x_2292_; lean_object* v___x_2293_; lean_object* v___x_2294_; lean_object* v___x_2295_; lean_object* v___x_2296_; lean_object* v___x_2297_; lean_object* v___x_2298_; lean_object* v___x_2299_; 
lean_dec(v_val_2280_);
lean_dec(v_snd_2233_);
v___x_2288_ = l_Lean_linter_doc_deferred;
v_name_2289_ = lean_ctor_get(v___x_2288_, 0);
v___x_2290_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__5));
lean_inc(v_fst_2231_);
v___x_2291_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_2231_, v___x_2214_);
v___x_2292_ = lean_string_append(v___x_2290_, v___x_2291_);
lean_dec_ref(v___x_2291_);
v___x_2293_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__6));
v___x_2294_ = lean_string_append(v___x_2292_, v___x_2293_);
lean_inc(v_name_2289_);
v___x_2295_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_2289_, v___x_2214_);
v___x_2296_ = lean_string_append(v___x_2294_, v___x_2295_);
lean_dec_ref(v___x_2295_);
v___x_2297_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__3));
v___x_2298_ = lean_string_append(v___x_2296_, v___x_2297_);
v___x_2299_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(v___x_2298_);
if (lean_obj_tag(v___x_2299_) == 0)
{
lean_object* v___x_2300_; lean_object* v___x_2302_; 
lean_dec_ref_known(v___x_2299_, 1);
lean_del_object(v___x_2282_);
lean_del_object(v___x_2229_);
v___x_2300_ = lean_box(v_unlocated_2223_);
if (v_isShared_2236_ == 0)
{
lean_ctor_set(v___x_2235_, 1, v___x_2300_);
v___x_2302_ = v___x_2235_;
goto v_reusejp_2301_;
}
else
{
lean_object* v_reuseFailAlloc_2303_; 
v_reuseFailAlloc_2303_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2303_, 0, v_fst_2232_);
lean_ctor_set(v_reuseFailAlloc_2303_, 1, v___x_2300_);
v___x_2302_ = v_reuseFailAlloc_2303_;
goto v_reusejp_2301_;
}
v_reusejp_2301_:
{
v_a_2239_ = v___x_2302_;
goto v___jp_2238_;
}
}
else
{
lean_object* v_a_2304_; lean_object* v___x_2306_; uint8_t v_isShared_2307_; uint8_t v_isSharedCheck_2319_; 
lean_del_object(v___x_2235_);
lean_dec(v_fst_2232_);
lean_dec(v_sp_2215_);
v_a_2304_ = lean_ctor_get(v___x_2299_, 0);
v_isSharedCheck_2319_ = !lean_is_exclusive(v___x_2299_);
if (v_isSharedCheck_2319_ == 0)
{
v___x_2306_ = v___x_2299_;
v_isShared_2307_ = v_isSharedCheck_2319_;
goto v_resetjp_2305_;
}
else
{
lean_inc(v_a_2304_);
lean_dec(v___x_2299_);
v___x_2306_ = lean_box(0);
v_isShared_2307_ = v_isSharedCheck_2319_;
goto v_resetjp_2305_;
}
v_resetjp_2305_:
{
lean_object* v___x_2308_; lean_object* v___x_2310_; 
v___x_2308_ = lean_io_error_to_string(v_a_2304_);
if (v_isShared_2283_ == 0)
{
lean_ctor_set_tag(v___x_2282_, 3);
lean_ctor_set(v___x_2282_, 0, v___x_2308_);
v___x_2310_ = v___x_2282_;
goto v_reusejp_2309_;
}
else
{
lean_object* v_reuseFailAlloc_2318_; 
v_reuseFailAlloc_2318_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2318_, 0, v___x_2308_);
v___x_2310_ = v_reuseFailAlloc_2318_;
goto v_reusejp_2309_;
}
v_reusejp_2309_:
{
lean_object* v___x_2311_; lean_object* v___x_2313_; 
v___x_2311_ = l_Lean_MessageData_ofFormat(v___x_2310_);
lean_inc(v_ref_2284_);
if (v_isShared_2230_ == 0)
{
lean_ctor_set(v___x_2229_, 1, v___x_2311_);
lean_ctor_set(v___x_2229_, 0, v_ref_2284_);
v___x_2313_ = v___x_2229_;
goto v_reusejp_2312_;
}
else
{
lean_object* v_reuseFailAlloc_2317_; 
v_reuseFailAlloc_2317_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2317_, 0, v_ref_2284_);
lean_ctor_set(v_reuseFailAlloc_2317_, 1, v___x_2311_);
v___x_2313_ = v_reuseFailAlloc_2317_;
goto v_reusejp_2312_;
}
v_reusejp_2312_:
{
lean_object* v___x_2315_; 
if (v_isShared_2307_ == 0)
{
lean_ctor_set(v___x_2306_, 0, v___x_2313_);
v___x_2315_ = v___x_2306_;
goto v_reusejp_2314_;
}
else
{
lean_object* v_reuseFailAlloc_2316_; 
v_reuseFailAlloc_2316_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2316_, 0, v___x_2313_);
v___x_2315_ = v_reuseFailAlloc_2316_;
goto v_reusejp_2314_;
}
v_reusejp_2314_:
{
return v___x_2315_;
}
}
}
}
}
}
else
{
lean_object* v_val_2320_; lean_object* v___x_2321_; lean_object* v_name_2322_; lean_object* v___x_2323_; lean_object* v___x_2324_; lean_object* v___x_2326_; 
lean_del_object(v___x_2282_);
lean_del_object(v___x_2229_);
v_val_2320_ = lean_ctor_get(v_a_2287_, 0);
lean_inc(v_val_2320_);
lean_dec_ref_known(v_a_2287_, 1);
v___x_2321_ = l_Lean_linter_doc_deferred;
v_name_2322_ = lean_ctor_get(v___x_2321_, 0);
lean_inc(v_name_2322_);
v___x_2323_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2323_, 0, v_val_2320_);
lean_ctor_set(v___x_2323_, 1, v_val_2280_);
lean_ctor_set(v___x_2323_, 2, v_name_2322_);
v___x_2324_ = lean_array_push(v_fst_2232_, v___x_2323_);
if (v_isShared_2236_ == 0)
{
lean_ctor_set(v___x_2235_, 0, v___x_2324_);
v___x_2326_ = v___x_2235_;
goto v_reusejp_2325_;
}
else
{
lean_object* v_reuseFailAlloc_2327_; 
v_reuseFailAlloc_2327_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2327_, 0, v___x_2324_);
lean_ctor_set(v_reuseFailAlloc_2327_, 1, v_snd_2233_);
v___x_2326_ = v_reuseFailAlloc_2327_;
goto v_reusejp_2325_;
}
v_reusejp_2325_:
{
v_a_2239_ = v___x_2326_;
goto v___jp_2238_;
}
}
}
else
{
lean_object* v_a_2328_; lean_object* v___x_2330_; uint8_t v_isShared_2331_; uint8_t v_isSharedCheck_2343_; 
lean_dec(v_val_2280_);
lean_del_object(v___x_2235_);
lean_dec(v_snd_2233_);
lean_dec(v_fst_2232_);
lean_dec(v_sp_2215_);
v_a_2328_ = lean_ctor_get(v___x_2286_, 0);
v_isSharedCheck_2343_ = !lean_is_exclusive(v___x_2286_);
if (v_isSharedCheck_2343_ == 0)
{
v___x_2330_ = v___x_2286_;
v_isShared_2331_ = v_isSharedCheck_2343_;
goto v_resetjp_2329_;
}
else
{
lean_inc(v_a_2328_);
lean_dec(v___x_2286_);
v___x_2330_ = lean_box(0);
v_isShared_2331_ = v_isSharedCheck_2343_;
goto v_resetjp_2329_;
}
v_resetjp_2329_:
{
lean_object* v___x_2332_; lean_object* v___x_2334_; 
v___x_2332_ = lean_io_error_to_string(v_a_2328_);
if (v_isShared_2283_ == 0)
{
lean_ctor_set_tag(v___x_2282_, 3);
lean_ctor_set(v___x_2282_, 0, v___x_2332_);
v___x_2334_ = v___x_2282_;
goto v_reusejp_2333_;
}
else
{
lean_object* v_reuseFailAlloc_2342_; 
v_reuseFailAlloc_2342_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2342_, 0, v___x_2332_);
v___x_2334_ = v_reuseFailAlloc_2342_;
goto v_reusejp_2333_;
}
v_reusejp_2333_:
{
lean_object* v___x_2335_; lean_object* v___x_2337_; 
v___x_2335_ = l_Lean_MessageData_ofFormat(v___x_2334_);
lean_inc(v_ref_2284_);
if (v_isShared_2230_ == 0)
{
lean_ctor_set(v___x_2229_, 1, v___x_2335_);
lean_ctor_set(v___x_2229_, 0, v_ref_2284_);
v___x_2337_ = v___x_2229_;
goto v_reusejp_2336_;
}
else
{
lean_object* v_reuseFailAlloc_2341_; 
v_reuseFailAlloc_2341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2341_, 0, v_ref_2284_);
lean_ctor_set(v_reuseFailAlloc_2341_, 1, v___x_2335_);
v___x_2337_ = v_reuseFailAlloc_2341_;
goto v_reusejp_2336_;
}
v_reusejp_2336_:
{
lean_object* v___x_2339_; 
if (v_isShared_2331_ == 0)
{
lean_ctor_set(v___x_2330_, 0, v___x_2337_);
v___x_2339_ = v___x_2330_;
goto v_reusejp_2338_;
}
else
{
lean_object* v_reuseFailAlloc_2340_; 
v_reuseFailAlloc_2340_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2340_, 0, v___x_2337_);
v___x_2339_ = v_reuseFailAlloc_2340_;
goto v_reusejp_2338_;
}
v_reusejp_2338_:
{
return v___x_2339_;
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
lean_object* v_a_2345_; lean_object* v___x_2347_; uint8_t v_isShared_2348_; uint8_t v_isSharedCheck_2352_; 
lean_dec_ref(v_site_2237_);
lean_del_object(v___x_2235_);
lean_dec(v_snd_2233_);
lean_dec(v_fst_2232_);
lean_del_object(v___x_2229_);
lean_dec(v_sp_2215_);
v_a_2345_ = lean_ctor_get(v___x_2243_, 0);
v_isSharedCheck_2352_ = !lean_is_exclusive(v___x_2243_);
if (v_isSharedCheck_2352_ == 0)
{
v___x_2347_ = v___x_2243_;
v_isShared_2348_ = v_isSharedCheck_2352_;
goto v_resetjp_2346_;
}
else
{
lean_inc(v_a_2345_);
lean_dec(v___x_2243_);
v___x_2347_ = lean_box(0);
v_isShared_2348_ = v_isSharedCheck_2352_;
goto v_resetjp_2346_;
}
v_resetjp_2346_:
{
lean_object* v___x_2350_; 
if (v_isShared_2348_ == 0)
{
v___x_2350_ = v___x_2347_;
goto v_reusejp_2349_;
}
else
{
lean_object* v_reuseFailAlloc_2351_; 
v_reuseFailAlloc_2351_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2351_, 0, v_a_2345_);
v___x_2350_ = v_reuseFailAlloc_2351_;
goto v_reusejp_2349_;
}
v_reusejp_2349_:
{
return v___x_2350_;
}
}
}
v___jp_2238_:
{
size_t v___x_2240_; size_t v___x_2241_; 
v___x_2240_ = ((size_t)1ULL);
v___x_2241_ = lean_usize_add(v_i_2218_, v___x_2240_);
v_i_2218_ = v___x_2241_;
v_b_2219_ = v_a_2239_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___boxed(lean_object* v___x_2356_, lean_object* v_sp_2357_, lean_object* v_as_2358_, lean_object* v_sz_2359_, lean_object* v_i_2360_, lean_object* v_b_2361_, lean_object* v___y_2362_, lean_object* v___y_2363_, lean_object* v___y_2364_){
_start:
{
uint8_t v___x_7571__boxed_2365_; size_t v_sz_boxed_2366_; size_t v_i_boxed_2367_; lean_object* v_res_2368_; 
v___x_7571__boxed_2365_ = lean_unbox(v___x_2356_);
v_sz_boxed_2366_ = lean_unbox_usize(v_sz_2359_);
lean_dec(v_sz_2359_);
v_i_boxed_2367_ = lean_unbox_usize(v_i_2360_);
lean_dec(v_i_2360_);
v_res_2368_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4(v___x_7571__boxed_2365_, v_sp_2357_, v_as_2358_, v_sz_boxed_2366_, v_i_boxed_2367_, v_b_2361_, v___y_2362_, v___y_2363_);
lean_dec(v___y_2363_);
lean_dec_ref(v___y_2362_);
lean_dec_ref(v_as_2358_);
return v_res_2368_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg(lean_object* v_sp_2375_, uint8_t v___y_2376_, lean_object* v_as_2377_, size_t v_sz_2378_, size_t v_i_2379_, lean_object* v_b_2380_, lean_object* v___y_2381_){
_start:
{
uint8_t v___x_2383_; 
v___x_2383_ = lean_usize_dec_lt(v_i_2379_, v_sz_2378_);
if (v___x_2383_ == 0)
{
lean_object* v___x_2384_; 
lean_dec(v_sp_2375_);
v___x_2384_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2384_, 0, v_b_2380_);
return v___x_2384_;
}
else
{
lean_object* v_a_2385_; lean_object* v_snd_2386_; lean_object* v_fst_2387_; lean_object* v_fst_2388_; lean_object* v_snd_2389_; lean_object* v___x_2391_; uint8_t v_isShared_2392_; uint8_t v_isSharedCheck_2487_; 
v_a_2385_ = lean_array_uget_borrowed(v_as_2377_, v_i_2379_);
v_snd_2386_ = lean_ctor_get(v_a_2385_, 1);
lean_inc(v_snd_2386_);
v_fst_2387_ = lean_ctor_get(v_snd_2386_, 0);
lean_inc(v_fst_2387_);
v_fst_2388_ = lean_ctor_get(v_a_2385_, 0);
v_snd_2389_ = lean_ctor_get(v_snd_2386_, 1);
v_isSharedCheck_2487_ = !lean_is_exclusive(v_snd_2386_);
if (v_isSharedCheck_2487_ == 0)
{
lean_object* v_unused_2488_; 
v_unused_2488_ = lean_ctor_get(v_snd_2386_, 0);
lean_dec(v_unused_2488_);
v___x_2391_ = v_snd_2386_;
v_isShared_2392_ = v_isSharedCheck_2487_;
goto v_resetjp_2390_;
}
else
{
lean_inc(v_snd_2389_);
lean_dec(v_snd_2386_);
v___x_2391_ = lean_box(0);
v_isShared_2392_ = v_isSharedCheck_2487_;
goto v_resetjp_2390_;
}
v_resetjp_2390_:
{
lean_object* v_site_2393_; lean_object* v_sourceString_2394_; lean_object* v_a_2396_; lean_object* v___x_2400_; lean_object* v___y_2402_; lean_object* v___x_2479_; lean_object* v___x_2480_; uint8_t v___x_2481_; 
v_site_2393_ = lean_ctor_get(v_fst_2387_, 0);
lean_inc_ref(v_site_2393_);
v_sourceString_2394_ = lean_ctor_get(v_fst_2387_, 2);
lean_inc_ref(v_sourceString_2394_);
lean_dec(v_fst_2387_);
v___x_2400_ = lean_box(0);
v___x_2479_ = lean_string_utf8_byte_size(v_sourceString_2394_);
v___x_2480_ = lean_unsigned_to_nat(0u);
v___x_2481_ = lean_nat_dec_eq(v___x_2479_, v___x_2480_);
if (v___x_2481_ == 0)
{
lean_object* v___x_2482_; lean_object* v___x_2483_; lean_object* v___x_2484_; lean_object* v___x_2485_; 
v___x_2482_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__4));
v___x_2483_ = lean_string_append(v___x_2482_, v_sourceString_2394_);
lean_dec_ref(v_sourceString_2394_);
v___x_2484_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__5));
v___x_2485_ = lean_string_append(v___x_2483_, v___x_2484_);
v___y_2402_ = v___x_2485_;
goto v___jp_2401_;
}
else
{
lean_object* v___x_2486_; 
lean_dec_ref(v_sourceString_2394_);
v___x_2486_ = ((lean_object*)(l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__0));
v___y_2402_ = v___x_2486_;
goto v___jp_2401_;
}
v___jp_2395_:
{
size_t v___x_2397_; size_t v___x_2398_; 
v___x_2397_ = ((size_t)1ULL);
v___x_2398_ = lean_usize_add(v_i_2379_, v___x_2397_);
v_i_2379_ = v___x_2398_;
v_b_2380_ = v_a_2396_;
goto _start;
}
v___jp_2401_:
{
lean_object* v_ref_2403_; lean_object* v___x_2404_; lean_object* v___x_2405_; 
v_ref_2403_ = lean_ctor_get(v___y_2381_, 2);
v___x_2404_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__4));
lean_inc(v_fst_2388_);
lean_inc(v_sp_2375_);
v___x_2405_ = l_Lean_SearchPath_findWithExt(v_sp_2375_, v___x_2404_, v_fst_2388_);
if (lean_obj_tag(v___x_2405_) == 0)
{
lean_object* v_a_2406_; 
v_a_2406_ = lean_ctor_get(v___x_2405_, 0);
lean_inc(v_a_2406_);
lean_dec_ref_known(v___x_2405_, 1);
if (lean_obj_tag(v_a_2406_) == 0)
{
lean_object* v___x_2407_; lean_object* v___x_2408_; lean_object* v___x_2409_; lean_object* v___x_2410_; lean_object* v___x_2411_; lean_object* v___x_2412_; lean_object* v___x_2413_; lean_object* v___x_2414_; lean_object* v___x_2415_; lean_object* v___x_2416_; lean_object* v___x_2417_; lean_object* v___x_2418_; lean_object* v___x_2419_; 
v___x_2407_ = l_Lean_MessageData_toString(v_snd_2389_);
v___x_2408_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__0));
lean_inc(v_fst_2388_);
v___x_2409_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_2388_, v___y_2376_);
v___x_2410_ = lean_string_append(v___x_2408_, v___x_2409_);
lean_dec_ref(v___x_2409_);
v___x_2411_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__1));
v___x_2412_ = lean_string_append(v___x_2410_, v___x_2411_);
v___x_2413_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite(v_site_2393_);
v___x_2414_ = lean_string_append(v___x_2412_, v___x_2413_);
lean_dec_ref(v___x_2413_);
v___x_2415_ = lean_string_append(v___x_2414_, v___y_2402_);
lean_dec_ref(v___y_2402_);
v___x_2416_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__2));
v___x_2417_ = lean_string_append(v___x_2415_, v___x_2416_);
v___x_2418_ = lean_string_append(v___x_2417_, v___x_2407_);
lean_dec_ref(v___x_2407_);
v___x_2419_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(v___x_2418_);
if (lean_obj_tag(v___x_2419_) == 0)
{
lean_dec_ref_known(v___x_2419_, 1);
lean_del_object(v___x_2391_);
v_a_2396_ = v___x_2400_;
goto v___jp_2395_;
}
else
{
lean_object* v_a_2420_; lean_object* v___x_2422_; uint8_t v_isShared_2423_; uint8_t v_isSharedCheck_2433_; 
lean_dec(v_sp_2375_);
v_a_2420_ = lean_ctor_get(v___x_2419_, 0);
v_isSharedCheck_2433_ = !lean_is_exclusive(v___x_2419_);
if (v_isSharedCheck_2433_ == 0)
{
v___x_2422_ = v___x_2419_;
v_isShared_2423_ = v_isSharedCheck_2433_;
goto v_resetjp_2421_;
}
else
{
lean_inc(v_a_2420_);
lean_dec(v___x_2419_);
v___x_2422_ = lean_box(0);
v_isShared_2423_ = v_isSharedCheck_2433_;
goto v_resetjp_2421_;
}
v_resetjp_2421_:
{
lean_object* v___x_2424_; lean_object* v___x_2425_; lean_object* v___x_2426_; lean_object* v___x_2428_; 
v___x_2424_ = lean_io_error_to_string(v_a_2420_);
v___x_2425_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2425_, 0, v___x_2424_);
v___x_2426_ = l_Lean_MessageData_ofFormat(v___x_2425_);
lean_inc(v_ref_2403_);
if (v_isShared_2392_ == 0)
{
lean_ctor_set(v___x_2391_, 1, v___x_2426_);
lean_ctor_set(v___x_2391_, 0, v_ref_2403_);
v___x_2428_ = v___x_2391_;
goto v_reusejp_2427_;
}
else
{
lean_object* v_reuseFailAlloc_2432_; 
v_reuseFailAlloc_2432_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2432_, 0, v_ref_2403_);
lean_ctor_set(v_reuseFailAlloc_2432_, 1, v___x_2426_);
v___x_2428_ = v_reuseFailAlloc_2432_;
goto v_reusejp_2427_;
}
v_reusejp_2427_:
{
lean_object* v___x_2430_; 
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
lean_object* v_val_2434_; lean_object* v___x_2436_; uint8_t v_isShared_2437_; uint8_t v_isSharedCheck_2464_; 
v_val_2434_ = lean_ctor_get(v_a_2406_, 0);
v_isSharedCheck_2464_ = !lean_is_exclusive(v_a_2406_);
if (v_isSharedCheck_2464_ == 0)
{
v___x_2436_ = v_a_2406_;
v_isShared_2437_ = v_isSharedCheck_2464_;
goto v_resetjp_2435_;
}
else
{
lean_inc(v_val_2434_);
lean_dec(v_a_2406_);
v___x_2436_ = lean_box(0);
v_isShared_2437_ = v_isSharedCheck_2464_;
goto v_resetjp_2435_;
}
v_resetjp_2435_:
{
lean_object* v___x_2438_; lean_object* v___x_2439_; lean_object* v___x_2440_; lean_object* v___x_2441_; lean_object* v___x_2442_; lean_object* v___x_2443_; lean_object* v___x_2444_; lean_object* v___x_2445_; lean_object* v___x_2446_; lean_object* v___x_2447_; 
v___x_2438_ = l_Lean_MessageData_toString(v_snd_2389_);
v___x_2439_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__3));
v___x_2440_ = lean_string_append(v_val_2434_, v___x_2439_);
v___x_2441_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite(v_site_2393_);
v___x_2442_ = lean_string_append(v___x_2440_, v___x_2441_);
lean_dec_ref(v___x_2441_);
v___x_2443_ = lean_string_append(v___x_2442_, v___y_2402_);
lean_dec_ref(v___y_2402_);
v___x_2444_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___closed__2));
v___x_2445_ = lean_string_append(v___x_2443_, v___x_2444_);
v___x_2446_ = lean_string_append(v___x_2445_, v___x_2438_);
lean_dec_ref(v___x_2438_);
v___x_2447_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(v___x_2446_);
if (lean_obj_tag(v___x_2447_) == 0)
{
lean_dec_ref_known(v___x_2447_, 1);
lean_del_object(v___x_2436_);
lean_del_object(v___x_2391_);
v_a_2396_ = v___x_2400_;
goto v___jp_2395_;
}
else
{
lean_object* v_a_2448_; lean_object* v___x_2450_; uint8_t v_isShared_2451_; uint8_t v_isSharedCheck_2463_; 
lean_dec(v_sp_2375_);
v_a_2448_ = lean_ctor_get(v___x_2447_, 0);
v_isSharedCheck_2463_ = !lean_is_exclusive(v___x_2447_);
if (v_isSharedCheck_2463_ == 0)
{
v___x_2450_ = v___x_2447_;
v_isShared_2451_ = v_isSharedCheck_2463_;
goto v_resetjp_2449_;
}
else
{
lean_inc(v_a_2448_);
lean_dec(v___x_2447_);
v___x_2450_ = lean_box(0);
v_isShared_2451_ = v_isSharedCheck_2463_;
goto v_resetjp_2449_;
}
v_resetjp_2449_:
{
lean_object* v___x_2452_; lean_object* v___x_2454_; 
v___x_2452_ = lean_io_error_to_string(v_a_2448_);
if (v_isShared_2437_ == 0)
{
lean_ctor_set_tag(v___x_2436_, 3);
lean_ctor_set(v___x_2436_, 0, v___x_2452_);
v___x_2454_ = v___x_2436_;
goto v_reusejp_2453_;
}
else
{
lean_object* v_reuseFailAlloc_2462_; 
v_reuseFailAlloc_2462_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2462_, 0, v___x_2452_);
v___x_2454_ = v_reuseFailAlloc_2462_;
goto v_reusejp_2453_;
}
v_reusejp_2453_:
{
lean_object* v___x_2455_; lean_object* v___x_2457_; 
v___x_2455_ = l_Lean_MessageData_ofFormat(v___x_2454_);
lean_inc(v_ref_2403_);
if (v_isShared_2392_ == 0)
{
lean_ctor_set(v___x_2391_, 1, v___x_2455_);
lean_ctor_set(v___x_2391_, 0, v_ref_2403_);
v___x_2457_ = v___x_2391_;
goto v_reusejp_2456_;
}
else
{
lean_object* v_reuseFailAlloc_2461_; 
v_reuseFailAlloc_2461_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2461_, 0, v_ref_2403_);
lean_ctor_set(v_reuseFailAlloc_2461_, 1, v___x_2455_);
v___x_2457_ = v_reuseFailAlloc_2461_;
goto v_reusejp_2456_;
}
v_reusejp_2456_:
{
lean_object* v___x_2459_; 
if (v_isShared_2451_ == 0)
{
lean_ctor_set(v___x_2450_, 0, v___x_2457_);
v___x_2459_ = v___x_2450_;
goto v_reusejp_2458_;
}
else
{
lean_object* v_reuseFailAlloc_2460_; 
v_reuseFailAlloc_2460_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2460_, 0, v___x_2457_);
v___x_2459_ = v_reuseFailAlloc_2460_;
goto v_reusejp_2458_;
}
v_reusejp_2458_:
{
return v___x_2459_;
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
lean_object* v_a_2465_; lean_object* v___x_2467_; uint8_t v_isShared_2468_; uint8_t v_isSharedCheck_2478_; 
lean_dec_ref(v___y_2402_);
lean_dec_ref(v_site_2393_);
lean_dec(v_snd_2389_);
lean_dec(v_sp_2375_);
v_a_2465_ = lean_ctor_get(v___x_2405_, 0);
v_isSharedCheck_2478_ = !lean_is_exclusive(v___x_2405_);
if (v_isSharedCheck_2478_ == 0)
{
v___x_2467_ = v___x_2405_;
v_isShared_2468_ = v_isSharedCheck_2478_;
goto v_resetjp_2466_;
}
else
{
lean_inc(v_a_2465_);
lean_dec(v___x_2405_);
v___x_2467_ = lean_box(0);
v_isShared_2468_ = v_isSharedCheck_2478_;
goto v_resetjp_2466_;
}
v_resetjp_2466_:
{
lean_object* v___x_2469_; lean_object* v___x_2470_; lean_object* v___x_2471_; lean_object* v___x_2473_; 
v___x_2469_ = lean_io_error_to_string(v_a_2465_);
v___x_2470_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_2470_, 0, v___x_2469_);
v___x_2471_ = l_Lean_MessageData_ofFormat(v___x_2470_);
lean_inc(v_ref_2403_);
if (v_isShared_2392_ == 0)
{
lean_ctor_set(v___x_2391_, 1, v___x_2471_);
lean_ctor_set(v___x_2391_, 0, v_ref_2403_);
v___x_2473_ = v___x_2391_;
goto v_reusejp_2472_;
}
else
{
lean_object* v_reuseFailAlloc_2477_; 
v_reuseFailAlloc_2477_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2477_, 0, v_ref_2403_);
lean_ctor_set(v_reuseFailAlloc_2477_, 1, v___x_2471_);
v___x_2473_ = v_reuseFailAlloc_2477_;
goto v_reusejp_2472_;
}
v_reusejp_2472_:
{
lean_object* v___x_2475_; 
if (v_isShared_2468_ == 0)
{
lean_ctor_set(v___x_2467_, 0, v___x_2473_);
v___x_2475_ = v___x_2467_;
goto v_reusejp_2474_;
}
else
{
lean_object* v_reuseFailAlloc_2476_; 
v_reuseFailAlloc_2476_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2476_, 0, v___x_2473_);
v___x_2475_ = v_reuseFailAlloc_2476_;
goto v_reusejp_2474_;
}
v_reusejp_2474_:
{
return v___x_2475_;
}
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg___boxed(lean_object* v_sp_2489_, lean_object* v___y_2490_, lean_object* v_as_2491_, lean_object* v_sz_2492_, lean_object* v_i_2493_, lean_object* v_b_2494_, lean_object* v___y_2495_, lean_object* v___y_2496_){
_start:
{
uint8_t v___y_7853__boxed_2497_; size_t v_sz_boxed_2498_; size_t v_i_boxed_2499_; lean_object* v_res_2500_; 
v___y_7853__boxed_2497_ = lean_unbox(v___y_2490_);
v_sz_boxed_2498_ = lean_unbox_usize(v_sz_2492_);
lean_dec(v_sz_2492_);
v_i_boxed_2499_ = lean_unbox_usize(v_i_2493_);
lean_dec(v_i_2493_);
v_res_2500_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg(v_sp_2489_, v___y_7853__boxed_2497_, v_as_2491_, v_sz_boxed_2498_, v_i_boxed_2499_, v_b_2494_, v___y_2495_);
lean_dec_ref(v___y_2495_);
lean_dec_ref(v_as_2491_);
return v_res_2500_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__1(lean_object* v_pkgRoot_2501_, lean_object* v_as_2502_, size_t v_sz_2503_, size_t v_i_2504_, lean_object* v_b_2505_){
_start:
{
uint8_t v___x_2507_; 
v___x_2507_ = lean_usize_dec_lt(v_i_2504_, v_sz_2503_);
if (v___x_2507_ == 0)
{
lean_object* v___x_2508_; 
v___x_2508_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2508_, 0, v_b_2505_);
return v___x_2508_;
}
else
{
lean_object* v_a_2510_; lean_object* v_a_2514_; uint8_t v___x_2515_; 
v_a_2514_ = lean_array_uget_borrowed(v_as_2502_, v_i_2504_);
v___x_2515_ = l_Lean_Name_isPrefixOf(v_pkgRoot_2501_, v_a_2514_);
if (v___x_2515_ == 0)
{
v_a_2510_ = v_b_2505_;
goto v___jp_2509_;
}
else
{
lean_object* v___x_2516_; 
lean_inc(v_a_2514_);
v___x_2516_ = l_Lean_NameSet_insert(v_b_2505_, v_a_2514_);
v_a_2510_ = v___x_2516_;
goto v___jp_2509_;
}
v___jp_2509_:
{
size_t v___x_2511_; size_t v___x_2512_; 
v___x_2511_ = ((size_t)1ULL);
v___x_2512_ = lean_usize_add(v_i_2504_, v___x_2511_);
v_i_2504_ = v___x_2512_;
v_b_2505_ = v_a_2510_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__1___boxed(lean_object* v_pkgRoot_2517_, lean_object* v_as_2518_, lean_object* v_sz_2519_, lean_object* v_i_2520_, lean_object* v_b_2521_, lean_object* v___y_2522_){
_start:
{
size_t v_sz_boxed_2523_; size_t v_i_boxed_2524_; lean_object* v_res_2525_; 
v_sz_boxed_2523_ = lean_unbox_usize(v_sz_2519_);
lean_dec(v_sz_2519_);
v_i_boxed_2524_ = lean_unbox_usize(v_i_2520_);
lean_dec(v_i_2520_);
v_res_2525_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__1(v_pkgRoot_2517_, v_as_2518_, v_sz_boxed_2523_, v_i_boxed_2524_, v_b_2521_);
lean_dec_ref(v_as_2518_);
lean_dec(v_pkgRoot_2517_);
return v_res_2525_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__5(void){
_start:
{
lean_object* v___x_2532_; lean_object* v___x_2533_; 
v___x_2532_ = l_Lean_Options_empty;
v___x_2533_ = l_Lean_Core_getMaxHeartbeats(v___x_2532_);
return v___x_2533_;
}
}
static uint16_t _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6(void){
_start:
{
lean_object* v___x_2534_; uint16_t v___x_2535_; 
v___x_2534_ = l_Lean_Options_empty;
v___x_2535_ = l_Lean_OptionFlags_ofOptions(v___x_2534_);
return v___x_2535_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__7(void){
_start:
{
lean_object* v___x_2536_; lean_object* v___x_2537_; lean_object* v___x_2538_; 
v___x_2536_ = lean_unsigned_to_nat(1u);
v___x_2537_ = l_Lean_firstFrontendMacroScope;
v___x_2538_ = lean_nat_add(v___x_2537_, v___x_2536_);
return v___x_2538_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__12(void){
_start:
{
lean_object* v___x_2549_; lean_object* v___x_2550_; lean_object* v___x_2551_; 
v___x_2549_ = lean_unsigned_to_nat(32u);
v___x_2550_ = lean_mk_empty_array_with_capacity(v___x_2549_);
v___x_2551_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2551_, 0, v___x_2550_);
return v___x_2551_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__13(void){
_start:
{
size_t v___x_2552_; lean_object* v___x_2553_; lean_object* v___x_2554_; lean_object* v___x_2555_; lean_object* v___x_2556_; lean_object* v___x_2557_; 
v___x_2552_ = ((size_t)5ULL);
v___x_2553_ = lean_unsigned_to_nat(0u);
v___x_2554_ = lean_unsigned_to_nat(32u);
v___x_2555_ = lean_mk_empty_array_with_capacity(v___x_2554_);
v___x_2556_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__12, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__12_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__12);
v___x_2557_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_2557_, 0, v___x_2556_);
lean_ctor_set(v___x_2557_, 1, v___x_2555_);
lean_ctor_set(v___x_2557_, 2, v___x_2553_);
lean_ctor_set(v___x_2557_, 3, v___x_2553_);
lean_ctor_set_usize(v___x_2557_, 4, v___x_2552_);
return v___x_2557_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__14(void){
_start:
{
lean_object* v___x_2558_; uint64_t v___x_2559_; lean_object* v___x_2560_; 
v___x_2558_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__13, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__13_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__13);
v___x_2559_ = 0ULL;
v___x_2560_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_2560_, 0, v___x_2558_);
lean_ctor_set_uint64(v___x_2560_, sizeof(void*)*1, v___x_2559_);
return v___x_2560_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__15(void){
_start:
{
lean_object* v___x_2561_; 
v___x_2561_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_2561_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__16(void){
_start:
{
lean_object* v___x_2562_; lean_object* v___x_2563_; 
v___x_2562_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__15, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__15_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__15);
v___x_2563_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2563_, 0, v___x_2562_);
return v___x_2563_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__17(void){
_start:
{
lean_object* v___x_2564_; lean_object* v___x_2565_; 
v___x_2564_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__16, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__16_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__16);
v___x_2565_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2565_, 0, v___x_2564_);
lean_ctor_set(v___x_2565_, 1, v___x_2564_);
return v___x_2565_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__18(void){
_start:
{
lean_object* v___x_2566_; lean_object* v___x_2567_; lean_object* v___x_2568_; lean_object* v___x_2569_; 
v___x_2566_ = lean_unsigned_to_nat(0u);
v___x_2567_ = l_Lean_Options_empty;
v___x_2568_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6___closed__0));
v___x_2569_ = lean_alloc_ctor(0, 8, 0);
lean_ctor_set(v___x_2569_, 0, v___x_2568_);
lean_ctor_set(v___x_2569_, 1, v___x_2567_);
lean_ctor_set(v___x_2569_, 2, v___x_2568_);
lean_ctor_set(v___x_2569_, 3, v___x_2566_);
lean_ctor_set(v___x_2569_, 4, v___x_2566_);
lean_ctor_set(v___x_2569_, 5, v___x_2566_);
lean_ctor_set(v___x_2569_, 6, v___x_2568_);
lean_ctor_set(v___x_2569_, 7, v___x_2568_);
return v___x_2569_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__19(void){
_start:
{
lean_object* v___x_2570_; lean_object* v___x_2571_; lean_object* v___x_2572_; 
v___x_2570_ = l_Lean_NameSet_empty;
v___x_2571_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__13, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__13_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__13);
v___x_2572_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2572_, 0, v___x_2571_);
lean_ctor_set(v___x_2572_, 1, v___x_2571_);
lean_ctor_set(v___x_2572_, 2, v___x_2570_);
return v___x_2572_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__20(void){
_start:
{
lean_object* v___x_2573_; lean_object* v___x_2574_; uint8_t v_unlocated_2575_; lean_object* v___x_2576_; 
v___x_2573_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__13, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__13_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__13);
v___x_2574_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__16, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__16_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__16);
v_unlocated_2575_ = 1;
v___x_2576_ = lean_alloc_ctor(0, 3, 1);
lean_ctor_set(v___x_2576_, 0, v___x_2574_);
lean_ctor_set(v___x_2576_, 1, v___x_2574_);
lean_ctor_set(v___x_2576_, 2, v___x_2573_);
lean_ctor_set_uint8(v___x_2576_, sizeof(void*)*3, v_unlocated_2575_);
return v___x_2576_;
}
}
static uint16_t _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__21(void){
_start:
{
uint16_t v___x_2577_; uint16_t v___x_2578_; uint16_t v___x_2579_; 
v___x_2577_ = 512;
v___x_2578_ = lean_uint16_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6);
v___x_2579_ = lean_uint16_land(v___x_2578_, v___x_2577_);
return v___x_2579_;
}
}
static uint8_t _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__22(void){
_start:
{
uint16_t v___x_2580_; uint16_t v___x_2581_; uint8_t v___x_2582_; 
v___x_2580_ = 0;
v___x_2581_ = lean_uint16_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__21, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__21_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__21);
v___x_2582_ = lean_uint16_dec_eq(v___x_2581_, v___x_2580_);
return v___x_2582_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks(lean_object* v_args_2583_, lean_object* v_linterOpts_2584_, lean_object* v_sp_2585_, lean_object* v_env_2586_, lean_object* v_pkgRoot_2587_, lean_object* v_docCheckedModules_2588_){
_start:
{
uint8_t v_lintOnly_2590_; uint8_t v_mode_2591_; lean_object* v___y_2593_; lean_object* v_a_2597_; uint8_t v___y_2601_; lean_object* v_a_2602_; lean_object* v___y_2619_; lean_object* v_a_2620_; lean_object* v___y_2645_; uint8_t v___y_2646_; lean_object* v___f_2648_; uint8_t v___y_2650_; lean_object* v___y_2651_; lean_object* v___y_2652_; lean_object* v___y_2653_; uint16_t v___y_2654_; lean_object* v___y_2655_; uint8_t v___y_2656_; lean_object* v_fileName_2657_; lean_object* v_fileMap_2658_; lean_object* v_currNamespace_2659_; lean_object* v_openDecls_2660_; lean_object* v_initHeartbeats_2661_; lean_object* v_maxHeartbeats_2662_; lean_object* v_quotContext_2663_; lean_object* v_currMacroScope_2664_; lean_object* v_cancelTk_x3f_2665_; lean_object* v_inheritedTraceOptions_2666_; lean_object* v_currRecDepth_2667_; lean_object* v_ref_2668_; uint8_t v_suppressElabErrors_2669_; uint8_t v_checkDeprecated_2670_; uint8_t v_isRecordingDeps_2671_; lean_object* v___y_2672_; uint8_t v___y_2702_; lean_object* v___y_2703_; lean_object* v___y_2704_; lean_object* v___y_2705_; lean_object* v___y_2706_; lean_object* v___y_2707_; uint16_t v___y_2708_; uint8_t v___y_2709_; lean_object* v___y_2710_; uint8_t v___y_2711_; uint8_t v___y_2749_; 
v_lintOnly_2590_ = lean_ctor_get_uint8(v_args_2583_, sizeof(void*)*4);
v_mode_2591_ = lean_ctor_get_uint8(v_args_2583_, sizeof(void*)*4 + 1);
v___f_2648_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__3));
if (v_lintOnly_2590_ == 0)
{
lean_object* v___x_2791_; uint8_t v___x_2792_; 
v___x_2791_ = l_Lean_linter_doc_deferred;
v___x_2792_ = l_Lean_Linter_getLinterValue(v___x_2791_, v_linterOpts_2584_);
v___y_2749_ = v___x_2792_;
goto v___jp_2748_;
}
else
{
lean_object* v___x_2793_; lean_object* v_name_2794_; uint8_t v___x_2795_; 
v___x_2793_ = l_Lean_linter_doc_deferred;
v_name_2794_ = lean_ctor_get(v___x_2793_, 0);
v___x_2795_ = l_Lean_Linter_isLinterEnabledByOptions(v_name_2794_, v_linterOpts_2584_);
v___y_2749_ = v___x_2795_;
goto v___jp_2748_;
}
v___jp_2592_:
{
lean_object* v___x_2594_; lean_object* v___x_2595_; 
v___x_2594_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2594_, 0, v___y_2593_);
lean_ctor_set(v___x_2594_, 1, v_docCheckedModules_2588_);
v___x_2595_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2595_, 0, v___x_2594_);
return v___x_2595_;
}
v___jp_2596_:
{
lean_object* v___x_2598_; lean_object* v___x_2599_; 
v___x_2598_ = lean_mk_io_user_error(v_a_2597_);
v___x_2599_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2599_, 0, v___x_2598_);
return v___x_2599_;
}
v___jp_2600_:
{
if (lean_obj_tag(v_a_2602_) == 0)
{
lean_object* v_msg_2603_; lean_object* v___x_2604_; lean_object* v___x_2605_; lean_object* v___x_2606_; 
v_msg_2603_ = lean_ctor_get(v_a_2602_, 1);
lean_inc_ref(v_msg_2603_);
lean_dec_ref_known(v_a_2602_, 2);
v___x_2604_ = l_Lean_MessageData_toString(v_msg_2603_);
v___x_2605_ = lean_mk_io_user_error(v___x_2604_);
v___x_2606_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2606_, 0, v___x_2605_);
return v___x_2606_;
}
else
{
lean_object* v_id_2607_; lean_object* v___x_2608_; 
v_id_2607_ = lean_ctor_get(v_a_2602_, 0);
lean_inc(v_id_2607_);
lean_dec_ref_known(v_a_2602_, 2);
v___x_2608_ = l_Lean_InternalExceptionId_getName(v_id_2607_);
if (lean_obj_tag(v___x_2608_) == 0)
{
lean_object* v_a_2609_; lean_object* v___x_2610_; lean_object* v___x_2611_; lean_object* v___x_2612_; 
lean_dec(v_id_2607_);
v_a_2609_ = lean_ctor_get(v___x_2608_, 0);
lean_inc(v_a_2609_);
lean_dec_ref_known(v___x_2608_, 1);
v___x_2610_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__0));
v___x_2611_ = l_Lean_Name_toString(v_a_2609_, v___y_2601_);
v___x_2612_ = lean_string_append(v___x_2610_, v___x_2611_);
lean_dec_ref(v___x_2611_);
v_a_2597_ = v___x_2612_;
goto v___jp_2596_;
}
else
{
lean_object* v___x_2613_; lean_object* v___x_2614_; lean_object* v___x_2615_; lean_object* v___x_2616_; lean_object* v___x_2617_; 
lean_dec_ref_known(v___x_2608_, 1);
v___x_2613_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__1));
v___x_2614_ = l_Nat_reprFast(v_id_2607_);
v___x_2615_ = lean_string_append(v___x_2613_, v___x_2614_);
lean_dec_ref(v___x_2614_);
v___x_2616_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__2));
v___x_2617_ = lean_string_append(v___x_2615_, v___x_2616_);
v_a_2597_ = v___x_2617_;
goto v___jp_2596_;
}
}
}
v___jp_2618_:
{
lean_object* v___x_2621_; lean_object* v___x_2622_; lean_object* v_moduleNames_2623_; size_t v_sz_2624_; size_t v___x_2625_; lean_object* v___x_2626_; 
v___x_2621_ = lean_st_ref_get(v___y_2619_);
lean_dec(v___y_2619_);
lean_dec(v___x_2621_);
v___x_2622_ = l_Lean_Environment_header(v_env_2586_);
lean_dec_ref(v_env_2586_);
v_moduleNames_2623_ = lean_ctor_get(v___x_2622_, 4);
lean_inc_ref(v_moduleNames_2623_);
lean_dec_ref(v___x_2622_);
v_sz_2624_ = lean_array_size(v_moduleNames_2623_);
v___x_2625_ = ((size_t)0ULL);
v___x_2626_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__1(v_pkgRoot_2587_, v_moduleNames_2623_, v_sz_2624_, v___x_2625_, v_docCheckedModules_2588_);
lean_dec_ref(v_moduleNames_2623_);
lean_dec(v_pkgRoot_2587_);
if (lean_obj_tag(v___x_2626_) == 0)
{
lean_object* v_a_2627_; lean_object* v___x_2629_; uint8_t v_isShared_2630_; uint8_t v_isSharedCheck_2635_; 
v_a_2627_ = lean_ctor_get(v___x_2626_, 0);
v_isSharedCheck_2635_ = !lean_is_exclusive(v___x_2626_);
if (v_isSharedCheck_2635_ == 0)
{
v___x_2629_ = v___x_2626_;
v_isShared_2630_ = v_isSharedCheck_2635_;
goto v_resetjp_2628_;
}
else
{
lean_inc(v_a_2627_);
lean_dec(v___x_2626_);
v___x_2629_ = lean_box(0);
v_isShared_2630_ = v_isSharedCheck_2635_;
goto v_resetjp_2628_;
}
v_resetjp_2628_:
{
lean_object* v___x_2631_; lean_object* v___x_2633_; 
v___x_2631_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2631_, 0, v_a_2620_);
lean_ctor_set(v___x_2631_, 1, v_a_2627_);
if (v_isShared_2630_ == 0)
{
lean_ctor_set(v___x_2629_, 0, v___x_2631_);
v___x_2633_ = v___x_2629_;
goto v_reusejp_2632_;
}
else
{
lean_object* v_reuseFailAlloc_2634_; 
v_reuseFailAlloc_2634_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2634_, 0, v___x_2631_);
v___x_2633_ = v_reuseFailAlloc_2634_;
goto v_reusejp_2632_;
}
v_reusejp_2632_:
{
return v___x_2633_;
}
}
}
else
{
lean_object* v_a_2636_; lean_object* v___x_2638_; uint8_t v_isShared_2639_; uint8_t v_isSharedCheck_2643_; 
lean_dec_ref(v_a_2620_);
v_a_2636_ = lean_ctor_get(v___x_2626_, 0);
v_isSharedCheck_2643_ = !lean_is_exclusive(v___x_2626_);
if (v_isSharedCheck_2643_ == 0)
{
v___x_2638_ = v___x_2626_;
v_isShared_2639_ = v_isSharedCheck_2643_;
goto v_resetjp_2637_;
}
else
{
lean_inc(v_a_2636_);
lean_dec(v___x_2626_);
v___x_2638_ = lean_box(0);
v_isShared_2639_ = v_isSharedCheck_2643_;
goto v_resetjp_2637_;
}
v_resetjp_2637_:
{
lean_object* v___x_2641_; 
if (v_isShared_2639_ == 0)
{
v___x_2641_ = v___x_2638_;
goto v_reusejp_2640_;
}
else
{
lean_object* v_reuseFailAlloc_2642_; 
v_reuseFailAlloc_2642_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2642_, 0, v_a_2636_);
v___x_2641_ = v_reuseFailAlloc_2642_;
goto v_reusejp_2640_;
}
v_reusejp_2640_:
{
return v___x_2641_;
}
}
}
}
v___jp_2644_:
{
lean_object* v___x_2647_; 
v___x_2647_ = lean_alloc_ctor(0, 0, 1);
lean_ctor_set_uint8(v___x_2647_, 0, v___y_2646_);
v___y_2619_ = v___y_2645_;
v_a_2620_ = v___x_2647_;
goto v___jp_2618_;
}
v___jp_2649_:
{
lean_object* v___x_2673_; lean_object* v___x_2674_; lean_object* v___x_2675_; lean_object* v___x_2676_; lean_object* v___x_2677_; 
v___x_2673_ = l_Lean_maxRecDepth;
v___x_2674_ = l_Lean_Option_get___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__2(v___y_2652_, v___x_2673_);
lean_inc_ref(v___y_2652_);
v___x_2675_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_2675_, 0, v_fileName_2657_);
lean_ctor_set(v___x_2675_, 1, v_fileMap_2658_);
lean_ctor_set(v___x_2675_, 2, v___y_2652_);
lean_ctor_set(v___x_2675_, 3, v___x_2674_);
lean_ctor_set(v___x_2675_, 4, v_currNamespace_2659_);
lean_ctor_set(v___x_2675_, 5, v_openDecls_2660_);
lean_ctor_set(v___x_2675_, 6, v_initHeartbeats_2661_);
lean_ctor_set(v___x_2675_, 7, v_maxHeartbeats_2662_);
lean_ctor_set(v___x_2675_, 8, v_quotContext_2663_);
lean_ctor_set(v___x_2675_, 9, v_currMacroScope_2664_);
lean_ctor_set(v___x_2675_, 10, v_cancelTk_x3f_2665_);
lean_ctor_set(v___x_2675_, 11, v_inheritedTraceOptions_2666_);
v___x_2676_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_2676_, 0, v___x_2675_);
lean_ctor_set(v___x_2676_, 1, v_currRecDepth_2667_);
lean_ctor_set(v___x_2676_, 2, v_ref_2668_);
lean_ctor_set_uint16(v___x_2676_, sizeof(void*)*3, v___y_2654_);
lean_ctor_set_uint8(v___x_2676_, sizeof(void*)*3 + 2, v_suppressElabErrors_2669_);
lean_ctor_set_uint8(v___x_2676_, sizeof(void*)*3 + 3, v_checkDeprecated_2670_);
lean_ctor_set_uint8(v___x_2676_, sizeof(void*)*3 + 4, v_isRecordingDeps_2671_);
v___x_2677_ = l_Lean_Doc_DeferredCheck_run(v___y_2655_, v___f_2648_, v___x_2676_, v___y_2672_);
if (lean_obj_tag(v___x_2677_) == 0)
{
lean_object* v_a_2678_; uint8_t v___x_2679_; uint8_t v___x_2680_; 
v_a_2678_ = lean_ctor_get(v___x_2677_, 0);
lean_inc(v_a_2678_);
lean_dec_ref_known(v___x_2677_, 1);
v___x_2679_ = 1;
v___x_2680_ = l_Lake_BuiltinLint_instBEqMode_beq(v_mode_2591_, v___x_2679_);
if (v___x_2680_ == 0)
{
lean_object* v___x_2681_; size_t v_sz_2682_; size_t v___x_2683_; lean_object* v___x_2684_; 
lean_dec(v___y_2672_);
v___x_2681_ = lean_box(0);
v_sz_2682_ = lean_array_size(v_a_2678_);
v___x_2683_ = ((size_t)0ULL);
v___x_2684_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg(v_sp_2585_, v___y_2656_, v_a_2678_, v_sz_2682_, v___x_2683_, v___x_2681_, v___x_2676_);
lean_dec_ref_known(v___x_2676_, 3);
if (lean_obj_tag(v___x_2684_) == 0)
{
lean_object* v___x_2685_; uint8_t v___x_2686_; 
lean_dec_ref_known(v___x_2684_, 1);
v___x_2685_ = lean_array_get_size(v_a_2678_);
lean_dec(v_a_2678_);
v___x_2686_ = lean_nat_dec_eq(v___x_2685_, v___y_2651_);
lean_dec(v___y_2651_);
if (v___x_2686_ == 0)
{
v___y_2645_ = v___y_2653_;
v___y_2646_ = v___y_2656_;
goto v___jp_2644_;
}
else
{
v___y_2645_ = v___y_2653_;
v___y_2646_ = v___x_2680_;
goto v___jp_2644_;
}
}
else
{
lean_object* v_a_2687_; 
lean_dec(v_a_2678_);
lean_dec(v___y_2653_);
lean_dec(v___y_2651_);
lean_dec(v_docCheckedModules_2588_);
lean_dec(v_pkgRoot_2587_);
lean_dec_ref(v_env_2586_);
v_a_2687_ = lean_ctor_get(v___x_2684_, 0);
lean_inc(v_a_2687_);
lean_dec_ref_known(v___x_2684_, 1);
v___y_2601_ = v___y_2656_;
v_a_2602_ = v_a_2687_;
goto v___jp_2600_;
}
}
else
{
lean_object* v___x_2688_; lean_object* v___x_2689_; lean_object* v___x_2690_; size_t v_sz_2691_; size_t v___x_2692_; lean_object* v___x_2693_; 
v___x_2688_ = lean_mk_empty_array_with_capacity(v___y_2651_);
lean_dec(v___y_2651_);
v___x_2689_ = lean_box(v___y_2650_);
v___x_2690_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2690_, 0, v___x_2688_);
lean_ctor_set(v___x_2690_, 1, v___x_2689_);
v_sz_2691_ = lean_array_size(v_a_2678_);
v___x_2692_ = ((size_t)0ULL);
v___x_2693_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4(v___x_2680_, v_sp_2585_, v_a_2678_, v_sz_2691_, v___x_2692_, v___x_2690_, v___x_2676_, v___y_2672_);
lean_dec(v___y_2672_);
lean_dec_ref_known(v___x_2676_, 3);
lean_dec(v_a_2678_);
if (lean_obj_tag(v___x_2693_) == 0)
{
lean_object* v_a_2694_; lean_object* v_fst_2695_; lean_object* v_snd_2696_; lean_object* v___x_2697_; uint8_t v___x_2698_; 
v_a_2694_ = lean_ctor_get(v___x_2693_, 0);
lean_inc(v_a_2694_);
lean_dec_ref_known(v___x_2693_, 1);
v_fst_2695_ = lean_ctor_get(v_a_2694_, 0);
lean_inc(v_fst_2695_);
v_snd_2696_ = lean_ctor_get(v_a_2694_, 1);
lean_inc(v_snd_2696_);
lean_dec(v_a_2694_);
v___x_2697_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v___x_2697_, 0, v_fst_2695_);
v___x_2698_ = lean_unbox(v_snd_2696_);
lean_dec(v_snd_2696_);
lean_ctor_set_uint8(v___x_2697_, sizeof(void*)*1, v___x_2698_);
v___y_2619_ = v___y_2653_;
v_a_2620_ = v___x_2697_;
goto v___jp_2618_;
}
else
{
lean_object* v_a_2699_; 
lean_dec(v___y_2653_);
lean_dec(v_docCheckedModules_2588_);
lean_dec(v_pkgRoot_2587_);
lean_dec_ref(v_env_2586_);
v_a_2699_ = lean_ctor_get(v___x_2693_, 0);
lean_inc(v_a_2699_);
lean_dec_ref_known(v___x_2693_, 1);
v___y_2601_ = v___y_2656_;
v_a_2602_ = v_a_2699_;
goto v___jp_2600_;
}
}
}
else
{
lean_object* v_a_2700_; 
lean_dec_ref_known(v___x_2676_, 3);
lean_dec(v___y_2672_);
lean_dec(v___y_2653_);
lean_dec(v___y_2651_);
lean_dec(v_docCheckedModules_2588_);
lean_dec(v_pkgRoot_2587_);
lean_dec_ref(v_env_2586_);
lean_dec(v_sp_2585_);
v_a_2700_ = lean_ctor_get(v___x_2677_, 0);
lean_inc(v_a_2700_);
lean_dec_ref_known(v___x_2677_, 1);
v___y_2601_ = v___y_2656_;
v_a_2602_ = v_a_2700_;
goto v___jp_2600_;
}
}
v___jp_2701_:
{
lean_object* v___x_2712_; lean_object* v_env_2713_; lean_object* v_nextMacroScope_2714_; lean_object* v_ngen_2715_; lean_object* v_auxDeclNGen_2716_; lean_object* v_traceState_2717_; lean_object* v_recordedDeps_2718_; lean_object* v_messages_2719_; lean_object* v_infoState_2720_; lean_object* v_snapshotTasks_2721_; lean_object* v___x_2723_; uint8_t v_isShared_2724_; uint8_t v_isSharedCheck_2746_; 
v___x_2712_ = lean_st_ref_take(v___y_2707_);
v_env_2713_ = lean_ctor_get(v___x_2712_, 0);
v_nextMacroScope_2714_ = lean_ctor_get(v___x_2712_, 1);
v_ngen_2715_ = lean_ctor_get(v___x_2712_, 2);
v_auxDeclNGen_2716_ = lean_ctor_get(v___x_2712_, 3);
v_traceState_2717_ = lean_ctor_get(v___x_2712_, 4);
v_recordedDeps_2718_ = lean_ctor_get(v___x_2712_, 6);
v_messages_2719_ = lean_ctor_get(v___x_2712_, 7);
v_infoState_2720_ = lean_ctor_get(v___x_2712_, 8);
v_snapshotTasks_2721_ = lean_ctor_get(v___x_2712_, 9);
v_isSharedCheck_2746_ = !lean_is_exclusive(v___x_2712_);
if (v_isSharedCheck_2746_ == 0)
{
lean_object* v_unused_2747_; 
v_unused_2747_ = lean_ctor_get(v___x_2712_, 5);
lean_dec(v_unused_2747_);
v___x_2723_ = v___x_2712_;
v_isShared_2724_ = v_isSharedCheck_2746_;
goto v_resetjp_2722_;
}
else
{
lean_inc(v_snapshotTasks_2721_);
lean_inc(v_infoState_2720_);
lean_inc(v_messages_2719_);
lean_inc(v_recordedDeps_2718_);
lean_inc(v_traceState_2717_);
lean_inc(v_auxDeclNGen_2716_);
lean_inc(v_ngen_2715_);
lean_inc(v_nextMacroScope_2714_);
lean_inc(v_env_2713_);
lean_dec(v___x_2712_);
v___x_2723_ = lean_box(0);
v_isShared_2724_ = v_isSharedCheck_2746_;
goto v_resetjp_2722_;
}
v_resetjp_2722_:
{
lean_object* v___x_2725_; lean_object* v___x_2727_; 
v___x_2725_ = l_Lean_Kernel_enableDiag(v_env_2713_, v___y_2709_);
lean_inc_ref(v___y_2706_);
if (v_isShared_2724_ == 0)
{
lean_ctor_set(v___x_2723_, 5, v___y_2706_);
lean_ctor_set(v___x_2723_, 0, v___x_2725_);
v___x_2727_ = v___x_2723_;
goto v_reusejp_2726_;
}
else
{
lean_object* v_reuseFailAlloc_2745_; 
v_reuseFailAlloc_2745_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2745_, 0, v___x_2725_);
lean_ctor_set(v_reuseFailAlloc_2745_, 1, v_nextMacroScope_2714_);
lean_ctor_set(v_reuseFailAlloc_2745_, 2, v_ngen_2715_);
lean_ctor_set(v_reuseFailAlloc_2745_, 3, v_auxDeclNGen_2716_);
lean_ctor_set(v_reuseFailAlloc_2745_, 4, v_traceState_2717_);
lean_ctor_set(v_reuseFailAlloc_2745_, 5, v___y_2706_);
lean_ctor_set(v_reuseFailAlloc_2745_, 6, v_recordedDeps_2718_);
lean_ctor_set(v_reuseFailAlloc_2745_, 7, v_messages_2719_);
lean_ctor_set(v_reuseFailAlloc_2745_, 8, v_infoState_2720_);
lean_ctor_set(v_reuseFailAlloc_2745_, 9, v_snapshotTasks_2721_);
v___x_2727_ = v_reuseFailAlloc_2745_;
goto v_reusejp_2726_;
}
v_reusejp_2726_:
{
lean_object* v___x_2728_; lean_object* v_toCold_2729_; lean_object* v_currRecDepth_2730_; lean_object* v_ref_2731_; uint8_t v_suppressElabErrors_2732_; uint8_t v_checkDeprecated_2733_; uint8_t v_isRecordingDeps_2734_; lean_object* v_fileName_2735_; lean_object* v_fileMap_2736_; lean_object* v_currNamespace_2737_; lean_object* v_openDecls_2738_; lean_object* v_initHeartbeats_2739_; lean_object* v_maxHeartbeats_2740_; lean_object* v_quotContext_2741_; lean_object* v_currMacroScope_2742_; lean_object* v_cancelTk_x3f_2743_; lean_object* v_inheritedTraceOptions_2744_; 
v___x_2728_ = lean_st_ref_put(v___y_2707_, v___x_2727_);
v_toCold_2729_ = lean_ctor_get(v___y_2703_, 0);
lean_inc_ref(v_toCold_2729_);
v_currRecDepth_2730_ = lean_ctor_get(v___y_2703_, 1);
lean_inc(v_currRecDepth_2730_);
v_ref_2731_ = lean_ctor_get(v___y_2703_, 2);
lean_inc(v_ref_2731_);
v_suppressElabErrors_2732_ = lean_ctor_get_uint8(v___y_2703_, sizeof(void*)*3 + 2);
v_checkDeprecated_2733_ = lean_ctor_get_uint8(v___y_2703_, sizeof(void*)*3 + 3);
v_isRecordingDeps_2734_ = lean_ctor_get_uint8(v___y_2703_, sizeof(void*)*3 + 4);
lean_dec_ref(v___y_2703_);
v_fileName_2735_ = lean_ctor_get(v_toCold_2729_, 0);
lean_inc_ref(v_fileName_2735_);
v_fileMap_2736_ = lean_ctor_get(v_toCold_2729_, 1);
lean_inc_ref(v_fileMap_2736_);
v_currNamespace_2737_ = lean_ctor_get(v_toCold_2729_, 4);
lean_inc(v_currNamespace_2737_);
v_openDecls_2738_ = lean_ctor_get(v_toCold_2729_, 5);
lean_inc(v_openDecls_2738_);
v_initHeartbeats_2739_ = lean_ctor_get(v_toCold_2729_, 6);
lean_inc(v_initHeartbeats_2739_);
v_maxHeartbeats_2740_ = lean_ctor_get(v_toCold_2729_, 7);
lean_inc(v_maxHeartbeats_2740_);
v_quotContext_2741_ = lean_ctor_get(v_toCold_2729_, 8);
lean_inc(v_quotContext_2741_);
v_currMacroScope_2742_ = lean_ctor_get(v_toCold_2729_, 9);
lean_inc(v_currMacroScope_2742_);
v_cancelTk_x3f_2743_ = lean_ctor_get(v_toCold_2729_, 10);
lean_inc(v_cancelTk_x3f_2743_);
v_inheritedTraceOptions_2744_ = lean_ctor_get(v_toCold_2729_, 11);
lean_inc_ref(v_inheritedTraceOptions_2744_);
lean_dec_ref(v_toCold_2729_);
lean_inc(v___y_2707_);
v___y_2650_ = v___y_2702_;
v___y_2651_ = v___y_2704_;
v___y_2652_ = v___y_2705_;
v___y_2653_ = v___y_2707_;
v___y_2654_ = v___y_2708_;
v___y_2655_ = v___y_2710_;
v___y_2656_ = v___y_2711_;
v_fileName_2657_ = v_fileName_2735_;
v_fileMap_2658_ = v_fileMap_2736_;
v_currNamespace_2659_ = v_currNamespace_2737_;
v_openDecls_2660_ = v_openDecls_2738_;
v_initHeartbeats_2661_ = v_initHeartbeats_2739_;
v_maxHeartbeats_2662_ = v_maxHeartbeats_2740_;
v_quotContext_2663_ = v_quotContext_2741_;
v_currMacroScope_2664_ = v_currMacroScope_2742_;
v_cancelTk_x3f_2665_ = v_cancelTk_x3f_2743_;
v_inheritedTraceOptions_2666_ = v_inheritedTraceOptions_2744_;
v_currRecDepth_2667_ = v_currRecDepth_2730_;
v_ref_2668_ = v_ref_2731_;
v_suppressElabErrors_2669_ = v_suppressElabErrors_2732_;
v_checkDeprecated_2670_ = v_checkDeprecated_2733_;
v_isRecordingDeps_2671_ = v_isRecordingDeps_2734_;
v___y_2672_ = v___y_2707_;
goto v___jp_2649_;
}
}
}
v___jp_2748_:
{
if (v___y_2749_ == 0)
{
uint8_t v___x_2750_; uint8_t v___x_2751_; 
lean_dec(v_pkgRoot_2587_);
lean_dec_ref(v_env_2586_);
lean_dec(v_sp_2585_);
v___x_2750_ = 1;
v___x_2751_ = l_Lake_BuiltinLint_instBEqMode_beq(v_mode_2591_, v___x_2750_);
if (v___x_2751_ == 0)
{
lean_object* v___x_2752_; 
v___x_2752_ = lean_alloc_ctor(0, 0, 1);
lean_ctor_set_uint8(v___x_2752_, 0, v___x_2751_);
v___y_2593_ = v___x_2752_;
goto v___jp_2592_;
}
else
{
lean_object* v___x_2753_; lean_object* v___x_2754_; 
v___x_2753_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__4));
v___x_2754_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v___x_2754_, 0, v___x_2753_);
lean_ctor_set_uint8(v___x_2754_, sizeof(void*)*1, v___y_2749_);
v___y_2593_ = v___x_2754_;
goto v___jp_2592_;
}
}
else
{
lean_object* v___x_2755_; lean_object* v___f_2756_; lean_object* v___x_2757_; lean_object* v___x_2758_; lean_object* v___x_2759_; lean_object* v___x_2760_; lean_object* v___x_2761_; lean_object* v___x_2762_; lean_object* v___x_2763_; lean_object* v___x_2764_; lean_object* v___x_2765_; lean_object* v___x_2766_; lean_object* v___x_2767_; uint16_t v___x_2768_; uint8_t v___x_2769_; uint8_t v___x_2770_; lean_object* v___x_2771_; lean_object* v___x_2772_; lean_object* v___x_2773_; lean_object* v___x_2774_; lean_object* v___x_2775_; lean_object* v___x_2776_; lean_object* v___x_2777_; lean_object* v___x_2778_; lean_object* v___x_2779_; lean_object* v___x_2780_; lean_object* v___x_2781_; lean_object* v___x_2782_; lean_object* v___x_2783_; lean_object* v___x_2784_; lean_object* v___x_2785_; lean_object* v___x_2786_; lean_object* v___x_2787_; lean_object* v_env_2788_; uint8_t v___x_2789_; uint8_t v___x_2790_; 
v___x_2755_ = lean_box(v___y_2749_);
lean_inc(v_docCheckedModules_2588_);
lean_inc(v_pkgRoot_2587_);
v___f_2756_ = lean_alloc_closure((void*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___lam__1___boxed), 4, 3);
lean_closure_set(v___f_2756_, 0, v_pkgRoot_2587_);
lean_closure_set(v___f_2756_, 1, v_docCheckedModules_2588_);
lean_closure_set(v___f_2756_, 2, v___x_2755_);
v___x_2757_ = ((lean_object*)(l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__0));
v___x_2758_ = l_Lean_instInhabitedFileMap_default;
v___x_2759_ = l_Lean_Options_empty;
v___x_2760_ = lean_unsigned_to_nat(1000u);
v___x_2761_ = lean_box(0);
v___x_2762_ = lean_box(0);
v___x_2763_ = lean_unsigned_to_nat(0u);
v___x_2764_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__5, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__5_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__5);
v___x_2765_ = l_Lean_firstFrontendMacroScope;
v___x_2766_ = lean_box(0);
v___x_2767_ = lean_box(0);
v___x_2768_ = lean_uint16_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6);
v___x_2769_ = 0;
v___x_2770_ = 0;
v___x_2771_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__7, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__7_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__7);
v___x_2772_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__10));
v___x_2773_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__11));
v___x_2774_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__14, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__14_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__14);
v___x_2775_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__17, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__17_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__17);
v___x_2776_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6___closed__0));
v___x_2777_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__18, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__18_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__18);
v___x_2778_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__19, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__19_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__19);
v___x_2779_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__20, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__20_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__20);
lean_inc_ref(v_env_2586_);
v___x_2780_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_2780_, 0, v_env_2586_);
lean_ctor_set(v___x_2780_, 1, v___x_2771_);
lean_ctor_set(v___x_2780_, 2, v___x_2772_);
lean_ctor_set(v___x_2780_, 3, v___x_2773_);
lean_ctor_set(v___x_2780_, 4, v___x_2774_);
lean_ctor_set(v___x_2780_, 5, v___x_2775_);
lean_ctor_set(v___x_2780_, 6, v___x_2777_);
lean_ctor_set(v___x_2780_, 7, v___x_2778_);
lean_ctor_set(v___x_2780_, 8, v___x_2779_);
lean_ctor_set(v___x_2780_, 9, v___x_2776_);
v___x_2781_ = lean_io_get_num_heartbeats();
v___x_2782_ = lean_st_mk_ref(v___x_2780_);
v___x_2783_ = l_Lean_inheritedTraceOptions;
v___x_2784_ = lean_st_ref_get(v___x_2783_);
lean_inc(v___x_2784_);
lean_inc(v___x_2781_);
v___x_2785_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_2785_, 0, v___x_2757_);
lean_ctor_set(v___x_2785_, 1, v___x_2758_);
lean_ctor_set(v___x_2785_, 2, v___x_2759_);
lean_ctor_set(v___x_2785_, 3, v___x_2760_);
lean_ctor_set(v___x_2785_, 4, v___x_2761_);
lean_ctor_set(v___x_2785_, 5, v___x_2762_);
lean_ctor_set(v___x_2785_, 6, v___x_2781_);
lean_ctor_set(v___x_2785_, 7, v___x_2764_);
lean_ctor_set(v___x_2785_, 8, v___x_2761_);
lean_ctor_set(v___x_2785_, 9, v___x_2765_);
lean_ctor_set(v___x_2785_, 10, v___x_2766_);
lean_ctor_set(v___x_2785_, 11, v___x_2784_);
v___x_2786_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_2786_, 0, v___x_2785_);
lean_ctor_set(v___x_2786_, 1, v___x_2763_);
lean_ctor_set(v___x_2786_, 2, v___x_2767_);
lean_ctor_set_uint16(v___x_2786_, sizeof(void*)*3, v___x_2768_);
lean_ctor_set_uint8(v___x_2786_, sizeof(void*)*3 + 2, v___x_2769_);
lean_ctor_set_uint8(v___x_2786_, sizeof(void*)*3 + 3, v___x_2770_);
lean_ctor_set_uint8(v___x_2786_, sizeof(void*)*3 + 4, v___x_2769_);
v___x_2787_ = lean_st_ref_get(v___x_2782_);
v_env_2788_ = lean_ctor_get(v___x_2787_, 0);
lean_inc_ref(v_env_2788_);
lean_dec(v___x_2787_);
v___x_2789_ = l_Lean_Kernel_isDiagnosticsEnabled(v_env_2788_);
lean_dec_ref(v_env_2788_);
v___x_2790_ = lean_uint8_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__22, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__22_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__22);
if (v___x_2790_ == 0)
{
if (v___x_2789_ == 0)
{
lean_dec(v___x_2784_);
lean_dec(v___x_2781_);
v___y_2702_ = v___x_2769_;
v___y_2703_ = v___x_2786_;
v___y_2704_ = v___x_2763_;
v___y_2705_ = v___x_2759_;
v___y_2706_ = v___x_2775_;
v___y_2707_ = v___x_2782_;
v___y_2708_ = v___x_2768_;
v___y_2709_ = v___y_2749_;
v___y_2710_ = v___f_2756_;
v___y_2711_ = v___y_2749_;
goto v___jp_2701_;
}
else
{
lean_dec_ref_known(v___x_2786_, 3);
lean_inc(v___x_2782_);
v___y_2650_ = v___x_2769_;
v___y_2651_ = v___x_2763_;
v___y_2652_ = v___x_2759_;
v___y_2653_ = v___x_2782_;
v___y_2654_ = v___x_2768_;
v___y_2655_ = v___f_2756_;
v___y_2656_ = v___y_2749_;
v_fileName_2657_ = v___x_2757_;
v_fileMap_2658_ = v___x_2758_;
v_currNamespace_2659_ = v___x_2761_;
v_openDecls_2660_ = v___x_2762_;
v_initHeartbeats_2661_ = v___x_2781_;
v_maxHeartbeats_2662_ = v___x_2764_;
v_quotContext_2663_ = v___x_2761_;
v_currMacroScope_2664_ = v___x_2765_;
v_cancelTk_x3f_2665_ = v___x_2766_;
v_inheritedTraceOptions_2666_ = v___x_2784_;
v_currRecDepth_2667_ = v___x_2763_;
v_ref_2668_ = v___x_2767_;
v_suppressElabErrors_2669_ = v___x_2769_;
v_checkDeprecated_2670_ = v___x_2770_;
v_isRecordingDeps_2671_ = v___x_2769_;
v___y_2672_ = v___x_2782_;
goto v___jp_2649_;
}
}
else
{
if (v___x_2789_ == 0)
{
lean_dec_ref_known(v___x_2786_, 3);
lean_inc(v___x_2782_);
v___y_2650_ = v___x_2769_;
v___y_2651_ = v___x_2763_;
v___y_2652_ = v___x_2759_;
v___y_2653_ = v___x_2782_;
v___y_2654_ = v___x_2768_;
v___y_2655_ = v___f_2756_;
v___y_2656_ = v___y_2749_;
v_fileName_2657_ = v___x_2757_;
v_fileMap_2658_ = v___x_2758_;
v_currNamespace_2659_ = v___x_2761_;
v_openDecls_2660_ = v___x_2762_;
v_initHeartbeats_2661_ = v___x_2781_;
v_maxHeartbeats_2662_ = v___x_2764_;
v_quotContext_2663_ = v___x_2761_;
v_currMacroScope_2664_ = v___x_2765_;
v_cancelTk_x3f_2665_ = v___x_2766_;
v_inheritedTraceOptions_2666_ = v___x_2784_;
v_currRecDepth_2667_ = v___x_2763_;
v_ref_2668_ = v___x_2767_;
v_suppressElabErrors_2669_ = v___x_2769_;
v_checkDeprecated_2670_ = v___x_2770_;
v_isRecordingDeps_2671_ = v___x_2769_;
v___y_2672_ = v___x_2782_;
goto v___jp_2649_;
}
else
{
lean_dec(v___x_2784_);
lean_dec(v___x_2781_);
v___y_2702_ = v___x_2769_;
v___y_2703_ = v___x_2786_;
v___y_2704_ = v___x_2763_;
v___y_2705_ = v___x_2759_;
v___y_2706_ = v___x_2775_;
v___y_2707_ = v___x_2782_;
v___y_2708_ = v___x_2768_;
v___y_2709_ = v___x_2769_;
v___y_2710_ = v___f_2756_;
v___y_2711_ = v___y_2749_;
goto v___jp_2701_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___boxed(lean_object* v_args_2796_, lean_object* v_linterOpts_2797_, lean_object* v_sp_2798_, lean_object* v_env_2799_, lean_object* v_pkgRoot_2800_, lean_object* v_docCheckedModules_2801_, lean_object* v_a_2802_){
_start:
{
lean_object* v_res_2803_; 
v_res_2803_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks(v_args_2796_, v_linterOpts_2797_, v_sp_2798_, v_env_2799_, v_pkgRoot_2800_, v_docCheckedModules_2801_);
lean_dec_ref(v_linterOpts_2797_);
lean_dec_ref(v_args_2796_);
return v_res_2803_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3(lean_object* v_sp_2804_, uint8_t v___y_2805_, lean_object* v_as_2806_, size_t v_sz_2807_, size_t v_i_2808_, lean_object* v_b_2809_, lean_object* v___y_2810_, lean_object* v___y_2811_){
_start:
{
lean_object* v___x_2813_; 
v___x_2813_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___redArg(v_sp_2804_, v___y_2805_, v_as_2806_, v_sz_2807_, v_i_2808_, v_b_2809_, v___y_2810_);
return v___x_2813_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3___boxed(lean_object* v_sp_2814_, lean_object* v___y_2815_, lean_object* v_as_2816_, lean_object* v_sz_2817_, lean_object* v_i_2818_, lean_object* v_b_2819_, lean_object* v___y_2820_, lean_object* v___y_2821_, lean_object* v___y_2822_){
_start:
{
uint8_t v___y_8603__boxed_2823_; size_t v_sz_boxed_2824_; size_t v_i_boxed_2825_; lean_object* v_res_2826_; 
v___y_8603__boxed_2823_ = lean_unbox(v___y_2815_);
v_sz_boxed_2824_ = lean_unbox_usize(v_sz_2817_);
lean_dec(v_sz_2817_);
v_i_boxed_2825_ = lean_unbox_usize(v_i_2818_);
lean_dec(v_i_2818_);
v_res_2826_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__3(v_sp_2814_, v___y_8603__boxed_2823_, v_as_2816_, v_sz_boxed_2824_, v_i_boxed_2825_, v_b_2819_, v___y_2820_, v___y_2821_);
lean_dec(v___y_2821_);
lean_dec_ref(v___y_2820_);
lean_dec_ref(v_as_2816_);
return v_res_2826_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__1(lean_object* v_linterOpts_2827_, lean_object* v_as_2828_, size_t v_i_2829_, size_t v_stop_2830_, lean_object* v_b_2831_){
_start:
{
uint8_t v___x_2832_; 
v___x_2832_ = lean_usize_dec_eq(v_i_2829_, v_stop_2830_);
if (v___x_2832_ == 0)
{
lean_object* v___x_2833_; lean_object* v_linter_2834_; lean_object* v___y_2836_; uint8_t v___x_2840_; 
v___x_2833_ = lean_array_uget_borrowed(v_as_2828_, v_i_2829_);
v_linter_2834_ = lean_ctor_get(v___x_2833_, 0);
v___x_2840_ = l_Lean_Linter_isLinterEnabledByOptions(v_linter_2834_, v_linterOpts_2827_);
if (v___x_2840_ == 0)
{
v___y_2836_ = v_b_2831_;
goto v___jp_2835_;
}
else
{
lean_object* v___x_2841_; 
lean_inc(v___x_2833_);
v___x_2841_ = lean_array_push(v_b_2831_, v___x_2833_);
v___y_2836_ = v___x_2841_;
goto v___jp_2835_;
}
v___jp_2835_:
{
size_t v___x_2837_; size_t v___x_2838_; 
v___x_2837_ = ((size_t)1ULL);
v___x_2838_ = lean_usize_add(v_i_2829_, v___x_2837_);
v_i_2829_ = v___x_2838_;
v_b_2831_ = v___y_2836_;
goto _start;
}
}
else
{
return v_b_2831_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__1___boxed(lean_object* v_linterOpts_2842_, lean_object* v_as_2843_, lean_object* v_i_2844_, lean_object* v_stop_2845_, lean_object* v_b_2846_){
_start:
{
size_t v_i_boxed_2847_; size_t v_stop_boxed_2848_; lean_object* v_res_2849_; 
v_i_boxed_2847_ = lean_unbox_usize(v_i_2844_);
lean_dec(v_i_2844_);
v_stop_boxed_2848_ = lean_unbox_usize(v_stop_2845_);
lean_dec(v_stop_2845_);
v_res_2849_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__1(v_linterOpts_2842_, v_as_2843_, v_i_boxed_2847_, v_stop_boxed_2848_, v_b_2846_);
lean_dec_ref(v_as_2843_);
lean_dec_ref(v_linterOpts_2842_);
return v_res_2849_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9_spec__9(lean_object* v_linterOpts_2852_, lean_object* v_as_2853_, size_t v_i_2854_, size_t v_stop_2855_, lean_object* v_b_2856_){
_start:
{
uint8_t v___x_2857_; 
v___x_2857_ = lean_usize_dec_eq(v_i_2854_, v_stop_2855_);
if (v___x_2857_ == 0)
{
lean_object* v___x_2858_; lean_object* v_fst_2859_; lean_object* v_snd_2860_; lean_object* v___x_2862_; uint8_t v_isShared_2863_; uint8_t v_isSharedCheck_2885_; 
v___x_2858_ = lean_array_uget(v_as_2853_, v_i_2854_);
v_fst_2859_ = lean_ctor_get(v___x_2858_, 0);
v_snd_2860_ = lean_ctor_get(v___x_2858_, 1);
v_isSharedCheck_2885_ = !lean_is_exclusive(v___x_2858_);
if (v_isSharedCheck_2885_ == 0)
{
v___x_2862_ = v___x_2858_;
v_isShared_2863_ = v_isSharedCheck_2885_;
goto v_resetjp_2861_;
}
else
{
lean_inc(v_snd_2860_);
lean_inc(v_fst_2859_);
lean_dec(v___x_2858_);
v___x_2862_ = lean_box(0);
v_isShared_2863_ = v_isSharedCheck_2885_;
goto v_resetjp_2861_;
}
v_resetjp_2861_:
{
lean_object* v___y_2865_; lean_object* v___y_2870_; lean_object* v___x_2878_; lean_object* v___x_2879_; lean_object* v___x_2880_; uint8_t v___x_2881_; 
v___x_2878_ = lean_unsigned_to_nat(0u);
v___x_2879_ = lean_array_get_size(v_snd_2860_);
v___x_2880_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9_spec__9___closed__0));
v___x_2881_ = lean_nat_dec_lt(v___x_2878_, v___x_2879_);
if (v___x_2881_ == 0)
{
lean_dec(v_snd_2860_);
v___y_2870_ = v___x_2880_;
goto v___jp_2869_;
}
else
{
size_t v___x_2882_; size_t v___x_2883_; lean_object* v___x_2884_; 
v___x_2882_ = ((size_t)0ULL);
v___x_2883_ = lean_usize_of_nat(v___x_2879_);
v___x_2884_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__1(v_linterOpts_2852_, v_snd_2860_, v___x_2882_, v___x_2883_, v___x_2880_);
lean_dec(v_snd_2860_);
v___y_2870_ = v___x_2884_;
goto v___jp_2869_;
}
v___jp_2864_:
{
size_t v___x_2866_; size_t v___x_2867_; 
v___x_2866_ = ((size_t)1ULL);
v___x_2867_ = lean_usize_add(v_i_2854_, v___x_2866_);
v_i_2854_ = v___x_2867_;
v_b_2856_ = v___y_2865_;
goto _start;
}
v___jp_2869_:
{
lean_object* v___x_2871_; lean_object* v___x_2872_; uint8_t v___x_2873_; 
v___x_2871_ = lean_array_get_size(v___y_2870_);
v___x_2872_ = lean_unsigned_to_nat(0u);
v___x_2873_ = lean_nat_dec_eq(v___x_2871_, v___x_2872_);
if (v___x_2873_ == 0)
{
lean_object* v___x_2875_; 
if (v_isShared_2863_ == 0)
{
lean_ctor_set(v___x_2862_, 1, v___y_2870_);
v___x_2875_ = v___x_2862_;
goto v_reusejp_2874_;
}
else
{
lean_object* v_reuseFailAlloc_2877_; 
v_reuseFailAlloc_2877_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2877_, 0, v_fst_2859_);
lean_ctor_set(v_reuseFailAlloc_2877_, 1, v___y_2870_);
v___x_2875_ = v_reuseFailAlloc_2877_;
goto v_reusejp_2874_;
}
v_reusejp_2874_:
{
lean_object* v___x_2876_; 
v___x_2876_ = lean_array_push(v_b_2856_, v___x_2875_);
v___y_2865_ = v___x_2876_;
goto v___jp_2864_;
}
}
else
{
lean_dec_ref(v___y_2870_);
lean_del_object(v___x_2862_);
lean_dec(v_fst_2859_);
v___y_2865_ = v_b_2856_;
goto v___jp_2864_;
}
}
}
}
else
{
return v_b_2856_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9_spec__9___boxed(lean_object* v_linterOpts_2886_, lean_object* v_as_2887_, lean_object* v_i_2888_, lean_object* v_stop_2889_, lean_object* v_b_2890_){
_start:
{
size_t v_i_boxed_2891_; size_t v_stop_boxed_2892_; lean_object* v_res_2893_; 
v_i_boxed_2891_ = lean_unbox_usize(v_i_2888_);
lean_dec(v_i_2888_);
v_stop_boxed_2892_ = lean_unbox_usize(v_stop_2889_);
lean_dec(v_stop_2889_);
v_res_2893_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9_spec__9(v_linterOpts_2886_, v_as_2887_, v_i_boxed_2891_, v_stop_boxed_2892_, v_b_2890_);
lean_dec_ref(v_as_2887_);
lean_dec_ref(v_linterOpts_2886_);
return v_res_2893_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9(lean_object* v_linterOpts_2894_, lean_object* v_as_2895_, lean_object* v_start_2896_, lean_object* v_stop_2897_){
_start:
{
lean_object* v___x_2898_; uint8_t v___x_2899_; 
v___x_2898_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints___closed__0));
v___x_2899_ = lean_nat_dec_lt(v_start_2896_, v_stop_2897_);
if (v___x_2899_ == 0)
{
return v___x_2898_;
}
else
{
lean_object* v___x_2900_; uint8_t v___x_2901_; 
v___x_2900_ = lean_array_get_size(v_as_2895_);
v___x_2901_ = lean_nat_dec_le(v_stop_2897_, v___x_2900_);
if (v___x_2901_ == 0)
{
uint8_t v___x_2902_; 
v___x_2902_ = lean_nat_dec_lt(v_start_2896_, v___x_2900_);
if (v___x_2902_ == 0)
{
return v___x_2898_;
}
else
{
size_t v___x_2903_; size_t v___x_2904_; lean_object* v___x_2905_; 
v___x_2903_ = lean_usize_of_nat(v_start_2896_);
v___x_2904_ = lean_usize_of_nat(v___x_2900_);
v___x_2905_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9_spec__9(v_linterOpts_2894_, v_as_2895_, v___x_2903_, v___x_2904_, v___x_2898_);
return v___x_2905_;
}
}
else
{
size_t v___x_2906_; size_t v___x_2907_; lean_object* v___x_2908_; 
v___x_2906_ = lean_usize_of_nat(v_start_2896_);
v___x_2907_ = lean_usize_of_nat(v_stop_2897_);
v___x_2908_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9_spec__9(v_linterOpts_2894_, v_as_2895_, v___x_2906_, v___x_2907_, v___x_2898_);
return v___x_2908_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9___boxed(lean_object* v_linterOpts_2909_, lean_object* v_as_2910_, lean_object* v_start_2911_, lean_object* v_stop_2912_){
_start:
{
lean_object* v_res_2913_; 
v_res_2913_ = l_Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9(v_linterOpts_2909_, v_as_2910_, v_start_2911_, v_stop_2912_);
lean_dec(v_stop_2912_);
lean_dec(v_start_2911_);
lean_dec_ref(v_as_2910_);
lean_dec_ref(v_linterOpts_2909_);
return v_res_2913_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__3(lean_object* v_fst_2914_, lean_object* v_init_2915_, lean_object* v_x_2916_){
_start:
{
if (lean_obj_tag(v_x_2916_) == 0)
{
lean_object* v_k_2918_; lean_object* v_v_2919_; lean_object* v_l_2920_; lean_object* v_r_2921_; uint8_t v_anyUnlocated_2922_; lean_object* v___x_2923_; lean_object* v_a_2924_; lean_object* v_a_2925_; lean_object* v___x_2927_; uint8_t v_isShared_2928_; uint8_t v_isSharedCheck_2938_; 
v_k_2918_ = lean_ctor_get(v_x_2916_, 1);
lean_inc(v_k_2918_);
v_v_2919_ = lean_ctor_get(v_x_2916_, 2);
lean_inc(v_v_2919_);
v_l_2920_ = lean_ctor_get(v_x_2916_, 3);
lean_inc(v_l_2920_);
v_r_2921_ = lean_ctor_get(v_x_2916_, 4);
lean_inc(v_r_2921_);
lean_dec_ref_known(v_x_2916_, 5);
v_anyUnlocated_2922_ = 1;
lean_inc(v_fst_2914_);
v___x_2923_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__3(v_fst_2914_, v_init_2915_, v_l_2920_);
v_a_2924_ = lean_ctor_get(v___x_2923_, 0);
lean_inc(v_a_2924_);
lean_dec_ref(v___x_2923_);
v_a_2925_ = lean_ctor_get(v_a_2924_, 0);
v_isSharedCheck_2938_ = !lean_is_exclusive(v_a_2924_);
if (v_isSharedCheck_2938_ == 0)
{
v___x_2927_ = v_a_2924_;
v_isShared_2928_ = v_isSharedCheck_2938_;
goto v_resetjp_2926_;
}
else
{
lean_inc(v_a_2925_);
lean_dec(v_a_2924_);
v___x_2927_ = lean_box(0);
v_isShared_2928_ = v_isSharedCheck_2938_;
goto v_resetjp_2926_;
}
v_resetjp_2926_:
{
lean_object* v___x_2929_; lean_object* v___x_2931_; 
v___x_2929_ = l_Lean_Name_toString(v_k_2918_, v_anyUnlocated_2922_);
lean_inc(v_fst_2914_);
if (v_isShared_2928_ == 0)
{
lean_ctor_set_tag(v___x_2927_, 0);
lean_ctor_set(v___x_2927_, 0, v_fst_2914_);
v___x_2931_ = v___x_2927_;
goto v_reusejp_2930_;
}
else
{
lean_object* v_reuseFailAlloc_2937_; 
v_reuseFailAlloc_2937_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2937_, 0, v_fst_2914_);
v___x_2931_ = v_reuseFailAlloc_2937_;
goto v_reusejp_2930_;
}
v_reusejp_2930_:
{
double v___x_2932_; lean_object* v___x_2933_; lean_object* v___x_2934_; lean_object* v___x_2935_; 
v___x_2932_ = lean_float_of_nat(v_v_2919_);
v___x_2933_ = lean_alloc_ctor(0, 0, 8);
lean_ctor_set_float(v___x_2933_, 0, v___x_2932_);
v___x_2934_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2934_, 0, v___x_2929_);
lean_ctor_set(v___x_2934_, 1, v___x_2931_);
lean_ctor_set(v___x_2934_, 2, v___x_2933_);
v___x_2935_ = lean_array_push(v_a_2925_, v___x_2934_);
v_init_2915_ = v___x_2935_;
v_x_2916_ = v_r_2921_;
goto _start;
}
}
}
else
{
lean_object* v___x_2939_; lean_object* v___x_2940_; 
lean_dec(v_fst_2914_);
v___x_2939_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2939_, 0, v_init_2915_);
v___x_2940_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2940_, 0, v___x_2939_);
return v___x_2940_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__3___boxed(lean_object* v_fst_2941_, lean_object* v_init_2942_, lean_object* v_x_2943_, lean_object* v___y_2944_){
_start:
{
lean_object* v_res_2945_; 
v_res_2945_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__3(v_fst_2941_, v_init_2942_, v_x_2943_);
return v_res_2945_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__0___redArg(lean_object* v_t_2946_, lean_object* v_k_2947_, lean_object* v_fallback_2948_){
_start:
{
if (lean_obj_tag(v_t_2946_) == 0)
{
lean_object* v_k_2949_; lean_object* v_v_2950_; lean_object* v_l_2951_; lean_object* v_r_2952_; uint8_t v___x_2953_; 
v_k_2949_ = lean_ctor_get(v_t_2946_, 1);
v_v_2950_ = lean_ctor_get(v_t_2946_, 2);
v_l_2951_ = lean_ctor_get(v_t_2946_, 3);
v_r_2952_ = lean_ctor_get(v_t_2946_, 4);
v___x_2953_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_k_2947_, v_k_2949_);
switch(v___x_2953_)
{
case 0:
{
v_t_2946_ = v_l_2951_;
goto _start;
}
case 1:
{
lean_inc(v_v_2950_);
return v_v_2950_;
}
default: 
{
v_t_2946_ = v_r_2952_;
goto _start;
}
}
}
else
{
lean_inc(v_fallback_2948_);
return v_fallback_2948_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__0___redArg___boxed(lean_object* v_t_2956_, lean_object* v_k_2957_, lean_object* v_fallback_2958_){
_start:
{
lean_object* v_res_2959_; 
v_res_2959_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__0___redArg(v_t_2956_, v_k_2957_, v_fallback_2958_);
lean_dec(v_fallback_2958_);
lean_dec(v_k_2957_);
lean_dec(v_t_2956_);
return v_res_2959_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__4(lean_object* v_as_2960_, size_t v_i_2961_, size_t v_stop_2962_, lean_object* v_b_2963_){
_start:
{
uint8_t v___x_2964_; 
v___x_2964_ = lean_usize_dec_eq(v_i_2961_, v_stop_2962_);
if (v___x_2964_ == 0)
{
lean_object* v___x_2965_; lean_object* v_linter_2966_; lean_object* v___x_2967_; lean_object* v___x_2968_; lean_object* v___x_2969_; lean_object* v___x_2970_; lean_object* v___x_2971_; size_t v___x_2972_; size_t v___x_2973_; 
v___x_2965_ = lean_array_uget_borrowed(v_as_2960_, v_i_2961_);
v_linter_2966_ = lean_ctor_get(v___x_2965_, 0);
v___x_2967_ = lean_unsigned_to_nat(0u);
v___x_2968_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__0___redArg(v_b_2963_, v_linter_2966_, v___x_2967_);
v___x_2969_ = lean_unsigned_to_nat(1u);
v___x_2970_ = lean_nat_add(v___x_2968_, v___x_2969_);
lean_dec(v___x_2968_);
lean_inc(v_linter_2966_);
v___x_2971_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_linter_2966_, v___x_2970_, v_b_2963_);
v___x_2972_ = ((size_t)1ULL);
v___x_2973_ = lean_usize_add(v_i_2961_, v___x_2972_);
v_i_2961_ = v___x_2973_;
v_b_2963_ = v___x_2971_;
goto _start;
}
else
{
return v_b_2963_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__4___boxed(lean_object* v_as_2975_, lean_object* v_i_2976_, lean_object* v_stop_2977_, lean_object* v_b_2978_){
_start:
{
size_t v_i_boxed_2979_; size_t v_stop_boxed_2980_; lean_object* v_res_2981_; 
v_i_boxed_2979_ = lean_unbox_usize(v_i_2976_);
lean_dec(v_i_2976_);
v_stop_boxed_2980_ = lean_unbox_usize(v_stop_2977_);
lean_dec(v_stop_2977_);
v_res_2981_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__4(v_as_2975_, v_i_boxed_2979_, v_stop_boxed_2980_, v_b_2978_);
lean_dec_ref(v_as_2975_);
return v_res_2981_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__8(lean_object* v_as_2982_, size_t v_sz_2983_, size_t v_i_2984_, lean_object* v_b_2985_){
_start:
{
uint8_t v___x_2987_; 
v___x_2987_ = lean_usize_dec_lt(v_i_2984_, v_sz_2983_);
if (v___x_2987_ == 0)
{
lean_object* v___x_2988_; 
v___x_2988_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2988_, 0, v_b_2985_);
return v___x_2988_;
}
else
{
lean_object* v_a_2989_; lean_object* v_fst_2990_; lean_object* v_snd_2991_; lean_object* v_a_2993_; lean_object* v___y_2998_; lean_object* v___x_3010_; lean_object* v___x_3011_; lean_object* v___x_3012_; uint8_t v___x_3013_; 
v_a_2989_ = lean_array_uget_borrowed(v_as_2982_, v_i_2984_);
v_fst_2990_ = lean_ctor_get(v_a_2989_, 0);
v_snd_2991_ = lean_ctor_get(v_a_2989_, 1);
v___x_3010_ = lean_box(1);
v___x_3011_ = lean_unsigned_to_nat(0u);
v___x_3012_ = lean_array_get_size(v_snd_2991_);
v___x_3013_ = lean_nat_dec_lt(v___x_3011_, v___x_3012_);
if (v___x_3013_ == 0)
{
v___y_2998_ = v___x_3010_;
goto v___jp_2997_;
}
else
{
size_t v___x_3014_; size_t v___x_3015_; lean_object* v___x_3016_; 
v___x_3014_ = ((size_t)0ULL);
v___x_3015_ = lean_usize_of_nat(v___x_3012_);
v___x_3016_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__4(v_snd_2991_, v___x_3014_, v___x_3015_, v___x_3010_);
v___y_2998_ = v___x_3016_;
goto v___jp_2997_;
}
v___jp_2992_:
{
size_t v___x_2994_; size_t v___x_2995_; 
v___x_2994_ = ((size_t)1ULL);
v___x_2995_ = lean_usize_add(v_i_2984_, v___x_2994_);
v_i_2984_ = v___x_2995_;
v_b_2985_ = v_a_2993_;
goto _start;
}
v___jp_2997_:
{
lean_object* v___x_2999_; 
lean_inc(v_fst_2990_);
v___x_2999_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__3(v_fst_2990_, v_b_2985_, v___y_2998_);
if (lean_obj_tag(v___x_2999_) == 0)
{
lean_object* v_a_3000_; lean_object* v_a_3001_; 
v_a_3000_ = lean_ctor_get(v___x_2999_, 0);
lean_inc(v_a_3000_);
lean_dec_ref_known(v___x_2999_, 1);
v_a_3001_ = lean_ctor_get(v_a_3000_, 0);
lean_inc(v_a_3001_);
lean_dec(v_a_3000_);
v_a_2993_ = v_a_3001_;
goto v___jp_2992_;
}
else
{
lean_object* v_a_3002_; lean_object* v___x_3004_; uint8_t v_isShared_3005_; uint8_t v_isSharedCheck_3009_; 
v_a_3002_ = lean_ctor_get(v___x_2999_, 0);
v_isSharedCheck_3009_ = !lean_is_exclusive(v___x_2999_);
if (v_isSharedCheck_3009_ == 0)
{
v___x_3004_ = v___x_2999_;
v_isShared_3005_ = v_isSharedCheck_3009_;
goto v_resetjp_3003_;
}
else
{
lean_inc(v_a_3002_);
lean_dec(v___x_2999_);
v___x_3004_ = lean_box(0);
v_isShared_3005_ = v_isSharedCheck_3009_;
goto v_resetjp_3003_;
}
v_resetjp_3003_:
{
lean_object* v___x_3007_; 
if (v_isShared_3005_ == 0)
{
v___x_3007_ = v___x_3004_;
goto v_reusejp_3006_;
}
else
{
lean_object* v_reuseFailAlloc_3008_; 
v_reuseFailAlloc_3008_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3008_, 0, v_a_3002_);
v___x_3007_ = v_reuseFailAlloc_3008_;
goto v_reusejp_3006_;
}
v_reusejp_3006_:
{
return v___x_3007_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__8___boxed(lean_object* v_as_3017_, lean_object* v_sz_3018_, lean_object* v_i_3019_, lean_object* v_b_3020_, lean_object* v___y_3021_){
_start:
{
size_t v_sz_boxed_3022_; size_t v_i_boxed_3023_; lean_object* v_res_3024_; 
v_sz_boxed_3022_ = lean_unbox_usize(v_sz_3018_);
lean_dec(v_sz_3018_);
v_i_boxed_3023_ = lean_unbox_usize(v_i_3019_);
lean_dec(v_i_3019_);
v_res_3024_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__8(v_as_3017_, v_sz_boxed_3022_, v_i_boxed_3023_, v_b_3020_);
lean_dec_ref(v_as_3017_);
return v_res_3024_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2(lean_object* v_fst_3028_, lean_object* v_as_3029_, size_t v_sz_3030_, size_t v_i_3031_, lean_object* v_b_3032_){
_start:
{
uint8_t v_anyUnlocated_3034_; 
v_anyUnlocated_3034_ = lean_usize_dec_lt(v_i_3031_, v_sz_3030_);
if (v_anyUnlocated_3034_ == 0)
{
lean_object* v___x_3035_; 
lean_dec(v_fst_3028_);
v___x_3035_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3035_, 0, v_b_3032_);
return v___x_3035_;
}
else
{
lean_object* v_fst_3036_; lean_object* v_snd_3037_; lean_object* v___x_3039_; uint8_t v_isShared_3040_; uint8_t v_isSharedCheck_3078_; 
v_fst_3036_ = lean_ctor_get(v_b_3032_, 0);
v_snd_3037_ = lean_ctor_get(v_b_3032_, 1);
v_isSharedCheck_3078_ = !lean_is_exclusive(v_b_3032_);
if (v_isSharedCheck_3078_ == 0)
{
v___x_3039_ = v_b_3032_;
v_isShared_3040_ = v_isSharedCheck_3078_;
goto v_resetjp_3038_;
}
else
{
lean_inc(v_snd_3037_);
lean_inc(v_fst_3036_);
lean_dec(v_b_3032_);
v___x_3039_ = lean_box(0);
v_isShared_3040_ = v_isSharedCheck_3078_;
goto v_resetjp_3038_;
}
v_resetjp_3038_:
{
lean_object* v_a_3041_; lean_object* v_linter_3042_; lean_object* v_position_x3f_3043_; lean_object* v_file_3044_; lean_object* v_a_3046_; 
v_a_3041_ = lean_array_uget_borrowed(v_as_3029_, v_i_3031_);
v_linter_3042_ = lean_ctor_get(v_a_3041_, 0);
v_position_x3f_3043_ = lean_ctor_get(v_a_3041_, 2);
v_file_3044_ = lean_ctor_get(v_a_3041_, 3);
if (lean_obj_tag(v_position_x3f_3043_) == 0)
{
lean_object* v___x_3050_; lean_object* v___x_3051_; lean_object* v___x_3052_; lean_object* v___x_3053_; lean_object* v___x_3054_; lean_object* v___x_3055_; lean_object* v___x_3056_; lean_object* v___x_3057_; lean_object* v___x_3058_; lean_object* v___x_3059_; 
lean_dec(v_snd_3037_);
v___x_3050_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___closed__0));
lean_inc(v_linter_3042_);
v___x_3051_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_linter_3042_, v_anyUnlocated_3034_);
v___x_3052_ = lean_string_append(v___x_3050_, v___x_3051_);
lean_dec_ref(v___x_3051_);
v___x_3053_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___closed__1));
v___x_3054_ = lean_string_append(v___x_3052_, v___x_3053_);
lean_inc(v_fst_3028_);
v___x_3055_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_3028_, v_anyUnlocated_3034_);
v___x_3056_ = lean_string_append(v___x_3054_, v___x_3055_);
lean_dec_ref(v___x_3055_);
v___x_3057_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___closed__2));
v___x_3058_ = lean_string_append(v___x_3056_, v___x_3057_);
v___x_3059_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(v___x_3058_);
if (lean_obj_tag(v___x_3059_) == 0)
{
lean_object* v___x_3060_; lean_object* v___x_3062_; 
lean_dec_ref_known(v___x_3059_, 1);
v___x_3060_ = lean_box(v_anyUnlocated_3034_);
if (v_isShared_3040_ == 0)
{
lean_ctor_set(v___x_3039_, 1, v___x_3060_);
v___x_3062_ = v___x_3039_;
goto v_reusejp_3061_;
}
else
{
lean_object* v_reuseFailAlloc_3063_; 
v_reuseFailAlloc_3063_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3063_, 0, v_fst_3036_);
lean_ctor_set(v_reuseFailAlloc_3063_, 1, v___x_3060_);
v___x_3062_ = v_reuseFailAlloc_3063_;
goto v_reusejp_3061_;
}
v_reusejp_3061_:
{
v_a_3046_ = v___x_3062_;
goto v___jp_3045_;
}
}
else
{
lean_object* v_a_3064_; lean_object* v___x_3066_; uint8_t v_isShared_3067_; uint8_t v_isSharedCheck_3071_; 
lean_del_object(v___x_3039_);
lean_dec(v_fst_3036_);
lean_dec(v_fst_3028_);
v_a_3064_ = lean_ctor_get(v___x_3059_, 0);
v_isSharedCheck_3071_ = !lean_is_exclusive(v___x_3059_);
if (v_isSharedCheck_3071_ == 0)
{
v___x_3066_ = v___x_3059_;
v_isShared_3067_ = v_isSharedCheck_3071_;
goto v_resetjp_3065_;
}
else
{
lean_inc(v_a_3064_);
lean_dec(v___x_3059_);
v___x_3066_ = lean_box(0);
v_isShared_3067_ = v_isSharedCheck_3071_;
goto v_resetjp_3065_;
}
v_resetjp_3065_:
{
lean_object* v___x_3069_; 
if (v_isShared_3067_ == 0)
{
v___x_3069_ = v___x_3066_;
goto v_reusejp_3068_;
}
else
{
lean_object* v_reuseFailAlloc_3070_; 
v_reuseFailAlloc_3070_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3070_, 0, v_a_3064_);
v___x_3069_ = v_reuseFailAlloc_3070_;
goto v_reusejp_3068_;
}
v_reusejp_3068_:
{
return v___x_3069_;
}
}
}
}
else
{
lean_object* v_val_3072_; lean_object* v___x_3073_; lean_object* v___x_3074_; lean_object* v___x_3076_; 
v_val_3072_ = lean_ctor_get(v_position_x3f_3043_, 0);
lean_inc(v_linter_3042_);
lean_inc(v_val_3072_);
lean_inc_ref(v_file_3044_);
v___x_3073_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3073_, 0, v_file_3044_);
lean_ctor_set(v___x_3073_, 1, v_val_3072_);
lean_ctor_set(v___x_3073_, 2, v_linter_3042_);
v___x_3074_ = lean_array_push(v_fst_3036_, v___x_3073_);
if (v_isShared_3040_ == 0)
{
lean_ctor_set(v___x_3039_, 0, v___x_3074_);
v___x_3076_ = v___x_3039_;
goto v_reusejp_3075_;
}
else
{
lean_object* v_reuseFailAlloc_3077_; 
v_reuseFailAlloc_3077_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3077_, 0, v___x_3074_);
lean_ctor_set(v_reuseFailAlloc_3077_, 1, v_snd_3037_);
v___x_3076_ = v_reuseFailAlloc_3077_;
goto v_reusejp_3075_;
}
v_reusejp_3075_:
{
v_a_3046_ = v___x_3076_;
goto v___jp_3045_;
}
}
v___jp_3045_:
{
size_t v___x_3047_; size_t v___x_3048_; 
v___x_3047_ = ((size_t)1ULL);
v___x_3048_ = lean_usize_add(v_i_3031_, v___x_3047_);
v_i_3031_ = v___x_3048_;
v_b_3032_ = v_a_3046_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2___boxed(lean_object* v_fst_3079_, lean_object* v_as_3080_, lean_object* v_sz_3081_, lean_object* v_i_3082_, lean_object* v_b_3083_, lean_object* v___y_3084_){
_start:
{
size_t v_sz_boxed_3085_; size_t v_i_boxed_3086_; lean_object* v_res_3087_; 
v_sz_boxed_3085_ = lean_unbox_usize(v_sz_3081_);
lean_dec(v_sz_3081_);
v_i_boxed_3086_ = lean_unbox_usize(v_i_3082_);
lean_dec(v_i_3082_);
v_res_3087_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2(v_fst_3079_, v_as_3080_, v_sz_boxed_3085_, v_i_boxed_3086_, v_b_3083_);
lean_dec_ref(v_as_3080_);
return v_res_3087_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__7(lean_object* v_as_3088_, size_t v_sz_3089_, size_t v_i_3090_, lean_object* v_b_3091_){
_start:
{
uint8_t v___x_3093_; 
v___x_3093_ = lean_usize_dec_lt(v_i_3090_, v_sz_3089_);
if (v___x_3093_ == 0)
{
lean_object* v___x_3094_; 
v___x_3094_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3094_, 0, v_b_3091_);
return v___x_3094_;
}
else
{
lean_object* v_a_3095_; lean_object* v_fst_3096_; lean_object* v_snd_3097_; lean_object* v_fst_3098_; lean_object* v_snd_3099_; lean_object* v___x_3101_; uint8_t v_isShared_3102_; uint8_t v_isSharedCheck_3122_; 
v_a_3095_ = lean_array_uget_borrowed(v_as_3088_, v_i_3090_);
v_fst_3096_ = lean_ctor_get(v_a_3095_, 0);
v_snd_3097_ = lean_ctor_get(v_a_3095_, 1);
v_fst_3098_ = lean_ctor_get(v_b_3091_, 0);
v_snd_3099_ = lean_ctor_get(v_b_3091_, 1);
v_isSharedCheck_3122_ = !lean_is_exclusive(v_b_3091_);
if (v_isSharedCheck_3122_ == 0)
{
v___x_3101_ = v_b_3091_;
v_isShared_3102_ = v_isSharedCheck_3122_;
goto v_resetjp_3100_;
}
else
{
lean_inc(v_snd_3099_);
lean_inc(v_fst_3098_);
lean_dec(v_b_3091_);
v___x_3101_ = lean_box(0);
v_isShared_3102_ = v_isSharedCheck_3122_;
goto v_resetjp_3100_;
}
v_resetjp_3100_:
{
lean_object* v___x_3104_; 
if (v_isShared_3102_ == 0)
{
v___x_3104_ = v___x_3101_;
goto v_reusejp_3103_;
}
else
{
lean_object* v_reuseFailAlloc_3121_; 
v_reuseFailAlloc_3121_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3121_, 0, v_fst_3098_);
lean_ctor_set(v_reuseFailAlloc_3121_, 1, v_snd_3099_);
v___x_3104_ = v_reuseFailAlloc_3121_;
goto v_reusejp_3103_;
}
v_reusejp_3103_:
{
size_t v_sz_3105_; size_t v___x_3106_; lean_object* v___x_3107_; 
v_sz_3105_ = lean_array_size(v_snd_3097_);
v___x_3106_ = ((size_t)0ULL);
lean_inc(v_fst_3096_);
v___x_3107_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__2(v_fst_3096_, v_snd_3097_, v_sz_3105_, v___x_3106_, v___x_3104_);
if (lean_obj_tag(v___x_3107_) == 0)
{
lean_object* v_a_3108_; lean_object* v_fst_3109_; lean_object* v_snd_3110_; lean_object* v___x_3112_; uint8_t v_isShared_3113_; uint8_t v_isSharedCheck_3120_; 
v_a_3108_ = lean_ctor_get(v___x_3107_, 0);
lean_inc(v_a_3108_);
lean_dec_ref_known(v___x_3107_, 1);
v_fst_3109_ = lean_ctor_get(v_a_3108_, 0);
v_snd_3110_ = lean_ctor_get(v_a_3108_, 1);
v_isSharedCheck_3120_ = !lean_is_exclusive(v_a_3108_);
if (v_isSharedCheck_3120_ == 0)
{
v___x_3112_ = v_a_3108_;
v_isShared_3113_ = v_isSharedCheck_3120_;
goto v_resetjp_3111_;
}
else
{
lean_inc(v_snd_3110_);
lean_inc(v_fst_3109_);
lean_dec(v_a_3108_);
v___x_3112_ = lean_box(0);
v_isShared_3113_ = v_isSharedCheck_3120_;
goto v_resetjp_3111_;
}
v_resetjp_3111_:
{
lean_object* v___x_3115_; 
if (v_isShared_3113_ == 0)
{
v___x_3115_ = v___x_3112_;
goto v_reusejp_3114_;
}
else
{
lean_object* v_reuseFailAlloc_3119_; 
v_reuseFailAlloc_3119_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3119_, 0, v_fst_3109_);
lean_ctor_set(v_reuseFailAlloc_3119_, 1, v_snd_3110_);
v___x_3115_ = v_reuseFailAlloc_3119_;
goto v_reusejp_3114_;
}
v_reusejp_3114_:
{
size_t v___x_3116_; size_t v___x_3117_; 
v___x_3116_ = ((size_t)1ULL);
v___x_3117_ = lean_usize_add(v_i_3090_, v___x_3116_);
v_i_3090_ = v___x_3117_;
v_b_3091_ = v___x_3115_;
goto _start;
}
}
}
else
{
return v___x_3107_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__7___boxed(lean_object* v_as_3123_, lean_object* v_sz_3124_, lean_object* v_i_3125_, lean_object* v_b_3126_, lean_object* v___y_3127_){
_start:
{
size_t v_sz_boxed_3128_; size_t v_i_boxed_3129_; lean_object* v_res_3130_; 
v_sz_boxed_3128_ = lean_unbox_usize(v_sz_3124_);
lean_dec(v_sz_3124_);
v_i_boxed_3129_ = lean_unbox_usize(v_i_3125_);
lean_dec(v_i_3125_);
v_res_3130_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__7(v_as_3123_, v_sz_boxed_3128_, v_i_boxed_3129_, v_b_3126_);
lean_dec_ref(v_as_3123_);
return v_res_3130_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__5(lean_object* v_as_3131_, size_t v_sz_3132_, size_t v_i_3133_, lean_object* v_b_3134_){
_start:
{
uint8_t v___x_3136_; 
v___x_3136_ = lean_usize_dec_lt(v_i_3133_, v_sz_3132_);
if (v___x_3136_ == 0)
{
lean_object* v___x_3137_; 
v___x_3137_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3137_, 0, v_b_3134_);
return v___x_3137_;
}
else
{
lean_object* v_a_3138_; lean_object* v_message_3139_; lean_object* v___x_3140_; uint8_t v___x_3141_; lean_object* v___x_3142_; lean_object* v___x_3143_; 
v_a_3138_ = lean_array_uget_borrowed(v_as_3131_, v_i_3133_);
v_message_3139_ = lean_ctor_get(v_a_3138_, 1);
v___x_3140_ = lean_box(0);
v___x_3141_ = 0;
lean_inc_ref(v_message_3139_);
v___x_3142_ = l_Lean_SerialMessage_toString(v_message_3139_, v___x_3141_);
v___x_3143_ = l_IO_print___at___00IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13_spec__23(v___x_3142_);
if (lean_obj_tag(v___x_3143_) == 0)
{
size_t v___x_3144_; size_t v___x_3145_; 
lean_dec_ref_known(v___x_3143_, 1);
v___x_3144_ = ((size_t)1ULL);
v___x_3145_ = lean_usize_add(v_i_3133_, v___x_3144_);
v_i_3133_ = v___x_3145_;
v_b_3134_ = v___x_3140_;
goto _start;
}
else
{
return v___x_3143_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__5___boxed(lean_object* v_as_3147_, lean_object* v_sz_3148_, lean_object* v_i_3149_, lean_object* v_b_3150_, lean_object* v___y_3151_){
_start:
{
size_t v_sz_boxed_3152_; size_t v_i_boxed_3153_; lean_object* v_res_3154_; 
v_sz_boxed_3152_ = lean_unbox_usize(v_sz_3148_);
lean_dec(v_sz_3148_);
v_i_boxed_3153_ = lean_unbox_usize(v_i_3149_);
lean_dec(v_i_3149_);
v_res_3154_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__5(v_as_3147_, v_sz_boxed_3152_, v_i_boxed_3153_, v_b_3150_);
lean_dec_ref(v_as_3147_);
return v_res_3154_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6(lean_object* v_as_3157_, size_t v_sz_3158_, size_t v_i_3159_, lean_object* v_b_3160_){
_start:
{
uint8_t v___x_3162_; 
v___x_3162_ = lean_usize_dec_lt(v_i_3159_, v_sz_3158_);
if (v___x_3162_ == 0)
{
lean_object* v___x_3163_; 
v___x_3163_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3163_, 0, v_b_3160_);
return v___x_3163_;
}
else
{
lean_object* v_a_3164_; lean_object* v_fst_3165_; lean_object* v_snd_3166_; lean_object* v___x_3167_; lean_object* v___x_3168_; lean_object* v___x_3169_; lean_object* v___x_3170_; lean_object* v___x_3171_; lean_object* v___x_3172_; lean_object* v___x_3173_; 
v_a_3164_ = lean_array_uget_borrowed(v_as_3157_, v_i_3159_);
v_fst_3165_ = lean_ctor_get(v_a_3164_, 0);
v_snd_3166_ = lean_ctor_get(v_a_3164_, 1);
v___x_3167_ = lean_box(0);
v___x_3168_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___closed__0));
lean_inc(v_fst_3165_);
v___x_3169_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_3165_, v___x_3162_);
v___x_3170_ = lean_string_append(v___x_3168_, v___x_3169_);
lean_dec_ref(v___x_3169_);
v___x_3171_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___closed__1));
v___x_3172_ = lean_string_append(v___x_3170_, v___x_3171_);
v___x_3173_ = l_IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13(v___x_3172_);
if (lean_obj_tag(v___x_3173_) == 0)
{
size_t v_sz_3174_; size_t v___x_3175_; lean_object* v___x_3176_; 
lean_dec_ref_known(v___x_3173_, 1);
v_sz_3174_ = lean_array_size(v_snd_3166_);
v___x_3175_ = ((size_t)0ULL);
v___x_3176_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__5(v_snd_3166_, v_sz_3174_, v___x_3175_, v___x_3167_);
if (lean_obj_tag(v___x_3176_) == 0)
{
size_t v___x_3177_; size_t v___x_3178_; 
lean_dec_ref_known(v___x_3176_, 1);
v___x_3177_ = ((size_t)1ULL);
v___x_3178_ = lean_usize_add(v_i_3159_, v___x_3177_);
v_i_3159_ = v___x_3178_;
v_b_3160_ = v___x_3167_;
goto _start;
}
else
{
return v___x_3176_;
}
}
else
{
return v___x_3173_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6___boxed(lean_object* v_as_3180_, lean_object* v_sz_3181_, lean_object* v_i_3182_, lean_object* v_b_3183_, lean_object* v___y_3184_){
_start:
{
size_t v_sz_boxed_3185_; size_t v_i_boxed_3186_; lean_object* v_res_3187_; 
v_sz_boxed_3185_ = lean_unbox_usize(v_sz_3181_);
lean_dec(v_sz_3181_);
v_i_boxed_3186_ = lean_unbox_usize(v_i_3182_);
lean_dec(v_i_3182_);
v_res_3187_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6(v_as_3180_, v_sz_boxed_3185_, v_i_boxed_3186_, v_b_3183_);
lean_dec_ref(v_as_3180_);
return v_res_3187_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters(lean_object* v_args_3192_, lean_object* v_linterOpts_3193_, lean_object* v_env_3194_, lean_object* v_mod_3195_){
_start:
{
uint8_t v_lintOnly_3197_; uint8_t v_mode_3198_; lean_object* v___y_3200_; uint8_t v___y_3201_; lean_object* v___y_3269_; lean_object* v___x_3275_; lean_object* v_textGroups_3276_; 
v_lintOnly_3197_ = lean_ctor_get_uint8(v_args_3192_, sizeof(void*)*4);
v_mode_3198_ = lean_ctor_get_uint8(v_args_3192_, sizeof(void*)*4 + 1);
v___x_3275_ = l_Lean_Name_getRoot(v_mod_3195_);
v_textGroups_3276_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectTextLints(v_env_3194_, v___x_3275_);
lean_dec(v___x_3275_);
if (v_lintOnly_3197_ == 0)
{
v___y_3269_ = v_textGroups_3276_;
goto v___jp_3268_;
}
else
{
lean_object* v___x_3277_; lean_object* v___x_3278_; lean_object* v___x_3279_; 
v___x_3277_ = lean_unsigned_to_nat(0u);
v___x_3278_ = lean_array_get_size(v_textGroups_3276_);
v___x_3279_ = l_Array_filterMapM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__9(v_linterOpts_3193_, v_textGroups_3276_, v___x_3277_, v___x_3278_);
lean_dec_ref(v_textGroups_3276_);
v___y_3269_ = v___x_3279_;
goto v___jp_3268_;
}
v___jp_3199_:
{
switch(v_mode_3198_)
{
case 0:
{
lean_object* v___x_3202_; size_t v_sz_3203_; size_t v___x_3204_; lean_object* v___x_3205_; 
v___x_3202_ = lean_box(0);
v_sz_3203_ = lean_array_size(v___y_3200_);
v___x_3204_ = ((size_t)0ULL);
v___x_3205_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__6(v___y_3200_, v_sz_3203_, v___x_3204_, v___x_3202_);
lean_dec_ref(v___y_3200_);
if (lean_obj_tag(v___x_3205_) == 0)
{
lean_object* v___x_3207_; uint8_t v_isShared_3208_; uint8_t v_isSharedCheck_3213_; 
v_isSharedCheck_3213_ = !lean_is_exclusive(v___x_3205_);
if (v_isSharedCheck_3213_ == 0)
{
lean_object* v_unused_3214_; 
v_unused_3214_ = lean_ctor_get(v___x_3205_, 0);
lean_dec(v_unused_3214_);
v___x_3207_ = v___x_3205_;
v_isShared_3208_ = v_isSharedCheck_3213_;
goto v_resetjp_3206_;
}
else
{
lean_dec(v___x_3205_);
v___x_3207_ = lean_box(0);
v_isShared_3208_ = v_isSharedCheck_3213_;
goto v_resetjp_3206_;
}
v_resetjp_3206_:
{
lean_object* v___x_3209_; lean_object* v___x_3211_; 
v___x_3209_ = lean_alloc_ctor(0, 0, 1);
lean_ctor_set_uint8(v___x_3209_, 0, v___y_3201_);
if (v_isShared_3208_ == 0)
{
lean_ctor_set(v___x_3207_, 0, v___x_3209_);
v___x_3211_ = v___x_3207_;
goto v_reusejp_3210_;
}
else
{
lean_object* v_reuseFailAlloc_3212_; 
v_reuseFailAlloc_3212_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3212_, 0, v___x_3209_);
v___x_3211_ = v_reuseFailAlloc_3212_;
goto v_reusejp_3210_;
}
v_reusejp_3210_:
{
return v___x_3211_;
}
}
}
else
{
lean_object* v_a_3215_; lean_object* v___x_3217_; uint8_t v_isShared_3218_; uint8_t v_isSharedCheck_3222_; 
v_a_3215_ = lean_ctor_get(v___x_3205_, 0);
v_isSharedCheck_3222_ = !lean_is_exclusive(v___x_3205_);
if (v_isSharedCheck_3222_ == 0)
{
v___x_3217_ = v___x_3205_;
v_isShared_3218_ = v_isSharedCheck_3222_;
goto v_resetjp_3216_;
}
else
{
lean_inc(v_a_3215_);
lean_dec(v___x_3205_);
v___x_3217_ = lean_box(0);
v_isShared_3218_ = v_isSharedCheck_3222_;
goto v_resetjp_3216_;
}
v_resetjp_3216_:
{
lean_object* v___x_3220_; 
if (v_isShared_3218_ == 0)
{
v___x_3220_ = v___x_3217_;
goto v_reusejp_3219_;
}
else
{
lean_object* v_reuseFailAlloc_3221_; 
v_reuseFailAlloc_3221_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3221_, 0, v_a_3215_);
v___x_3220_ = v_reuseFailAlloc_3221_;
goto v_reusejp_3219_;
}
v_reusejp_3219_:
{
return v___x_3220_;
}
}
}
}
case 1:
{
lean_object* v___x_3223_; size_t v_sz_3224_; size_t v___x_3225_; lean_object* v___x_3226_; 
v___x_3223_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters___closed__0));
v_sz_3224_ = lean_array_size(v___y_3200_);
v___x_3225_ = ((size_t)0ULL);
v___x_3226_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__7(v___y_3200_, v_sz_3224_, v___x_3225_, v___x_3223_);
lean_dec_ref(v___y_3200_);
if (lean_obj_tag(v___x_3226_) == 0)
{
lean_object* v_a_3227_; lean_object* v___x_3229_; uint8_t v_isShared_3230_; uint8_t v_isSharedCheck_3238_; 
v_a_3227_ = lean_ctor_get(v___x_3226_, 0);
v_isSharedCheck_3238_ = !lean_is_exclusive(v___x_3226_);
if (v_isSharedCheck_3238_ == 0)
{
v___x_3229_ = v___x_3226_;
v_isShared_3230_ = v_isSharedCheck_3238_;
goto v_resetjp_3228_;
}
else
{
lean_inc(v_a_3227_);
lean_dec(v___x_3226_);
v___x_3229_ = lean_box(0);
v_isShared_3230_ = v_isSharedCheck_3238_;
goto v_resetjp_3228_;
}
v_resetjp_3228_:
{
lean_object* v_fst_3231_; lean_object* v_snd_3232_; lean_object* v___x_3233_; uint8_t v___x_3234_; lean_object* v___x_3236_; 
v_fst_3231_ = lean_ctor_get(v_a_3227_, 0);
lean_inc(v_fst_3231_);
v_snd_3232_ = lean_ctor_get(v_a_3227_, 1);
lean_inc(v_snd_3232_);
lean_dec(v_a_3227_);
v___x_3233_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v___x_3233_, 0, v_fst_3231_);
v___x_3234_ = lean_unbox(v_snd_3232_);
lean_dec(v_snd_3232_);
lean_ctor_set_uint8(v___x_3233_, sizeof(void*)*1, v___x_3234_);
if (v_isShared_3230_ == 0)
{
lean_ctor_set(v___x_3229_, 0, v___x_3233_);
v___x_3236_ = v___x_3229_;
goto v_reusejp_3235_;
}
else
{
lean_object* v_reuseFailAlloc_3237_; 
v_reuseFailAlloc_3237_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3237_, 0, v___x_3233_);
v___x_3236_ = v_reuseFailAlloc_3237_;
goto v_reusejp_3235_;
}
v_reusejp_3235_:
{
return v___x_3236_;
}
}
}
else
{
lean_object* v_a_3239_; lean_object* v___x_3241_; uint8_t v_isShared_3242_; uint8_t v_isSharedCheck_3246_; 
v_a_3239_ = lean_ctor_get(v___x_3226_, 0);
v_isSharedCheck_3246_ = !lean_is_exclusive(v___x_3226_);
if (v_isSharedCheck_3246_ == 0)
{
v___x_3241_ = v___x_3226_;
v_isShared_3242_ = v_isSharedCheck_3246_;
goto v_resetjp_3240_;
}
else
{
lean_inc(v_a_3239_);
lean_dec(v___x_3226_);
v___x_3241_ = lean_box(0);
v_isShared_3242_ = v_isSharedCheck_3246_;
goto v_resetjp_3240_;
}
v_resetjp_3240_:
{
lean_object* v___x_3244_; 
if (v_isShared_3242_ == 0)
{
v___x_3244_ = v___x_3241_;
goto v_reusejp_3243_;
}
else
{
lean_object* v_reuseFailAlloc_3245_; 
v_reuseFailAlloc_3245_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3245_, 0, v_a_3239_);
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
default: 
{
lean_object* v_codeQualityEntries_3247_; size_t v_sz_3248_; size_t v___x_3249_; lean_object* v___x_3250_; 
v_codeQualityEntries_3247_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality___closed__0));
v_sz_3248_ = lean_array_size(v___y_3200_);
v___x_3249_ = ((size_t)0ULL);
v___x_3250_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__8(v___y_3200_, v_sz_3248_, v___x_3249_, v_codeQualityEntries_3247_);
lean_dec_ref(v___y_3200_);
if (lean_obj_tag(v___x_3250_) == 0)
{
lean_object* v_a_3251_; lean_object* v___x_3253_; uint8_t v_isShared_3254_; uint8_t v_isSharedCheck_3259_; 
v_a_3251_ = lean_ctor_get(v___x_3250_, 0);
v_isSharedCheck_3259_ = !lean_is_exclusive(v___x_3250_);
if (v_isSharedCheck_3259_ == 0)
{
v___x_3253_ = v___x_3250_;
v_isShared_3254_ = v_isSharedCheck_3259_;
goto v_resetjp_3252_;
}
else
{
lean_inc(v_a_3251_);
lean_dec(v___x_3250_);
v___x_3253_ = lean_box(0);
v_isShared_3254_ = v_isSharedCheck_3259_;
goto v_resetjp_3252_;
}
v_resetjp_3252_:
{
lean_object* v___x_3255_; lean_object* v___x_3257_; 
v___x_3255_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_3255_, 0, v_a_3251_);
if (v_isShared_3254_ == 0)
{
lean_ctor_set(v___x_3253_, 0, v___x_3255_);
v___x_3257_ = v___x_3253_;
goto v_reusejp_3256_;
}
else
{
lean_object* v_reuseFailAlloc_3258_; 
v_reuseFailAlloc_3258_ = lean_alloc_ctor(0, 1, 0);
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
else
{
lean_object* v_a_3260_; lean_object* v___x_3262_; uint8_t v_isShared_3263_; uint8_t v_isSharedCheck_3267_; 
v_a_3260_ = lean_ctor_get(v___x_3250_, 0);
v_isSharedCheck_3267_ = !lean_is_exclusive(v___x_3250_);
if (v_isSharedCheck_3267_ == 0)
{
v___x_3262_ = v___x_3250_;
v_isShared_3263_ = v_isSharedCheck_3267_;
goto v_resetjp_3261_;
}
else
{
lean_inc(v_a_3260_);
lean_dec(v___x_3250_);
v___x_3262_ = lean_box(0);
v_isShared_3263_ = v_isSharedCheck_3267_;
goto v_resetjp_3261_;
}
v_resetjp_3261_:
{
lean_object* v___x_3265_; 
if (v_isShared_3263_ == 0)
{
v___x_3265_ = v___x_3262_;
goto v_reusejp_3264_;
}
else
{
lean_object* v_reuseFailAlloc_3266_; 
v_reuseFailAlloc_3266_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3266_, 0, v_a_3260_);
v___x_3265_ = v_reuseFailAlloc_3266_;
goto v_reusejp_3264_;
}
v_reusejp_3264_:
{
return v___x_3265_;
}
}
}
}
}
}
v___jp_3268_:
{
lean_object* v___x_3270_; lean_object* v___x_3271_; uint8_t v___x_3272_; 
v___x_3270_ = lean_array_get_size(v___y_3269_);
v___x_3271_ = lean_unsigned_to_nat(0u);
v___x_3272_ = lean_nat_dec_eq(v___x_3270_, v___x_3271_);
if (v___x_3272_ == 0)
{
uint8_t v___x_3273_; 
v___x_3273_ = 1;
v___y_3200_ = v___y_3269_;
v___y_3201_ = v___x_3273_;
goto v___jp_3199_;
}
else
{
uint8_t v___x_3274_; 
v___x_3274_ = 0;
v___y_3200_ = v___y_3269_;
v___y_3201_ = v___x_3274_;
goto v___jp_3199_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters___boxed(lean_object* v_args_3280_, lean_object* v_linterOpts_3281_, lean_object* v_env_3282_, lean_object* v_mod_3283_, lean_object* v_a_3284_){
_start:
{
lean_object* v_res_3285_; 
v_res_3285_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters(v_args_3280_, v_linterOpts_3281_, v_env_3282_, v_mod_3283_);
lean_dec(v_mod_3283_);
lean_dec_ref(v_env_3282_);
lean_dec_ref(v_linterOpts_3281_);
lean_dec_ref(v_args_3280_);
return v_res_3285_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__0(lean_object* v_00_u03b4_3286_, lean_object* v_t_3287_, lean_object* v_k_3288_, lean_object* v_fallback_3289_){
_start:
{
lean_object* v___x_3290_; 
v___x_3290_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__0___redArg(v_t_3287_, v_k_3288_, v_fallback_3289_);
return v___x_3290_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__0___boxed(lean_object* v_00_u03b4_3291_, lean_object* v_t_3292_, lean_object* v_k_3293_, lean_object* v_fallback_3294_){
_start:
{
lean_object* v_res_3295_; 
v_res_3295_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters_spec__0(v_00_u03b4_3291_, v_t_3292_, v_k_3293_, v_fallback_3294_);
lean_dec(v_fallback_3294_);
lean_dec(v_k_3293_);
lean_dec(v_t_3292_);
return v_res_3295_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___lam__0(uint8_t v___y_3296_, lean_object* v_____r_3297_, lean_object* v___y_3298_, lean_object* v___y_3299_){
_start:
{
lean_object* v___x_3301_; lean_object* v___x_3302_; 
v___x_3301_ = lean_alloc_ctor(0, 0, 1);
lean_ctor_set_uint8(v___x_3301_, 0, v___y_3296_);
v___x_3302_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3302_, 0, v___x_3301_);
return v___x_3302_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___lam__0___boxed(lean_object* v___y_3303_, lean_object* v_____r_3304_, lean_object* v___y_3305_, lean_object* v___y_3306_, lean_object* v___y_3307_){
_start:
{
uint8_t v___y_16514__boxed_3308_; lean_object* v_res_3309_; 
v___y_16514__boxed_3308_ = lean_unbox(v___y_3303_);
v_res_3309_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___lam__0(v___y_16514__boxed_3308_, v_____r_3304_, v___y_3305_, v___y_3306_);
lean_dec(v___y_3306_);
lean_dec_ref(v___y_3305_);
return v_res_3309_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__2(lean_object* v_x_3310_, lean_object* v_x_3311_){
_start:
{
if (lean_obj_tag(v_x_3311_) == 0)
{
return v_x_3310_;
}
else
{
lean_object* v_key_3312_; lean_object* v_value_3313_; lean_object* v_tail_3314_; lean_object* v___x_3315_; lean_object* v___x_3316_; 
v_key_3312_ = lean_ctor_get(v_x_3311_, 0);
v_value_3313_ = lean_ctor_get(v_x_3311_, 1);
v_tail_3314_ = lean_ctor_get(v_x_3311_, 2);
lean_inc(v_value_3313_);
lean_inc(v_key_3312_);
v___x_3315_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3315_, 0, v_key_3312_);
lean_ctor_set(v___x_3315_, 1, v_value_3313_);
v___x_3316_ = lean_array_push(v_x_3310_, v___x_3315_);
v_x_3310_ = v___x_3316_;
v_x_3311_ = v_tail_3314_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__2___boxed(lean_object* v_x_3318_, lean_object* v_x_3319_){
_start:
{
lean_object* v_res_3320_; 
v_res_3320_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__2(v_x_3318_, v_x_3319_);
lean_dec(v_x_3319_);
return v_res_3320_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__3(lean_object* v_as_3321_, size_t v_i_3322_, size_t v_stop_3323_, lean_object* v_b_3324_){
_start:
{
uint8_t v___x_3325_; 
v___x_3325_ = lean_usize_dec_eq(v_i_3322_, v_stop_3323_);
if (v___x_3325_ == 0)
{
lean_object* v___x_3326_; lean_object* v___x_3327_; size_t v___x_3328_; size_t v___x_3329_; 
v___x_3326_ = lean_array_uget_borrowed(v_as_3321_, v_i_3322_);
v___x_3327_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__2(v_b_3324_, v___x_3326_);
v___x_3328_ = ((size_t)1ULL);
v___x_3329_ = lean_usize_add(v_i_3322_, v___x_3328_);
v_i_3322_ = v___x_3329_;
v_b_3324_ = v___x_3327_;
goto _start;
}
else
{
return v_b_3324_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__3___boxed(lean_object* v_as_3331_, lean_object* v_i_3332_, lean_object* v_stop_3333_, lean_object* v_b_3334_){
_start:
{
size_t v_i_boxed_3335_; size_t v_stop_boxed_3336_; lean_object* v_res_3337_; 
v_i_boxed_3335_ = lean_unbox_usize(v_i_3332_);
lean_dec(v_i_3332_);
v_stop_boxed_3336_ = lean_unbox_usize(v_stop_3333_);
lean_dec(v_stop_3333_);
v_res_3337_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__3(v_as_3331_, v_i_boxed_3335_, v_stop_boxed_3336_, v_b_3334_);
lean_dec_ref(v_as_3331_);
return v_res_3337_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__0(void){
_start:
{
lean_object* v___x_3338_; lean_object* v___x_3339_; 
v___x_3338_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__15, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__15_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__15);
v___x_3339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3339_, 0, v___x_3338_);
return v___x_3339_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__1(void){
_start:
{
lean_object* v___x_3340_; lean_object* v___x_3341_; lean_object* v___x_3342_; 
v___x_3340_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__0);
v___x_3341_ = lean_unsigned_to_nat(0u);
v___x_3342_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_3342_, 0, v___x_3341_);
lean_ctor_set(v___x_3342_, 1, v___x_3341_);
lean_ctor_set(v___x_3342_, 2, v___x_3341_);
lean_ctor_set(v___x_3342_, 3, v___x_3341_);
lean_ctor_set(v___x_3342_, 4, v___x_3340_);
lean_ctor_set(v___x_3342_, 5, v___x_3340_);
lean_ctor_set(v___x_3342_, 6, v___x_3340_);
lean_ctor_set(v___x_3342_, 7, v___x_3340_);
lean_ctor_set(v___x_3342_, 8, v___x_3340_);
lean_ctor_set(v___x_3342_, 9, v___x_3340_);
lean_ctor_set(v___x_3342_, 10, v___x_3340_);
return v___x_3342_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__2(void){
_start:
{
lean_object* v___x_3343_; lean_object* v___x_3344_; lean_object* v___x_3345_; 
v___x_3343_ = lean_unsigned_to_nat(32u);
v___x_3344_ = lean_mk_empty_array_with_capacity(v___x_3343_);
v___x_3345_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3345_, 0, v___x_3344_);
return v___x_3345_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__3(void){
_start:
{
size_t v___x_3346_; lean_object* v___x_3347_; lean_object* v___x_3348_; lean_object* v___x_3349_; lean_object* v___x_3350_; lean_object* v___x_3351_; 
v___x_3346_ = ((size_t)5ULL);
v___x_3347_ = lean_unsigned_to_nat(0u);
v___x_3348_ = lean_unsigned_to_nat(32u);
v___x_3349_ = lean_mk_empty_array_with_capacity(v___x_3348_);
v___x_3350_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__2, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__2_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__2);
v___x_3351_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_3351_, 0, v___x_3350_);
lean_ctor_set(v___x_3351_, 1, v___x_3349_);
lean_ctor_set(v___x_3351_, 2, v___x_3347_);
lean_ctor_set(v___x_3351_, 3, v___x_3347_);
lean_ctor_set_usize(v___x_3351_, 4, v___x_3346_);
return v___x_3351_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__4(void){
_start:
{
lean_object* v___x_3352_; lean_object* v___x_3353_; lean_object* v___x_3354_; lean_object* v___x_3355_; 
v___x_3352_ = lean_box(1);
v___x_3353_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__3, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__3_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__3);
v___x_3354_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__0);
v___x_3355_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3355_, 0, v___x_3354_);
lean_ctor_set(v___x_3355_, 1, v___x_3353_);
lean_ctor_set(v___x_3355_, 2, v___x_3352_);
return v___x_3355_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18(lean_object* v_msgData_3356_, lean_object* v___y_3357_, lean_object* v___y_3358_){
_start:
{
lean_object* v___x_3360_; lean_object* v_toCold_3361_; lean_object* v_env_3362_; lean_object* v_options_3363_; uint8_t v___x_3364_; lean_object* v_env_3365_; lean_object* v___x_3366_; lean_object* v___x_3367_; lean_object* v___x_3368_; lean_object* v___x_3369_; lean_object* v___x_3370_; 
v___x_3360_ = lean_st_ref_get(v___y_3358_);
v_toCold_3361_ = lean_ctor_get(v___y_3357_, 0);
v_env_3362_ = lean_ctor_get(v___x_3360_, 0);
lean_inc_ref(v_env_3362_);
lean_dec(v___x_3360_);
v_options_3363_ = lean_ctor_get(v_toCold_3361_, 2);
v___x_3364_ = 0;
v_env_3365_ = l_Lean_Environment_setRecordingDeps(v_env_3362_, v___x_3364_);
v___x_3366_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__1);
v___x_3367_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__4, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__4_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__4);
lean_inc_ref(v_options_3363_);
v___x_3368_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3368_, 0, v_env_3365_);
lean_ctor_set(v___x_3368_, 1, v___x_3366_);
lean_ctor_set(v___x_3368_, 2, v___x_3367_);
lean_ctor_set(v___x_3368_, 3, v_options_3363_);
v___x_3369_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_3369_, 0, v___x_3368_);
lean_ctor_set(v___x_3369_, 1, v_msgData_3356_);
v___x_3370_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3370_, 0, v___x_3369_);
return v___x_3370_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___boxed(lean_object* v_msgData_3371_, lean_object* v___y_3372_, lean_object* v___y_3373_, lean_object* v___y_3374_){
_start:
{
lean_object* v_res_3375_; 
v_res_3375_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18(v_msgData_3371_, v___y_3372_, v___y_3373_);
lean_dec(v___y_3373_);
lean_dec_ref(v___y_3372_);
return v_res_3375_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17___redArg(lean_object* v_msg_3376_, lean_object* v___y_3377_, lean_object* v___y_3378_){
_start:
{
lean_object* v_ref_3380_; lean_object* v___x_3381_; lean_object* v_a_3382_; lean_object* v___x_3384_; uint8_t v_isShared_3385_; uint8_t v_isSharedCheck_3390_; 
v_ref_3380_ = lean_ctor_get(v___y_3377_, 2);
v___x_3381_ = l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18(v_msg_3376_, v___y_3377_, v___y_3378_);
v_a_3382_ = lean_ctor_get(v___x_3381_, 0);
v_isSharedCheck_3390_ = !lean_is_exclusive(v___x_3381_);
if (v_isSharedCheck_3390_ == 0)
{
v___x_3384_ = v___x_3381_;
v_isShared_3385_ = v_isSharedCheck_3390_;
goto v_resetjp_3383_;
}
else
{
lean_inc(v_a_3382_);
lean_dec(v___x_3381_);
v___x_3384_ = lean_box(0);
v_isShared_3385_ = v_isSharedCheck_3390_;
goto v_resetjp_3383_;
}
v_resetjp_3383_:
{
lean_object* v___x_3386_; lean_object* v___x_3388_; 
lean_inc(v_ref_3380_);
v___x_3386_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3386_, 0, v_ref_3380_);
lean_ctor_set(v___x_3386_, 1, v_a_3382_);
if (v_isShared_3385_ == 0)
{
lean_ctor_set_tag(v___x_3384_, 1);
lean_ctor_set(v___x_3384_, 0, v___x_3386_);
v___x_3388_ = v___x_3384_;
goto v_reusejp_3387_;
}
else
{
lean_object* v_reuseFailAlloc_3389_; 
v_reuseFailAlloc_3389_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3389_, 0, v___x_3386_);
v___x_3388_ = v_reuseFailAlloc_3389_;
goto v_reusejp_3387_;
}
v_reusejp_3387_:
{
return v___x_3388_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17___redArg___boxed(lean_object* v_msg_3391_, lean_object* v___y_3392_, lean_object* v___y_3393_, lean_object* v___y_3394_){
_start:
{
lean_object* v_res_3395_; 
v_res_3395_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17___redArg(v_msg_3391_, v___y_3392_, v___y_3393_);
lean_dec(v___y_3393_);
lean_dec_ref(v___y_3392_);
return v_res_3395_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15___redArg(lean_object* v_ref_3396_, lean_object* v_msg_3397_, lean_object* v___y_3398_, lean_object* v___y_3399_){
_start:
{
lean_object* v_toCold_3401_; lean_object* v_currRecDepth_3402_; lean_object* v_ref_3403_; uint16_t v_optionFlags_3404_; uint8_t v_suppressElabErrors_3405_; uint8_t v_checkDeprecated_3406_; uint8_t v_isRecordingDeps_3407_; lean_object* v_ref_3408_; lean_object* v___x_3409_; lean_object* v___x_3410_; 
v_toCold_3401_ = lean_ctor_get(v___y_3398_, 0);
v_currRecDepth_3402_ = lean_ctor_get(v___y_3398_, 1);
v_ref_3403_ = lean_ctor_get(v___y_3398_, 2);
v_optionFlags_3404_ = lean_ctor_get_uint16(v___y_3398_, sizeof(void*)*3);
v_suppressElabErrors_3405_ = lean_ctor_get_uint8(v___y_3398_, sizeof(void*)*3 + 2);
v_checkDeprecated_3406_ = lean_ctor_get_uint8(v___y_3398_, sizeof(void*)*3 + 3);
v_isRecordingDeps_3407_ = lean_ctor_get_uint8(v___y_3398_, sizeof(void*)*3 + 4);
v_ref_3408_ = l_Lean_replaceRef(v_ref_3396_, v_ref_3403_);
lean_inc(v_currRecDepth_3402_);
lean_inc_ref(v_toCold_3401_);
v___x_3409_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_3409_, 0, v_toCold_3401_);
lean_ctor_set(v___x_3409_, 1, v_currRecDepth_3402_);
lean_ctor_set(v___x_3409_, 2, v_ref_3408_);
lean_ctor_set_uint16(v___x_3409_, sizeof(void*)*3, v_optionFlags_3404_);
lean_ctor_set_uint8(v___x_3409_, sizeof(void*)*3 + 2, v_suppressElabErrors_3405_);
lean_ctor_set_uint8(v___x_3409_, sizeof(void*)*3 + 3, v_checkDeprecated_3406_);
lean_ctor_set_uint8(v___x_3409_, sizeof(void*)*3 + 4, v_isRecordingDeps_3407_);
v___x_3410_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17___redArg(v_msg_3397_, v___x_3409_, v___y_3399_);
lean_dec_ref_known(v___x_3409_, 3);
return v___x_3410_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15___redArg___boxed(lean_object* v_ref_3411_, lean_object* v_msg_3412_, lean_object* v___y_3413_, lean_object* v___y_3414_, lean_object* v___y_3415_){
_start:
{
lean_object* v_res_3416_; 
v_res_3416_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15___redArg(v_ref_3411_, v_msg_3412_, v___y_3413_, v___y_3414_);
lean_dec(v___y_3414_);
lean_dec_ref(v___y_3413_);
lean_dec(v_ref_3411_);
return v_res_3416_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__1(void){
_start:
{
lean_object* v___x_3418_; lean_object* v___x_3419_; 
v___x_3418_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__0));
v___x_3419_ = l_Lean_stringToMessageData(v___x_3418_);
return v___x_3419_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__3(void){
_start:
{
lean_object* v___x_3421_; lean_object* v___x_3422_; 
v___x_3421_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__2));
v___x_3422_ = l_Lean_stringToMessageData(v___x_3421_);
return v___x_3422_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__5(void){
_start:
{
lean_object* v___x_3424_; lean_object* v___x_3425_; 
v___x_3424_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__4));
v___x_3425_ = l_Lean_stringToMessageData(v___x_3424_);
return v___x_3425_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__7(void){
_start:
{
lean_object* v___x_3427_; lean_object* v___x_3428_; 
v___x_3427_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__6));
v___x_3428_ = l_Lean_stringToMessageData(v___x_3427_);
return v___x_3428_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__9(void){
_start:
{
lean_object* v___x_3430_; lean_object* v___x_3431_; 
v___x_3430_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__8));
v___x_3431_ = l_Lean_stringToMessageData(v___x_3430_);
return v___x_3431_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__11(void){
_start:
{
lean_object* v___x_3433_; lean_object* v___x_3434_; 
v___x_3433_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__10));
v___x_3434_ = l_Lean_stringToMessageData(v___x_3433_);
return v___x_3434_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__13(void){
_start:
{
lean_object* v___x_3436_; lean_object* v___x_3437_; 
v___x_3436_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__12));
v___x_3437_ = l_Lean_stringToMessageData(v___x_3436_);
return v___x_3437_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__15(void){
_start:
{
lean_object* v___x_3439_; lean_object* v___x_3440_; 
v___x_3439_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__14));
v___x_3440_ = l_Lean_stringToMessageData(v___x_3439_);
return v___x_3440_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__17(void){
_start:
{
lean_object* v___x_3442_; lean_object* v___x_3443_; 
v___x_3442_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__16));
v___x_3443_ = l_Lean_stringToMessageData(v___x_3442_);
return v___x_3443_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__19(void){
_start:
{
lean_object* v___x_3445_; lean_object* v___x_3446_; 
v___x_3445_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__18));
v___x_3446_ = l_Lean_stringToMessageData(v___x_3445_);
return v___x_3446_;
}
}
static lean_object* _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__21(void){
_start:
{
lean_object* v___x_3448_; lean_object* v___x_3449_; 
v___x_3448_ = ((lean_object*)(l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__20));
v___x_3449_ = l_Lean_stringToMessageData(v___x_3448_);
return v___x_3449_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg(lean_object* v_msg_3450_, lean_object* v_declHint_3451_, lean_object* v___y_3452_){
_start:
{
lean_object* v___x_3454_; lean_object* v___x_3455_; lean_object* v_env_3456_; uint8_t v___x_3457_; 
v___x_3454_ = lean_box(0);
v___x_3455_ = lean_st_ref_get(v___y_3452_);
v_env_3456_ = lean_ctor_get(v___x_3455_, 0);
lean_inc_ref(v_env_3456_);
lean_dec(v___x_3455_);
v___x_3457_ = l_Lean_Name_isAnonymous(v_declHint_3451_);
if (v___x_3457_ == 0)
{
uint8_t v_isExporting_3458_; 
v_isExporting_3458_ = lean_ctor_get_uint8(v_env_3456_, sizeof(void*)*13);
if (v_isExporting_3458_ == 0)
{
lean_object* v___x_3459_; 
lean_dec_ref(v_env_3456_);
lean_dec(v_declHint_3451_);
v___x_3459_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3459_, 0, v_msg_3450_);
return v___x_3459_;
}
else
{
lean_object* v___x_3460_; uint8_t v___x_3461_; 
lean_inc_ref(v_env_3456_);
v___x_3460_ = l_Lean_Environment_setExporting(v_env_3456_, v___x_3457_);
lean_inc(v_declHint_3451_);
lean_inc_ref(v___x_3460_);
v___x_3461_ = l_Lean_Environment_contains(v___x_3460_, v_declHint_3451_, v_isExporting_3458_);
if (v___x_3461_ == 0)
{
lean_object* v___x_3462_; 
lean_dec_ref(v___x_3460_);
lean_dec_ref(v_env_3456_);
lean_dec(v_declHint_3451_);
v___x_3462_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3462_, 0, v_msg_3450_);
return v___x_3462_;
}
else
{
lean_object* v___x_3463_; lean_object* v___x_3464_; lean_object* v___x_3465_; lean_object* v___x_3466_; lean_object* v___x_3467_; lean_object* v_c_3468_; lean_object* v___x_3469_; 
v___x_3463_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__1);
v___x_3464_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__4, &l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__4_once, _init_l_Lean_addMessageContextPartial___at___00Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17_spec__18___closed__4);
v___x_3465_ = l_Lean_Options_empty;
lean_inc_ref(v___x_3460_);
v___x_3466_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3466_, 0, v___x_3460_);
lean_ctor_set(v___x_3466_, 1, v___x_3463_);
lean_ctor_set(v___x_3466_, 2, v___x_3464_);
lean_ctor_set(v___x_3466_, 3, v___x_3465_);
lean_inc(v_declHint_3451_);
v___x_3467_ = l_Lean_MessageData_ofConstName(v_declHint_3451_, v___x_3457_);
v_c_3468_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v_c_3468_, 0, v___x_3466_);
lean_ctor_set(v_c_3468_, 1, v___x_3467_);
v___x_3469_ = l_Lean_Environment_getModuleIdxFor_x3f(v___x_3460_, v_declHint_3451_);
lean_dec_ref(v___x_3460_);
if (lean_obj_tag(v___x_3469_) == 0)
{
lean_object* v___x_3470_; lean_object* v___x_3471_; lean_object* v___x_3472_; lean_object* v___x_3473_; lean_object* v___x_3474_; lean_object* v___x_3475_; lean_object* v___x_3476_; 
lean_dec_ref(v_env_3456_);
lean_dec(v_declHint_3451_);
v___x_3470_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__1, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__1_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__1);
v___x_3471_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3471_, 0, v___x_3470_);
lean_ctor_set(v___x_3471_, 1, v_c_3468_);
v___x_3472_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__3, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__3_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__3);
v___x_3473_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3473_, 0, v___x_3471_);
lean_ctor_set(v___x_3473_, 1, v___x_3472_);
v___x_3474_ = l_Lean_MessageData_note(v___x_3473_);
v___x_3475_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3475_, 0, v_msg_3450_);
lean_ctor_set(v___x_3475_, 1, v___x_3474_);
v___x_3476_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3476_, 0, v___x_3475_);
return v___x_3476_;
}
else
{
lean_object* v_val_3477_; lean_object* v___x_3479_; uint8_t v_isShared_3480_; uint8_t v_isSharedCheck_3532_; 
v_val_3477_ = lean_ctor_get(v___x_3469_, 0);
v_isSharedCheck_3532_ = !lean_is_exclusive(v___x_3469_);
if (v_isSharedCheck_3532_ == 0)
{
v___x_3479_ = v___x_3469_;
v_isShared_3480_ = v_isSharedCheck_3532_;
goto v_resetjp_3478_;
}
else
{
lean_inc(v_val_3477_);
lean_dec(v___x_3469_);
v___x_3479_ = lean_box(0);
v_isShared_3480_ = v_isSharedCheck_3532_;
goto v_resetjp_3478_;
}
v_resetjp_3478_:
{
lean_object* v___x_3481_; lean_object* v_modules_3482_; lean_object* v_moduleNames_3483_; lean_object* v_mod_3484_; uint8_t v___x_3485_; 
v___x_3481_ = l_Lean_Environment_header(v_env_3456_);
lean_dec_ref(v_env_3456_);
v_modules_3482_ = lean_ctor_get(v___x_3481_, 3);
lean_inc_ref(v_modules_3482_);
v_moduleNames_3483_ = lean_ctor_get(v___x_3481_, 4);
lean_inc_ref(v_moduleNames_3483_);
lean_dec_ref(v___x_3481_);
v_mod_3484_ = lean_array_get(v___x_3454_, v_moduleNames_3483_, v_val_3477_);
lean_dec_ref(v_moduleNames_3483_);
v___x_3485_ = l_Lean_isPrivateName(v_declHint_3451_);
lean_dec(v_declHint_3451_);
if (v___x_3485_ == 0)
{
lean_object* v___x_3500_; uint8_t v___x_3501_; 
v___x_3500_ = lean_array_get_size(v_modules_3482_);
v___x_3501_ = lean_nat_dec_lt(v_val_3477_, v___x_3500_);
if (v___x_3501_ == 0)
{
lean_dec_ref(v_modules_3482_);
lean_dec(v_val_3477_);
goto v___jp_3486_;
}
else
{
lean_object* v___x_3502_; lean_object* v_toImport_3503_; uint8_t v_isExported_3504_; 
v___x_3502_ = lean_array_fget(v_modules_3482_, v_val_3477_);
lean_dec(v_val_3477_);
lean_dec_ref(v_modules_3482_);
v_toImport_3503_ = lean_ctor_get(v___x_3502_, 0);
lean_inc_ref(v_toImport_3503_);
lean_dec(v___x_3502_);
v_isExported_3504_ = lean_ctor_get_uint8(v_toImport_3503_, sizeof(void*)*1 + 1);
lean_dec_ref(v_toImport_3503_);
if (v_isExported_3504_ == 0)
{
goto v___jp_3486_;
}
else
{
lean_object* v___x_3505_; lean_object* v___x_3506_; lean_object* v___x_3507_; lean_object* v___x_3508_; lean_object* v___x_3509_; lean_object* v___x_3510_; lean_object* v___x_3511_; lean_object* v___x_3512_; lean_object* v___x_3513_; lean_object* v___x_3514_; lean_object* v___x_3515_; lean_object* v___x_3516_; lean_object* v___x_3517_; lean_object* v___x_3518_; 
lean_del_object(v___x_3479_);
v___x_3505_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__11, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__11_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__11);
v___x_3506_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3506_, 0, v___x_3505_);
lean_ctor_set(v___x_3506_, 1, v_c_3468_);
v___x_3507_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__13, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__13_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__13);
v___x_3508_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3508_, 0, v___x_3506_);
lean_ctor_set(v___x_3508_, 1, v___x_3507_);
v___x_3509_ = l_Lean_MessageData_ofName(v_mod_3484_);
lean_inc_ref(v___x_3509_);
v___x_3510_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3510_, 0, v___x_3508_);
lean_ctor_set(v___x_3510_, 1, v___x_3509_);
v___x_3511_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__15, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__15_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__15);
v___x_3512_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3512_, 0, v___x_3510_);
lean_ctor_set(v___x_3512_, 1, v___x_3511_);
v___x_3513_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3513_, 0, v___x_3512_);
lean_ctor_set(v___x_3513_, 1, v___x_3509_);
v___x_3514_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__17, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__17_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__17);
v___x_3515_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3515_, 0, v___x_3513_);
lean_ctor_set(v___x_3515_, 1, v___x_3514_);
v___x_3516_ = l_Lean_MessageData_note(v___x_3515_);
v___x_3517_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3517_, 0, v_msg_3450_);
lean_ctor_set(v___x_3517_, 1, v___x_3516_);
v___x_3518_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3518_, 0, v___x_3517_);
return v___x_3518_;
}
}
v___jp_3486_:
{
lean_object* v___x_3487_; lean_object* v___x_3488_; lean_object* v___x_3489_; lean_object* v___x_3490_; lean_object* v___x_3491_; lean_object* v___x_3492_; lean_object* v___x_3493_; lean_object* v___x_3494_; lean_object* v___x_3495_; lean_object* v___x_3496_; lean_object* v___x_3498_; 
v___x_3487_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__5, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__5_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__5);
v___x_3488_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3488_, 0, v___x_3487_);
lean_ctor_set(v___x_3488_, 1, v_c_3468_);
v___x_3489_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__7, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__7_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__7);
v___x_3490_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3490_, 0, v___x_3488_);
lean_ctor_set(v___x_3490_, 1, v___x_3489_);
v___x_3491_ = l_Lean_MessageData_ofName(v_mod_3484_);
v___x_3492_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3492_, 0, v___x_3490_);
lean_ctor_set(v___x_3492_, 1, v___x_3491_);
v___x_3493_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__9, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__9_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__9);
v___x_3494_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3494_, 0, v___x_3492_);
lean_ctor_set(v___x_3494_, 1, v___x_3493_);
v___x_3495_ = l_Lean_MessageData_note(v___x_3494_);
v___x_3496_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3496_, 0, v_msg_3450_);
lean_ctor_set(v___x_3496_, 1, v___x_3495_);
if (v_isShared_3480_ == 0)
{
lean_ctor_set_tag(v___x_3479_, 0);
lean_ctor_set(v___x_3479_, 0, v___x_3496_);
v___x_3498_ = v___x_3479_;
goto v_reusejp_3497_;
}
else
{
lean_object* v_reuseFailAlloc_3499_; 
v_reuseFailAlloc_3499_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3499_, 0, v___x_3496_);
v___x_3498_ = v_reuseFailAlloc_3499_;
goto v_reusejp_3497_;
}
v_reusejp_3497_:
{
return v___x_3498_;
}
}
}
else
{
lean_object* v___x_3519_; lean_object* v___x_3520_; lean_object* v___x_3521_; lean_object* v___x_3522_; lean_object* v___x_3523_; lean_object* v___x_3524_; lean_object* v___x_3525_; lean_object* v___x_3526_; lean_object* v___x_3527_; lean_object* v___x_3528_; lean_object* v___x_3530_; 
lean_dec_ref(v_modules_3482_);
lean_dec(v_val_3477_);
v___x_3519_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__1, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__1_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__1);
v___x_3520_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3520_, 0, v___x_3519_);
lean_ctor_set(v___x_3520_, 1, v_c_3468_);
v___x_3521_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__19, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__19_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__19);
v___x_3522_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3522_, 0, v___x_3520_);
lean_ctor_set(v___x_3522_, 1, v___x_3521_);
v___x_3523_ = l_Lean_MessageData_ofName(v_mod_3484_);
v___x_3524_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3524_, 0, v___x_3522_);
lean_ctor_set(v___x_3524_, 1, v___x_3523_);
v___x_3525_ = lean_obj_once(&l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__21, &l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__21_once, _init_l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___closed__21);
v___x_3526_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3526_, 0, v___x_3524_);
lean_ctor_set(v___x_3526_, 1, v___x_3525_);
v___x_3527_ = l_Lean_MessageData_note(v___x_3526_);
v___x_3528_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3528_, 0, v_msg_3450_);
lean_ctor_set(v___x_3528_, 1, v___x_3527_);
if (v_isShared_3480_ == 0)
{
lean_ctor_set_tag(v___x_3479_, 0);
lean_ctor_set(v___x_3479_, 0, v___x_3528_);
v___x_3530_ = v___x_3479_;
goto v_reusejp_3529_;
}
else
{
lean_object* v_reuseFailAlloc_3531_; 
v_reuseFailAlloc_3531_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3531_, 0, v___x_3528_);
v___x_3530_ = v_reuseFailAlloc_3531_;
goto v_reusejp_3529_;
}
v_reusejp_3529_:
{
return v___x_3530_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_3533_; 
lean_dec_ref(v_env_3456_);
lean_dec(v_declHint_3451_);
v___x_3533_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3533_, 0, v_msg_3450_);
return v___x_3533_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg___boxed(lean_object* v_msg_3534_, lean_object* v_declHint_3535_, lean_object* v___y_3536_, lean_object* v___y_3537_){
_start:
{
lean_object* v_res_3538_; 
v_res_3538_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg(v_msg_3534_, v_declHint_3535_, v___y_3536_);
lean_dec(v___y_3536_);
return v_res_3538_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14(lean_object* v_msg_3539_, lean_object* v_declHint_3540_, lean_object* v___y_3541_, lean_object* v___y_3542_){
_start:
{
lean_object* v___x_3544_; lean_object* v_a_3545_; lean_object* v___x_3547_; uint8_t v_isShared_3548_; uint8_t v_isSharedCheck_3554_; 
v___x_3544_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg(v_msg_3539_, v_declHint_3540_, v___y_3542_);
v_a_3545_ = lean_ctor_get(v___x_3544_, 0);
v_isSharedCheck_3554_ = !lean_is_exclusive(v___x_3544_);
if (v_isSharedCheck_3554_ == 0)
{
v___x_3547_ = v___x_3544_;
v_isShared_3548_ = v_isSharedCheck_3554_;
goto v_resetjp_3546_;
}
else
{
lean_inc(v_a_3545_);
lean_dec(v___x_3544_);
v___x_3547_ = lean_box(0);
v_isShared_3548_ = v_isSharedCheck_3554_;
goto v_resetjp_3546_;
}
v_resetjp_3546_:
{
lean_object* v___x_3549_; lean_object* v___x_3550_; lean_object* v___x_3552_; 
v___x_3549_ = l_Lean_unknownIdentifierMessageTag;
v___x_3550_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_3550_, 0, v___x_3549_);
lean_ctor_set(v___x_3550_, 1, v_a_3545_);
if (v_isShared_3548_ == 0)
{
lean_ctor_set(v___x_3547_, 0, v___x_3550_);
v___x_3552_ = v___x_3547_;
goto v_reusejp_3551_;
}
else
{
lean_object* v_reuseFailAlloc_3553_; 
v_reuseFailAlloc_3553_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3553_, 0, v___x_3550_);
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
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14___boxed(lean_object* v_msg_3555_, lean_object* v_declHint_3556_, lean_object* v___y_3557_, lean_object* v___y_3558_, lean_object* v___y_3559_){
_start:
{
lean_object* v_res_3560_; 
v_res_3560_ = l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14(v_msg_3555_, v_declHint_3556_, v___y_3557_, v___y_3558_);
lean_dec(v___y_3558_);
lean_dec_ref(v___y_3557_);
return v_res_3560_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13___redArg(lean_object* v_ref_3561_, lean_object* v_msg_3562_, lean_object* v_declHint_3563_, lean_object* v___y_3564_, lean_object* v___y_3565_){
_start:
{
lean_object* v___x_3567_; lean_object* v_a_3568_; lean_object* v___x_3569_; 
v___x_3567_ = l_Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14(v_msg_3562_, v_declHint_3563_, v___y_3564_, v___y_3565_);
v_a_3568_ = lean_ctor_get(v___x_3567_, 0);
lean_inc(v_a_3568_);
lean_dec_ref(v___x_3567_);
v___x_3569_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15___redArg(v_ref_3561_, v_a_3568_, v___y_3564_, v___y_3565_);
return v___x_3569_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13___redArg___boxed(lean_object* v_ref_3570_, lean_object* v_msg_3571_, lean_object* v_declHint_3572_, lean_object* v___y_3573_, lean_object* v___y_3574_, lean_object* v___y_3575_){
_start:
{
lean_object* v_res_3576_; 
v_res_3576_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13___redArg(v_ref_3570_, v_msg_3571_, v_declHint_3572_, v___y_3573_, v___y_3574_);
lean_dec(v___y_3574_);
lean_dec_ref(v___y_3573_);
lean_dec(v_ref_3570_);
return v_res_3576_;
}
}
static lean_object* _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__1(void){
_start:
{
lean_object* v___x_3578_; lean_object* v___x_3579_; 
v___x_3578_ = ((lean_object*)(l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__0));
v___x_3579_ = l_Lean_stringToMessageData(v___x_3578_);
return v___x_3579_;
}
}
static lean_object* _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__2(void){
_start:
{
lean_object* v___x_3580_; lean_object* v___x_3581_; 
v___x_3580_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_describeSite___closed__1));
v___x_3581_ = l_Lean_stringToMessageData(v___x_3580_);
return v___x_3581_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg(lean_object* v_ref_3582_, lean_object* v_constName_3583_, lean_object* v___y_3584_, lean_object* v___y_3585_){
_start:
{
lean_object* v___x_3587_; uint8_t v___x_3588_; lean_object* v___x_3589_; lean_object* v___x_3590_; lean_object* v___x_3591_; lean_object* v___x_3592_; lean_object* v___x_3593_; 
v___x_3587_ = lean_obj_once(&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__1, &l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__1_once, _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__1);
v___x_3588_ = 0;
lean_inc(v_constName_3583_);
v___x_3589_ = l_Lean_MessageData_ofConstName(v_constName_3583_, v___x_3588_);
v___x_3590_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3590_, 0, v___x_3587_);
lean_ctor_set(v___x_3590_, 1, v___x_3589_);
v___x_3591_ = lean_obj_once(&l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__2, &l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__2_once, _init_l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___closed__2);
v___x_3592_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3592_, 0, v___x_3590_);
lean_ctor_set(v___x_3592_, 1, v___x_3591_);
v___x_3593_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13___redArg(v_ref_3582_, v___x_3592_, v_constName_3583_, v___y_3584_, v___y_3585_);
return v___x_3593_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg___boxed(lean_object* v_ref_3594_, lean_object* v_constName_3595_, lean_object* v___y_3596_, lean_object* v___y_3597_, lean_object* v___y_3598_){
_start:
{
lean_object* v_res_3599_; 
v_res_3599_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg(v_ref_3594_, v_constName_3595_, v___y_3596_, v___y_3597_);
lean_dec(v___y_3597_);
lean_dec_ref(v___y_3596_);
lean_dec(v_ref_3594_);
return v_res_3599_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1___redArg(lean_object* v_constName_3600_, lean_object* v___y_3601_, lean_object* v___y_3602_){
_start:
{
lean_object* v_ref_3604_; lean_object* v___x_3605_; 
v_ref_3604_ = lean_ctor_get(v___y_3601_, 2);
v___x_3605_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg(v_ref_3604_, v_constName_3600_, v___y_3601_, v___y_3602_);
return v___x_3605_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_constName_3606_, lean_object* v___y_3607_, lean_object* v___y_3608_, lean_object* v___y_3609_){
_start:
{
lean_object* v_res_3610_; 
v_res_3610_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1___redArg(v_constName_3606_, v___y_3607_, v___y_3608_);
lean_dec(v___y_3608_);
lean_dec_ref(v___y_3607_);
return v_res_3610_;
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0(lean_object* v_constName_3611_, lean_object* v___y_3612_, lean_object* v___y_3613_){
_start:
{
lean_object* v___x_3615_; lean_object* v_env_3616_; uint8_t v___x_3617_; lean_object* v___x_3618_; 
v___x_3615_ = lean_st_ref_get(v___y_3613_);
v_env_3616_ = lean_ctor_get(v___x_3615_, 0);
lean_inc_ref(v_env_3616_);
lean_dec(v___x_3615_);
v___x_3617_ = 0;
lean_inc(v_constName_3611_);
v___x_3618_ = l_Lean_Environment_find_x3f(v_env_3616_, v_constName_3611_, v___x_3617_);
if (lean_obj_tag(v___x_3618_) == 0)
{
lean_object* v___x_3619_; 
v___x_3619_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1___redArg(v_constName_3611_, v___y_3612_, v___y_3613_);
return v___x_3619_;
}
else
{
lean_object* v_val_3620_; lean_object* v___x_3622_; uint8_t v_isShared_3623_; uint8_t v_isSharedCheck_3627_; 
lean_dec(v_constName_3611_);
v_val_3620_ = lean_ctor_get(v___x_3618_, 0);
v_isSharedCheck_3627_ = !lean_is_exclusive(v___x_3618_);
if (v_isSharedCheck_3627_ == 0)
{
v___x_3622_ = v___x_3618_;
v_isShared_3623_ = v_isSharedCheck_3627_;
goto v_resetjp_3621_;
}
else
{
lean_inc(v_val_3620_);
lean_dec(v___x_3618_);
v___x_3622_ = lean_box(0);
v_isShared_3623_ = v_isSharedCheck_3627_;
goto v_resetjp_3621_;
}
v_resetjp_3621_:
{
lean_object* v___x_3625_; 
if (v_isShared_3623_ == 0)
{
lean_ctor_set_tag(v___x_3622_, 0);
v___x_3625_ = v___x_3622_;
goto v_reusejp_3624_;
}
else
{
lean_object* v_reuseFailAlloc_3626_; 
v_reuseFailAlloc_3626_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3626_, 0, v_val_3620_);
v___x_3625_ = v_reuseFailAlloc_3626_;
goto v_reusejp_3624_;
}
v_reusejp_3624_:
{
return v___x_3625_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0___boxed(lean_object* v_constName_3628_, lean_object* v___y_3629_, lean_object* v___y_3630_, lean_object* v___y_3631_){
_start:
{
lean_object* v_res_3632_; 
v_res_3632_ = l_Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0(v_constName_3628_, v___y_3629_, v___y_3630_);
lean_dec(v___y_3630_);
lean_dec_ref(v___y_3629_);
return v_res_3632_;
}
}
LEAN_EXPORT lean_object* l_Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0(lean_object* v_declName_3633_, lean_object* v___y_3634_, lean_object* v___y_3635_){
_start:
{
lean_object* v___x_3637_; lean_object* v___x_3638_; 
v___x_3637_ = lean_box(0);
lean_inc(v_declName_3633_);
v___x_3638_ = l_Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0(v_declName_3633_, v___y_3634_, v___y_3635_);
if (lean_obj_tag(v___x_3638_) == 0)
{
lean_object* v___x_3640_; uint8_t v_isShared_3641_; uint8_t v_isSharedCheck_3664_; 
v_isSharedCheck_3664_ = !lean_is_exclusive(v___x_3638_);
if (v_isSharedCheck_3664_ == 0)
{
lean_object* v_unused_3665_; 
v_unused_3665_ = lean_ctor_get(v___x_3638_, 0);
lean_dec(v_unused_3665_);
v___x_3640_ = v___x_3638_;
v_isShared_3641_ = v_isSharedCheck_3664_;
goto v_resetjp_3639_;
}
else
{
lean_dec(v___x_3638_);
v___x_3640_ = lean_box(0);
v_isShared_3641_ = v_isSharedCheck_3664_;
goto v_resetjp_3639_;
}
v_resetjp_3639_:
{
lean_object* v___x_3642_; lean_object* v_env_3643_; lean_object* v___x_3644_; 
v___x_3642_ = lean_st_ref_get(v___y_3635_);
v_env_3643_ = lean_ctor_get(v___x_3642_, 0);
lean_inc_ref(v_env_3643_);
lean_dec(v___x_3642_);
v___x_3644_ = l_Lean_Environment_getModuleIdxFor_x3f(v_env_3643_, v_declName_3633_);
lean_dec(v_declName_3633_);
lean_dec_ref(v_env_3643_);
if (lean_obj_tag(v___x_3644_) == 0)
{
lean_object* v___x_3645_; lean_object* v___x_3647_; 
v___x_3645_ = lean_box(0);
if (v_isShared_3641_ == 0)
{
lean_ctor_set(v___x_3640_, 0, v___x_3645_);
v___x_3647_ = v___x_3640_;
goto v_reusejp_3646_;
}
else
{
lean_object* v_reuseFailAlloc_3648_; 
v_reuseFailAlloc_3648_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3648_, 0, v___x_3645_);
v___x_3647_ = v_reuseFailAlloc_3648_;
goto v_reusejp_3646_;
}
v_reusejp_3646_:
{
return v___x_3647_;
}
}
else
{
lean_object* v_val_3649_; lean_object* v___x_3651_; uint8_t v_isShared_3652_; uint8_t v_isSharedCheck_3663_; 
v_val_3649_ = lean_ctor_get(v___x_3644_, 0);
v_isSharedCheck_3663_ = !lean_is_exclusive(v___x_3644_);
if (v_isSharedCheck_3663_ == 0)
{
v___x_3651_ = v___x_3644_;
v_isShared_3652_ = v_isSharedCheck_3663_;
goto v_resetjp_3650_;
}
else
{
lean_inc(v_val_3649_);
lean_dec(v___x_3644_);
v___x_3651_ = lean_box(0);
v_isShared_3652_ = v_isSharedCheck_3663_;
goto v_resetjp_3650_;
}
v_resetjp_3650_:
{
lean_object* v___x_3653_; lean_object* v_env_3654_; lean_object* v___x_3655_; lean_object* v___x_3656_; lean_object* v___x_3658_; 
v___x_3653_ = lean_st_ref_get(v___y_3635_);
v_env_3654_ = lean_ctor_get(v___x_3653_, 0);
lean_inc_ref(v_env_3654_);
lean_dec(v___x_3653_);
v___x_3655_ = l_Lean_Environment_allImportedModuleNames(v_env_3654_);
lean_dec_ref(v_env_3654_);
v___x_3656_ = lean_array_get(v___x_3637_, v___x_3655_, v_val_3649_);
lean_dec(v_val_3649_);
lean_dec_ref(v___x_3655_);
if (v_isShared_3652_ == 0)
{
lean_ctor_set(v___x_3651_, 0, v___x_3656_);
v___x_3658_ = v___x_3651_;
goto v_reusejp_3657_;
}
else
{
lean_object* v_reuseFailAlloc_3662_; 
v_reuseFailAlloc_3662_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3662_, 0, v___x_3656_);
v___x_3658_ = v_reuseFailAlloc_3662_;
goto v_reusejp_3657_;
}
v_reusejp_3657_:
{
lean_object* v___x_3660_; 
if (v_isShared_3641_ == 0)
{
lean_ctor_set(v___x_3640_, 0, v___x_3658_);
v___x_3660_ = v___x_3640_;
goto v_reusejp_3659_;
}
else
{
lean_object* v_reuseFailAlloc_3661_; 
v_reuseFailAlloc_3661_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3661_, 0, v___x_3658_);
v___x_3660_ = v_reuseFailAlloc_3661_;
goto v_reusejp_3659_;
}
v_reusejp_3659_:
{
return v___x_3660_;
}
}
}
}
}
}
else
{
lean_object* v_a_3666_; lean_object* v___x_3668_; uint8_t v_isShared_3669_; uint8_t v_isSharedCheck_3673_; 
lean_dec(v_declName_3633_);
v_a_3666_ = lean_ctor_get(v___x_3638_, 0);
v_isSharedCheck_3673_ = !lean_is_exclusive(v___x_3638_);
if (v_isSharedCheck_3673_ == 0)
{
v___x_3668_ = v___x_3638_;
v_isShared_3669_ = v_isSharedCheck_3673_;
goto v_resetjp_3667_;
}
else
{
lean_inc(v_a_3666_);
lean_dec(v___x_3638_);
v___x_3668_ = lean_box(0);
v_isShared_3669_ = v_isSharedCheck_3673_;
goto v_resetjp_3667_;
}
v_resetjp_3667_:
{
lean_object* v___x_3671_; 
if (v_isShared_3669_ == 0)
{
v___x_3671_ = v___x_3668_;
goto v_reusejp_3670_;
}
else
{
lean_object* v_reuseFailAlloc_3672_; 
v_reuseFailAlloc_3672_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3672_, 0, v_a_3666_);
v___x_3671_ = v_reuseFailAlloc_3672_;
goto v_reusejp_3670_;
}
v_reusejp_3670_:
{
return v___x_3671_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0___boxed(lean_object* v_declName_3674_, lean_object* v___y_3675_, lean_object* v___y_3676_, lean_object* v___y_3677_){
_start:
{
lean_object* v_res_3678_; 
v_res_3678_ = l_Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0(v_declName_3674_, v___y_3675_, v___y_3676_);
lean_dec(v___y_3676_);
lean_dec_ref(v___y_3675_);
return v_res_3678_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1___flat(lean_object* v_toEnvLinter_3680_, lean_object* v_optName_3681_, lean_object* v_declName_3682_, lean_object* v_sp_3683_, lean_object* v___x_3684_, lean_object* v_as_3685_, size_t v_sz_3686_, size_t v_i_3687_, lean_object* v_b_3688_, lean_object* v___y_3689_, lean_object* v___y_3690_){
_start:
{
uint8_t v___x_3692_; 
v___x_3692_ = lean_usize_dec_lt(v_i_3687_, v_sz_3686_);
if (v___x_3692_ == 0)
{
lean_object* v___x_3693_; 
lean_dec(v___x_3684_);
lean_dec(v_sp_3683_);
lean_dec(v_optName_3681_);
v___x_3693_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3693_, 0, v_b_3688_);
return v___x_3693_;
}
else
{
lean_object* v_a_3694_; lean_object* v_fst_3695_; lean_object* v___x_3697_; uint8_t v_isShared_3698_; uint8_t v_isSharedCheck_3825_; 
v_a_3694_ = lean_array_uget(v_as_3685_, v_i_3687_);
v_fst_3695_ = lean_ctor_get(v_a_3694_, 0);
v_isSharedCheck_3825_ = !lean_is_exclusive(v_a_3694_);
if (v_isSharedCheck_3825_ == 0)
{
lean_object* v_unused_3826_; 
v_unused_3826_ = lean_ctor_get(v_a_3694_, 1);
lean_dec(v_unused_3826_);
v___x_3697_ = v_a_3694_;
v_isShared_3698_ = v_isSharedCheck_3825_;
goto v_resetjp_3696_;
}
else
{
lean_inc(v_fst_3695_);
lean_dec(v_a_3694_);
v___x_3697_ = lean_box(0);
v_isShared_3698_ = v_isSharedCheck_3825_;
goto v_resetjp_3696_;
}
v_resetjp_3696_:
{
lean_object* v_fst_3699_; lean_object* v_snd_3700_; lean_object* v___x_3702_; uint8_t v_isShared_3703_; uint8_t v_isSharedCheck_3824_; 
v_fst_3699_ = lean_ctor_get(v_b_3688_, 0);
v_snd_3700_ = lean_ctor_get(v_b_3688_, 1);
v_isSharedCheck_3824_ = !lean_is_exclusive(v_b_3688_);
if (v_isSharedCheck_3824_ == 0)
{
v___x_3702_ = v_b_3688_;
v_isShared_3703_ = v_isSharedCheck_3824_;
goto v_resetjp_3701_;
}
else
{
lean_inc(v_snd_3700_);
lean_inc(v_fst_3699_);
lean_dec(v_b_3688_);
v___x_3702_ = lean_box(0);
v_isShared_3703_ = v_isSharedCheck_3824_;
goto v_resetjp_3701_;
}
v_resetjp_3701_:
{
lean_object* v_a_3705_; lean_object* v___x_3709_; 
lean_inc(v_fst_3695_);
v___x_3709_ = l_Lean_findDeclarationRanges_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_deferredSitePos_x3f_spec__0(v_fst_3695_, v___y_3689_, v___y_3690_);
if (lean_obj_tag(v___x_3709_) == 0)
{
lean_object* v_a_3710_; 
v_a_3710_ = lean_ctor_get(v___x_3709_, 0);
lean_inc(v_a_3710_);
lean_dec_ref_known(v___x_3709_, 1);
if (lean_obj_tag(v_a_3710_) == 0)
{
lean_object* v_ref_3711_; lean_object* v___x_3712_; lean_object* v___x_3713_; lean_object* v___x_3714_; lean_object* v___x_3715_; lean_object* v___x_3716_; lean_object* v___x_3717_; lean_object* v___x_3718_; lean_object* v___x_3719_; lean_object* v___x_3720_; lean_object* v___x_3721_; 
lean_dec(v_snd_3700_);
v_ref_3711_ = lean_ctor_get(v___y_3689_, 2);
v___x_3712_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_fst_3695_, v___x_3692_);
v___x_3713_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1___flat___closed__0));
v___x_3714_ = lean_string_append(v___x_3713_, v___x_3712_);
lean_dec_ref(v___x_3712_);
v___x_3715_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__2));
v___x_3716_ = lean_string_append(v___x_3714_, v___x_3715_);
lean_inc(v_optName_3681_);
v___x_3717_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_optName_3681_, v___x_3692_);
v___x_3718_ = lean_string_append(v___x_3716_, v___x_3717_);
lean_dec_ref(v___x_3717_);
v___x_3719_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__3));
v___x_3720_ = lean_string_append(v___x_3718_, v___x_3719_);
v___x_3721_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(v___x_3720_);
if (lean_obj_tag(v___x_3721_) == 0)
{
lean_object* v___x_3722_; lean_object* v___x_3724_; 
lean_dec_ref_known(v___x_3721_, 1);
lean_del_object(v___x_3697_);
v___x_3722_ = lean_box(v___x_3692_);
if (v_isShared_3703_ == 0)
{
lean_ctor_set(v___x_3702_, 1, v___x_3722_);
v___x_3724_ = v___x_3702_;
goto v_reusejp_3723_;
}
else
{
lean_object* v_reuseFailAlloc_3725_; 
v_reuseFailAlloc_3725_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3725_, 0, v_fst_3699_);
lean_ctor_set(v_reuseFailAlloc_3725_, 1, v___x_3722_);
v___x_3724_ = v_reuseFailAlloc_3725_;
goto v_reusejp_3723_;
}
v_reusejp_3723_:
{
v_a_3705_ = v___x_3724_;
goto v___jp_3704_;
}
}
else
{
lean_object* v_a_3726_; lean_object* v___x_3728_; uint8_t v_isShared_3729_; uint8_t v_isSharedCheck_3739_; 
lean_del_object(v___x_3702_);
lean_dec(v_fst_3699_);
lean_dec(v___x_3684_);
lean_dec(v_sp_3683_);
lean_dec(v_optName_3681_);
v_a_3726_ = lean_ctor_get(v___x_3721_, 0);
v_isSharedCheck_3739_ = !lean_is_exclusive(v___x_3721_);
if (v_isSharedCheck_3739_ == 0)
{
v___x_3728_ = v___x_3721_;
v_isShared_3729_ = v_isSharedCheck_3739_;
goto v_resetjp_3727_;
}
else
{
lean_inc(v_a_3726_);
lean_dec(v___x_3721_);
v___x_3728_ = lean_box(0);
v_isShared_3729_ = v_isSharedCheck_3739_;
goto v_resetjp_3727_;
}
v_resetjp_3727_:
{
lean_object* v___x_3730_; lean_object* v___x_3731_; lean_object* v___x_3732_; lean_object* v___x_3734_; 
v___x_3730_ = lean_io_error_to_string(v_a_3726_);
v___x_3731_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3731_, 0, v___x_3730_);
v___x_3732_ = l_Lean_MessageData_ofFormat(v___x_3731_);
lean_inc(v_ref_3711_);
if (v_isShared_3698_ == 0)
{
lean_ctor_set(v___x_3697_, 1, v___x_3732_);
lean_ctor_set(v___x_3697_, 0, v_ref_3711_);
v___x_3734_ = v___x_3697_;
goto v_reusejp_3733_;
}
else
{
lean_object* v_reuseFailAlloc_3738_; 
v_reuseFailAlloc_3738_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3738_, 0, v_ref_3711_);
lean_ctor_set(v_reuseFailAlloc_3738_, 1, v___x_3732_);
v___x_3734_ = v_reuseFailAlloc_3738_;
goto v_reusejp_3733_;
}
v_reusejp_3733_:
{
lean_object* v___x_3736_; 
if (v_isShared_3729_ == 0)
{
lean_ctor_set(v___x_3728_, 0, v___x_3734_);
v___x_3736_ = v___x_3728_;
goto v_reusejp_3735_;
}
else
{
lean_object* v_reuseFailAlloc_3737_; 
v_reuseFailAlloc_3737_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3737_, 0, v___x_3734_);
v___x_3736_ = v_reuseFailAlloc_3737_;
goto v_reusejp_3735_;
}
v_reusejp_3735_:
{
return v___x_3736_;
}
}
}
}
}
else
{
lean_object* v_val_3740_; lean_object* v___x_3742_; uint8_t v_isShared_3743_; uint8_t v_isSharedCheck_3815_; 
v_val_3740_ = lean_ctor_get(v_a_3710_, 0);
v_isSharedCheck_3815_ = !lean_is_exclusive(v_a_3710_);
if (v_isSharedCheck_3815_ == 0)
{
v___x_3742_ = v_a_3710_;
v_isShared_3743_ = v_isSharedCheck_3815_;
goto v_resetjp_3741_;
}
else
{
lean_inc(v_val_3740_);
lean_dec(v_a_3710_);
v___x_3742_ = lean_box(0);
v_isShared_3743_ = v_isSharedCheck_3815_;
goto v_resetjp_3741_;
}
v_resetjp_3741_:
{
lean_object* v___x_3744_; 
v___x_3744_ = l_Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0(v_fst_3695_, v___y_3689_, v___y_3690_);
if (lean_obj_tag(v___x_3744_) == 0)
{
lean_object* v_a_3745_; lean_object* v___y_3747_; 
v_a_3745_ = lean_ctor_get(v___x_3744_, 0);
lean_inc(v_a_3745_);
lean_dec_ref_known(v___x_3744_, 1);
if (lean_obj_tag(v_a_3745_) == 0)
{
lean_inc(v___x_3684_);
v___y_3747_ = v___x_3684_;
goto v___jp_3746_;
}
else
{
lean_object* v_val_3806_; 
v_val_3806_ = lean_ctor_get(v_a_3745_, 0);
lean_inc(v_val_3806_);
lean_dec_ref_known(v_a_3745_, 1);
v___y_3747_ = v_val_3806_;
goto v___jp_3746_;
}
v___jp_3746_:
{
lean_object* v_ref_3748_; lean_object* v___x_3749_; lean_object* v___x_3750_; 
v_ref_3748_ = lean_ctor_get(v___y_3689_, 2);
v___x_3749_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__4));
lean_inc(v___y_3747_);
lean_inc(v_sp_3683_);
v___x_3750_ = l_Lean_SearchPath_findWithExt(v_sp_3683_, v___x_3749_, v___y_3747_);
if (lean_obj_tag(v___x_3750_) == 0)
{
lean_object* v_a_3751_; 
v_a_3751_ = lean_ctor_get(v___x_3750_, 0);
lean_inc(v_a_3751_);
lean_dec_ref_known(v___x_3750_, 1);
if (lean_obj_tag(v_a_3751_) == 0)
{
lean_object* v___x_3752_; lean_object* v___x_3753_; lean_object* v___x_3754_; lean_object* v___x_3755_; lean_object* v___x_3756_; lean_object* v___x_3757_; lean_object* v___x_3758_; lean_object* v___x_3759_; lean_object* v___x_3760_; lean_object* v___x_3761_; 
lean_dec(v_val_3740_);
lean_dec(v_snd_3700_);
v___x_3752_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__5));
v___x_3753_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___y_3747_, v___x_3692_);
v___x_3754_ = lean_string_append(v___x_3752_, v___x_3753_);
lean_dec_ref(v___x_3753_);
v___x_3755_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__6));
v___x_3756_ = lean_string_append(v___x_3754_, v___x_3755_);
lean_inc(v_optName_3681_);
v___x_3757_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_optName_3681_, v___x_3692_);
v___x_3758_ = lean_string_append(v___x_3756_, v___x_3757_);
lean_dec_ref(v___x_3757_);
v___x_3759_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__4___closed__3));
v___x_3760_ = lean_string_append(v___x_3758_, v___x_3759_);
v___x_3761_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(v___x_3760_);
if (lean_obj_tag(v___x_3761_) == 0)
{
lean_object* v___x_3762_; lean_object* v___x_3764_; 
lean_dec_ref_known(v___x_3761_, 1);
lean_del_object(v___x_3742_);
lean_del_object(v___x_3697_);
v___x_3762_ = lean_box(v___x_3692_);
if (v_isShared_3703_ == 0)
{
lean_ctor_set(v___x_3702_, 1, v___x_3762_);
v___x_3764_ = v___x_3702_;
goto v_reusejp_3763_;
}
else
{
lean_object* v_reuseFailAlloc_3765_; 
v_reuseFailAlloc_3765_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3765_, 0, v_fst_3699_);
lean_ctor_set(v_reuseFailAlloc_3765_, 1, v___x_3762_);
v___x_3764_ = v_reuseFailAlloc_3765_;
goto v_reusejp_3763_;
}
v_reusejp_3763_:
{
v_a_3705_ = v___x_3764_;
goto v___jp_3704_;
}
}
else
{
lean_object* v_a_3766_; lean_object* v___x_3768_; uint8_t v_isShared_3769_; uint8_t v_isSharedCheck_3781_; 
lean_del_object(v___x_3702_);
lean_dec(v_fst_3699_);
lean_dec(v___x_3684_);
lean_dec(v_sp_3683_);
lean_dec(v_optName_3681_);
v_a_3766_ = lean_ctor_get(v___x_3761_, 0);
v_isSharedCheck_3781_ = !lean_is_exclusive(v___x_3761_);
if (v_isSharedCheck_3781_ == 0)
{
v___x_3768_ = v___x_3761_;
v_isShared_3769_ = v_isSharedCheck_3781_;
goto v_resetjp_3767_;
}
else
{
lean_inc(v_a_3766_);
lean_dec(v___x_3761_);
v___x_3768_ = lean_box(0);
v_isShared_3769_ = v_isSharedCheck_3781_;
goto v_resetjp_3767_;
}
v_resetjp_3767_:
{
lean_object* v___x_3770_; lean_object* v___x_3772_; 
v___x_3770_ = lean_io_error_to_string(v_a_3766_);
if (v_isShared_3743_ == 0)
{
lean_ctor_set_tag(v___x_3742_, 3);
lean_ctor_set(v___x_3742_, 0, v___x_3770_);
v___x_3772_ = v___x_3742_;
goto v_reusejp_3771_;
}
else
{
lean_object* v_reuseFailAlloc_3780_; 
v_reuseFailAlloc_3780_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3780_, 0, v___x_3770_);
v___x_3772_ = v_reuseFailAlloc_3780_;
goto v_reusejp_3771_;
}
v_reusejp_3771_:
{
lean_object* v___x_3773_; lean_object* v___x_3775_; 
v___x_3773_ = l_Lean_MessageData_ofFormat(v___x_3772_);
lean_inc(v_ref_3748_);
if (v_isShared_3698_ == 0)
{
lean_ctor_set(v___x_3697_, 1, v___x_3773_);
lean_ctor_set(v___x_3697_, 0, v_ref_3748_);
v___x_3775_ = v___x_3697_;
goto v_reusejp_3774_;
}
else
{
lean_object* v_reuseFailAlloc_3779_; 
v_reuseFailAlloc_3779_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3779_, 0, v_ref_3748_);
lean_ctor_set(v_reuseFailAlloc_3779_, 1, v___x_3773_);
v___x_3775_ = v_reuseFailAlloc_3779_;
goto v_reusejp_3774_;
}
v_reusejp_3774_:
{
lean_object* v___x_3777_; 
if (v_isShared_3769_ == 0)
{
lean_ctor_set(v___x_3768_, 0, v___x_3775_);
v___x_3777_ = v___x_3768_;
goto v_reusejp_3776_;
}
else
{
lean_object* v_reuseFailAlloc_3778_; 
v_reuseFailAlloc_3778_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3778_, 0, v___x_3775_);
v___x_3777_ = v_reuseFailAlloc_3778_;
goto v_reusejp_3776_;
}
v_reusejp_3776_:
{
return v___x_3777_;
}
}
}
}
}
}
else
{
lean_object* v_range_3782_; lean_object* v_val_3783_; lean_object* v_pos_3784_; lean_object* v___x_3785_; lean_object* v___x_3786_; lean_object* v___x_3788_; 
lean_dec(v___y_3747_);
lean_del_object(v___x_3742_);
lean_del_object(v___x_3697_);
v_range_3782_ = lean_ctor_get(v_val_3740_, 0);
lean_inc_ref(v_range_3782_);
lean_dec(v_val_3740_);
v_val_3783_ = lean_ctor_get(v_a_3751_, 0);
lean_inc(v_val_3783_);
lean_dec_ref_known(v_a_3751_, 1);
v_pos_3784_ = lean_ctor_get(v_range_3782_, 0);
lean_inc_ref(v_pos_3784_);
lean_dec_ref(v_range_3782_);
lean_inc(v_optName_3681_);
v___x_3785_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_3785_, 0, v_val_3783_);
lean_ctor_set(v___x_3785_, 1, v_pos_3784_);
lean_ctor_set(v___x_3785_, 2, v_optName_3681_);
v___x_3786_ = lean_array_push(v_fst_3699_, v___x_3785_);
if (v_isShared_3703_ == 0)
{
lean_ctor_set(v___x_3702_, 0, v___x_3786_);
v___x_3788_ = v___x_3702_;
goto v_reusejp_3787_;
}
else
{
lean_object* v_reuseFailAlloc_3789_; 
v_reuseFailAlloc_3789_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3789_, 0, v___x_3786_);
lean_ctor_set(v_reuseFailAlloc_3789_, 1, v_snd_3700_);
v___x_3788_ = v_reuseFailAlloc_3789_;
goto v_reusejp_3787_;
}
v_reusejp_3787_:
{
v_a_3705_ = v___x_3788_;
goto v___jp_3704_;
}
}
}
else
{
lean_object* v_a_3790_; lean_object* v___x_3792_; uint8_t v_isShared_3793_; uint8_t v_isSharedCheck_3805_; 
lean_dec(v___y_3747_);
lean_dec(v_val_3740_);
lean_del_object(v___x_3702_);
lean_dec(v_snd_3700_);
lean_dec(v_fst_3699_);
lean_dec(v___x_3684_);
lean_dec(v_sp_3683_);
lean_dec(v_optName_3681_);
v_a_3790_ = lean_ctor_get(v___x_3750_, 0);
v_isSharedCheck_3805_ = !lean_is_exclusive(v___x_3750_);
if (v_isSharedCheck_3805_ == 0)
{
v___x_3792_ = v___x_3750_;
v_isShared_3793_ = v_isSharedCheck_3805_;
goto v_resetjp_3791_;
}
else
{
lean_inc(v_a_3790_);
lean_dec(v___x_3750_);
v___x_3792_ = lean_box(0);
v_isShared_3793_ = v_isSharedCheck_3805_;
goto v_resetjp_3791_;
}
v_resetjp_3791_:
{
lean_object* v___x_3794_; lean_object* v___x_3796_; 
v___x_3794_ = lean_io_error_to_string(v_a_3790_);
if (v_isShared_3743_ == 0)
{
lean_ctor_set_tag(v___x_3742_, 3);
lean_ctor_set(v___x_3742_, 0, v___x_3794_);
v___x_3796_ = v___x_3742_;
goto v_reusejp_3795_;
}
else
{
lean_object* v_reuseFailAlloc_3804_; 
v_reuseFailAlloc_3804_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3804_, 0, v___x_3794_);
v___x_3796_ = v_reuseFailAlloc_3804_;
goto v_reusejp_3795_;
}
v_reusejp_3795_:
{
lean_object* v___x_3797_; lean_object* v___x_3799_; 
v___x_3797_ = l_Lean_MessageData_ofFormat(v___x_3796_);
lean_inc(v_ref_3748_);
if (v_isShared_3698_ == 0)
{
lean_ctor_set(v___x_3697_, 1, v___x_3797_);
lean_ctor_set(v___x_3697_, 0, v_ref_3748_);
v___x_3799_ = v___x_3697_;
goto v_reusejp_3798_;
}
else
{
lean_object* v_reuseFailAlloc_3803_; 
v_reuseFailAlloc_3803_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3803_, 0, v_ref_3748_);
lean_ctor_set(v_reuseFailAlloc_3803_, 1, v___x_3797_);
v___x_3799_ = v_reuseFailAlloc_3803_;
goto v_reusejp_3798_;
}
v_reusejp_3798_:
{
lean_object* v___x_3801_; 
if (v_isShared_3793_ == 0)
{
lean_ctor_set(v___x_3792_, 0, v___x_3799_);
v___x_3801_ = v___x_3792_;
goto v_reusejp_3800_;
}
else
{
lean_object* v_reuseFailAlloc_3802_; 
v_reuseFailAlloc_3802_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3802_, 0, v___x_3799_);
v___x_3801_ = v_reuseFailAlloc_3802_;
goto v_reusejp_3800_;
}
v_reusejp_3800_:
{
return v___x_3801_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3807_; lean_object* v___x_3809_; uint8_t v_isShared_3810_; uint8_t v_isSharedCheck_3814_; 
lean_del_object(v___x_3742_);
lean_dec(v_val_3740_);
lean_del_object(v___x_3702_);
lean_dec(v_snd_3700_);
lean_dec(v_fst_3699_);
lean_del_object(v___x_3697_);
lean_dec(v___x_3684_);
lean_dec(v_sp_3683_);
lean_dec(v_optName_3681_);
v_a_3807_ = lean_ctor_get(v___x_3744_, 0);
v_isSharedCheck_3814_ = !lean_is_exclusive(v___x_3744_);
if (v_isSharedCheck_3814_ == 0)
{
v___x_3809_ = v___x_3744_;
v_isShared_3810_ = v_isSharedCheck_3814_;
goto v_resetjp_3808_;
}
else
{
lean_inc(v_a_3807_);
lean_dec(v___x_3744_);
v___x_3809_ = lean_box(0);
v_isShared_3810_ = v_isSharedCheck_3814_;
goto v_resetjp_3808_;
}
v_resetjp_3808_:
{
lean_object* v___x_3812_; 
if (v_isShared_3810_ == 0)
{
v___x_3812_ = v___x_3809_;
goto v_reusejp_3811_;
}
else
{
lean_object* v_reuseFailAlloc_3813_; 
v_reuseFailAlloc_3813_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3813_, 0, v_a_3807_);
v___x_3812_ = v_reuseFailAlloc_3813_;
goto v_reusejp_3811_;
}
v_reusejp_3811_:
{
return v___x_3812_;
}
}
}
}
}
}
else
{
lean_object* v_a_3816_; lean_object* v___x_3818_; uint8_t v_isShared_3819_; uint8_t v_isSharedCheck_3823_; 
lean_del_object(v___x_3702_);
lean_dec(v_snd_3700_);
lean_dec(v_fst_3699_);
lean_del_object(v___x_3697_);
lean_dec(v_fst_3695_);
lean_dec(v___x_3684_);
lean_dec(v_sp_3683_);
lean_dec(v_optName_3681_);
v_a_3816_ = lean_ctor_get(v___x_3709_, 0);
v_isSharedCheck_3823_ = !lean_is_exclusive(v___x_3709_);
if (v_isSharedCheck_3823_ == 0)
{
v___x_3818_ = v___x_3709_;
v_isShared_3819_ = v_isSharedCheck_3823_;
goto v_resetjp_3817_;
}
else
{
lean_inc(v_a_3816_);
lean_dec(v___x_3709_);
v___x_3818_ = lean_box(0);
v_isShared_3819_ = v_isSharedCheck_3823_;
goto v_resetjp_3817_;
}
v_resetjp_3817_:
{
lean_object* v___x_3821_; 
if (v_isShared_3819_ == 0)
{
v___x_3821_ = v___x_3818_;
goto v_reusejp_3820_;
}
else
{
lean_object* v_reuseFailAlloc_3822_; 
v_reuseFailAlloc_3822_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3822_, 0, v_a_3816_);
v___x_3821_ = v_reuseFailAlloc_3822_;
goto v_reusejp_3820_;
}
v_reusejp_3820_:
{
return v___x_3821_;
}
}
}
v___jp_3704_:
{
size_t v___x_3706_; size_t v___x_3707_; 
v___x_3706_ = ((size_t)1ULL);
v___x_3707_ = lean_usize_add(v_i_3687_, v___x_3706_);
v_i_3687_ = v___x_3707_;
v_b_3688_ = v_a_3705_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1___flat___boxed(lean_object* v_toEnvLinter_3827_, lean_object* v_optName_3828_, lean_object* v_declName_3829_, lean_object* v_sp_3830_, lean_object* v___x_3831_, lean_object* v_as_3832_, lean_object* v_sz_3833_, lean_object* v_i_3834_, lean_object* v_b_3835_, lean_object* v___y_3836_, lean_object* v___y_3837_, lean_object* v___y_3838_){
_start:
{
size_t v_sz_boxed_3839_; size_t v_i_boxed_3840_; lean_object* v_res_3841_; 
v_sz_boxed_3839_ = lean_unbox_usize(v_sz_3833_);
lean_dec(v_sz_3833_);
v_i_boxed_3840_ = lean_unbox_usize(v_i_3834_);
lean_dec(v_i_3834_);
v_res_3841_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1___flat(v_toEnvLinter_3827_, v_optName_3828_, v_declName_3829_, v_sp_3830_, v___x_3831_, v_as_3832_, v_sz_boxed_3839_, v_i_boxed_3840_, v_b_3835_, v___y_3836_, v___y_3837_);
lean_dec(v___y_3837_);
lean_dec_ref(v___y_3836_);
lean_dec_ref(v_as_3832_);
lean_dec(v_declName_3829_);
lean_dec_ref(v_toEnvLinter_3827_);
return v_res_3841_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__4(lean_object* v_sp_3842_, lean_object* v___x_3843_, lean_object* v_as_3844_, size_t v_sz_3845_, size_t v_i_3846_, lean_object* v_b_3847_, lean_object* v___y_3848_, lean_object* v___y_3849_){
_start:
{
uint8_t v___x_3851_; 
v___x_3851_ = lean_usize_dec_lt(v_i_3846_, v_sz_3845_);
if (v___x_3851_ == 0)
{
lean_object* v___x_3852_; 
lean_dec(v___x_3843_);
lean_dec(v_sp_3842_);
v___x_3852_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3852_, 0, v_b_3847_);
return v___x_3852_;
}
else
{
lean_object* v_a_3853_; lean_object* v_snd_3854_; lean_object* v_fst_3855_; lean_object* v_fst_3856_; lean_object* v_snd_3857_; lean_object* v___x_3859_; uint8_t v_isShared_3860_; uint8_t v_isSharedCheck_3894_; 
v_a_3853_ = lean_array_uget_borrowed(v_as_3844_, v_i_3846_);
v_snd_3854_ = lean_ctor_get(v_a_3853_, 1);
v_fst_3855_ = lean_ctor_get(v_a_3853_, 0);
v_fst_3856_ = lean_ctor_get(v_b_3847_, 0);
v_snd_3857_ = lean_ctor_get(v_b_3847_, 1);
v_isSharedCheck_3894_ = !lean_is_exclusive(v_b_3847_);
if (v_isSharedCheck_3894_ == 0)
{
v___x_3859_ = v_b_3847_;
v_isShared_3860_ = v_isSharedCheck_3894_;
goto v_resetjp_3858_;
}
else
{
lean_inc(v_snd_3857_);
lean_inc(v_fst_3856_);
lean_dec(v_b_3847_);
v___x_3859_ = lean_box(0);
v_isShared_3860_ = v_isSharedCheck_3894_;
goto v_resetjp_3858_;
}
v_resetjp_3858_:
{
lean_object* v_size_3861_; lean_object* v_buckets_3862_; lean_object* v___y_3864_; lean_object* v___x_3887_; lean_object* v___x_3888_; lean_object* v___x_3889_; uint8_t v___x_3890_; 
v_size_3861_ = lean_ctor_get(v_snd_3854_, 0);
v_buckets_3862_ = lean_ctor_get(v_snd_3854_, 1);
v___x_3887_ = lean_mk_empty_array_with_capacity(v_size_3861_);
v___x_3888_ = lean_unsigned_to_nat(0u);
v___x_3889_ = lean_array_get_size(v_buckets_3862_);
v___x_3890_ = lean_nat_dec_lt(v___x_3888_, v___x_3889_);
if (v___x_3890_ == 0)
{
v___y_3864_ = v___x_3887_;
goto v___jp_3863_;
}
else
{
size_t v___x_3891_; size_t v___x_3892_; lean_object* v___x_3893_; 
v___x_3891_ = ((size_t)0ULL);
v___x_3892_ = lean_usize_of_nat(v___x_3889_);
v___x_3893_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__3(v_buckets_3862_, v___x_3891_, v___x_3892_, v___x_3887_);
v___y_3864_ = v___x_3893_;
goto v___jp_3863_;
}
v___jp_3863_:
{
lean_object* v___f_3865_; lean_object* v___f_3866_; lean_object* v___f_3867_; lean_object* v___x_3869_; 
v___f_3865_ = lean_ctor_get(v_fst_3855_, 0);
v___f_3866_ = lean_ctor_get(v_fst_3855_, 1);
v___f_3867_ = lean_ctor_get(v_fst_3855_, 2);
if (v_isShared_3860_ == 0)
{
v___x_3869_ = v___x_3859_;
goto v_reusejp_3868_;
}
else
{
lean_object* v_reuseFailAlloc_3886_; 
v_reuseFailAlloc_3886_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3886_, 0, v_fst_3856_);
lean_ctor_set(v_reuseFailAlloc_3886_, 1, v_snd_3857_);
v___x_3869_ = v_reuseFailAlloc_3886_;
goto v_reusejp_3868_;
}
v_reusejp_3868_:
{
size_t v_sz_3870_; size_t v___x_3871_; lean_object* v___x_3872_; 
v_sz_3870_ = lean_array_size(v___y_3864_);
v___x_3871_ = ((size_t)0ULL);
lean_inc(v___x_3843_);
lean_inc(v_sp_3842_);
lean_inc(v___f_3866_);
v___x_3872_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1___flat(v___f_3865_, v___f_3866_, v___f_3867_, v_sp_3842_, v___x_3843_, v___y_3864_, v_sz_3870_, v___x_3871_, v___x_3869_, v___y_3848_, v___y_3849_);
lean_dec_ref(v___y_3864_);
if (lean_obj_tag(v___x_3872_) == 0)
{
lean_object* v_a_3873_; lean_object* v_fst_3874_; lean_object* v_snd_3875_; lean_object* v___x_3877_; uint8_t v_isShared_3878_; uint8_t v_isSharedCheck_3885_; 
v_a_3873_ = lean_ctor_get(v___x_3872_, 0);
lean_inc(v_a_3873_);
lean_dec_ref_known(v___x_3872_, 1);
v_fst_3874_ = lean_ctor_get(v_a_3873_, 0);
v_snd_3875_ = lean_ctor_get(v_a_3873_, 1);
v_isSharedCheck_3885_ = !lean_is_exclusive(v_a_3873_);
if (v_isSharedCheck_3885_ == 0)
{
v___x_3877_ = v_a_3873_;
v_isShared_3878_ = v_isSharedCheck_3885_;
goto v_resetjp_3876_;
}
else
{
lean_inc(v_snd_3875_);
lean_inc(v_fst_3874_);
lean_dec(v_a_3873_);
v___x_3877_ = lean_box(0);
v_isShared_3878_ = v_isSharedCheck_3885_;
goto v_resetjp_3876_;
}
v_resetjp_3876_:
{
lean_object* v___x_3880_; 
if (v_isShared_3878_ == 0)
{
v___x_3880_ = v___x_3877_;
goto v_reusejp_3879_;
}
else
{
lean_object* v_reuseFailAlloc_3884_; 
v_reuseFailAlloc_3884_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3884_, 0, v_fst_3874_);
lean_ctor_set(v_reuseFailAlloc_3884_, 1, v_snd_3875_);
v___x_3880_ = v_reuseFailAlloc_3884_;
goto v_reusejp_3879_;
}
v_reusejp_3879_:
{
size_t v___x_3881_; size_t v___x_3882_; 
v___x_3881_ = ((size_t)1ULL);
v___x_3882_ = lean_usize_add(v_i_3846_, v___x_3881_);
v_i_3846_ = v___x_3882_;
v_b_3847_ = v___x_3880_;
goto _start;
}
}
}
else
{
lean_dec(v___x_3843_);
lean_dec(v_sp_3842_);
return v___x_3872_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__4___boxed(lean_object* v_sp_3895_, lean_object* v___x_3896_, lean_object* v_as_3897_, lean_object* v_sz_3898_, lean_object* v_i_3899_, lean_object* v_b_3900_, lean_object* v___y_3901_, lean_object* v___y_3902_, lean_object* v___y_3903_){
_start:
{
size_t v_sz_boxed_3904_; size_t v_i_boxed_3905_; lean_object* v_res_3906_; 
v_sz_boxed_3904_ = lean_unbox_usize(v_sz_3898_);
lean_dec(v_sz_3898_);
v_i_boxed_3905_ = lean_unbox_usize(v_i_3899_);
lean_dec(v_i_3899_);
v_res_3906_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__4(v_sp_3895_, v___x_3896_, v_as_3897_, v_sz_boxed_3904_, v_i_boxed_3905_, v_b_3900_, v___y_3901_, v___y_3902_);
lean_dec(v___y_3902_);
lean_dec_ref(v___y_3901_);
lean_dec_ref(v_as_3897_);
return v_res_3906_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__10(uint8_t v___y_3907_, lean_object* v_as_3908_, size_t v_i_3909_, size_t v_stop_3910_){
_start:
{
uint8_t v___x_3911_; 
v___x_3911_ = lean_usize_dec_eq(v_i_3909_, v_stop_3910_);
if (v___x_3911_ == 0)
{
lean_object* v___x_3912_; lean_object* v_snd_3913_; lean_object* v_size_3914_; uint8_t v___x_3915_; lean_object* v___x_3916_; uint8_t v___x_3917_; 
v___x_3912_ = lean_array_uget_borrowed(v_as_3908_, v_i_3909_);
v_snd_3913_ = lean_ctor_get(v___x_3912_, 1);
v_size_3914_ = lean_ctor_get(v_snd_3913_, 0);
v___x_3915_ = 1;
v___x_3916_ = lean_unsigned_to_nat(0u);
v___x_3917_ = lean_nat_dec_eq(v_size_3914_, v___x_3916_);
if (v___x_3917_ == 0)
{
return v___x_3915_;
}
else
{
if (v___y_3907_ == 0)
{
size_t v___x_3918_; size_t v___x_3919_; 
v___x_3918_ = ((size_t)1ULL);
v___x_3919_ = lean_usize_add(v_i_3909_, v___x_3918_);
v_i_3909_ = v___x_3919_;
goto _start;
}
else
{
return v___x_3915_;
}
}
}
else
{
uint8_t v___x_3921_; 
v___x_3921_ = 0;
return v___x_3921_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__10___boxed(lean_object* v___y_3922_, lean_object* v_as_3923_, lean_object* v_i_3924_, lean_object* v_stop_3925_){
_start:
{
uint8_t v___y_17554__boxed_3926_; size_t v_i_boxed_3927_; size_t v_stop_boxed_3928_; uint8_t v_res_3929_; lean_object* v_r_3930_; 
v___y_17554__boxed_3926_ = lean_unbox(v___y_3922_);
v_i_boxed_3927_ = lean_unbox_usize(v_i_3924_);
lean_dec(v_i_3924_);
v_stop_boxed_3928_ = lean_unbox_usize(v_stop_3925_);
lean_dec(v_stop_3925_);
v_res_3929_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__10(v___y_17554__boxed_3926_, v_as_3923_, v_i_boxed_3927_, v_stop_boxed_3928_);
lean_dec_ref(v_as_3923_);
v_r_3930_ = lean_box(v_res_3929_);
return v_r_3930_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5___flat___redArg(lean_object* v_t_3931_, lean_object* v_fst_3932_, lean_object* v_snd_3933_, lean_object* v_fallback_3934_){
_start:
{
if (lean_obj_tag(v_t_3931_) == 0)
{
lean_object* v_k_3935_; lean_object* v_v_3936_; lean_object* v_l_3937_; lean_object* v_r_3938_; lean_object* v_fst_3939_; lean_object* v_snd_3940_; uint8_t v___y_3942_; uint8_t v___x_3945_; 
v_k_3935_ = lean_ctor_get(v_t_3931_, 1);
v_v_3936_ = lean_ctor_get(v_t_3931_, 2);
v_l_3937_ = lean_ctor_get(v_t_3931_, 3);
v_r_3938_ = lean_ctor_get(v_t_3931_, 4);
v_fst_3939_ = lean_ctor_get(v_k_3935_, 0);
v_snd_3940_ = lean_ctor_get(v_k_3935_, 1);
v___x_3945_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_fst_3932_, v_fst_3939_);
if (v___x_3945_ == 1)
{
uint8_t v___x_3946_; 
v___x_3946_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_snd_3933_, v_snd_3940_);
v___y_3942_ = v___x_3946_;
goto v___jp_3941_;
}
else
{
v___y_3942_ = v___x_3945_;
goto v___jp_3941_;
}
v___jp_3941_:
{
switch(v___y_3942_)
{
case 0:
{
v_t_3931_ = v_l_3937_;
goto _start;
}
case 1:
{
lean_inc(v_v_3936_);
return v_v_3936_;
}
default: 
{
v_t_3931_ = v_r_3938_;
goto _start;
}
}
}
}
else
{
lean_inc(v_fallback_3934_);
return v_fallback_3934_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5___flat___redArg___boxed(lean_object* v_t_3947_, lean_object* v_fst_3948_, lean_object* v_snd_3949_, lean_object* v_fallback_3950_){
_start:
{
lean_object* v_res_3951_; 
v_res_3951_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5___flat___redArg(v_t_3947_, v_fst_3948_, v_snd_3949_, v_fallback_3950_);
lean_dec(v_fallback_3950_);
lean_dec(v_snd_3949_);
lean_dec(v_fst_3948_);
lean_dec(v_t_3947_);
return v_res_3951_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__6___redArg(lean_object* v_k_3952_, lean_object* v_v_3953_, lean_object* v_t_3954_){
_start:
{
if (lean_obj_tag(v_t_3954_) == 0)
{
lean_object* v_k_3955_; lean_object* v_size_3956_; lean_object* v_v_3957_; lean_object* v_l_3958_; lean_object* v_r_3959_; lean_object* v___x_3961_; uint8_t v_isShared_3962_; uint8_t v_isSharedCheck_4233_; 
v_k_3955_ = lean_ctor_get(v_t_3954_, 1);
v_size_3956_ = lean_ctor_get(v_t_3954_, 0);
v_v_3957_ = lean_ctor_get(v_t_3954_, 2);
v_l_3958_ = lean_ctor_get(v_t_3954_, 3);
v_r_3959_ = lean_ctor_get(v_t_3954_, 4);
v_isSharedCheck_4233_ = !lean_is_exclusive(v_t_3954_);
if (v_isSharedCheck_4233_ == 0)
{
v___x_3961_ = v_t_3954_;
v_isShared_3962_ = v_isSharedCheck_4233_;
goto v_resetjp_3960_;
}
else
{
lean_inc(v_r_3959_);
lean_inc(v_l_3958_);
lean_inc(v_v_3957_);
lean_inc(v_k_3955_);
lean_inc(v_size_3956_);
lean_dec(v_t_3954_);
v___x_3961_ = lean_box(0);
v_isShared_3962_ = v_isSharedCheck_4233_;
goto v_resetjp_3960_;
}
v_resetjp_3960_:
{
lean_object* v_fst_3963_; lean_object* v_snd_3964_; lean_object* v_fst_3965_; lean_object* v_snd_3966_; lean_object* v___y_3968_; lean_object* v___y_3969_; lean_object* v___y_3970_; lean_object* v___y_3971_; lean_object* v___y_3972_; lean_object* v___y_3973_; lean_object* v___y_3974_; lean_object* v___y_3975_; lean_object* v___y_3976_; lean_object* v___y_3977_; lean_object* v___y_3984_; lean_object* v___y_3985_; lean_object* v___y_3986_; lean_object* v___y_3987_; lean_object* v___y_3988_; lean_object* v___y_3989_; lean_object* v___y_3990_; lean_object* v___y_3995_; lean_object* v___y_3996_; lean_object* v___y_3997_; lean_object* v___y_3998_; lean_object* v___y_3999_; lean_object* v___y_4000_; lean_object* v___y_4001_; lean_object* v___y_4002_; lean_object* v___y_4003_; lean_object* v___y_4004_; lean_object* v___y_4005_; lean_object* v___y_4006_; lean_object* v___y_4013_; lean_object* v___y_4014_; lean_object* v___y_4015_; lean_object* v___y_4016_; lean_object* v___y_4017_; lean_object* v___y_4018_; lean_object* v___y_4019_; lean_object* v___y_4020_; lean_object* v___y_4021_; lean_object* v___y_4022_; lean_object* v___y_4023_; lean_object* v___y_4024_; uint8_t v___y_4031_; uint8_t v___x_4231_; 
v_fst_3963_ = lean_ctor_get(v_k_3952_, 0);
v_snd_3964_ = lean_ctor_get(v_k_3952_, 1);
v_fst_3965_ = lean_ctor_get(v_k_3955_, 0);
v_snd_3966_ = lean_ctor_get(v_k_3955_, 1);
v___x_4231_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_fst_3963_, v_fst_3965_);
if (v___x_4231_ == 1)
{
uint8_t v___x_4232_; 
v___x_4232_ = l___private_Lean_Data_Name_0__Lean_Name_quickCmpImpl(v_snd_3964_, v_snd_3966_);
v___y_4031_ = v___x_4232_;
goto v___jp_4030_;
}
else
{
v___y_4031_ = v___x_4231_;
goto v___jp_4030_;
}
v___jp_3967_:
{
lean_object* v___x_3978_; lean_object* v___x_3980_; 
v___x_3978_ = lean_nat_add(v___y_3971_, v___y_3977_);
lean_dec(v___y_3977_);
lean_dec(v___y_3971_);
if (v_isShared_3962_ == 0)
{
lean_ctor_set(v___x_3961_, 4, v___y_3968_);
lean_ctor_set(v___x_3961_, 3, v___y_3972_);
lean_ctor_set(v___x_3961_, 2, v___y_3969_);
lean_ctor_set(v___x_3961_, 1, v___y_3975_);
lean_ctor_set(v___x_3961_, 0, v___x_3978_);
v___x_3980_ = v___x_3961_;
goto v_reusejp_3979_;
}
else
{
lean_object* v_reuseFailAlloc_3982_; 
v_reuseFailAlloc_3982_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_3982_, 0, v___x_3978_);
lean_ctor_set(v_reuseFailAlloc_3982_, 1, v___y_3975_);
lean_ctor_set(v_reuseFailAlloc_3982_, 2, v___y_3969_);
lean_ctor_set(v_reuseFailAlloc_3982_, 3, v___y_3972_);
lean_ctor_set(v_reuseFailAlloc_3982_, 4, v___y_3968_);
v___x_3980_ = v_reuseFailAlloc_3982_;
goto v_reusejp_3979_;
}
v_reusejp_3979_:
{
lean_object* v___x_3981_; 
v___x_3981_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3981_, 0, v___y_3970_);
lean_ctor_set(v___x_3981_, 1, v___y_3973_);
lean_ctor_set(v___x_3981_, 2, v___y_3974_);
lean_ctor_set(v___x_3981_, 3, v___y_3976_);
lean_ctor_set(v___x_3981_, 4, v___x_3980_);
return v___x_3981_;
}
}
v___jp_3983_:
{
lean_object* v___x_3991_; lean_object* v___x_3992_; lean_object* v___x_3993_; 
v___x_3991_ = lean_nat_add(v___y_3988_, v___y_3990_);
lean_dec(v___y_3990_);
lean_dec(v___y_3988_);
v___x_3992_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3992_, 0, v___x_3991_);
lean_ctor_set(v___x_3992_, 1, v_k_3955_);
lean_ctor_set(v___x_3992_, 2, v_v_3957_);
lean_ctor_set(v___x_3992_, 3, v___y_3985_);
lean_ctor_set(v___x_3992_, 4, v_r_3959_);
v___x_3993_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_3993_, 0, v___y_3986_);
lean_ctor_set(v___x_3993_, 1, v___y_3989_);
lean_ctor_set(v___x_3993_, 2, v___y_3984_);
lean_ctor_set(v___x_3993_, 3, v___y_3987_);
lean_ctor_set(v___x_3993_, 4, v___x_3992_);
return v___x_3993_;
}
v___jp_3994_:
{
lean_object* v___x_4007_; lean_object* v___x_4008_; lean_object* v___x_4009_; 
v___x_4007_ = lean_nat_add(v___y_4002_, v___y_4006_);
lean_dec(v___y_4006_);
lean_dec(v___y_4002_);
v___x_4008_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4008_, 0, v___x_4007_);
lean_ctor_set(v___x_4008_, 1, v___y_4004_);
lean_ctor_set(v___x_4008_, 2, v___y_4001_);
lean_ctor_set(v___x_4008_, 3, v___y_4003_);
lean_ctor_set(v___x_4008_, 4, v___y_4000_);
v___x_4009_ = lean_nat_add(v___y_3995_, v___y_3998_);
lean_dec(v___y_3998_);
if (lean_obj_tag(v___y_3997_) == 0)
{
lean_object* v_size_4010_; 
v_size_4010_ = lean_ctor_get(v___y_3997_, 0);
lean_inc(v_size_4010_);
v___y_3984_ = v___y_3996_;
v___y_3985_ = v___y_3997_;
v___y_3986_ = v___y_3999_;
v___y_3987_ = v___x_4008_;
v___y_3988_ = v___x_4009_;
v___y_3989_ = v___y_4005_;
v___y_3990_ = v_size_4010_;
goto v___jp_3983_;
}
else
{
lean_object* v___x_4011_; 
v___x_4011_ = lean_unsigned_to_nat(0u);
v___y_3984_ = v___y_3996_;
v___y_3985_ = v___y_3997_;
v___y_3986_ = v___y_3999_;
v___y_3987_ = v___x_4008_;
v___y_3988_ = v___x_4009_;
v___y_3989_ = v___y_4005_;
v___y_3990_ = v___x_4011_;
goto v___jp_3983_;
}
}
v___jp_4012_:
{
lean_object* v___x_4025_; lean_object* v___x_4026_; lean_object* v___x_4027_; 
v___x_4025_ = lean_nat_add(v___y_4020_, v___y_4024_);
lean_dec(v___y_4024_);
lean_dec(v___y_4020_);
v___x_4026_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4026_, 0, v___x_4025_);
lean_ctor_set(v___x_4026_, 1, v_k_3955_);
lean_ctor_set(v___x_4026_, 2, v_v_3957_);
lean_ctor_set(v___x_4026_, 3, v_l_3958_);
lean_ctor_set(v___x_4026_, 4, v___y_4019_);
v___x_4027_ = lean_nat_add(v___y_4015_, v___y_4018_);
lean_dec(v___y_4018_);
if (lean_obj_tag(v___y_4017_) == 0)
{
lean_object* v_size_4028_; 
v_size_4028_ = lean_ctor_get(v___y_4017_, 0);
lean_inc(v_size_4028_);
v___y_3968_ = v___y_4013_;
v___y_3969_ = v___y_4014_;
v___y_3970_ = v___y_4016_;
v___y_3971_ = v___x_4027_;
v___y_3972_ = v___y_4017_;
v___y_3973_ = v___y_4021_;
v___y_3974_ = v___y_4022_;
v___y_3975_ = v___y_4023_;
v___y_3976_ = v___x_4026_;
v___y_3977_ = v_size_4028_;
goto v___jp_3967_;
}
else
{
lean_object* v___x_4029_; 
v___x_4029_ = lean_unsigned_to_nat(0u);
v___y_3968_ = v___y_4013_;
v___y_3969_ = v___y_4014_;
v___y_3970_ = v___y_4016_;
v___y_3971_ = v___x_4027_;
v___y_3972_ = v___y_4017_;
v___y_3973_ = v___y_4021_;
v___y_3974_ = v___y_4022_;
v___y_3975_ = v___y_4023_;
v___y_3976_ = v___x_4026_;
v___y_3977_ = v___x_4029_;
goto v___jp_3967_;
}
}
v___jp_4030_:
{
switch(v___y_4031_)
{
case 0:
{
lean_object* v_impl_4032_; lean_object* v___x_4033_; 
lean_del_object(v___x_3961_);
lean_dec(v_size_3956_);
v_impl_4032_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__6___redArg(v_k_3952_, v_v_3953_, v_l_3958_);
v___x_4033_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_r_3959_) == 0)
{
lean_object* v_size_4034_; lean_object* v_size_4035_; lean_object* v_k_4036_; lean_object* v_v_4037_; lean_object* v_l_4038_; lean_object* v_r_4039_; lean_object* v___x_4040_; lean_object* v___x_4041_; uint8_t v___x_4042_; 
v_size_4034_ = lean_ctor_get(v_r_3959_, 0);
v_size_4035_ = lean_ctor_get(v_impl_4032_, 0);
v_k_4036_ = lean_ctor_get(v_impl_4032_, 1);
v_v_4037_ = lean_ctor_get(v_impl_4032_, 2);
v_l_4038_ = lean_ctor_get(v_impl_4032_, 3);
v_r_4039_ = lean_ctor_get(v_impl_4032_, 4);
v___x_4040_ = lean_unsigned_to_nat(3u);
v___x_4041_ = lean_nat_mul(v___x_4040_, v_size_4034_);
v___x_4042_ = lean_nat_dec_lt(v___x_4041_, v_size_4035_);
lean_dec(v___x_4041_);
if (v___x_4042_ == 0)
{
lean_object* v___x_4043_; lean_object* v___x_4044_; lean_object* v___x_4045_; 
v___x_4043_ = lean_nat_add(v___x_4033_, v_size_4035_);
v___x_4044_ = lean_nat_add(v___x_4043_, v_size_4034_);
lean_dec(v___x_4043_);
v___x_4045_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4045_, 0, v___x_4044_);
lean_ctor_set(v___x_4045_, 1, v_k_3955_);
lean_ctor_set(v___x_4045_, 2, v_v_3957_);
lean_ctor_set(v___x_4045_, 3, v_impl_4032_);
lean_ctor_set(v___x_4045_, 4, v_r_3959_);
return v___x_4045_;
}
else
{
lean_object* v___x_4047_; uint8_t v_isShared_4048_; uint8_t v_isSharedCheck_4082_; 
lean_inc(v_r_4039_);
lean_inc(v_l_4038_);
lean_inc(v_v_4037_);
lean_inc(v_k_4036_);
lean_inc(v_size_4035_);
v_isSharedCheck_4082_ = !lean_is_exclusive(v_impl_4032_);
if (v_isSharedCheck_4082_ == 0)
{
lean_object* v_unused_4083_; lean_object* v_unused_4084_; lean_object* v_unused_4085_; lean_object* v_unused_4086_; lean_object* v_unused_4087_; 
v_unused_4083_ = lean_ctor_get(v_impl_4032_, 4);
lean_dec(v_unused_4083_);
v_unused_4084_ = lean_ctor_get(v_impl_4032_, 3);
lean_dec(v_unused_4084_);
v_unused_4085_ = lean_ctor_get(v_impl_4032_, 2);
lean_dec(v_unused_4085_);
v_unused_4086_ = lean_ctor_get(v_impl_4032_, 1);
lean_dec(v_unused_4086_);
v_unused_4087_ = lean_ctor_get(v_impl_4032_, 0);
lean_dec(v_unused_4087_);
v___x_4047_ = v_impl_4032_;
v_isShared_4048_ = v_isSharedCheck_4082_;
goto v_resetjp_4046_;
}
else
{
lean_dec(v_impl_4032_);
v___x_4047_ = lean_box(0);
v_isShared_4048_ = v_isSharedCheck_4082_;
goto v_resetjp_4046_;
}
v_resetjp_4046_:
{
lean_object* v_size_4049_; lean_object* v_size_4050_; lean_object* v_k_4051_; lean_object* v_v_4052_; lean_object* v_l_4053_; lean_object* v_r_4054_; lean_object* v___x_4055_; lean_object* v___x_4056_; uint8_t v___x_4057_; 
v_size_4049_ = lean_ctor_get(v_l_4038_, 0);
v_size_4050_ = lean_ctor_get(v_r_4039_, 0);
v_k_4051_ = lean_ctor_get(v_r_4039_, 1);
v_v_4052_ = lean_ctor_get(v_r_4039_, 2);
v_l_4053_ = lean_ctor_get(v_r_4039_, 3);
v_r_4054_ = lean_ctor_get(v_r_4039_, 4);
v___x_4055_ = lean_unsigned_to_nat(2u);
v___x_4056_ = lean_nat_mul(v___x_4055_, v_size_4049_);
v___x_4057_ = lean_nat_dec_lt(v_size_4050_, v___x_4056_);
lean_dec(v___x_4056_);
if (v___x_4057_ == 0)
{
lean_object* v___x_4058_; lean_object* v___x_4059_; lean_object* v___x_4060_; 
lean_inc(v_r_4054_);
lean_inc(v_l_4053_);
lean_inc(v_v_4052_);
lean_inc(v_k_4051_);
lean_del_object(v___x_4047_);
lean_dec(v_r_4039_);
v___x_4058_ = lean_nat_add(v___x_4033_, v_size_4035_);
lean_dec(v_size_4035_);
v___x_4059_ = lean_nat_add(v___x_4058_, v_size_4034_);
lean_dec(v___x_4058_);
v___x_4060_ = lean_nat_add(v___x_4033_, v_size_4049_);
if (lean_obj_tag(v_l_4053_) == 0)
{
lean_object* v_size_4061_; 
v_size_4061_ = lean_ctor_get(v_l_4053_, 0);
lean_inc(v_size_4061_);
lean_inc(v_size_4034_);
v___y_3995_ = v___x_4033_;
v___y_3996_ = v_v_4052_;
v___y_3997_ = v_r_4054_;
v___y_3998_ = v_size_4034_;
v___y_3999_ = v___x_4059_;
v___y_4000_ = v_l_4053_;
v___y_4001_ = v_v_4037_;
v___y_4002_ = v___x_4060_;
v___y_4003_ = v_l_4038_;
v___y_4004_ = v_k_4036_;
v___y_4005_ = v_k_4051_;
v___y_4006_ = v_size_4061_;
goto v___jp_3994_;
}
else
{
lean_object* v___x_4062_; 
v___x_4062_ = lean_unsigned_to_nat(0u);
lean_inc(v_size_4034_);
v___y_3995_ = v___x_4033_;
v___y_3996_ = v_v_4052_;
v___y_3997_ = v_r_4054_;
v___y_3998_ = v_size_4034_;
v___y_3999_ = v___x_4059_;
v___y_4000_ = v_l_4053_;
v___y_4001_ = v_v_4037_;
v___y_4002_ = v___x_4060_;
v___y_4003_ = v_l_4038_;
v___y_4004_ = v_k_4036_;
v___y_4005_ = v_k_4051_;
v___y_4006_ = v___x_4062_;
goto v___jp_3994_;
}
}
else
{
lean_object* v___x_4063_; lean_object* v___x_4064_; lean_object* v___x_4065_; lean_object* v___x_4066_; lean_object* v___x_4068_; 
v___x_4063_ = lean_nat_add(v___x_4033_, v_size_4035_);
lean_dec(v_size_4035_);
v___x_4064_ = lean_nat_add(v___x_4063_, v_size_4034_);
lean_dec(v___x_4063_);
v___x_4065_ = lean_nat_add(v___x_4033_, v_size_4034_);
v___x_4066_ = lean_nat_add(v___x_4065_, v_size_4050_);
lean_dec(v___x_4065_);
lean_inc_ref(v_r_3959_);
if (v_isShared_4048_ == 0)
{
lean_ctor_set(v___x_4047_, 4, v_r_3959_);
lean_ctor_set(v___x_4047_, 3, v_r_4039_);
lean_ctor_set(v___x_4047_, 2, v_v_3957_);
lean_ctor_set(v___x_4047_, 1, v_k_3955_);
lean_ctor_set(v___x_4047_, 0, v___x_4066_);
v___x_4068_ = v___x_4047_;
goto v_reusejp_4067_;
}
else
{
lean_object* v_reuseFailAlloc_4081_; 
v_reuseFailAlloc_4081_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4081_, 0, v___x_4066_);
lean_ctor_set(v_reuseFailAlloc_4081_, 1, v_k_3955_);
lean_ctor_set(v_reuseFailAlloc_4081_, 2, v_v_3957_);
lean_ctor_set(v_reuseFailAlloc_4081_, 3, v_r_4039_);
lean_ctor_set(v_reuseFailAlloc_4081_, 4, v_r_3959_);
v___x_4068_ = v_reuseFailAlloc_4081_;
goto v_reusejp_4067_;
}
v_reusejp_4067_:
{
lean_object* v___x_4070_; uint8_t v_isShared_4071_; uint8_t v_isSharedCheck_4075_; 
v_isSharedCheck_4075_ = !lean_is_exclusive(v_r_3959_);
if (v_isSharedCheck_4075_ == 0)
{
lean_object* v_unused_4076_; lean_object* v_unused_4077_; lean_object* v_unused_4078_; lean_object* v_unused_4079_; lean_object* v_unused_4080_; 
v_unused_4076_ = lean_ctor_get(v_r_3959_, 4);
lean_dec(v_unused_4076_);
v_unused_4077_ = lean_ctor_get(v_r_3959_, 3);
lean_dec(v_unused_4077_);
v_unused_4078_ = lean_ctor_get(v_r_3959_, 2);
lean_dec(v_unused_4078_);
v_unused_4079_ = lean_ctor_get(v_r_3959_, 1);
lean_dec(v_unused_4079_);
v_unused_4080_ = lean_ctor_get(v_r_3959_, 0);
lean_dec(v_unused_4080_);
v___x_4070_ = v_r_3959_;
v_isShared_4071_ = v_isSharedCheck_4075_;
goto v_resetjp_4069_;
}
else
{
lean_dec(v_r_3959_);
v___x_4070_ = lean_box(0);
v_isShared_4071_ = v_isSharedCheck_4075_;
goto v_resetjp_4069_;
}
v_resetjp_4069_:
{
lean_object* v___x_4073_; 
if (v_isShared_4071_ == 0)
{
lean_ctor_set(v___x_4070_, 4, v___x_4068_);
lean_ctor_set(v___x_4070_, 3, v_l_4038_);
lean_ctor_set(v___x_4070_, 2, v_v_4037_);
lean_ctor_set(v___x_4070_, 1, v_k_4036_);
lean_ctor_set(v___x_4070_, 0, v___x_4064_);
v___x_4073_ = v___x_4070_;
goto v_reusejp_4072_;
}
else
{
lean_object* v_reuseFailAlloc_4074_; 
v_reuseFailAlloc_4074_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4074_, 0, v___x_4064_);
lean_ctor_set(v_reuseFailAlloc_4074_, 1, v_k_4036_);
lean_ctor_set(v_reuseFailAlloc_4074_, 2, v_v_4037_);
lean_ctor_set(v_reuseFailAlloc_4074_, 3, v_l_4038_);
lean_ctor_set(v_reuseFailAlloc_4074_, 4, v___x_4068_);
v___x_4073_ = v_reuseFailAlloc_4074_;
goto v_reusejp_4072_;
}
v_reusejp_4072_:
{
return v___x_4073_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_4088_; 
v_l_4088_ = lean_ctor_get(v_impl_4032_, 3);
if (lean_obj_tag(v_l_4088_) == 0)
{
lean_object* v_r_4089_; lean_object* v_k_4090_; lean_object* v_v_4091_; lean_object* v___x_4093_; uint8_t v_isShared_4094_; uint8_t v_isSharedCheck_4100_; 
lean_inc_ref(v_l_4088_);
v_r_4089_ = lean_ctor_get(v_impl_4032_, 4);
v_k_4090_ = lean_ctor_get(v_impl_4032_, 1);
v_v_4091_ = lean_ctor_get(v_impl_4032_, 2);
v_isSharedCheck_4100_ = !lean_is_exclusive(v_impl_4032_);
if (v_isSharedCheck_4100_ == 0)
{
lean_object* v_unused_4101_; lean_object* v_unused_4102_; 
v_unused_4101_ = lean_ctor_get(v_impl_4032_, 3);
lean_dec(v_unused_4101_);
v_unused_4102_ = lean_ctor_get(v_impl_4032_, 0);
lean_dec(v_unused_4102_);
v___x_4093_ = v_impl_4032_;
v_isShared_4094_ = v_isSharedCheck_4100_;
goto v_resetjp_4092_;
}
else
{
lean_inc(v_r_4089_);
lean_inc(v_v_4091_);
lean_inc(v_k_4090_);
lean_dec(v_impl_4032_);
v___x_4093_ = lean_box(0);
v_isShared_4094_ = v_isSharedCheck_4100_;
goto v_resetjp_4092_;
}
v_resetjp_4092_:
{
lean_object* v___x_4095_; lean_object* v___x_4097_; 
v___x_4095_ = lean_unsigned_to_nat(3u);
lean_inc(v_r_4089_);
if (v_isShared_4094_ == 0)
{
lean_ctor_set(v___x_4093_, 3, v_r_4089_);
lean_ctor_set(v___x_4093_, 2, v_v_3957_);
lean_ctor_set(v___x_4093_, 1, v_k_3955_);
lean_ctor_set(v___x_4093_, 0, v___x_4033_);
v___x_4097_ = v___x_4093_;
goto v_reusejp_4096_;
}
else
{
lean_object* v_reuseFailAlloc_4099_; 
v_reuseFailAlloc_4099_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4099_, 0, v___x_4033_);
lean_ctor_set(v_reuseFailAlloc_4099_, 1, v_k_3955_);
lean_ctor_set(v_reuseFailAlloc_4099_, 2, v_v_3957_);
lean_ctor_set(v_reuseFailAlloc_4099_, 3, v_r_4089_);
lean_ctor_set(v_reuseFailAlloc_4099_, 4, v_r_4089_);
v___x_4097_ = v_reuseFailAlloc_4099_;
goto v_reusejp_4096_;
}
v_reusejp_4096_:
{
lean_object* v___x_4098_; 
v___x_4098_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4098_, 0, v___x_4095_);
lean_ctor_set(v___x_4098_, 1, v_k_4090_);
lean_ctor_set(v___x_4098_, 2, v_v_4091_);
lean_ctor_set(v___x_4098_, 3, v_l_4088_);
lean_ctor_set(v___x_4098_, 4, v___x_4097_);
return v___x_4098_;
}
}
}
else
{
lean_object* v_r_4103_; 
v_r_4103_ = lean_ctor_get(v_impl_4032_, 4);
lean_inc(v_r_4103_);
if (lean_obj_tag(v_r_4103_) == 0)
{
lean_object* v_k_4104_; lean_object* v_v_4105_; lean_object* v___x_4107_; uint8_t v_isShared_4108_; uint8_t v_isSharedCheck_4126_; 
lean_inc(v_l_4088_);
v_k_4104_ = lean_ctor_get(v_impl_4032_, 1);
v_v_4105_ = lean_ctor_get(v_impl_4032_, 2);
v_isSharedCheck_4126_ = !lean_is_exclusive(v_impl_4032_);
if (v_isSharedCheck_4126_ == 0)
{
lean_object* v_unused_4127_; lean_object* v_unused_4128_; lean_object* v_unused_4129_; 
v_unused_4127_ = lean_ctor_get(v_impl_4032_, 4);
lean_dec(v_unused_4127_);
v_unused_4128_ = lean_ctor_get(v_impl_4032_, 3);
lean_dec(v_unused_4128_);
v_unused_4129_ = lean_ctor_get(v_impl_4032_, 0);
lean_dec(v_unused_4129_);
v___x_4107_ = v_impl_4032_;
v_isShared_4108_ = v_isSharedCheck_4126_;
goto v_resetjp_4106_;
}
else
{
lean_inc(v_v_4105_);
lean_inc(v_k_4104_);
lean_dec(v_impl_4032_);
v___x_4107_ = lean_box(0);
v_isShared_4108_ = v_isSharedCheck_4126_;
goto v_resetjp_4106_;
}
v_resetjp_4106_:
{
lean_object* v_k_4109_; lean_object* v_v_4110_; lean_object* v___x_4112_; uint8_t v_isShared_4113_; uint8_t v_isSharedCheck_4122_; 
v_k_4109_ = lean_ctor_get(v_r_4103_, 1);
v_v_4110_ = lean_ctor_get(v_r_4103_, 2);
v_isSharedCheck_4122_ = !lean_is_exclusive(v_r_4103_);
if (v_isSharedCheck_4122_ == 0)
{
lean_object* v_unused_4123_; lean_object* v_unused_4124_; lean_object* v_unused_4125_; 
v_unused_4123_ = lean_ctor_get(v_r_4103_, 4);
lean_dec(v_unused_4123_);
v_unused_4124_ = lean_ctor_get(v_r_4103_, 3);
lean_dec(v_unused_4124_);
v_unused_4125_ = lean_ctor_get(v_r_4103_, 0);
lean_dec(v_unused_4125_);
v___x_4112_ = v_r_4103_;
v_isShared_4113_ = v_isSharedCheck_4122_;
goto v_resetjp_4111_;
}
else
{
lean_inc(v_v_4110_);
lean_inc(v_k_4109_);
lean_dec(v_r_4103_);
v___x_4112_ = lean_box(0);
v_isShared_4113_ = v_isSharedCheck_4122_;
goto v_resetjp_4111_;
}
v_resetjp_4111_:
{
lean_object* v___x_4114_; lean_object* v___x_4116_; 
v___x_4114_ = lean_unsigned_to_nat(3u);
if (v_isShared_4113_ == 0)
{
lean_ctor_set(v___x_4112_, 4, v_l_4088_);
lean_ctor_set(v___x_4112_, 3, v_l_4088_);
lean_ctor_set(v___x_4112_, 2, v_v_4105_);
lean_ctor_set(v___x_4112_, 1, v_k_4104_);
lean_ctor_set(v___x_4112_, 0, v___x_4033_);
v___x_4116_ = v___x_4112_;
goto v_reusejp_4115_;
}
else
{
lean_object* v_reuseFailAlloc_4121_; 
v_reuseFailAlloc_4121_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4121_, 0, v___x_4033_);
lean_ctor_set(v_reuseFailAlloc_4121_, 1, v_k_4104_);
lean_ctor_set(v_reuseFailAlloc_4121_, 2, v_v_4105_);
lean_ctor_set(v_reuseFailAlloc_4121_, 3, v_l_4088_);
lean_ctor_set(v_reuseFailAlloc_4121_, 4, v_l_4088_);
v___x_4116_ = v_reuseFailAlloc_4121_;
goto v_reusejp_4115_;
}
v_reusejp_4115_:
{
lean_object* v___x_4118_; 
if (v_isShared_4108_ == 0)
{
lean_ctor_set(v___x_4107_, 4, v_l_4088_);
lean_ctor_set(v___x_4107_, 2, v_v_3957_);
lean_ctor_set(v___x_4107_, 1, v_k_3955_);
lean_ctor_set(v___x_4107_, 0, v___x_4033_);
v___x_4118_ = v___x_4107_;
goto v_reusejp_4117_;
}
else
{
lean_object* v_reuseFailAlloc_4120_; 
v_reuseFailAlloc_4120_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4120_, 0, v___x_4033_);
lean_ctor_set(v_reuseFailAlloc_4120_, 1, v_k_3955_);
lean_ctor_set(v_reuseFailAlloc_4120_, 2, v_v_3957_);
lean_ctor_set(v_reuseFailAlloc_4120_, 3, v_l_4088_);
lean_ctor_set(v_reuseFailAlloc_4120_, 4, v_l_4088_);
v___x_4118_ = v_reuseFailAlloc_4120_;
goto v_reusejp_4117_;
}
v_reusejp_4117_:
{
lean_object* v___x_4119_; 
v___x_4119_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4119_, 0, v___x_4114_);
lean_ctor_set(v___x_4119_, 1, v_k_4109_);
lean_ctor_set(v___x_4119_, 2, v_v_4110_);
lean_ctor_set(v___x_4119_, 3, v___x_4116_);
lean_ctor_set(v___x_4119_, 4, v___x_4118_);
return v___x_4119_;
}
}
}
}
}
else
{
lean_object* v___x_4130_; lean_object* v___x_4131_; 
v___x_4130_ = lean_unsigned_to_nat(2u);
v___x_4131_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4131_, 0, v___x_4130_);
lean_ctor_set(v___x_4131_, 1, v_k_3955_);
lean_ctor_set(v___x_4131_, 2, v_v_3957_);
lean_ctor_set(v___x_4131_, 3, v_impl_4032_);
lean_ctor_set(v___x_4131_, 4, v_r_4103_);
return v___x_4131_;
}
}
}
}
case 1:
{
lean_object* v___x_4132_; 
lean_del_object(v___x_3961_);
lean_dec(v_v_3957_);
lean_dec(v_k_3955_);
v___x_4132_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4132_, 0, v_size_3956_);
lean_ctor_set(v___x_4132_, 1, v_k_3952_);
lean_ctor_set(v___x_4132_, 2, v_v_3953_);
lean_ctor_set(v___x_4132_, 3, v_l_3958_);
lean_ctor_set(v___x_4132_, 4, v_r_3959_);
return v___x_4132_;
}
default: 
{
lean_object* v_impl_4133_; lean_object* v___x_4134_; 
lean_dec(v_size_3956_);
v_impl_4133_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__6___redArg(v_k_3952_, v_v_3953_, v_r_3959_);
v___x_4134_ = lean_unsigned_to_nat(1u);
if (lean_obj_tag(v_l_3958_) == 0)
{
lean_object* v_size_4135_; lean_object* v_size_4136_; lean_object* v_k_4137_; lean_object* v_v_4138_; lean_object* v_l_4139_; lean_object* v_r_4140_; lean_object* v___x_4141_; lean_object* v___x_4142_; uint8_t v___x_4143_; 
v_size_4135_ = lean_ctor_get(v_l_3958_, 0);
v_size_4136_ = lean_ctor_get(v_impl_4133_, 0);
v_k_4137_ = lean_ctor_get(v_impl_4133_, 1);
v_v_4138_ = lean_ctor_get(v_impl_4133_, 2);
v_l_4139_ = lean_ctor_get(v_impl_4133_, 3);
v_r_4140_ = lean_ctor_get(v_impl_4133_, 4);
v___x_4141_ = lean_unsigned_to_nat(3u);
v___x_4142_ = lean_nat_mul(v___x_4141_, v_size_4135_);
v___x_4143_ = lean_nat_dec_lt(v___x_4142_, v_size_4136_);
lean_dec(v___x_4142_);
if (v___x_4143_ == 0)
{
lean_object* v___x_4144_; lean_object* v___x_4145_; lean_object* v___x_4146_; 
lean_del_object(v___x_3961_);
v___x_4144_ = lean_nat_add(v___x_4134_, v_size_4135_);
v___x_4145_ = lean_nat_add(v___x_4144_, v_size_4136_);
lean_dec(v___x_4144_);
v___x_4146_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4146_, 0, v___x_4145_);
lean_ctor_set(v___x_4146_, 1, v_k_3955_);
lean_ctor_set(v___x_4146_, 2, v_v_3957_);
lean_ctor_set(v___x_4146_, 3, v_l_3958_);
lean_ctor_set(v___x_4146_, 4, v_impl_4133_);
return v___x_4146_;
}
else
{
lean_object* v___x_4148_; uint8_t v_isShared_4149_; uint8_t v_isSharedCheck_4181_; 
lean_inc(v_r_4140_);
lean_inc(v_l_4139_);
lean_inc(v_v_4138_);
lean_inc(v_k_4137_);
lean_inc(v_size_4136_);
v_isSharedCheck_4181_ = !lean_is_exclusive(v_impl_4133_);
if (v_isSharedCheck_4181_ == 0)
{
lean_object* v_unused_4182_; lean_object* v_unused_4183_; lean_object* v_unused_4184_; lean_object* v_unused_4185_; lean_object* v_unused_4186_; 
v_unused_4182_ = lean_ctor_get(v_impl_4133_, 4);
lean_dec(v_unused_4182_);
v_unused_4183_ = lean_ctor_get(v_impl_4133_, 3);
lean_dec(v_unused_4183_);
v_unused_4184_ = lean_ctor_get(v_impl_4133_, 2);
lean_dec(v_unused_4184_);
v_unused_4185_ = lean_ctor_get(v_impl_4133_, 1);
lean_dec(v_unused_4185_);
v_unused_4186_ = lean_ctor_get(v_impl_4133_, 0);
lean_dec(v_unused_4186_);
v___x_4148_ = v_impl_4133_;
v_isShared_4149_ = v_isSharedCheck_4181_;
goto v_resetjp_4147_;
}
else
{
lean_dec(v_impl_4133_);
v___x_4148_ = lean_box(0);
v_isShared_4149_ = v_isSharedCheck_4181_;
goto v_resetjp_4147_;
}
v_resetjp_4147_:
{
lean_object* v_size_4150_; lean_object* v_k_4151_; lean_object* v_v_4152_; lean_object* v_l_4153_; lean_object* v_r_4154_; lean_object* v_size_4155_; lean_object* v___x_4156_; lean_object* v___x_4157_; uint8_t v___x_4158_; 
v_size_4150_ = lean_ctor_get(v_l_4139_, 0);
v_k_4151_ = lean_ctor_get(v_l_4139_, 1);
v_v_4152_ = lean_ctor_get(v_l_4139_, 2);
v_l_4153_ = lean_ctor_get(v_l_4139_, 3);
v_r_4154_ = lean_ctor_get(v_l_4139_, 4);
v_size_4155_ = lean_ctor_get(v_r_4140_, 0);
v___x_4156_ = lean_unsigned_to_nat(2u);
v___x_4157_ = lean_nat_mul(v___x_4156_, v_size_4155_);
v___x_4158_ = lean_nat_dec_lt(v_size_4150_, v___x_4157_);
lean_dec(v___x_4157_);
if (v___x_4158_ == 0)
{
lean_object* v___x_4159_; lean_object* v___x_4160_; 
lean_inc(v_size_4155_);
lean_inc(v_r_4154_);
lean_inc(v_l_4153_);
lean_inc(v_v_4152_);
lean_inc(v_k_4151_);
lean_del_object(v___x_4148_);
lean_dec(v_l_4139_);
v___x_4159_ = lean_nat_add(v___x_4134_, v_size_4135_);
v___x_4160_ = lean_nat_add(v___x_4159_, v_size_4136_);
lean_dec(v_size_4136_);
if (lean_obj_tag(v_l_4153_) == 0)
{
lean_object* v_size_4161_; 
v_size_4161_ = lean_ctor_get(v_l_4153_, 0);
lean_inc(v_size_4161_);
v___y_4013_ = v_r_4140_;
v___y_4014_ = v_v_4138_;
v___y_4015_ = v___x_4134_;
v___y_4016_ = v___x_4160_;
v___y_4017_ = v_r_4154_;
v___y_4018_ = v_size_4155_;
v___y_4019_ = v_l_4153_;
v___y_4020_ = v___x_4159_;
v___y_4021_ = v_k_4151_;
v___y_4022_ = v_v_4152_;
v___y_4023_ = v_k_4137_;
v___y_4024_ = v_size_4161_;
goto v___jp_4012_;
}
else
{
lean_object* v___x_4162_; 
v___x_4162_ = lean_unsigned_to_nat(0u);
v___y_4013_ = v_r_4140_;
v___y_4014_ = v_v_4138_;
v___y_4015_ = v___x_4134_;
v___y_4016_ = v___x_4160_;
v___y_4017_ = v_r_4154_;
v___y_4018_ = v_size_4155_;
v___y_4019_ = v_l_4153_;
v___y_4020_ = v___x_4159_;
v___y_4021_ = v_k_4151_;
v___y_4022_ = v_v_4152_;
v___y_4023_ = v_k_4137_;
v___y_4024_ = v___x_4162_;
goto v___jp_4012_;
}
}
else
{
lean_object* v___x_4163_; lean_object* v___x_4164_; lean_object* v___x_4165_; lean_object* v___x_4167_; 
lean_del_object(v___x_3961_);
v___x_4163_ = lean_nat_add(v___x_4134_, v_size_4135_);
v___x_4164_ = lean_nat_add(v___x_4163_, v_size_4136_);
lean_dec(v_size_4136_);
v___x_4165_ = lean_nat_add(v___x_4163_, v_size_4150_);
lean_dec(v___x_4163_);
lean_inc_ref(v_l_3958_);
if (v_isShared_4149_ == 0)
{
lean_ctor_set(v___x_4148_, 4, v_l_4139_);
lean_ctor_set(v___x_4148_, 3, v_l_3958_);
lean_ctor_set(v___x_4148_, 2, v_v_3957_);
lean_ctor_set(v___x_4148_, 1, v_k_3955_);
lean_ctor_set(v___x_4148_, 0, v___x_4165_);
v___x_4167_ = v___x_4148_;
goto v_reusejp_4166_;
}
else
{
lean_object* v_reuseFailAlloc_4180_; 
v_reuseFailAlloc_4180_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4180_, 0, v___x_4165_);
lean_ctor_set(v_reuseFailAlloc_4180_, 1, v_k_3955_);
lean_ctor_set(v_reuseFailAlloc_4180_, 2, v_v_3957_);
lean_ctor_set(v_reuseFailAlloc_4180_, 3, v_l_3958_);
lean_ctor_set(v_reuseFailAlloc_4180_, 4, v_l_4139_);
v___x_4167_ = v_reuseFailAlloc_4180_;
goto v_reusejp_4166_;
}
v_reusejp_4166_:
{
lean_object* v___x_4169_; uint8_t v_isShared_4170_; uint8_t v_isSharedCheck_4174_; 
v_isSharedCheck_4174_ = !lean_is_exclusive(v_l_3958_);
if (v_isSharedCheck_4174_ == 0)
{
lean_object* v_unused_4175_; lean_object* v_unused_4176_; lean_object* v_unused_4177_; lean_object* v_unused_4178_; lean_object* v_unused_4179_; 
v_unused_4175_ = lean_ctor_get(v_l_3958_, 4);
lean_dec(v_unused_4175_);
v_unused_4176_ = lean_ctor_get(v_l_3958_, 3);
lean_dec(v_unused_4176_);
v_unused_4177_ = lean_ctor_get(v_l_3958_, 2);
lean_dec(v_unused_4177_);
v_unused_4178_ = lean_ctor_get(v_l_3958_, 1);
lean_dec(v_unused_4178_);
v_unused_4179_ = lean_ctor_get(v_l_3958_, 0);
lean_dec(v_unused_4179_);
v___x_4169_ = v_l_3958_;
v_isShared_4170_ = v_isSharedCheck_4174_;
goto v_resetjp_4168_;
}
else
{
lean_dec(v_l_3958_);
v___x_4169_ = lean_box(0);
v_isShared_4170_ = v_isSharedCheck_4174_;
goto v_resetjp_4168_;
}
v_resetjp_4168_:
{
lean_object* v___x_4172_; 
if (v_isShared_4170_ == 0)
{
lean_ctor_set(v___x_4169_, 4, v_r_4140_);
lean_ctor_set(v___x_4169_, 3, v___x_4167_);
lean_ctor_set(v___x_4169_, 2, v_v_4138_);
lean_ctor_set(v___x_4169_, 1, v_k_4137_);
lean_ctor_set(v___x_4169_, 0, v___x_4164_);
v___x_4172_ = v___x_4169_;
goto v_reusejp_4171_;
}
else
{
lean_object* v_reuseFailAlloc_4173_; 
v_reuseFailAlloc_4173_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4173_, 0, v___x_4164_);
lean_ctor_set(v_reuseFailAlloc_4173_, 1, v_k_4137_);
lean_ctor_set(v_reuseFailAlloc_4173_, 2, v_v_4138_);
lean_ctor_set(v_reuseFailAlloc_4173_, 3, v___x_4167_);
lean_ctor_set(v_reuseFailAlloc_4173_, 4, v_r_4140_);
v___x_4172_ = v_reuseFailAlloc_4173_;
goto v_reusejp_4171_;
}
v_reusejp_4171_:
{
return v___x_4172_;
}
}
}
}
}
}
}
else
{
lean_object* v_l_4187_; 
lean_del_object(v___x_3961_);
v_l_4187_ = lean_ctor_get(v_impl_4133_, 3);
lean_inc(v_l_4187_);
if (lean_obj_tag(v_l_4187_) == 0)
{
lean_object* v_r_4188_; lean_object* v_k_4189_; lean_object* v_v_4190_; lean_object* v___x_4192_; uint8_t v_isShared_4193_; uint8_t v_isSharedCheck_4211_; 
v_r_4188_ = lean_ctor_get(v_impl_4133_, 4);
v_k_4189_ = lean_ctor_get(v_impl_4133_, 1);
v_v_4190_ = lean_ctor_get(v_impl_4133_, 2);
v_isSharedCheck_4211_ = !lean_is_exclusive(v_impl_4133_);
if (v_isSharedCheck_4211_ == 0)
{
lean_object* v_unused_4212_; lean_object* v_unused_4213_; 
v_unused_4212_ = lean_ctor_get(v_impl_4133_, 3);
lean_dec(v_unused_4212_);
v_unused_4213_ = lean_ctor_get(v_impl_4133_, 0);
lean_dec(v_unused_4213_);
v___x_4192_ = v_impl_4133_;
v_isShared_4193_ = v_isSharedCheck_4211_;
goto v_resetjp_4191_;
}
else
{
lean_inc(v_r_4188_);
lean_inc(v_v_4190_);
lean_inc(v_k_4189_);
lean_dec(v_impl_4133_);
v___x_4192_ = lean_box(0);
v_isShared_4193_ = v_isSharedCheck_4211_;
goto v_resetjp_4191_;
}
v_resetjp_4191_:
{
lean_object* v_k_4194_; lean_object* v_v_4195_; lean_object* v___x_4197_; uint8_t v_isShared_4198_; uint8_t v_isSharedCheck_4207_; 
v_k_4194_ = lean_ctor_get(v_l_4187_, 1);
v_v_4195_ = lean_ctor_get(v_l_4187_, 2);
v_isSharedCheck_4207_ = !lean_is_exclusive(v_l_4187_);
if (v_isSharedCheck_4207_ == 0)
{
lean_object* v_unused_4208_; lean_object* v_unused_4209_; lean_object* v_unused_4210_; 
v_unused_4208_ = lean_ctor_get(v_l_4187_, 4);
lean_dec(v_unused_4208_);
v_unused_4209_ = lean_ctor_get(v_l_4187_, 3);
lean_dec(v_unused_4209_);
v_unused_4210_ = lean_ctor_get(v_l_4187_, 0);
lean_dec(v_unused_4210_);
v___x_4197_ = v_l_4187_;
v_isShared_4198_ = v_isSharedCheck_4207_;
goto v_resetjp_4196_;
}
else
{
lean_inc(v_v_4195_);
lean_inc(v_k_4194_);
lean_dec(v_l_4187_);
v___x_4197_ = lean_box(0);
v_isShared_4198_ = v_isSharedCheck_4207_;
goto v_resetjp_4196_;
}
v_resetjp_4196_:
{
lean_object* v___x_4199_; lean_object* v___x_4201_; 
v___x_4199_ = lean_unsigned_to_nat(3u);
lean_inc_n(v_r_4188_, 2);
if (v_isShared_4198_ == 0)
{
lean_ctor_set(v___x_4197_, 4, v_r_4188_);
lean_ctor_set(v___x_4197_, 3, v_r_4188_);
lean_ctor_set(v___x_4197_, 2, v_v_3957_);
lean_ctor_set(v___x_4197_, 1, v_k_3955_);
lean_ctor_set(v___x_4197_, 0, v___x_4134_);
v___x_4201_ = v___x_4197_;
goto v_reusejp_4200_;
}
else
{
lean_object* v_reuseFailAlloc_4206_; 
v_reuseFailAlloc_4206_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4206_, 0, v___x_4134_);
lean_ctor_set(v_reuseFailAlloc_4206_, 1, v_k_3955_);
lean_ctor_set(v_reuseFailAlloc_4206_, 2, v_v_3957_);
lean_ctor_set(v_reuseFailAlloc_4206_, 3, v_r_4188_);
lean_ctor_set(v_reuseFailAlloc_4206_, 4, v_r_4188_);
v___x_4201_ = v_reuseFailAlloc_4206_;
goto v_reusejp_4200_;
}
v_reusejp_4200_:
{
lean_object* v___x_4203_; 
lean_inc(v_r_4188_);
if (v_isShared_4193_ == 0)
{
lean_ctor_set(v___x_4192_, 3, v_r_4188_);
lean_ctor_set(v___x_4192_, 0, v___x_4134_);
v___x_4203_ = v___x_4192_;
goto v_reusejp_4202_;
}
else
{
lean_object* v_reuseFailAlloc_4205_; 
v_reuseFailAlloc_4205_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4205_, 0, v___x_4134_);
lean_ctor_set(v_reuseFailAlloc_4205_, 1, v_k_4189_);
lean_ctor_set(v_reuseFailAlloc_4205_, 2, v_v_4190_);
lean_ctor_set(v_reuseFailAlloc_4205_, 3, v_r_4188_);
lean_ctor_set(v_reuseFailAlloc_4205_, 4, v_r_4188_);
v___x_4203_ = v_reuseFailAlloc_4205_;
goto v_reusejp_4202_;
}
v_reusejp_4202_:
{
lean_object* v___x_4204_; 
v___x_4204_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4204_, 0, v___x_4199_);
lean_ctor_set(v___x_4204_, 1, v_k_4194_);
lean_ctor_set(v___x_4204_, 2, v_v_4195_);
lean_ctor_set(v___x_4204_, 3, v___x_4201_);
lean_ctor_set(v___x_4204_, 4, v___x_4203_);
return v___x_4204_;
}
}
}
}
}
else
{
lean_object* v_r_4214_; 
v_r_4214_ = lean_ctor_get(v_impl_4133_, 4);
lean_inc(v_r_4214_);
if (lean_obj_tag(v_r_4214_) == 0)
{
lean_object* v_k_4215_; lean_object* v_v_4216_; lean_object* v___x_4218_; uint8_t v_isShared_4219_; uint8_t v_isSharedCheck_4225_; 
v_k_4215_ = lean_ctor_get(v_impl_4133_, 1);
v_v_4216_ = lean_ctor_get(v_impl_4133_, 2);
v_isSharedCheck_4225_ = !lean_is_exclusive(v_impl_4133_);
if (v_isSharedCheck_4225_ == 0)
{
lean_object* v_unused_4226_; lean_object* v_unused_4227_; lean_object* v_unused_4228_; 
v_unused_4226_ = lean_ctor_get(v_impl_4133_, 4);
lean_dec(v_unused_4226_);
v_unused_4227_ = lean_ctor_get(v_impl_4133_, 3);
lean_dec(v_unused_4227_);
v_unused_4228_ = lean_ctor_get(v_impl_4133_, 0);
lean_dec(v_unused_4228_);
v___x_4218_ = v_impl_4133_;
v_isShared_4219_ = v_isSharedCheck_4225_;
goto v_resetjp_4217_;
}
else
{
lean_inc(v_v_4216_);
lean_inc(v_k_4215_);
lean_dec(v_impl_4133_);
v___x_4218_ = lean_box(0);
v_isShared_4219_ = v_isSharedCheck_4225_;
goto v_resetjp_4217_;
}
v_resetjp_4217_:
{
lean_object* v___x_4220_; lean_object* v___x_4222_; 
v___x_4220_ = lean_unsigned_to_nat(3u);
if (v_isShared_4219_ == 0)
{
lean_ctor_set(v___x_4218_, 4, v_l_4187_);
lean_ctor_set(v___x_4218_, 2, v_v_3957_);
lean_ctor_set(v___x_4218_, 1, v_k_3955_);
lean_ctor_set(v___x_4218_, 0, v___x_4134_);
v___x_4222_ = v___x_4218_;
goto v_reusejp_4221_;
}
else
{
lean_object* v_reuseFailAlloc_4224_; 
v_reuseFailAlloc_4224_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_4224_, 0, v___x_4134_);
lean_ctor_set(v_reuseFailAlloc_4224_, 1, v_k_3955_);
lean_ctor_set(v_reuseFailAlloc_4224_, 2, v_v_3957_);
lean_ctor_set(v_reuseFailAlloc_4224_, 3, v_l_4187_);
lean_ctor_set(v_reuseFailAlloc_4224_, 4, v_l_4187_);
v___x_4222_ = v_reuseFailAlloc_4224_;
goto v_reusejp_4221_;
}
v_reusejp_4221_:
{
lean_object* v___x_4223_; 
v___x_4223_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4223_, 0, v___x_4220_);
lean_ctor_set(v___x_4223_, 1, v_k_4215_);
lean_ctor_set(v___x_4223_, 2, v_v_4216_);
lean_ctor_set(v___x_4223_, 3, v___x_4222_);
lean_ctor_set(v___x_4223_, 4, v_r_4214_);
return v___x_4223_;
}
}
}
else
{
lean_object* v___x_4229_; lean_object* v___x_4230_; 
v___x_4229_ = lean_unsigned_to_nat(2u);
v___x_4230_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4230_, 0, v___x_4229_);
lean_ctor_set(v___x_4230_, 1, v_k_3955_);
lean_ctor_set(v___x_4230_, 2, v_v_3957_);
lean_ctor_set(v___x_4230_, 3, v_r_4214_);
lean_ctor_set(v___x_4230_, 4, v_impl_4133_);
return v___x_4230_;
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
lean_object* v___x_4234_; lean_object* v___x_4235_; 
v___x_4234_ = lean_unsigned_to_nat(1u);
v___x_4235_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_4235_, 0, v___x_4234_);
lean_ctor_set(v___x_4235_, 1, v_k_3952_);
lean_ctor_set(v___x_4235_, 2, v_v_3953_);
lean_ctor_set(v___x_4235_, 3, v_t_3954_);
lean_ctor_set(v___x_4235_, 4, v_t_3954_);
return v___x_4235_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__7(lean_object* v___x_4236_, lean_object* v_as_4237_, size_t v_sz_4238_, size_t v_i_4239_, lean_object* v_b_4240_, lean_object* v___y_4241_, lean_object* v___y_4242_){
_start:
{
uint8_t v___x_4244_; 
v___x_4244_ = lean_usize_dec_lt(v_i_4239_, v_sz_4238_);
if (v___x_4244_ == 0)
{
lean_object* v___x_4245_; 
lean_dec(v___x_4236_);
v___x_4245_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4245_, 0, v_b_4240_);
return v___x_4245_;
}
else
{
lean_object* v_a_4246_; lean_object* v_fst_4247_; lean_object* v___x_4249_; uint8_t v_isShared_4250_; uint8_t v_isSharedCheck_4275_; 
v_a_4246_ = lean_array_uget(v_as_4237_, v_i_4239_);
v_fst_4247_ = lean_ctor_get(v_a_4246_, 0);
v_isSharedCheck_4275_ = !lean_is_exclusive(v_a_4246_);
if (v_isSharedCheck_4275_ == 0)
{
lean_object* v_unused_4276_; 
v_unused_4276_ = lean_ctor_get(v_a_4246_, 1);
lean_dec(v_unused_4276_);
v___x_4249_ = v_a_4246_;
v_isShared_4250_ = v_isSharedCheck_4275_;
goto v_resetjp_4248_;
}
else
{
lean_inc(v_fst_4247_);
lean_dec(v_a_4246_);
v___x_4249_ = lean_box(0);
v_isShared_4250_ = v_isSharedCheck_4275_;
goto v_resetjp_4248_;
}
v_resetjp_4248_:
{
lean_object* v___x_4251_; lean_object* v___x_4252_; 
v___x_4251_ = lean_unsigned_to_nat(0u);
lean_inc(v_fst_4247_);
v___x_4252_ = l_Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0(v_fst_4247_, v___y_4241_, v___y_4242_);
if (lean_obj_tag(v___x_4252_) == 0)
{
lean_object* v_a_4253_; lean_object* v___y_4255_; 
v_a_4253_ = lean_ctor_get(v___x_4252_, 0);
lean_inc(v_a_4253_);
lean_dec_ref_known(v___x_4252_, 1);
if (lean_obj_tag(v_a_4253_) == 0)
{
lean_inc(v___x_4236_);
v___y_4255_ = v___x_4236_;
goto v___jp_4254_;
}
else
{
lean_object* v_val_4266_; 
v_val_4266_ = lean_ctor_get(v_a_4253_, 0);
lean_inc(v_val_4266_);
lean_dec_ref_known(v_a_4253_, 1);
v___y_4255_ = v_val_4266_;
goto v___jp_4254_;
}
v___jp_4254_:
{
lean_object* v___x_4257_; 
lean_inc(v_fst_4247_);
lean_inc(v___y_4255_);
if (v_isShared_4250_ == 0)
{
lean_ctor_set(v___x_4249_, 1, v_fst_4247_);
lean_ctor_set(v___x_4249_, 0, v___y_4255_);
v___x_4257_ = v___x_4249_;
goto v_reusejp_4256_;
}
else
{
lean_object* v_reuseFailAlloc_4265_; 
v_reuseFailAlloc_4265_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4265_, 0, v___y_4255_);
lean_ctor_set(v_reuseFailAlloc_4265_, 1, v_fst_4247_);
v___x_4257_ = v_reuseFailAlloc_4265_;
goto v_reusejp_4256_;
}
v_reusejp_4256_:
{
lean_object* v___x_4258_; lean_object* v___x_4259_; lean_object* v___x_4260_; lean_object* v___x_4261_; size_t v___x_4262_; size_t v___x_4263_; 
v___x_4258_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5___flat___redArg(v_b_4240_, v___y_4255_, v_fst_4247_, v___x_4251_);
lean_dec(v_fst_4247_);
lean_dec(v___y_4255_);
v___x_4259_ = lean_unsigned_to_nat(1u);
v___x_4260_ = lean_nat_add(v___x_4258_, v___x_4259_);
lean_dec(v___x_4258_);
v___x_4261_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__6___redArg(v___x_4257_, v___x_4260_, v_b_4240_);
v___x_4262_ = ((size_t)1ULL);
v___x_4263_ = lean_usize_add(v_i_4239_, v___x_4262_);
v_i_4239_ = v___x_4263_;
v_b_4240_ = v___x_4261_;
goto _start;
}
}
}
else
{
lean_object* v_a_4267_; lean_object* v___x_4269_; uint8_t v_isShared_4270_; uint8_t v_isSharedCheck_4274_; 
lean_del_object(v___x_4249_);
lean_dec(v_fst_4247_);
lean_dec(v_b_4240_);
lean_dec(v___x_4236_);
v_a_4267_ = lean_ctor_get(v___x_4252_, 0);
v_isSharedCheck_4274_ = !lean_is_exclusive(v___x_4252_);
if (v_isSharedCheck_4274_ == 0)
{
v___x_4269_ = v___x_4252_;
v_isShared_4270_ = v_isSharedCheck_4274_;
goto v_resetjp_4268_;
}
else
{
lean_inc(v_a_4267_);
lean_dec(v___x_4252_);
v___x_4269_ = lean_box(0);
v_isShared_4270_ = v_isSharedCheck_4274_;
goto v_resetjp_4268_;
}
v_resetjp_4268_:
{
lean_object* v___x_4272_; 
if (v_isShared_4270_ == 0)
{
v___x_4272_ = v___x_4269_;
goto v_reusejp_4271_;
}
else
{
lean_object* v_reuseFailAlloc_4273_; 
v_reuseFailAlloc_4273_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4273_, 0, v_a_4267_);
v___x_4272_ = v_reuseFailAlloc_4273_;
goto v_reusejp_4271_;
}
v_reusejp_4271_:
{
return v___x_4272_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__7___boxed(lean_object* v___x_4277_, lean_object* v_as_4278_, lean_object* v_sz_4279_, lean_object* v_i_4280_, lean_object* v_b_4281_, lean_object* v___y_4282_, lean_object* v___y_4283_, lean_object* v___y_4284_){
_start:
{
size_t v_sz_boxed_4285_; size_t v_i_boxed_4286_; lean_object* v_res_4287_; 
v_sz_boxed_4285_ = lean_unbox_usize(v_sz_4279_);
lean_dec(v_sz_4279_);
v_i_boxed_4286_ = lean_unbox_usize(v_i_4280_);
lean_dec(v_i_4280_);
v_res_4287_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__7(v___x_4277_, v_as_4278_, v_sz_boxed_4285_, v_i_boxed_4286_, v_b_4281_, v___y_4282_, v___y_4283_);
lean_dec(v___y_4283_);
lean_dec_ref(v___y_4282_);
lean_dec_ref(v_as_4278_);
return v_res_4287_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8___flat(lean_object* v_toEnvLinter_4288_, lean_object* v_optName_4289_, lean_object* v_declName_4290_, lean_object* v_init_4291_, lean_object* v_x_4292_, lean_object* v___y_4293_, lean_object* v___y_4294_){
_start:
{
if (lean_obj_tag(v_x_4292_) == 0)
{
lean_object* v_k_4296_; lean_object* v_v_4297_; lean_object* v_l_4298_; lean_object* v_r_4299_; uint8_t v___x_4300_; lean_object* v___x_4301_; lean_object* v_a_4302_; lean_object* v_a_4303_; lean_object* v_fst_4304_; lean_object* v_snd_4305_; lean_object* v___x_4307_; uint8_t v_isShared_4308_; uint8_t v_isSharedCheck_4318_; 
v_k_4296_ = lean_ctor_get(v_x_4292_, 1);
lean_inc(v_k_4296_);
v_v_4297_ = lean_ctor_get(v_x_4292_, 2);
lean_inc(v_v_4297_);
v_l_4298_ = lean_ctor_get(v_x_4292_, 3);
lean_inc(v_l_4298_);
v_r_4299_ = lean_ctor_get(v_x_4292_, 4);
lean_inc(v_r_4299_);
lean_dec_ref_known(v_x_4292_, 5);
v___x_4300_ = 1;
lean_inc(v_optName_4289_);
v___x_4301_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8___flat(v_toEnvLinter_4288_, v_optName_4289_, v_declName_4290_, v_init_4291_, v_l_4298_, v___y_4293_, v___y_4294_);
v_a_4302_ = lean_ctor_get(v___x_4301_, 0);
lean_inc(v_a_4302_);
lean_dec_ref(v___x_4301_);
v_a_4303_ = lean_ctor_get(v_a_4302_, 0);
lean_inc(v_a_4303_);
lean_dec(v_a_4302_);
v_fst_4304_ = lean_ctor_get(v_k_4296_, 0);
v_snd_4305_ = lean_ctor_get(v_k_4296_, 1);
v_isSharedCheck_4318_ = !lean_is_exclusive(v_k_4296_);
if (v_isSharedCheck_4318_ == 0)
{
v___x_4307_ = v_k_4296_;
v_isShared_4308_ = v_isSharedCheck_4318_;
goto v_resetjp_4306_;
}
else
{
lean_inc(v_snd_4305_);
lean_inc(v_fst_4304_);
lean_dec(v_k_4296_);
v___x_4307_ = lean_box(0);
v_isShared_4308_ = v_isSharedCheck_4318_;
goto v_resetjp_4306_;
}
v_resetjp_4306_:
{
lean_object* v___x_4309_; lean_object* v___x_4311_; 
lean_inc(v_optName_4289_);
v___x_4309_ = l_Lean_Name_toString(v_optName_4289_, v___x_4300_);
if (v_isShared_4308_ == 0)
{
lean_ctor_set_tag(v___x_4307_, 1);
v___x_4311_ = v___x_4307_;
goto v_reusejp_4310_;
}
else
{
lean_object* v_reuseFailAlloc_4317_; 
v_reuseFailAlloc_4317_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4317_, 0, v_fst_4304_);
lean_ctor_set(v_reuseFailAlloc_4317_, 1, v_snd_4305_);
v___x_4311_ = v_reuseFailAlloc_4317_;
goto v_reusejp_4310_;
}
v_reusejp_4310_:
{
double v___x_4312_; lean_object* v___x_4313_; lean_object* v___x_4314_; lean_object* v___x_4315_; 
v___x_4312_ = lean_float_of_nat(v_v_4297_);
v___x_4313_ = lean_alloc_ctor(0, 0, 8);
lean_ctor_set_float(v___x_4313_, 0, v___x_4312_);
v___x_4314_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_4314_, 0, v___x_4309_);
lean_ctor_set(v___x_4314_, 1, v___x_4311_);
lean_ctor_set(v___x_4314_, 2, v___x_4313_);
v___x_4315_ = lean_array_push(v_a_4303_, v___x_4314_);
v_init_4291_ = v___x_4315_;
v_x_4292_ = v_r_4299_;
goto _start;
}
}
}
else
{
lean_object* v___x_4319_; lean_object* v___x_4320_; 
lean_dec(v_optName_4289_);
v___x_4319_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4319_, 0, v_init_4291_);
v___x_4320_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4320_, 0, v___x_4319_);
return v___x_4320_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8___flat___boxed(lean_object* v_toEnvLinter_4321_, lean_object* v_optName_4322_, lean_object* v_declName_4323_, lean_object* v_init_4324_, lean_object* v_x_4325_, lean_object* v___y_4326_, lean_object* v___y_4327_, lean_object* v___y_4328_){
_start:
{
lean_object* v_res_4329_; 
v_res_4329_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8___flat(v_toEnvLinter_4321_, v_optName_4322_, v_declName_4323_, v_init_4324_, v_x_4325_, v___y_4326_, v___y_4327_);
lean_dec(v___y_4327_);
lean_dec_ref(v___y_4326_);
lean_dec(v_declName_4323_);
lean_dec_ref(v_toEnvLinter_4321_);
return v_res_4329_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__9(lean_object* v___x_4330_, lean_object* v_as_4331_, size_t v_sz_4332_, size_t v_i_4333_, lean_object* v_b_4334_, lean_object* v___y_4335_, lean_object* v___y_4336_){
_start:
{
uint8_t v___x_4338_; 
v___x_4338_ = lean_usize_dec_lt(v_i_4333_, v_sz_4332_);
if (v___x_4338_ == 0)
{
lean_object* v___x_4339_; 
lean_dec(v___x_4330_);
v___x_4339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4339_, 0, v_b_4334_);
return v___x_4339_;
}
else
{
lean_object* v_a_4340_; lean_object* v_snd_4341_; lean_object* v_fst_4342_; lean_object* v_size_4343_; lean_object* v_buckets_4344_; lean_object* v_a_4346_; lean_object* v___x_4350_; lean_object* v___y_4352_; lean_object* v___x_4379_; lean_object* v___x_4380_; lean_object* v___x_4381_; uint8_t v___x_4382_; 
v_a_4340_ = lean_array_uget_borrowed(v_as_4331_, v_i_4333_);
v_snd_4341_ = lean_ctor_get(v_a_4340_, 1);
v_fst_4342_ = lean_ctor_get(v_a_4340_, 0);
v_size_4343_ = lean_ctor_get(v_snd_4341_, 0);
v_buckets_4344_ = lean_ctor_get(v_snd_4341_, 1);
v___x_4350_ = lean_box(1);
v___x_4379_ = lean_mk_empty_array_with_capacity(v_size_4343_);
v___x_4380_ = lean_unsigned_to_nat(0u);
v___x_4381_ = lean_array_get_size(v_buckets_4344_);
v___x_4382_ = lean_nat_dec_lt(v___x_4380_, v___x_4381_);
if (v___x_4382_ == 0)
{
v___y_4352_ = v___x_4379_;
goto v___jp_4351_;
}
else
{
size_t v___x_4383_; size_t v___x_4384_; lean_object* v___x_4385_; 
v___x_4383_ = ((size_t)0ULL);
v___x_4384_ = lean_usize_of_nat(v___x_4381_);
v___x_4385_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__3(v_buckets_4344_, v___x_4383_, v___x_4384_, v___x_4379_);
v___y_4352_ = v___x_4385_;
goto v___jp_4351_;
}
v___jp_4345_:
{
size_t v___x_4347_; size_t v___x_4348_; 
v___x_4347_ = ((size_t)1ULL);
v___x_4348_ = lean_usize_add(v_i_4333_, v___x_4347_);
v_i_4333_ = v___x_4348_;
v_b_4334_ = v_a_4346_;
goto _start;
}
v___jp_4351_:
{
size_t v_sz_4353_; size_t v___x_4354_; lean_object* v___x_4355_; 
v_sz_4353_ = lean_array_size(v___y_4352_);
v___x_4354_ = ((size_t)0ULL);
lean_inc(v___x_4330_);
v___x_4355_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__7(v___x_4330_, v___y_4352_, v_sz_4353_, v___x_4354_, v___x_4350_, v___y_4335_, v___y_4336_);
lean_dec_ref(v___y_4352_);
if (lean_obj_tag(v___x_4355_) == 0)
{
lean_object* v_a_4356_; lean_object* v___f_4357_; lean_object* v___f_4358_; lean_object* v___f_4359_; lean_object* v___x_4360_; 
v_a_4356_ = lean_ctor_get(v___x_4355_, 0);
lean_inc(v_a_4356_);
lean_dec_ref_known(v___x_4355_, 1);
v___f_4357_ = lean_ctor_get(v_fst_4342_, 0);
v___f_4358_ = lean_ctor_get(v_fst_4342_, 1);
v___f_4359_ = lean_ctor_get(v_fst_4342_, 2);
lean_inc(v___f_4358_);
v___x_4360_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8___flat(v___f_4357_, v___f_4358_, v___f_4359_, v_b_4334_, v_a_4356_, v___y_4335_, v___y_4336_);
if (lean_obj_tag(v___x_4360_) == 0)
{
lean_object* v_a_4361_; lean_object* v_a_4362_; 
v_a_4361_ = lean_ctor_get(v___x_4360_, 0);
lean_inc(v_a_4361_);
lean_dec_ref_known(v___x_4360_, 1);
v_a_4362_ = lean_ctor_get(v_a_4361_, 0);
lean_inc(v_a_4362_);
lean_dec(v_a_4361_);
v_a_4346_ = v_a_4362_;
goto v___jp_4345_;
}
else
{
lean_object* v_a_4363_; lean_object* v___x_4365_; uint8_t v_isShared_4366_; uint8_t v_isSharedCheck_4370_; 
lean_dec(v___x_4330_);
v_a_4363_ = lean_ctor_get(v___x_4360_, 0);
v_isSharedCheck_4370_ = !lean_is_exclusive(v___x_4360_);
if (v_isSharedCheck_4370_ == 0)
{
v___x_4365_ = v___x_4360_;
v_isShared_4366_ = v_isSharedCheck_4370_;
goto v_resetjp_4364_;
}
else
{
lean_inc(v_a_4363_);
lean_dec(v___x_4360_);
v___x_4365_ = lean_box(0);
v_isShared_4366_ = v_isSharedCheck_4370_;
goto v_resetjp_4364_;
}
v_resetjp_4364_:
{
lean_object* v___x_4368_; 
if (v_isShared_4366_ == 0)
{
v___x_4368_ = v___x_4365_;
goto v_reusejp_4367_;
}
else
{
lean_object* v_reuseFailAlloc_4369_; 
v_reuseFailAlloc_4369_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4369_, 0, v_a_4363_);
v___x_4368_ = v_reuseFailAlloc_4369_;
goto v_reusejp_4367_;
}
v_reusejp_4367_:
{
return v___x_4368_;
}
}
}
}
else
{
lean_object* v_a_4371_; lean_object* v___x_4373_; uint8_t v_isShared_4374_; uint8_t v_isSharedCheck_4378_; 
lean_dec_ref(v_b_4334_);
lean_dec(v___x_4330_);
v_a_4371_ = lean_ctor_get(v___x_4355_, 0);
v_isSharedCheck_4378_ = !lean_is_exclusive(v___x_4355_);
if (v_isSharedCheck_4378_ == 0)
{
v___x_4373_ = v___x_4355_;
v_isShared_4374_ = v_isSharedCheck_4378_;
goto v_resetjp_4372_;
}
else
{
lean_inc(v_a_4371_);
lean_dec(v___x_4355_);
v___x_4373_ = lean_box(0);
v_isShared_4374_ = v_isSharedCheck_4378_;
goto v_resetjp_4372_;
}
v_resetjp_4372_:
{
lean_object* v___x_4376_; 
if (v_isShared_4374_ == 0)
{
v___x_4376_ = v___x_4373_;
goto v_reusejp_4375_;
}
else
{
lean_object* v_reuseFailAlloc_4377_; 
v_reuseFailAlloc_4377_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4377_, 0, v_a_4371_);
v___x_4376_ = v_reuseFailAlloc_4377_;
goto v_reusejp_4375_;
}
v_reusejp_4375_:
{
return v___x_4376_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__9___boxed(lean_object* v___x_4386_, lean_object* v_as_4387_, lean_object* v_sz_4388_, lean_object* v_i_4389_, lean_object* v_b_4390_, lean_object* v___y_4391_, lean_object* v___y_4392_, lean_object* v___y_4393_){
_start:
{
size_t v_sz_boxed_4394_; size_t v_i_boxed_4395_; lean_object* v_res_4396_; 
v_sz_boxed_4394_ = lean_unbox_usize(v_sz_4388_);
lean_dec(v_sz_4388_);
v_i_boxed_4395_ = lean_unbox_usize(v_i_4389_);
lean_dec(v_i_4389_);
v_res_4396_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__9(v___x_4386_, v_as_4387_, v_sz_boxed_4394_, v_i_boxed_4395_, v_b_4390_, v___y_4391_, v___y_4392_);
lean_dec(v___y_4392_);
lean_dec_ref(v___y_4391_);
lean_dec_ref(v_as_4387_);
return v_res_4396_;
}
}
static lean_object* _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__5(void){
_start:
{
lean_object* v___x_4403_; lean_object* v___x_4404_; lean_object* v___x_4405_; 
v___x_4403_ = l_Lean_maxRecDepth;
v___x_4404_ = l_Lean_Options_empty;
v___x_4405_ = l_Lean_Option_get___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks_spec__2(v___x_4404_, v___x_4403_);
return v___x_4405_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters(lean_object* v_args_4406_, lean_object* v_linterOpts_4407_, lean_object* v_sp_4408_, lean_object* v_env_4409_, lean_object* v_mod_4410_){
_start:
{
lean_object* v_a_4413_; lean_object* v_msg_4417_; lean_object* v_a_4422_; lean_object* v___x_4436_; lean_object* v___x_4437_; lean_object* v___x_4438_; lean_object* v___x_4439_; lean_object* v___x_4440_; lean_object* v___x_4441_; lean_object* v___x_4442_; lean_object* v___x_4443_; lean_object* v___x_4444_; lean_object* v___x_4445_; lean_object* v___x_4446_; uint16_t v___x_4447_; uint8_t v___x_4448_; uint8_t v___x_4449_; lean_object* v___x_4450_; lean_object* v___x_4451_; lean_object* v___x_4452_; lean_object* v___x_4453_; lean_object* v___x_4454_; lean_object* v___x_4455_; lean_object* v___x_4456_; lean_object* v___x_4457_; uint8_t v___x_4458_; lean_object* v___x_4459_; lean_object* v___x_4460_; lean_object* v___x_4461_; lean_object* v___x_4462_; lean_object* v_a_4464_; lean_object* v___y_4468_; uint8_t v___y_4471_; lean_object* v___y_4472_; lean_object* v___y_4473_; lean_object* v___y_4474_; lean_object* v___y_4475_; lean_object* v___y_4476_; uint8_t v___y_4477_; uint8_t v___y_4478_; lean_object* v___y_4548_; lean_object* v___y_4549_; lean_object* v___y_4550_; uint8_t v___y_4551_; lean_object* v___y_4552_; uint8_t v___y_4553_; lean_object* v___y_4566_; lean_object* v___y_4567_; uint8_t v___y_4568_; lean_object* v___y_4569_; lean_object* v___y_4570_; lean_object* v_fileName_4596_; lean_object* v_fileMap_4597_; lean_object* v_currNamespace_4598_; lean_object* v_openDecls_4599_; lean_object* v_initHeartbeats_4600_; lean_object* v_maxHeartbeats_4601_; lean_object* v_quotContext_4602_; lean_object* v_currMacroScope_4603_; lean_object* v_cancelTk_x3f_4604_; lean_object* v_inheritedTraceOptions_4605_; lean_object* v_currRecDepth_4606_; lean_object* v_ref_4607_; uint8_t v_suppressElabErrors_4608_; uint8_t v_checkDeprecated_4609_; uint8_t v_isRecordingDeps_4610_; lean_object* v___x_4628_; lean_object* v___x_4629_; lean_object* v___x_4630_; lean_object* v_env_4631_; uint8_t v___y_4633_; uint8_t v___x_4654_; uint8_t v___x_4655_; 
v___x_4436_ = l_Lean_Name_getRoot(v_mod_4410_);
v___x_4437_ = ((lean_object*)(l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__0));
v___x_4438_ = l_Lean_instInhabitedFileMap_default;
v___x_4439_ = l_Lean_Options_empty;
v___x_4440_ = lean_box(0);
v___x_4441_ = lean_box(0);
v___x_4442_ = lean_unsigned_to_nat(0u);
v___x_4443_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__5, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__5_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__5);
v___x_4444_ = l_Lean_firstFrontendMacroScope;
v___x_4445_ = lean_box(0);
v___x_4446_ = lean_box(0);
v___x_4447_ = lean_uint16_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6);
v___x_4448_ = 0;
v___x_4449_ = 0;
v___x_4450_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__7, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__7_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__7);
v___x_4451_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__10));
v___x_4452_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__11));
v___x_4453_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__14, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__14_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__14);
v___x_4454_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__17, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__17_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__17);
v___x_4455_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6___closed__0));
v___x_4456_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__18, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__18_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__18);
v___x_4457_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__19, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__19_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__19);
v___x_4458_ = 1;
v___x_4459_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__20, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__20_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__20);
v___x_4460_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_4460_, 0, v_env_4409_);
lean_ctor_set(v___x_4460_, 1, v___x_4450_);
lean_ctor_set(v___x_4460_, 2, v___x_4451_);
lean_ctor_set(v___x_4460_, 3, v___x_4452_);
lean_ctor_set(v___x_4460_, 4, v___x_4453_);
lean_ctor_set(v___x_4460_, 5, v___x_4454_);
lean_ctor_set(v___x_4460_, 6, v___x_4456_);
lean_ctor_set(v___x_4460_, 7, v___x_4457_);
lean_ctor_set(v___x_4460_, 8, v___x_4459_);
lean_ctor_set(v___x_4460_, 9, v___x_4455_);
v___x_4461_ = lean_io_get_num_heartbeats();
v___x_4462_ = lean_st_mk_ref(v___x_4460_);
v___x_4628_ = l_Lean_inheritedTraceOptions;
v___x_4629_ = lean_st_ref_get(v___x_4628_);
v___x_4630_ = lean_st_ref_get(v___x_4462_);
v_env_4631_ = lean_ctor_get(v___x_4630_, 0);
lean_inc_ref(v_env_4631_);
lean_dec(v___x_4630_);
v___x_4654_ = l_Lean_Kernel_isDiagnosticsEnabled(v_env_4631_);
lean_dec_ref(v_env_4631_);
v___x_4655_ = lean_uint8_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__22, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__22_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__22);
if (v___x_4655_ == 0)
{
if (v___x_4654_ == 0)
{
v___y_4633_ = v___x_4458_;
goto v___jp_4632_;
}
else
{
v_fileName_4596_ = v___x_4437_;
v_fileMap_4597_ = v___x_4438_;
v_currNamespace_4598_ = v___x_4440_;
v_openDecls_4599_ = v___x_4441_;
v_initHeartbeats_4600_ = v___x_4461_;
v_maxHeartbeats_4601_ = v___x_4443_;
v_quotContext_4602_ = v___x_4440_;
v_currMacroScope_4603_ = v___x_4444_;
v_cancelTk_x3f_4604_ = v___x_4445_;
v_inheritedTraceOptions_4605_ = v___x_4629_;
v_currRecDepth_4606_ = v___x_4442_;
v_ref_4607_ = v___x_4446_;
v_suppressElabErrors_4608_ = v___x_4448_;
v_checkDeprecated_4609_ = v___x_4449_;
v_isRecordingDeps_4610_ = v___x_4448_;
goto v___jp_4595_;
}
}
else
{
if (v___x_4654_ == 0)
{
v_fileName_4596_ = v___x_4437_;
v_fileMap_4597_ = v___x_4438_;
v_currNamespace_4598_ = v___x_4440_;
v_openDecls_4599_ = v___x_4441_;
v_initHeartbeats_4600_ = v___x_4461_;
v_maxHeartbeats_4601_ = v___x_4443_;
v_quotContext_4602_ = v___x_4440_;
v_currMacroScope_4603_ = v___x_4444_;
v_cancelTk_x3f_4604_ = v___x_4445_;
v_inheritedTraceOptions_4605_ = v___x_4629_;
v_currRecDepth_4606_ = v___x_4442_;
v_ref_4607_ = v___x_4446_;
v_suppressElabErrors_4608_ = v___x_4448_;
v_checkDeprecated_4609_ = v___x_4449_;
v_isRecordingDeps_4610_ = v___x_4448_;
goto v___jp_4595_;
}
else
{
v___y_4633_ = v___x_4448_;
goto v___jp_4632_;
}
}
v___jp_4412_:
{
lean_object* v___x_4414_; lean_object* v___x_4415_; 
v___x_4414_ = lean_mk_io_user_error(v_a_4413_);
v___x_4415_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4415_, 0, v___x_4414_);
return v___x_4415_;
}
v___jp_4416_:
{
lean_object* v___x_4418_; lean_object* v___x_4419_; lean_object* v___x_4420_; 
v___x_4418_ = l_Lean_MessageData_toString(v_msg_4417_);
v___x_4419_ = lean_mk_io_user_error(v___x_4418_);
v___x_4420_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4420_, 0, v___x_4419_);
return v___x_4420_;
}
v___jp_4421_:
{
if (lean_obj_tag(v_a_4422_) == 0)
{
lean_object* v_msg_4423_; 
v_msg_4423_ = lean_ctor_get(v_a_4422_, 1);
lean_inc_ref(v_msg_4423_);
lean_dec_ref_known(v_a_4422_, 2);
v_msg_4417_ = v_msg_4423_;
goto v___jp_4416_;
}
else
{
lean_object* v_id_4424_; lean_object* v___x_4425_; 
v_id_4424_ = lean_ctor_get(v_a_4422_, 0);
lean_inc(v_id_4424_);
lean_dec_ref_known(v_a_4422_, 2);
v___x_4425_ = l_Lean_InternalExceptionId_getName(v_id_4424_);
if (lean_obj_tag(v___x_4425_) == 0)
{
lean_object* v_a_4426_; lean_object* v___x_4427_; uint8_t v___x_4428_; lean_object* v___x_4429_; lean_object* v___x_4430_; 
lean_dec(v_id_4424_);
v_a_4426_ = lean_ctor_get(v___x_4425_, 0);
lean_inc(v_a_4426_);
lean_dec_ref_known(v___x_4425_, 1);
v___x_4427_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__0));
v___x_4428_ = 1;
v___x_4429_ = l_Lean_Name_toString(v_a_4426_, v___x_4428_);
v___x_4430_ = lean_string_append(v___x_4427_, v___x_4429_);
lean_dec_ref(v___x_4429_);
v_a_4413_ = v___x_4430_;
goto v___jp_4412_;
}
else
{
lean_object* v___x_4431_; lean_object* v___x_4432_; lean_object* v___x_4433_; lean_object* v___x_4434_; lean_object* v___x_4435_; 
lean_dec_ref_known(v___x_4425_, 1);
v___x_4431_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__1));
v___x_4432_ = l_Nat_reprFast(v_id_4424_);
v___x_4433_ = lean_string_append(v___x_4431_, v___x_4432_);
lean_dec_ref(v___x_4432_);
v___x_4434_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__2));
v___x_4435_ = lean_string_append(v___x_4433_, v___x_4434_);
v_a_4413_ = v___x_4435_;
goto v___jp_4412_;
}
}
}
v___jp_4463_:
{
lean_object* v___x_4465_; lean_object* v___x_4466_; 
v___x_4465_ = lean_st_ref_get(v___x_4462_);
lean_dec(v___x_4462_);
lean_dec(v___x_4465_);
v___x_4466_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4466_, 0, v_a_4464_);
return v___x_4466_;
}
v___jp_4467_:
{
lean_object* v_a_4469_; 
v_a_4469_ = lean_ctor_get(v___y_4468_, 0);
lean_inc(v_a_4469_);
lean_dec_ref(v___y_4468_);
v_a_4464_ = v_a_4469_;
goto v___jp_4463_;
}
v___jp_4470_:
{
switch(v___y_4477_)
{
case 0:
{
lean_dec(v_sp_4408_);
if (v___y_4478_ == 0)
{
lean_object* v___x_4479_; lean_object* v___x_4480_; lean_object* v___x_4481_; lean_object* v___x_4482_; lean_object* v___x_4483_; lean_object* v___x_4484_; 
lean_dec_ref(v___y_4475_);
lean_dec_ref(v___y_4473_);
lean_dec_ref(v___y_4472_);
v___x_4479_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__0));
v___x_4480_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_mod_4410_, v___x_4458_);
v___x_4481_ = lean_string_append(v___x_4479_, v___x_4480_);
lean_dec_ref(v___x_4480_);
v___x_4482_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__1));
v___x_4483_ = lean_string_append(v___x_4481_, v___x_4482_);
v___x_4484_ = l_IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13(v___x_4483_);
if (lean_obj_tag(v___x_4484_) == 0)
{
lean_object* v_a_4485_; lean_object* v___x_4486_; 
v_a_4485_ = lean_ctor_get(v___x_4484_, 0);
lean_inc(v_a_4485_);
lean_dec_ref_known(v___x_4484_, 1);
v___x_4486_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___lam__0(v___y_4478_, v_a_4485_, v___y_4474_, v___y_4476_);
lean_dec(v___y_4476_);
lean_dec_ref(v___y_4474_);
v___y_4468_ = v___x_4486_;
goto v___jp_4467_;
}
else
{
lean_object* v_a_4487_; lean_object* v___x_4489_; uint8_t v_isShared_4490_; uint8_t v_isSharedCheck_4496_; 
lean_dec(v___y_4476_);
lean_dec_ref(v___y_4474_);
lean_dec(v___x_4462_);
v_a_4487_ = lean_ctor_get(v___x_4484_, 0);
v_isSharedCheck_4496_ = !lean_is_exclusive(v___x_4484_);
if (v_isSharedCheck_4496_ == 0)
{
v___x_4489_ = v___x_4484_;
v_isShared_4490_ = v_isSharedCheck_4496_;
goto v_resetjp_4488_;
}
else
{
lean_inc(v_a_4487_);
lean_dec(v___x_4484_);
v___x_4489_ = lean_box(0);
v_isShared_4490_ = v_isSharedCheck_4496_;
goto v_resetjp_4488_;
}
v_resetjp_4488_:
{
lean_object* v___x_4491_; lean_object* v___x_4493_; 
v___x_4491_ = lean_io_error_to_string(v_a_4487_);
if (v_isShared_4490_ == 0)
{
lean_ctor_set_tag(v___x_4489_, 3);
lean_ctor_set(v___x_4489_, 0, v___x_4491_);
v___x_4493_ = v___x_4489_;
goto v_reusejp_4492_;
}
else
{
lean_object* v_reuseFailAlloc_4495_; 
v_reuseFailAlloc_4495_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4495_, 0, v___x_4491_);
v___x_4493_ = v_reuseFailAlloc_4495_;
goto v_reusejp_4492_;
}
v_reusejp_4492_:
{
lean_object* v___x_4494_; 
v___x_4494_ = l_Lean_MessageData_ofFormat(v___x_4493_);
v_msg_4417_ = v___x_4494_;
goto v___jp_4416_;
}
}
}
}
else
{
lean_object* v___x_4497_; lean_object* v___x_4498_; lean_object* v___x_4499_; lean_object* v___x_4500_; lean_object* v___x_4501_; 
v___x_4497_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__2));
v___x_4498_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_mod_4410_, v___y_4478_);
v___x_4499_ = lean_string_append(v___x_4497_, v___x_4498_);
lean_dec_ref(v___x_4498_);
v___x_4500_ = lean_array_get_size(v___y_4473_);
lean_dec_ref(v___y_4473_);
v___x_4501_ = l_Lean_Linter_EnvLinter_formatLinterResults(v___y_4475_, v___y_4472_, v___x_4458_, v___x_4499_, v___x_4500_, v___x_4458_, v___y_4474_, v___y_4476_);
lean_dec_ref(v___y_4472_);
if (lean_obj_tag(v___x_4501_) == 0)
{
lean_object* v_a_4502_; lean_object* v___x_4503_; lean_object* v___x_4504_; 
v_a_4502_ = lean_ctor_get(v___x_4501_, 0);
lean_inc(v_a_4502_);
lean_dec_ref_known(v___x_4501_, 1);
v___x_4503_ = l_Lean_MessageData_toString(v_a_4502_);
v___x_4504_ = l_IO_print___at___00IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13_spec__23(v___x_4503_);
if (lean_obj_tag(v___x_4504_) == 0)
{
lean_object* v_a_4505_; lean_object* v___x_4506_; 
v_a_4505_ = lean_ctor_get(v___x_4504_, 0);
lean_inc(v_a_4505_);
lean_dec_ref_known(v___x_4504_, 1);
v___x_4506_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___lam__0(v___y_4478_, v_a_4505_, v___y_4474_, v___y_4476_);
lean_dec(v___y_4476_);
lean_dec_ref(v___y_4474_);
v___y_4468_ = v___x_4506_;
goto v___jp_4467_;
}
else
{
lean_object* v_a_4507_; lean_object* v___x_4509_; uint8_t v_isShared_4510_; uint8_t v_isSharedCheck_4516_; 
lean_dec(v___y_4476_);
lean_dec_ref(v___y_4474_);
lean_dec(v___x_4462_);
v_a_4507_ = lean_ctor_get(v___x_4504_, 0);
v_isSharedCheck_4516_ = !lean_is_exclusive(v___x_4504_);
if (v_isSharedCheck_4516_ == 0)
{
v___x_4509_ = v___x_4504_;
v_isShared_4510_ = v_isSharedCheck_4516_;
goto v_resetjp_4508_;
}
else
{
lean_inc(v_a_4507_);
lean_dec(v___x_4504_);
v___x_4509_ = lean_box(0);
v_isShared_4510_ = v_isSharedCheck_4516_;
goto v_resetjp_4508_;
}
v_resetjp_4508_:
{
lean_object* v___x_4511_; lean_object* v___x_4513_; 
v___x_4511_ = lean_io_error_to_string(v_a_4507_);
if (v_isShared_4510_ == 0)
{
lean_ctor_set_tag(v___x_4509_, 3);
lean_ctor_set(v___x_4509_, 0, v___x_4511_);
v___x_4513_ = v___x_4509_;
goto v_reusejp_4512_;
}
else
{
lean_object* v_reuseFailAlloc_4515_; 
v_reuseFailAlloc_4515_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4515_, 0, v___x_4511_);
v___x_4513_ = v_reuseFailAlloc_4515_;
goto v_reusejp_4512_;
}
v_reusejp_4512_:
{
lean_object* v___x_4514_; 
v___x_4514_ = l_Lean_MessageData_ofFormat(v___x_4513_);
v_msg_4417_ = v___x_4514_;
goto v___jp_4416_;
}
}
}
}
else
{
lean_object* v_a_4517_; 
lean_dec(v___y_4476_);
lean_dec_ref(v___y_4474_);
lean_dec(v___x_4462_);
v_a_4517_ = lean_ctor_get(v___x_4501_, 0);
lean_inc(v_a_4517_);
lean_dec_ref_known(v___x_4501_, 1);
v_a_4422_ = v_a_4517_;
goto v___jp_4421_;
}
}
}
case 1:
{
lean_object* v___x_4518_; lean_object* v_env_4519_; lean_object* v___x_4520_; lean_object* v___x_4521_; lean_object* v___x_4522_; size_t v_sz_4523_; size_t v___x_4524_; lean_object* v___x_4525_; 
lean_dec_ref(v___y_4473_);
lean_dec_ref(v___y_4472_);
lean_dec(v_mod_4410_);
v___x_4518_ = lean_st_ref_get(v___y_4476_);
v_env_4519_ = lean_ctor_get(v___x_4518_, 0);
lean_inc_ref(v_env_4519_);
lean_dec(v___x_4518_);
v___x_4520_ = l_Lean_Environment_mainModule(v_env_4519_);
lean_dec_ref(v_env_4519_);
v___x_4521_ = lean_box(v___y_4471_);
v___x_4522_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4522_, 0, v___x_4455_);
lean_ctor_set(v___x_4522_, 1, v___x_4521_);
v_sz_4523_ = lean_array_size(v___y_4475_);
v___x_4524_ = ((size_t)0ULL);
v___x_4525_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__4(v_sp_4408_, v___x_4520_, v___y_4475_, v_sz_4523_, v___x_4524_, v___x_4522_, v___y_4474_, v___y_4476_);
lean_dec(v___y_4476_);
lean_dec_ref(v___y_4474_);
lean_dec_ref(v___y_4475_);
if (lean_obj_tag(v___x_4525_) == 0)
{
lean_object* v_a_4526_; lean_object* v_fst_4527_; lean_object* v_snd_4528_; lean_object* v___x_4529_; uint8_t v___x_4530_; 
v_a_4526_ = lean_ctor_get(v___x_4525_, 0);
lean_inc(v_a_4526_);
lean_dec_ref_known(v___x_4525_, 1);
v_fst_4527_ = lean_ctor_get(v_a_4526_, 0);
lean_inc(v_fst_4527_);
v_snd_4528_ = lean_ctor_get(v_a_4526_, 1);
lean_inc(v_snd_4528_);
lean_dec(v_a_4526_);
v___x_4529_ = lean_alloc_ctor(1, 1, 1);
lean_ctor_set(v___x_4529_, 0, v_fst_4527_);
v___x_4530_ = lean_unbox(v_snd_4528_);
lean_dec(v_snd_4528_);
lean_ctor_set_uint8(v___x_4529_, sizeof(void*)*1, v___x_4530_);
v_a_4464_ = v___x_4529_;
goto v___jp_4463_;
}
else
{
lean_object* v_a_4531_; 
lean_dec(v___x_4462_);
v_a_4531_ = lean_ctor_get(v___x_4525_, 0);
lean_inc(v_a_4531_);
lean_dec_ref_known(v___x_4525_, 1);
v_a_4422_ = v_a_4531_;
goto v___jp_4421_;
}
}
default: 
{
lean_object* v___x_4532_; lean_object* v_env_4533_; lean_object* v___x_4534_; size_t v_sz_4535_; size_t v___x_4536_; lean_object* v___x_4537_; 
lean_dec_ref(v___y_4473_);
lean_dec_ref(v___y_4472_);
lean_dec(v_mod_4410_);
lean_dec(v_sp_4408_);
v___x_4532_ = lean_st_ref_get(v___y_4476_);
v_env_4533_ = lean_ctor_get(v___x_4532_, 0);
lean_inc_ref(v_env_4533_);
lean_dec(v___x_4532_);
v___x_4534_ = l_Lean_Environment_mainModule(v_env_4533_);
lean_dec_ref(v_env_4533_);
v_sz_4535_ = lean_array_size(v___y_4475_);
v___x_4536_ = ((size_t)0ULL);
v___x_4537_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__9(v___x_4534_, v___y_4475_, v_sz_4535_, v___x_4536_, v___x_4455_, v___y_4474_, v___y_4476_);
lean_dec(v___y_4476_);
lean_dec_ref(v___y_4474_);
lean_dec_ref(v___y_4475_);
if (lean_obj_tag(v___x_4537_) == 0)
{
lean_object* v_a_4538_; lean_object* v___x_4540_; uint8_t v_isShared_4541_; uint8_t v_isSharedCheck_4545_; 
v_a_4538_ = lean_ctor_get(v___x_4537_, 0);
v_isSharedCheck_4545_ = !lean_is_exclusive(v___x_4537_);
if (v_isSharedCheck_4545_ == 0)
{
v___x_4540_ = v___x_4537_;
v_isShared_4541_ = v_isSharedCheck_4545_;
goto v_resetjp_4539_;
}
else
{
lean_inc(v_a_4538_);
lean_dec(v___x_4537_);
v___x_4540_ = lean_box(0);
v_isShared_4541_ = v_isSharedCheck_4545_;
goto v_resetjp_4539_;
}
v_resetjp_4539_:
{
lean_object* v___x_4543_; 
if (v_isShared_4541_ == 0)
{
lean_ctor_set_tag(v___x_4540_, 2);
v___x_4543_ = v___x_4540_;
goto v_reusejp_4542_;
}
else
{
lean_object* v_reuseFailAlloc_4544_; 
v_reuseFailAlloc_4544_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4544_, 0, v_a_4538_);
v___x_4543_ = v_reuseFailAlloc_4544_;
goto v_reusejp_4542_;
}
v_reusejp_4542_:
{
v_a_4464_ = v___x_4543_;
goto v___jp_4463_;
}
}
}
else
{
lean_object* v_a_4546_; 
lean_dec(v___x_4462_);
v_a_4546_ = lean_ctor_get(v___x_4537_, 0);
lean_inc(v_a_4546_);
lean_dec_ref_known(v___x_4537_, 1);
v_a_4422_ = v_a_4546_;
goto v___jp_4421_;
}
}
}
}
v___jp_4547_:
{
lean_object* v___x_4554_; 
lean_inc_ref(v___y_4549_);
v___x_4554_ = l_Lean_Linter_EnvLinter_lintCore(v___y_4548_, v___y_4549_, v___y_4550_, v___y_4552_);
if (lean_obj_tag(v___x_4554_) == 0)
{
lean_object* v_a_4555_; lean_object* v___x_4556_; uint8_t v___x_4557_; 
v_a_4555_ = lean_ctor_get(v___x_4554_, 0);
lean_inc(v_a_4555_);
lean_dec_ref_known(v___x_4554_, 1);
v___x_4556_ = lean_array_get_size(v_a_4555_);
v___x_4557_ = lean_nat_dec_lt(v___x_4442_, v___x_4556_);
if (v___x_4557_ == 0)
{
if (v___x_4557_ == 0)
{
v___y_4471_ = v___y_4553_;
v___y_4472_ = v___y_4548_;
v___y_4473_ = v___y_4549_;
v___y_4474_ = v___y_4550_;
v___y_4475_ = v_a_4555_;
v___y_4476_ = v___y_4552_;
v___y_4477_ = v___y_4551_;
v___y_4478_ = v___x_4557_;
goto v___jp_4470_;
}
else
{
if (v___x_4557_ == 0)
{
v___y_4471_ = v___y_4553_;
v___y_4472_ = v___y_4548_;
v___y_4473_ = v___y_4549_;
v___y_4474_ = v___y_4550_;
v___y_4475_ = v_a_4555_;
v___y_4476_ = v___y_4552_;
v___y_4477_ = v___y_4551_;
v___y_4478_ = v___x_4557_;
goto v___jp_4470_;
}
else
{
size_t v___x_4558_; size_t v___x_4559_; uint8_t v___x_4560_; 
v___x_4558_ = ((size_t)0ULL);
v___x_4559_ = lean_usize_of_nat(v___x_4556_);
v___x_4560_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__10(v___y_4553_, v_a_4555_, v___x_4558_, v___x_4559_);
v___y_4471_ = v___y_4553_;
v___y_4472_ = v___y_4548_;
v___y_4473_ = v___y_4549_;
v___y_4474_ = v___y_4550_;
v___y_4475_ = v_a_4555_;
v___y_4476_ = v___y_4552_;
v___y_4477_ = v___y_4551_;
v___y_4478_ = v___x_4560_;
goto v___jp_4470_;
}
}
}
else
{
size_t v___x_4561_; size_t v___x_4562_; uint8_t v___x_4563_; 
v___x_4561_ = ((size_t)0ULL);
v___x_4562_ = lean_usize_of_nat(v___x_4556_);
v___x_4563_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__10(v___y_4553_, v_a_4555_, v___x_4561_, v___x_4562_);
v___y_4471_ = v___y_4553_;
v___y_4472_ = v___y_4548_;
v___y_4473_ = v___y_4549_;
v___y_4474_ = v___y_4550_;
v___y_4475_ = v_a_4555_;
v___y_4476_ = v___y_4552_;
v___y_4477_ = v___y_4551_;
v___y_4478_ = v___x_4563_;
goto v___jp_4470_;
}
}
else
{
lean_object* v_a_4564_; 
lean_dec(v___y_4552_);
lean_dec_ref(v___y_4550_);
lean_dec_ref(v___y_4549_);
lean_dec_ref(v___y_4548_);
lean_dec(v___x_4462_);
lean_dec(v_mod_4410_);
lean_dec(v_sp_4408_);
v_a_4564_ = lean_ctor_get(v___x_4554_, 0);
lean_inc(v_a_4564_);
lean_dec_ref_known(v___x_4554_, 1);
v_a_4422_ = v_a_4564_;
goto v___jp_4421_;
}
}
v___jp_4565_:
{
lean_object* v___x_4571_; 
v___x_4571_ = l_Lean_Linter_EnvLinter_getEnvLinters(v___y_4570_, v___y_4567_, v___y_4569_);
lean_dec(v___y_4570_);
if (lean_obj_tag(v___x_4571_) == 0)
{
lean_object* v_a_4572_; lean_object* v___x_4573_; uint8_t v___x_4574_; 
v_a_4572_ = lean_ctor_get(v___x_4571_, 0);
lean_inc(v_a_4572_);
lean_dec_ref_known(v___x_4571_, 1);
v___x_4573_ = lean_array_get_size(v_a_4572_);
v___x_4574_ = lean_nat_dec_eq(v___x_4573_, v___x_4442_);
if (v___x_4574_ == 0)
{
v___y_4548_ = v___y_4566_;
v___y_4549_ = v_a_4572_;
v___y_4550_ = v___y_4567_;
v___y_4551_ = v___y_4568_;
v___y_4552_ = v___y_4569_;
v___y_4553_ = v___x_4574_;
goto v___jp_4547_;
}
else
{
uint8_t v___x_4575_; uint8_t v___x_4576_; 
v___x_4575_ = 0;
v___x_4576_ = l_Lake_BuiltinLint_instBEqMode_beq(v___y_4568_, v___x_4575_);
if (v___x_4576_ == 0)
{
v___y_4548_ = v___y_4566_;
v___y_4549_ = v_a_4572_;
v___y_4550_ = v___y_4567_;
v___y_4551_ = v___y_4568_;
v___y_4552_ = v___y_4569_;
v___y_4553_ = v___x_4576_;
goto v___jp_4547_;
}
else
{
lean_object* v___x_4577_; lean_object* v___x_4578_; lean_object* v___x_4579_; lean_object* v___x_4580_; lean_object* v___x_4581_; lean_object* v___x_4582_; 
lean_dec(v_a_4572_);
lean_dec(v___y_4569_);
lean_dec_ref(v___y_4567_);
lean_dec_ref(v___y_4566_);
lean_dec(v_sp_4408_);
v___x_4577_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__3));
v___x_4578_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_mod_4410_, v___x_4576_);
v___x_4579_ = lean_string_append(v___x_4577_, v___x_4578_);
lean_dec_ref(v___x_4578_);
v___x_4580_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__1));
v___x_4581_ = lean_string_append(v___x_4579_, v___x_4580_);
v___x_4582_ = l_IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13(v___x_4581_);
if (lean_obj_tag(v___x_4582_) == 0)
{
lean_object* v___x_4583_; 
lean_dec_ref_known(v___x_4582_, 1);
v___x_4583_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__4));
v_a_4464_ = v___x_4583_;
goto v___jp_4463_;
}
else
{
lean_object* v_a_4584_; lean_object* v___x_4586_; uint8_t v_isShared_4587_; uint8_t v_isSharedCheck_4593_; 
lean_dec(v___x_4462_);
v_a_4584_ = lean_ctor_get(v___x_4582_, 0);
v_isSharedCheck_4593_ = !lean_is_exclusive(v___x_4582_);
if (v_isSharedCheck_4593_ == 0)
{
v___x_4586_ = v___x_4582_;
v_isShared_4587_ = v_isSharedCheck_4593_;
goto v_resetjp_4585_;
}
else
{
lean_inc(v_a_4584_);
lean_dec(v___x_4582_);
v___x_4586_ = lean_box(0);
v_isShared_4587_ = v_isSharedCheck_4593_;
goto v_resetjp_4585_;
}
v_resetjp_4585_:
{
lean_object* v___x_4588_; lean_object* v___x_4590_; 
v___x_4588_ = lean_io_error_to_string(v_a_4584_);
if (v_isShared_4587_ == 0)
{
lean_ctor_set_tag(v___x_4586_, 3);
lean_ctor_set(v___x_4586_, 0, v___x_4588_);
v___x_4590_ = v___x_4586_;
goto v_reusejp_4589_;
}
else
{
lean_object* v_reuseFailAlloc_4592_; 
v_reuseFailAlloc_4592_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4592_, 0, v___x_4588_);
v___x_4590_ = v_reuseFailAlloc_4592_;
goto v_reusejp_4589_;
}
v_reusejp_4589_:
{
lean_object* v___x_4591_; 
v___x_4591_ = l_Lean_MessageData_ofFormat(v___x_4590_);
v_msg_4417_ = v___x_4591_;
goto v___jp_4416_;
}
}
}
}
}
}
else
{
lean_object* v_a_4594_; 
lean_dec(v___y_4569_);
lean_dec_ref(v___y_4567_);
lean_dec_ref(v___y_4566_);
lean_dec(v___x_4462_);
lean_dec(v_mod_4410_);
lean_dec(v_sp_4408_);
v_a_4594_ = lean_ctor_get(v___x_4571_, 0);
lean_inc(v_a_4594_);
lean_dec_ref_known(v___x_4571_, 1);
v_a_4422_ = v_a_4594_;
goto v___jp_4421_;
}
}
v___jp_4595_:
{
lean_object* v___x_4611_; lean_object* v___x_4612_; lean_object* v___x_4613_; lean_object* v___x_4614_; 
v___x_4611_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__5, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__5_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__5);
lean_inc(v_currMacroScope_4603_);
lean_inc(v_quotContext_4602_);
lean_inc(v_maxHeartbeats_4601_);
lean_inc(v_openDecls_4599_);
lean_inc(v_currNamespace_4598_);
lean_inc_ref(v_fileMap_4597_);
lean_inc_ref(v_fileName_4596_);
v___x_4612_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_4612_, 0, v_fileName_4596_);
lean_ctor_set(v___x_4612_, 1, v_fileMap_4597_);
lean_ctor_set(v___x_4612_, 2, v___x_4439_);
lean_ctor_set(v___x_4612_, 3, v___x_4611_);
lean_ctor_set(v___x_4612_, 4, v_currNamespace_4598_);
lean_ctor_set(v___x_4612_, 5, v_openDecls_4599_);
lean_ctor_set(v___x_4612_, 6, v_initHeartbeats_4600_);
lean_ctor_set(v___x_4612_, 7, v_maxHeartbeats_4601_);
lean_ctor_set(v___x_4612_, 8, v_quotContext_4602_);
lean_ctor_set(v___x_4612_, 9, v_currMacroScope_4603_);
lean_ctor_set(v___x_4612_, 10, v_cancelTk_x3f_4604_);
lean_ctor_set(v___x_4612_, 11, v_inheritedTraceOptions_4605_);
lean_inc(v_ref_4607_);
v___x_4613_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_4613_, 0, v___x_4612_);
lean_ctor_set(v___x_4613_, 1, v_currRecDepth_4606_);
lean_ctor_set(v___x_4613_, 2, v_ref_4607_);
lean_ctor_set_uint16(v___x_4613_, sizeof(void*)*3, v___x_4447_);
lean_ctor_set_uint8(v___x_4613_, sizeof(void*)*3 + 2, v_suppressElabErrors_4608_);
lean_ctor_set_uint8(v___x_4613_, sizeof(void*)*3 + 3, v_checkDeprecated_4609_);
lean_ctor_set_uint8(v___x_4613_, sizeof(void*)*3 + 4, v_isRecordingDeps_4610_);
v___x_4614_ = l_Lean_Linter_EnvLinter_getDeclsInPackage___redArg(v___x_4436_, v___x_4462_);
lean_dec(v___x_4436_);
if (lean_obj_tag(v___x_4614_) == 0)
{
uint8_t v_lintOnly_4615_; 
v_lintOnly_4615_ = lean_ctor_get_uint8(v_args_4406_, sizeof(void*)*4);
if (v_lintOnly_4615_ == 0)
{
lean_object* v_a_4616_; uint8_t v_mode_4617_; 
lean_dec_ref(v_linterOpts_4407_);
v_a_4616_ = lean_ctor_get(v___x_4614_, 0);
lean_inc(v_a_4616_);
lean_dec_ref_known(v___x_4614_, 1);
v_mode_4617_ = lean_ctor_get_uint8(v_args_4406_, sizeof(void*)*4 + 1);
lean_inc(v___x_4462_);
v___y_4566_ = v_a_4616_;
v___y_4567_ = v___x_4613_;
v___y_4568_ = v_mode_4617_;
v___y_4569_ = v___x_4462_;
v___y_4570_ = v___x_4445_;
goto v___jp_4565_;
}
else
{
lean_object* v_a_4618_; lean_object* v___x_4620_; uint8_t v_isShared_4621_; uint8_t v_isSharedCheck_4626_; 
v_a_4618_ = lean_ctor_get(v___x_4614_, 0);
v_isSharedCheck_4626_ = !lean_is_exclusive(v___x_4614_);
if (v_isSharedCheck_4626_ == 0)
{
v___x_4620_ = v___x_4614_;
v_isShared_4621_ = v_isSharedCheck_4626_;
goto v_resetjp_4619_;
}
else
{
lean_inc(v_a_4618_);
lean_dec(v___x_4614_);
v___x_4620_ = lean_box(0);
v_isShared_4621_ = v_isSharedCheck_4626_;
goto v_resetjp_4619_;
}
v_resetjp_4619_:
{
uint8_t v_mode_4622_; lean_object* v___x_4624_; 
v_mode_4622_ = lean_ctor_get_uint8(v_args_4406_, sizeof(void*)*4 + 1);
if (v_isShared_4621_ == 0)
{
lean_ctor_set_tag(v___x_4620_, 1);
lean_ctor_set(v___x_4620_, 0, v_linterOpts_4407_);
v___x_4624_ = v___x_4620_;
goto v_reusejp_4623_;
}
else
{
lean_object* v_reuseFailAlloc_4625_; 
v_reuseFailAlloc_4625_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4625_, 0, v_linterOpts_4407_);
v___x_4624_ = v_reuseFailAlloc_4625_;
goto v_reusejp_4623_;
}
v_reusejp_4623_:
{
lean_inc(v___x_4462_);
v___y_4566_ = v_a_4618_;
v___y_4567_ = v___x_4613_;
v___y_4568_ = v_mode_4622_;
v___y_4569_ = v___x_4462_;
v___y_4570_ = v___x_4624_;
goto v___jp_4565_;
}
}
}
}
else
{
lean_object* v_a_4627_; 
lean_dec_ref_known(v___x_4613_, 3);
lean_dec(v___x_4462_);
lean_dec(v_mod_4410_);
lean_dec(v_sp_4408_);
lean_dec_ref(v_linterOpts_4407_);
v_a_4627_ = lean_ctor_get(v___x_4614_, 0);
lean_inc(v_a_4627_);
lean_dec_ref_known(v___x_4614_, 1);
v_a_4422_ = v_a_4627_;
goto v___jp_4421_;
}
}
v___jp_4632_:
{
lean_object* v___x_4634_; lean_object* v_env_4635_; lean_object* v_nextMacroScope_4636_; lean_object* v_ngen_4637_; lean_object* v_auxDeclNGen_4638_; lean_object* v_traceState_4639_; lean_object* v_recordedDeps_4640_; lean_object* v_messages_4641_; lean_object* v_infoState_4642_; lean_object* v_snapshotTasks_4643_; lean_object* v___x_4645_; uint8_t v_isShared_4646_; uint8_t v_isSharedCheck_4652_; 
v___x_4634_ = lean_st_ref_take(v___x_4462_);
v_env_4635_ = lean_ctor_get(v___x_4634_, 0);
v_nextMacroScope_4636_ = lean_ctor_get(v___x_4634_, 1);
v_ngen_4637_ = lean_ctor_get(v___x_4634_, 2);
v_auxDeclNGen_4638_ = lean_ctor_get(v___x_4634_, 3);
v_traceState_4639_ = lean_ctor_get(v___x_4634_, 4);
v_recordedDeps_4640_ = lean_ctor_get(v___x_4634_, 6);
v_messages_4641_ = lean_ctor_get(v___x_4634_, 7);
v_infoState_4642_ = lean_ctor_get(v___x_4634_, 8);
v_snapshotTasks_4643_ = lean_ctor_get(v___x_4634_, 9);
v_isSharedCheck_4652_ = !lean_is_exclusive(v___x_4634_);
if (v_isSharedCheck_4652_ == 0)
{
lean_object* v_unused_4653_; 
v_unused_4653_ = lean_ctor_get(v___x_4634_, 5);
lean_dec(v_unused_4653_);
v___x_4645_ = v___x_4634_;
v_isShared_4646_ = v_isSharedCheck_4652_;
goto v_resetjp_4644_;
}
else
{
lean_inc(v_snapshotTasks_4643_);
lean_inc(v_infoState_4642_);
lean_inc(v_messages_4641_);
lean_inc(v_recordedDeps_4640_);
lean_inc(v_traceState_4639_);
lean_inc(v_auxDeclNGen_4638_);
lean_inc(v_ngen_4637_);
lean_inc(v_nextMacroScope_4636_);
lean_inc(v_env_4635_);
lean_dec(v___x_4634_);
v___x_4645_ = lean_box(0);
v_isShared_4646_ = v_isSharedCheck_4652_;
goto v_resetjp_4644_;
}
v_resetjp_4644_:
{
lean_object* v___x_4647_; lean_object* v___x_4649_; 
v___x_4647_ = l_Lean_Kernel_enableDiag(v_env_4635_, v___y_4633_);
if (v_isShared_4646_ == 0)
{
lean_ctor_set(v___x_4645_, 5, v___x_4454_);
lean_ctor_set(v___x_4645_, 0, v___x_4647_);
v___x_4649_ = v___x_4645_;
goto v_reusejp_4648_;
}
else
{
lean_object* v_reuseFailAlloc_4651_; 
v_reuseFailAlloc_4651_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_4651_, 0, v___x_4647_);
lean_ctor_set(v_reuseFailAlloc_4651_, 1, v_nextMacroScope_4636_);
lean_ctor_set(v_reuseFailAlloc_4651_, 2, v_ngen_4637_);
lean_ctor_set(v_reuseFailAlloc_4651_, 3, v_auxDeclNGen_4638_);
lean_ctor_set(v_reuseFailAlloc_4651_, 4, v_traceState_4639_);
lean_ctor_set(v_reuseFailAlloc_4651_, 5, v___x_4454_);
lean_ctor_set(v_reuseFailAlloc_4651_, 6, v_recordedDeps_4640_);
lean_ctor_set(v_reuseFailAlloc_4651_, 7, v_messages_4641_);
lean_ctor_set(v_reuseFailAlloc_4651_, 8, v_infoState_4642_);
lean_ctor_set(v_reuseFailAlloc_4651_, 9, v_snapshotTasks_4643_);
v___x_4649_ = v_reuseFailAlloc_4651_;
goto v_reusejp_4648_;
}
v_reusejp_4648_:
{
lean_object* v___x_4650_; 
v___x_4650_ = lean_st_ref_put(v___x_4462_, v___x_4649_);
v_fileName_4596_ = v___x_4437_;
v_fileMap_4597_ = v___x_4438_;
v_currNamespace_4598_ = v___x_4440_;
v_openDecls_4599_ = v___x_4441_;
v_initHeartbeats_4600_ = v___x_4461_;
v_maxHeartbeats_4601_ = v___x_4443_;
v_quotContext_4602_ = v___x_4440_;
v_currMacroScope_4603_ = v___x_4444_;
v_cancelTk_x3f_4604_ = v___x_4445_;
v_inheritedTraceOptions_4605_ = v___x_4629_;
v_currRecDepth_4606_ = v___x_4442_;
v_ref_4607_ = v___x_4446_;
v_suppressElabErrors_4608_ = v___x_4448_;
v_checkDeprecated_4609_ = v___x_4449_;
v_isRecordingDeps_4610_ = v___x_4448_;
goto v___jp_4595_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___boxed(lean_object* v_args_4656_, lean_object* v_linterOpts_4657_, lean_object* v_sp_4658_, lean_object* v_env_4659_, lean_object* v_mod_4660_, lean_object* v_a_4661_){
_start:
{
lean_object* v_res_4662_; 
v_res_4662_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters(v_args_4656_, v_linterOpts_4657_, v_sp_4658_, v_env_4659_, v_mod_4660_);
lean_dec_ref(v_args_4656_);
return v_res_4662_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1(lean_object* v_fst_4663_, lean_object* v_sp_4664_, lean_object* v___x_4665_, lean_object* v_as_4666_, size_t v_sz_4667_, size_t v_i_4668_, lean_object* v_b_4669_, lean_object* v___y_4670_, lean_object* v___y_4671_){
_start:
{
lean_object* v___f_4673_; lean_object* v___f_4674_; lean_object* v___f_4675_; lean_object* v___x_4676_; 
v___f_4673_ = lean_ctor_get(v_fst_4663_, 0);
lean_inc_ref(v___f_4673_);
v___f_4674_ = lean_ctor_get(v_fst_4663_, 1);
lean_inc(v___f_4674_);
v___f_4675_ = lean_ctor_get(v_fst_4663_, 2);
lean_inc(v___f_4675_);
lean_dec_ref(v_fst_4663_);
v___x_4676_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1___flat(v___f_4673_, v___f_4674_, v___f_4675_, v_sp_4664_, v___x_4665_, v_as_4666_, v_sz_4667_, v_i_4668_, v_b_4669_, v___y_4670_, v___y_4671_);
lean_dec(v___f_4675_);
lean_dec_ref(v___f_4673_);
return v___x_4676_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1___boxed(lean_object* v_fst_4677_, lean_object* v_sp_4678_, lean_object* v___x_4679_, lean_object* v_as_4680_, lean_object* v_sz_4681_, lean_object* v_i_4682_, lean_object* v_b_4683_, lean_object* v___y_4684_, lean_object* v___y_4685_, lean_object* v___y_4686_){
_start:
{
size_t v_sz_boxed_4687_; size_t v_i_boxed_4688_; lean_object* v_res_4689_; 
v_sz_boxed_4687_ = lean_unbox_usize(v_sz_4681_);
lean_dec(v_sz_4681_);
v_i_boxed_4688_ = lean_unbox_usize(v_i_4682_);
lean_dec(v_i_4682_);
v_res_4689_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__1(v_fst_4677_, v_sp_4678_, v___x_4679_, v_as_4680_, v_sz_boxed_4687_, v_i_boxed_4688_, v_b_4683_, v___y_4684_, v___y_4685_);
lean_dec(v___y_4685_);
lean_dec_ref(v___y_4684_);
lean_dec_ref(v_as_4680_);
return v_res_4689_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5___flat(lean_object* v_00_u03b4_4690_, lean_object* v_t_4691_, lean_object* v_fst_4692_, lean_object* v_snd_4693_, lean_object* v_fallback_4694_){
_start:
{
lean_object* v___x_4695_; 
v___x_4695_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5___flat___redArg(v_t_4691_, v_fst_4692_, v_snd_4693_, v_fallback_4694_);
return v___x_4695_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5___flat___boxed(lean_object* v_00_u03b4_4696_, lean_object* v_t_4697_, lean_object* v_fst_4698_, lean_object* v_snd_4699_, lean_object* v_fallback_4700_){
_start:
{
lean_object* v_res_4701_; 
v_res_4701_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5___flat(v_00_u03b4_4696_, v_t_4697_, v_fst_4698_, v_snd_4699_, v_fallback_4700_);
lean_dec(v_fallback_4700_);
lean_dec(v_snd_4699_);
lean_dec(v_fst_4698_);
lean_dec(v_t_4697_);
return v_res_4701_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5(lean_object* v_00_u03b4_4702_, lean_object* v_t_4703_, lean_object* v_k_4704_, lean_object* v_fallback_4705_){
_start:
{
lean_object* v___f_4706_; lean_object* v___f_4707_; lean_object* v___x_4708_; 
v___f_4706_ = lean_ctor_get(v_k_4704_, 0);
v___f_4707_ = lean_ctor_get(v_k_4704_, 1);
v___x_4708_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5___flat___redArg(v_t_4703_, v___f_4706_, v___f_4707_, v_fallback_4705_);
return v___x_4708_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5___boxed(lean_object* v_00_u03b4_4709_, lean_object* v_t_4710_, lean_object* v_k_4711_, lean_object* v_fallback_4712_){
_start:
{
lean_object* v_res_4713_; 
v_res_4713_ = l_Std_DTreeMap_Internal_Impl_Const_getD___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__5(v_00_u03b4_4709_, v_t_4710_, v_k_4711_, v_fallback_4712_);
lean_dec(v_fallback_4712_);
lean_dec_ref(v_k_4711_);
lean_dec(v_t_4710_);
return v_res_4713_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__6(lean_object* v_00_u03b2_4714_, lean_object* v_k_4715_, lean_object* v_v_4716_, lean_object* v_t_4717_, lean_object* v_hl_4718_){
_start:
{
lean_object* v___x_4719_; 
v___x_4719_ = l_Std_DTreeMap_Internal_Impl_insert___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__6___redArg(v_k_4715_, v_v_4716_, v_t_4717_);
return v___x_4719_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8(lean_object* v_fst_4720_, lean_object* v_init_4721_, lean_object* v_x_4722_, lean_object* v___y_4723_, lean_object* v___y_4724_){
_start:
{
lean_object* v___f_4726_; lean_object* v___f_4727_; lean_object* v___f_4728_; lean_object* v___x_4729_; 
v___f_4726_ = lean_ctor_get(v_fst_4720_, 0);
lean_inc_ref(v___f_4726_);
v___f_4727_ = lean_ctor_get(v_fst_4720_, 1);
lean_inc(v___f_4727_);
v___f_4728_ = lean_ctor_get(v_fst_4720_, 2);
lean_inc(v___f_4728_);
lean_dec_ref(v_fst_4720_);
v___x_4729_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8___flat(v___f_4726_, v___f_4727_, v___f_4728_, v_init_4721_, v_x_4722_, v___y_4723_, v___y_4724_);
lean_dec(v___f_4728_);
lean_dec_ref(v___f_4726_);
return v___x_4729_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8___boxed(lean_object* v_fst_4730_, lean_object* v_init_4731_, lean_object* v_x_4732_, lean_object* v___y_4733_, lean_object* v___y_4734_, lean_object* v___y_4735_){
_start:
{
lean_object* v_res_4736_; 
v_res_4736_ = l_Std_DTreeMap_Internal_Impl_forInStep___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__8(v_fst_4730_, v_init_4731_, v_x_4732_, v___y_4733_, v___y_4734_);
lean_dec(v___y_4734_);
lean_dec_ref(v___y_4733_);
return v_res_4736_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1(lean_object* v_00_u03b1_4737_, lean_object* v_constName_4738_, lean_object* v___y_4739_, lean_object* v___y_4740_){
_start:
{
lean_object* v___x_4742_; 
v___x_4742_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1___redArg(v_constName_4738_, v___y_4739_, v___y_4740_);
return v___x_4742_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1___boxed(lean_object* v_00_u03b1_4743_, lean_object* v_constName_4744_, lean_object* v___y_4745_, lean_object* v___y_4746_, lean_object* v___y_4747_){
_start:
{
lean_object* v_res_4748_; 
v_res_4748_ = l_Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1(v_00_u03b1_4743_, v_constName_4744_, v___y_4745_, v___y_4746_);
lean_dec(v___y_4746_);
lean_dec_ref(v___y_4745_);
return v_res_4748_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12(lean_object* v_00_u03b1_4749_, lean_object* v_ref_4750_, lean_object* v_constName_4751_, lean_object* v___y_4752_, lean_object* v___y_4753_){
_start:
{
lean_object* v___x_4755_; 
v___x_4755_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___redArg(v_ref_4750_, v_constName_4751_, v___y_4752_, v___y_4753_);
return v___x_4755_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12___boxed(lean_object* v_00_u03b1_4756_, lean_object* v_ref_4757_, lean_object* v_constName_4758_, lean_object* v___y_4759_, lean_object* v___y_4760_, lean_object* v___y_4761_){
_start:
{
lean_object* v_res_4762_; 
v_res_4762_ = l_Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12(v_00_u03b1_4756_, v_ref_4757_, v_constName_4758_, v___y_4759_, v___y_4760_);
lean_dec(v___y_4760_);
lean_dec_ref(v___y_4759_);
lean_dec(v_ref_4757_);
return v_res_4762_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13(lean_object* v_00_u03b1_4763_, lean_object* v_ref_4764_, lean_object* v_msg_4765_, lean_object* v_declHint_4766_, lean_object* v___y_4767_, lean_object* v___y_4768_){
_start:
{
lean_object* v___x_4770_; 
v___x_4770_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13___redArg(v_ref_4764_, v_msg_4765_, v_declHint_4766_, v___y_4767_, v___y_4768_);
return v___x_4770_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13___boxed(lean_object* v_00_u03b1_4771_, lean_object* v_ref_4772_, lean_object* v_msg_4773_, lean_object* v_declHint_4774_, lean_object* v___y_4775_, lean_object* v___y_4776_, lean_object* v___y_4777_){
_start:
{
lean_object* v_res_4778_; 
v_res_4778_ = l_Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13(v_00_u03b1_4771_, v_ref_4772_, v_msg_4773_, v_declHint_4774_, v___y_4775_, v___y_4776_);
lean_dec(v___y_4776_);
lean_dec_ref(v___y_4775_);
lean_dec(v_ref_4772_);
return v_res_4778_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15(lean_object* v_msg_4779_, lean_object* v_declHint_4780_, lean_object* v___y_4781_, lean_object* v___y_4782_){
_start:
{
lean_object* v___x_4784_; 
v___x_4784_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___redArg(v_msg_4779_, v_declHint_4780_, v___y_4782_);
return v___x_4784_;
}
}
LEAN_EXPORT lean_object* l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15___boxed(lean_object* v_msg_4785_, lean_object* v_declHint_4786_, lean_object* v___y_4787_, lean_object* v___y_4788_, lean_object* v___y_4789_){
_start:
{
lean_object* v_res_4790_; 
v_res_4790_ = l_Lean_mkUnknownIdentifierMessageCore___at___00Lean_mkUnknownIdentifierMessage___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__14_spec__15(v_msg_4785_, v_declHint_4786_, v___y_4787_, v___y_4788_);
lean_dec(v___y_4788_);
lean_dec_ref(v___y_4787_);
return v_res_4790_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15(lean_object* v_00_u03b1_4791_, lean_object* v_ref_4792_, lean_object* v_msg_4793_, lean_object* v___y_4794_, lean_object* v___y_4795_){
_start:
{
lean_object* v___x_4797_; 
v___x_4797_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15___redArg(v_ref_4792_, v_msg_4793_, v___y_4794_, v___y_4795_);
return v___x_4797_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15___boxed(lean_object* v_00_u03b1_4798_, lean_object* v_ref_4799_, lean_object* v_msg_4800_, lean_object* v___y_4801_, lean_object* v___y_4802_, lean_object* v___y_4803_){
_start:
{
lean_object* v_res_4804_; 
v_res_4804_ = l_Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15(v_00_u03b1_4798_, v_ref_4799_, v_msg_4800_, v___y_4801_, v___y_4802_);
lean_dec(v___y_4802_);
lean_dec_ref(v___y_4801_);
lean_dec(v_ref_4799_);
return v_res_4804_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17(lean_object* v_00_u03b1_4805_, lean_object* v_msg_4806_, lean_object* v___y_4807_, lean_object* v___y_4808_){
_start:
{
lean_object* v___x_4810_; 
v___x_4810_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17___redArg(v_msg_4806_, v___y_4807_, v___y_4808_);
return v___x_4810_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17___boxed(lean_object* v_00_u03b1_4811_, lean_object* v_msg_4812_, lean_object* v___y_4813_, lean_object* v___y_4814_, lean_object* v___y_4815_){
_start:
{
lean_object* v_res_4816_; 
v_res_4816_ = l_Lean_throwError___at___00Lean_throwErrorAt___at___00Lean_throwUnknownIdentifierAt___at___00Lean_throwUnknownConstantAt___at___00Lean_throwUnknownConstant___at___00Lean_getConstInfo___at___00Lean_findModuleOf_x3f___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters_spec__0_spec__0_spec__1_spec__12_spec__13_spec__15_spec__17(v_00_u03b1_4811_, v_msg_4812_, v___y_4813_, v___y_4814_);
lean_dec(v___y_4814_);
lean_dec_ref(v___y_4813_);
return v_res_4816_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__0(lean_object* v_s_4817_){
_start:
{
lean_object* v___x_4819_; lean_object* v___x_4820_; lean_object* v___x_4821_; uint32_t v___x_4822_; lean_object* v___x_4823_; lean_object* v___x_4824_; 
v___x_4819_ = l_Std_Format_defWidth;
v___x_4820_ = lean_unsigned_to_nat(0u);
v___x_4821_ = l_Std_Format_pretty(v_s_4817_, v___x_4819_, v___x_4820_, v___x_4820_);
v___x_4822_ = 10;
v___x_4823_ = lean_string_push(v___x_4821_, v___x_4822_);
v___x_4824_ = l_IO_eprint___at___00IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17_spec__29(v___x_4823_);
return v___x_4824_;
}
}
LEAN_EXPORT lean_object* l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__0___boxed(lean_object* v_s_4825_, lean_object* v_a_4826_){
_start:
{
lean_object* v_res_4827_; 
v_res_4827_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__0(v_s_4825_);
return v_res_4827_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__1___redArg(lean_object* v_as_4828_, size_t v_sz_4829_, size_t v_i_4830_, lean_object* v_b_4831_, lean_object* v___y_4832_){
_start:
{
uint8_t v___x_4834_; 
v___x_4834_ = lean_usize_dec_lt(v_i_4830_, v_sz_4829_);
if (v___x_4834_ == 0)
{
lean_object* v___x_4835_; 
v___x_4835_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4835_, 0, v_b_4831_);
return v___x_4835_;
}
else
{
lean_object* v___x_4836_; lean_object* v_a_4837_; lean_object* v___x_4838_; lean_object* v___x_4839_; lean_object* v_ref_4840_; lean_object* v___x_4841_; 
v___x_4836_ = lean_box(0);
v_a_4837_ = lean_array_uget_borrowed(v_as_4828_, v_i_4830_);
v___x_4838_ = lean_box(0);
lean_inc(v_a_4837_);
v___x_4839_ = l_Lean_MessageData_format(v_a_4837_, v___x_4838_);
v_ref_4840_ = lean_ctor_get(v___y_4832_, 2);
v___x_4841_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__0(v___x_4839_);
if (lean_obj_tag(v___x_4841_) == 0)
{
size_t v___x_4842_; size_t v___x_4843_; 
lean_dec_ref_known(v___x_4841_, 1);
v___x_4842_ = ((size_t)1ULL);
v___x_4843_ = lean_usize_add(v_i_4830_, v___x_4842_);
v_i_4830_ = v___x_4843_;
v_b_4831_ = v___x_4836_;
goto _start;
}
else
{
lean_object* v_a_4845_; lean_object* v___x_4847_; uint8_t v_isShared_4848_; uint8_t v_isSharedCheck_4856_; 
v_a_4845_ = lean_ctor_get(v___x_4841_, 0);
v_isSharedCheck_4856_ = !lean_is_exclusive(v___x_4841_);
if (v_isSharedCheck_4856_ == 0)
{
v___x_4847_ = v___x_4841_;
v_isShared_4848_ = v_isSharedCheck_4856_;
goto v_resetjp_4846_;
}
else
{
lean_inc(v_a_4845_);
lean_dec(v___x_4841_);
v___x_4847_ = lean_box(0);
v_isShared_4848_ = v_isSharedCheck_4856_;
goto v_resetjp_4846_;
}
v_resetjp_4846_:
{
lean_object* v___x_4849_; lean_object* v___x_4850_; lean_object* v___x_4851_; lean_object* v___x_4852_; lean_object* v___x_4854_; 
v___x_4849_ = lean_io_error_to_string(v_a_4845_);
v___x_4850_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4850_, 0, v___x_4849_);
v___x_4851_ = l_Lean_MessageData_ofFormat(v___x_4850_);
lean_inc(v_ref_4840_);
v___x_4852_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4852_, 0, v_ref_4840_);
lean_ctor_set(v___x_4852_, 1, v___x_4851_);
if (v_isShared_4848_ == 0)
{
lean_ctor_set(v___x_4847_, 0, v___x_4852_);
v___x_4854_ = v___x_4847_;
goto v_reusejp_4853_;
}
else
{
lean_object* v_reuseFailAlloc_4855_; 
v_reuseFailAlloc_4855_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4855_, 0, v___x_4852_);
v___x_4854_ = v_reuseFailAlloc_4855_;
goto v_reusejp_4853_;
}
v_reusejp_4853_:
{
return v___x_4854_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__1___redArg___boxed(lean_object* v_as_4857_, lean_object* v_sz_4858_, lean_object* v_i_4859_, lean_object* v_b_4860_, lean_object* v___y_4861_, lean_object* v___y_4862_){
_start:
{
size_t v_sz_boxed_4863_; size_t v_i_boxed_4864_; lean_object* v_res_4865_; 
v_sz_boxed_4863_ = lean_unbox_usize(v_sz_4858_);
lean_dec(v_sz_4858_);
v_i_boxed_4864_ = lean_unbox_usize(v_i_4859_);
lean_dec(v_i_4859_);
v_res_4865_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__1___redArg(v_as_4857_, v_sz_boxed_4863_, v_i_boxed_4864_, v_b_4860_, v___y_4861_);
lean_dec_ref(v___y_4861_);
lean_dec_ref(v_as_4857_);
return v_res_4865_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks___lam__0(lean_object* v_errors_4866_, lean_object* v_entries_4867_, lean_object* v_____r_4868_, uint8_t v_anyFailed_4869_, lean_object* v___y_4870_, lean_object* v___y_4871_){
_start:
{
lean_object* v___x_4873_; size_t v_sz_4874_; size_t v___x_4875_; lean_object* v___x_4876_; 
v___x_4873_ = lean_box(0);
v_sz_4874_ = lean_array_size(v_errors_4866_);
v___x_4875_ = ((size_t)0ULL);
v___x_4876_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__1___redArg(v_errors_4866_, v_sz_4874_, v___x_4875_, v___x_4873_, v___y_4870_);
if (lean_obj_tag(v___x_4876_) == 0)
{
lean_object* v___x_4878_; uint8_t v_isShared_4879_; uint8_t v_isSharedCheck_4885_; 
v_isSharedCheck_4885_ = !lean_is_exclusive(v___x_4876_);
if (v_isSharedCheck_4885_ == 0)
{
lean_object* v_unused_4886_; 
v_unused_4886_ = lean_ctor_get(v___x_4876_, 0);
lean_dec(v_unused_4886_);
v___x_4878_ = v___x_4876_;
v_isShared_4879_ = v_isSharedCheck_4885_;
goto v_resetjp_4877_;
}
else
{
lean_dec(v___x_4876_);
v___x_4878_ = lean_box(0);
v_isShared_4879_ = v_isSharedCheck_4885_;
goto v_resetjp_4877_;
}
v_resetjp_4877_:
{
lean_object* v___x_4880_; lean_object* v___x_4881_; lean_object* v___x_4883_; 
v___x_4880_ = lean_box(v_anyFailed_4869_);
v___x_4881_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4881_, 0, v_entries_4867_);
lean_ctor_set(v___x_4881_, 1, v___x_4880_);
if (v_isShared_4879_ == 0)
{
lean_ctor_set(v___x_4878_, 0, v___x_4881_);
v___x_4883_ = v___x_4878_;
goto v_reusejp_4882_;
}
else
{
lean_object* v_reuseFailAlloc_4884_; 
v_reuseFailAlloc_4884_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4884_, 0, v___x_4881_);
v___x_4883_ = v_reuseFailAlloc_4884_;
goto v_reusejp_4882_;
}
v_reusejp_4882_:
{
return v___x_4883_;
}
}
}
else
{
lean_object* v_a_4887_; lean_object* v___x_4889_; uint8_t v_isShared_4890_; uint8_t v_isSharedCheck_4894_; 
lean_dec_ref(v_entries_4867_);
v_a_4887_ = lean_ctor_get(v___x_4876_, 0);
v_isSharedCheck_4894_ = !lean_is_exclusive(v___x_4876_);
if (v_isSharedCheck_4894_ == 0)
{
v___x_4889_ = v___x_4876_;
v_isShared_4890_ = v_isSharedCheck_4894_;
goto v_resetjp_4888_;
}
else
{
lean_inc(v_a_4887_);
lean_dec(v___x_4876_);
v___x_4889_ = lean_box(0);
v_isShared_4890_ = v_isSharedCheck_4894_;
goto v_resetjp_4888_;
}
v_resetjp_4888_:
{
lean_object* v___x_4892_; 
if (v_isShared_4890_ == 0)
{
v___x_4892_ = v___x_4889_;
goto v_reusejp_4891_;
}
else
{
lean_object* v_reuseFailAlloc_4893_; 
v_reuseFailAlloc_4893_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4893_, 0, v_a_4887_);
v___x_4892_ = v_reuseFailAlloc_4893_;
goto v_reusejp_4891_;
}
v_reusejp_4891_:
{
return v___x_4892_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks___lam__0___boxed(lean_object* v_errors_4895_, lean_object* v_entries_4896_, lean_object* v_____r_4897_, lean_object* v_anyFailed_4898_, lean_object* v___y_4899_, lean_object* v___y_4900_, lean_object* v___y_4901_){
_start:
{
uint8_t v_anyFailed_boxed_4902_; lean_object* v_res_4903_; 
v_anyFailed_boxed_4902_ = lean_unbox(v_anyFailed_4898_);
v_res_4903_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks___lam__0(v_errors_4895_, v_entries_4896_, v_____r_4897_, v_anyFailed_boxed_4902_, v___y_4899_, v___y_4900_);
lean_dec(v___y_4900_);
lean_dec_ref(v___y_4899_);
lean_dec_ref(v_errors_4895_);
return v_res_4903_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks(lean_object* v_sp_4904_, lean_object* v_env_4905_, lean_object* v_mod_4906_){
_start:
{
lean_object* v_a_4909_; lean_object* v_a_4913_; uint8_t v_anyFailed_4930_; lean_object* v___x_4931_; lean_object* v___x_4932_; lean_object* v___x_4933_; lean_object* v___x_4934_; lean_object* v___x_4935_; lean_object* v___x_4936_; lean_object* v___x_4937_; lean_object* v___x_4938_; lean_object* v___x_4939_; lean_object* v___x_4940_; uint16_t v___x_4941_; uint8_t v___x_4942_; lean_object* v___x_4943_; lean_object* v___x_4944_; lean_object* v___x_4945_; lean_object* v___x_4946_; lean_object* v___x_4947_; lean_object* v___x_4948_; lean_object* v___x_4949_; lean_object* v___x_4950_; lean_object* v___x_4951_; lean_object* v___x_4952_; uint8_t v___x_4953_; lean_object* v___x_4954_; lean_object* v___x_4955_; lean_object* v___x_4956_; lean_object* v___x_4957_; lean_object* v___y_4959_; lean_object* v_fileName_4975_; lean_object* v_fileMap_4976_; lean_object* v_currNamespace_4977_; lean_object* v_openDecls_4978_; lean_object* v_initHeartbeats_4979_; lean_object* v_maxHeartbeats_4980_; lean_object* v_quotContext_4981_; lean_object* v_currMacroScope_4982_; lean_object* v_cancelTk_x3f_4983_; lean_object* v_inheritedTraceOptions_4984_; lean_object* v_currRecDepth_4985_; lean_object* v_ref_4986_; uint8_t v_suppressElabErrors_4987_; uint8_t v_checkDeprecated_4988_; uint8_t v_isRecordingDeps_4989_; lean_object* v___x_5008_; lean_object* v___x_5009_; lean_object* v___x_5010_; lean_object* v_env_5011_; uint8_t v___y_5013_; uint8_t v___x_5034_; uint8_t v___x_5035_; 
v_anyFailed_4930_ = 0;
v___x_4931_ = ((lean_object*)(l_Lake_BuiltinLint_instInhabitedExceptionRecord_default___closed__0));
v___x_4932_ = l_Lean_instInhabitedFileMap_default;
v___x_4933_ = l_Lean_Options_empty;
v___x_4934_ = lean_box(0);
v___x_4935_ = lean_box(0);
v___x_4936_ = lean_unsigned_to_nat(0u);
v___x_4937_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__5, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__5_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__5);
v___x_4938_ = l_Lean_firstFrontendMacroScope;
v___x_4939_ = lean_box(0);
v___x_4940_ = lean_box(0);
v___x_4941_ = lean_uint16_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__6);
v___x_4942_ = 0;
v___x_4943_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__7, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__7_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__7);
v___x_4944_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__10));
v___x_4945_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__11));
v___x_4946_ = lean_unsigned_to_nat(32u);
v___x_4947_ = lean_mk_empty_array_with_capacity(v___x_4946_);
lean_dec_ref(v___x_4947_);
v___x_4948_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__14, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__14_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__14);
v___x_4949_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__17, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__17_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__17);
v___x_4950_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__6___closed__0));
v___x_4951_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__18, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__18_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__18);
v___x_4952_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__19, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__19_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__19);
v___x_4953_ = 1;
v___x_4954_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__20, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__20_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__20);
v___x_4955_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v___x_4955_, 0, v_env_4905_);
lean_ctor_set(v___x_4955_, 1, v___x_4943_);
lean_ctor_set(v___x_4955_, 2, v___x_4944_);
lean_ctor_set(v___x_4955_, 3, v___x_4945_);
lean_ctor_set(v___x_4955_, 4, v___x_4948_);
lean_ctor_set(v___x_4955_, 5, v___x_4949_);
lean_ctor_set(v___x_4955_, 6, v___x_4951_);
lean_ctor_set(v___x_4955_, 7, v___x_4952_);
lean_ctor_set(v___x_4955_, 8, v___x_4954_);
lean_ctor_set(v___x_4955_, 9, v___x_4950_);
v___x_4956_ = lean_io_get_num_heartbeats();
v___x_4957_ = lean_st_mk_ref(v___x_4955_);
v___x_5008_ = l_Lean_inheritedTraceOptions;
v___x_5009_ = lean_st_ref_get(v___x_5008_);
v___x_5010_ = lean_st_ref_get(v___x_4957_);
v_env_5011_ = lean_ctor_get(v___x_5010_, 0);
lean_inc_ref(v_env_5011_);
lean_dec(v___x_5010_);
v___x_5034_ = l_Lean_Kernel_isDiagnosticsEnabled(v_env_5011_);
lean_dec_ref(v_env_5011_);
v___x_5035_ = lean_uint8_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__22, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__22_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__22);
if (v___x_5035_ == 0)
{
if (v___x_5034_ == 0)
{
v___y_5013_ = v___x_4953_;
goto v___jp_5012_;
}
else
{
v_fileName_4975_ = v___x_4931_;
v_fileMap_4976_ = v___x_4932_;
v_currNamespace_4977_ = v___x_4934_;
v_openDecls_4978_ = v___x_4935_;
v_initHeartbeats_4979_ = v___x_4956_;
v_maxHeartbeats_4980_ = v___x_4937_;
v_quotContext_4981_ = v___x_4934_;
v_currMacroScope_4982_ = v___x_4938_;
v_cancelTk_x3f_4983_ = v___x_4939_;
v_inheritedTraceOptions_4984_ = v___x_5009_;
v_currRecDepth_4985_ = v___x_4936_;
v_ref_4986_ = v___x_4940_;
v_suppressElabErrors_4987_ = v_anyFailed_4930_;
v_checkDeprecated_4988_ = v___x_4942_;
v_isRecordingDeps_4989_ = v_anyFailed_4930_;
goto v___jp_4974_;
}
}
else
{
if (v___x_5034_ == 0)
{
v_fileName_4975_ = v___x_4931_;
v_fileMap_4976_ = v___x_4932_;
v_currNamespace_4977_ = v___x_4934_;
v_openDecls_4978_ = v___x_4935_;
v_initHeartbeats_4979_ = v___x_4956_;
v_maxHeartbeats_4980_ = v___x_4937_;
v_quotContext_4981_ = v___x_4934_;
v_currMacroScope_4982_ = v___x_4938_;
v_cancelTk_x3f_4983_ = v___x_4939_;
v_inheritedTraceOptions_4984_ = v___x_5009_;
v_currRecDepth_4985_ = v___x_4936_;
v_ref_4986_ = v___x_4940_;
v_suppressElabErrors_4987_ = v_anyFailed_4930_;
v_checkDeprecated_4988_ = v___x_4942_;
v_isRecordingDeps_4989_ = v_anyFailed_4930_;
goto v___jp_4974_;
}
else
{
v___y_5013_ = v_anyFailed_4930_;
goto v___jp_5012_;
}
}
v___jp_4908_:
{
lean_object* v___x_4910_; lean_object* v___x_4911_; 
v___x_4910_ = lean_mk_io_user_error(v_a_4909_);
v___x_4911_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4911_, 0, v___x_4910_);
return v___x_4911_;
}
v___jp_4912_:
{
if (lean_obj_tag(v_a_4913_) == 0)
{
lean_object* v_msg_4914_; lean_object* v___x_4915_; lean_object* v___x_4916_; lean_object* v___x_4917_; 
v_msg_4914_ = lean_ctor_get(v_a_4913_, 1);
lean_inc_ref(v_msg_4914_);
lean_dec_ref_known(v_a_4913_, 2);
v___x_4915_ = l_Lean_MessageData_toString(v_msg_4914_);
v___x_4916_ = lean_mk_io_user_error(v___x_4915_);
v___x_4917_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4917_, 0, v___x_4916_);
return v___x_4917_;
}
else
{
lean_object* v_id_4918_; lean_object* v___x_4919_; 
v_id_4918_ = lean_ctor_get(v_a_4913_, 0);
lean_inc(v_id_4918_);
lean_dec_ref_known(v_a_4913_, 2);
v___x_4919_ = l_Lean_InternalExceptionId_getName(v_id_4918_);
if (lean_obj_tag(v___x_4919_) == 0)
{
lean_object* v_a_4920_; lean_object* v___x_4921_; uint8_t v___x_4922_; lean_object* v___x_4923_; lean_object* v___x_4924_; 
lean_dec(v_id_4918_);
v_a_4920_ = lean_ctor_get(v___x_4919_, 0);
lean_inc(v_a_4920_);
lean_dec_ref_known(v___x_4919_, 1);
v___x_4921_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__0));
v___x_4922_ = 1;
v___x_4923_ = l_Lean_Name_toString(v_a_4920_, v___x_4922_);
v___x_4924_ = lean_string_append(v___x_4921_, v___x_4923_);
lean_dec_ref(v___x_4923_);
v_a_4909_ = v___x_4924_;
goto v___jp_4908_;
}
else
{
lean_object* v___x_4925_; lean_object* v___x_4926_; lean_object* v___x_4927_; lean_object* v___x_4928_; lean_object* v___x_4929_; 
lean_dec_ref_known(v___x_4919_, 1);
v___x_4925_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__1));
v___x_4926_ = l_Nat_reprFast(v_id_4918_);
v___x_4927_ = lean_string_append(v___x_4925_, v___x_4926_);
lean_dec_ref(v___x_4926_);
v___x_4928_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__2));
v___x_4929_ = lean_string_append(v___x_4927_, v___x_4928_);
v_a_4909_ = v___x_4929_;
goto v___jp_4908_;
}
}
}
v___jp_4958_:
{
if (lean_obj_tag(v___y_4959_) == 0)
{
lean_object* v_a_4960_; lean_object* v___x_4962_; uint8_t v_isShared_4963_; uint8_t v_isSharedCheck_4972_; 
v_a_4960_ = lean_ctor_get(v___y_4959_, 0);
v_isSharedCheck_4972_ = !lean_is_exclusive(v___y_4959_);
if (v_isSharedCheck_4972_ == 0)
{
v___x_4962_ = v___y_4959_;
v_isShared_4963_ = v_isSharedCheck_4972_;
goto v_resetjp_4961_;
}
else
{
lean_inc(v_a_4960_);
lean_dec(v___y_4959_);
v___x_4962_ = lean_box(0);
v_isShared_4963_ = v_isSharedCheck_4972_;
goto v_resetjp_4961_;
}
v_resetjp_4961_:
{
lean_object* v___x_4964_; lean_object* v_fst_4965_; lean_object* v_snd_4966_; lean_object* v___x_4967_; uint8_t v___x_4968_; lean_object* v___x_4970_; 
v___x_4964_ = lean_st_ref_get(v___x_4957_);
lean_dec(v___x_4957_);
lean_dec(v___x_4964_);
v_fst_4965_ = lean_ctor_get(v_a_4960_, 0);
lean_inc(v_fst_4965_);
v_snd_4966_ = lean_ctor_get(v_a_4960_, 1);
lean_inc(v_snd_4966_);
lean_dec(v_a_4960_);
v___x_4967_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4967_, 0, v_fst_4965_);
v___x_4968_ = lean_unbox(v_snd_4966_);
lean_dec(v_snd_4966_);
lean_ctor_set_uint8(v___x_4967_, sizeof(void*)*1, v___x_4968_);
if (v_isShared_4963_ == 0)
{
lean_ctor_set(v___x_4962_, 0, v___x_4967_);
v___x_4970_ = v___x_4962_;
goto v_reusejp_4969_;
}
else
{
lean_object* v_reuseFailAlloc_4971_; 
v_reuseFailAlloc_4971_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4971_, 0, v___x_4967_);
v___x_4970_ = v_reuseFailAlloc_4971_;
goto v_reusejp_4969_;
}
v_reusejp_4969_:
{
return v___x_4970_;
}
}
}
else
{
lean_object* v_a_4973_; 
lean_dec(v___x_4957_);
v_a_4973_ = lean_ctor_get(v___y_4959_, 0);
lean_inc(v_a_4973_);
lean_dec_ref_known(v___y_4959_, 1);
v_a_4913_ = v_a_4973_;
goto v___jp_4912_;
}
}
v___jp_4974_:
{
lean_object* v___x_4990_; lean_object* v___x_4991_; lean_object* v___x_4992_; lean_object* v___x_4993_; 
v___x_4990_ = lean_obj_once(&l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__5, &l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__5_once, _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters___closed__5);
lean_inc(v_cancelTk_x3f_4983_);
lean_inc(v_currMacroScope_4982_);
lean_inc(v_quotContext_4981_);
lean_inc(v_maxHeartbeats_4980_);
lean_inc(v_openDecls_4978_);
lean_inc(v_currNamespace_4977_);
lean_inc_ref(v_fileMap_4976_);
lean_inc_ref(v_fileName_4975_);
v___x_4991_ = lean_alloc_ctor(0, 12, 0);
lean_ctor_set(v___x_4991_, 0, v_fileName_4975_);
lean_ctor_set(v___x_4991_, 1, v_fileMap_4976_);
lean_ctor_set(v___x_4991_, 2, v___x_4933_);
lean_ctor_set(v___x_4991_, 3, v___x_4990_);
lean_ctor_set(v___x_4991_, 4, v_currNamespace_4977_);
lean_ctor_set(v___x_4991_, 5, v_openDecls_4978_);
lean_ctor_set(v___x_4991_, 6, v_initHeartbeats_4979_);
lean_ctor_set(v___x_4991_, 7, v_maxHeartbeats_4980_);
lean_ctor_set(v___x_4991_, 8, v_quotContext_4981_);
lean_ctor_set(v___x_4991_, 9, v_currMacroScope_4982_);
lean_ctor_set(v___x_4991_, 10, v_cancelTk_x3f_4983_);
lean_ctor_set(v___x_4991_, 11, v_inheritedTraceOptions_4984_);
lean_inc(v_ref_4986_);
v___x_4992_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_4992_, 0, v___x_4991_);
lean_ctor_set(v___x_4992_, 1, v_currRecDepth_4985_);
lean_ctor_set(v___x_4992_, 2, v_ref_4986_);
lean_ctor_set_uint16(v___x_4992_, sizeof(void*)*3, v___x_4941_);
lean_ctor_set_uint8(v___x_4992_, sizeof(void*)*3 + 2, v_suppressElabErrors_4987_);
lean_ctor_set_uint8(v___x_4992_, sizeof(void*)*3 + 3, v_checkDeprecated_4988_);
lean_ctor_set_uint8(v___x_4992_, sizeof(void*)*3 + 4, v_isRecordingDeps_4989_);
v___x_4993_ = l_Lean_Linter_CodeQuality_getPackageChecks(v___x_4992_, v___x_4957_);
if (lean_obj_tag(v___x_4993_) == 0)
{
lean_object* v_a_4994_; lean_object* v___x_4995_; lean_object* v___x_4996_; 
v_a_4994_ = lean_ctor_get(v___x_4993_, 0);
lean_inc(v_a_4994_);
lean_dec_ref_known(v___x_4993_, 1);
v___x_4995_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4995_, 0, v_sp_4904_);
lean_ctor_set(v___x_4995_, 1, v_mod_4906_);
v___x_4996_ = l_Lean_Linter_CodeQuality_runPackageChecks(v_a_4994_, v___x_4995_, v___x_4992_, v___x_4957_);
if (lean_obj_tag(v___x_4996_) == 0)
{
lean_object* v_a_4997_; lean_object* v_entries_4998_; lean_object* v_errors_4999_; lean_object* v___x_5000_; uint8_t v___x_5001_; 
v_a_4997_ = lean_ctor_get(v___x_4996_, 0);
lean_inc(v_a_4997_);
lean_dec_ref_known(v___x_4996_, 1);
v_entries_4998_ = lean_ctor_get(v_a_4997_, 0);
lean_inc_ref(v_entries_4998_);
v_errors_4999_ = lean_ctor_get(v_a_4997_, 1);
lean_inc_ref(v_errors_4999_);
lean_dec(v_a_4997_);
v___x_5000_ = lean_array_get_size(v_errors_4999_);
v___x_5001_ = lean_nat_dec_eq(v___x_5000_, v___x_4936_);
if (v___x_5001_ == 0)
{
lean_object* v___x_5002_; lean_object* v___x_5003_; 
v___x_5002_ = lean_box(0);
v___x_5003_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks___lam__0(v_errors_4999_, v_entries_4998_, v___x_5002_, v___x_4953_, v___x_4992_, v___x_4957_);
lean_dec_ref_known(v___x_4992_, 3);
lean_dec_ref(v_errors_4999_);
v___y_4959_ = v___x_5003_;
goto v___jp_4958_;
}
else
{
lean_object* v___x_5004_; lean_object* v___x_5005_; 
v___x_5004_ = lean_box(0);
v___x_5005_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks___lam__0(v_errors_4999_, v_entries_4998_, v___x_5004_, v_anyFailed_4930_, v___x_4992_, v___x_4957_);
lean_dec_ref_known(v___x_4992_, 3);
lean_dec_ref(v_errors_4999_);
v___y_4959_ = v___x_5005_;
goto v___jp_4958_;
}
}
else
{
lean_object* v_a_5006_; 
lean_dec_ref_known(v___x_4992_, 3);
lean_dec(v___x_4957_);
v_a_5006_ = lean_ctor_get(v___x_4996_, 0);
lean_inc(v_a_5006_);
lean_dec_ref_known(v___x_4996_, 1);
v_a_4913_ = v_a_5006_;
goto v___jp_4912_;
}
}
else
{
lean_object* v_a_5007_; 
lean_dec_ref_known(v___x_4992_, 3);
lean_dec(v___x_4957_);
lean_dec(v_mod_4906_);
lean_dec(v_sp_4904_);
v_a_5007_ = lean_ctor_get(v___x_4993_, 0);
lean_inc(v_a_5007_);
lean_dec_ref_known(v___x_4993_, 1);
v_a_4913_ = v_a_5007_;
goto v___jp_4912_;
}
}
v___jp_5012_:
{
lean_object* v___x_5014_; lean_object* v_env_5015_; lean_object* v_nextMacroScope_5016_; lean_object* v_ngen_5017_; lean_object* v_auxDeclNGen_5018_; lean_object* v_traceState_5019_; lean_object* v_recordedDeps_5020_; lean_object* v_messages_5021_; lean_object* v_infoState_5022_; lean_object* v_snapshotTasks_5023_; lean_object* v___x_5025_; uint8_t v_isShared_5026_; uint8_t v_isSharedCheck_5032_; 
v___x_5014_ = lean_st_ref_take(v___x_4957_);
v_env_5015_ = lean_ctor_get(v___x_5014_, 0);
v_nextMacroScope_5016_ = lean_ctor_get(v___x_5014_, 1);
v_ngen_5017_ = lean_ctor_get(v___x_5014_, 2);
v_auxDeclNGen_5018_ = lean_ctor_get(v___x_5014_, 3);
v_traceState_5019_ = lean_ctor_get(v___x_5014_, 4);
v_recordedDeps_5020_ = lean_ctor_get(v___x_5014_, 6);
v_messages_5021_ = lean_ctor_get(v___x_5014_, 7);
v_infoState_5022_ = lean_ctor_get(v___x_5014_, 8);
v_snapshotTasks_5023_ = lean_ctor_get(v___x_5014_, 9);
v_isSharedCheck_5032_ = !lean_is_exclusive(v___x_5014_);
if (v_isSharedCheck_5032_ == 0)
{
lean_object* v_unused_5033_; 
v_unused_5033_ = lean_ctor_get(v___x_5014_, 5);
lean_dec(v_unused_5033_);
v___x_5025_ = v___x_5014_;
v_isShared_5026_ = v_isSharedCheck_5032_;
goto v_resetjp_5024_;
}
else
{
lean_inc(v_snapshotTasks_5023_);
lean_inc(v_infoState_5022_);
lean_inc(v_messages_5021_);
lean_inc(v_recordedDeps_5020_);
lean_inc(v_traceState_5019_);
lean_inc(v_auxDeclNGen_5018_);
lean_inc(v_ngen_5017_);
lean_inc(v_nextMacroScope_5016_);
lean_inc(v_env_5015_);
lean_dec(v___x_5014_);
v___x_5025_ = lean_box(0);
v_isShared_5026_ = v_isSharedCheck_5032_;
goto v_resetjp_5024_;
}
v_resetjp_5024_:
{
lean_object* v___x_5027_; lean_object* v___x_5029_; 
v___x_5027_ = l_Lean_Kernel_enableDiag(v_env_5015_, v___y_5013_);
if (v_isShared_5026_ == 0)
{
lean_ctor_set(v___x_5025_, 5, v___x_4949_);
lean_ctor_set(v___x_5025_, 0, v___x_5027_);
v___x_5029_ = v___x_5025_;
goto v_reusejp_5028_;
}
else
{
lean_object* v_reuseFailAlloc_5031_; 
v_reuseFailAlloc_5031_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_5031_, 0, v___x_5027_);
lean_ctor_set(v_reuseFailAlloc_5031_, 1, v_nextMacroScope_5016_);
lean_ctor_set(v_reuseFailAlloc_5031_, 2, v_ngen_5017_);
lean_ctor_set(v_reuseFailAlloc_5031_, 3, v_auxDeclNGen_5018_);
lean_ctor_set(v_reuseFailAlloc_5031_, 4, v_traceState_5019_);
lean_ctor_set(v_reuseFailAlloc_5031_, 5, v___x_4949_);
lean_ctor_set(v_reuseFailAlloc_5031_, 6, v_recordedDeps_5020_);
lean_ctor_set(v_reuseFailAlloc_5031_, 7, v_messages_5021_);
lean_ctor_set(v_reuseFailAlloc_5031_, 8, v_infoState_5022_);
lean_ctor_set(v_reuseFailAlloc_5031_, 9, v_snapshotTasks_5023_);
v___x_5029_ = v_reuseFailAlloc_5031_;
goto v_reusejp_5028_;
}
v_reusejp_5028_:
{
lean_object* v___x_5030_; 
v___x_5030_ = lean_st_ref_put(v___x_4957_, v___x_5029_);
v_fileName_4975_ = v___x_4931_;
v_fileMap_4976_ = v___x_4932_;
v_currNamespace_4977_ = v___x_4934_;
v_openDecls_4978_ = v___x_4935_;
v_initHeartbeats_4979_ = v___x_4956_;
v_maxHeartbeats_4980_ = v___x_4937_;
v_quotContext_4981_ = v___x_4934_;
v_currMacroScope_4982_ = v___x_4938_;
v_cancelTk_x3f_4983_ = v___x_4939_;
v_inheritedTraceOptions_4984_ = v___x_5009_;
v_currRecDepth_4985_ = v___x_4936_;
v_ref_4986_ = v___x_4940_;
v_suppressElabErrors_4987_ = v_anyFailed_4930_;
v_checkDeprecated_4988_ = v___x_4942_;
v_isRecordingDeps_4989_ = v_anyFailed_4930_;
goto v___jp_4974_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks___boxed(lean_object* v_sp_5036_, lean_object* v_env_5037_, lean_object* v_mod_5038_, lean_object* v_a_5039_){
_start:
{
lean_object* v_res_5040_; 
v_res_5040_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks(v_sp_5036_, v_env_5037_, v_mod_5038_);
return v_res_5040_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__1(lean_object* v_as_5041_, size_t v_sz_5042_, size_t v_i_5043_, lean_object* v_b_5044_, lean_object* v___y_5045_, lean_object* v___y_5046_){
_start:
{
lean_object* v___x_5048_; 
v___x_5048_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__1___redArg(v_as_5041_, v_sz_5042_, v_i_5043_, v_b_5044_, v___y_5045_);
return v___x_5048_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__1___boxed(lean_object* v_as_5049_, lean_object* v_sz_5050_, lean_object* v_i_5051_, lean_object* v_b_5052_, lean_object* v___y_5053_, lean_object* v___y_5054_, lean_object* v___y_5055_){
_start:
{
size_t v_sz_boxed_5056_; size_t v_i_boxed_5057_; lean_object* v_res_5058_; 
v_sz_boxed_5056_ = lean_unbox_usize(v_sz_5050_);
lean_dec(v_sz_5050_);
v_i_boxed_5057_ = lean_unbox_usize(v_i_5051_);
lean_dec(v_i_5051_);
v_res_5058_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks_spec__1(v_as_5049_, v_sz_boxed_5056_, v_i_boxed_5057_, v_b_5052_, v___y_5053_, v___y_5054_);
lean_dec(v___y_5054_);
lean_dec_ref(v___y_5053_);
lean_dec_ref(v_as_5049_);
return v_res_5058_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_run_unsafe__1(){
_start:
{
lean_object* v___x_5060_; 
v___x_5060_ = lean_enable_initializer_execution();
return v___x_5060_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_run_unsafe__1___boxed(lean_object* v_a_5061_){
_start:
{
lean_object* v_res_5062_; 
v_res_5062_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_run_unsafe__1();
return v_res_5062_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_run_unsafe__4(lean_object* v_region_5063_){
_start:
{
lean_object* v___x_5065_; 
v___x_5065_ = lean_compacted_region_free(v_region_5063_);
return v___x_5065_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_run_unsafe__4___boxed(lean_object* v_region_5066_, lean_object* v_a_5067_){
_start:
{
lean_object* v_res_5068_; 
v_res_5068_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_run_unsafe__4(v_region_5066_);
return v_res_5068_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0(lean_object* v_o_5072_, lean_object* v_k_5073_, uint8_t v_v_5074_){
_start:
{
lean_object* v_map_5075_; uint8_t v_hasTrace_5076_; lean_object* v___x_5078_; uint8_t v_isShared_5079_; uint8_t v_isSharedCheck_5090_; 
v_map_5075_ = lean_ctor_get(v_o_5072_, 0);
v_hasTrace_5076_ = lean_ctor_get_uint8(v_o_5072_, sizeof(void*)*1);
v_isSharedCheck_5090_ = !lean_is_exclusive(v_o_5072_);
if (v_isSharedCheck_5090_ == 0)
{
v___x_5078_ = v_o_5072_;
v_isShared_5079_ = v_isSharedCheck_5090_;
goto v_resetjp_5077_;
}
else
{
lean_inc(v_map_5075_);
lean_dec(v_o_5072_);
v___x_5078_ = lean_box(0);
v_isShared_5079_ = v_isSharedCheck_5090_;
goto v_resetjp_5077_;
}
v_resetjp_5077_:
{
lean_object* v___x_5080_; lean_object* v___x_5081_; 
v___x_5080_ = lean_alloc_ctor(1, 0, 1);
lean_ctor_set_uint8(v___x_5080_, 0, v_v_5074_);
lean_inc(v_k_5073_);
v___x_5081_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_k_5073_, v___x_5080_, v_map_5075_);
if (v_hasTrace_5076_ == 0)
{
lean_object* v___x_5082_; uint8_t v___x_5083_; lean_object* v___x_5085_; 
v___x_5082_ = ((lean_object*)(l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0___closed__1));
v___x_5083_ = l_Lean_Name_isPrefixOf(v___x_5082_, v_k_5073_);
lean_dec(v_k_5073_);
if (v_isShared_5079_ == 0)
{
lean_ctor_set(v___x_5078_, 0, v___x_5081_);
v___x_5085_ = v___x_5078_;
goto v_reusejp_5084_;
}
else
{
lean_object* v_reuseFailAlloc_5086_; 
v_reuseFailAlloc_5086_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_5086_, 0, v___x_5081_);
v___x_5085_ = v_reuseFailAlloc_5086_;
goto v_reusejp_5084_;
}
v_reusejp_5084_:
{
lean_ctor_set_uint8(v___x_5085_, sizeof(void*)*1, v___x_5083_);
return v___x_5085_;
}
}
else
{
lean_object* v___x_5088_; 
lean_dec(v_k_5073_);
if (v_isShared_5079_ == 0)
{
lean_ctor_set(v___x_5078_, 0, v___x_5081_);
v___x_5088_ = v___x_5078_;
goto v_reusejp_5087_;
}
else
{
lean_object* v_reuseFailAlloc_5089_; 
v_reuseFailAlloc_5089_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v_reuseFailAlloc_5089_, 0, v___x_5081_);
lean_ctor_set_uint8(v_reuseFailAlloc_5089_, sizeof(void*)*1, v_hasTrace_5076_);
v___x_5088_ = v_reuseFailAlloc_5089_;
goto v_reusejp_5087_;
}
v_reusejp_5087_:
{
return v___x_5088_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0___boxed(lean_object* v_o_5091_, lean_object* v_k_5092_, lean_object* v_v_5093_){
_start:
{
uint8_t v_v_boxed_5094_; lean_object* v_res_5095_; 
v_v_boxed_5094_ = lean_unbox(v_v_5093_);
v_res_5095_ = l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0(v_o_5091_, v_k_5092_, v_v_boxed_5094_);
return v_res_5095_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00Lake_BuiltinLint_run_spec__4(lean_object* v_s_5096_){
_start:
{
lean_object* v___x_5098_; lean_object* v___x_5099_; uint32_t v___x_5100_; lean_object* v___x_5101_; lean_object* v___x_5102_; 
v___x_5098_ = lean_unsigned_to_nat(80u);
v___x_5099_ = l_Lean_Json_pretty(v_s_5096_, v___x_5098_);
v___x_5100_ = 10;
v___x_5101_ = lean_string_push(v___x_5099_, v___x_5100_);
v___x_5102_ = l_IO_print___at___00IO_println___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__13_spec__23(v___x_5101_);
return v___x_5102_;
}
}
LEAN_EXPORT lean_object* l_IO_println___at___00Lake_BuiltinLint_run_spec__4___boxed(lean_object* v_s_5103_, lean_object* v_a_5104_){
_start:
{
lean_object* v_res_5105_; 
v_res_5105_ = l_IO_println___at___00Lake_BuiltinLint_run_spec__4(v_s_5103_);
return v_res_5105_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__5(lean_object* v_as_5106_, size_t v_sz_5107_, size_t v_i_5108_, lean_object* v_b_5109_){
_start:
{
uint8_t v___x_5111_; 
v___x_5111_ = lean_usize_dec_lt(v_i_5108_, v_sz_5107_);
if (v___x_5111_ == 0)
{
lean_object* v___x_5112_; 
v___x_5112_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5112_, 0, v_b_5109_);
return v___x_5112_;
}
else
{
lean_object* v___x_5113_; lean_object* v_a_5114_; lean_object* v___x_5115_; lean_object* v___x_5116_; 
v___x_5113_ = lean_box(0);
v_a_5114_ = lean_array_uget_borrowed(v_as_5106_, v_i_5108_);
lean_inc(v_a_5114_);
v___x_5115_ = l_Lean_Linter_CodeQuality_instToJsonEntry_toJson(v_a_5114_);
v___x_5116_ = l_IO_println___at___00Lake_BuiltinLint_run_spec__4(v___x_5115_);
if (lean_obj_tag(v___x_5116_) == 0)
{
size_t v___x_5117_; size_t v___x_5118_; 
lean_dec_ref_known(v___x_5116_, 1);
v___x_5117_ = ((size_t)1ULL);
v___x_5118_ = lean_usize_add(v_i_5108_, v___x_5117_);
v_i_5108_ = v___x_5118_;
v_b_5109_ = v___x_5113_;
goto _start;
}
else
{
return v___x_5116_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__5___boxed(lean_object* v_as_5120_, lean_object* v_sz_5121_, lean_object* v_i_5122_, lean_object* v_b_5123_, lean_object* v___y_5124_){
_start:
{
size_t v_sz_boxed_5125_; size_t v_i_boxed_5126_; lean_object* v_res_5127_; 
v_sz_boxed_5125_ = lean_unbox_usize(v_sz_5121_);
lean_dec(v_sz_5121_);
v_i_boxed_5126_ = lean_unbox_usize(v_i_5122_);
lean_dec(v_i_5122_);
v_res_5127_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__5(v_as_5120_, v_sz_boxed_5125_, v_i_boxed_5126_, v_b_5123_);
lean_dec_ref(v_as_5120_);
return v_res_5127_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_run_spec__1(lean_object* v___x_5128_, size_t v_sz_5129_, size_t v_i_5130_, lean_object* v_bs_5131_){
_start:
{
uint8_t v_anyUnlocated_5132_; 
v_anyUnlocated_5132_ = lean_usize_dec_lt(v_i_5130_, v_sz_5129_);
if (v_anyUnlocated_5132_ == 0)
{
return v_bs_5131_;
}
else
{
lean_object* v___x_5133_; uint8_t v_anyFailed_5134_; lean_object* v_v_5135_; lean_object* v_bs_x27_5136_; lean_object* v___x_5137_; size_t v___x_5138_; size_t v___x_5139_; lean_object* v___x_5140_; 
v___x_5133_ = lean_unsigned_to_nat(0u);
v_anyFailed_5134_ = lean_nat_dec_eq(v___x_5128_, v___x_5133_);
v_v_5135_ = lean_array_uget(v_bs_5131_, v_i_5130_);
v_bs_x27_5136_ = lean_array_uset(v_bs_5131_, v_i_5130_, v___x_5133_);
v___x_5137_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_5137_, 0, v_v_5135_);
lean_ctor_set_uint8(v___x_5137_, sizeof(void*)*1, v_anyFailed_5134_);
lean_ctor_set_uint8(v___x_5137_, sizeof(void*)*1 + 1, v_anyUnlocated_5132_);
lean_ctor_set_uint8(v___x_5137_, sizeof(void*)*1 + 2, v_anyFailed_5134_);
v___x_5138_ = ((size_t)1ULL);
v___x_5139_ = lean_usize_add(v_i_5130_, v___x_5138_);
v___x_5140_ = lean_array_uset(v_bs_x27_5136_, v_i_5130_, v___x_5137_);
v_i_5130_ = v___x_5139_;
v_bs_5131_ = v___x_5140_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_run_spec__1___boxed(lean_object* v___x_5142_, lean_object* v_sz_5143_, lean_object* v_i_5144_, lean_object* v_bs_5145_){
_start:
{
size_t v_sz_boxed_5146_; size_t v_i_boxed_5147_; lean_object* v_res_5148_; 
v_sz_boxed_5146_ = lean_unbox_usize(v_sz_5143_);
lean_dec(v_sz_5143_);
v_i_boxed_5147_ = lean_unbox_usize(v_i_5144_);
lean_dec(v_i_5144_);
v_res_5148_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_run_spec__1(v___x_5142_, v_sz_boxed_5146_, v_i_boxed_5147_, v_bs_5145_);
lean_dec(v___x_5142_);
return v_res_5148_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuiltinLint_run_spec__2(lean_object* v_as_5149_, size_t v_i_5150_, size_t v_stop_5151_, lean_object* v_b_5152_){
_start:
{
uint8_t v___x_5153_; 
v___x_5153_ = lean_usize_dec_eq(v_i_5150_, v_stop_5151_);
if (v___x_5153_ == 0)
{
lean_object* v___x_5154_; lean_object* v_fst_5155_; lean_object* v_snd_5156_; uint8_t v___x_5157_; lean_object* v___x_5158_; size_t v___x_5159_; size_t v___x_5160_; 
v___x_5154_ = lean_array_uget_borrowed(v_as_5149_, v_i_5150_);
v_fst_5155_ = lean_ctor_get(v___x_5154_, 0);
v_snd_5156_ = lean_ctor_get(v___x_5154_, 1);
v___x_5157_ = lean_unbox(v_snd_5156_);
lean_inc(v_fst_5155_);
v___x_5158_ = l_Lean_Options_set___at___00Lake_BuiltinLint_run_spec__0(v_b_5152_, v_fst_5155_, v___x_5157_);
v___x_5159_ = ((size_t)1ULL);
v___x_5160_ = lean_usize_add(v_i_5150_, v___x_5159_);
v_i_5150_ = v___x_5160_;
v_b_5152_ = v___x_5158_;
goto _start;
}
else
{
return v_b_5152_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuiltinLint_run_spec__2___boxed(lean_object* v_as_5162_, lean_object* v_i_5163_, lean_object* v_stop_5164_, lean_object* v_b_5165_){
_start:
{
size_t v_i_boxed_5166_; size_t v_stop_boxed_5167_; lean_object* v_res_5168_; 
v_i_boxed_5166_ = lean_unbox_usize(v_i_5163_);
lean_dec(v_i_5163_);
v_stop_boxed_5167_ = lean_unbox_usize(v_stop_5164_);
lean_dec(v_stop_5164_);
v_res_5168_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuiltinLint_run_spec__2(v_as_5162_, v_i_boxed_5166_, v_stop_boxed_5167_, v_b_5165_);
lean_dec_ref(v_as_5162_);
return v_res_5168_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3(lean_object* v___x_5178_, lean_object* v_checkImports_5179_, lean_object* v_args_5180_, lean_object* v___x_5181_, lean_object* v_as_5182_, size_t v_sz_5183_, size_t v_i_5184_, lean_object* v_b_5185_){
_start:
{
lean_object* v___x_5187_; uint8_t v_anyFailed_5188_; uint8_t v_anyUnlocated_5189_; lean_object* v___x_5190_; lean_object* v_envLinterModule_5191_; uint8_t v___x_5192_; 
v___x_5187_ = lean_unsigned_to_nat(0u);
v_anyFailed_5188_ = lean_nat_dec_eq(v___x_5178_, v___x_5187_);
v_anyUnlocated_5189_ = 1;
v___x_5190_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__3));
v_envLinterModule_5191_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v_envLinterModule_5191_, 0, v___x_5190_);
lean_ctor_set_uint8(v_envLinterModule_5191_, sizeof(void*)*1, v_anyFailed_5188_);
lean_ctor_set_uint8(v_envLinterModule_5191_, sizeof(void*)*1 + 1, v_anyUnlocated_5189_);
lean_ctor_set_uint8(v_envLinterModule_5191_, sizeof(void*)*1 + 2, v_anyFailed_5188_);
v___x_5192_ = lean_usize_dec_lt(v_i_5184_, v_sz_5183_);
if (v___x_5192_ == 0)
{
lean_object* v___x_5193_; 
lean_dec_ref_known(v_envLinterModule_5191_, 1);
lean_dec(v___x_5181_);
v___x_5193_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5193_, 0, v_b_5185_);
return v___x_5193_;
}
else
{
lean_object* v_snd_5194_; lean_object* v_snd_5195_; lean_object* v_snd_5196_; lean_object* v_snd_5197_; lean_object* v_fst_5198_; lean_object* v___x_5200_; uint8_t v_isShared_5201_; uint8_t v_isSharedCheck_5512_; 
v_snd_5194_ = lean_ctor_get(v_b_5185_, 1);
lean_inc(v_snd_5194_);
v_snd_5195_ = lean_ctor_get(v_snd_5194_, 1);
lean_inc(v_snd_5195_);
v_snd_5196_ = lean_ctor_get(v_snd_5195_, 1);
lean_inc(v_snd_5196_);
v_snd_5197_ = lean_ctor_get(v_snd_5196_, 1);
lean_inc(v_snd_5197_);
v_fst_5198_ = lean_ctor_get(v_b_5185_, 0);
v_isSharedCheck_5512_ = !lean_is_exclusive(v_b_5185_);
if (v_isSharedCheck_5512_ == 0)
{
lean_object* v_unused_5513_; 
v_unused_5513_ = lean_ctor_get(v_b_5185_, 1);
lean_dec(v_unused_5513_);
v___x_5200_ = v_b_5185_;
v_isShared_5201_ = v_isSharedCheck_5512_;
goto v_resetjp_5199_;
}
else
{
lean_inc(v_fst_5198_);
lean_dec(v_b_5185_);
v___x_5200_ = lean_box(0);
v_isShared_5201_ = v_isSharedCheck_5512_;
goto v_resetjp_5199_;
}
v_resetjp_5199_:
{
lean_object* v_fst_5202_; lean_object* v___x_5204_; uint8_t v_isShared_5205_; uint8_t v_isSharedCheck_5510_; 
v_fst_5202_ = lean_ctor_get(v_snd_5194_, 0);
v_isSharedCheck_5510_ = !lean_is_exclusive(v_snd_5194_);
if (v_isSharedCheck_5510_ == 0)
{
lean_object* v_unused_5511_; 
v_unused_5511_ = lean_ctor_get(v_snd_5194_, 1);
lean_dec(v_unused_5511_);
v___x_5204_ = v_snd_5194_;
v_isShared_5205_ = v_isSharedCheck_5510_;
goto v_resetjp_5203_;
}
else
{
lean_inc(v_fst_5202_);
lean_dec(v_snd_5194_);
v___x_5204_ = lean_box(0);
v_isShared_5205_ = v_isSharedCheck_5510_;
goto v_resetjp_5203_;
}
v_resetjp_5203_:
{
lean_object* v_fst_5206_; lean_object* v___x_5208_; uint8_t v_isShared_5209_; uint8_t v_isSharedCheck_5508_; 
v_fst_5206_ = lean_ctor_get(v_snd_5195_, 0);
v_isSharedCheck_5508_ = !lean_is_exclusive(v_snd_5195_);
if (v_isSharedCheck_5508_ == 0)
{
lean_object* v_unused_5509_; 
v_unused_5509_ = lean_ctor_get(v_snd_5195_, 1);
lean_dec(v_unused_5509_);
v___x_5208_ = v_snd_5195_;
v_isShared_5209_ = v_isSharedCheck_5508_;
goto v_resetjp_5207_;
}
else
{
lean_inc(v_fst_5206_);
lean_dec(v_snd_5195_);
v___x_5208_ = lean_box(0);
v_isShared_5209_ = v_isSharedCheck_5508_;
goto v_resetjp_5207_;
}
v_resetjp_5207_:
{
lean_object* v_fst_5210_; lean_object* v___x_5212_; uint8_t v_isShared_5213_; uint8_t v_isSharedCheck_5506_; 
v_fst_5210_ = lean_ctor_get(v_snd_5196_, 0);
v_isSharedCheck_5506_ = !lean_is_exclusive(v_snd_5196_);
if (v_isSharedCheck_5506_ == 0)
{
lean_object* v_unused_5507_; 
v_unused_5507_ = lean_ctor_get(v_snd_5196_, 1);
lean_dec(v_unused_5507_);
v___x_5212_ = v_snd_5196_;
v_isShared_5213_ = v_isSharedCheck_5506_;
goto v_resetjp_5211_;
}
else
{
lean_inc(v_fst_5210_);
lean_dec(v_snd_5196_);
v___x_5212_ = lean_box(0);
v_isShared_5213_ = v_isSharedCheck_5506_;
goto v_resetjp_5211_;
}
v_resetjp_5211_:
{
lean_object* v_fst_5214_; lean_object* v_snd_5215_; lean_object* v___x_5217_; uint8_t v_isShared_5218_; uint8_t v_isSharedCheck_5505_; 
v_fst_5214_ = lean_ctor_get(v_snd_5197_, 0);
v_snd_5215_ = lean_ctor_get(v_snd_5197_, 1);
v_isSharedCheck_5505_ = !lean_is_exclusive(v_snd_5197_);
if (v_isSharedCheck_5505_ == 0)
{
v___x_5217_ = v_snd_5197_;
v_isShared_5218_ = v_isSharedCheck_5505_;
goto v_resetjp_5216_;
}
else
{
lean_inc(v_snd_5215_);
lean_inc(v_fst_5214_);
lean_dec(v_snd_5197_);
v___x_5217_ = lean_box(0);
v_isShared_5218_ = v_isSharedCheck_5505_;
goto v_resetjp_5216_;
}
v_resetjp_5216_:
{
lean_object* v_a_5220_; lean_object* v___x_5224_; lean_object* v_a_5225_; lean_object* v___y_5227_; lean_object* v___y_5228_; uint8_t v_anyFailed_5229_; uint8_t v_anyUnlocated_5230_; lean_object* v_records_5231_; lean_object* v_codeQualityEntries_5232_; lean_object* v___y_5379_; lean_object* v___y_5380_; uint8_t v_anyFailed_5381_; uint8_t v_anyUnlocated_5382_; lean_object* v_records_5383_; lean_object* v_codeQualityEntries_5384_; lean_object* v___y_5402_; lean_object* v___y_5403_; lean_object* v___x_5442_; lean_object* v___x_5443_; 
v___x_5224_ = l_Lean_Linter_instInhabitedLinterSetsState_default;
v_a_5225_ = lean_array_uget_borrowed(v_as_5182_, v_i_5184_);
v___x_5442_ = lean_enable_initializer_execution();
lean_inc(v_a_5225_);
v___x_5443_ = l_Lean_findOLean(v_a_5225_);
if (lean_obj_tag(v___x_5443_) == 0)
{
lean_object* v_a_5444_; lean_object* v___x_5445_; 
v_a_5444_ = lean_ctor_get(v___x_5443_, 0);
lean_inc(v_a_5444_);
lean_dec_ref_known(v___x_5443_, 1);
v___x_5445_ = l_Lean_readModuleData(v_a_5444_);
lean_dec(v_a_5444_);
if (lean_obj_tag(v___x_5445_) == 0)
{
lean_object* v_a_5446_; lean_object* v_fst_5447_; lean_object* v_snd_5448_; uint8_t v___x_5449_; uint8_t v___y_5451_; 
v_a_5446_ = lean_ctor_get(v___x_5445_, 0);
lean_inc(v_a_5446_);
lean_dec_ref_known(v___x_5445_, 1);
v_fst_5447_ = lean_ctor_get(v_a_5446_, 0);
lean_inc(v_fst_5447_);
v_snd_5448_ = lean_ctor_get(v_a_5446_, 1);
lean_inc(v_snd_5448_);
lean_dec(v_a_5446_);
v___x_5449_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_getIsModule(v_fst_5447_);
lean_dec(v_fst_5447_);
if (v___x_5449_ == 0)
{
uint8_t v___x_5487_; 
v___x_5487_ = 2;
v___y_5451_ = v___x_5487_;
goto v___jp_5450_;
}
else
{
uint8_t v___x_5488_; 
v___x_5488_ = 1;
v___y_5451_ = v___x_5488_;
goto v___jp_5450_;
}
v___jp_5450_:
{
lean_object* v___x_5452_; 
v___x_5452_ = lean_compacted_region_free(v_snd_5448_);
if (lean_obj_tag(v___x_5452_) == 0)
{
lean_object* v___x_5453_; lean_object* v___x_5454_; lean_object* v___x_5455_; lean_object* v___x_5456_; lean_object* v___x_5457_; lean_object* v___x_5458_; lean_object* v___x_5459_; uint32_t v___x_5460_; lean_object* v___x_5461_; lean_object* v___x_5462_; lean_object* v___x_5463_; 
lean_dec_ref_known(v___x_5452_, 1);
lean_inc(v_a_5225_);
v___x_5453_ = lean_alloc_ctor(0, 1, 3);
lean_ctor_set(v___x_5453_, 0, v_a_5225_);
lean_ctor_set_uint8(v___x_5453_, sizeof(void*)*1, v_anyFailed_5188_);
lean_ctor_set_uint8(v___x_5453_, sizeof(void*)*1 + 1, v_anyUnlocated_5189_);
lean_ctor_set_uint8(v___x_5453_, sizeof(void*)*1 + 2, v_anyFailed_5188_);
v___x_5454_ = lean_unsigned_to_nat(2u);
v___x_5455_ = lean_mk_empty_array_with_capacity(v___x_5454_);
v___x_5456_ = lean_array_push(v___x_5455_, v___x_5453_);
v___x_5457_ = lean_array_push(v___x_5456_, v_envLinterModule_5191_);
v___x_5458_ = l_Array_append___redArg(v___x_5457_, v_checkImports_5179_);
v___x_5459_ = l_Lean_Options_empty;
v___x_5460_ = 1024;
v___x_5461_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___closed__4));
v___x_5462_ = lean_box(1);
v___x_5463_ = l_Lean_importModules(v___x_5458_, v___x_5459_, v___x_5460_, v___x_5461_, v_anyFailed_5188_, v_anyUnlocated_5189_, v___y_5451_, v___x_5462_);
if (lean_obj_tag(v___x_5463_) == 0)
{
lean_object* v_a_5464_; lean_object* v_linterOverrides_5465_; lean_object* v___x_5466_; uint8_t v___x_5467_; 
v_a_5464_ = lean_ctor_get(v___x_5463_, 0);
lean_inc(v_a_5464_);
lean_dec_ref_known(v___x_5463_, 1);
v_linterOverrides_5465_ = lean_ctor_get(v_args_5180_, 0);
v___x_5466_ = lean_array_get_size(v_linterOverrides_5465_);
v___x_5467_ = lean_nat_dec_lt(v___x_5187_, v___x_5466_);
if (v___x_5467_ == 0)
{
v___y_5402_ = v_a_5464_;
v___y_5403_ = v___x_5459_;
goto v___jp_5401_;
}
else
{
size_t v___x_5468_; size_t v___x_5469_; lean_object* v___x_5470_; 
v___x_5468_ = ((size_t)0ULL);
v___x_5469_ = lean_usize_of_nat(v___x_5466_);
v___x_5470_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_BuiltinLint_run_spec__2(v_linterOverrides_5465_, v___x_5468_, v___x_5469_, v___x_5459_);
v___y_5402_ = v_a_5464_;
v___y_5403_ = v___x_5470_;
goto v___jp_5401_;
}
}
else
{
lean_object* v_a_5471_; lean_object* v___x_5473_; uint8_t v_isShared_5474_; uint8_t v_isSharedCheck_5478_; 
lean_del_object(v___x_5217_);
lean_dec(v_snd_5215_);
lean_dec(v_fst_5214_);
lean_del_object(v___x_5212_);
lean_dec(v_fst_5210_);
lean_del_object(v___x_5208_);
lean_dec(v_fst_5206_);
lean_del_object(v___x_5204_);
lean_dec(v_fst_5202_);
lean_del_object(v___x_5200_);
lean_dec(v_fst_5198_);
lean_dec(v___x_5181_);
v_a_5471_ = lean_ctor_get(v___x_5463_, 0);
v_isSharedCheck_5478_ = !lean_is_exclusive(v___x_5463_);
if (v_isSharedCheck_5478_ == 0)
{
v___x_5473_ = v___x_5463_;
v_isShared_5474_ = v_isSharedCheck_5478_;
goto v_resetjp_5472_;
}
else
{
lean_inc(v_a_5471_);
lean_dec(v___x_5463_);
v___x_5473_ = lean_box(0);
v_isShared_5474_ = v_isSharedCheck_5478_;
goto v_resetjp_5472_;
}
v_resetjp_5472_:
{
lean_object* v___x_5476_; 
if (v_isShared_5474_ == 0)
{
v___x_5476_ = v___x_5473_;
goto v_reusejp_5475_;
}
else
{
lean_object* v_reuseFailAlloc_5477_; 
v_reuseFailAlloc_5477_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5477_, 0, v_a_5471_);
v___x_5476_ = v_reuseFailAlloc_5477_;
goto v_reusejp_5475_;
}
v_reusejp_5475_:
{
return v___x_5476_;
}
}
}
}
else
{
lean_object* v_a_5479_; lean_object* v___x_5481_; uint8_t v_isShared_5482_; uint8_t v_isSharedCheck_5486_; 
lean_del_object(v___x_5217_);
lean_dec(v_snd_5215_);
lean_dec(v_fst_5214_);
lean_del_object(v___x_5212_);
lean_dec(v_fst_5210_);
lean_del_object(v___x_5208_);
lean_dec(v_fst_5206_);
lean_del_object(v___x_5204_);
lean_dec(v_fst_5202_);
lean_del_object(v___x_5200_);
lean_dec(v_fst_5198_);
lean_dec_ref_known(v_envLinterModule_5191_, 1);
lean_dec(v___x_5181_);
v_a_5479_ = lean_ctor_get(v___x_5452_, 0);
v_isSharedCheck_5486_ = !lean_is_exclusive(v___x_5452_);
if (v_isSharedCheck_5486_ == 0)
{
v___x_5481_ = v___x_5452_;
v_isShared_5482_ = v_isSharedCheck_5486_;
goto v_resetjp_5480_;
}
else
{
lean_inc(v_a_5479_);
lean_dec(v___x_5452_);
v___x_5481_ = lean_box(0);
v_isShared_5482_ = v_isSharedCheck_5486_;
goto v_resetjp_5480_;
}
v_resetjp_5480_:
{
lean_object* v___x_5484_; 
if (v_isShared_5482_ == 0)
{
v___x_5484_ = v___x_5481_;
goto v_reusejp_5483_;
}
else
{
lean_object* v_reuseFailAlloc_5485_; 
v_reuseFailAlloc_5485_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5485_, 0, v_a_5479_);
v___x_5484_ = v_reuseFailAlloc_5485_;
goto v_reusejp_5483_;
}
v_reusejp_5483_:
{
return v___x_5484_;
}
}
}
}
}
else
{
lean_object* v_a_5489_; lean_object* v___x_5491_; uint8_t v_isShared_5492_; uint8_t v_isSharedCheck_5496_; 
lean_del_object(v___x_5217_);
lean_dec(v_snd_5215_);
lean_dec(v_fst_5214_);
lean_del_object(v___x_5212_);
lean_dec(v_fst_5210_);
lean_del_object(v___x_5208_);
lean_dec(v_fst_5206_);
lean_del_object(v___x_5204_);
lean_dec(v_fst_5202_);
lean_del_object(v___x_5200_);
lean_dec(v_fst_5198_);
lean_dec_ref_known(v_envLinterModule_5191_, 1);
lean_dec(v___x_5181_);
v_a_5489_ = lean_ctor_get(v___x_5445_, 0);
v_isSharedCheck_5496_ = !lean_is_exclusive(v___x_5445_);
if (v_isSharedCheck_5496_ == 0)
{
v___x_5491_ = v___x_5445_;
v_isShared_5492_ = v_isSharedCheck_5496_;
goto v_resetjp_5490_;
}
else
{
lean_inc(v_a_5489_);
lean_dec(v___x_5445_);
v___x_5491_ = lean_box(0);
v_isShared_5492_ = v_isSharedCheck_5496_;
goto v_resetjp_5490_;
}
v_resetjp_5490_:
{
lean_object* v___x_5494_; 
if (v_isShared_5492_ == 0)
{
v___x_5494_ = v___x_5491_;
goto v_reusejp_5493_;
}
else
{
lean_object* v_reuseFailAlloc_5495_; 
v_reuseFailAlloc_5495_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5495_, 0, v_a_5489_);
v___x_5494_ = v_reuseFailAlloc_5495_;
goto v_reusejp_5493_;
}
v_reusejp_5493_:
{
return v___x_5494_;
}
}
}
}
else
{
lean_object* v_a_5497_; lean_object* v___x_5499_; uint8_t v_isShared_5500_; uint8_t v_isSharedCheck_5504_; 
lean_del_object(v___x_5217_);
lean_dec(v_snd_5215_);
lean_dec(v_fst_5214_);
lean_del_object(v___x_5212_);
lean_dec(v_fst_5210_);
lean_del_object(v___x_5208_);
lean_dec(v_fst_5206_);
lean_del_object(v___x_5204_);
lean_dec(v_fst_5202_);
lean_del_object(v___x_5200_);
lean_dec(v_fst_5198_);
lean_dec_ref_known(v_envLinterModule_5191_, 1);
lean_dec(v___x_5181_);
v_a_5497_ = lean_ctor_get(v___x_5443_, 0);
v_isSharedCheck_5504_ = !lean_is_exclusive(v___x_5443_);
if (v_isSharedCheck_5504_ == 0)
{
v___x_5499_ = v___x_5443_;
v_isShared_5500_ = v_isSharedCheck_5504_;
goto v_resetjp_5498_;
}
else
{
lean_inc(v_a_5497_);
lean_dec(v___x_5443_);
v___x_5499_ = lean_box(0);
v_isShared_5500_ = v_isSharedCheck_5504_;
goto v_resetjp_5498_;
}
v_resetjp_5498_:
{
lean_object* v___x_5502_; 
if (v_isShared_5500_ == 0)
{
v___x_5502_ = v___x_5499_;
goto v_reusejp_5501_;
}
else
{
lean_object* v_reuseFailAlloc_5503_; 
v_reuseFailAlloc_5503_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5503_, 0, v_a_5497_);
v___x_5502_ = v_reuseFailAlloc_5503_;
goto v_reusejp_5501_;
}
v_reusejp_5501_:
{
return v___x_5502_;
}
}
}
v___jp_5219_:
{
size_t v___x_5221_; size_t v___x_5222_; 
v___x_5221_ = ((size_t)1ULL);
v___x_5222_ = lean_usize_add(v_i_5184_, v___x_5221_);
v_i_5184_ = v___x_5222_;
v_b_5185_ = v_a_5220_;
goto _start;
}
v___jp_5226_:
{
uint8_t v_mode_5233_; uint8_t v___x_5234_; uint8_t v___x_5235_; 
v_mode_5233_ = lean_ctor_get_uint8(v_args_5180_, sizeof(void*)*4 + 1);
v___x_5234_ = 2;
v___x_5235_ = l_Lake_BuiltinLint_instBEqMode_beq(v_mode_5233_, v___x_5234_);
if (v___x_5235_ == 0)
{
lean_object* v___x_5236_; lean_object* v___x_5237_; 
v___x_5236_ = l_Lean_Name_getRoot(v_a_5225_);
lean_inc(v___x_5181_);
v___x_5237_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks(v_args_5180_, v___y_5227_, v___x_5181_, v___y_5228_, v___x_5236_, v_fst_5214_);
lean_dec_ref(v___y_5227_);
if (lean_obj_tag(v___x_5237_) == 0)
{
lean_object* v_a_5238_; lean_object* v_outcome_5239_; 
v_a_5238_ = lean_ctor_get(v___x_5237_, 0);
lean_inc(v_a_5238_);
lean_dec_ref_known(v___x_5237_, 1);
v_outcome_5239_ = lean_ctor_get(v_a_5238_, 0);
if (lean_obj_tag(v_outcome_5239_) == 0)
{
uint8_t v_failed_5240_; 
v_failed_5240_ = lean_ctor_get_uint8(v_outcome_5239_, 0);
if (v_failed_5240_ == 0)
{
lean_object* v_checkedModules_5241_; lean_object* v___x_5243_; 
v_checkedModules_5241_ = lean_ctor_get(v_a_5238_, 1);
lean_inc(v_checkedModules_5241_);
lean_dec(v_a_5238_);
if (v_isShared_5218_ == 0)
{
lean_ctor_set(v___x_5217_, 0, v_checkedModules_5241_);
v___x_5243_ = v___x_5217_;
goto v_reusejp_5242_;
}
else
{
lean_object* v_reuseFailAlloc_5258_; 
v_reuseFailAlloc_5258_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5258_, 0, v_checkedModules_5241_);
lean_ctor_set(v_reuseFailAlloc_5258_, 1, v_snd_5215_);
v___x_5243_ = v_reuseFailAlloc_5258_;
goto v_reusejp_5242_;
}
v_reusejp_5242_:
{
lean_object* v___x_5245_; 
if (v_isShared_5213_ == 0)
{
lean_ctor_set(v___x_5212_, 1, v___x_5243_);
lean_ctor_set(v___x_5212_, 0, v_codeQualityEntries_5232_);
v___x_5245_ = v___x_5212_;
goto v_reusejp_5244_;
}
else
{
lean_object* v_reuseFailAlloc_5257_; 
v_reuseFailAlloc_5257_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5257_, 0, v_codeQualityEntries_5232_);
lean_ctor_set(v_reuseFailAlloc_5257_, 1, v___x_5243_);
v___x_5245_ = v_reuseFailAlloc_5257_;
goto v_reusejp_5244_;
}
v_reusejp_5244_:
{
lean_object* v___x_5247_; 
if (v_isShared_5209_ == 0)
{
lean_ctor_set(v___x_5208_, 1, v___x_5245_);
lean_ctor_set(v___x_5208_, 0, v_records_5231_);
v___x_5247_ = v___x_5208_;
goto v_reusejp_5246_;
}
else
{
lean_object* v_reuseFailAlloc_5256_; 
v_reuseFailAlloc_5256_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5256_, 0, v_records_5231_);
lean_ctor_set(v_reuseFailAlloc_5256_, 1, v___x_5245_);
v___x_5247_ = v_reuseFailAlloc_5256_;
goto v_reusejp_5246_;
}
v_reusejp_5246_:
{
lean_object* v___x_5248_; lean_object* v___x_5250_; 
v___x_5248_ = lean_box(v_anyUnlocated_5230_);
if (v_isShared_5205_ == 0)
{
lean_ctor_set(v___x_5204_, 1, v___x_5247_);
lean_ctor_set(v___x_5204_, 0, v___x_5248_);
v___x_5250_ = v___x_5204_;
goto v_reusejp_5249_;
}
else
{
lean_object* v_reuseFailAlloc_5255_; 
v_reuseFailAlloc_5255_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5255_, 0, v___x_5248_);
lean_ctor_set(v_reuseFailAlloc_5255_, 1, v___x_5247_);
v___x_5250_ = v_reuseFailAlloc_5255_;
goto v_reusejp_5249_;
}
v_reusejp_5249_:
{
lean_object* v___x_5251_; lean_object* v___x_5253_; 
v___x_5251_ = lean_box(v_anyFailed_5229_);
if (v_isShared_5201_ == 0)
{
lean_ctor_set(v___x_5200_, 1, v___x_5250_);
lean_ctor_set(v___x_5200_, 0, v___x_5251_);
v___x_5253_ = v___x_5200_;
goto v_reusejp_5252_;
}
else
{
lean_object* v_reuseFailAlloc_5254_; 
v_reuseFailAlloc_5254_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5254_, 0, v___x_5251_);
lean_ctor_set(v_reuseFailAlloc_5254_, 1, v___x_5250_);
v___x_5253_ = v_reuseFailAlloc_5254_;
goto v_reusejp_5252_;
}
v_reusejp_5252_:
{
v_a_5220_ = v___x_5253_;
goto v___jp_5219_;
}
}
}
}
}
}
else
{
lean_object* v_checkedModules_5259_; lean_object* v___x_5261_; 
v_checkedModules_5259_ = lean_ctor_get(v_a_5238_, 1);
lean_inc(v_checkedModules_5259_);
lean_dec(v_a_5238_);
if (v_isShared_5218_ == 0)
{
lean_ctor_set(v___x_5217_, 0, v_checkedModules_5259_);
v___x_5261_ = v___x_5217_;
goto v_reusejp_5260_;
}
else
{
lean_object* v_reuseFailAlloc_5276_; 
v_reuseFailAlloc_5276_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5276_, 0, v_checkedModules_5259_);
lean_ctor_set(v_reuseFailAlloc_5276_, 1, v_snd_5215_);
v___x_5261_ = v_reuseFailAlloc_5276_;
goto v_reusejp_5260_;
}
v_reusejp_5260_:
{
lean_object* v___x_5263_; 
if (v_isShared_5213_ == 0)
{
lean_ctor_set(v___x_5212_, 1, v___x_5261_);
lean_ctor_set(v___x_5212_, 0, v_codeQualityEntries_5232_);
v___x_5263_ = v___x_5212_;
goto v_reusejp_5262_;
}
else
{
lean_object* v_reuseFailAlloc_5275_; 
v_reuseFailAlloc_5275_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5275_, 0, v_codeQualityEntries_5232_);
lean_ctor_set(v_reuseFailAlloc_5275_, 1, v___x_5261_);
v___x_5263_ = v_reuseFailAlloc_5275_;
goto v_reusejp_5262_;
}
v_reusejp_5262_:
{
lean_object* v___x_5265_; 
if (v_isShared_5209_ == 0)
{
lean_ctor_set(v___x_5208_, 1, v___x_5263_);
lean_ctor_set(v___x_5208_, 0, v_records_5231_);
v___x_5265_ = v___x_5208_;
goto v_reusejp_5264_;
}
else
{
lean_object* v_reuseFailAlloc_5274_; 
v_reuseFailAlloc_5274_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5274_, 0, v_records_5231_);
lean_ctor_set(v_reuseFailAlloc_5274_, 1, v___x_5263_);
v___x_5265_ = v_reuseFailAlloc_5274_;
goto v_reusejp_5264_;
}
v_reusejp_5264_:
{
lean_object* v___x_5266_; lean_object* v___x_5268_; 
v___x_5266_ = lean_box(v_anyUnlocated_5230_);
if (v_isShared_5205_ == 0)
{
lean_ctor_set(v___x_5204_, 1, v___x_5265_);
lean_ctor_set(v___x_5204_, 0, v___x_5266_);
v___x_5268_ = v___x_5204_;
goto v_reusejp_5267_;
}
else
{
lean_object* v_reuseFailAlloc_5273_; 
v_reuseFailAlloc_5273_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5273_, 0, v___x_5266_);
lean_ctor_set(v_reuseFailAlloc_5273_, 1, v___x_5265_);
v___x_5268_ = v_reuseFailAlloc_5273_;
goto v_reusejp_5267_;
}
v_reusejp_5267_:
{
lean_object* v___x_5269_; lean_object* v___x_5271_; 
v___x_5269_ = lean_box(v_anyUnlocated_5189_);
if (v_isShared_5201_ == 0)
{
lean_ctor_set(v___x_5200_, 1, v___x_5268_);
lean_ctor_set(v___x_5200_, 0, v___x_5269_);
v___x_5271_ = v___x_5200_;
goto v_reusejp_5270_;
}
else
{
lean_object* v_reuseFailAlloc_5272_; 
v_reuseFailAlloc_5272_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5272_, 0, v___x_5269_);
lean_ctor_set(v_reuseFailAlloc_5272_, 1, v___x_5268_);
v___x_5271_ = v_reuseFailAlloc_5272_;
goto v_reusejp_5270_;
}
v_reusejp_5270_:
{
v_a_5220_ = v___x_5271_;
goto v___jp_5219_;
}
}
}
}
}
}
}
else
{
lean_object* v_checkedModules_5277_; lean_object* v_records_5278_; uint8_t v_unlocated_5279_; lean_object* v___x_5280_; 
lean_inc_ref(v_outcome_5239_);
v_checkedModules_5277_ = lean_ctor_get(v_a_5238_, 1);
lean_inc(v_checkedModules_5277_);
lean_dec(v_a_5238_);
v_records_5278_ = lean_ctor_get(v_outcome_5239_, 0);
lean_inc_ref(v_records_5278_);
v_unlocated_5279_ = lean_ctor_get_uint8(v_outcome_5239_, sizeof(void*)*1);
lean_dec_ref_known(v_outcome_5239_, 1);
v___x_5280_ = l_Array_append___redArg(v_records_5231_, v_records_5278_);
lean_dec_ref(v_records_5278_);
if (v_unlocated_5279_ == 0)
{
lean_object* v___x_5282_; 
if (v_isShared_5218_ == 0)
{
lean_ctor_set(v___x_5217_, 0, v_checkedModules_5277_);
v___x_5282_ = v___x_5217_;
goto v_reusejp_5281_;
}
else
{
lean_object* v_reuseFailAlloc_5297_; 
v_reuseFailAlloc_5297_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5297_, 0, v_checkedModules_5277_);
lean_ctor_set(v_reuseFailAlloc_5297_, 1, v_snd_5215_);
v___x_5282_ = v_reuseFailAlloc_5297_;
goto v_reusejp_5281_;
}
v_reusejp_5281_:
{
lean_object* v___x_5284_; 
if (v_isShared_5213_ == 0)
{
lean_ctor_set(v___x_5212_, 1, v___x_5282_);
lean_ctor_set(v___x_5212_, 0, v_codeQualityEntries_5232_);
v___x_5284_ = v___x_5212_;
goto v_reusejp_5283_;
}
else
{
lean_object* v_reuseFailAlloc_5296_; 
v_reuseFailAlloc_5296_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5296_, 0, v_codeQualityEntries_5232_);
lean_ctor_set(v_reuseFailAlloc_5296_, 1, v___x_5282_);
v___x_5284_ = v_reuseFailAlloc_5296_;
goto v_reusejp_5283_;
}
v_reusejp_5283_:
{
lean_object* v___x_5286_; 
if (v_isShared_5209_ == 0)
{
lean_ctor_set(v___x_5208_, 1, v___x_5284_);
lean_ctor_set(v___x_5208_, 0, v___x_5280_);
v___x_5286_ = v___x_5208_;
goto v_reusejp_5285_;
}
else
{
lean_object* v_reuseFailAlloc_5295_; 
v_reuseFailAlloc_5295_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5295_, 0, v___x_5280_);
lean_ctor_set(v_reuseFailAlloc_5295_, 1, v___x_5284_);
v___x_5286_ = v_reuseFailAlloc_5295_;
goto v_reusejp_5285_;
}
v_reusejp_5285_:
{
lean_object* v___x_5287_; lean_object* v___x_5289_; 
v___x_5287_ = lean_box(v_anyUnlocated_5230_);
if (v_isShared_5205_ == 0)
{
lean_ctor_set(v___x_5204_, 1, v___x_5286_);
lean_ctor_set(v___x_5204_, 0, v___x_5287_);
v___x_5289_ = v___x_5204_;
goto v_reusejp_5288_;
}
else
{
lean_object* v_reuseFailAlloc_5294_; 
v_reuseFailAlloc_5294_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5294_, 0, v___x_5287_);
lean_ctor_set(v_reuseFailAlloc_5294_, 1, v___x_5286_);
v___x_5289_ = v_reuseFailAlloc_5294_;
goto v_reusejp_5288_;
}
v_reusejp_5288_:
{
lean_object* v___x_5290_; lean_object* v___x_5292_; 
v___x_5290_ = lean_box(v_anyFailed_5229_);
if (v_isShared_5201_ == 0)
{
lean_ctor_set(v___x_5200_, 1, v___x_5289_);
lean_ctor_set(v___x_5200_, 0, v___x_5290_);
v___x_5292_ = v___x_5200_;
goto v_reusejp_5291_;
}
else
{
lean_object* v_reuseFailAlloc_5293_; 
v_reuseFailAlloc_5293_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5293_, 0, v___x_5290_);
lean_ctor_set(v_reuseFailAlloc_5293_, 1, v___x_5289_);
v___x_5292_ = v_reuseFailAlloc_5293_;
goto v_reusejp_5291_;
}
v_reusejp_5291_:
{
v_a_5220_ = v___x_5292_;
goto v___jp_5219_;
}
}
}
}
}
}
else
{
lean_object* v___x_5299_; 
if (v_isShared_5218_ == 0)
{
lean_ctor_set(v___x_5217_, 0, v_checkedModules_5277_);
v___x_5299_ = v___x_5217_;
goto v_reusejp_5298_;
}
else
{
lean_object* v_reuseFailAlloc_5314_; 
v_reuseFailAlloc_5314_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5314_, 0, v_checkedModules_5277_);
lean_ctor_set(v_reuseFailAlloc_5314_, 1, v_snd_5215_);
v___x_5299_ = v_reuseFailAlloc_5314_;
goto v_reusejp_5298_;
}
v_reusejp_5298_:
{
lean_object* v___x_5301_; 
if (v_isShared_5213_ == 0)
{
lean_ctor_set(v___x_5212_, 1, v___x_5299_);
lean_ctor_set(v___x_5212_, 0, v_codeQualityEntries_5232_);
v___x_5301_ = v___x_5212_;
goto v_reusejp_5300_;
}
else
{
lean_object* v_reuseFailAlloc_5313_; 
v_reuseFailAlloc_5313_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5313_, 0, v_codeQualityEntries_5232_);
lean_ctor_set(v_reuseFailAlloc_5313_, 1, v___x_5299_);
v___x_5301_ = v_reuseFailAlloc_5313_;
goto v_reusejp_5300_;
}
v_reusejp_5300_:
{
lean_object* v___x_5303_; 
if (v_isShared_5209_ == 0)
{
lean_ctor_set(v___x_5208_, 1, v___x_5301_);
lean_ctor_set(v___x_5208_, 0, v___x_5280_);
v___x_5303_ = v___x_5208_;
goto v_reusejp_5302_;
}
else
{
lean_object* v_reuseFailAlloc_5312_; 
v_reuseFailAlloc_5312_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5312_, 0, v___x_5280_);
lean_ctor_set(v_reuseFailAlloc_5312_, 1, v___x_5301_);
v___x_5303_ = v_reuseFailAlloc_5312_;
goto v_reusejp_5302_;
}
v_reusejp_5302_:
{
lean_object* v___x_5304_; lean_object* v___x_5306_; 
v___x_5304_ = lean_box(v_anyUnlocated_5189_);
if (v_isShared_5205_ == 0)
{
lean_ctor_set(v___x_5204_, 1, v___x_5303_);
lean_ctor_set(v___x_5204_, 0, v___x_5304_);
v___x_5306_ = v___x_5204_;
goto v_reusejp_5305_;
}
else
{
lean_object* v_reuseFailAlloc_5311_; 
v_reuseFailAlloc_5311_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5311_, 0, v___x_5304_);
lean_ctor_set(v_reuseFailAlloc_5311_, 1, v___x_5303_);
v___x_5306_ = v_reuseFailAlloc_5311_;
goto v_reusejp_5305_;
}
v_reusejp_5305_:
{
lean_object* v___x_5307_; lean_object* v___x_5309_; 
v___x_5307_ = lean_box(v_anyFailed_5229_);
if (v_isShared_5201_ == 0)
{
lean_ctor_set(v___x_5200_, 1, v___x_5306_);
lean_ctor_set(v___x_5200_, 0, v___x_5307_);
v___x_5309_ = v___x_5200_;
goto v_reusejp_5308_;
}
else
{
lean_object* v_reuseFailAlloc_5310_; 
v_reuseFailAlloc_5310_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5310_, 0, v___x_5307_);
lean_ctor_set(v_reuseFailAlloc_5310_, 1, v___x_5306_);
v___x_5309_ = v_reuseFailAlloc_5310_;
goto v_reusejp_5308_;
}
v_reusejp_5308_:
{
v_a_5220_ = v___x_5309_;
goto v___jp_5219_;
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
lean_object* v_a_5315_; lean_object* v___x_5317_; uint8_t v_isShared_5318_; uint8_t v_isSharedCheck_5322_; 
lean_dec_ref(v_codeQualityEntries_5232_);
lean_dec_ref(v_records_5231_);
lean_del_object(v___x_5217_);
lean_dec(v_snd_5215_);
lean_del_object(v___x_5212_);
lean_del_object(v___x_5208_);
lean_del_object(v___x_5204_);
lean_del_object(v___x_5200_);
lean_dec(v___x_5181_);
v_a_5315_ = lean_ctor_get(v___x_5237_, 0);
v_isSharedCheck_5322_ = !lean_is_exclusive(v___x_5237_);
if (v_isSharedCheck_5322_ == 0)
{
v___x_5317_ = v___x_5237_;
v_isShared_5318_ = v_isSharedCheck_5322_;
goto v_resetjp_5316_;
}
else
{
lean_inc(v_a_5315_);
lean_dec(v___x_5237_);
v___x_5317_ = lean_box(0);
v_isShared_5318_ = v_isSharedCheck_5322_;
goto v_resetjp_5316_;
}
v_resetjp_5316_:
{
lean_object* v___x_5320_; 
if (v_isShared_5318_ == 0)
{
v___x_5320_ = v___x_5317_;
goto v_reusejp_5319_;
}
else
{
lean_object* v_reuseFailAlloc_5321_; 
v_reuseFailAlloc_5321_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5321_, 0, v_a_5315_);
v___x_5320_ = v_reuseFailAlloc_5321_;
goto v_reusejp_5319_;
}
v_reusejp_5319_:
{
return v___x_5320_;
}
}
}
}
else
{
lean_object* v___x_5323_; lean_object* v_fst_5324_; lean_object* v_snd_5325_; lean_object* v___x_5327_; uint8_t v_isShared_5328_; uint8_t v_isSharedCheck_5377_; 
lean_del_object(v___x_5200_);
v___x_5323_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_collectRecordedCodeQuality(v_args_5180_, v___y_5227_, v___y_5228_, v_a_5225_, v_snd_5215_);
lean_dec_ref(v___y_5227_);
v_fst_5324_ = lean_ctor_get(v___x_5323_, 0);
v_snd_5325_ = lean_ctor_get(v___x_5323_, 1);
v_isSharedCheck_5377_ = !lean_is_exclusive(v___x_5323_);
if (v_isSharedCheck_5377_ == 0)
{
v___x_5327_ = v___x_5323_;
v_isShared_5328_ = v_isSharedCheck_5377_;
goto v_resetjp_5326_;
}
else
{
lean_inc(v_snd_5325_);
lean_inc(v_fst_5324_);
lean_dec(v___x_5323_);
v___x_5327_ = lean_box(0);
v_isShared_5328_ = v_isSharedCheck_5377_;
goto v_resetjp_5326_;
}
v_resetjp_5326_:
{
lean_object* v___x_5329_; lean_object* v___x_5330_; 
v___x_5329_ = l_Array_append___redArg(v_codeQualityEntries_5232_, v_fst_5324_);
lean_dec(v_fst_5324_);
lean_inc(v_a_5225_);
lean_inc(v___x_5181_);
v___x_5330_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runPackageCodeQualityChecks(v___x_5181_, v___y_5228_, v_a_5225_);
if (lean_obj_tag(v___x_5330_) == 0)
{
lean_object* v_a_5331_; lean_object* v_entries_5332_; uint8_t v_failed_5333_; lean_object* v___x_5334_; 
v_a_5331_ = lean_ctor_get(v___x_5330_, 0);
lean_inc(v_a_5331_);
lean_dec_ref_known(v___x_5330_, 1);
v_entries_5332_ = lean_ctor_get(v_a_5331_, 0);
lean_inc_ref(v_entries_5332_);
v_failed_5333_ = lean_ctor_get_uint8(v_a_5331_, sizeof(void*)*1);
lean_dec(v_a_5331_);
v___x_5334_ = l_Array_append___redArg(v___x_5329_, v_entries_5332_);
lean_dec_ref(v_entries_5332_);
if (v_failed_5333_ == 0)
{
lean_object* v___x_5336_; 
if (v_isShared_5328_ == 0)
{
lean_ctor_set(v___x_5327_, 0, v_fst_5214_);
v___x_5336_ = v___x_5327_;
goto v_reusejp_5335_;
}
else
{
lean_object* v_reuseFailAlloc_5351_; 
v_reuseFailAlloc_5351_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5351_, 0, v_fst_5214_);
lean_ctor_set(v_reuseFailAlloc_5351_, 1, v_snd_5325_);
v___x_5336_ = v_reuseFailAlloc_5351_;
goto v_reusejp_5335_;
}
v_reusejp_5335_:
{
lean_object* v___x_5338_; 
if (v_isShared_5218_ == 0)
{
lean_ctor_set(v___x_5217_, 1, v___x_5336_);
lean_ctor_set(v___x_5217_, 0, v___x_5334_);
v___x_5338_ = v___x_5217_;
goto v_reusejp_5337_;
}
else
{
lean_object* v_reuseFailAlloc_5350_; 
v_reuseFailAlloc_5350_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5350_, 0, v___x_5334_);
lean_ctor_set(v_reuseFailAlloc_5350_, 1, v___x_5336_);
v___x_5338_ = v_reuseFailAlloc_5350_;
goto v_reusejp_5337_;
}
v_reusejp_5337_:
{
lean_object* v___x_5340_; 
if (v_isShared_5213_ == 0)
{
lean_ctor_set(v___x_5212_, 1, v___x_5338_);
lean_ctor_set(v___x_5212_, 0, v_records_5231_);
v___x_5340_ = v___x_5212_;
goto v_reusejp_5339_;
}
else
{
lean_object* v_reuseFailAlloc_5349_; 
v_reuseFailAlloc_5349_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5349_, 0, v_records_5231_);
lean_ctor_set(v_reuseFailAlloc_5349_, 1, v___x_5338_);
v___x_5340_ = v_reuseFailAlloc_5349_;
goto v_reusejp_5339_;
}
v_reusejp_5339_:
{
lean_object* v___x_5341_; lean_object* v___x_5343_; 
v___x_5341_ = lean_box(v_anyUnlocated_5230_);
if (v_isShared_5209_ == 0)
{
lean_ctor_set(v___x_5208_, 1, v___x_5340_);
lean_ctor_set(v___x_5208_, 0, v___x_5341_);
v___x_5343_ = v___x_5208_;
goto v_reusejp_5342_;
}
else
{
lean_object* v_reuseFailAlloc_5348_; 
v_reuseFailAlloc_5348_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5348_, 0, v___x_5341_);
lean_ctor_set(v_reuseFailAlloc_5348_, 1, v___x_5340_);
v___x_5343_ = v_reuseFailAlloc_5348_;
goto v_reusejp_5342_;
}
v_reusejp_5342_:
{
lean_object* v___x_5344_; lean_object* v___x_5346_; 
v___x_5344_ = lean_box(v_anyFailed_5229_);
if (v_isShared_5205_ == 0)
{
lean_ctor_set(v___x_5204_, 1, v___x_5343_);
lean_ctor_set(v___x_5204_, 0, v___x_5344_);
v___x_5346_ = v___x_5204_;
goto v_reusejp_5345_;
}
else
{
lean_object* v_reuseFailAlloc_5347_; 
v_reuseFailAlloc_5347_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5347_, 0, v___x_5344_);
lean_ctor_set(v_reuseFailAlloc_5347_, 1, v___x_5343_);
v___x_5346_ = v_reuseFailAlloc_5347_;
goto v_reusejp_5345_;
}
v_reusejp_5345_:
{
v_a_5220_ = v___x_5346_;
goto v___jp_5219_;
}
}
}
}
}
}
else
{
lean_object* v___x_5353_; 
if (v_isShared_5328_ == 0)
{
lean_ctor_set(v___x_5327_, 0, v_fst_5214_);
v___x_5353_ = v___x_5327_;
goto v_reusejp_5352_;
}
else
{
lean_object* v_reuseFailAlloc_5368_; 
v_reuseFailAlloc_5368_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5368_, 0, v_fst_5214_);
lean_ctor_set(v_reuseFailAlloc_5368_, 1, v_snd_5325_);
v___x_5353_ = v_reuseFailAlloc_5368_;
goto v_reusejp_5352_;
}
v_reusejp_5352_:
{
lean_object* v___x_5355_; 
if (v_isShared_5218_ == 0)
{
lean_ctor_set(v___x_5217_, 1, v___x_5353_);
lean_ctor_set(v___x_5217_, 0, v___x_5334_);
v___x_5355_ = v___x_5217_;
goto v_reusejp_5354_;
}
else
{
lean_object* v_reuseFailAlloc_5367_; 
v_reuseFailAlloc_5367_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5367_, 0, v___x_5334_);
lean_ctor_set(v_reuseFailAlloc_5367_, 1, v___x_5353_);
v___x_5355_ = v_reuseFailAlloc_5367_;
goto v_reusejp_5354_;
}
v_reusejp_5354_:
{
lean_object* v___x_5357_; 
if (v_isShared_5213_ == 0)
{
lean_ctor_set(v___x_5212_, 1, v___x_5355_);
lean_ctor_set(v___x_5212_, 0, v_records_5231_);
v___x_5357_ = v___x_5212_;
goto v_reusejp_5356_;
}
else
{
lean_object* v_reuseFailAlloc_5366_; 
v_reuseFailAlloc_5366_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5366_, 0, v_records_5231_);
lean_ctor_set(v_reuseFailAlloc_5366_, 1, v___x_5355_);
v___x_5357_ = v_reuseFailAlloc_5366_;
goto v_reusejp_5356_;
}
v_reusejp_5356_:
{
lean_object* v___x_5358_; lean_object* v___x_5360_; 
v___x_5358_ = lean_box(v_anyUnlocated_5230_);
if (v_isShared_5209_ == 0)
{
lean_ctor_set(v___x_5208_, 1, v___x_5357_);
lean_ctor_set(v___x_5208_, 0, v___x_5358_);
v___x_5360_ = v___x_5208_;
goto v_reusejp_5359_;
}
else
{
lean_object* v_reuseFailAlloc_5365_; 
v_reuseFailAlloc_5365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5365_, 0, v___x_5358_);
lean_ctor_set(v_reuseFailAlloc_5365_, 1, v___x_5357_);
v___x_5360_ = v_reuseFailAlloc_5365_;
goto v_reusejp_5359_;
}
v_reusejp_5359_:
{
lean_object* v___x_5361_; lean_object* v___x_5363_; 
v___x_5361_ = lean_box(v_anyUnlocated_5189_);
if (v_isShared_5205_ == 0)
{
lean_ctor_set(v___x_5204_, 1, v___x_5360_);
lean_ctor_set(v___x_5204_, 0, v___x_5361_);
v___x_5363_ = v___x_5204_;
goto v_reusejp_5362_;
}
else
{
lean_object* v_reuseFailAlloc_5364_; 
v_reuseFailAlloc_5364_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5364_, 0, v___x_5361_);
lean_ctor_set(v_reuseFailAlloc_5364_, 1, v___x_5360_);
v___x_5363_ = v_reuseFailAlloc_5364_;
goto v_reusejp_5362_;
}
v_reusejp_5362_:
{
v_a_5220_ = v___x_5363_;
goto v___jp_5219_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5369_; lean_object* v___x_5371_; uint8_t v_isShared_5372_; uint8_t v_isSharedCheck_5376_; 
lean_dec_ref(v___x_5329_);
lean_del_object(v___x_5327_);
lean_dec(v_snd_5325_);
lean_dec_ref(v_records_5231_);
lean_del_object(v___x_5217_);
lean_dec(v_fst_5214_);
lean_del_object(v___x_5212_);
lean_del_object(v___x_5208_);
lean_del_object(v___x_5204_);
lean_dec(v___x_5181_);
v_a_5369_ = lean_ctor_get(v___x_5330_, 0);
v_isSharedCheck_5376_ = !lean_is_exclusive(v___x_5330_);
if (v_isSharedCheck_5376_ == 0)
{
v___x_5371_ = v___x_5330_;
v_isShared_5372_ = v_isSharedCheck_5376_;
goto v_resetjp_5370_;
}
else
{
lean_inc(v_a_5369_);
lean_dec(v___x_5330_);
v___x_5371_ = lean_box(0);
v_isShared_5372_ = v_isSharedCheck_5376_;
goto v_resetjp_5370_;
}
v_resetjp_5370_:
{
lean_object* v___x_5374_; 
if (v_isShared_5372_ == 0)
{
v___x_5374_ = v___x_5371_;
goto v_reusejp_5373_;
}
else
{
lean_object* v_reuseFailAlloc_5375_; 
v_reuseFailAlloc_5375_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5375_, 0, v_a_5369_);
v___x_5374_ = v_reuseFailAlloc_5375_;
goto v_reusejp_5373_;
}
v_reusejp_5373_:
{
return v___x_5374_;
}
}
}
}
}
}
v___jp_5378_:
{
lean_object* v___x_5385_; 
lean_inc(v_a_5225_);
lean_inc_ref(v___y_5380_);
lean_inc(v___x_5181_);
lean_inc_ref(v___y_5379_);
v___x_5385_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runEnvironmentLinters(v_args_5180_, v___y_5379_, v___x_5181_, v___y_5380_, v_a_5225_);
if (lean_obj_tag(v___x_5385_) == 0)
{
lean_object* v_a_5386_; 
v_a_5386_ = lean_ctor_get(v___x_5385_, 0);
lean_inc(v_a_5386_);
lean_dec_ref_known(v___x_5385_, 1);
switch(lean_obj_tag(v_a_5386_))
{
case 0:
{
uint8_t v_failed_5387_; 
v_failed_5387_ = lean_ctor_get_uint8(v_a_5386_, 0);
lean_dec_ref_known(v_a_5386_, 0);
if (v_failed_5387_ == 0)
{
v___y_5227_ = v___y_5379_;
v___y_5228_ = v___y_5380_;
v_anyFailed_5229_ = v_anyFailed_5381_;
v_anyUnlocated_5230_ = v_anyUnlocated_5382_;
v_records_5231_ = v_records_5383_;
v_codeQualityEntries_5232_ = v_codeQualityEntries_5384_;
goto v___jp_5226_;
}
else
{
v___y_5227_ = v___y_5379_;
v___y_5228_ = v___y_5380_;
v_anyFailed_5229_ = v_anyUnlocated_5189_;
v_anyUnlocated_5230_ = v_anyUnlocated_5382_;
v_records_5231_ = v_records_5383_;
v_codeQualityEntries_5232_ = v_codeQualityEntries_5384_;
goto v___jp_5226_;
}
}
case 1:
{
lean_object* v_records_5388_; uint8_t v_unlocated_5389_; lean_object* v___x_5390_; 
v_records_5388_ = lean_ctor_get(v_a_5386_, 0);
lean_inc_ref(v_records_5388_);
v_unlocated_5389_ = lean_ctor_get_uint8(v_a_5386_, sizeof(void*)*1);
lean_dec_ref_known(v_a_5386_, 1);
v___x_5390_ = l_Array_append___redArg(v_records_5383_, v_records_5388_);
lean_dec_ref(v_records_5388_);
if (v_unlocated_5389_ == 0)
{
v___y_5227_ = v___y_5379_;
v___y_5228_ = v___y_5380_;
v_anyFailed_5229_ = v_anyFailed_5381_;
v_anyUnlocated_5230_ = v_anyUnlocated_5382_;
v_records_5231_ = v___x_5390_;
v_codeQualityEntries_5232_ = v_codeQualityEntries_5384_;
goto v___jp_5226_;
}
else
{
v___y_5227_ = v___y_5379_;
v___y_5228_ = v___y_5380_;
v_anyFailed_5229_ = v_anyFailed_5381_;
v_anyUnlocated_5230_ = v_anyUnlocated_5189_;
v_records_5231_ = v___x_5390_;
v_codeQualityEntries_5232_ = v_codeQualityEntries_5384_;
goto v___jp_5226_;
}
}
default: 
{
lean_object* v_entries_5391_; lean_object* v___x_5392_; 
v_entries_5391_ = lean_ctor_get(v_a_5386_, 0);
lean_inc_ref(v_entries_5391_);
lean_dec_ref_known(v_a_5386_, 1);
v___x_5392_ = l_Array_append___redArg(v_codeQualityEntries_5384_, v_entries_5391_);
lean_dec_ref(v_entries_5391_);
v___y_5227_ = v___y_5379_;
v___y_5228_ = v___y_5380_;
v_anyFailed_5229_ = v_anyFailed_5381_;
v_anyUnlocated_5230_ = v_anyUnlocated_5382_;
v_records_5231_ = v_records_5383_;
v_codeQualityEntries_5232_ = v___x_5392_;
goto v___jp_5226_;
}
}
}
else
{
lean_object* v_a_5393_; lean_object* v___x_5395_; uint8_t v_isShared_5396_; uint8_t v_isSharedCheck_5400_; 
lean_dec_ref(v_codeQualityEntries_5384_);
lean_dec_ref(v_records_5383_);
lean_dec_ref(v___y_5380_);
lean_dec_ref(v___y_5379_);
lean_del_object(v___x_5217_);
lean_dec(v_snd_5215_);
lean_dec(v_fst_5214_);
lean_del_object(v___x_5212_);
lean_del_object(v___x_5208_);
lean_del_object(v___x_5204_);
lean_del_object(v___x_5200_);
lean_dec(v___x_5181_);
v_a_5393_ = lean_ctor_get(v___x_5385_, 0);
v_isSharedCheck_5400_ = !lean_is_exclusive(v___x_5385_);
if (v_isSharedCheck_5400_ == 0)
{
v___x_5395_ = v___x_5385_;
v_isShared_5396_ = v_isSharedCheck_5400_;
goto v_resetjp_5394_;
}
else
{
lean_inc(v_a_5393_);
lean_dec(v___x_5385_);
v___x_5395_ = lean_box(0);
v_isShared_5396_ = v_isSharedCheck_5400_;
goto v_resetjp_5394_;
}
v_resetjp_5394_:
{
lean_object* v___x_5398_; 
if (v_isShared_5396_ == 0)
{
v___x_5398_ = v___x_5395_;
goto v_reusejp_5397_;
}
else
{
lean_object* v_reuseFailAlloc_5399_; 
v_reuseFailAlloc_5399_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5399_, 0, v_a_5393_);
v___x_5398_ = v_reuseFailAlloc_5399_;
goto v_reusejp_5397_;
}
v_reusejp_5397_:
{
return v___x_5398_;
}
}
}
}
v___jp_5401_:
{
lean_object* v___x_5404_; lean_object* v_toEnvExtension_5405_; lean_object* v_asyncMode_5406_; lean_object* v___x_5407_; lean_object* v___x_5408_; lean_object* v_merged_5409_; lean_object* v___x_5411_; uint8_t v_isShared_5412_; uint8_t v_isSharedCheck_5440_; 
v___x_5404_ = l_Lean_Linter_linterSetsExt;
v_toEnvExtension_5405_ = lean_ctor_get(v___x_5404_, 0);
v_asyncMode_5406_ = lean_ctor_get(v_toEnvExtension_5405_, 2);
v___x_5407_ = lean_box(0);
lean_inc_ref(v___y_5402_);
v___x_5408_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_5224_, v___x_5404_, v___y_5402_, v_asyncMode_5406_, v___x_5407_, v_anyFailed_5188_);
v_merged_5409_ = lean_ctor_get(v___x_5408_, 0);
v_isSharedCheck_5440_ = !lean_is_exclusive(v___x_5408_);
if (v_isSharedCheck_5440_ == 0)
{
lean_object* v_unused_5441_; 
v_unused_5441_ = lean_ctor_get(v___x_5408_, 1);
lean_dec(v_unused_5441_);
v___x_5411_ = v___x_5408_;
v_isShared_5412_ = v_isSharedCheck_5440_;
goto v_resetjp_5410_;
}
else
{
lean_inc(v_merged_5409_);
lean_dec(v___x_5408_);
v___x_5411_ = lean_box(0);
v_isShared_5412_ = v_isSharedCheck_5440_;
goto v_resetjp_5410_;
}
v_resetjp_5410_:
{
lean_object* v___x_5414_; 
if (v_isShared_5412_ == 0)
{
lean_ctor_set(v___x_5411_, 1, v_merged_5409_);
lean_ctor_set(v___x_5411_, 0, v___y_5403_);
v___x_5414_ = v___x_5411_;
goto v_reusejp_5413_;
}
else
{
lean_object* v_reuseFailAlloc_5439_; 
v_reuseFailAlloc_5439_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5439_, 0, v___y_5403_);
lean_ctor_set(v_reuseFailAlloc_5439_, 1, v_merged_5409_);
v___x_5414_ = v_reuseFailAlloc_5439_;
goto v_reusejp_5413_;
}
v_reusejp_5413_:
{
lean_object* v___x_5415_; 
v___x_5415_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runTextLinters(v_args_5180_, v___x_5414_, v___y_5402_, v_a_5225_);
if (lean_obj_tag(v___x_5415_) == 0)
{
lean_object* v_a_5416_; 
v_a_5416_ = lean_ctor_get(v___x_5415_, 0);
lean_inc(v_a_5416_);
lean_dec_ref_known(v___x_5415_, 1);
switch(lean_obj_tag(v_a_5416_))
{
case 0:
{
uint8_t v___x_5417_; 
v___x_5417_ = lean_unbox(v_fst_5198_);
lean_dec(v_fst_5198_);
if (v___x_5417_ == 0)
{
uint8_t v_failed_5418_; uint8_t v___x_5419_; 
v_failed_5418_ = lean_ctor_get_uint8(v_a_5416_, 0);
lean_dec_ref_known(v_a_5416_, 0);
v___x_5419_ = lean_unbox(v_fst_5202_);
lean_dec(v_fst_5202_);
v___y_5379_ = v___x_5414_;
v___y_5380_ = v___y_5402_;
v_anyFailed_5381_ = v_failed_5418_;
v_anyUnlocated_5382_ = v___x_5419_;
v_records_5383_ = v_fst_5206_;
v_codeQualityEntries_5384_ = v_fst_5210_;
goto v___jp_5378_;
}
else
{
uint8_t v___x_5420_; 
lean_dec_ref_known(v_a_5416_, 0);
v___x_5420_ = lean_unbox(v_fst_5202_);
lean_dec(v_fst_5202_);
v___y_5379_ = v___x_5414_;
v___y_5380_ = v___y_5402_;
v_anyFailed_5381_ = v_anyUnlocated_5189_;
v_anyUnlocated_5382_ = v___x_5420_;
v_records_5383_ = v_fst_5206_;
v_codeQualityEntries_5384_ = v_fst_5210_;
goto v___jp_5378_;
}
}
case 1:
{
lean_object* v_records_5421_; uint8_t v_unlocated_5422_; lean_object* v___x_5423_; 
v_records_5421_ = lean_ctor_get(v_a_5416_, 0);
lean_inc_ref(v_records_5421_);
v_unlocated_5422_ = lean_ctor_get_uint8(v_a_5416_, sizeof(void*)*1);
lean_dec_ref_known(v_a_5416_, 1);
v___x_5423_ = l_Array_append___redArg(v_fst_5206_, v_records_5421_);
lean_dec_ref(v_records_5421_);
if (v_unlocated_5422_ == 0)
{
uint8_t v___x_5424_; uint8_t v___x_5425_; 
v___x_5424_ = lean_unbox(v_fst_5198_);
lean_dec(v_fst_5198_);
v___x_5425_ = lean_unbox(v_fst_5202_);
lean_dec(v_fst_5202_);
v___y_5379_ = v___x_5414_;
v___y_5380_ = v___y_5402_;
v_anyFailed_5381_ = v___x_5424_;
v_anyUnlocated_5382_ = v___x_5425_;
v_records_5383_ = v___x_5423_;
v_codeQualityEntries_5384_ = v_fst_5210_;
goto v___jp_5378_;
}
else
{
uint8_t v___x_5426_; 
lean_dec(v_fst_5202_);
v___x_5426_ = lean_unbox(v_fst_5198_);
lean_dec(v_fst_5198_);
v___y_5379_ = v___x_5414_;
v___y_5380_ = v___y_5402_;
v_anyFailed_5381_ = v___x_5426_;
v_anyUnlocated_5382_ = v_anyUnlocated_5189_;
v_records_5383_ = v___x_5423_;
v_codeQualityEntries_5384_ = v_fst_5210_;
goto v___jp_5378_;
}
}
default: 
{
lean_object* v_entries_5427_; lean_object* v___x_5428_; uint8_t v___x_5429_; uint8_t v___x_5430_; 
v_entries_5427_ = lean_ctor_get(v_a_5416_, 0);
lean_inc_ref(v_entries_5427_);
lean_dec_ref_known(v_a_5416_, 1);
v___x_5428_ = l_Array_append___redArg(v_fst_5210_, v_entries_5427_);
lean_dec_ref(v_entries_5427_);
v___x_5429_ = lean_unbox(v_fst_5198_);
lean_dec(v_fst_5198_);
v___x_5430_ = lean_unbox(v_fst_5202_);
lean_dec(v_fst_5202_);
v___y_5379_ = v___x_5414_;
v___y_5380_ = v___y_5402_;
v_anyFailed_5381_ = v___x_5429_;
v_anyUnlocated_5382_ = v___x_5430_;
v_records_5383_ = v_fst_5206_;
v_codeQualityEntries_5384_ = v___x_5428_;
goto v___jp_5378_;
}
}
}
else
{
lean_object* v_a_5431_; lean_object* v___x_5433_; uint8_t v_isShared_5434_; uint8_t v_isSharedCheck_5438_; 
lean_dec_ref(v___x_5414_);
lean_dec_ref(v___y_5402_);
lean_del_object(v___x_5217_);
lean_dec(v_snd_5215_);
lean_dec(v_fst_5214_);
lean_del_object(v___x_5212_);
lean_dec(v_fst_5210_);
lean_del_object(v___x_5208_);
lean_dec(v_fst_5206_);
lean_del_object(v___x_5204_);
lean_dec(v_fst_5202_);
lean_del_object(v___x_5200_);
lean_dec(v_fst_5198_);
lean_dec(v___x_5181_);
v_a_5431_ = lean_ctor_get(v___x_5415_, 0);
v_isSharedCheck_5438_ = !lean_is_exclusive(v___x_5415_);
if (v_isSharedCheck_5438_ == 0)
{
v___x_5433_ = v___x_5415_;
v_isShared_5434_ = v_isSharedCheck_5438_;
goto v_resetjp_5432_;
}
else
{
lean_inc(v_a_5431_);
lean_dec(v___x_5415_);
v___x_5433_ = lean_box(0);
v_isShared_5434_ = v_isSharedCheck_5438_;
goto v_resetjp_5432_;
}
v_resetjp_5432_:
{
lean_object* v___x_5436_; 
if (v_isShared_5434_ == 0)
{
v___x_5436_ = v___x_5433_;
goto v_reusejp_5435_;
}
else
{
lean_object* v_reuseFailAlloc_5437_; 
v_reuseFailAlloc_5437_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5437_, 0, v_a_5431_);
v___x_5436_ = v_reuseFailAlloc_5437_;
goto v_reusejp_5435_;
}
v_reusejp_5435_:
{
return v___x_5436_;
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
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3___boxed(lean_object* v___x_5514_, lean_object* v_checkImports_5515_, lean_object* v_args_5516_, lean_object* v___x_5517_, lean_object* v_as_5518_, lean_object* v_sz_5519_, lean_object* v_i_5520_, lean_object* v_b_5521_, lean_object* v___y_5522_){
_start:
{
size_t v_sz_boxed_5523_; size_t v_i_boxed_5524_; lean_object* v_res_5525_; 
v_sz_boxed_5523_ = lean_unbox_usize(v_sz_5519_);
lean_dec(v_sz_5519_);
v_i_boxed_5524_ = lean_unbox_usize(v_i_5520_);
lean_dec(v_i_5520_);
v_res_5525_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3(v___x_5514_, v_checkImports_5515_, v_args_5516_, v___x_5517_, v_as_5518_, v_sz_boxed_5523_, v_i_boxed_5524_, v_b_5521_);
lean_dec_ref(v_as_5518_);
lean_dec_ref(v_args_5516_);
lean_dec_ref(v_checkImports_5515_);
lean_dec(v___x_5514_);
return v_res_5525_;
}
}
static lean_object* _init_l_Lake_BuiltinLint_run___closed__0(void){
_start:
{
lean_object* v___x_5526_; lean_object* v___x_5527_; 
v___x_5526_ = l_Lean_NameSet_empty;
v___x_5527_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5527_, 0, v___x_5526_);
lean_ctor_set(v___x_5527_, 1, v___x_5526_);
return v___x_5527_;
}
}
static lean_object* _init_l_Lake_BuiltinLint_run___closed__1(void){
_start:
{
lean_object* v___x_5528_; lean_object* v___x_5529_; lean_object* v___x_5530_; 
v___x_5528_ = lean_obj_once(&l_Lake_BuiltinLint_run___closed__0, &l_Lake_BuiltinLint_run___closed__0_once, _init_l_Lake_BuiltinLint_run___closed__0);
v___x_5529_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__4));
v___x_5530_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5530_, 0, v___x_5529_);
lean_ctor_set(v___x_5530_, 1, v___x_5528_);
return v___x_5530_;
}
}
static lean_object* _init_l_Lake_BuiltinLint_run___closed__2(void){
_start:
{
lean_object* v___x_5531_; lean_object* v___x_5532_; lean_object* v___x_5533_; 
v___x_5531_ = lean_obj_once(&l_Lake_BuiltinLint_run___closed__1, &l_Lake_BuiltinLint_run___closed__1_once, _init_l_Lake_BuiltinLint_run___closed__1);
v___x_5532_ = ((lean_object*)(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_runDeferredChecks___closed__4));
v___x_5533_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5533_, 0, v___x_5532_);
lean_ctor_set(v___x_5533_, 1, v___x_5531_);
return v___x_5533_;
}
}
static lean_object* _init_l_Lake_BuiltinLint_run___boxed__const__1(void){
_start:
{
uint32_t v___x_5535_; lean_object* v___x_5536_; 
v___x_5535_ = 0;
v___x_5536_ = lean_box_uint32(v___x_5535_);
return v___x_5536_;
}
}
static lean_object* _init_l_Lake_BuiltinLint_run___boxed__const__2(void){
_start:
{
uint32_t v___x_5537_; lean_object* v___x_5538_; 
v___x_5537_ = 1;
v___x_5538_ = lean_box_uint32(v___x_5537_);
return v___x_5538_;
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_run(lean_object* v_args_5539_){
_start:
{
lean_object* v_mods_5541_; uint8_t v_mode_5542_; lean_object* v_checks_5543_; lean_object* v_srcSearchPath_5544_; lean_object* v___x_5545_; lean_object* v___x_5546_; uint8_t v_anyFailed_5547_; 
v_mods_5541_ = lean_ctor_get(v_args_5539_, 1);
lean_inc_ref(v_mods_5541_);
v_mode_5542_ = lean_ctor_get_uint8(v_args_5539_, sizeof(void*)*4 + 1);
v_checks_5543_ = lean_ctor_get(v_args_5539_, 2);
v_srcSearchPath_5544_ = lean_ctor_get(v_args_5539_, 3);
v___x_5545_ = lean_array_get_size(v_mods_5541_);
v___x_5546_ = lean_unsigned_to_nat(0u);
v_anyFailed_5547_ = lean_nat_dec_eq(v___x_5545_, v___x_5546_);
if (v_anyFailed_5547_ == 0)
{
size_t v_sz_5548_; size_t v___x_5549_; lean_object* v_checkImports_5550_; lean_object* v___x_5551_; 
v_sz_5548_ = lean_array_size(v_checks_5543_);
v___x_5549_ = ((size_t)0ULL);
lean_inc_ref(v_checks_5543_);
v_checkImports_5550_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00Lake_BuiltinLint_run_spec__1(v___x_5545_, v_sz_5548_, v___x_5549_, v_checks_5543_);
v___x_5551_ = l_Lean_getSrcSearchPath();
if (lean_obj_tag(v___x_5551_) == 0)
{
lean_object* v_a_5552_; lean_object* v___x_5553_; lean_object* v___x_5554_; lean_object* v___x_5555_; lean_object* v___x_5556_; lean_object* v___x_5557_; lean_object* v___x_5558_; size_t v_sz_5559_; lean_object* v___x_5560_; 
v_a_5552_ = lean_ctor_get(v___x_5551_, 0);
lean_inc(v_a_5552_);
lean_dec_ref_known(v___x_5551_, 1);
lean_inc(v_srcSearchPath_5544_);
v___x_5553_ = l_List_appendTR___redArg(v_srcSearchPath_5544_, v_a_5552_);
v___x_5554_ = lean_obj_once(&l_Lake_BuiltinLint_run___closed__2, &l_Lake_BuiltinLint_run___closed__2_once, _init_l_Lake_BuiltinLint_run___closed__2);
v___x_5555_ = lean_box(v_anyFailed_5547_);
v___x_5556_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5556_, 0, v___x_5555_);
lean_ctor_set(v___x_5556_, 1, v___x_5554_);
v___x_5557_ = lean_box(v_anyFailed_5547_);
v___x_5558_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5558_, 0, v___x_5557_);
lean_ctor_set(v___x_5558_, 1, v___x_5556_);
v_sz_5559_ = lean_array_size(v_mods_5541_);
v___x_5560_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__3(v___x_5545_, v_checkImports_5550_, v_args_5539_, v___x_5553_, v_mods_5541_, v_sz_5559_, v___x_5549_, v___x_5558_);
lean_dec_ref(v_mods_5541_);
lean_dec_ref(v_args_5539_);
lean_dec_ref(v_checkImports_5550_);
if (lean_obj_tag(v___x_5560_) == 0)
{
lean_object* v_a_5561_; lean_object* v___x_5563_; uint8_t v_isShared_5564_; uint8_t v_isSharedCheck_5632_; 
v_a_5561_ = lean_ctor_get(v___x_5560_, 0);
v_isSharedCheck_5632_ = !lean_is_exclusive(v___x_5560_);
if (v_isSharedCheck_5632_ == 0)
{
v___x_5563_ = v___x_5560_;
v_isShared_5564_ = v_isSharedCheck_5632_;
goto v_resetjp_5562_;
}
else
{
lean_inc(v_a_5561_);
lean_dec(v___x_5560_);
v___x_5563_ = lean_box(0);
v_isShared_5564_ = v_isSharedCheck_5632_;
goto v_resetjp_5562_;
}
v_resetjp_5562_:
{
switch(v_mode_5542_)
{
case 0:
{
lean_object* v_fst_5565_; uint8_t v___x_5566_; 
v_fst_5565_ = lean_ctor_get(v_a_5561_, 0);
lean_inc(v_fst_5565_);
lean_dec(v_a_5561_);
v___x_5566_ = lean_unbox(v_fst_5565_);
lean_dec(v_fst_5565_);
if (v___x_5566_ == 0)
{
lean_object* v___x_5567_; lean_object* v___x_5569_; 
v___x_5567_ = l_Lake_BuiltinLint_run___boxed__const__1;
if (v_isShared_5564_ == 0)
{
lean_ctor_set(v___x_5563_, 0, v___x_5567_);
v___x_5569_ = v___x_5563_;
goto v_reusejp_5568_;
}
else
{
lean_object* v_reuseFailAlloc_5570_; 
v_reuseFailAlloc_5570_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5570_, 0, v___x_5567_);
v___x_5569_ = v_reuseFailAlloc_5570_;
goto v_reusejp_5568_;
}
v_reusejp_5568_:
{
return v___x_5569_;
}
}
else
{
lean_object* v___x_5571_; lean_object* v___x_5573_; 
v___x_5571_ = l_Lake_BuiltinLint_run___boxed__const__2;
if (v_isShared_5564_ == 0)
{
lean_ctor_set(v___x_5563_, 0, v___x_5571_);
v___x_5573_ = v___x_5563_;
goto v_reusejp_5572_;
}
else
{
lean_object* v_reuseFailAlloc_5574_; 
v_reuseFailAlloc_5574_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5574_, 0, v___x_5571_);
v___x_5573_ = v_reuseFailAlloc_5574_;
goto v_reusejp_5572_;
}
v_reusejp_5572_:
{
return v___x_5573_;
}
}
}
case 1:
{
lean_object* v_snd_5575_; lean_object* v_snd_5576_; lean_object* v_fst_5577_; lean_object* v_fst_5578_; lean_object* v___x_5579_; 
v_snd_5575_ = lean_ctor_get(v_a_5561_, 1);
lean_inc(v_snd_5575_);
lean_del_object(v___x_5563_);
lean_dec(v_a_5561_);
v_snd_5576_ = lean_ctor_get(v_snd_5575_, 1);
lean_inc(v_snd_5576_);
v_fst_5577_ = lean_ctor_get(v_snd_5575_, 0);
lean_inc(v_fst_5577_);
lean_dec(v_snd_5575_);
v_fst_5578_ = lean_ctor_get(v_snd_5576_, 0);
lean_inc(v_fst_5578_);
lean_dec(v_snd_5576_);
v___x_5579_ = l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles(v_fst_5578_);
lean_dec(v_fst_5578_);
if (lean_obj_tag(v___x_5579_) == 0)
{
lean_object* v___x_5581_; uint8_t v_isShared_5582_; uint8_t v_isSharedCheck_5592_; 
v_isSharedCheck_5592_ = !lean_is_exclusive(v___x_5579_);
if (v_isSharedCheck_5592_ == 0)
{
lean_object* v_unused_5593_; 
v_unused_5593_ = lean_ctor_get(v___x_5579_, 0);
lean_dec(v_unused_5593_);
v___x_5581_ = v___x_5579_;
v_isShared_5582_ = v_isSharedCheck_5592_;
goto v_resetjp_5580_;
}
else
{
lean_dec(v___x_5579_);
v___x_5581_ = lean_box(0);
v_isShared_5582_ = v_isSharedCheck_5592_;
goto v_resetjp_5580_;
}
v_resetjp_5580_:
{
uint8_t v___x_5583_; 
v___x_5583_ = lean_unbox(v_fst_5577_);
lean_dec(v_fst_5577_);
if (v___x_5583_ == 0)
{
lean_object* v___x_5584_; lean_object* v___x_5586_; 
v___x_5584_ = l_Lake_BuiltinLint_run___boxed__const__1;
if (v_isShared_5582_ == 0)
{
lean_ctor_set(v___x_5581_, 0, v___x_5584_);
v___x_5586_ = v___x_5581_;
goto v_reusejp_5585_;
}
else
{
lean_object* v_reuseFailAlloc_5587_; 
v_reuseFailAlloc_5587_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5587_, 0, v___x_5584_);
v___x_5586_ = v_reuseFailAlloc_5587_;
goto v_reusejp_5585_;
}
v_reusejp_5585_:
{
return v___x_5586_;
}
}
else
{
lean_object* v___x_5588_; lean_object* v___x_5590_; 
v___x_5588_ = l_Lake_BuiltinLint_run___boxed__const__2;
if (v_isShared_5582_ == 0)
{
lean_ctor_set(v___x_5581_, 0, v___x_5588_);
v___x_5590_ = v___x_5581_;
goto v_reusejp_5589_;
}
else
{
lean_object* v_reuseFailAlloc_5591_; 
v_reuseFailAlloc_5591_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5591_, 0, v___x_5588_);
v___x_5590_ = v_reuseFailAlloc_5591_;
goto v_reusejp_5589_;
}
v_reusejp_5589_:
{
return v___x_5590_;
}
}
}
}
else
{
lean_object* v_a_5594_; lean_object* v___x_5596_; uint8_t v_isShared_5597_; uint8_t v_isSharedCheck_5601_; 
lean_dec(v_fst_5577_);
v_a_5594_ = lean_ctor_get(v___x_5579_, 0);
v_isSharedCheck_5601_ = !lean_is_exclusive(v___x_5579_);
if (v_isSharedCheck_5601_ == 0)
{
v___x_5596_ = v___x_5579_;
v_isShared_5597_ = v_isSharedCheck_5601_;
goto v_resetjp_5595_;
}
else
{
lean_inc(v_a_5594_);
lean_dec(v___x_5579_);
v___x_5596_ = lean_box(0);
v_isShared_5597_ = v_isSharedCheck_5601_;
goto v_resetjp_5595_;
}
v_resetjp_5595_:
{
lean_object* v___x_5599_; 
if (v_isShared_5597_ == 0)
{
v___x_5599_ = v___x_5596_;
goto v_reusejp_5598_;
}
else
{
lean_object* v_reuseFailAlloc_5600_; 
v_reuseFailAlloc_5600_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5600_, 0, v_a_5594_);
v___x_5599_ = v_reuseFailAlloc_5600_;
goto v_reusejp_5598_;
}
v_reusejp_5598_:
{
return v___x_5599_;
}
}
}
}
default: 
{
lean_object* v_snd_5602_; lean_object* v_snd_5603_; lean_object* v_snd_5604_; lean_object* v_fst_5605_; lean_object* v_fst_5606_; lean_object* v___x_5607_; size_t v_sz_5608_; lean_object* v___x_5609_; 
v_snd_5602_ = lean_ctor_get(v_a_5561_, 1);
lean_del_object(v___x_5563_);
v_snd_5603_ = lean_ctor_get(v_snd_5602_, 1);
v_snd_5604_ = lean_ctor_get(v_snd_5603_, 1);
lean_inc(v_snd_5604_);
v_fst_5605_ = lean_ctor_get(v_a_5561_, 0);
lean_inc(v_fst_5605_);
lean_dec(v_a_5561_);
v_fst_5606_ = lean_ctor_get(v_snd_5604_, 0);
lean_inc(v_fst_5606_);
lean_dec(v_snd_5604_);
v___x_5607_ = lean_box(0);
v_sz_5608_ = lean_array_size(v_fst_5606_);
v___x_5609_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lake_BuiltinLint_run_spec__5(v_fst_5606_, v_sz_5608_, v___x_5549_, v___x_5607_);
lean_dec(v_fst_5606_);
if (lean_obj_tag(v___x_5609_) == 0)
{
lean_object* v___x_5611_; uint8_t v_isShared_5612_; uint8_t v_isSharedCheck_5622_; 
v_isSharedCheck_5622_ = !lean_is_exclusive(v___x_5609_);
if (v_isSharedCheck_5622_ == 0)
{
lean_object* v_unused_5623_; 
v_unused_5623_ = lean_ctor_get(v___x_5609_, 0);
lean_dec(v_unused_5623_);
v___x_5611_ = v___x_5609_;
v_isShared_5612_ = v_isSharedCheck_5622_;
goto v_resetjp_5610_;
}
else
{
lean_dec(v___x_5609_);
v___x_5611_ = lean_box(0);
v_isShared_5612_ = v_isSharedCheck_5622_;
goto v_resetjp_5610_;
}
v_resetjp_5610_:
{
uint8_t v___x_5613_; 
v___x_5613_ = lean_unbox(v_fst_5605_);
lean_dec(v_fst_5605_);
if (v___x_5613_ == 0)
{
lean_object* v___x_5614_; lean_object* v___x_5616_; 
v___x_5614_ = l_Lake_BuiltinLint_run___boxed__const__1;
if (v_isShared_5612_ == 0)
{
lean_ctor_set(v___x_5611_, 0, v___x_5614_);
v___x_5616_ = v___x_5611_;
goto v_reusejp_5615_;
}
else
{
lean_object* v_reuseFailAlloc_5617_; 
v_reuseFailAlloc_5617_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5617_, 0, v___x_5614_);
v___x_5616_ = v_reuseFailAlloc_5617_;
goto v_reusejp_5615_;
}
v_reusejp_5615_:
{
return v___x_5616_;
}
}
else
{
lean_object* v___x_5618_; lean_object* v___x_5620_; 
v___x_5618_ = l_Lake_BuiltinLint_run___boxed__const__2;
if (v_isShared_5612_ == 0)
{
lean_ctor_set(v___x_5611_, 0, v___x_5618_);
v___x_5620_ = v___x_5611_;
goto v_reusejp_5619_;
}
else
{
lean_object* v_reuseFailAlloc_5621_; 
v_reuseFailAlloc_5621_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5621_, 0, v___x_5618_);
v___x_5620_ = v_reuseFailAlloc_5621_;
goto v_reusejp_5619_;
}
v_reusejp_5619_:
{
return v___x_5620_;
}
}
}
}
else
{
lean_object* v_a_5624_; lean_object* v___x_5626_; uint8_t v_isShared_5627_; uint8_t v_isSharedCheck_5631_; 
lean_dec(v_fst_5605_);
v_a_5624_ = lean_ctor_get(v___x_5609_, 0);
v_isSharedCheck_5631_ = !lean_is_exclusive(v___x_5609_);
if (v_isSharedCheck_5631_ == 0)
{
v___x_5626_ = v___x_5609_;
v_isShared_5627_ = v_isSharedCheck_5631_;
goto v_resetjp_5625_;
}
else
{
lean_inc(v_a_5624_);
lean_dec(v___x_5609_);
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
}
else
{
lean_object* v_a_5633_; lean_object* v___x_5635_; uint8_t v_isShared_5636_; uint8_t v_isSharedCheck_5640_; 
v_a_5633_ = lean_ctor_get(v___x_5560_, 0);
v_isSharedCheck_5640_ = !lean_is_exclusive(v___x_5560_);
if (v_isSharedCheck_5640_ == 0)
{
v___x_5635_ = v___x_5560_;
v_isShared_5636_ = v_isSharedCheck_5640_;
goto v_resetjp_5634_;
}
else
{
lean_inc(v_a_5633_);
lean_dec(v___x_5560_);
v___x_5635_ = lean_box(0);
v_isShared_5636_ = v_isSharedCheck_5640_;
goto v_resetjp_5634_;
}
v_resetjp_5634_:
{
lean_object* v___x_5638_; 
if (v_isShared_5636_ == 0)
{
v___x_5638_ = v___x_5635_;
goto v_reusejp_5637_;
}
else
{
lean_object* v_reuseFailAlloc_5639_; 
v_reuseFailAlloc_5639_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5639_, 0, v_a_5633_);
v___x_5638_ = v_reuseFailAlloc_5639_;
goto v_reusejp_5637_;
}
v_reusejp_5637_:
{
return v___x_5638_;
}
}
}
}
else
{
lean_object* v_a_5641_; lean_object* v___x_5643_; uint8_t v_isShared_5644_; uint8_t v_isSharedCheck_5648_; 
lean_dec_ref(v_checkImports_5550_);
lean_dec_ref(v_mods_5541_);
lean_dec_ref(v_args_5539_);
v_a_5641_ = lean_ctor_get(v___x_5551_, 0);
v_isSharedCheck_5648_ = !lean_is_exclusive(v___x_5551_);
if (v_isSharedCheck_5648_ == 0)
{
v___x_5643_ = v___x_5551_;
v_isShared_5644_ = v_isSharedCheck_5648_;
goto v_resetjp_5642_;
}
else
{
lean_inc(v_a_5641_);
lean_dec(v___x_5551_);
v___x_5643_ = lean_box(0);
v_isShared_5644_ = v_isSharedCheck_5648_;
goto v_resetjp_5642_;
}
v_resetjp_5642_:
{
lean_object* v___x_5646_; 
if (v_isShared_5644_ == 0)
{
v___x_5646_ = v___x_5643_;
goto v_reusejp_5645_;
}
else
{
lean_object* v_reuseFailAlloc_5647_; 
v_reuseFailAlloc_5647_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5647_, 0, v_a_5641_);
v___x_5646_ = v_reuseFailAlloc_5647_;
goto v_reusejp_5645_;
}
v_reusejp_5645_:
{
return v___x_5646_;
}
}
}
}
else
{
lean_object* v___x_5649_; lean_object* v___x_5650_; 
lean_dec_ref(v_mods_5541_);
lean_dec_ref(v_args_5539_);
v___x_5649_ = ((lean_object*)(l_Lake_BuiltinLint_run___closed__3));
v___x_5650_ = l_IO_eprintln___at___00__private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_recordExceptionsToFiles_spec__17(v___x_5649_);
if (lean_obj_tag(v___x_5650_) == 0)
{
lean_object* v___x_5652_; uint8_t v_isShared_5653_; uint8_t v_isSharedCheck_5658_; 
v_isSharedCheck_5658_ = !lean_is_exclusive(v___x_5650_);
if (v_isSharedCheck_5658_ == 0)
{
lean_object* v_unused_5659_; 
v_unused_5659_ = lean_ctor_get(v___x_5650_, 0);
lean_dec(v_unused_5659_);
v___x_5652_ = v___x_5650_;
v_isShared_5653_ = v_isSharedCheck_5658_;
goto v_resetjp_5651_;
}
else
{
lean_dec(v___x_5650_);
v___x_5652_ = lean_box(0);
v_isShared_5653_ = v_isSharedCheck_5658_;
goto v_resetjp_5651_;
}
v_resetjp_5651_:
{
lean_object* v___x_5654_; lean_object* v___x_5656_; 
v___x_5654_ = l_Lake_BuiltinLint_run___boxed__const__2;
if (v_isShared_5653_ == 0)
{
lean_ctor_set(v___x_5652_, 0, v___x_5654_);
v___x_5656_ = v___x_5652_;
goto v_reusejp_5655_;
}
else
{
lean_object* v_reuseFailAlloc_5657_; 
v_reuseFailAlloc_5657_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5657_, 0, v___x_5654_);
v___x_5656_ = v_reuseFailAlloc_5657_;
goto v_reusejp_5655_;
}
v_reusejp_5655_:
{
return v___x_5656_;
}
}
}
else
{
lean_object* v_a_5660_; lean_object* v___x_5662_; uint8_t v_isShared_5663_; uint8_t v_isSharedCheck_5667_; 
v_a_5660_ = lean_ctor_get(v___x_5650_, 0);
v_isSharedCheck_5667_ = !lean_is_exclusive(v___x_5650_);
if (v_isSharedCheck_5667_ == 0)
{
v___x_5662_ = v___x_5650_;
v_isShared_5663_ = v_isSharedCheck_5667_;
goto v_resetjp_5661_;
}
else
{
lean_inc(v_a_5660_);
lean_dec(v___x_5650_);
v___x_5662_ = lean_box(0);
v_isShared_5663_ = v_isSharedCheck_5667_;
goto v_resetjp_5661_;
}
v_resetjp_5661_:
{
lean_object* v___x_5665_; 
if (v_isShared_5663_ == 0)
{
v___x_5665_ = v___x_5662_;
goto v_reusejp_5664_;
}
else
{
lean_object* v_reuseFailAlloc_5666_; 
v_reuseFailAlloc_5666_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5666_, 0, v_a_5660_);
v___x_5665_ = v_reuseFailAlloc_5666_;
goto v_reusejp_5664_;
}
v_reusejp_5664_:
{
return v___x_5665_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_BuiltinLint_run___boxed(lean_object* v_args_5668_, lean_object* v_a_5669_){
_start:
{
lean_object* v_res_5670_; 
v_res_5670_ = l_Lake_BuiltinLint_run(v_args_5668_);
return v_res_5670_;
}
}
lean_object* runtime_initialize_Lean_Linter_EnvLinter(uint8_t builtin);
lean_object* runtime_initialize_Lean_Linter_PersistentLintLog(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_DocString_Builtin_Postponed(uint8_t builtin);
lean_object* runtime_initialize_Lean_Linter_CodeQuality(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_CLI_BuiltinLint(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lean_Linter_EnvLinter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Linter_PersistentLintLog(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_DocString_Builtin_Postponed(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Linter_CodeQuality(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_BuiltinLint_instInhabitedExceptionRecord_default = _init_l_Lake_BuiltinLint_instInhabitedExceptionRecord_default();
lean_mark_persistent(l_Lake_BuiltinLint_instInhabitedExceptionRecord_default);
l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_instInhabitedExceptionRecord = _init_l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_instInhabitedExceptionRecord();
lean_mark_persistent(l___private_Lake_CLI_BuiltinLint_0__Lake_BuiltinLint_instInhabitedExceptionRecord);
l_Lake_BuiltinLint_run___boxed__const__1 = _init_l_Lake_BuiltinLint_run___boxed__const__1();
lean_mark_persistent(l_Lake_BuiltinLint_run___boxed__const__1);
l_Lake_BuiltinLint_run___boxed__const__2 = _init_l_Lake_BuiltinLint_run___boxed__const__2();
lean_mark_persistent(l_Lake_BuiltinLint_run___boxed__const__2);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_CLI_BuiltinLint(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Linter_EnvLinter(uint8_t builtin);
lean_object* initialize_Lean_Linter_PersistentLintLog(uint8_t builtin);
lean_object* initialize_Lean_Elab_DocString_Builtin_Postponed(uint8_t builtin);
lean_object* initialize_Lean_Linter_CodeQuality(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_CLI_BuiltinLint(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Linter_EnvLinter(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Linter_PersistentLintLog(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_DocString_Builtin_Postponed(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Linter_CodeQuality(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_CLI_BuiltinLint(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_CLI_BuiltinLint(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_CLI_BuiltinLint(builtin);
}
#ifdef __cplusplus
}
#endif
