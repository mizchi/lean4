// Lean compiler output
// Module: Lean.AddDecl
// Imports: public import Lean.Meta.Sorry public import Lean.Util.CollectAxioms public import Lean.OriginalConstKind public import Lean.AutoDecl import Lean.Linter.Init import Lean.Compiler.MetaAttr import Lean.Util.RecDepth import Lean.Util.FoldConsts import all Lean.OriginalConstKind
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
lean_object* l_Lean_Level_ofNat(lean_object*);
lean_object* l_Lean_mkSort(lean_object*);
lean_object* l_Lean_Expr_getSorry_x3f(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* l_ST_Prim_mkRef___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_array_get_size(lean_object*);
uint64_t l_Lean_Expr_hash(lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
uint8_t lean_expr_eqv(lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
lean_object* l_ST_Prim_Ref_get___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_expr_instantiate_rev(lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l___private_Lean_Meta_Basic_0__Lean_Meta_withLetDeclImp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_stringToMessageData(lean_object*);
lean_object* l_Lean_Declaration_getTopLevelNames(lean_object*);
lean_object* l_List_reverse___redArg(lean_object*);
lean_object* l_Lean_MessageData_ofName(lean_object*);
lean_object* l_Lean_MessageData_ofList(lean_object*);
lean_object* l_Lean_Core_instMonadOptionsCoreM_checkedOptions(lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
uint8_t l_Lean_Exception_isInterrupt(lean_object*);
uint8_t l_Lean_Exception_isRuntime(lean_object*);
lean_object* l_Lean_Declaration_getNames(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
lean_object* l_Lean_mkConst(lean_object*, lean_object*);
lean_object* l_Lean_mkAppB(lean_object*, lean_object*, lean_object*);
lean_object* lean_st_ref_get(lean_object*);
lean_object* l_Lean_Core_getMaxHeartbeats(lean_object*);
extern lean_object* l_Lean_maxRecDepth;
extern lean_object* l_System_Platform_numBits;
lean_object* lean_nat_pow(lean_object*, lean_object*);
extern lean_object* l_Lean_debug_skipKernelTC;
lean_object* l_Lean_Environment_addDeclCore(lean_object*, size_t, size_t, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Kernel_Exception_toMessageData(lean_object*, lean_object*);
lean_object* l_Lean_Environment_setRecordingDeps(lean_object*, uint8_t);
lean_object* l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
extern lean_object* l_Lean_interruptExceptionId;
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
lean_object* lean_register_option(lean_object*, lean_object*);
lean_object* l_Lean_MessageData_ofExpr(lean_object*);
uint8_t l_Lean_Expr_isSyntheticSorry(lean_object*);
uint8_t l_Lean_MessageLog_hasErrors(lean_object*);
uint8_t l_Lean_Declaration_hasSorry(lean_object*);
uint64_t l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* l_Lean_MessageLog_add(lean_object*, lean_object*);
lean_object* l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(lean_object*);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
uint8_t l_Lean_MessageData_hasTag(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getTailPos_x3f(lean_object*, uint8_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_replaceRef(lean_object*, lean_object*);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
uint8_t l_Lean_instBEqMessageSeverity_beq(uint8_t, uint8_t);
extern lean_object* l_Lean_warningAsError;
uint8_t l_Lean_MessageData_hasSyntheticSorry(lean_object*);
lean_object* l_Lean_Name_eraseMacroScopes(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_find_expr(lean_object*, lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_mkPtrSet___redArg(lean_object*);
lean_object* l_Lean_Expr_FoldConstsImpl_fold___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* l_Lean_registerEnvExtension___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_privateToUserName(lean_object*);
uint8_t l_Lean_Name_isPrefixOf(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
lean_object* lean_usize_to_nat(size_t);
lean_object* l_Lean_MessageData_ofSyntax(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_Lean_MessageData_ofConstName(lean_object*, uint8_t);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_MessageData_joinSep(lean_object*, lean_object*);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
uint8_t l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(lean_object*, lean_object*, lean_object*);
lean_object* lean_io_mono_nanos_now();
double lean_float_of_nat(lean_object*);
double lean_float_div(double, double);
lean_object* l_Lean_PersistentArray_toArray___redArg(lean_object*);
lean_object* l_Lean_PersistentArray_push___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_trace_profiler;
lean_object* l_Lean_PersistentArray_append___redArg(lean_object*, lean_object*);
double lean_float_sub(double, double);
uint8_t lean_float_decLt(double, double);
extern lean_object* l_Lean_trace_profiler_useHeartbeats;
extern lean_object* l_Lean_trace_profiler_threshold;
lean_object* lean_io_get_num_heartbeats();
lean_object* l_Lean_profileitIOUnsafe___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Environment_AddConstAsyncResult_commitCheckEnv(lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Lean_Environment_registerNamespace(lean_object*, lean_object*);
lean_object* l_Lean_Environment_header(lean_object*);
uint8_t l_Lean_instBEqDefinitionSafety_beq(uint8_t, uint8_t);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
extern lean_object* l___private_Lean_OriginalConstKind_0__Lean_privateConstKindsExt;
lean_object* l_Lean_MapDeclarationExtension_insert___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* l_Lean_registerTraceClass(lean_object*, uint8_t, lean_object*);
extern lean_object* l_Lean_Linter_instInhabitedLinterSetsState_default;
extern lean_object* l_Lean_Linter_linterSetsExt;
lean_object* l_Lean_PersistentEnvExtension_getState___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
uint8_t l_Lean_Linter_getLinterValue(lean_object*, lean_object*);
lean_object* l_Lean_Environment_AddConstAsyncResult_commitConst(lean_object*, lean_object*, lean_object*, lean_object*);
extern lean_object* l_Lean_Elab_async;
lean_object* l_IO_CancelToken_new();
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lean_Core_wrapAsyncAsSnapshot___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_io_map_task(lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Core_logSnapshotTask___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Environment_addConstAsync(lean_object*, lean_object*, uint8_t, lean_object*, uint8_t, uint8_t);
uint8_t l_Lean_ConstantKind_ofConstantInfo(lean_object*);
uint8_t lean_uint32_dec_eq(uint32_t, uint32_t);
lean_object* l_String_Slice_Pos_get_x3f(lean_object*, lean_object*);
uint8_t l_Lean_isPrivateName(lean_object*);
lean_object* l_Lean_MapDeclarationExtension_find_x3f___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
extern lean_object* l_Lean_ResolveName_backward_privateInPublic;
uint8_t l_Lean_Environment_containsOnBranch(lean_object*, lean_object*);
lean_object* lean_elab_environment_to_kernel_env(lean_object*);
lean_object* lean_add_decl(lean_object*, size_t, size_t, lean_object*, lean_object*);
lean_object* lean_add_decl_without_checking(lean_object*, lean_object*);
extern lean_object* l_Lean_Linter_envLinterOptionsRef;
lean_object* l_Lean_isAutoDeclOrPrivate__Internal___redArg(lean_object*, lean_object*);
extern lean_object* l_Lean_Linter_envLinterSnapshotExt;
lean_object* l_Lean_markMeta(lean_object*, lean_object*);
lean_object* l_Lean_compileDecl(lean_object*, uint8_t, lean_object*, lean_object*);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l_Lean_Environment_logDeclChange(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_AddDecl_0__Lean_kernelMaxRecDepth_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_AddDecl_0__Lean_kernelMaxRecDepth_spec__0___boxed(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_AddDecl_0__Lean_kernelMaxRecDepth___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_AddDecl_0__Lean_kernelMaxRecDepth___closed__0;
LEAN_EXPORT size_t l___private_Lean_AddDecl_0__Lean_kernelMaxRecDepth(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_kernelMaxRecDepth___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Kernel_Environment_addDecl_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Kernel_Environment_addDecl_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Kernel_Environment_addDecl(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Kernel_Environment_addDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_Environment_addDeclAux(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_Environment_addDeclAux___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_snapshotEnvLinterOptions_spec__1___redArg(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_snapshotEnvLinterOptions_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00Lean_Linter_getLinterOptions___at___00Lean_snapshotEnvLinterOptions_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00Lean_Linter_getLinterOptions___at___00Lean_snapshotEnvLinterOptions_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_getLinterOptions___at___00Lean_snapshotEnvLinterOptions_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Linter_getLinterOptions___at___00Lean_snapshotEnvLinterOptions_spec__0___boxed(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_snapshotEnvLinterOptions___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_snapshotEnvLinterOptions___closed__0;
static lean_once_cell_t l_Lean_snapshotEnvLinterOptions___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_snapshotEnvLinterOptions___closed__1;
static lean_once_cell_t l_Lean_snapshotEnvLinterOptions___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_snapshotEnvLinterOptions___closed__2;
LEAN_EXPORT lean_object* l_Lean_snapshotEnvLinterOptions(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_snapshotEnvLinterOptions___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00Lean_Linter_getLinterOptions___at___00Lean_snapshotEnvLinterOptions_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00Lean_Linter_getLinterOptions___at___00Lean_snapshotEnvLinterOptions_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_snapshotEnvLinterOptions_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_snapshotEnvLinterOptions_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Lean_AddDecl_0__Lean_isNamespaceName(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_isNamespaceName___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_registerNamePrefixes_go(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_registerNamePrefixes(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_AddDecl_0__Lean_initFn___closed__0_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "warn"};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__0_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__0_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_AddDecl_0__Lean_initFn___closed__1_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "sorry"};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__1_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__1_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__2_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__0_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(187, 250, 156, 61, 219, 107, 141, 135)}};
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__2_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__2_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__1_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(122, 28, 133, 152, 90, 118, 109, 25)}};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__2_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__2_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_AddDecl_0__Lean_initFn___closed__3_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 68, .m_capacity = 68, .m_length = 67, .m_data = "warn about uses of `sorry` in declarations added to the environment"};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__3_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__3_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__4_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1)),((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__3_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__4_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__4_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_AddDecl_0__Lean_initFn___closed__5_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__5_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__5_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__6_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__5_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__6_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__6_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__0_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(218, 70, 28, 226, 178, 151, 16, 11)}};
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__6_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__6_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value_aux_1),((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__1_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(239, 41, 235, 79, 240, 234, 67, 166)}};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__6_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__6_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value;
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4_();
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_warn_sorry;
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_warnIfUsesSorry_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_warnIfUsesSorry_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_warnIfUsesSorry___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_warnIfUsesSorry___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19_spec__20_spec__24___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19_spec__20___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19_spec__20___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19_spec__20___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19___redArg(lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__18___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__18___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__20___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22_spec__24___redArg___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22_spec__24___redArg___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22_spec__24___redArg(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22_spec__24___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12___closed__0 = (const lean_object*)&l_Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLambda_visit___at___00Lean_Meta_visitLambda___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__13_spec__24___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLambda_visit___at___00Lean_Meta_visitLambda___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__13_spec__24(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLambda_visit___at___00Lean_Meta_visitLambda___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__13_spec__24___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLambda_visit___at___00Lean_Meta_visitLambda___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__13_spec__24___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_visitLambda___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_visitLambda___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26_spec__29___redArg(lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26_spec__29___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__10_spec__16___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__10_spec__16___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__10___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__10___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___lam__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___closed__0;
static lean_once_cell_t l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___closed__1;
static lean_once_cell_t l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___closed__2;
LEAN_EXPORT lean_object* l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__4_spec__7(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__4_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__4_spec__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__4_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__4_spec__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__4_spec__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_warnIfUsesSorry_spec__1_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_warnIfUsesSorry_spec__1_spec__1___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_warnIfUsesSorry_spec__1_spec__1___redArg();
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_warnIfUsesSorry_spec__1_spec__1___redArg___boxed(lean_object*);
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_warnIfUsesSorry_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_warnIfUsesSorry_spec__4___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_warnIfUsesSorry_spec__4___closed__0_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_warnIfUsesSorry_spec__4(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_warnIfUsesSorry_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__0;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__1;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__2;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__3;
static lean_once_cell_t l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__4;
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__0 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__0_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Tactic"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__1 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__1_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "unsolvedGoals"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__2 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__2_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "synthPlaceholder"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__3 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__3_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__4 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__4_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 20, .m_capacity = 20, .m_length = 19, .m_data = "inductionWithNoAlts"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__5 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__5_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "_namedError"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__6 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__6_value;
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__7 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__7_value;
LEAN_EXPORT uint8_t l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___boxed(lean_object*, lean_object*);
static const lean_string_object l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___closed__0 = (const lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11(lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l_Lean_warnIfUsesSorry___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_warnIfUsesSorry___lam__0___boxed, .m_arity = 7, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_warnIfUsesSorry___closed__0 = (const lean_object*)&l_Lean_warnIfUsesSorry___closed__0_value;
static const lean_array_object l_Lean_warnIfUsesSorry___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_warnIfUsesSorry___closed__1 = (const lean_object*)&l_Lean_warnIfUsesSorry___closed__1_value;
static lean_once_cell_t l_Lean_warnIfUsesSorry___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_warnIfUsesSorry___closed__2;
static lean_once_cell_t l_Lean_warnIfUsesSorry___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_warnIfUsesSorry___closed__3;
static lean_once_cell_t l_Lean_warnIfUsesSorry___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_warnIfUsesSorry___closed__4;
static lean_once_cell_t l_Lean_warnIfUsesSorry___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_warnIfUsesSorry___closed__5;
static lean_once_cell_t l_Lean_warnIfUsesSorry___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_warnIfUsesSorry___closed__6;
static lean_once_cell_t l_Lean_warnIfUsesSorry___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_warnIfUsesSorry___closed__7;
static lean_once_cell_t l_Lean_warnIfUsesSorry___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_warnIfUsesSorry___closed__8;
static lean_once_cell_t l_Lean_warnIfUsesSorry___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_warnIfUsesSorry___closed__9;
static lean_once_cell_t l_Lean_warnIfUsesSorry___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_warnIfUsesSorry___closed__10;
static const lean_ctor_object l_Lean_warnIfUsesSorry___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_Lean_warnIfUsesSorry___closed__11 = (const lean_object*)&l_Lean_warnIfUsesSorry___closed__11_value;
static const lean_string_object l_Lean_warnIfUsesSorry___closed__12_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "hasSorry"};
static const lean_object* l_Lean_warnIfUsesSorry___closed__12 = (const lean_object*)&l_Lean_warnIfUsesSorry___closed__12_value;
static const lean_ctor_object l_Lean_warnIfUsesSorry___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_warnIfUsesSorry___closed__12_value),LEAN_SCALAR_PTR_LITERAL(111, 250, 94, 52, 248, 92, 138, 251)}};
static const lean_object* l_Lean_warnIfUsesSorry___closed__13 = (const lean_object*)&l_Lean_warnIfUsesSorry___closed__13_value;
static const lean_string_object l_Lean_warnIfUsesSorry___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "declaration uses `"};
static const lean_object* l_Lean_warnIfUsesSorry___closed__14 = (const lean_object*)&l_Lean_warnIfUsesSorry___closed__14_value;
static lean_once_cell_t l_Lean_warnIfUsesSorry___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_warnIfUsesSorry___closed__15;
static const lean_string_object l_Lean_warnIfUsesSorry___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "`"};
static const lean_object* l_Lean_warnIfUsesSorry___closed__16 = (const lean_object*)&l_Lean_warnIfUsesSorry___closed__16_value;
static lean_once_cell_t l_Lean_warnIfUsesSorry___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_warnIfUsesSorry___closed__17;
static const lean_string_object l_Lean_warnIfUsesSorry___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "declaration uses `sorry`"};
static const lean_object* l_Lean_warnIfUsesSorry___closed__18 = (const lean_object*)&l_Lean_warnIfUsesSorry___closed__18_value;
static lean_once_cell_t l_Lean_warnIfUsesSorry___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_warnIfUsesSorry___closed__19;
static lean_once_cell_t l_Lean_warnIfUsesSorry___closed__20_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_warnIfUsesSorry___closed__20;
LEAN_EXPORT lean_object* l_Lean_warnIfUsesSorry(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_warnIfUsesSorry___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_warnIfUsesSorry_spec__1_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_warnIfUsesSorry_spec__1___redArg();
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_warnIfUsesSorry_spec__1___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_warnIfUsesSorry_spec__1(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__10(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__10___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__10_spec__16(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__10_spec__16___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__18(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__18___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__20(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22_spec__24(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22_spec__24___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26_spec__29(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26_spec__29___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19_spec__20(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19_spec__20_spec__24(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_AddDecl_0__Lean_initFn___closed__0_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "trustEvalAsAxioms"};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__0_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__0_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__1_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__0_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(148, 84, 205, 38, 222, 62, 116, 227)}};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__1_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__1_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4__value;
static const lean_string_object l___private_Lean_AddDecl_0__Lean_initFn___closed__2_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 268, .m_capacity = 268, .m_length = 267, .m_data = "allow proofs (e.g. by `native_decide`) that evaluate code like `#eval` does, following `@[implemented_by]` and `@[extern]` implementations, and assert the result as a new axiom; this axiom shows up in `#print axioms`, and makes `lake comparator` and `lake check` fail"};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__2_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__2_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__3_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*3 + 0, .m_other = 3, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__2_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4__value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__3_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__3_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4__value;
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__4_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__5_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__4_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__4_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4__value_aux_0),((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__0_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(173, 150, 213, 1, 185, 106, 240, 190)}};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__4_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__4_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4__value;
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4_();
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_trustEvalAsAxioms;
static const lean_string_object l_Lean_nativeComputationAxiomPrefix_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_native"};
static const lean_object* l_Lean_nativeComputationAxiomPrefix_x3f___closed__0 = (const lean_object*)&l_Lean_nativeComputationAxiomPrefix_x3f___closed__0_value;
static const lean_string_object l_Lean_nativeComputationAxiomPrefix_x3f___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ax"};
static const lean_object* l_Lean_nativeComputationAxiomPrefix_x3f___closed__1 = (const lean_object*)&l_Lean_nativeComputationAxiomPrefix_x3f___closed__1_value;
LEAN_EXPORT lean_object* l_Lean_nativeComputationAxiomPrefix_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lean_nativeComputationAxiomPrefix_x3f___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lean_isNativeComputationAxiomName(lean_object*);
LEAN_EXPORT lean_object* l_Lean_isNativeComputationAxiomName___boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_initFn___lam__0_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2_(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_initFn___lam__0_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2____boxed(lean_object*, lean_object*);
static const lean_closure_object l___private_Lean_AddDecl_0__Lean_initFn___closed__0_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*1, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lean_AddDecl_0__Lean_initFn___lam__0_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2____boxed, .m_arity = 2, .m_num_fixed = 1, .m_objs = {((lean_object*)(((size_t)(1) << 1) | 1))} };
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__0_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__0_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_AddDecl_0__Lean_initFn___closed__1_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 24, .m_capacity = 24, .m_length = 23, .m_data = "nativeComputationRefExt"};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__1_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__1_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__2_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2__value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__5_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__2_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__2_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2__value_aux_0),((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__1_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(106, 85, 4, 206, 214, 217, 253, 82)}};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__2_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__2_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_nativeComputationRefExt;
LEAN_EXPORT lean_object* l_Lean_addNativeComputationRef___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addNativeComputationRef(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Expr_hasNativeComputationAxiom___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_hasNativeComputationAxiom___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lean_Expr_hasNativeComputationAxiom___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Expr_hasNativeComputationAxiom___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lean_Expr_hasNativeComputationAxiom___closed__0 = (const lean_object*)&l_Lean_Expr_hasNativeComputationAxiom___closed__0_value;
LEAN_EXPORT uint8_t l_Lean_Expr_hasNativeComputationAxiom(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Expr_hasNativeComputationAxiom___boxed(lean_object*);
static lean_once_cell_t l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__0;
static lean_once_cell_t l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__1;
static lean_once_cell_t l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__2;
static lean_once_cell_t l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__3;
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Declaration_getNativeComputationAxioms_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Declaration_getNativeComputationAxioms_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Declaration_getNativeComputationAxioms_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Declaration_getNativeComputationAxioms_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__0(lean_object*, lean_object*);
static const lean_closure_object l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__0, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__7___closed__0 = (const lean_object*)&l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__7___closed__0_value;
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__7(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__6_spec__9(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__6(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__8_spec__12(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__8(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1___lam__0(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1___lam__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__2_spec__3(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__2_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__2(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__4_spec__6(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__4_spec__6___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__4(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__4___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__3(uint8_t, lean_object*);
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lean_Declaration_getNativeComputationAxioms___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_Declaration_getNativeComputationAxioms___closed__0 = (const lean_object*)&l_Lean_Declaration_getNativeComputationAxioms___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Declaration_getNativeComputationAxioms(lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_checkTrustEvalAsAxioms_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_checkTrustEvalAsAxioms_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_checkTrustEvalAsAxioms_spec__6(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_checkTrustEvalAsAxioms_spec__6___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_checkTrustEvalAsAxioms_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_checkTrustEvalAsAxioms_spec__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 513, .m_capacity = 513, .m_length = 512, .m_data = "` uses native computation, which requires trusting the Lean compiler\n\nIt proves the goal by evaluating code like `#eval` does, following `@[implemented_by]` and `@[extern]` implementations, and asserting the result as a new axiom, instead of constructing a proof that the kernel can check. Relying on such a proof means trusting the Lean compiler and all `@[implemented_by]` and `@[extern]` implementations involved, including those introduced by `unsafe` terms, in addition to the kernel. `#print axioms` lists "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__0_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__1;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 365, .m_capacity = 365, .m_length = 364, .m_data = " for this declaration and every declaration depending on it, and `lake comparator` and `lake check` fail on them.\n\nIf this is acceptable, native computation can be allowed for a single declaration using `set_option trustEvalAsAxioms true in`, or for an entire project by setting `trustEvalAsAxioms` to `true` in the `leanOptions` of the Lake package configuration."};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__2 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__2_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__3;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ", "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__4 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__4_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 3}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__4_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__5 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__5_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__6;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "the axioms "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__7 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__7_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__8;
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "the axiom "};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__9 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__9_value;
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__10_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__10;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_checkTrustEvalAsAxioms_spec__3___usize(lean_object*, size_t, lean_object*, lean_object*, size_t);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_checkTrustEvalAsAxioms_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_checkTrustEvalAsAxioms_spec__3___usize___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_checkTrustEvalAsAxioms_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_any___at___00Lean_checkTrustEvalAsAxioms_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_any___at___00Lean_checkTrustEvalAsAxioms_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__4___redArg(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__4___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_checkTrustEvalAsAxioms_spec__0(lean_object*, lean_object*);
static const lean_array_object l_Lean_checkTrustEvalAsAxioms___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_checkTrustEvalAsAxioms___closed__0 = (const lean_object*)&l_Lean_checkTrustEvalAsAxioms___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_checkTrustEvalAsAxioms(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_checkTrustEvalAsAxioms___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__4(lean_object*, lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_AddDecl_0__Lean_initFn___closed__0_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "addDecl"};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__0_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__0_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__1_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__0_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(105, 231, 4, 60, 254, 77, 195, 237)}};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__1_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__1_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_AddDecl_0__Lean_initFn___closed__2_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__2_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__2_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__3_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__2_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__3_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__3_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__4_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__3_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__5_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(90, 18, 126, 130, 18, 214, 172, 143)}};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__4_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__4_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_AddDecl_0__Lean_initFn___closed__5_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "AddDecl"};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__5_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__5_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__6_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__4_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__5_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(15, 97, 208, 69, 128, 127, 228, 3)}};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__6_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__6_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__7_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__6_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(162, 171, 242, 31, 173, 26, 83, 224)}};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__7_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__7_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__8_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__7_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__5_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(131, 0, 147, 169, 205, 191, 49, 101)}};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__8_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__8_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_AddDecl_0__Lean_initFn___closed__9_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "initFn"};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__9_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__9_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__10_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__8_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__9_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(226, 50, 5, 71, 0, 154, 50, 2)}};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__10_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__10_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_AddDecl_0__Lean_initFn___closed__11_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "_@"};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__11_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__11_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__12_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__10_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__11_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(107, 66, 231, 246, 189, 183, 24, 140)}};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__12_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__12_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__13_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__12_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__5_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__value),LEAN_SCALAR_PTR_LITERAL(86, 225, 3, 95, 219, 217, 43, 37)}};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__13_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__13_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__14_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__13_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__5_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(11, 165, 226, 64, 111, 214, 252, 38)}};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__14_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__14_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__15_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__14_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value),((lean_object*)(((size_t)(337188874) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(137, 24, 7, 166, 250, 194, 253, 69)}};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__15_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__15_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_AddDecl_0__Lean_initFn___closed__16_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "_hygCtx"};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__16_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__16_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__17_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__15_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__16_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(26, 77, 113, 4, 170, 120, 135, 144)}};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__17_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__17_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value;
static const lean_string_object l___private_Lean_AddDecl_0__Lean_initFn___closed__18_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "_hyg"};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__18_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__18_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__19_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__17_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__18_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value),LEAN_SCALAR_PTR_LITERAL(102, 231, 39, 100, 49, 121, 171, 214)}};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__19_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__19_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value;
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_initFn___closed__20_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__19_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value),((lean_object*)(((size_t)(2) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(167, 65, 246, 223, 87, 31, 234, 242)}};
static const lean_object* l___private_Lean_AddDecl_0__Lean_initFn___closed__20_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_ = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__20_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value;
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_recordOriginalConstKind(lean_object*, lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lean_recordOriginalConstKind___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l_Lean_throwInterruptException___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__3___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lean_throwInterruptException___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__3___redArg___closed__0;
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__3___redArg();
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__3___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__2___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__0 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__0_value;
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "sorryAx"};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__1 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__1_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__1_value),LEAN_SCALAR_PTR_LITERAL(196, 190, 164, 146, 38, 179, 69, 72)}};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__2 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__2_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__3;
static lean_once_cell_t l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__4;
static lean_once_cell_t l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__5;
static lean_once_cell_t l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__6;
static lean_once_cell_t l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__7;
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Bool"};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__8 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__8_value;
static const lean_string_object l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "true"};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__9 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__9_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__10_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__8_value),LEAN_SCALAR_PTR_LITERAL(250, 44, 198, 216, 184, 195, 199, 178)}};
static const lean_ctor_object l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__10_value_aux_0),((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__9_value),LEAN_SCALAR_PTR_LITERAL(22, 245, 194, 28, 184, 9, 113, 128)}};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__10 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__10_value;
static lean_once_cell_t l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__11_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__11;
static lean_once_cell_t l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__12;
static const lean_ctor_object l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__13 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__13_value;
static const lean_ctor_object l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 0, .m_other = 2, .m_tag = 0}, .m_objs = {((lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__13_value),((lean_object*)(((size_t)(0) << 1) | 1))}};
static const lean_object* l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__14 = (const lean_object*)&l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__14_value;
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__2(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1___redArg___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1___redArg___closed__0;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1___redArg___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1___redArg(lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_profileitM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__3___redArg(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_profileitM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_profileitM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__3(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_profileitM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__0(lean_object*, lean_object*);
static const lean_string_object l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 27, .m_capacity = 27, .m_length = 26, .m_data = "typechecking declarations "};
static const lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__0___closed__0 = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__0___closed__0_value;
static lean_once_cell_t l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__0___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__2_spec__4(size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__2_spec__4___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__4(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__4___boxed(lean_object*);
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static double l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__0;
static const lean_string_object l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "<exception thrown while producing trace node message>"};
static const lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__1 = (const lean_object*)&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__1_value;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__2;
static lean_once_cell_t l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static double l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2(lean_object*, uint8_t, lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__7_value),LEAN_SCALAR_PTR_LITERAL(212, 145, 141, 177, 67, 149, 127, 197)}};
static const lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___closed__0 = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___closed__0_value;
static lean_once_cell_t l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static double l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1(lean_object*, lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "type checking"};
static const lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___closed__0 = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___closed__0_value;
static const lean_string_object l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "Kernel"};
static const lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___closed__1 = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___closed__1_value;
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___closed__1_value),LEAN_SCALAR_PTR_LITERAL(213, 59, 86, 63, 192, 192, 9, 44)}};
static const lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___closed__2 = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___closed__2_value;
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__2(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__3___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 21, .m_capacity = 21, .m_length = 20, .m_data = "adding declarations "};
static const lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__3___closed__0 = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__3___closed__0_value;
static lean_once_cell_t l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__3___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__3___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__3(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0___closed__0 = (const lean_object*)&l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 53, .m_capacity = 53, .m_length = 52, .m_data = "no matching async adding rules, adding synchronously"};
static const lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__4___closed__0 = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__4___closed__0_value;
static lean_once_cell_t l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__4___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__4___closed__1;
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__4(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__4___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__3___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_List_all___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__2(lean_object*);
LEAN_EXPORT lean_object* l_List_all___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__2___boxed(lean_object*);
static const lean_string_object l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "addDeclCore"};
static const lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__0 = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__0_value;
static const lean_ctor_object l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lean_AddDecl_0__Lean_initFn___closed__8_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2__value),((lean_object*)&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__0_value),LEAN_SCALAR_PTR_LITERAL(212, 15, 132, 113, 234, 47, 152, 164)}};
static const lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__1 = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__1_value;
static const lean_string_object l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 45, .m_capacity = 45, .m_length = 44, .m_data = "no matching exporting rules, exporting as is"};
static const lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__2 = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__2_value;
static lean_once_cell_t l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__3;
static const lean_string_object l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 41, .m_capacity = 41, .m_length = 40, .m_data = "not exporting private declaration at all"};
static const lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__4 = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__4_value;
static lean_once_cell_t l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__5_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__5;
static const lean_string_object l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 54, .m_capacity = 54, .m_length = 53, .m_data = "private decl under `privateInPublic`, exporting as is"};
static const lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__6 = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__6_value;
static lean_once_cell_t l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__7;
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 22, .m_capacity = 22, .m_length = 21, .m_data = "exporting definition "};
static const lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__0 = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__0_value;
static lean_once_cell_t l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__1;
static const lean_string_object l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 10, .m_capacity = 10, .m_length = 9, .m_data = " as axiom"};
static const lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__2 = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__2_value;
static lean_once_cell_t l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3;
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__6(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__6___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__7(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__7___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__8(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__8___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__10(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__10___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__14(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__14___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__11(lean_object*, uint8_t, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__11___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__13(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__13___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__1(lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__0;
static const lean_string_object l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 19, .m_capacity = 19, .m_length = 18, .m_data = "exporting theorem "};
static const lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__1 = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__1_value;
static lean_once_cell_t l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__2;
static const lean_string_object l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "exporting opaque "};
static const lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__3 = (const lean_object*)&l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__3_value;
static lean_once_cell_t l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__4;
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_addDecl_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_addDecl_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addDecl(lean_object*, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addDecl___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_addAndCompile_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_addAndCompile_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addAndCompile(lean_object*, uint8_t, uint8_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_addAndCompile___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_addAndCompile_spec__0(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_addAndCompile_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_AddDecl_0__Lean_kernelMaxRecDepth_spec__0(lean_object* v_opts_1_, lean_object* v_opt_2_){
_start:
{
lean_object* v_name_3_; lean_object* v_defValue_4_; lean_object* v_map_5_; lean_object* v___x_6_; 
v_name_3_ = lean_ctor_get(v_opt_2_, 0);
v_defValue_4_ = lean_ctor_get(v_opt_2_, 1);
v_map_5_ = lean_ctor_get(v_opts_1_, 0);
v___x_6_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_5_, v_name_3_);
if (lean_obj_tag(v___x_6_) == 0)
{
lean_inc(v_defValue_4_);
return v_defValue_4_;
}
else
{
lean_object* v_val_7_; 
v_val_7_ = lean_ctor_get(v___x_6_, 0);
lean_inc(v_val_7_);
lean_dec_ref_known(v___x_6_, 1);
if (lean_obj_tag(v_val_7_) == 3)
{
lean_object* v_v_8_; 
v_v_8_ = lean_ctor_get(v_val_7_, 0);
lean_inc(v_v_8_);
lean_dec_ref_known(v_val_7_, 1);
return v_v_8_;
}
else
{
lean_dec(v_val_7_);
lean_inc(v_defValue_4_);
return v_defValue_4_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00__private_Lean_AddDecl_0__Lean_kernelMaxRecDepth_spec__0___boxed(lean_object* v_opts_9_, lean_object* v_opt_10_){
_start:
{
lean_object* v_res_11_; 
v_res_11_ = l_Lean_Option_get___at___00__private_Lean_AddDecl_0__Lean_kernelMaxRecDepth_spec__0(v_opts_9_, v_opt_10_);
lean_dec_ref(v_opt_10_);
lean_dec_ref(v_opts_9_);
return v_res_11_;
}
}
static lean_object* _init_l___private_Lean_AddDecl_0__Lean_kernelMaxRecDepth___closed__0(void){
_start:
{
lean_object* v___x_12_; lean_object* v___x_13_; lean_object* v___x_14_; 
v___x_12_ = l_System_Platform_numBits;
v___x_13_ = lean_unsigned_to_nat(2u);
v___x_14_ = lean_nat_pow(v___x_13_, v___x_12_);
return v___x_14_;
}
}
LEAN_EXPORT size_t l___private_Lean_AddDecl_0__Lean_kernelMaxRecDepth(lean_object* v_opts_15_){
_start:
{
lean_object* v___x_16_; lean_object* v_max_17_; lean_object* v___x_18_; uint8_t v___x_19_; 
v___x_16_ = l_Lean_maxRecDepth;
v_max_17_ = l_Lean_Option_get___at___00__private_Lean_AddDecl_0__Lean_kernelMaxRecDepth_spec__0(v_opts_15_, v___x_16_);
v___x_18_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_kernelMaxRecDepth___closed__0, &l___private_Lean_AddDecl_0__Lean_kernelMaxRecDepth___closed__0_once, _init_l___private_Lean_AddDecl_0__Lean_kernelMaxRecDepth___closed__0);
v___x_19_ = lean_nat_dec_lt(v_max_17_, v___x_18_);
if (v___x_19_ == 0)
{
size_t v___x_20_; 
lean_dec(v_max_17_);
v___x_20_ = ((size_t)0ULL);
return v___x_20_;
}
else
{
size_t v___x_21_; 
v___x_21_ = lean_usize_of_nat(v_max_17_);
lean_dec(v_max_17_);
return v___x_21_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_kernelMaxRecDepth___boxed(lean_object* v_opts_22_){
_start:
{
size_t v_res_23_; lean_object* v_r_24_; 
v_res_23_ = l___private_Lean_AddDecl_0__Lean_kernelMaxRecDepth(v_opts_22_);
lean_dec_ref(v_opts_22_);
v_r_24_ = lean_box_usize(v_res_23_);
return v_r_24_;
}
}
LEAN_EXPORT uint8_t l_Lean_Option_get___at___00Lean_Kernel_Environment_addDecl_spec__0(lean_object* v_opts_25_, lean_object* v_opt_26_){
_start:
{
lean_object* v_name_27_; lean_object* v_defValue_28_; lean_object* v_map_29_; lean_object* v___x_30_; 
v_name_27_ = lean_ctor_get(v_opt_26_, 0);
v_defValue_28_ = lean_ctor_get(v_opt_26_, 1);
v_map_29_ = lean_ctor_get(v_opts_25_, 0);
v___x_30_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v_map_29_, v_name_27_);
if (lean_obj_tag(v___x_30_) == 0)
{
uint8_t v___x_31_; 
v___x_31_ = lean_unbox(v_defValue_28_);
return v___x_31_;
}
else
{
lean_object* v_val_32_; 
v_val_32_ = lean_ctor_get(v___x_30_, 0);
lean_inc(v_val_32_);
lean_dec_ref_known(v___x_30_, 1);
if (lean_obj_tag(v_val_32_) == 1)
{
uint8_t v_v_33_; 
v_v_33_ = lean_ctor_get_uint8(v_val_32_, 0);
lean_dec_ref_known(v_val_32_, 0);
return v_v_33_;
}
else
{
uint8_t v___x_34_; 
lean_dec(v_val_32_);
v___x_34_ = lean_unbox(v_defValue_28_);
return v___x_34_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_get___at___00Lean_Kernel_Environment_addDecl_spec__0___boxed(lean_object* v_opts_35_, lean_object* v_opt_36_){
_start:
{
uint8_t v_res_37_; lean_object* v_r_38_; 
v_res_37_ = l_Lean_Option_get___at___00Lean_Kernel_Environment_addDecl_spec__0(v_opts_35_, v_opt_36_);
lean_dec_ref(v_opt_36_);
lean_dec_ref(v_opts_35_);
v_r_38_ = lean_box(v_res_37_);
return v_r_38_;
}
}
LEAN_EXPORT lean_object* l_Lean_Kernel_Environment_addDecl(lean_object* v_env_39_, lean_object* v_opts_40_, lean_object* v_decl_41_, lean_object* v_cancelTk_x3f_42_){
_start:
{
lean_object* v___x_43_; uint8_t v___x_44_; 
v___x_43_ = l_Lean_debug_skipKernelTC;
v___x_44_ = l_Lean_Option_get___at___00Lean_Kernel_Environment_addDecl_spec__0(v_opts_40_, v___x_43_);
if (v___x_44_ == 0)
{
lean_object* v___x_45_; size_t v___x_46_; size_t v___x_47_; lean_object* v___x_48_; 
v___x_45_ = l_Lean_Core_getMaxHeartbeats(v_opts_40_);
v___x_46_ = lean_usize_of_nat(v___x_45_);
lean_dec(v___x_45_);
v___x_47_ = l___private_Lean_AddDecl_0__Lean_kernelMaxRecDepth(v_opts_40_);
v___x_48_ = lean_add_decl(v_env_39_, v___x_46_, v___x_47_, v_decl_41_, v_cancelTk_x3f_42_);
return v___x_48_;
}
else
{
lean_object* v___x_49_; 
v___x_49_ = lean_add_decl_without_checking(v_env_39_, v_decl_41_);
return v___x_49_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Kernel_Environment_addDecl___boxed(lean_object* v_env_50_, lean_object* v_opts_51_, lean_object* v_decl_52_, lean_object* v_cancelTk_x3f_53_){
_start:
{
lean_object* v_res_54_; 
v_res_54_ = l_Lean_Kernel_Environment_addDecl(v_env_50_, v_opts_51_, v_decl_52_, v_cancelTk_x3f_53_);
lean_dec(v_cancelTk_x3f_53_);
lean_dec(v_decl_52_);
lean_dec_ref(v_opts_51_);
return v_res_54_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_Environment_addDeclAux(lean_object* v_env_55_, lean_object* v_opts_56_, lean_object* v_decl_57_, lean_object* v_cancelTk_x3f_58_){
_start:
{
lean_object* v___x_59_; size_t v___x_60_; size_t v___x_61_; lean_object* v___x_62_; uint8_t v___x_63_; 
v___x_59_ = l_Lean_Core_getMaxHeartbeats(v_opts_56_);
v___x_60_ = lean_usize_of_nat(v___x_59_);
lean_dec(v___x_59_);
v___x_61_ = l___private_Lean_AddDecl_0__Lean_kernelMaxRecDepth(v_opts_56_);
v___x_62_ = l_Lean_debug_skipKernelTC;
v___x_63_ = l_Lean_Option_get___at___00Lean_Kernel_Environment_addDecl_spec__0(v_opts_56_, v___x_62_);
if (v___x_63_ == 0)
{
uint8_t v___x_64_; lean_object* v___x_65_; 
v___x_64_ = 1;
v___x_65_ = l_Lean_Environment_addDeclCore(v_env_55_, v___x_60_, v___x_61_, v_decl_57_, v_cancelTk_x3f_58_, v___x_64_);
return v___x_65_;
}
else
{
uint8_t v___x_66_; lean_object* v___x_67_; 
v___x_66_ = 0;
v___x_67_ = l_Lean_Environment_addDeclCore(v_env_55_, v___x_60_, v___x_61_, v_decl_57_, v_cancelTk_x3f_58_, v___x_66_);
return v___x_67_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_Environment_addDeclAux___boxed(lean_object* v_env_68_, lean_object* v_opts_69_, lean_object* v_decl_70_, lean_object* v_cancelTk_x3f_71_){
_start:
{
lean_object* v_res_72_; 
v_res_72_ = l___private_Lean_AddDecl_0__Lean_Environment_addDeclAux(v_env_68_, v_opts_69_, v_decl_70_, v_cancelTk_x3f_71_);
lean_dec(v_cancelTk_x3f_71_);
lean_dec(v_decl_70_);
lean_dec_ref(v_opts_69_);
return v_res_72_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_snapshotEnvLinterOptions_spec__1___redArg(lean_object* v_a_73_, lean_object* v_as_74_, size_t v_sz_75_, size_t v_i_76_, lean_object* v_b_77_){
_start:
{
uint8_t v___x_79_; 
v___x_79_ = lean_usize_dec_lt(v_i_76_, v_sz_75_);
if (v___x_79_ == 0)
{
lean_object* v___x_80_; 
v___x_80_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_80_, 0, v_b_77_);
return v___x_80_;
}
else
{
lean_object* v_a_81_; lean_object* v_name_82_; uint8_t v___x_83_; lean_object* v___x_84_; lean_object* v___x_85_; size_t v___x_86_; size_t v___x_87_; 
v_a_81_ = lean_array_uget_borrowed(v_as_74_, v_i_76_);
v_name_82_ = lean_ctor_get(v_a_81_, 0);
v___x_83_ = l_Lean_Linter_getLinterValue(v_a_81_, v_a_73_);
v___x_84_ = lean_box(v___x_83_);
lean_inc(v_name_82_);
v___x_85_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_name_82_, v___x_84_, v_b_77_);
v___x_86_ = ((size_t)1ULL);
v___x_87_ = lean_usize_add(v_i_76_, v___x_86_);
v_i_76_ = v___x_87_;
v_b_77_ = v___x_85_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_snapshotEnvLinterOptions_spec__1___redArg___boxed(lean_object* v_a_89_, lean_object* v_as_90_, lean_object* v_sz_91_, lean_object* v_i_92_, lean_object* v_b_93_, lean_object* v___y_94_){
_start:
{
size_t v_sz_boxed_95_; size_t v_i_boxed_96_; lean_object* v_res_97_; 
v_sz_boxed_95_ = lean_unbox_usize(v_sz_91_);
lean_dec(v_sz_91_);
v_i_boxed_96_ = lean_unbox_usize(v_i_92_);
lean_dec(v_i_92_);
v_res_97_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_snapshotEnvLinterOptions_spec__1___redArg(v_a_89_, v_as_90_, v_sz_boxed_95_, v_i_boxed_96_, v_b_93_);
lean_dec_ref(v_as_90_);
lean_dec_ref(v_a_89_);
return v_res_97_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00Lean_Linter_getLinterOptions___at___00Lean_snapshotEnvLinterOptions_spec__0_spec__0___redArg(lean_object* v_o_98_, lean_object* v___y_99_){
_start:
{
lean_object* v___x_101_; lean_object* v___x_102_; lean_object* v_env_103_; lean_object* v___x_104_; lean_object* v_toEnvExtension_105_; lean_object* v_asyncMode_106_; lean_object* v___x_107_; uint8_t v___x_108_; lean_object* v___x_109_; lean_object* v_merged_110_; lean_object* v___x_112_; uint8_t v_isShared_113_; uint8_t v_isSharedCheck_118_; 
v___x_101_ = l_Lean_Linter_instInhabitedLinterSetsState_default;
v___x_102_ = lean_st_ref_get(v___y_99_);
v_env_103_ = lean_ctor_get(v___x_102_, 0);
lean_inc_ref(v_env_103_);
lean_dec(v___x_102_);
v___x_104_ = l_Lean_Linter_linterSetsExt;
v_toEnvExtension_105_ = lean_ctor_get(v___x_104_, 0);
v_asyncMode_106_ = lean_ctor_get(v_toEnvExtension_105_, 2);
v___x_107_ = lean_box(0);
v___x_108_ = 0;
v___x_109_ = l_Lean_PersistentEnvExtension_getState___redArg(v___x_101_, v___x_104_, v_env_103_, v_asyncMode_106_, v___x_107_, v___x_108_);
v_merged_110_ = lean_ctor_get(v___x_109_, 0);
v_isSharedCheck_118_ = !lean_is_exclusive(v___x_109_);
if (v_isSharedCheck_118_ == 0)
{
lean_object* v_unused_119_; 
v_unused_119_ = lean_ctor_get(v___x_109_, 1);
lean_dec(v_unused_119_);
v___x_112_ = v___x_109_;
v_isShared_113_ = v_isSharedCheck_118_;
goto v_resetjp_111_;
}
else
{
lean_inc(v_merged_110_);
lean_dec(v___x_109_);
v___x_112_ = lean_box(0);
v_isShared_113_ = v_isSharedCheck_118_;
goto v_resetjp_111_;
}
v_resetjp_111_:
{
lean_object* v___x_115_; 
if (v_isShared_113_ == 0)
{
lean_ctor_set(v___x_112_, 1, v_merged_110_);
lean_ctor_set(v___x_112_, 0, v_o_98_);
v___x_115_ = v___x_112_;
goto v_reusejp_114_;
}
else
{
lean_object* v_reuseFailAlloc_117_; 
v_reuseFailAlloc_117_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_117_, 0, v_o_98_);
lean_ctor_set(v_reuseFailAlloc_117_, 1, v_merged_110_);
v___x_115_ = v_reuseFailAlloc_117_;
goto v_reusejp_114_;
}
v_reusejp_114_:
{
lean_object* v___x_116_; 
v___x_116_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_116_, 0, v___x_115_);
return v___x_116_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00Lean_Linter_getLinterOptions___at___00Lean_snapshotEnvLinterOptions_spec__0_spec__0___redArg___boxed(lean_object* v_o_120_, lean_object* v___y_121_, lean_object* v___y_122_){
_start:
{
lean_object* v_res_123_; 
v_res_123_ = l_Lean_Options_toLinterOptions___at___00Lean_Linter_getLinterOptions___at___00Lean_snapshotEnvLinterOptions_spec__0_spec__0___redArg(v_o_120_, v___y_121_);
lean_dec(v___y_121_);
return v_res_123_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_getLinterOptions___at___00Lean_snapshotEnvLinterOptions_spec__0(lean_object* v___y_124_, lean_object* v___y_125_){
_start:
{
lean_object* v___x_127_; lean_object* v___x_128_; 
v___x_127_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_124_);
v___x_128_ = l_Lean_Options_toLinterOptions___at___00Lean_Linter_getLinterOptions___at___00Lean_snapshotEnvLinterOptions_spec__0_spec__0___redArg(v___x_127_, v___y_125_);
return v___x_128_;
}
}
LEAN_EXPORT lean_object* l_Lean_Linter_getLinterOptions___at___00Lean_snapshotEnvLinterOptions_spec__0___boxed(lean_object* v___y_129_, lean_object* v___y_130_, lean_object* v___y_131_){
_start:
{
lean_object* v_res_132_; 
v_res_132_ = l_Lean_Linter_getLinterOptions___at___00Lean_snapshotEnvLinterOptions_spec__0(v___y_129_, v___y_130_);
lean_dec(v___y_130_);
lean_dec_ref(v___y_129_);
return v_res_132_;
}
}
static lean_object* _init_l_Lean_snapshotEnvLinterOptions___closed__0(void){
_start:
{
lean_object* v___x_133_; 
v___x_133_ = l_Lean_PersistentHashMap_mkEmptyEntriesArray___redArg();
return v___x_133_;
}
}
static lean_object* _init_l_Lean_snapshotEnvLinterOptions___closed__1(void){
_start:
{
lean_object* v___x_134_; lean_object* v___x_135_; 
v___x_134_ = lean_obj_once(&l_Lean_snapshotEnvLinterOptions___closed__0, &l_Lean_snapshotEnvLinterOptions___closed__0_once, _init_l_Lean_snapshotEnvLinterOptions___closed__0);
v___x_135_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_135_, 0, v___x_134_);
return v___x_135_;
}
}
static lean_object* _init_l_Lean_snapshotEnvLinterOptions___closed__2(void){
_start:
{
lean_object* v___x_136_; lean_object* v___x_137_; 
v___x_136_ = lean_obj_once(&l_Lean_snapshotEnvLinterOptions___closed__1, &l_Lean_snapshotEnvLinterOptions___closed__1_once, _init_l_Lean_snapshotEnvLinterOptions___closed__1);
v___x_137_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_137_, 0, v___x_136_);
lean_ctor_set(v___x_137_, 1, v___x_136_);
return v___x_137_;
}
}
LEAN_EXPORT lean_object* l_Lean_snapshotEnvLinterOptions(lean_object* v_declName_138_, lean_object* v_a_139_, lean_object* v_a_140_){
_start:
{
lean_object* v___x_142_; lean_object* v___x_143_; lean_object* v___x_144_; lean_object* v___x_145_; uint8_t v___x_146_; 
v___x_142_ = l_Lean_Linter_envLinterOptionsRef;
v___x_143_ = lean_st_ref_get(v___x_142_);
v___x_144_ = lean_array_get_size(v___x_143_);
v___x_145_ = lean_unsigned_to_nat(0u);
v___x_146_ = lean_nat_dec_eq(v___x_144_, v___x_145_);
if (v___x_146_ == 0)
{
lean_object* v___x_147_; lean_object* v_a_148_; lean_object* v___x_149_; 
v___x_147_ = l_Lean_Linter_getLinterOptions___at___00Lean_snapshotEnvLinterOptions_spec__0(v_a_139_, v_a_140_);
v_a_148_ = lean_ctor_get(v___x_147_, 0);
lean_inc(v_a_148_);
lean_dec_ref(v___x_147_);
lean_inc(v_declName_138_);
v___x_149_ = l_Lean_isAutoDeclOrPrivate__Internal___redArg(v_declName_138_, v_a_140_);
if (lean_obj_tag(v___x_149_) == 0)
{
lean_object* v_a_150_; lean_object* v___x_152_; uint8_t v_isShared_153_; uint8_t v_isSharedCheck_203_; 
v_a_150_ = lean_ctor_get(v___x_149_, 0);
v_isSharedCheck_203_ = !lean_is_exclusive(v___x_149_);
if (v_isSharedCheck_203_ == 0)
{
v___x_152_ = v___x_149_;
v_isShared_153_ = v_isSharedCheck_203_;
goto v_resetjp_151_;
}
else
{
lean_inc(v_a_150_);
lean_dec(v___x_149_);
v___x_152_ = lean_box(0);
v_isShared_153_ = v_isSharedCheck_203_;
goto v_resetjp_151_;
}
v_resetjp_151_:
{
uint8_t v___x_154_; 
v___x_154_ = lean_unbox(v_a_150_);
if (v___x_154_ == 0)
{
lean_object* v___x_155_; size_t v_sz_156_; size_t v___x_157_; lean_object* v___x_158_; 
lean_del_object(v___x_152_);
v___x_155_ = lean_box(1);
v_sz_156_ = lean_array_size(v___x_143_);
v___x_157_ = ((size_t)0ULL);
v___x_158_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_snapshotEnvLinterOptions_spec__1___redArg(v_a_148_, v___x_143_, v_sz_156_, v___x_157_, v___x_155_);
lean_dec(v___x_143_);
lean_dec(v_a_148_);
if (lean_obj_tag(v___x_158_) == 0)
{
lean_object* v_a_159_; lean_object* v___x_161_; uint8_t v_isShared_162_; uint8_t v_isSharedCheck_190_; 
v_a_159_ = lean_ctor_get(v___x_158_, 0);
v_isSharedCheck_190_ = !lean_is_exclusive(v___x_158_);
if (v_isSharedCheck_190_ == 0)
{
v___x_161_ = v___x_158_;
v_isShared_162_ = v_isSharedCheck_190_;
goto v_resetjp_160_;
}
else
{
lean_inc(v_a_159_);
lean_dec(v___x_158_);
v___x_161_ = lean_box(0);
v_isShared_162_ = v_isSharedCheck_190_;
goto v_resetjp_160_;
}
v_resetjp_160_:
{
lean_object* v___x_163_; lean_object* v_env_164_; lean_object* v_nextMacroScope_165_; lean_object* v_ngen_166_; lean_object* v_auxDeclNGen_167_; lean_object* v_traceState_168_; lean_object* v_recordedDeps_169_; lean_object* v_messages_170_; lean_object* v_infoState_171_; lean_object* v_snapshotTasks_172_; lean_object* v___x_174_; uint8_t v_isShared_175_; uint8_t v_isSharedCheck_188_; 
v___x_163_ = lean_st_ref_take(v_a_140_);
v_env_164_ = lean_ctor_get(v___x_163_, 0);
v_nextMacroScope_165_ = lean_ctor_get(v___x_163_, 1);
v_ngen_166_ = lean_ctor_get(v___x_163_, 2);
v_auxDeclNGen_167_ = lean_ctor_get(v___x_163_, 3);
v_traceState_168_ = lean_ctor_get(v___x_163_, 4);
v_recordedDeps_169_ = lean_ctor_get(v___x_163_, 6);
v_messages_170_ = lean_ctor_get(v___x_163_, 7);
v_infoState_171_ = lean_ctor_get(v___x_163_, 8);
v_snapshotTasks_172_ = lean_ctor_get(v___x_163_, 9);
v_isSharedCheck_188_ = !lean_is_exclusive(v___x_163_);
if (v_isSharedCheck_188_ == 0)
{
lean_object* v_unused_189_; 
v_unused_189_ = lean_ctor_get(v___x_163_, 5);
lean_dec(v_unused_189_);
v___x_174_ = v___x_163_;
v_isShared_175_ = v_isSharedCheck_188_;
goto v_resetjp_173_;
}
else
{
lean_inc(v_snapshotTasks_172_);
lean_inc(v_infoState_171_);
lean_inc(v_messages_170_);
lean_inc(v_recordedDeps_169_);
lean_inc(v_traceState_168_);
lean_inc(v_auxDeclNGen_167_);
lean_inc(v_ngen_166_);
lean_inc(v_nextMacroScope_165_);
lean_inc(v_env_164_);
lean_dec(v___x_163_);
v___x_174_ = lean_box(0);
v_isShared_175_ = v_isSharedCheck_188_;
goto v_resetjp_173_;
}
v_resetjp_173_:
{
lean_object* v___x_176_; lean_object* v___x_177_; uint8_t v___x_178_; lean_object* v___x_179_; lean_object* v___x_180_; lean_object* v___x_182_; 
v___x_176_ = lean_box(0);
v___x_177_ = l_Lean_Linter_envLinterSnapshotExt;
v___x_178_ = lean_unbox(v_a_150_);
lean_dec(v_a_150_);
v___x_179_ = l_Lean_MapDeclarationExtension_insert___redArg(v___x_177_, v_env_164_, v_declName_138_, v_a_159_, v___x_178_);
v___x_180_ = lean_obj_once(&l_Lean_snapshotEnvLinterOptions___closed__2, &l_Lean_snapshotEnvLinterOptions___closed__2_once, _init_l_Lean_snapshotEnvLinterOptions___closed__2);
if (v_isShared_175_ == 0)
{
lean_ctor_set(v___x_174_, 5, v___x_180_);
lean_ctor_set(v___x_174_, 0, v___x_179_);
v___x_182_ = v___x_174_;
goto v_reusejp_181_;
}
else
{
lean_object* v_reuseFailAlloc_187_; 
v_reuseFailAlloc_187_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_187_, 0, v___x_179_);
lean_ctor_set(v_reuseFailAlloc_187_, 1, v_nextMacroScope_165_);
lean_ctor_set(v_reuseFailAlloc_187_, 2, v_ngen_166_);
lean_ctor_set(v_reuseFailAlloc_187_, 3, v_auxDeclNGen_167_);
lean_ctor_set(v_reuseFailAlloc_187_, 4, v_traceState_168_);
lean_ctor_set(v_reuseFailAlloc_187_, 5, v___x_180_);
lean_ctor_set(v_reuseFailAlloc_187_, 6, v_recordedDeps_169_);
lean_ctor_set(v_reuseFailAlloc_187_, 7, v_messages_170_);
lean_ctor_set(v_reuseFailAlloc_187_, 8, v_infoState_171_);
lean_ctor_set(v_reuseFailAlloc_187_, 9, v_snapshotTasks_172_);
v___x_182_ = v_reuseFailAlloc_187_;
goto v_reusejp_181_;
}
v_reusejp_181_:
{
lean_object* v___x_183_; lean_object* v___x_185_; 
v___x_183_ = lean_st_ref_put(v_a_140_, v___x_182_);
if (v_isShared_162_ == 0)
{
lean_ctor_set(v___x_161_, 0, v___x_176_);
v___x_185_ = v___x_161_;
goto v_reusejp_184_;
}
else
{
lean_object* v_reuseFailAlloc_186_; 
v_reuseFailAlloc_186_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_186_, 0, v___x_176_);
v___x_185_ = v_reuseFailAlloc_186_;
goto v_reusejp_184_;
}
v_reusejp_184_:
{
return v___x_185_;
}
}
}
}
}
else
{
lean_object* v_a_191_; lean_object* v___x_193_; uint8_t v_isShared_194_; uint8_t v_isSharedCheck_198_; 
lean_dec(v_a_150_);
lean_dec(v_declName_138_);
v_a_191_ = lean_ctor_get(v___x_158_, 0);
v_isSharedCheck_198_ = !lean_is_exclusive(v___x_158_);
if (v_isSharedCheck_198_ == 0)
{
v___x_193_ = v___x_158_;
v_isShared_194_ = v_isSharedCheck_198_;
goto v_resetjp_192_;
}
else
{
lean_inc(v_a_191_);
lean_dec(v___x_158_);
v___x_193_ = lean_box(0);
v_isShared_194_ = v_isSharedCheck_198_;
goto v_resetjp_192_;
}
v_resetjp_192_:
{
lean_object* v___x_196_; 
if (v_isShared_194_ == 0)
{
v___x_196_ = v___x_193_;
goto v_reusejp_195_;
}
else
{
lean_object* v_reuseFailAlloc_197_; 
v_reuseFailAlloc_197_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_197_, 0, v_a_191_);
v___x_196_ = v_reuseFailAlloc_197_;
goto v_reusejp_195_;
}
v_reusejp_195_:
{
return v___x_196_;
}
}
}
}
else
{
lean_object* v___x_199_; lean_object* v___x_201_; 
lean_dec(v_a_150_);
lean_dec(v_a_148_);
lean_dec(v___x_143_);
lean_dec(v_declName_138_);
v___x_199_ = lean_box(0);
if (v_isShared_153_ == 0)
{
lean_ctor_set(v___x_152_, 0, v___x_199_);
v___x_201_ = v___x_152_;
goto v_reusejp_200_;
}
else
{
lean_object* v_reuseFailAlloc_202_; 
v_reuseFailAlloc_202_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_202_, 0, v___x_199_);
v___x_201_ = v_reuseFailAlloc_202_;
goto v_reusejp_200_;
}
v_reusejp_200_:
{
return v___x_201_;
}
}
}
}
else
{
lean_object* v_a_204_; lean_object* v___x_206_; uint8_t v_isShared_207_; uint8_t v_isSharedCheck_211_; 
lean_dec(v_a_148_);
lean_dec(v___x_143_);
lean_dec(v_declName_138_);
v_a_204_ = lean_ctor_get(v___x_149_, 0);
v_isSharedCheck_211_ = !lean_is_exclusive(v___x_149_);
if (v_isSharedCheck_211_ == 0)
{
v___x_206_ = v___x_149_;
v_isShared_207_ = v_isSharedCheck_211_;
goto v_resetjp_205_;
}
else
{
lean_inc(v_a_204_);
lean_dec(v___x_149_);
v___x_206_ = lean_box(0);
v_isShared_207_ = v_isSharedCheck_211_;
goto v_resetjp_205_;
}
v_resetjp_205_:
{
lean_object* v___x_209_; 
if (v_isShared_207_ == 0)
{
v___x_209_ = v___x_206_;
goto v_reusejp_208_;
}
else
{
lean_object* v_reuseFailAlloc_210_; 
v_reuseFailAlloc_210_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_210_, 0, v_a_204_);
v___x_209_ = v_reuseFailAlloc_210_;
goto v_reusejp_208_;
}
v_reusejp_208_:
{
return v___x_209_;
}
}
}
}
else
{
lean_object* v___x_212_; lean_object* v___x_213_; 
lean_dec(v___x_143_);
lean_dec(v_declName_138_);
v___x_212_ = lean_box(0);
v___x_213_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_213_, 0, v___x_212_);
return v___x_213_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_snapshotEnvLinterOptions___boxed(lean_object* v_declName_214_, lean_object* v_a_215_, lean_object* v_a_216_, lean_object* v_a_217_){
_start:
{
lean_object* v_res_218_; 
v_res_218_ = l_Lean_snapshotEnvLinterOptions(v_declName_214_, v_a_215_, v_a_216_);
lean_dec(v_a_216_);
lean_dec_ref(v_a_215_);
return v_res_218_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00Lean_Linter_getLinterOptions___at___00Lean_snapshotEnvLinterOptions_spec__0_spec__0(lean_object* v_o_219_, lean_object* v___y_220_, lean_object* v___y_221_){
_start:
{
lean_object* v___x_223_; 
v___x_223_ = l_Lean_Options_toLinterOptions___at___00Lean_Linter_getLinterOptions___at___00Lean_snapshotEnvLinterOptions_spec__0_spec__0___redArg(v_o_219_, v___y_221_);
return v___x_223_;
}
}
LEAN_EXPORT lean_object* l_Lean_Options_toLinterOptions___at___00Lean_Linter_getLinterOptions___at___00Lean_snapshotEnvLinterOptions_spec__0_spec__0___boxed(lean_object* v_o_224_, lean_object* v___y_225_, lean_object* v___y_226_, lean_object* v___y_227_){
_start:
{
lean_object* v_res_228_; 
v_res_228_ = l_Lean_Options_toLinterOptions___at___00Lean_Linter_getLinterOptions___at___00Lean_snapshotEnvLinterOptions_spec__0_spec__0(v_o_224_, v___y_225_, v___y_226_);
lean_dec(v___y_226_);
lean_dec_ref(v___y_225_);
return v_res_228_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_snapshotEnvLinterOptions_spec__1(lean_object* v_a_229_, lean_object* v_as_230_, size_t v_sz_231_, size_t v_i_232_, lean_object* v_b_233_, lean_object* v___y_234_, lean_object* v___y_235_){
_start:
{
lean_object* v___x_237_; 
v___x_237_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_snapshotEnvLinterOptions_spec__1___redArg(v_a_229_, v_as_230_, v_sz_231_, v_i_232_, v_b_233_);
return v___x_237_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_snapshotEnvLinterOptions_spec__1___boxed(lean_object* v_a_238_, lean_object* v_as_239_, lean_object* v_sz_240_, lean_object* v_i_241_, lean_object* v_b_242_, lean_object* v___y_243_, lean_object* v___y_244_, lean_object* v___y_245_){
_start:
{
size_t v_sz_boxed_246_; size_t v_i_boxed_247_; lean_object* v_res_248_; 
v_sz_boxed_246_ = lean_unbox_usize(v_sz_240_);
lean_dec(v_sz_240_);
v_i_boxed_247_ = lean_unbox_usize(v_i_241_);
lean_dec(v_i_241_);
v_res_248_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_snapshotEnvLinterOptions_spec__1(v_a_238_, v_as_239_, v_sz_boxed_246_, v_i_boxed_247_, v_b_242_, v___y_243_, v___y_244_);
lean_dec(v___y_244_);
lean_dec_ref(v___y_243_);
lean_dec_ref(v_as_239_);
lean_dec_ref(v_a_238_);
return v_res_248_;
}
}
LEAN_EXPORT uint8_t l___private_Lean_AddDecl_0__Lean_isNamespaceName(lean_object* v_x_249_){
_start:
{
if (lean_obj_tag(v_x_249_) == 1)
{
lean_object* v_pre_250_; 
v_pre_250_ = lean_ctor_get(v_x_249_, 0);
if (lean_obj_tag(v_pre_250_) == 0)
{
uint8_t v___x_251_; 
v___x_251_ = 1;
return v___x_251_;
}
else
{
v_x_249_ = v_pre_250_;
goto _start;
}
}
else
{
uint8_t v___x_253_; 
v___x_253_ = 0;
return v___x_253_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_isNamespaceName___boxed(lean_object* v_x_254_){
_start:
{
uint8_t v_res_255_; lean_object* v_r_256_; 
v_res_255_ = l___private_Lean_AddDecl_0__Lean_isNamespaceName(v_x_254_);
lean_dec(v_x_254_);
v_r_256_ = lean_box(v_res_255_);
return v_r_256_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_registerNamePrefixes_go(lean_object* v_env_257_, lean_object* v_x_258_){
_start:
{
if (lean_obj_tag(v_x_258_) == 1)
{
lean_object* v_pre_259_; uint8_t v___x_260_; 
v_pre_259_ = lean_ctor_get(v_x_258_, 0);
lean_inc(v_pre_259_);
lean_dec_ref_known(v_x_258_, 2);
v___x_260_ = l___private_Lean_AddDecl_0__Lean_isNamespaceName(v_pre_259_);
if (v___x_260_ == 0)
{
lean_dec(v_pre_259_);
return v_env_257_;
}
else
{
lean_object* v___x_261_; 
lean_inc(v_pre_259_);
v___x_261_ = l_Lean_Environment_registerNamespace(v_env_257_, v_pre_259_);
v_env_257_ = v___x_261_;
v_x_258_ = v_pre_259_;
goto _start;
}
}
else
{
lean_dec(v_x_258_);
return v_env_257_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_registerNamePrefixes(lean_object* v_env_263_, lean_object* v_name_264_){
_start:
{
lean_object* v_name_265_; 
v_name_265_ = l_Lean_privateToUserName(v_name_264_);
if (lean_obj_tag(v_name_265_) == 1)
{
lean_object* v_str_266_; uint32_t v___y_268_; lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; lean_object* v___x_275_; 
v_str_266_ = lean_ctor_get(v_name_265_, 1);
v___x_272_ = lean_unsigned_to_nat(0u);
v___x_273_ = lean_string_utf8_byte_size(v_str_266_);
lean_inc_ref(v_str_266_);
v___x_274_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_274_, 0, v_str_266_);
lean_ctor_set(v___x_274_, 1, v___x_272_);
lean_ctor_set(v___x_274_, 2, v___x_273_);
v___x_275_ = l_String_Slice_Pos_get_x3f(v___x_274_, v___x_272_);
lean_dec_ref_known(v___x_274_, 3);
if (lean_obj_tag(v___x_275_) == 0)
{
uint32_t v___x_276_; 
v___x_276_ = 65;
v___y_268_ = v___x_276_;
goto v___jp_267_;
}
else
{
lean_object* v_val_277_; uint32_t v___x_278_; 
v_val_277_ = lean_ctor_get(v___x_275_, 0);
lean_inc(v_val_277_);
lean_dec_ref_known(v___x_275_, 1);
v___x_278_ = lean_unbox_uint32(v_val_277_);
lean_dec(v_val_277_);
v___y_268_ = v___x_278_;
goto v___jp_267_;
}
v___jp_267_:
{
uint32_t v___x_269_; uint8_t v___x_270_; 
v___x_269_ = 95;
v___x_270_ = lean_uint32_dec_eq(v___y_268_, v___x_269_);
if (v___x_270_ == 0)
{
lean_object* v___x_271_; 
v___x_271_ = l___private_Lean_AddDecl_0__Lean_registerNamePrefixes_go(v_env_263_, v_name_265_);
return v___x_271_;
}
else
{
lean_dec_ref_known(v_name_265_, 2);
return v_env_263_;
}
}
}
else
{
lean_dec(v_name_265_);
return v_env_263_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__spec__0(lean_object* v_name_279_, lean_object* v_decl_280_, lean_object* v_ref_281_){
_start:
{
lean_object* v_defValue_283_; lean_object* v_descr_284_; lean_object* v_deprecation_x3f_285_; lean_object* v___x_286_; uint8_t v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; 
v_defValue_283_ = lean_ctor_get(v_decl_280_, 0);
v_descr_284_ = lean_ctor_get(v_decl_280_, 1);
v_deprecation_x3f_285_ = lean_ctor_get(v_decl_280_, 2);
v___x_286_ = lean_alloc_ctor(1, 0, 1);
v___x_287_ = lean_unbox(v_defValue_283_);
lean_ctor_set_uint8(v___x_286_, 0, v___x_287_);
lean_inc(v_deprecation_x3f_285_);
lean_inc_ref(v_descr_284_);
lean_inc_n(v_name_279_, 2);
v___x_288_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_288_, 0, v_name_279_);
lean_ctor_set(v___x_288_, 1, v_ref_281_);
lean_ctor_set(v___x_288_, 2, v___x_286_);
lean_ctor_set(v___x_288_, 3, v_descr_284_);
lean_ctor_set(v___x_288_, 4, v_deprecation_x3f_285_);
v___x_289_ = lean_register_option(v_name_279_, v___x_288_);
if (lean_obj_tag(v___x_289_) == 0)
{
lean_object* v___x_291_; uint8_t v_isShared_292_; uint8_t v_isSharedCheck_297_; 
v_isSharedCheck_297_ = !lean_is_exclusive(v___x_289_);
if (v_isSharedCheck_297_ == 0)
{
lean_object* v_unused_298_; 
v_unused_298_ = lean_ctor_get(v___x_289_, 0);
lean_dec(v_unused_298_);
v___x_291_ = v___x_289_;
v_isShared_292_ = v_isSharedCheck_297_;
goto v_resetjp_290_;
}
else
{
lean_dec(v___x_289_);
v___x_291_ = lean_box(0);
v_isShared_292_ = v_isSharedCheck_297_;
goto v_resetjp_290_;
}
v_resetjp_290_:
{
lean_object* v___x_293_; lean_object* v___x_295_; 
lean_inc(v_defValue_283_);
v___x_293_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_293_, 0, v_name_279_);
lean_ctor_set(v___x_293_, 1, v_defValue_283_);
if (v_isShared_292_ == 0)
{
lean_ctor_set(v___x_291_, 0, v___x_293_);
v___x_295_ = v___x_291_;
goto v_reusejp_294_;
}
else
{
lean_object* v_reuseFailAlloc_296_; 
v_reuseFailAlloc_296_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_296_, 0, v___x_293_);
v___x_295_ = v_reuseFailAlloc_296_;
goto v_reusejp_294_;
}
v_reusejp_294_:
{
return v___x_295_;
}
}
}
else
{
lean_object* v_a_299_; lean_object* v___x_301_; uint8_t v_isShared_302_; uint8_t v_isSharedCheck_306_; 
lean_dec(v_name_279_);
v_a_299_ = lean_ctor_get(v___x_289_, 0);
v_isSharedCheck_306_ = !lean_is_exclusive(v___x_289_);
if (v_isSharedCheck_306_ == 0)
{
v___x_301_ = v___x_289_;
v_isShared_302_ = v_isSharedCheck_306_;
goto v_resetjp_300_;
}
else
{
lean_inc(v_a_299_);
lean_dec(v___x_289_);
v___x_301_ = lean_box(0);
v_isShared_302_ = v_isSharedCheck_306_;
goto v_resetjp_300_;
}
v_resetjp_300_:
{
lean_object* v___x_304_; 
if (v_isShared_302_ == 0)
{
v___x_304_ = v___x_301_;
goto v_reusejp_303_;
}
else
{
lean_object* v_reuseFailAlloc_305_; 
v_reuseFailAlloc_305_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_305_, 0, v_a_299_);
v___x_304_ = v_reuseFailAlloc_305_;
goto v_reusejp_303_;
}
v_reusejp_303_:
{
return v___x_304_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Option_register___at___00__private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__spec__0___boxed(lean_object* v_name_307_, lean_object* v_decl_308_, lean_object* v_ref_309_, lean_object* v_a_310_){
_start:
{
lean_object* v_res_311_; 
v_res_311_ = l_Lean_Option_register___at___00__private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__spec__0(v_name_307_, v_decl_308_, v_ref_309_);
lean_dec_ref(v_decl_308_);
return v_res_311_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4_(){
_start:
{
lean_object* v___x_329_; lean_object* v___x_330_; lean_object* v___x_331_; lean_object* v___x_332_; 
v___x_329_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_initFn___closed__2_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4_));
v___x_330_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_initFn___closed__4_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4_));
v___x_331_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_initFn___closed__6_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4_));
v___x_332_ = l_Lean_Option_register___at___00__private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__spec__0(v___x_329_, v___x_330_, v___x_331_);
return v___x_332_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4____boxed(lean_object* v_a_333_){
_start:
{
lean_object* v_res_334_; 
v_res_334_ = l___private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4_();
return v_res_334_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_warnIfUsesSorry_spec__0(lean_object* v_msgData_335_, lean_object* v___y_336_, lean_object* v___y_337_, lean_object* v___y_338_, lean_object* v___y_339_){
_start:
{
lean_object* v___x_341_; lean_object* v_env_342_; uint8_t v___x_343_; lean_object* v_env_344_; lean_object* v___x_345_; lean_object* v_toCold_346_; lean_object* v_mctx_347_; lean_object* v_lctx_348_; lean_object* v_options_349_; lean_object* v___x_350_; lean_object* v___x_351_; lean_object* v___x_352_; 
v___x_341_ = lean_st_ref_get(v___y_339_);
v_env_342_ = lean_ctor_get(v___x_341_, 0);
lean_inc_ref(v_env_342_);
lean_dec(v___x_341_);
v___x_343_ = 0;
v_env_344_ = l_Lean_Environment_setRecordingDeps(v_env_342_, v___x_343_);
v___x_345_ = lean_st_ref_get(v___y_337_);
v_toCold_346_ = lean_ctor_get(v___y_338_, 0);
v_mctx_347_ = lean_ctor_get(v___x_345_, 0);
lean_inc_ref(v_mctx_347_);
lean_dec(v___x_345_);
v_lctx_348_ = lean_ctor_get(v___y_336_, 2);
v_options_349_ = lean_ctor_get(v_toCold_346_, 2);
lean_inc_ref(v_options_349_);
lean_inc_ref(v_lctx_348_);
v___x_350_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_350_, 0, v_env_344_);
lean_ctor_set(v___x_350_, 1, v_mctx_347_);
lean_ctor_set(v___x_350_, 2, v_lctx_348_);
lean_ctor_set(v___x_350_, 3, v_options_349_);
v___x_351_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_351_, 0, v___x_350_);
lean_ctor_set(v___x_351_, 1, v_msgData_335_);
v___x_352_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_352_, 0, v___x_351_);
return v___x_352_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextFull___at___00Lean_warnIfUsesSorry_spec__0___boxed(lean_object* v_msgData_353_, lean_object* v___y_354_, lean_object* v___y_355_, lean_object* v___y_356_, lean_object* v___y_357_, lean_object* v___y_358_){
_start:
{
lean_object* v_res_359_; 
v_res_359_ = l_Lean_addMessageContextFull___at___00Lean_warnIfUsesSorry_spec__0(v_msgData_353_, v___y_354_, v___y_355_, v___y_356_, v___y_357_);
lean_dec(v___y_357_);
lean_dec_ref(v___y_356_);
lean_dec(v___y_355_);
lean_dec_ref(v___y_354_);
return v_res_359_;
}
}
LEAN_EXPORT lean_object* l_Lean_warnIfUsesSorry___lam__0(lean_object* v_s_360_, lean_object* v___y_361_, lean_object* v___y_362_, lean_object* v___y_363_, lean_object* v___y_364_, lean_object* v___y_365_){
_start:
{
lean_object* v___x_367_; lean_object* v___x_368_; lean_object* v_a_369_; lean_object* v___x_371_; uint8_t v_isShared_372_; uint8_t v_isSharedCheck_383_; 
lean_inc_ref(v_s_360_);
v___x_367_ = l_Lean_MessageData_ofExpr(v_s_360_);
v___x_368_ = l_Lean_addMessageContextFull___at___00Lean_warnIfUsesSorry_spec__0(v___x_367_, v___y_362_, v___y_363_, v___y_364_, v___y_365_);
v_a_369_ = lean_ctor_get(v___x_368_, 0);
v_isSharedCheck_383_ = !lean_is_exclusive(v___x_368_);
if (v_isSharedCheck_383_ == 0)
{
v___x_371_ = v___x_368_;
v_isShared_372_ = v_isSharedCheck_383_;
goto v_resetjp_370_;
}
else
{
lean_inc(v_a_369_);
lean_dec(v___x_368_);
v___x_371_ = lean_box(0);
v_isShared_372_ = v_isSharedCheck_383_;
goto v_resetjp_370_;
}
v_resetjp_370_:
{
lean_object* v___x_373_; lean_object* v___x_374_; uint8_t v___x_375_; lean_object* v___x_376_; lean_object* v___x_377_; lean_object* v___x_378_; lean_object* v___x_379_; lean_object* v___x_381_; 
v___x_373_ = lean_st_ref_take(v___y_361_);
v___x_374_ = lean_box(0);
v___x_375_ = l_Lean_Expr_isSyntheticSorry(v_s_360_);
lean_dec_ref(v_s_360_);
v___x_376_ = lean_box(v___x_375_);
v___x_377_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_377_, 0, v___x_376_);
lean_ctor_set(v___x_377_, 1, v_a_369_);
v___x_378_ = lean_array_push(v___x_373_, v___x_377_);
v___x_379_ = lean_st_ref_put(v___y_361_, v___x_378_);
if (v_isShared_372_ == 0)
{
lean_ctor_set(v___x_371_, 0, v___x_374_);
v___x_381_ = v___x_371_;
goto v_reusejp_380_;
}
else
{
lean_object* v_reuseFailAlloc_382_; 
v_reuseFailAlloc_382_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_382_, 0, v___x_374_);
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
LEAN_EXPORT lean_object* l_Lean_warnIfUsesSorry___lam__0___boxed(lean_object* v_s_384_, lean_object* v___y_385_, lean_object* v___y_386_, lean_object* v___y_387_, lean_object* v___y_388_, lean_object* v___y_389_, lean_object* v___y_390_){
_start:
{
lean_object* v_res_391_; 
v_res_391_ = l_Lean_warnIfUsesSorry___lam__0(v_s_384_, v___y_385_, v___y_386_, v___y_387_, v___y_388_, v___y_389_);
lean_dec(v___y_389_);
lean_dec_ref(v___y_388_);
lean_dec(v___y_387_);
lean_dec_ref(v___y_386_);
lean_dec(v___y_385_);
return v_res_391_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3___lam__0(lean_object* v_fn_392_, lean_object* v_e_393_, lean_object* v___y_394_, lean_object* v___y_395_, lean_object* v___y_396_, lean_object* v___y_397_, lean_object* v___y_398_){
_start:
{
lean_object* v___x_400_; 
v___x_400_ = l_Lean_Expr_getSorry_x3f(v_e_393_);
if (lean_obj_tag(v___x_400_) == 1)
{
lean_object* v_val_401_; lean_object* v___x_402_; 
v_val_401_ = lean_ctor_get(v___x_400_, 0);
lean_inc(v_val_401_);
lean_dec_ref_known(v___x_400_, 1);
lean_inc(v___y_398_);
lean_inc_ref(v___y_397_);
lean_inc(v___y_396_);
lean_inc_ref(v___y_395_);
lean_inc(v___y_394_);
v___x_402_ = lean_apply_7(v_fn_392_, v_val_401_, v___y_394_, v___y_395_, v___y_396_, v___y_397_, v___y_398_, lean_box(0));
if (lean_obj_tag(v___x_402_) == 0)
{
lean_object* v___x_404_; uint8_t v_isShared_405_; uint8_t v_isSharedCheck_411_; 
v_isSharedCheck_411_ = !lean_is_exclusive(v___x_402_);
if (v_isSharedCheck_411_ == 0)
{
lean_object* v_unused_412_; 
v_unused_412_ = lean_ctor_get(v___x_402_, 0);
lean_dec(v_unused_412_);
v___x_404_ = v___x_402_;
v_isShared_405_ = v_isSharedCheck_411_;
goto v_resetjp_403_;
}
else
{
lean_dec(v___x_402_);
v___x_404_ = lean_box(0);
v_isShared_405_ = v_isSharedCheck_411_;
goto v_resetjp_403_;
}
v_resetjp_403_:
{
uint8_t v___x_406_; lean_object* v___x_407_; lean_object* v___x_409_; 
v___x_406_ = 0;
v___x_407_ = lean_box(v___x_406_);
if (v_isShared_405_ == 0)
{
lean_ctor_set(v___x_404_, 0, v___x_407_);
v___x_409_ = v___x_404_;
goto v_reusejp_408_;
}
else
{
lean_object* v_reuseFailAlloc_410_; 
v_reuseFailAlloc_410_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_410_, 0, v___x_407_);
v___x_409_ = v_reuseFailAlloc_410_;
goto v_reusejp_408_;
}
v_reusejp_408_:
{
return v___x_409_;
}
}
}
else
{
lean_object* v_a_413_; lean_object* v___x_415_; uint8_t v_isShared_416_; uint8_t v_isSharedCheck_420_; 
v_a_413_ = lean_ctor_get(v___x_402_, 0);
v_isSharedCheck_420_ = !lean_is_exclusive(v___x_402_);
if (v_isSharedCheck_420_ == 0)
{
v___x_415_ = v___x_402_;
v_isShared_416_ = v_isSharedCheck_420_;
goto v_resetjp_414_;
}
else
{
lean_inc(v_a_413_);
lean_dec(v___x_402_);
v___x_415_ = lean_box(0);
v_isShared_416_ = v_isSharedCheck_420_;
goto v_resetjp_414_;
}
v_resetjp_414_:
{
lean_object* v___x_418_; 
if (v_isShared_416_ == 0)
{
v___x_418_ = v___x_415_;
goto v_reusejp_417_;
}
else
{
lean_object* v_reuseFailAlloc_419_; 
v_reuseFailAlloc_419_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_419_, 0, v_a_413_);
v___x_418_ = v_reuseFailAlloc_419_;
goto v_reusejp_417_;
}
v_reusejp_417_:
{
return v___x_418_;
}
}
}
}
else
{
uint8_t v___x_421_; lean_object* v___x_422_; lean_object* v___x_423_; 
lean_dec(v___x_400_);
lean_dec_ref(v_fn_392_);
v___x_421_ = 1;
v___x_422_ = lean_box(v___x_421_);
v___x_423_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_423_, 0, v___x_422_);
return v___x_423_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3___lam__0___boxed(lean_object* v_fn_424_, lean_object* v_e_425_, lean_object* v___y_426_, lean_object* v___y_427_, lean_object* v___y_428_, lean_object* v___y_429_, lean_object* v___y_430_, lean_object* v___y_431_){
_start:
{
lean_object* v_res_432_; 
v_res_432_ = l_Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3___lam__0(v_fn_424_, v_e_425_, v___y_426_, v___y_427_, v___y_428_, v___y_429_, v___y_430_);
lean_dec(v___y_430_);
lean_dec_ref(v___y_429_);
lean_dec(v___y_428_);
lean_dec_ref(v___y_427_);
lean_dec(v___y_426_);
lean_dec_ref(v_e_425_);
return v_res_432_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19_spec__20_spec__24___redArg(lean_object* v_x_433_, lean_object* v_x_434_){
_start:
{
if (lean_obj_tag(v_x_434_) == 0)
{
return v_x_433_;
}
else
{
lean_object* v_key_435_; lean_object* v_value_436_; lean_object* v_tail_437_; lean_object* v___x_439_; uint8_t v_isShared_440_; uint8_t v_isSharedCheck_460_; 
v_key_435_ = lean_ctor_get(v_x_434_, 0);
v_value_436_ = lean_ctor_get(v_x_434_, 1);
v_tail_437_ = lean_ctor_get(v_x_434_, 2);
v_isSharedCheck_460_ = !lean_is_exclusive(v_x_434_);
if (v_isSharedCheck_460_ == 0)
{
v___x_439_ = v_x_434_;
v_isShared_440_ = v_isSharedCheck_460_;
goto v_resetjp_438_;
}
else
{
lean_inc(v_tail_437_);
lean_inc(v_value_436_);
lean_inc(v_key_435_);
lean_dec(v_x_434_);
v___x_439_ = lean_box(0);
v_isShared_440_ = v_isSharedCheck_460_;
goto v_resetjp_438_;
}
v_resetjp_438_:
{
lean_object* v___x_441_; uint64_t v___x_442_; uint64_t v___x_443_; uint64_t v___x_444_; uint64_t v_fold_445_; uint64_t v___x_446_; uint64_t v___x_447_; uint64_t v___x_448_; size_t v___x_449_; size_t v___x_450_; size_t v___x_451_; size_t v___x_452_; size_t v___x_453_; lean_object* v___x_454_; lean_object* v___x_456_; 
v___x_441_ = lean_array_get_size(v_x_433_);
v___x_442_ = l_Lean_Expr_hash(v_key_435_);
v___x_443_ = 32ULL;
v___x_444_ = lean_uint64_shift_right(v___x_442_, v___x_443_);
v_fold_445_ = lean_uint64_xor(v___x_442_, v___x_444_);
v___x_446_ = 16ULL;
v___x_447_ = lean_uint64_shift_right(v_fold_445_, v___x_446_);
v___x_448_ = lean_uint64_xor(v_fold_445_, v___x_447_);
v___x_449_ = lean_uint64_to_usize(v___x_448_);
v___x_450_ = lean_usize_of_nat(v___x_441_);
v___x_451_ = ((size_t)1ULL);
v___x_452_ = lean_usize_sub(v___x_450_, v___x_451_);
v___x_453_ = lean_usize_land(v___x_449_, v___x_452_);
v___x_454_ = lean_array_uget_borrowed(v_x_433_, v___x_453_);
lean_inc(v___x_454_);
if (v_isShared_440_ == 0)
{
lean_ctor_set(v___x_439_, 2, v___x_454_);
v___x_456_ = v___x_439_;
goto v_reusejp_455_;
}
else
{
lean_object* v_reuseFailAlloc_459_; 
v_reuseFailAlloc_459_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_459_, 0, v_key_435_);
lean_ctor_set(v_reuseFailAlloc_459_, 1, v_value_436_);
lean_ctor_set(v_reuseFailAlloc_459_, 2, v___x_454_);
v___x_456_ = v_reuseFailAlloc_459_;
goto v_reusejp_455_;
}
v_reusejp_455_:
{
lean_object* v___x_457_; 
v___x_457_ = lean_array_uset(v_x_433_, v___x_453_, v___x_456_);
v_x_433_ = v___x_457_;
v_x_434_ = v_tail_437_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19_spec__20___redArg___usize(size_t v_i_461_, lean_object* v_source_462_, lean_object* v_target_463_){
_start:
{
size_t v___x_464_; uint8_t v___x_465_; 
v___x_464_ = lean_array_size(v_source_462_);
v___x_465_ = lean_usize_dec_lt(v_i_461_, v___x_464_);
if (v___x_465_ == 0)
{
lean_dec_ref(v_source_462_);
return v_target_463_;
}
else
{
lean_object* v_es_466_; lean_object* v___x_467_; lean_object* v_source_468_; lean_object* v_target_469_; size_t v___x_470_; size_t v___x_471_; 
v_es_466_ = lean_array_uget(v_source_462_, v_i_461_);
v___x_467_ = lean_box(0);
v_source_468_ = lean_array_uset(v_source_462_, v_i_461_, v___x_467_);
v_target_469_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19_spec__20_spec__24___redArg(v_target_463_, v_es_466_);
v___x_470_ = ((size_t)1ULL);
v___x_471_ = lean_usize_add(v_i_461_, v___x_470_);
v_i_461_ = v___x_471_;
v_source_462_ = v_source_468_;
v_target_463_ = v_target_469_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19_spec__20___redArg(lean_object* v_i_473_, lean_object* v_source_474_, lean_object* v_target_475_){
_start:
{
uint8_t v___x_476_; 
v___x_476_ = lean_is_scalar(v_i_473_);
if (v___x_476_ == 0)
{
lean_object* v___x_477_; uint8_t v___x_478_; 
v___x_477_ = lean_array_get_size(v_source_474_);
v___x_478_ = lean_nat_dec_lt(v_i_473_, v___x_477_);
if (v___x_478_ == 0)
{
lean_dec_ref(v_source_474_);
lean_dec(v_i_473_);
return v_target_475_;
}
else
{
lean_object* v_es_479_; lean_object* v___x_480_; lean_object* v_source_481_; lean_object* v_target_482_; lean_object* v___x_483_; lean_object* v___x_484_; 
v_es_479_ = lean_array_fget(v_source_474_, v_i_473_);
v___x_480_ = lean_box(0);
v_source_481_ = lean_array_fset(v_source_474_, v_i_473_, v___x_480_);
v_target_482_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19_spec__20_spec__24___redArg(v_target_475_, v_es_479_);
v___x_483_ = lean_unsigned_to_nat(1u);
v___x_484_ = lean_nat_add(v_i_473_, v___x_483_);
lean_dec(v_i_473_);
v_i_473_ = v___x_484_;
v_source_474_ = v_source_481_;
v_target_475_ = v_target_482_;
goto _start;
}
}
else
{
size_t v___x_486_; lean_object* v___x_487_; 
v___x_486_ = lean_usize_of_nat(v_i_473_);
lean_dec(v_i_473_);
v___x_487_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19_spec__20___redArg___usize(v___x_486_, v_source_474_, v_target_475_);
return v___x_487_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19_spec__20___redArg___usize___boxed(lean_object* v_i_488_, lean_object* v_source_489_, lean_object* v_target_490_){
_start:
{
size_t v_i_boxed_491_; lean_object* v_res_492_; 
v_i_boxed_491_ = lean_unbox_usize(v_i_488_);
lean_dec(v_i_488_);
v_res_492_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19_spec__20___redArg___usize(v_i_boxed_491_, v_source_489_, v_target_490_);
return v_res_492_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19___redArg(lean_object* v_data_493_){
_start:
{
lean_object* v___x_494_; lean_object* v___x_495_; lean_object* v_nbuckets_496_; lean_object* v___x_497_; lean_object* v___x_498_; lean_object* v___x_499_; lean_object* v___x_500_; lean_object* v___x_501_; 
v___x_494_ = lean_array_get_size(v_data_493_);
v___x_495_ = lean_unsigned_to_nat(2u);
v_nbuckets_496_ = lean_nat_mul(v___x_494_, v___x_495_);
v___x_497_ = lean_unsigned_to_nat(0u);
v___x_498_ = lean_box(0);
v___x_499_ = lean_mk_array(v_nbuckets_496_, v___x_498_);
v___x_500_ = lean_array_propagate_mark(v_data_493_, v___x_499_);
v___x_501_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19_spec__20___redArg(v___x_497_, v_data_493_, v___x_500_);
return v___x_501_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__18___redArg(lean_object* v_a_502_, lean_object* v_x_503_){
_start:
{
if (lean_obj_tag(v_x_503_) == 0)
{
uint8_t v___x_504_; 
v___x_504_ = 0;
return v___x_504_;
}
else
{
lean_object* v_key_505_; lean_object* v_tail_506_; uint8_t v___x_507_; 
v_key_505_ = lean_ctor_get(v_x_503_, 0);
v_tail_506_ = lean_ctor_get(v_x_503_, 2);
v___x_507_ = lean_expr_eqv(v_key_505_, v_a_502_);
if (v___x_507_ == 0)
{
v_x_503_ = v_tail_506_;
goto _start;
}
else
{
return v___x_507_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__18___redArg___boxed(lean_object* v_a_509_, lean_object* v_x_510_){
_start:
{
uint8_t v_res_511_; lean_object* v_r_512_; 
v_res_511_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__18___redArg(v_a_509_, v_x_510_);
lean_dec(v_x_510_);
lean_dec_ref(v_a_509_);
v_r_512_ = lean_box(v_res_511_);
return v_r_512_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__20___redArg(lean_object* v_a_513_, lean_object* v_b_514_, lean_object* v_x_515_){
_start:
{
if (lean_obj_tag(v_x_515_) == 0)
{
lean_dec(v_b_514_);
lean_dec_ref(v_a_513_);
return v_x_515_;
}
else
{
lean_object* v_key_516_; lean_object* v_value_517_; lean_object* v_tail_518_; lean_object* v___x_520_; uint8_t v_isShared_521_; uint8_t v_isSharedCheck_530_; 
v_key_516_ = lean_ctor_get(v_x_515_, 0);
v_value_517_ = lean_ctor_get(v_x_515_, 1);
v_tail_518_ = lean_ctor_get(v_x_515_, 2);
v_isSharedCheck_530_ = !lean_is_exclusive(v_x_515_);
if (v_isSharedCheck_530_ == 0)
{
v___x_520_ = v_x_515_;
v_isShared_521_ = v_isSharedCheck_530_;
goto v_resetjp_519_;
}
else
{
lean_inc(v_tail_518_);
lean_inc(v_value_517_);
lean_inc(v_key_516_);
lean_dec(v_x_515_);
v___x_520_ = lean_box(0);
v_isShared_521_ = v_isSharedCheck_530_;
goto v_resetjp_519_;
}
v_resetjp_519_:
{
uint8_t v___x_522_; 
v___x_522_ = lean_expr_eqv(v_key_516_, v_a_513_);
if (v___x_522_ == 0)
{
lean_object* v___x_523_; lean_object* v___x_525_; 
v___x_523_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__20___redArg(v_a_513_, v_b_514_, v_tail_518_);
if (v_isShared_521_ == 0)
{
lean_ctor_set(v___x_520_, 2, v___x_523_);
v___x_525_ = v___x_520_;
goto v_reusejp_524_;
}
else
{
lean_object* v_reuseFailAlloc_526_; 
v_reuseFailAlloc_526_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_526_, 0, v_key_516_);
lean_ctor_set(v_reuseFailAlloc_526_, 1, v_value_517_);
lean_ctor_set(v_reuseFailAlloc_526_, 2, v___x_523_);
v___x_525_ = v_reuseFailAlloc_526_;
goto v_reusejp_524_;
}
v_reusejp_524_:
{
return v___x_525_;
}
}
else
{
lean_object* v___x_528_; 
lean_dec(v_value_517_);
lean_dec(v_key_516_);
if (v_isShared_521_ == 0)
{
lean_ctor_set(v___x_520_, 1, v_b_514_);
lean_ctor_set(v___x_520_, 0, v_a_513_);
v___x_528_ = v___x_520_;
goto v_reusejp_527_;
}
else
{
lean_object* v_reuseFailAlloc_529_; 
v_reuseFailAlloc_529_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_529_, 0, v_a_513_);
lean_ctor_set(v_reuseFailAlloc_529_, 1, v_b_514_);
lean_ctor_set(v_reuseFailAlloc_529_, 2, v_tail_518_);
v___x_528_ = v_reuseFailAlloc_529_;
goto v_reusejp_527_;
}
v_reusejp_527_:
{
return v___x_528_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11___redArg(lean_object* v_m_531_, lean_object* v_a_532_, lean_object* v_b_533_){
_start:
{
lean_object* v_size_534_; lean_object* v_buckets_535_; lean_object* v___x_537_; uint8_t v_isShared_538_; uint8_t v_isSharedCheck_578_; 
v_size_534_ = lean_ctor_get(v_m_531_, 0);
v_buckets_535_ = lean_ctor_get(v_m_531_, 1);
v_isSharedCheck_578_ = !lean_is_exclusive(v_m_531_);
if (v_isSharedCheck_578_ == 0)
{
v___x_537_ = v_m_531_;
v_isShared_538_ = v_isSharedCheck_578_;
goto v_resetjp_536_;
}
else
{
lean_inc(v_buckets_535_);
lean_inc(v_size_534_);
lean_dec(v_m_531_);
v___x_537_ = lean_box(0);
v_isShared_538_ = v_isSharedCheck_578_;
goto v_resetjp_536_;
}
v_resetjp_536_:
{
lean_object* v___x_539_; uint64_t v___x_540_; uint64_t v___x_541_; uint64_t v___x_542_; uint64_t v_fold_543_; uint64_t v___x_544_; uint64_t v___x_545_; uint64_t v___x_546_; size_t v___x_547_; size_t v___x_548_; size_t v___x_549_; size_t v___x_550_; size_t v___x_551_; lean_object* v_bkt_552_; uint8_t v___x_553_; 
v___x_539_ = lean_array_get_size(v_buckets_535_);
v___x_540_ = l_Lean_Expr_hash(v_a_532_);
v___x_541_ = 32ULL;
v___x_542_ = lean_uint64_shift_right(v___x_540_, v___x_541_);
v_fold_543_ = lean_uint64_xor(v___x_540_, v___x_542_);
v___x_544_ = 16ULL;
v___x_545_ = lean_uint64_shift_right(v_fold_543_, v___x_544_);
v___x_546_ = lean_uint64_xor(v_fold_543_, v___x_545_);
v___x_547_ = lean_uint64_to_usize(v___x_546_);
v___x_548_ = lean_usize_of_nat(v___x_539_);
v___x_549_ = ((size_t)1ULL);
v___x_550_ = lean_usize_sub(v___x_548_, v___x_549_);
v___x_551_ = lean_usize_land(v___x_547_, v___x_550_);
v_bkt_552_ = lean_array_uget_borrowed(v_buckets_535_, v___x_551_);
v___x_553_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__18___redArg(v_a_532_, v_bkt_552_);
if (v___x_553_ == 0)
{
lean_object* v___x_554_; lean_object* v_size_x27_555_; lean_object* v___x_556_; lean_object* v_buckets_x27_557_; lean_object* v___x_558_; lean_object* v___x_559_; lean_object* v___x_560_; lean_object* v___x_561_; lean_object* v___x_562_; uint8_t v___x_563_; 
v___x_554_ = lean_unsigned_to_nat(1u);
v_size_x27_555_ = lean_nat_add(v_size_534_, v___x_554_);
lean_dec(v_size_534_);
lean_inc(v_bkt_552_);
v___x_556_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_556_, 0, v_a_532_);
lean_ctor_set(v___x_556_, 1, v_b_533_);
lean_ctor_set(v___x_556_, 2, v_bkt_552_);
v_buckets_x27_557_ = lean_array_uset(v_buckets_535_, v___x_551_, v___x_556_);
v___x_558_ = lean_unsigned_to_nat(4u);
v___x_559_ = lean_nat_mul(v_size_x27_555_, v___x_558_);
v___x_560_ = lean_unsigned_to_nat(3u);
v___x_561_ = lean_nat_div(v___x_559_, v___x_560_);
lean_dec(v___x_559_);
v___x_562_ = lean_array_get_size(v_buckets_x27_557_);
v___x_563_ = lean_nat_dec_le(v___x_561_, v___x_562_);
lean_dec(v___x_561_);
if (v___x_563_ == 0)
{
lean_object* v_val_564_; lean_object* v___x_566_; 
v_val_564_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19___redArg(v_buckets_x27_557_);
if (v_isShared_538_ == 0)
{
lean_ctor_set(v___x_537_, 1, v_val_564_);
lean_ctor_set(v___x_537_, 0, v_size_x27_555_);
v___x_566_ = v___x_537_;
goto v_reusejp_565_;
}
else
{
lean_object* v_reuseFailAlloc_567_; 
v_reuseFailAlloc_567_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_567_, 0, v_size_x27_555_);
lean_ctor_set(v_reuseFailAlloc_567_, 1, v_val_564_);
v___x_566_ = v_reuseFailAlloc_567_;
goto v_reusejp_565_;
}
v_reusejp_565_:
{
return v___x_566_;
}
}
else
{
lean_object* v___x_569_; 
if (v_isShared_538_ == 0)
{
lean_ctor_set(v___x_537_, 1, v_buckets_x27_557_);
lean_ctor_set(v___x_537_, 0, v_size_x27_555_);
v___x_569_ = v___x_537_;
goto v_reusejp_568_;
}
else
{
lean_object* v_reuseFailAlloc_570_; 
v_reuseFailAlloc_570_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_570_, 0, v_size_x27_555_);
lean_ctor_set(v_reuseFailAlloc_570_, 1, v_buckets_x27_557_);
v___x_569_ = v_reuseFailAlloc_570_;
goto v_reusejp_568_;
}
v_reusejp_568_:
{
return v___x_569_;
}
}
}
else
{
lean_object* v___x_571_; lean_object* v_buckets_x27_572_; lean_object* v___x_573_; lean_object* v___x_574_; lean_object* v___x_576_; 
lean_inc(v_bkt_552_);
v___x_571_ = lean_box(0);
v_buckets_x27_572_ = lean_array_uset(v_buckets_535_, v___x_551_, v___x_571_);
v___x_573_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__20___redArg(v_a_532_, v_b_533_, v_bkt_552_);
v___x_574_ = lean_array_uset(v_buckets_x27_572_, v___x_551_, v___x_573_);
if (v_isShared_538_ == 0)
{
lean_ctor_set(v___x_537_, 1, v___x_574_);
v___x_576_ = v___x_537_;
goto v_reusejp_575_;
}
else
{
lean_object* v_reuseFailAlloc_577_; 
v_reuseFailAlloc_577_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_577_, 0, v_size_534_);
lean_ctor_set(v_reuseFailAlloc_577_, 1, v___x_574_);
v___x_576_ = v_reuseFailAlloc_577_;
goto v_reusejp_575_;
}
v_reusejp_575_:
{
return v___x_576_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7___lam__1(lean_object* v_a_579_, lean_object* v_e_580_, lean_object* v_a_581_){
_start:
{
lean_object* v___x_583_; lean_object* v___x_584_; lean_object* v___x_585_; lean_object* v___x_586_; 
v___x_583_ = lean_st_ref_take(v_a_579_);
v___x_584_ = lean_box(0);
v___x_585_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11___redArg(v___x_583_, v_e_580_, v_a_581_);
v___x_586_ = lean_st_ref_put(v_a_579_, v___x_585_);
return v___x_584_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7___lam__1___boxed(lean_object* v_a_587_, lean_object* v_e_588_, lean_object* v_a_589_, lean_object* v___y_590_){
_start:
{
lean_object* v_res_591_; 
v_res_591_ = l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7___lam__1(v_a_587_, v_e_588_, v_a_589_);
lean_dec(v_a_587_);
return v_res_591_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22_spec__24___redArg___lam__0(lean_object* v_k_592_, lean_object* v___y_593_, lean_object* v___y_594_, lean_object* v_b_595_, lean_object* v___y_596_, lean_object* v___y_597_, lean_object* v___y_598_, lean_object* v___y_599_){
_start:
{
lean_object* v___x_601_; 
lean_inc(v___y_599_);
lean_inc_ref(v___y_598_);
lean_inc(v___y_597_);
lean_inc_ref(v___y_596_);
lean_inc(v___y_594_);
lean_inc(v___y_593_);
v___x_601_ = lean_apply_8(v_k_592_, v_b_595_, v___y_593_, v___y_594_, v___y_596_, v___y_597_, v___y_598_, v___y_599_, lean_box(0));
return v___x_601_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22_spec__24___redArg___lam__0___boxed(lean_object* v_k_602_, lean_object* v___y_603_, lean_object* v___y_604_, lean_object* v_b_605_, lean_object* v___y_606_, lean_object* v___y_607_, lean_object* v___y_608_, lean_object* v___y_609_, lean_object* v___y_610_){
_start:
{
lean_object* v_res_611_; 
v_res_611_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22_spec__24___redArg___lam__0(v_k_602_, v___y_603_, v___y_604_, v_b_605_, v___y_606_, v___y_607_, v___y_608_, v___y_609_);
lean_dec(v___y_609_);
lean_dec_ref(v___y_608_);
lean_dec(v___y_607_);
lean_dec_ref(v___y_606_);
lean_dec(v___y_604_);
lean_dec(v___y_603_);
return v_res_611_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22_spec__24___redArg(lean_object* v_name_612_, uint8_t v_bi_613_, lean_object* v_type_614_, lean_object* v_k_615_, uint8_t v_kind_616_, lean_object* v___y_617_, lean_object* v___y_618_, lean_object* v___y_619_, lean_object* v___y_620_, lean_object* v___y_621_, lean_object* v___y_622_){
_start:
{
lean_object* v___f_624_; lean_object* v___x_625_; 
lean_inc(v___y_618_);
lean_inc(v___y_617_);
v___f_624_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22_spec__24___redArg___lam__0___boxed), 9, 3);
lean_closure_set(v___f_624_, 0, v_k_615_);
lean_closure_set(v___f_624_, 1, v___y_617_);
lean_closure_set(v___f_624_, 2, v___y_618_);
v___x_625_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLocalDeclImp(lean_box(0), v_name_612_, v_bi_613_, v_type_614_, v___f_624_, v_kind_616_, v___y_619_, v___y_620_, v___y_621_, v___y_622_);
if (lean_obj_tag(v___x_625_) == 0)
{
return v___x_625_;
}
else
{
lean_object* v_a_626_; lean_object* v___x_628_; uint8_t v_isShared_629_; uint8_t v_isSharedCheck_633_; 
v_a_626_ = lean_ctor_get(v___x_625_, 0);
v_isSharedCheck_633_ = !lean_is_exclusive(v___x_625_);
if (v_isSharedCheck_633_ == 0)
{
v___x_628_ = v___x_625_;
v_isShared_629_ = v_isSharedCheck_633_;
goto v_resetjp_627_;
}
else
{
lean_inc(v_a_626_);
lean_dec(v___x_625_);
v___x_628_ = lean_box(0);
v_isShared_629_ = v_isSharedCheck_633_;
goto v_resetjp_627_;
}
v_resetjp_627_:
{
lean_object* v___x_631_; 
if (v_isShared_629_ == 0)
{
v___x_631_ = v___x_628_;
goto v_reusejp_630_;
}
else
{
lean_object* v_reuseFailAlloc_632_; 
v_reuseFailAlloc_632_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_632_, 0, v_a_626_);
v___x_631_ = v_reuseFailAlloc_632_;
goto v_reusejp_630_;
}
v_reusejp_630_:
{
return v___x_631_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22_spec__24___redArg___boxed(lean_object* v_name_634_, lean_object* v_bi_635_, lean_object* v_type_636_, lean_object* v_k_637_, lean_object* v_kind_638_, lean_object* v___y_639_, lean_object* v___y_640_, lean_object* v___y_641_, lean_object* v___y_642_, lean_object* v___y_643_, lean_object* v___y_644_, lean_object* v___y_645_){
_start:
{
uint8_t v_bi_boxed_646_; uint8_t v_kind_boxed_647_; lean_object* v_res_648_; 
v_bi_boxed_646_ = lean_unbox(v_bi_635_);
v_kind_boxed_647_ = lean_unbox(v_kind_638_);
v_res_648_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22_spec__24___redArg(v_name_634_, v_bi_boxed_646_, v_type_636_, v_k_637_, v_kind_boxed_647_, v___y_639_, v___y_640_, v___y_641_, v___y_642_, v___y_643_, v___y_644_);
lean_dec(v___y_644_);
lean_dec_ref(v___y_643_);
lean_dec(v___y_642_);
lean_dec_ref(v___y_641_);
lean_dec(v___y_640_);
lean_dec(v___y_639_);
return v_res_648_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22___lam__0___boxed(lean_object* v_fvars_649_, lean_object* v_f_650_, lean_object* v_body_651_, lean_object* v_x_652_, lean_object* v___y_653_, lean_object* v___y_654_, lean_object* v___y_655_, lean_object* v___y_656_, lean_object* v___y_657_, lean_object* v___y_658_, lean_object* v___y_659_){
_start:
{
lean_object* v_res_660_; 
v_res_660_ = l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22___lam__0(v_fvars_649_, v_f_650_, v_body_651_, v_x_652_, v___y_653_, v___y_654_, v___y_655_, v___y_656_, v___y_657_, v___y_658_);
lean_dec(v___y_658_);
lean_dec_ref(v___y_657_);
lean_dec(v___y_656_);
lean_dec_ref(v___y_655_);
lean_dec(v___y_654_);
lean_dec(v___y_653_);
return v_res_660_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22(lean_object* v_f_661_, lean_object* v_fvars_662_, lean_object* v_a_663_, lean_object* v___y_664_, lean_object* v___y_665_, lean_object* v___y_666_, lean_object* v___y_667_, lean_object* v___y_668_, lean_object* v___y_669_){
_start:
{
if (lean_obj_tag(v_a_663_) == 7)
{
lean_object* v_binderName_671_; lean_object* v_binderType_672_; lean_object* v_body_673_; uint8_t v_binderInfo_674_; lean_object* v___f_675_; lean_object* v_d_676_; lean_object* v___x_677_; 
v_binderName_671_ = lean_ctor_get(v_a_663_, 0);
lean_inc(v_binderName_671_);
v_binderType_672_ = lean_ctor_get(v_a_663_, 1);
lean_inc_ref(v_binderType_672_);
v_body_673_ = lean_ctor_get(v_a_663_, 2);
lean_inc_ref(v_body_673_);
v_binderInfo_674_ = lean_ctor_get_uint8(v_a_663_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_a_663_, 3);
lean_inc_ref(v_f_661_);
lean_inc_ref(v_fvars_662_);
v___f_675_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22___lam__0___boxed), 11, 3);
lean_closure_set(v___f_675_, 0, v_fvars_662_);
lean_closure_set(v___f_675_, 1, v_f_661_);
lean_closure_set(v___f_675_, 2, v_body_673_);
v_d_676_ = lean_expr_instantiate_rev(v_binderType_672_, v_fvars_662_);
lean_dec_ref(v_fvars_662_);
lean_dec_ref(v_binderType_672_);
lean_inc(v___y_669_);
lean_inc_ref(v___y_668_);
lean_inc(v___y_667_);
lean_inc_ref(v___y_666_);
lean_inc(v___y_665_);
lean_inc(v___y_664_);
lean_inc_ref(v_d_676_);
v___x_677_ = lean_apply_8(v_f_661_, v_d_676_, v___y_664_, v___y_665_, v___y_666_, v___y_667_, v___y_668_, v___y_669_, lean_box(0));
if (lean_obj_tag(v___x_677_) == 0)
{
uint8_t v___x_678_; lean_object* v___x_679_; 
lean_dec_ref_known(v___x_677_, 1);
v___x_678_ = 0;
v___x_679_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22_spec__24___redArg(v_binderName_671_, v_binderInfo_674_, v_d_676_, v___f_675_, v___x_678_, v___y_664_, v___y_665_, v___y_666_, v___y_667_, v___y_668_, v___y_669_);
return v___x_679_;
}
else
{
lean_dec_ref(v_d_676_);
lean_dec_ref(v___f_675_);
lean_dec(v_binderName_671_);
return v___x_677_;
}
}
else
{
lean_object* v___x_680_; lean_object* v___x_681_; 
v___x_680_ = lean_expr_instantiate_rev(v_a_663_, v_fvars_662_);
lean_dec_ref(v_fvars_662_);
lean_dec_ref(v_a_663_);
lean_inc(v___y_669_);
lean_inc_ref(v___y_668_);
lean_inc(v___y_667_);
lean_inc_ref(v___y_666_);
lean_inc(v___y_665_);
lean_inc(v___y_664_);
v___x_681_ = lean_apply_8(v_f_661_, v___x_680_, v___y_664_, v___y_665_, v___y_666_, v___y_667_, v___y_668_, v___y_669_, lean_box(0));
return v___x_681_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22___lam__0(lean_object* v_fvars_682_, lean_object* v_f_683_, lean_object* v_body_684_, lean_object* v_x_685_, lean_object* v___y_686_, lean_object* v___y_687_, lean_object* v___y_688_, lean_object* v___y_689_, lean_object* v___y_690_, lean_object* v___y_691_){
_start:
{
lean_object* v___x_693_; lean_object* v___x_694_; 
v___x_693_ = lean_array_push(v_fvars_682_, v_x_685_);
v___x_694_ = l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22(v_f_683_, v___x_693_, v_body_684_, v___y_686_, v___y_687_, v___y_688_, v___y_689_, v___y_690_, v___y_691_);
return v___x_694_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22___boxed(lean_object* v_f_695_, lean_object* v_fvars_696_, lean_object* v_a_697_, lean_object* v___y_698_, lean_object* v___y_699_, lean_object* v___y_700_, lean_object* v___y_701_, lean_object* v___y_702_, lean_object* v___y_703_, lean_object* v___y_704_){
_start:
{
lean_object* v_res_705_; 
v_res_705_ = l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22(v_f_695_, v_fvars_696_, v_a_697_, v___y_698_, v___y_699_, v___y_700_, v___y_701_, v___y_702_, v___y_703_);
lean_dec(v___y_703_);
lean_dec_ref(v___y_702_);
lean_dec(v___y_701_);
lean_dec_ref(v___y_700_);
lean_dec(v___y_699_);
lean_dec(v___y_698_);
return v_res_705_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12(lean_object* v_f_708_, lean_object* v_e_709_, lean_object* v___y_710_, lean_object* v___y_711_, lean_object* v___y_712_, lean_object* v___y_713_, lean_object* v___y_714_, lean_object* v___y_715_){
_start:
{
lean_object* v___x_717_; lean_object* v___x_718_; 
v___x_717_ = ((lean_object*)(l_Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12___closed__0));
v___x_718_ = l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22(v_f_708_, v___x_717_, v_e_709_, v___y_710_, v___y_711_, v___y_712_, v___y_713_, v___y_714_, v___y_715_);
return v___x_718_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12___boxed(lean_object* v_f_719_, lean_object* v_e_720_, lean_object* v___y_721_, lean_object* v___y_722_, lean_object* v___y_723_, lean_object* v___y_724_, lean_object* v___y_725_, lean_object* v___y_726_, lean_object* v___y_727_){
_start:
{
lean_object* v_res_728_; 
v_res_728_ = l_Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12(v_f_719_, v_e_720_, v___y_721_, v___y_722_, v___y_723_, v___y_724_, v___y_725_, v___y_726_);
lean_dec(v___y_726_);
lean_dec_ref(v___y_725_);
lean_dec(v___y_724_);
lean_dec_ref(v___y_723_);
lean_dec(v___y_722_);
lean_dec(v___y_721_);
return v_res_728_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLambda_visit___at___00Lean_Meta_visitLambda___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__13_spec__24___lam__0___boxed(lean_object* v_fvars_729_, lean_object* v_f_730_, lean_object* v_body_731_, lean_object* v_x_732_, lean_object* v___y_733_, lean_object* v___y_734_, lean_object* v___y_735_, lean_object* v___y_736_, lean_object* v___y_737_, lean_object* v___y_738_, lean_object* v___y_739_){
_start:
{
lean_object* v_res_740_; 
v_res_740_ = l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLambda_visit___at___00Lean_Meta_visitLambda___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__13_spec__24___lam__0(v_fvars_729_, v_f_730_, v_body_731_, v_x_732_, v___y_733_, v___y_734_, v___y_735_, v___y_736_, v___y_737_, v___y_738_);
lean_dec(v___y_738_);
lean_dec_ref(v___y_737_);
lean_dec(v___y_736_);
lean_dec_ref(v___y_735_);
lean_dec(v___y_734_);
lean_dec(v___y_733_);
return v_res_740_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLambda_visit___at___00Lean_Meta_visitLambda___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__13_spec__24(lean_object* v_f_741_, lean_object* v_fvars_742_, lean_object* v_a_743_, lean_object* v___y_744_, lean_object* v___y_745_, lean_object* v___y_746_, lean_object* v___y_747_, lean_object* v___y_748_, lean_object* v___y_749_){
_start:
{
if (lean_obj_tag(v_a_743_) == 6)
{
lean_object* v_binderName_751_; lean_object* v_binderType_752_; lean_object* v_body_753_; uint8_t v_binderInfo_754_; lean_object* v___f_755_; lean_object* v_d_756_; lean_object* v___x_757_; 
v_binderName_751_ = lean_ctor_get(v_a_743_, 0);
lean_inc(v_binderName_751_);
v_binderType_752_ = lean_ctor_get(v_a_743_, 1);
lean_inc_ref(v_binderType_752_);
v_body_753_ = lean_ctor_get(v_a_743_, 2);
lean_inc_ref(v_body_753_);
v_binderInfo_754_ = lean_ctor_get_uint8(v_a_743_, sizeof(void*)*3 + 8);
lean_dec_ref_known(v_a_743_, 3);
lean_inc_ref(v_f_741_);
lean_inc_ref(v_fvars_742_);
v___f_755_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLambda_visit___at___00Lean_Meta_visitLambda___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__13_spec__24___lam__0___boxed), 11, 3);
lean_closure_set(v___f_755_, 0, v_fvars_742_);
lean_closure_set(v___f_755_, 1, v_f_741_);
lean_closure_set(v___f_755_, 2, v_body_753_);
v_d_756_ = lean_expr_instantiate_rev(v_binderType_752_, v_fvars_742_);
lean_dec_ref(v_fvars_742_);
lean_dec_ref(v_binderType_752_);
lean_inc(v___y_749_);
lean_inc_ref(v___y_748_);
lean_inc(v___y_747_);
lean_inc_ref(v___y_746_);
lean_inc(v___y_745_);
lean_inc(v___y_744_);
lean_inc_ref(v_d_756_);
v___x_757_ = lean_apply_8(v_f_741_, v_d_756_, v___y_744_, v___y_745_, v___y_746_, v___y_747_, v___y_748_, v___y_749_, lean_box(0));
if (lean_obj_tag(v___x_757_) == 0)
{
uint8_t v___x_758_; lean_object* v___x_759_; 
lean_dec_ref_known(v___x_757_, 1);
v___x_758_ = 0;
v___x_759_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22_spec__24___redArg(v_binderName_751_, v_binderInfo_754_, v_d_756_, v___f_755_, v___x_758_, v___y_744_, v___y_745_, v___y_746_, v___y_747_, v___y_748_, v___y_749_);
return v___x_759_;
}
else
{
lean_dec_ref(v_d_756_);
lean_dec_ref(v___f_755_);
lean_dec(v_binderName_751_);
return v___x_757_;
}
}
else
{
lean_object* v___x_760_; lean_object* v___x_761_; 
v___x_760_ = lean_expr_instantiate_rev(v_a_743_, v_fvars_742_);
lean_dec_ref(v_fvars_742_);
lean_dec_ref(v_a_743_);
lean_inc(v___y_749_);
lean_inc_ref(v___y_748_);
lean_inc(v___y_747_);
lean_inc_ref(v___y_746_);
lean_inc(v___y_745_);
lean_inc(v___y_744_);
v___x_761_ = lean_apply_8(v_f_741_, v___x_760_, v___y_744_, v___y_745_, v___y_746_, v___y_747_, v___y_748_, v___y_749_, lean_box(0));
return v___x_761_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLambda_visit___at___00Lean_Meta_visitLambda___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__13_spec__24___lam__0(lean_object* v_fvars_762_, lean_object* v_f_763_, lean_object* v_body_764_, lean_object* v_x_765_, lean_object* v___y_766_, lean_object* v___y_767_, lean_object* v___y_768_, lean_object* v___y_769_, lean_object* v___y_770_, lean_object* v___y_771_){
_start:
{
lean_object* v___x_773_; lean_object* v___x_774_; 
v___x_773_ = lean_array_push(v_fvars_762_, v_x_765_);
v___x_774_ = l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLambda_visit___at___00Lean_Meta_visitLambda___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__13_spec__24(v_f_763_, v___x_773_, v_body_764_, v___y_766_, v___y_767_, v___y_768_, v___y_769_, v___y_770_, v___y_771_);
return v___x_774_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLambda_visit___at___00Lean_Meta_visitLambda___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__13_spec__24___boxed(lean_object* v_f_775_, lean_object* v_fvars_776_, lean_object* v_a_777_, lean_object* v___y_778_, lean_object* v___y_779_, lean_object* v___y_780_, lean_object* v___y_781_, lean_object* v___y_782_, lean_object* v___y_783_, lean_object* v___y_784_){
_start:
{
lean_object* v_res_785_; 
v_res_785_ = l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLambda_visit___at___00Lean_Meta_visitLambda___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__13_spec__24(v_f_775_, v_fvars_776_, v_a_777_, v___y_778_, v___y_779_, v___y_780_, v___y_781_, v___y_782_, v___y_783_);
lean_dec(v___y_783_);
lean_dec_ref(v___y_782_);
lean_dec(v___y_781_);
lean_dec_ref(v___y_780_);
lean_dec(v___y_779_);
lean_dec(v___y_778_);
return v_res_785_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_visitLambda___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__13(lean_object* v_f_786_, lean_object* v_e_787_, lean_object* v___y_788_, lean_object* v___y_789_, lean_object* v___y_790_, lean_object* v___y_791_, lean_object* v___y_792_, lean_object* v___y_793_){
_start:
{
lean_object* v___x_795_; lean_object* v___x_796_; 
v___x_795_ = ((lean_object*)(l_Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12___closed__0));
v___x_796_ = l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLambda_visit___at___00Lean_Meta_visitLambda___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__13_spec__24(v_f_786_, v___x_795_, v_e_787_, v___y_788_, v___y_789_, v___y_790_, v___y_791_, v___y_792_, v___y_793_);
return v___x_796_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_visitLambda___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__13___boxed(lean_object* v_f_797_, lean_object* v_e_798_, lean_object* v___y_799_, lean_object* v___y_800_, lean_object* v___y_801_, lean_object* v___y_802_, lean_object* v___y_803_, lean_object* v___y_804_, lean_object* v___y_805_){
_start:
{
lean_object* v_res_806_; 
v_res_806_ = l_Lean_Meta_visitLambda___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__13(v_f_797_, v_e_798_, v___y_799_, v___y_800_, v___y_801_, v___y_802_, v___y_803_, v___y_804_);
lean_dec(v___y_804_);
lean_dec_ref(v___y_803_);
lean_dec(v___y_802_);
lean_dec_ref(v___y_801_);
lean_dec(v___y_800_);
lean_dec(v___y_799_);
return v_res_806_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26_spec__29___redArg(lean_object* v_name_807_, lean_object* v_type_808_, lean_object* v_val_809_, lean_object* v_k_810_, uint8_t v_nondep_811_, uint8_t v_kind_812_, lean_object* v___y_813_, lean_object* v___y_814_, lean_object* v___y_815_, lean_object* v___y_816_, lean_object* v___y_817_, lean_object* v___y_818_){
_start:
{
lean_object* v___f_820_; lean_object* v___x_821_; 
lean_inc(v___y_814_);
lean_inc(v___y_813_);
v___f_820_ = lean_alloc_closure((void*)(l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22_spec__24___redArg___lam__0___boxed), 9, 3);
lean_closure_set(v___f_820_, 0, v_k_810_);
lean_closure_set(v___f_820_, 1, v___y_813_);
lean_closure_set(v___f_820_, 2, v___y_814_);
v___x_821_ = l___private_Lean_Meta_Basic_0__Lean_Meta_withLetDeclImp(lean_box(0), v_name_807_, v_type_808_, v_val_809_, v___f_820_, v_nondep_811_, v_kind_812_, v___y_815_, v___y_816_, v___y_817_, v___y_818_);
if (lean_obj_tag(v___x_821_) == 0)
{
return v___x_821_;
}
else
{
lean_object* v_a_822_; lean_object* v___x_824_; uint8_t v_isShared_825_; uint8_t v_isSharedCheck_829_; 
v_a_822_ = lean_ctor_get(v___x_821_, 0);
v_isSharedCheck_829_ = !lean_is_exclusive(v___x_821_);
if (v_isSharedCheck_829_ == 0)
{
v___x_824_ = v___x_821_;
v_isShared_825_ = v_isSharedCheck_829_;
goto v_resetjp_823_;
}
else
{
lean_inc(v_a_822_);
lean_dec(v___x_821_);
v___x_824_ = lean_box(0);
v_isShared_825_ = v_isSharedCheck_829_;
goto v_resetjp_823_;
}
v_resetjp_823_:
{
lean_object* v___x_827_; 
if (v_isShared_825_ == 0)
{
v___x_827_ = v___x_824_;
goto v_reusejp_826_;
}
else
{
lean_object* v_reuseFailAlloc_828_; 
v_reuseFailAlloc_828_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_828_, 0, v_a_822_);
v___x_827_ = v_reuseFailAlloc_828_;
goto v_reusejp_826_;
}
v_reusejp_826_:
{
return v___x_827_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26_spec__29___redArg___boxed(lean_object* v_name_830_, lean_object* v_type_831_, lean_object* v_val_832_, lean_object* v_k_833_, lean_object* v_nondep_834_, lean_object* v_kind_835_, lean_object* v___y_836_, lean_object* v___y_837_, lean_object* v___y_838_, lean_object* v___y_839_, lean_object* v___y_840_, lean_object* v___y_841_, lean_object* v___y_842_){
_start:
{
uint8_t v_nondep_boxed_843_; uint8_t v_kind_boxed_844_; lean_object* v_res_845_; 
v_nondep_boxed_843_ = lean_unbox(v_nondep_834_);
v_kind_boxed_844_ = lean_unbox(v_kind_835_);
v_res_845_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26_spec__29___redArg(v_name_830_, v_type_831_, v_val_832_, v_k_833_, v_nondep_boxed_843_, v_kind_boxed_844_, v___y_836_, v___y_837_, v___y_838_, v___y_839_, v___y_840_, v___y_841_);
lean_dec(v___y_841_);
lean_dec_ref(v___y_840_);
lean_dec(v___y_839_);
lean_dec_ref(v___y_838_);
lean_dec(v___y_837_);
lean_dec(v___y_836_);
return v_res_845_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26___lam__0___boxed(lean_object* v_fvars_846_, lean_object* v_f_847_, lean_object* v_body_848_, lean_object* v_x_849_, lean_object* v___y_850_, lean_object* v___y_851_, lean_object* v___y_852_, lean_object* v___y_853_, lean_object* v___y_854_, lean_object* v___y_855_, lean_object* v___y_856_){
_start:
{
lean_object* v_res_857_; 
v_res_857_ = l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26___lam__0(v_fvars_846_, v_f_847_, v_body_848_, v_x_849_, v___y_850_, v___y_851_, v___y_852_, v___y_853_, v___y_854_, v___y_855_);
lean_dec(v___y_855_);
lean_dec_ref(v___y_854_);
lean_dec(v___y_853_);
lean_dec_ref(v___y_852_);
lean_dec(v___y_851_);
lean_dec(v___y_850_);
return v_res_857_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26(lean_object* v_f_858_, lean_object* v_fvars_859_, lean_object* v_a_860_, lean_object* v___y_861_, lean_object* v___y_862_, lean_object* v___y_863_, lean_object* v___y_864_, lean_object* v___y_865_, lean_object* v___y_866_){
_start:
{
if (lean_obj_tag(v_a_860_) == 8)
{
lean_object* v_declName_868_; lean_object* v_type_869_; lean_object* v_value_870_; lean_object* v_body_871_; lean_object* v___f_872_; lean_object* v_d_873_; lean_object* v_v_874_; lean_object* v___x_875_; 
v_declName_868_ = lean_ctor_get(v_a_860_, 0);
lean_inc(v_declName_868_);
v_type_869_ = lean_ctor_get(v_a_860_, 1);
lean_inc_ref(v_type_869_);
v_value_870_ = lean_ctor_get(v_a_860_, 2);
lean_inc_ref(v_value_870_);
v_body_871_ = lean_ctor_get(v_a_860_, 3);
lean_inc_ref(v_body_871_);
lean_dec_ref_known(v_a_860_, 4);
lean_inc_ref_n(v_f_858_, 2);
lean_inc_ref(v_fvars_859_);
v___f_872_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26___lam__0___boxed), 11, 3);
lean_closure_set(v___f_872_, 0, v_fvars_859_);
lean_closure_set(v___f_872_, 1, v_f_858_);
lean_closure_set(v___f_872_, 2, v_body_871_);
v_d_873_ = lean_expr_instantiate_rev(v_type_869_, v_fvars_859_);
lean_dec_ref(v_type_869_);
v_v_874_ = lean_expr_instantiate_rev(v_value_870_, v_fvars_859_);
lean_dec_ref(v_fvars_859_);
lean_dec_ref(v_value_870_);
lean_inc(v___y_866_);
lean_inc_ref(v___y_865_);
lean_inc(v___y_864_);
lean_inc_ref(v___y_863_);
lean_inc(v___y_862_);
lean_inc(v___y_861_);
lean_inc_ref(v_d_873_);
v___x_875_ = lean_apply_8(v_f_858_, v_d_873_, v___y_861_, v___y_862_, v___y_863_, v___y_864_, v___y_865_, v___y_866_, lean_box(0));
if (lean_obj_tag(v___x_875_) == 0)
{
lean_object* v___x_876_; 
lean_dec_ref_known(v___x_875_, 1);
lean_inc(v___y_866_);
lean_inc_ref(v___y_865_);
lean_inc(v___y_864_);
lean_inc_ref(v___y_863_);
lean_inc(v___y_862_);
lean_inc(v___y_861_);
lean_inc_ref(v_v_874_);
v___x_876_ = lean_apply_8(v_f_858_, v_v_874_, v___y_861_, v___y_862_, v___y_863_, v___y_864_, v___y_865_, v___y_866_, lean_box(0));
if (lean_obj_tag(v___x_876_) == 0)
{
uint8_t v___x_877_; uint8_t v___x_878_; lean_object* v___x_879_; 
lean_dec_ref_known(v___x_876_, 1);
v___x_877_ = 0;
v___x_878_ = 0;
v___x_879_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26_spec__29___redArg(v_declName_868_, v_d_873_, v_v_874_, v___f_872_, v___x_877_, v___x_878_, v___y_861_, v___y_862_, v___y_863_, v___y_864_, v___y_865_, v___y_866_);
return v___x_879_;
}
else
{
lean_dec_ref(v_v_874_);
lean_dec_ref(v_d_873_);
lean_dec_ref(v___f_872_);
lean_dec(v_declName_868_);
return v___x_876_;
}
}
else
{
lean_dec_ref(v_v_874_);
lean_dec_ref(v_d_873_);
lean_dec_ref(v___f_872_);
lean_dec(v_declName_868_);
lean_dec_ref(v_f_858_);
return v___x_875_;
}
}
else
{
lean_object* v___x_880_; lean_object* v___x_881_; 
v___x_880_ = lean_expr_instantiate_rev(v_a_860_, v_fvars_859_);
lean_dec_ref(v_fvars_859_);
lean_dec_ref(v_a_860_);
lean_inc(v___y_866_);
lean_inc_ref(v___y_865_);
lean_inc(v___y_864_);
lean_inc_ref(v___y_863_);
lean_inc(v___y_862_);
lean_inc(v___y_861_);
v___x_881_ = lean_apply_8(v_f_858_, v___x_880_, v___y_861_, v___y_862_, v___y_863_, v___y_864_, v___y_865_, v___y_866_, lean_box(0));
return v___x_881_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26___lam__0(lean_object* v_fvars_882_, lean_object* v_f_883_, lean_object* v_body_884_, lean_object* v_x_885_, lean_object* v___y_886_, lean_object* v___y_887_, lean_object* v___y_888_, lean_object* v___y_889_, lean_object* v___y_890_, lean_object* v___y_891_){
_start:
{
lean_object* v___x_893_; lean_object* v___x_894_; 
v___x_893_ = lean_array_push(v_fvars_882_, v_x_885_);
v___x_894_ = l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26(v_f_883_, v___x_893_, v_body_884_, v___y_886_, v___y_887_, v___y_888_, v___y_889_, v___y_890_, v___y_891_);
return v___x_894_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26___boxed(lean_object* v_f_895_, lean_object* v_fvars_896_, lean_object* v_a_897_, lean_object* v___y_898_, lean_object* v___y_899_, lean_object* v___y_900_, lean_object* v___y_901_, lean_object* v___y_902_, lean_object* v___y_903_, lean_object* v___y_904_){
_start:
{
lean_object* v_res_905_; 
v_res_905_ = l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26(v_f_895_, v_fvars_896_, v_a_897_, v___y_898_, v___y_899_, v___y_900_, v___y_901_, v___y_902_, v___y_903_);
lean_dec(v___y_903_);
lean_dec_ref(v___y_902_);
lean_dec(v___y_901_);
lean_dec_ref(v___y_900_);
lean_dec(v___y_899_);
lean_dec(v___y_898_);
return v_res_905_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14(lean_object* v_f_906_, lean_object* v_e_907_, lean_object* v___y_908_, lean_object* v___y_909_, lean_object* v___y_910_, lean_object* v___y_911_, lean_object* v___y_912_, lean_object* v___y_913_){
_start:
{
lean_object* v___x_915_; lean_object* v___x_916_; 
v___x_915_ = ((lean_object*)(l_Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12___closed__0));
v___x_916_ = l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26(v_f_906_, v___x_915_, v_e_907_, v___y_908_, v___y_909_, v___y_910_, v___y_911_, v___y_912_, v___y_913_);
return v___x_916_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14___boxed(lean_object* v_f_917_, lean_object* v_e_918_, lean_object* v___y_919_, lean_object* v___y_920_, lean_object* v___y_921_, lean_object* v___y_922_, lean_object* v___y_923_, lean_object* v___y_924_, lean_object* v___y_925_){
_start:
{
lean_object* v_res_926_; 
v_res_926_ = l_Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14(v_f_917_, v_e_918_, v___y_919_, v___y_920_, v___y_921_, v___y_922_, v___y_923_, v___y_924_);
lean_dec(v___y_924_);
lean_dec_ref(v___y_923_);
lean_dec(v___y_922_);
lean_dec_ref(v___y_921_);
lean_dec(v___y_920_);
lean_dec(v___y_919_);
return v_res_926_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7___lam__0(lean_object* v_00_u03b1_927_, lean_object* v_x_928_, lean_object* v___y_929_, lean_object* v___y_930_, lean_object* v___y_931_, lean_object* v___y_932_, lean_object* v___y_933_){
_start:
{
lean_object* v___x_935_; lean_object* v___x_936_; 
v___x_935_ = lean_apply_1(v_x_928_, lean_box(0));
v___x_936_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_936_, 0, v___x_935_);
return v___x_936_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7___lam__0___boxed(lean_object* v_00_u03b1_937_, lean_object* v_x_938_, lean_object* v___y_939_, lean_object* v___y_940_, lean_object* v___y_941_, lean_object* v___y_942_, lean_object* v___y_943_, lean_object* v___y_944_){
_start:
{
lean_object* v_res_945_; 
v_res_945_ = l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7___lam__0(v_00_u03b1_937_, v_x_938_, v___y_939_, v___y_940_, v___y_941_, v___y_942_, v___y_943_);
lean_dec(v___y_943_);
lean_dec_ref(v___y_942_);
lean_dec(v___y_941_);
lean_dec_ref(v___y_940_);
lean_dec(v___y_939_);
return v_res_945_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__10_spec__16___redArg(lean_object* v_a_946_, lean_object* v_x_947_){
_start:
{
if (lean_obj_tag(v_x_947_) == 0)
{
lean_object* v___x_948_; 
v___x_948_ = lean_box(0);
return v___x_948_;
}
else
{
lean_object* v_key_949_; lean_object* v_value_950_; lean_object* v_tail_951_; uint8_t v___x_952_; 
v_key_949_ = lean_ctor_get(v_x_947_, 0);
v_value_950_ = lean_ctor_get(v_x_947_, 1);
v_tail_951_ = lean_ctor_get(v_x_947_, 2);
v___x_952_ = lean_expr_eqv(v_key_949_, v_a_946_);
if (v___x_952_ == 0)
{
v_x_947_ = v_tail_951_;
goto _start;
}
else
{
lean_object* v___x_954_; 
lean_inc(v_value_950_);
v___x_954_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_954_, 0, v_value_950_);
return v___x_954_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__10_spec__16___redArg___boxed(lean_object* v_a_955_, lean_object* v_x_956_){
_start:
{
lean_object* v_res_957_; 
v_res_957_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__10_spec__16___redArg(v_a_955_, v_x_956_);
lean_dec(v_x_956_);
lean_dec_ref(v_a_955_);
return v_res_957_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__10___redArg(lean_object* v_m_958_, lean_object* v_a_959_){
_start:
{
lean_object* v_buckets_960_; lean_object* v___x_961_; uint64_t v___x_962_; uint64_t v___x_963_; uint64_t v___x_964_; uint64_t v_fold_965_; uint64_t v___x_966_; uint64_t v___x_967_; uint64_t v___x_968_; size_t v___x_969_; size_t v___x_970_; size_t v___x_971_; size_t v___x_972_; size_t v___x_973_; lean_object* v___x_974_; lean_object* v___x_975_; 
v_buckets_960_ = lean_ctor_get(v_m_958_, 1);
v___x_961_ = lean_array_get_size(v_buckets_960_);
v___x_962_ = l_Lean_Expr_hash(v_a_959_);
v___x_963_ = 32ULL;
v___x_964_ = lean_uint64_shift_right(v___x_962_, v___x_963_);
v_fold_965_ = lean_uint64_xor(v___x_962_, v___x_964_);
v___x_966_ = 16ULL;
v___x_967_ = lean_uint64_shift_right(v_fold_965_, v___x_966_);
v___x_968_ = lean_uint64_xor(v_fold_965_, v___x_967_);
v___x_969_ = lean_uint64_to_usize(v___x_968_);
v___x_970_ = lean_usize_of_nat(v___x_961_);
v___x_971_ = ((size_t)1ULL);
v___x_972_ = lean_usize_sub(v___x_970_, v___x_971_);
v___x_973_ = lean_usize_land(v___x_969_, v___x_972_);
v___x_974_ = lean_array_uget_borrowed(v_buckets_960_, v___x_973_);
v___x_975_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__10_spec__16___redArg(v_a_959_, v___x_974_);
return v___x_975_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__10___redArg___boxed(lean_object* v_m_976_, lean_object* v_a_977_){
_start:
{
lean_object* v_res_978_; 
v_res_978_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__10___redArg(v_m_976_, v_a_977_);
lean_dec_ref(v_a_977_);
lean_dec_ref(v_m_976_);
return v_res_978_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7___boxed(lean_object* v_fn_979_, lean_object* v_e_980_, lean_object* v_a_981_, lean_object* v___y_982_, lean_object* v___y_983_, lean_object* v___y_984_, lean_object* v___y_985_, lean_object* v___y_986_, lean_object* v___y_987_){
_start:
{
lean_object* v_res_988_; 
v_res_988_ = l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7(v_fn_979_, v_e_980_, v_a_981_, v___y_982_, v___y_983_, v___y_984_, v___y_985_, v___y_986_);
lean_dec(v___y_986_);
lean_dec_ref(v___y_985_);
lean_dec(v___y_984_);
lean_dec_ref(v___y_983_);
lean_dec(v___y_982_);
lean_dec(v_a_981_);
return v_res_988_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7(lean_object* v_fn_989_, lean_object* v_e_990_, lean_object* v_a_991_, lean_object* v___y_992_, lean_object* v___y_993_, lean_object* v___y_994_, lean_object* v___y_995_, lean_object* v___y_996_){
_start:
{
lean_object* v_a_999_; lean_object* v___y_1011_; lean_object* v___x_1013_; lean_object* v___x_1014_; 
lean_inc(v_a_991_);
v___x_1013_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_1013_, 0, lean_box(0));
lean_closure_set(v___x_1013_, 1, lean_box(0));
lean_closure_set(v___x_1013_, 2, v_a_991_);
v___x_1014_ = l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7___lam__0(lean_box(0), v___x_1013_, v___y_992_, v___y_993_, v___y_994_, v___y_995_, v___y_996_);
if (lean_obj_tag(v___x_1014_) == 0)
{
lean_object* v_a_1015_; lean_object* v___x_1017_; uint8_t v_isShared_1018_; uint8_t v_isSharedCheck_1051_; 
v_a_1015_ = lean_ctor_get(v___x_1014_, 0);
v_isSharedCheck_1051_ = !lean_is_exclusive(v___x_1014_);
if (v_isSharedCheck_1051_ == 0)
{
v___x_1017_ = v___x_1014_;
v_isShared_1018_ = v_isSharedCheck_1051_;
goto v_resetjp_1016_;
}
else
{
lean_inc(v_a_1015_);
lean_dec(v___x_1014_);
v___x_1017_ = lean_box(0);
v_isShared_1018_ = v_isSharedCheck_1051_;
goto v_resetjp_1016_;
}
v_resetjp_1016_:
{
lean_object* v___x_1019_; 
v___x_1019_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__10___redArg(v_a_1015_, v_e_990_);
lean_dec(v_a_1015_);
if (lean_obj_tag(v___x_1019_) == 0)
{
lean_object* v___x_1020_; 
lean_del_object(v___x_1017_);
lean_inc_ref(v_fn_989_);
lean_inc(v___y_996_);
lean_inc_ref(v___y_995_);
lean_inc(v___y_994_);
lean_inc_ref(v___y_993_);
lean_inc(v___y_992_);
lean_inc_ref(v_e_990_);
v___x_1020_ = lean_apply_7(v_fn_989_, v_e_990_, v___y_992_, v___y_993_, v___y_994_, v___y_995_, v___y_996_, lean_box(0));
if (lean_obj_tag(v___x_1020_) == 0)
{
lean_object* v_a_1021_; uint8_t v___x_1022_; 
v_a_1021_ = lean_ctor_get(v___x_1020_, 0);
lean_inc(v_a_1021_);
lean_dec_ref_known(v___x_1020_, 1);
v___x_1022_ = lean_unbox(v_a_1021_);
lean_dec(v_a_1021_);
if (v___x_1022_ == 0)
{
lean_object* v___x_1023_; 
lean_dec_ref(v_fn_989_);
v___x_1023_ = lean_box(0);
v_a_999_ = v___x_1023_;
goto v___jp_998_;
}
else
{
switch(lean_obj_tag(v_e_990_))
{
case 7:
{
lean_object* v___x_1024_; lean_object* v___x_1025_; 
v___x_1024_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7___boxed), 9, 1);
lean_closure_set(v___x_1024_, 0, v_fn_989_);
lean_inc_ref(v_e_990_);
v___x_1025_ = l_Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12(v___x_1024_, v_e_990_, v_a_991_, v___y_992_, v___y_993_, v___y_994_, v___y_995_, v___y_996_);
v___y_1011_ = v___x_1025_;
goto v___jp_1010_;
}
case 6:
{
lean_object* v___x_1026_; lean_object* v___x_1027_; 
v___x_1026_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7___boxed), 9, 1);
lean_closure_set(v___x_1026_, 0, v_fn_989_);
lean_inc_ref(v_e_990_);
v___x_1027_ = l_Lean_Meta_visitLambda___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__13(v___x_1026_, v_e_990_, v_a_991_, v___y_992_, v___y_993_, v___y_994_, v___y_995_, v___y_996_);
v___y_1011_ = v___x_1027_;
goto v___jp_1010_;
}
case 8:
{
lean_object* v___x_1028_; lean_object* v___x_1029_; 
v___x_1028_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7___boxed), 9, 1);
lean_closure_set(v___x_1028_, 0, v_fn_989_);
lean_inc_ref(v_e_990_);
v___x_1029_ = l_Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14(v___x_1028_, v_e_990_, v_a_991_, v___y_992_, v___y_993_, v___y_994_, v___y_995_, v___y_996_);
v___y_1011_ = v___x_1029_;
goto v___jp_1010_;
}
case 5:
{
lean_object* v_fn_1030_; lean_object* v_arg_1031_; lean_object* v___x_1032_; 
v_fn_1030_ = lean_ctor_get(v_e_990_, 0);
v_arg_1031_ = lean_ctor_get(v_e_990_, 1);
lean_inc_ref(v_fn_1030_);
lean_inc_ref(v_fn_989_);
v___x_1032_ = l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7(v_fn_989_, v_fn_1030_, v_a_991_, v___y_992_, v___y_993_, v___y_994_, v___y_995_, v___y_996_);
if (lean_obj_tag(v___x_1032_) == 0)
{
lean_object* v___x_1033_; 
lean_dec_ref_known(v___x_1032_, 1);
lean_inc_ref(v_arg_1031_);
v___x_1033_ = l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7(v_fn_989_, v_arg_1031_, v_a_991_, v___y_992_, v___y_993_, v___y_994_, v___y_995_, v___y_996_);
v___y_1011_ = v___x_1033_;
goto v___jp_1010_;
}
else
{
lean_dec_ref_known(v_e_990_, 2);
lean_dec_ref(v_fn_989_);
return v___x_1032_;
}
}
case 10:
{
lean_object* v_expr_1034_; lean_object* v___x_1035_; 
v_expr_1034_ = lean_ctor_get(v_e_990_, 1);
lean_inc_ref(v_expr_1034_);
v___x_1035_ = l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7(v_fn_989_, v_expr_1034_, v_a_991_, v___y_992_, v___y_993_, v___y_994_, v___y_995_, v___y_996_);
v___y_1011_ = v___x_1035_;
goto v___jp_1010_;
}
case 11:
{
lean_object* v_struct_1036_; lean_object* v___x_1037_; 
v_struct_1036_ = lean_ctor_get(v_e_990_, 2);
lean_inc_ref(v_struct_1036_);
v___x_1037_ = l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7(v_fn_989_, v_struct_1036_, v_a_991_, v___y_992_, v___y_993_, v___y_994_, v___y_995_, v___y_996_);
v___y_1011_ = v___x_1037_;
goto v___jp_1010_;
}
default: 
{
lean_object* v___x_1038_; 
lean_dec_ref(v_fn_989_);
v___x_1038_ = lean_box(0);
v_a_999_ = v___x_1038_;
goto v___jp_998_;
}
}
}
}
else
{
lean_object* v_a_1039_; lean_object* v___x_1041_; uint8_t v_isShared_1042_; uint8_t v_isSharedCheck_1046_; 
lean_dec_ref(v_e_990_);
lean_dec_ref(v_fn_989_);
v_a_1039_ = lean_ctor_get(v___x_1020_, 0);
v_isSharedCheck_1046_ = !lean_is_exclusive(v___x_1020_);
if (v_isSharedCheck_1046_ == 0)
{
v___x_1041_ = v___x_1020_;
v_isShared_1042_ = v_isSharedCheck_1046_;
goto v_resetjp_1040_;
}
else
{
lean_inc(v_a_1039_);
lean_dec(v___x_1020_);
v___x_1041_ = lean_box(0);
v_isShared_1042_ = v_isSharedCheck_1046_;
goto v_resetjp_1040_;
}
v_resetjp_1040_:
{
lean_object* v___x_1044_; 
if (v_isShared_1042_ == 0)
{
v___x_1044_ = v___x_1041_;
goto v_reusejp_1043_;
}
else
{
lean_object* v_reuseFailAlloc_1045_; 
v_reuseFailAlloc_1045_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1045_, 0, v_a_1039_);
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
else
{
lean_object* v_val_1047_; lean_object* v___x_1049_; 
lean_dec_ref(v_e_990_);
lean_dec_ref(v_fn_989_);
v_val_1047_ = lean_ctor_get(v___x_1019_, 0);
lean_inc(v_val_1047_);
lean_dec_ref_known(v___x_1019_, 1);
if (v_isShared_1018_ == 0)
{
lean_ctor_set(v___x_1017_, 0, v_val_1047_);
v___x_1049_ = v___x_1017_;
goto v_reusejp_1048_;
}
else
{
lean_object* v_reuseFailAlloc_1050_; 
v_reuseFailAlloc_1050_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1050_, 0, v_val_1047_);
v___x_1049_ = v_reuseFailAlloc_1050_;
goto v_reusejp_1048_;
}
v_reusejp_1048_:
{
return v___x_1049_;
}
}
}
}
else
{
lean_object* v_a_1052_; lean_object* v___x_1054_; uint8_t v_isShared_1055_; uint8_t v_isSharedCheck_1059_; 
lean_dec_ref(v_e_990_);
lean_dec_ref(v_fn_989_);
v_a_1052_ = lean_ctor_get(v___x_1014_, 0);
v_isSharedCheck_1059_ = !lean_is_exclusive(v___x_1014_);
if (v_isSharedCheck_1059_ == 0)
{
v___x_1054_ = v___x_1014_;
v_isShared_1055_ = v_isSharedCheck_1059_;
goto v_resetjp_1053_;
}
else
{
lean_inc(v_a_1052_);
lean_dec(v___x_1014_);
v___x_1054_ = lean_box(0);
v_isShared_1055_ = v_isSharedCheck_1059_;
goto v_resetjp_1053_;
}
v_resetjp_1053_:
{
lean_object* v___x_1057_; 
if (v_isShared_1055_ == 0)
{
v___x_1057_ = v___x_1054_;
goto v_reusejp_1056_;
}
else
{
lean_object* v_reuseFailAlloc_1058_; 
v_reuseFailAlloc_1058_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1058_, 0, v_a_1052_);
v___x_1057_ = v_reuseFailAlloc_1058_;
goto v_reusejp_1056_;
}
v_reusejp_1056_:
{
return v___x_1057_;
}
}
}
v___jp_998_:
{
lean_object* v___f_1000_; lean_object* v___x_1001_; 
lean_inc(v_a_991_);
v___f_1000_ = lean_alloc_closure((void*)(l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7___lam__1___boxed), 4, 3);
lean_closure_set(v___f_1000_, 0, v_a_991_);
lean_closure_set(v___f_1000_, 1, v_e_990_);
lean_closure_set(v___f_1000_, 2, v_a_999_);
v___x_1001_ = l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7___lam__0(lean_box(0), v___f_1000_, v___y_992_, v___y_993_, v___y_994_, v___y_995_, v___y_996_);
if (lean_obj_tag(v___x_1001_) == 0)
{
lean_object* v___x_1003_; uint8_t v_isShared_1004_; uint8_t v_isSharedCheck_1008_; 
v_isSharedCheck_1008_ = !lean_is_exclusive(v___x_1001_);
if (v_isSharedCheck_1008_ == 0)
{
lean_object* v_unused_1009_; 
v_unused_1009_ = lean_ctor_get(v___x_1001_, 0);
lean_dec(v_unused_1009_);
v___x_1003_ = v___x_1001_;
v_isShared_1004_ = v_isSharedCheck_1008_;
goto v_resetjp_1002_;
}
else
{
lean_dec(v___x_1001_);
v___x_1003_ = lean_box(0);
v_isShared_1004_ = v_isSharedCheck_1008_;
goto v_resetjp_1002_;
}
v_resetjp_1002_:
{
lean_object* v___x_1006_; 
if (v_isShared_1004_ == 0)
{
lean_ctor_set(v___x_1003_, 0, v_a_999_);
v___x_1006_ = v___x_1003_;
goto v_reusejp_1005_;
}
else
{
lean_object* v_reuseFailAlloc_1007_; 
v_reuseFailAlloc_1007_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1007_, 0, v_a_999_);
v___x_1006_ = v_reuseFailAlloc_1007_;
goto v_reusejp_1005_;
}
v_reusejp_1005_:
{
return v___x_1006_;
}
}
}
else
{
return v___x_1001_;
}
}
v___jp_1010_:
{
if (lean_obj_tag(v___y_1011_) == 0)
{
lean_object* v_a_1012_; 
v_a_1012_ = lean_ctor_get(v___y_1011_, 0);
lean_inc(v_a_1012_);
lean_dec_ref_known(v___y_1011_, 1);
v_a_999_ = v_a_1012_;
goto v___jp_998_;
}
else
{
lean_dec_ref(v_e_990_);
return v___y_1011_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___lam__0(lean_object* v_00_u03b1_1060_, lean_object* v_x_1061_, lean_object* v___y_1062_, lean_object* v___y_1063_, lean_object* v___y_1064_, lean_object* v___y_1065_, lean_object* v___y_1066_){
_start:
{
lean_object* v___x_1068_; lean_object* v___x_1069_; 
v___x_1068_ = lean_apply_1(v_x_1061_, lean_box(0));
v___x_1069_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1069_, 0, v___x_1068_);
return v___x_1069_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___lam__0___boxed(lean_object* v_00_u03b1_1070_, lean_object* v_x_1071_, lean_object* v___y_1072_, lean_object* v___y_1073_, lean_object* v___y_1074_, lean_object* v___y_1075_, lean_object* v___y_1076_, lean_object* v___y_1077_){
_start:
{
lean_object* v_res_1078_; 
v_res_1078_ = l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___lam__0(v_00_u03b1_1070_, v_x_1071_, v___y_1072_, v___y_1073_, v___y_1074_, v___y_1075_, v___y_1076_);
lean_dec(v___y_1076_);
lean_dec_ref(v___y_1075_);
lean_dec(v___y_1074_);
lean_dec_ref(v___y_1073_);
lean_dec(v___y_1072_);
return v_res_1078_;
}
}
static lean_object* _init_l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___closed__0(void){
_start:
{
lean_object* v___x_1079_; lean_object* v___x_1080_; lean_object* v___x_1081_; 
v___x_1079_ = lean_box(0);
v___x_1080_ = lean_unsigned_to_nat(16u);
v___x_1081_ = lean_mk_array(v___x_1080_, v___x_1079_);
return v___x_1081_;
}
}
static lean_object* _init_l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___closed__1(void){
_start:
{
lean_object* v___x_1082_; lean_object* v___x_1083_; lean_object* v___x_1084_; 
v___x_1082_ = lean_obj_once(&l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___closed__0, &l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___closed__0_once, _init_l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___closed__0);
v___x_1083_ = lean_unsigned_to_nat(0u);
v___x_1084_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1084_, 0, v___x_1083_);
lean_ctor_set(v___x_1084_, 1, v___x_1082_);
return v___x_1084_;
}
}
static lean_object* _init_l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___closed__2(void){
_start:
{
lean_object* v___x_1085_; lean_object* v___x_1086_; 
v___x_1085_ = lean_obj_once(&l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___closed__1, &l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___closed__1_once, _init_l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___closed__1);
v___x_1086_ = lean_alloc_closure((void*)(l_ST_Prim_mkRef___boxed), 4, 3);
lean_closure_set(v___x_1086_, 0, lean_box(0));
lean_closure_set(v___x_1086_, 1, lean_box(0));
lean_closure_set(v___x_1086_, 2, v___x_1085_);
return v___x_1086_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4(lean_object* v_input_1087_, lean_object* v_fn_1088_, lean_object* v___y_1089_, lean_object* v___y_1090_, lean_object* v___y_1091_, lean_object* v___y_1092_, lean_object* v___y_1093_){
_start:
{
lean_object* v___x_1095_; lean_object* v___x_1096_; lean_object* v_a_1097_; lean_object* v___x_1098_; 
v___x_1095_ = lean_obj_once(&l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___closed__2, &l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___closed__2_once, _init_l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___closed__2);
v___x_1096_ = l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___lam__0(lean_box(0), v___x_1095_, v___y_1089_, v___y_1090_, v___y_1091_, v___y_1092_, v___y_1093_);
v_a_1097_ = lean_ctor_get(v___x_1096_, 0);
lean_inc(v_a_1097_);
lean_dec_ref(v___x_1096_);
v___x_1098_ = l___private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7(v_fn_1088_, v_input_1087_, v_a_1097_, v___y_1089_, v___y_1090_, v___y_1091_, v___y_1092_, v___y_1093_);
if (lean_obj_tag(v___x_1098_) == 0)
{
lean_object* v_a_1099_; lean_object* v___x_1100_; lean_object* v___x_1101_; lean_object* v___x_1103_; uint8_t v_isShared_1104_; uint8_t v_isSharedCheck_1108_; 
v_a_1099_ = lean_ctor_get(v___x_1098_, 0);
lean_inc(v_a_1099_);
lean_dec_ref_known(v___x_1098_, 1);
v___x_1100_ = lean_alloc_closure((void*)(l_ST_Prim_Ref_get___boxed), 4, 3);
lean_closure_set(v___x_1100_, 0, lean_box(0));
lean_closure_set(v___x_1100_, 1, lean_box(0));
lean_closure_set(v___x_1100_, 2, v_a_1097_);
v___x_1101_ = l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___lam__0(lean_box(0), v___x_1100_, v___y_1089_, v___y_1090_, v___y_1091_, v___y_1092_, v___y_1093_);
v_isSharedCheck_1108_ = !lean_is_exclusive(v___x_1101_);
if (v_isSharedCheck_1108_ == 0)
{
lean_object* v_unused_1109_; 
v_unused_1109_ = lean_ctor_get(v___x_1101_, 0);
lean_dec(v_unused_1109_);
v___x_1103_ = v___x_1101_;
v_isShared_1104_ = v_isSharedCheck_1108_;
goto v_resetjp_1102_;
}
else
{
lean_dec(v___x_1101_);
v___x_1103_ = lean_box(0);
v_isShared_1104_ = v_isSharedCheck_1108_;
goto v_resetjp_1102_;
}
v_resetjp_1102_:
{
lean_object* v___x_1106_; 
if (v_isShared_1104_ == 0)
{
lean_ctor_set(v___x_1103_, 0, v_a_1099_);
v___x_1106_ = v___x_1103_;
goto v_reusejp_1105_;
}
else
{
lean_object* v_reuseFailAlloc_1107_; 
v_reuseFailAlloc_1107_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1107_, 0, v_a_1099_);
v___x_1106_ = v_reuseFailAlloc_1107_;
goto v_reusejp_1105_;
}
v_reusejp_1105_:
{
return v___x_1106_;
}
}
}
else
{
lean_dec(v_a_1097_);
return v___x_1098_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4___boxed(lean_object* v_input_1110_, lean_object* v_fn_1111_, lean_object* v___y_1112_, lean_object* v___y_1113_, lean_object* v___y_1114_, lean_object* v___y_1115_, lean_object* v___y_1116_, lean_object* v___y_1117_){
_start:
{
lean_object* v_res_1118_; 
v_res_1118_ = l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4(v_input_1110_, v_fn_1111_, v___y_1112_, v___y_1113_, v___y_1114_, v___y_1115_, v___y_1116_);
lean_dec(v___y_1116_);
lean_dec_ref(v___y_1115_);
lean_dec(v___y_1114_);
lean_dec_ref(v___y_1113_);
lean_dec(v___y_1112_);
return v_res_1118_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3(lean_object* v_input_1119_, lean_object* v_fn_1120_, lean_object* v___y_1121_, lean_object* v___y_1122_, lean_object* v___y_1123_, lean_object* v___y_1124_, lean_object* v___y_1125_){
_start:
{
lean_object* v___f_1127_; lean_object* v___x_1128_; 
v___f_1127_ = lean_alloc_closure((void*)(l_Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3___lam__0___boxed), 8, 1);
lean_closure_set(v___f_1127_, 0, v_fn_1120_);
v___x_1128_ = l_Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4(v_input_1119_, v___f_1127_, v___y_1121_, v___y_1122_, v___y_1123_, v___y_1124_, v___y_1125_);
return v___x_1128_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3___boxed(lean_object* v_input_1129_, lean_object* v_fn_1130_, lean_object* v___y_1131_, lean_object* v___y_1132_, lean_object* v___y_1133_, lean_object* v___y_1134_, lean_object* v___y_1135_, lean_object* v___y_1136_){
_start:
{
lean_object* v_res_1137_; 
v_res_1137_ = l_Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3(v_input_1129_, v_fn_1130_, v___y_1131_, v___y_1132_, v___y_1133_, v___y_1134_, v___y_1135_);
lean_dec(v___y_1135_);
lean_dec_ref(v___y_1134_);
lean_dec(v___y_1133_);
lean_dec_ref(v___y_1132_);
lean_dec(v___y_1131_);
return v_res_1137_;
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__4_spec__7(lean_object* v_fn_1138_, lean_object* v_x_1139_, lean_object* v_x_1140_, lean_object* v___y_1141_, lean_object* v___y_1142_, lean_object* v___y_1143_, lean_object* v___y_1144_, lean_object* v___y_1145_){
_start:
{
if (lean_obj_tag(v_x_1140_) == 0)
{
lean_object* v___x_1147_; 
lean_dec_ref(v_fn_1138_);
v___x_1147_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1147_, 0, v_x_1139_);
return v___x_1147_;
}
else
{
lean_object* v_head_1148_; lean_object* v_toConstantVal_1149_; lean_object* v_tail_1150_; lean_object* v_value_1151_; lean_object* v_type_1152_; lean_object* v___x_1153_; 
v_head_1148_ = lean_ctor_get(v_x_1140_, 0);
lean_inc(v_head_1148_);
v_toConstantVal_1149_ = lean_ctor_get(v_head_1148_, 0);
lean_inc_ref(v_toConstantVal_1149_);
v_tail_1150_ = lean_ctor_get(v_x_1140_, 1);
lean_inc(v_tail_1150_);
lean_dec_ref_known(v_x_1140_, 2);
v_value_1151_ = lean_ctor_get(v_head_1148_, 1);
lean_inc_ref(v_value_1151_);
lean_dec(v_head_1148_);
v_type_1152_ = lean_ctor_get(v_toConstantVal_1149_, 2);
lean_inc_ref(v_type_1152_);
lean_dec_ref(v_toConstantVal_1149_);
lean_inc_ref(v_fn_1138_);
v___x_1153_ = l_Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3(v_type_1152_, v_fn_1138_, v___y_1141_, v___y_1142_, v___y_1143_, v___y_1144_, v___y_1145_);
if (lean_obj_tag(v___x_1153_) == 0)
{
lean_object* v___x_1154_; 
lean_dec_ref_known(v___x_1153_, 1);
lean_inc_ref(v_fn_1138_);
v___x_1154_ = l_Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3(v_value_1151_, v_fn_1138_, v___y_1141_, v___y_1142_, v___y_1143_, v___y_1144_, v___y_1145_);
if (lean_obj_tag(v___x_1154_) == 0)
{
lean_object* v_a_1155_; 
v_a_1155_ = lean_ctor_get(v___x_1154_, 0);
lean_inc(v_a_1155_);
lean_dec_ref_known(v___x_1154_, 1);
v_x_1139_ = v_a_1155_;
v_x_1140_ = v_tail_1150_;
goto _start;
}
else
{
lean_dec(v_tail_1150_);
lean_dec_ref(v_fn_1138_);
return v___x_1154_;
}
}
else
{
lean_dec_ref(v_value_1151_);
lean_dec(v_tail_1150_);
lean_dec_ref(v_fn_1138_);
return v___x_1153_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__4_spec__7___boxed(lean_object* v_fn_1157_, lean_object* v_x_1158_, lean_object* v_x_1159_, lean_object* v___y_1160_, lean_object* v___y_1161_, lean_object* v___y_1162_, lean_object* v___y_1163_, lean_object* v___y_1164_, lean_object* v___y_1165_){
_start:
{
lean_object* v_res_1166_; 
v_res_1166_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__4_spec__7(v_fn_1157_, v_x_1158_, v_x_1159_, v___y_1160_, v___y_1161_, v___y_1162_, v___y_1163_, v___y_1164_);
lean_dec(v___y_1164_);
lean_dec_ref(v___y_1163_);
lean_dec(v___y_1162_);
lean_dec_ref(v___y_1161_);
lean_dec(v___y_1160_);
return v_res_1166_;
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__4_spec__6(lean_object* v_fn_1167_, lean_object* v_x_1168_, lean_object* v_x_1169_, lean_object* v___y_1170_, lean_object* v___y_1171_, lean_object* v___y_1172_, lean_object* v___y_1173_, lean_object* v___y_1174_){
_start:
{
if (lean_obj_tag(v_x_1169_) == 0)
{
lean_object* v___x_1176_; 
lean_dec_ref(v_fn_1167_);
v___x_1176_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1176_, 0, v_x_1168_);
return v___x_1176_;
}
else
{
lean_object* v_head_1177_; lean_object* v_tail_1178_; lean_object* v_type_1179_; lean_object* v___x_1180_; 
v_head_1177_ = lean_ctor_get(v_x_1169_, 0);
lean_inc(v_head_1177_);
v_tail_1178_ = lean_ctor_get(v_x_1169_, 1);
lean_inc(v_tail_1178_);
lean_dec_ref_known(v_x_1169_, 2);
v_type_1179_ = lean_ctor_get(v_head_1177_, 1);
lean_inc_ref(v_type_1179_);
lean_dec(v_head_1177_);
lean_inc_ref(v_fn_1167_);
v___x_1180_ = l_Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3(v_type_1179_, v_fn_1167_, v___y_1170_, v___y_1171_, v___y_1172_, v___y_1173_, v___y_1174_);
if (lean_obj_tag(v___x_1180_) == 0)
{
lean_object* v_a_1181_; 
v_a_1181_ = lean_ctor_get(v___x_1180_, 0);
lean_inc(v_a_1181_);
lean_dec_ref_known(v___x_1180_, 1);
v_x_1168_ = v_a_1181_;
v_x_1169_ = v_tail_1178_;
goto _start;
}
else
{
lean_dec(v_tail_1178_);
lean_dec_ref(v_fn_1167_);
return v___x_1180_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__4_spec__6___boxed(lean_object* v_fn_1183_, lean_object* v_x_1184_, lean_object* v_x_1185_, lean_object* v___y_1186_, lean_object* v___y_1187_, lean_object* v___y_1188_, lean_object* v___y_1189_, lean_object* v___y_1190_, lean_object* v___y_1191_){
_start:
{
lean_object* v_res_1192_; 
v_res_1192_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__4_spec__6(v_fn_1183_, v_x_1184_, v_x_1185_, v___y_1186_, v___y_1187_, v___y_1188_, v___y_1189_, v___y_1190_);
lean_dec(v___y_1190_);
lean_dec_ref(v___y_1189_);
lean_dec(v___y_1188_);
lean_dec_ref(v___y_1187_);
lean_dec(v___y_1186_);
return v_res_1192_;
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__4_spec__8(lean_object* v_fn_1193_, lean_object* v_x_1194_, lean_object* v_x_1195_, lean_object* v___y_1196_, lean_object* v___y_1197_, lean_object* v___y_1198_, lean_object* v___y_1199_, lean_object* v___y_1200_){
_start:
{
if (lean_obj_tag(v_x_1195_) == 0)
{
lean_object* v___x_1202_; 
lean_dec_ref(v_fn_1193_);
v___x_1202_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1202_, 0, v_x_1194_);
return v___x_1202_;
}
else
{
lean_object* v_head_1203_; lean_object* v_tail_1204_; lean_object* v_type_1205_; lean_object* v_ctors_1206_; lean_object* v___x_1207_; 
v_head_1203_ = lean_ctor_get(v_x_1195_, 0);
lean_inc(v_head_1203_);
v_tail_1204_ = lean_ctor_get(v_x_1195_, 1);
lean_inc(v_tail_1204_);
lean_dec_ref_known(v_x_1195_, 2);
v_type_1205_ = lean_ctor_get(v_head_1203_, 1);
lean_inc_ref(v_type_1205_);
v_ctors_1206_ = lean_ctor_get(v_head_1203_, 2);
lean_inc(v_ctors_1206_);
lean_dec(v_head_1203_);
lean_inc_ref(v_fn_1193_);
v___x_1207_ = l_Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3(v_type_1205_, v_fn_1193_, v___y_1196_, v___y_1197_, v___y_1198_, v___y_1199_, v___y_1200_);
if (lean_obj_tag(v___x_1207_) == 0)
{
lean_object* v_a_1208_; lean_object* v___x_1209_; 
v_a_1208_ = lean_ctor_get(v___x_1207_, 0);
lean_inc(v_a_1208_);
lean_dec_ref_known(v___x_1207_, 1);
lean_inc_ref(v_fn_1193_);
v___x_1209_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__4_spec__6(v_fn_1193_, v_a_1208_, v_ctors_1206_, v___y_1196_, v___y_1197_, v___y_1198_, v___y_1199_, v___y_1200_);
if (lean_obj_tag(v___x_1209_) == 0)
{
lean_object* v_a_1210_; 
v_a_1210_ = lean_ctor_get(v___x_1209_, 0);
lean_inc(v_a_1210_);
lean_dec_ref_known(v___x_1209_, 1);
v_x_1194_ = v_a_1210_;
v_x_1195_ = v_tail_1204_;
goto _start;
}
else
{
lean_dec(v_tail_1204_);
lean_dec_ref(v_fn_1193_);
return v___x_1209_;
}
}
else
{
lean_dec(v_ctors_1206_);
lean_dec(v_tail_1204_);
lean_dec_ref(v_fn_1193_);
return v___x_1207_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__4_spec__8___boxed(lean_object* v_fn_1212_, lean_object* v_x_1213_, lean_object* v_x_1214_, lean_object* v___y_1215_, lean_object* v___y_1216_, lean_object* v___y_1217_, lean_object* v___y_1218_, lean_object* v___y_1219_, lean_object* v___y_1220_){
_start:
{
lean_object* v_res_1221_; 
v_res_1221_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__4_spec__8(v_fn_1212_, v_x_1213_, v_x_1214_, v___y_1215_, v___y_1216_, v___y_1217_, v___y_1218_, v___y_1219_);
lean_dec(v___y_1219_);
lean_dec_ref(v___y_1218_);
lean_dec(v___y_1217_);
lean_dec_ref(v___y_1216_);
lean_dec(v___y_1215_);
return v_res_1221_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__4(lean_object* v_fn_1222_, lean_object* v_d_1223_, lean_object* v_a_1224_, lean_object* v___y_1225_, lean_object* v___y_1226_, lean_object* v___y_1227_, lean_object* v___y_1228_, lean_object* v___y_1229_){
_start:
{
switch(lean_obj_tag(v_d_1223_))
{
case 0:
{
lean_object* v_val_1231_; lean_object* v_toConstantVal_1232_; lean_object* v_type_1233_; lean_object* v___x_1234_; 
v_val_1231_ = lean_ctor_get(v_d_1223_, 0);
lean_inc_ref(v_val_1231_);
lean_dec_ref_known(v_d_1223_, 1);
v_toConstantVal_1232_ = lean_ctor_get(v_val_1231_, 0);
lean_inc_ref(v_toConstantVal_1232_);
lean_dec_ref(v_val_1231_);
v_type_1233_ = lean_ctor_get(v_toConstantVal_1232_, 2);
lean_inc_ref(v_type_1233_);
lean_dec_ref(v_toConstantVal_1232_);
v___x_1234_ = l_Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3(v_type_1233_, v_fn_1222_, v___y_1225_, v___y_1226_, v___y_1227_, v___y_1228_, v___y_1229_);
return v___x_1234_;
}
case 4:
{
lean_object* v___x_1235_; 
lean_dec_ref(v_fn_1222_);
v___x_1235_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1235_, 0, v_a_1224_);
return v___x_1235_;
}
case 5:
{
lean_object* v_defns_1236_; lean_object* v___x_1237_; 
v_defns_1236_ = lean_ctor_get(v_d_1223_, 0);
lean_inc(v_defns_1236_);
lean_dec_ref_known(v_d_1223_, 1);
v___x_1237_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__4_spec__7(v_fn_1222_, v_a_1224_, v_defns_1236_, v___y_1225_, v___y_1226_, v___y_1227_, v___y_1228_, v___y_1229_);
return v___x_1237_;
}
case 6:
{
lean_object* v_types_1238_; lean_object* v___x_1239_; 
v_types_1238_ = lean_ctor_get(v_d_1223_, 2);
lean_inc(v_types_1238_);
lean_dec_ref_known(v_d_1223_, 3);
v___x_1239_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__4_spec__8(v_fn_1222_, v_a_1224_, v_types_1238_, v___y_1225_, v___y_1226_, v___y_1227_, v___y_1228_, v___y_1229_);
return v___x_1239_;
}
default: 
{
lean_object* v_val_1240_; lean_object* v_toConstantVal_1241_; lean_object* v_value_1242_; lean_object* v_type_1243_; lean_object* v___x_1244_; 
v_val_1240_ = lean_ctor_get(v_d_1223_, 0);
lean_inc_ref(v_val_1240_);
lean_dec(v_d_1223_);
v_toConstantVal_1241_ = lean_ctor_get(v_val_1240_, 0);
lean_inc_ref(v_toConstantVal_1241_);
v_value_1242_ = lean_ctor_get(v_val_1240_, 1);
lean_inc_ref(v_value_1242_);
lean_dec_ref(v_val_1240_);
v_type_1243_ = lean_ctor_get(v_toConstantVal_1241_, 2);
lean_inc_ref(v_type_1243_);
lean_dec_ref(v_toConstantVal_1241_);
lean_inc_ref(v_fn_1222_);
v___x_1244_ = l_Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3(v_type_1243_, v_fn_1222_, v___y_1225_, v___y_1226_, v___y_1227_, v___y_1228_, v___y_1229_);
if (lean_obj_tag(v___x_1244_) == 0)
{
lean_object* v___x_1245_; 
lean_dec_ref_known(v___x_1244_, 1);
v___x_1245_ = l_Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3(v_value_1242_, v_fn_1222_, v___y_1225_, v___y_1226_, v___y_1227_, v___y_1228_, v___y_1229_);
return v___x_1245_;
}
else
{
lean_dec_ref(v_value_1242_);
lean_dec_ref(v_fn_1222_);
return v___x_1244_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__4___boxed(lean_object* v_fn_1246_, lean_object* v_d_1247_, lean_object* v_a_1248_, lean_object* v___y_1249_, lean_object* v___y_1250_, lean_object* v___y_1251_, lean_object* v___y_1252_, lean_object* v___y_1253_, lean_object* v___y_1254_){
_start:
{
lean_object* v_res_1255_; 
v_res_1255_ = l_Lean_Declaration_foldExprM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__4(v_fn_1246_, v_d_1247_, v_a_1248_, v___y_1249_, v___y_1250_, v___y_1251_, v___y_1252_, v___y_1253_);
lean_dec(v___y_1253_);
lean_dec_ref(v___y_1252_);
lean_dec(v___y_1251_);
lean_dec_ref(v___y_1250_);
lean_dec(v___y_1249_);
return v_res_1255_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2(lean_object* v_decl_1256_, lean_object* v_fn_1257_, lean_object* v___y_1258_, lean_object* v___y_1259_, lean_object* v___y_1260_, lean_object* v___y_1261_, lean_object* v___y_1262_){
_start:
{
lean_object* v___x_1264_; lean_object* v___x_1265_; 
v___x_1264_ = lean_box(0);
v___x_1265_ = l_Lean_Declaration_foldExprM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__4(v_fn_1257_, v_decl_1256_, v___x_1264_, v___y_1258_, v___y_1259_, v___y_1260_, v___y_1261_, v___y_1262_);
return v___x_1265_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2___boxed(lean_object* v_decl_1266_, lean_object* v_fn_1267_, lean_object* v___y_1268_, lean_object* v___y_1269_, lean_object* v___y_1270_, lean_object* v___y_1271_, lean_object* v___y_1272_, lean_object* v___y_1273_){
_start:
{
lean_object* v_res_1274_; 
v_res_1274_ = l_Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2(v_decl_1266_, v_fn_1267_, v___y_1268_, v___y_1269_, v___y_1270_, v___y_1271_, v___y_1272_);
lean_dec(v___y_1272_);
lean_dec_ref(v___y_1271_);
lean_dec(v___y_1270_);
lean_dec_ref(v___y_1269_);
lean_dec(v___y_1268_);
return v_res_1274_;
}
}
static lean_object* _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_warnIfUsesSorry_spec__1_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_1275_; lean_object* v___x_1276_; 
v___x_1275_ = lean_obj_once(&l_Lean_snapshotEnvLinterOptions___closed__0, &l_Lean_snapshotEnvLinterOptions___closed__0_once, _init_l_Lean_snapshotEnvLinterOptions___closed__0);
v___x_1276_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1276_, 0, v___x_1275_);
return v___x_1276_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_warnIfUsesSorry_spec__1_spec__1___redArg(){
_start:
{
lean_object* v___x_1278_; 
v___x_1278_ = lean_obj_once(&l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_warnIfUsesSorry_spec__1_spec__1___redArg___closed__0, &l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_warnIfUsesSorry_spec__1_spec__1___redArg___closed__0_once, _init_l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_warnIfUsesSorry_spec__1_spec__1___redArg___closed__0);
return v___x_1278_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_warnIfUsesSorry_spec__1_spec__1___redArg___boxed(lean_object* v___dummy_1279_){
_start:
{
lean_object* v_res_1280_; 
v_res_1280_ = l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_warnIfUsesSorry_spec__1_spec__1___redArg();
return v_res_1280_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_warnIfUsesSorry_spec__4(lean_object* v_as_1284_, size_t v_sz_1285_, size_t v_i_1286_, lean_object* v_b_1287_){
_start:
{
uint8_t v___x_1288_; 
v___x_1288_ = lean_usize_dec_lt(v_i_1286_, v_sz_1285_);
if (v___x_1288_ == 0)
{
lean_inc_ref(v_b_1287_);
return v_b_1287_;
}
else
{
lean_object* v_a_1289_; lean_object* v_fst_1290_; lean_object* v___x_1291_; uint8_t v___x_1292_; 
v_a_1289_ = lean_array_uget_borrowed(v_as_1284_, v_i_1286_);
v_fst_1290_ = lean_ctor_get(v_a_1289_, 0);
v___x_1291_ = lean_box(0);
v___x_1292_ = lean_unbox(v_fst_1290_);
if (v___x_1292_ == 0)
{
lean_object* v___x_1293_; size_t v___x_1294_; size_t v___x_1295_; 
v___x_1293_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_warnIfUsesSorry_spec__4___closed__0));
v___x_1294_ = ((size_t)1ULL);
v___x_1295_ = lean_usize_add(v_i_1286_, v___x_1294_);
v_i_1286_ = v___x_1295_;
v_b_1287_ = v___x_1293_;
goto _start;
}
else
{
lean_object* v___x_1297_; lean_object* v___x_1298_; lean_object* v___x_1299_; 
lean_inc(v_a_1289_);
v___x_1297_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1297_, 0, v_a_1289_);
v___x_1298_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1298_, 0, v___x_1297_);
v___x_1299_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1299_, 0, v___x_1298_);
lean_ctor_set(v___x_1299_, 1, v___x_1291_);
return v___x_1299_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_warnIfUsesSorry_spec__4___boxed(lean_object* v_as_1300_, lean_object* v_sz_1301_, lean_object* v_i_1302_, lean_object* v_b_1303_){
_start:
{
size_t v_sz_boxed_1304_; size_t v_i_boxed_1305_; lean_object* v_res_1306_; 
v_sz_boxed_1304_ = lean_unbox_usize(v_sz_1301_);
lean_dec(v_sz_1301_);
v_i_boxed_1305_ = lean_unbox_usize(v_i_1302_);
lean_dec(v_i_1302_);
v_res_1306_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_warnIfUsesSorry_spec__4(v_as_1300_, v_sz_boxed_1304_, v_i_boxed_1305_, v_b_1303_);
lean_dec_ref(v_b_1303_);
lean_dec_ref(v_as_1300_);
return v_res_1306_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__0(void){
_start:
{
lean_object* v___x_1307_; lean_object* v___x_1308_; 
v___x_1307_ = lean_obj_once(&l_Lean_snapshotEnvLinterOptions___closed__0, &l_Lean_snapshotEnvLinterOptions___closed__0_once, _init_l_Lean_snapshotEnvLinterOptions___closed__0);
v___x_1308_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1308_, 0, v___x_1307_);
return v___x_1308_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__1(void){
_start:
{
lean_object* v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1311_; 
v___x_1309_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__0);
v___x_1310_ = lean_unsigned_to_nat(0u);
v___x_1311_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_1311_, 0, v___x_1310_);
lean_ctor_set(v___x_1311_, 1, v___x_1310_);
lean_ctor_set(v___x_1311_, 2, v___x_1310_);
lean_ctor_set(v___x_1311_, 3, v___x_1310_);
lean_ctor_set(v___x_1311_, 4, v___x_1309_);
lean_ctor_set(v___x_1311_, 5, v___x_1309_);
lean_ctor_set(v___x_1311_, 6, v___x_1309_);
lean_ctor_set(v___x_1311_, 7, v___x_1309_);
lean_ctor_set(v___x_1311_, 8, v___x_1309_);
lean_ctor_set(v___x_1311_, 9, v___x_1309_);
lean_ctor_set(v___x_1311_, 10, v___x_1309_);
return v___x_1311_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__2(void){
_start:
{
lean_object* v___x_1312_; lean_object* v___x_1313_; lean_object* v___x_1314_; 
v___x_1312_ = lean_unsigned_to_nat(32u);
v___x_1313_ = lean_mk_empty_array_with_capacity(v___x_1312_);
v___x_1314_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1314_, 0, v___x_1313_);
return v___x_1314_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__3(void){
_start:
{
size_t v___x_1315_; lean_object* v___x_1316_; lean_object* v___x_1317_; lean_object* v___x_1318_; lean_object* v___x_1319_; lean_object* v___x_1320_; 
v___x_1315_ = ((size_t)5ULL);
v___x_1316_ = lean_unsigned_to_nat(0u);
v___x_1317_ = lean_unsigned_to_nat(32u);
v___x_1318_ = lean_mk_empty_array_with_capacity(v___x_1317_);
v___x_1319_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__2, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__2_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__2);
v___x_1320_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_1320_, 0, v___x_1319_);
lean_ctor_set(v___x_1320_, 1, v___x_1318_);
lean_ctor_set(v___x_1320_, 2, v___x_1316_);
lean_ctor_set(v___x_1320_, 3, v___x_1316_);
lean_ctor_set_usize(v___x_1320_, 4, v___x_1315_);
return v___x_1320_;
}
}
static lean_object* _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__4(void){
_start:
{
lean_object* v___x_1321_; lean_object* v___x_1322_; lean_object* v___x_1323_; lean_object* v___x_1324_; 
v___x_1321_ = lean_box(1);
v___x_1322_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__3, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__3_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__3);
v___x_1323_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__0, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__0_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__0);
v___x_1324_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1324_, 0, v___x_1323_);
lean_ctor_set(v___x_1324_, 1, v___x_1322_);
lean_ctor_set(v___x_1324_, 2, v___x_1321_);
return v___x_1324_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14(lean_object* v_msgData_1325_, lean_object* v___y_1326_, lean_object* v___y_1327_){
_start:
{
lean_object* v___x_1329_; lean_object* v_toCold_1330_; lean_object* v_env_1331_; lean_object* v_options_1332_; uint8_t v___x_1333_; lean_object* v_env_1334_; lean_object* v___x_1335_; lean_object* v___x_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; lean_object* v___x_1339_; 
v___x_1329_ = lean_st_ref_get(v___y_1327_);
v_toCold_1330_ = lean_ctor_get(v___y_1326_, 0);
v_env_1331_ = lean_ctor_get(v___x_1329_, 0);
lean_inc_ref(v_env_1331_);
lean_dec(v___x_1329_);
v_options_1332_ = lean_ctor_get(v_toCold_1330_, 2);
v___x_1333_ = 0;
v_env_1334_ = l_Lean_Environment_setRecordingDeps(v_env_1331_, v___x_1333_);
v___x_1335_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__1, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__1_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__1);
v___x_1336_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__4, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__4_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__4);
lean_inc_ref(v_options_1332_);
v___x_1337_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_1337_, 0, v_env_1334_);
lean_ctor_set(v___x_1337_, 1, v___x_1335_);
lean_ctor_set(v___x_1337_, 2, v___x_1336_);
lean_ctor_set(v___x_1337_, 3, v_options_1332_);
v___x_1338_ = lean_alloc_ctor(3, 2, 0);
lean_ctor_set(v___x_1338_, 0, v___x_1337_);
lean_ctor_set(v___x_1338_, 1, v_msgData_1325_);
v___x_1339_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1339_, 0, v___x_1338_);
return v___x_1339_;
}
}
LEAN_EXPORT lean_object* l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___boxed(lean_object* v_msgData_1340_, lean_object* v___y_1341_, lean_object* v___y_1342_, lean_object* v___y_1343_){
_start:
{
lean_object* v_res_1344_; 
v_res_1344_ = l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14(v_msgData_1340_, v___y_1341_, v___y_1342_);
lean_dec(v___y_1342_);
lean_dec_ref(v___y_1341_);
return v_res_1344_;
}
}
LEAN_EXPORT uint8_t l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0(uint8_t v_suppressElabErrors_1353_, lean_object* v_x_1354_){
_start:
{
if (lean_obj_tag(v_x_1354_) == 1)
{
lean_object* v_pre_1355_; 
v_pre_1355_ = lean_ctor_get(v_x_1354_, 0);
switch(lean_obj_tag(v_pre_1355_))
{
case 1:
{
lean_object* v_pre_1356_; 
v_pre_1356_ = lean_ctor_get(v_pre_1355_, 0);
switch(lean_obj_tag(v_pre_1356_))
{
case 0:
{
lean_object* v_str_1357_; lean_object* v_str_1358_; lean_object* v___x_1359_; uint8_t v___x_1360_; 
v_str_1357_ = lean_ctor_get(v_x_1354_, 1);
v_str_1358_ = lean_ctor_get(v_pre_1355_, 1);
v___x_1359_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__0));
v___x_1360_ = lean_string_dec_eq(v_str_1358_, v___x_1359_);
if (v___x_1360_ == 0)
{
lean_object* v___x_1361_; uint8_t v___x_1362_; 
v___x_1361_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__1));
v___x_1362_ = lean_string_dec_eq(v_str_1358_, v___x_1361_);
if (v___x_1362_ == 0)
{
return v___x_1362_;
}
else
{
lean_object* v___x_1363_; uint8_t v___x_1364_; 
v___x_1363_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__2));
v___x_1364_ = lean_string_dec_eq(v_str_1357_, v___x_1363_);
if (v___x_1364_ == 0)
{
return v___x_1364_;
}
else
{
return v_suppressElabErrors_1353_;
}
}
}
else
{
lean_object* v___x_1365_; uint8_t v___x_1366_; 
v___x_1365_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__3));
v___x_1366_ = lean_string_dec_eq(v_str_1357_, v___x_1365_);
if (v___x_1366_ == 0)
{
return v___x_1366_;
}
else
{
return v_suppressElabErrors_1353_;
}
}
}
case 1:
{
lean_object* v_pre_1367_; 
v_pre_1367_ = lean_ctor_get(v_pre_1356_, 0);
if (lean_obj_tag(v_pre_1367_) == 0)
{
lean_object* v_str_1368_; lean_object* v_str_1369_; lean_object* v_str_1370_; lean_object* v___x_1371_; uint8_t v___x_1372_; 
v_str_1368_ = lean_ctor_get(v_x_1354_, 1);
v_str_1369_ = lean_ctor_get(v_pre_1355_, 1);
v_str_1370_ = lean_ctor_get(v_pre_1356_, 1);
v___x_1371_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__4));
v___x_1372_ = lean_string_dec_eq(v_str_1370_, v___x_1371_);
if (v___x_1372_ == 0)
{
return v___x_1372_;
}
else
{
lean_object* v___x_1373_; uint8_t v___x_1374_; 
v___x_1373_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__5));
v___x_1374_ = lean_string_dec_eq(v_str_1369_, v___x_1373_);
if (v___x_1374_ == 0)
{
return v___x_1374_;
}
else
{
lean_object* v___x_1375_; uint8_t v___x_1376_; 
v___x_1375_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__6));
v___x_1376_ = lean_string_dec_eq(v_str_1368_, v___x_1375_);
if (v___x_1376_ == 0)
{
return v___x_1376_;
}
else
{
return v_suppressElabErrors_1353_;
}
}
}
}
else
{
uint8_t v___x_1377_; 
v___x_1377_ = 0;
return v___x_1377_;
}
}
default: 
{
uint8_t v___x_1378_; 
v___x_1378_ = 0;
return v___x_1378_;
}
}
}
case 0:
{
lean_object* v_str_1379_; lean_object* v___x_1380_; uint8_t v___x_1381_; 
v_str_1379_ = lean_ctor_get(v_x_1354_, 1);
v___x_1380_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___closed__7));
v___x_1381_ = lean_string_dec_eq(v_str_1379_, v___x_1380_);
if (v___x_1381_ == 0)
{
return v___x_1381_;
}
else
{
return v_suppressElabErrors_1353_;
}
}
default: 
{
uint8_t v___x_1382_; 
v___x_1382_ = 0;
return v___x_1382_;
}
}
}
else
{
uint8_t v___x_1383_; 
v___x_1383_ = 0;
return v___x_1383_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___boxed(lean_object* v_suppressElabErrors_1384_, lean_object* v_x_1385_){
_start:
{
uint8_t v_suppressElabErrors_boxed_1386_; uint8_t v_res_1387_; lean_object* v_r_1388_; 
v_suppressElabErrors_boxed_1386_ = lean_unbox(v_suppressElabErrors_1384_);
v_res_1387_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0(v_suppressElabErrors_boxed_1386_, v_x_1385_);
lean_dec(v_x_1385_);
v_r_1388_ = lean_box(v_res_1387_);
return v_r_1388_;
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11(lean_object* v_ref_1390_, lean_object* v_msgData_1391_, uint8_t v_severity_1392_, uint8_t v_isSilent_1393_, lean_object* v___y_1394_, lean_object* v___y_1395_){
_start:
{
lean_object* v___y_1398_; lean_object* v___y_1399_; uint8_t v___y_1400_; lean_object* v___y_1401_; uint8_t v___y_1402_; lean_object* v___y_1403_; lean_object* v___y_1404_; lean_object* v_toCold_1405_; lean_object* v___y_1406_; lean_object* v___y_1435_; lean_object* v___y_1436_; lean_object* v___y_1437_; uint8_t v___y_1438_; lean_object* v___y_1439_; uint8_t v___y_1440_; uint8_t v___y_1441_; lean_object* v___y_1442_; lean_object* v___y_1462_; lean_object* v___y_1463_; uint8_t v___y_1464_; lean_object* v___y_1465_; uint8_t v___y_1466_; uint8_t v___y_1467_; lean_object* v___y_1468_; uint8_t v___y_1472_; uint8_t v___y_1473_; uint8_t v___x_1483_; uint8_t v___y_1485_; uint8_t v___x_1491_; 
v___x_1483_ = 2;
v___x_1491_ = l_Lean_instBEqMessageSeverity_beq(v_severity_1392_, v___x_1483_);
if (v___x_1491_ == 0)
{
v___y_1485_ = v___x_1491_;
goto v___jp_1484_;
}
else
{
uint8_t v___x_1492_; 
lean_inc_ref(v_msgData_1391_);
v___x_1492_ = l_Lean_MessageData_hasSyntheticSorry(v_msgData_1391_);
if (v___x_1492_ == 0)
{
v___y_1485_ = v___x_1492_;
goto v___jp_1484_;
}
else
{
lean_object* v___x_1493_; lean_object* v___x_1494_; 
lean_dec_ref(v_msgData_1391_);
v___x_1493_ = lean_box(0);
v___x_1494_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1494_, 0, v___x_1493_);
return v___x_1494_;
}
}
v___jp_1397_:
{
lean_object* v_currNamespace_1407_; lean_object* v_openDecls_1408_; lean_object* v___x_1409_; lean_object* v___x_1410_; lean_object* v___x_1411_; lean_object* v___x_1412_; lean_object* v_env_1413_; lean_object* v_nextMacroScope_1414_; lean_object* v_ngen_1415_; lean_object* v_auxDeclNGen_1416_; lean_object* v_traceState_1417_; lean_object* v_cache_1418_; lean_object* v_recordedDeps_1419_; lean_object* v_messages_1420_; lean_object* v_infoState_1421_; lean_object* v_snapshotTasks_1422_; lean_object* v___x_1424_; uint8_t v_isShared_1425_; uint8_t v_isSharedCheck_1433_; 
v_currNamespace_1407_ = lean_ctor_get(v_toCold_1405_, 4);
v_openDecls_1408_ = lean_ctor_get(v_toCold_1405_, 5);
lean_inc(v_openDecls_1408_);
lean_inc(v_currNamespace_1407_);
v___x_1409_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1409_, 0, v_currNamespace_1407_);
lean_ctor_set(v___x_1409_, 1, v_openDecls_1408_);
v___x_1410_ = lean_alloc_ctor(4, 2, 0);
lean_ctor_set(v___x_1410_, 0, v___x_1409_);
lean_ctor_set(v___x_1410_, 1, v___y_1399_);
lean_inc_ref(v___y_1401_);
lean_inc_ref(v___y_1404_);
v___x_1411_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_1411_, 0, v___y_1404_);
lean_ctor_set(v___x_1411_, 1, v___y_1403_);
lean_ctor_set(v___x_1411_, 2, v___y_1398_);
lean_ctor_set(v___x_1411_, 3, v___y_1401_);
lean_ctor_set(v___x_1411_, 4, v___x_1410_);
lean_ctor_set_uint8(v___x_1411_, sizeof(void*)*5, v___y_1402_);
lean_ctor_set_uint8(v___x_1411_, sizeof(void*)*5 + 1, v___y_1400_);
lean_ctor_set_uint8(v___x_1411_, sizeof(void*)*5 + 2, v_isSilent_1393_);
v___x_1412_ = lean_st_ref_take(v___y_1406_);
v_env_1413_ = lean_ctor_get(v___x_1412_, 0);
v_nextMacroScope_1414_ = lean_ctor_get(v___x_1412_, 1);
v_ngen_1415_ = lean_ctor_get(v___x_1412_, 2);
v_auxDeclNGen_1416_ = lean_ctor_get(v___x_1412_, 3);
v_traceState_1417_ = lean_ctor_get(v___x_1412_, 4);
v_cache_1418_ = lean_ctor_get(v___x_1412_, 5);
v_recordedDeps_1419_ = lean_ctor_get(v___x_1412_, 6);
v_messages_1420_ = lean_ctor_get(v___x_1412_, 7);
v_infoState_1421_ = lean_ctor_get(v___x_1412_, 8);
v_snapshotTasks_1422_ = lean_ctor_get(v___x_1412_, 9);
v_isSharedCheck_1433_ = !lean_is_exclusive(v___x_1412_);
if (v_isSharedCheck_1433_ == 0)
{
v___x_1424_ = v___x_1412_;
v_isShared_1425_ = v_isSharedCheck_1433_;
goto v_resetjp_1423_;
}
else
{
lean_inc(v_snapshotTasks_1422_);
lean_inc(v_infoState_1421_);
lean_inc(v_messages_1420_);
lean_inc(v_recordedDeps_1419_);
lean_inc(v_cache_1418_);
lean_inc(v_traceState_1417_);
lean_inc(v_auxDeclNGen_1416_);
lean_inc(v_ngen_1415_);
lean_inc(v_nextMacroScope_1414_);
lean_inc(v_env_1413_);
lean_dec(v___x_1412_);
v___x_1424_ = lean_box(0);
v_isShared_1425_ = v_isSharedCheck_1433_;
goto v_resetjp_1423_;
}
v_resetjp_1423_:
{
lean_object* v___x_1426_; lean_object* v___x_1427_; lean_object* v___x_1429_; 
v___x_1426_ = lean_box(0);
v___x_1427_ = l_Lean_MessageLog_add(v___x_1411_, v_messages_1420_);
if (v_isShared_1425_ == 0)
{
lean_ctor_set(v___x_1424_, 7, v___x_1427_);
v___x_1429_ = v___x_1424_;
goto v_reusejp_1428_;
}
else
{
lean_object* v_reuseFailAlloc_1432_; 
v_reuseFailAlloc_1432_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_1432_, 0, v_env_1413_);
lean_ctor_set(v_reuseFailAlloc_1432_, 1, v_nextMacroScope_1414_);
lean_ctor_set(v_reuseFailAlloc_1432_, 2, v_ngen_1415_);
lean_ctor_set(v_reuseFailAlloc_1432_, 3, v_auxDeclNGen_1416_);
lean_ctor_set(v_reuseFailAlloc_1432_, 4, v_traceState_1417_);
lean_ctor_set(v_reuseFailAlloc_1432_, 5, v_cache_1418_);
lean_ctor_set(v_reuseFailAlloc_1432_, 6, v_recordedDeps_1419_);
lean_ctor_set(v_reuseFailAlloc_1432_, 7, v___x_1427_);
lean_ctor_set(v_reuseFailAlloc_1432_, 8, v_infoState_1421_);
lean_ctor_set(v_reuseFailAlloc_1432_, 9, v_snapshotTasks_1422_);
v___x_1429_ = v_reuseFailAlloc_1432_;
goto v_reusejp_1428_;
}
v_reusejp_1428_:
{
lean_object* v___x_1430_; lean_object* v___x_1431_; 
v___x_1430_ = lean_st_ref_put(v___y_1406_, v___x_1429_);
v___x_1431_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1431_, 0, v___x_1426_);
return v___x_1431_;
}
}
}
v___jp_1434_:
{
lean_object* v_fileName_1443_; lean_object* v_fileMap_1444_; lean_object* v___x_1445_; lean_object* v___x_1446_; lean_object* v_a_1447_; lean_object* v___x_1449_; uint8_t v_isShared_1450_; uint8_t v_isSharedCheck_1460_; 
v_fileName_1443_ = lean_ctor_get(v___y_1437_, 0);
v_fileMap_1444_ = lean_ctor_get(v___y_1437_, 1);
v___x_1445_ = l___private_Lean_Log_0__Lean_MessageData_appendDescriptionWidgetIfNamed(v_msgData_1391_);
v___x_1446_ = l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14(v___x_1445_, v___y_1394_, v___y_1395_);
v_a_1447_ = lean_ctor_get(v___x_1446_, 0);
v_isSharedCheck_1460_ = !lean_is_exclusive(v___x_1446_);
if (v_isSharedCheck_1460_ == 0)
{
v___x_1449_ = v___x_1446_;
v_isShared_1450_ = v_isSharedCheck_1460_;
goto v_resetjp_1448_;
}
else
{
lean_inc(v_a_1447_);
lean_dec(v___x_1446_);
v___x_1449_ = lean_box(0);
v_isShared_1450_ = v_isSharedCheck_1460_;
goto v_resetjp_1448_;
}
v_resetjp_1448_:
{
lean_object* v___x_1451_; lean_object* v___x_1452_; lean_object* v___x_1453_; lean_object* v___x_1454_; 
lean_inc_ref_n(v_fileMap_1444_, 2);
v___x_1451_ = l_Lean_FileMap_toPosition(v_fileMap_1444_, v___y_1439_);
lean_dec(v___y_1439_);
v___x_1452_ = l_Lean_FileMap_toPosition(v_fileMap_1444_, v___y_1442_);
lean_dec(v___y_1442_);
v___x_1453_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1453_, 0, v___x_1452_);
v___x_1454_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___closed__0));
if (v___y_1441_ == 0)
{
lean_del_object(v___x_1449_);
lean_dec_ref(v___y_1436_);
v___y_1398_ = v___x_1453_;
v___y_1399_ = v_a_1447_;
v___y_1400_ = v___y_1438_;
v___y_1401_ = v___x_1454_;
v___y_1402_ = v___y_1440_;
v___y_1403_ = v___x_1451_;
v___y_1404_ = v_fileName_1443_;
v_toCold_1405_ = v___y_1435_;
v___y_1406_ = v___y_1395_;
goto v___jp_1397_;
}
else
{
uint8_t v___x_1455_; 
lean_inc(v_a_1447_);
v___x_1455_ = l_Lean_MessageData_hasTag(v___y_1436_, v_a_1447_);
if (v___x_1455_ == 0)
{
lean_object* v___x_1456_; lean_object* v___x_1458_; 
lean_dec_ref_known(v___x_1453_, 1);
lean_dec_ref(v___x_1451_);
lean_dec(v_a_1447_);
v___x_1456_ = lean_box(0);
if (v_isShared_1450_ == 0)
{
lean_ctor_set(v___x_1449_, 0, v___x_1456_);
v___x_1458_ = v___x_1449_;
goto v_reusejp_1457_;
}
else
{
lean_object* v_reuseFailAlloc_1459_; 
v_reuseFailAlloc_1459_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1459_, 0, v___x_1456_);
v___x_1458_ = v_reuseFailAlloc_1459_;
goto v_reusejp_1457_;
}
v_reusejp_1457_:
{
return v___x_1458_;
}
}
else
{
lean_del_object(v___x_1449_);
v___y_1398_ = v___x_1453_;
v___y_1399_ = v_a_1447_;
v___y_1400_ = v___y_1438_;
v___y_1401_ = v___x_1454_;
v___y_1402_ = v___y_1440_;
v___y_1403_ = v___x_1451_;
v___y_1404_ = v_fileName_1443_;
v_toCold_1405_ = v___y_1435_;
v___y_1406_ = v___y_1395_;
goto v___jp_1397_;
}
}
}
}
v___jp_1461_:
{
lean_object* v___x_1469_; 
v___x_1469_ = l_Lean_Syntax_getTailPos_x3f(v___y_1465_, v___y_1467_);
lean_dec(v___y_1465_);
if (lean_obj_tag(v___x_1469_) == 0)
{
lean_inc(v___y_1468_);
v___y_1435_ = v___y_1462_;
v___y_1436_ = v___y_1463_;
v___y_1437_ = v___y_1462_;
v___y_1438_ = v___y_1466_;
v___y_1439_ = v___y_1468_;
v___y_1440_ = v___y_1467_;
v___y_1441_ = v___y_1464_;
v___y_1442_ = v___y_1468_;
goto v___jp_1434_;
}
else
{
lean_object* v_val_1470_; 
v_val_1470_ = lean_ctor_get(v___x_1469_, 0);
lean_inc(v_val_1470_);
lean_dec_ref_known(v___x_1469_, 1);
v___y_1435_ = v___y_1462_;
v___y_1436_ = v___y_1463_;
v___y_1437_ = v___y_1462_;
v___y_1438_ = v___y_1466_;
v___y_1439_ = v___y_1468_;
v___y_1440_ = v___y_1467_;
v___y_1441_ = v___y_1464_;
v___y_1442_ = v_val_1470_;
goto v___jp_1434_;
}
}
v___jp_1471_:
{
lean_object* v_toCold_1474_; lean_object* v_ref_1475_; uint8_t v_suppressElabErrors_1476_; lean_object* v___x_1477_; lean_object* v___f_1478_; lean_object* v_ref_1479_; lean_object* v___x_1480_; 
v_toCold_1474_ = lean_ctor_get(v___y_1394_, 0);
v_ref_1475_ = lean_ctor_get(v___y_1394_, 2);
v_suppressElabErrors_1476_ = lean_ctor_get_uint8(v___y_1394_, sizeof(void*)*3 + 2);
v___x_1477_ = lean_box(v_suppressElabErrors_1476_);
v___f_1478_ = lean_alloc_closure((void*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___lam__0___boxed), 2, 1);
lean_closure_set(v___f_1478_, 0, v___x_1477_);
v_ref_1479_ = l_Lean_replaceRef(v_ref_1390_, v_ref_1475_);
v___x_1480_ = l_Lean_Syntax_getPos_x3f(v_ref_1479_, v___y_1472_);
if (lean_obj_tag(v___x_1480_) == 0)
{
lean_object* v___x_1481_; 
v___x_1481_ = lean_unsigned_to_nat(0u);
v___y_1462_ = v_toCold_1474_;
v___y_1463_ = v___f_1478_;
v___y_1464_ = v_suppressElabErrors_1476_;
v___y_1465_ = v_ref_1479_;
v___y_1466_ = v___y_1473_;
v___y_1467_ = v___y_1472_;
v___y_1468_ = v___x_1481_;
goto v___jp_1461_;
}
else
{
lean_object* v_val_1482_; 
v_val_1482_ = lean_ctor_get(v___x_1480_, 0);
lean_inc(v_val_1482_);
lean_dec_ref_known(v___x_1480_, 1);
v___y_1462_ = v_toCold_1474_;
v___y_1463_ = v___f_1478_;
v___y_1464_ = v_suppressElabErrors_1476_;
v___y_1465_ = v_ref_1479_;
v___y_1466_ = v___y_1473_;
v___y_1467_ = v___y_1472_;
v___y_1468_ = v_val_1482_;
goto v___jp_1461_;
}
}
v___jp_1484_:
{
uint8_t v___x_1486_; uint8_t v___x_1487_; 
v___x_1486_ = 1;
v___x_1487_ = l_Lean_instBEqMessageSeverity_beq(v_severity_1392_, v___x_1486_);
if (v___x_1487_ == 0)
{
v___y_1472_ = v___y_1485_;
v___y_1473_ = v_severity_1392_;
goto v___jp_1471_;
}
else
{
lean_object* v___x_1488_; lean_object* v___x_1489_; uint8_t v___x_1490_; 
v___x_1488_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_1394_);
v___x_1489_ = l_Lean_warningAsError;
v___x_1490_ = l_Lean_Option_get___at___00Lean_Kernel_Environment_addDecl_spec__0(v___x_1488_, v___x_1489_);
lean_dec_ref(v___x_1488_);
if (v___x_1490_ == 0)
{
v___y_1472_ = v___y_1485_;
v___y_1473_ = v_severity_1392_;
goto v___jp_1471_;
}
else
{
v___y_1472_ = v___y_1485_;
v___y_1473_ = v___x_1483_;
goto v___jp_1471_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___boxed(lean_object* v_ref_1495_, lean_object* v_msgData_1496_, lean_object* v_severity_1497_, lean_object* v_isSilent_1498_, lean_object* v___y_1499_, lean_object* v___y_1500_, lean_object* v___y_1501_){
_start:
{
uint8_t v_severity_boxed_1502_; uint8_t v_isSilent_boxed_1503_; lean_object* v_res_1504_; 
v_severity_boxed_1502_ = lean_unbox(v_severity_1497_);
v_isSilent_boxed_1503_ = lean_unbox(v_isSilent_1498_);
v_res_1504_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11(v_ref_1495_, v_msgData_1496_, v_severity_boxed_1502_, v_isSilent_boxed_1503_, v___y_1499_, v___y_1500_);
lean_dec(v___y_1500_);
lean_dec_ref(v___y_1499_);
lean_dec(v_ref_1495_);
return v_res_1504_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6(lean_object* v_msgData_1505_, uint8_t v_severity_1506_, uint8_t v_isSilent_1507_, lean_object* v___y_1508_, lean_object* v___y_1509_){
_start:
{
lean_object* v_ref_1511_; lean_object* v___x_1512_; 
v_ref_1511_ = lean_ctor_get(v___y_1508_, 2);
v___x_1512_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11(v_ref_1511_, v_msgData_1505_, v_severity_1506_, v_isSilent_1507_, v___y_1508_, v___y_1509_);
return v___x_1512_;
}
}
LEAN_EXPORT lean_object* l_Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6___boxed(lean_object* v_msgData_1513_, lean_object* v_severity_1514_, lean_object* v_isSilent_1515_, lean_object* v___y_1516_, lean_object* v___y_1517_, lean_object* v___y_1518_){
_start:
{
uint8_t v_severity_boxed_1519_; uint8_t v_isSilent_boxed_1520_; lean_object* v_res_1521_; 
v_severity_boxed_1519_ = lean_unbox(v_severity_1514_);
v_isSilent_boxed_1520_ = lean_unbox(v_isSilent_1515_);
v_res_1521_ = l_Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6(v_msgData_1513_, v_severity_boxed_1519_, v_isSilent_boxed_1520_, v___y_1516_, v___y_1517_);
lean_dec(v___y_1517_);
lean_dec_ref(v___y_1516_);
return v_res_1521_;
}
}
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3(lean_object* v_msgData_1522_, lean_object* v___y_1523_, lean_object* v___y_1524_){
_start:
{
uint8_t v___x_1526_; uint8_t v___x_1527_; lean_object* v___x_1528_; 
v___x_1526_ = 1;
v___x_1527_ = 0;
v___x_1528_ = l_Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6(v_msgData_1522_, v___x_1526_, v___x_1527_, v___y_1523_, v___y_1524_);
return v___x_1528_;
}
}
LEAN_EXPORT lean_object* l_Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3___boxed(lean_object* v_msgData_1529_, lean_object* v___y_1530_, lean_object* v___y_1531_, lean_object* v___y_1532_){
_start:
{
lean_object* v_res_1533_; 
v_res_1533_ = l_Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3(v_msgData_1529_, v___y_1530_, v___y_1531_);
lean_dec(v___y_1531_);
lean_dec_ref(v___y_1530_);
return v_res_1533_;
}
}
static lean_object* _init_l_Lean_warnIfUsesSorry___closed__2(void){
_start:
{
lean_object* v___x_1537_; lean_object* v___x_1538_; 
v___x_1537_ = lean_obj_once(&l_Lean_snapshotEnvLinterOptions___closed__0, &l_Lean_snapshotEnvLinterOptions___closed__0_once, _init_l_Lean_snapshotEnvLinterOptions___closed__0);
v___x_1538_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1538_, 0, v___x_1537_);
return v___x_1538_;
}
}
static lean_object* _init_l_Lean_warnIfUsesSorry___closed__3(void){
_start:
{
lean_object* v___x_1539_; lean_object* v___x_1540_; lean_object* v___x_1541_; lean_object* v___x_1542_; 
v___x_1539_ = lean_box(1);
v___x_1540_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__3, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__3_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__3);
v___x_1541_ = lean_obj_once(&l_Lean_warnIfUsesSorry___closed__2, &l_Lean_warnIfUsesSorry___closed__2_once, _init_l_Lean_warnIfUsesSorry___closed__2);
v___x_1542_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1542_, 0, v___x_1541_);
lean_ctor_set(v___x_1542_, 1, v___x_1540_);
lean_ctor_set(v___x_1542_, 2, v___x_1539_);
return v___x_1542_;
}
}
static lean_object* _init_l_Lean_warnIfUsesSorry___closed__4(void){
_start:
{
lean_object* v___x_1543_; lean_object* v___x_1544_; lean_object* v___x_1545_; 
v___x_1543_ = lean_obj_once(&l_Lean_warnIfUsesSorry___closed__2, &l_Lean_warnIfUsesSorry___closed__2_once, _init_l_Lean_warnIfUsesSorry___closed__2);
v___x_1544_ = lean_unsigned_to_nat(0u);
v___x_1545_ = lean_alloc_ctor(0, 11, 0);
lean_ctor_set(v___x_1545_, 0, v___x_1544_);
lean_ctor_set(v___x_1545_, 1, v___x_1544_);
lean_ctor_set(v___x_1545_, 2, v___x_1544_);
lean_ctor_set(v___x_1545_, 3, v___x_1544_);
lean_ctor_set(v___x_1545_, 4, v___x_1543_);
lean_ctor_set(v___x_1545_, 5, v___x_1543_);
lean_ctor_set(v___x_1545_, 6, v___x_1543_);
lean_ctor_set(v___x_1545_, 7, v___x_1543_);
lean_ctor_set(v___x_1545_, 8, v___x_1543_);
lean_ctor_set(v___x_1545_, 9, v___x_1543_);
lean_ctor_set(v___x_1545_, 10, v___x_1543_);
return v___x_1545_;
}
}
static lean_object* _init_l_Lean_warnIfUsesSorry___closed__5(void){
_start:
{
lean_object* v___x_1546_; 
v___x_1546_ = l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_warnIfUsesSorry_spec__1_spec__1___redArg();
return v___x_1546_;
}
}
static lean_object* _init_l_Lean_warnIfUsesSorry___closed__6(void){
_start:
{
lean_object* v___x_1547_; lean_object* v___x_1548_; 
v___x_1547_ = lean_obj_once(&l_Lean_warnIfUsesSorry___closed__2, &l_Lean_warnIfUsesSorry___closed__2_once, _init_l_Lean_warnIfUsesSorry___closed__2);
v___x_1548_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1548_, 0, v___x_1547_);
lean_ctor_set(v___x_1548_, 1, v___x_1547_);
return v___x_1548_;
}
}
static lean_object* _init_l_Lean_warnIfUsesSorry___closed__7(void){
_start:
{
lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1551_; 
v___x_1549_ = lean_unsigned_to_nat(0u);
v___x_1550_ = lean_obj_once(&l_Lean_warnIfUsesSorry___closed__2, &l_Lean_warnIfUsesSorry___closed__2_once, _init_l_Lean_warnIfUsesSorry___closed__2);
v___x_1551_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_1551_, 0, v___x_1550_);
lean_ctor_set(v___x_1551_, 1, v___x_1550_);
lean_ctor_set(v___x_1551_, 2, v___x_1549_);
return v___x_1551_;
}
}
static lean_object* _init_l_Lean_warnIfUsesSorry___closed__8(void){
_start:
{
lean_object* v___x_1552_; lean_object* v___x_1553_; lean_object* v___x_1554_; lean_object* v___x_1555_; lean_object* v___x_1556_; 
v___x_1552_ = lean_obj_once(&l_Lean_warnIfUsesSorry___closed__7, &l_Lean_warnIfUsesSorry___closed__7_once, _init_l_Lean_warnIfUsesSorry___closed__7);
v___x_1553_ = lean_obj_once(&l_Lean_warnIfUsesSorry___closed__6, &l_Lean_warnIfUsesSorry___closed__6_once, _init_l_Lean_warnIfUsesSorry___closed__6);
v___x_1554_ = lean_obj_once(&l_Lean_warnIfUsesSorry___closed__2, &l_Lean_warnIfUsesSorry___closed__2_once, _init_l_Lean_warnIfUsesSorry___closed__2);
v___x_1555_ = lean_obj_once(&l_Lean_warnIfUsesSorry___closed__5, &l_Lean_warnIfUsesSorry___closed__5_once, _init_l_Lean_warnIfUsesSorry___closed__5);
v___x_1556_ = lean_alloc_ctor(0, 7, 0);
lean_ctor_set(v___x_1556_, 0, v___x_1555_);
lean_ctor_set(v___x_1556_, 1, v___x_1554_);
lean_ctor_set(v___x_1556_, 2, v___x_1553_);
lean_ctor_set(v___x_1556_, 3, v___x_1554_);
lean_ctor_set(v___x_1556_, 4, v___x_1554_);
lean_ctor_set(v___x_1556_, 5, v___x_1554_);
lean_ctor_set(v___x_1556_, 6, v___x_1552_);
return v___x_1556_;
}
}
static lean_object* _init_l_Lean_warnIfUsesSorry___closed__9(void){
_start:
{
lean_object* v___x_1557_; lean_object* v___x_1558_; 
v___x_1557_ = lean_obj_once(&l_Lean_warnIfUsesSorry___closed__2, &l_Lean_warnIfUsesSorry___closed__2_once, _init_l_Lean_warnIfUsesSorry___closed__2);
v___x_1558_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1558_, 0, v___x_1557_);
lean_ctor_set(v___x_1558_, 1, v___x_1557_);
lean_ctor_set(v___x_1558_, 2, v___x_1557_);
lean_ctor_set(v___x_1558_, 3, v___x_1557_);
lean_ctor_set(v___x_1558_, 4, v___x_1557_);
return v___x_1558_;
}
}
static lean_object* _init_l_Lean_warnIfUsesSorry___closed__10(void){
_start:
{
lean_object* v___x_1559_; lean_object* v___x_1560_; lean_object* v___x_1561_; lean_object* v___x_1562_; lean_object* v___x_1563_; lean_object* v___x_1564_; 
v___x_1559_ = lean_obj_once(&l_Lean_warnIfUsesSorry___closed__9, &l_Lean_warnIfUsesSorry___closed__9_once, _init_l_Lean_warnIfUsesSorry___closed__9);
v___x_1560_ = lean_obj_once(&l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__3, &l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__3_once, _init_l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14___closed__3);
v___x_1561_ = lean_box(1);
v___x_1562_ = lean_obj_once(&l_Lean_warnIfUsesSorry___closed__8, &l_Lean_warnIfUsesSorry___closed__8_once, _init_l_Lean_warnIfUsesSorry___closed__8);
v___x_1563_ = lean_obj_once(&l_Lean_warnIfUsesSorry___closed__4, &l_Lean_warnIfUsesSorry___closed__4_once, _init_l_Lean_warnIfUsesSorry___closed__4);
v___x_1564_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1564_, 0, v___x_1563_);
lean_ctor_set(v___x_1564_, 1, v___x_1562_);
lean_ctor_set(v___x_1564_, 2, v___x_1561_);
lean_ctor_set(v___x_1564_, 3, v___x_1560_);
lean_ctor_set(v___x_1564_, 4, v___x_1559_);
return v___x_1564_;
}
}
static lean_object* _init_l_Lean_warnIfUsesSorry___closed__15(void){
_start:
{
lean_object* v___x_1572_; lean_object* v___x_1573_; 
v___x_1572_ = ((lean_object*)(l_Lean_warnIfUsesSorry___closed__14));
v___x_1573_ = l_Lean_stringToMessageData(v___x_1572_);
return v___x_1573_;
}
}
static lean_object* _init_l_Lean_warnIfUsesSorry___closed__17(void){
_start:
{
lean_object* v___x_1575_; lean_object* v___x_1576_; 
v___x_1575_ = ((lean_object*)(l_Lean_warnIfUsesSorry___closed__16));
v___x_1576_ = l_Lean_stringToMessageData(v___x_1575_);
return v___x_1576_;
}
}
static lean_object* _init_l_Lean_warnIfUsesSorry___closed__19(void){
_start:
{
lean_object* v___x_1578_; lean_object* v___x_1579_; 
v___x_1578_ = ((lean_object*)(l_Lean_warnIfUsesSorry___closed__18));
v___x_1579_ = l_Lean_stringToMessageData(v___x_1578_);
return v___x_1579_;
}
}
static lean_object* _init_l_Lean_warnIfUsesSorry___closed__20(void){
_start:
{
lean_object* v___x_1580_; lean_object* v___x_1581_; lean_object* v___x_1582_; 
v___x_1580_ = lean_obj_once(&l_Lean_warnIfUsesSorry___closed__19, &l_Lean_warnIfUsesSorry___closed__19_once, _init_l_Lean_warnIfUsesSorry___closed__19);
v___x_1581_ = ((lean_object*)(l_Lean_warnIfUsesSorry___closed__13));
v___x_1582_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_1582_, 0, v___x_1581_);
lean_ctor_set(v___x_1582_, 1, v___x_1580_);
return v___x_1582_;
}
}
LEAN_EXPORT lean_object* l_Lean_warnIfUsesSorry(lean_object* v_decl_1583_, lean_object* v_a_1584_, lean_object* v_a_1585_){
_start:
{
lean_object* v___x_1587_; lean_object* v___x_1588_; uint8_t v___x_1589_; 
v___x_1587_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v_a_1584_);
v___x_1588_ = l_Lean_warn_sorry;
v___x_1589_ = l_Lean_Option_get___at___00Lean_Kernel_Environment_addDecl_spec__0(v___x_1587_, v___x_1588_);
lean_dec_ref(v___x_1587_);
if (v___x_1589_ == 0)
{
lean_object* v___x_1590_; lean_object* v___x_1591_; 
lean_dec(v_decl_1583_);
v___x_1590_ = lean_box(0);
v___x_1591_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1591_, 0, v___x_1590_);
return v___x_1591_;
}
else
{
lean_object* v___f_1592_; lean_object* v___x_1593_; lean_object* v___x_1594_; lean_object* v_messages_1595_; uint8_t v___x_1599_; 
v___f_1592_ = ((lean_object*)(l_Lean_warnIfUsesSorry___closed__0));
v___x_1593_ = lean_box(1);
v___x_1594_ = lean_st_ref_get(v_a_1585_);
v_messages_1595_ = lean_ctor_get(v___x_1594_, 7);
lean_inc_ref(v_messages_1595_);
lean_dec(v___x_1594_);
v___x_1599_ = l_Lean_MessageLog_hasErrors(v_messages_1595_);
lean_dec_ref(v_messages_1595_);
if (v___x_1599_ == 0)
{
uint8_t v___x_1600_; 
v___x_1600_ = l_Lean_Declaration_hasSorry(v_decl_1583_);
if (v___x_1600_ == 0)
{
lean_dec(v_decl_1583_);
goto v___jp_1596_;
}
else
{
lean_object* v___x_1601_; lean_object* v___x_1602_; uint8_t v___x_1603_; uint8_t v___x_1604_; uint8_t v___x_1605_; lean_object* v___x_1606_; uint64_t v___x_1607_; lean_object* v___x_1608_; lean_object* v___x_1609_; lean_object* v___x_1610_; lean_object* v___x_1611_; lean_object* v___x_1612_; lean_object* v___x_1613_; lean_object* v___x_1614_; lean_object* v___x_1615_; 
v___x_1601_ = lean_unsigned_to_nat(0u);
v___x_1602_ = ((lean_object*)(l_Lean_warnIfUsesSorry___closed__1));
v___x_1603_ = 1;
v___x_1604_ = 0;
v___x_1605_ = 2;
v___x_1606_ = lean_alloc_ctor(0, 0, 21);
lean_ctor_set_uint8(v___x_1606_, 0, v___x_1599_);
lean_ctor_set_uint8(v___x_1606_, 1, v___x_1599_);
lean_ctor_set_uint8(v___x_1606_, 2, v___x_1599_);
lean_ctor_set_uint8(v___x_1606_, 3, v___x_1599_);
lean_ctor_set_uint8(v___x_1606_, 4, v___x_1599_);
lean_ctor_set_uint8(v___x_1606_, 5, v___x_1600_);
lean_ctor_set_uint8(v___x_1606_, 6, v___x_1600_);
lean_ctor_set_uint8(v___x_1606_, 7, v___x_1599_);
lean_ctor_set_uint8(v___x_1606_, 8, v___x_1600_);
lean_ctor_set_uint8(v___x_1606_, 9, v___x_1603_);
lean_ctor_set_uint8(v___x_1606_, 10, v___x_1604_);
lean_ctor_set_uint8(v___x_1606_, 11, v___x_1600_);
lean_ctor_set_uint8(v___x_1606_, 12, v___x_1600_);
lean_ctor_set_uint8(v___x_1606_, 13, v___x_1600_);
lean_ctor_set_uint8(v___x_1606_, 14, v___x_1605_);
lean_ctor_set_uint8(v___x_1606_, 15, v___x_1600_);
lean_ctor_set_uint8(v___x_1606_, 16, v___x_1600_);
lean_ctor_set_uint8(v___x_1606_, 17, v___x_1600_);
lean_ctor_set_uint8(v___x_1606_, 18, v___x_1600_);
lean_ctor_set_uint8(v___x_1606_, 19, v___x_1599_);
lean_ctor_set_uint8(v___x_1606_, 20, v___x_1600_);
v___x_1607_ = l___private_Lean_Meta_Basic_0__Lean_Meta_Config_toKey(v___x_1606_);
v___x_1608_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v___x_1608_, 0, v___x_1606_);
lean_ctor_set_uint64(v___x_1608_, sizeof(void*)*1, v___x_1607_);
v___x_1609_ = lean_obj_once(&l_Lean_warnIfUsesSorry___closed__3, &l_Lean_warnIfUsesSorry___closed__3_once, _init_l_Lean_warnIfUsesSorry___closed__3);
v___x_1610_ = lean_box(0);
v___x_1611_ = lean_alloc_ctor(0, 7, 4);
lean_ctor_set(v___x_1611_, 0, v___x_1608_);
lean_ctor_set(v___x_1611_, 1, v___x_1593_);
lean_ctor_set(v___x_1611_, 2, v___x_1609_);
lean_ctor_set(v___x_1611_, 3, v___x_1602_);
lean_ctor_set(v___x_1611_, 4, v___x_1610_);
lean_ctor_set(v___x_1611_, 5, v___x_1601_);
lean_ctor_set(v___x_1611_, 6, v___x_1610_);
lean_ctor_set_uint8(v___x_1611_, sizeof(void*)*7, v___x_1599_);
lean_ctor_set_uint8(v___x_1611_, sizeof(void*)*7 + 1, v___x_1599_);
lean_ctor_set_uint8(v___x_1611_, sizeof(void*)*7 + 2, v___x_1599_);
lean_ctor_set_uint8(v___x_1611_, sizeof(void*)*7 + 3, v___x_1589_);
v___x_1612_ = lean_obj_once(&l_Lean_warnIfUsesSorry___closed__10, &l_Lean_warnIfUsesSorry___closed__10_once, _init_l_Lean_warnIfUsesSorry___closed__10);
v___x_1613_ = lean_st_mk_ref(v___x_1612_);
v___x_1614_ = lean_st_mk_ref(v___x_1602_);
v___x_1615_ = l_Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2(v_decl_1583_, v___f_1592_, v___x_1614_, v___x_1611_, v___x_1613_, v_a_1584_, v_a_1585_);
lean_dec_ref_known(v___x_1611_, 7);
if (lean_obj_tag(v___x_1615_) == 0)
{
lean_object* v___x_1616_; lean_object* v___x_1617_; lean_object* v___x_1618_; size_t v_sz_1619_; size_t v___x_1620_; lean_object* v___x_1621_; lean_object* v_fst_1622_; lean_object* v___x_1624_; uint8_t v_isShared_1625_; uint8_t v_isSharedCheck_1653_; 
lean_dec_ref_known(v___x_1615_, 1);
v___x_1616_ = lean_st_ref_get(v___x_1614_);
lean_dec(v___x_1614_);
v___x_1617_ = lean_st_ref_get(v___x_1613_);
lean_dec(v___x_1613_);
lean_dec(v___x_1617_);
v___x_1618_ = ((lean_object*)(l_Lean_warnIfUsesSorry___closed__11));
v_sz_1619_ = lean_array_size(v___x_1616_);
v___x_1620_ = ((size_t)0ULL);
v___x_1621_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_warnIfUsesSorry_spec__4(v___x_1616_, v_sz_1619_, v___x_1620_, v___x_1618_);
v_fst_1622_ = lean_ctor_get(v___x_1621_, 0);
v_isSharedCheck_1653_ = !lean_is_exclusive(v___x_1621_);
if (v_isSharedCheck_1653_ == 0)
{
lean_object* v_unused_1654_; 
v_unused_1654_ = lean_ctor_get(v___x_1621_, 1);
lean_dec(v_unused_1654_);
v___x_1624_ = v___x_1621_;
v_isShared_1625_ = v_isSharedCheck_1653_;
goto v_resetjp_1623_;
}
else
{
lean_inc(v_fst_1622_);
lean_dec(v___x_1621_);
v___x_1624_ = lean_box(0);
v_isShared_1625_ = v_isSharedCheck_1653_;
goto v_resetjp_1623_;
}
v_resetjp_1623_:
{
lean_object* v_val_1627_; 
if (lean_obj_tag(v_fst_1622_) == 0)
{
goto v___jp_1645_;
}
else
{
lean_object* v_val_1651_; 
v_val_1651_ = lean_ctor_get(v_fst_1622_, 0);
lean_inc(v_val_1651_);
lean_dec_ref_known(v_fst_1622_, 1);
if (lean_obj_tag(v_val_1651_) == 0)
{
goto v___jp_1645_;
}
else
{
lean_object* v_val_1652_; 
lean_dec(v___x_1616_);
v_val_1652_ = lean_ctor_get(v_val_1651_, 0);
lean_inc(v_val_1652_);
lean_dec_ref_known(v_val_1651_, 1);
v_val_1627_ = v_val_1652_;
goto v___jp_1626_;
}
}
v___jp_1626_:
{
lean_object* v_snd_1628_; lean_object* v___x_1630_; uint8_t v_isShared_1631_; uint8_t v_isSharedCheck_1643_; 
v_snd_1628_ = lean_ctor_get(v_val_1627_, 1);
v_isSharedCheck_1643_ = !lean_is_exclusive(v_val_1627_);
if (v_isSharedCheck_1643_ == 0)
{
lean_object* v_unused_1644_; 
v_unused_1644_ = lean_ctor_get(v_val_1627_, 0);
lean_dec(v_unused_1644_);
v___x_1630_ = v_val_1627_;
v_isShared_1631_ = v_isSharedCheck_1643_;
goto v_resetjp_1629_;
}
else
{
lean_inc(v_snd_1628_);
lean_dec(v_val_1627_);
v___x_1630_ = lean_box(0);
v_isShared_1631_ = v_isSharedCheck_1643_;
goto v_resetjp_1629_;
}
v_resetjp_1629_:
{
lean_object* v___x_1632_; lean_object* v___x_1633_; lean_object* v___x_1635_; 
v___x_1632_ = ((lean_object*)(l_Lean_warnIfUsesSorry___closed__13));
v___x_1633_ = lean_obj_once(&l_Lean_warnIfUsesSorry___closed__15, &l_Lean_warnIfUsesSorry___closed__15_once, _init_l_Lean_warnIfUsesSorry___closed__15);
if (v_isShared_1631_ == 0)
{
lean_ctor_set_tag(v___x_1630_, 7);
lean_ctor_set(v___x_1630_, 0, v___x_1633_);
v___x_1635_ = v___x_1630_;
goto v_reusejp_1634_;
}
else
{
lean_object* v_reuseFailAlloc_1642_; 
v_reuseFailAlloc_1642_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1642_, 0, v___x_1633_);
lean_ctor_set(v_reuseFailAlloc_1642_, 1, v_snd_1628_);
v___x_1635_ = v_reuseFailAlloc_1642_;
goto v_reusejp_1634_;
}
v_reusejp_1634_:
{
lean_object* v___x_1636_; lean_object* v___x_1638_; 
v___x_1636_ = lean_obj_once(&l_Lean_warnIfUsesSorry___closed__17, &l_Lean_warnIfUsesSorry___closed__17_once, _init_l_Lean_warnIfUsesSorry___closed__17);
if (v_isShared_1625_ == 0)
{
lean_ctor_set_tag(v___x_1624_, 7);
lean_ctor_set(v___x_1624_, 1, v___x_1636_);
lean_ctor_set(v___x_1624_, 0, v___x_1635_);
v___x_1638_ = v___x_1624_;
goto v_reusejp_1637_;
}
else
{
lean_object* v_reuseFailAlloc_1641_; 
v_reuseFailAlloc_1641_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_1641_, 0, v___x_1635_);
lean_ctor_set(v_reuseFailAlloc_1641_, 1, v___x_1636_);
v___x_1638_ = v_reuseFailAlloc_1641_;
goto v_reusejp_1637_;
}
v_reusejp_1637_:
{
lean_object* v___x_1639_; lean_object* v___x_1640_; 
v___x_1639_ = lean_alloc_ctor(8, 2, 0);
lean_ctor_set(v___x_1639_, 0, v___x_1632_);
lean_ctor_set(v___x_1639_, 1, v___x_1638_);
v___x_1640_ = l_Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3(v___x_1639_, v_a_1584_, v_a_1585_);
return v___x_1640_;
}
}
}
}
v___jp_1645_:
{
lean_object* v___x_1646_; uint8_t v___x_1647_; 
v___x_1646_ = lean_array_get_size(v___x_1616_);
v___x_1647_ = lean_nat_dec_lt(v___x_1601_, v___x_1646_);
if (v___x_1647_ == 0)
{
lean_object* v___x_1648_; lean_object* v___x_1649_; 
lean_del_object(v___x_1624_);
lean_dec(v___x_1616_);
v___x_1648_ = lean_obj_once(&l_Lean_warnIfUsesSorry___closed__20, &l_Lean_warnIfUsesSorry___closed__20_once, _init_l_Lean_warnIfUsesSorry___closed__20);
v___x_1649_ = l_Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3(v___x_1648_, v_a_1584_, v_a_1585_);
return v___x_1649_;
}
else
{
lean_object* v___x_1650_; 
v___x_1650_ = lean_array_fget(v___x_1616_, v___x_1601_);
lean_dec(v___x_1616_);
v_val_1627_ = v___x_1650_;
goto v___jp_1626_;
}
}
}
}
else
{
lean_dec(v___x_1614_);
lean_dec(v___x_1613_);
return v___x_1615_;
}
}
}
else
{
lean_dec(v_decl_1583_);
goto v___jp_1596_;
}
v___jp_1596_:
{
lean_object* v___x_1597_; lean_object* v___x_1598_; 
v___x_1597_ = lean_box(0);
v___x_1598_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1598_, 0, v___x_1597_);
return v___x_1598_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_warnIfUsesSorry___boxed(lean_object* v_decl_1655_, lean_object* v_a_1656_, lean_object* v_a_1657_, lean_object* v_a_1658_){
_start:
{
lean_object* v_res_1659_; 
v_res_1659_ = l_Lean_warnIfUsesSorry(v_decl_1655_, v_a_1656_, v_a_1657_);
lean_dec(v_a_1657_);
lean_dec_ref(v_a_1656_);
return v_res_1659_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentHashMap_empty___at___00Lean_instInhabitedBudgetedCache_default___at___00Lean_warnIfUsesSorry_spec__1_spec__1(lean_object* v_00_u03b2_1660_){
_start:
{
lean_object* v___x_1661_; 
v___x_1661_ = lean_obj_once(&l_Lean_warnIfUsesSorry___closed__5, &l_Lean_warnIfUsesSorry___closed__5_once, _init_l_Lean_warnIfUsesSorry___closed__5);
return v___x_1661_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_warnIfUsesSorry_spec__1___redArg(){
_start:
{
lean_object* v___x_1663_; 
v___x_1663_ = lean_obj_once(&l_Lean_warnIfUsesSorry___closed__5, &l_Lean_warnIfUsesSorry___closed__5_once, _init_l_Lean_warnIfUsesSorry___closed__5);
return v___x_1663_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_warnIfUsesSorry_spec__1___redArg___boxed(lean_object* v___dummy_1664_){
_start:
{
lean_object* v_res_1665_; 
v_res_1665_ = l_Lean_instInhabitedBudgetedCache_default___at___00Lean_warnIfUsesSorry_spec__1___redArg();
return v_res_1665_;
}
}
LEAN_EXPORT lean_object* l_Lean_instInhabitedBudgetedCache_default___at___00Lean_warnIfUsesSorry_spec__1(lean_object* v_00_u03b2_1666_){
_start:
{
lean_object* v___x_1667_; 
v___x_1667_ = lean_obj_once(&l_Lean_warnIfUsesSorry___closed__5, &l_Lean_warnIfUsesSorry___closed__5_once, _init_l_Lean_warnIfUsesSorry___closed__5);
return v___x_1667_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__10(lean_object* v_00_u03b2_1668_, lean_object* v_m_1669_, lean_object* v_a_1670_){
_start:
{
lean_object* v___x_1671_; 
v___x_1671_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__10___redArg(v_m_1669_, v_a_1670_);
return v___x_1671_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__10___boxed(lean_object* v_00_u03b2_1672_, lean_object* v_m_1673_, lean_object* v_a_1674_){
_start:
{
lean_object* v_res_1675_; 
v_res_1675_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__10(v_00_u03b2_1672_, v_m_1673_, v_a_1674_);
lean_dec_ref(v_a_1674_);
lean_dec_ref(v_m_1673_);
return v_res_1675_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11(lean_object* v_00_u03b2_1676_, lean_object* v_m_1677_, lean_object* v_a_1678_, lean_object* v_b_1679_){
_start:
{
lean_object* v___x_1680_; 
v___x_1680_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11___redArg(v_m_1677_, v_a_1678_, v_b_1679_);
return v___x_1680_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__10_spec__16(lean_object* v_00_u03b2_1681_, lean_object* v_a_1682_, lean_object* v_x_1683_){
_start:
{
lean_object* v___x_1684_; 
v___x_1684_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__10_spec__16___redArg(v_a_1682_, v_x_1683_);
return v___x_1684_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__10_spec__16___boxed(lean_object* v_00_u03b2_1685_, lean_object* v_a_1686_, lean_object* v_x_1687_){
_start:
{
lean_object* v_res_1688_; 
v_res_1688_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__10_spec__16(v_00_u03b2_1685_, v_a_1686_, v_x_1687_);
lean_dec(v_x_1687_);
lean_dec_ref(v_a_1686_);
return v_res_1688_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__18(lean_object* v_00_u03b2_1689_, lean_object* v_a_1690_, lean_object* v_x_1691_){
_start:
{
uint8_t v___x_1692_; 
v___x_1692_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__18___redArg(v_a_1690_, v_x_1691_);
return v___x_1692_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__18___boxed(lean_object* v_00_u03b2_1693_, lean_object* v_a_1694_, lean_object* v_x_1695_){
_start:
{
uint8_t v_res_1696_; lean_object* v_r_1697_; 
v_res_1696_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__18(v_00_u03b2_1693_, v_a_1694_, v_x_1695_);
lean_dec(v_x_1695_);
lean_dec_ref(v_a_1694_);
v_r_1697_ = lean_box(v_res_1696_);
return v_r_1697_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19(lean_object* v_00_u03b2_1698_, lean_object* v_data_1699_){
_start:
{
lean_object* v___x_1700_; 
v___x_1700_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19___redArg(v_data_1699_);
return v___x_1700_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__20(lean_object* v_00_u03b2_1701_, lean_object* v_a_1702_, lean_object* v_b_1703_, lean_object* v_x_1704_){
_start:
{
lean_object* v___x_1705_; 
v___x_1705_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__20___redArg(v_a_1702_, v_b_1703_, v_x_1704_);
return v___x_1705_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22_spec__24(lean_object* v_00_u03b1_1706_, lean_object* v_name_1707_, uint8_t v_bi_1708_, lean_object* v_type_1709_, lean_object* v_k_1710_, uint8_t v_kind_1711_, lean_object* v___y_1712_, lean_object* v___y_1713_, lean_object* v___y_1714_, lean_object* v___y_1715_, lean_object* v___y_1716_, lean_object* v___y_1717_){
_start:
{
lean_object* v___x_1719_; 
v___x_1719_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22_spec__24___redArg(v_name_1707_, v_bi_1708_, v_type_1709_, v_k_1710_, v_kind_1711_, v___y_1712_, v___y_1713_, v___y_1714_, v___y_1715_, v___y_1716_, v___y_1717_);
return v___x_1719_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22_spec__24___boxed(lean_object* v_00_u03b1_1720_, lean_object* v_name_1721_, lean_object* v_bi_1722_, lean_object* v_type_1723_, lean_object* v_k_1724_, lean_object* v_kind_1725_, lean_object* v___y_1726_, lean_object* v___y_1727_, lean_object* v___y_1728_, lean_object* v___y_1729_, lean_object* v___y_1730_, lean_object* v___y_1731_, lean_object* v___y_1732_){
_start:
{
uint8_t v_bi_boxed_1733_; uint8_t v_kind_boxed_1734_; lean_object* v_res_1735_; 
v_bi_boxed_1733_ = lean_unbox(v_bi_1722_);
v_kind_boxed_1734_ = lean_unbox(v_kind_1725_);
v_res_1735_ = l_Lean_Meta_withLocalDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitForall_visit___at___00Lean_Meta_visitForall___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__12_spec__22_spec__24(v_00_u03b1_1720_, v_name_1721_, v_bi_boxed_1733_, v_type_1723_, v_k_1724_, v_kind_boxed_1734_, v___y_1726_, v___y_1727_, v___y_1728_, v___y_1729_, v___y_1730_, v___y_1731_);
lean_dec(v___y_1731_);
lean_dec_ref(v___y_1730_);
lean_dec(v___y_1729_);
lean_dec_ref(v___y_1728_);
lean_dec(v___y_1727_);
lean_dec(v___y_1726_);
return v_res_1735_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26_spec__29(lean_object* v_00_u03b1_1736_, lean_object* v_name_1737_, lean_object* v_type_1738_, lean_object* v_val_1739_, lean_object* v_k_1740_, uint8_t v_nondep_1741_, uint8_t v_kind_1742_, lean_object* v___y_1743_, lean_object* v___y_1744_, lean_object* v___y_1745_, lean_object* v___y_1746_, lean_object* v___y_1747_, lean_object* v___y_1748_){
_start:
{
lean_object* v___x_1750_; 
v___x_1750_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26_spec__29___redArg(v_name_1737_, v_type_1738_, v_val_1739_, v_k_1740_, v_nondep_1741_, v_kind_1742_, v___y_1743_, v___y_1744_, v___y_1745_, v___y_1746_, v___y_1747_, v___y_1748_);
return v___x_1750_;
}
}
LEAN_EXPORT lean_object* l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26_spec__29___boxed(lean_object* v_00_u03b1_1751_, lean_object* v_name_1752_, lean_object* v_type_1753_, lean_object* v_val_1754_, lean_object* v_k_1755_, lean_object* v_nondep_1756_, lean_object* v_kind_1757_, lean_object* v___y_1758_, lean_object* v___y_1759_, lean_object* v___y_1760_, lean_object* v___y_1761_, lean_object* v___y_1762_, lean_object* v___y_1763_, lean_object* v___y_1764_){
_start:
{
uint8_t v_nondep_boxed_1765_; uint8_t v_kind_boxed_1766_; lean_object* v_res_1767_; 
v_nondep_boxed_1765_ = lean_unbox(v_nondep_1756_);
v_kind_boxed_1766_ = lean_unbox(v_kind_1757_);
v_res_1767_ = l_Lean_Meta_withLetDecl___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_visitLet_visit___at___00Lean_Meta_visitLet___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__14_spec__26_spec__29(v_00_u03b1_1751_, v_name_1752_, v_type_1753_, v_val_1754_, v_k_1755_, v_nondep_boxed_1765_, v_kind_boxed_1766_, v___y_1758_, v___y_1759_, v___y_1760_, v___y_1761_, v___y_1762_, v___y_1763_);
lean_dec(v___y_1763_);
lean_dec_ref(v___y_1762_);
lean_dec(v___y_1761_);
lean_dec_ref(v___y_1760_);
lean_dec(v___y_1759_);
lean_dec(v___y_1758_);
return v_res_1767_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19_spec__20(lean_object* v_00_u03b2_1768_, lean_object* v_i_1769_, lean_object* v_source_1770_, lean_object* v_target_1771_){
_start:
{
lean_object* v___x_1772_; 
v___x_1772_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19_spec__20___redArg(v_i_1769_, v_source_1770_, v_target_1771_);
return v___x_1772_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19_spec__20_spec__24(lean_object* v_00_u03b2_1773_, lean_object* v_x_1774_, lean_object* v_x_1775_){
_start:
{
lean_object* v___x_1776_; 
v___x_1776_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00__private_Lean_Meta_ForEachExpr_0__Lean_Meta_forEachExpr_x27_visit___at___00Lean_Meta_forEachExpr_x27___at___00Lean_Meta_forEachSorryM___at___00Lean_Declaration_forEachSorryM___at___00Lean_warnIfUsesSorry_spec__2_spec__3_spec__4_spec__7_spec__11_spec__19_spec__20_spec__24___redArg(v_x_1774_, v_x_1775_);
return v___x_1776_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4_(){
_start:
{
lean_object* v___x_1790_; lean_object* v___x_1791_; lean_object* v___x_1792_; lean_object* v___x_1793_; 
v___x_1790_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_initFn___closed__1_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4_));
v___x_1791_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_initFn___closed__3_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4_));
v___x_1792_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_initFn___closed__4_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4_));
v___x_1793_ = l_Lean_Option_register___at___00__private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4__spec__0(v___x_1790_, v___x_1791_, v___x_1792_);
return v___x_1793_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4____boxed(lean_object* v_a_1794_){
_start:
{
lean_object* v_res_1795_; 
v_res_1795_ = l___private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4_();
return v_res_1795_;
}
}
LEAN_EXPORT lean_object* l_Lean_nativeComputationAxiomPrefix_x3f(lean_object* v_n_1798_){
_start:
{
lean_object* v___x_1799_; 
v___x_1799_ = l_Lean_Name_eraseMacroScopes(v_n_1798_);
if (lean_obj_tag(v___x_1799_) == 1)
{
lean_object* v_pre_1800_; 
v_pre_1800_ = lean_ctor_get(v___x_1799_, 0);
if (lean_obj_tag(v_pre_1800_) == 1)
{
lean_object* v_pre_1801_; 
v_pre_1801_ = lean_ctor_get(v_pre_1800_, 0);
lean_inc(v_pre_1801_);
if (lean_obj_tag(v_pre_1801_) == 1)
{
lean_object* v_str_1802_; lean_object* v_pre_1803_; lean_object* v_str_1804_; lean_object* v___x_1805_; uint8_t v___x_1806_; 
v_str_1802_ = lean_ctor_get(v___x_1799_, 1);
lean_inc_ref(v_str_1802_);
lean_dec_ref_known(v___x_1799_, 2);
v_pre_1803_ = lean_ctor_get(v_pre_1801_, 0);
lean_inc(v_pre_1803_);
v_str_1804_ = lean_ctor_get(v_pre_1801_, 1);
lean_inc_ref(v_str_1804_);
lean_dec_ref_known(v_pre_1801_, 2);
v___x_1805_ = ((lean_object*)(l_Lean_nativeComputationAxiomPrefix_x3f___closed__0));
v___x_1806_ = lean_string_dec_eq(v_str_1804_, v___x_1805_);
lean_dec_ref(v_str_1804_);
if (v___x_1806_ == 0)
{
lean_object* v___x_1807_; 
lean_dec(v_pre_1803_);
lean_dec_ref(v_str_1802_);
v___x_1807_ = lean_box(0);
return v___x_1807_;
}
else
{
lean_object* v___x_1808_; lean_object* v___x_1809_; uint8_t v___x_1810_; 
v___x_1808_ = lean_string_utf8_byte_size(v_str_1802_);
v___x_1809_ = lean_unsigned_to_nat(2u);
v___x_1810_ = lean_nat_dec_le(v___x_1809_, v___x_1808_);
if (v___x_1810_ == 0)
{
lean_object* v___x_1811_; 
lean_dec(v_pre_1803_);
lean_dec_ref(v_str_1802_);
v___x_1811_ = lean_box(0);
return v___x_1811_;
}
else
{
lean_object* v___x_1812_; lean_object* v___x_1813_; uint8_t v___x_1814_; 
v___x_1812_ = ((lean_object*)(l_Lean_nativeComputationAxiomPrefix_x3f___closed__1));
v___x_1813_ = lean_unsigned_to_nat(0u);
v___x_1814_ = lean_string_memcmp(v_str_1802_, v___x_1812_, v___x_1813_, v___x_1813_, v___x_1809_);
lean_dec_ref(v_str_1802_);
if (v___x_1814_ == 0)
{
lean_object* v___x_1815_; 
lean_dec(v_pre_1803_);
v___x_1815_ = lean_box(0);
return v___x_1815_;
}
else
{
lean_object* v___x_1816_; 
v___x_1816_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1816_, 0, v_pre_1803_);
return v___x_1816_;
}
}
}
}
else
{
lean_object* v___x_1817_; 
lean_dec(v_pre_1801_);
lean_dec_ref_known(v___x_1799_, 2);
v___x_1817_ = lean_box(0);
return v___x_1817_;
}
}
else
{
lean_object* v___x_1818_; 
lean_dec_ref_known(v___x_1799_, 2);
v___x_1818_ = lean_box(0);
return v___x_1818_;
}
}
else
{
lean_object* v___x_1819_; 
lean_dec(v___x_1799_);
v___x_1819_ = lean_box(0);
return v___x_1819_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_nativeComputationAxiomPrefix_x3f___boxed(lean_object* v_n_1820_){
_start:
{
lean_object* v_res_1821_; 
v_res_1821_ = l_Lean_nativeComputationAxiomPrefix_x3f(v_n_1820_);
lean_dec(v_n_1820_);
return v_res_1821_;
}
}
LEAN_EXPORT uint8_t l_Lean_isNativeComputationAxiomName(lean_object* v_n_1822_){
_start:
{
lean_object* v___x_1823_; 
v___x_1823_ = l_Lean_nativeComputationAxiomPrefix_x3f(v_n_1822_);
if (lean_obj_tag(v___x_1823_) == 0)
{
uint8_t v___x_1824_; 
v___x_1824_ = 0;
return v___x_1824_;
}
else
{
uint8_t v___x_1825_; 
lean_dec_ref_known(v___x_1823_, 1);
v___x_1825_ = 1;
return v___x_1825_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_isNativeComputationAxiomName___boxed(lean_object* v_n_1826_){
_start:
{
uint8_t v_res_1827_; lean_object* v_r_1828_; 
v_res_1827_ = l_Lean_isNativeComputationAxiomName(v_n_1826_);
lean_dec(v_n_1826_);
v_r_1828_ = lean_box(v_res_1827_);
return v_r_1828_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_initFn___lam__0_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2_(lean_object* v___x_1829_){
_start:
{
lean_object* v___x_1831_; 
v___x_1831_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1831_, 0, v___x_1829_);
return v___x_1831_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_initFn___lam__0_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2____boxed(lean_object* v___x_1832_, lean_object* v___y_1833_){
_start:
{
lean_object* v_res_1834_; 
v_res_1834_ = l___private_Lean_AddDecl_0__Lean_initFn___lam__0_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2_(v___x_1832_);
return v_res_1834_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2_(){
_start:
{
lean_object* v___f_1842_; lean_object* v___x_1843_; lean_object* v___x_1844_; lean_object* v___x_1845_; uint8_t v___x_1846_; uint8_t v___x_1847_; lean_object* v___x_1848_; 
v___f_1842_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_initFn___closed__0_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2_));
v___x_1843_ = lean_box(0);
v___x_1844_ = lean_box(1);
v___x_1845_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_initFn___closed__2_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2_));
v___x_1846_ = 0;
v___x_1847_ = 1;
v___x_1848_ = l_Lean_registerEnvExtension___redArg(v___f_1842_, v___x_1843_, v___x_1844_, v___x_1845_, v___x_1846_, v___x_1847_);
return v___x_1848_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2____boxed(lean_object* v_a_1849_){
_start:
{
lean_object* v_res_1850_; 
v_res_1850_ = l___private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2_();
return v_res_1850_;
}
}
LEAN_EXPORT lean_object* l_Lean_addNativeComputationRef___lam__0(lean_object* v_axName_1851_, lean_object* v_ref_1852_, lean_object* v_x_1853_){
_start:
{
lean_object* v___x_1854_; 
v___x_1854_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_axName_1851_, v_ref_1852_, v_x_1853_);
return v___x_1854_;
}
}
LEAN_EXPORT lean_object* l_Lean_addNativeComputationRef(lean_object* v_env_1855_, lean_object* v_axName_1856_, lean_object* v_ref_1857_){
_start:
{
lean_object* v___x_1858_; lean_object* v_asyncMode_1859_; uint8_t v_logWrites_1860_; lean_object* v___f_1861_; lean_object* v___x_1862_; uint8_t v___x_1863_; 
v___x_1858_ = l_Lean_nativeComputationRefExt;
v_asyncMode_1859_ = lean_ctor_get(v___x_1858_, 2);
v_logWrites_1860_ = lean_ctor_get_uint8(v___x_1858_, sizeof(void*)*6);
lean_inc(v_axName_1856_);
v___f_1861_ = lean_alloc_closure((void*)(l_Lean_addNativeComputationRef___lam__0), 3, 2);
lean_closure_set(v___f_1861_, 0, v_axName_1856_);
lean_closure_set(v___f_1861_, 1, v_ref_1857_);
v___x_1862_ = lean_box(0);
v___x_1863_ = 1;
if (v_logWrites_1860_ == 0)
{
lean_object* v___x_1864_; 
lean_dec(v_axName_1856_);
v___x_1864_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_1858_, v_env_1855_, v___f_1861_, v_asyncMode_1859_, v___x_1862_, v___x_1863_);
return v___x_1864_;
}
else
{
lean_object* v___x_1865_; lean_object* v___x_1866_; 
v___x_1865_ = l_Lean_Environment_logDeclChange(v_env_1855_, v_axName_1856_);
v___x_1866_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_1858_, v___x_1865_, v___f_1861_, v_asyncMode_1859_, v___x_1862_, v___x_1863_);
return v___x_1866_;
}
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_hasNativeComputationAxiom___lam__0(lean_object* v_x_1867_){
_start:
{
if (lean_obj_tag(v_x_1867_) == 4)
{
lean_object* v_declName_1868_; uint8_t v___x_1869_; 
v_declName_1868_ = lean_ctor_get(v_x_1867_, 0);
v___x_1869_ = l_Lean_isNativeComputationAxiomName(v_declName_1868_);
return v___x_1869_;
}
else
{
uint8_t v___x_1870_; 
v___x_1870_ = 0;
return v___x_1870_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_hasNativeComputationAxiom___lam__0___boxed(lean_object* v_x_1871_){
_start:
{
uint8_t v_res_1872_; lean_object* v_r_1873_; 
v_res_1872_ = l_Lean_Expr_hasNativeComputationAxiom___lam__0(v_x_1871_);
lean_dec_ref(v_x_1871_);
v_r_1873_ = lean_box(v_res_1872_);
return v_r_1873_;
}
}
LEAN_EXPORT uint8_t l_Lean_Expr_hasNativeComputationAxiom(lean_object* v_e_1875_){
_start:
{
lean_object* v___f_1876_; lean_object* v___x_1877_; 
v___f_1876_ = ((lean_object*)(l_Lean_Expr_hasNativeComputationAxiom___closed__0));
v___x_1877_ = lean_find_expr(v___f_1876_, v_e_1875_);
if (lean_obj_tag(v___x_1877_) == 0)
{
uint8_t v___x_1878_; 
v___x_1878_ = 0;
return v___x_1878_;
}
else
{
uint8_t v___x_1879_; 
lean_dec_ref_known(v___x_1877_, 1);
v___x_1879_ = 1;
return v___x_1879_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Expr_hasNativeComputationAxiom___boxed(lean_object* v_e_1880_){
_start:
{
uint8_t v_res_1881_; lean_object* v_r_1882_; 
v_res_1881_ = l_Lean_Expr_hasNativeComputationAxiom(v_e_1880_);
lean_dec_ref(v_e_1880_);
v_r_1882_ = lean_box(v_res_1881_);
return v_r_1882_;
}
}
static lean_object* _init_l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__0(void){
_start:
{
lean_object* v___x_1883_; lean_object* v___x_1884_; 
v___x_1883_ = lean_unsigned_to_nat(64u);
v___x_1884_ = l_Lean_mkPtrSet___redArg(v___x_1883_);
return v___x_1884_;
}
}
static lean_object* _init_l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__1(void){
_start:
{
lean_object* v___x_1885_; lean_object* v___x_1886_; lean_object* v___x_1887_; 
v___x_1885_ = lean_box(0);
v___x_1886_ = lean_unsigned_to_nat(16u);
v___x_1887_ = lean_mk_array(v___x_1886_, v___x_1885_);
return v___x_1887_;
}
}
static lean_object* _init_l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__2(void){
_start:
{
lean_object* v___x_1888_; lean_object* v___x_1889_; lean_object* v___x_1890_; 
v___x_1888_ = lean_obj_once(&l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__1, &l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__1_once, _init_l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__1);
v___x_1889_ = lean_unsigned_to_nat(0u);
v___x_1890_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1890_, 0, v___x_1889_);
lean_ctor_set(v___x_1890_, 1, v___x_1888_);
return v___x_1890_;
}
}
static lean_object* _init_l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__3(void){
_start:
{
lean_object* v___x_1891_; lean_object* v___x_1892_; lean_object* v___x_1893_; 
v___x_1891_ = lean_obj_once(&l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__2, &l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__2_once, _init_l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__2);
v___x_1892_ = lean_obj_once(&l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__0, &l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__0_once, _init_l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__0);
v___x_1893_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1893_, 0, v___x_1892_);
lean_ctor_set(v___x_1893_, 1, v___x_1891_);
return v___x_1893_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1(lean_object* v___f_1894_, lean_object* v_axs_1895_, lean_object* v_e_1896_){
_start:
{
lean_object* v___x_1897_; lean_object* v___x_1898_; lean_object* v_fst_1899_; 
v___x_1897_ = lean_obj_once(&l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__3, &l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__3_once, _init_l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__3);
v___x_1898_ = l_Lean_Expr_FoldConstsImpl_fold___redArg(v___f_1894_, v_e_1896_, v_axs_1895_, v___x_1897_);
v_fst_1899_ = lean_ctor_get(v___x_1898_, 0);
lean_inc(v_fst_1899_);
lean_dec_ref(v___x_1898_);
return v_fst_1899_;
}
}
LEAN_EXPORT uint8_t l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Declaration_getNativeComputationAxioms_spec__0_spec__0(lean_object* v_a_1900_, lean_object* v_as_1901_, size_t v_i_1902_, size_t v_stop_1903_){
_start:
{
uint8_t v___x_1904_; 
v___x_1904_ = lean_usize_dec_eq(v_i_1902_, v_stop_1903_);
if (v___x_1904_ == 0)
{
lean_object* v___x_1905_; uint8_t v___x_1906_; 
v___x_1905_ = lean_array_uget_borrowed(v_as_1901_, v_i_1902_);
v___x_1906_ = lean_name_eq(v_a_1900_, v___x_1905_);
if (v___x_1906_ == 0)
{
size_t v___x_1907_; size_t v___x_1908_; 
v___x_1907_ = ((size_t)1ULL);
v___x_1908_ = lean_usize_add(v_i_1902_, v___x_1907_);
v_i_1902_ = v___x_1908_;
goto _start;
}
else
{
return v___x_1906_;
}
}
else
{
uint8_t v___x_1910_; 
v___x_1910_ = 0;
return v___x_1910_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Declaration_getNativeComputationAxioms_spec__0_spec__0___boxed(lean_object* v_a_1911_, lean_object* v_as_1912_, lean_object* v_i_1913_, lean_object* v_stop_1914_){
_start:
{
size_t v_i_boxed_1915_; size_t v_stop_boxed_1916_; uint8_t v_res_1917_; lean_object* v_r_1918_; 
v_i_boxed_1915_ = lean_unbox_usize(v_i_1913_);
lean_dec(v_i_1913_);
v_stop_boxed_1916_ = lean_unbox_usize(v_stop_1914_);
lean_dec(v_stop_1914_);
v_res_1917_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Declaration_getNativeComputationAxioms_spec__0_spec__0(v_a_1911_, v_as_1912_, v_i_boxed_1915_, v_stop_boxed_1916_);
lean_dec_ref(v_as_1912_);
lean_dec(v_a_1911_);
v_r_1918_ = lean_box(v_res_1917_);
return v_r_1918_;
}
}
LEAN_EXPORT uint8_t l_Array_contains___at___00Lean_Declaration_getNativeComputationAxioms_spec__0(lean_object* v_as_1919_, lean_object* v_a_1920_){
_start:
{
lean_object* v___x_1921_; lean_object* v___x_1922_; uint8_t v___x_1923_; 
v___x_1921_ = lean_unsigned_to_nat(0u);
v___x_1922_ = lean_array_get_size(v_as_1919_);
v___x_1923_ = lean_nat_dec_lt(v___x_1921_, v___x_1922_);
if (v___x_1923_ == 0)
{
return v___x_1923_;
}
else
{
size_t v___x_1924_; size_t v___x_1925_; uint8_t v___x_1926_; 
v___x_1924_ = ((size_t)0ULL);
v___x_1925_ = lean_usize_of_nat(v___x_1922_);
v___x_1926_ = l___private_Init_Data_Array_Basic_0__Array_anyMUnsafe_any___at___00Array_contains___at___00Lean_Declaration_getNativeComputationAxioms_spec__0_spec__0(v_a_1920_, v_as_1919_, v___x_1924_, v___x_1925_);
return v___x_1926_;
}
}
}
LEAN_EXPORT lean_object* l_Array_contains___at___00Lean_Declaration_getNativeComputationAxioms_spec__0___boxed(lean_object* v_as_1927_, lean_object* v_a_1928_){
_start:
{
uint8_t v_res_1929_; lean_object* v_r_1930_; 
v_res_1929_ = l_Array_contains___at___00Lean_Declaration_getNativeComputationAxioms_spec__0(v_as_1927_, v_a_1928_);
lean_dec(v_a_1928_);
lean_dec_ref(v_as_1927_);
v_r_1930_ = lean_box(v_res_1929_);
return v_r_1930_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__0(lean_object* v_c_1931_, lean_object* v_axs_1932_){
_start:
{
uint8_t v___x_1933_; 
v___x_1933_ = l_Lean_isNativeComputationAxiomName(v_c_1931_);
if (v___x_1933_ == 0)
{
lean_dec(v_c_1931_);
return v_axs_1932_;
}
else
{
uint8_t v___x_1934_; 
v___x_1934_ = l_Array_contains___at___00Lean_Declaration_getNativeComputationAxioms_spec__0(v_axs_1932_, v_c_1931_);
if (v___x_1934_ == 0)
{
lean_object* v___x_1935_; 
v___x_1935_ = lean_array_push(v_axs_1932_, v_c_1931_);
return v___x_1935_;
}
else
{
lean_dec(v_c_1931_);
return v_axs_1932_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__7(lean_object* v_x_1937_, lean_object* v_x_1938_){
_start:
{
if (lean_obj_tag(v_x_1938_) == 0)
{
return v_x_1937_;
}
else
{
lean_object* v_head_1939_; lean_object* v_toConstantVal_1940_; lean_object* v_tail_1941_; lean_object* v_value_1942_; lean_object* v_type_1943_; lean_object* v___f_1944_; lean_object* v___x_1945_; lean_object* v___x_1946_; 
v_head_1939_ = lean_ctor_get(v_x_1938_, 0);
lean_inc(v_head_1939_);
v_toConstantVal_1940_ = lean_ctor_get(v_head_1939_, 0);
lean_inc_ref(v_toConstantVal_1940_);
v_tail_1941_ = lean_ctor_get(v_x_1938_, 1);
lean_inc(v_tail_1941_);
lean_dec_ref_known(v_x_1938_, 2);
v_value_1942_ = lean_ctor_get(v_head_1939_, 1);
lean_inc_ref(v_value_1942_);
lean_dec(v_head_1939_);
v_type_1943_ = lean_ctor_get(v_toConstantVal_1940_, 2);
lean_inc_ref(v_type_1943_);
lean_dec_ref(v_toConstantVal_1940_);
v___f_1944_ = ((lean_object*)(l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__7___closed__0));
v___x_1945_ = l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1(v___f_1944_, v_x_1937_, v_type_1943_);
v___x_1946_ = l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1(v___f_1944_, v___x_1945_, v_value_1942_);
v_x_1937_ = v___x_1946_;
v_x_1938_ = v_tail_1941_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__6_spec__9(lean_object* v_x_1948_, lean_object* v_x_1949_){
_start:
{
if (lean_obj_tag(v_x_1949_) == 0)
{
return v_x_1948_;
}
else
{
lean_object* v_head_1950_; lean_object* v_tail_1951_; lean_object* v_type_1952_; lean_object* v___f_1953_; lean_object* v___x_1954_; lean_object* v___x_1955_; lean_object* v_fst_1956_; 
v_head_1950_ = lean_ctor_get(v_x_1949_, 0);
lean_inc(v_head_1950_);
v_tail_1951_ = lean_ctor_get(v_x_1949_, 1);
lean_inc(v_tail_1951_);
lean_dec_ref_known(v_x_1949_, 2);
v_type_1952_ = lean_ctor_get(v_head_1950_, 1);
lean_inc_ref(v_type_1952_);
lean_dec(v_head_1950_);
v___f_1953_ = ((lean_object*)(l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__7___closed__0));
v___x_1954_ = lean_obj_once(&l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__3, &l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__3_once, _init_l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__3);
v___x_1955_ = l_Lean_Expr_FoldConstsImpl_fold___redArg(v___f_1953_, v_type_1952_, v_x_1948_, v___x_1954_);
v_fst_1956_ = lean_ctor_get(v___x_1955_, 0);
lean_inc(v_fst_1956_);
lean_dec_ref(v___x_1955_);
v_x_1948_ = v_fst_1956_;
v_x_1949_ = v_tail_1951_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__6(lean_object* v_x_1958_, lean_object* v_x_1959_){
_start:
{
if (lean_obj_tag(v_x_1959_) == 0)
{
return v_x_1958_;
}
else
{
lean_object* v_head_1960_; lean_object* v_tail_1961_; lean_object* v_type_1962_; lean_object* v___f_1963_; lean_object* v___x_1964_; lean_object* v___x_1965_; lean_object* v_fst_1966_; lean_object* v___x_1967_; 
v_head_1960_ = lean_ctor_get(v_x_1959_, 0);
lean_inc(v_head_1960_);
v_tail_1961_ = lean_ctor_get(v_x_1959_, 1);
lean_inc(v_tail_1961_);
lean_dec_ref_known(v_x_1959_, 2);
v_type_1962_ = lean_ctor_get(v_head_1960_, 1);
lean_inc_ref(v_type_1962_);
lean_dec(v_head_1960_);
v___f_1963_ = ((lean_object*)(l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__7___closed__0));
v___x_1964_ = lean_obj_once(&l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__3, &l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__3_once, _init_l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__3);
v___x_1965_ = l_Lean_Expr_FoldConstsImpl_fold___redArg(v___f_1963_, v_type_1962_, v_x_1958_, v___x_1964_);
v_fst_1966_ = lean_ctor_get(v___x_1965_, 0);
lean_inc(v_fst_1966_);
lean_dec_ref(v___x_1965_);
v___x_1967_ = l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__6_spec__9(v_fst_1966_, v_tail_1961_);
return v___x_1967_;
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__8_spec__12(lean_object* v_x_1968_, lean_object* v_x_1969_){
_start:
{
if (lean_obj_tag(v_x_1969_) == 0)
{
return v_x_1968_;
}
else
{
lean_object* v_head_1970_; lean_object* v_tail_1971_; lean_object* v_type_1972_; lean_object* v_ctors_1973_; lean_object* v___f_1974_; lean_object* v___x_1975_; lean_object* v___x_1976_; lean_object* v_fst_1977_; lean_object* v___x_1978_; 
v_head_1970_ = lean_ctor_get(v_x_1969_, 0);
lean_inc(v_head_1970_);
v_tail_1971_ = lean_ctor_get(v_x_1969_, 1);
lean_inc(v_tail_1971_);
lean_dec_ref_known(v_x_1969_, 2);
v_type_1972_ = lean_ctor_get(v_head_1970_, 1);
lean_inc_ref(v_type_1972_);
v_ctors_1973_ = lean_ctor_get(v_head_1970_, 2);
lean_inc(v_ctors_1973_);
lean_dec(v_head_1970_);
v___f_1974_ = ((lean_object*)(l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__7___closed__0));
v___x_1975_ = lean_obj_once(&l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__3, &l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__3_once, _init_l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__3);
v___x_1976_ = l_Lean_Expr_FoldConstsImpl_fold___redArg(v___f_1974_, v_type_1972_, v_x_1968_, v___x_1975_);
v_fst_1977_ = lean_ctor_get(v___x_1976_, 0);
lean_inc(v_fst_1977_);
lean_dec_ref(v___x_1976_);
v___x_1978_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__6(v_fst_1977_, v_ctors_1973_);
v_x_1968_ = v___x_1978_;
v_x_1969_ = v_tail_1971_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__8(lean_object* v_x_1980_, lean_object* v_x_1981_){
_start:
{
if (lean_obj_tag(v_x_1981_) == 0)
{
return v_x_1980_;
}
else
{
lean_object* v_head_1982_; lean_object* v_tail_1983_; lean_object* v_type_1984_; lean_object* v_ctors_1985_; lean_object* v___f_1986_; lean_object* v___x_1987_; lean_object* v___x_1988_; lean_object* v_fst_1989_; lean_object* v___x_1990_; lean_object* v___x_1991_; 
v_head_1982_ = lean_ctor_get(v_x_1981_, 0);
lean_inc(v_head_1982_);
v_tail_1983_ = lean_ctor_get(v_x_1981_, 1);
lean_inc(v_tail_1983_);
lean_dec_ref_known(v_x_1981_, 2);
v_type_1984_ = lean_ctor_get(v_head_1982_, 1);
lean_inc_ref(v_type_1984_);
v_ctors_1985_ = lean_ctor_get(v_head_1982_, 2);
lean_inc(v_ctors_1985_);
lean_dec(v_head_1982_);
v___f_1986_ = ((lean_object*)(l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__7___closed__0));
v___x_1987_ = lean_obj_once(&l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__3, &l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__3_once, _init_l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1___closed__3);
v___x_1988_ = l_Lean_Expr_FoldConstsImpl_fold___redArg(v___f_1986_, v_type_1984_, v_x_1980_, v___x_1987_);
v_fst_1989_ = lean_ctor_get(v___x_1988_, 0);
lean_inc(v_fst_1989_);
lean_dec_ref(v___x_1988_);
v___x_1990_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__6(v_fst_1989_, v_ctors_1985_);
v___x_1991_ = l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__8_spec__12(v___x_1990_, v_tail_1983_);
return v___x_1991_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2(lean_object* v_d_1992_, lean_object* v_a_1993_){
_start:
{
lean_object* v___f_1994_; 
v___f_1994_ = ((lean_object*)(l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__7___closed__0));
switch(lean_obj_tag(v_d_1992_))
{
case 0:
{
lean_object* v_val_1995_; lean_object* v_toConstantVal_1996_; lean_object* v_type_1997_; lean_object* v___x_1998_; 
v_val_1995_ = lean_ctor_get(v_d_1992_, 0);
lean_inc_ref(v_val_1995_);
lean_dec_ref_known(v_d_1992_, 1);
v_toConstantVal_1996_ = lean_ctor_get(v_val_1995_, 0);
lean_inc_ref(v_toConstantVal_1996_);
lean_dec_ref(v_val_1995_);
v_type_1997_ = lean_ctor_get(v_toConstantVal_1996_, 2);
lean_inc_ref(v_type_1997_);
lean_dec_ref(v_toConstantVal_1996_);
v___x_1998_ = l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1(v___f_1994_, v_a_1993_, v_type_1997_);
return v___x_1998_;
}
case 4:
{
return v_a_1993_;
}
case 5:
{
lean_object* v_defns_1999_; lean_object* v___x_2000_; 
v_defns_1999_ = lean_ctor_get(v_d_1992_, 0);
lean_inc(v_defns_1999_);
lean_dec_ref_known(v_d_1992_, 1);
v___x_2000_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__7(v_a_1993_, v_defns_1999_);
return v___x_2000_;
}
case 6:
{
lean_object* v_types_2001_; lean_object* v___x_2002_; 
v_types_2001_ = lean_ctor_get(v_d_1992_, 2);
lean_inc(v_types_2001_);
lean_dec_ref_known(v_d_1992_, 3);
v___x_2002_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2_spec__8(v_a_1993_, v_types_2001_);
return v___x_2002_;
}
default: 
{
lean_object* v_val_2003_; lean_object* v_toConstantVal_2004_; lean_object* v_value_2005_; lean_object* v_type_2006_; lean_object* v___x_2007_; lean_object* v___x_2008_; 
v_val_2003_ = lean_ctor_get(v_d_1992_, 0);
lean_inc_ref(v_val_2003_);
lean_dec(v_d_1992_);
v_toConstantVal_2004_ = lean_ctor_get(v_val_2003_, 0);
lean_inc_ref(v_toConstantVal_2004_);
v_value_2005_ = lean_ctor_get(v_val_2003_, 1);
lean_inc_ref(v_value_2005_);
lean_dec_ref(v_val_2003_);
v_type_2006_ = lean_ctor_get(v_toConstantVal_2004_, 2);
lean_inc_ref(v_type_2006_);
lean_dec_ref(v_toConstantVal_2004_);
v___x_2007_ = l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1(v___f_1994_, v_a_1993_, v_type_2006_);
v___x_2008_ = l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2___lam__1(v___f_1994_, v___x_2007_, v_value_2005_);
return v___x_2008_;
}
}
}
}
LEAN_EXPORT uint8_t l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1___lam__0(uint8_t v_r_2009_, lean_object* v_e_2010_){
_start:
{
if (v_r_2009_ == 0)
{
uint8_t v___x_2011_; 
v___x_2011_ = l_Lean_Expr_hasNativeComputationAxiom(v_e_2010_);
return v___x_2011_;
}
else
{
return v_r_2009_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1___lam__0___boxed(lean_object* v_r_2012_, lean_object* v_e_2013_){
_start:
{
uint8_t v_r_boxed_2014_; uint8_t v_res_2015_; lean_object* v_r_2016_; 
v_r_boxed_2014_ = lean_unbox(v_r_2012_);
v_res_2015_ = l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1___lam__0(v_r_boxed_2014_, v_e_2013_);
lean_dec_ref(v_e_2013_);
v_r_2016_ = lean_box(v_res_2015_);
return v_r_2016_;
}
}
LEAN_EXPORT uint8_t l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__2_spec__3(uint8_t v_x_2017_, lean_object* v_x_2018_){
_start:
{
if (lean_obj_tag(v_x_2018_) == 0)
{
return v_x_2017_;
}
else
{
if (v_x_2017_ == 0)
{
lean_object* v_head_2019_; lean_object* v_tail_2020_; lean_object* v_type_2021_; uint8_t v___x_2022_; 
v_head_2019_ = lean_ctor_get(v_x_2018_, 0);
v_tail_2020_ = lean_ctor_get(v_x_2018_, 1);
v_type_2021_ = lean_ctor_get(v_head_2019_, 1);
v___x_2022_ = l_Lean_Expr_hasNativeComputationAxiom(v_type_2021_);
v_x_2017_ = v___x_2022_;
v_x_2018_ = v_tail_2020_;
goto _start;
}
else
{
lean_object* v_tail_2024_; 
v_tail_2024_ = lean_ctor_get(v_x_2018_, 1);
v_x_2018_ = v_tail_2024_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__2_spec__3___boxed(lean_object* v_x_2026_, lean_object* v_x_2027_){
_start:
{
uint8_t v_x_2882__boxed_2028_; uint8_t v_res_2029_; lean_object* v_r_2030_; 
v_x_2882__boxed_2028_ = lean_unbox(v_x_2026_);
v_res_2029_ = l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__2_spec__3(v_x_2882__boxed_2028_, v_x_2027_);
lean_dec(v_x_2027_);
v_r_2030_ = lean_box(v_res_2029_);
return v_r_2030_;
}
}
LEAN_EXPORT uint8_t l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__2(uint8_t v_x_2031_, lean_object* v_x_2032_){
_start:
{
if (lean_obj_tag(v_x_2032_) == 0)
{
return v_x_2031_;
}
else
{
if (v_x_2031_ == 0)
{
lean_object* v_head_2033_; lean_object* v_tail_2034_; lean_object* v_type_2035_; uint8_t v___x_2036_; uint8_t v___x_2037_; 
v_head_2033_ = lean_ctor_get(v_x_2032_, 0);
v_tail_2034_ = lean_ctor_get(v_x_2032_, 1);
v_type_2035_ = lean_ctor_get(v_head_2033_, 1);
v___x_2036_ = l_Lean_Expr_hasNativeComputationAxiom(v_type_2035_);
v___x_2037_ = l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__2_spec__3(v___x_2036_, v_tail_2034_);
return v___x_2037_;
}
else
{
lean_object* v_tail_2038_; uint8_t v___x_2039_; 
v_tail_2038_ = lean_ctor_get(v_x_2032_, 1);
v___x_2039_ = l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__2_spec__3(v_x_2031_, v_tail_2038_);
return v___x_2039_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__2___boxed(lean_object* v_x_2040_, lean_object* v_x_2041_){
_start:
{
uint8_t v_x_2900__boxed_2042_; uint8_t v_res_2043_; lean_object* v_r_2044_; 
v_x_2900__boxed_2042_ = lean_unbox(v_x_2040_);
v_res_2043_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__2(v_x_2900__boxed_2042_, v_x_2041_);
lean_dec(v_x_2041_);
v_r_2044_ = lean_box(v_res_2043_);
return v_r_2044_;
}
}
LEAN_EXPORT uint8_t l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__4_spec__6(uint8_t v_x_2045_, lean_object* v_x_2046_){
_start:
{
if (lean_obj_tag(v_x_2046_) == 0)
{
return v_x_2045_;
}
else
{
lean_object* v_head_2047_; lean_object* v_tail_2048_; lean_object* v_type_2049_; lean_object* v_ctors_2050_; uint8_t v___y_2052_; 
v_head_2047_ = lean_ctor_get(v_x_2046_, 0);
v_tail_2048_ = lean_ctor_get(v_x_2046_, 1);
v_type_2049_ = lean_ctor_get(v_head_2047_, 1);
v_ctors_2050_ = lean_ctor_get(v_head_2047_, 2);
if (v_x_2045_ == 0)
{
uint8_t v___x_2055_; 
v___x_2055_ = l_Lean_Expr_hasNativeComputationAxiom(v_type_2049_);
v___y_2052_ = v___x_2055_;
goto v___jp_2051_;
}
else
{
v___y_2052_ = v_x_2045_;
goto v___jp_2051_;
}
v___jp_2051_:
{
uint8_t v___x_2053_; 
v___x_2053_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__2(v___y_2052_, v_ctors_2050_);
v_x_2045_ = v___x_2053_;
v_x_2046_ = v_tail_2048_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__4_spec__6___boxed(lean_object* v_x_2056_, lean_object* v_x_2057_){
_start:
{
uint8_t v_x_2918__boxed_2058_; uint8_t v_res_2059_; lean_object* v_r_2060_; 
v_x_2918__boxed_2058_ = lean_unbox(v_x_2056_);
v_res_2059_ = l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__4_spec__6(v_x_2918__boxed_2058_, v_x_2057_);
lean_dec(v_x_2057_);
v_r_2060_ = lean_box(v_res_2059_);
return v_r_2060_;
}
}
LEAN_EXPORT uint8_t l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__4(uint8_t v_x_2061_, lean_object* v_x_2062_){
_start:
{
if (lean_obj_tag(v_x_2062_) == 0)
{
return v_x_2061_;
}
else
{
lean_object* v_head_2063_; lean_object* v_tail_2064_; lean_object* v_type_2065_; lean_object* v_ctors_2066_; uint8_t v___y_2068_; 
v_head_2063_ = lean_ctor_get(v_x_2062_, 0);
v_tail_2064_ = lean_ctor_get(v_x_2062_, 1);
v_type_2065_ = lean_ctor_get(v_head_2063_, 1);
v_ctors_2066_ = lean_ctor_get(v_head_2063_, 2);
if (v_x_2061_ == 0)
{
uint8_t v___x_2071_; 
v___x_2071_ = l_Lean_Expr_hasNativeComputationAxiom(v_type_2065_);
v___y_2068_ = v___x_2071_;
goto v___jp_2067_;
}
else
{
v___y_2068_ = v_x_2061_;
goto v___jp_2067_;
}
v___jp_2067_:
{
uint8_t v___x_2069_; uint8_t v___x_2070_; 
v___x_2069_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__2(v___y_2068_, v_ctors_2066_);
v___x_2070_ = l_List_foldlM___at___00List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__4_spec__6(v___x_2069_, v_tail_2064_);
return v___x_2070_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__4___boxed(lean_object* v_x_2072_, lean_object* v_x_2073_){
_start:
{
uint8_t v_x_2938__boxed_2074_; uint8_t v_res_2075_; lean_object* v_r_2076_; 
v_x_2938__boxed_2074_ = lean_unbox(v_x_2072_);
v_res_2075_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__4(v_x_2938__boxed_2074_, v_x_2073_);
lean_dec(v_x_2073_);
v_r_2076_ = lean_box(v_res_2075_);
return v_r_2076_;
}
}
LEAN_EXPORT uint8_t l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__3(uint8_t v_x_2077_, lean_object* v_x_2078_){
_start:
{
if (lean_obj_tag(v_x_2078_) == 0)
{
return v_x_2077_;
}
else
{
lean_object* v_head_2079_; lean_object* v_toConstantVal_2080_; lean_object* v_tail_2081_; lean_object* v_value_2082_; lean_object* v_type_2083_; uint8_t v___x_2084_; uint8_t v___x_2085_; 
v_head_2079_ = lean_ctor_get(v_x_2078_, 0);
v_toConstantVal_2080_ = lean_ctor_get(v_head_2079_, 0);
v_tail_2081_ = lean_ctor_get(v_x_2078_, 1);
v_value_2082_ = lean_ctor_get(v_head_2079_, 1);
v_type_2083_ = lean_ctor_get(v_toConstantVal_2080_, 2);
v___x_2084_ = l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1___lam__0(v_x_2077_, v_type_2083_);
v___x_2085_ = l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1___lam__0(v___x_2084_, v_value_2082_);
v_x_2077_ = v___x_2085_;
v_x_2078_ = v_tail_2081_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__3___boxed(lean_object* v_x_2087_, lean_object* v_x_2088_){
_start:
{
uint8_t v_x_2958__boxed_2089_; uint8_t v_res_2090_; lean_object* v_r_2091_; 
v_x_2958__boxed_2089_ = lean_unbox(v_x_2087_);
v_res_2090_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__3(v_x_2958__boxed_2089_, v_x_2088_);
lean_dec(v_x_2088_);
v_r_2091_ = lean_box(v_res_2090_);
return v_r_2091_;
}
}
LEAN_EXPORT uint8_t l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1(lean_object* v_d_2092_, uint8_t v_a_2093_){
_start:
{
switch(lean_obj_tag(v_d_2092_))
{
case 0:
{
lean_object* v_val_2094_; lean_object* v_toConstantVal_2095_; lean_object* v_type_2096_; uint8_t v___x_2097_; 
v_val_2094_ = lean_ctor_get(v_d_2092_, 0);
v_toConstantVal_2095_ = lean_ctor_get(v_val_2094_, 0);
v_type_2096_ = lean_ctor_get(v_toConstantVal_2095_, 2);
v___x_2097_ = l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1___lam__0(v_a_2093_, v_type_2096_);
return v___x_2097_;
}
case 4:
{
return v_a_2093_;
}
case 5:
{
lean_object* v_defns_2098_; uint8_t v___x_2099_; 
v_defns_2098_ = lean_ctor_get(v_d_2092_, 0);
v___x_2099_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__3(v_a_2093_, v_defns_2098_);
return v___x_2099_;
}
case 6:
{
lean_object* v_types_2100_; uint8_t v___x_2101_; 
v_types_2100_ = lean_ctor_get(v_d_2092_, 2);
v___x_2101_ = l_List_foldlM___at___00Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1_spec__4(v_a_2093_, v_types_2100_);
return v___x_2101_;
}
default: 
{
lean_object* v_val_2102_; lean_object* v_toConstantVal_2103_; lean_object* v_value_2104_; lean_object* v_type_2105_; uint8_t v___x_2106_; uint8_t v___x_2107_; 
v_val_2102_ = lean_ctor_get(v_d_2092_, 0);
v_toConstantVal_2103_ = lean_ctor_get(v_val_2102_, 0);
v_value_2104_ = lean_ctor_get(v_val_2102_, 1);
v_type_2105_ = lean_ctor_get(v_toConstantVal_2103_, 2);
v___x_2106_ = l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1___lam__0(v_a_2093_, v_type_2105_);
v___x_2107_ = l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1___lam__0(v___x_2106_, v_value_2104_);
return v___x_2107_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1___boxed(lean_object* v_d_2108_, lean_object* v_a_2109_){
_start:
{
uint8_t v_a_boxed_2110_; uint8_t v_res_2111_; lean_object* v_r_2112_; 
v_a_boxed_2110_ = lean_unbox(v_a_2109_);
v_res_2111_ = l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1(v_d_2108_, v_a_boxed_2110_);
lean_dec(v_d_2108_);
v_r_2112_ = lean_box(v_res_2111_);
return v_r_2112_;
}
}
LEAN_EXPORT lean_object* l_Lean_Declaration_getNativeComputationAxioms(lean_object* v_d_2115_){
_start:
{
uint8_t v___x_2116_; uint8_t v___x_2117_; 
v___x_2116_ = 0;
v___x_2117_ = l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__1(v_d_2115_, v___x_2116_);
if (v___x_2117_ == 0)
{
lean_object* v___x_2118_; 
lean_dec(v_d_2115_);
v___x_2118_ = ((lean_object*)(l_Lean_Declaration_getNativeComputationAxioms___closed__0));
return v___x_2118_;
}
else
{
lean_object* v___x_2119_; lean_object* v___x_2120_; 
v___x_2119_ = ((lean_object*)(l_Lean_Declaration_getNativeComputationAxioms___closed__0));
v___x_2120_ = l_Lean_Declaration_foldExprM___at___00Lean_Declaration_getNativeComputationAxioms_spec__2(v_d_2115_, v___x_2119_);
return v___x_2120_;
}
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_checkTrustEvalAsAxioms_spec__2(lean_object* v_x_2121_, lean_object* v_x_2122_){
_start:
{
if (lean_obj_tag(v_x_2121_) == 0)
{
if (lean_obj_tag(v_x_2122_) == 0)
{
uint8_t v___x_2123_; 
v___x_2123_ = 1;
return v___x_2123_;
}
else
{
uint8_t v___x_2124_; 
v___x_2124_ = 0;
return v___x_2124_;
}
}
else
{
if (lean_obj_tag(v_x_2122_) == 0)
{
uint8_t v___x_2125_; 
v___x_2125_ = 0;
return v___x_2125_;
}
else
{
lean_object* v_val_2126_; lean_object* v_val_2127_; uint8_t v_decide_2128_; 
v_val_2126_ = lean_ctor_get(v_x_2121_, 0);
v_val_2127_ = lean_ctor_get(v_x_2122_, 0);
v_decide_2128_ = lean_nat_dec_eq(v_val_2126_, v_val_2127_);
return v_decide_2128_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_checkTrustEvalAsAxioms_spec__2___boxed(lean_object* v_x_2129_, lean_object* v_x_2130_){
_start:
{
uint8_t v_res_2131_; lean_object* v_r_2132_; 
v_res_2131_ = l_instBEqOption_beq___at___00Lean_checkTrustEvalAsAxioms_spec__2(v_x_2129_, v_x_2130_);
lean_dec(v_x_2130_);
lean_dec(v_x_2129_);
v_r_2132_ = lean_box(v_res_2131_);
return v_r_2132_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_checkTrustEvalAsAxioms_spec__6(lean_object* v___x_2133_, lean_object* v_a_2134_, lean_object* v_a_2135_){
_start:
{
if (lean_obj_tag(v_a_2134_) == 0)
{
lean_object* v___x_2136_; 
v___x_2136_ = l_List_reverse___redArg(v_a_2135_);
return v___x_2136_;
}
else
{
lean_object* v_head_2137_; lean_object* v_tail_2138_; lean_object* v___x_2140_; uint8_t v_isShared_2141_; uint8_t v_isSharedCheck_2152_; 
v_head_2137_ = lean_ctor_get(v_a_2134_, 0);
v_tail_2138_ = lean_ctor_get(v_a_2134_, 1);
v_isSharedCheck_2152_ = !lean_is_exclusive(v_a_2134_);
if (v_isSharedCheck_2152_ == 0)
{
v___x_2140_ = v_a_2134_;
v_isShared_2141_ = v_isSharedCheck_2152_;
goto v_resetjp_2139_;
}
else
{
lean_inc(v_tail_2138_);
lean_inc(v_head_2137_);
lean_dec(v_a_2134_);
v___x_2140_ = lean_box(0);
v_isShared_2141_ = v_isSharedCheck_2152_;
goto v_resetjp_2139_;
}
v_resetjp_2139_:
{
lean_object* v___x_2142_; uint8_t v___x_2143_; lean_object* v___x_2144_; lean_object* v___x_2145_; lean_object* v___x_2146_; lean_object* v___x_2147_; lean_object* v___x_2149_; 
v___x_2142_ = lean_unsigned_to_nat(0u);
v___x_2143_ = lean_nat_dec_eq(v___x_2133_, v___x_2142_);
v___x_2144_ = lean_obj_once(&l_Lean_warnIfUsesSorry___closed__17, &l_Lean_warnIfUsesSorry___closed__17_once, _init_l_Lean_warnIfUsesSorry___closed__17);
v___x_2145_ = l_Lean_MessageData_ofConstName(v_head_2137_, v___x_2143_);
v___x_2146_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2146_, 0, v___x_2144_);
lean_ctor_set(v___x_2146_, 1, v___x_2145_);
v___x_2147_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2147_, 0, v___x_2146_);
lean_ctor_set(v___x_2147_, 1, v___x_2144_);
if (v_isShared_2141_ == 0)
{
lean_ctor_set(v___x_2140_, 1, v_a_2135_);
lean_ctor_set(v___x_2140_, 0, v___x_2147_);
v___x_2149_ = v___x_2140_;
goto v_reusejp_2148_;
}
else
{
lean_object* v_reuseFailAlloc_2151_; 
v_reuseFailAlloc_2151_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2151_, 0, v___x_2147_);
lean_ctor_set(v_reuseFailAlloc_2151_, 1, v_a_2135_);
v___x_2149_ = v_reuseFailAlloc_2151_;
goto v_reusejp_2148_;
}
v_reusejp_2148_:
{
v_a_2134_ = v_tail_2138_;
v_a_2135_ = v___x_2149_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_checkTrustEvalAsAxioms_spec__6___boxed(lean_object* v___x_2153_, lean_object* v_a_2154_, lean_object* v_a_2155_){
_start:
{
lean_object* v_res_2156_; 
v_res_2156_ = l_List_mapTR_loop___at___00Lean_checkTrustEvalAsAxioms_spec__6(v___x_2153_, v_a_2154_, v_a_2155_);
lean_dec(v___x_2153_);
return v_res_2156_;
}
}
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_checkTrustEvalAsAxioms_spec__5(lean_object* v_ref_2157_, lean_object* v_msgData_2158_, lean_object* v___y_2159_, lean_object* v___y_2160_){
_start:
{
uint8_t v___x_2162_; uint8_t v___x_2163_; lean_object* v___x_2164_; 
v___x_2162_ = 2;
v___x_2163_ = 0;
v___x_2164_ = l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11(v_ref_2157_, v_msgData_2158_, v___x_2162_, v___x_2163_, v___y_2159_, v___y_2160_);
return v___x_2164_;
}
}
LEAN_EXPORT lean_object* l_Lean_logErrorAt___at___00Lean_checkTrustEvalAsAxioms_spec__5___boxed(lean_object* v_ref_2165_, lean_object* v_msgData_2166_, lean_object* v___y_2167_, lean_object* v___y_2168_, lean_object* v___y_2169_){
_start:
{
lean_object* v_res_2170_; 
v_res_2170_ = l_Lean_logErrorAt___at___00Lean_checkTrustEvalAsAxioms_spec__5(v_ref_2165_, v_msgData_2166_, v___y_2167_, v___y_2168_);
lean_dec(v___y_2168_);
lean_dec_ref(v___y_2167_);
lean_dec(v_ref_2165_);
return v_res_2170_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__1(void){
_start:
{
lean_object* v___x_2172_; lean_object* v___x_2173_; 
v___x_2172_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__0));
v___x_2173_ = l_Lean_stringToMessageData(v___x_2172_);
return v___x_2173_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__3(void){
_start:
{
lean_object* v___x_2175_; lean_object* v___x_2176_; 
v___x_2175_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__2));
v___x_2176_ = l_Lean_stringToMessageData(v___x_2175_);
return v___x_2176_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__6(void){
_start:
{
lean_object* v___x_2180_; lean_object* v___x_2181_; 
v___x_2180_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__5));
v___x_2181_ = l_Lean_MessageData_ofFormat(v___x_2180_);
return v___x_2181_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__8(void){
_start:
{
lean_object* v___x_2183_; lean_object* v___x_2184_; 
v___x_2183_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__7));
v___x_2184_ = l_Lean_stringToMessageData(v___x_2183_);
return v___x_2184_;
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__10(void){
_start:
{
lean_object* v___x_2186_; lean_object* v___x_2187_; 
v___x_2186_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__9));
v___x_2187_ = l_Lean_stringToMessageData(v___x_2186_);
return v___x_2187_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7(lean_object* v___x_2188_, lean_object* v_as_2189_, size_t v_sz_2190_, size_t v_i_2191_, lean_object* v_b_2192_, lean_object* v___y_2193_, lean_object* v___y_2194_){
_start:
{
uint8_t v___x_2196_; 
v___x_2196_ = lean_usize_dec_lt(v_i_2191_, v_sz_2190_);
if (v___x_2196_ == 0)
{
lean_object* v___x_2197_; 
v___x_2197_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2197_, 0, v_b_2192_);
return v___x_2197_;
}
else
{
lean_object* v_a_2198_; lean_object* v_fst_2199_; lean_object* v_snd_2200_; lean_object* v___x_2202_; uint8_t v_isShared_2203_; uint8_t v_isSharedCheck_2233_; 
v_a_2198_ = lean_array_uget(v_as_2189_, v_i_2191_);
v_fst_2199_ = lean_ctor_get(v_a_2198_, 0);
v_snd_2200_ = lean_ctor_get(v_a_2198_, 1);
v_isSharedCheck_2233_ = !lean_is_exclusive(v_a_2198_);
if (v_isSharedCheck_2233_ == 0)
{
v___x_2202_ = v_a_2198_;
v_isShared_2203_ = v_isSharedCheck_2233_;
goto v_resetjp_2201_;
}
else
{
lean_inc(v_snd_2200_);
lean_inc(v_fst_2199_);
lean_dec(v_a_2198_);
v___x_2202_ = lean_box(0);
v_isShared_2203_ = v_isSharedCheck_2233_;
goto v_resetjp_2201_;
}
v_resetjp_2201_:
{
lean_object* v___x_2204_; lean_object* v___y_2206_; lean_object* v___x_2221_; lean_object* v___x_2222_; lean_object* v___x_2223_; lean_object* v___x_2224_; lean_object* v___x_2225_; lean_object* v___x_2226_; lean_object* v___x_2227_; uint8_t v___x_2228_; 
v___x_2204_ = lean_box(0);
lean_inc(v_snd_2200_);
v___x_2221_ = lean_array_to_list(v_snd_2200_);
v___x_2222_ = lean_box(0);
v___x_2223_ = l_List_mapTR_loop___at___00Lean_checkTrustEvalAsAxioms_spec__6(v___x_2188_, v___x_2221_, v___x_2222_);
v___x_2224_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__6, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__6_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__6);
v___x_2225_ = l_Lean_MessageData_joinSep(v___x_2223_, v___x_2224_);
v___x_2226_ = lean_array_get_size(v_snd_2200_);
lean_dec(v_snd_2200_);
v___x_2227_ = lean_unsigned_to_nat(1u);
v___x_2228_ = lean_nat_dec_eq(v___x_2226_, v___x_2227_);
if (v___x_2228_ == 0)
{
lean_object* v___x_2229_; lean_object* v___x_2230_; 
v___x_2229_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__8, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__8_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__8);
v___x_2230_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2230_, 0, v___x_2229_);
lean_ctor_set(v___x_2230_, 1, v___x_2225_);
v___y_2206_ = v___x_2230_;
goto v___jp_2205_;
}
else
{
lean_object* v___x_2231_; lean_object* v___x_2232_; 
v___x_2231_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__10, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__10_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__10);
v___x_2232_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2232_, 0, v___x_2231_);
lean_ctor_set(v___x_2232_, 1, v___x_2225_);
v___y_2206_ = v___x_2232_;
goto v___jp_2205_;
}
v___jp_2205_:
{
lean_object* v___x_2207_; lean_object* v___x_2208_; lean_object* v___x_2210_; 
v___x_2207_ = lean_obj_once(&l_Lean_warnIfUsesSorry___closed__17, &l_Lean_warnIfUsesSorry___closed__17_once, _init_l_Lean_warnIfUsesSorry___closed__17);
lean_inc(v_fst_2199_);
v___x_2208_ = l_Lean_MessageData_ofSyntax(v_fst_2199_);
if (v_isShared_2203_ == 0)
{
lean_ctor_set_tag(v___x_2202_, 7);
lean_ctor_set(v___x_2202_, 1, v___x_2208_);
lean_ctor_set(v___x_2202_, 0, v___x_2207_);
v___x_2210_ = v___x_2202_;
goto v_reusejp_2209_;
}
else
{
lean_object* v_reuseFailAlloc_2220_; 
v_reuseFailAlloc_2220_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2220_, 0, v___x_2207_);
lean_ctor_set(v_reuseFailAlloc_2220_, 1, v___x_2208_);
v___x_2210_ = v_reuseFailAlloc_2220_;
goto v_reusejp_2209_;
}
v_reusejp_2209_:
{
lean_object* v___x_2211_; lean_object* v___x_2212_; lean_object* v___x_2213_; lean_object* v___x_2214_; lean_object* v___x_2215_; lean_object* v___x_2216_; 
v___x_2211_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__1, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__1_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__1);
v___x_2212_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2212_, 0, v___x_2210_);
lean_ctor_set(v___x_2212_, 1, v___x_2211_);
v___x_2213_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2213_, 0, v___x_2212_);
lean_ctor_set(v___x_2213_, 1, v___y_2206_);
v___x_2214_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__3, &l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__3_once, _init_l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___closed__3);
v___x_2215_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_2215_, 0, v___x_2213_);
lean_ctor_set(v___x_2215_, 1, v___x_2214_);
v___x_2216_ = l_Lean_logErrorAt___at___00Lean_checkTrustEvalAsAxioms_spec__5(v_fst_2199_, v___x_2215_, v___y_2193_, v___y_2194_);
lean_dec(v_fst_2199_);
if (lean_obj_tag(v___x_2216_) == 0)
{
size_t v___x_2217_; size_t v___x_2218_; 
lean_dec_ref_known(v___x_2216_, 1);
v___x_2217_ = ((size_t)1ULL);
v___x_2218_ = lean_usize_add(v_i_2191_, v___x_2217_);
v_i_2191_ = v___x_2218_;
v_b_2192_ = v___x_2204_;
goto _start;
}
else
{
return v___x_2216_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7___boxed(lean_object* v___x_2234_, lean_object* v_as_2235_, lean_object* v_sz_2236_, lean_object* v_i_2237_, lean_object* v_b_2238_, lean_object* v___y_2239_, lean_object* v___y_2240_, lean_object* v___y_2241_){
_start:
{
size_t v_sz_boxed_2242_; size_t v_i_boxed_2243_; lean_object* v_res_2244_; 
v_sz_boxed_2242_ = lean_unbox_usize(v_sz_2236_);
lean_dec(v_sz_2236_);
v_i_boxed_2243_ = lean_unbox_usize(v_i_2237_);
lean_dec(v_i_2237_);
v_res_2244_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7(v___x_2234_, v_as_2235_, v_sz_boxed_2242_, v_i_boxed_2243_, v_b_2238_, v___y_2239_, v___y_2240_);
lean_dec(v___y_2240_);
lean_dec_ref(v___y_2239_);
lean_dec_ref(v_as_2235_);
lean_dec(v___x_2234_);
return v_res_2244_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_checkTrustEvalAsAxioms_spec__3___usize(lean_object* v___x_2245_, size_t v___x_2246_, lean_object* v___x_2247_, lean_object* v_as_2248_, size_t v_j_2249_){
_start:
{
lean_object* v_j_2250_; size_t v___x_2251_; uint8_t v___x_2252_; 
v_j_2250_ = lean_usize_to_nat(v_j_2249_);
v___x_2251_ = lean_array_size(v_as_2248_);
v___x_2252_ = lean_usize_dec_lt(v_j_2249_, v___x_2251_);
if (v___x_2252_ == 0)
{
lean_object* v___x_2253_; 
lean_dec(v_j_2250_);
v___x_2253_ = lean_box(0);
return v___x_2253_;
}
else
{
lean_object* v___x_2254_; lean_object* v_fst_2255_; lean_object* v___x_2256_; uint8_t v___y_2262_; lean_object* v___x_2264_; uint8_t v___x_2265_; 
v___x_2254_ = lean_array_uget_borrowed(v_as_2248_, v_j_2249_);
v_fst_2255_ = lean_ctor_get(v___x_2254_, 0);
v___x_2256_ = lean_usize_to_nat(v___x_2246_);
v___x_2264_ = lean_unsigned_to_nat(0u);
v___x_2265_ = lean_nat_dec_eq(v___x_2256_, v___x_2264_);
lean_dec(v___x_2256_);
if (lean_obj_tag(v___x_2245_) == 0)
{
v___y_2262_ = v___x_2265_;
goto v___jp_2261_;
}
else
{
lean_object* v___x_2266_; uint8_t v___x_2267_; 
v___x_2266_ = l_Lean_Syntax_getPos_x3f(v_fst_2255_, v___x_2265_);
v___x_2267_ = l_instBEqOption_beq___at___00Lean_checkTrustEvalAsAxioms_spec__2(v___x_2266_, v___x_2245_);
lean_dec(v___x_2266_);
if (v___x_2267_ == 0)
{
lean_dec(v_j_2250_);
goto v___jp_2257_;
}
else
{
lean_object* v___x_2268_; uint8_t v___x_2269_; 
v___x_2268_ = l_Lean_Syntax_getTailPos_x3f(v_fst_2255_, v___x_2265_);
v___x_2269_ = l_instBEqOption_beq___at___00Lean_checkTrustEvalAsAxioms_spec__2(v___x_2268_, v___x_2247_);
lean_dec(v___x_2268_);
v___y_2262_ = v___x_2269_;
goto v___jp_2261_;
}
}
v___jp_2257_:
{
size_t v___x_2258_; size_t v___x_2259_; 
v___x_2258_ = ((size_t)1ULL);
v___x_2259_ = lean_usize_add(v_j_2249_, v___x_2258_);
v_j_2249_ = v___x_2259_;
goto _start;
}
v___jp_2261_:
{
if (v___y_2262_ == 0)
{
lean_dec(v_j_2250_);
goto v___jp_2257_;
}
else
{
lean_object* v___x_2263_; 
v___x_2263_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2263_, 0, v_j_2250_);
return v___x_2263_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_checkTrustEvalAsAxioms_spec__3(lean_object* v___x_2270_, lean_object* v___x_2271_, lean_object* v___x_2272_, lean_object* v_as_2273_, lean_object* v_j_2274_){
_start:
{
uint8_t v___x_2294_; 
v___x_2294_ = lean_is_scalar(v___x_2271_);
if (v___x_2294_ == 0)
{
goto v___jp_2275_;
}
else
{
uint8_t v___x_2295_; 
v___x_2295_ = lean_is_scalar(v_j_2274_);
if (v___x_2295_ == 0)
{
goto v___jp_2275_;
}
else
{
size_t v___x_2296_; size_t v___x_2297_; lean_object* v___x_2298_; 
v___x_2296_ = lean_usize_of_nat(v___x_2271_);
v___x_2297_ = lean_usize_of_nat(v_j_2274_);
lean_dec(v_j_2274_);
v___x_2298_ = l_Array_findIdx_x3f_loop___at___00Lean_checkTrustEvalAsAxioms_spec__3___usize(v___x_2270_, v___x_2296_, v___x_2272_, v_as_2273_, v___x_2297_);
return v___x_2298_;
}
}
v___jp_2275_:
{
lean_object* v___x_2276_; uint8_t v___x_2277_; 
v___x_2276_ = lean_array_get_size(v_as_2273_);
v___x_2277_ = lean_nat_dec_lt(v_j_2274_, v___x_2276_);
if (v___x_2277_ == 0)
{
lean_object* v___x_2278_; 
lean_dec(v_j_2274_);
v___x_2278_ = lean_box(0);
return v___x_2278_;
}
else
{
lean_object* v___x_2279_; lean_object* v_fst_2280_; uint8_t v___y_2286_; lean_object* v___x_2288_; uint8_t v___x_2289_; 
v___x_2279_ = lean_array_fget_borrowed(v_as_2273_, v_j_2274_);
v_fst_2280_ = lean_ctor_get(v___x_2279_, 0);
v___x_2288_ = lean_unsigned_to_nat(0u);
v___x_2289_ = lean_nat_dec_eq(v___x_2271_, v___x_2288_);
if (lean_obj_tag(v___x_2270_) == 0)
{
v___y_2286_ = v___x_2289_;
goto v___jp_2285_;
}
else
{
lean_object* v___x_2290_; uint8_t v___x_2291_; 
v___x_2290_ = l_Lean_Syntax_getPos_x3f(v_fst_2280_, v___x_2289_);
v___x_2291_ = l_instBEqOption_beq___at___00Lean_checkTrustEvalAsAxioms_spec__2(v___x_2290_, v___x_2270_);
lean_dec(v___x_2290_);
if (v___x_2291_ == 0)
{
goto v___jp_2281_;
}
else
{
lean_object* v___x_2292_; uint8_t v___x_2293_; 
v___x_2292_ = l_Lean_Syntax_getTailPos_x3f(v_fst_2280_, v___x_2289_);
v___x_2293_ = l_instBEqOption_beq___at___00Lean_checkTrustEvalAsAxioms_spec__2(v___x_2292_, v___x_2272_);
lean_dec(v___x_2292_);
v___y_2286_ = v___x_2293_;
goto v___jp_2285_;
}
}
v___jp_2281_:
{
lean_object* v___x_2282_; lean_object* v___x_2283_; 
v___x_2282_ = lean_unsigned_to_nat(1u);
v___x_2283_ = lean_nat_add(v_j_2274_, v___x_2282_);
lean_dec(v_j_2274_);
v_j_2274_ = v___x_2283_;
goto _start;
}
v___jp_2285_:
{
if (v___y_2286_ == 0)
{
goto v___jp_2281_;
}
else
{
lean_object* v___x_2287_; 
v___x_2287_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2287_, 0, v_j_2274_);
return v___x_2287_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_checkTrustEvalAsAxioms_spec__3___usize___boxed(lean_object* v___x_2299_, lean_object* v___x_2300_, lean_object* v___x_2301_, lean_object* v_as_2302_, lean_object* v_j_2303_){
_start:
{
size_t v___x_3697__boxed_2304_; size_t v_j_boxed_2305_; lean_object* v_res_2306_; 
v___x_3697__boxed_2304_ = lean_unbox_usize(v___x_2300_);
lean_dec(v___x_2300_);
v_j_boxed_2305_ = lean_unbox_usize(v_j_2303_);
lean_dec(v_j_2303_);
v_res_2306_ = l_Array_findIdx_x3f_loop___at___00Lean_checkTrustEvalAsAxioms_spec__3___usize(v___x_2299_, v___x_3697__boxed_2304_, v___x_2301_, v_as_2302_, v_j_boxed_2305_);
lean_dec_ref(v_as_2302_);
lean_dec(v___x_2301_);
lean_dec(v___x_2299_);
return v_res_2306_;
}
}
LEAN_EXPORT lean_object* l_Array_findIdx_x3f_loop___at___00Lean_checkTrustEvalAsAxioms_spec__3___boxed(lean_object* v___x_2307_, lean_object* v___x_2308_, lean_object* v___x_2309_, lean_object* v_as_2310_, lean_object* v_j_2311_){
_start:
{
lean_object* v_res_2312_; 
v_res_2312_ = l_Array_findIdx_x3f_loop___at___00Lean_checkTrustEvalAsAxioms_spec__3(v___x_2307_, v___x_2308_, v___x_2309_, v_as_2310_, v_j_2311_);
lean_dec_ref(v_as_2310_);
lean_dec(v___x_2309_);
lean_dec(v___x_2308_);
lean_dec(v___x_2307_);
return v_res_2312_;
}
}
LEAN_EXPORT uint8_t l_List_any___at___00Lean_checkTrustEvalAsAxioms_spec__1(lean_object* v___x_2313_, lean_object* v_x_2314_){
_start:
{
if (lean_obj_tag(v_x_2314_) == 0)
{
uint8_t v___x_2315_; 
v___x_2315_ = 0;
return v___x_2315_;
}
else
{
lean_object* v_head_2316_; lean_object* v_tail_2317_; uint8_t v___x_2318_; 
v_head_2316_ = lean_ctor_get(v_x_2314_, 0);
v_tail_2317_ = lean_ctor_get(v_x_2314_, 1);
v___x_2318_ = l_Lean_Name_isPrefixOf(v___x_2313_, v_head_2316_);
if (v___x_2318_ == 0)
{
v_x_2314_ = v_tail_2317_;
goto _start;
}
else
{
return v___x_2318_;
}
}
}
}
LEAN_EXPORT lean_object* l_List_any___at___00Lean_checkTrustEvalAsAxioms_spec__1___boxed(lean_object* v___x_2320_, lean_object* v_x_2321_){
_start:
{
uint8_t v_res_2322_; lean_object* v_r_2323_; 
v_res_2322_ = l_List_any___at___00Lean_checkTrustEvalAsAxioms_spec__1(v___x_2320_, v_x_2321_);
lean_dec(v_x_2321_);
lean_dec(v___x_2320_);
v_r_2323_ = lean_box(v_res_2322_);
return v_r_2323_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__4___redArg(lean_object* v___x_2324_, lean_object* v___x_2325_, lean_object* v___x_2326_, lean_object* v_as_2327_, size_t v_sz_2328_, size_t v_i_2329_, lean_object* v_b_2330_){
_start:
{
uint8_t v___x_2332_; 
v___x_2332_ = lean_usize_dec_lt(v_i_2329_, v_sz_2328_);
if (v___x_2332_ == 0)
{
lean_object* v___x_2333_; 
v___x_2333_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2333_, 0, v_b_2330_);
return v___x_2333_;
}
else
{
lean_object* v_a_2335_; lean_object* v_a_2339_; lean_object* v___x_2340_; 
v_a_2339_ = lean_array_uget_borrowed(v_as_2327_, v_i_2329_);
v___x_2340_ = l_Lean_nativeComputationAxiomPrefix_x3f(v_a_2339_);
if (lean_obj_tag(v___x_2340_) == 1)
{
lean_object* v_val_2341_; lean_object* v___x_2342_; uint8_t v___x_2343_; 
v_val_2341_ = lean_ctor_get(v___x_2340_, 0);
lean_inc(v_val_2341_);
lean_dec_ref_known(v___x_2340_, 1);
v___x_2342_ = l_Lean_privateToUserName(v_val_2341_);
v___x_2343_ = l_List_any___at___00Lean_checkTrustEvalAsAxioms_spec__1(v___x_2342_, v___x_2324_);
lean_dec(v___x_2342_);
if (v___x_2343_ == 0)
{
v_a_2335_ = v_b_2330_;
goto v___jp_2334_;
}
else
{
lean_object* v___x_2344_; 
v___x_2344_ = l_Std_DTreeMap_Internal_Impl_Const_get_x3f___at___00Lean_NameMap_find_x3f_spec__0___redArg(v___x_2325_, v_a_2339_);
if (lean_obj_tag(v___x_2344_) == 1)
{
lean_object* v_val_2345_; lean_object* v___x_2346_; uint8_t v___x_2347_; lean_object* v___x_2348_; lean_object* v___x_2349_; lean_object* v___x_2350_; 
v_val_2345_ = lean_ctor_get(v___x_2344_, 0);
lean_inc(v_val_2345_);
lean_dec_ref_known(v___x_2344_, 1);
v___x_2346_ = lean_unsigned_to_nat(0u);
v___x_2347_ = lean_nat_dec_eq(v___x_2326_, v___x_2346_);
v___x_2348_ = l_Lean_Syntax_getPos_x3f(v_val_2345_, v___x_2347_);
v___x_2349_ = l_Lean_Syntax_getTailPos_x3f(v_val_2345_, v___x_2347_);
v___x_2350_ = l_Array_findIdx_x3f_loop___at___00Lean_checkTrustEvalAsAxioms_spec__3(v___x_2348_, v___x_2326_, v___x_2349_, v_b_2330_, v___x_2346_);
lean_dec(v___x_2349_);
lean_dec(v___x_2348_);
if (lean_obj_tag(v___x_2350_) == 1)
{
lean_object* v_val_2351_; lean_object* v___x_2352_; uint8_t v___x_2353_; 
lean_dec(v_val_2345_);
v_val_2351_ = lean_ctor_get(v___x_2350_, 0);
lean_inc(v_val_2351_);
lean_dec_ref_known(v___x_2350_, 1);
v___x_2352_ = lean_array_get_size(v_b_2330_);
v___x_2353_ = lean_nat_dec_lt(v_val_2351_, v___x_2352_);
if (v___x_2353_ == 0)
{
lean_dec(v_val_2351_);
v_a_2335_ = v_b_2330_;
goto v___jp_2334_;
}
else
{
lean_object* v_v_2354_; lean_object* v_fst_2355_; lean_object* v_snd_2356_; lean_object* v___x_2358_; uint8_t v_isShared_2359_; uint8_t v_isSharedCheck_2367_; 
v_v_2354_ = lean_array_fget(v_b_2330_, v_val_2351_);
v_fst_2355_ = lean_ctor_get(v_v_2354_, 0);
v_snd_2356_ = lean_ctor_get(v_v_2354_, 1);
v_isSharedCheck_2367_ = !lean_is_exclusive(v_v_2354_);
if (v_isSharedCheck_2367_ == 0)
{
v___x_2358_ = v_v_2354_;
v_isShared_2359_ = v_isSharedCheck_2367_;
goto v_resetjp_2357_;
}
else
{
lean_inc(v_snd_2356_);
lean_inc(v_fst_2355_);
lean_dec(v_v_2354_);
v___x_2358_ = lean_box(0);
v_isShared_2359_ = v_isSharedCheck_2367_;
goto v_resetjp_2357_;
}
v_resetjp_2357_:
{
lean_object* v___x_2360_; lean_object* v_xs_x27_2361_; lean_object* v___x_2362_; lean_object* v___x_2364_; 
v___x_2360_ = lean_box(0);
v_xs_x27_2361_ = lean_array_fset(v_b_2330_, v_val_2351_, v___x_2360_);
lean_inc(v_a_2339_);
v___x_2362_ = lean_array_push(v_snd_2356_, v_a_2339_);
if (v_isShared_2359_ == 0)
{
lean_ctor_set(v___x_2358_, 1, v___x_2362_);
v___x_2364_ = v___x_2358_;
goto v_reusejp_2363_;
}
else
{
lean_object* v_reuseFailAlloc_2366_; 
v_reuseFailAlloc_2366_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2366_, 0, v_fst_2355_);
lean_ctor_set(v_reuseFailAlloc_2366_, 1, v___x_2362_);
v___x_2364_ = v_reuseFailAlloc_2366_;
goto v_reusejp_2363_;
}
v_reusejp_2363_:
{
lean_object* v___x_2365_; 
v___x_2365_ = lean_array_fset(v_xs_x27_2361_, v_val_2351_, v___x_2364_);
lean_dec(v_val_2351_);
v_a_2335_ = v___x_2365_;
goto v___jp_2334_;
}
}
}
}
else
{
lean_object* v___x_2368_; lean_object* v___x_2369_; lean_object* v___x_2370_; lean_object* v___x_2371_; lean_object* v___x_2372_; 
lean_dec(v___x_2350_);
v___x_2368_ = lean_unsigned_to_nat(1u);
v___x_2369_ = lean_mk_empty_array_with_capacity(v___x_2368_);
lean_inc(v_a_2339_);
v___x_2370_ = lean_array_push(v___x_2369_, v_a_2339_);
v___x_2371_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2371_, 0, v_val_2345_);
lean_ctor_set(v___x_2371_, 1, v___x_2370_);
v___x_2372_ = lean_array_push(v_b_2330_, v___x_2371_);
v_a_2335_ = v___x_2372_;
goto v___jp_2334_;
}
}
else
{
lean_dec(v___x_2344_);
v_a_2335_ = v_b_2330_;
goto v___jp_2334_;
}
}
}
else
{
lean_dec(v___x_2340_);
v_a_2335_ = v_b_2330_;
goto v___jp_2334_;
}
v___jp_2334_:
{
size_t v___x_2336_; size_t v___x_2337_; 
v___x_2336_ = ((size_t)1ULL);
v___x_2337_ = lean_usize_add(v_i_2329_, v___x_2336_);
v_i_2329_ = v___x_2337_;
v_b_2330_ = v_a_2335_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__4___redArg___boxed(lean_object* v___x_2373_, lean_object* v___x_2374_, lean_object* v___x_2375_, lean_object* v_as_2376_, lean_object* v_sz_2377_, lean_object* v_i_2378_, lean_object* v_b_2379_, lean_object* v___y_2380_){
_start:
{
size_t v_sz_boxed_2381_; size_t v_i_boxed_2382_; lean_object* v_res_2383_; 
v_sz_boxed_2381_ = lean_unbox_usize(v_sz_2377_);
lean_dec(v_sz_2377_);
v_i_boxed_2382_ = lean_unbox_usize(v_i_2378_);
lean_dec(v_i_2378_);
v_res_2383_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__4___redArg(v___x_2373_, v___x_2374_, v___x_2375_, v_as_2376_, v_sz_boxed_2381_, v_i_boxed_2382_, v_b_2379_);
lean_dec_ref(v_as_2376_);
lean_dec(v___x_2375_);
lean_dec(v___x_2374_);
lean_dec(v___x_2373_);
return v_res_2383_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00Lean_checkTrustEvalAsAxioms_spec__0(lean_object* v_a_2384_, lean_object* v_a_2385_){
_start:
{
if (lean_obj_tag(v_a_2384_) == 0)
{
lean_object* v___x_2386_; 
v___x_2386_ = l_List_reverse___redArg(v_a_2385_);
return v___x_2386_;
}
else
{
lean_object* v_head_2387_; lean_object* v_tail_2388_; lean_object* v___x_2390_; uint8_t v_isShared_2391_; uint8_t v_isSharedCheck_2398_; 
v_head_2387_ = lean_ctor_get(v_a_2384_, 0);
v_tail_2388_ = lean_ctor_get(v_a_2384_, 1);
v_isSharedCheck_2398_ = !lean_is_exclusive(v_a_2384_);
if (v_isSharedCheck_2398_ == 0)
{
v___x_2390_ = v_a_2384_;
v_isShared_2391_ = v_isSharedCheck_2398_;
goto v_resetjp_2389_;
}
else
{
lean_inc(v_tail_2388_);
lean_inc(v_head_2387_);
lean_dec(v_a_2384_);
v___x_2390_ = lean_box(0);
v_isShared_2391_ = v_isSharedCheck_2398_;
goto v_resetjp_2389_;
}
v_resetjp_2389_:
{
lean_object* v___x_2392_; lean_object* v___x_2393_; lean_object* v___x_2395_; 
v___x_2392_ = l_Lean_Name_eraseMacroScopes(v_head_2387_);
lean_dec(v_head_2387_);
v___x_2393_ = l_Lean_privateToUserName(v___x_2392_);
if (v_isShared_2391_ == 0)
{
lean_ctor_set(v___x_2390_, 1, v_a_2385_);
lean_ctor_set(v___x_2390_, 0, v___x_2393_);
v___x_2395_ = v___x_2390_;
goto v_reusejp_2394_;
}
else
{
lean_object* v_reuseFailAlloc_2397_; 
v_reuseFailAlloc_2397_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2397_, 0, v___x_2393_);
lean_ctor_set(v_reuseFailAlloc_2397_, 1, v_a_2385_);
v___x_2395_ = v_reuseFailAlloc_2397_;
goto v_reusejp_2394_;
}
v_reusejp_2394_:
{
v_a_2384_ = v_tail_2388_;
v_a_2385_ = v___x_2395_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_checkTrustEvalAsAxioms(lean_object* v_decl_2401_, lean_object* v_a_2402_, lean_object* v_a_2403_){
_start:
{
lean_object* v___x_2405_; lean_object* v___x_2406_; uint8_t v___x_2407_; 
v___x_2405_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v_a_2402_);
v___x_2406_ = l_Lean_trustEvalAsAxioms;
v___x_2407_ = l_Lean_Option_get___at___00Lean_Kernel_Environment_addDecl_spec__0(v___x_2405_, v___x_2406_);
lean_dec_ref(v___x_2405_);
if (v___x_2407_ == 0)
{
lean_object* v___x_2408_; lean_object* v___x_2409_; lean_object* v___x_2410_; uint8_t v___x_2411_; 
lean_inc(v_decl_2401_);
v___x_2408_ = l_Lean_Declaration_getNativeComputationAxioms(v_decl_2401_);
v___x_2409_ = lean_array_get_size(v___x_2408_);
v___x_2410_ = lean_unsigned_to_nat(0u);
v___x_2411_ = lean_nat_dec_eq(v___x_2409_, v___x_2410_);
if (v___x_2411_ == 0)
{
lean_object* v___x_2412_; lean_object* v___x_2413_; lean_object* v_env_2414_; lean_object* v___x_2415_; lean_object* v_asyncMode_2416_; lean_object* v___x_2417_; lean_object* v___x_2418_; lean_object* v___x_2419_; lean_object* v___x_2420_; lean_object* v___x_2421_; lean_object* v___x_2422_; size_t v_sz_2423_; size_t v___x_2424_; lean_object* v___x_2425_; 
v___x_2412_ = lean_box(1);
v___x_2413_ = lean_st_ref_get(v_a_2403_);
v_env_2414_ = lean_ctor_get(v___x_2413_, 0);
lean_inc_ref(v_env_2414_);
lean_dec(v___x_2413_);
v___x_2415_ = l_Lean_nativeComputationRefExt;
v_asyncMode_2416_ = lean_ctor_get(v___x_2415_, 2);
v___x_2417_ = lean_box(0);
v___x_2418_ = l___private_Lean_Environment_0__Lean_EnvExtension_getStateUnsafe___redArg(v___x_2412_, v___x_2415_, v_env_2414_, v_asyncMode_2416_, v___x_2417_, v___x_2411_);
v___x_2419_ = l_Lean_Declaration_getNames(v_decl_2401_);
v___x_2420_ = lean_box(0);
v___x_2421_ = l_List_mapTR_loop___at___00Lean_checkTrustEvalAsAxioms_spec__0(v___x_2419_, v___x_2420_);
v___x_2422_ = ((lean_object*)(l_Lean_checkTrustEvalAsAxioms___closed__0));
v_sz_2423_ = lean_array_size(v___x_2408_);
v___x_2424_ = ((size_t)0ULL);
v___x_2425_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__4___redArg(v___x_2421_, v___x_2418_, v___x_2409_, v___x_2408_, v_sz_2423_, v___x_2424_, v___x_2422_);
lean_dec_ref(v___x_2408_);
lean_dec(v___x_2418_);
lean_dec(v___x_2421_);
if (lean_obj_tag(v___x_2425_) == 0)
{
lean_object* v_a_2426_; lean_object* v___x_2427_; size_t v_sz_2428_; lean_object* v___x_2429_; 
v_a_2426_ = lean_ctor_get(v___x_2425_, 0);
lean_inc(v_a_2426_);
lean_dec_ref_known(v___x_2425_, 1);
v___x_2427_ = lean_box(0);
v_sz_2428_ = lean_array_size(v_a_2426_);
v___x_2429_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__7(v___x_2409_, v_a_2426_, v_sz_2428_, v___x_2424_, v___x_2427_, v_a_2402_, v_a_2403_);
lean_dec(v_a_2426_);
if (lean_obj_tag(v___x_2429_) == 0)
{
lean_object* v___x_2431_; uint8_t v_isShared_2432_; uint8_t v_isSharedCheck_2436_; 
v_isSharedCheck_2436_ = !lean_is_exclusive(v___x_2429_);
if (v_isSharedCheck_2436_ == 0)
{
lean_object* v_unused_2437_; 
v_unused_2437_ = lean_ctor_get(v___x_2429_, 0);
lean_dec(v_unused_2437_);
v___x_2431_ = v___x_2429_;
v_isShared_2432_ = v_isSharedCheck_2436_;
goto v_resetjp_2430_;
}
else
{
lean_dec(v___x_2429_);
v___x_2431_ = lean_box(0);
v_isShared_2432_ = v_isSharedCheck_2436_;
goto v_resetjp_2430_;
}
v_resetjp_2430_:
{
lean_object* v___x_2434_; 
if (v_isShared_2432_ == 0)
{
lean_ctor_set(v___x_2431_, 0, v___x_2427_);
v___x_2434_ = v___x_2431_;
goto v_reusejp_2433_;
}
else
{
lean_object* v_reuseFailAlloc_2435_; 
v_reuseFailAlloc_2435_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2435_, 0, v___x_2427_);
v___x_2434_ = v_reuseFailAlloc_2435_;
goto v_reusejp_2433_;
}
v_reusejp_2433_:
{
return v___x_2434_;
}
}
}
else
{
return v___x_2429_;
}
}
else
{
lean_object* v_a_2438_; lean_object* v___x_2440_; uint8_t v_isShared_2441_; uint8_t v_isSharedCheck_2445_; 
v_a_2438_ = lean_ctor_get(v___x_2425_, 0);
v_isSharedCheck_2445_ = !lean_is_exclusive(v___x_2425_);
if (v_isSharedCheck_2445_ == 0)
{
v___x_2440_ = v___x_2425_;
v_isShared_2441_ = v_isSharedCheck_2445_;
goto v_resetjp_2439_;
}
else
{
lean_inc(v_a_2438_);
lean_dec(v___x_2425_);
v___x_2440_ = lean_box(0);
v_isShared_2441_ = v_isSharedCheck_2445_;
goto v_resetjp_2439_;
}
v_resetjp_2439_:
{
lean_object* v___x_2443_; 
if (v_isShared_2441_ == 0)
{
v___x_2443_ = v___x_2440_;
goto v_reusejp_2442_;
}
else
{
lean_object* v_reuseFailAlloc_2444_; 
v_reuseFailAlloc_2444_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2444_, 0, v_a_2438_);
v___x_2443_ = v_reuseFailAlloc_2444_;
goto v_reusejp_2442_;
}
v_reusejp_2442_:
{
return v___x_2443_;
}
}
}
}
else
{
lean_object* v___x_2446_; lean_object* v___x_2447_; 
lean_dec_ref(v___x_2408_);
lean_dec(v_decl_2401_);
v___x_2446_ = lean_box(0);
v___x_2447_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2447_, 0, v___x_2446_);
return v___x_2447_;
}
}
else
{
lean_object* v___x_2448_; lean_object* v___x_2449_; 
lean_dec(v_decl_2401_);
v___x_2448_ = lean_box(0);
v___x_2449_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2449_, 0, v___x_2448_);
return v___x_2449_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_checkTrustEvalAsAxioms___boxed(lean_object* v_decl_2450_, lean_object* v_a_2451_, lean_object* v_a_2452_, lean_object* v_a_2453_){
_start:
{
lean_object* v_res_2454_; 
v_res_2454_ = l_Lean_checkTrustEvalAsAxioms(v_decl_2450_, v_a_2451_, v_a_2452_);
lean_dec(v_a_2452_);
lean_dec_ref(v_a_2451_);
return v_res_2454_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__4(lean_object* v___x_2455_, lean_object* v___x_2456_, lean_object* v___x_2457_, lean_object* v_as_2458_, size_t v_sz_2459_, size_t v_i_2460_, lean_object* v_b_2461_, lean_object* v___y_2462_, lean_object* v___y_2463_){
_start:
{
lean_object* v___x_2465_; 
v___x_2465_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__4___redArg(v___x_2455_, v___x_2456_, v___x_2457_, v_as_2458_, v_sz_2459_, v_i_2460_, v_b_2461_);
return v___x_2465_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__4___boxed(lean_object* v___x_2466_, lean_object* v___x_2467_, lean_object* v___x_2468_, lean_object* v_as_2469_, lean_object* v_sz_2470_, lean_object* v_i_2471_, lean_object* v_b_2472_, lean_object* v___y_2473_, lean_object* v___y_2474_, lean_object* v___y_2475_){
_start:
{
size_t v_sz_boxed_2476_; size_t v_i_boxed_2477_; lean_object* v_res_2478_; 
v_sz_boxed_2476_ = lean_unbox_usize(v_sz_2470_);
lean_dec(v_sz_2470_);
v_i_boxed_2477_ = lean_unbox_usize(v_i_2471_);
lean_dec(v_i_2471_);
v_res_2478_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_checkTrustEvalAsAxioms_spec__4(v___x_2466_, v___x_2467_, v___x_2468_, v_as_2469_, v_sz_boxed_2476_, v_i_boxed_2477_, v_b_2472_, v___y_2473_, v___y_2474_);
lean_dec(v___y_2474_);
lean_dec_ref(v___y_2473_);
lean_dec_ref(v_as_2469_);
lean_dec(v___x_2468_);
lean_dec(v___x_2467_);
lean_dec(v___x_2466_);
return v_res_2478_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_2528_; uint8_t v___x_2529_; lean_object* v___x_2530_; lean_object* v___x_2531_; 
v___x_2528_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_initFn___closed__1_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_));
v___x_2529_ = 0;
v___x_2530_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_initFn___closed__20_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_));
v___x_2531_ = l_Lean_registerTraceClass(v___x_2528_, v___x_2529_, v___x_2530_);
return v___x_2531_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2____boxed(lean_object* v_a_2532_){
_start:
{
lean_object* v_res_2533_; 
v_res_2533_ = l___private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_();
return v_res_2533_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordOriginalConstKind(lean_object* v_env_2534_, lean_object* v_declName_2535_, uint8_t v_kind_2536_){
_start:
{
lean_object* v___x_2537_; uint8_t v___x_2538_; lean_object* v___x_2539_; lean_object* v___x_2540_; 
v___x_2537_ = l___private_Lean_OriginalConstKind_0__Lean_privateConstKindsExt;
v___x_2538_ = 0;
v___x_2539_ = lean_box(v_kind_2536_);
v___x_2540_ = l_Lean_MapDeclarationExtension_insert___redArg(v___x_2537_, v_env_2534_, v_declName_2535_, v___x_2539_, v___x_2538_);
return v___x_2540_;
}
}
LEAN_EXPORT lean_object* l_Lean_recordOriginalConstKind___boxed(lean_object* v_env_2541_, lean_object* v_declName_2542_, lean_object* v_kind_2543_){
_start:
{
uint8_t v_kind_boxed_2544_; lean_object* v_res_2545_; 
v_kind_boxed_2544_ = lean_unbox(v_kind_2543_);
v_res_2545_ = l_Lean_recordOriginalConstKind(v_env_2541_, v_declName_2542_, v_kind_boxed_2544_);
return v_res_2545_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(lean_object* v_env_2546_, lean_object* v___y_2547_){
_start:
{
lean_object* v___x_2549_; lean_object* v_nextMacroScope_2550_; lean_object* v_ngen_2551_; lean_object* v_auxDeclNGen_2552_; lean_object* v_traceState_2553_; lean_object* v_recordedDeps_2554_; lean_object* v_messages_2555_; lean_object* v_infoState_2556_; lean_object* v_snapshotTasks_2557_; lean_object* v___x_2559_; uint8_t v_isShared_2560_; uint8_t v_isSharedCheck_2568_; 
v___x_2549_ = lean_st_ref_take(v___y_2547_);
v_nextMacroScope_2550_ = lean_ctor_get(v___x_2549_, 1);
v_ngen_2551_ = lean_ctor_get(v___x_2549_, 2);
v_auxDeclNGen_2552_ = lean_ctor_get(v___x_2549_, 3);
v_traceState_2553_ = lean_ctor_get(v___x_2549_, 4);
v_recordedDeps_2554_ = lean_ctor_get(v___x_2549_, 6);
v_messages_2555_ = lean_ctor_get(v___x_2549_, 7);
v_infoState_2556_ = lean_ctor_get(v___x_2549_, 8);
v_snapshotTasks_2557_ = lean_ctor_get(v___x_2549_, 9);
v_isSharedCheck_2568_ = !lean_is_exclusive(v___x_2549_);
if (v_isSharedCheck_2568_ == 0)
{
lean_object* v_unused_2569_; lean_object* v_unused_2570_; 
v_unused_2569_ = lean_ctor_get(v___x_2549_, 5);
lean_dec(v_unused_2569_);
v_unused_2570_ = lean_ctor_get(v___x_2549_, 0);
lean_dec(v_unused_2570_);
v___x_2559_ = v___x_2549_;
v_isShared_2560_ = v_isSharedCheck_2568_;
goto v_resetjp_2558_;
}
else
{
lean_inc(v_snapshotTasks_2557_);
lean_inc(v_infoState_2556_);
lean_inc(v_messages_2555_);
lean_inc(v_recordedDeps_2554_);
lean_inc(v_traceState_2553_);
lean_inc(v_auxDeclNGen_2552_);
lean_inc(v_ngen_2551_);
lean_inc(v_nextMacroScope_2550_);
lean_dec(v___x_2549_);
v___x_2559_ = lean_box(0);
v_isShared_2560_ = v_isSharedCheck_2568_;
goto v_resetjp_2558_;
}
v_resetjp_2558_:
{
lean_object* v___x_2561_; lean_object* v___x_2562_; lean_object* v___x_2564_; 
v___x_2561_ = lean_box(0);
v___x_2562_ = lean_obj_once(&l_Lean_snapshotEnvLinterOptions___closed__2, &l_Lean_snapshotEnvLinterOptions___closed__2_once, _init_l_Lean_snapshotEnvLinterOptions___closed__2);
if (v_isShared_2560_ == 0)
{
lean_ctor_set(v___x_2559_, 5, v___x_2562_);
lean_ctor_set(v___x_2559_, 0, v_env_2546_);
v___x_2564_ = v___x_2559_;
goto v_reusejp_2563_;
}
else
{
lean_object* v_reuseFailAlloc_2567_; 
v_reuseFailAlloc_2567_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2567_, 0, v_env_2546_);
lean_ctor_set(v_reuseFailAlloc_2567_, 1, v_nextMacroScope_2550_);
lean_ctor_set(v_reuseFailAlloc_2567_, 2, v_ngen_2551_);
lean_ctor_set(v_reuseFailAlloc_2567_, 3, v_auxDeclNGen_2552_);
lean_ctor_set(v_reuseFailAlloc_2567_, 4, v_traceState_2553_);
lean_ctor_set(v_reuseFailAlloc_2567_, 5, v___x_2562_);
lean_ctor_set(v_reuseFailAlloc_2567_, 6, v_recordedDeps_2554_);
lean_ctor_set(v_reuseFailAlloc_2567_, 7, v_messages_2555_);
lean_ctor_set(v_reuseFailAlloc_2567_, 8, v_infoState_2556_);
lean_ctor_set(v_reuseFailAlloc_2567_, 9, v_snapshotTasks_2557_);
v___x_2564_ = v_reuseFailAlloc_2567_;
goto v_reusejp_2563_;
}
v_reusejp_2563_:
{
lean_object* v___x_2565_; lean_object* v___x_2566_; 
v___x_2565_ = lean_st_ref_put(v___y_2547_, v___x_2564_);
v___x_2566_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2566_, 0, v___x_2561_);
return v___x_2566_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg___boxed(lean_object* v_env_2571_, lean_object* v___y_2572_, lean_object* v___y_2573_){
_start:
{
lean_object* v_res_2574_; 
v_res_2574_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v_env_2571_, v___y_2572_);
lean_dec(v___y_2572_);
return v_res_2574_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1(lean_object* v_env_2575_, lean_object* v___y_2576_, lean_object* v___y_2577_){
_start:
{
lean_object* v___x_2579_; 
v___x_2579_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v_env_2575_, v___y_2577_);
return v___x_2579_;
}
}
LEAN_EXPORT lean_object* l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___boxed(lean_object* v_env_2580_, lean_object* v___y_2581_, lean_object* v___y_2582_, lean_object* v___y_2583_){
_start:
{
lean_object* v_res_2584_; 
v_res_2584_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1(v_env_2580_, v___y_2581_, v___y_2582_);
lean_dec(v___y_2582_);
lean_dec_ref(v___y_2581_);
return v_res_2584_;
}
}
static lean_object* _init_l_Lean_throwInterruptException___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__3___redArg___closed__0(void){
_start:
{
lean_object* v___x_2585_; lean_object* v___x_2586_; lean_object* v___x_2587_; 
v___x_2585_ = lean_box(0);
v___x_2586_ = l_Lean_interruptExceptionId;
v___x_2587_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2587_, 0, v___x_2586_);
lean_ctor_set(v___x_2587_, 1, v___x_2585_);
return v___x_2587_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__3___redArg(){
_start:
{
lean_object* v___x_2589_; lean_object* v___x_2590_; 
v___x_2589_ = lean_obj_once(&l_Lean_throwInterruptException___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__3___redArg___closed__0, &l_Lean_throwInterruptException___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__3___redArg___closed__0_once, _init_l_Lean_throwInterruptException___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__3___redArg___closed__0);
v___x_2590_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2590_, 0, v___x_2589_);
return v___x_2590_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__3___redArg___boxed(lean_object* v___y_2591_){
_start:
{
lean_object* v_res_2592_; 
v_res_2592_ = l_Lean_throwInterruptException___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__3___redArg();
return v_res_2592_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__2___redArg(lean_object* v_msg_2593_, lean_object* v___y_2594_, lean_object* v___y_2595_){
_start:
{
lean_object* v_ref_2597_; lean_object* v___x_2598_; lean_object* v_a_2599_; lean_object* v___x_2601_; uint8_t v_isShared_2602_; uint8_t v_isSharedCheck_2607_; 
v_ref_2597_ = lean_ctor_get(v___y_2594_, 2);
v___x_2598_ = l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14(v_msg_2593_, v___y_2594_, v___y_2595_);
v_a_2599_ = lean_ctor_get(v___x_2598_, 0);
v_isSharedCheck_2607_ = !lean_is_exclusive(v___x_2598_);
if (v_isSharedCheck_2607_ == 0)
{
v___x_2601_ = v___x_2598_;
v_isShared_2602_ = v_isSharedCheck_2607_;
goto v_resetjp_2600_;
}
else
{
lean_inc(v_a_2599_);
lean_dec(v___x_2598_);
v___x_2601_ = lean_box(0);
v_isShared_2602_ = v_isSharedCheck_2607_;
goto v_resetjp_2600_;
}
v_resetjp_2600_:
{
lean_object* v___x_2603_; lean_object* v___x_2605_; 
lean_inc(v_ref_2597_);
v___x_2603_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2603_, 0, v_ref_2597_);
lean_ctor_set(v___x_2603_, 1, v_a_2599_);
if (v_isShared_2602_ == 0)
{
lean_ctor_set_tag(v___x_2601_, 1);
lean_ctor_set(v___x_2601_, 0, v___x_2603_);
v___x_2605_ = v___x_2601_;
goto v_reusejp_2604_;
}
else
{
lean_object* v_reuseFailAlloc_2606_; 
v_reuseFailAlloc_2606_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2606_, 0, v___x_2603_);
v___x_2605_ = v_reuseFailAlloc_2606_;
goto v_reusejp_2604_;
}
v_reusejp_2604_:
{
return v___x_2605_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__2___redArg___boxed(lean_object* v_msg_2608_, lean_object* v___y_2609_, lean_object* v___y_2610_, lean_object* v___y_2611_){
_start:
{
lean_object* v_res_2612_; 
v_res_2612_ = l_Lean_throwError___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__2___redArg(v_msg_2608_, v___y_2609_, v___y_2610_);
lean_dec(v___y_2610_);
lean_dec_ref(v___y_2609_);
return v_res_2612_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0___redArg(lean_object* v_ex_2613_, lean_object* v___y_2614_, lean_object* v___y_2615_){
_start:
{
lean_object* v___y_2618_; lean_object* v___y_2619_; 
if (lean_obj_tag(v_ex_2613_) == 16)
{
lean_object* v___x_2623_; lean_object* v_a_2624_; lean_object* v___x_2626_; uint8_t v_isShared_2627_; uint8_t v_isSharedCheck_2631_; 
v___x_2623_ = l_Lean_throwInterruptException___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__3___redArg();
v_a_2624_ = lean_ctor_get(v___x_2623_, 0);
v_isSharedCheck_2631_ = !lean_is_exclusive(v___x_2623_);
if (v_isSharedCheck_2631_ == 0)
{
v___x_2626_ = v___x_2623_;
v_isShared_2627_ = v_isSharedCheck_2631_;
goto v_resetjp_2625_;
}
else
{
lean_inc(v_a_2624_);
lean_dec(v___x_2623_);
v___x_2626_ = lean_box(0);
v_isShared_2627_ = v_isSharedCheck_2631_;
goto v_resetjp_2625_;
}
v_resetjp_2625_:
{
lean_object* v___x_2629_; 
if (v_isShared_2627_ == 0)
{
v___x_2629_ = v___x_2626_;
goto v_reusejp_2628_;
}
else
{
lean_object* v_reuseFailAlloc_2630_; 
v_reuseFailAlloc_2630_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2630_, 0, v_a_2624_);
v___x_2629_ = v_reuseFailAlloc_2630_;
goto v_reusejp_2628_;
}
v_reusejp_2628_:
{
return v___x_2629_;
}
}
}
else
{
v___y_2618_ = v___y_2614_;
v___y_2619_ = v___y_2615_;
goto v___jp_2617_;
}
v___jp_2617_:
{
lean_object* v___x_2620_; lean_object* v___x_2621_; lean_object* v___x_2622_; 
v___x_2620_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_2618_);
v___x_2621_ = l_Lean_Kernel_Exception_toMessageData(v_ex_2613_, v___x_2620_);
v___x_2622_ = l_Lean_throwError___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__2___redArg(v___x_2621_, v___y_2618_, v___y_2619_);
return v___x_2622_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0___redArg___boxed(lean_object* v_ex_2632_, lean_object* v___y_2633_, lean_object* v___y_2634_, lean_object* v___y_2635_){
_start:
{
lean_object* v_res_2636_; 
v_res_2636_ = l_Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0___redArg(v_ex_2632_, v___y_2633_, v___y_2634_);
lean_dec(v___y_2634_);
lean_dec_ref(v___y_2633_);
return v_res_2636_;
}
}
LEAN_EXPORT lean_object* l_Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0___redArg(lean_object* v_x_2637_, lean_object* v___y_2638_, lean_object* v___y_2639_){
_start:
{
if (lean_obj_tag(v_x_2637_) == 0)
{
lean_object* v_a_2641_; lean_object* v___x_2642_; 
v_a_2641_ = lean_ctor_get(v_x_2637_, 0);
lean_inc(v_a_2641_);
lean_dec_ref_known(v_x_2637_, 1);
v___x_2642_ = l_Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0___redArg(v_a_2641_, v___y_2638_, v___y_2639_);
return v___x_2642_;
}
else
{
lean_object* v_a_2643_; lean_object* v___x_2645_; uint8_t v_isShared_2646_; uint8_t v_isSharedCheck_2650_; 
v_a_2643_ = lean_ctor_get(v_x_2637_, 0);
v_isSharedCheck_2650_ = !lean_is_exclusive(v_x_2637_);
if (v_isSharedCheck_2650_ == 0)
{
v___x_2645_ = v_x_2637_;
v_isShared_2646_ = v_isSharedCheck_2650_;
goto v_resetjp_2644_;
}
else
{
lean_inc(v_a_2643_);
lean_dec(v_x_2637_);
v___x_2645_ = lean_box(0);
v_isShared_2646_ = v_isSharedCheck_2650_;
goto v_resetjp_2644_;
}
v_resetjp_2644_:
{
lean_object* v___x_2648_; 
if (v_isShared_2646_ == 0)
{
lean_ctor_set_tag(v___x_2645_, 0);
v___x_2648_ = v___x_2645_;
goto v_reusejp_2647_;
}
else
{
lean_object* v_reuseFailAlloc_2649_; 
v_reuseFailAlloc_2649_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2649_, 0, v_a_2643_);
v___x_2648_ = v_reuseFailAlloc_2649_;
goto v_reusejp_2647_;
}
v_reusejp_2647_:
{
return v___x_2648_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0___redArg___boxed(lean_object* v_x_2651_, lean_object* v___y_2652_, lean_object* v___y_2653_, lean_object* v___y_2654_){
_start:
{
lean_object* v_res_2655_; 
v_res_2655_ = l_Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0___redArg(v_x_2651_, v___y_2652_, v___y_2653_);
lean_dec(v___y_2653_);
lean_dec_ref(v___y_2652_);
return v_res_2655_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__3(void){
_start:
{
lean_object* v___x_2662_; lean_object* v___x_2663_; 
v___x_2662_ = lean_unsigned_to_nat(1u);
v___x_2663_ = l_Lean_Level_ofNat(v___x_2662_);
return v___x_2663_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__4(void){
_start:
{
lean_object* v___x_2664_; lean_object* v___x_2665_; lean_object* v___x_2666_; 
v___x_2664_ = lean_box(0);
v___x_2665_ = lean_obj_once(&l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__3, &l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__3_once, _init_l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__3);
v___x_2666_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2666_, 0, v___x_2665_);
lean_ctor_set(v___x_2666_, 1, v___x_2664_);
return v___x_2666_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__5(void){
_start:
{
lean_object* v___x_2667_; lean_object* v___x_2668_; lean_object* v___x_2669_; 
v___x_2667_ = lean_obj_once(&l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__4, &l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__4_once, _init_l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__4);
v___x_2668_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__2));
v___x_2669_ = l_Lean_mkConst(v___x_2668_, v___x_2667_);
return v___x_2669_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__6(void){
_start:
{
lean_object* v___x_2670_; lean_object* v___x_2671_; 
v___x_2670_ = lean_unsigned_to_nat(0u);
v___x_2671_ = l_Lean_Level_ofNat(v___x_2670_);
return v___x_2671_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__7(void){
_start:
{
lean_object* v___x_2672_; lean_object* v___x_2673_; 
v___x_2672_ = lean_obj_once(&l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__6, &l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__6_once, _init_l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__6);
v___x_2673_ = l_Lean_mkSort(v___x_2672_);
return v___x_2673_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__11(void){
_start:
{
lean_object* v___x_2679_; lean_object* v___x_2680_; lean_object* v___x_2681_; 
v___x_2679_ = lean_box(0);
v___x_2680_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__10));
v___x_2681_ = l_Lean_mkConst(v___x_2680_, v___x_2679_);
return v___x_2681_;
}
}
static lean_object* _init_l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__12(void){
_start:
{
lean_object* v___x_2682_; lean_object* v___x_2683_; lean_object* v___x_2684_; lean_object* v___x_2685_; 
v___x_2682_ = lean_obj_once(&l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__11, &l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__11_once, _init_l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__11);
v___x_2683_ = lean_obj_once(&l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__7, &l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__7_once, _init_l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__7);
v___x_2684_ = lean_obj_once(&l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__5, &l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__5_once, _init_l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__5);
v___x_2685_ = l_Lean_mkAppB(v___x_2684_, v___x_2683_, v___x_2682_);
return v___x_2685_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg(lean_object* v_as_x27_2691_, lean_object* v_b_2692_, lean_object* v___y_2693_, lean_object* v___y_2694_){
_start:
{
if (lean_obj_tag(v_as_x27_2691_) == 0)
{
lean_object* v___x_2696_; 
v___x_2696_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2696_, 0, v_b_2692_);
return v___x_2696_;
}
else
{
lean_object* v_head_2697_; lean_object* v_tail_2698_; lean_object* v___x_2699_; lean_object* v_a_2701_; lean_object* v___x_2707_; lean_object* v___x_2708_; lean_object* v___x_2709_; uint8_t v___x_2710_; lean_object* v___x_2711_; lean_object* v___x_2712_; lean_object* v___x_2713_; lean_object* v_toCold_2714_; lean_object* v_env_2715_; lean_object* v_cancelTk_x3f_2716_; lean_object* v___x_2717_; lean_object* v___x_2718_; lean_object* v___x_2719_; 
lean_dec_ref(v_b_2692_);
v_head_2697_ = lean_ctor_get(v_as_x27_2691_, 0);
v_tail_2698_ = lean_ctor_get(v_as_x27_2691_, 1);
v___x_2699_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__0));
v___x_2707_ = lean_box(0);
v___x_2708_ = lean_obj_once(&l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__12, &l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__12_once, _init_l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__12);
lean_inc(v_head_2697_);
v___x_2709_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_2709_, 0, v_head_2697_);
lean_ctor_set(v___x_2709_, 1, v___x_2707_);
lean_ctor_set(v___x_2709_, 2, v___x_2708_);
v___x_2710_ = 0;
v___x_2711_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2711_, 0, v___x_2709_);
lean_ctor_set_uint8(v___x_2711_, sizeof(void*)*1, v___x_2710_);
v___x_2712_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2712_, 0, v___x_2711_);
v___x_2713_ = lean_st_ref_get(v___y_2694_);
v_toCold_2714_ = lean_ctor_get(v___y_2693_, 0);
v_env_2715_ = lean_ctor_get(v___x_2713_, 0);
lean_inc_ref(v_env_2715_);
lean_dec(v___x_2713_);
v_cancelTk_x3f_2716_ = lean_ctor_get(v_toCold_2714_, 10);
v___x_2717_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_2693_);
v___x_2718_ = l___private_Lean_AddDecl_0__Lean_Environment_addDeclAux(v_env_2715_, v___x_2717_, v___x_2712_, v_cancelTk_x3f_2716_);
lean_dec_ref_known(v___x_2712_, 1);
lean_dec_ref(v___x_2717_);
v___x_2719_ = l_Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0___redArg(v___x_2718_, v___y_2693_, v___y_2694_);
if (lean_obj_tag(v___x_2719_) == 0)
{
lean_object* v_a_2720_; lean_object* v___x_2721_; lean_object* v___x_2723_; uint8_t v_isShared_2724_; uint8_t v_isSharedCheck_2729_; 
v_a_2720_ = lean_ctor_get(v___x_2719_, 0);
lean_inc(v_a_2720_);
lean_dec_ref_known(v___x_2719_, 1);
v___x_2721_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v_a_2720_, v___y_2694_);
v_isSharedCheck_2729_ = !lean_is_exclusive(v___x_2721_);
if (v_isSharedCheck_2729_ == 0)
{
lean_object* v_unused_2730_; 
v_unused_2730_ = lean_ctor_get(v___x_2721_, 0);
lean_dec(v_unused_2730_);
v___x_2723_ = v___x_2721_;
v_isShared_2724_ = v_isSharedCheck_2729_;
goto v_resetjp_2722_;
}
else
{
lean_dec(v___x_2721_);
v___x_2723_ = lean_box(0);
v_isShared_2724_ = v_isSharedCheck_2729_;
goto v_resetjp_2722_;
}
v_resetjp_2722_:
{
lean_object* v___x_2725_; lean_object* v___x_2727_; 
v___x_2725_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__14));
if (v_isShared_2724_ == 0)
{
lean_ctor_set(v___x_2723_, 0, v___x_2725_);
v___x_2727_ = v___x_2723_;
goto v_reusejp_2726_;
}
else
{
lean_object* v_reuseFailAlloc_2728_; 
v_reuseFailAlloc_2728_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2728_, 0, v___x_2725_);
v___x_2727_ = v_reuseFailAlloc_2728_;
goto v_reusejp_2726_;
}
v_reusejp_2726_:
{
return v___x_2727_;
}
}
}
else
{
lean_object* v_a_2731_; 
v_a_2731_ = lean_ctor_get(v___x_2719_, 0);
lean_inc(v_a_2731_);
lean_dec_ref_known(v___x_2719_, 1);
v_a_2701_ = v_a_2731_;
goto v___jp_2700_;
}
v___jp_2700_:
{
uint8_t v___x_2702_; 
v___x_2702_ = l_Lean_Exception_isInterrupt(v_a_2701_);
if (v___x_2702_ == 0)
{
uint8_t v___x_2703_; 
lean_inc_ref(v_a_2701_);
v___x_2703_ = l_Lean_Exception_isRuntime(v_a_2701_);
if (v___x_2703_ == 0)
{
lean_dec_ref(v_a_2701_);
v_as_x27_2691_ = v_tail_2698_;
v_b_2692_ = v___x_2699_;
goto _start;
}
else
{
lean_object* v___x_2705_; 
v___x_2705_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2705_, 0, v_a_2701_);
return v___x_2705_;
}
}
else
{
lean_object* v___x_2706_; 
v___x_2706_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_2706_, 0, v_a_2701_);
return v___x_2706_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___boxed(lean_object* v_as_x27_2732_, lean_object* v_b_2733_, lean_object* v___y_2734_, lean_object* v___y_2735_, lean_object* v___y_2736_){
_start:
{
lean_object* v_res_2737_; 
v_res_2737_ = l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg(v_as_x27_2732_, v_b_2733_, v___y_2734_, v___y_2735_);
lean_dec(v___y_2735_);
lean_dec_ref(v___y_2734_);
lean_dec(v_as_x27_2732_);
return v_res_2737_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom(lean_object* v_decl_2738_, lean_object* v_a_2739_, lean_object* v_a_2740_){
_start:
{
lean_object* v___y_2743_; lean_object* v___y_2744_; 
switch(lean_obj_tag(v_decl_2738_))
{
case 1:
{
lean_object* v_val_2770_; lean_object* v_toConstantVal_2771_; lean_object* v_a_2773_; uint8_t v___x_2792_; lean_object* v___x_2793_; lean_object* v_fallbackDecl_2794_; lean_object* v___x_2795_; lean_object* v_toCold_2796_; lean_object* v_env_2797_; lean_object* v_cancelTk_x3f_2798_; lean_object* v___x_2799_; lean_object* v___x_2800_; lean_object* v___x_2801_; 
v_val_2770_ = lean_ctor_get(v_decl_2738_, 0);
v_toConstantVal_2771_ = lean_ctor_get(v_val_2770_, 0);
v___x_2792_ = 0;
lean_inc_ref(v_toConstantVal_2771_);
v___x_2793_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2793_, 0, v_toConstantVal_2771_);
lean_ctor_set_uint8(v___x_2793_, sizeof(void*)*1, v___x_2792_);
v_fallbackDecl_2794_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_fallbackDecl_2794_, 0, v___x_2793_);
v___x_2795_ = lean_st_ref_get(v_a_2740_);
v_toCold_2796_ = lean_ctor_get(v_a_2739_, 0);
v_env_2797_ = lean_ctor_get(v___x_2795_, 0);
lean_inc_ref(v_env_2797_);
lean_dec(v___x_2795_);
v_cancelTk_x3f_2798_ = lean_ctor_get(v_toCold_2796_, 10);
v___x_2799_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v_a_2739_);
v___x_2800_ = l___private_Lean_AddDecl_0__Lean_Environment_addDeclAux(v_env_2797_, v___x_2799_, v_fallbackDecl_2794_, v_cancelTk_x3f_2798_);
lean_dec_ref_known(v_fallbackDecl_2794_, 1);
lean_dec_ref(v___x_2799_);
v___x_2801_ = l_Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0___redArg(v___x_2800_, v_a_2739_, v_a_2740_);
if (lean_obj_tag(v___x_2801_) == 0)
{
lean_object* v_a_2802_; lean_object* v___x_2803_; lean_object* v___x_2805_; uint8_t v_isShared_2806_; uint8_t v_isSharedCheck_2811_; 
lean_dec_ref_known(v_decl_2738_, 1);
v_a_2802_ = lean_ctor_get(v___x_2801_, 0);
lean_inc(v_a_2802_);
lean_dec_ref_known(v___x_2801_, 1);
v___x_2803_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v_a_2802_, v_a_2740_);
v_isSharedCheck_2811_ = !lean_is_exclusive(v___x_2803_);
if (v_isSharedCheck_2811_ == 0)
{
lean_object* v_unused_2812_; 
v_unused_2812_ = lean_ctor_get(v___x_2803_, 0);
lean_dec(v_unused_2812_);
v___x_2805_ = v___x_2803_;
v_isShared_2806_ = v_isSharedCheck_2811_;
goto v_resetjp_2804_;
}
else
{
lean_dec(v___x_2803_);
v___x_2805_ = lean_box(0);
v_isShared_2806_ = v_isSharedCheck_2811_;
goto v_resetjp_2804_;
}
v_resetjp_2804_:
{
lean_object* v___x_2807_; lean_object* v___x_2809_; 
v___x_2807_ = lean_box(0);
if (v_isShared_2806_ == 0)
{
lean_ctor_set(v___x_2805_, 0, v___x_2807_);
v___x_2809_ = v___x_2805_;
goto v_reusejp_2808_;
}
else
{
lean_object* v_reuseFailAlloc_2810_; 
v_reuseFailAlloc_2810_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2810_, 0, v___x_2807_);
v___x_2809_ = v_reuseFailAlloc_2810_;
goto v_reusejp_2808_;
}
v_reusejp_2808_:
{
return v___x_2809_;
}
}
}
else
{
lean_object* v_a_2813_; 
v_a_2813_ = lean_ctor_get(v___x_2801_, 0);
lean_inc(v_a_2813_);
lean_dec_ref_known(v___x_2801_, 1);
v_a_2773_ = v_a_2813_;
goto v___jp_2772_;
}
v___jp_2772_:
{
uint8_t v___x_2774_; 
v___x_2774_ = l_Lean_Exception_isInterrupt(v_a_2773_);
if (v___x_2774_ == 0)
{
uint8_t v___x_2775_; 
lean_inc_ref(v_a_2773_);
v___x_2775_ = l_Lean_Exception_isRuntime(v_a_2773_);
if (v___x_2775_ == 0)
{
lean_dec_ref(v_a_2773_);
v___y_2743_ = v_a_2739_;
v___y_2744_ = v_a_2740_;
goto v___jp_2742_;
}
else
{
lean_object* v___x_2777_; uint8_t v_isShared_2778_; uint8_t v_isSharedCheck_2782_; 
v_isSharedCheck_2782_ = !lean_is_exclusive(v_decl_2738_);
if (v_isSharedCheck_2782_ == 0)
{
lean_object* v_unused_2783_; 
v_unused_2783_ = lean_ctor_get(v_decl_2738_, 0);
lean_dec(v_unused_2783_);
v___x_2777_ = v_decl_2738_;
v_isShared_2778_ = v_isSharedCheck_2782_;
goto v_resetjp_2776_;
}
else
{
lean_dec(v_decl_2738_);
v___x_2777_ = lean_box(0);
v_isShared_2778_ = v_isSharedCheck_2782_;
goto v_resetjp_2776_;
}
v_resetjp_2776_:
{
lean_object* v___x_2780_; 
if (v_isShared_2778_ == 0)
{
lean_ctor_set(v___x_2777_, 0, v_a_2773_);
v___x_2780_ = v___x_2777_;
goto v_reusejp_2779_;
}
else
{
lean_object* v_reuseFailAlloc_2781_; 
v_reuseFailAlloc_2781_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2781_, 0, v_a_2773_);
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
lean_object* v___x_2785_; uint8_t v_isShared_2786_; uint8_t v_isSharedCheck_2790_; 
v_isSharedCheck_2790_ = !lean_is_exclusive(v_decl_2738_);
if (v_isSharedCheck_2790_ == 0)
{
lean_object* v_unused_2791_; 
v_unused_2791_ = lean_ctor_get(v_decl_2738_, 0);
lean_dec(v_unused_2791_);
v___x_2785_ = v_decl_2738_;
v_isShared_2786_ = v_isSharedCheck_2790_;
goto v_resetjp_2784_;
}
else
{
lean_dec(v_decl_2738_);
v___x_2785_ = lean_box(0);
v_isShared_2786_ = v_isSharedCheck_2790_;
goto v_resetjp_2784_;
}
v_resetjp_2784_:
{
lean_object* v___x_2788_; 
if (v_isShared_2786_ == 0)
{
lean_ctor_set(v___x_2785_, 0, v_a_2773_);
v___x_2788_ = v___x_2785_;
goto v_reusejp_2787_;
}
else
{
lean_object* v_reuseFailAlloc_2789_; 
v_reuseFailAlloc_2789_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2789_, 0, v_a_2773_);
v___x_2788_ = v_reuseFailAlloc_2789_;
goto v_reusejp_2787_;
}
v_reusejp_2787_:
{
return v___x_2788_;
}
}
}
}
}
case 2:
{
lean_object* v_val_2814_; lean_object* v_toConstantVal_2815_; lean_object* v_a_2817_; uint8_t v___x_2836_; lean_object* v___x_2837_; lean_object* v_fallbackDecl_2838_; lean_object* v___x_2839_; lean_object* v_toCold_2840_; lean_object* v_env_2841_; lean_object* v_cancelTk_x3f_2842_; lean_object* v___x_2843_; lean_object* v___x_2844_; lean_object* v___x_2845_; 
v_val_2814_ = lean_ctor_get(v_decl_2738_, 0);
v_toConstantVal_2815_ = lean_ctor_get(v_val_2814_, 0);
v___x_2836_ = 0;
lean_inc_ref(v_toConstantVal_2815_);
v___x_2837_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2837_, 0, v_toConstantVal_2815_);
lean_ctor_set_uint8(v___x_2837_, sizeof(void*)*1, v___x_2836_);
v_fallbackDecl_2838_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_fallbackDecl_2838_, 0, v___x_2837_);
v___x_2839_ = lean_st_ref_get(v_a_2740_);
v_toCold_2840_ = lean_ctor_get(v_a_2739_, 0);
v_env_2841_ = lean_ctor_get(v___x_2839_, 0);
lean_inc_ref(v_env_2841_);
lean_dec(v___x_2839_);
v_cancelTk_x3f_2842_ = lean_ctor_get(v_toCold_2840_, 10);
v___x_2843_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v_a_2739_);
v___x_2844_ = l___private_Lean_AddDecl_0__Lean_Environment_addDeclAux(v_env_2841_, v___x_2843_, v_fallbackDecl_2838_, v_cancelTk_x3f_2842_);
lean_dec_ref_known(v_fallbackDecl_2838_, 1);
lean_dec_ref(v___x_2843_);
v___x_2845_ = l_Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0___redArg(v___x_2844_, v_a_2739_, v_a_2740_);
if (lean_obj_tag(v___x_2845_) == 0)
{
lean_object* v_a_2846_; lean_object* v___x_2847_; lean_object* v___x_2849_; uint8_t v_isShared_2850_; uint8_t v_isSharedCheck_2855_; 
lean_dec_ref_known(v_decl_2738_, 1);
v_a_2846_ = lean_ctor_get(v___x_2845_, 0);
lean_inc(v_a_2846_);
lean_dec_ref_known(v___x_2845_, 1);
v___x_2847_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v_a_2846_, v_a_2740_);
v_isSharedCheck_2855_ = !lean_is_exclusive(v___x_2847_);
if (v_isSharedCheck_2855_ == 0)
{
lean_object* v_unused_2856_; 
v_unused_2856_ = lean_ctor_get(v___x_2847_, 0);
lean_dec(v_unused_2856_);
v___x_2849_ = v___x_2847_;
v_isShared_2850_ = v_isSharedCheck_2855_;
goto v_resetjp_2848_;
}
else
{
lean_dec(v___x_2847_);
v___x_2849_ = lean_box(0);
v_isShared_2850_ = v_isSharedCheck_2855_;
goto v_resetjp_2848_;
}
v_resetjp_2848_:
{
lean_object* v___x_2851_; lean_object* v___x_2853_; 
v___x_2851_ = lean_box(0);
if (v_isShared_2850_ == 0)
{
lean_ctor_set(v___x_2849_, 0, v___x_2851_);
v___x_2853_ = v___x_2849_;
goto v_reusejp_2852_;
}
else
{
lean_object* v_reuseFailAlloc_2854_; 
v_reuseFailAlloc_2854_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2854_, 0, v___x_2851_);
v___x_2853_ = v_reuseFailAlloc_2854_;
goto v_reusejp_2852_;
}
v_reusejp_2852_:
{
return v___x_2853_;
}
}
}
else
{
lean_object* v_a_2857_; 
v_a_2857_ = lean_ctor_get(v___x_2845_, 0);
lean_inc(v_a_2857_);
lean_dec_ref_known(v___x_2845_, 1);
v_a_2817_ = v_a_2857_;
goto v___jp_2816_;
}
v___jp_2816_:
{
uint8_t v___x_2818_; 
v___x_2818_ = l_Lean_Exception_isInterrupt(v_a_2817_);
if (v___x_2818_ == 0)
{
uint8_t v___x_2819_; 
lean_inc_ref(v_a_2817_);
v___x_2819_ = l_Lean_Exception_isRuntime(v_a_2817_);
if (v___x_2819_ == 0)
{
lean_dec_ref(v_a_2817_);
v___y_2743_ = v_a_2739_;
v___y_2744_ = v_a_2740_;
goto v___jp_2742_;
}
else
{
lean_object* v___x_2821_; uint8_t v_isShared_2822_; uint8_t v_isSharedCheck_2826_; 
v_isSharedCheck_2826_ = !lean_is_exclusive(v_decl_2738_);
if (v_isSharedCheck_2826_ == 0)
{
lean_object* v_unused_2827_; 
v_unused_2827_ = lean_ctor_get(v_decl_2738_, 0);
lean_dec(v_unused_2827_);
v___x_2821_ = v_decl_2738_;
v_isShared_2822_ = v_isSharedCheck_2826_;
goto v_resetjp_2820_;
}
else
{
lean_dec(v_decl_2738_);
v___x_2821_ = lean_box(0);
v_isShared_2822_ = v_isSharedCheck_2826_;
goto v_resetjp_2820_;
}
v_resetjp_2820_:
{
lean_object* v___x_2824_; 
if (v_isShared_2822_ == 0)
{
lean_ctor_set_tag(v___x_2821_, 1);
lean_ctor_set(v___x_2821_, 0, v_a_2817_);
v___x_2824_ = v___x_2821_;
goto v_reusejp_2823_;
}
else
{
lean_object* v_reuseFailAlloc_2825_; 
v_reuseFailAlloc_2825_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2825_, 0, v_a_2817_);
v___x_2824_ = v_reuseFailAlloc_2825_;
goto v_reusejp_2823_;
}
v_reusejp_2823_:
{
return v___x_2824_;
}
}
}
}
else
{
lean_object* v___x_2829_; uint8_t v_isShared_2830_; uint8_t v_isSharedCheck_2834_; 
v_isSharedCheck_2834_ = !lean_is_exclusive(v_decl_2738_);
if (v_isSharedCheck_2834_ == 0)
{
lean_object* v_unused_2835_; 
v_unused_2835_ = lean_ctor_get(v_decl_2738_, 0);
lean_dec(v_unused_2835_);
v___x_2829_ = v_decl_2738_;
v_isShared_2830_ = v_isSharedCheck_2834_;
goto v_resetjp_2828_;
}
else
{
lean_dec(v_decl_2738_);
v___x_2829_ = lean_box(0);
v_isShared_2830_ = v_isSharedCheck_2834_;
goto v_resetjp_2828_;
}
v_resetjp_2828_:
{
lean_object* v___x_2832_; 
if (v_isShared_2830_ == 0)
{
lean_ctor_set_tag(v___x_2829_, 1);
lean_ctor_set(v___x_2829_, 0, v_a_2817_);
v___x_2832_ = v___x_2829_;
goto v_reusejp_2831_;
}
else
{
lean_object* v_reuseFailAlloc_2833_; 
v_reuseFailAlloc_2833_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2833_, 0, v_a_2817_);
v___x_2832_ = v_reuseFailAlloc_2833_;
goto v_reusejp_2831_;
}
v_reusejp_2831_:
{
return v___x_2832_;
}
}
}
}
}
default: 
{
v___y_2743_ = v_a_2739_;
v___y_2744_ = v_a_2740_;
goto v___jp_2742_;
}
}
v___jp_2742_:
{
lean_object* v___x_2745_; lean_object* v___x_2746_; lean_object* v___x_2747_; lean_object* v___x_2748_; 
v___x_2745_ = l_Lean_Declaration_getNames(v_decl_2738_);
v___x_2746_ = lean_box(0);
v___x_2747_ = ((lean_object*)(l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg___closed__0));
v___x_2748_ = l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg(v___x_2745_, v___x_2747_, v___y_2743_, v___y_2744_);
lean_dec(v___x_2745_);
if (lean_obj_tag(v___x_2748_) == 0)
{
lean_object* v_a_2749_; lean_object* v___x_2751_; uint8_t v_isShared_2752_; uint8_t v_isSharedCheck_2761_; 
v_a_2749_ = lean_ctor_get(v___x_2748_, 0);
v_isSharedCheck_2761_ = !lean_is_exclusive(v___x_2748_);
if (v_isSharedCheck_2761_ == 0)
{
v___x_2751_ = v___x_2748_;
v_isShared_2752_ = v_isSharedCheck_2761_;
goto v_resetjp_2750_;
}
else
{
lean_inc(v_a_2749_);
lean_dec(v___x_2748_);
v___x_2751_ = lean_box(0);
v_isShared_2752_ = v_isSharedCheck_2761_;
goto v_resetjp_2750_;
}
v_resetjp_2750_:
{
lean_object* v_fst_2753_; 
v_fst_2753_ = lean_ctor_get(v_a_2749_, 0);
lean_inc(v_fst_2753_);
lean_dec(v_a_2749_);
if (lean_obj_tag(v_fst_2753_) == 0)
{
lean_object* v___x_2755_; 
if (v_isShared_2752_ == 0)
{
lean_ctor_set(v___x_2751_, 0, v___x_2746_);
v___x_2755_ = v___x_2751_;
goto v_reusejp_2754_;
}
else
{
lean_object* v_reuseFailAlloc_2756_; 
v_reuseFailAlloc_2756_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2756_, 0, v___x_2746_);
v___x_2755_ = v_reuseFailAlloc_2756_;
goto v_reusejp_2754_;
}
v_reusejp_2754_:
{
return v___x_2755_;
}
}
else
{
lean_object* v_val_2757_; lean_object* v___x_2759_; 
v_val_2757_ = lean_ctor_get(v_fst_2753_, 0);
lean_inc(v_val_2757_);
lean_dec_ref_known(v_fst_2753_, 1);
if (v_isShared_2752_ == 0)
{
lean_ctor_set(v___x_2751_, 0, v_val_2757_);
v___x_2759_ = v___x_2751_;
goto v_reusejp_2758_;
}
else
{
lean_object* v_reuseFailAlloc_2760_; 
v_reuseFailAlloc_2760_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2760_, 0, v_val_2757_);
v___x_2759_ = v_reuseFailAlloc_2760_;
goto v_reusejp_2758_;
}
v_reusejp_2758_:
{
return v___x_2759_;
}
}
}
}
else
{
lean_object* v_a_2762_; lean_object* v___x_2764_; uint8_t v_isShared_2765_; uint8_t v_isSharedCheck_2769_; 
v_a_2762_ = lean_ctor_get(v___x_2748_, 0);
v_isSharedCheck_2769_ = !lean_is_exclusive(v___x_2748_);
if (v_isSharedCheck_2769_ == 0)
{
v___x_2764_ = v___x_2748_;
v_isShared_2765_ = v_isSharedCheck_2769_;
goto v_resetjp_2763_;
}
else
{
lean_inc(v_a_2762_);
lean_dec(v___x_2748_);
v___x_2764_ = lean_box(0);
v_isShared_2765_ = v_isSharedCheck_2769_;
goto v_resetjp_2763_;
}
v_resetjp_2763_:
{
lean_object* v___x_2767_; 
if (v_isShared_2765_ == 0)
{
v___x_2767_ = v___x_2764_;
goto v_reusejp_2766_;
}
else
{
lean_object* v_reuseFailAlloc_2768_; 
v_reuseFailAlloc_2768_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2768_, 0, v_a_2762_);
v___x_2767_ = v_reuseFailAlloc_2768_;
goto v_reusejp_2766_;
}
v_reusejp_2766_:
{
return v___x_2767_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom___boxed(lean_object* v_decl_2858_, lean_object* v_a_2859_, lean_object* v_a_2860_, lean_object* v_a_2861_){
_start:
{
lean_object* v_res_2862_; 
v_res_2862_ = l___private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom(v_decl_2858_, v_a_2859_, v_a_2860_);
lean_dec(v_a_2860_);
lean_dec_ref(v_a_2859_);
return v_res_2862_;
}
}
LEAN_EXPORT lean_object* l_Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0(lean_object* v_00_u03b1_2863_, lean_object* v_x_2864_, lean_object* v___y_2865_, lean_object* v___y_2866_){
_start:
{
lean_object* v___x_2868_; 
v___x_2868_ = l_Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0___redArg(v_x_2864_, v___y_2865_, v___y_2866_);
return v___x_2868_;
}
}
LEAN_EXPORT lean_object* l_Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0___boxed(lean_object* v_00_u03b1_2869_, lean_object* v_x_2870_, lean_object* v___y_2871_, lean_object* v___y_2872_, lean_object* v___y_2873_){
_start:
{
lean_object* v_res_2874_; 
v_res_2874_ = l_Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0(v_00_u03b1_2869_, v_x_2870_, v___y_2871_, v___y_2872_);
lean_dec(v___y_2872_);
lean_dec_ref(v___y_2871_);
return v_res_2874_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2(lean_object* v_as_2875_, lean_object* v_as_x27_2876_, lean_object* v_b_2877_, lean_object* v_a_2878_, lean_object* v___y_2879_, lean_object* v___y_2880_){
_start:
{
lean_object* v___x_2882_; 
v___x_2882_ = l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___redArg(v_as_x27_2876_, v_b_2877_, v___y_2879_, v___y_2880_);
return v___x_2882_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2___boxed(lean_object* v_as_2883_, lean_object* v_as_x27_2884_, lean_object* v_b_2885_, lean_object* v_a_2886_, lean_object* v___y_2887_, lean_object* v___y_2888_, lean_object* v___y_2889_){
_start:
{
lean_object* v_res_2890_; 
v_res_2890_ = l_List_forIn_x27_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__2(v_as_2883_, v_as_x27_2884_, v_b_2885_, v_a_2886_, v___y_2887_, v___y_2888_);
lean_dec(v___y_2888_);
lean_dec_ref(v___y_2887_);
lean_dec(v_as_x27_2884_);
lean_dec(v_as_2883_);
return v_res_2890_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__3(lean_object* v_00_u03b1_2891_, lean_object* v___y_2892_, lean_object* v___y_2893_){
_start:
{
lean_object* v___x_2895_; 
v___x_2895_ = l_Lean_throwInterruptException___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__3___redArg();
return v___x_2895_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwInterruptException___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__3___boxed(lean_object* v_00_u03b1_2896_, lean_object* v___y_2897_, lean_object* v___y_2898_, lean_object* v___y_2899_){
_start:
{
lean_object* v_res_2900_; 
v_res_2900_ = l_Lean_throwInterruptException___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__3(v_00_u03b1_2896_, v___y_2897_, v___y_2898_);
lean_dec(v___y_2898_);
lean_dec_ref(v___y_2897_);
return v_res_2900_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0(lean_object* v_00_u03b1_2901_, lean_object* v_ex_2902_, lean_object* v___y_2903_, lean_object* v___y_2904_){
_start:
{
lean_object* v___x_2906_; 
v___x_2906_ = l_Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0___redArg(v_ex_2902_, v___y_2903_, v___y_2904_);
return v___x_2906_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0___boxed(lean_object* v_00_u03b1_2907_, lean_object* v_ex_2908_, lean_object* v___y_2909_, lean_object* v___y_2910_, lean_object* v___y_2911_){
_start:
{
lean_object* v_res_2912_; 
v_res_2912_ = l_Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0(v_00_u03b1_2907_, v_ex_2908_, v___y_2909_, v___y_2910_);
lean_dec(v___y_2910_);
lean_dec_ref(v___y_2909_);
return v_res_2912_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__2(lean_object* v_00_u03b1_2913_, lean_object* v_msg_2914_, lean_object* v___y_2915_, lean_object* v___y_2916_){
_start:
{
lean_object* v___x_2918_; 
v___x_2918_ = l_Lean_throwError___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__2___redArg(v_msg_2914_, v___y_2915_, v___y_2916_);
return v___x_2918_;
}
}
LEAN_EXPORT lean_object* l_Lean_throwError___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__2___boxed(lean_object* v_00_u03b1_2919_, lean_object* v_msg_2920_, lean_object* v___y_2921_, lean_object* v___y_2922_, lean_object* v___y_2923_){
_start:
{
lean_object* v_res_2924_; 
v_res_2924_ = l_Lean_throwError___at___00Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0_spec__2(v_00_u03b1_2919_, v_msg_2920_, v___y_2921_, v___y_2922_);
lean_dec(v___y_2922_);
lean_dec_ref(v___y_2921_);
return v_res_2924_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1___redArg___closed__0(void){
_start:
{
lean_object* v___x_2925_; lean_object* v___x_2926_; lean_object* v___x_2927_; 
v___x_2925_ = lean_unsigned_to_nat(32u);
v___x_2926_ = lean_mk_empty_array_with_capacity(v___x_2925_);
v___x_2927_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2927_, 0, v___x_2926_);
return v___x_2927_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1___redArg___closed__1(void){
_start:
{
size_t v___x_2928_; lean_object* v___x_2929_; lean_object* v___x_2930_; lean_object* v___x_2931_; lean_object* v___x_2932_; lean_object* v___x_2933_; 
v___x_2928_ = ((size_t)5ULL);
v___x_2929_ = lean_unsigned_to_nat(0u);
v___x_2930_ = lean_unsigned_to_nat(32u);
v___x_2931_ = lean_mk_empty_array_with_capacity(v___x_2930_);
v___x_2932_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1___redArg___closed__0, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1___redArg___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1___redArg___closed__0);
v___x_2933_ = lean_alloc_ctor(0, 4, sizeof(size_t)*1);
lean_ctor_set(v___x_2933_, 0, v___x_2932_);
lean_ctor_set(v___x_2933_, 1, v___x_2931_);
lean_ctor_set(v___x_2933_, 2, v___x_2929_);
lean_ctor_set(v___x_2933_, 3, v___x_2929_);
lean_ctor_set_usize(v___x_2933_, 4, v___x_2928_);
return v___x_2933_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1___redArg(lean_object* v___y_2934_){
_start:
{
lean_object* v___x_2936_; lean_object* v_traceState_2937_; lean_object* v_traces_2938_; lean_object* v___x_2939_; lean_object* v_traceState_2940_; lean_object* v_env_2941_; lean_object* v_nextMacroScope_2942_; lean_object* v_ngen_2943_; lean_object* v_auxDeclNGen_2944_; lean_object* v_cache_2945_; lean_object* v_recordedDeps_2946_; lean_object* v_messages_2947_; lean_object* v_infoState_2948_; lean_object* v_snapshotTasks_2949_; lean_object* v___x_2951_; uint8_t v_isShared_2952_; uint8_t v_isSharedCheck_2968_; 
v___x_2936_ = lean_st_ref_get(v___y_2934_);
v_traceState_2937_ = lean_ctor_get(v___x_2936_, 4);
lean_inc_ref(v_traceState_2937_);
lean_dec(v___x_2936_);
v_traces_2938_ = lean_ctor_get(v_traceState_2937_, 0);
lean_inc_ref(v_traces_2938_);
lean_dec_ref(v_traceState_2937_);
v___x_2939_ = lean_st_ref_take(v___y_2934_);
v_traceState_2940_ = lean_ctor_get(v___x_2939_, 4);
v_env_2941_ = lean_ctor_get(v___x_2939_, 0);
v_nextMacroScope_2942_ = lean_ctor_get(v___x_2939_, 1);
v_ngen_2943_ = lean_ctor_get(v___x_2939_, 2);
v_auxDeclNGen_2944_ = lean_ctor_get(v___x_2939_, 3);
v_cache_2945_ = lean_ctor_get(v___x_2939_, 5);
v_recordedDeps_2946_ = lean_ctor_get(v___x_2939_, 6);
v_messages_2947_ = lean_ctor_get(v___x_2939_, 7);
v_infoState_2948_ = lean_ctor_get(v___x_2939_, 8);
v_snapshotTasks_2949_ = lean_ctor_get(v___x_2939_, 9);
v_isSharedCheck_2968_ = !lean_is_exclusive(v___x_2939_);
if (v_isSharedCheck_2968_ == 0)
{
v___x_2951_ = v___x_2939_;
v_isShared_2952_ = v_isSharedCheck_2968_;
goto v_resetjp_2950_;
}
else
{
lean_inc(v_snapshotTasks_2949_);
lean_inc(v_infoState_2948_);
lean_inc(v_messages_2947_);
lean_inc(v_recordedDeps_2946_);
lean_inc(v_cache_2945_);
lean_inc(v_traceState_2940_);
lean_inc(v_auxDeclNGen_2944_);
lean_inc(v_ngen_2943_);
lean_inc(v_nextMacroScope_2942_);
lean_inc(v_env_2941_);
lean_dec(v___x_2939_);
v___x_2951_ = lean_box(0);
v_isShared_2952_ = v_isSharedCheck_2968_;
goto v_resetjp_2950_;
}
v_resetjp_2950_:
{
uint64_t v_tid_2953_; lean_object* v___x_2955_; uint8_t v_isShared_2956_; uint8_t v_isSharedCheck_2966_; 
v_tid_2953_ = lean_ctor_get_uint64(v_traceState_2940_, sizeof(void*)*1);
v_isSharedCheck_2966_ = !lean_is_exclusive(v_traceState_2940_);
if (v_isSharedCheck_2966_ == 0)
{
lean_object* v_unused_2967_; 
v_unused_2967_ = lean_ctor_get(v_traceState_2940_, 0);
lean_dec(v_unused_2967_);
v___x_2955_ = v_traceState_2940_;
v_isShared_2956_ = v_isSharedCheck_2966_;
goto v_resetjp_2954_;
}
else
{
lean_dec(v_traceState_2940_);
v___x_2955_ = lean_box(0);
v_isShared_2956_ = v_isSharedCheck_2966_;
goto v_resetjp_2954_;
}
v_resetjp_2954_:
{
lean_object* v___x_2957_; lean_object* v___x_2959_; 
v___x_2957_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1___redArg___closed__1, &l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1___redArg___closed__1_once, _init_l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1___redArg___closed__1);
if (v_isShared_2956_ == 0)
{
lean_ctor_set(v___x_2955_, 0, v___x_2957_);
v___x_2959_ = v___x_2955_;
goto v_reusejp_2958_;
}
else
{
lean_object* v_reuseFailAlloc_2965_; 
v_reuseFailAlloc_2965_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_2965_, 0, v___x_2957_);
lean_ctor_set_uint64(v_reuseFailAlloc_2965_, sizeof(void*)*1, v_tid_2953_);
v___x_2959_ = v_reuseFailAlloc_2965_;
goto v_reusejp_2958_;
}
v_reusejp_2958_:
{
lean_object* v___x_2961_; 
if (v_isShared_2952_ == 0)
{
lean_ctor_set(v___x_2951_, 4, v___x_2959_);
v___x_2961_ = v___x_2951_;
goto v_reusejp_2960_;
}
else
{
lean_object* v_reuseFailAlloc_2964_; 
v_reuseFailAlloc_2964_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_2964_, 0, v_env_2941_);
lean_ctor_set(v_reuseFailAlloc_2964_, 1, v_nextMacroScope_2942_);
lean_ctor_set(v_reuseFailAlloc_2964_, 2, v_ngen_2943_);
lean_ctor_set(v_reuseFailAlloc_2964_, 3, v_auxDeclNGen_2944_);
lean_ctor_set(v_reuseFailAlloc_2964_, 4, v___x_2959_);
lean_ctor_set(v_reuseFailAlloc_2964_, 5, v_cache_2945_);
lean_ctor_set(v_reuseFailAlloc_2964_, 6, v_recordedDeps_2946_);
lean_ctor_set(v_reuseFailAlloc_2964_, 7, v_messages_2947_);
lean_ctor_set(v_reuseFailAlloc_2964_, 8, v_infoState_2948_);
lean_ctor_set(v_reuseFailAlloc_2964_, 9, v_snapshotTasks_2949_);
v___x_2961_ = v_reuseFailAlloc_2964_;
goto v_reusejp_2960_;
}
v_reusejp_2960_:
{
lean_object* v___x_2962_; lean_object* v___x_2963_; 
v___x_2962_ = lean_st_ref_put(v___y_2934_, v___x_2961_);
v___x_2963_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_2963_, 0, v_traces_2938_);
return v___x_2963_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1___redArg___boxed(lean_object* v___y_2969_, lean_object* v___y_2970_){
_start:
{
lean_object* v_res_2971_; 
v_res_2971_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1___redArg(v___y_2969_);
lean_dec(v___y_2969_);
return v_res_2971_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1(lean_object* v___y_2972_, lean_object* v___y_2973_){
_start:
{
lean_object* v___x_2975_; 
v___x_2975_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1___redArg(v___y_2973_);
return v___x_2975_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1___boxed(lean_object* v___y_2976_, lean_object* v___y_2977_, lean_object* v___y_2978_){
_start:
{
lean_object* v_res_2979_; 
v_res_2979_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1(v___y_2976_, v___y_2977_);
lean_dec(v___y_2977_);
lean_dec_ref(v___y_2976_);
return v_res_2979_;
}
}
LEAN_EXPORT lean_object* l_Lean_profileitM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__3___redArg(lean_object* v_category_2980_, lean_object* v_opts_2981_, lean_object* v_act_2982_, lean_object* v_decl_2983_, lean_object* v___y_2984_, lean_object* v___y_2985_){
_start:
{
lean_object* v___x_2987_; lean_object* v___x_2988_; 
lean_inc(v___y_2985_);
lean_inc_ref(v___y_2984_);
v___x_2987_ = lean_apply_2(v_act_2982_, v___y_2984_, v___y_2985_);
v___x_2988_ = l_Lean_profileitIOUnsafe___redArg(v_category_2980_, v_opts_2981_, v___x_2987_, v_decl_2983_);
return v___x_2988_;
}
}
LEAN_EXPORT lean_object* l_Lean_profileitM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__3___redArg___boxed(lean_object* v_category_2989_, lean_object* v_opts_2990_, lean_object* v_act_2991_, lean_object* v_decl_2992_, lean_object* v___y_2993_, lean_object* v___y_2994_, lean_object* v___y_2995_){
_start:
{
lean_object* v_res_2996_; 
v_res_2996_ = l_Lean_profileitM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__3___redArg(v_category_2989_, v_opts_2990_, v_act_2991_, v_decl_2992_, v___y_2993_, v___y_2994_);
lean_dec(v___y_2994_);
lean_dec_ref(v___y_2993_);
lean_dec_ref(v_opts_2990_);
lean_dec_ref(v_category_2989_);
return v_res_2996_;
}
}
LEAN_EXPORT lean_object* l_Lean_profileitM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__3(lean_object* v_00_u03b1_2997_, lean_object* v_category_2998_, lean_object* v_opts_2999_, lean_object* v_act_3000_, lean_object* v_decl_3001_, lean_object* v___y_3002_, lean_object* v___y_3003_){
_start:
{
lean_object* v___x_3005_; 
v___x_3005_ = l_Lean_profileitM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__3___redArg(v_category_2998_, v_opts_2999_, v_act_3000_, v_decl_3001_, v___y_3002_, v___y_3003_);
return v___x_3005_;
}
}
LEAN_EXPORT lean_object* l_Lean_profileitM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__3___boxed(lean_object* v_00_u03b1_3006_, lean_object* v_category_3007_, lean_object* v_opts_3008_, lean_object* v_act_3009_, lean_object* v_decl_3010_, lean_object* v___y_3011_, lean_object* v___y_3012_, lean_object* v___y_3013_){
_start:
{
lean_object* v_res_3014_; 
v_res_3014_ = l_Lean_profileitM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__3(v_00_u03b1_3006_, v_category_3007_, v_opts_3008_, v_act_3009_, v_decl_3010_, v___y_3011_, v___y_3012_);
lean_dec(v___y_3012_);
lean_dec_ref(v___y_3011_);
lean_dec_ref(v_opts_3008_);
lean_dec_ref(v_category_3007_);
return v_res_3014_;
}
}
LEAN_EXPORT lean_object* l_List_mapTR_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__0(lean_object* v_a_3015_, lean_object* v_a_3016_){
_start:
{
if (lean_obj_tag(v_a_3015_) == 0)
{
lean_object* v___x_3017_; 
v___x_3017_ = l_List_reverse___redArg(v_a_3016_);
return v___x_3017_;
}
else
{
lean_object* v_head_3018_; lean_object* v_tail_3019_; lean_object* v___x_3021_; uint8_t v_isShared_3022_; uint8_t v_isSharedCheck_3028_; 
v_head_3018_ = lean_ctor_get(v_a_3015_, 0);
v_tail_3019_ = lean_ctor_get(v_a_3015_, 1);
v_isSharedCheck_3028_ = !lean_is_exclusive(v_a_3015_);
if (v_isSharedCheck_3028_ == 0)
{
v___x_3021_ = v_a_3015_;
v_isShared_3022_ = v_isSharedCheck_3028_;
goto v_resetjp_3020_;
}
else
{
lean_inc(v_tail_3019_);
lean_inc(v_head_3018_);
lean_dec(v_a_3015_);
v___x_3021_ = lean_box(0);
v_isShared_3022_ = v_isSharedCheck_3028_;
goto v_resetjp_3020_;
}
v_resetjp_3020_:
{
lean_object* v___x_3023_; lean_object* v___x_3025_; 
v___x_3023_ = l_Lean_MessageData_ofName(v_head_3018_);
if (v_isShared_3022_ == 0)
{
lean_ctor_set(v___x_3021_, 1, v_a_3016_);
lean_ctor_set(v___x_3021_, 0, v___x_3023_);
v___x_3025_ = v___x_3021_;
goto v_reusejp_3024_;
}
else
{
lean_object* v_reuseFailAlloc_3027_; 
v_reuseFailAlloc_3027_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3027_, 0, v___x_3023_);
lean_ctor_set(v_reuseFailAlloc_3027_, 1, v_a_3016_);
v___x_3025_ = v_reuseFailAlloc_3027_;
goto v_reusejp_3024_;
}
v_reusejp_3024_:
{
v_a_3015_ = v_tail_3019_;
v_a_3016_ = v___x_3025_;
goto _start;
}
}
}
}
}
static lean_object* _init_l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__0___closed__1(void){
_start:
{
lean_object* v___x_3030_; lean_object* v___x_3031_; 
v___x_3030_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__0___closed__0));
v___x_3031_ = l_Lean_stringToMessageData(v___x_3030_);
return v___x_3031_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__0(lean_object* v_decl_3032_, lean_object* v_x_3033_, lean_object* v___y_3034_, lean_object* v___y_3035_){
_start:
{
lean_object* v___x_3037_; lean_object* v___x_3038_; lean_object* v___x_3039_; lean_object* v___x_3040_; lean_object* v___x_3041_; lean_object* v___x_3042_; lean_object* v___x_3043_; 
v___x_3037_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__0___closed__1, &l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__0___closed__1_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__0___closed__1);
v___x_3038_ = l_Lean_Declaration_getTopLevelNames(v_decl_3032_);
v___x_3039_ = lean_box(0);
v___x_3040_ = l_List_mapTR_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__0(v___x_3038_, v___x_3039_);
v___x_3041_ = l_Lean_MessageData_ofList(v___x_3040_);
v___x_3042_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3042_, 0, v___x_3037_);
lean_ctor_set(v___x_3042_, 1, v___x_3041_);
v___x_3043_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3043_, 0, v___x_3042_);
return v___x_3043_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__0___boxed(lean_object* v_decl_3044_, lean_object* v_x_3045_, lean_object* v___y_3046_, lean_object* v___y_3047_, lean_object* v___y_3048_){
_start:
{
lean_object* v_res_3049_; 
v_res_3049_ = l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__0(v_decl_3044_, v_x_3045_, v___y_3046_, v___y_3047_);
lean_dec(v___y_3047_);
lean_dec_ref(v___y_3046_);
lean_dec_ref(v_x_3045_);
return v_res_3049_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__2_spec__4(size_t v_sz_3050_, size_t v_i_3051_, lean_object* v_bs_3052_){
_start:
{
uint8_t v___x_3053_; 
v___x_3053_ = lean_usize_dec_lt(v_i_3051_, v_sz_3050_);
if (v___x_3053_ == 0)
{
return v_bs_3052_;
}
else
{
lean_object* v_v_3054_; lean_object* v_msg_3055_; lean_object* v___x_3056_; lean_object* v_bs_x27_3057_; size_t v___x_3058_; size_t v___x_3059_; lean_object* v___x_3060_; 
v_v_3054_ = lean_array_uget_borrowed(v_bs_3052_, v_i_3051_);
v_msg_3055_ = lean_ctor_get(v_v_3054_, 1);
lean_inc_ref(v_msg_3055_);
v___x_3056_ = lean_unsigned_to_nat(0u);
v_bs_x27_3057_ = lean_array_uset(v_bs_3052_, v_i_3051_, v___x_3056_);
v___x_3058_ = ((size_t)1ULL);
v___x_3059_ = lean_usize_add(v_i_3051_, v___x_3058_);
v___x_3060_ = lean_array_uset(v_bs_x27_3057_, v_i_3051_, v_msg_3055_);
v_i_3051_ = v___x_3059_;
v_bs_3052_ = v___x_3060_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__2_spec__4___boxed(lean_object* v_sz_3062_, lean_object* v_i_3063_, lean_object* v_bs_3064_){
_start:
{
size_t v_sz_boxed_3065_; size_t v_i_boxed_3066_; lean_object* v_res_3067_; 
v_sz_boxed_3065_ = lean_unbox_usize(v_sz_3062_);
lean_dec(v_sz_3062_);
v_i_boxed_3066_ = lean_unbox_usize(v_i_3063_);
lean_dec(v_i_3063_);
v_res_3067_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__2_spec__4(v_sz_boxed_3065_, v_i_boxed_3066_, v_bs_3064_);
return v_res_3067_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__2(lean_object* v_oldTraces_3068_, lean_object* v_data_3069_, lean_object* v_ref_3070_, lean_object* v_msg_3071_, lean_object* v___y_3072_, lean_object* v___y_3073_){
_start:
{
lean_object* v_toCold_3075_; lean_object* v_currRecDepth_3076_; lean_object* v_ref_3077_; uint16_t v_optionFlags_3078_; uint8_t v_suppressElabErrors_3079_; uint8_t v_checkDeprecated_3080_; uint8_t v_isRecordingDeps_3081_; lean_object* v_ref_3082_; lean_object* v___x_3083_; lean_object* v___x_3084_; lean_object* v_traceState_3085_; lean_object* v_traces_3086_; lean_object* v___x_3087_; size_t v_sz_3088_; size_t v___x_3089_; lean_object* v___x_3090_; lean_object* v_msg_3091_; lean_object* v___x_3092_; lean_object* v_a_3093_; lean_object* v___x_3095_; uint8_t v_isShared_3096_; uint8_t v_isSharedCheck_3131_; 
v_toCold_3075_ = lean_ctor_get(v___y_3072_, 0);
v_currRecDepth_3076_ = lean_ctor_get(v___y_3072_, 1);
v_ref_3077_ = lean_ctor_get(v___y_3072_, 2);
v_optionFlags_3078_ = lean_ctor_get_uint16(v___y_3072_, sizeof(void*)*3);
v_suppressElabErrors_3079_ = lean_ctor_get_uint8(v___y_3072_, sizeof(void*)*3 + 2);
v_checkDeprecated_3080_ = lean_ctor_get_uint8(v___y_3072_, sizeof(void*)*3 + 3);
v_isRecordingDeps_3081_ = lean_ctor_get_uint8(v___y_3072_, sizeof(void*)*3 + 4);
v_ref_3082_ = l_Lean_replaceRef(v_ref_3070_, v_ref_3077_);
lean_inc(v_currRecDepth_3076_);
lean_inc_ref(v_toCold_3075_);
v___x_3083_ = lean_alloc_ctor(0, 3, 5);
lean_ctor_set(v___x_3083_, 0, v_toCold_3075_);
lean_ctor_set(v___x_3083_, 1, v_currRecDepth_3076_);
lean_ctor_set(v___x_3083_, 2, v_ref_3082_);
lean_ctor_set_uint16(v___x_3083_, sizeof(void*)*3, v_optionFlags_3078_);
lean_ctor_set_uint8(v___x_3083_, sizeof(void*)*3 + 2, v_suppressElabErrors_3079_);
lean_ctor_set_uint8(v___x_3083_, sizeof(void*)*3 + 3, v_checkDeprecated_3080_);
lean_ctor_set_uint8(v___x_3083_, sizeof(void*)*3 + 4, v_isRecordingDeps_3081_);
v___x_3084_ = lean_st_ref_get(v___y_3073_);
v_traceState_3085_ = lean_ctor_get(v___x_3084_, 4);
lean_inc_ref(v_traceState_3085_);
lean_dec(v___x_3084_);
v_traces_3086_ = lean_ctor_get(v_traceState_3085_, 0);
lean_inc_ref(v_traces_3086_);
lean_dec_ref(v_traceState_3085_);
v___x_3087_ = l_Lean_PersistentArray_toArray___redArg(v_traces_3086_);
lean_dec_ref(v_traces_3086_);
v_sz_3088_ = lean_array_size(v___x_3087_);
v___x_3089_ = ((size_t)0ULL);
v___x_3090_ = l___private_Init_Data_Array_Basic_0__Array_mapMUnsafe_map___at___00__private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__2_spec__4(v_sz_3088_, v___x_3089_, v___x_3087_);
v_msg_3091_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v_msg_3091_, 0, v_data_3069_);
lean_ctor_set(v_msg_3091_, 1, v_msg_3071_);
lean_ctor_set(v_msg_3091_, 2, v___x_3090_);
v___x_3092_ = l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14(v_msg_3091_, v___x_3083_, v___y_3073_);
lean_dec_ref_known(v___x_3083_, 3);
v_a_3093_ = lean_ctor_get(v___x_3092_, 0);
v_isSharedCheck_3131_ = !lean_is_exclusive(v___x_3092_);
if (v_isSharedCheck_3131_ == 0)
{
v___x_3095_ = v___x_3092_;
v_isShared_3096_ = v_isSharedCheck_3131_;
goto v_resetjp_3094_;
}
else
{
lean_inc(v_a_3093_);
lean_dec(v___x_3092_);
v___x_3095_ = lean_box(0);
v_isShared_3096_ = v_isSharedCheck_3131_;
goto v_resetjp_3094_;
}
v_resetjp_3094_:
{
lean_object* v___x_3097_; lean_object* v_traceState_3098_; lean_object* v_env_3099_; lean_object* v_nextMacroScope_3100_; lean_object* v_ngen_3101_; lean_object* v_auxDeclNGen_3102_; lean_object* v_cache_3103_; lean_object* v_recordedDeps_3104_; lean_object* v_messages_3105_; lean_object* v_infoState_3106_; lean_object* v_snapshotTasks_3107_; lean_object* v___x_3109_; uint8_t v_isShared_3110_; uint8_t v_isSharedCheck_3130_; 
v___x_3097_ = lean_st_ref_take(v___y_3073_);
v_traceState_3098_ = lean_ctor_get(v___x_3097_, 4);
v_env_3099_ = lean_ctor_get(v___x_3097_, 0);
v_nextMacroScope_3100_ = lean_ctor_get(v___x_3097_, 1);
v_ngen_3101_ = lean_ctor_get(v___x_3097_, 2);
v_auxDeclNGen_3102_ = lean_ctor_get(v___x_3097_, 3);
v_cache_3103_ = lean_ctor_get(v___x_3097_, 5);
v_recordedDeps_3104_ = lean_ctor_get(v___x_3097_, 6);
v_messages_3105_ = lean_ctor_get(v___x_3097_, 7);
v_infoState_3106_ = lean_ctor_get(v___x_3097_, 8);
v_snapshotTasks_3107_ = lean_ctor_get(v___x_3097_, 9);
v_isSharedCheck_3130_ = !lean_is_exclusive(v___x_3097_);
if (v_isSharedCheck_3130_ == 0)
{
v___x_3109_ = v___x_3097_;
v_isShared_3110_ = v_isSharedCheck_3130_;
goto v_resetjp_3108_;
}
else
{
lean_inc(v_snapshotTasks_3107_);
lean_inc(v_infoState_3106_);
lean_inc(v_messages_3105_);
lean_inc(v_recordedDeps_3104_);
lean_inc(v_cache_3103_);
lean_inc(v_traceState_3098_);
lean_inc(v_auxDeclNGen_3102_);
lean_inc(v_ngen_3101_);
lean_inc(v_nextMacroScope_3100_);
lean_inc(v_env_3099_);
lean_dec(v___x_3097_);
v___x_3109_ = lean_box(0);
v_isShared_3110_ = v_isSharedCheck_3130_;
goto v_resetjp_3108_;
}
v_resetjp_3108_:
{
uint64_t v_tid_3111_; lean_object* v___x_3113_; uint8_t v_isShared_3114_; uint8_t v_isSharedCheck_3128_; 
v_tid_3111_ = lean_ctor_get_uint64(v_traceState_3098_, sizeof(void*)*1);
v_isSharedCheck_3128_ = !lean_is_exclusive(v_traceState_3098_);
if (v_isSharedCheck_3128_ == 0)
{
lean_object* v_unused_3129_; 
v_unused_3129_ = lean_ctor_get(v_traceState_3098_, 0);
lean_dec(v_unused_3129_);
v___x_3113_ = v_traceState_3098_;
v_isShared_3114_ = v_isSharedCheck_3128_;
goto v_resetjp_3112_;
}
else
{
lean_dec(v_traceState_3098_);
v___x_3113_ = lean_box(0);
v_isShared_3114_ = v_isSharedCheck_3128_;
goto v_resetjp_3112_;
}
v_resetjp_3112_:
{
lean_object* v___x_3115_; lean_object* v___x_3116_; lean_object* v___x_3117_; lean_object* v___x_3119_; 
v___x_3115_ = lean_box(0);
v___x_3116_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3116_, 0, v_ref_3070_);
lean_ctor_set(v___x_3116_, 1, v_a_3093_);
v___x_3117_ = l_Lean_PersistentArray_push___redArg(v_oldTraces_3068_, v___x_3116_);
if (v_isShared_3114_ == 0)
{
lean_ctor_set(v___x_3113_, 0, v___x_3117_);
v___x_3119_ = v___x_3113_;
goto v_reusejp_3118_;
}
else
{
lean_object* v_reuseFailAlloc_3127_; 
v_reuseFailAlloc_3127_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_3127_, 0, v___x_3117_);
lean_ctor_set_uint64(v_reuseFailAlloc_3127_, sizeof(void*)*1, v_tid_3111_);
v___x_3119_ = v_reuseFailAlloc_3127_;
goto v_reusejp_3118_;
}
v_reusejp_3118_:
{
lean_object* v___x_3121_; 
if (v_isShared_3110_ == 0)
{
lean_ctor_set(v___x_3109_, 4, v___x_3119_);
v___x_3121_ = v___x_3109_;
goto v_reusejp_3120_;
}
else
{
lean_object* v_reuseFailAlloc_3126_; 
v_reuseFailAlloc_3126_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_3126_, 0, v_env_3099_);
lean_ctor_set(v_reuseFailAlloc_3126_, 1, v_nextMacroScope_3100_);
lean_ctor_set(v_reuseFailAlloc_3126_, 2, v_ngen_3101_);
lean_ctor_set(v_reuseFailAlloc_3126_, 3, v_auxDeclNGen_3102_);
lean_ctor_set(v_reuseFailAlloc_3126_, 4, v___x_3119_);
lean_ctor_set(v_reuseFailAlloc_3126_, 5, v_cache_3103_);
lean_ctor_set(v_reuseFailAlloc_3126_, 6, v_recordedDeps_3104_);
lean_ctor_set(v_reuseFailAlloc_3126_, 7, v_messages_3105_);
lean_ctor_set(v_reuseFailAlloc_3126_, 8, v_infoState_3106_);
lean_ctor_set(v_reuseFailAlloc_3126_, 9, v_snapshotTasks_3107_);
v___x_3121_ = v_reuseFailAlloc_3126_;
goto v_reusejp_3120_;
}
v_reusejp_3120_:
{
lean_object* v___x_3122_; lean_object* v___x_3124_; 
v___x_3122_ = lean_st_ref_put(v___y_3073_, v___x_3121_);
if (v_isShared_3096_ == 0)
{
lean_ctor_set(v___x_3095_, 0, v___x_3115_);
v___x_3124_ = v___x_3095_;
goto v_reusejp_3123_;
}
else
{
lean_object* v_reuseFailAlloc_3125_; 
v_reuseFailAlloc_3125_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3125_, 0, v___x_3115_);
v___x_3124_ = v_reuseFailAlloc_3125_;
goto v_reusejp_3123_;
}
v_reusejp_3123_:
{
return v___x_3124_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__2___boxed(lean_object* v_oldTraces_3132_, lean_object* v_data_3133_, lean_object* v_ref_3134_, lean_object* v_msg_3135_, lean_object* v___y_3136_, lean_object* v___y_3137_, lean_object* v___y_3138_){
_start:
{
lean_object* v_res_3139_; 
v_res_3139_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__2(v_oldTraces_3132_, v_data_3133_, v_ref_3134_, v_msg_3135_, v___y_3136_, v___y_3137_);
lean_dec(v___y_3137_);
lean_dec_ref(v___y_3136_);
return v_res_3139_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__3___redArg(lean_object* v_x_3140_){
_start:
{
if (lean_obj_tag(v_x_3140_) == 0)
{
lean_object* v_a_3142_; lean_object* v___x_3144_; uint8_t v_isShared_3145_; uint8_t v_isSharedCheck_3149_; 
v_a_3142_ = lean_ctor_get(v_x_3140_, 0);
v_isSharedCheck_3149_ = !lean_is_exclusive(v_x_3140_);
if (v_isSharedCheck_3149_ == 0)
{
v___x_3144_ = v_x_3140_;
v_isShared_3145_ = v_isSharedCheck_3149_;
goto v_resetjp_3143_;
}
else
{
lean_inc(v_a_3142_);
lean_dec(v_x_3140_);
v___x_3144_ = lean_box(0);
v_isShared_3145_ = v_isSharedCheck_3149_;
goto v_resetjp_3143_;
}
v_resetjp_3143_:
{
lean_object* v___x_3147_; 
if (v_isShared_3145_ == 0)
{
lean_ctor_set_tag(v___x_3144_, 1);
v___x_3147_ = v___x_3144_;
goto v_reusejp_3146_;
}
else
{
lean_object* v_reuseFailAlloc_3148_; 
v_reuseFailAlloc_3148_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3148_, 0, v_a_3142_);
v___x_3147_ = v_reuseFailAlloc_3148_;
goto v_reusejp_3146_;
}
v_reusejp_3146_:
{
return v___x_3147_;
}
}
}
else
{
lean_object* v_a_3150_; lean_object* v___x_3152_; uint8_t v_isShared_3153_; uint8_t v_isSharedCheck_3157_; 
v_a_3150_ = lean_ctor_get(v_x_3140_, 0);
v_isSharedCheck_3157_ = !lean_is_exclusive(v_x_3140_);
if (v_isSharedCheck_3157_ == 0)
{
v___x_3152_ = v_x_3140_;
v_isShared_3153_ = v_isSharedCheck_3157_;
goto v_resetjp_3151_;
}
else
{
lean_inc(v_a_3150_);
lean_dec(v_x_3140_);
v___x_3152_ = lean_box(0);
v_isShared_3153_ = v_isSharedCheck_3157_;
goto v_resetjp_3151_;
}
v_resetjp_3151_:
{
lean_object* v___x_3155_; 
if (v_isShared_3153_ == 0)
{
lean_ctor_set_tag(v___x_3152_, 0);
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
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__3___redArg___boxed(lean_object* v_x_3158_, lean_object* v___y_3159_){
_start:
{
lean_object* v_res_3160_; 
v_res_3160_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__3___redArg(v_x_3158_);
return v_res_3160_;
}
}
LEAN_EXPORT uint8_t l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__4(lean_object* v_e_3161_){
_start:
{
if (lean_obj_tag(v_e_3161_) == 0)
{
uint8_t v___x_3162_; 
v___x_3162_ = 2;
return v___x_3162_;
}
else
{
uint8_t v___x_3163_; 
v___x_3163_ = 0;
return v___x_3163_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__4___boxed(lean_object* v_e_3164_){
_start:
{
uint8_t v_res_3165_; lean_object* v_r_3166_; 
v_res_3165_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__4(v_e_3164_);
lean_dec_ref(v_e_3164_);
v_r_3166_ = lean_box(v_res_3165_);
return v_r_3166_;
}
}
static double _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__0(void){
_start:
{
lean_object* v___x_3167_; double v___x_3168_; 
v___x_3167_ = lean_unsigned_to_nat(0u);
v___x_3168_ = lean_float_of_nat(v___x_3167_);
return v___x_3168_;
}
}
static lean_object* _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__2(void){
_start:
{
lean_object* v___x_3170_; lean_object* v___x_3171_; 
v___x_3170_ = ((lean_object*)(l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__1));
v___x_3171_ = l_Lean_stringToMessageData(v___x_3170_);
return v___x_3171_;
}
}
static double _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__3(void){
_start:
{
lean_object* v___x_3172_; double v___x_3173_; 
v___x_3172_ = lean_unsigned_to_nat(1000u);
v___x_3173_ = lean_float_of_nat(v___x_3172_);
return v___x_3173_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2(lean_object* v_cls_3174_, uint8_t v_collapsed_3175_, lean_object* v_tag_3176_, lean_object* v_opts_3177_, uint8_t v_clsEnabled_3178_, lean_object* v_oldTraces_3179_, lean_object* v_msg_3180_, lean_object* v_resStartStop_3181_, lean_object* v___y_3182_, lean_object* v___y_3183_){
_start:
{
lean_object* v_snd_3185_; lean_object* v_fst_3186_; lean_object* v_fst_3187_; lean_object* v_snd_3188_; lean_object* v___y_3190_; lean_object* v___y_3191_; lean_object* v_data_3192_; lean_object* v___x_3195_; uint8_t v___x_3196_; lean_object* v___y_3198_; lean_object* v_a_3199_; uint8_t v___y_3214_; 
v_snd_3185_ = lean_ctor_get(v_resStartStop_3181_, 1);
lean_inc(v_snd_3185_);
v_fst_3186_ = lean_ctor_get(v_resStartStop_3181_, 0);
lean_inc(v_fst_3186_);
lean_dec_ref(v_resStartStop_3181_);
v_fst_3187_ = lean_ctor_get(v_snd_3185_, 0);
lean_inc(v_fst_3187_);
v_snd_3188_ = lean_ctor_get(v_snd_3185_, 1);
lean_inc(v_snd_3188_);
lean_dec(v_snd_3185_);
v___x_3195_ = l_Lean_trace_profiler;
v___x_3196_ = l_Lean_Option_get___at___00Lean_Kernel_Environment_addDecl_spec__0(v_opts_3177_, v___x_3195_);
if (v___x_3196_ == 0)
{
v___y_3214_ = v___x_3196_;
goto v___jp_3213_;
}
else
{
double v___y_3246_; lean_object* v___x_3251_; uint8_t v___x_3252_; 
v___x_3251_ = l_Lean_trace_profiler_useHeartbeats;
v___x_3252_ = l_Lean_Option_get___at___00Lean_Kernel_Environment_addDecl_spec__0(v_opts_3177_, v___x_3251_);
if (v___x_3252_ == 0)
{
lean_object* v___x_3253_; lean_object* v___x_3254_; double v___x_3255_; double v___x_3256_; double v___x_3257_; 
v___x_3253_ = l_Lean_trace_profiler_threshold;
v___x_3254_ = l_Lean_Option_get___at___00__private_Lean_AddDecl_0__Lean_kernelMaxRecDepth_spec__0(v_opts_3177_, v___x_3253_);
v___x_3255_ = lean_float_of_nat(v___x_3254_);
v___x_3256_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__3, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__3_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__3);
v___x_3257_ = lean_float_div(v___x_3255_, v___x_3256_);
v___y_3246_ = v___x_3257_;
goto v___jp_3245_;
}
else
{
lean_object* v___x_3258_; lean_object* v___x_3259_; double v___x_3260_; 
v___x_3258_ = l_Lean_trace_profiler_threshold;
v___x_3259_ = l_Lean_Option_get___at___00__private_Lean_AddDecl_0__Lean_kernelMaxRecDepth_spec__0(v_opts_3177_, v___x_3258_);
v___x_3260_ = lean_float_of_nat(v___x_3259_);
v___y_3246_ = v___x_3260_;
goto v___jp_3245_;
}
v___jp_3245_:
{
double v___x_3247_; double v___x_3248_; double v___x_3249_; uint8_t v___x_3250_; 
v___x_3247_ = lean_unbox_float(v_snd_3188_);
v___x_3248_ = lean_unbox_float(v_fst_3187_);
v___x_3249_ = lean_float_sub(v___x_3247_, v___x_3248_);
v___x_3250_ = lean_float_decLt(v___y_3246_, v___x_3249_);
v___y_3214_ = v___x_3250_;
goto v___jp_3213_;
}
}
v___jp_3189_:
{
lean_object* v___x_3193_; 
lean_inc(v___y_3191_);
v___x_3193_ = l___private_Lean_Util_Trace_0__Lean_addTraceNode___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__2(v_oldTraces_3179_, v_data_3192_, v___y_3191_, v___y_3190_, v___y_3182_, v___y_3183_);
if (lean_obj_tag(v___x_3193_) == 0)
{
lean_object* v___x_3194_; 
lean_dec_ref_known(v___x_3193_, 1);
v___x_3194_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__3___redArg(v_fst_3186_);
return v___x_3194_;
}
else
{
lean_dec(v_fst_3186_);
return v___x_3193_;
}
}
v___jp_3197_:
{
uint8_t v_result_3200_; lean_object* v___x_3201_; lean_object* v___x_3202_; double v___x_3203_; lean_object* v_data_3204_; 
v_result_3200_ = l_Lean_Except_toTraceResult___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__4(v_fst_3186_);
v___x_3201_ = lean_box(v_result_3200_);
v___x_3202_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3202_, 0, v___x_3201_);
v___x_3203_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__0, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__0);
lean_inc_ref(v_tag_3176_);
lean_inc_ref(v___x_3202_);
lean_inc(v_cls_3174_);
v_data_3204_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_3204_, 0, v_cls_3174_);
lean_ctor_set(v_data_3204_, 1, v___x_3202_);
lean_ctor_set(v_data_3204_, 2, v_tag_3176_);
lean_ctor_set_float(v_data_3204_, sizeof(void*)*3, v___x_3203_);
lean_ctor_set_float(v_data_3204_, sizeof(void*)*3 + 8, v___x_3203_);
lean_ctor_set_uint8(v_data_3204_, sizeof(void*)*3 + 16, v_collapsed_3175_);
if (v___x_3196_ == 0)
{
lean_dec_ref_known(v___x_3202_, 1);
lean_dec(v_snd_3188_);
lean_dec(v_fst_3187_);
lean_dec_ref(v_tag_3176_);
lean_dec(v_cls_3174_);
v___y_3190_ = v_a_3199_;
v___y_3191_ = v___y_3198_;
v_data_3192_ = v_data_3204_;
goto v___jp_3189_;
}
else
{
lean_object* v_data_3205_; double v___x_3206_; double v___x_3207_; 
lean_dec_ref_known(v_data_3204_, 3);
v_data_3205_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v_data_3205_, 0, v_cls_3174_);
lean_ctor_set(v_data_3205_, 1, v___x_3202_);
lean_ctor_set(v_data_3205_, 2, v_tag_3176_);
v___x_3206_ = lean_unbox_float(v_fst_3187_);
lean_dec(v_fst_3187_);
lean_ctor_set_float(v_data_3205_, sizeof(void*)*3, v___x_3206_);
v___x_3207_ = lean_unbox_float(v_snd_3188_);
lean_dec(v_snd_3188_);
lean_ctor_set_float(v_data_3205_, sizeof(void*)*3 + 8, v___x_3207_);
lean_ctor_set_uint8(v_data_3205_, sizeof(void*)*3 + 16, v_collapsed_3175_);
v___y_3190_ = v_a_3199_;
v___y_3191_ = v___y_3198_;
v_data_3192_ = v_data_3205_;
goto v___jp_3189_;
}
}
v___jp_3208_:
{
lean_object* v_ref_3209_; lean_object* v___x_3210_; 
v_ref_3209_ = lean_ctor_get(v___y_3182_, 2);
lean_inc(v___y_3183_);
lean_inc_ref(v___y_3182_);
lean_inc(v_fst_3186_);
v___x_3210_ = lean_apply_4(v_msg_3180_, v_fst_3186_, v___y_3182_, v___y_3183_, lean_box(0));
if (lean_obj_tag(v___x_3210_) == 0)
{
lean_object* v_a_3211_; 
v_a_3211_ = lean_ctor_get(v___x_3210_, 0);
lean_inc(v_a_3211_);
lean_dec_ref_known(v___x_3210_, 1);
v___y_3198_ = v_ref_3209_;
v_a_3199_ = v_a_3211_;
goto v___jp_3197_;
}
else
{
lean_object* v___x_3212_; 
lean_dec_ref_known(v___x_3210_, 1);
v___x_3212_ = lean_obj_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__2, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__2_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__2);
v___y_3198_ = v_ref_3209_;
v_a_3199_ = v___x_3212_;
goto v___jp_3197_;
}
}
v___jp_3213_:
{
if (v_clsEnabled_3178_ == 0)
{
if (v___y_3214_ == 0)
{
lean_object* v___x_3215_; lean_object* v_traceState_3216_; lean_object* v_env_3217_; lean_object* v_nextMacroScope_3218_; lean_object* v_ngen_3219_; lean_object* v_auxDeclNGen_3220_; lean_object* v_cache_3221_; lean_object* v_recordedDeps_3222_; lean_object* v_messages_3223_; lean_object* v_infoState_3224_; lean_object* v_snapshotTasks_3225_; lean_object* v___x_3227_; uint8_t v_isShared_3228_; uint8_t v_isSharedCheck_3244_; 
lean_dec(v_snd_3188_);
lean_dec(v_fst_3187_);
lean_dec_ref(v_msg_3180_);
lean_dec_ref(v_tag_3176_);
lean_dec(v_cls_3174_);
v___x_3215_ = lean_st_ref_take(v___y_3183_);
v_traceState_3216_ = lean_ctor_get(v___x_3215_, 4);
v_env_3217_ = lean_ctor_get(v___x_3215_, 0);
v_nextMacroScope_3218_ = lean_ctor_get(v___x_3215_, 1);
v_ngen_3219_ = lean_ctor_get(v___x_3215_, 2);
v_auxDeclNGen_3220_ = lean_ctor_get(v___x_3215_, 3);
v_cache_3221_ = lean_ctor_get(v___x_3215_, 5);
v_recordedDeps_3222_ = lean_ctor_get(v___x_3215_, 6);
v_messages_3223_ = lean_ctor_get(v___x_3215_, 7);
v_infoState_3224_ = lean_ctor_get(v___x_3215_, 8);
v_snapshotTasks_3225_ = lean_ctor_get(v___x_3215_, 9);
v_isSharedCheck_3244_ = !lean_is_exclusive(v___x_3215_);
if (v_isSharedCheck_3244_ == 0)
{
v___x_3227_ = v___x_3215_;
v_isShared_3228_ = v_isSharedCheck_3244_;
goto v_resetjp_3226_;
}
else
{
lean_inc(v_snapshotTasks_3225_);
lean_inc(v_infoState_3224_);
lean_inc(v_messages_3223_);
lean_inc(v_recordedDeps_3222_);
lean_inc(v_cache_3221_);
lean_inc(v_traceState_3216_);
lean_inc(v_auxDeclNGen_3220_);
lean_inc(v_ngen_3219_);
lean_inc(v_nextMacroScope_3218_);
lean_inc(v_env_3217_);
lean_dec(v___x_3215_);
v___x_3227_ = lean_box(0);
v_isShared_3228_ = v_isSharedCheck_3244_;
goto v_resetjp_3226_;
}
v_resetjp_3226_:
{
uint64_t v_tid_3229_; lean_object* v_traces_3230_; lean_object* v___x_3232_; uint8_t v_isShared_3233_; uint8_t v_isSharedCheck_3243_; 
v_tid_3229_ = lean_ctor_get_uint64(v_traceState_3216_, sizeof(void*)*1);
v_traces_3230_ = lean_ctor_get(v_traceState_3216_, 0);
v_isSharedCheck_3243_ = !lean_is_exclusive(v_traceState_3216_);
if (v_isSharedCheck_3243_ == 0)
{
v___x_3232_ = v_traceState_3216_;
v_isShared_3233_ = v_isSharedCheck_3243_;
goto v_resetjp_3231_;
}
else
{
lean_inc(v_traces_3230_);
lean_dec(v_traceState_3216_);
v___x_3232_ = lean_box(0);
v_isShared_3233_ = v_isSharedCheck_3243_;
goto v_resetjp_3231_;
}
v_resetjp_3231_:
{
lean_object* v___x_3234_; lean_object* v___x_3236_; 
v___x_3234_ = l_Lean_PersistentArray_append___redArg(v_oldTraces_3179_, v_traces_3230_);
lean_dec_ref(v_traces_3230_);
if (v_isShared_3233_ == 0)
{
lean_ctor_set(v___x_3232_, 0, v___x_3234_);
v___x_3236_ = v___x_3232_;
goto v_reusejp_3235_;
}
else
{
lean_object* v_reuseFailAlloc_3242_; 
v_reuseFailAlloc_3242_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_3242_, 0, v___x_3234_);
lean_ctor_set_uint64(v_reuseFailAlloc_3242_, sizeof(void*)*1, v_tid_3229_);
v___x_3236_ = v_reuseFailAlloc_3242_;
goto v_reusejp_3235_;
}
v_reusejp_3235_:
{
lean_object* v___x_3238_; 
if (v_isShared_3228_ == 0)
{
lean_ctor_set(v___x_3227_, 4, v___x_3236_);
v___x_3238_ = v___x_3227_;
goto v_reusejp_3237_;
}
else
{
lean_object* v_reuseFailAlloc_3241_; 
v_reuseFailAlloc_3241_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_3241_, 0, v_env_3217_);
lean_ctor_set(v_reuseFailAlloc_3241_, 1, v_nextMacroScope_3218_);
lean_ctor_set(v_reuseFailAlloc_3241_, 2, v_ngen_3219_);
lean_ctor_set(v_reuseFailAlloc_3241_, 3, v_auxDeclNGen_3220_);
lean_ctor_set(v_reuseFailAlloc_3241_, 4, v___x_3236_);
lean_ctor_set(v_reuseFailAlloc_3241_, 5, v_cache_3221_);
lean_ctor_set(v_reuseFailAlloc_3241_, 6, v_recordedDeps_3222_);
lean_ctor_set(v_reuseFailAlloc_3241_, 7, v_messages_3223_);
lean_ctor_set(v_reuseFailAlloc_3241_, 8, v_infoState_3224_);
lean_ctor_set(v_reuseFailAlloc_3241_, 9, v_snapshotTasks_3225_);
v___x_3238_ = v_reuseFailAlloc_3241_;
goto v_reusejp_3237_;
}
v_reusejp_3237_:
{
lean_object* v___x_3239_; lean_object* v___x_3240_; 
v___x_3239_ = lean_st_ref_put(v___y_3183_, v___x_3238_);
v___x_3240_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__3___redArg(v_fst_3186_);
return v___x_3240_;
}
}
}
}
}
else
{
goto v___jp_3208_;
}
}
else
{
goto v___jp_3208_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___boxed(lean_object* v_cls_3261_, lean_object* v_collapsed_3262_, lean_object* v_tag_3263_, lean_object* v_opts_3264_, lean_object* v_clsEnabled_3265_, lean_object* v_oldTraces_3266_, lean_object* v_msg_3267_, lean_object* v_resStartStop_3268_, lean_object* v___y_3269_, lean_object* v___y_3270_, lean_object* v___y_3271_){
_start:
{
uint8_t v_collapsed_boxed_3272_; uint8_t v_clsEnabled_boxed_3273_; lean_object* v_res_3274_; 
v_collapsed_boxed_3272_ = lean_unbox(v_collapsed_3262_);
v_clsEnabled_boxed_3273_ = lean_unbox(v_clsEnabled_3265_);
v_res_3274_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2(v_cls_3261_, v_collapsed_boxed_3272_, v_tag_3263_, v_opts_3264_, v_clsEnabled_boxed_3273_, v_oldTraces_3266_, v_msg_3267_, v_resStartStop_3268_, v___y_3269_, v___y_3270_);
lean_dec(v___y_3270_);
lean_dec_ref(v___y_3269_);
lean_dec_ref(v_opts_3264_);
return v_res_3274_;
}
}
static double _init_l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___closed__1(void){
_start:
{
lean_object* v___x_3277_; double v___x_3278_; 
v___x_3277_ = lean_unsigned_to_nat(1000000000u);
v___x_3278_ = lean_float_of_nat(v___x_3277_);
return v___x_3278_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1(lean_object* v_decl_3279_, lean_object* v___x_3280_, uint8_t v___x_3281_, lean_object* v___x_3282_, lean_object* v___f_3283_, lean_object* v___y_3284_, lean_object* v___y_3285_){
_start:
{
lean_object* v_toCold_3287_; lean_object* v_options_3288_; uint8_t v_hasTrace_3289_; 
v_toCold_3287_ = lean_ctor_get(v___y_3284_, 0);
v_options_3288_ = lean_ctor_get(v_toCold_3287_, 2);
v_hasTrace_3289_ = lean_ctor_get_uint8(v_options_3288_, sizeof(void*)*1);
if (v_hasTrace_3289_ == 0)
{
lean_object* v_cancelTk_x3f_3290_; lean_object* v___y_3292_; lean_object* v_a_3293_; lean_object* v___x_3305_; 
lean_dec_ref(v___f_3283_);
lean_dec_ref(v___x_3282_);
lean_dec(v___x_3280_);
v_cancelTk_x3f_3290_ = lean_ctor_get(v_toCold_3287_, 10);
lean_inc(v_decl_3279_);
v___x_3305_ = l_Lean_warnIfUsesSorry(v_decl_3279_, v___y_3284_, v___y_3285_);
if (lean_obj_tag(v___x_3305_) == 0)
{
lean_object* v___x_3306_; 
lean_dec_ref_known(v___x_3305_, 1);
lean_inc(v_decl_3279_);
v___x_3306_ = l_Lean_checkTrustEvalAsAxioms(v_decl_3279_, v___y_3284_, v___y_3285_);
if (lean_obj_tag(v___x_3306_) == 0)
{
lean_object* v___x_3307_; lean_object* v_env_3308_; lean_object* v___x_3309_; lean_object* v___x_3310_; lean_object* v___x_3311_; 
lean_dec_ref_known(v___x_3306_, 1);
v___x_3307_ = lean_st_ref_get(v___y_3285_);
v_env_3308_ = lean_ctor_get(v___x_3307_, 0);
lean_inc_ref(v_env_3308_);
lean_dec(v___x_3307_);
v___x_3309_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_3284_);
v___x_3310_ = l___private_Lean_AddDecl_0__Lean_Environment_addDeclAux(v_env_3308_, v___x_3309_, v_decl_3279_, v_cancelTk_x3f_3290_);
lean_dec_ref(v___x_3309_);
v___x_3311_ = l_Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0___redArg(v___x_3310_, v___y_3284_, v___y_3285_);
if (lean_obj_tag(v___x_3311_) == 0)
{
lean_object* v_a_3312_; lean_object* v___x_3313_; 
lean_dec(v_decl_3279_);
v_a_3312_ = lean_ctor_get(v___x_3311_, 0);
lean_inc(v_a_3312_);
lean_dec_ref_known(v___x_3311_, 1);
v___x_3313_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v_a_3312_, v___y_3285_);
return v___x_3313_;
}
else
{
lean_object* v_a_3314_; lean_object* v___x_3316_; uint8_t v_isShared_3317_; uint8_t v_isSharedCheck_3321_; 
v_a_3314_ = lean_ctor_get(v___x_3311_, 0);
v_isSharedCheck_3321_ = !lean_is_exclusive(v___x_3311_);
if (v_isSharedCheck_3321_ == 0)
{
v___x_3316_ = v___x_3311_;
v_isShared_3317_ = v_isSharedCheck_3321_;
goto v_resetjp_3315_;
}
else
{
lean_inc(v_a_3314_);
lean_dec(v___x_3311_);
v___x_3316_ = lean_box(0);
v_isShared_3317_ = v_isSharedCheck_3321_;
goto v_resetjp_3315_;
}
v_resetjp_3315_:
{
lean_object* v___x_3319_; 
lean_inc(v_a_3314_);
if (v_isShared_3317_ == 0)
{
v___x_3319_ = v___x_3316_;
goto v_reusejp_3318_;
}
else
{
lean_object* v_reuseFailAlloc_3320_; 
v_reuseFailAlloc_3320_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3320_, 0, v_a_3314_);
v___x_3319_ = v_reuseFailAlloc_3320_;
goto v_reusejp_3318_;
}
v_reusejp_3318_:
{
v___y_3292_ = v___x_3319_;
v_a_3293_ = v_a_3314_;
goto v___jp_3291_;
}
}
}
}
else
{
lean_dec(v_decl_3279_);
return v___x_3306_;
}
}
else
{
lean_dec(v_decl_3279_);
return v___x_3305_;
}
v___jp_3291_:
{
uint8_t v___x_3294_; 
v___x_3294_ = l_Lean_Exception_isInterrupt(v_a_3293_);
if (v___x_3294_ == 0)
{
uint8_t v___x_3295_; 
lean_inc_ref(v_a_3293_);
v___x_3295_ = l_Lean_Exception_isRuntime(v_a_3293_);
if (v___x_3295_ == 0)
{
lean_object* v___x_3296_; 
lean_dec_ref(v___y_3292_);
v___x_3296_ = l___private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom(v_decl_3279_, v___y_3284_, v___y_3285_);
if (lean_obj_tag(v___x_3296_) == 0)
{
lean_object* v___x_3298_; uint8_t v_isShared_3299_; uint8_t v_isSharedCheck_3303_; 
v_isSharedCheck_3303_ = !lean_is_exclusive(v___x_3296_);
if (v_isSharedCheck_3303_ == 0)
{
lean_object* v_unused_3304_; 
v_unused_3304_ = lean_ctor_get(v___x_3296_, 0);
lean_dec(v_unused_3304_);
v___x_3298_ = v___x_3296_;
v_isShared_3299_ = v_isSharedCheck_3303_;
goto v_resetjp_3297_;
}
else
{
lean_dec(v___x_3296_);
v___x_3298_ = lean_box(0);
v_isShared_3299_ = v_isSharedCheck_3303_;
goto v_resetjp_3297_;
}
v_resetjp_3297_:
{
lean_object* v___x_3301_; 
if (v_isShared_3299_ == 0)
{
lean_ctor_set_tag(v___x_3298_, 1);
lean_ctor_set(v___x_3298_, 0, v_a_3293_);
v___x_3301_ = v___x_3298_;
goto v_reusejp_3300_;
}
else
{
lean_object* v_reuseFailAlloc_3302_; 
v_reuseFailAlloc_3302_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3302_, 0, v_a_3293_);
v___x_3301_ = v_reuseFailAlloc_3302_;
goto v_reusejp_3300_;
}
v_reusejp_3300_:
{
return v___x_3301_;
}
}
}
else
{
lean_dec_ref(v_a_3293_);
return v___x_3296_;
}
}
else
{
lean_dec_ref(v_a_3293_);
lean_dec(v_decl_3279_);
return v___y_3292_;
}
}
else
{
lean_dec_ref(v_a_3293_);
lean_dec(v_decl_3279_);
return v___y_3292_;
}
}
}
else
{
lean_object* v_cancelTk_x3f_3322_; lean_object* v_inheritedTraceOptions_3323_; lean_object* v___x_3324_; lean_object* v___x_3325_; uint8_t v___x_3326_; lean_object* v___y_3328_; lean_object* v___y_3329_; lean_object* v_a_3330_; lean_object* v___y_3343_; lean_object* v___y_3344_; lean_object* v_a_3345_; lean_object* v___y_3348_; lean_object* v___y_3349_; lean_object* v_a_3350_; lean_object* v___y_3356_; lean_object* v___y_3357_; lean_object* v_a_3358_; lean_object* v___y_3368_; lean_object* v___y_3369_; lean_object* v_a_3370_; lean_object* v___y_3373_; lean_object* v___y_3374_; lean_object* v_a_3375_; 
v_cancelTk_x3f_3322_ = lean_ctor_get(v_toCold_3287_, 10);
v_inheritedTraceOptions_3323_ = lean_ctor_get(v_toCold_3287_, 11);
v___x_3324_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___closed__0));
lean_inc(v___x_3280_);
v___x_3325_ = l_Lean_Name_append(v___x_3324_, v___x_3280_);
v___x_3326_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_3323_, v_options_3288_, v___x_3325_);
lean_dec(v___x_3325_);
if (v___x_3326_ == 0)
{
lean_object* v___x_3427_; uint8_t v___x_3428_; 
v___x_3427_ = l_Lean_trace_profiler;
v___x_3428_ = l_Lean_Option_get___at___00Lean_Kernel_Environment_addDecl_spec__0(v_options_3288_, v___x_3427_);
if (v___x_3428_ == 0)
{
lean_object* v___y_3430_; lean_object* v_a_3431_; lean_object* v___x_3443_; 
lean_dec_ref(v___f_3283_);
lean_dec_ref(v___x_3282_);
lean_dec(v___x_3280_);
lean_inc(v_decl_3279_);
v___x_3443_ = l_Lean_warnIfUsesSorry(v_decl_3279_, v___y_3284_, v___y_3285_);
if (lean_obj_tag(v___x_3443_) == 0)
{
lean_object* v___x_3444_; 
lean_dec_ref_known(v___x_3443_, 1);
lean_inc(v_decl_3279_);
v___x_3444_ = l_Lean_checkTrustEvalAsAxioms(v_decl_3279_, v___y_3284_, v___y_3285_);
if (lean_obj_tag(v___x_3444_) == 0)
{
lean_object* v___x_3445_; lean_object* v_env_3446_; lean_object* v___x_3447_; lean_object* v___x_3448_; lean_object* v___x_3449_; 
lean_dec_ref_known(v___x_3444_, 1);
v___x_3445_ = lean_st_ref_get(v___y_3285_);
v_env_3446_ = lean_ctor_get(v___x_3445_, 0);
lean_inc_ref(v_env_3446_);
lean_dec(v___x_3445_);
v___x_3447_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_3284_);
v___x_3448_ = l___private_Lean_AddDecl_0__Lean_Environment_addDeclAux(v_env_3446_, v___x_3447_, v_decl_3279_, v_cancelTk_x3f_3322_);
lean_dec_ref(v___x_3447_);
v___x_3449_ = l_Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0___redArg(v___x_3448_, v___y_3284_, v___y_3285_);
if (lean_obj_tag(v___x_3449_) == 0)
{
lean_object* v_a_3450_; lean_object* v___x_3451_; 
lean_dec(v_decl_3279_);
v_a_3450_ = lean_ctor_get(v___x_3449_, 0);
lean_inc(v_a_3450_);
lean_dec_ref_known(v___x_3449_, 1);
v___x_3451_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v_a_3450_, v___y_3285_);
return v___x_3451_;
}
else
{
lean_object* v_a_3452_; lean_object* v___x_3454_; uint8_t v_isShared_3455_; uint8_t v_isSharedCheck_3459_; 
v_a_3452_ = lean_ctor_get(v___x_3449_, 0);
v_isSharedCheck_3459_ = !lean_is_exclusive(v___x_3449_);
if (v_isSharedCheck_3459_ == 0)
{
v___x_3454_ = v___x_3449_;
v_isShared_3455_ = v_isSharedCheck_3459_;
goto v_resetjp_3453_;
}
else
{
lean_inc(v_a_3452_);
lean_dec(v___x_3449_);
v___x_3454_ = lean_box(0);
v_isShared_3455_ = v_isSharedCheck_3459_;
goto v_resetjp_3453_;
}
v_resetjp_3453_:
{
lean_object* v___x_3457_; 
lean_inc(v_a_3452_);
if (v_isShared_3455_ == 0)
{
v___x_3457_ = v___x_3454_;
goto v_reusejp_3456_;
}
else
{
lean_object* v_reuseFailAlloc_3458_; 
v_reuseFailAlloc_3458_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3458_, 0, v_a_3452_);
v___x_3457_ = v_reuseFailAlloc_3458_;
goto v_reusejp_3456_;
}
v_reusejp_3456_:
{
v___y_3430_ = v___x_3457_;
v_a_3431_ = v_a_3452_;
goto v___jp_3429_;
}
}
}
}
else
{
lean_dec(v_decl_3279_);
return v___x_3444_;
}
}
else
{
lean_dec(v_decl_3279_);
return v___x_3443_;
}
v___jp_3429_:
{
uint8_t v___x_3432_; 
v___x_3432_ = l_Lean_Exception_isInterrupt(v_a_3431_);
if (v___x_3432_ == 0)
{
uint8_t v___x_3433_; 
lean_inc_ref(v_a_3431_);
v___x_3433_ = l_Lean_Exception_isRuntime(v_a_3431_);
if (v___x_3433_ == 0)
{
lean_object* v___x_3434_; 
lean_dec_ref(v___y_3430_);
v___x_3434_ = l___private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom(v_decl_3279_, v___y_3284_, v___y_3285_);
if (lean_obj_tag(v___x_3434_) == 0)
{
lean_object* v___x_3436_; uint8_t v_isShared_3437_; uint8_t v_isSharedCheck_3441_; 
v_isSharedCheck_3441_ = !lean_is_exclusive(v___x_3434_);
if (v_isSharedCheck_3441_ == 0)
{
lean_object* v_unused_3442_; 
v_unused_3442_ = lean_ctor_get(v___x_3434_, 0);
lean_dec(v_unused_3442_);
v___x_3436_ = v___x_3434_;
v_isShared_3437_ = v_isSharedCheck_3441_;
goto v_resetjp_3435_;
}
else
{
lean_dec(v___x_3434_);
v___x_3436_ = lean_box(0);
v_isShared_3437_ = v_isSharedCheck_3441_;
goto v_resetjp_3435_;
}
v_resetjp_3435_:
{
lean_object* v___x_3439_; 
if (v_isShared_3437_ == 0)
{
lean_ctor_set_tag(v___x_3436_, 1);
lean_ctor_set(v___x_3436_, 0, v_a_3431_);
v___x_3439_ = v___x_3436_;
goto v_reusejp_3438_;
}
else
{
lean_object* v_reuseFailAlloc_3440_; 
v_reuseFailAlloc_3440_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3440_, 0, v_a_3431_);
v___x_3439_ = v_reuseFailAlloc_3440_;
goto v_reusejp_3438_;
}
v_reusejp_3438_:
{
return v___x_3439_;
}
}
}
else
{
lean_dec_ref(v_a_3431_);
return v___x_3434_;
}
}
else
{
lean_dec_ref(v_a_3431_);
lean_dec(v_decl_3279_);
return v___y_3430_;
}
}
else
{
lean_dec_ref(v_a_3431_);
lean_dec(v_decl_3279_);
return v___y_3430_;
}
}
}
else
{
goto v___jp_3380_;
}
}
else
{
goto v___jp_3380_;
}
v___jp_3327_:
{
lean_object* v___x_3331_; double v___x_3332_; double v___x_3333_; double v___x_3334_; double v___x_3335_; double v___x_3336_; lean_object* v___x_3337_; lean_object* v___x_3338_; lean_object* v___x_3339_; lean_object* v___x_3340_; lean_object* v___x_3341_; 
v___x_3331_ = lean_io_mono_nanos_now();
v___x_3332_ = lean_float_of_nat(v___y_3328_);
v___x_3333_ = lean_float_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___closed__1, &l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___closed__1_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___closed__1);
v___x_3334_ = lean_float_div(v___x_3332_, v___x_3333_);
v___x_3335_ = lean_float_of_nat(v___x_3331_);
v___x_3336_ = lean_float_div(v___x_3335_, v___x_3333_);
v___x_3337_ = lean_box_float(v___x_3334_);
v___x_3338_ = lean_box_float(v___x_3336_);
v___x_3339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3339_, 0, v___x_3337_);
lean_ctor_set(v___x_3339_, 1, v___x_3338_);
v___x_3340_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3340_, 0, v_a_3330_);
lean_ctor_set(v___x_3340_, 1, v___x_3339_);
v___x_3341_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2(v___x_3280_, v___x_3281_, v___x_3282_, v_options_3288_, v___x_3326_, v___y_3329_, v___f_3283_, v___x_3340_, v___y_3284_, v___y_3285_);
return v___x_3341_;
}
v___jp_3342_:
{
lean_object* v___x_3346_; 
v___x_3346_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3346_, 0, v_a_3345_);
v___y_3328_ = v___y_3343_;
v___y_3329_ = v___y_3344_;
v_a_3330_ = v___x_3346_;
goto v___jp_3327_;
}
v___jp_3347_:
{
uint8_t v___x_3351_; 
v___x_3351_ = l_Lean_Exception_isInterrupt(v_a_3350_);
if (v___x_3351_ == 0)
{
uint8_t v___x_3352_; 
lean_inc_ref(v_a_3350_);
v___x_3352_ = l_Lean_Exception_isRuntime(v_a_3350_);
if (v___x_3352_ == 0)
{
lean_object* v___x_3353_; 
v___x_3353_ = l___private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom(v_decl_3279_, v___y_3284_, v___y_3285_);
if (lean_obj_tag(v___x_3353_) == 0)
{
lean_dec_ref_known(v___x_3353_, 1);
v___y_3343_ = v___y_3348_;
v___y_3344_ = v___y_3349_;
v_a_3345_ = v_a_3350_;
goto v___jp_3342_;
}
else
{
lean_object* v_a_3354_; 
lean_dec_ref(v_a_3350_);
v_a_3354_ = lean_ctor_get(v___x_3353_, 0);
lean_inc(v_a_3354_);
lean_dec_ref_known(v___x_3353_, 1);
v___y_3343_ = v___y_3348_;
v___y_3344_ = v___y_3349_;
v_a_3345_ = v_a_3354_;
goto v___jp_3342_;
}
}
else
{
lean_dec(v_decl_3279_);
v___y_3343_ = v___y_3348_;
v___y_3344_ = v___y_3349_;
v_a_3345_ = v_a_3350_;
goto v___jp_3342_;
}
}
else
{
lean_dec(v_decl_3279_);
v___y_3343_ = v___y_3348_;
v___y_3344_ = v___y_3349_;
v_a_3345_ = v_a_3350_;
goto v___jp_3342_;
}
}
v___jp_3355_:
{
lean_object* v___x_3359_; double v___x_3360_; double v___x_3361_; lean_object* v___x_3362_; lean_object* v___x_3363_; lean_object* v___x_3364_; lean_object* v___x_3365_; lean_object* v___x_3366_; 
v___x_3359_ = lean_io_get_num_heartbeats();
v___x_3360_ = lean_float_of_nat(v___y_3356_);
v___x_3361_ = lean_float_of_nat(v___x_3359_);
v___x_3362_ = lean_box_float(v___x_3360_);
v___x_3363_ = lean_box_float(v___x_3361_);
v___x_3364_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3364_, 0, v___x_3362_);
lean_ctor_set(v___x_3364_, 1, v___x_3363_);
v___x_3365_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3365_, 0, v_a_3358_);
lean_ctor_set(v___x_3365_, 1, v___x_3364_);
v___x_3366_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2(v___x_3280_, v___x_3281_, v___x_3282_, v_options_3288_, v___x_3326_, v___y_3357_, v___f_3283_, v___x_3365_, v___y_3284_, v___y_3285_);
return v___x_3366_;
}
v___jp_3367_:
{
lean_object* v___x_3371_; 
v___x_3371_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3371_, 0, v_a_3370_);
v___y_3356_ = v___y_3368_;
v___y_3357_ = v___y_3369_;
v_a_3358_ = v___x_3371_;
goto v___jp_3355_;
}
v___jp_3372_:
{
uint8_t v___x_3376_; 
v___x_3376_ = l_Lean_Exception_isInterrupt(v_a_3375_);
if (v___x_3376_ == 0)
{
uint8_t v___x_3377_; 
lean_inc_ref(v_a_3375_);
v___x_3377_ = l_Lean_Exception_isRuntime(v_a_3375_);
if (v___x_3377_ == 0)
{
lean_object* v___x_3378_; 
v___x_3378_ = l___private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom(v_decl_3279_, v___y_3284_, v___y_3285_);
if (lean_obj_tag(v___x_3378_) == 0)
{
lean_dec_ref_known(v___x_3378_, 1);
v___y_3368_ = v___y_3373_;
v___y_3369_ = v___y_3374_;
v_a_3370_ = v_a_3375_;
goto v___jp_3367_;
}
else
{
lean_object* v_a_3379_; 
lean_dec_ref(v_a_3375_);
v_a_3379_ = lean_ctor_get(v___x_3378_, 0);
lean_inc(v_a_3379_);
lean_dec_ref_known(v___x_3378_, 1);
v___y_3368_ = v___y_3373_;
v___y_3369_ = v___y_3374_;
v_a_3370_ = v_a_3379_;
goto v___jp_3367_;
}
}
else
{
lean_dec(v_decl_3279_);
v___y_3368_ = v___y_3373_;
v___y_3369_ = v___y_3374_;
v_a_3370_ = v_a_3375_;
goto v___jp_3367_;
}
}
else
{
lean_dec(v_decl_3279_);
v___y_3368_ = v___y_3373_;
v___y_3369_ = v___y_3374_;
v_a_3370_ = v_a_3375_;
goto v___jp_3367_;
}
}
v___jp_3380_:
{
lean_object* v___x_3381_; lean_object* v_a_3382_; lean_object* v___x_3383_; uint8_t v___x_3384_; 
v___x_3381_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1___redArg(v___y_3285_);
v_a_3382_ = lean_ctor_get(v___x_3381_, 0);
lean_inc(v_a_3382_);
lean_dec_ref(v___x_3381_);
v___x_3383_ = l_Lean_trace_profiler_useHeartbeats;
v___x_3384_ = l_Lean_Option_get___at___00Lean_Kernel_Environment_addDecl_spec__0(v_options_3288_, v___x_3383_);
if (v___x_3384_ == 0)
{
lean_object* v___x_3385_; lean_object* v___x_3386_; 
v___x_3385_ = lean_io_mono_nanos_now();
lean_inc(v_decl_3279_);
v___x_3386_ = l_Lean_warnIfUsesSorry(v_decl_3279_, v___y_3284_, v___y_3285_);
if (lean_obj_tag(v___x_3386_) == 0)
{
lean_object* v___x_3387_; 
lean_dec_ref_known(v___x_3386_, 1);
lean_inc(v_decl_3279_);
v___x_3387_ = l_Lean_checkTrustEvalAsAxioms(v_decl_3279_, v___y_3284_, v___y_3285_);
if (lean_obj_tag(v___x_3387_) == 0)
{
lean_object* v___x_3388_; lean_object* v_env_3389_; lean_object* v___x_3390_; lean_object* v___x_3391_; lean_object* v___x_3392_; 
lean_dec_ref_known(v___x_3387_, 1);
v___x_3388_ = lean_st_ref_get(v___y_3285_);
v_env_3389_ = lean_ctor_get(v___x_3388_, 0);
lean_inc_ref(v_env_3389_);
lean_dec(v___x_3388_);
v___x_3390_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_3284_);
v___x_3391_ = l___private_Lean_AddDecl_0__Lean_Environment_addDeclAux(v_env_3389_, v___x_3390_, v_decl_3279_, v_cancelTk_x3f_3322_);
lean_dec_ref(v___x_3390_);
v___x_3392_ = l_Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0___redArg(v___x_3391_, v___y_3284_, v___y_3285_);
if (lean_obj_tag(v___x_3392_) == 0)
{
lean_object* v_a_3393_; lean_object* v___x_3394_; lean_object* v_a_3395_; lean_object* v___x_3397_; uint8_t v_isShared_3398_; uint8_t v_isSharedCheck_3402_; 
lean_dec(v_decl_3279_);
v_a_3393_ = lean_ctor_get(v___x_3392_, 0);
lean_inc(v_a_3393_);
lean_dec_ref_known(v___x_3392_, 1);
v___x_3394_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v_a_3393_, v___y_3285_);
v_a_3395_ = lean_ctor_get(v___x_3394_, 0);
v_isSharedCheck_3402_ = !lean_is_exclusive(v___x_3394_);
if (v_isSharedCheck_3402_ == 0)
{
v___x_3397_ = v___x_3394_;
v_isShared_3398_ = v_isSharedCheck_3402_;
goto v_resetjp_3396_;
}
else
{
lean_inc(v_a_3395_);
lean_dec(v___x_3394_);
v___x_3397_ = lean_box(0);
v_isShared_3398_ = v_isSharedCheck_3402_;
goto v_resetjp_3396_;
}
v_resetjp_3396_:
{
lean_object* v___x_3400_; 
if (v_isShared_3398_ == 0)
{
lean_ctor_set_tag(v___x_3397_, 1);
v___x_3400_ = v___x_3397_;
goto v_reusejp_3399_;
}
else
{
lean_object* v_reuseFailAlloc_3401_; 
v_reuseFailAlloc_3401_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3401_, 0, v_a_3395_);
v___x_3400_ = v_reuseFailAlloc_3401_;
goto v_reusejp_3399_;
}
v_reusejp_3399_:
{
v___y_3328_ = v___x_3385_;
v___y_3329_ = v_a_3382_;
v_a_3330_ = v___x_3400_;
goto v___jp_3327_;
}
}
}
else
{
lean_object* v_a_3403_; 
v_a_3403_ = lean_ctor_get(v___x_3392_, 0);
lean_inc(v_a_3403_);
lean_dec_ref_known(v___x_3392_, 1);
v___y_3348_ = v___x_3385_;
v___y_3349_ = v_a_3382_;
v_a_3350_ = v_a_3403_;
goto v___jp_3347_;
}
}
else
{
lean_object* v_a_3404_; 
lean_dec(v_decl_3279_);
v_a_3404_ = lean_ctor_get(v___x_3387_, 0);
lean_inc(v_a_3404_);
lean_dec_ref_known(v___x_3387_, 1);
v___y_3343_ = v___x_3385_;
v___y_3344_ = v_a_3382_;
v_a_3345_ = v_a_3404_;
goto v___jp_3342_;
}
}
else
{
lean_object* v_a_3405_; 
lean_dec(v_decl_3279_);
v_a_3405_ = lean_ctor_get(v___x_3386_, 0);
lean_inc(v_a_3405_);
lean_dec_ref_known(v___x_3386_, 1);
v___y_3343_ = v___x_3385_;
v___y_3344_ = v_a_3382_;
v_a_3345_ = v_a_3405_;
goto v___jp_3342_;
}
}
else
{
lean_object* v___x_3406_; lean_object* v___x_3407_; 
v___x_3406_ = lean_io_get_num_heartbeats();
lean_inc(v_decl_3279_);
v___x_3407_ = l_Lean_warnIfUsesSorry(v_decl_3279_, v___y_3284_, v___y_3285_);
if (lean_obj_tag(v___x_3407_) == 0)
{
lean_object* v___x_3408_; 
lean_dec_ref_known(v___x_3407_, 1);
lean_inc(v_decl_3279_);
v___x_3408_ = l_Lean_checkTrustEvalAsAxioms(v_decl_3279_, v___y_3284_, v___y_3285_);
if (lean_obj_tag(v___x_3408_) == 0)
{
lean_object* v___x_3409_; lean_object* v_env_3410_; lean_object* v___x_3411_; lean_object* v___x_3412_; lean_object* v___x_3413_; 
lean_dec_ref_known(v___x_3408_, 1);
v___x_3409_ = lean_st_ref_get(v___y_3285_);
v_env_3410_ = lean_ctor_get(v___x_3409_, 0);
lean_inc_ref(v_env_3410_);
lean_dec(v___x_3409_);
v___x_3411_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_3284_);
v___x_3412_ = l___private_Lean_AddDecl_0__Lean_Environment_addDeclAux(v_env_3410_, v___x_3411_, v_decl_3279_, v_cancelTk_x3f_3322_);
lean_dec_ref(v___x_3411_);
v___x_3413_ = l_Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0___redArg(v___x_3412_, v___y_3284_, v___y_3285_);
if (lean_obj_tag(v___x_3413_) == 0)
{
lean_object* v_a_3414_; lean_object* v___x_3415_; lean_object* v_a_3416_; lean_object* v___x_3418_; uint8_t v_isShared_3419_; uint8_t v_isSharedCheck_3423_; 
lean_dec(v_decl_3279_);
v_a_3414_ = lean_ctor_get(v___x_3413_, 0);
lean_inc(v_a_3414_);
lean_dec_ref_known(v___x_3413_, 1);
v___x_3415_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v_a_3414_, v___y_3285_);
v_a_3416_ = lean_ctor_get(v___x_3415_, 0);
v_isSharedCheck_3423_ = !lean_is_exclusive(v___x_3415_);
if (v_isSharedCheck_3423_ == 0)
{
v___x_3418_ = v___x_3415_;
v_isShared_3419_ = v_isSharedCheck_3423_;
goto v_resetjp_3417_;
}
else
{
lean_inc(v_a_3416_);
lean_dec(v___x_3415_);
v___x_3418_ = lean_box(0);
v_isShared_3419_ = v_isSharedCheck_3423_;
goto v_resetjp_3417_;
}
v_resetjp_3417_:
{
lean_object* v___x_3421_; 
if (v_isShared_3419_ == 0)
{
lean_ctor_set_tag(v___x_3418_, 1);
v___x_3421_ = v___x_3418_;
goto v_reusejp_3420_;
}
else
{
lean_object* v_reuseFailAlloc_3422_; 
v_reuseFailAlloc_3422_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3422_, 0, v_a_3416_);
v___x_3421_ = v_reuseFailAlloc_3422_;
goto v_reusejp_3420_;
}
v_reusejp_3420_:
{
v___y_3356_ = v___x_3406_;
v___y_3357_ = v_a_3382_;
v_a_3358_ = v___x_3421_;
goto v___jp_3355_;
}
}
}
else
{
lean_object* v_a_3424_; 
v_a_3424_ = lean_ctor_get(v___x_3413_, 0);
lean_inc(v_a_3424_);
lean_dec_ref_known(v___x_3413_, 1);
v___y_3373_ = v___x_3406_;
v___y_3374_ = v_a_3382_;
v_a_3375_ = v_a_3424_;
goto v___jp_3372_;
}
}
else
{
lean_object* v_a_3425_; 
lean_dec(v_decl_3279_);
v_a_3425_ = lean_ctor_get(v___x_3408_, 0);
lean_inc(v_a_3425_);
lean_dec_ref_known(v___x_3408_, 1);
v___y_3368_ = v___x_3406_;
v___y_3369_ = v_a_3382_;
v_a_3370_ = v_a_3425_;
goto v___jp_3367_;
}
}
else
{
lean_object* v_a_3426_; 
lean_dec(v_decl_3279_);
v_a_3426_ = lean_ctor_get(v___x_3407_, 0);
lean_inc(v_a_3426_);
lean_dec_ref_known(v___x_3407_, 1);
v___y_3368_ = v___x_3406_;
v___y_3369_ = v_a_3382_;
v_a_3370_ = v_a_3426_;
goto v___jp_3367_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___boxed(lean_object* v_decl_3460_, lean_object* v___x_3461_, lean_object* v___x_3462_, lean_object* v___x_3463_, lean_object* v___f_3464_, lean_object* v___y_3465_, lean_object* v___y_3466_, lean_object* v___y_3467_){
_start:
{
uint8_t v___x_8092__boxed_3468_; lean_object* v_res_3469_; 
v___x_8092__boxed_3468_ = lean_unbox(v___x_3462_);
v_res_3469_ = l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1(v_decl_3460_, v___x_3461_, v___x_8092__boxed_3468_, v___x_3463_, v___f_3464_, v___y_3465_, v___y_3466_);
lean_dec(v___y_3466_);
lean_dec_ref(v___y_3465_);
return v_res_3469_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd(lean_object* v_decl_3474_, lean_object* v_a_3475_, lean_object* v_a_3476_){
_start:
{
lean_object* v___f_3478_; lean_object* v___x_3479_; lean_object* v___x_3480_; lean_object* v___x_3481_; uint8_t v___x_3482_; lean_object* v___x_3483_; lean_object* v___x_3484_; lean_object* v___f_3485_; lean_object* v___x_3486_; lean_object* v___x_3487_; 
lean_inc(v_decl_3474_);
v___f_3478_ = lean_alloc_closure((void*)(l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__0___boxed), 5, 1);
lean_closure_set(v___f_3478_, 0, v_decl_3474_);
v___x_3479_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v_a_3475_);
v___x_3480_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___closed__0));
v___x_3481_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___closed__2));
v___x_3482_ = 1;
v___x_3483_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___closed__0));
v___x_3484_ = lean_box(v___x_3482_);
v___f_3485_ = lean_alloc_closure((void*)(l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___boxed), 8, 5);
lean_closure_set(v___f_3485_, 0, v_decl_3474_);
lean_closure_set(v___f_3485_, 1, v___x_3481_);
lean_closure_set(v___f_3485_, 2, v___x_3484_);
lean_closure_set(v___f_3485_, 3, v___x_3483_);
lean_closure_set(v___f_3485_, 4, v___f_3478_);
v___x_3486_ = lean_box(0);
v___x_3487_ = l_Lean_profileitM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__3___redArg(v___x_3480_, v___x_3479_, v___f_3485_, v___x_3486_, v_a_3475_, v_a_3476_);
lean_dec_ref(v___x_3479_);
return v___x_3487_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___boxed(lean_object* v_decl_3488_, lean_object* v_a_3489_, lean_object* v_a_3490_, lean_object* v_a_3491_){
_start:
{
lean_object* v_res_3492_; 
v_res_3492_ = l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd(v_decl_3488_, v_a_3489_, v_a_3490_);
lean_dec(v_a_3490_);
lean_dec_ref(v_a_3489_);
return v_res_3492_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__3(lean_object* v_00_u03b1_3493_, lean_object* v_x_3494_, lean_object* v___y_3495_, lean_object* v___y_3496_){
_start:
{
lean_object* v___x_3498_; 
v___x_3498_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__3___redArg(v_x_3494_);
return v___x_3498_;
}
}
LEAN_EXPORT lean_object* l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__3___boxed(lean_object* v_00_u03b1_3499_, lean_object* v_x_3500_, lean_object* v___y_3501_, lean_object* v___y_3502_, lean_object* v___y_3503_){
_start:
{
lean_object* v_res_3504_; 
v_res_3504_ = l_MonadExcept_ofExcept___at___00__private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2_spec__3(v_00_u03b1_3499_, v_x_3500_, v___y_3501_, v___y_3502_);
lean_dec(v___y_3502_);
lean_dec_ref(v___y_3501_);
return v_res_3504_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__0(lean_object* v___y_3505_, lean_object* v_a_3506_, lean_object* v_ref_3507_, lean_object* v_a_x3f_3508_){
_start:
{
lean_object* v___x_3510_; lean_object* v_env_3511_; lean_object* v___x_3512_; 
v___x_3510_ = lean_st_ref_get(v___y_3505_);
v_env_3511_ = lean_ctor_get(v___x_3510_, 0);
lean_inc_ref(v_env_3511_);
lean_dec(v___x_3510_);
v___x_3512_ = l_Lean_Environment_AddConstAsyncResult_commitCheckEnv(v_a_3506_, v_env_3511_);
if (lean_obj_tag(v___x_3512_) == 0)
{
lean_object* v_a_3513_; lean_object* v___x_3515_; uint8_t v_isShared_3516_; uint8_t v_isSharedCheck_3520_; 
lean_dec(v_ref_3507_);
v_a_3513_ = lean_ctor_get(v___x_3512_, 0);
v_isSharedCheck_3520_ = !lean_is_exclusive(v___x_3512_);
if (v_isSharedCheck_3520_ == 0)
{
v___x_3515_ = v___x_3512_;
v_isShared_3516_ = v_isSharedCheck_3520_;
goto v_resetjp_3514_;
}
else
{
lean_inc(v_a_3513_);
lean_dec(v___x_3512_);
v___x_3515_ = lean_box(0);
v_isShared_3516_ = v_isSharedCheck_3520_;
goto v_resetjp_3514_;
}
v_resetjp_3514_:
{
lean_object* v___x_3518_; 
if (v_isShared_3516_ == 0)
{
v___x_3518_ = v___x_3515_;
goto v_reusejp_3517_;
}
else
{
lean_object* v_reuseFailAlloc_3519_; 
v_reuseFailAlloc_3519_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3519_, 0, v_a_3513_);
v___x_3518_ = v_reuseFailAlloc_3519_;
goto v_reusejp_3517_;
}
v_reusejp_3517_:
{
return v___x_3518_;
}
}
}
else
{
lean_object* v_a_3521_; lean_object* v___x_3523_; uint8_t v_isShared_3524_; uint8_t v_isSharedCheck_3532_; 
v_a_3521_ = lean_ctor_get(v___x_3512_, 0);
v_isSharedCheck_3532_ = !lean_is_exclusive(v___x_3512_);
if (v_isSharedCheck_3532_ == 0)
{
v___x_3523_ = v___x_3512_;
v_isShared_3524_ = v_isSharedCheck_3532_;
goto v_resetjp_3522_;
}
else
{
lean_inc(v_a_3521_);
lean_dec(v___x_3512_);
v___x_3523_ = lean_box(0);
v_isShared_3524_ = v_isSharedCheck_3532_;
goto v_resetjp_3522_;
}
v_resetjp_3522_:
{
lean_object* v___x_3525_; lean_object* v___x_3526_; lean_object* v___x_3527_; lean_object* v___x_3528_; lean_object* v___x_3530_; 
v___x_3525_ = lean_io_error_to_string(v_a_3521_);
v___x_3526_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3526_, 0, v___x_3525_);
v___x_3527_ = l_Lean_MessageData_ofFormat(v___x_3526_);
v___x_3528_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3528_, 0, v_ref_3507_);
lean_ctor_set(v___x_3528_, 1, v___x_3527_);
if (v_isShared_3524_ == 0)
{
lean_ctor_set(v___x_3523_, 0, v___x_3528_);
v___x_3530_ = v___x_3523_;
goto v_reusejp_3529_;
}
else
{
lean_object* v_reuseFailAlloc_3531_; 
v_reuseFailAlloc_3531_ = lean_alloc_ctor(1, 1, 0);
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
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__0___boxed(lean_object* v___y_3533_, lean_object* v_a_3534_, lean_object* v_ref_3535_, lean_object* v_a_x3f_3536_, lean_object* v___y_3537_){
_start:
{
lean_object* v_res_3538_; 
v_res_3538_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__0(v___y_3533_, v_a_3534_, v_ref_3535_, v_a_x3f_3536_);
lean_dec(v_a_x3f_3536_);
lean_dec(v___y_3533_);
return v_res_3538_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__1(lean_object* v___y_3539_, lean_object* v___y_3540_, lean_object* v_a_3541_, lean_object* v_a_x3f_3542_){
_start:
{
lean_object* v___x_3544_; lean_object* v_env_3545_; lean_object* v_ref_3546_; lean_object* v___x_3547_; 
v___x_3544_ = lean_st_ref_get(v___y_3539_);
v_env_3545_ = lean_ctor_get(v___x_3544_, 0);
lean_inc_ref(v_env_3545_);
lean_dec(v___x_3544_);
v_ref_3546_ = lean_ctor_get(v___y_3540_, 2);
v___x_3547_ = l_Lean_Environment_AddConstAsyncResult_commitCheckEnv(v_a_3541_, v_env_3545_);
if (lean_obj_tag(v___x_3547_) == 0)
{
lean_object* v_a_3548_; lean_object* v___x_3550_; uint8_t v_isShared_3551_; uint8_t v_isSharedCheck_3555_; 
v_a_3548_ = lean_ctor_get(v___x_3547_, 0);
v_isSharedCheck_3555_ = !lean_is_exclusive(v___x_3547_);
if (v_isSharedCheck_3555_ == 0)
{
v___x_3550_ = v___x_3547_;
v_isShared_3551_ = v_isSharedCheck_3555_;
goto v_resetjp_3549_;
}
else
{
lean_inc(v_a_3548_);
lean_dec(v___x_3547_);
v___x_3550_ = lean_box(0);
v_isShared_3551_ = v_isSharedCheck_3555_;
goto v_resetjp_3549_;
}
v_resetjp_3549_:
{
lean_object* v___x_3553_; 
if (v_isShared_3551_ == 0)
{
v___x_3553_ = v___x_3550_;
goto v_reusejp_3552_;
}
else
{
lean_object* v_reuseFailAlloc_3554_; 
v_reuseFailAlloc_3554_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3554_, 0, v_a_3548_);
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
lean_object* v_a_3556_; lean_object* v___x_3558_; uint8_t v_isShared_3559_; uint8_t v_isSharedCheck_3567_; 
v_a_3556_ = lean_ctor_get(v___x_3547_, 0);
v_isSharedCheck_3567_ = !lean_is_exclusive(v___x_3547_);
if (v_isSharedCheck_3567_ == 0)
{
v___x_3558_ = v___x_3547_;
v_isShared_3559_ = v_isSharedCheck_3567_;
goto v_resetjp_3557_;
}
else
{
lean_inc(v_a_3556_);
lean_dec(v___x_3547_);
v___x_3558_ = lean_box(0);
v_isShared_3559_ = v_isSharedCheck_3567_;
goto v_resetjp_3557_;
}
v_resetjp_3557_:
{
lean_object* v___x_3560_; lean_object* v___x_3561_; lean_object* v___x_3562_; lean_object* v___x_3563_; lean_object* v___x_3565_; 
v___x_3560_ = lean_io_error_to_string(v_a_3556_);
v___x_3561_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3561_, 0, v___x_3560_);
v___x_3562_ = l_Lean_MessageData_ofFormat(v___x_3561_);
lean_inc(v_ref_3546_);
v___x_3563_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3563_, 0, v_ref_3546_);
lean_ctor_set(v___x_3563_, 1, v___x_3562_);
if (v_isShared_3559_ == 0)
{
lean_ctor_set(v___x_3558_, 0, v___x_3563_);
v___x_3565_ = v___x_3558_;
goto v_reusejp_3564_;
}
else
{
lean_object* v_reuseFailAlloc_3566_; 
v_reuseFailAlloc_3566_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3566_, 0, v___x_3563_);
v___x_3565_ = v_reuseFailAlloc_3566_;
goto v_reusejp_3564_;
}
v_reusejp_3564_:
{
return v___x_3565_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__1___boxed(lean_object* v___y_3568_, lean_object* v___y_3569_, lean_object* v_a_3570_, lean_object* v_a_x3f_3571_, lean_object* v___y_3572_){
_start:
{
lean_object* v_res_3573_; 
v_res_3573_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__1(v___y_3568_, v___y_3569_, v_a_3570_, v_a_x3f_3571_);
lean_dec(v_a_x3f_3571_);
lean_dec_ref(v___y_3569_);
lean_dec(v___y_3568_);
return v_res_3573_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__2(lean_object* v_a_3574_, lean_object* v_asyncEnv_3575_, lean_object* v_decl_3576_, lean_object* v_x_3577_, lean_object* v___y_3578_, lean_object* v___y_3579_){
_start:
{
lean_object* v___x_3581_; lean_object* v_r_3582_; 
v___x_3581_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v_asyncEnv_3575_, v___y_3579_);
lean_dec_ref(v___x_3581_);
v_r_3582_ = l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd(v_decl_3576_, v___y_3578_, v___y_3579_);
if (lean_obj_tag(v_r_3582_) == 0)
{
lean_object* v_a_3583_; lean_object* v___x_3585_; uint8_t v_isShared_3586_; uint8_t v_isSharedCheck_3599_; 
v_a_3583_ = lean_ctor_get(v_r_3582_, 0);
v_isSharedCheck_3599_ = !lean_is_exclusive(v_r_3582_);
if (v_isSharedCheck_3599_ == 0)
{
v___x_3585_ = v_r_3582_;
v_isShared_3586_ = v_isSharedCheck_3599_;
goto v_resetjp_3584_;
}
else
{
lean_inc(v_a_3583_);
lean_dec(v_r_3582_);
v___x_3585_ = lean_box(0);
v_isShared_3586_ = v_isSharedCheck_3599_;
goto v_resetjp_3584_;
}
v_resetjp_3584_:
{
lean_object* v___x_3588_; 
lean_inc(v_a_3583_);
if (v_isShared_3586_ == 0)
{
lean_ctor_set_tag(v___x_3585_, 1);
v___x_3588_ = v___x_3585_;
goto v_reusejp_3587_;
}
else
{
lean_object* v_reuseFailAlloc_3598_; 
v_reuseFailAlloc_3598_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3598_, 0, v_a_3583_);
v___x_3588_ = v_reuseFailAlloc_3598_;
goto v_reusejp_3587_;
}
v_reusejp_3587_:
{
lean_object* v___x_3589_; 
v___x_3589_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__1(v___y_3579_, v___y_3578_, v_a_3574_, v___x_3588_);
lean_dec_ref(v___x_3588_);
if (lean_obj_tag(v___x_3589_) == 0)
{
lean_object* v___x_3591_; uint8_t v_isShared_3592_; uint8_t v_isSharedCheck_3596_; 
v_isSharedCheck_3596_ = !lean_is_exclusive(v___x_3589_);
if (v_isSharedCheck_3596_ == 0)
{
lean_object* v_unused_3597_; 
v_unused_3597_ = lean_ctor_get(v___x_3589_, 0);
lean_dec(v_unused_3597_);
v___x_3591_ = v___x_3589_;
v_isShared_3592_ = v_isSharedCheck_3596_;
goto v_resetjp_3590_;
}
else
{
lean_dec(v___x_3589_);
v___x_3591_ = lean_box(0);
v_isShared_3592_ = v_isSharedCheck_3596_;
goto v_resetjp_3590_;
}
v_resetjp_3590_:
{
lean_object* v___x_3594_; 
if (v_isShared_3592_ == 0)
{
lean_ctor_set(v___x_3591_, 0, v_a_3583_);
v___x_3594_ = v___x_3591_;
goto v_reusejp_3593_;
}
else
{
lean_object* v_reuseFailAlloc_3595_; 
v_reuseFailAlloc_3595_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3595_, 0, v_a_3583_);
v___x_3594_ = v_reuseFailAlloc_3595_;
goto v_reusejp_3593_;
}
v_reusejp_3593_:
{
return v___x_3594_;
}
}
}
else
{
lean_dec(v_a_3583_);
return v___x_3589_;
}
}
}
}
else
{
lean_object* v_a_3600_; lean_object* v___x_3601_; lean_object* v___x_3602_; 
v_a_3600_ = lean_ctor_get(v_r_3582_, 0);
lean_inc(v_a_3600_);
lean_dec_ref_known(v_r_3582_, 1);
v___x_3601_ = lean_box(0);
v___x_3602_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__1(v___y_3579_, v___y_3578_, v_a_3574_, v___x_3601_);
if (lean_obj_tag(v___x_3602_) == 0)
{
lean_object* v___x_3604_; uint8_t v_isShared_3605_; uint8_t v_isSharedCheck_3609_; 
v_isSharedCheck_3609_ = !lean_is_exclusive(v___x_3602_);
if (v_isSharedCheck_3609_ == 0)
{
lean_object* v_unused_3610_; 
v_unused_3610_ = lean_ctor_get(v___x_3602_, 0);
lean_dec(v_unused_3610_);
v___x_3604_ = v___x_3602_;
v_isShared_3605_ = v_isSharedCheck_3609_;
goto v_resetjp_3603_;
}
else
{
lean_dec(v___x_3602_);
v___x_3604_ = lean_box(0);
v_isShared_3605_ = v_isSharedCheck_3609_;
goto v_resetjp_3603_;
}
v_resetjp_3603_:
{
lean_object* v___x_3607_; 
if (v_isShared_3605_ == 0)
{
lean_ctor_set_tag(v___x_3604_, 1);
lean_ctor_set(v___x_3604_, 0, v_a_3600_);
v___x_3607_ = v___x_3604_;
goto v_reusejp_3606_;
}
else
{
lean_object* v_reuseFailAlloc_3608_; 
v_reuseFailAlloc_3608_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3608_, 0, v_a_3600_);
v___x_3607_ = v_reuseFailAlloc_3608_;
goto v_reusejp_3606_;
}
v_reusejp_3606_:
{
return v___x_3607_;
}
}
}
else
{
lean_dec(v_a_3600_);
return v___x_3602_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__2___boxed(lean_object* v_a_3611_, lean_object* v_asyncEnv_3612_, lean_object* v_decl_3613_, lean_object* v_x_3614_, lean_object* v___y_3615_, lean_object* v___y_3616_, lean_object* v___y_3617_){
_start:
{
lean_object* v_res_3618_; 
v_res_3618_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__2(v_a_3611_, v_asyncEnv_3612_, v_decl_3613_, v_x_3614_, v___y_3615_, v___y_3616_);
lean_dec(v___y_3616_);
lean_dec_ref(v___y_3615_);
lean_dec_ref(v_x_3614_);
return v_res_3618_;
}
}
static lean_object* _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__3___closed__1(void){
_start:
{
lean_object* v___x_3620_; lean_object* v___x_3621_; 
v___x_3620_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__3___closed__0));
v___x_3621_ = l_Lean_stringToMessageData(v___x_3620_);
return v___x_3621_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__3(lean_object* v_decl_3622_, lean_object* v_x_3623_, lean_object* v___y_3624_, lean_object* v___y_3625_){
_start:
{
lean_object* v___x_3627_; lean_object* v___x_3628_; lean_object* v___x_3629_; lean_object* v___x_3630_; lean_object* v___x_3631_; lean_object* v___x_3632_; lean_object* v___x_3633_; 
v___x_3627_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__3___closed__1, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__3___closed__1_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__3___closed__1);
v___x_3628_ = l_Lean_Declaration_getNames(v_decl_3622_);
v___x_3629_ = lean_box(0);
v___x_3630_ = l_List_mapTR_loop___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__0(v___x_3628_, v___x_3629_);
v___x_3631_ = l_Lean_MessageData_ofList(v___x_3630_);
v___x_3632_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_3632_, 0, v___x_3627_);
lean_ctor_set(v___x_3632_, 1, v___x_3631_);
v___x_3633_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3633_, 0, v___x_3632_);
return v___x_3633_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__3___boxed(lean_object* v_decl_3634_, lean_object* v_x_3635_, lean_object* v___y_3636_, lean_object* v___y_3637_, lean_object* v___y_3638_){
_start:
{
lean_object* v_res_3639_; 
v_res_3639_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__3(v_decl_3634_, v_x_3635_, v___y_3636_, v___y_3637_);
lean_dec(v___y_3637_);
lean_dec_ref(v___y_3636_);
lean_dec_ref(v_x_3635_);
return v_res_3639_;
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(lean_object* v_cls_3642_, lean_object* v_msg_3643_, lean_object* v___y_3644_, lean_object* v___y_3645_){
_start:
{
lean_object* v_ref_3647_; lean_object* v___x_3648_; lean_object* v_a_3649_; lean_object* v___x_3651_; uint8_t v_isShared_3652_; uint8_t v_isSharedCheck_3694_; 
v_ref_3647_ = lean_ctor_get(v___y_3644_, 2);
v___x_3648_ = l_Lean_addMessageContextPartial___at___00Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11_spec__14(v_msg_3643_, v___y_3644_, v___y_3645_);
v_a_3649_ = lean_ctor_get(v___x_3648_, 0);
v_isSharedCheck_3694_ = !lean_is_exclusive(v___x_3648_);
if (v_isSharedCheck_3694_ == 0)
{
v___x_3651_ = v___x_3648_;
v_isShared_3652_ = v_isSharedCheck_3694_;
goto v_resetjp_3650_;
}
else
{
lean_inc(v_a_3649_);
lean_dec(v___x_3648_);
v___x_3651_ = lean_box(0);
v_isShared_3652_ = v_isSharedCheck_3694_;
goto v_resetjp_3650_;
}
v_resetjp_3650_:
{
lean_object* v___x_3653_; lean_object* v_traceState_3654_; lean_object* v_env_3655_; lean_object* v_nextMacroScope_3656_; lean_object* v_ngen_3657_; lean_object* v_auxDeclNGen_3658_; lean_object* v_cache_3659_; lean_object* v_recordedDeps_3660_; lean_object* v_messages_3661_; lean_object* v_infoState_3662_; lean_object* v_snapshotTasks_3663_; lean_object* v___x_3665_; uint8_t v_isShared_3666_; uint8_t v_isSharedCheck_3693_; 
v___x_3653_ = lean_st_ref_take(v___y_3645_);
v_traceState_3654_ = lean_ctor_get(v___x_3653_, 4);
v_env_3655_ = lean_ctor_get(v___x_3653_, 0);
v_nextMacroScope_3656_ = lean_ctor_get(v___x_3653_, 1);
v_ngen_3657_ = lean_ctor_get(v___x_3653_, 2);
v_auxDeclNGen_3658_ = lean_ctor_get(v___x_3653_, 3);
v_cache_3659_ = lean_ctor_get(v___x_3653_, 5);
v_recordedDeps_3660_ = lean_ctor_get(v___x_3653_, 6);
v_messages_3661_ = lean_ctor_get(v___x_3653_, 7);
v_infoState_3662_ = lean_ctor_get(v___x_3653_, 8);
v_snapshotTasks_3663_ = lean_ctor_get(v___x_3653_, 9);
v_isSharedCheck_3693_ = !lean_is_exclusive(v___x_3653_);
if (v_isSharedCheck_3693_ == 0)
{
v___x_3665_ = v___x_3653_;
v_isShared_3666_ = v_isSharedCheck_3693_;
goto v_resetjp_3664_;
}
else
{
lean_inc(v_snapshotTasks_3663_);
lean_inc(v_infoState_3662_);
lean_inc(v_messages_3661_);
lean_inc(v_recordedDeps_3660_);
lean_inc(v_cache_3659_);
lean_inc(v_traceState_3654_);
lean_inc(v_auxDeclNGen_3658_);
lean_inc(v_ngen_3657_);
lean_inc(v_nextMacroScope_3656_);
lean_inc(v_env_3655_);
lean_dec(v___x_3653_);
v___x_3665_ = lean_box(0);
v_isShared_3666_ = v_isSharedCheck_3693_;
goto v_resetjp_3664_;
}
v_resetjp_3664_:
{
uint64_t v_tid_3667_; lean_object* v_traces_3668_; lean_object* v___x_3670_; uint8_t v_isShared_3671_; uint8_t v_isSharedCheck_3692_; 
v_tid_3667_ = lean_ctor_get_uint64(v_traceState_3654_, sizeof(void*)*1);
v_traces_3668_ = lean_ctor_get(v_traceState_3654_, 0);
v_isSharedCheck_3692_ = !lean_is_exclusive(v_traceState_3654_);
if (v_isSharedCheck_3692_ == 0)
{
v___x_3670_ = v_traceState_3654_;
v_isShared_3671_ = v_isSharedCheck_3692_;
goto v_resetjp_3669_;
}
else
{
lean_inc(v_traces_3668_);
lean_dec(v_traceState_3654_);
v___x_3670_ = lean_box(0);
v_isShared_3671_ = v_isSharedCheck_3692_;
goto v_resetjp_3669_;
}
v_resetjp_3669_:
{
lean_object* v___x_3672_; lean_object* v___x_3673_; double v___x_3674_; uint8_t v___x_3675_; lean_object* v___x_3676_; lean_object* v___x_3677_; lean_object* v___x_3678_; lean_object* v___x_3679_; lean_object* v___x_3680_; lean_object* v___x_3681_; lean_object* v___x_3683_; 
v___x_3672_ = lean_box(0);
v___x_3673_ = lean_box(0);
v___x_3674_ = lean_float_once(&l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__0, &l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__0_once, _init_l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2___closed__0);
v___x_3675_ = 0;
v___x_3676_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___closed__0));
v___x_3677_ = lean_alloc_ctor(0, 3, 17);
lean_ctor_set(v___x_3677_, 0, v_cls_3642_);
lean_ctor_set(v___x_3677_, 1, v___x_3673_);
lean_ctor_set(v___x_3677_, 2, v___x_3676_);
lean_ctor_set_float(v___x_3677_, sizeof(void*)*3, v___x_3674_);
lean_ctor_set_float(v___x_3677_, sizeof(void*)*3 + 8, v___x_3674_);
lean_ctor_set_uint8(v___x_3677_, sizeof(void*)*3 + 16, v___x_3675_);
v___x_3678_ = ((lean_object*)(l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0___closed__0));
v___x_3679_ = lean_alloc_ctor(9, 3, 0);
lean_ctor_set(v___x_3679_, 0, v___x_3677_);
lean_ctor_set(v___x_3679_, 1, v_a_3649_);
lean_ctor_set(v___x_3679_, 2, v___x_3678_);
lean_inc(v_ref_3647_);
v___x_3680_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_3680_, 0, v_ref_3647_);
lean_ctor_set(v___x_3680_, 1, v___x_3679_);
v___x_3681_ = l_Lean_PersistentArray_push___redArg(v_traces_3668_, v___x_3680_);
if (v_isShared_3671_ == 0)
{
lean_ctor_set(v___x_3670_, 0, v___x_3681_);
v___x_3683_ = v___x_3670_;
goto v_reusejp_3682_;
}
else
{
lean_object* v_reuseFailAlloc_3691_; 
v_reuseFailAlloc_3691_ = lean_alloc_ctor(0, 1, 8);
lean_ctor_set(v_reuseFailAlloc_3691_, 0, v___x_3681_);
lean_ctor_set_uint64(v_reuseFailAlloc_3691_, sizeof(void*)*1, v_tid_3667_);
v___x_3683_ = v_reuseFailAlloc_3691_;
goto v_reusejp_3682_;
}
v_reusejp_3682_:
{
lean_object* v___x_3685_; 
if (v_isShared_3666_ == 0)
{
lean_ctor_set(v___x_3665_, 4, v___x_3683_);
v___x_3685_ = v___x_3665_;
goto v_reusejp_3684_;
}
else
{
lean_object* v_reuseFailAlloc_3690_; 
v_reuseFailAlloc_3690_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_3690_, 0, v_env_3655_);
lean_ctor_set(v_reuseFailAlloc_3690_, 1, v_nextMacroScope_3656_);
lean_ctor_set(v_reuseFailAlloc_3690_, 2, v_ngen_3657_);
lean_ctor_set(v_reuseFailAlloc_3690_, 3, v_auxDeclNGen_3658_);
lean_ctor_set(v_reuseFailAlloc_3690_, 4, v___x_3683_);
lean_ctor_set(v_reuseFailAlloc_3690_, 5, v_cache_3659_);
lean_ctor_set(v_reuseFailAlloc_3690_, 6, v_recordedDeps_3660_);
lean_ctor_set(v_reuseFailAlloc_3690_, 7, v_messages_3661_);
lean_ctor_set(v_reuseFailAlloc_3690_, 8, v_infoState_3662_);
lean_ctor_set(v_reuseFailAlloc_3690_, 9, v_snapshotTasks_3663_);
v___x_3685_ = v_reuseFailAlloc_3690_;
goto v_reusejp_3684_;
}
v_reusejp_3684_:
{
lean_object* v___x_3686_; lean_object* v___x_3688_; 
v___x_3686_ = lean_st_ref_put(v___y_3645_, v___x_3685_);
if (v_isShared_3652_ == 0)
{
lean_ctor_set(v___x_3651_, 0, v___x_3672_);
v___x_3688_ = v___x_3651_;
goto v_reusejp_3687_;
}
else
{
lean_object* v_reuseFailAlloc_3689_; 
v_reuseFailAlloc_3689_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3689_, 0, v___x_3672_);
v___x_3688_ = v_reuseFailAlloc_3689_;
goto v_reusejp_3687_;
}
v_reusejp_3687_:
{
return v___x_3688_;
}
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0___boxed(lean_object* v_cls_3695_, lean_object* v_msg_3696_, lean_object* v___y_3697_, lean_object* v___y_3698_, lean_object* v___y_3699_){
_start:
{
lean_object* v_res_3700_; 
v_res_3700_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_3695_, v_msg_3696_, v___y_3697_, v___y_3698_);
lean_dec(v___y_3698_);
lean_dec_ref(v___y_3697_);
return v_res_3700_;
}
}
static lean_object* _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__4___closed__1(void){
_start:
{
lean_object* v___x_3702_; lean_object* v___x_3703_; 
v___x_3702_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__4___closed__0));
v___x_3703_ = l_Lean_stringToMessageData(v___x_3702_);
return v___x_3703_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__4(lean_object* v_decl_3704_, lean_object* v_cls_3705_, lean_object* v_x_3706_, lean_object* v___y_3707_, lean_object* v___y_3708_){
_start:
{
lean_object* v_toCold_3710_; lean_object* v_options_3711_; uint8_t v_hasTrace_3712_; 
v_toCold_3710_ = lean_ctor_get(v___y_3707_, 0);
v_options_3711_ = lean_ctor_get(v_toCold_3710_, 2);
v_hasTrace_3712_ = lean_ctor_get_uint8(v_options_3711_, sizeof(void*)*1);
if (v_hasTrace_3712_ == 0)
{
lean_object* v___x_3713_; 
lean_dec(v_cls_3705_);
v___x_3713_ = l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd(v_decl_3704_, v___y_3707_, v___y_3708_);
return v___x_3713_;
}
else
{
lean_object* v_inheritedTraceOptions_3714_; lean_object* v___x_3715_; lean_object* v___x_3716_; uint8_t v___x_3717_; 
v_inheritedTraceOptions_3714_ = lean_ctor_get(v_toCold_3710_, 11);
v___x_3715_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___closed__0));
lean_inc(v_cls_3705_);
v___x_3716_ = l_Lean_Name_append(v___x_3715_, v_cls_3705_);
v___x_3717_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_3714_, v_options_3711_, v___x_3716_);
lean_dec(v___x_3716_);
if (v___x_3717_ == 0)
{
lean_object* v___x_3718_; 
lean_dec(v_cls_3705_);
v___x_3718_ = l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd(v_decl_3704_, v___y_3707_, v___y_3708_);
return v___x_3718_;
}
else
{
lean_object* v___x_3719_; lean_object* v___x_3720_; 
v___x_3719_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__4___closed__1, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__4___closed__1_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__4___closed__1);
v___x_3720_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_3705_, v___x_3719_, v___y_3707_, v___y_3708_);
if (lean_obj_tag(v___x_3720_) == 0)
{
lean_object* v___x_3721_; 
lean_dec_ref_known(v___x_3720_, 1);
v___x_3721_ = l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd(v_decl_3704_, v___y_3707_, v___y_3708_);
return v___x_3721_;
}
else
{
lean_dec(v_decl_3704_);
return v___x_3720_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__4___boxed(lean_object* v_decl_3722_, lean_object* v_cls_3723_, lean_object* v_x_3724_, lean_object* v___y_3725_, lean_object* v___y_3726_, lean_object* v___y_3727_){
_start:
{
lean_object* v_res_3728_; 
v_res_3728_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__4(v_decl_3722_, v_cls_3723_, v_x_3724_, v___y_3725_, v___y_3726_);
lean_dec(v___y_3726_);
lean_dec_ref(v___y_3725_);
lean_dec(v_x_3724_);
return v_res_3728_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__3___redArg(lean_object* v_opt_3729_, lean_object* v___y_3730_){
_start:
{
lean_object* v___x_3732_; uint8_t v___x_3733_; lean_object* v___x_3734_; lean_object* v___x_3735_; 
v___x_3732_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_3730_);
v___x_3733_ = l_Lean_Option_get___at___00Lean_Kernel_Environment_addDecl_spec__0(v___x_3732_, v_opt_3729_);
lean_dec_ref(v___x_3732_);
v___x_3734_ = lean_box(v___x_3733_);
v___x_3735_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_3735_, 0, v___x_3734_);
return v___x_3735_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__3___redArg___boxed(lean_object* v_opt_3736_, lean_object* v___y_3737_, lean_object* v___y_3738_){
_start:
{
lean_object* v_res_3739_; 
v_res_3739_ = l_Lean_Option_getM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__3___redArg(v_opt_3736_, v___y_3737_);
lean_dec_ref(v___y_3737_);
lean_dec_ref(v_opt_3736_);
return v_res_3739_;
}
}
LEAN_EXPORT uint8_t l_List_all___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__2(lean_object* v_x_3740_){
_start:
{
if (lean_obj_tag(v_x_3740_) == 0)
{
uint8_t v___x_3741_; 
v___x_3741_ = 1;
return v___x_3741_;
}
else
{
lean_object* v_head_3742_; lean_object* v_tail_3743_; uint8_t v___x_3744_; 
v_head_3742_ = lean_ctor_get(v_x_3740_, 0);
v_tail_3743_ = lean_ctor_get(v_x_3740_, 1);
v___x_3744_ = l_Lean_isPrivateName(v_head_3742_);
if (v___x_3744_ == 0)
{
return v___x_3744_;
}
else
{
v_x_3740_ = v_tail_3743_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_List_all___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__2___boxed(lean_object* v_x_3746_){
_start:
{
uint8_t v_res_3747_; lean_object* v_r_3748_; 
v_res_3747_ = l_List_all___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__2(v_x_3746_);
lean_dec(v_x_3746_);
v_r_3748_ = lean_box(v_res_3747_);
return v_r_3748_;
}
}
static lean_object* _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__3(void){
_start:
{
lean_object* v___x_3754_; lean_object* v___x_3755_; 
v___x_3754_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__2));
v___x_3755_ = l_Lean_stringToMessageData(v___x_3754_);
return v___x_3755_;
}
}
static lean_object* _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__5(void){
_start:
{
lean_object* v___x_3757_; lean_object* v___x_3758_; 
v___x_3757_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__4));
v___x_3758_ = l_Lean_stringToMessageData(v___x_3757_);
return v___x_3758_;
}
}
static lean_object* _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__7(void){
_start:
{
lean_object* v___x_3760_; lean_object* v___x_3761_; 
v___x_3760_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__6));
v___x_3761_ = l_Lean_stringToMessageData(v___x_3760_);
return v___x_3761_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9(lean_object* v_decl_3762_, uint8_t v_hasTrace_3763_, uint8_t v___x_3764_, lean_object* v_cls_3765_, lean_object* v___x_3766_, lean_object* v___x_3767_, lean_object* v_____x_3768_, lean_object* v_exportedInfo_x3f_3769_, lean_object* v___y_3770_, lean_object* v___y_3771_){
_start:
{
lean_object* v_snd_3773_; lean_object* v_fst_3774_; lean_object* v___x_3776_; uint8_t v_isShared_3777_; uint8_t v_isSharedCheck_4000_; 
v_snd_3773_ = lean_ctor_get(v_____x_3768_, 1);
v_fst_3774_ = lean_ctor_get(v_____x_3768_, 0);
v_isSharedCheck_4000_ = !lean_is_exclusive(v_____x_3768_);
if (v_isSharedCheck_4000_ == 0)
{
v___x_3776_ = v_____x_3768_;
v_isShared_3777_ = v_isSharedCheck_4000_;
goto v_resetjp_3775_;
}
else
{
lean_inc(v_snd_3773_);
lean_inc(v_fst_3774_);
lean_dec(v_____x_3768_);
v___x_3776_ = lean_box(0);
v_isShared_3777_ = v_isSharedCheck_4000_;
goto v_resetjp_3775_;
}
v_resetjp_3775_:
{
lean_object* v_fst_3778_; lean_object* v_snd_3779_; lean_object* v___x_3781_; uint8_t v_isShared_3782_; uint8_t v_isSharedCheck_3999_; 
v_fst_3778_ = lean_ctor_get(v_snd_3773_, 0);
v_snd_3779_ = lean_ctor_get(v_snd_3773_, 1);
v_isSharedCheck_3999_ = !lean_is_exclusive(v_snd_3773_);
if (v_isSharedCheck_3999_ == 0)
{
v___x_3781_ = v_snd_3773_;
v_isShared_3782_ = v_isSharedCheck_3999_;
goto v_resetjp_3780_;
}
else
{
lean_inc(v_snd_3779_);
lean_inc(v_fst_3778_);
lean_dec(v_snd_3773_);
v___x_3781_ = lean_box(0);
v_isShared_3782_ = v_isSharedCheck_3999_;
goto v_resetjp_3780_;
}
v_resetjp_3780_:
{
lean_object* v___y_3784_; lean_object* v___y_3785_; lean_object* v_a_3786_; lean_object* v___y_3797_; lean_object* v___y_3798_; lean_object* v___y_3799_; lean_object* v___y_3800_; lean_object* v___y_3801_; lean_object* v___y_3802_; lean_object* v___y_3803_; lean_object* v___y_3804_; lean_object* v___y_3805_; lean_object* v___y_3806_; lean_object* v___y_3807_; lean_object* v___y_3881_; lean_object* v___y_3882_; lean_object* v___y_3883_; lean_object* v___y_3884_; lean_object* v___y_3885_; lean_object* v_exportedInfo_x3f_3910_; lean_object* v___y_3911_; lean_object* v___y_3912_; lean_object* v___y_3922_; lean_object* v___y_3923_; lean_object* v___y_3926_; lean_object* v___y_3927_; lean_object* v___y_3930_; lean_object* v___y_3931_; lean_object* v___x_3991_; lean_object* v_env_3992_; uint8_t v___x_3993_; 
v___x_3991_ = lean_st_ref_get(v___y_3771_);
v_env_3992_ = lean_ctor_get(v___x_3991_, 0);
lean_inc_ref(v_env_3992_);
lean_dec(v___x_3991_);
v___x_3993_ = l_Lean_Environment_containsOnBranch(v_env_3992_, v_fst_3774_);
lean_dec_ref(v_env_3992_);
if (v___x_3993_ == 0)
{
v___y_3930_ = v___y_3770_;
v___y_3931_ = v___y_3771_;
goto v___jp_3929_;
}
else
{
lean_object* v___x_3994_; lean_object* v_env_3995_; lean_object* v___x_3996_; lean_object* v___x_3997_; lean_object* v___x_3998_; 
lean_del_object(v___x_3781_);
lean_dec(v_snd_3779_);
lean_dec(v_fst_3778_);
lean_del_object(v___x_3776_);
lean_dec(v_exportedInfo_x3f_3769_);
lean_dec(v___x_3767_);
lean_dec_ref(v___x_3766_);
lean_dec(v_cls_3765_);
lean_dec(v_decl_3762_);
v___x_3994_ = lean_st_ref_get(v___y_3771_);
v_env_3995_ = lean_ctor_get(v___x_3994_, 0);
lean_inc_ref(v_env_3995_);
lean_dec(v___x_3994_);
v___x_3996_ = lean_elab_environment_to_kernel_env(v_env_3995_);
v___x_3997_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_3997_, 0, v___x_3996_);
lean_ctor_set(v___x_3997_, 1, v_fst_3774_);
v___x_3998_ = l_Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0___redArg(v___x_3997_, v___y_3770_, v___y_3771_);
return v___x_3998_;
}
v___jp_3783_:
{
lean_object* v___x_3787_; lean_object* v___x_3789_; uint8_t v_isShared_3790_; uint8_t v_isSharedCheck_3794_; 
v___x_3787_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v___y_3784_, v___y_3785_);
v_isSharedCheck_3794_ = !lean_is_exclusive(v___x_3787_);
if (v_isSharedCheck_3794_ == 0)
{
lean_object* v_unused_3795_; 
v_unused_3795_ = lean_ctor_get(v___x_3787_, 0);
lean_dec(v_unused_3795_);
v___x_3789_ = v___x_3787_;
v_isShared_3790_ = v_isSharedCheck_3794_;
goto v_resetjp_3788_;
}
else
{
lean_dec(v___x_3787_);
v___x_3789_ = lean_box(0);
v_isShared_3790_ = v_isSharedCheck_3794_;
goto v_resetjp_3788_;
}
v_resetjp_3788_:
{
lean_object* v___x_3792_; 
if (v_isShared_3790_ == 0)
{
lean_ctor_set_tag(v___x_3789_, 1);
lean_ctor_set(v___x_3789_, 0, v_a_3786_);
v___x_3792_ = v___x_3789_;
goto v_reusejp_3791_;
}
else
{
lean_object* v_reuseFailAlloc_3793_; 
v_reuseFailAlloc_3793_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3793_, 0, v_a_3786_);
v___x_3792_ = v_reuseFailAlloc_3793_;
goto v_reusejp_3791_;
}
v_reusejp_3791_:
{
return v___x_3792_;
}
}
}
v___jp_3796_:
{
lean_object* v___x_3808_; 
lean_inc_ref(v___y_3802_);
v___x_3808_ = l_Lean_Environment_AddConstAsyncResult_commitConst(v___y_3797_, v___y_3802_, v___y_3799_, v___y_3807_);
if (lean_obj_tag(v___x_3808_) == 0)
{
lean_object* v___x_3809_; lean_object* v___x_3811_; uint8_t v_isShared_3812_; uint8_t v_isSharedCheck_3864_; 
lean_dec_ref_known(v___x_3808_, 1);
lean_dec(v___y_3800_);
lean_del_object(v___x_3781_);
lean_inc_ref(v___y_3801_);
v___x_3809_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v___y_3801_, v___y_3803_);
v_isSharedCheck_3864_ = !lean_is_exclusive(v___x_3809_);
if (v_isSharedCheck_3864_ == 0)
{
lean_object* v_unused_3865_; 
v_unused_3865_ = lean_ctor_get(v___x_3809_, 0);
lean_dec(v_unused_3865_);
v___x_3811_ = v___x_3809_;
v_isShared_3812_ = v_isSharedCheck_3864_;
goto v_resetjp_3810_;
}
else
{
lean_dec(v___x_3809_);
v___x_3811_ = lean_box(0);
v_isShared_3812_ = v_isSharedCheck_3864_;
goto v_resetjp_3810_;
}
v_resetjp_3810_:
{
lean_object* v___x_3813_; lean_object* v___x_3814_; uint8_t v___x_3815_; 
v___x_3813_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_3805_);
v___x_3814_ = l_Lean_Elab_async;
v___x_3815_ = l_Lean_Option_get___at___00Lean_Kernel_Environment_addDecl_spec__0(v___x_3813_, v___x_3814_);
lean_dec_ref(v___x_3813_);
if (v___x_3815_ == 0)
{
lean_object* v___x_3816_; lean_object* v_r_3817_; 
lean_del_object(v___x_3811_);
lean_dec_ref(v___y_3804_);
lean_dec_ref(v___y_3798_);
v___x_3816_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v___y_3802_, v___y_3803_);
lean_dec_ref(v___x_3816_);
v_r_3817_ = l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd(v_decl_3762_, v___y_3805_, v___y_3803_);
if (lean_obj_tag(v_r_3817_) == 0)
{
lean_object* v_a_3818_; lean_object* v___x_3820_; uint8_t v_isShared_3821_; uint8_t v_isSharedCheck_3836_; 
v_a_3818_ = lean_ctor_get(v_r_3817_, 0);
v_isSharedCheck_3836_ = !lean_is_exclusive(v_r_3817_);
if (v_isSharedCheck_3836_ == 0)
{
v___x_3820_ = v_r_3817_;
v_isShared_3821_ = v_isSharedCheck_3836_;
goto v_resetjp_3819_;
}
else
{
lean_inc(v_a_3818_);
lean_dec(v_r_3817_);
v___x_3820_ = lean_box(0);
v_isShared_3821_ = v_isSharedCheck_3836_;
goto v_resetjp_3819_;
}
v_resetjp_3819_:
{
lean_object* v___x_3823_; 
lean_inc(v_a_3818_);
if (v_isShared_3821_ == 0)
{
lean_ctor_set_tag(v___x_3820_, 1);
v___x_3823_ = v___x_3820_;
goto v_reusejp_3822_;
}
else
{
lean_object* v_reuseFailAlloc_3835_; 
v_reuseFailAlloc_3835_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3835_, 0, v_a_3818_);
v___x_3823_ = v_reuseFailAlloc_3835_;
goto v_reusejp_3822_;
}
v_reusejp_3822_:
{
lean_object* v___x_3824_; 
v___x_3824_ = lean_apply_2(v___y_3806_, v___x_3823_, lean_box(0));
if (lean_obj_tag(v___x_3824_) == 0)
{
lean_object* v___x_3825_; lean_object* v___x_3827_; uint8_t v_isShared_3828_; uint8_t v_isSharedCheck_3832_; 
lean_dec_ref_known(v___x_3824_, 1);
v___x_3825_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v___y_3801_, v___y_3803_);
v_isSharedCheck_3832_ = !lean_is_exclusive(v___x_3825_);
if (v_isSharedCheck_3832_ == 0)
{
lean_object* v_unused_3833_; 
v_unused_3833_ = lean_ctor_get(v___x_3825_, 0);
lean_dec(v_unused_3833_);
v___x_3827_ = v___x_3825_;
v_isShared_3828_ = v_isSharedCheck_3832_;
goto v_resetjp_3826_;
}
else
{
lean_dec(v___x_3825_);
v___x_3827_ = lean_box(0);
v_isShared_3828_ = v_isSharedCheck_3832_;
goto v_resetjp_3826_;
}
v_resetjp_3826_:
{
lean_object* v___x_3830_; 
if (v_isShared_3828_ == 0)
{
lean_ctor_set(v___x_3827_, 0, v_a_3818_);
v___x_3830_ = v___x_3827_;
goto v_reusejp_3829_;
}
else
{
lean_object* v_reuseFailAlloc_3831_; 
v_reuseFailAlloc_3831_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3831_, 0, v_a_3818_);
v___x_3830_ = v_reuseFailAlloc_3831_;
goto v_reusejp_3829_;
}
v_reusejp_3829_:
{
return v___x_3830_;
}
}
}
else
{
lean_object* v_a_3834_; 
lean_dec(v_a_3818_);
v_a_3834_ = lean_ctor_get(v___x_3824_, 0);
lean_inc(v_a_3834_);
lean_dec_ref_known(v___x_3824_, 1);
v___y_3784_ = v___y_3801_;
v___y_3785_ = v___y_3803_;
v_a_3786_ = v_a_3834_;
goto v___jp_3783_;
}
}
}
}
else
{
lean_object* v_a_3837_; lean_object* v___x_3838_; lean_object* v___x_3839_; 
v_a_3837_ = lean_ctor_get(v_r_3817_, 0);
lean_inc(v_a_3837_);
lean_dec_ref_known(v_r_3817_, 1);
v___x_3838_ = lean_box(0);
v___x_3839_ = lean_apply_2(v___y_3806_, v___x_3838_, lean_box(0));
if (lean_obj_tag(v___x_3839_) == 0)
{
lean_dec_ref_known(v___x_3839_, 1);
v___y_3784_ = v___y_3801_;
v___y_3785_ = v___y_3803_;
v_a_3786_ = v_a_3837_;
goto v___jp_3783_;
}
else
{
lean_object* v_a_3840_; 
lean_dec(v_a_3837_);
v_a_3840_ = lean_ctor_get(v___x_3839_, 0);
lean_inc(v_a_3840_);
lean_dec_ref_known(v___x_3839_, 1);
v___y_3784_ = v___y_3801_;
v___y_3785_ = v___y_3803_;
v_a_3786_ = v_a_3840_;
goto v___jp_3783_;
}
}
}
else
{
lean_object* v___x_3841_; lean_object* v___x_3843_; 
lean_dec_ref(v___y_3806_);
lean_dec_ref(v___y_3802_);
lean_dec_ref(v___y_3801_);
lean_dec(v_decl_3762_);
v___x_3841_ = l_IO_CancelToken_new();
if (v_isShared_3812_ == 0)
{
lean_ctor_set_tag(v___x_3811_, 1);
lean_ctor_set(v___x_3811_, 0, v___x_3841_);
v___x_3843_ = v___x_3811_;
goto v_reusejp_3842_;
}
else
{
lean_object* v_reuseFailAlloc_3863_; 
v_reuseFailAlloc_3863_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3863_, 0, v___x_3841_);
v___x_3843_ = v_reuseFailAlloc_3863_;
goto v_reusejp_3842_;
}
v_reusejp_3842_:
{
lean_object* v___x_3844_; lean_object* v___x_3845_; lean_object* v___x_3846_; lean_object* v___x_3847_; 
v___x_3844_ = lean_unsigned_to_nat(0u);
v___x_3845_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__1));
v___x_3846_ = l_Lean_Name_toString(v___x_3845_, v_hasTrace_3763_);
lean_inc_ref(v___x_3843_);
v___x_3847_ = l_Lean_Core_wrapAsyncAsSnapshot___redArg(v___y_3804_, v___x_3843_, v___x_3846_, v___y_3805_, v___y_3803_);
if (lean_obj_tag(v___x_3847_) == 0)
{
lean_object* v_a_3848_; lean_object* v_checked_3849_; lean_object* v___x_3850_; lean_object* v___x_3851_; lean_object* v___x_3852_; lean_object* v___x_3853_; lean_object* v___x_3854_; 
v_a_3848_ = lean_ctor_get(v___x_3847_, 0);
lean_inc(v_a_3848_);
lean_dec_ref_known(v___x_3847_, 1);
v_checked_3849_ = lean_ctor_get(v___y_3798_, 2);
lean_inc_ref(v_checked_3849_);
lean_dec_ref(v___y_3798_);
v___x_3850_ = lean_io_map_task(v_a_3848_, v_checked_3849_, v___x_3844_, v___x_3764_);
v___x_3851_ = lean_box(0);
v___x_3852_ = lean_box(2);
v___x_3853_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_3853_, 0, v___x_3851_);
lean_ctor_set(v___x_3853_, 1, v___x_3852_);
lean_ctor_set(v___x_3853_, 2, v___x_3843_);
lean_ctor_set(v___x_3853_, 3, v___x_3850_);
v___x_3854_ = l_Lean_Core_logSnapshotTask___redArg(v___x_3853_, v___y_3803_);
return v___x_3854_;
}
else
{
lean_object* v_a_3855_; lean_object* v___x_3857_; uint8_t v_isShared_3858_; uint8_t v_isSharedCheck_3862_; 
lean_dec_ref(v___x_3843_);
lean_dec_ref(v___y_3798_);
v_a_3855_ = lean_ctor_get(v___x_3847_, 0);
v_isSharedCheck_3862_ = !lean_is_exclusive(v___x_3847_);
if (v_isSharedCheck_3862_ == 0)
{
v___x_3857_ = v___x_3847_;
v_isShared_3858_ = v_isSharedCheck_3862_;
goto v_resetjp_3856_;
}
else
{
lean_inc(v_a_3855_);
lean_dec(v___x_3847_);
v___x_3857_ = lean_box(0);
v_isShared_3858_ = v_isSharedCheck_3862_;
goto v_resetjp_3856_;
}
v_resetjp_3856_:
{
lean_object* v___x_3860_; 
if (v_isShared_3858_ == 0)
{
v___x_3860_ = v___x_3857_;
goto v_reusejp_3859_;
}
else
{
lean_object* v_reuseFailAlloc_3861_; 
v_reuseFailAlloc_3861_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3861_, 0, v_a_3855_);
v___x_3860_ = v_reuseFailAlloc_3861_;
goto v_reusejp_3859_;
}
v_reusejp_3859_:
{
return v___x_3860_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_3866_; lean_object* v___x_3868_; uint8_t v_isShared_3869_; uint8_t v_isSharedCheck_3879_; 
lean_dec_ref(v___y_3806_);
lean_dec_ref(v___y_3804_);
lean_dec_ref(v___y_3802_);
lean_dec_ref(v___y_3801_);
lean_dec_ref(v___y_3798_);
lean_dec(v_decl_3762_);
v_a_3866_ = lean_ctor_get(v___x_3808_, 0);
v_isSharedCheck_3879_ = !lean_is_exclusive(v___x_3808_);
if (v_isSharedCheck_3879_ == 0)
{
v___x_3868_ = v___x_3808_;
v_isShared_3869_ = v_isSharedCheck_3879_;
goto v_resetjp_3867_;
}
else
{
lean_inc(v_a_3866_);
lean_dec(v___x_3808_);
v___x_3868_ = lean_box(0);
v_isShared_3869_ = v_isSharedCheck_3879_;
goto v_resetjp_3867_;
}
v_resetjp_3867_:
{
lean_object* v___x_3870_; lean_object* v___x_3871_; lean_object* v___x_3872_; lean_object* v___x_3874_; 
v___x_3870_ = lean_io_error_to_string(v_a_3866_);
v___x_3871_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3871_, 0, v___x_3870_);
v___x_3872_ = l_Lean_MessageData_ofFormat(v___x_3871_);
if (v_isShared_3782_ == 0)
{
lean_ctor_set(v___x_3781_, 1, v___x_3872_);
lean_ctor_set(v___x_3781_, 0, v___y_3800_);
v___x_3874_ = v___x_3781_;
goto v_reusejp_3873_;
}
else
{
lean_object* v_reuseFailAlloc_3878_; 
v_reuseFailAlloc_3878_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3878_, 0, v___y_3800_);
lean_ctor_set(v_reuseFailAlloc_3878_, 1, v___x_3872_);
v___x_3874_ = v_reuseFailAlloc_3878_;
goto v_reusejp_3873_;
}
v_reusejp_3873_:
{
lean_object* v___x_3876_; 
if (v_isShared_3869_ == 0)
{
lean_ctor_set(v___x_3868_, 0, v___x_3874_);
v___x_3876_ = v___x_3868_;
goto v_reusejp_3875_;
}
else
{
lean_object* v_reuseFailAlloc_3877_; 
v_reuseFailAlloc_3877_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3877_, 0, v___x_3874_);
v___x_3876_ = v_reuseFailAlloc_3877_;
goto v_reusejp_3875_;
}
v_reusejp_3875_:
{
return v___x_3876_;
}
}
}
}
}
v___jp_3880_:
{
lean_object* v_ref_3886_; uint8_t v___x_3887_; lean_object* v___x_3888_; 
v_ref_3886_ = lean_ctor_get(v___y_3883_, 2);
v___x_3887_ = lean_unbox(v_snd_3779_);
lean_dec(v_snd_3779_);
lean_inc_ref(v___y_3884_);
v___x_3888_ = l_Lean_Environment_addConstAsync(v___y_3884_, v_fst_3774_, v___x_3887_, v___y_3885_, v___x_3764_, v_hasTrace_3763_);
if (lean_obj_tag(v___x_3888_) == 0)
{
lean_object* v_a_3889_; lean_object* v_mainEnv_3890_; lean_object* v_asyncEnv_3891_; lean_object* v___f_3892_; lean_object* v___f_3893_; lean_object* v___x_3894_; 
lean_del_object(v___x_3776_);
v_a_3889_ = lean_ctor_get(v___x_3888_, 0);
lean_inc_n(v_a_3889_, 3);
lean_dec_ref_known(v___x_3888_, 1);
v_mainEnv_3890_ = lean_ctor_get(v_a_3889_, 0);
lean_inc_ref(v_mainEnv_3890_);
v_asyncEnv_3891_ = lean_ctor_get(v_a_3889_, 1);
lean_inc_ref_n(v_asyncEnv_3891_, 2);
lean_inc(v_ref_3886_);
lean_inc(v___y_3881_);
v___f_3892_ = lean_alloc_closure((void*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__0___boxed), 5, 3);
lean_closure_set(v___f_3892_, 0, v___y_3881_);
lean_closure_set(v___f_3892_, 1, v_a_3889_);
lean_closure_set(v___f_3892_, 2, v_ref_3886_);
lean_inc(v_decl_3762_);
v___f_3893_ = lean_alloc_closure((void*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__2___boxed), 7, 3);
lean_closure_set(v___f_3893_, 0, v_a_3889_);
lean_closure_set(v___f_3893_, 1, v_asyncEnv_3891_);
lean_closure_set(v___f_3893_, 2, v_decl_3762_);
v___x_3894_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3894_, 0, v_fst_3778_);
if (lean_obj_tag(v___y_3882_) == 0)
{
lean_inc(v_ref_3886_);
lean_inc_ref(v___x_3894_);
v___y_3797_ = v_a_3889_;
v___y_3798_ = v___y_3884_;
v___y_3799_ = v___x_3894_;
v___y_3800_ = v_ref_3886_;
v___y_3801_ = v_mainEnv_3890_;
v___y_3802_ = v_asyncEnv_3891_;
v___y_3803_ = v___y_3881_;
v___y_3804_ = v___f_3893_;
v___y_3805_ = v___y_3883_;
v___y_3806_ = v___f_3892_;
v___y_3807_ = v___x_3894_;
goto v___jp_3796_;
}
else
{
lean_inc(v_ref_3886_);
v___y_3797_ = v_a_3889_;
v___y_3798_ = v___y_3884_;
v___y_3799_ = v___x_3894_;
v___y_3800_ = v_ref_3886_;
v___y_3801_ = v_mainEnv_3890_;
v___y_3802_ = v_asyncEnv_3891_;
v___y_3803_ = v___y_3881_;
v___y_3804_ = v___f_3893_;
v___y_3805_ = v___y_3883_;
v___y_3806_ = v___f_3892_;
v___y_3807_ = v___y_3882_;
goto v___jp_3796_;
}
}
else
{
lean_object* v_a_3895_; lean_object* v___x_3897_; uint8_t v_isShared_3898_; uint8_t v_isSharedCheck_3908_; 
lean_dec_ref(v___y_3884_);
lean_dec(v___y_3882_);
lean_del_object(v___x_3781_);
lean_dec(v_fst_3778_);
lean_dec(v_decl_3762_);
v_a_3895_ = lean_ctor_get(v___x_3888_, 0);
v_isSharedCheck_3908_ = !lean_is_exclusive(v___x_3888_);
if (v_isSharedCheck_3908_ == 0)
{
v___x_3897_ = v___x_3888_;
v_isShared_3898_ = v_isSharedCheck_3908_;
goto v_resetjp_3896_;
}
else
{
lean_inc(v_a_3895_);
lean_dec(v___x_3888_);
v___x_3897_ = lean_box(0);
v_isShared_3898_ = v_isSharedCheck_3908_;
goto v_resetjp_3896_;
}
v_resetjp_3896_:
{
lean_object* v___x_3899_; lean_object* v___x_3900_; lean_object* v___x_3901_; lean_object* v___x_3903_; 
v___x_3899_ = lean_io_error_to_string(v_a_3895_);
v___x_3900_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_3900_, 0, v___x_3899_);
v___x_3901_ = l_Lean_MessageData_ofFormat(v___x_3900_);
lean_inc(v_ref_3886_);
if (v_isShared_3777_ == 0)
{
lean_ctor_set(v___x_3776_, 1, v___x_3901_);
lean_ctor_set(v___x_3776_, 0, v_ref_3886_);
v___x_3903_ = v___x_3776_;
goto v_reusejp_3902_;
}
else
{
lean_object* v_reuseFailAlloc_3907_; 
v_reuseFailAlloc_3907_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_3907_, 0, v_ref_3886_);
lean_ctor_set(v_reuseFailAlloc_3907_, 1, v___x_3901_);
v___x_3903_ = v_reuseFailAlloc_3907_;
goto v_reusejp_3902_;
}
v_reusejp_3902_:
{
lean_object* v___x_3905_; 
if (v_isShared_3898_ == 0)
{
lean_ctor_set(v___x_3897_, 0, v___x_3903_);
v___x_3905_ = v___x_3897_;
goto v_reusejp_3904_;
}
else
{
lean_object* v_reuseFailAlloc_3906_; 
v_reuseFailAlloc_3906_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_3906_, 0, v___x_3903_);
v___x_3905_ = v_reuseFailAlloc_3906_;
goto v_reusejp_3904_;
}
v_reusejp_3904_:
{
return v___x_3905_;
}
}
}
}
}
v___jp_3909_:
{
lean_object* v___x_3913_; 
v___x_3913_ = lean_st_ref_get(v___y_3912_);
if (lean_obj_tag(v_exportedInfo_x3f_3910_) == 0)
{
lean_object* v_env_3914_; lean_object* v___x_3915_; 
v_env_3914_ = lean_ctor_get(v___x_3913_, 0);
lean_inc_ref(v_env_3914_);
lean_dec(v___x_3913_);
v___x_3915_ = lean_box(0);
v___y_3881_ = v___y_3912_;
v___y_3882_ = v_exportedInfo_x3f_3910_;
v___y_3883_ = v___y_3911_;
v___y_3884_ = v_env_3914_;
v___y_3885_ = v___x_3915_;
goto v___jp_3880_;
}
else
{
lean_object* v_env_3916_; lean_object* v_val_3917_; uint8_t v___x_3918_; lean_object* v___x_3919_; lean_object* v___x_3920_; 
v_env_3916_ = lean_ctor_get(v___x_3913_, 0);
lean_inc_ref(v_env_3916_);
lean_dec(v___x_3913_);
v_val_3917_ = lean_ctor_get(v_exportedInfo_x3f_3910_, 0);
v___x_3918_ = l_Lean_ConstantKind_ofConstantInfo(v_val_3917_);
v___x_3919_ = lean_box(v___x_3918_);
v___x_3920_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3920_, 0, v___x_3919_);
v___y_3881_ = v___y_3912_;
v___y_3882_ = v_exportedInfo_x3f_3910_;
v___y_3883_ = v___y_3911_;
v___y_3884_ = v_env_3916_;
v___y_3885_ = v___x_3920_;
goto v___jp_3880_;
}
}
v___jp_3921_:
{
lean_object* v___x_3924_; 
lean_inc(v_fst_3778_);
v___x_3924_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3924_, 0, v_fst_3778_);
v_exportedInfo_x3f_3910_ = v___x_3924_;
v___y_3911_ = v___y_3922_;
v___y_3912_ = v___y_3923_;
goto v___jp_3909_;
}
v___jp_3925_:
{
lean_object* v___x_3928_; 
lean_inc(v_fst_3778_);
v___x_3928_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_3928_, 0, v_fst_3778_);
v_exportedInfo_x3f_3910_ = v___x_3928_;
v___y_3911_ = v___y_3926_;
v___y_3912_ = v___y_3927_;
goto v___jp_3909_;
}
v___jp_3929_:
{
lean_object* v___x_3932_; uint8_t v___x_3933_; 
lean_inc(v_decl_3762_);
v___x_3932_ = l_Lean_Declaration_getTopLevelNames(v_decl_3762_);
v___x_3933_ = l_List_all___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__2(v___x_3932_);
lean_dec(v___x_3932_);
if (v___x_3933_ == 0)
{
lean_dec(v___x_3767_);
if (lean_obj_tag(v_exportedInfo_x3f_3769_) == 0)
{
lean_object* v_toCold_3934_; lean_object* v_options_3935_; uint8_t v_hasTrace_3936_; 
lean_dec_ref(v___x_3766_);
v_toCold_3934_ = lean_ctor_get(v___y_3930_, 0);
v_options_3935_ = lean_ctor_get(v_toCold_3934_, 2);
v_hasTrace_3936_ = lean_ctor_get_uint8(v_options_3935_, sizeof(void*)*1);
if (v_hasTrace_3936_ == 0)
{
lean_dec(v_cls_3765_);
v___y_3922_ = v___y_3930_;
v___y_3923_ = v___y_3931_;
goto v___jp_3921_;
}
else
{
lean_object* v_inheritedTraceOptions_3937_; lean_object* v___x_3938_; lean_object* v___x_3939_; uint8_t v___x_3940_; 
v_inheritedTraceOptions_3937_ = lean_ctor_get(v_toCold_3934_, 11);
v___x_3938_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___closed__0));
lean_inc(v_cls_3765_);
v___x_3939_ = l_Lean_Name_append(v___x_3938_, v_cls_3765_);
v___x_3940_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_3937_, v_options_3935_, v___x_3939_);
lean_dec(v___x_3939_);
if (v___x_3940_ == 0)
{
lean_dec(v_cls_3765_);
v___y_3922_ = v___y_3930_;
v___y_3923_ = v___y_3931_;
goto v___jp_3921_;
}
else
{
lean_object* v___x_3941_; lean_object* v___x_3942_; 
v___x_3941_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__3, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__3_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__3);
v___x_3942_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_3765_, v___x_3941_, v___y_3930_, v___y_3931_);
if (lean_obj_tag(v___x_3942_) == 0)
{
lean_dec_ref_known(v___x_3942_, 1);
v___y_3922_ = v___y_3930_;
v___y_3923_ = v___y_3931_;
goto v___jp_3921_;
}
else
{
lean_del_object(v___x_3781_);
lean_dec(v_snd_3779_);
lean_dec(v_fst_3778_);
lean_del_object(v___x_3776_);
lean_dec(v_fst_3774_);
lean_dec(v_decl_3762_);
return v___x_3942_;
}
}
}
}
else
{
lean_object* v___x_3943_; lean_object* v_env_3944_; lean_object* v___x_3945_; lean_object* v___x_3946_; uint8_t v___x_3947_; lean_object* v___x_3948_; 
lean_dec(v_cls_3765_);
v___x_3943_ = lean_st_ref_get(v___y_3931_);
v_env_3944_ = lean_ctor_get(v___x_3943_, 0);
lean_inc_ref(v_env_3944_);
lean_dec(v___x_3943_);
v___x_3945_ = l___private_Lean_OriginalConstKind_0__Lean_privateConstKindsExt;
v___x_3946_ = lean_box(1);
v___x_3947_ = 0;
lean_inc(v_fst_3774_);
v___x_3948_ = l_Lean_MapDeclarationExtension_find_x3f___redArg(v___x_3945_, v_env_3944_, v_fst_3774_, v___x_3946_, v___x_3947_);
if (lean_obj_tag(v___x_3948_) == 0)
{
lean_object* v___x_3949_; lean_object* v_env_3950_; lean_object* v_nextMacroScope_3951_; lean_object* v_ngen_3952_; lean_object* v_auxDeclNGen_3953_; lean_object* v_traceState_3954_; lean_object* v_recordedDeps_3955_; lean_object* v_messages_3956_; lean_object* v_infoState_3957_; lean_object* v_snapshotTasks_3958_; lean_object* v___x_3960_; uint8_t v_isShared_3961_; uint8_t v_isSharedCheck_3967_; 
v___x_3949_ = lean_st_ref_take(v___y_3931_);
v_env_3950_ = lean_ctor_get(v___x_3949_, 0);
v_nextMacroScope_3951_ = lean_ctor_get(v___x_3949_, 1);
v_ngen_3952_ = lean_ctor_get(v___x_3949_, 2);
v_auxDeclNGen_3953_ = lean_ctor_get(v___x_3949_, 3);
v_traceState_3954_ = lean_ctor_get(v___x_3949_, 4);
v_recordedDeps_3955_ = lean_ctor_get(v___x_3949_, 6);
v_messages_3956_ = lean_ctor_get(v___x_3949_, 7);
v_infoState_3957_ = lean_ctor_get(v___x_3949_, 8);
v_snapshotTasks_3958_ = lean_ctor_get(v___x_3949_, 9);
v_isSharedCheck_3967_ = !lean_is_exclusive(v___x_3949_);
if (v_isSharedCheck_3967_ == 0)
{
lean_object* v_unused_3968_; 
v_unused_3968_ = lean_ctor_get(v___x_3949_, 5);
lean_dec(v_unused_3968_);
v___x_3960_ = v___x_3949_;
v_isShared_3961_ = v_isSharedCheck_3967_;
goto v_resetjp_3959_;
}
else
{
lean_inc(v_snapshotTasks_3958_);
lean_inc(v_infoState_3957_);
lean_inc(v_messages_3956_);
lean_inc(v_recordedDeps_3955_);
lean_inc(v_traceState_3954_);
lean_inc(v_auxDeclNGen_3953_);
lean_inc(v_ngen_3952_);
lean_inc(v_nextMacroScope_3951_);
lean_inc(v_env_3950_);
lean_dec(v___x_3949_);
v___x_3960_ = lean_box(0);
v_isShared_3961_ = v_isSharedCheck_3967_;
goto v_resetjp_3959_;
}
v_resetjp_3959_:
{
lean_object* v___x_3962_; lean_object* v___x_3964_; 
lean_inc(v_snd_3779_);
lean_inc(v_fst_3774_);
v___x_3962_ = l_Lean_MapDeclarationExtension_insert___redArg(v___x_3945_, v_env_3950_, v_fst_3774_, v_snd_3779_, v___x_3933_);
if (v_isShared_3961_ == 0)
{
lean_ctor_set(v___x_3960_, 5, v___x_3766_);
lean_ctor_set(v___x_3960_, 0, v___x_3962_);
v___x_3964_ = v___x_3960_;
goto v_reusejp_3963_;
}
else
{
lean_object* v_reuseFailAlloc_3966_; 
v_reuseFailAlloc_3966_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_3966_, 0, v___x_3962_);
lean_ctor_set(v_reuseFailAlloc_3966_, 1, v_nextMacroScope_3951_);
lean_ctor_set(v_reuseFailAlloc_3966_, 2, v_ngen_3952_);
lean_ctor_set(v_reuseFailAlloc_3966_, 3, v_auxDeclNGen_3953_);
lean_ctor_set(v_reuseFailAlloc_3966_, 4, v_traceState_3954_);
lean_ctor_set(v_reuseFailAlloc_3966_, 5, v___x_3766_);
lean_ctor_set(v_reuseFailAlloc_3966_, 6, v_recordedDeps_3955_);
lean_ctor_set(v_reuseFailAlloc_3966_, 7, v_messages_3956_);
lean_ctor_set(v_reuseFailAlloc_3966_, 8, v_infoState_3957_);
lean_ctor_set(v_reuseFailAlloc_3966_, 9, v_snapshotTasks_3958_);
v___x_3964_ = v_reuseFailAlloc_3966_;
goto v_reusejp_3963_;
}
v_reusejp_3963_:
{
lean_object* v___x_3965_; 
v___x_3965_ = lean_st_ref_put(v___y_3931_, v___x_3964_);
v_exportedInfo_x3f_3910_ = v_exportedInfo_x3f_3769_;
v___y_3911_ = v___y_3930_;
v___y_3912_ = v___y_3931_;
goto v___jp_3909_;
}
}
}
else
{
lean_dec_ref_known(v___x_3948_, 1);
lean_dec_ref(v___x_3766_);
v_exportedInfo_x3f_3910_ = v_exportedInfo_x3f_3769_;
v___y_3911_ = v___y_3930_;
v___y_3912_ = v___y_3931_;
goto v___jp_3909_;
}
}
}
else
{
lean_object* v___x_3969_; lean_object* v___x_3970_; lean_object* v_a_3971_; uint8_t v___x_3972_; 
lean_dec(v_exportedInfo_x3f_3769_);
lean_dec_ref(v___x_3766_);
v___x_3969_ = l_Lean_ResolveName_backward_privateInPublic;
v___x_3970_ = l_Lean_Option_getM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__3___redArg(v___x_3969_, v___y_3930_);
v_a_3971_ = lean_ctor_get(v___x_3970_, 0);
lean_inc(v_a_3971_);
lean_dec_ref(v___x_3970_);
v___x_3972_ = lean_unbox(v_a_3971_);
lean_dec(v_a_3971_);
if (v___x_3972_ == 0)
{
lean_object* v_toCold_3973_; lean_object* v_options_3974_; uint8_t v_hasTrace_3975_; 
v_toCold_3973_ = lean_ctor_get(v___y_3930_, 0);
v_options_3974_ = lean_ctor_get(v_toCold_3973_, 2);
v_hasTrace_3975_ = lean_ctor_get_uint8(v_options_3974_, sizeof(void*)*1);
if (v_hasTrace_3975_ == 0)
{
lean_dec(v_cls_3765_);
v_exportedInfo_x3f_3910_ = v___x_3767_;
v___y_3911_ = v___y_3930_;
v___y_3912_ = v___y_3931_;
goto v___jp_3909_;
}
else
{
lean_object* v_inheritedTraceOptions_3976_; lean_object* v___x_3977_; lean_object* v___x_3978_; uint8_t v___x_3979_; 
v_inheritedTraceOptions_3976_ = lean_ctor_get(v_toCold_3973_, 11);
v___x_3977_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___closed__0));
lean_inc(v_cls_3765_);
v___x_3978_ = l_Lean_Name_append(v___x_3977_, v_cls_3765_);
v___x_3979_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_3976_, v_options_3974_, v___x_3978_);
lean_dec(v___x_3978_);
if (v___x_3979_ == 0)
{
lean_dec(v_cls_3765_);
v_exportedInfo_x3f_3910_ = v___x_3767_;
v___y_3911_ = v___y_3930_;
v___y_3912_ = v___y_3931_;
goto v___jp_3909_;
}
else
{
lean_object* v___x_3980_; lean_object* v___x_3981_; 
v___x_3980_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__5, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__5_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__5);
v___x_3981_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_3765_, v___x_3980_, v___y_3930_, v___y_3931_);
if (lean_obj_tag(v___x_3981_) == 0)
{
lean_dec_ref_known(v___x_3981_, 1);
v_exportedInfo_x3f_3910_ = v___x_3767_;
v___y_3911_ = v___y_3930_;
v___y_3912_ = v___y_3931_;
goto v___jp_3909_;
}
else
{
lean_del_object(v___x_3781_);
lean_dec(v_snd_3779_);
lean_dec(v_fst_3778_);
lean_del_object(v___x_3776_);
lean_dec(v_fst_3774_);
lean_dec(v___x_3767_);
lean_dec(v_decl_3762_);
return v___x_3981_;
}
}
}
}
else
{
lean_object* v_toCold_3982_; lean_object* v_options_3983_; uint8_t v_hasTrace_3984_; 
lean_dec(v___x_3767_);
v_toCold_3982_ = lean_ctor_get(v___y_3930_, 0);
v_options_3983_ = lean_ctor_get(v_toCold_3982_, 2);
v_hasTrace_3984_ = lean_ctor_get_uint8(v_options_3983_, sizeof(void*)*1);
if (v_hasTrace_3984_ == 0)
{
lean_dec(v_cls_3765_);
v___y_3926_ = v___y_3930_;
v___y_3927_ = v___y_3931_;
goto v___jp_3925_;
}
else
{
lean_object* v_inheritedTraceOptions_3985_; lean_object* v___x_3986_; lean_object* v___x_3987_; uint8_t v___x_3988_; 
v_inheritedTraceOptions_3985_ = lean_ctor_get(v_toCold_3982_, 11);
v___x_3986_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___closed__0));
lean_inc(v_cls_3765_);
v___x_3987_ = l_Lean_Name_append(v___x_3986_, v_cls_3765_);
v___x_3988_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_3985_, v_options_3983_, v___x_3987_);
lean_dec(v___x_3987_);
if (v___x_3988_ == 0)
{
lean_dec(v_cls_3765_);
v___y_3926_ = v___y_3930_;
v___y_3927_ = v___y_3931_;
goto v___jp_3925_;
}
else
{
lean_object* v___x_3989_; lean_object* v___x_3990_; 
v___x_3989_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__7, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__7_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__7);
v___x_3990_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_3765_, v___x_3989_, v___y_3930_, v___y_3931_);
if (lean_obj_tag(v___x_3990_) == 0)
{
lean_dec_ref_known(v___x_3990_, 1);
v___y_3926_ = v___y_3930_;
v___y_3927_ = v___y_3931_;
goto v___jp_3925_;
}
else
{
lean_del_object(v___x_3781_);
lean_dec(v_snd_3779_);
lean_dec(v_fst_3778_);
lean_del_object(v___x_3776_);
lean_dec(v_fst_3774_);
lean_dec(v_decl_3762_);
return v___x_3990_;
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
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___boxed(lean_object* v_decl_4001_, lean_object* v_hasTrace_4002_, lean_object* v___x_4003_, lean_object* v_cls_4004_, lean_object* v___x_4005_, lean_object* v___x_4006_, lean_object* v_____x_4007_, lean_object* v_exportedInfo_x3f_4008_, lean_object* v___y_4009_, lean_object* v___y_4010_, lean_object* v___y_4011_){
_start:
{
uint8_t v_hasTrace_boxed_4012_; uint8_t v___x_54786__boxed_4013_; lean_object* v_res_4014_; 
v_hasTrace_boxed_4012_ = lean_unbox(v_hasTrace_4002_);
v___x_54786__boxed_4013_ = lean_unbox(v___x_4003_);
v_res_4014_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9(v_decl_4001_, v_hasTrace_boxed_4012_, v___x_54786__boxed_4013_, v_cls_4004_, v___x_4005_, v___x_4006_, v_____x_4007_, v_exportedInfo_x3f_4008_, v___y_4009_, v___y_4010_);
lean_dec(v___y_4010_);
lean_dec_ref(v___y_4009_);
return v_res_4014_;
}
}
static lean_object* _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__1(void){
_start:
{
lean_object* v___x_4016_; lean_object* v___x_4017_; 
v___x_4016_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__0));
v___x_4017_ = l_Lean_stringToMessageData(v___x_4016_);
return v___x_4017_;
}
}
static lean_object* _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3(void){
_start:
{
lean_object* v___x_4019_; lean_object* v___x_4020_; 
v___x_4019_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__2));
v___x_4020_ = l_Lean_stringToMessageData(v___x_4019_);
return v___x_4020_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5(lean_object* v___f_4021_, uint8_t v___x_4022_, uint8_t v_forceExpose_4023_, lean_object* v___x_4024_, lean_object* v_cls_4025_, lean_object* v_defn_4026_, lean_object* v___y_4027_, lean_object* v___y_4028_){
_start:
{
lean_object* v_exportedInfo_x3f_4031_; lean_object* v___y_4032_; lean_object* v___y_4033_; lean_object* v___y_4043_; lean_object* v___y_4044_; lean_object* v___y_4045_; uint8_t v___y_4046_; uint8_t v___y_4051_; lean_object* v___x_4056_; lean_object* v_env_4057_; lean_object* v___x_4058_; 
v___x_4056_ = lean_st_ref_get(v___y_4028_);
v_env_4057_ = lean_ctor_get(v___x_4056_, 0);
lean_inc_ref(v_env_4057_);
lean_dec(v___x_4056_);
v___x_4058_ = lean_st_ref_get(v___y_4028_);
if (v_forceExpose_4023_ == 0)
{
lean_object* v_env_4059_; lean_object* v___x_4060_; uint8_t v_isModule_4061_; 
v_env_4059_ = lean_ctor_get(v___x_4058_, 0);
lean_inc_ref(v_env_4059_);
lean_dec(v___x_4058_);
v___x_4060_ = l_Lean_Environment_header(v_env_4057_);
lean_dec_ref(v_env_4057_);
v_isModule_4061_ = lean_ctor_get_uint8(v___x_4060_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_4060_);
if (v_isModule_4061_ == 0)
{
lean_dec_ref(v_env_4059_);
lean_dec(v_cls_4025_);
v_exportedInfo_x3f_4031_ = v___x_4024_;
v___y_4032_ = v___y_4027_;
v___y_4033_ = v___y_4028_;
goto v___jp_4030_;
}
else
{
uint8_t v_isExporting_4062_; 
v_isExporting_4062_ = lean_ctor_get_uint8(v_env_4059_, sizeof(void*)*13);
lean_dec_ref(v_env_4059_);
if (v_isExporting_4062_ == 0)
{
lean_object* v_toCold_4063_; lean_object* v_options_4064_; uint8_t v_hasTrace_4065_; 
lean_dec(v___x_4024_);
v_toCold_4063_ = lean_ctor_get(v___y_4027_, 0);
v_options_4064_ = lean_ctor_get(v_toCold_4063_, 2);
v_hasTrace_4065_ = lean_ctor_get_uint8(v_options_4064_, sizeof(void*)*1);
if (v_hasTrace_4065_ == 0)
{
lean_dec(v_cls_4025_);
v___y_4051_ = v_isModule_4061_;
goto v___jp_4050_;
}
else
{
lean_object* v_inheritedTraceOptions_4066_; lean_object* v___x_4067_; lean_object* v___x_4068_; uint8_t v___x_4069_; 
v_inheritedTraceOptions_4066_ = lean_ctor_get(v_toCold_4063_, 11);
v___x_4067_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___closed__0));
lean_inc(v_cls_4025_);
v___x_4068_ = l_Lean_Name_append(v___x_4067_, v_cls_4025_);
v___x_4069_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4066_, v_options_4064_, v___x_4068_);
lean_dec(v___x_4068_);
if (v___x_4069_ == 0)
{
lean_dec(v_cls_4025_);
v___y_4051_ = v_isModule_4061_;
goto v___jp_4050_;
}
else
{
lean_object* v_toConstantVal_4070_; lean_object* v_name_4071_; lean_object* v___x_4072_; lean_object* v___x_4073_; lean_object* v___x_4074_; lean_object* v___x_4075_; lean_object* v___x_4076_; lean_object* v___x_4077_; 
v_toConstantVal_4070_ = lean_ctor_get(v_defn_4026_, 0);
v_name_4071_ = lean_ctor_get(v_toConstantVal_4070_, 0);
v___x_4072_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__1, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__1_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__1);
lean_inc(v_name_4071_);
v___x_4073_ = l_Lean_MessageData_ofName(v_name_4071_);
v___x_4074_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4074_, 0, v___x_4072_);
lean_ctor_set(v___x_4074_, 1, v___x_4073_);
v___x_4075_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3);
v___x_4076_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4076_, 0, v___x_4074_);
lean_ctor_set(v___x_4076_, 1, v___x_4075_);
v___x_4077_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_4025_, v___x_4076_, v___y_4027_, v___y_4028_);
if (lean_obj_tag(v___x_4077_) == 0)
{
lean_dec_ref_known(v___x_4077_, 1);
v___y_4051_ = v_isModule_4061_;
goto v___jp_4050_;
}
else
{
lean_dec_ref(v_defn_4026_);
lean_dec_ref(v___f_4021_);
return v___x_4077_;
}
}
}
}
else
{
lean_dec(v_cls_4025_);
v_exportedInfo_x3f_4031_ = v___x_4024_;
v___y_4032_ = v___y_4027_;
v___y_4033_ = v___y_4028_;
goto v___jp_4030_;
}
}
}
else
{
lean_dec(v___x_4058_);
lean_dec_ref(v_env_4057_);
lean_dec(v_cls_4025_);
v_exportedInfo_x3f_4031_ = v___x_4024_;
v___y_4032_ = v___y_4027_;
v___y_4033_ = v___y_4028_;
goto v___jp_4030_;
}
v___jp_4030_:
{
lean_object* v_toConstantVal_4034_; lean_object* v_name_4035_; lean_object* v___x_4036_; uint8_t v___x_4037_; lean_object* v___x_4038_; lean_object* v___x_4039_; lean_object* v___x_4040_; lean_object* v___x_4041_; 
v_toConstantVal_4034_ = lean_ctor_get(v_defn_4026_, 0);
v_name_4035_ = lean_ctor_get(v_toConstantVal_4034_, 0);
lean_inc(v_name_4035_);
v___x_4036_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4036_, 0, v_defn_4026_);
v___x_4037_ = 0;
v___x_4038_ = lean_box(v___x_4037_);
v___x_4039_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4039_, 0, v___x_4036_);
lean_ctor_set(v___x_4039_, 1, v___x_4038_);
v___x_4040_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4040_, 0, v_name_4035_);
lean_ctor_set(v___x_4040_, 1, v___x_4039_);
lean_inc(v___y_4033_);
lean_inc_ref(v___y_4032_);
v___x_4041_ = lean_apply_5(v___f_4021_, v___x_4040_, v_exportedInfo_x3f_4031_, v___y_4032_, v___y_4033_, lean_box(0));
return v___x_4041_;
}
v___jp_4042_:
{
lean_object* v___x_4047_; lean_object* v___x_4048_; lean_object* v___x_4049_; 
v___x_4047_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4047_, 0, v___y_4043_);
lean_ctor_set_uint8(v___x_4047_, sizeof(void*)*1, v___y_4046_);
v___x_4048_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4048_, 0, v___x_4047_);
v___x_4049_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4049_, 0, v___x_4048_);
v_exportedInfo_x3f_4031_ = v___x_4049_;
v___y_4032_ = v___y_4045_;
v___y_4033_ = v___y_4044_;
goto v___jp_4030_;
}
v___jp_4050_:
{
lean_object* v_toConstantVal_4052_; uint8_t v_safety_4053_; uint8_t v___x_4054_; uint8_t v___x_4055_; 
v_toConstantVal_4052_ = lean_ctor_get(v_defn_4026_, 0);
v_safety_4053_ = lean_ctor_get_uint8(v_defn_4026_, sizeof(void*)*4);
v___x_4054_ = 1;
v___x_4055_ = l_Lean_instBEqDefinitionSafety_beq(v_safety_4053_, v___x_4054_);
if (v___x_4055_ == 0)
{
lean_inc_ref(v_toConstantVal_4052_);
v___y_4043_ = v_toConstantVal_4052_;
v___y_4044_ = v___y_4028_;
v___y_4045_ = v___y_4027_;
v___y_4046_ = v___y_4051_;
goto v___jp_4042_;
}
else
{
lean_inc_ref(v_toConstantVal_4052_);
v___y_4043_ = v_toConstantVal_4052_;
v___y_4044_ = v___y_4028_;
v___y_4045_ = v___y_4027_;
v___y_4046_ = v___x_4022_;
goto v___jp_4042_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___boxed(lean_object* v___f_4078_, lean_object* v___x_4079_, lean_object* v_forceExpose_4080_, lean_object* v___x_4081_, lean_object* v_cls_4082_, lean_object* v_defn_4083_, lean_object* v___y_4084_, lean_object* v___y_4085_, lean_object* v___y_4086_){
_start:
{
uint8_t v___x_55254__boxed_4087_; uint8_t v_forceExpose_boxed_4088_; lean_object* v_res_4089_; 
v___x_55254__boxed_4087_ = lean_unbox(v___x_4079_);
v_forceExpose_boxed_4088_ = lean_unbox(v_forceExpose_4080_);
v_res_4089_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5(v___f_4078_, v___x_55254__boxed_4087_, v_forceExpose_boxed_4088_, v___x_4081_, v_cls_4082_, v_defn_4083_, v___y_4084_, v___y_4085_);
lean_dec(v___y_4085_);
lean_dec_ref(v___y_4084_);
return v_res_4089_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__6(lean_object* v_val_4090_, lean_object* v___f_4091_, lean_object* v_____r_4092_, lean_object* v_exportedInfo_x3f_4093_, lean_object* v___y_4094_, lean_object* v___y_4095_){
_start:
{
lean_object* v_toConstantVal_4097_; lean_object* v_name_4098_; lean_object* v___x_4099_; uint8_t v___x_4100_; lean_object* v___x_4101_; lean_object* v___x_4102_; lean_object* v___x_4103_; lean_object* v___x_4104_; 
v_toConstantVal_4097_ = lean_ctor_get(v_val_4090_, 0);
v_name_4098_ = lean_ctor_get(v_toConstantVal_4097_, 0);
lean_inc(v_name_4098_);
v___x_4099_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4099_, 0, v_val_4090_);
v___x_4100_ = 1;
v___x_4101_ = lean_box(v___x_4100_);
v___x_4102_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4102_, 0, v___x_4099_);
lean_ctor_set(v___x_4102_, 1, v___x_4101_);
v___x_4103_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4103_, 0, v_name_4098_);
lean_ctor_set(v___x_4103_, 1, v___x_4102_);
lean_inc(v___y_4095_);
lean_inc_ref(v___y_4094_);
v___x_4104_ = lean_apply_5(v___f_4091_, v___x_4103_, v_exportedInfo_x3f_4093_, v___y_4094_, v___y_4095_, lean_box(0));
return v___x_4104_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__6___boxed(lean_object* v_val_4105_, lean_object* v___f_4106_, lean_object* v_____r_4107_, lean_object* v_exportedInfo_x3f_4108_, lean_object* v___y_4109_, lean_object* v___y_4110_, lean_object* v___y_4111_){
_start:
{
lean_object* v_res_4112_; 
v_res_4112_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__6(v_val_4105_, v___f_4106_, v_____r_4107_, v_exportedInfo_x3f_4108_, v___y_4109_, v___y_4110_);
lean_dec(v___y_4110_);
lean_dec_ref(v___y_4109_);
return v_res_4112_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__7(lean_object* v_val_4113_, uint8_t v___x_4114_, lean_object* v___f_4115_, lean_object* v_____r_4116_, lean_object* v___y_4117_, lean_object* v___y_4118_){
_start:
{
lean_object* v_toConstantVal_4120_; lean_object* v___x_4121_; lean_object* v___x_4122_; lean_object* v___x_4123_; lean_object* v___x_4124_; lean_object* v___x_4125_; 
v_toConstantVal_4120_ = lean_ctor_get(v_val_4113_, 0);
lean_inc_ref(v_toConstantVal_4120_);
v___x_4121_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4121_, 0, v_toConstantVal_4120_);
lean_ctor_set_uint8(v___x_4121_, sizeof(void*)*1, v___x_4114_);
v___x_4122_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4122_, 0, v___x_4121_);
v___x_4123_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4123_, 0, v___x_4122_);
v___x_4124_ = lean_box(0);
lean_inc(v___y_4118_);
lean_inc_ref(v___y_4117_);
v___x_4125_ = lean_apply_5(v___f_4115_, v___x_4124_, v___x_4123_, v___y_4117_, v___y_4118_, lean_box(0));
return v___x_4125_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__7___boxed(lean_object* v_val_4126_, lean_object* v___x_4127_, lean_object* v___f_4128_, lean_object* v_____r_4129_, lean_object* v___y_4130_, lean_object* v___y_4131_, lean_object* v___y_4132_){
_start:
{
uint8_t v___x_55379__boxed_4133_; lean_object* v_res_4134_; 
v___x_55379__boxed_4133_ = lean_unbox(v___x_4127_);
v_res_4134_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__7(v_val_4126_, v___x_55379__boxed_4133_, v___f_4128_, v_____r_4129_, v___y_4130_, v___y_4131_);
lean_dec(v___y_4131_);
lean_dec_ref(v___y_4130_);
lean_dec_ref(v_val_4126_);
return v_res_4134_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__8(lean_object* v_val_4135_, lean_object* v___f_4136_, lean_object* v_____r_4137_, lean_object* v_exportedInfo_x3f_4138_, lean_object* v___y_4139_, lean_object* v___y_4140_){
_start:
{
lean_object* v_toConstantVal_4142_; lean_object* v_name_4143_; lean_object* v___x_4144_; uint8_t v___x_4145_; lean_object* v___x_4146_; lean_object* v___x_4147_; lean_object* v___x_4148_; lean_object* v___x_4149_; 
v_toConstantVal_4142_ = lean_ctor_get(v_val_4135_, 0);
v_name_4143_ = lean_ctor_get(v_toConstantVal_4142_, 0);
lean_inc(v_name_4143_);
v___x_4144_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4144_, 0, v_val_4135_);
v___x_4145_ = 3;
v___x_4146_ = lean_box(v___x_4145_);
v___x_4147_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4147_, 0, v___x_4144_);
lean_ctor_set(v___x_4147_, 1, v___x_4146_);
v___x_4148_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4148_, 0, v_name_4143_);
lean_ctor_set(v___x_4148_, 1, v___x_4147_);
lean_inc(v___y_4140_);
lean_inc_ref(v___y_4139_);
v___x_4149_ = lean_apply_5(v___f_4136_, v___x_4148_, v_exportedInfo_x3f_4138_, v___y_4139_, v___y_4140_, lean_box(0));
return v___x_4149_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__8___boxed(lean_object* v_val_4150_, lean_object* v___f_4151_, lean_object* v_____r_4152_, lean_object* v_exportedInfo_x3f_4153_, lean_object* v___y_4154_, lean_object* v___y_4155_, lean_object* v___y_4156_){
_start:
{
lean_object* v_res_4157_; 
v_res_4157_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__8(v_val_4150_, v___f_4151_, v_____r_4152_, v_exportedInfo_x3f_4153_, v___y_4154_, v___y_4155_);
lean_dec(v___y_4155_);
lean_dec_ref(v___y_4154_);
return v_res_4157_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__10(lean_object* v_val_4158_, lean_object* v___f_4159_, lean_object* v_____r_4160_, lean_object* v___y_4161_, lean_object* v___y_4162_){
_start:
{
lean_object* v_toConstantVal_4164_; uint8_t v_isUnsafe_4165_; lean_object* v___x_4166_; lean_object* v___x_4167_; lean_object* v___x_4168_; lean_object* v___x_4169_; lean_object* v___x_4170_; 
v_toConstantVal_4164_ = lean_ctor_get(v_val_4158_, 0);
v_isUnsafe_4165_ = lean_ctor_get_uint8(v_val_4158_, sizeof(void*)*3);
lean_inc_ref(v_toConstantVal_4164_);
v___x_4166_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4166_, 0, v_toConstantVal_4164_);
lean_ctor_set_uint8(v___x_4166_, sizeof(void*)*1, v_isUnsafe_4165_);
v___x_4167_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4167_, 0, v___x_4166_);
v___x_4168_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4168_, 0, v___x_4167_);
v___x_4169_ = lean_box(0);
lean_inc(v___y_4162_);
lean_inc_ref(v___y_4161_);
v___x_4170_ = lean_apply_5(v___f_4159_, v___x_4169_, v___x_4168_, v___y_4161_, v___y_4162_, lean_box(0));
return v___x_4170_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__10___boxed(lean_object* v_val_4171_, lean_object* v___f_4172_, lean_object* v_____r_4173_, lean_object* v___y_4174_, lean_object* v___y_4175_, lean_object* v___y_4176_){
_start:
{
lean_object* v_res_4177_; 
v_res_4177_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__10(v_val_4171_, v___f_4172_, v_____r_4173_, v___y_4174_, v___y_4175_);
lean_dec(v___y_4175_);
lean_dec_ref(v___y_4174_);
lean_dec_ref(v_val_4171_);
return v_res_4177_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__14(lean_object* v_decl_4178_, uint8_t v___x_4179_, lean_object* v_cls_4180_, lean_object* v___x_4181_, lean_object* v___x_4182_, lean_object* v_____x_4183_, lean_object* v_exportedInfo_x3f_4184_, lean_object* v___y_4185_, lean_object* v___y_4186_){
_start:
{
lean_object* v_snd_4188_; lean_object* v_fst_4189_; lean_object* v___x_4191_; uint8_t v_isShared_4192_; uint8_t v_isSharedCheck_4417_; 
v_snd_4188_ = lean_ctor_get(v_____x_4183_, 1);
v_fst_4189_ = lean_ctor_get(v_____x_4183_, 0);
v_isSharedCheck_4417_ = !lean_is_exclusive(v_____x_4183_);
if (v_isSharedCheck_4417_ == 0)
{
v___x_4191_ = v_____x_4183_;
v_isShared_4192_ = v_isSharedCheck_4417_;
goto v_resetjp_4190_;
}
else
{
lean_inc(v_snd_4188_);
lean_inc(v_fst_4189_);
lean_dec(v_____x_4183_);
v___x_4191_ = lean_box(0);
v_isShared_4192_ = v_isSharedCheck_4417_;
goto v_resetjp_4190_;
}
v_resetjp_4190_:
{
lean_object* v_fst_4193_; lean_object* v_snd_4194_; lean_object* v___x_4196_; uint8_t v_isShared_4197_; uint8_t v_isSharedCheck_4416_; 
v_fst_4193_ = lean_ctor_get(v_snd_4188_, 0);
v_snd_4194_ = lean_ctor_get(v_snd_4188_, 1);
v_isSharedCheck_4416_ = !lean_is_exclusive(v_snd_4188_);
if (v_isSharedCheck_4416_ == 0)
{
v___x_4196_ = v_snd_4188_;
v_isShared_4197_ = v_isSharedCheck_4416_;
goto v_resetjp_4195_;
}
else
{
lean_inc(v_snd_4194_);
lean_inc(v_fst_4193_);
lean_dec(v_snd_4188_);
v___x_4196_ = lean_box(0);
v_isShared_4197_ = v_isSharedCheck_4416_;
goto v_resetjp_4195_;
}
v_resetjp_4195_:
{
lean_object* v___y_4199_; lean_object* v___y_4200_; lean_object* v_a_4201_; lean_object* v___y_4212_; lean_object* v___y_4213_; lean_object* v___y_4214_; lean_object* v___y_4215_; lean_object* v___y_4216_; lean_object* v___y_4217_; uint8_t v___y_4218_; lean_object* v___y_4219_; lean_object* v___y_4220_; lean_object* v___y_4221_; lean_object* v___y_4222_; lean_object* v___y_4223_; lean_object* v___y_4297_; lean_object* v___y_4298_; lean_object* v___y_4299_; lean_object* v___y_4300_; lean_object* v___y_4301_; lean_object* v_exportedInfo_x3f_4327_; lean_object* v___y_4328_; lean_object* v___y_4329_; lean_object* v___y_4339_; lean_object* v___y_4340_; lean_object* v___y_4343_; lean_object* v___y_4344_; lean_object* v___y_4347_; lean_object* v___y_4348_; lean_object* v___x_4408_; lean_object* v_env_4409_; uint8_t v___x_4410_; 
v___x_4408_ = lean_st_ref_get(v___y_4186_);
v_env_4409_ = lean_ctor_get(v___x_4408_, 0);
lean_inc_ref(v_env_4409_);
lean_dec(v___x_4408_);
v___x_4410_ = l_Lean_Environment_containsOnBranch(v_env_4409_, v_fst_4189_);
lean_dec_ref(v_env_4409_);
if (v___x_4410_ == 0)
{
v___y_4347_ = v___y_4185_;
v___y_4348_ = v___y_4186_;
goto v___jp_4346_;
}
else
{
lean_object* v___x_4411_; lean_object* v_env_4412_; lean_object* v___x_4413_; lean_object* v___x_4414_; lean_object* v___x_4415_; 
lean_del_object(v___x_4196_);
lean_dec(v_snd_4194_);
lean_dec(v_fst_4193_);
lean_del_object(v___x_4191_);
lean_dec(v_exportedInfo_x3f_4184_);
lean_dec(v___x_4182_);
lean_dec_ref(v___x_4181_);
lean_dec(v_cls_4180_);
lean_dec(v_decl_4178_);
v___x_4411_ = lean_st_ref_get(v___y_4186_);
v_env_4412_ = lean_ctor_get(v___x_4411_, 0);
lean_inc_ref(v_env_4412_);
lean_dec(v___x_4411_);
v___x_4413_ = lean_elab_environment_to_kernel_env(v_env_4412_);
v___x_4414_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4414_, 0, v___x_4413_);
lean_ctor_set(v___x_4414_, 1, v_fst_4189_);
v___x_4415_ = l_Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0___redArg(v___x_4414_, v___y_4185_, v___y_4186_);
return v___x_4415_;
}
v___jp_4198_:
{
lean_object* v___x_4202_; lean_object* v___x_4204_; uint8_t v_isShared_4205_; uint8_t v_isSharedCheck_4209_; 
v___x_4202_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v___y_4199_, v___y_4200_);
v_isSharedCheck_4209_ = !lean_is_exclusive(v___x_4202_);
if (v_isSharedCheck_4209_ == 0)
{
lean_object* v_unused_4210_; 
v_unused_4210_ = lean_ctor_get(v___x_4202_, 0);
lean_dec(v_unused_4210_);
v___x_4204_ = v___x_4202_;
v_isShared_4205_ = v_isSharedCheck_4209_;
goto v_resetjp_4203_;
}
else
{
lean_dec(v___x_4202_);
v___x_4204_ = lean_box(0);
v_isShared_4205_ = v_isSharedCheck_4209_;
goto v_resetjp_4203_;
}
v_resetjp_4203_:
{
lean_object* v___x_4207_; 
if (v_isShared_4205_ == 0)
{
lean_ctor_set_tag(v___x_4204_, 1);
lean_ctor_set(v___x_4204_, 0, v_a_4201_);
v___x_4207_ = v___x_4204_;
goto v_reusejp_4206_;
}
else
{
lean_object* v_reuseFailAlloc_4208_; 
v_reuseFailAlloc_4208_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4208_, 0, v_a_4201_);
v___x_4207_ = v_reuseFailAlloc_4208_;
goto v_reusejp_4206_;
}
v_reusejp_4206_:
{
return v___x_4207_;
}
}
}
v___jp_4211_:
{
lean_object* v___x_4224_; 
lean_inc_ref(v___y_4222_);
v___x_4224_ = l_Lean_Environment_AddConstAsyncResult_commitConst(v___y_4215_, v___y_4222_, v___y_4217_, v___y_4223_);
if (lean_obj_tag(v___x_4224_) == 0)
{
lean_object* v___x_4225_; lean_object* v___x_4227_; uint8_t v_isShared_4228_; uint8_t v_isSharedCheck_4280_; 
lean_dec_ref_known(v___x_4224_, 1);
lean_dec(v___y_4220_);
lean_del_object(v___x_4196_);
lean_inc_ref(v___y_4214_);
v___x_4225_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v___y_4214_, v___y_4221_);
v_isSharedCheck_4280_ = !lean_is_exclusive(v___x_4225_);
if (v_isSharedCheck_4280_ == 0)
{
lean_object* v_unused_4281_; 
v_unused_4281_ = lean_ctor_get(v___x_4225_, 0);
lean_dec(v_unused_4281_);
v___x_4227_ = v___x_4225_;
v_isShared_4228_ = v_isSharedCheck_4280_;
goto v_resetjp_4226_;
}
else
{
lean_dec(v___x_4225_);
v___x_4227_ = lean_box(0);
v_isShared_4228_ = v_isSharedCheck_4280_;
goto v_resetjp_4226_;
}
v_resetjp_4226_:
{
lean_object* v___x_4229_; lean_object* v___x_4230_; uint8_t v___x_4231_; 
v___x_4229_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_4219_);
v___x_4230_ = l_Lean_Elab_async;
v___x_4231_ = l_Lean_Option_get___at___00Lean_Kernel_Environment_addDecl_spec__0(v___x_4229_, v___x_4230_);
lean_dec_ref(v___x_4229_);
if (v___x_4231_ == 0)
{
lean_object* v___x_4232_; lean_object* v_r_4233_; 
lean_del_object(v___x_4227_);
lean_dec_ref(v___y_4216_);
lean_dec_ref(v___y_4213_);
v___x_4232_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v___y_4222_, v___y_4221_);
lean_dec_ref(v___x_4232_);
v_r_4233_ = l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd(v_decl_4178_, v___y_4219_, v___y_4221_);
if (lean_obj_tag(v_r_4233_) == 0)
{
lean_object* v_a_4234_; lean_object* v___x_4236_; uint8_t v_isShared_4237_; uint8_t v_isSharedCheck_4252_; 
v_a_4234_ = lean_ctor_get(v_r_4233_, 0);
v_isSharedCheck_4252_ = !lean_is_exclusive(v_r_4233_);
if (v_isSharedCheck_4252_ == 0)
{
v___x_4236_ = v_r_4233_;
v_isShared_4237_ = v_isSharedCheck_4252_;
goto v_resetjp_4235_;
}
else
{
lean_inc(v_a_4234_);
lean_dec(v_r_4233_);
v___x_4236_ = lean_box(0);
v_isShared_4237_ = v_isSharedCheck_4252_;
goto v_resetjp_4235_;
}
v_resetjp_4235_:
{
lean_object* v___x_4239_; 
lean_inc(v_a_4234_);
if (v_isShared_4237_ == 0)
{
lean_ctor_set_tag(v___x_4236_, 1);
v___x_4239_ = v___x_4236_;
goto v_reusejp_4238_;
}
else
{
lean_object* v_reuseFailAlloc_4251_; 
v_reuseFailAlloc_4251_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4251_, 0, v_a_4234_);
v___x_4239_ = v_reuseFailAlloc_4251_;
goto v_reusejp_4238_;
}
v_reusejp_4238_:
{
lean_object* v___x_4240_; 
v___x_4240_ = lean_apply_2(v___y_4212_, v___x_4239_, lean_box(0));
if (lean_obj_tag(v___x_4240_) == 0)
{
lean_object* v___x_4241_; lean_object* v___x_4243_; uint8_t v_isShared_4244_; uint8_t v_isSharedCheck_4248_; 
lean_dec_ref_known(v___x_4240_, 1);
v___x_4241_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v___y_4214_, v___y_4221_);
v_isSharedCheck_4248_ = !lean_is_exclusive(v___x_4241_);
if (v_isSharedCheck_4248_ == 0)
{
lean_object* v_unused_4249_; 
v_unused_4249_ = lean_ctor_get(v___x_4241_, 0);
lean_dec(v_unused_4249_);
v___x_4243_ = v___x_4241_;
v_isShared_4244_ = v_isSharedCheck_4248_;
goto v_resetjp_4242_;
}
else
{
lean_dec(v___x_4241_);
v___x_4243_ = lean_box(0);
v_isShared_4244_ = v_isSharedCheck_4248_;
goto v_resetjp_4242_;
}
v_resetjp_4242_:
{
lean_object* v___x_4246_; 
if (v_isShared_4244_ == 0)
{
lean_ctor_set(v___x_4243_, 0, v_a_4234_);
v___x_4246_ = v___x_4243_;
goto v_reusejp_4245_;
}
else
{
lean_object* v_reuseFailAlloc_4247_; 
v_reuseFailAlloc_4247_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4247_, 0, v_a_4234_);
v___x_4246_ = v_reuseFailAlloc_4247_;
goto v_reusejp_4245_;
}
v_reusejp_4245_:
{
return v___x_4246_;
}
}
}
else
{
lean_object* v_a_4250_; 
lean_dec(v_a_4234_);
v_a_4250_ = lean_ctor_get(v___x_4240_, 0);
lean_inc(v_a_4250_);
lean_dec_ref_known(v___x_4240_, 1);
v___y_4199_ = v___y_4214_;
v___y_4200_ = v___y_4221_;
v_a_4201_ = v_a_4250_;
goto v___jp_4198_;
}
}
}
}
else
{
lean_object* v_a_4253_; lean_object* v___x_4254_; lean_object* v___x_4255_; 
v_a_4253_ = lean_ctor_get(v_r_4233_, 0);
lean_inc(v_a_4253_);
lean_dec_ref_known(v_r_4233_, 1);
v___x_4254_ = lean_box(0);
v___x_4255_ = lean_apply_2(v___y_4212_, v___x_4254_, lean_box(0));
if (lean_obj_tag(v___x_4255_) == 0)
{
lean_dec_ref_known(v___x_4255_, 1);
v___y_4199_ = v___y_4214_;
v___y_4200_ = v___y_4221_;
v_a_4201_ = v_a_4253_;
goto v___jp_4198_;
}
else
{
lean_object* v_a_4256_; 
lean_dec(v_a_4253_);
v_a_4256_ = lean_ctor_get(v___x_4255_, 0);
lean_inc(v_a_4256_);
lean_dec_ref_known(v___x_4255_, 1);
v___y_4199_ = v___y_4214_;
v___y_4200_ = v___y_4221_;
v_a_4201_ = v_a_4256_;
goto v___jp_4198_;
}
}
}
else
{
lean_object* v___x_4257_; lean_object* v___x_4259_; 
lean_dec_ref(v___y_4222_);
lean_dec_ref(v___y_4214_);
lean_dec_ref(v___y_4212_);
lean_dec(v_decl_4178_);
v___x_4257_ = l_IO_CancelToken_new();
if (v_isShared_4228_ == 0)
{
lean_ctor_set_tag(v___x_4227_, 1);
lean_ctor_set(v___x_4227_, 0, v___x_4257_);
v___x_4259_ = v___x_4227_;
goto v_reusejp_4258_;
}
else
{
lean_object* v_reuseFailAlloc_4279_; 
v_reuseFailAlloc_4279_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4279_, 0, v___x_4257_);
v___x_4259_ = v_reuseFailAlloc_4279_;
goto v_reusejp_4258_;
}
v_reusejp_4258_:
{
lean_object* v___x_4260_; lean_object* v___x_4261_; lean_object* v___x_4262_; lean_object* v___x_4263_; 
v___x_4260_ = lean_unsigned_to_nat(0u);
v___x_4261_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__1));
v___x_4262_ = l_Lean_Name_toString(v___x_4261_, v___x_4179_);
lean_inc_ref(v___x_4259_);
v___x_4263_ = l_Lean_Core_wrapAsyncAsSnapshot___redArg(v___y_4213_, v___x_4259_, v___x_4262_, v___y_4219_, v___y_4221_);
if (lean_obj_tag(v___x_4263_) == 0)
{
lean_object* v_a_4264_; lean_object* v_checked_4265_; lean_object* v___x_4266_; lean_object* v___x_4267_; lean_object* v___x_4268_; lean_object* v___x_4269_; lean_object* v___x_4270_; 
v_a_4264_ = lean_ctor_get(v___x_4263_, 0);
lean_inc(v_a_4264_);
lean_dec_ref_known(v___x_4263_, 1);
v_checked_4265_ = lean_ctor_get(v___y_4216_, 2);
lean_inc_ref(v_checked_4265_);
lean_dec_ref(v___y_4216_);
v___x_4266_ = lean_io_map_task(v_a_4264_, v_checked_4265_, v___x_4260_, v___y_4218_);
v___x_4267_ = lean_box(0);
v___x_4268_ = lean_box(2);
v___x_4269_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_4269_, 0, v___x_4267_);
lean_ctor_set(v___x_4269_, 1, v___x_4268_);
lean_ctor_set(v___x_4269_, 2, v___x_4259_);
lean_ctor_set(v___x_4269_, 3, v___x_4266_);
v___x_4270_ = l_Lean_Core_logSnapshotTask___redArg(v___x_4269_, v___y_4221_);
return v___x_4270_;
}
else
{
lean_object* v_a_4271_; lean_object* v___x_4273_; uint8_t v_isShared_4274_; uint8_t v_isSharedCheck_4278_; 
lean_dec_ref(v___x_4259_);
lean_dec_ref(v___y_4216_);
v_a_4271_ = lean_ctor_get(v___x_4263_, 0);
v_isSharedCheck_4278_ = !lean_is_exclusive(v___x_4263_);
if (v_isSharedCheck_4278_ == 0)
{
v___x_4273_ = v___x_4263_;
v_isShared_4274_ = v_isSharedCheck_4278_;
goto v_resetjp_4272_;
}
else
{
lean_inc(v_a_4271_);
lean_dec(v___x_4263_);
v___x_4273_ = lean_box(0);
v_isShared_4274_ = v_isSharedCheck_4278_;
goto v_resetjp_4272_;
}
v_resetjp_4272_:
{
lean_object* v___x_4276_; 
if (v_isShared_4274_ == 0)
{
v___x_4276_ = v___x_4273_;
goto v_reusejp_4275_;
}
else
{
lean_object* v_reuseFailAlloc_4277_; 
v_reuseFailAlloc_4277_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4277_, 0, v_a_4271_);
v___x_4276_ = v_reuseFailAlloc_4277_;
goto v_reusejp_4275_;
}
v_reusejp_4275_:
{
return v___x_4276_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4282_; lean_object* v___x_4284_; uint8_t v_isShared_4285_; uint8_t v_isSharedCheck_4295_; 
lean_dec_ref(v___y_4222_);
lean_dec_ref(v___y_4216_);
lean_dec_ref(v___y_4214_);
lean_dec_ref(v___y_4213_);
lean_dec_ref(v___y_4212_);
lean_dec(v_decl_4178_);
v_a_4282_ = lean_ctor_get(v___x_4224_, 0);
v_isSharedCheck_4295_ = !lean_is_exclusive(v___x_4224_);
if (v_isSharedCheck_4295_ == 0)
{
v___x_4284_ = v___x_4224_;
v_isShared_4285_ = v_isSharedCheck_4295_;
goto v_resetjp_4283_;
}
else
{
lean_inc(v_a_4282_);
lean_dec(v___x_4224_);
v___x_4284_ = lean_box(0);
v_isShared_4285_ = v_isSharedCheck_4295_;
goto v_resetjp_4283_;
}
v_resetjp_4283_:
{
lean_object* v___x_4286_; lean_object* v___x_4287_; lean_object* v___x_4288_; lean_object* v___x_4290_; 
v___x_4286_ = lean_io_error_to_string(v_a_4282_);
v___x_4287_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4287_, 0, v___x_4286_);
v___x_4288_ = l_Lean_MessageData_ofFormat(v___x_4287_);
if (v_isShared_4197_ == 0)
{
lean_ctor_set(v___x_4196_, 1, v___x_4288_);
lean_ctor_set(v___x_4196_, 0, v___y_4220_);
v___x_4290_ = v___x_4196_;
goto v_reusejp_4289_;
}
else
{
lean_object* v_reuseFailAlloc_4294_; 
v_reuseFailAlloc_4294_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4294_, 0, v___y_4220_);
lean_ctor_set(v_reuseFailAlloc_4294_, 1, v___x_4288_);
v___x_4290_ = v_reuseFailAlloc_4294_;
goto v_reusejp_4289_;
}
v_reusejp_4289_:
{
lean_object* v___x_4292_; 
if (v_isShared_4285_ == 0)
{
lean_ctor_set(v___x_4284_, 0, v___x_4290_);
v___x_4292_ = v___x_4284_;
goto v_reusejp_4291_;
}
else
{
lean_object* v_reuseFailAlloc_4293_; 
v_reuseFailAlloc_4293_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4293_, 0, v___x_4290_);
v___x_4292_ = v_reuseFailAlloc_4293_;
goto v_reusejp_4291_;
}
v_reusejp_4291_:
{
return v___x_4292_;
}
}
}
}
}
v___jp_4296_:
{
lean_object* v_ref_4302_; uint8_t v___x_4303_; uint8_t v___x_4304_; lean_object* v___x_4305_; 
v_ref_4302_ = lean_ctor_get(v___y_4297_, 2);
v___x_4303_ = 0;
v___x_4304_ = lean_unbox(v_snd_4194_);
lean_dec(v_snd_4194_);
lean_inc_ref(v___y_4300_);
v___x_4305_ = l_Lean_Environment_addConstAsync(v___y_4300_, v_fst_4189_, v___x_4304_, v___y_4301_, v___x_4303_, v___x_4179_);
if (lean_obj_tag(v___x_4305_) == 0)
{
lean_object* v_a_4306_; lean_object* v_mainEnv_4307_; lean_object* v_asyncEnv_4308_; lean_object* v___f_4309_; lean_object* v___f_4310_; lean_object* v___x_4311_; 
lean_del_object(v___x_4191_);
v_a_4306_ = lean_ctor_get(v___x_4305_, 0);
lean_inc_n(v_a_4306_, 3);
lean_dec_ref_known(v___x_4305_, 1);
v_mainEnv_4307_ = lean_ctor_get(v_a_4306_, 0);
lean_inc_ref(v_mainEnv_4307_);
v_asyncEnv_4308_ = lean_ctor_get(v_a_4306_, 1);
lean_inc_ref_n(v_asyncEnv_4308_, 2);
lean_inc(v_ref_4302_);
lean_inc(v___y_4299_);
v___f_4309_ = lean_alloc_closure((void*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__0___boxed), 5, 3);
lean_closure_set(v___f_4309_, 0, v___y_4299_);
lean_closure_set(v___f_4309_, 1, v_a_4306_);
lean_closure_set(v___f_4309_, 2, v_ref_4302_);
lean_inc(v_decl_4178_);
v___f_4310_ = lean_alloc_closure((void*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__2___boxed), 7, 3);
lean_closure_set(v___f_4310_, 0, v_a_4306_);
lean_closure_set(v___f_4310_, 1, v_asyncEnv_4308_);
lean_closure_set(v___f_4310_, 2, v_decl_4178_);
v___x_4311_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4311_, 0, v_fst_4193_);
if (lean_obj_tag(v___y_4298_) == 0)
{
lean_inc(v_ref_4302_);
lean_inc_ref(v___x_4311_);
v___y_4212_ = v___f_4309_;
v___y_4213_ = v___f_4310_;
v___y_4214_ = v_mainEnv_4307_;
v___y_4215_ = v_a_4306_;
v___y_4216_ = v___y_4300_;
v___y_4217_ = v___x_4311_;
v___y_4218_ = v___x_4303_;
v___y_4219_ = v___y_4297_;
v___y_4220_ = v_ref_4302_;
v___y_4221_ = v___y_4299_;
v___y_4222_ = v_asyncEnv_4308_;
v___y_4223_ = v___x_4311_;
goto v___jp_4211_;
}
else
{
lean_inc(v_ref_4302_);
v___y_4212_ = v___f_4309_;
v___y_4213_ = v___f_4310_;
v___y_4214_ = v_mainEnv_4307_;
v___y_4215_ = v_a_4306_;
v___y_4216_ = v___y_4300_;
v___y_4217_ = v___x_4311_;
v___y_4218_ = v___x_4303_;
v___y_4219_ = v___y_4297_;
v___y_4220_ = v_ref_4302_;
v___y_4221_ = v___y_4299_;
v___y_4222_ = v_asyncEnv_4308_;
v___y_4223_ = v___y_4298_;
goto v___jp_4211_;
}
}
else
{
lean_object* v_a_4312_; lean_object* v___x_4314_; uint8_t v_isShared_4315_; uint8_t v_isSharedCheck_4325_; 
lean_dec_ref(v___y_4300_);
lean_dec(v___y_4298_);
lean_del_object(v___x_4196_);
lean_dec(v_fst_4193_);
lean_dec(v_decl_4178_);
v_a_4312_ = lean_ctor_get(v___x_4305_, 0);
v_isSharedCheck_4325_ = !lean_is_exclusive(v___x_4305_);
if (v_isSharedCheck_4325_ == 0)
{
v___x_4314_ = v___x_4305_;
v_isShared_4315_ = v_isSharedCheck_4325_;
goto v_resetjp_4313_;
}
else
{
lean_inc(v_a_4312_);
lean_dec(v___x_4305_);
v___x_4314_ = lean_box(0);
v_isShared_4315_ = v_isSharedCheck_4325_;
goto v_resetjp_4313_;
}
v_resetjp_4313_:
{
lean_object* v___x_4316_; lean_object* v___x_4317_; lean_object* v___x_4318_; lean_object* v___x_4320_; 
v___x_4316_ = lean_io_error_to_string(v_a_4312_);
v___x_4317_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4317_, 0, v___x_4316_);
v___x_4318_ = l_Lean_MessageData_ofFormat(v___x_4317_);
lean_inc(v_ref_4302_);
if (v_isShared_4192_ == 0)
{
lean_ctor_set(v___x_4191_, 1, v___x_4318_);
lean_ctor_set(v___x_4191_, 0, v_ref_4302_);
v___x_4320_ = v___x_4191_;
goto v_reusejp_4319_;
}
else
{
lean_object* v_reuseFailAlloc_4324_; 
v_reuseFailAlloc_4324_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_4324_, 0, v_ref_4302_);
lean_ctor_set(v_reuseFailAlloc_4324_, 1, v___x_4318_);
v___x_4320_ = v_reuseFailAlloc_4324_;
goto v_reusejp_4319_;
}
v_reusejp_4319_:
{
lean_object* v___x_4322_; 
if (v_isShared_4315_ == 0)
{
lean_ctor_set(v___x_4314_, 0, v___x_4320_);
v___x_4322_ = v___x_4314_;
goto v_reusejp_4321_;
}
else
{
lean_object* v_reuseFailAlloc_4323_; 
v_reuseFailAlloc_4323_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4323_, 0, v___x_4320_);
v___x_4322_ = v_reuseFailAlloc_4323_;
goto v_reusejp_4321_;
}
v_reusejp_4321_:
{
return v___x_4322_;
}
}
}
}
}
v___jp_4326_:
{
lean_object* v___x_4330_; 
v___x_4330_ = lean_st_ref_get(v___y_4329_);
if (lean_obj_tag(v_exportedInfo_x3f_4327_) == 0)
{
lean_object* v_env_4331_; lean_object* v___x_4332_; 
v_env_4331_ = lean_ctor_get(v___x_4330_, 0);
lean_inc_ref(v_env_4331_);
lean_dec(v___x_4330_);
v___x_4332_ = lean_box(0);
v___y_4297_ = v___y_4328_;
v___y_4298_ = v_exportedInfo_x3f_4327_;
v___y_4299_ = v___y_4329_;
v___y_4300_ = v_env_4331_;
v___y_4301_ = v___x_4332_;
goto v___jp_4296_;
}
else
{
lean_object* v_env_4333_; lean_object* v_val_4334_; uint8_t v___x_4335_; lean_object* v___x_4336_; lean_object* v___x_4337_; 
v_env_4333_ = lean_ctor_get(v___x_4330_, 0);
lean_inc_ref(v_env_4333_);
lean_dec(v___x_4330_);
v_val_4334_ = lean_ctor_get(v_exportedInfo_x3f_4327_, 0);
v___x_4335_ = l_Lean_ConstantKind_ofConstantInfo(v_val_4334_);
v___x_4336_ = lean_box(v___x_4335_);
v___x_4337_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4337_, 0, v___x_4336_);
v___y_4297_ = v___y_4328_;
v___y_4298_ = v_exportedInfo_x3f_4327_;
v___y_4299_ = v___y_4329_;
v___y_4300_ = v_env_4333_;
v___y_4301_ = v___x_4337_;
goto v___jp_4296_;
}
}
v___jp_4338_:
{
lean_object* v___x_4341_; 
lean_inc(v_fst_4193_);
v___x_4341_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4341_, 0, v_fst_4193_);
v_exportedInfo_x3f_4327_ = v___x_4341_;
v___y_4328_ = v___y_4339_;
v___y_4329_ = v___y_4340_;
goto v___jp_4326_;
}
v___jp_4342_:
{
lean_object* v___x_4345_; 
lean_inc(v_fst_4193_);
v___x_4345_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4345_, 0, v_fst_4193_);
v_exportedInfo_x3f_4327_ = v___x_4345_;
v___y_4328_ = v___y_4343_;
v___y_4329_ = v___y_4344_;
goto v___jp_4326_;
}
v___jp_4346_:
{
lean_object* v___x_4349_; uint8_t v___x_4350_; 
lean_inc(v_decl_4178_);
v___x_4349_ = l_Lean_Declaration_getTopLevelNames(v_decl_4178_);
v___x_4350_ = l_List_all___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__2(v___x_4349_);
lean_dec(v___x_4349_);
if (v___x_4350_ == 0)
{
lean_dec(v___x_4182_);
if (lean_obj_tag(v_exportedInfo_x3f_4184_) == 0)
{
lean_object* v_toCold_4351_; lean_object* v_options_4352_; uint8_t v_hasTrace_4353_; 
lean_dec_ref(v___x_4181_);
v_toCold_4351_ = lean_ctor_get(v___y_4347_, 0);
v_options_4352_ = lean_ctor_get(v_toCold_4351_, 2);
v_hasTrace_4353_ = lean_ctor_get_uint8(v_options_4352_, sizeof(void*)*1);
if (v_hasTrace_4353_ == 0)
{
lean_dec(v_cls_4180_);
v___y_4339_ = v___y_4347_;
v___y_4340_ = v___y_4348_;
goto v___jp_4338_;
}
else
{
lean_object* v_inheritedTraceOptions_4354_; lean_object* v___x_4355_; lean_object* v___x_4356_; uint8_t v___x_4357_; 
v_inheritedTraceOptions_4354_ = lean_ctor_get(v_toCold_4351_, 11);
v___x_4355_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___closed__0));
lean_inc(v_cls_4180_);
v___x_4356_ = l_Lean_Name_append(v___x_4355_, v_cls_4180_);
v___x_4357_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4354_, v_options_4352_, v___x_4356_);
lean_dec(v___x_4356_);
if (v___x_4357_ == 0)
{
lean_dec(v_cls_4180_);
v___y_4339_ = v___y_4347_;
v___y_4340_ = v___y_4348_;
goto v___jp_4338_;
}
else
{
lean_object* v___x_4358_; lean_object* v___x_4359_; 
v___x_4358_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__3, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__3_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__3);
v___x_4359_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_4180_, v___x_4358_, v___y_4347_, v___y_4348_);
if (lean_obj_tag(v___x_4359_) == 0)
{
lean_dec_ref_known(v___x_4359_, 1);
v___y_4339_ = v___y_4347_;
v___y_4340_ = v___y_4348_;
goto v___jp_4338_;
}
else
{
lean_del_object(v___x_4196_);
lean_dec(v_snd_4194_);
lean_dec(v_fst_4193_);
lean_del_object(v___x_4191_);
lean_dec(v_fst_4189_);
lean_dec(v_decl_4178_);
return v___x_4359_;
}
}
}
}
else
{
lean_object* v___x_4360_; lean_object* v_env_4361_; lean_object* v___x_4362_; lean_object* v___x_4363_; uint8_t v___x_4364_; lean_object* v___x_4365_; 
lean_dec(v_cls_4180_);
v___x_4360_ = lean_st_ref_get(v___y_4348_);
v_env_4361_ = lean_ctor_get(v___x_4360_, 0);
lean_inc_ref(v_env_4361_);
lean_dec(v___x_4360_);
v___x_4362_ = l___private_Lean_OriginalConstKind_0__Lean_privateConstKindsExt;
v___x_4363_ = lean_box(1);
v___x_4364_ = 0;
lean_inc(v_fst_4189_);
v___x_4365_ = l_Lean_MapDeclarationExtension_find_x3f___redArg(v___x_4362_, v_env_4361_, v_fst_4189_, v___x_4363_, v___x_4364_);
if (lean_obj_tag(v___x_4365_) == 0)
{
lean_object* v___x_4366_; lean_object* v_env_4367_; lean_object* v_nextMacroScope_4368_; lean_object* v_ngen_4369_; lean_object* v_auxDeclNGen_4370_; lean_object* v_traceState_4371_; lean_object* v_recordedDeps_4372_; lean_object* v_messages_4373_; lean_object* v_infoState_4374_; lean_object* v_snapshotTasks_4375_; lean_object* v___x_4377_; uint8_t v_isShared_4378_; uint8_t v_isSharedCheck_4384_; 
v___x_4366_ = lean_st_ref_take(v___y_4348_);
v_env_4367_ = lean_ctor_get(v___x_4366_, 0);
v_nextMacroScope_4368_ = lean_ctor_get(v___x_4366_, 1);
v_ngen_4369_ = lean_ctor_get(v___x_4366_, 2);
v_auxDeclNGen_4370_ = lean_ctor_get(v___x_4366_, 3);
v_traceState_4371_ = lean_ctor_get(v___x_4366_, 4);
v_recordedDeps_4372_ = lean_ctor_get(v___x_4366_, 6);
v_messages_4373_ = lean_ctor_get(v___x_4366_, 7);
v_infoState_4374_ = lean_ctor_get(v___x_4366_, 8);
v_snapshotTasks_4375_ = lean_ctor_get(v___x_4366_, 9);
v_isSharedCheck_4384_ = !lean_is_exclusive(v___x_4366_);
if (v_isSharedCheck_4384_ == 0)
{
lean_object* v_unused_4385_; 
v_unused_4385_ = lean_ctor_get(v___x_4366_, 5);
lean_dec(v_unused_4385_);
v___x_4377_ = v___x_4366_;
v_isShared_4378_ = v_isSharedCheck_4384_;
goto v_resetjp_4376_;
}
else
{
lean_inc(v_snapshotTasks_4375_);
lean_inc(v_infoState_4374_);
lean_inc(v_messages_4373_);
lean_inc(v_recordedDeps_4372_);
lean_inc(v_traceState_4371_);
lean_inc(v_auxDeclNGen_4370_);
lean_inc(v_ngen_4369_);
lean_inc(v_nextMacroScope_4368_);
lean_inc(v_env_4367_);
lean_dec(v___x_4366_);
v___x_4377_ = lean_box(0);
v_isShared_4378_ = v_isSharedCheck_4384_;
goto v_resetjp_4376_;
}
v_resetjp_4376_:
{
lean_object* v___x_4379_; lean_object* v___x_4381_; 
lean_inc(v_snd_4194_);
lean_inc(v_fst_4189_);
v___x_4379_ = l_Lean_MapDeclarationExtension_insert___redArg(v___x_4362_, v_env_4367_, v_fst_4189_, v_snd_4194_, v___x_4350_);
if (v_isShared_4378_ == 0)
{
lean_ctor_set(v___x_4377_, 5, v___x_4181_);
lean_ctor_set(v___x_4377_, 0, v___x_4379_);
v___x_4381_ = v___x_4377_;
goto v_reusejp_4380_;
}
else
{
lean_object* v_reuseFailAlloc_4383_; 
v_reuseFailAlloc_4383_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_4383_, 0, v___x_4379_);
lean_ctor_set(v_reuseFailAlloc_4383_, 1, v_nextMacroScope_4368_);
lean_ctor_set(v_reuseFailAlloc_4383_, 2, v_ngen_4369_);
lean_ctor_set(v_reuseFailAlloc_4383_, 3, v_auxDeclNGen_4370_);
lean_ctor_set(v_reuseFailAlloc_4383_, 4, v_traceState_4371_);
lean_ctor_set(v_reuseFailAlloc_4383_, 5, v___x_4181_);
lean_ctor_set(v_reuseFailAlloc_4383_, 6, v_recordedDeps_4372_);
lean_ctor_set(v_reuseFailAlloc_4383_, 7, v_messages_4373_);
lean_ctor_set(v_reuseFailAlloc_4383_, 8, v_infoState_4374_);
lean_ctor_set(v_reuseFailAlloc_4383_, 9, v_snapshotTasks_4375_);
v___x_4381_ = v_reuseFailAlloc_4383_;
goto v_reusejp_4380_;
}
v_reusejp_4380_:
{
lean_object* v___x_4382_; 
v___x_4382_ = lean_st_ref_put(v___y_4348_, v___x_4381_);
v_exportedInfo_x3f_4327_ = v_exportedInfo_x3f_4184_;
v___y_4328_ = v___y_4347_;
v___y_4329_ = v___y_4348_;
goto v___jp_4326_;
}
}
}
else
{
lean_dec_ref_known(v___x_4365_, 1);
lean_dec_ref(v___x_4181_);
v_exportedInfo_x3f_4327_ = v_exportedInfo_x3f_4184_;
v___y_4328_ = v___y_4347_;
v___y_4329_ = v___y_4348_;
goto v___jp_4326_;
}
}
}
else
{
lean_object* v___x_4386_; lean_object* v___x_4387_; lean_object* v_a_4388_; uint8_t v___x_4389_; 
lean_dec(v_exportedInfo_x3f_4184_);
lean_dec_ref(v___x_4181_);
v___x_4386_ = l_Lean_ResolveName_backward_privateInPublic;
v___x_4387_ = l_Lean_Option_getM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__3___redArg(v___x_4386_, v___y_4347_);
v_a_4388_ = lean_ctor_get(v___x_4387_, 0);
lean_inc(v_a_4388_);
lean_dec_ref(v___x_4387_);
v___x_4389_ = lean_unbox(v_a_4388_);
lean_dec(v_a_4388_);
if (v___x_4389_ == 0)
{
lean_object* v_toCold_4390_; lean_object* v_options_4391_; uint8_t v_hasTrace_4392_; 
v_toCold_4390_ = lean_ctor_get(v___y_4347_, 0);
v_options_4391_ = lean_ctor_get(v_toCold_4390_, 2);
v_hasTrace_4392_ = lean_ctor_get_uint8(v_options_4391_, sizeof(void*)*1);
if (v_hasTrace_4392_ == 0)
{
lean_dec(v_cls_4180_);
v_exportedInfo_x3f_4327_ = v___x_4182_;
v___y_4328_ = v___y_4347_;
v___y_4329_ = v___y_4348_;
goto v___jp_4326_;
}
else
{
lean_object* v_inheritedTraceOptions_4393_; lean_object* v___x_4394_; lean_object* v___x_4395_; uint8_t v___x_4396_; 
v_inheritedTraceOptions_4393_ = lean_ctor_get(v_toCold_4390_, 11);
v___x_4394_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___closed__0));
lean_inc(v_cls_4180_);
v___x_4395_ = l_Lean_Name_append(v___x_4394_, v_cls_4180_);
v___x_4396_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4393_, v_options_4391_, v___x_4395_);
lean_dec(v___x_4395_);
if (v___x_4396_ == 0)
{
lean_dec(v_cls_4180_);
v_exportedInfo_x3f_4327_ = v___x_4182_;
v___y_4328_ = v___y_4347_;
v___y_4329_ = v___y_4348_;
goto v___jp_4326_;
}
else
{
lean_object* v___x_4397_; lean_object* v___x_4398_; 
v___x_4397_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__5, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__5_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__5);
v___x_4398_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_4180_, v___x_4397_, v___y_4347_, v___y_4348_);
if (lean_obj_tag(v___x_4398_) == 0)
{
lean_dec_ref_known(v___x_4398_, 1);
v_exportedInfo_x3f_4327_ = v___x_4182_;
v___y_4328_ = v___y_4347_;
v___y_4329_ = v___y_4348_;
goto v___jp_4326_;
}
else
{
lean_del_object(v___x_4196_);
lean_dec(v_snd_4194_);
lean_dec(v_fst_4193_);
lean_del_object(v___x_4191_);
lean_dec(v_fst_4189_);
lean_dec(v___x_4182_);
lean_dec(v_decl_4178_);
return v___x_4398_;
}
}
}
}
else
{
lean_object* v_toCold_4399_; lean_object* v_options_4400_; uint8_t v_hasTrace_4401_; 
lean_dec(v___x_4182_);
v_toCold_4399_ = lean_ctor_get(v___y_4347_, 0);
v_options_4400_ = lean_ctor_get(v_toCold_4399_, 2);
v_hasTrace_4401_ = lean_ctor_get_uint8(v_options_4400_, sizeof(void*)*1);
if (v_hasTrace_4401_ == 0)
{
lean_dec(v_cls_4180_);
v___y_4343_ = v___y_4347_;
v___y_4344_ = v___y_4348_;
goto v___jp_4342_;
}
else
{
lean_object* v_inheritedTraceOptions_4402_; lean_object* v___x_4403_; lean_object* v___x_4404_; uint8_t v___x_4405_; 
v_inheritedTraceOptions_4402_ = lean_ctor_get(v_toCold_4399_, 11);
v___x_4403_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___closed__0));
lean_inc(v_cls_4180_);
v___x_4404_ = l_Lean_Name_append(v___x_4403_, v_cls_4180_);
v___x_4405_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4402_, v_options_4400_, v___x_4404_);
lean_dec(v___x_4404_);
if (v___x_4405_ == 0)
{
lean_dec(v_cls_4180_);
v___y_4343_ = v___y_4347_;
v___y_4344_ = v___y_4348_;
goto v___jp_4342_;
}
else
{
lean_object* v___x_4406_; lean_object* v___x_4407_; 
v___x_4406_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__7, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__7_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__7);
v___x_4407_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_4180_, v___x_4406_, v___y_4347_, v___y_4348_);
if (lean_obj_tag(v___x_4407_) == 0)
{
lean_dec_ref_known(v___x_4407_, 1);
v___y_4343_ = v___y_4347_;
v___y_4344_ = v___y_4348_;
goto v___jp_4342_;
}
else
{
lean_del_object(v___x_4196_);
lean_dec(v_snd_4194_);
lean_dec(v_fst_4193_);
lean_del_object(v___x_4191_);
lean_dec(v_fst_4189_);
lean_dec(v_decl_4178_);
return v___x_4407_;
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
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__14___boxed(lean_object* v_decl_4418_, lean_object* v___x_4419_, lean_object* v_cls_4420_, lean_object* v___x_4421_, lean_object* v___x_4422_, lean_object* v_____x_4423_, lean_object* v_exportedInfo_x3f_4424_, lean_object* v___y_4425_, lean_object* v___y_4426_, lean_object* v___y_4427_){
_start:
{
uint8_t v___x_55510__boxed_4428_; lean_object* v_res_4429_; 
v___x_55510__boxed_4428_ = lean_unbox(v___x_4419_);
v_res_4429_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__14(v_decl_4418_, v___x_55510__boxed_4428_, v_cls_4420_, v___x_4421_, v___x_4422_, v_____x_4423_, v_exportedInfo_x3f_4424_, v___y_4425_, v___y_4426_);
lean_dec(v___y_4426_);
lean_dec_ref(v___y_4425_);
return v_res_4429_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__11(lean_object* v___f_4430_, uint8_t v_forceExpose_4431_, lean_object* v___x_4432_, lean_object* v_cls_4433_, lean_object* v_defn_4434_, lean_object* v___y_4435_, lean_object* v___y_4436_){
_start:
{
lean_object* v_exportedInfo_x3f_4439_; lean_object* v___y_4440_; lean_object* v___y_4441_; lean_object* v___y_4451_; lean_object* v___y_4452_; lean_object* v___y_4453_; uint8_t v___y_4454_; lean_object* v___x_4458_; lean_object* v_env_4459_; lean_object* v___x_4460_; 
v___x_4458_ = lean_st_ref_get(v___y_4436_);
v_env_4459_ = lean_ctor_get(v___x_4458_, 0);
lean_inc_ref(v_env_4459_);
lean_dec(v___x_4458_);
v___x_4460_ = lean_st_ref_get(v___y_4436_);
if (v_forceExpose_4431_ == 0)
{
lean_object* v_env_4461_; lean_object* v___x_4462_; uint8_t v_isModule_4463_; 
v_env_4461_ = lean_ctor_get(v___x_4460_, 0);
lean_inc_ref(v_env_4461_);
lean_dec(v___x_4460_);
v___x_4462_ = l_Lean_Environment_header(v_env_4459_);
lean_dec_ref(v_env_4459_);
v_isModule_4463_ = lean_ctor_get_uint8(v___x_4462_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_4462_);
if (v_isModule_4463_ == 0)
{
lean_dec_ref(v_env_4461_);
lean_dec(v_cls_4433_);
v_exportedInfo_x3f_4439_ = v___x_4432_;
v___y_4440_ = v___y_4435_;
v___y_4441_ = v___y_4436_;
goto v___jp_4438_;
}
else
{
uint8_t v_isExporting_4464_; 
v_isExporting_4464_ = lean_ctor_get_uint8(v_env_4461_, sizeof(void*)*13);
lean_dec_ref(v_env_4461_);
if (v_isExporting_4464_ == 0)
{
lean_object* v_toCold_4465_; lean_object* v_options_4466_; lean_object* v_inheritedTraceOptions_4467_; uint8_t v_hasTrace_4468_; lean_object* v___y_4470_; lean_object* v___y_4471_; 
lean_dec(v___x_4432_);
v_toCold_4465_ = lean_ctor_get(v___y_4435_, 0);
v_options_4466_ = lean_ctor_get(v_toCold_4465_, 2);
v_inheritedTraceOptions_4467_ = lean_ctor_get(v_toCold_4465_, 11);
v_hasTrace_4468_ = lean_ctor_get_uint8(v_options_4466_, sizeof(void*)*1);
if (v_hasTrace_4468_ == 0)
{
lean_dec(v_cls_4433_);
v___y_4470_ = v___y_4435_;
v___y_4471_ = v___y_4436_;
goto v___jp_4469_;
}
else
{
lean_object* v___x_4476_; lean_object* v___x_4477_; uint8_t v___x_4478_; 
v___x_4476_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___closed__0));
lean_inc(v_cls_4433_);
v___x_4477_ = l_Lean_Name_append(v___x_4476_, v_cls_4433_);
v___x_4478_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4467_, v_options_4466_, v___x_4477_);
lean_dec(v___x_4477_);
if (v___x_4478_ == 0)
{
lean_dec(v_cls_4433_);
v___y_4470_ = v___y_4435_;
v___y_4471_ = v___y_4436_;
goto v___jp_4469_;
}
else
{
lean_object* v_toConstantVal_4479_; lean_object* v_name_4480_; lean_object* v___x_4481_; lean_object* v___x_4482_; lean_object* v___x_4483_; lean_object* v___x_4484_; lean_object* v___x_4485_; lean_object* v___x_4486_; 
v_toConstantVal_4479_ = lean_ctor_get(v_defn_4434_, 0);
v_name_4480_ = lean_ctor_get(v_toConstantVal_4479_, 0);
v___x_4481_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__1, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__1_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__1);
lean_inc(v_name_4480_);
v___x_4482_ = l_Lean_MessageData_ofName(v_name_4480_);
v___x_4483_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4483_, 0, v___x_4481_);
lean_ctor_set(v___x_4483_, 1, v___x_4482_);
v___x_4484_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3);
v___x_4485_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4485_, 0, v___x_4483_);
lean_ctor_set(v___x_4485_, 1, v___x_4484_);
v___x_4486_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_4433_, v___x_4485_, v___y_4435_, v___y_4436_);
if (lean_obj_tag(v___x_4486_) == 0)
{
lean_dec_ref_known(v___x_4486_, 1);
v___y_4470_ = v___y_4435_;
v___y_4471_ = v___y_4436_;
goto v___jp_4469_;
}
else
{
lean_dec_ref(v_defn_4434_);
lean_dec_ref(v___f_4430_);
return v___x_4486_;
}
}
}
v___jp_4469_:
{
lean_object* v_toConstantVal_4472_; uint8_t v_safety_4473_; uint8_t v___x_4474_; uint8_t v___x_4475_; 
v_toConstantVal_4472_ = lean_ctor_get(v_defn_4434_, 0);
v_safety_4473_ = lean_ctor_get_uint8(v_defn_4434_, sizeof(void*)*4);
v___x_4474_ = 1;
v___x_4475_ = l_Lean_instBEqDefinitionSafety_beq(v_safety_4473_, v___x_4474_);
if (v___x_4475_ == 0)
{
lean_inc_ref(v_toConstantVal_4472_);
v___y_4451_ = v_toConstantVal_4472_;
v___y_4452_ = v___y_4470_;
v___y_4453_ = v___y_4471_;
v___y_4454_ = v_isModule_4463_;
goto v___jp_4450_;
}
else
{
lean_inc_ref(v_toConstantVal_4472_);
v___y_4451_ = v_toConstantVal_4472_;
v___y_4452_ = v___y_4470_;
v___y_4453_ = v___y_4471_;
v___y_4454_ = v_isExporting_4464_;
goto v___jp_4450_;
}
}
}
else
{
lean_dec(v_cls_4433_);
v_exportedInfo_x3f_4439_ = v___x_4432_;
v___y_4440_ = v___y_4435_;
v___y_4441_ = v___y_4436_;
goto v___jp_4438_;
}
}
}
else
{
lean_dec(v___x_4460_);
lean_dec_ref(v_env_4459_);
lean_dec(v_cls_4433_);
v_exportedInfo_x3f_4439_ = v___x_4432_;
v___y_4440_ = v___y_4435_;
v___y_4441_ = v___y_4436_;
goto v___jp_4438_;
}
v___jp_4438_:
{
lean_object* v_toConstantVal_4442_; lean_object* v_name_4443_; lean_object* v___x_4444_; uint8_t v___x_4445_; lean_object* v___x_4446_; lean_object* v___x_4447_; lean_object* v___x_4448_; lean_object* v___x_4449_; 
v_toConstantVal_4442_ = lean_ctor_get(v_defn_4434_, 0);
v_name_4443_ = lean_ctor_get(v_toConstantVal_4442_, 0);
lean_inc(v_name_4443_);
v___x_4444_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4444_, 0, v_defn_4434_);
v___x_4445_ = 0;
v___x_4446_ = lean_box(v___x_4445_);
v___x_4447_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4447_, 0, v___x_4444_);
lean_ctor_set(v___x_4447_, 1, v___x_4446_);
v___x_4448_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4448_, 0, v_name_4443_);
lean_ctor_set(v___x_4448_, 1, v___x_4447_);
lean_inc(v___y_4441_);
lean_inc_ref(v___y_4440_);
v___x_4449_ = lean_apply_5(v___f_4430_, v___x_4448_, v_exportedInfo_x3f_4439_, v___y_4440_, v___y_4441_, lean_box(0));
return v___x_4449_;
}
v___jp_4450_:
{
lean_object* v___x_4455_; lean_object* v___x_4456_; lean_object* v___x_4457_; 
v___x_4455_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4455_, 0, v___y_4451_);
lean_ctor_set_uint8(v___x_4455_, sizeof(void*)*1, v___y_4454_);
v___x_4456_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4456_, 0, v___x_4455_);
v___x_4457_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4457_, 0, v___x_4456_);
v_exportedInfo_x3f_4439_ = v___x_4457_;
v___y_4440_ = v___y_4452_;
v___y_4441_ = v___y_4453_;
goto v___jp_4438_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__11___boxed(lean_object* v___f_4487_, lean_object* v_forceExpose_4488_, lean_object* v___x_4489_, lean_object* v_cls_4490_, lean_object* v_defn_4491_, lean_object* v___y_4492_, lean_object* v___y_4493_, lean_object* v___y_4494_){
_start:
{
uint8_t v_forceExpose_boxed_4495_; lean_object* v_res_4496_; 
v_forceExpose_boxed_4495_ = lean_unbox(v_forceExpose_4488_);
v_res_4496_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__11(v___f_4487_, v_forceExpose_boxed_4495_, v___x_4489_, v_cls_4490_, v_defn_4491_, v___y_4492_, v___y_4493_);
lean_dec(v___y_4493_);
lean_dec_ref(v___y_4492_);
return v_res_4496_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__13(lean_object* v_val_4497_, lean_object* v___f_4498_, lean_object* v_____r_4499_, lean_object* v___y_4500_, lean_object* v___y_4501_){
_start:
{
lean_object* v_toConstantVal_4503_; uint8_t v___x_4504_; lean_object* v___x_4505_; lean_object* v___x_4506_; lean_object* v___x_4507_; lean_object* v___x_4508_; lean_object* v___x_4509_; 
v_toConstantVal_4503_ = lean_ctor_get(v_val_4497_, 0);
v___x_4504_ = 0;
lean_inc_ref(v_toConstantVal_4503_);
v___x_4505_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4505_, 0, v_toConstantVal_4503_);
lean_ctor_set_uint8(v___x_4505_, sizeof(void*)*1, v___x_4504_);
v___x_4506_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4506_, 0, v___x_4505_);
v___x_4507_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4507_, 0, v___x_4506_);
v___x_4508_ = lean_box(0);
lean_inc(v___y_4501_);
lean_inc_ref(v___y_4500_);
v___x_4509_ = lean_apply_5(v___f_4498_, v___x_4508_, v___x_4507_, v___y_4500_, v___y_4501_, lean_box(0));
return v___x_4509_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__13___boxed(lean_object* v_val_4510_, lean_object* v___f_4511_, lean_object* v_____r_4512_, lean_object* v___y_4513_, lean_object* v___y_4514_, lean_object* v___y_4515_){
_start:
{
lean_object* v_res_4516_; 
v_res_4516_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__13(v_val_4510_, v___f_4511_, v_____r_4512_, v___y_4513_, v___y_4514_);
lean_dec(v___y_4514_);
lean_dec_ref(v___y_4513_);
lean_dec_ref(v_val_4510_);
return v_res_4516_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__1(lean_object* v_x_4517_, lean_object* v_x_4518_){
_start:
{
if (lean_obj_tag(v_x_4518_) == 0)
{
return v_x_4517_;
}
else
{
lean_object* v_head_4519_; lean_object* v_tail_4520_; lean_object* v___x_4521_; 
v_head_4519_ = lean_ctor_get(v_x_4518_, 0);
lean_inc(v_head_4519_);
v_tail_4520_ = lean_ctor_get(v_x_4518_, 1);
lean_inc(v_tail_4520_);
lean_dec_ref_known(v_x_4518_, 2);
v___x_4521_ = l___private_Lean_AddDecl_0__Lean_registerNamePrefixes(v_x_4517_, v_head_4519_);
v_x_4517_ = v___x_4521_;
v_x_4518_ = v_tail_4520_;
goto _start;
}
}
}
static lean_object* _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__0(void){
_start:
{
lean_object* v_cls_4523_; lean_object* v___x_4524_; lean_object* v___x_4525_; 
v_cls_4523_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_initFn___closed__1_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_));
v___x_4524_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___closed__0));
v___x_4525_ = l_Lean_Name_append(v___x_4524_, v_cls_4523_);
return v___x_4525_;
}
}
static lean_object* _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__2(void){
_start:
{
lean_object* v___x_4527_; lean_object* v___x_4528_; 
v___x_4527_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__1));
v___x_4528_ = l_Lean_stringToMessageData(v___x_4527_);
return v___x_4528_;
}
}
static lean_object* _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__4(void){
_start:
{
lean_object* v___x_4530_; lean_object* v___x_4531_; 
v___x_4530_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__3));
v___x_4531_ = l_Lean_stringToMessageData(v___x_4530_);
return v___x_4531_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore(lean_object* v_decl_4532_, uint8_t v_forceExpose_4533_, lean_object* v_a_4534_, lean_object* v_a_4535_){
_start:
{
lean_object* v_toCold_4537_; lean_object* v_options_4538_; lean_object* v_inheritedTraceOptions_4539_; uint8_t v_hasTrace_4540_; lean_object* v_cls_4541_; 
v_toCold_4537_ = lean_ctor_get(v_a_4534_, 0);
v_options_4538_ = lean_ctor_get(v_toCold_4537_, 2);
v_inheritedTraceOptions_4539_ = lean_ctor_get(v_toCold_4537_, 11);
v_hasTrace_4540_ = lean_ctor_get_uint8(v_options_4538_, sizeof(void*)*1);
v_cls_4541_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_initFn___closed__1_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_));
if (v_hasTrace_4540_ == 0)
{
lean_object* v___y_4543_; lean_object* v___y_4544_; lean_object* v_a_4545_; lean_object* v___y_4556_; lean_object* v___y_4557_; lean_object* v___y_4558_; uint8_t v___y_4559_; lean_object* v___y_4560_; lean_object* v___y_4561_; lean_object* v___y_4562_; lean_object* v___y_4563_; lean_object* v___y_4564_; lean_object* v___y_4565_; lean_object* v___y_4566_; lean_object* v___y_4567_; lean_object* v___y_4639_; uint8_t v___y_4640_; lean_object* v___y_4641_; lean_object* v___y_4642_; lean_object* v___y_4643_; lean_object* v___y_4644_; lean_object* v___y_4645_; lean_object* v___y_4646_; lean_object* v___y_4669_; lean_object* v___y_4670_; uint8_t v___y_4671_; lean_object* v_exportedInfo_x3f_4672_; lean_object* v___y_4673_; lean_object* v___y_4674_; lean_object* v___y_4684_; lean_object* v___y_4685_; uint8_t v___y_4686_; lean_object* v___y_4687_; lean_object* v___y_4688_; lean_object* v___y_4691_; lean_object* v___y_4692_; uint8_t v___y_4693_; lean_object* v___y_4694_; lean_object* v___y_4695_; lean_object* v___x_4697_; lean_object* v_env_4698_; lean_object* v_nextMacroScope_4699_; lean_object* v_ngen_4700_; lean_object* v_auxDeclNGen_4701_; lean_object* v_traceState_4702_; lean_object* v_recordedDeps_4703_; lean_object* v_messages_4704_; lean_object* v_infoState_4705_; lean_object* v_snapshotTasks_4706_; lean_object* v___x_4708_; uint8_t v_isShared_4709_; uint8_t v_isSharedCheck_4907_; 
v___x_4697_ = lean_st_ref_take(v_a_4535_);
v_env_4698_ = lean_ctor_get(v___x_4697_, 0);
v_nextMacroScope_4699_ = lean_ctor_get(v___x_4697_, 1);
v_ngen_4700_ = lean_ctor_get(v___x_4697_, 2);
v_auxDeclNGen_4701_ = lean_ctor_get(v___x_4697_, 3);
v_traceState_4702_ = lean_ctor_get(v___x_4697_, 4);
v_recordedDeps_4703_ = lean_ctor_get(v___x_4697_, 6);
v_messages_4704_ = lean_ctor_get(v___x_4697_, 7);
v_infoState_4705_ = lean_ctor_get(v___x_4697_, 8);
v_snapshotTasks_4706_ = lean_ctor_get(v___x_4697_, 9);
v_isSharedCheck_4907_ = !lean_is_exclusive(v___x_4697_);
if (v_isSharedCheck_4907_ == 0)
{
lean_object* v_unused_4908_; 
v_unused_4908_ = lean_ctor_get(v___x_4697_, 5);
lean_dec(v_unused_4908_);
v___x_4708_ = v___x_4697_;
v_isShared_4709_ = v_isSharedCheck_4907_;
goto v_resetjp_4707_;
}
else
{
lean_inc(v_snapshotTasks_4706_);
lean_inc(v_infoState_4705_);
lean_inc(v_messages_4704_);
lean_inc(v_recordedDeps_4703_);
lean_inc(v_traceState_4702_);
lean_inc(v_auxDeclNGen_4701_);
lean_inc(v_ngen_4700_);
lean_inc(v_nextMacroScope_4699_);
lean_inc(v_env_4698_);
lean_dec(v___x_4697_);
v___x_4708_ = lean_box(0);
v_isShared_4709_ = v_isSharedCheck_4907_;
goto v_resetjp_4707_;
}
v___jp_4542_:
{
lean_object* v___x_4546_; lean_object* v___x_4548_; uint8_t v_isShared_4549_; uint8_t v_isSharedCheck_4553_; 
v___x_4546_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v___y_4544_, v___y_4543_);
v_isSharedCheck_4553_ = !lean_is_exclusive(v___x_4546_);
if (v_isSharedCheck_4553_ == 0)
{
lean_object* v_unused_4554_; 
v_unused_4554_ = lean_ctor_get(v___x_4546_, 0);
lean_dec(v_unused_4554_);
v___x_4548_ = v___x_4546_;
v_isShared_4549_ = v_isSharedCheck_4553_;
goto v_resetjp_4547_;
}
else
{
lean_dec(v___x_4546_);
v___x_4548_ = lean_box(0);
v_isShared_4549_ = v_isSharedCheck_4553_;
goto v_resetjp_4547_;
}
v_resetjp_4547_:
{
lean_object* v___x_4551_; 
if (v_isShared_4549_ == 0)
{
lean_ctor_set_tag(v___x_4548_, 1);
lean_ctor_set(v___x_4548_, 0, v_a_4545_);
v___x_4551_ = v___x_4548_;
goto v_reusejp_4550_;
}
else
{
lean_object* v_reuseFailAlloc_4552_; 
v_reuseFailAlloc_4552_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4552_, 0, v_a_4545_);
v___x_4551_ = v_reuseFailAlloc_4552_;
goto v_reusejp_4550_;
}
v_reusejp_4550_:
{
return v___x_4551_;
}
}
}
v___jp_4555_:
{
lean_object* v___x_4568_; 
lean_inc_ref(v___y_4562_);
v___x_4568_ = l_Lean_Environment_AddConstAsyncResult_commitConst(v___y_4566_, v___y_4562_, v___y_4565_, v___y_4567_);
if (lean_obj_tag(v___x_4568_) == 0)
{
lean_object* v___x_4569_; lean_object* v___x_4571_; uint8_t v_isShared_4572_; uint8_t v_isSharedCheck_4624_; 
lean_dec_ref_known(v___x_4568_, 1);
lean_dec(v___y_4561_);
lean_inc_ref(v___y_4560_);
v___x_4569_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v___y_4560_, v___y_4556_);
v_isSharedCheck_4624_ = !lean_is_exclusive(v___x_4569_);
if (v_isSharedCheck_4624_ == 0)
{
lean_object* v_unused_4625_; 
v_unused_4625_ = lean_ctor_get(v___x_4569_, 0);
lean_dec(v_unused_4625_);
v___x_4571_ = v___x_4569_;
v_isShared_4572_ = v_isSharedCheck_4624_;
goto v_resetjp_4570_;
}
else
{
lean_dec(v___x_4569_);
v___x_4571_ = lean_box(0);
v_isShared_4572_ = v_isSharedCheck_4624_;
goto v_resetjp_4570_;
}
v_resetjp_4570_:
{
lean_object* v___x_4573_; lean_object* v___x_4574_; uint8_t v___x_4575_; 
v___x_4573_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_4563_);
v___x_4574_ = l_Lean_Elab_async;
v___x_4575_ = l_Lean_Option_get___at___00Lean_Kernel_Environment_addDecl_spec__0(v___x_4573_, v___x_4574_);
lean_dec_ref(v___x_4573_);
if (v___x_4575_ == 0)
{
lean_object* v___x_4576_; lean_object* v_r_4577_; 
lean_del_object(v___x_4571_);
lean_dec_ref(v___y_4564_);
lean_dec_ref(v___y_4558_);
v___x_4576_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v___y_4562_, v___y_4556_);
lean_dec_ref(v___x_4576_);
v_r_4577_ = l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd(v_decl_4532_, v___y_4563_, v___y_4556_);
if (lean_obj_tag(v_r_4577_) == 0)
{
lean_object* v_a_4578_; lean_object* v___x_4580_; uint8_t v_isShared_4581_; uint8_t v_isSharedCheck_4596_; 
v_a_4578_ = lean_ctor_get(v_r_4577_, 0);
v_isSharedCheck_4596_ = !lean_is_exclusive(v_r_4577_);
if (v_isSharedCheck_4596_ == 0)
{
v___x_4580_ = v_r_4577_;
v_isShared_4581_ = v_isSharedCheck_4596_;
goto v_resetjp_4579_;
}
else
{
lean_inc(v_a_4578_);
lean_dec(v_r_4577_);
v___x_4580_ = lean_box(0);
v_isShared_4581_ = v_isSharedCheck_4596_;
goto v_resetjp_4579_;
}
v_resetjp_4579_:
{
lean_object* v___x_4583_; 
lean_inc(v_a_4578_);
if (v_isShared_4581_ == 0)
{
lean_ctor_set_tag(v___x_4580_, 1);
v___x_4583_ = v___x_4580_;
goto v_reusejp_4582_;
}
else
{
lean_object* v_reuseFailAlloc_4595_; 
v_reuseFailAlloc_4595_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4595_, 0, v_a_4578_);
v___x_4583_ = v_reuseFailAlloc_4595_;
goto v_reusejp_4582_;
}
v_reusejp_4582_:
{
lean_object* v___x_4584_; 
v___x_4584_ = lean_apply_2(v___y_4557_, v___x_4583_, lean_box(0));
if (lean_obj_tag(v___x_4584_) == 0)
{
lean_object* v___x_4585_; lean_object* v___x_4587_; uint8_t v_isShared_4588_; uint8_t v_isSharedCheck_4592_; 
lean_dec_ref_known(v___x_4584_, 1);
v___x_4585_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v___y_4560_, v___y_4556_);
v_isSharedCheck_4592_ = !lean_is_exclusive(v___x_4585_);
if (v_isSharedCheck_4592_ == 0)
{
lean_object* v_unused_4593_; 
v_unused_4593_ = lean_ctor_get(v___x_4585_, 0);
lean_dec(v_unused_4593_);
v___x_4587_ = v___x_4585_;
v_isShared_4588_ = v_isSharedCheck_4592_;
goto v_resetjp_4586_;
}
else
{
lean_dec(v___x_4585_);
v___x_4587_ = lean_box(0);
v_isShared_4588_ = v_isSharedCheck_4592_;
goto v_resetjp_4586_;
}
v_resetjp_4586_:
{
lean_object* v___x_4590_; 
if (v_isShared_4588_ == 0)
{
lean_ctor_set(v___x_4587_, 0, v_a_4578_);
v___x_4590_ = v___x_4587_;
goto v_reusejp_4589_;
}
else
{
lean_object* v_reuseFailAlloc_4591_; 
v_reuseFailAlloc_4591_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4591_, 0, v_a_4578_);
v___x_4590_ = v_reuseFailAlloc_4591_;
goto v_reusejp_4589_;
}
v_reusejp_4589_:
{
return v___x_4590_;
}
}
}
else
{
lean_object* v_a_4594_; 
lean_dec(v_a_4578_);
v_a_4594_ = lean_ctor_get(v___x_4584_, 0);
lean_inc(v_a_4594_);
lean_dec_ref_known(v___x_4584_, 1);
v___y_4543_ = v___y_4556_;
v___y_4544_ = v___y_4560_;
v_a_4545_ = v_a_4594_;
goto v___jp_4542_;
}
}
}
}
else
{
lean_object* v_a_4597_; lean_object* v___x_4598_; lean_object* v___x_4599_; 
v_a_4597_ = lean_ctor_get(v_r_4577_, 0);
lean_inc(v_a_4597_);
lean_dec_ref_known(v_r_4577_, 1);
v___x_4598_ = lean_box(0);
v___x_4599_ = lean_apply_2(v___y_4557_, v___x_4598_, lean_box(0));
if (lean_obj_tag(v___x_4599_) == 0)
{
lean_dec_ref_known(v___x_4599_, 1);
v___y_4543_ = v___y_4556_;
v___y_4544_ = v___y_4560_;
v_a_4545_ = v_a_4597_;
goto v___jp_4542_;
}
else
{
lean_object* v_a_4600_; 
lean_dec(v_a_4597_);
v_a_4600_ = lean_ctor_get(v___x_4599_, 0);
lean_inc(v_a_4600_);
lean_dec_ref_known(v___x_4599_, 1);
v___y_4543_ = v___y_4556_;
v___y_4544_ = v___y_4560_;
v_a_4545_ = v_a_4600_;
goto v___jp_4542_;
}
}
}
else
{
lean_object* v___x_4601_; lean_object* v___x_4603_; 
lean_dec_ref(v___y_4562_);
lean_dec_ref(v___y_4560_);
lean_dec_ref(v___y_4557_);
lean_dec(v_decl_4532_);
v___x_4601_ = l_IO_CancelToken_new();
if (v_isShared_4572_ == 0)
{
lean_ctor_set_tag(v___x_4571_, 1);
lean_ctor_set(v___x_4571_, 0, v___x_4601_);
v___x_4603_ = v___x_4571_;
goto v_reusejp_4602_;
}
else
{
lean_object* v_reuseFailAlloc_4623_; 
v_reuseFailAlloc_4623_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4623_, 0, v___x_4601_);
v___x_4603_ = v_reuseFailAlloc_4623_;
goto v_reusejp_4602_;
}
v_reusejp_4602_:
{
lean_object* v___x_4604_; lean_object* v___x_4605_; lean_object* v___x_4606_; lean_object* v___x_4607_; 
v___x_4604_ = lean_unsigned_to_nat(0u);
v___x_4605_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__1));
v___x_4606_ = l_Lean_Name_toString(v___x_4605_, v___y_4559_);
lean_inc_ref(v___x_4603_);
v___x_4607_ = l_Lean_Core_wrapAsyncAsSnapshot___redArg(v___y_4564_, v___x_4603_, v___x_4606_, v___y_4563_, v___y_4556_);
if (lean_obj_tag(v___x_4607_) == 0)
{
lean_object* v_a_4608_; lean_object* v_checked_4609_; lean_object* v___x_4610_; lean_object* v___x_4611_; lean_object* v___x_4612_; lean_object* v___x_4613_; lean_object* v___x_4614_; 
v_a_4608_ = lean_ctor_get(v___x_4607_, 0);
lean_inc(v_a_4608_);
lean_dec_ref_known(v___x_4607_, 1);
v_checked_4609_ = lean_ctor_get(v___y_4558_, 2);
lean_inc_ref(v_checked_4609_);
lean_dec_ref(v___y_4558_);
v___x_4610_ = lean_io_map_task(v_a_4608_, v_checked_4609_, v___x_4604_, v_hasTrace_4540_);
v___x_4611_ = lean_box(0);
v___x_4612_ = lean_box(2);
v___x_4613_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_4613_, 0, v___x_4611_);
lean_ctor_set(v___x_4613_, 1, v___x_4612_);
lean_ctor_set(v___x_4613_, 2, v___x_4603_);
lean_ctor_set(v___x_4613_, 3, v___x_4610_);
v___x_4614_ = l_Lean_Core_logSnapshotTask___redArg(v___x_4613_, v___y_4556_);
return v___x_4614_;
}
else
{
lean_object* v_a_4615_; lean_object* v___x_4617_; uint8_t v_isShared_4618_; uint8_t v_isSharedCheck_4622_; 
lean_dec_ref(v___x_4603_);
lean_dec_ref(v___y_4558_);
v_a_4615_ = lean_ctor_get(v___x_4607_, 0);
v_isSharedCheck_4622_ = !lean_is_exclusive(v___x_4607_);
if (v_isSharedCheck_4622_ == 0)
{
v___x_4617_ = v___x_4607_;
v_isShared_4618_ = v_isSharedCheck_4622_;
goto v_resetjp_4616_;
}
else
{
lean_inc(v_a_4615_);
lean_dec(v___x_4607_);
v___x_4617_ = lean_box(0);
v_isShared_4618_ = v_isSharedCheck_4622_;
goto v_resetjp_4616_;
}
v_resetjp_4616_:
{
lean_object* v___x_4620_; 
if (v_isShared_4618_ == 0)
{
v___x_4620_ = v___x_4617_;
goto v_reusejp_4619_;
}
else
{
lean_object* v_reuseFailAlloc_4621_; 
v_reuseFailAlloc_4621_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4621_, 0, v_a_4615_);
v___x_4620_ = v_reuseFailAlloc_4621_;
goto v_reusejp_4619_;
}
v_reusejp_4619_:
{
return v___x_4620_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_4626_; lean_object* v___x_4628_; uint8_t v_isShared_4629_; uint8_t v_isSharedCheck_4637_; 
lean_dec_ref(v___y_4564_);
lean_dec_ref(v___y_4562_);
lean_dec_ref(v___y_4560_);
lean_dec_ref(v___y_4558_);
lean_dec_ref(v___y_4557_);
lean_dec(v_decl_4532_);
v_a_4626_ = lean_ctor_get(v___x_4568_, 0);
v_isSharedCheck_4637_ = !lean_is_exclusive(v___x_4568_);
if (v_isSharedCheck_4637_ == 0)
{
v___x_4628_ = v___x_4568_;
v_isShared_4629_ = v_isSharedCheck_4637_;
goto v_resetjp_4627_;
}
else
{
lean_inc(v_a_4626_);
lean_dec(v___x_4568_);
v___x_4628_ = lean_box(0);
v_isShared_4629_ = v_isSharedCheck_4637_;
goto v_resetjp_4627_;
}
v_resetjp_4627_:
{
lean_object* v___x_4630_; lean_object* v___x_4631_; lean_object* v___x_4632_; lean_object* v___x_4633_; lean_object* v___x_4635_; 
v___x_4630_ = lean_io_error_to_string(v_a_4626_);
v___x_4631_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4631_, 0, v___x_4630_);
v___x_4632_ = l_Lean_MessageData_ofFormat(v___x_4631_);
v___x_4633_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4633_, 0, v___y_4561_);
lean_ctor_set(v___x_4633_, 1, v___x_4632_);
if (v_isShared_4629_ == 0)
{
lean_ctor_set(v___x_4628_, 0, v___x_4633_);
v___x_4635_ = v___x_4628_;
goto v_reusejp_4634_;
}
else
{
lean_object* v_reuseFailAlloc_4636_; 
v_reuseFailAlloc_4636_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4636_, 0, v___x_4633_);
v___x_4635_ = v_reuseFailAlloc_4636_;
goto v_reusejp_4634_;
}
v_reusejp_4634_:
{
return v___x_4635_;
}
}
}
}
v___jp_4638_:
{
lean_object* v_ref_4647_; uint8_t v___x_4648_; lean_object* v___x_4649_; 
v_ref_4647_ = lean_ctor_get(v___y_4643_, 2);
v___x_4648_ = 1;
lean_inc_ref(v___y_4645_);
v___x_4649_ = l_Lean_Environment_addConstAsync(v___y_4645_, v___y_4644_, v___y_4640_, v___y_4646_, v_hasTrace_4540_, v___x_4648_);
if (lean_obj_tag(v___x_4649_) == 0)
{
lean_object* v_a_4650_; lean_object* v_mainEnv_4651_; lean_object* v_asyncEnv_4652_; lean_object* v___f_4653_; lean_object* v___f_4654_; lean_object* v___x_4655_; 
v_a_4650_ = lean_ctor_get(v___x_4649_, 0);
lean_inc_n(v_a_4650_, 3);
lean_dec_ref_known(v___x_4649_, 1);
v_mainEnv_4651_ = lean_ctor_get(v_a_4650_, 0);
lean_inc_ref(v_mainEnv_4651_);
v_asyncEnv_4652_ = lean_ctor_get(v_a_4650_, 1);
lean_inc_ref_n(v_asyncEnv_4652_, 2);
lean_inc(v_ref_4647_);
lean_inc(v___y_4641_);
v___f_4653_ = lean_alloc_closure((void*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__0___boxed), 5, 3);
lean_closure_set(v___f_4653_, 0, v___y_4641_);
lean_closure_set(v___f_4653_, 1, v_a_4650_);
lean_closure_set(v___f_4653_, 2, v_ref_4647_);
lean_inc(v_decl_4532_);
v___f_4654_ = lean_alloc_closure((void*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__2___boxed), 7, 3);
lean_closure_set(v___f_4654_, 0, v_a_4650_);
lean_closure_set(v___f_4654_, 1, v_asyncEnv_4652_);
lean_closure_set(v___f_4654_, 2, v_decl_4532_);
v___x_4655_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4655_, 0, v___y_4639_);
if (lean_obj_tag(v___y_4642_) == 0)
{
lean_inc_ref(v___x_4655_);
lean_inc(v_ref_4647_);
v___y_4556_ = v___y_4641_;
v___y_4557_ = v___f_4653_;
v___y_4558_ = v___y_4645_;
v___y_4559_ = v___x_4648_;
v___y_4560_ = v_mainEnv_4651_;
v___y_4561_ = v_ref_4647_;
v___y_4562_ = v_asyncEnv_4652_;
v___y_4563_ = v___y_4643_;
v___y_4564_ = v___f_4654_;
v___y_4565_ = v___x_4655_;
v___y_4566_ = v_a_4650_;
v___y_4567_ = v___x_4655_;
goto v___jp_4555_;
}
else
{
lean_inc(v_ref_4647_);
v___y_4556_ = v___y_4641_;
v___y_4557_ = v___f_4653_;
v___y_4558_ = v___y_4645_;
v___y_4559_ = v___x_4648_;
v___y_4560_ = v_mainEnv_4651_;
v___y_4561_ = v_ref_4647_;
v___y_4562_ = v_asyncEnv_4652_;
v___y_4563_ = v___y_4643_;
v___y_4564_ = v___f_4654_;
v___y_4565_ = v___x_4655_;
v___y_4566_ = v_a_4650_;
v___y_4567_ = v___y_4642_;
goto v___jp_4555_;
}
}
else
{
lean_object* v_a_4656_; lean_object* v___x_4658_; uint8_t v_isShared_4659_; uint8_t v_isSharedCheck_4667_; 
lean_dec_ref(v___y_4645_);
lean_dec(v___y_4642_);
lean_dec_ref(v___y_4639_);
lean_dec(v_decl_4532_);
v_a_4656_ = lean_ctor_get(v___x_4649_, 0);
v_isSharedCheck_4667_ = !lean_is_exclusive(v___x_4649_);
if (v_isSharedCheck_4667_ == 0)
{
v___x_4658_ = v___x_4649_;
v_isShared_4659_ = v_isSharedCheck_4667_;
goto v_resetjp_4657_;
}
else
{
lean_inc(v_a_4656_);
lean_dec(v___x_4649_);
v___x_4658_ = lean_box(0);
v_isShared_4659_ = v_isSharedCheck_4667_;
goto v_resetjp_4657_;
}
v_resetjp_4657_:
{
lean_object* v___x_4660_; lean_object* v___x_4661_; lean_object* v___x_4662_; lean_object* v___x_4663_; lean_object* v___x_4665_; 
v___x_4660_ = lean_io_error_to_string(v_a_4656_);
v___x_4661_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4661_, 0, v___x_4660_);
v___x_4662_ = l_Lean_MessageData_ofFormat(v___x_4661_);
lean_inc(v_ref_4647_);
v___x_4663_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4663_, 0, v_ref_4647_);
lean_ctor_set(v___x_4663_, 1, v___x_4662_);
if (v_isShared_4659_ == 0)
{
lean_ctor_set(v___x_4658_, 0, v___x_4663_);
v___x_4665_ = v___x_4658_;
goto v_reusejp_4664_;
}
else
{
lean_object* v_reuseFailAlloc_4666_; 
v_reuseFailAlloc_4666_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4666_, 0, v___x_4663_);
v___x_4665_ = v_reuseFailAlloc_4666_;
goto v_reusejp_4664_;
}
v_reusejp_4664_:
{
return v___x_4665_;
}
}
}
}
v___jp_4668_:
{
lean_object* v___x_4675_; 
v___x_4675_ = lean_st_ref_get(v___y_4674_);
if (lean_obj_tag(v_exportedInfo_x3f_4672_) == 0)
{
lean_object* v_env_4676_; lean_object* v___x_4677_; 
v_env_4676_ = lean_ctor_get(v___x_4675_, 0);
lean_inc_ref(v_env_4676_);
lean_dec(v___x_4675_);
v___x_4677_ = lean_box(0);
v___y_4639_ = v___y_4669_;
v___y_4640_ = v___y_4671_;
v___y_4641_ = v___y_4674_;
v___y_4642_ = v_exportedInfo_x3f_4672_;
v___y_4643_ = v___y_4673_;
v___y_4644_ = v___y_4670_;
v___y_4645_ = v_env_4676_;
v___y_4646_ = v___x_4677_;
goto v___jp_4638_;
}
else
{
lean_object* v_env_4678_; lean_object* v_val_4679_; uint8_t v___x_4680_; lean_object* v___x_4681_; lean_object* v___x_4682_; 
v_env_4678_ = lean_ctor_get(v___x_4675_, 0);
lean_inc_ref(v_env_4678_);
lean_dec(v___x_4675_);
v_val_4679_ = lean_ctor_get(v_exportedInfo_x3f_4672_, 0);
v___x_4680_ = l_Lean_ConstantKind_ofConstantInfo(v_val_4679_);
v___x_4681_ = lean_box(v___x_4680_);
v___x_4682_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4682_, 0, v___x_4681_);
v___y_4639_ = v___y_4669_;
v___y_4640_ = v___y_4671_;
v___y_4641_ = v___y_4674_;
v___y_4642_ = v_exportedInfo_x3f_4672_;
v___y_4643_ = v___y_4673_;
v___y_4644_ = v___y_4670_;
v___y_4645_ = v_env_4678_;
v___y_4646_ = v___x_4682_;
goto v___jp_4638_;
}
}
v___jp_4683_:
{
lean_object* v___x_4689_; 
lean_inc_ref(v___y_4684_);
v___x_4689_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4689_, 0, v___y_4684_);
v___y_4669_ = v___y_4684_;
v___y_4670_ = v___y_4685_;
v___y_4671_ = v___y_4686_;
v_exportedInfo_x3f_4672_ = v___x_4689_;
v___y_4673_ = v___y_4687_;
v___y_4674_ = v___y_4688_;
goto v___jp_4668_;
}
v___jp_4690_:
{
lean_object* v___x_4696_; 
lean_inc_ref(v___y_4691_);
v___x_4696_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4696_, 0, v___y_4691_);
v___y_4669_ = v___y_4691_;
v___y_4670_ = v___y_4692_;
v___y_4671_ = v___y_4693_;
v_exportedInfo_x3f_4672_ = v___x_4696_;
v___y_4673_ = v___y_4694_;
v___y_4674_ = v___y_4695_;
goto v___jp_4668_;
}
v_resetjp_4707_:
{
lean_object* v___x_4710_; lean_object* v___x_4711_; lean_object* v___x_4712_; lean_object* v___x_4714_; 
lean_inc(v_decl_4532_);
v___x_4710_ = l_Lean_Declaration_getNames(v_decl_4532_);
v___x_4711_ = l_List_foldl___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__1(v_env_4698_, v___x_4710_);
v___x_4712_ = lean_obj_once(&l_Lean_snapshotEnvLinterOptions___closed__2, &l_Lean_snapshotEnvLinterOptions___closed__2_once, _init_l_Lean_snapshotEnvLinterOptions___closed__2);
if (v_isShared_4709_ == 0)
{
lean_ctor_set(v___x_4708_, 5, v___x_4712_);
lean_ctor_set(v___x_4708_, 0, v___x_4711_);
v___x_4714_ = v___x_4708_;
goto v_reusejp_4713_;
}
else
{
lean_object* v_reuseFailAlloc_4906_; 
v_reuseFailAlloc_4906_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_4906_, 0, v___x_4711_);
lean_ctor_set(v_reuseFailAlloc_4906_, 1, v_nextMacroScope_4699_);
lean_ctor_set(v_reuseFailAlloc_4906_, 2, v_ngen_4700_);
lean_ctor_set(v_reuseFailAlloc_4906_, 3, v_auxDeclNGen_4701_);
lean_ctor_set(v_reuseFailAlloc_4906_, 4, v_traceState_4702_);
lean_ctor_set(v_reuseFailAlloc_4906_, 5, v___x_4712_);
lean_ctor_set(v_reuseFailAlloc_4906_, 6, v_recordedDeps_4703_);
lean_ctor_set(v_reuseFailAlloc_4906_, 7, v_messages_4704_);
lean_ctor_set(v_reuseFailAlloc_4906_, 8, v_infoState_4705_);
lean_ctor_set(v_reuseFailAlloc_4906_, 9, v_snapshotTasks_4706_);
v___x_4714_ = v_reuseFailAlloc_4906_;
goto v_reusejp_4713_;
}
v_reusejp_4713_:
{
lean_object* v___x_4715_; lean_object* v___x_4716_; lean_object* v___y_4718_; lean_object* v___y_4719_; lean_object* v___y_4720_; uint8_t v___y_4721_; lean_object* v___y_4722_; lean_object* v___y_4723_; lean_object* v_fst_4782_; lean_object* v_fst_4783_; uint8_t v_snd_4784_; lean_object* v_exportedInfo_x3f_4785_; lean_object* v___y_4786_; lean_object* v___y_4787_; lean_object* v___y_4797_; lean_object* v_exportedInfo_x3f_4798_; lean_object* v___y_4799_; lean_object* v___y_4800_; lean_object* v___y_4806_; lean_object* v___y_4807_; lean_object* v___y_4808_; lean_object* v___y_4809_; uint8_t v___y_4810_; lean_object* v___y_4815_; lean_object* v_toConstantVal_4816_; uint8_t v_safety_4817_; uint8_t v___y_4818_; lean_object* v___y_4819_; lean_object* v___y_4820_; lean_object* v___y_4824_; uint8_t v___y_4825_; lean_object* v___y_4826_; lean_object* v___y_4827_; lean_object* v_defn_4831_; lean_object* v___y_4832_; lean_object* v___y_4833_; 
v___x_4715_ = lean_st_ref_put(v_a_4535_, v___x_4714_);
v___x_4716_ = lean_box(0);
switch(lean_obj_tag(v_decl_4532_))
{
case 2:
{
lean_object* v_val_4856_; lean_object* v_exportedInfo_x3f_4858_; lean_object* v___y_4859_; lean_object* v___y_4860_; lean_object* v___x_4865_; 
v_val_4856_ = lean_ctor_get(v_decl_4532_, 0);
v___x_4865_ = lean_st_ref_get(v_a_4535_);
if (v_forceExpose_4533_ == 0)
{
lean_object* v_env_4866_; lean_object* v___x_4867_; uint8_t v_isModule_4868_; 
v_env_4866_ = lean_ctor_get(v___x_4865_, 0);
lean_inc_ref(v_env_4866_);
lean_dec(v___x_4865_);
v___x_4867_ = l_Lean_Environment_header(v_env_4866_);
lean_dec_ref(v_env_4866_);
v_isModule_4868_ = lean_ctor_get_uint8(v___x_4867_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_4867_);
if (v_isModule_4868_ == 0)
{
v_exportedInfo_x3f_4858_ = v___x_4716_;
v___y_4859_ = v_a_4534_;
v___y_4860_ = v_a_4535_;
goto v___jp_4857_;
}
else
{
lean_object* v_toConstantVal_4869_; lean_object* v___x_4870_; lean_object* v___x_4871_; lean_object* v___x_4872_; 
v_toConstantVal_4869_ = lean_ctor_get(v_val_4856_, 0);
lean_inc_ref(v_toConstantVal_4869_);
v___x_4870_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4870_, 0, v_toConstantVal_4869_);
lean_ctor_set_uint8(v___x_4870_, sizeof(void*)*1, v_hasTrace_4540_);
v___x_4871_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4871_, 0, v___x_4870_);
v___x_4872_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4872_, 0, v___x_4871_);
v_exportedInfo_x3f_4858_ = v___x_4872_;
v___y_4859_ = v_a_4534_;
v___y_4860_ = v_a_4535_;
goto v___jp_4857_;
}
}
else
{
lean_dec(v___x_4865_);
v_exportedInfo_x3f_4858_ = v___x_4716_;
v___y_4859_ = v_a_4534_;
v___y_4860_ = v_a_4535_;
goto v___jp_4857_;
}
v___jp_4857_:
{
lean_object* v_toConstantVal_4861_; lean_object* v_name_4862_; lean_object* v___x_4863_; uint8_t v___x_4864_; 
v_toConstantVal_4861_ = lean_ctor_get(v_val_4856_, 0);
v_name_4862_ = lean_ctor_get(v_toConstantVal_4861_, 0);
lean_inc_ref(v_val_4856_);
v___x_4863_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_4863_, 0, v_val_4856_);
v___x_4864_ = 1;
lean_inc(v_name_4862_);
v_fst_4782_ = v_name_4862_;
v_fst_4783_ = v___x_4863_;
v_snd_4784_ = v___x_4864_;
v_exportedInfo_x3f_4785_ = v_exportedInfo_x3f_4858_;
v___y_4786_ = v___y_4859_;
v___y_4787_ = v___y_4860_;
goto v___jp_4781_;
}
}
case 1:
{
lean_object* v_val_4873_; 
v_val_4873_ = lean_ctor_get(v_decl_4532_, 0);
lean_inc_ref(v_val_4873_);
v_defn_4831_ = v_val_4873_;
v___y_4832_ = v_a_4534_;
v___y_4833_ = v_a_4535_;
goto v___jp_4830_;
}
case 5:
{
lean_object* v_defns_4874_; 
v_defns_4874_ = lean_ctor_get(v_decl_4532_, 0);
if (lean_obj_tag(v_defns_4874_) == 1)
{
lean_object* v_tail_4875_; 
v_tail_4875_ = lean_ctor_get(v_defns_4874_, 1);
if (lean_obj_tag(v_tail_4875_) == 0)
{
lean_object* v_head_4876_; 
v_head_4876_ = lean_ctor_get(v_defns_4874_, 0);
lean_inc(v_head_4876_);
v_defn_4831_ = v_head_4876_;
v___y_4832_ = v_a_4534_;
v___y_4833_ = v_a_4535_;
goto v___jp_4830_;
}
else
{
lean_object* v___x_4877_; 
v___x_4877_ = l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd(v_decl_4532_, v_a_4534_, v_a_4535_);
return v___x_4877_;
}
}
else
{
lean_object* v___x_4878_; 
v___x_4878_ = l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd(v_decl_4532_, v_a_4534_, v_a_4535_);
return v___x_4878_;
}
}
case 3:
{
lean_object* v_val_4879_; lean_object* v_exportedInfo_x3f_4881_; lean_object* v___y_4882_; lean_object* v___y_4883_; lean_object* v___x_4888_; lean_object* v_env_4889_; lean_object* v___x_4890_; 
v_val_4879_ = lean_ctor_get(v_decl_4532_, 0);
v___x_4888_ = lean_st_ref_get(v_a_4535_);
v_env_4889_ = lean_ctor_get(v___x_4888_, 0);
lean_inc_ref(v_env_4889_);
lean_dec(v___x_4888_);
v___x_4890_ = lean_st_ref_get(v_a_4535_);
if (v_forceExpose_4533_ == 0)
{
lean_object* v_env_4891_; lean_object* v___x_4892_; uint8_t v_isModule_4893_; 
v_env_4891_ = lean_ctor_get(v___x_4890_, 0);
lean_inc_ref(v_env_4891_);
lean_dec(v___x_4890_);
v___x_4892_ = l_Lean_Environment_header(v_env_4889_);
lean_dec_ref(v_env_4889_);
v_isModule_4893_ = lean_ctor_get_uint8(v___x_4892_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_4892_);
if (v_isModule_4893_ == 0)
{
lean_dec_ref(v_env_4891_);
v_exportedInfo_x3f_4881_ = v___x_4716_;
v___y_4882_ = v_a_4534_;
v___y_4883_ = v_a_4535_;
goto v___jp_4880_;
}
else
{
uint8_t v_isExporting_4894_; 
v_isExporting_4894_ = lean_ctor_get_uint8(v_env_4891_, sizeof(void*)*13);
lean_dec_ref(v_env_4891_);
if (v_isExporting_4894_ == 0)
{
lean_object* v_toConstantVal_4895_; uint8_t v_isUnsafe_4896_; lean_object* v___x_4897_; lean_object* v___x_4898_; lean_object* v___x_4899_; 
v_toConstantVal_4895_ = lean_ctor_get(v_val_4879_, 0);
v_isUnsafe_4896_ = lean_ctor_get_uint8(v_val_4879_, sizeof(void*)*3);
lean_inc_ref(v_toConstantVal_4895_);
v___x_4897_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4897_, 0, v_toConstantVal_4895_);
lean_ctor_set_uint8(v___x_4897_, sizeof(void*)*1, v_isUnsafe_4896_);
v___x_4898_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4898_, 0, v___x_4897_);
v___x_4899_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4899_, 0, v___x_4898_);
v_exportedInfo_x3f_4881_ = v___x_4899_;
v___y_4882_ = v_a_4534_;
v___y_4883_ = v_a_4535_;
goto v___jp_4880_;
}
else
{
v_exportedInfo_x3f_4881_ = v___x_4716_;
v___y_4882_ = v_a_4534_;
v___y_4883_ = v_a_4535_;
goto v___jp_4880_;
}
}
}
else
{
lean_dec(v___x_4890_);
lean_dec_ref(v_env_4889_);
v_exportedInfo_x3f_4881_ = v___x_4716_;
v___y_4882_ = v_a_4534_;
v___y_4883_ = v_a_4535_;
goto v___jp_4880_;
}
v___jp_4880_:
{
lean_object* v_toConstantVal_4884_; lean_object* v_name_4885_; lean_object* v___x_4886_; uint8_t v___x_4887_; 
v_toConstantVal_4884_ = lean_ctor_get(v_val_4879_, 0);
v_name_4885_ = lean_ctor_get(v_toConstantVal_4884_, 0);
lean_inc_ref(v_val_4879_);
v___x_4886_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_4886_, 0, v_val_4879_);
v___x_4887_ = 3;
lean_inc(v_name_4885_);
v_fst_4782_ = v_name_4885_;
v_fst_4783_ = v___x_4886_;
v_snd_4784_ = v___x_4887_;
v_exportedInfo_x3f_4785_ = v_exportedInfo_x3f_4881_;
v___y_4786_ = v___y_4882_;
v___y_4787_ = v___y_4883_;
goto v___jp_4781_;
}
}
case 0:
{
lean_object* v_val_4900_; lean_object* v_toConstantVal_4901_; lean_object* v_name_4902_; lean_object* v___x_4903_; uint8_t v___x_4904_; 
v_val_4900_ = lean_ctor_get(v_decl_4532_, 0);
v_toConstantVal_4901_ = lean_ctor_get(v_val_4900_, 0);
v_name_4902_ = lean_ctor_get(v_toConstantVal_4901_, 0);
lean_inc_ref(v_val_4900_);
v___x_4903_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4903_, 0, v_val_4900_);
v___x_4904_ = 2;
lean_inc(v_name_4902_);
v_fst_4782_ = v_name_4902_;
v_fst_4783_ = v___x_4903_;
v_snd_4784_ = v___x_4904_;
v_exportedInfo_x3f_4785_ = v___x_4716_;
v___y_4786_ = v_a_4534_;
v___y_4787_ = v_a_4535_;
goto v___jp_4781_;
}
default: 
{
lean_object* v___x_4905_; 
v___x_4905_ = l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd(v_decl_4532_, v_a_4534_, v_a_4535_);
return v___x_4905_;
}
}
v___jp_4717_:
{
lean_object* v___x_4724_; uint8_t v___x_4725_; 
lean_inc(v_decl_4532_);
v___x_4724_ = l_Lean_Declaration_getTopLevelNames(v_decl_4532_);
v___x_4725_ = l_List_all___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__2(v___x_4724_);
lean_dec(v___x_4724_);
if (v___x_4725_ == 0)
{
if (lean_obj_tag(v___y_4719_) == 0)
{
lean_object* v_toCold_4726_; lean_object* v_options_4727_; uint8_t v_hasTrace_4728_; 
v_toCold_4726_ = lean_ctor_get(v___y_4722_, 0);
v_options_4727_ = lean_ctor_get(v_toCold_4726_, 2);
v_hasTrace_4728_ = lean_ctor_get_uint8(v_options_4727_, sizeof(void*)*1);
if (v_hasTrace_4728_ == 0)
{
v___y_4691_ = v___y_4718_;
v___y_4692_ = v___y_4720_;
v___y_4693_ = v___y_4721_;
v___y_4694_ = v___y_4722_;
v___y_4695_ = v___y_4723_;
goto v___jp_4690_;
}
else
{
lean_object* v_inheritedTraceOptions_4729_; lean_object* v___x_4730_; uint8_t v___x_4731_; 
v_inheritedTraceOptions_4729_ = lean_ctor_get(v_toCold_4726_, 11);
v___x_4730_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__0, &l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__0_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__0);
v___x_4731_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4729_, v_options_4727_, v___x_4730_);
if (v___x_4731_ == 0)
{
v___y_4691_ = v___y_4718_;
v___y_4692_ = v___y_4720_;
v___y_4693_ = v___y_4721_;
v___y_4694_ = v___y_4722_;
v___y_4695_ = v___y_4723_;
goto v___jp_4690_;
}
else
{
lean_object* v___x_4732_; lean_object* v___x_4733_; 
v___x_4732_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__3, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__3_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__3);
v___x_4733_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_4541_, v___x_4732_, v___y_4722_, v___y_4723_);
if (lean_obj_tag(v___x_4733_) == 0)
{
lean_dec_ref_known(v___x_4733_, 1);
v___y_4691_ = v___y_4718_;
v___y_4692_ = v___y_4720_;
v___y_4693_ = v___y_4721_;
v___y_4694_ = v___y_4722_;
v___y_4695_ = v___y_4723_;
goto v___jp_4690_;
}
else
{
lean_dec(v___y_4720_);
lean_dec_ref(v___y_4718_);
lean_dec(v_decl_4532_);
return v___x_4733_;
}
}
}
}
else
{
lean_object* v___x_4734_; lean_object* v_env_4735_; lean_object* v___x_4736_; lean_object* v___x_4737_; uint8_t v___x_4738_; lean_object* v___x_4739_; 
v___x_4734_ = lean_st_ref_get(v___y_4723_);
v_env_4735_ = lean_ctor_get(v___x_4734_, 0);
lean_inc_ref(v_env_4735_);
lean_dec(v___x_4734_);
v___x_4736_ = l___private_Lean_OriginalConstKind_0__Lean_privateConstKindsExt;
v___x_4737_ = lean_box(1);
v___x_4738_ = 0;
lean_inc(v___y_4720_);
v___x_4739_ = l_Lean_MapDeclarationExtension_find_x3f___redArg(v___x_4736_, v_env_4735_, v___y_4720_, v___x_4737_, v___x_4738_);
if (lean_obj_tag(v___x_4739_) == 0)
{
lean_object* v___x_4740_; lean_object* v_env_4741_; lean_object* v_nextMacroScope_4742_; lean_object* v_ngen_4743_; lean_object* v_auxDeclNGen_4744_; lean_object* v_traceState_4745_; lean_object* v_recordedDeps_4746_; lean_object* v_messages_4747_; lean_object* v_infoState_4748_; lean_object* v_snapshotTasks_4749_; lean_object* v___x_4751_; uint8_t v_isShared_4752_; uint8_t v_isSharedCheck_4759_; 
v___x_4740_ = lean_st_ref_take(v___y_4723_);
v_env_4741_ = lean_ctor_get(v___x_4740_, 0);
v_nextMacroScope_4742_ = lean_ctor_get(v___x_4740_, 1);
v_ngen_4743_ = lean_ctor_get(v___x_4740_, 2);
v_auxDeclNGen_4744_ = lean_ctor_get(v___x_4740_, 3);
v_traceState_4745_ = lean_ctor_get(v___x_4740_, 4);
v_recordedDeps_4746_ = lean_ctor_get(v___x_4740_, 6);
v_messages_4747_ = lean_ctor_get(v___x_4740_, 7);
v_infoState_4748_ = lean_ctor_get(v___x_4740_, 8);
v_snapshotTasks_4749_ = lean_ctor_get(v___x_4740_, 9);
v_isSharedCheck_4759_ = !lean_is_exclusive(v___x_4740_);
if (v_isSharedCheck_4759_ == 0)
{
lean_object* v_unused_4760_; 
v_unused_4760_ = lean_ctor_get(v___x_4740_, 5);
lean_dec(v_unused_4760_);
v___x_4751_ = v___x_4740_;
v_isShared_4752_ = v_isSharedCheck_4759_;
goto v_resetjp_4750_;
}
else
{
lean_inc(v_snapshotTasks_4749_);
lean_inc(v_infoState_4748_);
lean_inc(v_messages_4747_);
lean_inc(v_recordedDeps_4746_);
lean_inc(v_traceState_4745_);
lean_inc(v_auxDeclNGen_4744_);
lean_inc(v_ngen_4743_);
lean_inc(v_nextMacroScope_4742_);
lean_inc(v_env_4741_);
lean_dec(v___x_4740_);
v___x_4751_ = lean_box(0);
v_isShared_4752_ = v_isSharedCheck_4759_;
goto v_resetjp_4750_;
}
v_resetjp_4750_:
{
lean_object* v___x_4753_; lean_object* v___x_4754_; lean_object* v___x_4756_; 
v___x_4753_ = lean_box(v___y_4721_);
lean_inc(v___y_4720_);
v___x_4754_ = l_Lean_MapDeclarationExtension_insert___redArg(v___x_4736_, v_env_4741_, v___y_4720_, v___x_4753_, v___x_4725_);
if (v_isShared_4752_ == 0)
{
lean_ctor_set(v___x_4751_, 5, v___x_4712_);
lean_ctor_set(v___x_4751_, 0, v___x_4754_);
v___x_4756_ = v___x_4751_;
goto v_reusejp_4755_;
}
else
{
lean_object* v_reuseFailAlloc_4758_; 
v_reuseFailAlloc_4758_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_4758_, 0, v___x_4754_);
lean_ctor_set(v_reuseFailAlloc_4758_, 1, v_nextMacroScope_4742_);
lean_ctor_set(v_reuseFailAlloc_4758_, 2, v_ngen_4743_);
lean_ctor_set(v_reuseFailAlloc_4758_, 3, v_auxDeclNGen_4744_);
lean_ctor_set(v_reuseFailAlloc_4758_, 4, v_traceState_4745_);
lean_ctor_set(v_reuseFailAlloc_4758_, 5, v___x_4712_);
lean_ctor_set(v_reuseFailAlloc_4758_, 6, v_recordedDeps_4746_);
lean_ctor_set(v_reuseFailAlloc_4758_, 7, v_messages_4747_);
lean_ctor_set(v_reuseFailAlloc_4758_, 8, v_infoState_4748_);
lean_ctor_set(v_reuseFailAlloc_4758_, 9, v_snapshotTasks_4749_);
v___x_4756_ = v_reuseFailAlloc_4758_;
goto v_reusejp_4755_;
}
v_reusejp_4755_:
{
lean_object* v___x_4757_; 
v___x_4757_ = lean_st_ref_put(v___y_4723_, v___x_4756_);
v___y_4669_ = v___y_4718_;
v___y_4670_ = v___y_4720_;
v___y_4671_ = v___y_4721_;
v_exportedInfo_x3f_4672_ = v___y_4719_;
v___y_4673_ = v___y_4722_;
v___y_4674_ = v___y_4723_;
goto v___jp_4668_;
}
}
}
else
{
lean_dec_ref_known(v___x_4739_, 1);
v___y_4669_ = v___y_4718_;
v___y_4670_ = v___y_4720_;
v___y_4671_ = v___y_4721_;
v_exportedInfo_x3f_4672_ = v___y_4719_;
v___y_4673_ = v___y_4722_;
v___y_4674_ = v___y_4723_;
goto v___jp_4668_;
}
}
}
else
{
lean_object* v___x_4761_; lean_object* v___x_4762_; lean_object* v_a_4763_; uint8_t v___x_4764_; 
lean_dec(v___y_4719_);
v___x_4761_ = l_Lean_ResolveName_backward_privateInPublic;
v___x_4762_ = l_Lean_Option_getM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__3___redArg(v___x_4761_, v___y_4722_);
v_a_4763_ = lean_ctor_get(v___x_4762_, 0);
lean_inc(v_a_4763_);
lean_dec_ref(v___x_4762_);
v___x_4764_ = lean_unbox(v_a_4763_);
lean_dec(v_a_4763_);
if (v___x_4764_ == 0)
{
lean_object* v_toCold_4765_; lean_object* v_options_4766_; uint8_t v_hasTrace_4767_; 
v_toCold_4765_ = lean_ctor_get(v___y_4722_, 0);
v_options_4766_ = lean_ctor_get(v_toCold_4765_, 2);
v_hasTrace_4767_ = lean_ctor_get_uint8(v_options_4766_, sizeof(void*)*1);
if (v_hasTrace_4767_ == 0)
{
v___y_4669_ = v___y_4718_;
v___y_4670_ = v___y_4720_;
v___y_4671_ = v___y_4721_;
v_exportedInfo_x3f_4672_ = v___x_4716_;
v___y_4673_ = v___y_4722_;
v___y_4674_ = v___y_4723_;
goto v___jp_4668_;
}
else
{
lean_object* v_inheritedTraceOptions_4768_; lean_object* v___x_4769_; uint8_t v___x_4770_; 
v_inheritedTraceOptions_4768_ = lean_ctor_get(v_toCold_4765_, 11);
v___x_4769_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__0, &l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__0_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__0);
v___x_4770_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4768_, v_options_4766_, v___x_4769_);
if (v___x_4770_ == 0)
{
v___y_4669_ = v___y_4718_;
v___y_4670_ = v___y_4720_;
v___y_4671_ = v___y_4721_;
v_exportedInfo_x3f_4672_ = v___x_4716_;
v___y_4673_ = v___y_4722_;
v___y_4674_ = v___y_4723_;
goto v___jp_4668_;
}
else
{
lean_object* v___x_4771_; lean_object* v___x_4772_; 
v___x_4771_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__5, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__5_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__5);
v___x_4772_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_4541_, v___x_4771_, v___y_4722_, v___y_4723_);
if (lean_obj_tag(v___x_4772_) == 0)
{
lean_dec_ref_known(v___x_4772_, 1);
v___y_4669_ = v___y_4718_;
v___y_4670_ = v___y_4720_;
v___y_4671_ = v___y_4721_;
v_exportedInfo_x3f_4672_ = v___x_4716_;
v___y_4673_ = v___y_4722_;
v___y_4674_ = v___y_4723_;
goto v___jp_4668_;
}
else
{
lean_dec(v___y_4720_);
lean_dec_ref(v___y_4718_);
lean_dec(v_decl_4532_);
return v___x_4772_;
}
}
}
}
else
{
lean_object* v_toCold_4773_; lean_object* v_options_4774_; uint8_t v_hasTrace_4775_; 
v_toCold_4773_ = lean_ctor_get(v___y_4722_, 0);
v_options_4774_ = lean_ctor_get(v_toCold_4773_, 2);
v_hasTrace_4775_ = lean_ctor_get_uint8(v_options_4774_, sizeof(void*)*1);
if (v_hasTrace_4775_ == 0)
{
v___y_4684_ = v___y_4718_;
v___y_4685_ = v___y_4720_;
v___y_4686_ = v___y_4721_;
v___y_4687_ = v___y_4722_;
v___y_4688_ = v___y_4723_;
goto v___jp_4683_;
}
else
{
lean_object* v_inheritedTraceOptions_4776_; lean_object* v___x_4777_; uint8_t v___x_4778_; 
v_inheritedTraceOptions_4776_ = lean_ctor_get(v_toCold_4773_, 11);
v___x_4777_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__0, &l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__0_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__0);
v___x_4778_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4776_, v_options_4774_, v___x_4777_);
if (v___x_4778_ == 0)
{
v___y_4684_ = v___y_4718_;
v___y_4685_ = v___y_4720_;
v___y_4686_ = v___y_4721_;
v___y_4687_ = v___y_4722_;
v___y_4688_ = v___y_4723_;
goto v___jp_4683_;
}
else
{
lean_object* v___x_4779_; lean_object* v___x_4780_; 
v___x_4779_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__7, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__7_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__7);
v___x_4780_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_4541_, v___x_4779_, v___y_4722_, v___y_4723_);
if (lean_obj_tag(v___x_4780_) == 0)
{
lean_dec_ref_known(v___x_4780_, 1);
v___y_4684_ = v___y_4718_;
v___y_4685_ = v___y_4720_;
v___y_4686_ = v___y_4721_;
v___y_4687_ = v___y_4722_;
v___y_4688_ = v___y_4723_;
goto v___jp_4683_;
}
else
{
lean_dec(v___y_4720_);
lean_dec_ref(v___y_4718_);
lean_dec(v_decl_4532_);
return v___x_4780_;
}
}
}
}
}
}
v___jp_4781_:
{
lean_object* v___x_4788_; lean_object* v_env_4789_; uint8_t v___x_4790_; 
v___x_4788_ = lean_st_ref_get(v___y_4787_);
v_env_4789_ = lean_ctor_get(v___x_4788_, 0);
lean_inc_ref(v_env_4789_);
lean_dec(v___x_4788_);
v___x_4790_ = l_Lean_Environment_containsOnBranch(v_env_4789_, v_fst_4782_);
lean_dec_ref(v_env_4789_);
if (v___x_4790_ == 0)
{
v___y_4718_ = v_fst_4783_;
v___y_4719_ = v_exportedInfo_x3f_4785_;
v___y_4720_ = v_fst_4782_;
v___y_4721_ = v_snd_4784_;
v___y_4722_ = v___y_4786_;
v___y_4723_ = v___y_4787_;
goto v___jp_4717_;
}
else
{
lean_object* v___x_4791_; lean_object* v_env_4792_; lean_object* v___x_4793_; lean_object* v___x_4794_; lean_object* v___x_4795_; 
lean_dec(v_exportedInfo_x3f_4785_);
lean_dec_ref(v_fst_4783_);
lean_dec(v_decl_4532_);
v___x_4791_ = lean_st_ref_get(v___y_4787_);
v_env_4792_ = lean_ctor_get(v___x_4791_, 0);
lean_inc_ref(v_env_4792_);
lean_dec(v___x_4791_);
v___x_4793_ = lean_elab_environment_to_kernel_env(v_env_4792_);
v___x_4794_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_4794_, 0, v___x_4793_);
lean_ctor_set(v___x_4794_, 1, v_fst_4782_);
v___x_4795_ = l_Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0___redArg(v___x_4794_, v___y_4786_, v___y_4787_);
return v___x_4795_;
}
}
v___jp_4796_:
{
lean_object* v_toConstantVal_4801_; lean_object* v_name_4802_; lean_object* v___x_4803_; uint8_t v___x_4804_; 
v_toConstantVal_4801_ = lean_ctor_get(v___y_4797_, 0);
v_name_4802_ = lean_ctor_get(v_toConstantVal_4801_, 0);
lean_inc(v_name_4802_);
v___x_4803_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4803_, 0, v___y_4797_);
v___x_4804_ = 0;
v_fst_4782_ = v_name_4802_;
v_fst_4783_ = v___x_4803_;
v_snd_4784_ = v___x_4804_;
v_exportedInfo_x3f_4785_ = v_exportedInfo_x3f_4798_;
v___y_4786_ = v___y_4799_;
v___y_4787_ = v___y_4800_;
goto v___jp_4781_;
}
v___jp_4805_:
{
lean_object* v___x_4811_; lean_object* v___x_4812_; lean_object* v___x_4813_; 
v___x_4811_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_4811_, 0, v___y_4809_);
lean_ctor_set_uint8(v___x_4811_, sizeof(void*)*1, v___y_4810_);
v___x_4812_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4812_, 0, v___x_4811_);
v___x_4813_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_4813_, 0, v___x_4812_);
v___y_4797_ = v___y_4807_;
v_exportedInfo_x3f_4798_ = v___x_4813_;
v___y_4799_ = v___y_4806_;
v___y_4800_ = v___y_4808_;
goto v___jp_4796_;
}
v___jp_4814_:
{
uint8_t v___x_4821_; uint8_t v___x_4822_; 
v___x_4821_ = 1;
v___x_4822_ = l_Lean_instBEqDefinitionSafety_beq(v_safety_4817_, v___x_4821_);
if (v___x_4822_ == 0)
{
v___y_4806_ = v___y_4819_;
v___y_4807_ = v___y_4815_;
v___y_4808_ = v___y_4820_;
v___y_4809_ = v_toConstantVal_4816_;
v___y_4810_ = v___y_4818_;
goto v___jp_4805_;
}
else
{
v___y_4806_ = v___y_4819_;
v___y_4807_ = v___y_4815_;
v___y_4808_ = v___y_4820_;
v___y_4809_ = v_toConstantVal_4816_;
v___y_4810_ = v_hasTrace_4540_;
goto v___jp_4805_;
}
}
v___jp_4823_:
{
lean_object* v_toConstantVal_4828_; uint8_t v_safety_4829_; 
v_toConstantVal_4828_ = lean_ctor_get(v___y_4824_, 0);
lean_inc_ref(v_toConstantVal_4828_);
v_safety_4829_ = lean_ctor_get_uint8(v___y_4824_, sizeof(void*)*4);
v___y_4815_ = v___y_4824_;
v_toConstantVal_4816_ = v_toConstantVal_4828_;
v_safety_4817_ = v_safety_4829_;
v___y_4818_ = v___y_4825_;
v___y_4819_ = v___y_4826_;
v___y_4820_ = v___y_4827_;
goto v___jp_4814_;
}
v___jp_4830_:
{
lean_object* v___x_4834_; lean_object* v_env_4835_; lean_object* v___x_4836_; 
v___x_4834_ = lean_st_ref_get(v___y_4833_);
v_env_4835_ = lean_ctor_get(v___x_4834_, 0);
lean_inc_ref(v_env_4835_);
lean_dec(v___x_4834_);
v___x_4836_ = lean_st_ref_get(v___y_4833_);
if (v_forceExpose_4533_ == 0)
{
lean_object* v_env_4837_; lean_object* v___x_4838_; uint8_t v_isModule_4839_; 
v_env_4837_ = lean_ctor_get(v___x_4836_, 0);
lean_inc_ref(v_env_4837_);
lean_dec(v___x_4836_);
v___x_4838_ = l_Lean_Environment_header(v_env_4835_);
lean_dec_ref(v_env_4835_);
v_isModule_4839_ = lean_ctor_get_uint8(v___x_4838_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_4838_);
if (v_isModule_4839_ == 0)
{
lean_dec_ref(v_env_4837_);
v___y_4797_ = v_defn_4831_;
v_exportedInfo_x3f_4798_ = v___x_4716_;
v___y_4799_ = v___y_4832_;
v___y_4800_ = v___y_4833_;
goto v___jp_4796_;
}
else
{
uint8_t v_isExporting_4840_; 
v_isExporting_4840_ = lean_ctor_get_uint8(v_env_4837_, sizeof(void*)*13);
lean_dec_ref(v_env_4837_);
if (v_isExporting_4840_ == 0)
{
lean_object* v_toCold_4841_; lean_object* v_options_4842_; uint8_t v_hasTrace_4843_; 
v_toCold_4841_ = lean_ctor_get(v___y_4832_, 0);
v_options_4842_ = lean_ctor_get(v_toCold_4841_, 2);
v_hasTrace_4843_ = lean_ctor_get_uint8(v_options_4842_, sizeof(void*)*1);
if (v_hasTrace_4843_ == 0)
{
v___y_4824_ = v_defn_4831_;
v___y_4825_ = v_isModule_4839_;
v___y_4826_ = v___y_4832_;
v___y_4827_ = v___y_4833_;
goto v___jp_4823_;
}
else
{
lean_object* v_inheritedTraceOptions_4844_; lean_object* v___x_4845_; uint8_t v___x_4846_; 
v_inheritedTraceOptions_4844_ = lean_ctor_get(v_toCold_4841_, 11);
v___x_4845_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__0, &l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__0_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__0);
v___x_4846_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4844_, v_options_4842_, v___x_4845_);
if (v___x_4846_ == 0)
{
v___y_4824_ = v_defn_4831_;
v___y_4825_ = v_isModule_4839_;
v___y_4826_ = v___y_4832_;
v___y_4827_ = v___y_4833_;
goto v___jp_4823_;
}
else
{
lean_object* v_toConstantVal_4847_; uint8_t v_safety_4848_; lean_object* v_name_4849_; lean_object* v___x_4850_; lean_object* v___x_4851_; lean_object* v___x_4852_; lean_object* v___x_4853_; lean_object* v___x_4854_; lean_object* v___x_4855_; 
v_toConstantVal_4847_ = lean_ctor_get(v_defn_4831_, 0);
lean_inc_ref(v_toConstantVal_4847_);
v_safety_4848_ = lean_ctor_get_uint8(v_defn_4831_, sizeof(void*)*4);
v_name_4849_ = lean_ctor_get(v_toConstantVal_4847_, 0);
v___x_4850_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__1, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__1_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__1);
lean_inc(v_name_4849_);
v___x_4851_ = l_Lean_MessageData_ofName(v_name_4849_);
v___x_4852_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4852_, 0, v___x_4850_);
lean_ctor_set(v___x_4852_, 1, v___x_4851_);
v___x_4853_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3);
v___x_4854_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_4854_, 0, v___x_4852_);
lean_ctor_set(v___x_4854_, 1, v___x_4853_);
v___x_4855_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_4541_, v___x_4854_, v___y_4832_, v___y_4833_);
if (lean_obj_tag(v___x_4855_) == 0)
{
lean_dec_ref_known(v___x_4855_, 1);
v___y_4815_ = v_defn_4831_;
v_toConstantVal_4816_ = v_toConstantVal_4847_;
v_safety_4817_ = v_safety_4848_;
v___y_4818_ = v_isModule_4839_;
v___y_4819_ = v___y_4832_;
v___y_4820_ = v___y_4833_;
goto v___jp_4814_;
}
else
{
lean_dec_ref(v_toConstantVal_4847_);
lean_dec_ref(v_defn_4831_);
lean_dec(v_decl_4532_);
return v___x_4855_;
}
}
}
}
else
{
v___y_4797_ = v_defn_4831_;
v_exportedInfo_x3f_4798_ = v___x_4716_;
v___y_4799_ = v___y_4832_;
v___y_4800_ = v___y_4833_;
goto v___jp_4796_;
}
}
}
else
{
lean_dec(v___x_4836_);
lean_dec_ref(v_env_4835_);
v___y_4797_ = v_defn_4831_;
v_exportedInfo_x3f_4798_ = v___x_4716_;
v___y_4799_ = v___y_4832_;
v___y_4800_ = v___y_4833_;
goto v___jp_4796_;
}
}
}
}
}
else
{
lean_object* v___f_4909_; lean_object* v___x_4910_; lean_object* v___x_4911_; uint8_t v___x_4912_; lean_object* v___y_4914_; lean_object* v___y_4915_; lean_object* v_a_4916_; lean_object* v___y_4929_; lean_object* v___y_4930_; lean_object* v_a_4931_; lean_object* v___y_4934_; lean_object* v___y_4935_; lean_object* v___y_4936_; lean_object* v___y_4947_; lean_object* v___y_4948_; lean_object* v___y_4949_; lean_object* v___y_4950_; lean_object* v___y_4954_; lean_object* v___y_4955_; lean_object* v___y_4956_; lean_object* v___y_4957_; lean_object* v___y_4961_; lean_object* v___y_4962_; lean_object* v_a_4963_; lean_object* v___y_4973_; lean_object* v___y_4974_; lean_object* v_a_4975_; lean_object* v___y_4978_; lean_object* v___y_4979_; lean_object* v___y_4980_; lean_object* v___y_4991_; lean_object* v___y_4992_; lean_object* v___y_4993_; lean_object* v___y_4994_; lean_object* v___y_4998_; lean_object* v___y_4999_; lean_object* v___y_5000_; lean_object* v___y_5001_; 
lean_inc(v_decl_4532_);
v___f_4909_ = lean_alloc_closure((void*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__3___boxed), 5, 1);
lean_closure_set(v___f_4909_, 0, v_decl_4532_);
v___x_4910_ = ((lean_object*)(l_Lean_logAt___at___00Lean_log___at___00Lean_logWarning___at___00Lean_warnIfUsesSorry_spec__3_spec__6_spec__11___closed__0));
v___x_4911_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__0, &l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__0_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__0);
v___x_4912_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_4539_, v_options_4538_, v___x_4911_);
if (v___x_4912_ == 0)
{
lean_object* v___x_5188_; uint8_t v___x_5189_; 
v___x_5188_ = l_Lean_trace_profiler;
v___x_5189_ = l_Lean_Option_get___at___00Lean_Kernel_Environment_addDecl_spec__0(v_options_4538_, v___x_5188_);
if (v___x_5189_ == 0)
{
lean_object* v___y_5191_; lean_object* v___y_5192_; lean_object* v_a_5193_; lean_object* v___y_5204_; lean_object* v_options_5205_; lean_object* v_inheritedTraceOptions_5206_; lean_object* v___y_5207_; lean_object* v___y_5214_; lean_object* v___y_5215_; lean_object* v___y_5216_; lean_object* v___y_5217_; lean_object* v___y_5218_; lean_object* v___y_5219_; lean_object* v___y_5220_; lean_object* v___y_5221_; lean_object* v___y_5222_; lean_object* v___y_5223_; lean_object* v___y_5224_; lean_object* v___y_5296_; uint8_t v___y_5297_; lean_object* v___y_5298_; lean_object* v___y_5299_; lean_object* v___y_5300_; lean_object* v___y_5301_; lean_object* v___y_5302_; lean_object* v___y_5303_; lean_object* v___y_5325_; lean_object* v___y_5326_; uint8_t v___y_5327_; lean_object* v_exportedInfo_x3f_5328_; lean_object* v___y_5329_; lean_object* v___y_5330_; lean_object* v___y_5340_; lean_object* v___y_5341_; uint8_t v___y_5342_; lean_object* v___y_5343_; lean_object* v___y_5344_; lean_object* v___y_5347_; lean_object* v___y_5348_; uint8_t v___y_5349_; lean_object* v___y_5350_; lean_object* v___y_5351_; lean_object* v___x_5353_; lean_object* v_env_5354_; lean_object* v_nextMacroScope_5355_; lean_object* v_ngen_5356_; lean_object* v_auxDeclNGen_5357_; lean_object* v_traceState_5358_; lean_object* v_recordedDeps_5359_; lean_object* v_messages_5360_; lean_object* v_infoState_5361_; lean_object* v_snapshotTasks_5362_; lean_object* v___x_5364_; uint8_t v_isShared_5365_; uint8_t v_isSharedCheck_5578_; 
lean_dec_ref(v___f_4909_);
v___x_5353_ = lean_st_ref_take(v_a_4535_);
v_env_5354_ = lean_ctor_get(v___x_5353_, 0);
v_nextMacroScope_5355_ = lean_ctor_get(v___x_5353_, 1);
v_ngen_5356_ = lean_ctor_get(v___x_5353_, 2);
v_auxDeclNGen_5357_ = lean_ctor_get(v___x_5353_, 3);
v_traceState_5358_ = lean_ctor_get(v___x_5353_, 4);
v_recordedDeps_5359_ = lean_ctor_get(v___x_5353_, 6);
v_messages_5360_ = lean_ctor_get(v___x_5353_, 7);
v_infoState_5361_ = lean_ctor_get(v___x_5353_, 8);
v_snapshotTasks_5362_ = lean_ctor_get(v___x_5353_, 9);
v_isSharedCheck_5578_ = !lean_is_exclusive(v___x_5353_);
if (v_isSharedCheck_5578_ == 0)
{
lean_object* v_unused_5579_; 
v_unused_5579_ = lean_ctor_get(v___x_5353_, 5);
lean_dec(v_unused_5579_);
v___x_5364_ = v___x_5353_;
v_isShared_5365_ = v_isSharedCheck_5578_;
goto v_resetjp_5363_;
}
else
{
lean_inc(v_snapshotTasks_5362_);
lean_inc(v_infoState_5361_);
lean_inc(v_messages_5360_);
lean_inc(v_recordedDeps_5359_);
lean_inc(v_traceState_5358_);
lean_inc(v_auxDeclNGen_5357_);
lean_inc(v_ngen_5356_);
lean_inc(v_nextMacroScope_5355_);
lean_inc(v_env_5354_);
lean_dec(v___x_5353_);
v___x_5364_ = lean_box(0);
v_isShared_5365_ = v_isSharedCheck_5578_;
goto v_resetjp_5363_;
}
v___jp_5190_:
{
lean_object* v___x_5194_; lean_object* v___x_5196_; uint8_t v_isShared_5197_; uint8_t v_isSharedCheck_5201_; 
v___x_5194_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v___y_5191_, v___y_5192_);
v_isSharedCheck_5201_ = !lean_is_exclusive(v___x_5194_);
if (v_isSharedCheck_5201_ == 0)
{
lean_object* v_unused_5202_; 
v_unused_5202_ = lean_ctor_get(v___x_5194_, 0);
lean_dec(v_unused_5202_);
v___x_5196_ = v___x_5194_;
v_isShared_5197_ = v_isSharedCheck_5201_;
goto v_resetjp_5195_;
}
else
{
lean_dec(v___x_5194_);
v___x_5196_ = lean_box(0);
v_isShared_5197_ = v_isSharedCheck_5201_;
goto v_resetjp_5195_;
}
v_resetjp_5195_:
{
lean_object* v___x_5199_; 
if (v_isShared_5197_ == 0)
{
lean_ctor_set_tag(v___x_5196_, 1);
lean_ctor_set(v___x_5196_, 0, v_a_5193_);
v___x_5199_ = v___x_5196_;
goto v_reusejp_5198_;
}
else
{
lean_object* v_reuseFailAlloc_5200_; 
v_reuseFailAlloc_5200_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5200_, 0, v_a_5193_);
v___x_5199_ = v_reuseFailAlloc_5200_;
goto v_reusejp_5198_;
}
v_reusejp_5198_:
{
return v___x_5199_;
}
}
}
v___jp_5203_:
{
uint8_t v___x_5208_; 
v___x_5208_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_5206_, v_options_5205_, v___x_4911_);
if (v___x_5208_ == 0)
{
lean_object* v___x_5209_; 
v___x_5209_ = l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd(v_decl_4532_, v___y_5204_, v___y_5207_);
return v___x_5209_;
}
else
{
lean_object* v___x_5210_; lean_object* v___x_5211_; 
v___x_5210_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__4___closed__1, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__4___closed__1_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__4___closed__1);
v___x_5211_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_4541_, v___x_5210_, v___y_5204_, v___y_5207_);
if (lean_obj_tag(v___x_5211_) == 0)
{
lean_object* v___x_5212_; 
lean_dec_ref_known(v___x_5211_, 1);
v___x_5212_ = l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd(v_decl_4532_, v___y_5204_, v___y_5207_);
return v___x_5212_;
}
else
{
lean_dec(v_decl_4532_);
return v___x_5211_;
}
}
}
v___jp_5213_:
{
lean_object* v___x_5225_; 
lean_inc_ref(v___y_5222_);
v___x_5225_ = l_Lean_Environment_AddConstAsyncResult_commitConst(v___y_5223_, v___y_5222_, v___y_5219_, v___y_5224_);
if (lean_obj_tag(v___x_5225_) == 0)
{
lean_object* v___x_5226_; lean_object* v___x_5228_; uint8_t v_isShared_5229_; uint8_t v_isSharedCheck_5281_; 
lean_dec_ref_known(v___x_5225_, 1);
lean_dec(v___y_5216_);
lean_inc_ref(v___y_5217_);
v___x_5226_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v___y_5217_, v___y_5221_);
v_isSharedCheck_5281_ = !lean_is_exclusive(v___x_5226_);
if (v_isSharedCheck_5281_ == 0)
{
lean_object* v_unused_5282_; 
v_unused_5282_ = lean_ctor_get(v___x_5226_, 0);
lean_dec(v_unused_5282_);
v___x_5228_ = v___x_5226_;
v_isShared_5229_ = v_isSharedCheck_5281_;
goto v_resetjp_5227_;
}
else
{
lean_dec(v___x_5226_);
v___x_5228_ = lean_box(0);
v_isShared_5229_ = v_isSharedCheck_5281_;
goto v_resetjp_5227_;
}
v_resetjp_5227_:
{
lean_object* v___x_5230_; lean_object* v___x_5231_; uint8_t v___x_5232_; 
v___x_5230_ = l_Lean_Core_instMonadOptionsCoreM_checkedOptions(v___y_5218_);
v___x_5231_ = l_Lean_Elab_async;
v___x_5232_ = l_Lean_Option_get___at___00Lean_Kernel_Environment_addDecl_spec__0(v___x_5230_, v___x_5231_);
lean_dec_ref(v___x_5230_);
if (v___x_5232_ == 0)
{
lean_object* v___x_5233_; lean_object* v_r_5234_; 
lean_del_object(v___x_5228_);
lean_dec_ref(v___y_5220_);
lean_dec_ref(v___y_5214_);
v___x_5233_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v___y_5222_, v___y_5221_);
lean_dec_ref(v___x_5233_);
v_r_5234_ = l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd(v_decl_4532_, v___y_5218_, v___y_5221_);
if (lean_obj_tag(v_r_5234_) == 0)
{
lean_object* v_a_5235_; lean_object* v___x_5237_; uint8_t v_isShared_5238_; uint8_t v_isSharedCheck_5253_; 
v_a_5235_ = lean_ctor_get(v_r_5234_, 0);
v_isSharedCheck_5253_ = !lean_is_exclusive(v_r_5234_);
if (v_isSharedCheck_5253_ == 0)
{
v___x_5237_ = v_r_5234_;
v_isShared_5238_ = v_isSharedCheck_5253_;
goto v_resetjp_5236_;
}
else
{
lean_inc(v_a_5235_);
lean_dec(v_r_5234_);
v___x_5237_ = lean_box(0);
v_isShared_5238_ = v_isSharedCheck_5253_;
goto v_resetjp_5236_;
}
v_resetjp_5236_:
{
lean_object* v___x_5240_; 
lean_inc(v_a_5235_);
if (v_isShared_5238_ == 0)
{
lean_ctor_set_tag(v___x_5237_, 1);
v___x_5240_ = v___x_5237_;
goto v_reusejp_5239_;
}
else
{
lean_object* v_reuseFailAlloc_5252_; 
v_reuseFailAlloc_5252_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5252_, 0, v_a_5235_);
v___x_5240_ = v_reuseFailAlloc_5252_;
goto v_reusejp_5239_;
}
v_reusejp_5239_:
{
lean_object* v___x_5241_; 
v___x_5241_ = lean_apply_2(v___y_5215_, v___x_5240_, lean_box(0));
if (lean_obj_tag(v___x_5241_) == 0)
{
lean_object* v___x_5242_; lean_object* v___x_5244_; uint8_t v_isShared_5245_; uint8_t v_isSharedCheck_5249_; 
lean_dec_ref_known(v___x_5241_, 1);
v___x_5242_ = l_Lean_setEnv___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__1___redArg(v___y_5217_, v___y_5221_);
v_isSharedCheck_5249_ = !lean_is_exclusive(v___x_5242_);
if (v_isSharedCheck_5249_ == 0)
{
lean_object* v_unused_5250_; 
v_unused_5250_ = lean_ctor_get(v___x_5242_, 0);
lean_dec(v_unused_5250_);
v___x_5244_ = v___x_5242_;
v_isShared_5245_ = v_isSharedCheck_5249_;
goto v_resetjp_5243_;
}
else
{
lean_dec(v___x_5242_);
v___x_5244_ = lean_box(0);
v_isShared_5245_ = v_isSharedCheck_5249_;
goto v_resetjp_5243_;
}
v_resetjp_5243_:
{
lean_object* v___x_5247_; 
if (v_isShared_5245_ == 0)
{
lean_ctor_set(v___x_5244_, 0, v_a_5235_);
v___x_5247_ = v___x_5244_;
goto v_reusejp_5246_;
}
else
{
lean_object* v_reuseFailAlloc_5248_; 
v_reuseFailAlloc_5248_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5248_, 0, v_a_5235_);
v___x_5247_ = v_reuseFailAlloc_5248_;
goto v_reusejp_5246_;
}
v_reusejp_5246_:
{
return v___x_5247_;
}
}
}
else
{
lean_object* v_a_5251_; 
lean_dec(v_a_5235_);
v_a_5251_ = lean_ctor_get(v___x_5241_, 0);
lean_inc(v_a_5251_);
lean_dec_ref_known(v___x_5241_, 1);
v___y_5191_ = v___y_5217_;
v___y_5192_ = v___y_5221_;
v_a_5193_ = v_a_5251_;
goto v___jp_5190_;
}
}
}
}
else
{
lean_object* v_a_5254_; lean_object* v___x_5255_; lean_object* v___x_5256_; 
v_a_5254_ = lean_ctor_get(v_r_5234_, 0);
lean_inc(v_a_5254_);
lean_dec_ref_known(v_r_5234_, 1);
v___x_5255_ = lean_box(0);
v___x_5256_ = lean_apply_2(v___y_5215_, v___x_5255_, lean_box(0));
if (lean_obj_tag(v___x_5256_) == 0)
{
lean_dec_ref_known(v___x_5256_, 1);
v___y_5191_ = v___y_5217_;
v___y_5192_ = v___y_5221_;
v_a_5193_ = v_a_5254_;
goto v___jp_5190_;
}
else
{
lean_object* v_a_5257_; 
lean_dec(v_a_5254_);
v_a_5257_ = lean_ctor_get(v___x_5256_, 0);
lean_inc(v_a_5257_);
lean_dec_ref_known(v___x_5256_, 1);
v___y_5191_ = v___y_5217_;
v___y_5192_ = v___y_5221_;
v_a_5193_ = v_a_5257_;
goto v___jp_5190_;
}
}
}
else
{
lean_object* v___x_5258_; lean_object* v___x_5260_; 
lean_dec_ref(v___y_5222_);
lean_dec_ref(v___y_5217_);
lean_dec_ref(v___y_5215_);
lean_dec(v_decl_4532_);
v___x_5258_ = l_IO_CancelToken_new();
if (v_isShared_5229_ == 0)
{
lean_ctor_set_tag(v___x_5228_, 1);
lean_ctor_set(v___x_5228_, 0, v___x_5258_);
v___x_5260_ = v___x_5228_;
goto v_reusejp_5259_;
}
else
{
lean_object* v_reuseFailAlloc_5280_; 
v_reuseFailAlloc_5280_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5280_, 0, v___x_5258_);
v___x_5260_ = v_reuseFailAlloc_5280_;
goto v_reusejp_5259_;
}
v_reusejp_5259_:
{
lean_object* v___x_5261_; lean_object* v___x_5262_; lean_object* v___x_5263_; lean_object* v___x_5264_; 
v___x_5261_ = lean_unsigned_to_nat(0u);
v___x_5262_ = ((lean_object*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__1));
v___x_5263_ = l_Lean_Name_toString(v___x_5262_, v_hasTrace_4540_);
lean_inc_ref(v___x_5260_);
v___x_5264_ = l_Lean_Core_wrapAsyncAsSnapshot___redArg(v___y_5214_, v___x_5260_, v___x_5263_, v___y_5218_, v___y_5221_);
if (lean_obj_tag(v___x_5264_) == 0)
{
lean_object* v_a_5265_; lean_object* v_checked_5266_; lean_object* v___x_5267_; lean_object* v___x_5268_; lean_object* v___x_5269_; lean_object* v___x_5270_; lean_object* v___x_5271_; 
v_a_5265_ = lean_ctor_get(v___x_5264_, 0);
lean_inc(v_a_5265_);
lean_dec_ref_known(v___x_5264_, 1);
v_checked_5266_ = lean_ctor_get(v___y_5220_, 2);
lean_inc_ref(v_checked_5266_);
lean_dec_ref(v___y_5220_);
v___x_5267_ = lean_io_map_task(v_a_5265_, v_checked_5266_, v___x_5261_, v___x_5189_);
v___x_5268_ = lean_box(0);
v___x_5269_ = lean_box(2);
v___x_5270_ = lean_alloc_ctor(0, 4, 0);
lean_ctor_set(v___x_5270_, 0, v___x_5268_);
lean_ctor_set(v___x_5270_, 1, v___x_5269_);
lean_ctor_set(v___x_5270_, 2, v___x_5260_);
lean_ctor_set(v___x_5270_, 3, v___x_5267_);
v___x_5271_ = l_Lean_Core_logSnapshotTask___redArg(v___x_5270_, v___y_5221_);
return v___x_5271_;
}
else
{
lean_object* v_a_5272_; lean_object* v___x_5274_; uint8_t v_isShared_5275_; uint8_t v_isSharedCheck_5279_; 
lean_dec_ref(v___x_5260_);
lean_dec_ref(v___y_5220_);
v_a_5272_ = lean_ctor_get(v___x_5264_, 0);
v_isSharedCheck_5279_ = !lean_is_exclusive(v___x_5264_);
if (v_isSharedCheck_5279_ == 0)
{
v___x_5274_ = v___x_5264_;
v_isShared_5275_ = v_isSharedCheck_5279_;
goto v_resetjp_5273_;
}
else
{
lean_inc(v_a_5272_);
lean_dec(v___x_5264_);
v___x_5274_ = lean_box(0);
v_isShared_5275_ = v_isSharedCheck_5279_;
goto v_resetjp_5273_;
}
v_resetjp_5273_:
{
lean_object* v___x_5277_; 
if (v_isShared_5275_ == 0)
{
v___x_5277_ = v___x_5274_;
goto v_reusejp_5276_;
}
else
{
lean_object* v_reuseFailAlloc_5278_; 
v_reuseFailAlloc_5278_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5278_, 0, v_a_5272_);
v___x_5277_ = v_reuseFailAlloc_5278_;
goto v_reusejp_5276_;
}
v_reusejp_5276_:
{
return v___x_5277_;
}
}
}
}
}
}
}
else
{
lean_object* v_a_5283_; lean_object* v___x_5285_; uint8_t v_isShared_5286_; uint8_t v_isSharedCheck_5294_; 
lean_dec_ref(v___y_5222_);
lean_dec_ref(v___y_5220_);
lean_dec_ref(v___y_5217_);
lean_dec_ref(v___y_5215_);
lean_dec_ref(v___y_5214_);
lean_dec(v_decl_4532_);
v_a_5283_ = lean_ctor_get(v___x_5225_, 0);
v_isSharedCheck_5294_ = !lean_is_exclusive(v___x_5225_);
if (v_isSharedCheck_5294_ == 0)
{
v___x_5285_ = v___x_5225_;
v_isShared_5286_ = v_isSharedCheck_5294_;
goto v_resetjp_5284_;
}
else
{
lean_inc(v_a_5283_);
lean_dec(v___x_5225_);
v___x_5285_ = lean_box(0);
v_isShared_5286_ = v_isSharedCheck_5294_;
goto v_resetjp_5284_;
}
v_resetjp_5284_:
{
lean_object* v___x_5287_; lean_object* v___x_5288_; lean_object* v___x_5289_; lean_object* v___x_5290_; lean_object* v___x_5292_; 
v___x_5287_ = lean_io_error_to_string(v_a_5283_);
v___x_5288_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5288_, 0, v___x_5287_);
v___x_5289_ = l_Lean_MessageData_ofFormat(v___x_5288_);
v___x_5290_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5290_, 0, v___y_5216_);
lean_ctor_set(v___x_5290_, 1, v___x_5289_);
if (v_isShared_5286_ == 0)
{
lean_ctor_set(v___x_5285_, 0, v___x_5290_);
v___x_5292_ = v___x_5285_;
goto v_reusejp_5291_;
}
else
{
lean_object* v_reuseFailAlloc_5293_; 
v_reuseFailAlloc_5293_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5293_, 0, v___x_5290_);
v___x_5292_ = v_reuseFailAlloc_5293_;
goto v_reusejp_5291_;
}
v_reusejp_5291_:
{
return v___x_5292_;
}
}
}
}
v___jp_5295_:
{
lean_object* v_ref_5304_; lean_object* v___x_5305_; 
v_ref_5304_ = lean_ctor_get(v___y_5299_, 2);
lean_inc_ref(v___y_5302_);
v___x_5305_ = l_Lean_Environment_addConstAsync(v___y_5302_, v___y_5296_, v___y_5297_, v___y_5303_, v___x_5189_, v_hasTrace_4540_);
if (lean_obj_tag(v___x_5305_) == 0)
{
lean_object* v_a_5306_; lean_object* v_mainEnv_5307_; lean_object* v_asyncEnv_5308_; lean_object* v___f_5309_; lean_object* v___f_5310_; lean_object* v___x_5311_; 
v_a_5306_ = lean_ctor_get(v___x_5305_, 0);
lean_inc_n(v_a_5306_, 3);
lean_dec_ref_known(v___x_5305_, 1);
v_mainEnv_5307_ = lean_ctor_get(v_a_5306_, 0);
lean_inc_ref(v_mainEnv_5307_);
v_asyncEnv_5308_ = lean_ctor_get(v_a_5306_, 1);
lean_inc_ref_n(v_asyncEnv_5308_, 2);
lean_inc(v_ref_5304_);
lean_inc(v___y_5301_);
v___f_5309_ = lean_alloc_closure((void*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__0___boxed), 5, 3);
lean_closure_set(v___f_5309_, 0, v___y_5301_);
lean_closure_set(v___f_5309_, 1, v_a_5306_);
lean_closure_set(v___f_5309_, 2, v_ref_5304_);
lean_inc(v_decl_4532_);
v___f_5310_ = lean_alloc_closure((void*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__2___boxed), 7, 3);
lean_closure_set(v___f_5310_, 0, v_a_5306_);
lean_closure_set(v___f_5310_, 1, v_asyncEnv_5308_);
lean_closure_set(v___f_5310_, 2, v_decl_4532_);
v___x_5311_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5311_, 0, v___y_5300_);
if (lean_obj_tag(v___y_5298_) == 0)
{
lean_inc_ref(v___x_5311_);
lean_inc(v_ref_5304_);
v___y_5214_ = v___f_5310_;
v___y_5215_ = v___f_5309_;
v___y_5216_ = v_ref_5304_;
v___y_5217_ = v_mainEnv_5307_;
v___y_5218_ = v___y_5299_;
v___y_5219_ = v___x_5311_;
v___y_5220_ = v___y_5302_;
v___y_5221_ = v___y_5301_;
v___y_5222_ = v_asyncEnv_5308_;
v___y_5223_ = v_a_5306_;
v___y_5224_ = v___x_5311_;
goto v___jp_5213_;
}
else
{
lean_inc(v_ref_5304_);
v___y_5214_ = v___f_5310_;
v___y_5215_ = v___f_5309_;
v___y_5216_ = v_ref_5304_;
v___y_5217_ = v_mainEnv_5307_;
v___y_5218_ = v___y_5299_;
v___y_5219_ = v___x_5311_;
v___y_5220_ = v___y_5302_;
v___y_5221_ = v___y_5301_;
v___y_5222_ = v_asyncEnv_5308_;
v___y_5223_ = v_a_5306_;
v___y_5224_ = v___y_5298_;
goto v___jp_5213_;
}
}
else
{
lean_object* v_a_5312_; lean_object* v___x_5314_; uint8_t v_isShared_5315_; uint8_t v_isSharedCheck_5323_; 
lean_dec_ref(v___y_5302_);
lean_dec_ref(v___y_5300_);
lean_dec(v___y_5298_);
lean_dec(v_decl_4532_);
v_a_5312_ = lean_ctor_get(v___x_5305_, 0);
v_isSharedCheck_5323_ = !lean_is_exclusive(v___x_5305_);
if (v_isSharedCheck_5323_ == 0)
{
v___x_5314_ = v___x_5305_;
v_isShared_5315_ = v_isSharedCheck_5323_;
goto v_resetjp_5313_;
}
else
{
lean_inc(v_a_5312_);
lean_dec(v___x_5305_);
v___x_5314_ = lean_box(0);
v_isShared_5315_ = v_isSharedCheck_5323_;
goto v_resetjp_5313_;
}
v_resetjp_5313_:
{
lean_object* v___x_5316_; lean_object* v___x_5317_; lean_object* v___x_5318_; lean_object* v___x_5319_; lean_object* v___x_5321_; 
v___x_5316_ = lean_io_error_to_string(v_a_5312_);
v___x_5317_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5317_, 0, v___x_5316_);
v___x_5318_ = l_Lean_MessageData_ofFormat(v___x_5317_);
lean_inc(v_ref_5304_);
v___x_5319_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5319_, 0, v_ref_5304_);
lean_ctor_set(v___x_5319_, 1, v___x_5318_);
if (v_isShared_5315_ == 0)
{
lean_ctor_set(v___x_5314_, 0, v___x_5319_);
v___x_5321_ = v___x_5314_;
goto v_reusejp_5320_;
}
else
{
lean_object* v_reuseFailAlloc_5322_; 
v_reuseFailAlloc_5322_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5322_, 0, v___x_5319_);
v___x_5321_ = v_reuseFailAlloc_5322_;
goto v_reusejp_5320_;
}
v_reusejp_5320_:
{
return v___x_5321_;
}
}
}
}
v___jp_5324_:
{
lean_object* v___x_5331_; 
v___x_5331_ = lean_st_ref_get(v___y_5330_);
if (lean_obj_tag(v_exportedInfo_x3f_5328_) == 0)
{
lean_object* v_env_5332_; lean_object* v___x_5333_; 
v_env_5332_ = lean_ctor_get(v___x_5331_, 0);
lean_inc_ref(v_env_5332_);
lean_dec(v___x_5331_);
v___x_5333_ = lean_box(0);
v___y_5296_ = v___y_5325_;
v___y_5297_ = v___y_5327_;
v___y_5298_ = v_exportedInfo_x3f_5328_;
v___y_5299_ = v___y_5329_;
v___y_5300_ = v___y_5326_;
v___y_5301_ = v___y_5330_;
v___y_5302_ = v_env_5332_;
v___y_5303_ = v___x_5333_;
goto v___jp_5295_;
}
else
{
lean_object* v_env_5334_; lean_object* v_val_5335_; uint8_t v___x_5336_; lean_object* v___x_5337_; lean_object* v___x_5338_; 
v_env_5334_ = lean_ctor_get(v___x_5331_, 0);
lean_inc_ref(v_env_5334_);
lean_dec(v___x_5331_);
v_val_5335_ = lean_ctor_get(v_exportedInfo_x3f_5328_, 0);
v___x_5336_ = l_Lean_ConstantKind_ofConstantInfo(v_val_5335_);
v___x_5337_ = lean_box(v___x_5336_);
v___x_5338_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5338_, 0, v___x_5337_);
v___y_5296_ = v___y_5325_;
v___y_5297_ = v___y_5327_;
v___y_5298_ = v_exportedInfo_x3f_5328_;
v___y_5299_ = v___y_5329_;
v___y_5300_ = v___y_5326_;
v___y_5301_ = v___y_5330_;
v___y_5302_ = v_env_5334_;
v___y_5303_ = v___x_5338_;
goto v___jp_5295_;
}
}
v___jp_5339_:
{
lean_object* v___x_5345_; 
lean_inc_ref(v___y_5341_);
v___x_5345_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5345_, 0, v___y_5341_);
v___y_5325_ = v___y_5340_;
v___y_5326_ = v___y_5341_;
v___y_5327_ = v___y_5342_;
v_exportedInfo_x3f_5328_ = v___x_5345_;
v___y_5329_ = v___y_5343_;
v___y_5330_ = v___y_5344_;
goto v___jp_5324_;
}
v___jp_5346_:
{
lean_object* v___x_5352_; 
lean_inc_ref(v___y_5348_);
v___x_5352_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5352_, 0, v___y_5348_);
v___y_5325_ = v___y_5347_;
v___y_5326_ = v___y_5348_;
v___y_5327_ = v___y_5349_;
v_exportedInfo_x3f_5328_ = v___x_5352_;
v___y_5329_ = v___y_5350_;
v___y_5330_ = v___y_5351_;
goto v___jp_5324_;
}
v_resetjp_5363_:
{
lean_object* v___x_5366_; lean_object* v___x_5367_; lean_object* v___x_5368_; lean_object* v___x_5370_; 
lean_inc(v_decl_4532_);
v___x_5366_ = l_Lean_Declaration_getNames(v_decl_4532_);
v___x_5367_ = l_List_foldl___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__1(v_env_5354_, v___x_5366_);
v___x_5368_ = lean_obj_once(&l_Lean_snapshotEnvLinterOptions___closed__2, &l_Lean_snapshotEnvLinterOptions___closed__2_once, _init_l_Lean_snapshotEnvLinterOptions___closed__2);
if (v_isShared_5365_ == 0)
{
lean_ctor_set(v___x_5364_, 5, v___x_5368_);
lean_ctor_set(v___x_5364_, 0, v___x_5367_);
v___x_5370_ = v___x_5364_;
goto v_reusejp_5369_;
}
else
{
lean_object* v_reuseFailAlloc_5577_; 
v_reuseFailAlloc_5577_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_5577_, 0, v___x_5367_);
lean_ctor_set(v_reuseFailAlloc_5577_, 1, v_nextMacroScope_5355_);
lean_ctor_set(v_reuseFailAlloc_5577_, 2, v_ngen_5356_);
lean_ctor_set(v_reuseFailAlloc_5577_, 3, v_auxDeclNGen_5357_);
lean_ctor_set(v_reuseFailAlloc_5577_, 4, v_traceState_5358_);
lean_ctor_set(v_reuseFailAlloc_5577_, 5, v___x_5368_);
lean_ctor_set(v_reuseFailAlloc_5577_, 6, v_recordedDeps_5359_);
lean_ctor_set(v_reuseFailAlloc_5577_, 7, v_messages_5360_);
lean_ctor_set(v_reuseFailAlloc_5577_, 8, v_infoState_5361_);
lean_ctor_set(v_reuseFailAlloc_5577_, 9, v_snapshotTasks_5362_);
v___x_5370_ = v_reuseFailAlloc_5577_;
goto v_reusejp_5369_;
}
v_reusejp_5369_:
{
lean_object* v___x_5371_; lean_object* v___x_5372_; lean_object* v___y_5374_; lean_object* v___y_5375_; lean_object* v___y_5376_; uint8_t v___y_5377_; lean_object* v___y_5378_; lean_object* v___y_5379_; lean_object* v_fst_5435_; lean_object* v_fst_5436_; uint8_t v_snd_5437_; lean_object* v_exportedInfo_x3f_5438_; lean_object* v___y_5439_; lean_object* v___y_5440_; lean_object* v___y_5450_; lean_object* v_exportedInfo_x3f_5451_; lean_object* v___y_5452_; lean_object* v___y_5453_; lean_object* v___y_5459_; lean_object* v___y_5460_; lean_object* v___y_5461_; lean_object* v___y_5462_; uint8_t v___y_5463_; uint8_t v___y_5468_; lean_object* v___y_5469_; lean_object* v_toConstantVal_5470_; uint8_t v_safety_5471_; lean_object* v___y_5472_; lean_object* v___y_5473_; uint8_t v___y_5477_; lean_object* v___y_5478_; lean_object* v___y_5479_; lean_object* v___y_5480_; lean_object* v_defn_5484_; lean_object* v___y_5485_; lean_object* v___y_5486_; 
v___x_5371_ = lean_st_ref_put(v_a_4535_, v___x_5370_);
v___x_5372_ = lean_box(0);
switch(lean_obj_tag(v_decl_4532_))
{
case 2:
{
lean_object* v_val_5508_; lean_object* v_exportedInfo_x3f_5510_; lean_object* v___y_5511_; lean_object* v___y_5512_; lean_object* v___y_5518_; lean_object* v___y_5519_; lean_object* v___x_5524_; 
v_val_5508_ = lean_ctor_get(v_decl_4532_, 0);
v___x_5524_ = lean_st_ref_get(v_a_4535_);
if (v_forceExpose_4533_ == 0)
{
lean_object* v_env_5525_; lean_object* v___x_5526_; uint8_t v_isModule_5527_; 
v_env_5525_ = lean_ctor_get(v___x_5524_, 0);
lean_inc_ref(v_env_5525_);
lean_dec(v___x_5524_);
v___x_5526_ = l_Lean_Environment_header(v_env_5525_);
lean_dec_ref(v_env_5525_);
v_isModule_5527_ = lean_ctor_get_uint8(v___x_5526_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_5526_);
if (v_isModule_5527_ == 0)
{
v_exportedInfo_x3f_5510_ = v___x_5372_;
v___y_5511_ = v_a_4534_;
v___y_5512_ = v_a_4535_;
goto v___jp_5509_;
}
else
{
if (v___x_4912_ == 0)
{
v___y_5518_ = v_a_4534_;
v___y_5519_ = v_a_4535_;
goto v___jp_5517_;
}
else
{
lean_object* v_toConstantVal_5528_; lean_object* v_name_5529_; lean_object* v___x_5530_; lean_object* v___x_5531_; lean_object* v___x_5532_; lean_object* v___x_5533_; lean_object* v___x_5534_; lean_object* v___x_5535_; 
v_toConstantVal_5528_ = lean_ctor_get(v_val_5508_, 0);
v_name_5529_ = lean_ctor_get(v_toConstantVal_5528_, 0);
v___x_5530_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__2, &l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__2_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__2);
lean_inc(v_name_5529_);
v___x_5531_ = l_Lean_MessageData_ofName(v_name_5529_);
v___x_5532_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5532_, 0, v___x_5530_);
lean_ctor_set(v___x_5532_, 1, v___x_5531_);
v___x_5533_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3);
v___x_5534_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5534_, 0, v___x_5532_);
lean_ctor_set(v___x_5534_, 1, v___x_5533_);
v___x_5535_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_4541_, v___x_5534_, v_a_4534_, v_a_4535_);
if (lean_obj_tag(v___x_5535_) == 0)
{
lean_dec_ref_known(v___x_5535_, 1);
v___y_5518_ = v_a_4534_;
v___y_5519_ = v_a_4535_;
goto v___jp_5517_;
}
else
{
lean_dec_ref_known(v_decl_4532_, 1);
return v___x_5535_;
}
}
}
}
else
{
lean_dec(v___x_5524_);
v_exportedInfo_x3f_5510_ = v___x_5372_;
v___y_5511_ = v_a_4534_;
v___y_5512_ = v_a_4535_;
goto v___jp_5509_;
}
v___jp_5509_:
{
lean_object* v_toConstantVal_5513_; lean_object* v_name_5514_; lean_object* v___x_5515_; uint8_t v___x_5516_; 
v_toConstantVal_5513_ = lean_ctor_get(v_val_5508_, 0);
v_name_5514_ = lean_ctor_get(v_toConstantVal_5513_, 0);
lean_inc_ref(v_val_5508_);
v___x_5515_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_5515_, 0, v_val_5508_);
v___x_5516_ = 1;
lean_inc(v_name_5514_);
v_fst_5435_ = v_name_5514_;
v_fst_5436_ = v___x_5515_;
v_snd_5437_ = v___x_5516_;
v_exportedInfo_x3f_5438_ = v_exportedInfo_x3f_5510_;
v___y_5439_ = v___y_5511_;
v___y_5440_ = v___y_5512_;
goto v___jp_5434_;
}
v___jp_5517_:
{
lean_object* v_toConstantVal_5520_; lean_object* v___x_5521_; lean_object* v___x_5522_; lean_object* v___x_5523_; 
v_toConstantVal_5520_ = lean_ctor_get(v_val_5508_, 0);
lean_inc_ref(v_toConstantVal_5520_);
v___x_5521_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5521_, 0, v_toConstantVal_5520_);
lean_ctor_set_uint8(v___x_5521_, sizeof(void*)*1, v___x_5189_);
v___x_5522_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5522_, 0, v___x_5521_);
v___x_5523_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5523_, 0, v___x_5522_);
v_exportedInfo_x3f_5510_ = v___x_5523_;
v___y_5511_ = v___y_5518_;
v___y_5512_ = v___y_5519_;
goto v___jp_5509_;
}
}
case 1:
{
lean_object* v_val_5536_; 
v_val_5536_ = lean_ctor_get(v_decl_4532_, 0);
lean_inc_ref(v_val_5536_);
v_defn_5484_ = v_val_5536_;
v___y_5485_ = v_a_4534_;
v___y_5486_ = v_a_4535_;
goto v___jp_5483_;
}
case 5:
{
lean_object* v_defns_5537_; 
v_defns_5537_ = lean_ctor_get(v_decl_4532_, 0);
if (lean_obj_tag(v_defns_5537_) == 1)
{
lean_object* v_tail_5538_; 
v_tail_5538_ = lean_ctor_get(v_defns_5537_, 1);
if (lean_obj_tag(v_tail_5538_) == 0)
{
lean_object* v_head_5539_; 
v_head_5539_ = lean_ctor_get(v_defns_5537_, 0);
lean_inc(v_head_5539_);
v_defn_5484_ = v_head_5539_;
v___y_5485_ = v_a_4534_;
v___y_5486_ = v_a_4535_;
goto v___jp_5483_;
}
else
{
v___y_5204_ = v_a_4534_;
v_options_5205_ = v_options_4538_;
v_inheritedTraceOptions_5206_ = v_inheritedTraceOptions_4539_;
v___y_5207_ = v_a_4535_;
goto v___jp_5203_;
}
}
else
{
v___y_5204_ = v_a_4534_;
v_options_5205_ = v_options_4538_;
v_inheritedTraceOptions_5206_ = v_inheritedTraceOptions_4539_;
v___y_5207_ = v_a_4535_;
goto v___jp_5203_;
}
}
case 3:
{
lean_object* v_val_5540_; lean_object* v_exportedInfo_x3f_5542_; lean_object* v___y_5543_; lean_object* v___y_5544_; lean_object* v___y_5550_; lean_object* v___y_5551_; lean_object* v___x_5557_; lean_object* v_env_5558_; lean_object* v___x_5559_; 
v_val_5540_ = lean_ctor_get(v_decl_4532_, 0);
v___x_5557_ = lean_st_ref_get(v_a_4535_);
v_env_5558_ = lean_ctor_get(v___x_5557_, 0);
lean_inc_ref(v_env_5558_);
lean_dec(v___x_5557_);
v___x_5559_ = lean_st_ref_get(v_a_4535_);
if (v_forceExpose_4533_ == 0)
{
lean_object* v_env_5560_; lean_object* v___x_5561_; uint8_t v_isModule_5562_; 
v_env_5560_ = lean_ctor_get(v___x_5559_, 0);
lean_inc_ref(v_env_5560_);
lean_dec(v___x_5559_);
v___x_5561_ = l_Lean_Environment_header(v_env_5558_);
lean_dec_ref(v_env_5558_);
v_isModule_5562_ = lean_ctor_get_uint8(v___x_5561_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_5561_);
if (v_isModule_5562_ == 0)
{
lean_dec_ref(v_env_5560_);
v_exportedInfo_x3f_5542_ = v___x_5372_;
v___y_5543_ = v_a_4534_;
v___y_5544_ = v_a_4535_;
goto v___jp_5541_;
}
else
{
uint8_t v_isExporting_5563_; 
v_isExporting_5563_ = lean_ctor_get_uint8(v_env_5560_, sizeof(void*)*13);
lean_dec_ref(v_env_5560_);
if (v_isExporting_5563_ == 0)
{
if (v___x_4912_ == 0)
{
v___y_5550_ = v_a_4534_;
v___y_5551_ = v_a_4535_;
goto v___jp_5549_;
}
else
{
lean_object* v_toConstantVal_5564_; lean_object* v_name_5565_; lean_object* v___x_5566_; lean_object* v___x_5567_; lean_object* v___x_5568_; lean_object* v___x_5569_; lean_object* v___x_5570_; lean_object* v___x_5571_; 
v_toConstantVal_5564_ = lean_ctor_get(v_val_5540_, 0);
v_name_5565_ = lean_ctor_get(v_toConstantVal_5564_, 0);
v___x_5566_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__4, &l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__4_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__4);
lean_inc(v_name_5565_);
v___x_5567_ = l_Lean_MessageData_ofName(v_name_5565_);
v___x_5568_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5568_, 0, v___x_5566_);
lean_ctor_set(v___x_5568_, 1, v___x_5567_);
v___x_5569_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3);
v___x_5570_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5570_, 0, v___x_5568_);
lean_ctor_set(v___x_5570_, 1, v___x_5569_);
v___x_5571_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_4541_, v___x_5570_, v_a_4534_, v_a_4535_);
if (lean_obj_tag(v___x_5571_) == 0)
{
lean_dec_ref_known(v___x_5571_, 1);
v___y_5550_ = v_a_4534_;
v___y_5551_ = v_a_4535_;
goto v___jp_5549_;
}
else
{
lean_dec_ref_known(v_decl_4532_, 1);
return v___x_5571_;
}
}
}
else
{
v_exportedInfo_x3f_5542_ = v___x_5372_;
v___y_5543_ = v_a_4534_;
v___y_5544_ = v_a_4535_;
goto v___jp_5541_;
}
}
}
else
{
lean_dec(v___x_5559_);
lean_dec_ref(v_env_5558_);
v_exportedInfo_x3f_5542_ = v___x_5372_;
v___y_5543_ = v_a_4534_;
v___y_5544_ = v_a_4535_;
goto v___jp_5541_;
}
v___jp_5541_:
{
lean_object* v_toConstantVal_5545_; lean_object* v_name_5546_; lean_object* v___x_5547_; uint8_t v___x_5548_; 
v_toConstantVal_5545_ = lean_ctor_get(v_val_5540_, 0);
v_name_5546_ = lean_ctor_get(v_toConstantVal_5545_, 0);
lean_inc_ref(v_val_5540_);
v___x_5547_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_5547_, 0, v_val_5540_);
v___x_5548_ = 3;
lean_inc(v_name_5546_);
v_fst_5435_ = v_name_5546_;
v_fst_5436_ = v___x_5547_;
v_snd_5437_ = v___x_5548_;
v_exportedInfo_x3f_5438_ = v_exportedInfo_x3f_5542_;
v___y_5439_ = v___y_5543_;
v___y_5440_ = v___y_5544_;
goto v___jp_5434_;
}
v___jp_5549_:
{
lean_object* v_toConstantVal_5552_; uint8_t v_isUnsafe_5553_; lean_object* v___x_5554_; lean_object* v___x_5555_; lean_object* v___x_5556_; 
v_toConstantVal_5552_ = lean_ctor_get(v_val_5540_, 0);
v_isUnsafe_5553_ = lean_ctor_get_uint8(v_val_5540_, sizeof(void*)*3);
lean_inc_ref(v_toConstantVal_5552_);
v___x_5554_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5554_, 0, v_toConstantVal_5552_);
lean_ctor_set_uint8(v___x_5554_, sizeof(void*)*1, v_isUnsafe_5553_);
v___x_5555_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5555_, 0, v___x_5554_);
v___x_5556_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5556_, 0, v___x_5555_);
v_exportedInfo_x3f_5542_ = v___x_5556_;
v___y_5543_ = v___y_5550_;
v___y_5544_ = v___y_5551_;
goto v___jp_5541_;
}
}
case 0:
{
lean_object* v_val_5572_; lean_object* v_toConstantVal_5573_; lean_object* v_name_5574_; lean_object* v___x_5575_; uint8_t v___x_5576_; 
v_val_5572_ = lean_ctor_get(v_decl_4532_, 0);
v_toConstantVal_5573_ = lean_ctor_get(v_val_5572_, 0);
v_name_5574_ = lean_ctor_get(v_toConstantVal_5573_, 0);
lean_inc_ref(v_val_5572_);
v___x_5575_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5575_, 0, v_val_5572_);
v___x_5576_ = 2;
lean_inc(v_name_5574_);
v_fst_5435_ = v_name_5574_;
v_fst_5436_ = v___x_5575_;
v_snd_5437_ = v___x_5576_;
v_exportedInfo_x3f_5438_ = v___x_5372_;
v___y_5439_ = v_a_4534_;
v___y_5440_ = v_a_4535_;
goto v___jp_5434_;
}
default: 
{
v___y_5204_ = v_a_4534_;
v_options_5205_ = v_options_4538_;
v_inheritedTraceOptions_5206_ = v_inheritedTraceOptions_4539_;
v___y_5207_ = v_a_4535_;
goto v___jp_5203_;
}
}
v___jp_5373_:
{
lean_object* v___x_5380_; uint8_t v___x_5381_; 
lean_inc(v_decl_4532_);
v___x_5380_ = l_Lean_Declaration_getTopLevelNames(v_decl_4532_);
v___x_5381_ = l_List_all___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__2(v___x_5380_);
lean_dec(v___x_5380_);
if (v___x_5381_ == 0)
{
if (lean_obj_tag(v___y_5376_) == 0)
{
lean_object* v_toCold_5382_; lean_object* v_options_5383_; uint8_t v_hasTrace_5384_; 
v_toCold_5382_ = lean_ctor_get(v___y_5378_, 0);
v_options_5383_ = lean_ctor_get(v_toCold_5382_, 2);
v_hasTrace_5384_ = lean_ctor_get_uint8(v_options_5383_, sizeof(void*)*1);
if (v_hasTrace_5384_ == 0)
{
v___y_5347_ = v___y_5374_;
v___y_5348_ = v___y_5375_;
v___y_5349_ = v___y_5377_;
v___y_5350_ = v___y_5378_;
v___y_5351_ = v___y_5379_;
goto v___jp_5346_;
}
else
{
lean_object* v_inheritedTraceOptions_5385_; uint8_t v___x_5386_; 
v_inheritedTraceOptions_5385_ = lean_ctor_get(v_toCold_5382_, 11);
v___x_5386_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_5385_, v_options_5383_, v___x_4911_);
if (v___x_5386_ == 0)
{
v___y_5347_ = v___y_5374_;
v___y_5348_ = v___y_5375_;
v___y_5349_ = v___y_5377_;
v___y_5350_ = v___y_5378_;
v___y_5351_ = v___y_5379_;
goto v___jp_5346_;
}
else
{
lean_object* v___x_5387_; lean_object* v___x_5388_; 
v___x_5387_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__3, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__3_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__3);
v___x_5388_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_4541_, v___x_5387_, v___y_5378_, v___y_5379_);
if (lean_obj_tag(v___x_5388_) == 0)
{
lean_dec_ref_known(v___x_5388_, 1);
v___y_5347_ = v___y_5374_;
v___y_5348_ = v___y_5375_;
v___y_5349_ = v___y_5377_;
v___y_5350_ = v___y_5378_;
v___y_5351_ = v___y_5379_;
goto v___jp_5346_;
}
else
{
lean_dec_ref(v___y_5375_);
lean_dec(v___y_5374_);
lean_dec(v_decl_4532_);
return v___x_5388_;
}
}
}
}
else
{
lean_object* v___x_5389_; lean_object* v_env_5390_; lean_object* v___x_5391_; lean_object* v___x_5392_; uint8_t v___x_5393_; lean_object* v___x_5394_; 
v___x_5389_ = lean_st_ref_get(v___y_5379_);
v_env_5390_ = lean_ctor_get(v___x_5389_, 0);
lean_inc_ref(v_env_5390_);
lean_dec(v___x_5389_);
v___x_5391_ = l___private_Lean_OriginalConstKind_0__Lean_privateConstKindsExt;
v___x_5392_ = lean_box(1);
v___x_5393_ = 0;
lean_inc(v___y_5374_);
v___x_5394_ = l_Lean_MapDeclarationExtension_find_x3f___redArg(v___x_5391_, v_env_5390_, v___y_5374_, v___x_5392_, v___x_5393_);
if (lean_obj_tag(v___x_5394_) == 0)
{
lean_object* v___x_5395_; lean_object* v_env_5396_; lean_object* v_nextMacroScope_5397_; lean_object* v_ngen_5398_; lean_object* v_auxDeclNGen_5399_; lean_object* v_traceState_5400_; lean_object* v_recordedDeps_5401_; lean_object* v_messages_5402_; lean_object* v_infoState_5403_; lean_object* v_snapshotTasks_5404_; lean_object* v___x_5406_; uint8_t v_isShared_5407_; uint8_t v_isSharedCheck_5414_; 
v___x_5395_ = lean_st_ref_take(v___y_5379_);
v_env_5396_ = lean_ctor_get(v___x_5395_, 0);
v_nextMacroScope_5397_ = lean_ctor_get(v___x_5395_, 1);
v_ngen_5398_ = lean_ctor_get(v___x_5395_, 2);
v_auxDeclNGen_5399_ = lean_ctor_get(v___x_5395_, 3);
v_traceState_5400_ = lean_ctor_get(v___x_5395_, 4);
v_recordedDeps_5401_ = lean_ctor_get(v___x_5395_, 6);
v_messages_5402_ = lean_ctor_get(v___x_5395_, 7);
v_infoState_5403_ = lean_ctor_get(v___x_5395_, 8);
v_snapshotTasks_5404_ = lean_ctor_get(v___x_5395_, 9);
v_isSharedCheck_5414_ = !lean_is_exclusive(v___x_5395_);
if (v_isSharedCheck_5414_ == 0)
{
lean_object* v_unused_5415_; 
v_unused_5415_ = lean_ctor_get(v___x_5395_, 5);
lean_dec(v_unused_5415_);
v___x_5406_ = v___x_5395_;
v_isShared_5407_ = v_isSharedCheck_5414_;
goto v_resetjp_5405_;
}
else
{
lean_inc(v_snapshotTasks_5404_);
lean_inc(v_infoState_5403_);
lean_inc(v_messages_5402_);
lean_inc(v_recordedDeps_5401_);
lean_inc(v_traceState_5400_);
lean_inc(v_auxDeclNGen_5399_);
lean_inc(v_ngen_5398_);
lean_inc(v_nextMacroScope_5397_);
lean_inc(v_env_5396_);
lean_dec(v___x_5395_);
v___x_5406_ = lean_box(0);
v_isShared_5407_ = v_isSharedCheck_5414_;
goto v_resetjp_5405_;
}
v_resetjp_5405_:
{
lean_object* v___x_5408_; lean_object* v___x_5409_; lean_object* v___x_5411_; 
v___x_5408_ = lean_box(v___y_5377_);
lean_inc(v___y_5374_);
v___x_5409_ = l_Lean_MapDeclarationExtension_insert___redArg(v___x_5391_, v_env_5396_, v___y_5374_, v___x_5408_, v___x_5381_);
if (v_isShared_5407_ == 0)
{
lean_ctor_set(v___x_5406_, 5, v___x_5368_);
lean_ctor_set(v___x_5406_, 0, v___x_5409_);
v___x_5411_ = v___x_5406_;
goto v_reusejp_5410_;
}
else
{
lean_object* v_reuseFailAlloc_5413_; 
v_reuseFailAlloc_5413_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_5413_, 0, v___x_5409_);
lean_ctor_set(v_reuseFailAlloc_5413_, 1, v_nextMacroScope_5397_);
lean_ctor_set(v_reuseFailAlloc_5413_, 2, v_ngen_5398_);
lean_ctor_set(v_reuseFailAlloc_5413_, 3, v_auxDeclNGen_5399_);
lean_ctor_set(v_reuseFailAlloc_5413_, 4, v_traceState_5400_);
lean_ctor_set(v_reuseFailAlloc_5413_, 5, v___x_5368_);
lean_ctor_set(v_reuseFailAlloc_5413_, 6, v_recordedDeps_5401_);
lean_ctor_set(v_reuseFailAlloc_5413_, 7, v_messages_5402_);
lean_ctor_set(v_reuseFailAlloc_5413_, 8, v_infoState_5403_);
lean_ctor_set(v_reuseFailAlloc_5413_, 9, v_snapshotTasks_5404_);
v___x_5411_ = v_reuseFailAlloc_5413_;
goto v_reusejp_5410_;
}
v_reusejp_5410_:
{
lean_object* v___x_5412_; 
v___x_5412_ = lean_st_ref_put(v___y_5379_, v___x_5411_);
v___y_5325_ = v___y_5374_;
v___y_5326_ = v___y_5375_;
v___y_5327_ = v___y_5377_;
v_exportedInfo_x3f_5328_ = v___y_5376_;
v___y_5329_ = v___y_5378_;
v___y_5330_ = v___y_5379_;
goto v___jp_5324_;
}
}
}
else
{
lean_dec_ref_known(v___x_5394_, 1);
v___y_5325_ = v___y_5374_;
v___y_5326_ = v___y_5375_;
v___y_5327_ = v___y_5377_;
v_exportedInfo_x3f_5328_ = v___y_5376_;
v___y_5329_ = v___y_5378_;
v___y_5330_ = v___y_5379_;
goto v___jp_5324_;
}
}
}
else
{
lean_object* v___x_5416_; lean_object* v___x_5417_; lean_object* v_a_5418_; uint8_t v___x_5419_; 
lean_dec(v___y_5376_);
v___x_5416_ = l_Lean_ResolveName_backward_privateInPublic;
v___x_5417_ = l_Lean_Option_getM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__3___redArg(v___x_5416_, v___y_5378_);
v_a_5418_ = lean_ctor_get(v___x_5417_, 0);
lean_inc(v_a_5418_);
lean_dec_ref(v___x_5417_);
v___x_5419_ = lean_unbox(v_a_5418_);
lean_dec(v_a_5418_);
if (v___x_5419_ == 0)
{
lean_object* v_toCold_5420_; lean_object* v_options_5421_; uint8_t v_hasTrace_5422_; 
v_toCold_5420_ = lean_ctor_get(v___y_5378_, 0);
v_options_5421_ = lean_ctor_get(v_toCold_5420_, 2);
v_hasTrace_5422_ = lean_ctor_get_uint8(v_options_5421_, sizeof(void*)*1);
if (v_hasTrace_5422_ == 0)
{
v___y_5325_ = v___y_5374_;
v___y_5326_ = v___y_5375_;
v___y_5327_ = v___y_5377_;
v_exportedInfo_x3f_5328_ = v___x_5372_;
v___y_5329_ = v___y_5378_;
v___y_5330_ = v___y_5379_;
goto v___jp_5324_;
}
else
{
lean_object* v_inheritedTraceOptions_5423_; uint8_t v___x_5424_; 
v_inheritedTraceOptions_5423_ = lean_ctor_get(v_toCold_5420_, 11);
v___x_5424_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_5423_, v_options_5421_, v___x_4911_);
if (v___x_5424_ == 0)
{
v___y_5325_ = v___y_5374_;
v___y_5326_ = v___y_5375_;
v___y_5327_ = v___y_5377_;
v_exportedInfo_x3f_5328_ = v___x_5372_;
v___y_5329_ = v___y_5378_;
v___y_5330_ = v___y_5379_;
goto v___jp_5324_;
}
else
{
lean_object* v___x_5425_; lean_object* v___x_5426_; 
v___x_5425_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__5, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__5_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__5);
v___x_5426_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_4541_, v___x_5425_, v___y_5378_, v___y_5379_);
if (lean_obj_tag(v___x_5426_) == 0)
{
lean_dec_ref_known(v___x_5426_, 1);
v___y_5325_ = v___y_5374_;
v___y_5326_ = v___y_5375_;
v___y_5327_ = v___y_5377_;
v_exportedInfo_x3f_5328_ = v___x_5372_;
v___y_5329_ = v___y_5378_;
v___y_5330_ = v___y_5379_;
goto v___jp_5324_;
}
else
{
lean_dec_ref(v___y_5375_);
lean_dec(v___y_5374_);
lean_dec(v_decl_4532_);
return v___x_5426_;
}
}
}
}
else
{
lean_object* v_toCold_5427_; lean_object* v_options_5428_; uint8_t v_hasTrace_5429_; 
v_toCold_5427_ = lean_ctor_get(v___y_5378_, 0);
v_options_5428_ = lean_ctor_get(v_toCold_5427_, 2);
v_hasTrace_5429_ = lean_ctor_get_uint8(v_options_5428_, sizeof(void*)*1);
if (v_hasTrace_5429_ == 0)
{
v___y_5340_ = v___y_5374_;
v___y_5341_ = v___y_5375_;
v___y_5342_ = v___y_5377_;
v___y_5343_ = v___y_5378_;
v___y_5344_ = v___y_5379_;
goto v___jp_5339_;
}
else
{
lean_object* v_inheritedTraceOptions_5430_; uint8_t v___x_5431_; 
v_inheritedTraceOptions_5430_ = lean_ctor_get(v_toCold_5427_, 11);
v___x_5431_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_5430_, v_options_5428_, v___x_4911_);
if (v___x_5431_ == 0)
{
v___y_5340_ = v___y_5374_;
v___y_5341_ = v___y_5375_;
v___y_5342_ = v___y_5377_;
v___y_5343_ = v___y_5378_;
v___y_5344_ = v___y_5379_;
goto v___jp_5339_;
}
else
{
lean_object* v___x_5432_; lean_object* v___x_5433_; 
v___x_5432_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__7, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__7_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___closed__7);
v___x_5433_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_4541_, v___x_5432_, v___y_5378_, v___y_5379_);
if (lean_obj_tag(v___x_5433_) == 0)
{
lean_dec_ref_known(v___x_5433_, 1);
v___y_5340_ = v___y_5374_;
v___y_5341_ = v___y_5375_;
v___y_5342_ = v___y_5377_;
v___y_5343_ = v___y_5378_;
v___y_5344_ = v___y_5379_;
goto v___jp_5339_;
}
else
{
lean_dec_ref(v___y_5375_);
lean_dec(v___y_5374_);
lean_dec(v_decl_4532_);
return v___x_5433_;
}
}
}
}
}
}
v___jp_5434_:
{
lean_object* v___x_5441_; lean_object* v_env_5442_; uint8_t v___x_5443_; 
v___x_5441_ = lean_st_ref_get(v___y_5440_);
v_env_5442_ = lean_ctor_get(v___x_5441_, 0);
lean_inc_ref(v_env_5442_);
lean_dec(v___x_5441_);
v___x_5443_ = l_Lean_Environment_containsOnBranch(v_env_5442_, v_fst_5435_);
lean_dec_ref(v_env_5442_);
if (v___x_5443_ == 0)
{
v___y_5374_ = v_fst_5435_;
v___y_5375_ = v_fst_5436_;
v___y_5376_ = v_exportedInfo_x3f_5438_;
v___y_5377_ = v_snd_5437_;
v___y_5378_ = v___y_5439_;
v___y_5379_ = v___y_5440_;
goto v___jp_5373_;
}
else
{
lean_object* v___x_5444_; lean_object* v_env_5445_; lean_object* v___x_5446_; lean_object* v___x_5447_; lean_object* v___x_5448_; 
lean_dec(v_exportedInfo_x3f_5438_);
lean_dec_ref(v_fst_5436_);
lean_dec(v_decl_4532_);
v___x_5444_ = lean_st_ref_get(v___y_5440_);
v_env_5445_ = lean_ctor_get(v___x_5444_, 0);
lean_inc_ref(v_env_5445_);
lean_dec(v___x_5444_);
v___x_5446_ = lean_elab_environment_to_kernel_env(v_env_5445_);
v___x_5447_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_5447_, 0, v___x_5446_);
lean_ctor_set(v___x_5447_, 1, v_fst_5435_);
v___x_5448_ = l_Lean_throwKernelException___at___00Lean_ofExceptKernelException___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_addAsAxiom_spec__0_spec__0___redArg(v___x_5447_, v___y_5439_, v___y_5440_);
return v___x_5448_;
}
}
v___jp_5449_:
{
lean_object* v_toConstantVal_5454_; lean_object* v_name_5455_; lean_object* v___x_5456_; uint8_t v___x_5457_; 
v_toConstantVal_5454_ = lean_ctor_get(v___y_5450_, 0);
v_name_5455_ = lean_ctor_get(v_toConstantVal_5454_, 0);
lean_inc(v_name_5455_);
v___x_5456_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5456_, 0, v___y_5450_);
v___x_5457_ = 0;
v_fst_5435_ = v_name_5455_;
v_fst_5436_ = v___x_5456_;
v_snd_5437_ = v___x_5457_;
v_exportedInfo_x3f_5438_ = v_exportedInfo_x3f_5451_;
v___y_5439_ = v___y_5452_;
v___y_5440_ = v___y_5453_;
goto v___jp_5434_;
}
v___jp_5458_:
{
lean_object* v___x_5464_; lean_object* v___x_5465_; lean_object* v___x_5466_; 
v___x_5464_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_5464_, 0, v___y_5460_);
lean_ctor_set_uint8(v___x_5464_, sizeof(void*)*1, v___y_5463_);
v___x_5465_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5465_, 0, v___x_5464_);
v___x_5466_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_5466_, 0, v___x_5465_);
v___y_5450_ = v___y_5462_;
v_exportedInfo_x3f_5451_ = v___x_5466_;
v___y_5452_ = v___y_5459_;
v___y_5453_ = v___y_5461_;
goto v___jp_5449_;
}
v___jp_5467_:
{
uint8_t v___x_5474_; uint8_t v___x_5475_; 
v___x_5474_ = 1;
v___x_5475_ = l_Lean_instBEqDefinitionSafety_beq(v_safety_5471_, v___x_5474_);
if (v___x_5475_ == 0)
{
v___y_5459_ = v___y_5472_;
v___y_5460_ = v_toConstantVal_5470_;
v___y_5461_ = v___y_5473_;
v___y_5462_ = v___y_5469_;
v___y_5463_ = v___y_5468_;
goto v___jp_5458_;
}
else
{
v___y_5459_ = v___y_5472_;
v___y_5460_ = v_toConstantVal_5470_;
v___y_5461_ = v___y_5473_;
v___y_5462_ = v___y_5469_;
v___y_5463_ = v___x_5189_;
goto v___jp_5458_;
}
}
v___jp_5476_:
{
lean_object* v_toConstantVal_5481_; uint8_t v_safety_5482_; 
v_toConstantVal_5481_ = lean_ctor_get(v___y_5478_, 0);
lean_inc_ref(v_toConstantVal_5481_);
v_safety_5482_ = lean_ctor_get_uint8(v___y_5478_, sizeof(void*)*4);
v___y_5468_ = v___y_5477_;
v___y_5469_ = v___y_5478_;
v_toConstantVal_5470_ = v_toConstantVal_5481_;
v_safety_5471_ = v_safety_5482_;
v___y_5472_ = v___y_5479_;
v___y_5473_ = v___y_5480_;
goto v___jp_5467_;
}
v___jp_5483_:
{
lean_object* v___x_5487_; lean_object* v_env_5488_; lean_object* v___x_5489_; 
v___x_5487_ = lean_st_ref_get(v___y_5486_);
v_env_5488_ = lean_ctor_get(v___x_5487_, 0);
lean_inc_ref(v_env_5488_);
lean_dec(v___x_5487_);
v___x_5489_ = lean_st_ref_get(v___y_5486_);
if (v_forceExpose_4533_ == 0)
{
lean_object* v_env_5490_; lean_object* v___x_5491_; uint8_t v_isModule_5492_; 
v_env_5490_ = lean_ctor_get(v___x_5489_, 0);
lean_inc_ref(v_env_5490_);
lean_dec(v___x_5489_);
v___x_5491_ = l_Lean_Environment_header(v_env_5488_);
lean_dec_ref(v_env_5488_);
v_isModule_5492_ = lean_ctor_get_uint8(v___x_5491_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_5491_);
if (v_isModule_5492_ == 0)
{
lean_dec_ref(v_env_5490_);
v___y_5450_ = v_defn_5484_;
v_exportedInfo_x3f_5451_ = v___x_5372_;
v___y_5452_ = v___y_5485_;
v___y_5453_ = v___y_5486_;
goto v___jp_5449_;
}
else
{
uint8_t v_isExporting_5493_; 
v_isExporting_5493_ = lean_ctor_get_uint8(v_env_5490_, sizeof(void*)*13);
lean_dec_ref(v_env_5490_);
if (v_isExporting_5493_ == 0)
{
lean_object* v_toCold_5494_; lean_object* v_options_5495_; uint8_t v_hasTrace_5496_; 
v_toCold_5494_ = lean_ctor_get(v___y_5485_, 0);
v_options_5495_ = lean_ctor_get(v_toCold_5494_, 2);
v_hasTrace_5496_ = lean_ctor_get_uint8(v_options_5495_, sizeof(void*)*1);
if (v_hasTrace_5496_ == 0)
{
v___y_5477_ = v_isModule_5492_;
v___y_5478_ = v_defn_5484_;
v___y_5479_ = v___y_5485_;
v___y_5480_ = v___y_5486_;
goto v___jp_5476_;
}
else
{
lean_object* v_inheritedTraceOptions_5497_; uint8_t v___x_5498_; 
v_inheritedTraceOptions_5497_ = lean_ctor_get(v_toCold_5494_, 11);
v___x_5498_ = l___private_Lean_Util_Trace_0__Lean_checkTraceOption_go(v_inheritedTraceOptions_5497_, v_options_5495_, v___x_4911_);
if (v___x_5498_ == 0)
{
v___y_5477_ = v_isModule_5492_;
v___y_5478_ = v_defn_5484_;
v___y_5479_ = v___y_5485_;
v___y_5480_ = v___y_5486_;
goto v___jp_5476_;
}
else
{
lean_object* v_toConstantVal_5499_; uint8_t v_safety_5500_; lean_object* v_name_5501_; lean_object* v___x_5502_; lean_object* v___x_5503_; lean_object* v___x_5504_; lean_object* v___x_5505_; lean_object* v___x_5506_; lean_object* v___x_5507_; 
v_toConstantVal_5499_ = lean_ctor_get(v_defn_5484_, 0);
lean_inc_ref(v_toConstantVal_5499_);
v_safety_5500_ = lean_ctor_get_uint8(v_defn_5484_, sizeof(void*)*4);
v_name_5501_ = lean_ctor_get(v_toConstantVal_5499_, 0);
v___x_5502_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__1, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__1_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__1);
lean_inc(v_name_5501_);
v___x_5503_ = l_Lean_MessageData_ofName(v_name_5501_);
v___x_5504_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5504_, 0, v___x_5502_);
lean_ctor_set(v___x_5504_, 1, v___x_5503_);
v___x_5505_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3);
v___x_5506_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5506_, 0, v___x_5504_);
lean_ctor_set(v___x_5506_, 1, v___x_5505_);
v___x_5507_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_4541_, v___x_5506_, v___y_5485_, v___y_5486_);
if (lean_obj_tag(v___x_5507_) == 0)
{
lean_dec_ref_known(v___x_5507_, 1);
v___y_5468_ = v_isModule_5492_;
v___y_5469_ = v_defn_5484_;
v_toConstantVal_5470_ = v_toConstantVal_5499_;
v_safety_5471_ = v_safety_5500_;
v___y_5472_ = v___y_5485_;
v___y_5473_ = v___y_5486_;
goto v___jp_5467_;
}
else
{
lean_dec_ref(v_toConstantVal_5499_);
lean_dec_ref(v_defn_5484_);
lean_dec(v_decl_4532_);
return v___x_5507_;
}
}
}
}
else
{
v___y_5450_ = v_defn_5484_;
v_exportedInfo_x3f_5451_ = v___x_5372_;
v___y_5452_ = v___y_5485_;
v___y_5453_ = v___y_5486_;
goto v___jp_5449_;
}
}
}
else
{
lean_dec(v___x_5489_);
lean_dec_ref(v_env_5488_);
v___y_5450_ = v_defn_5484_;
v_exportedInfo_x3f_5451_ = v___x_5372_;
v___y_5452_ = v___y_5485_;
v___y_5453_ = v___y_5486_;
goto v___jp_5449_;
}
}
}
}
}
else
{
goto v___jp_5004_;
}
}
else
{
goto v___jp_5004_;
}
v___jp_4913_:
{
lean_object* v___x_4917_; double v___x_4918_; double v___x_4919_; double v___x_4920_; double v___x_4921_; double v___x_4922_; lean_object* v___x_4923_; lean_object* v___x_4924_; lean_object* v___x_4925_; lean_object* v___x_4926_; lean_object* v___x_4927_; 
v___x_4917_ = lean_io_mono_nanos_now();
v___x_4918_ = lean_float_of_nat(v___y_4915_);
v___x_4919_ = lean_float_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___closed__1, &l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___closed__1_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore_doAdd___lam__1___closed__1);
v___x_4920_ = lean_float_div(v___x_4918_, v___x_4919_);
v___x_4921_ = lean_float_of_nat(v___x_4917_);
v___x_4922_ = lean_float_div(v___x_4921_, v___x_4919_);
v___x_4923_ = lean_box_float(v___x_4920_);
v___x_4924_ = lean_box_float(v___x_4922_);
v___x_4925_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4925_, 0, v___x_4923_);
lean_ctor_set(v___x_4925_, 1, v___x_4924_);
v___x_4926_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4926_, 0, v_a_4916_);
lean_ctor_set(v___x_4926_, 1, v___x_4925_);
v___x_4927_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2(v_cls_4541_, v_hasTrace_4540_, v___x_4910_, v_options_4538_, v___x_4912_, v___y_4914_, v___f_4909_, v___x_4926_, v_a_4534_, v_a_4535_);
return v___x_4927_;
}
v___jp_4928_:
{
lean_object* v___x_4932_; 
v___x_4932_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4932_, 0, v_a_4931_);
v___y_4914_ = v___y_4929_;
v___y_4915_ = v___y_4930_;
v_a_4916_ = v___x_4932_;
goto v___jp_4913_;
}
v___jp_4933_:
{
if (lean_obj_tag(v___y_4936_) == 0)
{
lean_object* v_a_4937_; lean_object* v___x_4939_; uint8_t v_isShared_4940_; uint8_t v_isSharedCheck_4944_; 
v_a_4937_ = lean_ctor_get(v___y_4936_, 0);
v_isSharedCheck_4944_ = !lean_is_exclusive(v___y_4936_);
if (v_isSharedCheck_4944_ == 0)
{
v___x_4939_ = v___y_4936_;
v_isShared_4940_ = v_isSharedCheck_4944_;
goto v_resetjp_4938_;
}
else
{
lean_inc(v_a_4937_);
lean_dec(v___y_4936_);
v___x_4939_ = lean_box(0);
v_isShared_4940_ = v_isSharedCheck_4944_;
goto v_resetjp_4938_;
}
v_resetjp_4938_:
{
lean_object* v___x_4942_; 
if (v_isShared_4940_ == 0)
{
lean_ctor_set_tag(v___x_4939_, 1);
v___x_4942_ = v___x_4939_;
goto v_reusejp_4941_;
}
else
{
lean_object* v_reuseFailAlloc_4943_; 
v_reuseFailAlloc_4943_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4943_, 0, v_a_4937_);
v___x_4942_ = v_reuseFailAlloc_4943_;
goto v_reusejp_4941_;
}
v_reusejp_4941_:
{
v___y_4914_ = v___y_4934_;
v___y_4915_ = v___y_4935_;
v_a_4916_ = v___x_4942_;
goto v___jp_4913_;
}
}
}
else
{
lean_object* v_a_4945_; 
v_a_4945_ = lean_ctor_get(v___y_4936_, 0);
lean_inc(v_a_4945_);
lean_dec_ref_known(v___y_4936_, 1);
v___y_4929_ = v___y_4934_;
v___y_4930_ = v___y_4935_;
v_a_4931_ = v_a_4945_;
goto v___jp_4928_;
}
}
v___jp_4946_:
{
lean_object* v___x_4951_; lean_object* v___x_4952_; 
v___x_4951_ = lean_box(0);
lean_inc(v_a_4535_);
lean_inc_ref(v_a_4534_);
v___x_4952_ = lean_apply_5(v___y_4947_, v___x_4951_, v___y_4950_, v_a_4534_, v_a_4535_, lean_box(0));
v___y_4934_ = v___y_4948_;
v___y_4935_ = v___y_4949_;
v___y_4936_ = v___x_4952_;
goto v___jp_4933_;
}
v___jp_4953_:
{
lean_object* v___x_4958_; lean_object* v___x_4959_; 
v___x_4958_ = lean_box(0);
lean_inc(v_a_4535_);
lean_inc_ref(v_a_4534_);
v___x_4959_ = lean_apply_5(v___y_4955_, v___x_4958_, v___y_4957_, v_a_4534_, v_a_4535_, lean_box(0));
v___y_4934_ = v___y_4954_;
v___y_4935_ = v___y_4956_;
v___y_4936_ = v___x_4959_;
goto v___jp_4933_;
}
v___jp_4960_:
{
lean_object* v___x_4964_; double v___x_4965_; double v___x_4966_; lean_object* v___x_4967_; lean_object* v___x_4968_; lean_object* v___x_4969_; lean_object* v___x_4970_; lean_object* v___x_4971_; 
v___x_4964_ = lean_io_get_num_heartbeats();
v___x_4965_ = lean_float_of_nat(v___y_4961_);
v___x_4966_ = lean_float_of_nat(v___x_4964_);
v___x_4967_ = lean_box_float(v___x_4965_);
v___x_4968_ = lean_box_float(v___x_4966_);
v___x_4969_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4969_, 0, v___x_4967_);
lean_ctor_set(v___x_4969_, 1, v___x_4968_);
v___x_4970_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_4970_, 0, v_a_4963_);
lean_ctor_set(v___x_4970_, 1, v___x_4969_);
v___x_4971_ = l___private_Lean_Util_Trace_0__Lean_withTraceNode_postCallback___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__2(v_cls_4541_, v_hasTrace_4540_, v___x_4910_, v_options_4538_, v___x_4912_, v___y_4962_, v___f_4909_, v___x_4970_, v_a_4534_, v_a_4535_);
return v___x_4971_;
}
v___jp_4972_:
{
lean_object* v___x_4976_; 
v___x_4976_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_4976_, 0, v_a_4975_);
v___y_4961_ = v___y_4973_;
v___y_4962_ = v___y_4974_;
v_a_4963_ = v___x_4976_;
goto v___jp_4960_;
}
v___jp_4977_:
{
if (lean_obj_tag(v___y_4980_) == 0)
{
lean_object* v_a_4981_; lean_object* v___x_4983_; uint8_t v_isShared_4984_; uint8_t v_isSharedCheck_4988_; 
v_a_4981_ = lean_ctor_get(v___y_4980_, 0);
v_isSharedCheck_4988_ = !lean_is_exclusive(v___y_4980_);
if (v_isSharedCheck_4988_ == 0)
{
v___x_4983_ = v___y_4980_;
v_isShared_4984_ = v_isSharedCheck_4988_;
goto v_resetjp_4982_;
}
else
{
lean_inc(v_a_4981_);
lean_dec(v___y_4980_);
v___x_4983_ = lean_box(0);
v_isShared_4984_ = v_isSharedCheck_4988_;
goto v_resetjp_4982_;
}
v_resetjp_4982_:
{
lean_object* v___x_4986_; 
if (v_isShared_4984_ == 0)
{
lean_ctor_set_tag(v___x_4983_, 1);
v___x_4986_ = v___x_4983_;
goto v_reusejp_4985_;
}
else
{
lean_object* v_reuseFailAlloc_4987_; 
v_reuseFailAlloc_4987_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_4987_, 0, v_a_4981_);
v___x_4986_ = v_reuseFailAlloc_4987_;
goto v_reusejp_4985_;
}
v_reusejp_4985_:
{
v___y_4961_ = v___y_4978_;
v___y_4962_ = v___y_4979_;
v_a_4963_ = v___x_4986_;
goto v___jp_4960_;
}
}
}
else
{
lean_object* v_a_4989_; 
v_a_4989_ = lean_ctor_get(v___y_4980_, 0);
lean_inc(v_a_4989_);
lean_dec_ref_known(v___y_4980_, 1);
v___y_4973_ = v___y_4978_;
v___y_4974_ = v___y_4979_;
v_a_4975_ = v_a_4989_;
goto v___jp_4972_;
}
}
v___jp_4990_:
{
lean_object* v___x_4995_; lean_object* v___x_4996_; 
v___x_4995_ = lean_box(0);
lean_inc(v_a_4535_);
lean_inc_ref(v_a_4534_);
v___x_4996_ = lean_apply_5(v___y_4993_, v___x_4995_, v___y_4994_, v_a_4534_, v_a_4535_, lean_box(0));
v___y_4978_ = v___y_4991_;
v___y_4979_ = v___y_4992_;
v___y_4980_ = v___x_4996_;
goto v___jp_4977_;
}
v___jp_4997_:
{
lean_object* v___x_5002_; lean_object* v___x_5003_; 
v___x_5002_ = lean_box(0);
lean_inc(v_a_4535_);
lean_inc_ref(v_a_4534_);
v___x_5003_ = lean_apply_5(v___y_5001_, v___x_5002_, v___y_5000_, v_a_4534_, v_a_4535_, lean_box(0));
v___y_4978_ = v___y_4998_;
v___y_4979_ = v___y_4999_;
v___y_4980_ = v___x_5003_;
goto v___jp_4977_;
}
v___jp_5004_:
{
lean_object* v___x_5005_; lean_object* v_a_5006_; lean_object* v___x_5008_; uint8_t v_isShared_5009_; uint8_t v_isSharedCheck_5187_; 
v___x_5005_ = l___private_Lean_Util_Trace_0__Lean_getResetTraces___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_doAdd_spec__1___redArg(v_a_4535_);
v_a_5006_ = lean_ctor_get(v___x_5005_, 0);
v_isSharedCheck_5187_ = !lean_is_exclusive(v___x_5005_);
if (v_isSharedCheck_5187_ == 0)
{
v___x_5008_ = v___x_5005_;
v_isShared_5009_ = v_isSharedCheck_5187_;
goto v_resetjp_5007_;
}
else
{
lean_inc(v_a_5006_);
lean_dec(v___x_5005_);
v___x_5008_ = lean_box(0);
v_isShared_5009_ = v_isSharedCheck_5187_;
goto v_resetjp_5007_;
}
v_resetjp_5007_:
{
lean_object* v___x_5010_; uint8_t v___x_5011_; 
v___x_5010_ = l_Lean_trace_profiler_useHeartbeats;
v___x_5011_ = l_Lean_Option_get___at___00Lean_Kernel_Environment_addDecl_spec__0(v_options_4538_, v___x_5010_);
if (v___x_5011_ == 0)
{
lean_object* v___x_5012_; lean_object* v___x_5013_; lean_object* v_env_5014_; lean_object* v_nextMacroScope_5015_; lean_object* v_ngen_5016_; lean_object* v_auxDeclNGen_5017_; lean_object* v_traceState_5018_; lean_object* v_recordedDeps_5019_; lean_object* v_messages_5020_; lean_object* v_infoState_5021_; lean_object* v_snapshotTasks_5022_; lean_object* v___x_5024_; uint8_t v_isShared_5025_; uint8_t v_isSharedCheck_5098_; 
v___x_5012_ = lean_io_mono_nanos_now();
v___x_5013_ = lean_st_ref_take(v_a_4535_);
v_env_5014_ = lean_ctor_get(v___x_5013_, 0);
v_nextMacroScope_5015_ = lean_ctor_get(v___x_5013_, 1);
v_ngen_5016_ = lean_ctor_get(v___x_5013_, 2);
v_auxDeclNGen_5017_ = lean_ctor_get(v___x_5013_, 3);
v_traceState_5018_ = lean_ctor_get(v___x_5013_, 4);
v_recordedDeps_5019_ = lean_ctor_get(v___x_5013_, 6);
v_messages_5020_ = lean_ctor_get(v___x_5013_, 7);
v_infoState_5021_ = lean_ctor_get(v___x_5013_, 8);
v_snapshotTasks_5022_ = lean_ctor_get(v___x_5013_, 9);
v_isSharedCheck_5098_ = !lean_is_exclusive(v___x_5013_);
if (v_isSharedCheck_5098_ == 0)
{
lean_object* v_unused_5099_; 
v_unused_5099_ = lean_ctor_get(v___x_5013_, 5);
lean_dec(v_unused_5099_);
v___x_5024_ = v___x_5013_;
v_isShared_5025_ = v_isSharedCheck_5098_;
goto v_resetjp_5023_;
}
else
{
lean_inc(v_snapshotTasks_5022_);
lean_inc(v_infoState_5021_);
lean_inc(v_messages_5020_);
lean_inc(v_recordedDeps_5019_);
lean_inc(v_traceState_5018_);
lean_inc(v_auxDeclNGen_5017_);
lean_inc(v_ngen_5016_);
lean_inc(v_nextMacroScope_5015_);
lean_inc(v_env_5014_);
lean_dec(v___x_5013_);
v___x_5024_ = lean_box(0);
v_isShared_5025_ = v_isSharedCheck_5098_;
goto v_resetjp_5023_;
}
v_resetjp_5023_:
{
lean_object* v___x_5026_; lean_object* v___x_5027_; lean_object* v___x_5028_; lean_object* v___x_5030_; 
lean_inc(v_decl_4532_);
v___x_5026_ = l_Lean_Declaration_getNames(v_decl_4532_);
v___x_5027_ = l_List_foldl___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__1(v_env_5014_, v___x_5026_);
v___x_5028_ = lean_obj_once(&l_Lean_snapshotEnvLinterOptions___closed__2, &l_Lean_snapshotEnvLinterOptions___closed__2_once, _init_l_Lean_snapshotEnvLinterOptions___closed__2);
if (v_isShared_5025_ == 0)
{
lean_ctor_set(v___x_5024_, 5, v___x_5028_);
lean_ctor_set(v___x_5024_, 0, v___x_5027_);
v___x_5030_ = v___x_5024_;
goto v_reusejp_5029_;
}
else
{
lean_object* v_reuseFailAlloc_5097_; 
v_reuseFailAlloc_5097_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_5097_, 0, v___x_5027_);
lean_ctor_set(v_reuseFailAlloc_5097_, 1, v_nextMacroScope_5015_);
lean_ctor_set(v_reuseFailAlloc_5097_, 2, v_ngen_5016_);
lean_ctor_set(v_reuseFailAlloc_5097_, 3, v_auxDeclNGen_5017_);
lean_ctor_set(v_reuseFailAlloc_5097_, 4, v_traceState_5018_);
lean_ctor_set(v_reuseFailAlloc_5097_, 5, v___x_5028_);
lean_ctor_set(v_reuseFailAlloc_5097_, 6, v_recordedDeps_5019_);
lean_ctor_set(v_reuseFailAlloc_5097_, 7, v_messages_5020_);
lean_ctor_set(v_reuseFailAlloc_5097_, 8, v_infoState_5021_);
lean_ctor_set(v_reuseFailAlloc_5097_, 9, v_snapshotTasks_5022_);
v___x_5030_ = v_reuseFailAlloc_5097_;
goto v_reusejp_5029_;
}
v_reusejp_5029_:
{
lean_object* v___x_5031_; lean_object* v___x_5032_; lean_object* v___x_5033_; lean_object* v___x_5034_; lean_object* v___f_5035_; 
v___x_5031_ = lean_st_ref_put(v_a_4535_, v___x_5030_);
v___x_5032_ = lean_box(0);
v___x_5033_ = lean_box(v_hasTrace_4540_);
v___x_5034_ = lean_box(v___x_5011_);
lean_inc(v_decl_4532_);
v___f_5035_ = lean_alloc_closure((void*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9___boxed), 11, 6);
lean_closure_set(v___f_5035_, 0, v_decl_4532_);
lean_closure_set(v___f_5035_, 1, v___x_5033_);
lean_closure_set(v___f_5035_, 2, v___x_5034_);
lean_closure_set(v___f_5035_, 3, v_cls_4541_);
lean_closure_set(v___f_5035_, 4, v___x_5028_);
lean_closure_set(v___f_5035_, 5, v___x_5032_);
switch(lean_obj_tag(v_decl_4532_))
{
case 2:
{
lean_object* v_val_5036_; lean_object* v___f_5037_; lean_object* v___x_5038_; 
lean_del_object(v___x_5008_);
v_val_5036_ = lean_ctor_get(v_decl_4532_, 0);
lean_inc_ref_n(v_val_5036_, 2);
lean_dec_ref_known(v_decl_4532_, 1);
v___f_5037_ = lean_alloc_closure((void*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__6___boxed), 7, 2);
lean_closure_set(v___f_5037_, 0, v_val_5036_);
lean_closure_set(v___f_5037_, 1, v___f_5035_);
v___x_5038_ = lean_st_ref_get(v_a_4535_);
if (v_forceExpose_4533_ == 0)
{
lean_object* v_env_5039_; lean_object* v___x_5040_; uint8_t v_isModule_5041_; 
v_env_5039_ = lean_ctor_get(v___x_5038_, 0);
lean_inc_ref(v_env_5039_);
lean_dec(v___x_5038_);
v___x_5040_ = l_Lean_Environment_header(v_env_5039_);
lean_dec_ref(v_env_5039_);
v_isModule_5041_ = lean_ctor_get_uint8(v___x_5040_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_5040_);
if (v_isModule_5041_ == 0)
{
lean_dec_ref(v_val_5036_);
v___y_4947_ = v___f_5037_;
v___y_4948_ = v_a_5006_;
v___y_4949_ = v___x_5012_;
v___y_4950_ = v___x_5032_;
goto v___jp_4946_;
}
else
{
if (v___x_4912_ == 0)
{
lean_object* v___x_5042_; lean_object* v___x_5043_; 
v___x_5042_ = lean_box(0);
v___x_5043_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__7(v_val_5036_, v___x_5011_, v___f_5037_, v___x_5042_, v_a_4534_, v_a_4535_);
lean_dec_ref(v_val_5036_);
v___y_4934_ = v_a_5006_;
v___y_4935_ = v___x_5012_;
v___y_4936_ = v___x_5043_;
goto v___jp_4933_;
}
else
{
lean_object* v_toConstantVal_5044_; lean_object* v_name_5045_; lean_object* v___x_5046_; lean_object* v___x_5047_; lean_object* v___x_5048_; lean_object* v___x_5049_; lean_object* v___x_5050_; lean_object* v___x_5051_; 
v_toConstantVal_5044_ = lean_ctor_get(v_val_5036_, 0);
v_name_5045_ = lean_ctor_get(v_toConstantVal_5044_, 0);
v___x_5046_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__2, &l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__2_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__2);
lean_inc(v_name_5045_);
v___x_5047_ = l_Lean_MessageData_ofName(v_name_5045_);
v___x_5048_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5048_, 0, v___x_5046_);
lean_ctor_set(v___x_5048_, 1, v___x_5047_);
v___x_5049_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3);
v___x_5050_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5050_, 0, v___x_5048_);
lean_ctor_set(v___x_5050_, 1, v___x_5049_);
v___x_5051_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_4541_, v___x_5050_, v_a_4534_, v_a_4535_);
if (lean_obj_tag(v___x_5051_) == 0)
{
lean_object* v_a_5052_; lean_object* v___x_5053_; 
v_a_5052_ = lean_ctor_get(v___x_5051_, 0);
lean_inc(v_a_5052_);
lean_dec_ref_known(v___x_5051_, 1);
v___x_5053_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__7(v_val_5036_, v___x_5011_, v___f_5037_, v_a_5052_, v_a_4534_, v_a_4535_);
lean_dec_ref(v_val_5036_);
v___y_4934_ = v_a_5006_;
v___y_4935_ = v___x_5012_;
v___y_4936_ = v___x_5053_;
goto v___jp_4933_;
}
else
{
lean_object* v_a_5054_; 
lean_dec_ref(v___f_5037_);
lean_dec_ref(v_val_5036_);
v_a_5054_ = lean_ctor_get(v___x_5051_, 0);
lean_inc(v_a_5054_);
lean_dec_ref_known(v___x_5051_, 1);
v___y_4929_ = v_a_5006_;
v___y_4930_ = v___x_5012_;
v_a_4931_ = v_a_5054_;
goto v___jp_4928_;
}
}
}
}
else
{
lean_dec(v___x_5038_);
lean_dec_ref(v_val_5036_);
v___y_4947_ = v___f_5037_;
v___y_4948_ = v_a_5006_;
v___y_4949_ = v___x_5012_;
v___y_4950_ = v___x_5032_;
goto v___jp_4946_;
}
}
case 1:
{
lean_object* v_val_5055_; lean_object* v___x_5056_; 
lean_del_object(v___x_5008_);
v_val_5055_ = lean_ctor_get(v_decl_4532_, 0);
lean_inc_ref(v_val_5055_);
lean_dec_ref_known(v_decl_4532_, 1);
v___x_5056_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5(v___f_5035_, v___x_5011_, v_forceExpose_4533_, v___x_5032_, v_cls_4541_, v_val_5055_, v_a_4534_, v_a_4535_);
v___y_4934_ = v_a_5006_;
v___y_4935_ = v___x_5012_;
v___y_4936_ = v___x_5056_;
goto v___jp_4933_;
}
case 5:
{
lean_object* v_defns_5057_; 
lean_del_object(v___x_5008_);
v_defns_5057_ = lean_ctor_get(v_decl_4532_, 0);
if (lean_obj_tag(v_defns_5057_) == 1)
{
lean_object* v_tail_5058_; 
v_tail_5058_ = lean_ctor_get(v_defns_5057_, 1);
if (lean_obj_tag(v_tail_5058_) == 0)
{
lean_object* v_head_5059_; lean_object* v___x_5060_; 
lean_inc_ref(v_defns_5057_);
lean_dec_ref_known(v_decl_4532_, 1);
v_head_5059_ = lean_ctor_get(v_defns_5057_, 0);
lean_inc(v_head_5059_);
lean_dec_ref_known(v_defns_5057_, 2);
v___x_5060_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5(v___f_5035_, v___x_5011_, v_forceExpose_4533_, v___x_5032_, v_cls_4541_, v_head_5059_, v_a_4534_, v_a_4535_);
v___y_4934_ = v_a_5006_;
v___y_4935_ = v___x_5012_;
v___y_4936_ = v___x_5060_;
goto v___jp_4933_;
}
else
{
lean_object* v___x_5061_; 
lean_dec_ref(v___f_5035_);
lean_inc_ref(v_decl_4532_);
v___x_5061_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__4(v_decl_4532_, v_cls_4541_, v_decl_4532_, v_a_4534_, v_a_4535_);
lean_dec_ref_known(v_decl_4532_, 1);
v___y_4934_ = v_a_5006_;
v___y_4935_ = v___x_5012_;
v___y_4936_ = v___x_5061_;
goto v___jp_4933_;
}
}
else
{
lean_object* v___x_5062_; 
lean_dec_ref(v___f_5035_);
lean_inc_ref(v_decl_4532_);
v___x_5062_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__4(v_decl_4532_, v_cls_4541_, v_decl_4532_, v_a_4534_, v_a_4535_);
lean_dec_ref_known(v_decl_4532_, 1);
v___y_4934_ = v_a_5006_;
v___y_4935_ = v___x_5012_;
v___y_4936_ = v___x_5062_;
goto v___jp_4933_;
}
}
case 3:
{
lean_object* v_val_5063_; lean_object* v___f_5064_; lean_object* v___x_5065_; lean_object* v_env_5066_; lean_object* v___x_5067_; 
lean_del_object(v___x_5008_);
v_val_5063_ = lean_ctor_get(v_decl_4532_, 0);
lean_inc_ref_n(v_val_5063_, 2);
lean_dec_ref_known(v_decl_4532_, 1);
v___f_5064_ = lean_alloc_closure((void*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__8___boxed), 7, 2);
lean_closure_set(v___f_5064_, 0, v_val_5063_);
lean_closure_set(v___f_5064_, 1, v___f_5035_);
v___x_5065_ = lean_st_ref_get(v_a_4535_);
v_env_5066_ = lean_ctor_get(v___x_5065_, 0);
lean_inc_ref(v_env_5066_);
lean_dec(v___x_5065_);
v___x_5067_ = lean_st_ref_get(v_a_4535_);
if (v_forceExpose_4533_ == 0)
{
lean_object* v_env_5068_; lean_object* v___x_5069_; uint8_t v_isModule_5070_; 
v_env_5068_ = lean_ctor_get(v___x_5067_, 0);
lean_inc_ref(v_env_5068_);
lean_dec(v___x_5067_);
v___x_5069_ = l_Lean_Environment_header(v_env_5066_);
lean_dec_ref(v_env_5066_);
v_isModule_5070_ = lean_ctor_get_uint8(v___x_5069_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_5069_);
if (v_isModule_5070_ == 0)
{
lean_dec_ref(v_env_5068_);
lean_dec_ref(v_val_5063_);
v___y_4954_ = v_a_5006_;
v___y_4955_ = v___f_5064_;
v___y_4956_ = v___x_5012_;
v___y_4957_ = v___x_5032_;
goto v___jp_4953_;
}
else
{
uint8_t v_isExporting_5071_; 
v_isExporting_5071_ = lean_ctor_get_uint8(v_env_5068_, sizeof(void*)*13);
lean_dec_ref(v_env_5068_);
if (v_isExporting_5071_ == 0)
{
if (v___x_4912_ == 0)
{
lean_object* v___x_5072_; lean_object* v___x_5073_; 
v___x_5072_ = lean_box(0);
v___x_5073_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__10(v_val_5063_, v___f_5064_, v___x_5072_, v_a_4534_, v_a_4535_);
lean_dec_ref(v_val_5063_);
v___y_4934_ = v_a_5006_;
v___y_4935_ = v___x_5012_;
v___y_4936_ = v___x_5073_;
goto v___jp_4933_;
}
else
{
lean_object* v_toConstantVal_5074_; lean_object* v_name_5075_; lean_object* v___x_5076_; lean_object* v___x_5077_; lean_object* v___x_5078_; lean_object* v___x_5079_; lean_object* v___x_5080_; lean_object* v___x_5081_; 
v_toConstantVal_5074_ = lean_ctor_get(v_val_5063_, 0);
v_name_5075_ = lean_ctor_get(v_toConstantVal_5074_, 0);
v___x_5076_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__4, &l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__4_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__4);
lean_inc(v_name_5075_);
v___x_5077_ = l_Lean_MessageData_ofName(v_name_5075_);
v___x_5078_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5078_, 0, v___x_5076_);
lean_ctor_set(v___x_5078_, 1, v___x_5077_);
v___x_5079_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3);
v___x_5080_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5080_, 0, v___x_5078_);
lean_ctor_set(v___x_5080_, 1, v___x_5079_);
v___x_5081_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_4541_, v___x_5080_, v_a_4534_, v_a_4535_);
if (lean_obj_tag(v___x_5081_) == 0)
{
lean_object* v_a_5082_; lean_object* v___x_5083_; 
v_a_5082_ = lean_ctor_get(v___x_5081_, 0);
lean_inc(v_a_5082_);
lean_dec_ref_known(v___x_5081_, 1);
v___x_5083_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__10(v_val_5063_, v___f_5064_, v_a_5082_, v_a_4534_, v_a_4535_);
lean_dec_ref(v_val_5063_);
v___y_4934_ = v_a_5006_;
v___y_4935_ = v___x_5012_;
v___y_4936_ = v___x_5083_;
goto v___jp_4933_;
}
else
{
lean_object* v_a_5084_; 
lean_dec_ref(v___f_5064_);
lean_dec_ref(v_val_5063_);
v_a_5084_ = lean_ctor_get(v___x_5081_, 0);
lean_inc(v_a_5084_);
lean_dec_ref_known(v___x_5081_, 1);
v___y_4929_ = v_a_5006_;
v___y_4930_ = v___x_5012_;
v_a_4931_ = v_a_5084_;
goto v___jp_4928_;
}
}
}
else
{
lean_dec_ref(v_val_5063_);
v___y_4954_ = v_a_5006_;
v___y_4955_ = v___f_5064_;
v___y_4956_ = v___x_5012_;
v___y_4957_ = v___x_5032_;
goto v___jp_4953_;
}
}
}
else
{
lean_dec(v___x_5067_);
lean_dec_ref(v_env_5066_);
lean_dec_ref(v_val_5063_);
v___y_4954_ = v_a_5006_;
v___y_4955_ = v___f_5064_;
v___y_4956_ = v___x_5012_;
v___y_4957_ = v___x_5032_;
goto v___jp_4953_;
}
}
case 0:
{
lean_object* v_val_5085_; lean_object* v_toConstantVal_5086_; lean_object* v_name_5087_; lean_object* v___x_5089_; 
lean_dec_ref(v___f_5035_);
v_val_5085_ = lean_ctor_get(v_decl_4532_, 0);
v_toConstantVal_5086_ = lean_ctor_get(v_val_5085_, 0);
v_name_5087_ = lean_ctor_get(v_toConstantVal_5086_, 0);
lean_inc_ref(v_val_5085_);
if (v_isShared_5009_ == 0)
{
lean_ctor_set(v___x_5008_, 0, v_val_5085_);
v___x_5089_ = v___x_5008_;
goto v_reusejp_5088_;
}
else
{
lean_object* v_reuseFailAlloc_5095_; 
v_reuseFailAlloc_5095_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5095_, 0, v_val_5085_);
v___x_5089_ = v_reuseFailAlloc_5095_;
goto v_reusejp_5088_;
}
v_reusejp_5088_:
{
uint8_t v___x_5090_; lean_object* v___x_5091_; lean_object* v___x_5092_; lean_object* v___x_5093_; lean_object* v___x_5094_; 
v___x_5090_ = 2;
v___x_5091_ = lean_box(v___x_5090_);
v___x_5092_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5092_, 0, v___x_5089_);
lean_ctor_set(v___x_5092_, 1, v___x_5091_);
lean_inc(v_name_5087_);
v___x_5093_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5093_, 0, v_name_5087_);
lean_ctor_set(v___x_5093_, 1, v___x_5092_);
v___x_5094_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__9(v_decl_4532_, v_hasTrace_4540_, v___x_5011_, v_cls_4541_, v___x_5028_, v___x_5032_, v___x_5093_, v___x_5032_, v_a_4534_, v_a_4535_);
v___y_4934_ = v_a_5006_;
v___y_4935_ = v___x_5012_;
v___y_4936_ = v___x_5094_;
goto v___jp_4933_;
}
}
default: 
{
lean_object* v___x_5096_; 
lean_dec_ref(v___f_5035_);
lean_del_object(v___x_5008_);
lean_inc(v_decl_4532_);
v___x_5096_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__4(v_decl_4532_, v_cls_4541_, v_decl_4532_, v_a_4534_, v_a_4535_);
lean_dec(v_decl_4532_);
v___y_4934_ = v_a_5006_;
v___y_4935_ = v___x_5012_;
v___y_4936_ = v___x_5096_;
goto v___jp_4933_;
}
}
}
}
}
else
{
lean_object* v___x_5100_; lean_object* v___x_5101_; lean_object* v_env_5102_; lean_object* v_nextMacroScope_5103_; lean_object* v_ngen_5104_; lean_object* v_auxDeclNGen_5105_; lean_object* v_traceState_5106_; lean_object* v_recordedDeps_5107_; lean_object* v_messages_5108_; lean_object* v_infoState_5109_; lean_object* v_snapshotTasks_5110_; lean_object* v___x_5112_; uint8_t v_isShared_5113_; uint8_t v_isSharedCheck_5185_; 
v___x_5100_ = lean_io_get_num_heartbeats();
v___x_5101_ = lean_st_ref_take(v_a_4535_);
v_env_5102_ = lean_ctor_get(v___x_5101_, 0);
v_nextMacroScope_5103_ = lean_ctor_get(v___x_5101_, 1);
v_ngen_5104_ = lean_ctor_get(v___x_5101_, 2);
v_auxDeclNGen_5105_ = lean_ctor_get(v___x_5101_, 3);
v_traceState_5106_ = lean_ctor_get(v___x_5101_, 4);
v_recordedDeps_5107_ = lean_ctor_get(v___x_5101_, 6);
v_messages_5108_ = lean_ctor_get(v___x_5101_, 7);
v_infoState_5109_ = lean_ctor_get(v___x_5101_, 8);
v_snapshotTasks_5110_ = lean_ctor_get(v___x_5101_, 9);
v_isSharedCheck_5185_ = !lean_is_exclusive(v___x_5101_);
if (v_isSharedCheck_5185_ == 0)
{
lean_object* v_unused_5186_; 
v_unused_5186_ = lean_ctor_get(v___x_5101_, 5);
lean_dec(v_unused_5186_);
v___x_5112_ = v___x_5101_;
v_isShared_5113_ = v_isSharedCheck_5185_;
goto v_resetjp_5111_;
}
else
{
lean_inc(v_snapshotTasks_5110_);
lean_inc(v_infoState_5109_);
lean_inc(v_messages_5108_);
lean_inc(v_recordedDeps_5107_);
lean_inc(v_traceState_5106_);
lean_inc(v_auxDeclNGen_5105_);
lean_inc(v_ngen_5104_);
lean_inc(v_nextMacroScope_5103_);
lean_inc(v_env_5102_);
lean_dec(v___x_5101_);
v___x_5112_ = lean_box(0);
v_isShared_5113_ = v_isSharedCheck_5185_;
goto v_resetjp_5111_;
}
v_resetjp_5111_:
{
lean_object* v___x_5114_; lean_object* v___x_5115_; lean_object* v___x_5116_; lean_object* v___x_5118_; 
lean_inc(v_decl_4532_);
v___x_5114_ = l_Lean_Declaration_getNames(v_decl_4532_);
v___x_5115_ = l_List_foldl___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__1(v_env_5102_, v___x_5114_);
v___x_5116_ = lean_obj_once(&l_Lean_snapshotEnvLinterOptions___closed__2, &l_Lean_snapshotEnvLinterOptions___closed__2_once, _init_l_Lean_snapshotEnvLinterOptions___closed__2);
if (v_isShared_5113_ == 0)
{
lean_ctor_set(v___x_5112_, 5, v___x_5116_);
lean_ctor_set(v___x_5112_, 0, v___x_5115_);
v___x_5118_ = v___x_5112_;
goto v_reusejp_5117_;
}
else
{
lean_object* v_reuseFailAlloc_5184_; 
v_reuseFailAlloc_5184_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_5184_, 0, v___x_5115_);
lean_ctor_set(v_reuseFailAlloc_5184_, 1, v_nextMacroScope_5103_);
lean_ctor_set(v_reuseFailAlloc_5184_, 2, v_ngen_5104_);
lean_ctor_set(v_reuseFailAlloc_5184_, 3, v_auxDeclNGen_5105_);
lean_ctor_set(v_reuseFailAlloc_5184_, 4, v_traceState_5106_);
lean_ctor_set(v_reuseFailAlloc_5184_, 5, v___x_5116_);
lean_ctor_set(v_reuseFailAlloc_5184_, 6, v_recordedDeps_5107_);
lean_ctor_set(v_reuseFailAlloc_5184_, 7, v_messages_5108_);
lean_ctor_set(v_reuseFailAlloc_5184_, 8, v_infoState_5109_);
lean_ctor_set(v_reuseFailAlloc_5184_, 9, v_snapshotTasks_5110_);
v___x_5118_ = v_reuseFailAlloc_5184_;
goto v_reusejp_5117_;
}
v_reusejp_5117_:
{
lean_object* v___x_5119_; lean_object* v___x_5120_; lean_object* v___x_5121_; lean_object* v___f_5122_; 
v___x_5119_ = lean_st_ref_put(v_a_4535_, v___x_5118_);
v___x_5120_ = lean_box(0);
v___x_5121_ = lean_box(v___x_5011_);
lean_inc(v_decl_4532_);
v___f_5122_ = lean_alloc_closure((void*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__14___boxed), 10, 5);
lean_closure_set(v___f_5122_, 0, v_decl_4532_);
lean_closure_set(v___f_5122_, 1, v___x_5121_);
lean_closure_set(v___f_5122_, 2, v_cls_4541_);
lean_closure_set(v___f_5122_, 3, v___x_5116_);
lean_closure_set(v___f_5122_, 4, v___x_5120_);
switch(lean_obj_tag(v_decl_4532_))
{
case 2:
{
lean_object* v_val_5123_; lean_object* v___f_5124_; lean_object* v___x_5125_; 
lean_del_object(v___x_5008_);
v_val_5123_ = lean_ctor_get(v_decl_4532_, 0);
lean_inc_ref_n(v_val_5123_, 2);
lean_dec_ref_known(v_decl_4532_, 1);
v___f_5124_ = lean_alloc_closure((void*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__6___boxed), 7, 2);
lean_closure_set(v___f_5124_, 0, v_val_5123_);
lean_closure_set(v___f_5124_, 1, v___f_5122_);
v___x_5125_ = lean_st_ref_get(v_a_4535_);
if (v_forceExpose_4533_ == 0)
{
lean_object* v_env_5126_; lean_object* v___x_5127_; uint8_t v_isModule_5128_; 
v_env_5126_ = lean_ctor_get(v___x_5125_, 0);
lean_inc_ref(v_env_5126_);
lean_dec(v___x_5125_);
v___x_5127_ = l_Lean_Environment_header(v_env_5126_);
lean_dec_ref(v_env_5126_);
v_isModule_5128_ = lean_ctor_get_uint8(v___x_5127_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_5127_);
if (v_isModule_5128_ == 0)
{
lean_dec_ref(v_val_5123_);
v___y_4998_ = v___x_5100_;
v___y_4999_ = v_a_5006_;
v___y_5000_ = v___x_5120_;
v___y_5001_ = v___f_5124_;
goto v___jp_4997_;
}
else
{
if (v___x_4912_ == 0)
{
lean_object* v___x_5129_; lean_object* v___x_5130_; 
v___x_5129_ = lean_box(0);
v___x_5130_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__13(v_val_5123_, v___f_5124_, v___x_5129_, v_a_4534_, v_a_4535_);
lean_dec_ref(v_val_5123_);
v___y_4978_ = v___x_5100_;
v___y_4979_ = v_a_5006_;
v___y_4980_ = v___x_5130_;
goto v___jp_4977_;
}
else
{
lean_object* v_toConstantVal_5131_; lean_object* v_name_5132_; lean_object* v___x_5133_; lean_object* v___x_5134_; lean_object* v___x_5135_; lean_object* v___x_5136_; lean_object* v___x_5137_; lean_object* v___x_5138_; 
v_toConstantVal_5131_ = lean_ctor_get(v_val_5123_, 0);
v_name_5132_ = lean_ctor_get(v_toConstantVal_5131_, 0);
v___x_5133_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__2, &l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__2_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__2);
lean_inc(v_name_5132_);
v___x_5134_ = l_Lean_MessageData_ofName(v_name_5132_);
v___x_5135_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5135_, 0, v___x_5133_);
lean_ctor_set(v___x_5135_, 1, v___x_5134_);
v___x_5136_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3);
v___x_5137_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5137_, 0, v___x_5135_);
lean_ctor_set(v___x_5137_, 1, v___x_5136_);
v___x_5138_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_4541_, v___x_5137_, v_a_4534_, v_a_4535_);
if (lean_obj_tag(v___x_5138_) == 0)
{
lean_object* v_a_5139_; lean_object* v___x_5140_; 
v_a_5139_ = lean_ctor_get(v___x_5138_, 0);
lean_inc(v_a_5139_);
lean_dec_ref_known(v___x_5138_, 1);
v___x_5140_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__13(v_val_5123_, v___f_5124_, v_a_5139_, v_a_4534_, v_a_4535_);
lean_dec_ref(v_val_5123_);
v___y_4978_ = v___x_5100_;
v___y_4979_ = v_a_5006_;
v___y_4980_ = v___x_5140_;
goto v___jp_4977_;
}
else
{
lean_object* v_a_5141_; 
lean_dec_ref(v___f_5124_);
lean_dec_ref(v_val_5123_);
v_a_5141_ = lean_ctor_get(v___x_5138_, 0);
lean_inc(v_a_5141_);
lean_dec_ref_known(v___x_5138_, 1);
v___y_4973_ = v___x_5100_;
v___y_4974_ = v_a_5006_;
v_a_4975_ = v_a_5141_;
goto v___jp_4972_;
}
}
}
}
else
{
lean_dec(v___x_5125_);
lean_dec_ref(v_val_5123_);
v___y_4998_ = v___x_5100_;
v___y_4999_ = v_a_5006_;
v___y_5000_ = v___x_5120_;
v___y_5001_ = v___f_5124_;
goto v___jp_4997_;
}
}
case 1:
{
lean_object* v_val_5142_; lean_object* v___x_5143_; 
lean_del_object(v___x_5008_);
v_val_5142_ = lean_ctor_get(v_decl_4532_, 0);
lean_inc_ref(v_val_5142_);
lean_dec_ref_known(v_decl_4532_, 1);
v___x_5143_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__11(v___f_5122_, v_forceExpose_4533_, v___x_5120_, v_cls_4541_, v_val_5142_, v_a_4534_, v_a_4535_);
v___y_4978_ = v___x_5100_;
v___y_4979_ = v_a_5006_;
v___y_4980_ = v___x_5143_;
goto v___jp_4977_;
}
case 5:
{
lean_object* v_defns_5144_; 
lean_del_object(v___x_5008_);
v_defns_5144_ = lean_ctor_get(v_decl_4532_, 0);
if (lean_obj_tag(v_defns_5144_) == 1)
{
lean_object* v_tail_5145_; 
v_tail_5145_ = lean_ctor_get(v_defns_5144_, 1);
if (lean_obj_tag(v_tail_5145_) == 0)
{
lean_object* v_head_5146_; lean_object* v___x_5147_; 
lean_inc_ref(v_defns_5144_);
lean_dec_ref_known(v_decl_4532_, 1);
v_head_5146_ = lean_ctor_get(v_defns_5144_, 0);
lean_inc(v_head_5146_);
lean_dec_ref_known(v_defns_5144_, 2);
v___x_5147_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__11(v___f_5122_, v_forceExpose_4533_, v___x_5120_, v_cls_4541_, v_head_5146_, v_a_4534_, v_a_4535_);
v___y_4978_ = v___x_5100_;
v___y_4979_ = v_a_5006_;
v___y_4980_ = v___x_5147_;
goto v___jp_4977_;
}
else
{
lean_object* v___x_5148_; 
lean_dec_ref(v___f_5122_);
lean_inc_ref(v_decl_4532_);
v___x_5148_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__4(v_decl_4532_, v_cls_4541_, v_decl_4532_, v_a_4534_, v_a_4535_);
lean_dec_ref_known(v_decl_4532_, 1);
v___y_4978_ = v___x_5100_;
v___y_4979_ = v_a_5006_;
v___y_4980_ = v___x_5148_;
goto v___jp_4977_;
}
}
else
{
lean_object* v___x_5149_; 
lean_dec_ref(v___f_5122_);
lean_inc_ref(v_decl_4532_);
v___x_5149_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__4(v_decl_4532_, v_cls_4541_, v_decl_4532_, v_a_4534_, v_a_4535_);
lean_dec_ref_known(v_decl_4532_, 1);
v___y_4978_ = v___x_5100_;
v___y_4979_ = v_a_5006_;
v___y_4980_ = v___x_5149_;
goto v___jp_4977_;
}
}
case 3:
{
lean_object* v_val_5150_; lean_object* v___f_5151_; lean_object* v___x_5152_; lean_object* v_env_5153_; lean_object* v___x_5154_; 
lean_del_object(v___x_5008_);
v_val_5150_ = lean_ctor_get(v_decl_4532_, 0);
lean_inc_ref_n(v_val_5150_, 2);
lean_dec_ref_known(v_decl_4532_, 1);
v___f_5151_ = lean_alloc_closure((void*)(l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__8___boxed), 7, 2);
lean_closure_set(v___f_5151_, 0, v_val_5150_);
lean_closure_set(v___f_5151_, 1, v___f_5122_);
v___x_5152_ = lean_st_ref_get(v_a_4535_);
v_env_5153_ = lean_ctor_get(v___x_5152_, 0);
lean_inc_ref(v_env_5153_);
lean_dec(v___x_5152_);
v___x_5154_ = lean_st_ref_get(v_a_4535_);
if (v_forceExpose_4533_ == 0)
{
lean_object* v_env_5155_; lean_object* v___x_5156_; uint8_t v_isModule_5157_; 
v_env_5155_ = lean_ctor_get(v___x_5154_, 0);
lean_inc_ref(v_env_5155_);
lean_dec(v___x_5154_);
v___x_5156_ = l_Lean_Environment_header(v_env_5153_);
lean_dec_ref(v_env_5153_);
v_isModule_5157_ = lean_ctor_get_uint8(v___x_5156_, sizeof(void*)*8 + 4);
lean_dec_ref(v___x_5156_);
if (v_isModule_5157_ == 0)
{
lean_dec_ref(v_env_5155_);
lean_dec_ref(v_val_5150_);
v___y_4991_ = v___x_5100_;
v___y_4992_ = v_a_5006_;
v___y_4993_ = v___f_5151_;
v___y_4994_ = v___x_5120_;
goto v___jp_4990_;
}
else
{
uint8_t v_isExporting_5158_; 
v_isExporting_5158_ = lean_ctor_get_uint8(v_env_5155_, sizeof(void*)*13);
lean_dec_ref(v_env_5155_);
if (v_isExporting_5158_ == 0)
{
if (v___x_4912_ == 0)
{
lean_object* v___x_5159_; lean_object* v___x_5160_; 
v___x_5159_ = lean_box(0);
v___x_5160_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__10(v_val_5150_, v___f_5151_, v___x_5159_, v_a_4534_, v_a_4535_);
lean_dec_ref(v_val_5150_);
v___y_4978_ = v___x_5100_;
v___y_4979_ = v_a_5006_;
v___y_4980_ = v___x_5160_;
goto v___jp_4977_;
}
else
{
lean_object* v_toConstantVal_5161_; lean_object* v_name_5162_; lean_object* v___x_5163_; lean_object* v___x_5164_; lean_object* v___x_5165_; lean_object* v___x_5166_; lean_object* v___x_5167_; lean_object* v___x_5168_; 
v_toConstantVal_5161_ = lean_ctor_get(v_val_5150_, 0);
v_name_5162_ = lean_ctor_get(v_toConstantVal_5161_, 0);
v___x_5163_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__4, &l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__4_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___closed__4);
lean_inc(v_name_5162_);
v___x_5164_ = l_Lean_MessageData_ofName(v_name_5162_);
v___x_5165_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5165_, 0, v___x_5163_);
lean_ctor_set(v___x_5165_, 1, v___x_5164_);
v___x_5166_ = lean_obj_once(&l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3, &l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3_once, _init_l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__5___closed__3);
v___x_5167_ = lean_alloc_ctor(7, 2, 0);
lean_ctor_set(v___x_5167_, 0, v___x_5165_);
lean_ctor_set(v___x_5167_, 1, v___x_5166_);
v___x_5168_ = l_Lean_addTrace___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__0(v_cls_4541_, v___x_5167_, v_a_4534_, v_a_4535_);
if (lean_obj_tag(v___x_5168_) == 0)
{
lean_object* v_a_5169_; lean_object* v___x_5170_; 
v_a_5169_ = lean_ctor_get(v___x_5168_, 0);
lean_inc(v_a_5169_);
lean_dec_ref_known(v___x_5168_, 1);
v___x_5170_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__10(v_val_5150_, v___f_5151_, v_a_5169_, v_a_4534_, v_a_4535_);
lean_dec_ref(v_val_5150_);
v___y_4978_ = v___x_5100_;
v___y_4979_ = v_a_5006_;
v___y_4980_ = v___x_5170_;
goto v___jp_4977_;
}
else
{
lean_object* v_a_5171_; 
lean_dec_ref(v___f_5151_);
lean_dec_ref(v_val_5150_);
v_a_5171_ = lean_ctor_get(v___x_5168_, 0);
lean_inc(v_a_5171_);
lean_dec_ref_known(v___x_5168_, 1);
v___y_4973_ = v___x_5100_;
v___y_4974_ = v_a_5006_;
v_a_4975_ = v_a_5171_;
goto v___jp_4972_;
}
}
}
else
{
lean_dec_ref(v_val_5150_);
v___y_4991_ = v___x_5100_;
v___y_4992_ = v_a_5006_;
v___y_4993_ = v___f_5151_;
v___y_4994_ = v___x_5120_;
goto v___jp_4990_;
}
}
}
else
{
lean_dec(v___x_5154_);
lean_dec_ref(v_env_5153_);
lean_dec_ref(v_val_5150_);
v___y_4991_ = v___x_5100_;
v___y_4992_ = v_a_5006_;
v___y_4993_ = v___f_5151_;
v___y_4994_ = v___x_5120_;
goto v___jp_4990_;
}
}
case 0:
{
lean_object* v_val_5172_; lean_object* v_toConstantVal_5173_; lean_object* v_name_5174_; lean_object* v___x_5176_; 
lean_dec_ref(v___f_5122_);
v_val_5172_ = lean_ctor_get(v_decl_4532_, 0);
v_toConstantVal_5173_ = lean_ctor_get(v_val_5172_, 0);
v_name_5174_ = lean_ctor_get(v_toConstantVal_5173_, 0);
lean_inc_ref(v_val_5172_);
if (v_isShared_5009_ == 0)
{
lean_ctor_set(v___x_5008_, 0, v_val_5172_);
v___x_5176_ = v___x_5008_;
goto v_reusejp_5175_;
}
else
{
lean_object* v_reuseFailAlloc_5182_; 
v_reuseFailAlloc_5182_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5182_, 0, v_val_5172_);
v___x_5176_ = v_reuseFailAlloc_5182_;
goto v_reusejp_5175_;
}
v_reusejp_5175_:
{
uint8_t v___x_5177_; lean_object* v___x_5178_; lean_object* v___x_5179_; lean_object* v___x_5180_; lean_object* v___x_5181_; 
v___x_5177_ = 2;
v___x_5178_ = lean_box(v___x_5177_);
v___x_5179_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5179_, 0, v___x_5176_);
lean_ctor_set(v___x_5179_, 1, v___x_5178_);
lean_inc(v_name_5174_);
v___x_5180_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_5180_, 0, v_name_5174_);
lean_ctor_set(v___x_5180_, 1, v___x_5179_);
v___x_5181_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__14(v_decl_4532_, v___x_5011_, v_cls_4541_, v___x_5116_, v___x_5120_, v___x_5180_, v___x_5120_, v_a_4534_, v_a_4535_);
v___y_4978_ = v___x_5100_;
v___y_4979_ = v_a_5006_;
v___y_4980_ = v___x_5181_;
goto v___jp_4977_;
}
}
default: 
{
lean_object* v___x_5183_; 
lean_dec_ref(v___f_5122_);
lean_del_object(v___x_5008_);
lean_inc(v_decl_4532_);
v___x_5183_ = l___private_Lean_AddDecl_0__Lean_addDeclCore___lam__4(v_decl_4532_, v_cls_4541_, v_decl_4532_, v_a_4534_, v_a_4535_);
lean_dec(v_decl_4532_);
v___y_4978_ = v___x_5100_;
v___y_4979_ = v_a_5006_;
v___y_4980_ = v___x_5183_;
goto v___jp_4977_;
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
LEAN_EXPORT lean_object* l___private_Lean_AddDecl_0__Lean_addDeclCore___boxed(lean_object* v_decl_5580_, lean_object* v_forceExpose_5581_, lean_object* v_a_5582_, lean_object* v_a_5583_, lean_object* v_a_5584_){
_start:
{
uint8_t v_forceExpose_boxed_5585_; lean_object* v_res_5586_; 
v_forceExpose_boxed_5585_ = lean_unbox(v_forceExpose_5581_);
v_res_5586_ = l___private_Lean_AddDecl_0__Lean_addDeclCore(v_decl_5580_, v_forceExpose_boxed_5585_, v_a_5582_, v_a_5583_);
lean_dec(v_a_5583_);
lean_dec_ref(v_a_5582_);
return v_res_5586_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__3(lean_object* v_opt_5587_, lean_object* v___y_5588_, lean_object* v___y_5589_){
_start:
{
lean_object* v___x_5591_; 
v___x_5591_ = l_Lean_Option_getM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__3___redArg(v_opt_5587_, v___y_5588_);
return v___x_5591_;
}
}
LEAN_EXPORT lean_object* l_Lean_Option_getM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__3___boxed(lean_object* v_opt_5592_, lean_object* v___y_5593_, lean_object* v___y_5594_, lean_object* v___y_5595_){
_start:
{
lean_object* v_res_5596_; 
v_res_5596_ = l_Lean_Option_getM___at___00__private_Lean_AddDecl_0__Lean_addDeclCore_spec__3(v_opt_5592_, v___y_5593_, v___y_5594_);
lean_dec(v___y_5594_);
lean_dec_ref(v___y_5593_);
lean_dec_ref(v_opt_5592_);
return v_res_5596_;
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_addDecl_spec__0(lean_object* v_x_5597_, lean_object* v_x_5598_, lean_object* v___y_5599_, lean_object* v___y_5600_){
_start:
{
if (lean_obj_tag(v_x_5597_) == 0)
{
lean_object* v___x_5602_; lean_object* v___x_5603_; 
v___x_5602_ = l_List_reverse___redArg(v_x_5598_);
v___x_5603_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5603_, 0, v___x_5602_);
return v___x_5603_;
}
else
{
lean_object* v_head_5604_; lean_object* v_tail_5605_; lean_object* v___x_5607_; uint8_t v_isShared_5608_; uint8_t v_isSharedCheck_5623_; 
v_head_5604_ = lean_ctor_get(v_x_5597_, 0);
v_tail_5605_ = lean_ctor_get(v_x_5597_, 1);
v_isSharedCheck_5623_ = !lean_is_exclusive(v_x_5597_);
if (v_isSharedCheck_5623_ == 0)
{
v___x_5607_ = v_x_5597_;
v_isShared_5608_ = v_isSharedCheck_5623_;
goto v_resetjp_5606_;
}
else
{
lean_inc(v_tail_5605_);
lean_inc(v_head_5604_);
lean_dec(v_x_5597_);
v___x_5607_ = lean_box(0);
v_isShared_5608_ = v_isSharedCheck_5623_;
goto v_resetjp_5606_;
}
v_resetjp_5606_:
{
lean_object* v___x_5609_; 
v___x_5609_ = l_Lean_snapshotEnvLinterOptions(v_head_5604_, v___y_5599_, v___y_5600_);
if (lean_obj_tag(v___x_5609_) == 0)
{
lean_object* v_a_5610_; lean_object* v___x_5612_; 
v_a_5610_ = lean_ctor_get(v___x_5609_, 0);
lean_inc(v_a_5610_);
lean_dec_ref_known(v___x_5609_, 1);
if (v_isShared_5608_ == 0)
{
lean_ctor_set(v___x_5607_, 1, v_x_5598_);
lean_ctor_set(v___x_5607_, 0, v_a_5610_);
v___x_5612_ = v___x_5607_;
goto v_reusejp_5611_;
}
else
{
lean_object* v_reuseFailAlloc_5614_; 
v_reuseFailAlloc_5614_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_5614_, 0, v_a_5610_);
lean_ctor_set(v_reuseFailAlloc_5614_, 1, v_x_5598_);
v___x_5612_ = v_reuseFailAlloc_5614_;
goto v_reusejp_5611_;
}
v_reusejp_5611_:
{
v_x_5597_ = v_tail_5605_;
v_x_5598_ = v___x_5612_;
goto _start;
}
}
else
{
lean_object* v_a_5615_; lean_object* v___x_5617_; uint8_t v_isShared_5618_; uint8_t v_isSharedCheck_5622_; 
lean_del_object(v___x_5607_);
lean_dec(v_tail_5605_);
lean_dec(v_x_5598_);
v_a_5615_ = lean_ctor_get(v___x_5609_, 0);
v_isSharedCheck_5622_ = !lean_is_exclusive(v___x_5609_);
if (v_isSharedCheck_5622_ == 0)
{
v___x_5617_ = v___x_5609_;
v_isShared_5618_ = v_isSharedCheck_5622_;
goto v_resetjp_5616_;
}
else
{
lean_inc(v_a_5615_);
lean_dec(v___x_5609_);
v___x_5617_ = lean_box(0);
v_isShared_5618_ = v_isSharedCheck_5622_;
goto v_resetjp_5616_;
}
v_resetjp_5616_:
{
lean_object* v___x_5620_; 
if (v_isShared_5618_ == 0)
{
v___x_5620_ = v___x_5617_;
goto v_reusejp_5619_;
}
else
{
lean_object* v_reuseFailAlloc_5621_; 
v_reuseFailAlloc_5621_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5621_, 0, v_a_5615_);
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
}
}
}
LEAN_EXPORT lean_object* l_List_mapM_loop___at___00Lean_addDecl_spec__0___boxed(lean_object* v_x_5624_, lean_object* v_x_5625_, lean_object* v___y_5626_, lean_object* v___y_5627_, lean_object* v___y_5628_){
_start:
{
lean_object* v_res_5629_; 
v_res_5629_ = l_List_mapM_loop___at___00Lean_addDecl_spec__0(v_x_5624_, v_x_5625_, v___y_5626_, v___y_5627_);
lean_dec(v___y_5627_);
lean_dec_ref(v___y_5626_);
return v_res_5629_;
}
}
LEAN_EXPORT lean_object* l_Lean_addDecl(lean_object* v_decl_5630_, uint8_t v_forceExpose_5631_, lean_object* v_a_5632_, lean_object* v_a_5633_){
_start:
{
lean_object* v___x_5635_; 
lean_inc(v_decl_5630_);
v___x_5635_ = l___private_Lean_AddDecl_0__Lean_addDeclCore(v_decl_5630_, v_forceExpose_5631_, v_a_5632_, v_a_5633_);
if (lean_obj_tag(v___x_5635_) == 0)
{
lean_object* v___x_5636_; lean_object* v___x_5637_; lean_object* v___x_5638_; lean_object* v___x_5639_; 
lean_dec_ref_known(v___x_5635_, 1);
v___x_5636_ = l_Lean_Declaration_getTopLevelNames(v_decl_5630_);
v___x_5637_ = lean_box(0);
v___x_5638_ = lean_box(0);
v___x_5639_ = l_List_mapM_loop___at___00Lean_addDecl_spec__0(v___x_5636_, v___x_5637_, v_a_5632_, v_a_5633_);
if (lean_obj_tag(v___x_5639_) == 0)
{
lean_object* v___x_5641_; uint8_t v_isShared_5642_; uint8_t v_isSharedCheck_5646_; 
v_isSharedCheck_5646_ = !lean_is_exclusive(v___x_5639_);
if (v_isSharedCheck_5646_ == 0)
{
lean_object* v_unused_5647_; 
v_unused_5647_ = lean_ctor_get(v___x_5639_, 0);
lean_dec(v_unused_5647_);
v___x_5641_ = v___x_5639_;
v_isShared_5642_ = v_isSharedCheck_5646_;
goto v_resetjp_5640_;
}
else
{
lean_dec(v___x_5639_);
v___x_5641_ = lean_box(0);
v_isShared_5642_ = v_isSharedCheck_5646_;
goto v_resetjp_5640_;
}
v_resetjp_5640_:
{
lean_object* v___x_5644_; 
if (v_isShared_5642_ == 0)
{
lean_ctor_set(v___x_5641_, 0, v___x_5638_);
v___x_5644_ = v___x_5641_;
goto v_reusejp_5643_;
}
else
{
lean_object* v_reuseFailAlloc_5645_; 
v_reuseFailAlloc_5645_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5645_, 0, v___x_5638_);
v___x_5644_ = v_reuseFailAlloc_5645_;
goto v_reusejp_5643_;
}
v_reusejp_5643_:
{
return v___x_5644_;
}
}
}
else
{
lean_object* v_a_5648_; lean_object* v___x_5650_; uint8_t v_isShared_5651_; uint8_t v_isSharedCheck_5655_; 
v_a_5648_ = lean_ctor_get(v___x_5639_, 0);
v_isSharedCheck_5655_ = !lean_is_exclusive(v___x_5639_);
if (v_isSharedCheck_5655_ == 0)
{
v___x_5650_ = v___x_5639_;
v_isShared_5651_ = v_isSharedCheck_5655_;
goto v_resetjp_5649_;
}
else
{
lean_inc(v_a_5648_);
lean_dec(v___x_5639_);
v___x_5650_ = lean_box(0);
v_isShared_5651_ = v_isSharedCheck_5655_;
goto v_resetjp_5649_;
}
v_resetjp_5649_:
{
lean_object* v___x_5653_; 
if (v_isShared_5651_ == 0)
{
v___x_5653_ = v___x_5650_;
goto v_reusejp_5652_;
}
else
{
lean_object* v_reuseFailAlloc_5654_; 
v_reuseFailAlloc_5654_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_5654_, 0, v_a_5648_);
v___x_5653_ = v_reuseFailAlloc_5654_;
goto v_reusejp_5652_;
}
v_reusejp_5652_:
{
return v___x_5653_;
}
}
}
}
else
{
lean_dec(v_decl_5630_);
return v___x_5635_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_addDecl___boxed(lean_object* v_decl_5656_, lean_object* v_forceExpose_5657_, lean_object* v_a_5658_, lean_object* v_a_5659_, lean_object* v_a_5660_){
_start:
{
uint8_t v_forceExpose_boxed_5661_; lean_object* v_res_5662_; 
v_forceExpose_boxed_5661_ = lean_unbox(v_forceExpose_5657_);
v_res_5662_ = l_Lean_addDecl(v_decl_5656_, v_forceExpose_boxed_5661_, v_a_5658_, v_a_5659_);
lean_dec(v_a_5659_);
lean_dec_ref(v_a_5658_);
return v_res_5662_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_addAndCompile_spec__0___redArg(lean_object* v_as_x27_5663_, lean_object* v_b_5664_, lean_object* v___y_5665_){
_start:
{
if (lean_obj_tag(v_as_x27_5663_) == 0)
{
lean_object* v___x_5667_; 
v___x_5667_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_5667_, 0, v_b_5664_);
return v___x_5667_;
}
else
{
lean_object* v_head_5668_; lean_object* v_tail_5669_; lean_object* v___x_5670_; lean_object* v___x_5671_; lean_object* v_env_5672_; lean_object* v_nextMacroScope_5673_; lean_object* v_ngen_5674_; lean_object* v_auxDeclNGen_5675_; lean_object* v_traceState_5676_; lean_object* v_recordedDeps_5677_; lean_object* v_messages_5678_; lean_object* v_infoState_5679_; lean_object* v_snapshotTasks_5680_; lean_object* v___x_5682_; uint8_t v_isShared_5683_; uint8_t v_isSharedCheck_5691_; 
v_head_5668_ = lean_ctor_get(v_as_x27_5663_, 0);
v_tail_5669_ = lean_ctor_get(v_as_x27_5663_, 1);
v___x_5670_ = lean_box(0);
v___x_5671_ = lean_st_ref_take(v___y_5665_);
v_env_5672_ = lean_ctor_get(v___x_5671_, 0);
v_nextMacroScope_5673_ = lean_ctor_get(v___x_5671_, 1);
v_ngen_5674_ = lean_ctor_get(v___x_5671_, 2);
v_auxDeclNGen_5675_ = lean_ctor_get(v___x_5671_, 3);
v_traceState_5676_ = lean_ctor_get(v___x_5671_, 4);
v_recordedDeps_5677_ = lean_ctor_get(v___x_5671_, 6);
v_messages_5678_ = lean_ctor_get(v___x_5671_, 7);
v_infoState_5679_ = lean_ctor_get(v___x_5671_, 8);
v_snapshotTasks_5680_ = lean_ctor_get(v___x_5671_, 9);
v_isSharedCheck_5691_ = !lean_is_exclusive(v___x_5671_);
if (v_isSharedCheck_5691_ == 0)
{
lean_object* v_unused_5692_; 
v_unused_5692_ = lean_ctor_get(v___x_5671_, 5);
lean_dec(v_unused_5692_);
v___x_5682_ = v___x_5671_;
v_isShared_5683_ = v_isSharedCheck_5691_;
goto v_resetjp_5681_;
}
else
{
lean_inc(v_snapshotTasks_5680_);
lean_inc(v_infoState_5679_);
lean_inc(v_messages_5678_);
lean_inc(v_recordedDeps_5677_);
lean_inc(v_traceState_5676_);
lean_inc(v_auxDeclNGen_5675_);
lean_inc(v_ngen_5674_);
lean_inc(v_nextMacroScope_5673_);
lean_inc(v_env_5672_);
lean_dec(v___x_5671_);
v___x_5682_ = lean_box(0);
v_isShared_5683_ = v_isSharedCheck_5691_;
goto v_resetjp_5681_;
}
v_resetjp_5681_:
{
lean_object* v___x_5684_; lean_object* v___x_5685_; lean_object* v___x_5687_; 
lean_inc(v_head_5668_);
v___x_5684_ = l_Lean_markMeta(v_env_5672_, v_head_5668_);
v___x_5685_ = lean_obj_once(&l_Lean_snapshotEnvLinterOptions___closed__2, &l_Lean_snapshotEnvLinterOptions___closed__2_once, _init_l_Lean_snapshotEnvLinterOptions___closed__2);
if (v_isShared_5683_ == 0)
{
lean_ctor_set(v___x_5682_, 5, v___x_5685_);
lean_ctor_set(v___x_5682_, 0, v___x_5684_);
v___x_5687_ = v___x_5682_;
goto v_reusejp_5686_;
}
else
{
lean_object* v_reuseFailAlloc_5690_; 
v_reuseFailAlloc_5690_ = lean_alloc_ctor(0, 10, 0);
lean_ctor_set(v_reuseFailAlloc_5690_, 0, v___x_5684_);
lean_ctor_set(v_reuseFailAlloc_5690_, 1, v_nextMacroScope_5673_);
lean_ctor_set(v_reuseFailAlloc_5690_, 2, v_ngen_5674_);
lean_ctor_set(v_reuseFailAlloc_5690_, 3, v_auxDeclNGen_5675_);
lean_ctor_set(v_reuseFailAlloc_5690_, 4, v_traceState_5676_);
lean_ctor_set(v_reuseFailAlloc_5690_, 5, v___x_5685_);
lean_ctor_set(v_reuseFailAlloc_5690_, 6, v_recordedDeps_5677_);
lean_ctor_set(v_reuseFailAlloc_5690_, 7, v_messages_5678_);
lean_ctor_set(v_reuseFailAlloc_5690_, 8, v_infoState_5679_);
lean_ctor_set(v_reuseFailAlloc_5690_, 9, v_snapshotTasks_5680_);
v___x_5687_ = v_reuseFailAlloc_5690_;
goto v_reusejp_5686_;
}
v_reusejp_5686_:
{
lean_object* v___x_5688_; 
v___x_5688_ = lean_st_ref_put(v___y_5665_, v___x_5687_);
v_as_x27_5663_ = v_tail_5669_;
v_b_5664_ = v___x_5670_;
goto _start;
}
}
}
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_addAndCompile_spec__0___redArg___boxed(lean_object* v_as_x27_5693_, lean_object* v_b_5694_, lean_object* v___y_5695_, lean_object* v___y_5696_){
_start:
{
lean_object* v_res_5697_; 
v_res_5697_ = l_List_forIn_x27_loop___at___00Lean_addAndCompile_spec__0___redArg(v_as_x27_5693_, v_b_5694_, v___y_5695_);
lean_dec(v___y_5695_);
lean_dec(v_as_x27_5693_);
return v_res_5697_;
}
}
LEAN_EXPORT lean_object* l_Lean_addAndCompile(lean_object* v_decl_5698_, uint8_t v_logCompileErrors_5699_, uint8_t v_markMeta_5700_, lean_object* v_a_5701_, lean_object* v_a_5702_){
_start:
{
uint8_t v___x_5704_; lean_object* v___x_5705_; 
v___x_5704_ = 0;
lean_inc(v_decl_5698_);
v___x_5705_ = l_Lean_addDecl(v_decl_5698_, v___x_5704_, v_a_5701_, v_a_5702_);
if (lean_obj_tag(v___x_5705_) == 0)
{
lean_dec_ref_known(v___x_5705_, 1);
if (v_markMeta_5700_ == 0)
{
lean_object* v___x_5706_; 
v___x_5706_ = l_Lean_compileDecl(v_decl_5698_, v_logCompileErrors_5699_, v_a_5701_, v_a_5702_);
return v___x_5706_;
}
else
{
lean_object* v___x_5707_; lean_object* v___x_5708_; lean_object* v___x_5709_; lean_object* v___x_5710_; 
lean_inc(v_decl_5698_);
v___x_5707_ = l_Lean_Declaration_getNames(v_decl_5698_);
v___x_5708_ = lean_box(0);
v___x_5709_ = l_List_forIn_x27_loop___at___00Lean_addAndCompile_spec__0___redArg(v___x_5707_, v___x_5708_, v_a_5702_);
lean_dec(v___x_5707_);
lean_dec_ref(v___x_5709_);
v___x_5710_ = l_Lean_compileDecl(v_decl_5698_, v_logCompileErrors_5699_, v_a_5701_, v_a_5702_);
return v___x_5710_;
}
}
else
{
lean_dec(v_decl_5698_);
return v___x_5705_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_addAndCompile___boxed(lean_object* v_decl_5711_, lean_object* v_logCompileErrors_5712_, lean_object* v_markMeta_5713_, lean_object* v_a_5714_, lean_object* v_a_5715_, lean_object* v_a_5716_){
_start:
{
uint8_t v_logCompileErrors_boxed_5717_; uint8_t v_markMeta_boxed_5718_; lean_object* v_res_5719_; 
v_logCompileErrors_boxed_5717_ = lean_unbox(v_logCompileErrors_5712_);
v_markMeta_boxed_5718_ = lean_unbox(v_markMeta_5713_);
v_res_5719_ = l_Lean_addAndCompile(v_decl_5711_, v_logCompileErrors_boxed_5717_, v_markMeta_boxed_5718_, v_a_5714_, v_a_5715_);
lean_dec(v_a_5715_);
lean_dec_ref(v_a_5714_);
return v_res_5719_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_addAndCompile_spec__0(lean_object* v_as_5720_, lean_object* v_as_x27_5721_, lean_object* v_b_5722_, lean_object* v_a_5723_, lean_object* v___y_5724_, lean_object* v___y_5725_){
_start:
{
lean_object* v___x_5727_; 
v___x_5727_ = l_List_forIn_x27_loop___at___00Lean_addAndCompile_spec__0___redArg(v_as_x27_5721_, v_b_5722_, v___y_5725_);
return v___x_5727_;
}
}
LEAN_EXPORT lean_object* l_List_forIn_x27_loop___at___00Lean_addAndCompile_spec__0___boxed(lean_object* v_as_5728_, lean_object* v_as_x27_5729_, lean_object* v_b_5730_, lean_object* v_a_5731_, lean_object* v___y_5732_, lean_object* v___y_5733_, lean_object* v___y_5734_){
_start:
{
lean_object* v_res_5735_; 
v_res_5735_ = l_List_forIn_x27_loop___at___00Lean_addAndCompile_spec__0(v_as_5728_, v_as_x27_5729_, v_b_5730_, v_a_5731_, v___y_5732_, v___y_5733_);
lean_dec(v___y_5733_);
lean_dec_ref(v___y_5732_);
lean_dec(v_as_x27_5729_);
lean_dec(v_as_5728_);
return v_res_5735_;
}
}
lean_object* runtime_initialize_Lean_Meta_Sorry(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_CollectAxioms(uint8_t builtin);
lean_object* runtime_initialize_Lean_OriginalConstKind(uint8_t builtin);
lean_object* runtime_initialize_Lean_AutoDecl(uint8_t builtin);
lean_object* runtime_initialize_Lean_Linter_Init(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_MetaAttr(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_RecDepth(uint8_t builtin);
lean_object* runtime_initialize_Lean_Util_FoldConsts(uint8_t builtin);
lean_object* runtime_initialize_Lean_OriginalConstKind(uint8_t builtin);
void lean_initialize_runtime_module();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lean_AddDecl(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize_runtime_module();
res = runtime_initialize_Lean_Meta_Sorry(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_CollectAxioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_OriginalConstKind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_AutoDecl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Linter_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_MetaAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_RecDepth(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Util_FoldConsts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_OriginalConstKind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_1069955831____hygCtx___hyg_4_();
if (lean_io_result_is_error(res)) return res;
l_Lean_warn_sorry = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_warn_sorry);
lean_dec_ref(res);
res = l___private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_2905870216____hygCtx___hyg_4_();
if (lean_io_result_is_error(res)) return res;
l_Lean_trustEvalAsAxioms = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_trustEvalAsAxioms);
lean_dec_ref(res);
res = l___private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_1501391122____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l_Lean_nativeComputationRefExt = lean_io_result_get_value(res);
lean_mark_persistent(l_Lean_nativeComputationRefExt);
lean_dec_ref(res);
res = l___private_Lean_AddDecl_0__Lean_initFn_00___x40_Lean_AddDecl_337188874____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lean_AddDecl(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lean_Meta_Sorry(uint8_t builtin);
lean_object* initialize_Lean_Util_CollectAxioms(uint8_t builtin);
lean_object* initialize_Lean_OriginalConstKind(uint8_t builtin);
lean_object* initialize_Lean_AutoDecl(uint8_t builtin);
lean_object* initialize_Lean_Linter_Init(uint8_t builtin);
lean_object* initialize_Lean_Compiler_MetaAttr(uint8_t builtin);
lean_object* initialize_Lean_Util_RecDepth(uint8_t builtin);
lean_object* initialize_Lean_Util_FoldConsts(uint8_t builtin);
lean_object* initialize_Lean_OriginalConstKind(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lean_AddDecl(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lean_Meta_Sorry(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_CollectAxioms(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_OriginalConstKind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_AutoDecl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Linter_Init(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_MetaAttr(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_RecDepth(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Util_FoldConsts(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_OriginalConstKind(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_AddDecl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lean_AddDecl(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lean_AddDecl(builtin);
}
#ifdef __cplusplus
}
#endif
