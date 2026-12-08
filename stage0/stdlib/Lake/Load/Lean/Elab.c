// Lean compiler output
// Module: Lake.Load.Lean.Elab
// Imports: public import Lake.Load.Config import Lean.Compiler.IR.CompilerM import Lean.Elab.Frontend import Lake.DSL.Extensions import Lake.Util.JsonObject import Init.System.Platform import Lake.DSL.AttributesCore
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
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lean_instBEqImport_beq(lean_object*, lean_object*);
lean_object* l_Lean_Json_getObjValD(lean_object*, lean_object*);
lean_object* l_Lean_Json_getNat_x3f(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
lean_object* l_Lean_instInhabitedPersistentEnvExtension___redArg();
lean_object* lean_array_get_borrowed(lean_object*, lean_object*, lean_object*);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, uint8_t);
lean_object* l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lake_LogEntry_ofMessage(lean_object*);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
lean_object* l_Lean_Name_num___override(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
uint64_t lean_uint64_shift_right(uint64_t, uint64_t);
uint64_t lean_uint64_xor(uint64_t, uint64_t);
size_t lean_uint64_to_usize(uint64_t);
size_t lean_usize_of_nat(lean_object*);
size_t lean_usize_sub(size_t, size_t);
size_t lean_usize_land(size_t, size_t);
uint8_t lean_name_eq(lean_object*, lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
size_t lean_usize_shift_right(size_t, size_t);
lean_object* lean_usize_to_nat(size_t);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
lean_object* l_Lean_instInhabitedPersistentArrayNode_default___redArg();
size_t lean_usize_shift_left(size_t, size_t);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_String_toName(lean_object*);
uint8_t l_Lean_Name_isAnonymous(lean_object*);
lean_object* l_Lean_Json_getStr_x3f(lean_object*);
lean_object* l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_JsonNumber_fromNat(lean_object*);
lean_object* l_Lake_lowerHexUInt64(uint64_t);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
uint8_t lean_string_compare(lean_object*, lean_object*);
lean_object* lean_nat_mul(lean_object*, lean_object*);
lean_object* l_mkPanicMessageWithDecl(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_panic_fn_borrowed(lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_array_to_list(lean_object*);
lean_object* l_List_foldl___at___00Array_appendList_spec__0___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Json_mkObj(lean_object*);
lean_object* l_Lean_Name_mkStr2(lean_object*, lean_object*);
extern lean_object* l_Lean_NameSet_empty;
lean_object* l_Lean_NameSet_insert(lean_object*, lean_object*);
lean_object* l_Lean_readModuleData(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
lean_object* lean_st_mk_ref(lean_object*);
lean_object* lean_st_ref_get(lean_object*);
uint64_t l_Lean_instHashableImport_hash(lean_object*);
uint64_t lean_uint64_mix_hash(uint64_t, uint64_t);
lean_object* lean_enable_initializer_execution();
lean_object* l_Lean_importModules(lean_object*, lean_object*, uint32_t, lean_object*, uint8_t, uint8_t, uint8_t, lean_object*);
lean_object* lean_st_ref_take(lean_object*);
lean_object* lean_array_uset(lean_object*, size_t, lean_object*);
lean_object* lean_nat_div(lean_object*, lean_object*);
lean_object* lean_array_propagate_mark(lean_object*, lean_object*);
uint8_t lean_is_scalar(lean_object*);
lean_object* lean_array_fget(lean_object*, lean_object*);
lean_object* lean_array_fset(lean_object*, lean_object*, lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* lean_array_uget(lean_object*, size_t);
lean_object* lean_st_ref_put(lean_object*, lean_object*);
extern lean_object* l_Lean_persistentEnvExtensionsRef;
lean_object* l_Lean_mkExtNameMap(lean_object*);
lean_object* l_Lean_Name_mkStr3(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_NameSet_contains(lean_object*, lean_object*);
lean_object* l_Lean_Name_fromJson_x3f(lean_object*);
lean_object* l_Lake_Hash_fromJson_x3f(lean_object*);
lean_object* l_Lean_Json_pretty(lean_object*, lean_object*);
lean_object* lean_mk_io_user_error(lean_object*);
lean_object* l_IO_FS_readFile(lean_object*);
lean_object* lean_string_utf8_byte_size(lean_object*);
lean_object* l_Lean_Parser_mkInputContext___redArg(lean_object*, lean_object*, uint8_t, lean_object*);
lean_object* l_Lean_Parser_parseHeader(lean_object*, lean_object*);
lean_object* l_Lean_Elab_HeaderSyntax_imports(lean_object*, uint8_t);
lean_object* l_Lean_FileMap_toPosition(lean_object*, lean_object*);
lean_object* lean_io_error_to_string(lean_object*);
lean_object* l_Lean_MessageData_ofFormat(lean_object*);
lean_object* l_Lean_MessageLog_add(lean_object*, lean_object*);
lean_object* l_Lean_mkEmptyEnvironment(uint32_t);
lean_object* l_Lean_Syntax_getPos_x3f(lean_object*, uint8_t);
extern lean_object* l_Lake_nameExt;
lean_object* l_Lean_Elab_Command_mkState(lean_object*, lean_object*, lean_object*);
lean_object* l_Lean_Elab_IO_processCommands(lean_object*, lean_object*, lean_object*);
uint8_t l_Lean_MessageLog_hasErrors(lean_object*);
extern lean_object* l_Lake_optsExt;
extern lean_object* l_Lake_dirExt;
lean_object* l_Lean_Environment_setMainModule(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_mk(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_try_lock(lean_object*, uint8_t);
lean_object* lean_io_prim_handle_unlock(lean_object*);
lean_object* lean_io_prim_handle_lock(lean_object*, uint8_t);
lean_object* l_System_FilePath_fileName(lean_object*);
extern lean_object* l_Lake_defaultLakeDir;
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
lean_object* l_Nat_reprFast(lean_object*);
lean_object* l_IO_FS_createDirAll(lean_object*);
lean_object* l_System_FilePath_withExtension(lean_object*, lean_object*);
lean_object* l_Lake_computeTextFileHash(lean_object*);
lean_object* lean_io_remove_file(lean_object*);
extern lean_object* l_System_Platform_target;
lean_object* l_Lake_Env_leanGithash(lean_object*);
lean_object* l_IO_FS_Handle_putStrLn(lean_object*, lean_object*);
lean_object* lean_io_prim_handle_flush(lean_object*);
lean_object* lean_io_prim_handle_truncate(lean_object*);
lean_object* l_Lean_writeModule(lean_object*, lean_object*, uint8_t);
lean_object* l_IO_FS_Handle_readToEnd(lean_object*);
lean_object* l_Lean_Json_parse(lean_object*);
lean_object* l_Lean_Json_getObj_x3f(lean_object*);
lean_object* l_Lake_JsonObject_getJson_x3f(lean_object*, lean_object*);
uint8_t l_System_FilePath_pathExists(lean_object*);
uint8_t lean_uint64_dec_eq(uint64_t, uint64_t);
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_initFn___closed__0_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_initFn___closed__0_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2_;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_initFn___closed__1_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2__once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_initFn___closed__1_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2_;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_initFn_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2_();
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_initFn_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2____boxed(lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importEnvCache;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importModulesUsingCache_unsafe__4();
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importModulesUsingCache_unsafe__4___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1___redArg___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__5___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__3___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__3___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__1(lean_object*, size_t, size_t, uint64_t);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6_spec__7___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6___redArg___usize(size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6___redArg___usize___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4___redArg(lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0___redArg___boxed(lean_object*, lean_object*);
static const lean_array_object l_Lake_importModulesUsingCache___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_importModulesUsingCache___closed__0 = (const lean_object*)&l_Lake_importModulesUsingCache___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_importModulesUsingCache(lean_object*, lean_object*, uint32_t);
LEAN_EXPORT lean_object* l_Lake_importModulesUsingCache___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__5(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6_spec__7(lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_processHeader___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_processHeader___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_processHeader___closed__0_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_processHeader(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_processHeader___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_configModuleName___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "lakefile"};
static const lean_object* l_Lake_configModuleName___closed__0 = (const lean_object*)&l_Lake_configModuleName___closed__0_value;
static const lean_ctor_object l_Lake_configModuleName___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l_Lake_configModuleName___closed__0_value),LEAN_SCALAR_PTR_LITERAL(249, 28, 93, 140, 254, 254, 56, 70)}};
static const lean_object* l_Lake_configModuleName___closed__1 = (const lean_object*)&l_Lake_configModuleName___closed__1_value;
LEAN_EXPORT const lean_object* l_Lake_configModuleName = (const lean_object*)&l_Lake_configModuleName___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__2(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__2(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__3(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMFrom0___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__3(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMFrom0___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1___closed__0;
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__0___boxed, .m_arity = 3, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___closed__0_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 35, .m_capacity = 35, .m_length = 34, .m_data = ": package configuration has errors"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___closed__1 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___closed__1_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lake_environment_add(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_addToEnv___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lake"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "packageAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__1 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__1_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__2_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__2_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__1_value),LEAN_SCALAR_PTR_LITERAL(246, 216, 234, 151, 184, 29, 39, 9)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__2 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__2_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__3;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "packageDepAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__4 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__4_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__5_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__5_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__4_value),LEAN_SCALAR_PTR_LITERAL(45, 68, 99, 181, 205, 9, 187, 35)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__5 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__5_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__6_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__6;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "postUpdateAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__7 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__7_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__8_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__8_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__7_value),LEAN_SCALAR_PTR_LITERAL(85, 79, 83, 54, 241, 232, 152, 172)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__8 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__8_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__9_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__9;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "cacheServiceAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__10 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__10_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__11_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__11_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__10_value),LEAN_SCALAR_PTR_LITERAL(13, 178, 58, 239, 111, 131, 38, 45)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__11 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__11_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__12;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "scriptAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__13 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__13_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__14_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__14_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__14_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__13_value),LEAN_SCALAR_PTR_LITERAL(26, 29, 82, 124, 109, 105, 242, 204)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__14 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__14_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__15_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__15;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__16_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "defaultScriptAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__16 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__16_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__17_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__17_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__17_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__16_value),LEAN_SCALAR_PTR_LITERAL(102, 220, 227, 87, 142, 243, 134, 10)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__17 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__17_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__18_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__18;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__19_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "leanLibAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__19 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__19_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__20_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__20_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__19_value),LEAN_SCALAR_PTR_LITERAL(32, 216, 106, 32, 231, 39, 130, 108)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__20 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__20_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__21;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__22_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "leanExeAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__22 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__22_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__23_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__23_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__23_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__22_value),LEAN_SCALAR_PTR_LITERAL(188, 182, 7, 15, 47, 104, 138, 158)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__23 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__23_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__24_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__24;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__25_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "externLibAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__25 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__25_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__26_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__26_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__26_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__25_value),LEAN_SCALAR_PTR_LITERAL(101, 0, 33, 72, 82, 211, 54, 104)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__26 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__26_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__27;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "targetAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__28 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__28_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__29_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__29_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__29_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__28_value),LEAN_SCALAR_PTR_LITERAL(230, 170, 78, 40, 161, 217, 169, 127)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__29 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__29_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__30;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__31_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 18, .m_capacity = 18, .m_length = 17, .m_data = "defaultTargetAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__31 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__31_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__32_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__32_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__31_value),LEAN_SCALAR_PTR_LITERAL(136, 50, 195, 92, 10, 179, 138, 115)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__32 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__32_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__33;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__34_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "testDriverAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__34 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__34_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__35_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__35_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__35_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__34_value),LEAN_SCALAR_PTR_LITERAL(145, 171, 145, 31, 167, 29, 89, 20)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__35 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__35_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__36_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__36;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__37_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 15, .m_capacity = 15, .m_length = 14, .m_data = "lintDriverAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__37 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__37_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__38_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__38_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__38_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__37_value),LEAN_SCALAR_PTR_LITERAL(162, 200, 112, 121, 111, 252, 78, 167)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__38 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__38_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__39_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__39;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__40_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 16, .m_capacity = 16, .m_length = 15, .m_data = "moduleFacetAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__40 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__40_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__41_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__41_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__41_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__40_value),LEAN_SCALAR_PTR_LITERAL(184, 177, 55, 179, 152, 236, 7, 155)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__41 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__41_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__42_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__42;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__43_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "packageFacetAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__43 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__43_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__44_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__44_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__44_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__43_value),LEAN_SCALAR_PTR_LITERAL(30, 214, 121, 146, 170, 223, 202, 251)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__44 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__44_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__45_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__45;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__46_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 17, .m_capacity = 17, .m_length = 16, .m_data = "libraryFacetAttr"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__46 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__46_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__47_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(111, 69, 182, 10, 108, 181, 149, 180)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__47_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__47_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__46_value),LEAN_SCALAR_PTR_LITERAL(68, 159, 200, 109, 254, 124, 216, 54)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__47 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__47_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__48_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__48;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__49_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Lean"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__49 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__49_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__50_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "docStringExt"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__50 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__50_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__51_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__49_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__51_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__51_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__50_value),LEAN_SCALAR_PTR_LITERAL(220, 176, 252, 112, 223, 70, 141, 135)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__51 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__51_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__52_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__52;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__53_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "IR"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__53 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__53_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__54_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "declMapExt"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__54 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__54_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__55_value_aux_0 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__49_value),LEAN_SCALAR_PTR_LITERAL(70, 193, 83, 126, 233, 67, 208, 165)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__55_value_aux_1 = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__55_value_aux_0),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__53_value),LEAN_SCALAR_PTR_LITERAL(225, 220, 115, 150, 240, 139, 111, 12)}};
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__55_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__55_value_aux_1),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__54_value),LEAN_SCALAR_PTR_LITERAL(176, 236, 150, 45, 29, 146, 124, 106)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__55 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__55_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__56_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__56;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1___lam__0(lean_object*, lean_object*, lean_object*);
static lean_once_cell_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1___closed__0;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1(lean_object*, lean_object*, uint8_t, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__2(lean_object*, lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__2___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__3(lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__3___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0_spec__1___redArg(lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.Data.DTreeMap.Internal.Balancing"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.balanceL!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "balanceL! input was not balanced"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__2_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__3_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__3;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__4_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__4;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 37, .m_capacity = 37, .m_length = 36, .m_data = "Std.DTreeMap.Internal.Impl.balanceR!"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__5 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__5_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 33, .m_capacity = 33, .m_length = 32, .m_data = "balanceR! input was not balanced"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__6 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__6_value;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__7_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__7;
static lean_once_cell_t l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__8_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__8;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__1_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0(lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__1(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 4, .m_capacity = 4, .m_length = 3, .m_data = "idx"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__0_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "name"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__1 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__1_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "platform"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__2 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__2_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "leanHash"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__3 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__3_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "configHash"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__4 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__4_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "options"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__5 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__5_value;
static const lean_array_object l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__6 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__6_value;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson(lean_object*);
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__1(lean_object*, lean_object*);
static const lean_closure_object l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__1(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__1___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__2___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__3___boxed(lean_object*, lean_object*);
static const lean_string_object l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "[anonymous]"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__0 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__0_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 25, .m_capacity = 25, .m_length = 24, .m_data = "expected a `Name`, got '"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__1 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__1_value;
static const lean_string_object l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "'"};
static const lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__2 = (const lean_object*)&l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__2_value;
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5(lean_object*, lean_object*);
static const lean_string_object l_Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 28, .m_capacity = 28, .m_length = 27, .m_data = "expected a `NameMap`, got '"};
static const lean_object* l_Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4___closed__0 = (const lean_object*)&l_Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4___closed__0_value;
LEAN_EXPORT lean_object* l_Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4(lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4___boxed(lean_object*, lean_object*);
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "_private"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__0_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(103, 214, 75, 80, 34, 198, 193, 153)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__1 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__1_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__1_value),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(91, 223, 152, 205, 91, 21, 95, 180)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__2 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__2_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Load"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__3 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__3_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__2_value),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__3_value),LEAN_SCALAR_PTR_LITERAL(220, 161, 253, 19, 127, 236, 68, 167)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__4 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__4_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__4_value),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__49_value),LEAN_SCALAR_PTR_LITERAL(253, 154, 30, 39, 33, 163, 227, 110)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__5 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__5_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__6_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "Elab"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__6 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__6_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__7_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__5_value),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__6_value),LEAN_SCALAR_PTR_LITERAL(203, 94, 47, 233, 25, 155, 207, 4)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__7 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__7_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__8_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 2}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__7_value),((lean_object*)(((size_t)(0) << 1) | 1)),LEAN_SCALAR_PTR_LITERAL(182, 71, 227, 32, 192, 195, 122, 155)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__8 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__8_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__9_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__8_value),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__0_value),LEAN_SCALAR_PTR_LITERAL(214, 249, 1, 41, 61, 175, 29, 187)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__9 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__9_value;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__10_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "ConfigTrace"};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__10 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__10_value;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__11_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__9_value),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__10_value),LEAN_SCALAR_PTR_LITERAL(112, 234, 7, 233, 55, 68, 23, 133)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__11 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__11_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__12_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__12;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__13_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__13 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__13_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__15_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__0_value),LEAN_SCALAR_PTR_LITERAL(84, 246, 160, 71, 192, 5, 128, 186)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__15 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__15_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__16_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__16;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__17_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__17;
static const lean_string_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__18_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = ": "};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__18 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__18_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__19_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__19;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__20_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__1_value),LEAN_SCALAR_PTR_LITERAL(84, 246, 234, 130, 97, 205, 144, 82)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__20 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__20_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__21_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__21;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__22_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__22;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__23_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__23;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__24_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__2_value),LEAN_SCALAR_PTR_LITERAL(227, 42, 147, 74, 160, 173, 203, 244)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__24 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__24_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__25_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__25;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__26_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__26;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__27_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__27;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__28_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__3_value),LEAN_SCALAR_PTR_LITERAL(240, 241, 210, 157, 244, 84, 172, 19)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__28 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__28_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__29_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__29;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__30_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__30;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__31_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__31;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__32_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__4_value),LEAN_SCALAR_PTR_LITERAL(226, 162, 205, 82, 193, 115, 8, 28)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__32 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__32_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__33_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__33;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__34_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__34;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__35_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__35;
static const lean_ctor_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__36_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__5_value),LEAN_SCALAR_PTR_LITERAL(15, 45, 121, 141, 112, 165, 100, 9)}};
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__36 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__36_value;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__37_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__37;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__38_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__38;
static lean_once_cell_t l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__39_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__39;
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson(lean_object*);
static const lean_closure_object l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace___closed__0 = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace___closed__0_value;
LEAN_EXPORT const lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace = (const lean_object*)&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace___closed__0_value;
static const lean_string_object l_Lake_importConfigFile___lam__0___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 108, .m_capacity = 108, .m_length = 107, .m_data = "could not acquire an exclusive configuration lock; another process may already be reconfiguring the package"};
static const lean_object* l_Lake_importConfigFile___lam__0___closed__0 = (const lean_object*)&l_Lake_importConfigFile___lam__0___closed__0_value;
static lean_once_cell_t l_Lake_importConfigFile___lam__0___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_importConfigFile___lam__0___closed__1;
LEAN_EXPORT lean_object* l_Lake_importConfigFile___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_importConfigFile___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l_Lake_importConfigFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 32, .m_capacity = 32, .m_length = 31, .m_data = "invalid configuration file name"};
static const lean_object* l_Lake_importConfigFile___closed__0 = (const lean_object*)&l_Lake_importConfigFile___closed__0_value;
static const lean_ctor_object l_Lake_importConfigFile___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 8, .m_other = 1, .m_tag = 0}, .m_objs = {((lean_object*)&l_Lake_importConfigFile___closed__0_value),LEAN_SCALAR_PTR_LITERAL(3, 0, 0, 0, 0, 0, 0, 0)}};
static const lean_object* l_Lake_importConfigFile___closed__1 = (const lean_object*)&l_Lake_importConfigFile___closed__1_value;
static const lean_string_object l_Lake_importConfigFile___closed__2_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "config"};
static const lean_object* l_Lake_importConfigFile___closed__2 = (const lean_object*)&l_Lake_importConfigFile___closed__2_value;
static const lean_string_object l_Lake_importConfigFile___closed__3_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "olean"};
static const lean_object* l_Lake_importConfigFile___closed__3 = (const lean_object*)&l_Lake_importConfigFile___closed__3_value;
static const lean_string_object l_Lake_importConfigFile___closed__4_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 12, .m_capacity = 12, .m_length = 11, .m_data = "olean.trace"};
static const lean_object* l_Lake_importConfigFile___closed__4 = (const lean_object*)&l_Lake_importConfigFile___closed__4_value;
static const lean_string_object l_Lake_importConfigFile___closed__5_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "olean.lock"};
static const lean_object* l_Lake_importConfigFile___closed__5 = (const lean_object*)&l_Lake_importConfigFile___closed__5_value;
LEAN_EXPORT lean_object* l_Lake_importConfigFile(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_importConfigFile___boxed(lean_object*, lean_object*, lean_object*);
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_initFn___closed__0_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_1_; lean_object* v___x_2_; lean_object* v___x_3_; 
v___x_1_ = lean_box(0);
v___x_2_ = lean_unsigned_to_nat(16u);
v___x_3_ = lean_mk_array(v___x_2_, v___x_1_);
return v___x_3_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_initFn___closed__1_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2_(void){
_start:
{
lean_object* v___x_4_; lean_object* v___x_5_; lean_object* v___x_6_; 
v___x_4_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_initFn___closed__0_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2_, &l___private_Lake_Load_Lean_Elab_0__Lake_initFn___closed__0_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2__once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_initFn___closed__0_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2_);
v___x_5_ = lean_unsigned_to_nat(0u);
v___x_6_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_6_, 0, v___x_5_);
lean_ctor_set(v___x_6_, 1, v___x_4_);
return v___x_6_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_initFn_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2_(){
_start:
{
lean_object* v___x_8_; lean_object* v___x_9_; lean_object* v___x_10_; 
v___x_8_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_initFn___closed__1_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2_, &l___private_Lake_Load_Lean_Elab_0__Lake_initFn___closed__1_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2__once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_initFn___closed__1_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2_);
v___x_9_ = lean_st_mk_ref(v___x_8_);
v___x_10_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_10_, 0, v___x_9_);
return v___x_10_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_initFn_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2____boxed(lean_object* v_a_11_){
_start:
{
lean_object* v_res_12_; 
v_res_12_ = l___private_Lake_Load_Lean_Elab_0__Lake_initFn_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2_();
return v_res_12_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importModulesUsingCache_unsafe__4(){
_start:
{
lean_object* v___x_14_; 
v___x_14_ = lean_enable_initializer_execution();
return v___x_14_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importModulesUsingCache_unsafe__4___boxed(lean_object* v_a_15_){
_start:
{
lean_object* v_res_16_; 
v_res_16_ = l___private_Lake_Load_Lean_Elab_0__Lake_importModulesUsingCache_unsafe__4();
return v_res_16_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1___redArg(lean_object* v_xs_17_, lean_object* v_ys_18_, lean_object* v_x_19_){
_start:
{
lean_object* v_zero_20_; uint8_t v_isZero_21_; 
v_zero_20_ = lean_unsigned_to_nat(0u);
v_isZero_21_ = lean_nat_dec_eq(v_x_19_, v_zero_20_);
if (v_isZero_21_ == 1)
{
lean_dec(v_x_19_);
return v_isZero_21_;
}
else
{
lean_object* v_one_22_; lean_object* v_n_23_; lean_object* v___x_24_; lean_object* v___x_25_; uint8_t v___x_26_; 
v_one_22_ = lean_unsigned_to_nat(1u);
v_n_23_ = lean_nat_sub(v_x_19_, v_one_22_);
lean_dec(v_x_19_);
v___x_24_ = lean_array_fget_borrowed(v_xs_17_, v_n_23_);
v___x_25_ = lean_array_fget_borrowed(v_ys_18_, v_n_23_);
v___x_26_ = l_Lean_instBEqImport_beq(v___x_24_, v___x_25_);
if (v___x_26_ == 0)
{
lean_dec(v_n_23_);
return v___x_26_;
}
else
{
v_x_19_ = v_n_23_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1___redArg___boxed(lean_object* v_xs_28_, lean_object* v_ys_29_, lean_object* v_x_30_){
_start:
{
uint8_t v_res_31_; lean_object* v_r_32_; 
v_res_31_ = l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1___redArg(v_xs_28_, v_ys_29_, v_x_30_);
lean_dec_ref(v_ys_29_);
lean_dec_ref(v_xs_28_);
v_r_32_ = lean_box(v_res_31_);
return v_r_32_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__5___redArg(lean_object* v_a_33_, lean_object* v_b_34_, lean_object* v_x_35_){
_start:
{
if (lean_obj_tag(v_x_35_) == 0)
{
lean_dec(v_b_34_);
lean_dec_ref(v_a_33_);
return v_x_35_;
}
else
{
lean_object* v_key_36_; lean_object* v_value_37_; lean_object* v_tail_38_; lean_object* v___x_40_; uint8_t v_isShared_41_; uint8_t v_isSharedCheck_52_; 
v_key_36_ = lean_ctor_get(v_x_35_, 0);
v_value_37_ = lean_ctor_get(v_x_35_, 1);
v_tail_38_ = lean_ctor_get(v_x_35_, 2);
v_isSharedCheck_52_ = !lean_is_exclusive(v_x_35_);
if (v_isSharedCheck_52_ == 0)
{
v___x_40_ = v_x_35_;
v_isShared_41_ = v_isSharedCheck_52_;
goto v_resetjp_39_;
}
else
{
lean_inc(v_tail_38_);
lean_inc(v_value_37_);
lean_inc(v_key_36_);
lean_dec(v_x_35_);
v___x_40_ = lean_box(0);
v_isShared_41_ = v_isSharedCheck_52_;
goto v_resetjp_39_;
}
v_resetjp_39_:
{
lean_object* v___x_47_; lean_object* v___x_48_; uint8_t v___x_49_; 
v___x_47_ = lean_array_get_size(v_key_36_);
v___x_48_ = lean_array_get_size(v_a_33_);
v___x_49_ = lean_nat_dec_eq(v___x_47_, v___x_48_);
if (v___x_49_ == 0)
{
goto v___jp_42_;
}
else
{
uint8_t v___x_50_; 
v___x_50_ = l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1___redArg(v_key_36_, v_a_33_, v___x_47_);
if (v___x_50_ == 0)
{
goto v___jp_42_;
}
else
{
lean_object* v___x_51_; 
lean_del_object(v___x_40_);
lean_dec(v_value_37_);
lean_dec(v_key_36_);
v___x_51_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_51_, 0, v_a_33_);
lean_ctor_set(v___x_51_, 1, v_b_34_);
lean_ctor_set(v___x_51_, 2, v_tail_38_);
return v___x_51_;
}
}
v___jp_42_:
{
lean_object* v___x_43_; lean_object* v___x_45_; 
v___x_43_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__5___redArg(v_a_33_, v_b_34_, v_tail_38_);
if (v_isShared_41_ == 0)
{
lean_ctor_set(v___x_40_, 2, v___x_43_);
v___x_45_ = v___x_40_;
goto v_reusejp_44_;
}
else
{
lean_object* v_reuseFailAlloc_46_; 
v_reuseFailAlloc_46_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_46_, 0, v_key_36_);
lean_ctor_set(v_reuseFailAlloc_46_, 1, v_value_37_);
lean_ctor_set(v_reuseFailAlloc_46_, 2, v___x_43_);
v___x_45_ = v_reuseFailAlloc_46_;
goto v_reusejp_44_;
}
v_reusejp_44_:
{
return v___x_45_;
}
}
}
}
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__3___redArg(lean_object* v_a_53_, lean_object* v_x_54_){
_start:
{
if (lean_obj_tag(v_x_54_) == 0)
{
uint8_t v___x_55_; 
v___x_55_ = 0;
return v___x_55_;
}
else
{
lean_object* v_key_56_; lean_object* v_tail_57_; lean_object* v___x_58_; lean_object* v___x_59_; uint8_t v___x_60_; 
v_key_56_ = lean_ctor_get(v_x_54_, 0);
v_tail_57_ = lean_ctor_get(v_x_54_, 2);
v___x_58_ = lean_array_get_size(v_key_56_);
v___x_59_ = lean_array_get_size(v_a_53_);
v___x_60_ = lean_nat_dec_eq(v___x_58_, v___x_59_);
if (v___x_60_ == 0)
{
v_x_54_ = v_tail_57_;
goto _start;
}
else
{
uint8_t v___x_62_; 
v___x_62_ = l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1___redArg(v_key_56_, v_a_53_, v___x_58_);
if (v___x_62_ == 0)
{
v_x_54_ = v_tail_57_;
goto _start;
}
else
{
return v___x_62_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__3___redArg___boxed(lean_object* v_a_64_, lean_object* v_x_65_){
_start:
{
uint8_t v_res_66_; lean_object* v_r_67_; 
v_res_66_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__3___redArg(v_a_64_, v_x_65_);
lean_dec(v_x_65_);
lean_dec_ref(v_a_64_);
v_r_67_ = lean_box(v_res_66_);
return v_r_67_;
}
}
LEAN_EXPORT uint64_t l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__1(lean_object* v_as_68_, size_t v_i_69_, size_t v_stop_70_, uint64_t v_b_71_){
_start:
{
uint8_t v___x_72_; 
v___x_72_ = lean_usize_dec_eq(v_i_69_, v_stop_70_);
if (v___x_72_ == 0)
{
lean_object* v___x_73_; uint64_t v___x_74_; uint64_t v___x_75_; size_t v___x_76_; size_t v___x_77_; 
v___x_73_ = lean_array_uget_borrowed(v_as_68_, v_i_69_);
v___x_74_ = l_Lean_instHashableImport_hash(v___x_73_);
v___x_75_ = lean_uint64_mix_hash(v_b_71_, v___x_74_);
v___x_76_ = ((size_t)1ULL);
v___x_77_ = lean_usize_add(v_i_69_, v___x_76_);
v_i_69_ = v___x_77_;
v_b_71_ = v___x_75_;
goto _start;
}
else
{
return v_b_71_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__1___boxed(lean_object* v_as_79_, lean_object* v_i_80_, lean_object* v_stop_81_, lean_object* v_b_82_){
_start:
{
size_t v_i_boxed_83_; size_t v_stop_boxed_84_; uint64_t v_b_boxed_85_; uint64_t v_res_86_; lean_object* v_r_87_; 
v_i_boxed_83_ = lean_unbox_usize(v_i_80_);
lean_dec(v_i_80_);
v_stop_boxed_84_ = lean_unbox_usize(v_stop_81_);
lean_dec(v_stop_81_);
v_b_boxed_85_ = lean_unbox_uint64(v_b_82_);
lean_dec_ref(v_b_82_);
v_res_86_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__1(v_as_79_, v_i_boxed_83_, v_stop_boxed_84_, v_b_boxed_85_);
lean_dec_ref(v_as_79_);
v_r_87_ = lean_box_uint64(v_res_86_);
return v_r_87_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6_spec__7___redArg(lean_object* v_x_88_, lean_object* v_x_89_){
_start:
{
if (lean_obj_tag(v_x_89_) == 0)
{
return v_x_88_;
}
else
{
lean_object* v_key_90_; lean_object* v_value_91_; lean_object* v_tail_92_; lean_object* v___x_94_; uint8_t v_isShared_95_; uint8_t v_isSharedCheck_123_; 
v_key_90_ = lean_ctor_get(v_x_89_, 0);
v_value_91_ = lean_ctor_get(v_x_89_, 1);
v_tail_92_ = lean_ctor_get(v_x_89_, 2);
v_isSharedCheck_123_ = !lean_is_exclusive(v_x_89_);
if (v_isSharedCheck_123_ == 0)
{
v___x_94_ = v_x_89_;
v_isShared_95_ = v_isSharedCheck_123_;
goto v_resetjp_93_;
}
else
{
lean_inc(v_tail_92_);
lean_inc(v_value_91_);
lean_inc(v_key_90_);
lean_dec(v_x_89_);
v___x_94_ = lean_box(0);
v_isShared_95_ = v_isSharedCheck_123_;
goto v_resetjp_93_;
}
v_resetjp_93_:
{
lean_object* v___x_96_; uint64_t v___y_98_; uint64_t v___x_116_; lean_object* v___x_117_; lean_object* v___x_118_; uint8_t v___x_119_; 
v___x_96_ = lean_array_get_size(v_x_88_);
v___x_116_ = 7ULL;
v___x_117_ = lean_unsigned_to_nat(0u);
v___x_118_ = lean_array_get_size(v_key_90_);
v___x_119_ = lean_nat_dec_lt(v___x_117_, v___x_118_);
if (v___x_119_ == 0)
{
v___y_98_ = v___x_116_;
goto v___jp_97_;
}
else
{
size_t v___x_120_; size_t v___x_121_; uint64_t v___x_122_; 
v___x_120_ = ((size_t)0ULL);
v___x_121_ = lean_usize_of_nat(v___x_118_);
v___x_122_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__1(v_key_90_, v___x_120_, v___x_121_, v___x_116_);
v___y_98_ = v___x_122_;
goto v___jp_97_;
}
v___jp_97_:
{
uint64_t v___x_99_; uint64_t v___x_100_; uint64_t v_fold_101_; uint64_t v___x_102_; uint64_t v___x_103_; uint64_t v___x_104_; size_t v___x_105_; size_t v___x_106_; size_t v___x_107_; size_t v___x_108_; size_t v___x_109_; lean_object* v___x_110_; lean_object* v___x_112_; 
v___x_99_ = 32ULL;
v___x_100_ = lean_uint64_shift_right(v___y_98_, v___x_99_);
v_fold_101_ = lean_uint64_xor(v___y_98_, v___x_100_);
v___x_102_ = 16ULL;
v___x_103_ = lean_uint64_shift_right(v_fold_101_, v___x_102_);
v___x_104_ = lean_uint64_xor(v_fold_101_, v___x_103_);
v___x_105_ = lean_uint64_to_usize(v___x_104_);
v___x_106_ = lean_usize_of_nat(v___x_96_);
v___x_107_ = ((size_t)1ULL);
v___x_108_ = lean_usize_sub(v___x_106_, v___x_107_);
v___x_109_ = lean_usize_land(v___x_105_, v___x_108_);
v___x_110_ = lean_array_uget_borrowed(v_x_88_, v___x_109_);
lean_inc(v___x_110_);
if (v_isShared_95_ == 0)
{
lean_ctor_set(v___x_94_, 2, v___x_110_);
v___x_112_ = v___x_94_;
goto v_reusejp_111_;
}
else
{
lean_object* v_reuseFailAlloc_115_; 
v_reuseFailAlloc_115_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v_reuseFailAlloc_115_, 0, v_key_90_);
lean_ctor_set(v_reuseFailAlloc_115_, 1, v_value_91_);
lean_ctor_set(v_reuseFailAlloc_115_, 2, v___x_110_);
v___x_112_ = v_reuseFailAlloc_115_;
goto v_reusejp_111_;
}
v_reusejp_111_:
{
lean_object* v___x_113_; 
v___x_113_ = lean_array_uset(v_x_88_, v___x_109_, v___x_112_);
v_x_88_ = v___x_113_;
v_x_89_ = v_tail_92_;
goto _start;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6___redArg___usize(size_t v_i_124_, lean_object* v_source_125_, lean_object* v_target_126_){
_start:
{
size_t v___x_127_; uint8_t v___x_128_; 
v___x_127_ = lean_array_size(v_source_125_);
v___x_128_ = lean_usize_dec_lt(v_i_124_, v___x_127_);
if (v___x_128_ == 0)
{
lean_dec_ref(v_source_125_);
return v_target_126_;
}
else
{
lean_object* v_es_129_; lean_object* v___x_130_; lean_object* v_source_131_; lean_object* v_target_132_; size_t v___x_133_; size_t v___x_134_; 
v_es_129_ = lean_array_uget(v_source_125_, v_i_124_);
v___x_130_ = lean_box(0);
v_source_131_ = lean_array_uset(v_source_125_, v_i_124_, v___x_130_);
v_target_132_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6_spec__7___redArg(v_target_126_, v_es_129_);
v___x_133_ = ((size_t)1ULL);
v___x_134_ = lean_usize_add(v_i_124_, v___x_133_);
v_i_124_ = v___x_134_;
v_source_125_ = v_source_131_;
v_target_126_ = v_target_132_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6___redArg(lean_object* v_i_136_, lean_object* v_source_137_, lean_object* v_target_138_){
_start:
{
uint8_t v___x_139_; 
v___x_139_ = lean_is_scalar(v_i_136_);
if (v___x_139_ == 0)
{
lean_object* v___x_140_; uint8_t v___x_141_; 
v___x_140_ = lean_array_get_size(v_source_137_);
v___x_141_ = lean_nat_dec_lt(v_i_136_, v___x_140_);
if (v___x_141_ == 0)
{
lean_dec_ref(v_source_137_);
lean_dec(v_i_136_);
return v_target_138_;
}
else
{
lean_object* v_es_142_; lean_object* v___x_143_; lean_object* v_source_144_; lean_object* v_target_145_; lean_object* v___x_146_; lean_object* v___x_147_; 
v_es_142_ = lean_array_fget(v_source_137_, v_i_136_);
v___x_143_ = lean_box(0);
v_source_144_ = lean_array_fset(v_source_137_, v_i_136_, v___x_143_);
v_target_145_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6_spec__7___redArg(v_target_138_, v_es_142_);
v___x_146_ = lean_unsigned_to_nat(1u);
v___x_147_ = lean_nat_add(v_i_136_, v___x_146_);
lean_dec(v_i_136_);
v_i_136_ = v___x_147_;
v_source_137_ = v_source_144_;
v_target_138_ = v_target_145_;
goto _start;
}
}
else
{
size_t v___x_149_; lean_object* v___x_150_; 
v___x_149_ = lean_usize_of_nat(v_i_136_);
lean_dec(v_i_136_);
v___x_150_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6___redArg___usize(v___x_149_, v_source_137_, v_target_138_);
return v___x_150_;
}
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6___redArg___usize___boxed(lean_object* v_i_151_, lean_object* v_source_152_, lean_object* v_target_153_){
_start:
{
size_t v_i_boxed_154_; lean_object* v_res_155_; 
v_i_boxed_154_ = lean_unbox_usize(v_i_151_);
lean_dec(v_i_151_);
v_res_155_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6___redArg___usize(v_i_boxed_154_, v_source_152_, v_target_153_);
return v_res_155_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4___redArg(lean_object* v_data_156_){
_start:
{
lean_object* v___x_157_; lean_object* v___x_158_; lean_object* v_nbuckets_159_; lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; lean_object* v___x_164_; 
v___x_157_ = lean_array_get_size(v_data_156_);
v___x_158_ = lean_unsigned_to_nat(2u);
v_nbuckets_159_ = lean_nat_mul(v___x_157_, v___x_158_);
v___x_160_ = lean_unsigned_to_nat(0u);
v___x_161_ = lean_box(0);
v___x_162_ = lean_mk_array(v_nbuckets_159_, v___x_161_);
v___x_163_ = lean_array_propagate_mark(v_data_156_, v___x_162_);
v___x_164_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6___redArg(v___x_160_, v_data_156_, v___x_163_);
return v___x_164_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1___redArg(lean_object* v_m_165_, lean_object* v_a_166_, lean_object* v_b_167_){
_start:
{
lean_object* v_size_168_; lean_object* v_buckets_169_; lean_object* v___x_171_; uint8_t v_isShared_172_; uint8_t v_isSharedCheck_220_; 
v_size_168_ = lean_ctor_get(v_m_165_, 0);
v_buckets_169_ = lean_ctor_get(v_m_165_, 1);
v_isSharedCheck_220_ = !lean_is_exclusive(v_m_165_);
if (v_isSharedCheck_220_ == 0)
{
v___x_171_ = v_m_165_;
v_isShared_172_ = v_isSharedCheck_220_;
goto v_resetjp_170_;
}
else
{
lean_inc(v_buckets_169_);
lean_inc(v_size_168_);
lean_dec(v_m_165_);
v___x_171_ = lean_box(0);
v_isShared_172_ = v_isSharedCheck_220_;
goto v_resetjp_170_;
}
v_resetjp_170_:
{
lean_object* v___x_173_; uint64_t v___y_175_; uint64_t v___x_213_; lean_object* v___x_214_; lean_object* v___x_215_; uint8_t v___x_216_; 
v___x_173_ = lean_array_get_size(v_buckets_169_);
v___x_213_ = 7ULL;
v___x_214_ = lean_unsigned_to_nat(0u);
v___x_215_ = lean_array_get_size(v_a_166_);
v___x_216_ = lean_nat_dec_lt(v___x_214_, v___x_215_);
if (v___x_216_ == 0)
{
v___y_175_ = v___x_213_;
goto v___jp_174_;
}
else
{
size_t v___x_217_; size_t v___x_218_; uint64_t v___x_219_; 
v___x_217_ = ((size_t)0ULL);
v___x_218_ = lean_usize_of_nat(v___x_215_);
v___x_219_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__1(v_a_166_, v___x_217_, v___x_218_, v___x_213_);
v___y_175_ = v___x_219_;
goto v___jp_174_;
}
v___jp_174_:
{
uint64_t v___x_176_; uint64_t v___x_177_; uint64_t v_fold_178_; uint64_t v___x_179_; uint64_t v___x_180_; uint64_t v___x_181_; size_t v___x_182_; size_t v___x_183_; size_t v___x_184_; size_t v___x_185_; size_t v___x_186_; lean_object* v_bkt_187_; uint8_t v___x_188_; 
v___x_176_ = 32ULL;
v___x_177_ = lean_uint64_shift_right(v___y_175_, v___x_176_);
v_fold_178_ = lean_uint64_xor(v___y_175_, v___x_177_);
v___x_179_ = 16ULL;
v___x_180_ = lean_uint64_shift_right(v_fold_178_, v___x_179_);
v___x_181_ = lean_uint64_xor(v_fold_178_, v___x_180_);
v___x_182_ = lean_uint64_to_usize(v___x_181_);
v___x_183_ = lean_usize_of_nat(v___x_173_);
v___x_184_ = ((size_t)1ULL);
v___x_185_ = lean_usize_sub(v___x_183_, v___x_184_);
v___x_186_ = lean_usize_land(v___x_182_, v___x_185_);
v_bkt_187_ = lean_array_uget_borrowed(v_buckets_169_, v___x_186_);
v___x_188_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__3___redArg(v_a_166_, v_bkt_187_);
if (v___x_188_ == 0)
{
lean_object* v___x_189_; lean_object* v_size_x27_190_; lean_object* v___x_191_; lean_object* v_buckets_x27_192_; lean_object* v___x_193_; lean_object* v___x_194_; lean_object* v___x_195_; lean_object* v___x_196_; lean_object* v___x_197_; uint8_t v___x_198_; 
v___x_189_ = lean_unsigned_to_nat(1u);
v_size_x27_190_ = lean_nat_add(v_size_168_, v___x_189_);
lean_dec(v_size_168_);
lean_inc(v_bkt_187_);
v___x_191_ = lean_alloc_ctor(1, 3, 0);
lean_ctor_set(v___x_191_, 0, v_a_166_);
lean_ctor_set(v___x_191_, 1, v_b_167_);
lean_ctor_set(v___x_191_, 2, v_bkt_187_);
v_buckets_x27_192_ = lean_array_uset(v_buckets_169_, v___x_186_, v___x_191_);
v___x_193_ = lean_unsigned_to_nat(4u);
v___x_194_ = lean_nat_mul(v_size_x27_190_, v___x_193_);
v___x_195_ = lean_unsigned_to_nat(3u);
v___x_196_ = lean_nat_div(v___x_194_, v___x_195_);
lean_dec(v___x_194_);
v___x_197_ = lean_array_get_size(v_buckets_x27_192_);
v___x_198_ = lean_nat_dec_le(v___x_196_, v___x_197_);
lean_dec(v___x_196_);
if (v___x_198_ == 0)
{
lean_object* v_val_199_; lean_object* v___x_201_; 
v_val_199_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4___redArg(v_buckets_x27_192_);
if (v_isShared_172_ == 0)
{
lean_ctor_set(v___x_171_, 1, v_val_199_);
lean_ctor_set(v___x_171_, 0, v_size_x27_190_);
v___x_201_ = v___x_171_;
goto v_reusejp_200_;
}
else
{
lean_object* v_reuseFailAlloc_202_; 
v_reuseFailAlloc_202_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_202_, 0, v_size_x27_190_);
lean_ctor_set(v_reuseFailAlloc_202_, 1, v_val_199_);
v___x_201_ = v_reuseFailAlloc_202_;
goto v_reusejp_200_;
}
v_reusejp_200_:
{
return v___x_201_;
}
}
else
{
lean_object* v___x_204_; 
if (v_isShared_172_ == 0)
{
lean_ctor_set(v___x_171_, 1, v_buckets_x27_192_);
lean_ctor_set(v___x_171_, 0, v_size_x27_190_);
v___x_204_ = v___x_171_;
goto v_reusejp_203_;
}
else
{
lean_object* v_reuseFailAlloc_205_; 
v_reuseFailAlloc_205_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_205_, 0, v_size_x27_190_);
lean_ctor_set(v_reuseFailAlloc_205_, 1, v_buckets_x27_192_);
v___x_204_ = v_reuseFailAlloc_205_;
goto v_reusejp_203_;
}
v_reusejp_203_:
{
return v___x_204_;
}
}
}
else
{
lean_object* v___x_206_; lean_object* v_buckets_x27_207_; lean_object* v___x_208_; lean_object* v___x_209_; lean_object* v___x_211_; 
lean_inc(v_bkt_187_);
v___x_206_ = lean_box(0);
v_buckets_x27_207_ = lean_array_uset(v_buckets_169_, v___x_186_, v___x_206_);
v___x_208_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__5___redArg(v_a_166_, v_b_167_, v_bkt_187_);
v___x_209_ = lean_array_uset(v_buckets_x27_207_, v___x_186_, v___x_208_);
if (v_isShared_172_ == 0)
{
lean_ctor_set(v___x_171_, 1, v___x_209_);
v___x_211_ = v___x_171_;
goto v_reusejp_210_;
}
else
{
lean_object* v_reuseFailAlloc_212_; 
v_reuseFailAlloc_212_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_212_, 0, v_size_168_);
lean_ctor_set(v_reuseFailAlloc_212_, 1, v___x_209_);
v___x_211_ = v_reuseFailAlloc_212_;
goto v_reusejp_210_;
}
v_reusejp_210_:
{
return v___x_211_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0___redArg(lean_object* v_a_221_, lean_object* v_x_222_){
_start:
{
if (lean_obj_tag(v_x_222_) == 0)
{
lean_object* v___x_223_; 
v___x_223_ = lean_box(0);
return v___x_223_;
}
else
{
lean_object* v_key_224_; lean_object* v_value_225_; lean_object* v_tail_226_; lean_object* v___x_227_; lean_object* v___x_228_; uint8_t v___x_229_; 
v_key_224_ = lean_ctor_get(v_x_222_, 0);
v_value_225_ = lean_ctor_get(v_x_222_, 1);
v_tail_226_ = lean_ctor_get(v_x_222_, 2);
v___x_227_ = lean_array_get_size(v_key_224_);
v___x_228_ = lean_array_get_size(v_a_221_);
v___x_229_ = lean_nat_dec_eq(v___x_227_, v___x_228_);
if (v___x_229_ == 0)
{
v_x_222_ = v_tail_226_;
goto _start;
}
else
{
uint8_t v___x_231_; 
v___x_231_ = l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1___redArg(v_key_224_, v_a_221_, v___x_227_);
if (v___x_231_ == 0)
{
v_x_222_ = v_tail_226_;
goto _start;
}
else
{
lean_object* v___x_233_; 
lean_inc(v_value_225_);
v___x_233_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_233_, 0, v_value_225_);
return v___x_233_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0___redArg___boxed(lean_object* v_a_234_, lean_object* v_x_235_){
_start:
{
lean_object* v_res_236_; 
v_res_236_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0___redArg(v_a_234_, v_x_235_);
lean_dec(v_x_235_);
lean_dec_ref(v_a_234_);
return v_res_236_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0___redArg(lean_object* v_m_237_, lean_object* v_a_238_){
_start:
{
lean_object* v_buckets_239_; lean_object* v___x_240_; uint64_t v___y_242_; uint64_t v___x_256_; lean_object* v___x_257_; lean_object* v___x_258_; uint8_t v___x_259_; 
v_buckets_239_ = lean_ctor_get(v_m_237_, 1);
v___x_240_ = lean_array_get_size(v_buckets_239_);
v___x_256_ = 7ULL;
v___x_257_ = lean_unsigned_to_nat(0u);
v___x_258_ = lean_array_get_size(v_a_238_);
v___x_259_ = lean_nat_dec_lt(v___x_257_, v___x_258_);
if (v___x_259_ == 0)
{
v___y_242_ = v___x_256_;
goto v___jp_241_;
}
else
{
size_t v___x_260_; size_t v___x_261_; uint64_t v___x_262_; 
v___x_260_ = ((size_t)0ULL);
v___x_261_ = lean_usize_of_nat(v___x_258_);
v___x_262_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__1(v_a_238_, v___x_260_, v___x_261_, v___x_256_);
v___y_242_ = v___x_262_;
goto v___jp_241_;
}
v___jp_241_:
{
uint64_t v___x_243_; uint64_t v___x_244_; uint64_t v_fold_245_; uint64_t v___x_246_; uint64_t v___x_247_; uint64_t v___x_248_; size_t v___x_249_; size_t v___x_250_; size_t v___x_251_; size_t v___x_252_; size_t v___x_253_; lean_object* v___x_254_; lean_object* v___x_255_; 
v___x_243_ = 32ULL;
v___x_244_ = lean_uint64_shift_right(v___y_242_, v___x_243_);
v_fold_245_ = lean_uint64_xor(v___y_242_, v___x_244_);
v___x_246_ = 16ULL;
v___x_247_ = lean_uint64_shift_right(v_fold_245_, v___x_246_);
v___x_248_ = lean_uint64_xor(v_fold_245_, v___x_247_);
v___x_249_ = lean_uint64_to_usize(v___x_248_);
v___x_250_ = lean_usize_of_nat(v___x_240_);
v___x_251_ = ((size_t)1ULL);
v___x_252_ = lean_usize_sub(v___x_250_, v___x_251_);
v___x_253_ = lean_usize_land(v___x_249_, v___x_252_);
v___x_254_ = lean_array_uget_borrowed(v_buckets_239_, v___x_253_);
v___x_255_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0___redArg(v_a_238_, v___x_254_);
return v___x_255_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0___redArg___boxed(lean_object* v_m_263_, lean_object* v_a_264_){
_start:
{
lean_object* v_res_265_; 
v_res_265_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0___redArg(v_m_263_, v_a_264_);
lean_dec_ref(v_a_264_);
lean_dec_ref(v_m_263_);
return v_res_265_;
}
}
LEAN_EXPORT lean_object* l_Lake_importModulesUsingCache(lean_object* v_imports_268_, lean_object* v_opts_269_, uint32_t v_trustLevel_270_){
_start:
{
lean_object* v___x_272_; lean_object* v___x_273_; lean_object* v___x_274_; 
v___x_272_ = l___private_Lake_Load_Lean_Elab_0__Lake_importEnvCache;
v___x_273_ = lean_st_ref_get(v___x_272_);
v___x_274_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0___redArg(v___x_273_, v_imports_268_);
lean_dec(v___x_273_);
if (lean_obj_tag(v___x_274_) == 1)
{
lean_object* v_val_275_; lean_object* v___x_277_; uint8_t v_isShared_278_; uint8_t v_isSharedCheck_282_; 
lean_dec_ref(v_opts_269_);
lean_dec_ref(v_imports_268_);
v_val_275_ = lean_ctor_get(v___x_274_, 0);
v_isSharedCheck_282_ = !lean_is_exclusive(v___x_274_);
if (v_isSharedCheck_282_ == 0)
{
v___x_277_ = v___x_274_;
v_isShared_278_ = v_isSharedCheck_282_;
goto v_resetjp_276_;
}
else
{
lean_inc(v_val_275_);
lean_dec(v___x_274_);
v___x_277_ = lean_box(0);
v_isShared_278_ = v_isSharedCheck_282_;
goto v_resetjp_276_;
}
v_resetjp_276_:
{
lean_object* v___x_280_; 
if (v_isShared_278_ == 0)
{
lean_ctor_set_tag(v___x_277_, 0);
v___x_280_ = v___x_277_;
goto v_reusejp_279_;
}
else
{
lean_object* v_reuseFailAlloc_281_; 
v_reuseFailAlloc_281_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_281_, 0, v_val_275_);
v___x_280_ = v_reuseFailAlloc_281_;
goto v_reusejp_279_;
}
v_reusejp_279_:
{
return v___x_280_;
}
}
}
else
{
lean_object* v___x_283_; lean_object* v___x_284_; uint8_t v___x_285_; uint8_t v___x_286_; uint8_t v___x_287_; lean_object* v___x_288_; lean_object* v___x_289_; 
lean_dec(v___x_274_);
v___x_283_ = lean_enable_initializer_execution();
v___x_284_ = ((lean_object*)(l_Lake_importModulesUsingCache___closed__0));
v___x_285_ = 0;
v___x_286_ = 1;
v___x_287_ = 2;
v___x_288_ = lean_box(1);
lean_inc_ref(v_imports_268_);
v___x_289_ = l_Lean_importModules(v_imports_268_, v_opts_269_, v_trustLevel_270_, v___x_284_, v___x_285_, v___x_286_, v___x_287_, v___x_288_);
if (lean_obj_tag(v___x_289_) == 0)
{
lean_object* v_a_290_; lean_object* v___x_292_; uint8_t v_isShared_293_; uint8_t v_isSharedCheck_300_; 
v_a_290_ = lean_ctor_get(v___x_289_, 0);
v_isSharedCheck_300_ = !lean_is_exclusive(v___x_289_);
if (v_isSharedCheck_300_ == 0)
{
v___x_292_ = v___x_289_;
v_isShared_293_ = v_isSharedCheck_300_;
goto v_resetjp_291_;
}
else
{
lean_inc(v_a_290_);
lean_dec(v___x_289_);
v___x_292_ = lean_box(0);
v_isShared_293_ = v_isSharedCheck_300_;
goto v_resetjp_291_;
}
v_resetjp_291_:
{
lean_object* v___x_294_; lean_object* v___x_295_; lean_object* v___x_296_; lean_object* v___x_298_; 
v___x_294_ = lean_st_ref_take(v___x_272_);
lean_inc(v_a_290_);
v___x_295_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1___redArg(v___x_294_, v_imports_268_, v_a_290_);
v___x_296_ = lean_st_ref_put(v___x_272_, v___x_295_);
if (v_isShared_293_ == 0)
{
v___x_298_ = v___x_292_;
goto v_reusejp_297_;
}
else
{
lean_object* v_reuseFailAlloc_299_; 
v_reuseFailAlloc_299_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_299_, 0, v_a_290_);
v___x_298_ = v_reuseFailAlloc_299_;
goto v_reusejp_297_;
}
v_reusejp_297_:
{
return v___x_298_;
}
}
}
else
{
lean_dec_ref(v_imports_268_);
return v___x_289_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_importModulesUsingCache___boxed(lean_object* v_imports_301_, lean_object* v_opts_302_, lean_object* v_trustLevel_303_, lean_object* v_a_304_){
_start:
{
uint32_t v_trustLevel_boxed_305_; lean_object* v_res_306_; 
v_trustLevel_boxed_305_ = lean_unbox_uint32(v_trustLevel_303_);
lean_dec(v_trustLevel_303_);
v_res_306_ = l_Lake_importModulesUsingCache(v_imports_301_, v_opts_302_, v_trustLevel_boxed_305_);
return v_res_306_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0(lean_object* v_00_u03b2_307_, lean_object* v_m_308_, lean_object* v_a_309_){
_start:
{
lean_object* v___x_310_; 
v___x_310_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0___redArg(v_m_308_, v_a_309_);
return v___x_310_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0___boxed(lean_object* v_00_u03b2_311_, lean_object* v_m_312_, lean_object* v_a_313_){
_start:
{
lean_object* v_res_314_; 
v_res_314_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0(v_00_u03b2_311_, v_m_312_, v_a_313_);
lean_dec_ref(v_a_313_);
lean_dec_ref(v_m_312_);
return v_res_314_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1(lean_object* v_00_u03b2_315_, lean_object* v_m_316_, lean_object* v_a_317_, lean_object* v_b_318_){
_start:
{
lean_object* v___x_319_; 
v___x_319_ = l_Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1___redArg(v_m_316_, v_a_317_, v_b_318_);
return v___x_319_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0(lean_object* v_00_u03b2_320_, lean_object* v_a_321_, lean_object* v_x_322_){
_start:
{
lean_object* v___x_323_; 
v___x_323_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0___redArg(v_a_321_, v_x_322_);
return v___x_323_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0___boxed(lean_object* v_00_u03b2_324_, lean_object* v_a_325_, lean_object* v_x_326_){
_start:
{
lean_object* v_res_327_; 
v_res_327_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0(v_00_u03b2_324_, v_a_325_, v_x_326_);
lean_dec(v_x_326_);
lean_dec_ref(v_a_325_);
return v_res_327_;
}
}
LEAN_EXPORT uint8_t l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__3(lean_object* v_00_u03b2_328_, lean_object* v_a_329_, lean_object* v_x_330_){
_start:
{
uint8_t v___x_331_; 
v___x_331_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__3___redArg(v_a_329_, v_x_330_);
return v___x_331_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__3___boxed(lean_object* v_00_u03b2_332_, lean_object* v_a_333_, lean_object* v_x_334_){
_start:
{
uint8_t v_res_335_; lean_object* v_r_336_; 
v_res_335_ = l_Std_DHashMap_Internal_AssocList_contains___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__3(v_00_u03b2_332_, v_a_333_, v_x_334_);
lean_dec(v_x_334_);
lean_dec_ref(v_a_333_);
v_r_336_ = lean_box(v_res_335_);
return v_r_336_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4(lean_object* v_00_u03b2_337_, lean_object* v_data_338_){
_start:
{
lean_object* v___x_339_; 
v___x_339_ = l_Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4___redArg(v_data_338_);
return v___x_339_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__5(lean_object* v_00_u03b2_340_, lean_object* v_a_341_, lean_object* v_b_342_, lean_object* v_x_343_){
_start:
{
lean_object* v___x_344_; 
v___x_344_ = l_Std_DHashMap_Internal_AssocList_replace___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__5___redArg(v_a_341_, v_b_342_, v_x_343_);
return v___x_344_;
}
}
LEAN_EXPORT uint8_t l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1(lean_object* v_xs_345_, lean_object* v_ys_346_, lean_object* v_hsz_347_, lean_object* v_x_348_, lean_object* v_x_349_){
_start:
{
uint8_t v___x_350_; 
v___x_350_ = l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1___redArg(v_xs_345_, v_ys_346_, v_x_348_);
return v___x_350_;
}
}
LEAN_EXPORT lean_object* l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1___boxed(lean_object* v_xs_351_, lean_object* v_ys_352_, lean_object* v_hsz_353_, lean_object* v_x_354_, lean_object* v_x_355_){
_start:
{
uint8_t v_res_356_; lean_object* v_r_357_; 
v_res_356_ = l_Array_isEqvAux___at___00Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00Lake_importModulesUsingCache_spec__0_spec__0_spec__1(v_xs_351_, v_ys_352_, v_hsz_353_, v_x_354_, v_x_355_);
lean_dec_ref(v_ys_352_);
lean_dec_ref(v_xs_351_);
v_r_357_ = lean_box(v_res_356_);
return v_r_357_;
}
}
LEAN_EXPORT lean_object* l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6(lean_object* v_00_u03b2_358_, lean_object* v_i_359_, lean_object* v_source_360_, lean_object* v_target_361_){
_start:
{
lean_object* v___x_362_; 
v___x_362_ = l___private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6___redArg(v_i_359_, v_source_360_, v_target_361_);
return v___x_362_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6_spec__7(lean_object* v_00_u03b2_363_, lean_object* v_x_364_, lean_object* v_x_365_){
_start:
{
lean_object* v___x_366_; 
v___x_366_ = l_Std_DHashMap_Internal_AssocList_foldlM___at___00__private_Std_Data_DHashMap_Internal_Defs_0__Std_DHashMap_Internal_Raw_u2080_expand_go___at___00Std_DHashMap_Internal_Raw_u2080_expand___at___00Std_DHashMap_Internal_Raw_u2080_insert___at___00Lake_importModulesUsingCache_spec__1_spec__4_spec__6_spec__7___redArg(v_x_364_, v_x_365_);
return v___x_366_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_processHeader(lean_object* v_header_368_, lean_object* v_opts_369_, lean_object* v_inputCtx_370_, lean_object* v_a_371_){
_start:
{
uint8_t v___x_373_; lean_object* v_imports_374_; uint32_t v___x_375_; lean_object* v___x_376_; 
v___x_373_ = 1;
lean_inc(v_header_368_);
v_imports_374_ = l_Lean_Elab_HeaderSyntax_imports(v_header_368_, v___x_373_);
v___x_375_ = 1024;
v___x_376_ = l_Lake_importModulesUsingCache(v_imports_374_, v_opts_369_, v___x_375_);
if (lean_obj_tag(v___x_376_) == 0)
{
lean_object* v_a_377_; lean_object* v___x_379_; uint8_t v_isShared_380_; uint8_t v_isSharedCheck_385_; 
lean_dec_ref(v_inputCtx_370_);
lean_dec(v_header_368_);
v_a_377_ = lean_ctor_get(v___x_376_, 0);
v_isSharedCheck_385_ = !lean_is_exclusive(v___x_376_);
if (v_isSharedCheck_385_ == 0)
{
v___x_379_ = v___x_376_;
v_isShared_380_ = v_isSharedCheck_385_;
goto v_resetjp_378_;
}
else
{
lean_inc(v_a_377_);
lean_dec(v___x_376_);
v___x_379_ = lean_box(0);
v_isShared_380_ = v_isSharedCheck_385_;
goto v_resetjp_378_;
}
v_resetjp_378_:
{
lean_object* v___x_381_; lean_object* v___x_383_; 
v___x_381_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_381_, 0, v_a_377_);
lean_ctor_set(v___x_381_, 1, v_a_371_);
if (v_isShared_380_ == 0)
{
lean_ctor_set(v___x_379_, 0, v___x_381_);
v___x_383_ = v___x_379_;
goto v_reusejp_382_;
}
else
{
lean_object* v_reuseFailAlloc_384_; 
v_reuseFailAlloc_384_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_384_, 0, v___x_381_);
v___x_383_ = v_reuseFailAlloc_384_;
goto v_reusejp_382_;
}
v_reusejp_382_:
{
return v___x_383_;
}
}
}
else
{
lean_object* v_a_386_; lean_object* v_fileName_387_; lean_object* v_fileMap_388_; uint8_t v___x_389_; lean_object* v___y_391_; lean_object* v___x_420_; 
v_a_386_ = lean_ctor_get(v___x_376_, 0);
lean_inc(v_a_386_);
lean_dec_ref_known(v___x_376_, 1);
v_fileName_387_ = lean_ctor_get(v_inputCtx_370_, 1);
lean_inc_ref(v_fileName_387_);
v_fileMap_388_ = lean_ctor_get(v_inputCtx_370_, 2);
lean_inc_ref(v_fileMap_388_);
lean_dec_ref(v_inputCtx_370_);
v___x_389_ = 0;
v___x_420_ = l_Lean_Syntax_getPos_x3f(v_header_368_, v___x_389_);
lean_dec(v_header_368_);
if (lean_obj_tag(v___x_420_) == 0)
{
lean_object* v___x_421_; 
v___x_421_ = lean_unsigned_to_nat(0u);
v___y_391_ = v___x_421_;
goto v___jp_390_;
}
else
{
lean_object* v_val_422_; 
v_val_422_ = lean_ctor_get(v___x_420_, 0);
lean_inc(v_val_422_);
lean_dec_ref_known(v___x_420_, 1);
v___y_391_ = v_val_422_;
goto v___jp_390_;
}
v___jp_390_:
{
lean_object* v___x_392_; lean_object* v___x_393_; uint8_t v___x_394_; lean_object* v___x_395_; lean_object* v___x_396_; lean_object* v___x_397_; lean_object* v___x_398_; lean_object* v___x_399_; lean_object* v___x_400_; uint32_t v___x_401_; lean_object* v___x_402_; 
v___x_392_ = l_Lean_FileMap_toPosition(v_fileMap_388_, v___y_391_);
lean_dec(v___y_391_);
v___x_393_ = lean_box(0);
v___x_394_ = 2;
v___x_395_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_processHeader___closed__0));
v___x_396_ = lean_io_error_to_string(v_a_386_);
v___x_397_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_397_, 0, v___x_396_);
v___x_398_ = l_Lean_MessageData_ofFormat(v___x_397_);
v___x_399_ = lean_alloc_ctor(0, 5, 3);
lean_ctor_set(v___x_399_, 0, v_fileName_387_);
lean_ctor_set(v___x_399_, 1, v___x_392_);
lean_ctor_set(v___x_399_, 2, v___x_393_);
lean_ctor_set(v___x_399_, 3, v___x_395_);
lean_ctor_set(v___x_399_, 4, v___x_398_);
lean_ctor_set_uint8(v___x_399_, sizeof(void*)*5, v___x_389_);
lean_ctor_set_uint8(v___x_399_, sizeof(void*)*5 + 1, v___x_394_);
lean_ctor_set_uint8(v___x_399_, sizeof(void*)*5 + 2, v___x_389_);
v___x_400_ = l_Lean_MessageLog_add(v___x_399_, v_a_371_);
v___x_401_ = 0;
v___x_402_ = l_Lean_mkEmptyEnvironment(v___x_401_);
if (lean_obj_tag(v___x_402_) == 0)
{
lean_object* v_a_403_; lean_object* v___x_405_; uint8_t v_isShared_406_; uint8_t v_isSharedCheck_411_; 
v_a_403_ = lean_ctor_get(v___x_402_, 0);
v_isSharedCheck_411_ = !lean_is_exclusive(v___x_402_);
if (v_isSharedCheck_411_ == 0)
{
v___x_405_ = v___x_402_;
v_isShared_406_ = v_isSharedCheck_411_;
goto v_resetjp_404_;
}
else
{
lean_inc(v_a_403_);
lean_dec(v___x_402_);
v___x_405_ = lean_box(0);
v_isShared_406_ = v_isSharedCheck_411_;
goto v_resetjp_404_;
}
v_resetjp_404_:
{
lean_object* v___x_407_; lean_object* v___x_409_; 
v___x_407_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_407_, 0, v_a_403_);
lean_ctor_set(v___x_407_, 1, v___x_400_);
if (v_isShared_406_ == 0)
{
lean_ctor_set(v___x_405_, 0, v___x_407_);
v___x_409_ = v___x_405_;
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
lean_object* v_a_412_; lean_object* v___x_414_; uint8_t v_isShared_415_; uint8_t v_isSharedCheck_419_; 
lean_dec_ref(v___x_400_);
v_a_412_ = lean_ctor_get(v___x_402_, 0);
v_isSharedCheck_419_ = !lean_is_exclusive(v___x_402_);
if (v_isSharedCheck_419_ == 0)
{
v___x_414_ = v___x_402_;
v_isShared_415_ = v_isSharedCheck_419_;
goto v_resetjp_413_;
}
else
{
lean_inc(v_a_412_);
lean_dec(v___x_402_);
v___x_414_ = lean_box(0);
v_isShared_415_ = v_isSharedCheck_419_;
goto v_resetjp_413_;
}
v_resetjp_413_:
{
lean_object* v___x_417_; 
if (v_isShared_415_ == 0)
{
v___x_417_ = v___x_414_;
goto v_reusejp_416_;
}
else
{
lean_object* v_reuseFailAlloc_418_; 
v_reuseFailAlloc_418_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_418_, 0, v_a_412_);
v___x_417_ = v_reuseFailAlloc_418_;
goto v_reusejp_416_;
}
v_reusejp_416_:
{
return v___x_417_;
}
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_processHeader___boxed(lean_object* v_header_423_, lean_object* v_opts_424_, lean_object* v_inputCtx_425_, lean_object* v_a_426_, lean_object* v_a_427_){
_start:
{
lean_object* v_res_428_; 
v_res_428_ = l___private_Lake_Load_Lean_Elab_0__Lake_processHeader(v_header_423_, v_opts_424_, v_inputCtx_425_, v_a_426_);
return v_res_428_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__0(lean_object* v_x_433_, lean_object* v___y_434_){
_start:
{
uint8_t v_isSilent_436_; 
v_isSilent_436_ = lean_ctor_get_uint8(v_x_433_, sizeof(void*)*5 + 2);
if (v_isSilent_436_ == 0)
{
lean_object* v___x_437_; lean_object* v___x_438_; lean_object* v___x_439_; lean_object* v___x_440_; 
v___x_437_ = l_Lake_LogEntry_ofMessage(v_x_433_);
v___x_438_ = lean_box(0);
v___x_439_ = lean_array_push(v___y_434_, v___x_437_);
v___x_440_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_440_, 0, v___x_438_);
lean_ctor_set(v___x_440_, 1, v___x_439_);
return v___x_440_;
}
else
{
lean_object* v___x_441_; lean_object* v___x_442_; 
lean_dec_ref(v_x_433_);
v___x_441_ = lean_box(0);
v___x_442_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_442_, 0, v___x_441_);
lean_ctor_set(v___x_442_, 1, v___y_434_);
return v___x_442_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__0___boxed(lean_object* v_x_443_, lean_object* v___y_444_, lean_object* v___y_445_){
_start:
{
lean_object* v_res_446_; 
v_res_446_ = l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__0(v_x_443_, v___y_444_);
return v_res_446_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__1(lean_object* v___x_447_, lean_object* v_x_448_){
_start:
{
lean_inc(v___x_447_);
return v___x_447_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__1___boxed(lean_object* v___x_449_, lean_object* v_x_450_){
_start:
{
lean_object* v_res_451_; 
v_res_451_ = l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__1(v___x_449_, v_x_450_);
lean_dec(v_x_450_);
lean_dec(v___x_449_);
return v_res_451_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__2(lean_object* v___x_452_, lean_object* v_x_453_){
_start:
{
lean_inc(v___x_452_);
return v___x_452_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__2___boxed(lean_object* v___x_454_, lean_object* v_x_455_){
_start:
{
lean_object* v_res_456_; 
v_res_456_ = l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__2(v___x_454_, v_x_455_);
lean_dec(v_x_455_);
lean_dec(v___x_454_);
return v_res_456_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__3(lean_object* v___x_457_, lean_object* v_x_458_){
_start:
{
lean_inc_ref(v___x_457_);
return v___x_457_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__3___boxed(lean_object* v___x_459_, lean_object* v_x_460_){
_start:
{
lean_object* v_res_461_; 
v_res_461_ = l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__3(v___x_459_, v_x_460_);
lean_dec_ref(v_x_460_);
lean_dec_ref(v___x_459_);
return v_res_461_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__2(lean_object* v_f_462_, lean_object* v_as_463_, size_t v_i_464_, size_t v_stop_465_, lean_object* v_b_466_, lean_object* v___y_467_){
_start:
{
uint8_t v___x_469_; 
v___x_469_ = lean_usize_dec_eq(v_i_464_, v_stop_465_);
if (v___x_469_ == 0)
{
lean_object* v___x_470_; lean_object* v___x_471_; 
v___x_470_ = lean_array_uget_borrowed(v_as_463_, v_i_464_);
lean_inc_ref(v_f_462_);
lean_inc(v___x_470_);
v___x_471_ = lean_apply_3(v_f_462_, v___x_470_, v___y_467_, lean_box(0));
if (lean_obj_tag(v___x_471_) == 0)
{
lean_object* v_a_472_; lean_object* v_a_473_; size_t v___x_474_; size_t v___x_475_; 
v_a_472_ = lean_ctor_get(v___x_471_, 0);
lean_inc(v_a_472_);
v_a_473_ = lean_ctor_get(v___x_471_, 1);
lean_inc(v_a_473_);
lean_dec_ref_known(v___x_471_, 2);
v___x_474_ = ((size_t)1ULL);
v___x_475_ = lean_usize_add(v_i_464_, v___x_474_);
v_i_464_ = v___x_475_;
v_b_466_ = v_a_472_;
v___y_467_ = v_a_473_;
goto _start;
}
else
{
lean_dec_ref(v_f_462_);
return v___x_471_;
}
}
else
{
lean_object* v___x_477_; 
lean_dec_ref(v_f_462_);
v___x_477_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_477_, 0, v_b_466_);
lean_ctor_set(v___x_477_, 1, v___y_467_);
return v___x_477_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__2___boxed(lean_object* v_f_478_, lean_object* v_as_479_, lean_object* v_i_480_, lean_object* v_stop_481_, lean_object* v_b_482_, lean_object* v___y_483_, lean_object* v___y_484_){
_start:
{
size_t v_i_boxed_485_; size_t v_stop_boxed_486_; lean_object* v_res_487_; 
v_i_boxed_485_ = lean_unbox_usize(v_i_480_);
lean_dec(v_i_480_);
v_stop_boxed_486_ = lean_unbox_usize(v_stop_481_);
lean_dec(v_stop_481_);
v_res_487_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__2(v_f_478_, v_as_479_, v_i_boxed_485_, v_stop_boxed_486_, v_b_482_, v___y_483_);
lean_dec_ref(v_as_479_);
return v_res_487_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__2(lean_object* v_f_488_, lean_object* v_x_489_, lean_object* v___y_490_){
_start:
{
if (lean_obj_tag(v_x_489_) == 0)
{
lean_object* v_cs_492_; lean_object* v___x_493_; lean_object* v___x_494_; lean_object* v___x_495_; uint8_t v___x_496_; 
v_cs_492_ = lean_ctor_get(v_x_489_, 0);
v___x_493_ = lean_unsigned_to_nat(0u);
v___x_494_ = lean_array_get_size(v_cs_492_);
v___x_495_ = lean_box(0);
v___x_496_ = lean_nat_dec_lt(v___x_493_, v___x_494_);
if (v___x_496_ == 0)
{
lean_object* v___x_497_; 
lean_dec_ref(v_f_488_);
v___x_497_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_497_, 0, v___x_495_);
lean_ctor_set(v___x_497_, 1, v___y_490_);
return v___x_497_;
}
else
{
size_t v___x_498_; size_t v___x_499_; lean_object* v___x_500_; 
v___x_498_ = ((size_t)0ULL);
v___x_499_ = lean_usize_of_nat(v___x_494_);
v___x_500_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__3(v_f_488_, v_cs_492_, v___x_498_, v___x_499_, v___x_495_, v___y_490_);
return v___x_500_;
}
}
else
{
lean_object* v_vs_501_; lean_object* v___x_502_; lean_object* v___x_503_; lean_object* v___x_504_; uint8_t v___x_505_; 
v_vs_501_ = lean_ctor_get(v_x_489_, 0);
v___x_502_ = lean_unsigned_to_nat(0u);
v___x_503_ = lean_array_get_size(v_vs_501_);
v___x_504_ = lean_box(0);
v___x_505_ = lean_nat_dec_lt(v___x_502_, v___x_503_);
if (v___x_505_ == 0)
{
lean_object* v___x_506_; 
lean_dec_ref(v_f_488_);
v___x_506_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_506_, 0, v___x_504_);
lean_ctor_set(v___x_506_, 1, v___y_490_);
return v___x_506_;
}
else
{
size_t v___x_507_; size_t v___x_508_; lean_object* v___x_509_; 
v___x_507_ = ((size_t)0ULL);
v___x_508_ = lean_usize_of_nat(v___x_503_);
v___x_509_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__2(v_f_488_, v_vs_501_, v___x_507_, v___x_508_, v___x_504_, v___y_490_);
return v___x_509_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__3(lean_object* v_f_510_, lean_object* v_as_511_, size_t v_i_512_, size_t v_stop_513_, lean_object* v_b_514_, lean_object* v___y_515_){
_start:
{
uint8_t v___x_517_; 
v___x_517_ = lean_usize_dec_eq(v_i_512_, v_stop_513_);
if (v___x_517_ == 0)
{
lean_object* v___x_518_; lean_object* v___x_519_; 
v___x_518_ = lean_array_uget_borrowed(v_as_511_, v_i_512_);
lean_inc_ref(v_f_510_);
v___x_519_ = l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__2(v_f_510_, v___x_518_, v___y_515_);
if (lean_obj_tag(v___x_519_) == 0)
{
lean_object* v_a_520_; lean_object* v_a_521_; size_t v___x_522_; size_t v___x_523_; 
v_a_520_ = lean_ctor_get(v___x_519_, 0);
lean_inc(v_a_520_);
v_a_521_ = lean_ctor_get(v___x_519_, 1);
lean_inc(v_a_521_);
lean_dec_ref_known(v___x_519_, 2);
v___x_522_ = ((size_t)1ULL);
v___x_523_ = lean_usize_add(v_i_512_, v___x_522_);
v_i_512_ = v___x_523_;
v_b_514_ = v_a_520_;
v___y_515_ = v_a_521_;
goto _start;
}
else
{
lean_dec_ref(v_f_510_);
return v___x_519_;
}
}
else
{
lean_object* v___x_525_; 
lean_dec_ref(v_f_510_);
v___x_525_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_525_, 0, v_b_514_);
lean_ctor_set(v___x_525_, 1, v___y_515_);
return v___x_525_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__3___boxed(lean_object* v_f_526_, lean_object* v_as_527_, lean_object* v_i_528_, lean_object* v_stop_529_, lean_object* v_b_530_, lean_object* v___y_531_, lean_object* v___y_532_){
_start:
{
size_t v_i_boxed_533_; size_t v_stop_boxed_534_; lean_object* v_res_535_; 
v_i_boxed_533_ = lean_unbox_usize(v_i_528_);
lean_dec(v_i_528_);
v_stop_boxed_534_ = lean_unbox_usize(v_stop_529_);
lean_dec(v_stop_529_);
v_res_535_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__3(v_f_526_, v_as_527_, v_i_boxed_533_, v_stop_boxed_534_, v_b_530_, v___y_531_);
lean_dec_ref(v_as_527_);
return v_res_535_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__2___boxed(lean_object* v_f_536_, lean_object* v_x_537_, lean_object* v___y_538_, lean_object* v___y_539_){
_start:
{
lean_object* v_res_540_; 
v_res_540_ = l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__2(v_f_536_, v_x_537_, v___y_538_);
lean_dec_ref(v_x_537_);
return v_res_540_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMFrom0___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__3(lean_object* v_f_541_, lean_object* v_t_542_, lean_object* v___y_543_){
_start:
{
lean_object* v_root_545_; lean_object* v_tail_546_; lean_object* v___x_547_; 
v_root_545_ = lean_ctor_get(v_t_542_, 0);
v_tail_546_ = lean_ctor_get(v_t_542_, 1);
lean_inc_ref(v_f_541_);
v___x_547_ = l_Lean_PersistentArray_forMAux___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__2(v_f_541_, v_root_545_, v___y_543_);
if (lean_obj_tag(v___x_547_) == 0)
{
lean_object* v_a_548_; lean_object* v___x_550_; uint8_t v_isShared_551_; uint8_t v_isSharedCheck_562_; 
v_a_548_ = lean_ctor_get(v___x_547_, 1);
v_isSharedCheck_562_ = !lean_is_exclusive(v___x_547_);
if (v_isSharedCheck_562_ == 0)
{
lean_object* v_unused_563_; 
v_unused_563_ = lean_ctor_get(v___x_547_, 0);
lean_dec(v_unused_563_);
v___x_550_ = v___x_547_;
v_isShared_551_ = v_isSharedCheck_562_;
goto v_resetjp_549_;
}
else
{
lean_inc(v_a_548_);
lean_dec(v___x_547_);
v___x_550_ = lean_box(0);
v_isShared_551_ = v_isSharedCheck_562_;
goto v_resetjp_549_;
}
v_resetjp_549_:
{
lean_object* v___x_552_; lean_object* v___x_553_; lean_object* v___x_554_; uint8_t v___x_555_; 
v___x_552_ = lean_unsigned_to_nat(0u);
v___x_553_ = lean_array_get_size(v_tail_546_);
v___x_554_ = lean_box(0);
v___x_555_ = lean_nat_dec_lt(v___x_552_, v___x_553_);
if (v___x_555_ == 0)
{
lean_object* v___x_557_; 
lean_dec_ref(v_f_541_);
if (v_isShared_551_ == 0)
{
lean_ctor_set(v___x_550_, 0, v___x_554_);
v___x_557_ = v___x_550_;
goto v_reusejp_556_;
}
else
{
lean_object* v_reuseFailAlloc_558_; 
v_reuseFailAlloc_558_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_558_, 0, v___x_554_);
lean_ctor_set(v_reuseFailAlloc_558_, 1, v_a_548_);
v___x_557_ = v_reuseFailAlloc_558_;
goto v_reusejp_556_;
}
v_reusejp_556_:
{
return v___x_557_;
}
}
else
{
size_t v___x_559_; size_t v___x_560_; lean_object* v___x_561_; 
lean_del_object(v___x_550_);
v___x_559_ = ((size_t)0ULL);
v___x_560_ = lean_usize_of_nat(v___x_553_);
v___x_561_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__2(v_f_541_, v_tail_546_, v___x_559_, v___x_560_, v___x_554_, v_a_548_);
return v___x_561_;
}
}
}
else
{
lean_dec_ref(v_f_541_);
return v___x_547_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forMFrom0___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__3___boxed(lean_object* v_f_564_, lean_object* v_t_565_, lean_object* v___y_566_, lean_object* v___y_567_){
_start:
{
lean_object* v_res_568_; 
v_res_568_ = l_Lean_PersistentArray_forMFrom0___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__3(v_f_564_, v_t_565_, v___y_566_);
lean_dec_ref(v_t_565_);
return v_res_568_;
}
}
static lean_object* _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1___closed__0(void){
_start:
{
lean_object* v___x_569_; 
v___x_569_ = l_Lean_instInhabitedPersistentArrayNode_default___redArg();
return v___x_569_;
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1(lean_object* v_f_570_, lean_object* v_x_571_, size_t v_x_572_, size_t v_x_573_, lean_object* v___y_574_){
_start:
{
if (lean_obj_tag(v_x_571_) == 0)
{
lean_object* v_cs_576_; size_t v___x_577_; lean_object* v_j_578_; lean_object* v___x_579_; lean_object* v___x_580_; lean_object* v___x_581_; uint8_t v___x_582_; 
v_cs_576_ = lean_ctor_get(v_x_571_, 0);
v___x_577_ = lean_usize_shift_right(v_x_572_, v_x_573_);
v_j_578_ = lean_usize_to_nat(v___x_577_);
v___x_579_ = lean_unsigned_to_nat(1u);
v___x_580_ = lean_nat_add(v_j_578_, v___x_579_);
v___x_581_ = lean_array_get_size(v_cs_576_);
v___x_582_ = lean_nat_dec_lt(v___x_580_, v___x_581_);
lean_dec(v___x_580_);
if (v___x_582_ == 0)
{
lean_object* v___x_583_; lean_object* v___x_584_; size_t v___x_585_; size_t v___x_586_; size_t v___x_587_; size_t v___x_588_; size_t v___x_589_; size_t v___x_590_; lean_object* v___x_591_; 
v___x_583_ = lean_obj_once(&l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1___closed__0, &l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1___closed__0_once, _init_l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1___closed__0);
v___x_584_ = lean_array_get_borrowed(v___x_583_, v_cs_576_, v_j_578_);
lean_dec(v_j_578_);
v___x_585_ = ((size_t)1ULL);
v___x_586_ = lean_usize_shift_left(v___x_585_, v_x_573_);
v___x_587_ = lean_usize_sub(v___x_586_, v___x_585_);
v___x_588_ = lean_usize_land(v_x_572_, v___x_587_);
v___x_589_ = ((size_t)5ULL);
v___x_590_ = lean_usize_sub(v_x_573_, v___x_589_);
lean_inc_ref(v_f_570_);
v___x_591_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1(v_f_570_, v___x_584_, v___x_588_, v___x_590_, v___y_574_);
if (lean_obj_tag(v___x_591_) == 0)
{
lean_object* v_a_592_; lean_object* v___x_594_; uint8_t v_isShared_595_; uint8_t v_isSharedCheck_603_; 
v_a_592_ = lean_ctor_get(v___x_591_, 1);
v_isSharedCheck_603_ = !lean_is_exclusive(v___x_591_);
if (v_isSharedCheck_603_ == 0)
{
lean_object* v_unused_604_; 
v_unused_604_ = lean_ctor_get(v___x_591_, 0);
lean_dec(v_unused_604_);
v___x_594_ = v___x_591_;
v_isShared_595_ = v_isSharedCheck_603_;
goto v_resetjp_593_;
}
else
{
lean_inc(v_a_592_);
lean_dec(v___x_591_);
v___x_594_ = lean_box(0);
v_isShared_595_ = v_isSharedCheck_603_;
goto v_resetjp_593_;
}
v_resetjp_593_:
{
lean_object* v___x_596_; 
v___x_596_ = lean_box(0);
if (v___x_582_ == 0)
{
lean_object* v___x_598_; 
lean_dec_ref(v_f_570_);
if (v_isShared_595_ == 0)
{
lean_ctor_set(v___x_594_, 0, v___x_596_);
v___x_598_ = v___x_594_;
goto v_reusejp_597_;
}
else
{
lean_object* v_reuseFailAlloc_599_; 
v_reuseFailAlloc_599_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_599_, 0, v___x_596_);
lean_ctor_set(v_reuseFailAlloc_599_, 1, v_a_592_);
v___x_598_ = v_reuseFailAlloc_599_;
goto v_reusejp_597_;
}
v_reusejp_597_:
{
return v___x_598_;
}
}
else
{
size_t v___x_600_; size_t v___x_601_; lean_object* v___x_602_; 
lean_del_object(v___x_594_);
v___x_600_ = lean_usize_add(v___x_577_, v___x_585_);
v___x_601_ = lean_usize_of_nat(v___x_581_);
v___x_602_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__3(v_f_570_, v_cs_576_, v___x_600_, v___x_601_, v___x_596_, v_a_592_);
return v___x_602_;
}
}
}
else
{
lean_dec_ref(v_f_570_);
return v___x_591_;
}
}
else
{
lean_object* v___x_605_; size_t v___x_606_; size_t v___x_607_; size_t v___x_608_; size_t v___x_609_; size_t v___x_610_; size_t v___x_611_; lean_object* v___x_612_; 
lean_dec(v_j_578_);
v___x_605_ = lean_array_uget_borrowed(v_cs_576_, v___x_577_);
v___x_606_ = ((size_t)1ULL);
v___x_607_ = lean_usize_shift_left(v___x_606_, v_x_573_);
v___x_608_ = lean_usize_sub(v___x_607_, v___x_606_);
v___x_609_ = lean_usize_land(v_x_572_, v___x_608_);
v___x_610_ = ((size_t)5ULL);
v___x_611_ = lean_usize_sub(v_x_573_, v___x_610_);
lean_inc_ref(v_f_570_);
v___x_612_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1(v_f_570_, v___x_605_, v___x_609_, v___x_611_, v___y_574_);
if (lean_obj_tag(v___x_612_) == 0)
{
lean_object* v_a_613_; lean_object* v___x_614_; size_t v___x_615_; size_t v___x_616_; lean_object* v___x_617_; 
v_a_613_ = lean_ctor_get(v___x_612_, 1);
lean_inc(v_a_613_);
lean_dec_ref_known(v___x_612_, 2);
v___x_614_ = lean_box(0);
v___x_615_ = lean_usize_add(v___x_577_, v___x_606_);
v___x_616_ = lean_usize_of_nat(v___x_581_);
v___x_617_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1_spec__3(v_f_570_, v_cs_576_, v___x_615_, v___x_616_, v___x_614_, v_a_613_);
return v___x_617_;
}
else
{
lean_dec_ref(v_f_570_);
return v___x_612_;
}
}
}
else
{
lean_object* v_vs_618_; lean_object* v___x_619_; lean_object* v___x_620_; lean_object* v___x_621_; uint8_t v___x_622_; 
v_vs_618_ = lean_ctor_get(v_x_571_, 0);
v___x_619_ = lean_usize_to_nat(v_x_572_);
v___x_620_ = lean_array_get_size(v_vs_618_);
v___x_621_ = lean_box(0);
v___x_622_ = lean_nat_dec_lt(v___x_619_, v___x_620_);
lean_dec(v___x_619_);
if (v___x_622_ == 0)
{
lean_object* v___x_623_; 
lean_dec_ref(v_f_570_);
v___x_623_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_623_, 0, v___x_621_);
lean_ctor_set(v___x_623_, 1, v___y_574_);
return v___x_623_;
}
else
{
size_t v___x_624_; lean_object* v___x_625_; 
v___x_624_ = lean_usize_of_nat(v___x_620_);
v___x_625_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__2(v_f_570_, v_vs_618_, v_x_572_, v___x_624_, v___x_621_, v___y_574_);
return v___x_625_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1___boxed(lean_object* v_f_626_, lean_object* v_x_627_, lean_object* v_x_628_, lean_object* v_x_629_, lean_object* v___y_630_, lean_object* v___y_631_){
_start:
{
size_t v_x_13189__boxed_632_; size_t v_x_13190__boxed_633_; lean_object* v_res_634_; 
v_x_13189__boxed_632_ = lean_unbox_usize(v_x_628_);
lean_dec(v_x_628_);
v_x_13190__boxed_633_ = lean_unbox_usize(v_x_629_);
lean_dec(v_x_629_);
v_res_634_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1(v_f_626_, v_x_627_, v_x_13189__boxed_632_, v_x_13190__boxed_633_, v___y_630_);
lean_dec_ref(v_x_627_);
return v_res_634_;
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0(lean_object* v_f_635_, lean_object* v_t_636_, lean_object* v_start_637_, lean_object* v___y_638_){
_start:
{
lean_object* v___x_640_; uint8_t v___x_641_; 
v___x_640_ = lean_unsigned_to_nat(0u);
v___x_641_ = lean_nat_dec_eq(v_start_637_, v___x_640_);
if (v___x_641_ == 0)
{
lean_object* v_root_642_; lean_object* v_tail_643_; size_t v_shift_644_; lean_object* v_tailOff_645_; uint8_t v___x_646_; 
v_root_642_ = lean_ctor_get(v_t_636_, 0);
v_tail_643_ = lean_ctor_get(v_t_636_, 1);
v_shift_644_ = lean_ctor_get_usize(v_t_636_, 4);
v_tailOff_645_ = lean_ctor_get(v_t_636_, 3);
v___x_646_ = lean_nat_dec_le(v_tailOff_645_, v_start_637_);
if (v___x_646_ == 0)
{
size_t v___x_647_; lean_object* v___x_648_; 
v___x_647_ = lean_usize_of_nat(v_start_637_);
lean_inc_ref(v_f_635_);
v___x_648_ = l___private_Lean_Data_PersistentArray_0__Lean_PersistentArray_forFromMAux___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__1(v_f_635_, v_root_642_, v___x_647_, v_shift_644_, v___y_638_);
if (lean_obj_tag(v___x_648_) == 0)
{
lean_object* v_a_649_; lean_object* v___x_651_; uint8_t v_isShared_652_; uint8_t v_isSharedCheck_662_; 
v_a_649_ = lean_ctor_get(v___x_648_, 1);
v_isSharedCheck_662_ = !lean_is_exclusive(v___x_648_);
if (v_isSharedCheck_662_ == 0)
{
lean_object* v_unused_663_; 
v_unused_663_ = lean_ctor_get(v___x_648_, 0);
lean_dec(v_unused_663_);
v___x_651_ = v___x_648_;
v_isShared_652_ = v_isSharedCheck_662_;
goto v_resetjp_650_;
}
else
{
lean_inc(v_a_649_);
lean_dec(v___x_648_);
v___x_651_ = lean_box(0);
v_isShared_652_ = v_isSharedCheck_662_;
goto v_resetjp_650_;
}
v_resetjp_650_:
{
lean_object* v___x_653_; lean_object* v___x_654_; uint8_t v___x_655_; 
v___x_653_ = lean_array_get_size(v_tail_643_);
v___x_654_ = lean_box(0);
v___x_655_ = lean_nat_dec_lt(v___x_640_, v___x_653_);
if (v___x_655_ == 0)
{
lean_object* v___x_657_; 
lean_dec_ref(v_f_635_);
if (v_isShared_652_ == 0)
{
lean_ctor_set(v___x_651_, 0, v___x_654_);
v___x_657_ = v___x_651_;
goto v_reusejp_656_;
}
else
{
lean_object* v_reuseFailAlloc_658_; 
v_reuseFailAlloc_658_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_658_, 0, v___x_654_);
lean_ctor_set(v_reuseFailAlloc_658_, 1, v_a_649_);
v___x_657_ = v_reuseFailAlloc_658_;
goto v_reusejp_656_;
}
v_reusejp_656_:
{
return v___x_657_;
}
}
else
{
size_t v___x_659_; size_t v___x_660_; lean_object* v___x_661_; 
lean_del_object(v___x_651_);
v___x_659_ = ((size_t)0ULL);
v___x_660_ = lean_usize_of_nat(v___x_653_);
v___x_661_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__2(v_f_635_, v_tail_643_, v___x_659_, v___x_660_, v___x_654_, v_a_649_);
return v___x_661_;
}
}
}
else
{
lean_dec_ref(v_f_635_);
return v___x_648_;
}
}
else
{
lean_object* v___x_664_; lean_object* v___x_665_; lean_object* v___x_666_; uint8_t v___x_667_; 
v___x_664_ = lean_nat_sub(v_start_637_, v_tailOff_645_);
v___x_665_ = lean_array_get_size(v_tail_643_);
v___x_666_ = lean_box(0);
v___x_667_ = lean_nat_dec_lt(v___x_664_, v___x_665_);
if (v___x_667_ == 0)
{
lean_object* v___x_668_; 
lean_dec(v___x_664_);
lean_dec_ref(v_f_635_);
v___x_668_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_668_, 0, v___x_666_);
lean_ctor_set(v___x_668_, 1, v___y_638_);
return v___x_668_;
}
else
{
size_t v___x_669_; size_t v___x_670_; lean_object* v___x_671_; 
v___x_669_ = lean_usize_of_nat(v___x_664_);
lean_dec(v___x_664_);
v___x_670_ = lean_usize_of_nat(v___x_665_);
v___x_671_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__2(v_f_635_, v_tail_643_, v___x_669_, v___x_670_, v___x_666_, v___y_638_);
return v___x_671_;
}
}
}
else
{
lean_object* v___x_672_; 
v___x_672_ = l_Lean_PersistentArray_forMFrom0___at___00Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0_spec__3(v_f_635_, v_t_636_, v___y_638_);
return v___x_672_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0___boxed(lean_object* v_f_673_, lean_object* v_t_674_, lean_object* v_start_675_, lean_object* v___y_676_, lean_object* v___y_677_){
_start:
{
lean_object* v_res_678_; 
v_res_678_ = l_Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0(v_f_673_, v_t_674_, v_start_675_, v___y_676_);
lean_dec(v_start_675_);
lean_dec_ref(v_t_674_);
return v_res_678_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0(lean_object* v_log_679_, lean_object* v_f_680_, lean_object* v___y_681_){
_start:
{
lean_object* v_unreported_683_; lean_object* v___x_684_; lean_object* v___x_685_; 
v_unreported_683_ = lean_ctor_get(v_log_679_, 1);
v___x_684_ = lean_unsigned_to_nat(0u);
v___x_685_ = l_Lean_PersistentArray_forM___at___00Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0_spec__0(v_f_680_, v_unreported_683_, v___x_684_, v___y_681_);
return v___x_685_;
}
}
LEAN_EXPORT lean_object* l_Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0___boxed(lean_object* v_log_686_, lean_object* v_f_687_, lean_object* v___y_688_, lean_object* v___y_689_){
_start:
{
lean_object* v_res_690_; 
v_res_690_ = l_Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0(v_log_686_, v_f_687_, v___y_688_);
lean_dec_ref(v_log_686_);
return v_res_690_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile(lean_object* v_pkgIdx_693_, lean_object* v_pkgName_694_, lean_object* v_pkgDir_695_, lean_object* v_lakeOpts_696_, lean_object* v_leanOpts_697_, lean_object* v_configFile_698_, lean_object* v_a_699_){
_start:
{
lean_object* v___f_701_; lean_object* v___x_702_; 
v___f_701_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___closed__0));
v___x_702_ = l_IO_FS_readFile(v_configFile_698_);
if (lean_obj_tag(v___x_702_) == 0)
{
lean_object* v_a_703_; uint8_t v___x_704_; lean_object* v___x_705_; lean_object* v___x_706_; lean_object* v___x_707_; lean_object* v___x_708_; 
v_a_703_ = lean_ctor_get(v___x_702_, 0);
lean_inc(v_a_703_);
lean_dec_ref_known(v___x_702_, 1);
v___x_704_ = 1;
v___x_705_ = lean_string_utf8_byte_size(v_a_703_);
lean_inc_ref(v_configFile_698_);
v___x_706_ = l_Lean_Parser_mkInputContext___redArg(v_a_703_, v_configFile_698_, v___x_704_, v___x_705_);
v___x_707_ = lean_unsigned_to_nat(0u);
lean_inc_ref(v___x_706_);
v___x_708_ = l_Lean_Parser_parseHeader(v___x_706_, v___x_707_);
if (lean_obj_tag(v___x_708_) == 0)
{
lean_object* v_a_709_; lean_object* v___x_711_; uint8_t v_isShared_712_; uint8_t v_isSharedCheck_827_; 
v_a_709_ = lean_ctor_get(v___x_708_, 0);
v_isSharedCheck_827_ = !lean_is_exclusive(v___x_708_);
if (v_isSharedCheck_827_ == 0)
{
v___x_711_ = v___x_708_;
v_isShared_712_ = v_isSharedCheck_827_;
goto v_resetjp_710_;
}
else
{
lean_inc(v_a_709_);
lean_dec(v___x_708_);
v___x_711_ = lean_box(0);
v_isShared_712_ = v_isSharedCheck_827_;
goto v_resetjp_710_;
}
v_resetjp_710_:
{
lean_object* v_snd_713_; lean_object* v_fst_714_; lean_object* v_fst_715_; lean_object* v_snd_716_; lean_object* v___x_718_; uint8_t v_isShared_719_; uint8_t v_isSharedCheck_826_; 
v_snd_713_ = lean_ctor_get(v_a_709_, 1);
lean_inc(v_snd_713_);
v_fst_714_ = lean_ctor_get(v_a_709_, 0);
lean_inc(v_fst_714_);
lean_dec(v_a_709_);
v_fst_715_ = lean_ctor_get(v_snd_713_, 0);
v_snd_716_ = lean_ctor_get(v_snd_713_, 1);
v_isSharedCheck_826_ = !lean_is_exclusive(v_snd_713_);
if (v_isSharedCheck_826_ == 0)
{
v___x_718_ = v_snd_713_;
v_isShared_719_ = v_isSharedCheck_826_;
goto v_resetjp_717_;
}
else
{
lean_inc(v_snd_716_);
lean_inc(v_fst_715_);
lean_dec(v_snd_713_);
v___x_718_ = lean_box(0);
v_isShared_719_ = v_isSharedCheck_826_;
goto v_resetjp_717_;
}
v_resetjp_717_:
{
lean_object* v___x_720_; 
lean_inc_ref(v___x_706_);
lean_inc_ref(v_leanOpts_697_);
v___x_720_ = l___private_Lake_Load_Lean_Elab_0__Lake_processHeader(v_fst_714_, v_leanOpts_697_, v___x_706_, v_snd_716_);
if (lean_obj_tag(v___x_720_) == 0)
{
lean_object* v_a_721_; lean_object* v___x_723_; uint8_t v_isShared_724_; uint8_t v_isSharedCheck_816_; 
v_a_721_ = lean_ctor_get(v___x_720_, 0);
v_isSharedCheck_816_ = !lean_is_exclusive(v___x_720_);
if (v_isSharedCheck_816_ == 0)
{
v___x_723_ = v___x_720_;
v_isShared_724_ = v_isSharedCheck_816_;
goto v_resetjp_722_;
}
else
{
lean_inc(v_a_721_);
lean_dec(v___x_720_);
v___x_723_ = lean_box(0);
v_isShared_724_ = v_isSharedCheck_816_;
goto v_resetjp_722_;
}
v_resetjp_722_:
{
lean_object* v_fst_725_; lean_object* v_snd_726_; lean_object* v___x_728_; uint8_t v_isShared_729_; uint8_t v_isSharedCheck_815_; 
v_fst_725_ = lean_ctor_get(v_a_721_, 0);
v_snd_726_ = lean_ctor_get(v_a_721_, 1);
v_isSharedCheck_815_ = !lean_is_exclusive(v_a_721_);
if (v_isSharedCheck_815_ == 0)
{
v___x_728_ = v_a_721_;
v_isShared_729_ = v_isSharedCheck_815_;
goto v_resetjp_727_;
}
else
{
lean_inc(v_snd_726_);
lean_inc(v_fst_725_);
lean_dec(v_a_721_);
v___x_728_ = lean_box(0);
v_isShared_729_ = v_isSharedCheck_815_;
goto v_resetjp_727_;
}
v_resetjp_727_:
{
lean_object* v___x_730_; lean_object* v_asyncMode_731_; uint8_t v_logWrites_732_; lean_object* v___y_734_; lean_object* v___y_780_; lean_object* v___y_793_; lean_object* v___x_805_; lean_object* v___x_806_; lean_object* v___x_808_; 
v___x_730_ = l_Lake_nameExt;
v_asyncMode_731_ = lean_ctor_get(v___x_730_, 2);
v_logWrites_732_ = lean_ctor_get_uint8(v___x_730_, sizeof(void*)*6);
v___x_805_ = ((lean_object*)(l_Lake_configModuleName));
v___x_806_ = l_Lean_Environment_setMainModule(v_fst_725_, v___x_805_);
if (v_isShared_729_ == 0)
{
lean_ctor_set(v___x_728_, 1, v_pkgName_694_);
lean_ctor_set(v___x_728_, 0, v_pkgIdx_693_);
v___x_808_ = v___x_728_;
goto v_reusejp_807_;
}
else
{
lean_object* v_reuseFailAlloc_814_; 
v_reuseFailAlloc_814_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_814_, 0, v_pkgIdx_693_);
lean_ctor_set(v_reuseFailAlloc_814_, 1, v_pkgName_694_);
v___x_808_ = v_reuseFailAlloc_814_;
goto v_reusejp_807_;
}
v___jp_733_:
{
lean_object* v___x_735_; lean_object* v___x_736_; 
v___x_735_ = l_Lean_Elab_Command_mkState(v___y_734_, v_snd_726_, v_leanOpts_697_);
v___x_736_ = l_Lean_Elab_IO_processCommands(v___x_706_, v_fst_715_, v___x_735_);
if (lean_obj_tag(v___x_736_) == 0)
{
lean_object* v_a_737_; lean_object* v_commandState_738_; lean_object* v_env_739_; lean_object* v_messages_740_; lean_object* v___x_741_; 
lean_del_object(v___x_718_);
v_a_737_ = lean_ctor_get(v___x_736_, 0);
lean_inc(v_a_737_);
lean_dec_ref_known(v___x_736_, 1);
v_commandState_738_ = lean_ctor_get(v_a_737_, 0);
lean_inc_ref(v_commandState_738_);
lean_dec(v_a_737_);
v_env_739_ = lean_ctor_get(v_commandState_738_, 0);
lean_inc_ref(v_env_739_);
v_messages_740_ = lean_ctor_get(v_commandState_738_, 1);
lean_inc_ref(v_messages_740_);
lean_dec_ref(v_commandState_738_);
v___x_741_ = l_Lean_MessageLog_forM___at___00__private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile_spec__0(v_messages_740_, v___f_701_, v_a_699_);
if (lean_obj_tag(v___x_741_) == 0)
{
lean_object* v_a_742_; lean_object* v___x_744_; uint8_t v_isShared_745_; uint8_t v_isSharedCheck_759_; 
v_a_742_ = lean_ctor_get(v___x_741_, 1);
v_isSharedCheck_759_ = !lean_is_exclusive(v___x_741_);
if (v_isSharedCheck_759_ == 0)
{
lean_object* v_unused_760_; 
v_unused_760_ = lean_ctor_get(v___x_741_, 0);
lean_dec(v_unused_760_);
v___x_744_ = v___x_741_;
v_isShared_745_ = v_isSharedCheck_759_;
goto v_resetjp_743_;
}
else
{
lean_inc(v_a_742_);
lean_dec(v___x_741_);
v___x_744_ = lean_box(0);
v_isShared_745_ = v_isSharedCheck_759_;
goto v_resetjp_743_;
}
v_resetjp_743_:
{
uint8_t v___x_746_; 
v___x_746_ = l_Lean_MessageLog_hasErrors(v_messages_740_);
lean_dec_ref(v_messages_740_);
if (v___x_746_ == 0)
{
lean_object* v___x_748_; 
lean_dec_ref(v_configFile_698_);
if (v_isShared_745_ == 0)
{
lean_ctor_set(v___x_744_, 0, v_env_739_);
v___x_748_ = v___x_744_;
goto v_reusejp_747_;
}
else
{
lean_object* v_reuseFailAlloc_749_; 
v_reuseFailAlloc_749_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_749_, 0, v_env_739_);
lean_ctor_set(v_reuseFailAlloc_749_, 1, v_a_742_);
v___x_748_ = v_reuseFailAlloc_749_;
goto v_reusejp_747_;
}
v_reusejp_747_:
{
return v___x_748_;
}
}
else
{
lean_object* v___x_750_; lean_object* v___x_751_; uint8_t v___x_752_; lean_object* v___x_753_; lean_object* v___x_754_; lean_object* v___x_755_; lean_object* v___x_757_; 
lean_dec_ref(v_env_739_);
v___x_750_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___closed__1));
v___x_751_ = lean_string_append(v_configFile_698_, v___x_750_);
v___x_752_ = 3;
v___x_753_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_753_, 0, v___x_751_);
lean_ctor_set_uint8(v___x_753_, sizeof(void*)*1, v___x_752_);
v___x_754_ = lean_array_get_size(v_a_742_);
v___x_755_ = lean_array_push(v_a_742_, v___x_753_);
if (v_isShared_745_ == 0)
{
lean_ctor_set_tag(v___x_744_, 1);
lean_ctor_set(v___x_744_, 1, v___x_755_);
lean_ctor_set(v___x_744_, 0, v___x_754_);
v___x_757_ = v___x_744_;
goto v_reusejp_756_;
}
else
{
lean_object* v_reuseFailAlloc_758_; 
v_reuseFailAlloc_758_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_758_, 0, v___x_754_);
lean_ctor_set(v_reuseFailAlloc_758_, 1, v___x_755_);
v___x_757_ = v_reuseFailAlloc_758_;
goto v_reusejp_756_;
}
v_reusejp_756_:
{
return v___x_757_;
}
}
}
}
else
{
lean_object* v_a_761_; lean_object* v_a_762_; lean_object* v___x_764_; uint8_t v_isShared_765_; uint8_t v_isSharedCheck_769_; 
lean_dec_ref(v_messages_740_);
lean_dec_ref(v_env_739_);
lean_dec_ref(v_configFile_698_);
v_a_761_ = lean_ctor_get(v___x_741_, 0);
v_a_762_ = lean_ctor_get(v___x_741_, 1);
v_isSharedCheck_769_ = !lean_is_exclusive(v___x_741_);
if (v_isSharedCheck_769_ == 0)
{
v___x_764_ = v___x_741_;
v_isShared_765_ = v_isSharedCheck_769_;
goto v_resetjp_763_;
}
else
{
lean_inc(v_a_762_);
lean_inc(v_a_761_);
lean_dec(v___x_741_);
v___x_764_ = lean_box(0);
v_isShared_765_ = v_isSharedCheck_769_;
goto v_resetjp_763_;
}
v_resetjp_763_:
{
lean_object* v___x_767_; 
if (v_isShared_765_ == 0)
{
v___x_767_ = v___x_764_;
goto v_reusejp_766_;
}
else
{
lean_object* v_reuseFailAlloc_768_; 
v_reuseFailAlloc_768_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_768_, 0, v_a_761_);
lean_ctor_set(v_reuseFailAlloc_768_, 1, v_a_762_);
v___x_767_ = v_reuseFailAlloc_768_;
goto v_reusejp_766_;
}
v_reusejp_766_:
{
return v___x_767_;
}
}
}
}
else
{
lean_object* v_a_770_; lean_object* v___x_771_; uint8_t v___x_772_; lean_object* v___x_773_; lean_object* v___x_774_; lean_object* v___x_775_; lean_object* v___x_777_; 
lean_dec_ref(v_configFile_698_);
v_a_770_ = lean_ctor_get(v___x_736_, 0);
lean_inc(v_a_770_);
lean_dec_ref_known(v___x_736_, 1);
v___x_771_ = lean_io_error_to_string(v_a_770_);
v___x_772_ = 3;
v___x_773_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_773_, 0, v___x_771_);
lean_ctor_set_uint8(v___x_773_, sizeof(void*)*1, v___x_772_);
v___x_774_ = lean_array_get_size(v_a_699_);
v___x_775_ = lean_array_push(v_a_699_, v___x_773_);
if (v_isShared_719_ == 0)
{
lean_ctor_set_tag(v___x_718_, 1);
lean_ctor_set(v___x_718_, 1, v___x_775_);
lean_ctor_set(v___x_718_, 0, v___x_774_);
v___x_777_ = v___x_718_;
goto v_reusejp_776_;
}
else
{
lean_object* v_reuseFailAlloc_778_; 
v_reuseFailAlloc_778_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_778_, 0, v___x_774_);
lean_ctor_set(v_reuseFailAlloc_778_, 1, v___x_775_);
v___x_777_ = v_reuseFailAlloc_778_;
goto v_reusejp_776_;
}
v_reusejp_776_:
{
return v___x_777_;
}
}
}
v___jp_779_:
{
lean_object* v___x_781_; lean_object* v_asyncMode_782_; uint8_t v_logWrites_783_; lean_object* v___x_785_; 
v___x_781_ = l_Lake_optsExt;
v_asyncMode_782_ = lean_ctor_get(v___x_781_, 2);
v_logWrites_783_ = lean_ctor_get_uint8(v___x_781_, sizeof(void*)*6);
if (v_isShared_724_ == 0)
{
lean_ctor_set_tag(v___x_723_, 1);
lean_ctor_set(v___x_723_, 0, v_lakeOpts_696_);
v___x_785_ = v___x_723_;
goto v_reusejp_784_;
}
else
{
lean_object* v_reuseFailAlloc_791_; 
v_reuseFailAlloc_791_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_791_, 0, v_lakeOpts_696_);
v___x_785_ = v_reuseFailAlloc_791_;
goto v_reusejp_784_;
}
v_reusejp_784_:
{
lean_object* v___f_786_; lean_object* v___x_787_; 
v___f_786_ = lean_alloc_closure((void*)(l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__1___boxed), 2, 1);
lean_closure_set(v___f_786_, 0, v___x_785_);
v___x_787_ = lean_box(0);
if (v_logWrites_783_ == 0)
{
lean_object* v___x_788_; 
v___x_788_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_781_, v___y_780_, v___f_786_, v_asyncMode_782_, v___x_787_, v___x_704_);
v___y_734_ = v___x_788_;
goto v___jp_733_;
}
else
{
lean_object* v___x_789_; lean_object* v___x_790_; 
v___x_789_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v___x_781_, v___y_780_);
lean_dec_ref(v___y_780_);
v___x_790_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_781_, v___x_789_, v___f_786_, v_asyncMode_782_, v___x_787_, v___x_704_);
v___y_734_ = v___x_790_;
goto v___jp_733_;
}
}
}
v___jp_792_:
{
lean_object* v___x_794_; lean_object* v_asyncMode_795_; uint8_t v_logWrites_796_; lean_object* v___x_798_; 
v___x_794_ = l_Lake_dirExt;
v_asyncMode_795_ = lean_ctor_get(v___x_794_, 2);
v_logWrites_796_ = lean_ctor_get_uint8(v___x_794_, sizeof(void*)*6);
if (v_isShared_712_ == 0)
{
lean_ctor_set_tag(v___x_711_, 1);
lean_ctor_set(v___x_711_, 0, v_pkgDir_695_);
v___x_798_ = v___x_711_;
goto v_reusejp_797_;
}
else
{
lean_object* v_reuseFailAlloc_804_; 
v_reuseFailAlloc_804_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_804_, 0, v_pkgDir_695_);
v___x_798_ = v_reuseFailAlloc_804_;
goto v_reusejp_797_;
}
v_reusejp_797_:
{
lean_object* v___f_799_; lean_object* v___x_800_; 
v___f_799_ = lean_alloc_closure((void*)(l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__2___boxed), 2, 1);
lean_closure_set(v___f_799_, 0, v___x_798_);
v___x_800_ = lean_box(0);
if (v_logWrites_796_ == 0)
{
lean_object* v___x_801_; 
v___x_801_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_794_, v___y_793_, v___f_799_, v_asyncMode_795_, v___x_800_, v___x_704_);
v___y_780_ = v___x_801_;
goto v___jp_779_;
}
else
{
lean_object* v___x_802_; lean_object* v___x_803_; 
v___x_802_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v___x_794_, v___y_793_);
lean_dec_ref(v___y_793_);
v___x_803_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_794_, v___x_802_, v___f_799_, v_asyncMode_795_, v___x_800_, v___x_704_);
v___y_780_ = v___x_803_;
goto v___jp_779_;
}
}
}
v_reusejp_807_:
{
lean_object* v___f_809_; lean_object* v___x_810_; 
v___f_809_ = lean_alloc_closure((void*)(l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___lam__3___boxed), 2, 1);
lean_closure_set(v___f_809_, 0, v___x_808_);
v___x_810_ = lean_box(0);
if (v_logWrites_732_ == 0)
{
lean_object* v___x_811_; 
v___x_811_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_730_, v___x_806_, v___f_809_, v_asyncMode_731_, v___x_810_, v___x_704_);
v___y_793_ = v___x_811_;
goto v___jp_792_;
}
else
{
lean_object* v___x_812_; lean_object* v___x_813_; 
v___x_812_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v___x_730_, v___x_806_);
lean_dec_ref(v___x_806_);
v___x_813_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v___x_730_, v___x_812_, v___f_809_, v_asyncMode_731_, v___x_810_, v___x_704_);
v___y_793_ = v___x_813_;
goto v___jp_792_;
}
}
}
}
}
else
{
lean_object* v_a_817_; lean_object* v___x_818_; uint8_t v___x_819_; lean_object* v___x_820_; lean_object* v___x_821_; lean_object* v___x_822_; lean_object* v___x_824_; 
lean_dec(v_fst_715_);
lean_del_object(v___x_711_);
lean_dec_ref(v___x_706_);
lean_dec_ref(v_configFile_698_);
lean_dec_ref(v_leanOpts_697_);
lean_dec(v_lakeOpts_696_);
lean_dec_ref(v_pkgDir_695_);
lean_dec(v_pkgName_694_);
lean_dec(v_pkgIdx_693_);
v_a_817_ = lean_ctor_get(v___x_720_, 0);
lean_inc(v_a_817_);
lean_dec_ref_known(v___x_720_, 1);
v___x_818_ = lean_io_error_to_string(v_a_817_);
v___x_819_ = 3;
v___x_820_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_820_, 0, v___x_818_);
lean_ctor_set_uint8(v___x_820_, sizeof(void*)*1, v___x_819_);
v___x_821_ = lean_array_get_size(v_a_699_);
v___x_822_ = lean_array_push(v_a_699_, v___x_820_);
if (v_isShared_719_ == 0)
{
lean_ctor_set_tag(v___x_718_, 1);
lean_ctor_set(v___x_718_, 1, v___x_822_);
lean_ctor_set(v___x_718_, 0, v___x_821_);
v___x_824_ = v___x_718_;
goto v_reusejp_823_;
}
else
{
lean_object* v_reuseFailAlloc_825_; 
v_reuseFailAlloc_825_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_825_, 0, v___x_821_);
lean_ctor_set(v_reuseFailAlloc_825_, 1, v___x_822_);
v___x_824_ = v_reuseFailAlloc_825_;
goto v_reusejp_823_;
}
v_reusejp_823_:
{
return v___x_824_;
}
}
}
}
}
else
{
lean_object* v_a_828_; lean_object* v___x_829_; uint8_t v___x_830_; lean_object* v___x_831_; lean_object* v___x_832_; lean_object* v___x_833_; lean_object* v___x_834_; 
lean_dec_ref(v___x_706_);
lean_dec_ref(v_configFile_698_);
lean_dec_ref(v_leanOpts_697_);
lean_dec(v_lakeOpts_696_);
lean_dec_ref(v_pkgDir_695_);
lean_dec(v_pkgName_694_);
lean_dec(v_pkgIdx_693_);
v_a_828_ = lean_ctor_get(v___x_708_, 0);
lean_inc(v_a_828_);
lean_dec_ref_known(v___x_708_, 1);
v___x_829_ = lean_io_error_to_string(v_a_828_);
v___x_830_ = 3;
v___x_831_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_831_, 0, v___x_829_);
lean_ctor_set_uint8(v___x_831_, sizeof(void*)*1, v___x_830_);
v___x_832_ = lean_array_get_size(v_a_699_);
v___x_833_ = lean_array_push(v_a_699_, v___x_831_);
v___x_834_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_834_, 0, v___x_832_);
lean_ctor_set(v___x_834_, 1, v___x_833_);
return v___x_834_;
}
}
else
{
lean_object* v_a_835_; lean_object* v___x_836_; uint8_t v___x_837_; lean_object* v___x_838_; lean_object* v___x_839_; lean_object* v___x_840_; lean_object* v___x_841_; 
lean_dec_ref(v_configFile_698_);
lean_dec_ref(v_leanOpts_697_);
lean_dec(v_lakeOpts_696_);
lean_dec_ref(v_pkgDir_695_);
lean_dec(v_pkgName_694_);
lean_dec(v_pkgIdx_693_);
v_a_835_ = lean_ctor_get(v___x_702_, 0);
lean_inc(v_a_835_);
lean_dec_ref_known(v___x_702_, 1);
v___x_836_ = lean_io_error_to_string(v_a_835_);
v___x_837_ = 3;
v___x_838_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_838_, 0, v___x_836_);
lean_ctor_set_uint8(v___x_838_, sizeof(void*)*1, v___x_837_);
v___x_839_ = lean_array_get_size(v_a_699_);
v___x_840_ = lean_array_push(v_a_699_, v___x_838_);
v___x_841_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_841_, 0, v___x_839_);
lean_ctor_set(v___x_841_, 1, v___x_840_);
return v___x_841_;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile___boxed(lean_object* v_pkgIdx_842_, lean_object* v_pkgName_843_, lean_object* v_pkgDir_844_, lean_object* v_lakeOpts_845_, lean_object* v_leanOpts_846_, lean_object* v_configFile_847_, lean_object* v_a_848_, lean_object* v_a_849_){
_start:
{
lean_object* v_res_850_; 
v_res_850_ = l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile(v_pkgIdx_842_, v_pkgName_843_, v_pkgDir_844_, v_lakeOpts_845_, v_leanOpts_846_, v_configFile_847_, v_a_848_);
return v_res_850_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_addToEnv___boxed(lean_object* v_env_853_, lean_object* v_x_00___x40_Lake_Load_Lean_Elab_1076801777____hygCtx___hyg_854_){
_start:
{
lean_object* v_res_855_; 
v_res_855_ = lake_environment_add(v_env_853_, v_x_00___x40_Lake_Load_Lean_Elab_1076801777____hygCtx___hyg_854_);
return v_res_855_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__3(void){
_start:
{
lean_object* v___x_861_; lean_object* v___x_862_; lean_object* v___x_863_; 
v___x_861_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__2));
v___x_862_ = l_Lean_NameSet_empty;
v___x_863_ = l_Lean_NameSet_insert(v___x_862_, v___x_861_);
return v___x_863_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__6(void){
_start:
{
lean_object* v___x_868_; lean_object* v___x_869_; lean_object* v___x_870_; 
v___x_868_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__5));
v___x_869_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__3, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__3_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__3);
v___x_870_ = l_Lean_NameSet_insert(v___x_869_, v___x_868_);
return v___x_870_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__9(void){
_start:
{
lean_object* v___x_875_; lean_object* v___x_876_; lean_object* v___x_877_; 
v___x_875_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__8));
v___x_876_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__6, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__6_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__6);
v___x_877_ = l_Lean_NameSet_insert(v___x_876_, v___x_875_);
return v___x_877_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__12(void){
_start:
{
lean_object* v___x_882_; lean_object* v___x_883_; lean_object* v___x_884_; 
v___x_882_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__11));
v___x_883_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__9, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__9_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__9);
v___x_884_ = l_Lean_NameSet_insert(v___x_883_, v___x_882_);
return v___x_884_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__15(void){
_start:
{
lean_object* v___x_889_; lean_object* v___x_890_; lean_object* v___x_891_; 
v___x_889_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__14));
v___x_890_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__12, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__12_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__12);
v___x_891_ = l_Lean_NameSet_insert(v___x_890_, v___x_889_);
return v___x_891_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__18(void){
_start:
{
lean_object* v___x_896_; lean_object* v___x_897_; lean_object* v___x_898_; 
v___x_896_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__17));
v___x_897_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__15, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__15_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__15);
v___x_898_ = l_Lean_NameSet_insert(v___x_897_, v___x_896_);
return v___x_898_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__21(void){
_start:
{
lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; 
v___x_903_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__20));
v___x_904_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__18, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__18_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__18);
v___x_905_ = l_Lean_NameSet_insert(v___x_904_, v___x_903_);
return v___x_905_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__24(void){
_start:
{
lean_object* v___x_910_; lean_object* v___x_911_; lean_object* v___x_912_; 
v___x_910_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__23));
v___x_911_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__21, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__21_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__21);
v___x_912_ = l_Lean_NameSet_insert(v___x_911_, v___x_910_);
return v___x_912_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__27(void){
_start:
{
lean_object* v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; 
v___x_917_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__26));
v___x_918_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__24, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__24_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__24);
v___x_919_ = l_Lean_NameSet_insert(v___x_918_, v___x_917_);
return v___x_919_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__30(void){
_start:
{
lean_object* v___x_924_; lean_object* v___x_925_; lean_object* v___x_926_; 
v___x_924_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__29));
v___x_925_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__27, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__27_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__27);
v___x_926_ = l_Lean_NameSet_insert(v___x_925_, v___x_924_);
return v___x_926_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__33(void){
_start:
{
lean_object* v___x_931_; lean_object* v___x_932_; lean_object* v___x_933_; 
v___x_931_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__32));
v___x_932_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__30, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__30_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__30);
v___x_933_ = l_Lean_NameSet_insert(v___x_932_, v___x_931_);
return v___x_933_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__36(void){
_start:
{
lean_object* v___x_938_; lean_object* v___x_939_; lean_object* v___x_940_; 
v___x_938_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__35));
v___x_939_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__33, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__33_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__33);
v___x_940_ = l_Lean_NameSet_insert(v___x_939_, v___x_938_);
return v___x_940_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__39(void){
_start:
{
lean_object* v___x_945_; lean_object* v___x_946_; lean_object* v___x_947_; 
v___x_945_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__38));
v___x_946_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__36, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__36_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__36);
v___x_947_ = l_Lean_NameSet_insert(v___x_946_, v___x_945_);
return v___x_947_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__42(void){
_start:
{
lean_object* v___x_952_; lean_object* v___x_953_; lean_object* v___x_954_; 
v___x_952_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__41));
v___x_953_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__39, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__39_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__39);
v___x_954_ = l_Lean_NameSet_insert(v___x_953_, v___x_952_);
return v___x_954_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__45(void){
_start:
{
lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; 
v___x_959_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__44));
v___x_960_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__42, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__42_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__42);
v___x_961_ = l_Lean_NameSet_insert(v___x_960_, v___x_959_);
return v___x_961_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__48(void){
_start:
{
lean_object* v___x_966_; lean_object* v___x_967_; lean_object* v___x_968_; 
v___x_966_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__47));
v___x_967_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__45, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__45_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__45);
v___x_968_ = l_Lean_NameSet_insert(v___x_967_, v___x_966_);
return v___x_968_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__52(void){
_start:
{
lean_object* v___x_974_; lean_object* v___x_975_; lean_object* v___x_976_; 
v___x_974_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__51));
v___x_975_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__48, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__48_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__48);
v___x_976_ = l_Lean_NameSet_insert(v___x_975_, v___x_974_);
return v___x_976_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__56(void){
_start:
{
lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; 
v___x_983_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__55));
v___x_984_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__52, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__52_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__52);
v___x_985_ = l_Lean_NameSet_insert(v___x_984_, v___x_983_);
return v___x_985_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts(void){
_start:
{
lean_object* v___x_986_; 
v___x_986_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__56, &l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__56_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts___closed__56);
return v___x_986_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1___lam__0(lean_object* v_addEntryFn_987_, lean_object* v___x_988_, lean_object* v_s_989_){
_start:
{
lean_object* v_importedEntries_990_; lean_object* v_state_991_; lean_object* v___x_993_; uint8_t v_isShared_994_; uint8_t v_isSharedCheck_999_; 
v_importedEntries_990_ = lean_ctor_get(v_s_989_, 0);
v_state_991_ = lean_ctor_get(v_s_989_, 1);
v_isSharedCheck_999_ = !lean_is_exclusive(v_s_989_);
if (v_isSharedCheck_999_ == 0)
{
v___x_993_ = v_s_989_;
v_isShared_994_ = v_isSharedCheck_999_;
goto v_resetjp_992_;
}
else
{
lean_inc(v_state_991_);
lean_inc(v_importedEntries_990_);
lean_dec(v_s_989_);
v___x_993_ = lean_box(0);
v_isShared_994_ = v_isSharedCheck_999_;
goto v_resetjp_992_;
}
v_resetjp_992_:
{
lean_object* v_state_995_; lean_object* v___x_997_; 
v_state_995_ = lean_apply_2(v_addEntryFn_987_, v_state_991_, v___x_988_);
if (v_isShared_994_ == 0)
{
lean_ctor_set(v___x_993_, 1, v_state_995_);
v___x_997_ = v___x_993_;
goto v_reusejp_996_;
}
else
{
lean_object* v_reuseFailAlloc_998_; 
v_reuseFailAlloc_998_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_998_, 0, v_importedEntries_990_);
lean_ctor_set(v_reuseFailAlloc_998_, 1, v_state_995_);
v___x_997_ = v_reuseFailAlloc_998_;
goto v_reusejp_996_;
}
v_reusejp_996_:
{
return v___x_997_;
}
}
}
}
static lean_object* _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1___closed__0(void){
_start:
{
lean_object* v___x_1000_; 
v___x_1000_ = l_Lean_instInhabitedPersistentEnvExtension___redArg();
return v___x_1000_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1(lean_object* v_val_1001_, lean_object* v_val_1002_, uint8_t v___x_1003_, lean_object* v_as_1004_, size_t v_i_1005_, size_t v_stop_1006_, lean_object* v_b_1007_){
_start:
{
uint8_t v___x_1008_; 
v___x_1008_ = lean_usize_dec_eq(v_i_1005_, v_stop_1006_);
if (v___x_1008_ == 0)
{
lean_object* v___x_1009_; lean_object* v___x_1010_; lean_object* v_toEnvExtension_1011_; lean_object* v_addEntryFn_1012_; uint8_t v_logWrites_1013_; lean_object* v___y_1015_; lean_object* v___x_1019_; lean_object* v___f_1020_; lean_object* v___x_1021_; lean_object* v___x_1022_; 
v___x_1009_ = lean_obj_once(&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1___closed__0, &l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1___closed__0_once, _init_l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1___closed__0);
v___x_1010_ = lean_array_get_borrowed(v___x_1009_, v_val_1001_, v_val_1002_);
v_toEnvExtension_1011_ = lean_ctor_get(v___x_1010_, 0);
v_addEntryFn_1012_ = lean_ctor_get(v___x_1010_, 3);
v_logWrites_1013_ = lean_ctor_get_uint8(v_toEnvExtension_1011_, sizeof(void*)*6);
v___x_1019_ = lean_array_uget_borrowed(v_as_1004_, v_i_1005_);
lean_inc(v___x_1019_);
lean_inc(v_addEntryFn_1012_);
v___f_1020_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1___lam__0), 3, 2);
lean_closure_set(v___f_1020_, 0, v_addEntryFn_1012_);
lean_closure_set(v___f_1020_, 1, v___x_1019_);
v___x_1021_ = lean_box(0);
v___x_1022_ = lean_box(0);
if (v_logWrites_1013_ == 0)
{
lean_object* v___x_1023_; 
lean_inc_ref(v_toEnvExtension_1011_);
v___x_1023_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_1011_, v_b_1007_, v___f_1020_, v___x_1021_, v___x_1022_, v___x_1003_);
v___y_1015_ = v___x_1023_;
goto v___jp_1014_;
}
else
{
lean_object* v___x_1024_; lean_object* v___x_1025_; 
lean_inc_ref_n(v_toEnvExtension_1011_, 2);
v___x_1024_ = l___private_Lean_Environment_0__Lean_EnvExtension_panicUnloggedWrite(lean_box(0), v_toEnvExtension_1011_, v_b_1007_);
lean_dec_ref(v_b_1007_);
v___x_1025_ = l___private_Lean_Environment_0__Lean_EnvExtension_modifyStateCore(lean_box(0), v_toEnvExtension_1011_, v___x_1024_, v___f_1020_, v___x_1021_, v___x_1022_, v___x_1003_);
v___y_1015_ = v___x_1025_;
goto v___jp_1014_;
}
v___jp_1014_:
{
size_t v___x_1016_; size_t v___x_1017_; 
v___x_1016_ = ((size_t)1ULL);
v___x_1017_ = lean_usize_add(v_i_1005_, v___x_1016_);
v_i_1005_ = v___x_1017_;
v_b_1007_ = v___y_1015_;
goto _start;
}
}
else
{
return v_b_1007_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1___boxed(lean_object* v_val_1026_, lean_object* v_val_1027_, lean_object* v___x_1028_, lean_object* v_as_1029_, lean_object* v_i_1030_, lean_object* v_stop_1031_, lean_object* v_b_1032_){
_start:
{
uint8_t v___x_1499__boxed_1033_; size_t v_i_boxed_1034_; size_t v_stop_boxed_1035_; lean_object* v_res_1036_; 
v___x_1499__boxed_1033_ = lean_unbox(v___x_1028_);
v_i_boxed_1034_ = lean_unbox_usize(v_i_1030_);
lean_dec(v_i_1030_);
v_stop_boxed_1035_ = lean_unbox_usize(v_stop_1031_);
lean_dec(v_stop_1031_);
v_res_1036_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1(v_val_1026_, v_val_1027_, v___x_1499__boxed_1033_, v_as_1029_, v_i_boxed_1034_, v_stop_boxed_1035_, v_b_1032_);
lean_dec_ref(v_as_1029_);
lean_dec(v_val_1027_);
lean_dec_ref(v_val_1026_);
return v_res_1036_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0_spec__0___redArg(lean_object* v_a_1037_, lean_object* v_x_1038_){
_start:
{
if (lean_obj_tag(v_x_1038_) == 0)
{
lean_object* v___x_1039_; 
v___x_1039_ = lean_box(0);
return v___x_1039_;
}
else
{
lean_object* v_key_1040_; lean_object* v_value_1041_; lean_object* v_tail_1042_; uint8_t v___x_1043_; 
v_key_1040_ = lean_ctor_get(v_x_1038_, 0);
v_value_1041_ = lean_ctor_get(v_x_1038_, 1);
v_tail_1042_ = lean_ctor_get(v_x_1038_, 2);
v___x_1043_ = lean_name_eq(v_key_1040_, v_a_1037_);
if (v___x_1043_ == 0)
{
v_x_1038_ = v_tail_1042_;
goto _start;
}
else
{
lean_object* v___x_1045_; 
lean_inc(v_value_1041_);
v___x_1045_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1045_, 0, v_value_1041_);
return v___x_1045_;
}
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0_spec__0___redArg___boxed(lean_object* v_a_1046_, lean_object* v_x_1047_){
_start:
{
lean_object* v_res_1048_; 
v_res_1048_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0_spec__0___redArg(v_a_1046_, v_x_1047_);
lean_dec(v_x_1047_);
lean_dec(v_a_1046_);
return v_res_1048_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0___redArg(lean_object* v_m_1049_, lean_object* v_a_1050_){
_start:
{
lean_object* v_buckets_1051_; lean_object* v___x_1052_; uint64_t v___y_1054_; 
v_buckets_1051_ = lean_ctor_get(v_m_1049_, 1);
v___x_1052_ = lean_array_get_size(v_buckets_1051_);
if (lean_obj_tag(v_a_1050_) == 0)
{
uint64_t v___x_1068_; 
v___x_1068_ = 1723ULL;
v___y_1054_ = v___x_1068_;
goto v___jp_1053_;
}
else
{
uint64_t v_hash_1069_; 
v_hash_1069_ = lean_ctor_get_uint64(v_a_1050_, sizeof(void*)*2);
v___y_1054_ = v_hash_1069_;
goto v___jp_1053_;
}
v___jp_1053_:
{
uint64_t v___x_1055_; uint64_t v___x_1056_; uint64_t v_fold_1057_; uint64_t v___x_1058_; uint64_t v___x_1059_; uint64_t v___x_1060_; size_t v___x_1061_; size_t v___x_1062_; size_t v___x_1063_; size_t v___x_1064_; size_t v___x_1065_; lean_object* v___x_1066_; lean_object* v___x_1067_; 
v___x_1055_ = 32ULL;
v___x_1056_ = lean_uint64_shift_right(v___y_1054_, v___x_1055_);
v_fold_1057_ = lean_uint64_xor(v___y_1054_, v___x_1056_);
v___x_1058_ = 16ULL;
v___x_1059_ = lean_uint64_shift_right(v_fold_1057_, v___x_1058_);
v___x_1060_ = lean_uint64_xor(v_fold_1057_, v___x_1059_);
v___x_1061_ = lean_uint64_to_usize(v___x_1060_);
v___x_1062_ = lean_usize_of_nat(v___x_1052_);
v___x_1063_ = ((size_t)1ULL);
v___x_1064_ = lean_usize_sub(v___x_1062_, v___x_1063_);
v___x_1065_ = lean_usize_land(v___x_1061_, v___x_1064_);
v___x_1066_ = lean_array_uget_borrowed(v_buckets_1051_, v___x_1065_);
v___x_1067_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0_spec__0___redArg(v_a_1050_, v___x_1066_);
return v___x_1067_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0___redArg___boxed(lean_object* v_m_1070_, lean_object* v_a_1071_){
_start:
{
lean_object* v_res_1072_; 
v_res_1072_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0___redArg(v_m_1070_, v_a_1071_);
lean_dec(v_a_1071_);
lean_dec_ref(v_m_1070_);
return v_res_1072_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__2(lean_object* v_a_1073_, lean_object* v_val_1074_, lean_object* v_as_1075_, size_t v_i_1076_, size_t v_stop_1077_, lean_object* v_b_1078_){
_start:
{
uint8_t v___x_1079_; 
v___x_1079_ = lean_usize_dec_eq(v_i_1076_, v_stop_1077_);
if (v___x_1079_ == 0)
{
lean_object* v___x_1080_; lean_object* v_fst_1081_; lean_object* v_snd_1082_; lean_object* v___y_1084_; lean_object* v___x_1088_; uint8_t v___x_1089_; 
v___x_1080_ = lean_array_uget_borrowed(v_as_1075_, v_i_1076_);
v_fst_1081_ = lean_ctor_get(v___x_1080_, 0);
v_snd_1082_ = lean_ctor_get(v___x_1080_, 1);
v___x_1088_ = l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts;
v___x_1089_ = l_Lean_NameSet_contains(v___x_1088_, v_fst_1081_);
if (v___x_1089_ == 0)
{
v___y_1084_ = v_b_1078_;
goto v___jp_1083_;
}
else
{
lean_object* v___x_1090_; 
v___x_1090_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0___redArg(v_a_1073_, v_fst_1081_);
if (lean_obj_tag(v___x_1090_) == 0)
{
v___y_1084_ = v_b_1078_;
goto v___jp_1083_;
}
else
{
lean_object* v_val_1091_; lean_object* v___x_1092_; lean_object* v___x_1093_; uint8_t v___x_1094_; 
v_val_1091_ = lean_ctor_get(v___x_1090_, 0);
lean_inc(v_val_1091_);
lean_dec_ref_known(v___x_1090_, 1);
v___x_1092_ = lean_unsigned_to_nat(0u);
v___x_1093_ = lean_array_get_size(v_snd_1082_);
v___x_1094_ = lean_nat_dec_lt(v___x_1092_, v___x_1093_);
if (v___x_1094_ == 0)
{
lean_dec(v_val_1091_);
v___y_1084_ = v_b_1078_;
goto v___jp_1083_;
}
else
{
size_t v___x_1095_; size_t v___x_1096_; lean_object* v___x_1097_; 
v___x_1095_ = ((size_t)0ULL);
v___x_1096_ = lean_usize_of_nat(v___x_1093_);
v___x_1097_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__1(v_val_1074_, v_val_1091_, v___x_1089_, v_snd_1082_, v___x_1095_, v___x_1096_, v_b_1078_);
lean_dec(v_val_1091_);
v___y_1084_ = v___x_1097_;
goto v___jp_1083_;
}
}
}
v___jp_1083_:
{
size_t v___x_1085_; size_t v___x_1086_; 
v___x_1085_ = ((size_t)1ULL);
v___x_1086_ = lean_usize_add(v_i_1076_, v___x_1085_);
v_i_1076_ = v___x_1086_;
v_b_1078_ = v___y_1084_;
goto _start;
}
}
else
{
return v_b_1078_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__2___boxed(lean_object* v_a_1098_, lean_object* v_val_1099_, lean_object* v_as_1100_, lean_object* v_i_1101_, lean_object* v_stop_1102_, lean_object* v_b_1103_){
_start:
{
size_t v_i_boxed_1104_; size_t v_stop_boxed_1105_; lean_object* v_res_1106_; 
v_i_boxed_1104_ = lean_unbox_usize(v_i_1101_);
lean_dec(v_i_1101_);
v_stop_boxed_1105_ = lean_unbox_usize(v_stop_1102_);
lean_dec(v_stop_1102_);
v_res_1106_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__2(v_a_1098_, v_val_1099_, v_as_1100_, v_i_boxed_1104_, v_stop_boxed_1105_, v_b_1103_);
lean_dec_ref(v_as_1100_);
lean_dec_ref(v_val_1099_);
lean_dec_ref(v_a_1098_);
return v_res_1106_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__3(lean_object* v_as_1107_, size_t v_i_1108_, size_t v_stop_1109_, lean_object* v_b_1110_){
_start:
{
uint8_t v___x_1111_; 
v___x_1111_ = lean_usize_dec_eq(v_i_1108_, v_stop_1109_);
if (v___x_1111_ == 0)
{
lean_object* v___x_1112_; lean_object* v___x_1113_; size_t v___x_1114_; size_t v___x_1115_; 
v___x_1112_ = lean_array_uget_borrowed(v_as_1107_, v_i_1108_);
lean_inc(v___x_1112_);
v___x_1113_ = lake_environment_add(v_b_1110_, v___x_1112_);
v___x_1114_ = ((size_t)1ULL);
v___x_1115_ = lean_usize_add(v_i_1108_, v___x_1114_);
v_i_1108_ = v___x_1115_;
v_b_1110_ = v___x_1113_;
goto _start;
}
else
{
return v_b_1110_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__3___boxed(lean_object* v_as_1117_, lean_object* v_i_1118_, lean_object* v_stop_1119_, lean_object* v_b_1120_){
_start:
{
size_t v_i_boxed_1121_; size_t v_stop_boxed_1122_; lean_object* v_res_1123_; 
v_i_boxed_1121_ = lean_unbox_usize(v_i_1118_);
lean_dec(v_i_1118_);
v_stop_boxed_1122_ = lean_unbox_usize(v_stop_1119_);
lean_dec(v_stop_1119_);
v_res_1123_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__3(v_as_1117_, v_i_boxed_1121_, v_stop_boxed_1122_, v_b_1120_);
lean_dec_ref(v_as_1117_);
return v_res_1123_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore(lean_object* v_olean_1124_, lean_object* v_leanOpts_1125_){
_start:
{
lean_object* v___x_1127_; 
v___x_1127_ = l_Lean_readModuleData(v_olean_1124_);
if (lean_obj_tag(v___x_1127_) == 0)
{
lean_object* v_a_1128_; lean_object* v_fst_1129_; lean_object* v_imports_1130_; lean_object* v_constants_1131_; lean_object* v_entries_1132_; uint32_t v___x_1133_; lean_object* v___x_1134_; 
v_a_1128_ = lean_ctor_get(v___x_1127_, 0);
lean_inc(v_a_1128_);
lean_dec_ref_known(v___x_1127_, 1);
v_fst_1129_ = lean_ctor_get(v_a_1128_, 0);
lean_inc(v_fst_1129_);
lean_dec(v_a_1128_);
v_imports_1130_ = lean_ctor_get(v_fst_1129_, 0);
lean_inc_ref(v_imports_1130_);
v_constants_1131_ = lean_ctor_get(v_fst_1129_, 2);
lean_inc_ref(v_constants_1131_);
v_entries_1132_ = lean_ctor_get(v_fst_1129_, 4);
lean_inc_ref(v_entries_1132_);
lean_dec(v_fst_1129_);
v___x_1133_ = 1024;
v___x_1134_ = l_Lake_importModulesUsingCache(v_imports_1130_, v_leanOpts_1125_, v___x_1133_);
if (lean_obj_tag(v___x_1134_) == 0)
{
lean_object* v_a_1135_; lean_object* v___x_1136_; lean_object* v___y_1138_; lean_object* v___x_1166_; uint8_t v___x_1167_; 
v_a_1135_ = lean_ctor_get(v___x_1134_, 0);
lean_inc(v_a_1135_);
lean_dec_ref_known(v___x_1134_, 1);
v___x_1136_ = lean_unsigned_to_nat(0u);
v___x_1166_ = lean_array_get_size(v_constants_1131_);
v___x_1167_ = lean_nat_dec_lt(v___x_1136_, v___x_1166_);
if (v___x_1167_ == 0)
{
lean_dec_ref(v_constants_1131_);
v___y_1138_ = v_a_1135_;
goto v___jp_1137_;
}
else
{
size_t v___x_1168_; size_t v___x_1169_; lean_object* v___x_1170_; 
v___x_1168_ = ((size_t)0ULL);
v___x_1169_ = lean_usize_of_nat(v___x_1166_);
v___x_1170_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__3(v_constants_1131_, v___x_1168_, v___x_1169_, v_a_1135_);
lean_dec_ref(v_constants_1131_);
v___y_1138_ = v___x_1170_;
goto v___jp_1137_;
}
v___jp_1137_:
{
lean_object* v___x_1139_; lean_object* v___x_1140_; lean_object* v___x_1141_; 
v___x_1139_ = l_Lean_persistentEnvExtensionsRef;
v___x_1140_ = lean_st_ref_get(v___x_1139_);
v___x_1141_ = l_Lean_mkExtNameMap(v___x_1136_);
if (lean_obj_tag(v___x_1141_) == 0)
{
lean_object* v_a_1142_; lean_object* v___x_1144_; uint8_t v_isShared_1145_; uint8_t v_isSharedCheck_1157_; 
v_a_1142_ = lean_ctor_get(v___x_1141_, 0);
v_isSharedCheck_1157_ = !lean_is_exclusive(v___x_1141_);
if (v_isSharedCheck_1157_ == 0)
{
v___x_1144_ = v___x_1141_;
v_isShared_1145_ = v_isSharedCheck_1157_;
goto v_resetjp_1143_;
}
else
{
lean_inc(v_a_1142_);
lean_dec(v___x_1141_);
v___x_1144_ = lean_box(0);
v_isShared_1145_ = v_isSharedCheck_1157_;
goto v_resetjp_1143_;
}
v_resetjp_1143_:
{
lean_object* v___x_1146_; uint8_t v___x_1147_; 
v___x_1146_ = lean_array_get_size(v_entries_1132_);
v___x_1147_ = lean_nat_dec_lt(v___x_1136_, v___x_1146_);
if (v___x_1147_ == 0)
{
lean_object* v___x_1149_; 
lean_dec(v_a_1142_);
lean_dec(v___x_1140_);
lean_dec_ref(v_entries_1132_);
if (v_isShared_1145_ == 0)
{
lean_ctor_set(v___x_1144_, 0, v___y_1138_);
v___x_1149_ = v___x_1144_;
goto v_reusejp_1148_;
}
else
{
lean_object* v_reuseFailAlloc_1150_; 
v_reuseFailAlloc_1150_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1150_, 0, v___y_1138_);
v___x_1149_ = v_reuseFailAlloc_1150_;
goto v_reusejp_1148_;
}
v_reusejp_1148_:
{
return v___x_1149_;
}
}
else
{
size_t v___x_1151_; size_t v___x_1152_; lean_object* v___x_1153_; lean_object* v___x_1155_; 
v___x_1151_ = ((size_t)0ULL);
v___x_1152_ = lean_usize_of_nat(v___x_1146_);
v___x_1153_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__2(v_a_1142_, v___x_1140_, v_entries_1132_, v___x_1151_, v___x_1152_, v___y_1138_);
lean_dec_ref(v_entries_1132_);
lean_dec(v___x_1140_);
lean_dec(v_a_1142_);
if (v_isShared_1145_ == 0)
{
lean_ctor_set(v___x_1144_, 0, v___x_1153_);
v___x_1155_ = v___x_1144_;
goto v_reusejp_1154_;
}
else
{
lean_object* v_reuseFailAlloc_1156_; 
v_reuseFailAlloc_1156_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1156_, 0, v___x_1153_);
v___x_1155_ = v_reuseFailAlloc_1156_;
goto v_reusejp_1154_;
}
v_reusejp_1154_:
{
return v___x_1155_;
}
}
}
}
else
{
lean_object* v_a_1158_; lean_object* v___x_1160_; uint8_t v_isShared_1161_; uint8_t v_isSharedCheck_1165_; 
lean_dec(v___x_1140_);
lean_dec_ref(v___y_1138_);
lean_dec_ref(v_entries_1132_);
v_a_1158_ = lean_ctor_get(v___x_1141_, 0);
v_isSharedCheck_1165_ = !lean_is_exclusive(v___x_1141_);
if (v_isSharedCheck_1165_ == 0)
{
v___x_1160_ = v___x_1141_;
v_isShared_1161_ = v_isSharedCheck_1165_;
goto v_resetjp_1159_;
}
else
{
lean_inc(v_a_1158_);
lean_dec(v___x_1141_);
v___x_1160_ = lean_box(0);
v_isShared_1161_ = v_isSharedCheck_1165_;
goto v_resetjp_1159_;
}
v_resetjp_1159_:
{
lean_object* v___x_1163_; 
if (v_isShared_1161_ == 0)
{
v___x_1163_ = v___x_1160_;
goto v_reusejp_1162_;
}
else
{
lean_object* v_reuseFailAlloc_1164_; 
v_reuseFailAlloc_1164_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1164_, 0, v_a_1158_);
v___x_1163_ = v_reuseFailAlloc_1164_;
goto v_reusejp_1162_;
}
v_reusejp_1162_:
{
return v___x_1163_;
}
}
}
}
}
else
{
lean_dec_ref(v_entries_1132_);
lean_dec_ref(v_constants_1131_);
return v___x_1134_;
}
}
else
{
lean_object* v_a_1171_; lean_object* v___x_1173_; uint8_t v_isShared_1174_; uint8_t v_isSharedCheck_1178_; 
lean_dec_ref(v_leanOpts_1125_);
v_a_1171_ = lean_ctor_get(v___x_1127_, 0);
v_isSharedCheck_1178_ = !lean_is_exclusive(v___x_1127_);
if (v_isSharedCheck_1178_ == 0)
{
v___x_1173_ = v___x_1127_;
v_isShared_1174_ = v_isSharedCheck_1178_;
goto v_resetjp_1172_;
}
else
{
lean_inc(v_a_1171_);
lean_dec(v___x_1127_);
v___x_1173_ = lean_box(0);
v_isShared_1174_ = v_isSharedCheck_1178_;
goto v_resetjp_1172_;
}
v_resetjp_1172_:
{
lean_object* v___x_1176_; 
if (v_isShared_1174_ == 0)
{
v___x_1176_ = v___x_1173_;
goto v_reusejp_1175_;
}
else
{
lean_object* v_reuseFailAlloc_1177_; 
v_reuseFailAlloc_1177_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1177_, 0, v_a_1171_);
v___x_1176_ = v_reuseFailAlloc_1177_;
goto v_reusejp_1175_;
}
v_reusejp_1175_:
{
return v___x_1176_;
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore___boxed(lean_object* v_olean_1179_, lean_object* v_leanOpts_1180_, lean_object* v_a_1181_){
_start:
{
lean_object* v_res_1182_; 
v_res_1182_ = l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore(v_olean_1179_, v_leanOpts_1180_);
lean_dec_ref(v_olean_1179_);
return v_res_1182_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0(lean_object* v_00_u03b2_1183_, lean_object* v_m_1184_, lean_object* v_a_1185_){
_start:
{
lean_object* v___x_1186_; 
v___x_1186_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0___redArg(v_m_1184_, v_a_1185_);
return v___x_1186_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0___boxed(lean_object* v_00_u03b2_1187_, lean_object* v_m_1188_, lean_object* v_a_1189_){
_start:
{
lean_object* v_res_1190_; 
v_res_1190_ = l_Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0(v_00_u03b2_1187_, v_m_1188_, v_a_1189_);
lean_dec(v_a_1189_);
lean_dec_ref(v_m_1188_);
return v_res_1190_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0_spec__0(lean_object* v_00_u03b2_1191_, lean_object* v_a_1192_, lean_object* v_x_1193_){
_start:
{
lean_object* v___x_1194_; 
v___x_1194_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0_spec__0___redArg(v_a_1192_, v_x_1193_);
return v___x_1194_;
}
}
LEAN_EXPORT lean_object* l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0_spec__0___boxed(lean_object* v_00_u03b2_1195_, lean_object* v_a_1196_, lean_object* v_x_1197_){
_start:
{
lean_object* v_res_1198_; 
v_res_1198_ = l_Std_DHashMap_Internal_AssocList_get_x3f___at___00Std_DHashMap_Internal_Raw_u2080_Const_get_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_spec__0_spec__0(v_00_u03b2_1195_, v_a_1196_, v_x_1197_);
lean_dec(v_x_1197_);
lean_dec(v_a_1196_);
return v_res_1198_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0_spec__1___redArg(lean_object* v_msg_1199_){
_start:
{
lean_object* v___x_1200_; lean_object* v___x_1201_; 
v___x_1200_ = lean_box(1);
v___x_1201_ = lean_panic_fn_borrowed(v___x_1200_, v_msg_1199_);
return v___x_1201_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__3(void){
_start:
{
lean_object* v___x_1205_; lean_object* v___x_1206_; lean_object* v___x_1207_; lean_object* v___x_1208_; lean_object* v___x_1209_; lean_object* v___x_1210_; 
v___x_1205_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__2));
v___x_1206_ = lean_unsigned_to_nat(35u);
v___x_1207_ = lean_unsigned_to_nat(182u);
v___x_1208_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__1));
v___x_1209_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__0));
v___x_1210_ = l_mkPanicMessageWithDecl(v___x_1209_, v___x_1208_, v___x_1207_, v___x_1206_, v___x_1205_);
return v___x_1210_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__4(void){
_start:
{
lean_object* v___x_1211_; lean_object* v___x_1212_; lean_object* v___x_1213_; lean_object* v___x_1214_; lean_object* v___x_1215_; lean_object* v___x_1216_; 
v___x_1211_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__2));
v___x_1212_ = lean_unsigned_to_nat(21u);
v___x_1213_ = lean_unsigned_to_nat(183u);
v___x_1214_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__1));
v___x_1215_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__0));
v___x_1216_ = l_mkPanicMessageWithDecl(v___x_1215_, v___x_1214_, v___x_1213_, v___x_1212_, v___x_1211_);
return v___x_1216_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__7(void){
_start:
{
lean_object* v___x_1219_; lean_object* v___x_1220_; lean_object* v___x_1221_; lean_object* v___x_1222_; lean_object* v___x_1223_; lean_object* v___x_1224_; 
v___x_1219_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__6));
v___x_1220_ = lean_unsigned_to_nat(35u);
v___x_1221_ = lean_unsigned_to_nat(276u);
v___x_1222_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__5));
v___x_1223_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__0));
v___x_1224_ = l_mkPanicMessageWithDecl(v___x_1223_, v___x_1222_, v___x_1221_, v___x_1220_, v___x_1219_);
return v___x_1224_;
}
}
static lean_object* _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__8(void){
_start:
{
lean_object* v___x_1225_; lean_object* v___x_1226_; lean_object* v___x_1227_; lean_object* v___x_1228_; lean_object* v___x_1229_; lean_object* v___x_1230_; 
v___x_1225_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__6));
v___x_1226_ = lean_unsigned_to_nat(21u);
v___x_1227_ = lean_unsigned_to_nat(277u);
v___x_1228_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__5));
v___x_1229_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__0));
v___x_1230_ = l_mkPanicMessageWithDecl(v___x_1229_, v___x_1228_, v___x_1227_, v___x_1226_, v___x_1225_);
return v___x_1230_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg(lean_object* v_k_1231_, lean_object* v_v_1232_, lean_object* v_t_1233_){
_start:
{
if (lean_obj_tag(v_t_1233_) == 0)
{
lean_object* v_size_1234_; lean_object* v_k_1235_; lean_object* v_v_1236_; lean_object* v_l_1237_; lean_object* v_r_1238_; lean_object* v___x_1240_; uint8_t v_isShared_1241_; uint8_t v_isSharedCheck_1594_; 
v_size_1234_ = lean_ctor_get(v_t_1233_, 0);
v_k_1235_ = lean_ctor_get(v_t_1233_, 1);
v_v_1236_ = lean_ctor_get(v_t_1233_, 2);
v_l_1237_ = lean_ctor_get(v_t_1233_, 3);
v_r_1238_ = lean_ctor_get(v_t_1233_, 4);
v_isSharedCheck_1594_ = !lean_is_exclusive(v_t_1233_);
if (v_isSharedCheck_1594_ == 0)
{
v___x_1240_ = v_t_1233_;
v_isShared_1241_ = v_isSharedCheck_1594_;
goto v_resetjp_1239_;
}
else
{
lean_inc(v_r_1238_);
lean_inc(v_l_1237_);
lean_inc(v_v_1236_);
lean_inc(v_k_1235_);
lean_inc(v_size_1234_);
lean_dec(v_t_1233_);
v___x_1240_ = lean_box(0);
v_isShared_1241_ = v_isSharedCheck_1594_;
goto v_resetjp_1239_;
}
v_resetjp_1239_:
{
uint8_t v___x_1242_; 
v___x_1242_ = lean_string_compare(v_k_1231_, v_k_1235_);
switch(v___x_1242_)
{
case 0:
{
lean_object* v___x_1243_; 
lean_dec(v_size_1234_);
v___x_1243_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg(v_k_1231_, v_v_1232_, v_l_1237_);
if (lean_obj_tag(v_r_1238_) == 0)
{
if (lean_obj_tag(v___x_1243_) == 0)
{
lean_object* v_size_1244_; lean_object* v_size_1245_; lean_object* v_k_1246_; lean_object* v_v_1247_; lean_object* v_l_1248_; lean_object* v_r_1249_; lean_object* v___x_1250_; lean_object* v___x_1251_; uint8_t v___x_1252_; 
v_size_1244_ = lean_ctor_get(v_r_1238_, 0);
v_size_1245_ = lean_ctor_get(v___x_1243_, 0);
v_k_1246_ = lean_ctor_get(v___x_1243_, 1);
v_v_1247_ = lean_ctor_get(v___x_1243_, 2);
v_l_1248_ = lean_ctor_get(v___x_1243_, 3);
v_r_1249_ = lean_ctor_get(v___x_1243_, 4);
lean_inc(v_r_1249_);
v___x_1250_ = lean_unsigned_to_nat(3u);
v___x_1251_ = lean_nat_mul(v___x_1250_, v_size_1244_);
v___x_1252_ = lean_nat_dec_lt(v___x_1251_, v_size_1245_);
lean_dec(v___x_1251_);
if (v___x_1252_ == 0)
{
lean_object* v___x_1253_; lean_object* v___x_1254_; lean_object* v___x_1255_; lean_object* v___x_1257_; 
lean_dec(v_r_1249_);
v___x_1253_ = lean_unsigned_to_nat(1u);
v___x_1254_ = lean_nat_add(v___x_1253_, v_size_1245_);
v___x_1255_ = lean_nat_add(v___x_1254_, v_size_1244_);
lean_dec(v___x_1254_);
if (v_isShared_1241_ == 0)
{
lean_ctor_set(v___x_1240_, 3, v___x_1243_);
lean_ctor_set(v___x_1240_, 0, v___x_1255_);
v___x_1257_ = v___x_1240_;
goto v_reusejp_1256_;
}
else
{
lean_object* v_reuseFailAlloc_1258_; 
v_reuseFailAlloc_1258_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1258_, 0, v___x_1255_);
lean_ctor_set(v_reuseFailAlloc_1258_, 1, v_k_1235_);
lean_ctor_set(v_reuseFailAlloc_1258_, 2, v_v_1236_);
lean_ctor_set(v_reuseFailAlloc_1258_, 3, v___x_1243_);
lean_ctor_set(v_reuseFailAlloc_1258_, 4, v_r_1238_);
v___x_1257_ = v_reuseFailAlloc_1258_;
goto v_reusejp_1256_;
}
v_reusejp_1256_:
{
return v___x_1257_;
}
}
else
{
lean_object* v___x_1260_; uint8_t v_isShared_1261_; uint8_t v_isSharedCheck_1330_; 
lean_inc(v_l_1248_);
lean_inc(v_v_1247_);
lean_inc(v_k_1246_);
lean_inc(v_size_1245_);
v_isSharedCheck_1330_ = !lean_is_exclusive(v___x_1243_);
if (v_isSharedCheck_1330_ == 0)
{
lean_object* v_unused_1331_; lean_object* v_unused_1332_; lean_object* v_unused_1333_; lean_object* v_unused_1334_; lean_object* v_unused_1335_; 
v_unused_1331_ = lean_ctor_get(v___x_1243_, 4);
lean_dec(v_unused_1331_);
v_unused_1332_ = lean_ctor_get(v___x_1243_, 3);
lean_dec(v_unused_1332_);
v_unused_1333_ = lean_ctor_get(v___x_1243_, 2);
lean_dec(v_unused_1333_);
v_unused_1334_ = lean_ctor_get(v___x_1243_, 1);
lean_dec(v_unused_1334_);
v_unused_1335_ = lean_ctor_get(v___x_1243_, 0);
lean_dec(v_unused_1335_);
v___x_1260_ = v___x_1243_;
v_isShared_1261_ = v_isSharedCheck_1330_;
goto v_resetjp_1259_;
}
else
{
lean_dec(v___x_1243_);
v___x_1260_ = lean_box(0);
v_isShared_1261_ = v_isSharedCheck_1330_;
goto v_resetjp_1259_;
}
v_resetjp_1259_:
{
if (lean_obj_tag(v_l_1248_) == 0)
{
if (lean_obj_tag(v_r_1249_) == 0)
{
lean_object* v_size_1262_; lean_object* v_size_1263_; lean_object* v_k_1264_; lean_object* v_v_1265_; lean_object* v_l_1266_; lean_object* v_r_1267_; lean_object* v___x_1268_; lean_object* v___x_1269_; uint8_t v___x_1270_; 
v_size_1262_ = lean_ctor_get(v_l_1248_, 0);
v_size_1263_ = lean_ctor_get(v_r_1249_, 0);
v_k_1264_ = lean_ctor_get(v_r_1249_, 1);
v_v_1265_ = lean_ctor_get(v_r_1249_, 2);
v_l_1266_ = lean_ctor_get(v_r_1249_, 3);
v_r_1267_ = lean_ctor_get(v_r_1249_, 4);
v___x_1268_ = lean_unsigned_to_nat(2u);
v___x_1269_ = lean_nat_mul(v___x_1268_, v_size_1262_);
v___x_1270_ = lean_nat_dec_lt(v_size_1263_, v___x_1269_);
lean_dec(v___x_1269_);
if (v___x_1270_ == 0)
{
lean_object* v___x_1272_; uint8_t v_isShared_1273_; uint8_t v_isSharedCheck_1300_; 
lean_inc(v_r_1267_);
lean_inc(v_l_1266_);
lean_inc(v_v_1265_);
lean_inc(v_k_1264_);
v_isSharedCheck_1300_ = !lean_is_exclusive(v_r_1249_);
if (v_isSharedCheck_1300_ == 0)
{
lean_object* v_unused_1301_; lean_object* v_unused_1302_; lean_object* v_unused_1303_; lean_object* v_unused_1304_; lean_object* v_unused_1305_; 
v_unused_1301_ = lean_ctor_get(v_r_1249_, 4);
lean_dec(v_unused_1301_);
v_unused_1302_ = lean_ctor_get(v_r_1249_, 3);
lean_dec(v_unused_1302_);
v_unused_1303_ = lean_ctor_get(v_r_1249_, 2);
lean_dec(v_unused_1303_);
v_unused_1304_ = lean_ctor_get(v_r_1249_, 1);
lean_dec(v_unused_1304_);
v_unused_1305_ = lean_ctor_get(v_r_1249_, 0);
lean_dec(v_unused_1305_);
v___x_1272_ = v_r_1249_;
v_isShared_1273_ = v_isSharedCheck_1300_;
goto v_resetjp_1271_;
}
else
{
lean_dec(v_r_1249_);
v___x_1272_ = lean_box(0);
v_isShared_1273_ = v_isSharedCheck_1300_;
goto v_resetjp_1271_;
}
v_resetjp_1271_:
{
lean_object* v___x_1274_; lean_object* v___x_1275_; lean_object* v___x_1276_; lean_object* v___y_1278_; lean_object* v___y_1279_; lean_object* v___y_1280_; lean_object* v___x_1288_; lean_object* v___y_1290_; 
v___x_1274_ = lean_unsigned_to_nat(1u);
v___x_1275_ = lean_nat_add(v___x_1274_, v_size_1245_);
lean_dec(v_size_1245_);
v___x_1276_ = lean_nat_add(v___x_1275_, v_size_1244_);
lean_dec(v___x_1275_);
v___x_1288_ = lean_nat_add(v___x_1274_, v_size_1262_);
if (lean_obj_tag(v_l_1266_) == 0)
{
lean_object* v_size_1298_; 
v_size_1298_ = lean_ctor_get(v_l_1266_, 0);
lean_inc(v_size_1298_);
v___y_1290_ = v_size_1298_;
goto v___jp_1289_;
}
else
{
lean_object* v___x_1299_; 
v___x_1299_ = lean_unsigned_to_nat(0u);
v___y_1290_ = v___x_1299_;
goto v___jp_1289_;
}
v___jp_1277_:
{
lean_object* v___x_1281_; lean_object* v___x_1283_; 
v___x_1281_ = lean_nat_add(v___y_1279_, v___y_1280_);
lean_dec(v___y_1280_);
lean_dec(v___y_1279_);
if (v_isShared_1273_ == 0)
{
lean_ctor_set(v___x_1272_, 4, v_r_1238_);
lean_ctor_set(v___x_1272_, 3, v_r_1267_);
lean_ctor_set(v___x_1272_, 2, v_v_1236_);
lean_ctor_set(v___x_1272_, 1, v_k_1235_);
lean_ctor_set(v___x_1272_, 0, v___x_1281_);
v___x_1283_ = v___x_1272_;
goto v_reusejp_1282_;
}
else
{
lean_object* v_reuseFailAlloc_1287_; 
v_reuseFailAlloc_1287_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1287_, 0, v___x_1281_);
lean_ctor_set(v_reuseFailAlloc_1287_, 1, v_k_1235_);
lean_ctor_set(v_reuseFailAlloc_1287_, 2, v_v_1236_);
lean_ctor_set(v_reuseFailAlloc_1287_, 3, v_r_1267_);
lean_ctor_set(v_reuseFailAlloc_1287_, 4, v_r_1238_);
v___x_1283_ = v_reuseFailAlloc_1287_;
goto v_reusejp_1282_;
}
v_reusejp_1282_:
{
lean_object* v___x_1285_; 
if (v_isShared_1261_ == 0)
{
lean_ctor_set(v___x_1260_, 4, v___x_1283_);
lean_ctor_set(v___x_1260_, 3, v___y_1278_);
lean_ctor_set(v___x_1260_, 2, v_v_1265_);
lean_ctor_set(v___x_1260_, 1, v_k_1264_);
lean_ctor_set(v___x_1260_, 0, v___x_1276_);
v___x_1285_ = v___x_1260_;
goto v_reusejp_1284_;
}
else
{
lean_object* v_reuseFailAlloc_1286_; 
v_reuseFailAlloc_1286_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1286_, 0, v___x_1276_);
lean_ctor_set(v_reuseFailAlloc_1286_, 1, v_k_1264_);
lean_ctor_set(v_reuseFailAlloc_1286_, 2, v_v_1265_);
lean_ctor_set(v_reuseFailAlloc_1286_, 3, v___y_1278_);
lean_ctor_set(v_reuseFailAlloc_1286_, 4, v___x_1283_);
v___x_1285_ = v_reuseFailAlloc_1286_;
goto v_reusejp_1284_;
}
v_reusejp_1284_:
{
return v___x_1285_;
}
}
}
v___jp_1289_:
{
lean_object* v___x_1291_; lean_object* v___x_1293_; 
v___x_1291_ = lean_nat_add(v___x_1288_, v___y_1290_);
lean_dec(v___y_1290_);
lean_dec(v___x_1288_);
if (v_isShared_1241_ == 0)
{
lean_ctor_set(v___x_1240_, 4, v_l_1266_);
lean_ctor_set(v___x_1240_, 3, v_l_1248_);
lean_ctor_set(v___x_1240_, 2, v_v_1247_);
lean_ctor_set(v___x_1240_, 1, v_k_1246_);
lean_ctor_set(v___x_1240_, 0, v___x_1291_);
v___x_1293_ = v___x_1240_;
goto v_reusejp_1292_;
}
else
{
lean_object* v_reuseFailAlloc_1297_; 
v_reuseFailAlloc_1297_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1297_, 0, v___x_1291_);
lean_ctor_set(v_reuseFailAlloc_1297_, 1, v_k_1246_);
lean_ctor_set(v_reuseFailAlloc_1297_, 2, v_v_1247_);
lean_ctor_set(v_reuseFailAlloc_1297_, 3, v_l_1248_);
lean_ctor_set(v_reuseFailAlloc_1297_, 4, v_l_1266_);
v___x_1293_ = v_reuseFailAlloc_1297_;
goto v_reusejp_1292_;
}
v_reusejp_1292_:
{
lean_object* v___x_1294_; 
v___x_1294_ = lean_nat_add(v___x_1274_, v_size_1244_);
if (lean_obj_tag(v_r_1267_) == 0)
{
lean_object* v_size_1295_; 
v_size_1295_ = lean_ctor_get(v_r_1267_, 0);
lean_inc(v_size_1295_);
v___y_1278_ = v___x_1293_;
v___y_1279_ = v___x_1294_;
v___y_1280_ = v_size_1295_;
goto v___jp_1277_;
}
else
{
lean_object* v___x_1296_; 
v___x_1296_ = lean_unsigned_to_nat(0u);
v___y_1278_ = v___x_1293_;
v___y_1279_ = v___x_1294_;
v___y_1280_ = v___x_1296_;
goto v___jp_1277_;
}
}
}
}
}
else
{
lean_object* v___x_1306_; lean_object* v___x_1307_; lean_object* v___x_1308_; lean_object* v___x_1309_; lean_object* v___x_1310_; lean_object* v___x_1312_; 
lean_del_object(v___x_1240_);
v___x_1306_ = lean_unsigned_to_nat(1u);
v___x_1307_ = lean_nat_add(v___x_1306_, v_size_1245_);
lean_dec(v_size_1245_);
v___x_1308_ = lean_nat_add(v___x_1307_, v_size_1244_);
lean_dec(v___x_1307_);
v___x_1309_ = lean_nat_add(v___x_1306_, v_size_1244_);
v___x_1310_ = lean_nat_add(v___x_1309_, v_size_1263_);
lean_dec(v___x_1309_);
lean_inc_ref(v_r_1238_);
if (v_isShared_1261_ == 0)
{
lean_ctor_set(v___x_1260_, 4, v_r_1238_);
lean_ctor_set(v___x_1260_, 3, v_r_1249_);
lean_ctor_set(v___x_1260_, 2, v_v_1236_);
lean_ctor_set(v___x_1260_, 1, v_k_1235_);
lean_ctor_set(v___x_1260_, 0, v___x_1310_);
v___x_1312_ = v___x_1260_;
goto v_reusejp_1311_;
}
else
{
lean_object* v_reuseFailAlloc_1325_; 
v_reuseFailAlloc_1325_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1325_, 0, v___x_1310_);
lean_ctor_set(v_reuseFailAlloc_1325_, 1, v_k_1235_);
lean_ctor_set(v_reuseFailAlloc_1325_, 2, v_v_1236_);
lean_ctor_set(v_reuseFailAlloc_1325_, 3, v_r_1249_);
lean_ctor_set(v_reuseFailAlloc_1325_, 4, v_r_1238_);
v___x_1312_ = v_reuseFailAlloc_1325_;
goto v_reusejp_1311_;
}
v_reusejp_1311_:
{
lean_object* v___x_1314_; uint8_t v_isShared_1315_; uint8_t v_isSharedCheck_1319_; 
v_isSharedCheck_1319_ = !lean_is_exclusive(v_r_1238_);
if (v_isSharedCheck_1319_ == 0)
{
lean_object* v_unused_1320_; lean_object* v_unused_1321_; lean_object* v_unused_1322_; lean_object* v_unused_1323_; lean_object* v_unused_1324_; 
v_unused_1320_ = lean_ctor_get(v_r_1238_, 4);
lean_dec(v_unused_1320_);
v_unused_1321_ = lean_ctor_get(v_r_1238_, 3);
lean_dec(v_unused_1321_);
v_unused_1322_ = lean_ctor_get(v_r_1238_, 2);
lean_dec(v_unused_1322_);
v_unused_1323_ = lean_ctor_get(v_r_1238_, 1);
lean_dec(v_unused_1323_);
v_unused_1324_ = lean_ctor_get(v_r_1238_, 0);
lean_dec(v_unused_1324_);
v___x_1314_ = v_r_1238_;
v_isShared_1315_ = v_isSharedCheck_1319_;
goto v_resetjp_1313_;
}
else
{
lean_dec(v_r_1238_);
v___x_1314_ = lean_box(0);
v_isShared_1315_ = v_isSharedCheck_1319_;
goto v_resetjp_1313_;
}
v_resetjp_1313_:
{
lean_object* v___x_1317_; 
if (v_isShared_1315_ == 0)
{
lean_ctor_set(v___x_1314_, 4, v___x_1312_);
lean_ctor_set(v___x_1314_, 3, v_l_1248_);
lean_ctor_set(v___x_1314_, 2, v_v_1247_);
lean_ctor_set(v___x_1314_, 1, v_k_1246_);
lean_ctor_set(v___x_1314_, 0, v___x_1308_);
v___x_1317_ = v___x_1314_;
goto v_reusejp_1316_;
}
else
{
lean_object* v_reuseFailAlloc_1318_; 
v_reuseFailAlloc_1318_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1318_, 0, v___x_1308_);
lean_ctor_set(v_reuseFailAlloc_1318_, 1, v_k_1246_);
lean_ctor_set(v_reuseFailAlloc_1318_, 2, v_v_1247_);
lean_ctor_set(v_reuseFailAlloc_1318_, 3, v_l_1248_);
lean_ctor_set(v_reuseFailAlloc_1318_, 4, v___x_1312_);
v___x_1317_ = v_reuseFailAlloc_1318_;
goto v_reusejp_1316_;
}
v_reusejp_1316_:
{
return v___x_1317_;
}
}
}
}
}
else
{
lean_object* v___x_1326_; lean_object* v___x_1327_; 
lean_dec_ref_known(v_l_1248_, 5);
lean_del_object(v___x_1260_);
lean_dec(v_v_1247_);
lean_dec(v_k_1246_);
lean_dec(v_size_1245_);
lean_dec_ref_known(v_r_1238_, 5);
lean_del_object(v___x_1240_);
lean_dec(v_v_1236_);
lean_dec(v_k_1235_);
v___x_1326_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__3, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__3_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__3);
v___x_1327_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0_spec__1___redArg(v___x_1326_);
return v___x_1327_;
}
}
else
{
lean_object* v___x_1328_; lean_object* v___x_1329_; 
lean_del_object(v___x_1260_);
lean_dec(v_r_1249_);
lean_dec(v_v_1247_);
lean_dec(v_k_1246_);
lean_dec(v_size_1245_);
lean_dec_ref_known(v_r_1238_, 5);
lean_del_object(v___x_1240_);
lean_dec(v_v_1236_);
lean_dec(v_k_1235_);
v___x_1328_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__4, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__4_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__4);
v___x_1329_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0_spec__1___redArg(v___x_1328_);
return v___x_1329_;
}
}
}
}
else
{
lean_object* v_size_1336_; lean_object* v___x_1337_; lean_object* v___x_1338_; lean_object* v___x_1340_; 
v_size_1336_ = lean_ctor_get(v_r_1238_, 0);
v___x_1337_ = lean_unsigned_to_nat(1u);
v___x_1338_ = lean_nat_add(v___x_1337_, v_size_1336_);
if (v_isShared_1241_ == 0)
{
lean_ctor_set(v___x_1240_, 3, v___x_1243_);
lean_ctor_set(v___x_1240_, 0, v___x_1338_);
v___x_1340_ = v___x_1240_;
goto v_reusejp_1339_;
}
else
{
lean_object* v_reuseFailAlloc_1341_; 
v_reuseFailAlloc_1341_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1341_, 0, v___x_1338_);
lean_ctor_set(v_reuseFailAlloc_1341_, 1, v_k_1235_);
lean_ctor_set(v_reuseFailAlloc_1341_, 2, v_v_1236_);
lean_ctor_set(v_reuseFailAlloc_1341_, 3, v___x_1243_);
lean_ctor_set(v_reuseFailAlloc_1341_, 4, v_r_1238_);
v___x_1340_ = v_reuseFailAlloc_1341_;
goto v_reusejp_1339_;
}
v_reusejp_1339_:
{
return v___x_1340_;
}
}
}
else
{
if (lean_obj_tag(v___x_1243_) == 0)
{
lean_object* v_l_1342_; 
v_l_1342_ = lean_ctor_get(v___x_1243_, 3);
if (lean_obj_tag(v_l_1342_) == 0)
{
lean_object* v_r_1343_; 
lean_inc_ref(v_l_1342_);
v_r_1343_ = lean_ctor_get(v___x_1243_, 4);
lean_inc(v_r_1343_);
if (lean_obj_tag(v_r_1343_) == 0)
{
lean_object* v_size_1344_; lean_object* v_k_1345_; lean_object* v_v_1346_; lean_object* v___x_1348_; uint8_t v_isShared_1349_; uint8_t v_isSharedCheck_1360_; 
v_size_1344_ = lean_ctor_get(v___x_1243_, 0);
v_k_1345_ = lean_ctor_get(v___x_1243_, 1);
v_v_1346_ = lean_ctor_get(v___x_1243_, 2);
v_isSharedCheck_1360_ = !lean_is_exclusive(v___x_1243_);
if (v_isSharedCheck_1360_ == 0)
{
lean_object* v_unused_1361_; lean_object* v_unused_1362_; 
v_unused_1361_ = lean_ctor_get(v___x_1243_, 4);
lean_dec(v_unused_1361_);
v_unused_1362_ = lean_ctor_get(v___x_1243_, 3);
lean_dec(v_unused_1362_);
v___x_1348_ = v___x_1243_;
v_isShared_1349_ = v_isSharedCheck_1360_;
goto v_resetjp_1347_;
}
else
{
lean_inc(v_v_1346_);
lean_inc(v_k_1345_);
lean_inc(v_size_1344_);
lean_dec(v___x_1243_);
v___x_1348_ = lean_box(0);
v_isShared_1349_ = v_isSharedCheck_1360_;
goto v_resetjp_1347_;
}
v_resetjp_1347_:
{
lean_object* v_size_1350_; lean_object* v___x_1351_; lean_object* v___x_1352_; lean_object* v___x_1353_; lean_object* v___x_1355_; 
v_size_1350_ = lean_ctor_get(v_r_1343_, 0);
v___x_1351_ = lean_unsigned_to_nat(1u);
v___x_1352_ = lean_nat_add(v___x_1351_, v_size_1344_);
lean_dec(v_size_1344_);
v___x_1353_ = lean_nat_add(v___x_1351_, v_size_1350_);
if (v_isShared_1349_ == 0)
{
lean_ctor_set(v___x_1348_, 4, v_r_1238_);
lean_ctor_set(v___x_1348_, 3, v_r_1343_);
lean_ctor_set(v___x_1348_, 2, v_v_1236_);
lean_ctor_set(v___x_1348_, 1, v_k_1235_);
lean_ctor_set(v___x_1348_, 0, v___x_1353_);
v___x_1355_ = v___x_1348_;
goto v_reusejp_1354_;
}
else
{
lean_object* v_reuseFailAlloc_1359_; 
v_reuseFailAlloc_1359_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1359_, 0, v___x_1353_);
lean_ctor_set(v_reuseFailAlloc_1359_, 1, v_k_1235_);
lean_ctor_set(v_reuseFailAlloc_1359_, 2, v_v_1236_);
lean_ctor_set(v_reuseFailAlloc_1359_, 3, v_r_1343_);
lean_ctor_set(v_reuseFailAlloc_1359_, 4, v_r_1238_);
v___x_1355_ = v_reuseFailAlloc_1359_;
goto v_reusejp_1354_;
}
v_reusejp_1354_:
{
lean_object* v___x_1357_; 
if (v_isShared_1241_ == 0)
{
lean_ctor_set(v___x_1240_, 4, v___x_1355_);
lean_ctor_set(v___x_1240_, 3, v_l_1342_);
lean_ctor_set(v___x_1240_, 2, v_v_1346_);
lean_ctor_set(v___x_1240_, 1, v_k_1345_);
lean_ctor_set(v___x_1240_, 0, v___x_1352_);
v___x_1357_ = v___x_1240_;
goto v_reusejp_1356_;
}
else
{
lean_object* v_reuseFailAlloc_1358_; 
v_reuseFailAlloc_1358_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1358_, 0, v___x_1352_);
lean_ctor_set(v_reuseFailAlloc_1358_, 1, v_k_1345_);
lean_ctor_set(v_reuseFailAlloc_1358_, 2, v_v_1346_);
lean_ctor_set(v_reuseFailAlloc_1358_, 3, v_l_1342_);
lean_ctor_set(v_reuseFailAlloc_1358_, 4, v___x_1355_);
v___x_1357_ = v_reuseFailAlloc_1358_;
goto v_reusejp_1356_;
}
v_reusejp_1356_:
{
return v___x_1357_;
}
}
}
}
else
{
lean_object* v_k_1363_; lean_object* v_v_1364_; lean_object* v___x_1366_; uint8_t v_isShared_1367_; uint8_t v_isSharedCheck_1376_; 
v_k_1363_ = lean_ctor_get(v___x_1243_, 1);
v_v_1364_ = lean_ctor_get(v___x_1243_, 2);
v_isSharedCheck_1376_ = !lean_is_exclusive(v___x_1243_);
if (v_isSharedCheck_1376_ == 0)
{
lean_object* v_unused_1377_; lean_object* v_unused_1378_; lean_object* v_unused_1379_; 
v_unused_1377_ = lean_ctor_get(v___x_1243_, 4);
lean_dec(v_unused_1377_);
v_unused_1378_ = lean_ctor_get(v___x_1243_, 3);
lean_dec(v_unused_1378_);
v_unused_1379_ = lean_ctor_get(v___x_1243_, 0);
lean_dec(v_unused_1379_);
v___x_1366_ = v___x_1243_;
v_isShared_1367_ = v_isSharedCheck_1376_;
goto v_resetjp_1365_;
}
else
{
lean_inc(v_v_1364_);
lean_inc(v_k_1363_);
lean_dec(v___x_1243_);
v___x_1366_ = lean_box(0);
v_isShared_1367_ = v_isSharedCheck_1376_;
goto v_resetjp_1365_;
}
v_resetjp_1365_:
{
lean_object* v___x_1368_; lean_object* v___x_1369_; lean_object* v___x_1371_; 
v___x_1368_ = lean_unsigned_to_nat(3u);
v___x_1369_ = lean_unsigned_to_nat(1u);
if (v_isShared_1367_ == 0)
{
lean_ctor_set(v___x_1366_, 3, v_r_1343_);
lean_ctor_set(v___x_1366_, 2, v_v_1236_);
lean_ctor_set(v___x_1366_, 1, v_k_1235_);
lean_ctor_set(v___x_1366_, 0, v___x_1369_);
v___x_1371_ = v___x_1366_;
goto v_reusejp_1370_;
}
else
{
lean_object* v_reuseFailAlloc_1375_; 
v_reuseFailAlloc_1375_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1375_, 0, v___x_1369_);
lean_ctor_set(v_reuseFailAlloc_1375_, 1, v_k_1235_);
lean_ctor_set(v_reuseFailAlloc_1375_, 2, v_v_1236_);
lean_ctor_set(v_reuseFailAlloc_1375_, 3, v_r_1343_);
lean_ctor_set(v_reuseFailAlloc_1375_, 4, v_r_1343_);
v___x_1371_ = v_reuseFailAlloc_1375_;
goto v_reusejp_1370_;
}
v_reusejp_1370_:
{
lean_object* v___x_1373_; 
if (v_isShared_1241_ == 0)
{
lean_ctor_set(v___x_1240_, 4, v___x_1371_);
lean_ctor_set(v___x_1240_, 3, v_l_1342_);
lean_ctor_set(v___x_1240_, 2, v_v_1364_);
lean_ctor_set(v___x_1240_, 1, v_k_1363_);
lean_ctor_set(v___x_1240_, 0, v___x_1368_);
v___x_1373_ = v___x_1240_;
goto v_reusejp_1372_;
}
else
{
lean_object* v_reuseFailAlloc_1374_; 
v_reuseFailAlloc_1374_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1374_, 0, v___x_1368_);
lean_ctor_set(v_reuseFailAlloc_1374_, 1, v_k_1363_);
lean_ctor_set(v_reuseFailAlloc_1374_, 2, v_v_1364_);
lean_ctor_set(v_reuseFailAlloc_1374_, 3, v_l_1342_);
lean_ctor_set(v_reuseFailAlloc_1374_, 4, v___x_1371_);
v___x_1373_ = v_reuseFailAlloc_1374_;
goto v_reusejp_1372_;
}
v_reusejp_1372_:
{
return v___x_1373_;
}
}
}
}
}
else
{
lean_object* v_r_1380_; 
v_r_1380_ = lean_ctor_get(v___x_1243_, 4);
lean_inc(v_r_1380_);
if (lean_obj_tag(v_r_1380_) == 0)
{
lean_object* v_k_1381_; lean_object* v_v_1382_; lean_object* v___x_1384_; uint8_t v_isShared_1385_; uint8_t v_isSharedCheck_1406_; 
lean_inc(v_l_1342_);
v_k_1381_ = lean_ctor_get(v___x_1243_, 1);
v_v_1382_ = lean_ctor_get(v___x_1243_, 2);
v_isSharedCheck_1406_ = !lean_is_exclusive(v___x_1243_);
if (v_isSharedCheck_1406_ == 0)
{
lean_object* v_unused_1407_; lean_object* v_unused_1408_; lean_object* v_unused_1409_; 
v_unused_1407_ = lean_ctor_get(v___x_1243_, 4);
lean_dec(v_unused_1407_);
v_unused_1408_ = lean_ctor_get(v___x_1243_, 3);
lean_dec(v_unused_1408_);
v_unused_1409_ = lean_ctor_get(v___x_1243_, 0);
lean_dec(v_unused_1409_);
v___x_1384_ = v___x_1243_;
v_isShared_1385_ = v_isSharedCheck_1406_;
goto v_resetjp_1383_;
}
else
{
lean_inc(v_v_1382_);
lean_inc(v_k_1381_);
lean_dec(v___x_1243_);
v___x_1384_ = lean_box(0);
v_isShared_1385_ = v_isSharedCheck_1406_;
goto v_resetjp_1383_;
}
v_resetjp_1383_:
{
lean_object* v_k_1386_; lean_object* v_v_1387_; lean_object* v___x_1389_; uint8_t v_isShared_1390_; uint8_t v_isSharedCheck_1402_; 
v_k_1386_ = lean_ctor_get(v_r_1380_, 1);
v_v_1387_ = lean_ctor_get(v_r_1380_, 2);
v_isSharedCheck_1402_ = !lean_is_exclusive(v_r_1380_);
if (v_isSharedCheck_1402_ == 0)
{
lean_object* v_unused_1403_; lean_object* v_unused_1404_; lean_object* v_unused_1405_; 
v_unused_1403_ = lean_ctor_get(v_r_1380_, 4);
lean_dec(v_unused_1403_);
v_unused_1404_ = lean_ctor_get(v_r_1380_, 3);
lean_dec(v_unused_1404_);
v_unused_1405_ = lean_ctor_get(v_r_1380_, 0);
lean_dec(v_unused_1405_);
v___x_1389_ = v_r_1380_;
v_isShared_1390_ = v_isSharedCheck_1402_;
goto v_resetjp_1388_;
}
else
{
lean_inc(v_v_1387_);
lean_inc(v_k_1386_);
lean_dec(v_r_1380_);
v___x_1389_ = lean_box(0);
v_isShared_1390_ = v_isSharedCheck_1402_;
goto v_resetjp_1388_;
}
v_resetjp_1388_:
{
lean_object* v___x_1391_; lean_object* v___x_1392_; lean_object* v___x_1394_; 
v___x_1391_ = lean_unsigned_to_nat(3u);
v___x_1392_ = lean_unsigned_to_nat(1u);
if (v_isShared_1390_ == 0)
{
lean_ctor_set(v___x_1389_, 4, v_l_1342_);
lean_ctor_set(v___x_1389_, 3, v_l_1342_);
lean_ctor_set(v___x_1389_, 2, v_v_1382_);
lean_ctor_set(v___x_1389_, 1, v_k_1381_);
lean_ctor_set(v___x_1389_, 0, v___x_1392_);
v___x_1394_ = v___x_1389_;
goto v_reusejp_1393_;
}
else
{
lean_object* v_reuseFailAlloc_1401_; 
v_reuseFailAlloc_1401_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1401_, 0, v___x_1392_);
lean_ctor_set(v_reuseFailAlloc_1401_, 1, v_k_1381_);
lean_ctor_set(v_reuseFailAlloc_1401_, 2, v_v_1382_);
lean_ctor_set(v_reuseFailAlloc_1401_, 3, v_l_1342_);
lean_ctor_set(v_reuseFailAlloc_1401_, 4, v_l_1342_);
v___x_1394_ = v_reuseFailAlloc_1401_;
goto v_reusejp_1393_;
}
v_reusejp_1393_:
{
lean_object* v___x_1396_; 
if (v_isShared_1385_ == 0)
{
lean_ctor_set(v___x_1384_, 4, v_l_1342_);
lean_ctor_set(v___x_1384_, 2, v_v_1236_);
lean_ctor_set(v___x_1384_, 1, v_k_1235_);
lean_ctor_set(v___x_1384_, 0, v___x_1392_);
v___x_1396_ = v___x_1384_;
goto v_reusejp_1395_;
}
else
{
lean_object* v_reuseFailAlloc_1400_; 
v_reuseFailAlloc_1400_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1400_, 0, v___x_1392_);
lean_ctor_set(v_reuseFailAlloc_1400_, 1, v_k_1235_);
lean_ctor_set(v_reuseFailAlloc_1400_, 2, v_v_1236_);
lean_ctor_set(v_reuseFailAlloc_1400_, 3, v_l_1342_);
lean_ctor_set(v_reuseFailAlloc_1400_, 4, v_l_1342_);
v___x_1396_ = v_reuseFailAlloc_1400_;
goto v_reusejp_1395_;
}
v_reusejp_1395_:
{
lean_object* v___x_1398_; 
if (v_isShared_1241_ == 0)
{
lean_ctor_set(v___x_1240_, 4, v___x_1396_);
lean_ctor_set(v___x_1240_, 3, v___x_1394_);
lean_ctor_set(v___x_1240_, 2, v_v_1387_);
lean_ctor_set(v___x_1240_, 1, v_k_1386_);
lean_ctor_set(v___x_1240_, 0, v___x_1391_);
v___x_1398_ = v___x_1240_;
goto v_reusejp_1397_;
}
else
{
lean_object* v_reuseFailAlloc_1399_; 
v_reuseFailAlloc_1399_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1399_, 0, v___x_1391_);
lean_ctor_set(v_reuseFailAlloc_1399_, 1, v_k_1386_);
lean_ctor_set(v_reuseFailAlloc_1399_, 2, v_v_1387_);
lean_ctor_set(v_reuseFailAlloc_1399_, 3, v___x_1394_);
lean_ctor_set(v_reuseFailAlloc_1399_, 4, v___x_1396_);
v___x_1398_ = v_reuseFailAlloc_1399_;
goto v_reusejp_1397_;
}
v_reusejp_1397_:
{
return v___x_1398_;
}
}
}
}
}
}
else
{
lean_object* v___x_1410_; lean_object* v___x_1412_; 
v___x_1410_ = lean_unsigned_to_nat(2u);
if (v_isShared_1241_ == 0)
{
lean_ctor_set(v___x_1240_, 4, v_r_1380_);
lean_ctor_set(v___x_1240_, 3, v___x_1243_);
lean_ctor_set(v___x_1240_, 0, v___x_1410_);
v___x_1412_ = v___x_1240_;
goto v_reusejp_1411_;
}
else
{
lean_object* v_reuseFailAlloc_1413_; 
v_reuseFailAlloc_1413_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1413_, 0, v___x_1410_);
lean_ctor_set(v_reuseFailAlloc_1413_, 1, v_k_1235_);
lean_ctor_set(v_reuseFailAlloc_1413_, 2, v_v_1236_);
lean_ctor_set(v_reuseFailAlloc_1413_, 3, v___x_1243_);
lean_ctor_set(v_reuseFailAlloc_1413_, 4, v_r_1380_);
v___x_1412_ = v_reuseFailAlloc_1413_;
goto v_reusejp_1411_;
}
v_reusejp_1411_:
{
return v___x_1412_;
}
}
}
}
else
{
lean_object* v___x_1414_; lean_object* v___x_1416_; 
v___x_1414_ = lean_unsigned_to_nat(1u);
if (v_isShared_1241_ == 0)
{
lean_ctor_set(v___x_1240_, 4, v___x_1243_);
lean_ctor_set(v___x_1240_, 3, v___x_1243_);
lean_ctor_set(v___x_1240_, 0, v___x_1414_);
v___x_1416_ = v___x_1240_;
goto v_reusejp_1415_;
}
else
{
lean_object* v_reuseFailAlloc_1417_; 
v_reuseFailAlloc_1417_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1417_, 0, v___x_1414_);
lean_ctor_set(v_reuseFailAlloc_1417_, 1, v_k_1235_);
lean_ctor_set(v_reuseFailAlloc_1417_, 2, v_v_1236_);
lean_ctor_set(v_reuseFailAlloc_1417_, 3, v___x_1243_);
lean_ctor_set(v_reuseFailAlloc_1417_, 4, v___x_1243_);
v___x_1416_ = v_reuseFailAlloc_1417_;
goto v_reusejp_1415_;
}
v_reusejp_1415_:
{
return v___x_1416_;
}
}
}
}
case 1:
{
lean_object* v___x_1419_; 
lean_dec(v_v_1236_);
lean_dec(v_k_1235_);
if (v_isShared_1241_ == 0)
{
lean_ctor_set(v___x_1240_, 2, v_v_1232_);
lean_ctor_set(v___x_1240_, 1, v_k_1231_);
v___x_1419_ = v___x_1240_;
goto v_reusejp_1418_;
}
else
{
lean_object* v_reuseFailAlloc_1420_; 
v_reuseFailAlloc_1420_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1420_, 0, v_size_1234_);
lean_ctor_set(v_reuseFailAlloc_1420_, 1, v_k_1231_);
lean_ctor_set(v_reuseFailAlloc_1420_, 2, v_v_1232_);
lean_ctor_set(v_reuseFailAlloc_1420_, 3, v_l_1237_);
lean_ctor_set(v_reuseFailAlloc_1420_, 4, v_r_1238_);
v___x_1419_ = v_reuseFailAlloc_1420_;
goto v_reusejp_1418_;
}
v_reusejp_1418_:
{
return v___x_1419_;
}
}
default: 
{
lean_object* v___x_1421_; 
lean_dec(v_size_1234_);
v___x_1421_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg(v_k_1231_, v_v_1232_, v_r_1238_);
if (lean_obj_tag(v_l_1237_) == 0)
{
if (lean_obj_tag(v___x_1421_) == 0)
{
lean_object* v_size_1422_; lean_object* v_size_1423_; lean_object* v_k_1424_; lean_object* v_v_1425_; lean_object* v_l_1426_; lean_object* v_r_1427_; lean_object* v___x_1428_; lean_object* v___x_1429_; uint8_t v___x_1430_; 
v_size_1422_ = lean_ctor_get(v_l_1237_, 0);
v_size_1423_ = lean_ctor_get(v___x_1421_, 0);
v_k_1424_ = lean_ctor_get(v___x_1421_, 1);
v_v_1425_ = lean_ctor_get(v___x_1421_, 2);
v_l_1426_ = lean_ctor_get(v___x_1421_, 3);
lean_inc(v_l_1426_);
v_r_1427_ = lean_ctor_get(v___x_1421_, 4);
v___x_1428_ = lean_unsigned_to_nat(3u);
v___x_1429_ = lean_nat_mul(v___x_1428_, v_size_1422_);
v___x_1430_ = lean_nat_dec_lt(v___x_1429_, v_size_1423_);
lean_dec(v___x_1429_);
if (v___x_1430_ == 0)
{
lean_object* v___x_1431_; lean_object* v___x_1432_; lean_object* v___x_1433_; lean_object* v___x_1435_; 
lean_dec(v_l_1426_);
v___x_1431_ = lean_unsigned_to_nat(1u);
v___x_1432_ = lean_nat_add(v___x_1431_, v_size_1422_);
v___x_1433_ = lean_nat_add(v___x_1432_, v_size_1423_);
lean_dec(v___x_1432_);
if (v_isShared_1241_ == 0)
{
lean_ctor_set(v___x_1240_, 4, v___x_1421_);
lean_ctor_set(v___x_1240_, 0, v___x_1433_);
v___x_1435_ = v___x_1240_;
goto v_reusejp_1434_;
}
else
{
lean_object* v_reuseFailAlloc_1436_; 
v_reuseFailAlloc_1436_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1436_, 0, v___x_1433_);
lean_ctor_set(v_reuseFailAlloc_1436_, 1, v_k_1235_);
lean_ctor_set(v_reuseFailAlloc_1436_, 2, v_v_1236_);
lean_ctor_set(v_reuseFailAlloc_1436_, 3, v_l_1237_);
lean_ctor_set(v_reuseFailAlloc_1436_, 4, v___x_1421_);
v___x_1435_ = v_reuseFailAlloc_1436_;
goto v_reusejp_1434_;
}
v_reusejp_1434_:
{
return v___x_1435_;
}
}
else
{
lean_object* v___x_1438_; uint8_t v_isShared_1439_; uint8_t v_isSharedCheck_1506_; 
lean_inc(v_r_1427_);
lean_inc(v_v_1425_);
lean_inc(v_k_1424_);
lean_inc(v_size_1423_);
v_isSharedCheck_1506_ = !lean_is_exclusive(v___x_1421_);
if (v_isSharedCheck_1506_ == 0)
{
lean_object* v_unused_1507_; lean_object* v_unused_1508_; lean_object* v_unused_1509_; lean_object* v_unused_1510_; lean_object* v_unused_1511_; 
v_unused_1507_ = lean_ctor_get(v___x_1421_, 4);
lean_dec(v_unused_1507_);
v_unused_1508_ = lean_ctor_get(v___x_1421_, 3);
lean_dec(v_unused_1508_);
v_unused_1509_ = lean_ctor_get(v___x_1421_, 2);
lean_dec(v_unused_1509_);
v_unused_1510_ = lean_ctor_get(v___x_1421_, 1);
lean_dec(v_unused_1510_);
v_unused_1511_ = lean_ctor_get(v___x_1421_, 0);
lean_dec(v_unused_1511_);
v___x_1438_ = v___x_1421_;
v_isShared_1439_ = v_isSharedCheck_1506_;
goto v_resetjp_1437_;
}
else
{
lean_dec(v___x_1421_);
v___x_1438_ = lean_box(0);
v_isShared_1439_ = v_isSharedCheck_1506_;
goto v_resetjp_1437_;
}
v_resetjp_1437_:
{
if (lean_obj_tag(v_l_1426_) == 0)
{
if (lean_obj_tag(v_r_1427_) == 0)
{
lean_object* v_size_1440_; lean_object* v_k_1441_; lean_object* v_v_1442_; lean_object* v_l_1443_; lean_object* v_r_1444_; lean_object* v_size_1445_; lean_object* v___x_1446_; lean_object* v___x_1447_; uint8_t v___x_1448_; 
v_size_1440_ = lean_ctor_get(v_l_1426_, 0);
v_k_1441_ = lean_ctor_get(v_l_1426_, 1);
v_v_1442_ = lean_ctor_get(v_l_1426_, 2);
v_l_1443_ = lean_ctor_get(v_l_1426_, 3);
v_r_1444_ = lean_ctor_get(v_l_1426_, 4);
v_size_1445_ = lean_ctor_get(v_r_1427_, 0);
v___x_1446_ = lean_unsigned_to_nat(2u);
v___x_1447_ = lean_nat_mul(v___x_1446_, v_size_1445_);
v___x_1448_ = lean_nat_dec_lt(v_size_1440_, v___x_1447_);
lean_dec(v___x_1447_);
if (v___x_1448_ == 0)
{
lean_object* v___x_1450_; uint8_t v_isShared_1451_; uint8_t v_isSharedCheck_1477_; 
lean_inc(v_r_1444_);
lean_inc(v_l_1443_);
lean_inc(v_v_1442_);
lean_inc(v_k_1441_);
v_isSharedCheck_1477_ = !lean_is_exclusive(v_l_1426_);
if (v_isSharedCheck_1477_ == 0)
{
lean_object* v_unused_1478_; lean_object* v_unused_1479_; lean_object* v_unused_1480_; lean_object* v_unused_1481_; lean_object* v_unused_1482_; 
v_unused_1478_ = lean_ctor_get(v_l_1426_, 4);
lean_dec(v_unused_1478_);
v_unused_1479_ = lean_ctor_get(v_l_1426_, 3);
lean_dec(v_unused_1479_);
v_unused_1480_ = lean_ctor_get(v_l_1426_, 2);
lean_dec(v_unused_1480_);
v_unused_1481_ = lean_ctor_get(v_l_1426_, 1);
lean_dec(v_unused_1481_);
v_unused_1482_ = lean_ctor_get(v_l_1426_, 0);
lean_dec(v_unused_1482_);
v___x_1450_ = v_l_1426_;
v_isShared_1451_ = v_isSharedCheck_1477_;
goto v_resetjp_1449_;
}
else
{
lean_dec(v_l_1426_);
v___x_1450_ = lean_box(0);
v_isShared_1451_ = v_isSharedCheck_1477_;
goto v_resetjp_1449_;
}
v_resetjp_1449_:
{
lean_object* v___x_1452_; lean_object* v___x_1453_; lean_object* v___x_1454_; lean_object* v___y_1456_; lean_object* v___y_1457_; lean_object* v___y_1458_; lean_object* v___y_1467_; 
v___x_1452_ = lean_unsigned_to_nat(1u);
v___x_1453_ = lean_nat_add(v___x_1452_, v_size_1422_);
v___x_1454_ = lean_nat_add(v___x_1453_, v_size_1423_);
lean_dec(v_size_1423_);
if (lean_obj_tag(v_l_1443_) == 0)
{
lean_object* v_size_1475_; 
v_size_1475_ = lean_ctor_get(v_l_1443_, 0);
lean_inc(v_size_1475_);
v___y_1467_ = v_size_1475_;
goto v___jp_1466_;
}
else
{
lean_object* v___x_1476_; 
v___x_1476_ = lean_unsigned_to_nat(0u);
v___y_1467_ = v___x_1476_;
goto v___jp_1466_;
}
v___jp_1455_:
{
lean_object* v___x_1459_; lean_object* v___x_1461_; 
v___x_1459_ = lean_nat_add(v___y_1456_, v___y_1458_);
lean_dec(v___y_1458_);
lean_dec(v___y_1456_);
if (v_isShared_1451_ == 0)
{
lean_ctor_set(v___x_1450_, 4, v_r_1427_);
lean_ctor_set(v___x_1450_, 3, v_r_1444_);
lean_ctor_set(v___x_1450_, 2, v_v_1425_);
lean_ctor_set(v___x_1450_, 1, v_k_1424_);
lean_ctor_set(v___x_1450_, 0, v___x_1459_);
v___x_1461_ = v___x_1450_;
goto v_reusejp_1460_;
}
else
{
lean_object* v_reuseFailAlloc_1465_; 
v_reuseFailAlloc_1465_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1465_, 0, v___x_1459_);
lean_ctor_set(v_reuseFailAlloc_1465_, 1, v_k_1424_);
lean_ctor_set(v_reuseFailAlloc_1465_, 2, v_v_1425_);
lean_ctor_set(v_reuseFailAlloc_1465_, 3, v_r_1444_);
lean_ctor_set(v_reuseFailAlloc_1465_, 4, v_r_1427_);
v___x_1461_ = v_reuseFailAlloc_1465_;
goto v_reusejp_1460_;
}
v_reusejp_1460_:
{
lean_object* v___x_1463_; 
if (v_isShared_1439_ == 0)
{
lean_ctor_set(v___x_1438_, 4, v___x_1461_);
lean_ctor_set(v___x_1438_, 3, v___y_1457_);
lean_ctor_set(v___x_1438_, 2, v_v_1442_);
lean_ctor_set(v___x_1438_, 1, v_k_1441_);
lean_ctor_set(v___x_1438_, 0, v___x_1454_);
v___x_1463_ = v___x_1438_;
goto v_reusejp_1462_;
}
else
{
lean_object* v_reuseFailAlloc_1464_; 
v_reuseFailAlloc_1464_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1464_, 0, v___x_1454_);
lean_ctor_set(v_reuseFailAlloc_1464_, 1, v_k_1441_);
lean_ctor_set(v_reuseFailAlloc_1464_, 2, v_v_1442_);
lean_ctor_set(v_reuseFailAlloc_1464_, 3, v___y_1457_);
lean_ctor_set(v_reuseFailAlloc_1464_, 4, v___x_1461_);
v___x_1463_ = v_reuseFailAlloc_1464_;
goto v_reusejp_1462_;
}
v_reusejp_1462_:
{
return v___x_1463_;
}
}
}
v___jp_1466_:
{
lean_object* v___x_1468_; lean_object* v___x_1470_; 
v___x_1468_ = lean_nat_add(v___x_1453_, v___y_1467_);
lean_dec(v___y_1467_);
lean_dec(v___x_1453_);
if (v_isShared_1241_ == 0)
{
lean_ctor_set(v___x_1240_, 4, v_l_1443_);
lean_ctor_set(v___x_1240_, 0, v___x_1468_);
v___x_1470_ = v___x_1240_;
goto v_reusejp_1469_;
}
else
{
lean_object* v_reuseFailAlloc_1474_; 
v_reuseFailAlloc_1474_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1474_, 0, v___x_1468_);
lean_ctor_set(v_reuseFailAlloc_1474_, 1, v_k_1235_);
lean_ctor_set(v_reuseFailAlloc_1474_, 2, v_v_1236_);
lean_ctor_set(v_reuseFailAlloc_1474_, 3, v_l_1237_);
lean_ctor_set(v_reuseFailAlloc_1474_, 4, v_l_1443_);
v___x_1470_ = v_reuseFailAlloc_1474_;
goto v_reusejp_1469_;
}
v_reusejp_1469_:
{
lean_object* v___x_1471_; 
v___x_1471_ = lean_nat_add(v___x_1452_, v_size_1445_);
if (lean_obj_tag(v_r_1444_) == 0)
{
lean_object* v_size_1472_; 
v_size_1472_ = lean_ctor_get(v_r_1444_, 0);
lean_inc(v_size_1472_);
v___y_1456_ = v___x_1471_;
v___y_1457_ = v___x_1470_;
v___y_1458_ = v_size_1472_;
goto v___jp_1455_;
}
else
{
lean_object* v___x_1473_; 
v___x_1473_ = lean_unsigned_to_nat(0u);
v___y_1456_ = v___x_1471_;
v___y_1457_ = v___x_1470_;
v___y_1458_ = v___x_1473_;
goto v___jp_1455_;
}
}
}
}
}
else
{
lean_object* v___x_1483_; lean_object* v___x_1484_; lean_object* v___x_1485_; lean_object* v___x_1486_; lean_object* v___x_1488_; 
lean_del_object(v___x_1240_);
v___x_1483_ = lean_unsigned_to_nat(1u);
v___x_1484_ = lean_nat_add(v___x_1483_, v_size_1422_);
v___x_1485_ = lean_nat_add(v___x_1484_, v_size_1423_);
lean_dec(v_size_1423_);
v___x_1486_ = lean_nat_add(v___x_1484_, v_size_1440_);
lean_dec(v___x_1484_);
lean_inc_ref(v_l_1237_);
if (v_isShared_1439_ == 0)
{
lean_ctor_set(v___x_1438_, 4, v_l_1426_);
lean_ctor_set(v___x_1438_, 3, v_l_1237_);
lean_ctor_set(v___x_1438_, 2, v_v_1236_);
lean_ctor_set(v___x_1438_, 1, v_k_1235_);
lean_ctor_set(v___x_1438_, 0, v___x_1486_);
v___x_1488_ = v___x_1438_;
goto v_reusejp_1487_;
}
else
{
lean_object* v_reuseFailAlloc_1501_; 
v_reuseFailAlloc_1501_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1501_, 0, v___x_1486_);
lean_ctor_set(v_reuseFailAlloc_1501_, 1, v_k_1235_);
lean_ctor_set(v_reuseFailAlloc_1501_, 2, v_v_1236_);
lean_ctor_set(v_reuseFailAlloc_1501_, 3, v_l_1237_);
lean_ctor_set(v_reuseFailAlloc_1501_, 4, v_l_1426_);
v___x_1488_ = v_reuseFailAlloc_1501_;
goto v_reusejp_1487_;
}
v_reusejp_1487_:
{
lean_object* v___x_1490_; uint8_t v_isShared_1491_; uint8_t v_isSharedCheck_1495_; 
v_isSharedCheck_1495_ = !lean_is_exclusive(v_l_1237_);
if (v_isSharedCheck_1495_ == 0)
{
lean_object* v_unused_1496_; lean_object* v_unused_1497_; lean_object* v_unused_1498_; lean_object* v_unused_1499_; lean_object* v_unused_1500_; 
v_unused_1496_ = lean_ctor_get(v_l_1237_, 4);
lean_dec(v_unused_1496_);
v_unused_1497_ = lean_ctor_get(v_l_1237_, 3);
lean_dec(v_unused_1497_);
v_unused_1498_ = lean_ctor_get(v_l_1237_, 2);
lean_dec(v_unused_1498_);
v_unused_1499_ = lean_ctor_get(v_l_1237_, 1);
lean_dec(v_unused_1499_);
v_unused_1500_ = lean_ctor_get(v_l_1237_, 0);
lean_dec(v_unused_1500_);
v___x_1490_ = v_l_1237_;
v_isShared_1491_ = v_isSharedCheck_1495_;
goto v_resetjp_1489_;
}
else
{
lean_dec(v_l_1237_);
v___x_1490_ = lean_box(0);
v_isShared_1491_ = v_isSharedCheck_1495_;
goto v_resetjp_1489_;
}
v_resetjp_1489_:
{
lean_object* v___x_1493_; 
if (v_isShared_1491_ == 0)
{
lean_ctor_set(v___x_1490_, 4, v_r_1427_);
lean_ctor_set(v___x_1490_, 3, v___x_1488_);
lean_ctor_set(v___x_1490_, 2, v_v_1425_);
lean_ctor_set(v___x_1490_, 1, v_k_1424_);
lean_ctor_set(v___x_1490_, 0, v___x_1485_);
v___x_1493_ = v___x_1490_;
goto v_reusejp_1492_;
}
else
{
lean_object* v_reuseFailAlloc_1494_; 
v_reuseFailAlloc_1494_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1494_, 0, v___x_1485_);
lean_ctor_set(v_reuseFailAlloc_1494_, 1, v_k_1424_);
lean_ctor_set(v_reuseFailAlloc_1494_, 2, v_v_1425_);
lean_ctor_set(v_reuseFailAlloc_1494_, 3, v___x_1488_);
lean_ctor_set(v_reuseFailAlloc_1494_, 4, v_r_1427_);
v___x_1493_ = v_reuseFailAlloc_1494_;
goto v_reusejp_1492_;
}
v_reusejp_1492_:
{
return v___x_1493_;
}
}
}
}
}
else
{
lean_object* v___x_1502_; lean_object* v___x_1503_; 
lean_dec_ref_known(v_l_1426_, 5);
lean_del_object(v___x_1438_);
lean_dec(v_v_1425_);
lean_dec(v_k_1424_);
lean_dec(v_size_1423_);
lean_dec_ref_known(v_l_1237_, 5);
lean_del_object(v___x_1240_);
lean_dec(v_v_1236_);
lean_dec(v_k_1235_);
v___x_1502_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__7, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__7_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__7);
v___x_1503_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0_spec__1___redArg(v___x_1502_);
return v___x_1503_;
}
}
else
{
lean_object* v___x_1504_; lean_object* v___x_1505_; 
lean_del_object(v___x_1438_);
lean_dec(v_r_1427_);
lean_dec(v_v_1425_);
lean_dec(v_k_1424_);
lean_dec(v_size_1423_);
lean_dec_ref_known(v_l_1237_, 5);
lean_del_object(v___x_1240_);
lean_dec(v_v_1236_);
lean_dec(v_k_1235_);
v___x_1504_ = lean_obj_once(&l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__8, &l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__8_once, _init_l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg___closed__8);
v___x_1505_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0_spec__1___redArg(v___x_1504_);
return v___x_1505_;
}
}
}
}
else
{
lean_object* v_size_1512_; lean_object* v___x_1513_; lean_object* v___x_1514_; lean_object* v___x_1516_; 
v_size_1512_ = lean_ctor_get(v_l_1237_, 0);
v___x_1513_ = lean_unsigned_to_nat(1u);
v___x_1514_ = lean_nat_add(v___x_1513_, v_size_1512_);
if (v_isShared_1241_ == 0)
{
lean_ctor_set(v___x_1240_, 4, v___x_1421_);
lean_ctor_set(v___x_1240_, 0, v___x_1514_);
v___x_1516_ = v___x_1240_;
goto v_reusejp_1515_;
}
else
{
lean_object* v_reuseFailAlloc_1517_; 
v_reuseFailAlloc_1517_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1517_, 0, v___x_1514_);
lean_ctor_set(v_reuseFailAlloc_1517_, 1, v_k_1235_);
lean_ctor_set(v_reuseFailAlloc_1517_, 2, v_v_1236_);
lean_ctor_set(v_reuseFailAlloc_1517_, 3, v_l_1237_);
lean_ctor_set(v_reuseFailAlloc_1517_, 4, v___x_1421_);
v___x_1516_ = v_reuseFailAlloc_1517_;
goto v_reusejp_1515_;
}
v_reusejp_1515_:
{
return v___x_1516_;
}
}
}
else
{
if (lean_obj_tag(v___x_1421_) == 0)
{
lean_object* v_l_1518_; 
v_l_1518_ = lean_ctor_get(v___x_1421_, 3);
lean_inc(v_l_1518_);
if (lean_obj_tag(v_l_1518_) == 0)
{
lean_object* v_r_1519_; 
v_r_1519_ = lean_ctor_get(v___x_1421_, 4);
lean_inc(v_r_1519_);
if (lean_obj_tag(v_r_1519_) == 0)
{
lean_object* v_size_1520_; lean_object* v_k_1521_; lean_object* v_v_1522_; lean_object* v___x_1524_; uint8_t v_isShared_1525_; uint8_t v_isSharedCheck_1536_; 
v_size_1520_ = lean_ctor_get(v___x_1421_, 0);
v_k_1521_ = lean_ctor_get(v___x_1421_, 1);
v_v_1522_ = lean_ctor_get(v___x_1421_, 2);
v_isSharedCheck_1536_ = !lean_is_exclusive(v___x_1421_);
if (v_isSharedCheck_1536_ == 0)
{
lean_object* v_unused_1537_; lean_object* v_unused_1538_; 
v_unused_1537_ = lean_ctor_get(v___x_1421_, 4);
lean_dec(v_unused_1537_);
v_unused_1538_ = lean_ctor_get(v___x_1421_, 3);
lean_dec(v_unused_1538_);
v___x_1524_ = v___x_1421_;
v_isShared_1525_ = v_isSharedCheck_1536_;
goto v_resetjp_1523_;
}
else
{
lean_inc(v_v_1522_);
lean_inc(v_k_1521_);
lean_inc(v_size_1520_);
lean_dec(v___x_1421_);
v___x_1524_ = lean_box(0);
v_isShared_1525_ = v_isSharedCheck_1536_;
goto v_resetjp_1523_;
}
v_resetjp_1523_:
{
lean_object* v_size_1526_; lean_object* v___x_1527_; lean_object* v___x_1528_; lean_object* v___x_1529_; lean_object* v___x_1531_; 
v_size_1526_ = lean_ctor_get(v_l_1518_, 0);
v___x_1527_ = lean_unsigned_to_nat(1u);
v___x_1528_ = lean_nat_add(v___x_1527_, v_size_1520_);
lean_dec(v_size_1520_);
v___x_1529_ = lean_nat_add(v___x_1527_, v_size_1526_);
if (v_isShared_1525_ == 0)
{
lean_ctor_set(v___x_1524_, 4, v_l_1518_);
lean_ctor_set(v___x_1524_, 3, v_l_1237_);
lean_ctor_set(v___x_1524_, 2, v_v_1236_);
lean_ctor_set(v___x_1524_, 1, v_k_1235_);
lean_ctor_set(v___x_1524_, 0, v___x_1529_);
v___x_1531_ = v___x_1524_;
goto v_reusejp_1530_;
}
else
{
lean_object* v_reuseFailAlloc_1535_; 
v_reuseFailAlloc_1535_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1535_, 0, v___x_1529_);
lean_ctor_set(v_reuseFailAlloc_1535_, 1, v_k_1235_);
lean_ctor_set(v_reuseFailAlloc_1535_, 2, v_v_1236_);
lean_ctor_set(v_reuseFailAlloc_1535_, 3, v_l_1237_);
lean_ctor_set(v_reuseFailAlloc_1535_, 4, v_l_1518_);
v___x_1531_ = v_reuseFailAlloc_1535_;
goto v_reusejp_1530_;
}
v_reusejp_1530_:
{
lean_object* v___x_1533_; 
if (v_isShared_1241_ == 0)
{
lean_ctor_set(v___x_1240_, 4, v_r_1519_);
lean_ctor_set(v___x_1240_, 3, v___x_1531_);
lean_ctor_set(v___x_1240_, 2, v_v_1522_);
lean_ctor_set(v___x_1240_, 1, v_k_1521_);
lean_ctor_set(v___x_1240_, 0, v___x_1528_);
v___x_1533_ = v___x_1240_;
goto v_reusejp_1532_;
}
else
{
lean_object* v_reuseFailAlloc_1534_; 
v_reuseFailAlloc_1534_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1534_, 0, v___x_1528_);
lean_ctor_set(v_reuseFailAlloc_1534_, 1, v_k_1521_);
lean_ctor_set(v_reuseFailAlloc_1534_, 2, v_v_1522_);
lean_ctor_set(v_reuseFailAlloc_1534_, 3, v___x_1531_);
lean_ctor_set(v_reuseFailAlloc_1534_, 4, v_r_1519_);
v___x_1533_ = v_reuseFailAlloc_1534_;
goto v_reusejp_1532_;
}
v_reusejp_1532_:
{
return v___x_1533_;
}
}
}
}
else
{
lean_object* v_k_1539_; lean_object* v_v_1540_; lean_object* v___x_1542_; uint8_t v_isShared_1543_; uint8_t v_isSharedCheck_1564_; 
v_k_1539_ = lean_ctor_get(v___x_1421_, 1);
v_v_1540_ = lean_ctor_get(v___x_1421_, 2);
v_isSharedCheck_1564_ = !lean_is_exclusive(v___x_1421_);
if (v_isSharedCheck_1564_ == 0)
{
lean_object* v_unused_1565_; lean_object* v_unused_1566_; lean_object* v_unused_1567_; 
v_unused_1565_ = lean_ctor_get(v___x_1421_, 4);
lean_dec(v_unused_1565_);
v_unused_1566_ = lean_ctor_get(v___x_1421_, 3);
lean_dec(v_unused_1566_);
v_unused_1567_ = lean_ctor_get(v___x_1421_, 0);
lean_dec(v_unused_1567_);
v___x_1542_ = v___x_1421_;
v_isShared_1543_ = v_isSharedCheck_1564_;
goto v_resetjp_1541_;
}
else
{
lean_inc(v_v_1540_);
lean_inc(v_k_1539_);
lean_dec(v___x_1421_);
v___x_1542_ = lean_box(0);
v_isShared_1543_ = v_isSharedCheck_1564_;
goto v_resetjp_1541_;
}
v_resetjp_1541_:
{
lean_object* v_k_1544_; lean_object* v_v_1545_; lean_object* v___x_1547_; uint8_t v_isShared_1548_; uint8_t v_isSharedCheck_1560_; 
v_k_1544_ = lean_ctor_get(v_l_1518_, 1);
v_v_1545_ = lean_ctor_get(v_l_1518_, 2);
v_isSharedCheck_1560_ = !lean_is_exclusive(v_l_1518_);
if (v_isSharedCheck_1560_ == 0)
{
lean_object* v_unused_1561_; lean_object* v_unused_1562_; lean_object* v_unused_1563_; 
v_unused_1561_ = lean_ctor_get(v_l_1518_, 4);
lean_dec(v_unused_1561_);
v_unused_1562_ = lean_ctor_get(v_l_1518_, 3);
lean_dec(v_unused_1562_);
v_unused_1563_ = lean_ctor_get(v_l_1518_, 0);
lean_dec(v_unused_1563_);
v___x_1547_ = v_l_1518_;
v_isShared_1548_ = v_isSharedCheck_1560_;
goto v_resetjp_1546_;
}
else
{
lean_inc(v_v_1545_);
lean_inc(v_k_1544_);
lean_dec(v_l_1518_);
v___x_1547_ = lean_box(0);
v_isShared_1548_ = v_isSharedCheck_1560_;
goto v_resetjp_1546_;
}
v_resetjp_1546_:
{
lean_object* v___x_1549_; lean_object* v___x_1550_; lean_object* v___x_1552_; 
v___x_1549_ = lean_unsigned_to_nat(3u);
v___x_1550_ = lean_unsigned_to_nat(1u);
if (v_isShared_1548_ == 0)
{
lean_ctor_set(v___x_1547_, 4, v_r_1519_);
lean_ctor_set(v___x_1547_, 3, v_r_1519_);
lean_ctor_set(v___x_1547_, 2, v_v_1236_);
lean_ctor_set(v___x_1547_, 1, v_k_1235_);
lean_ctor_set(v___x_1547_, 0, v___x_1550_);
v___x_1552_ = v___x_1547_;
goto v_reusejp_1551_;
}
else
{
lean_object* v_reuseFailAlloc_1559_; 
v_reuseFailAlloc_1559_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1559_, 0, v___x_1550_);
lean_ctor_set(v_reuseFailAlloc_1559_, 1, v_k_1235_);
lean_ctor_set(v_reuseFailAlloc_1559_, 2, v_v_1236_);
lean_ctor_set(v_reuseFailAlloc_1559_, 3, v_r_1519_);
lean_ctor_set(v_reuseFailAlloc_1559_, 4, v_r_1519_);
v___x_1552_ = v_reuseFailAlloc_1559_;
goto v_reusejp_1551_;
}
v_reusejp_1551_:
{
lean_object* v___x_1554_; 
if (v_isShared_1543_ == 0)
{
lean_ctor_set(v___x_1542_, 3, v_r_1519_);
lean_ctor_set(v___x_1542_, 0, v___x_1550_);
v___x_1554_ = v___x_1542_;
goto v_reusejp_1553_;
}
else
{
lean_object* v_reuseFailAlloc_1558_; 
v_reuseFailAlloc_1558_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1558_, 0, v___x_1550_);
lean_ctor_set(v_reuseFailAlloc_1558_, 1, v_k_1539_);
lean_ctor_set(v_reuseFailAlloc_1558_, 2, v_v_1540_);
lean_ctor_set(v_reuseFailAlloc_1558_, 3, v_r_1519_);
lean_ctor_set(v_reuseFailAlloc_1558_, 4, v_r_1519_);
v___x_1554_ = v_reuseFailAlloc_1558_;
goto v_reusejp_1553_;
}
v_reusejp_1553_:
{
lean_object* v___x_1556_; 
if (v_isShared_1241_ == 0)
{
lean_ctor_set(v___x_1240_, 4, v___x_1554_);
lean_ctor_set(v___x_1240_, 3, v___x_1552_);
lean_ctor_set(v___x_1240_, 2, v_v_1545_);
lean_ctor_set(v___x_1240_, 1, v_k_1544_);
lean_ctor_set(v___x_1240_, 0, v___x_1549_);
v___x_1556_ = v___x_1240_;
goto v_reusejp_1555_;
}
else
{
lean_object* v_reuseFailAlloc_1557_; 
v_reuseFailAlloc_1557_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1557_, 0, v___x_1549_);
lean_ctor_set(v_reuseFailAlloc_1557_, 1, v_k_1544_);
lean_ctor_set(v_reuseFailAlloc_1557_, 2, v_v_1545_);
lean_ctor_set(v_reuseFailAlloc_1557_, 3, v___x_1552_);
lean_ctor_set(v_reuseFailAlloc_1557_, 4, v___x_1554_);
v___x_1556_ = v_reuseFailAlloc_1557_;
goto v_reusejp_1555_;
}
v_reusejp_1555_:
{
return v___x_1556_;
}
}
}
}
}
}
}
else
{
lean_object* v_r_1568_; 
v_r_1568_ = lean_ctor_get(v___x_1421_, 4);
lean_inc(v_r_1568_);
if (lean_obj_tag(v_r_1568_) == 0)
{
lean_object* v_k_1569_; lean_object* v_v_1570_; lean_object* v___x_1572_; uint8_t v_isShared_1573_; uint8_t v_isSharedCheck_1582_; 
v_k_1569_ = lean_ctor_get(v___x_1421_, 1);
v_v_1570_ = lean_ctor_get(v___x_1421_, 2);
v_isSharedCheck_1582_ = !lean_is_exclusive(v___x_1421_);
if (v_isSharedCheck_1582_ == 0)
{
lean_object* v_unused_1583_; lean_object* v_unused_1584_; lean_object* v_unused_1585_; 
v_unused_1583_ = lean_ctor_get(v___x_1421_, 4);
lean_dec(v_unused_1583_);
v_unused_1584_ = lean_ctor_get(v___x_1421_, 3);
lean_dec(v_unused_1584_);
v_unused_1585_ = lean_ctor_get(v___x_1421_, 0);
lean_dec(v_unused_1585_);
v___x_1572_ = v___x_1421_;
v_isShared_1573_ = v_isSharedCheck_1582_;
goto v_resetjp_1571_;
}
else
{
lean_inc(v_v_1570_);
lean_inc(v_k_1569_);
lean_dec(v___x_1421_);
v___x_1572_ = lean_box(0);
v_isShared_1573_ = v_isSharedCheck_1582_;
goto v_resetjp_1571_;
}
v_resetjp_1571_:
{
lean_object* v___x_1574_; lean_object* v___x_1575_; lean_object* v___x_1577_; 
v___x_1574_ = lean_unsigned_to_nat(3u);
v___x_1575_ = lean_unsigned_to_nat(1u);
if (v_isShared_1573_ == 0)
{
lean_ctor_set(v___x_1572_, 4, v_l_1518_);
lean_ctor_set(v___x_1572_, 2, v_v_1236_);
lean_ctor_set(v___x_1572_, 1, v_k_1235_);
lean_ctor_set(v___x_1572_, 0, v___x_1575_);
v___x_1577_ = v___x_1572_;
goto v_reusejp_1576_;
}
else
{
lean_object* v_reuseFailAlloc_1581_; 
v_reuseFailAlloc_1581_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1581_, 0, v___x_1575_);
lean_ctor_set(v_reuseFailAlloc_1581_, 1, v_k_1235_);
lean_ctor_set(v_reuseFailAlloc_1581_, 2, v_v_1236_);
lean_ctor_set(v_reuseFailAlloc_1581_, 3, v_l_1518_);
lean_ctor_set(v_reuseFailAlloc_1581_, 4, v_l_1518_);
v___x_1577_ = v_reuseFailAlloc_1581_;
goto v_reusejp_1576_;
}
v_reusejp_1576_:
{
lean_object* v___x_1579_; 
if (v_isShared_1241_ == 0)
{
lean_ctor_set(v___x_1240_, 4, v_r_1568_);
lean_ctor_set(v___x_1240_, 3, v___x_1577_);
lean_ctor_set(v___x_1240_, 2, v_v_1570_);
lean_ctor_set(v___x_1240_, 1, v_k_1569_);
lean_ctor_set(v___x_1240_, 0, v___x_1574_);
v___x_1579_ = v___x_1240_;
goto v_reusejp_1578_;
}
else
{
lean_object* v_reuseFailAlloc_1580_; 
v_reuseFailAlloc_1580_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1580_, 0, v___x_1574_);
lean_ctor_set(v_reuseFailAlloc_1580_, 1, v_k_1569_);
lean_ctor_set(v_reuseFailAlloc_1580_, 2, v_v_1570_);
lean_ctor_set(v_reuseFailAlloc_1580_, 3, v___x_1577_);
lean_ctor_set(v_reuseFailAlloc_1580_, 4, v_r_1568_);
v___x_1579_ = v_reuseFailAlloc_1580_;
goto v_reusejp_1578_;
}
v_reusejp_1578_:
{
return v___x_1579_;
}
}
}
}
else
{
lean_object* v___x_1586_; lean_object* v___x_1588_; 
v___x_1586_ = lean_unsigned_to_nat(2u);
if (v_isShared_1241_ == 0)
{
lean_ctor_set(v___x_1240_, 4, v___x_1421_);
lean_ctor_set(v___x_1240_, 3, v_r_1568_);
lean_ctor_set(v___x_1240_, 0, v___x_1586_);
v___x_1588_ = v___x_1240_;
goto v_reusejp_1587_;
}
else
{
lean_object* v_reuseFailAlloc_1589_; 
v_reuseFailAlloc_1589_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1589_, 0, v___x_1586_);
lean_ctor_set(v_reuseFailAlloc_1589_, 1, v_k_1235_);
lean_ctor_set(v_reuseFailAlloc_1589_, 2, v_v_1236_);
lean_ctor_set(v_reuseFailAlloc_1589_, 3, v_r_1568_);
lean_ctor_set(v_reuseFailAlloc_1589_, 4, v___x_1421_);
v___x_1588_ = v_reuseFailAlloc_1589_;
goto v_reusejp_1587_;
}
v_reusejp_1587_:
{
return v___x_1588_;
}
}
}
}
else
{
lean_object* v___x_1590_; lean_object* v___x_1592_; 
v___x_1590_ = lean_unsigned_to_nat(1u);
if (v_isShared_1241_ == 0)
{
lean_ctor_set(v___x_1240_, 4, v___x_1421_);
lean_ctor_set(v___x_1240_, 3, v___x_1421_);
lean_ctor_set(v___x_1240_, 0, v___x_1590_);
v___x_1592_ = v___x_1240_;
goto v_reusejp_1591_;
}
else
{
lean_object* v_reuseFailAlloc_1593_; 
v_reuseFailAlloc_1593_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v_reuseFailAlloc_1593_, 0, v___x_1590_);
lean_ctor_set(v_reuseFailAlloc_1593_, 1, v_k_1235_);
lean_ctor_set(v_reuseFailAlloc_1593_, 2, v_v_1236_);
lean_ctor_set(v_reuseFailAlloc_1593_, 3, v___x_1421_);
lean_ctor_set(v_reuseFailAlloc_1593_, 4, v___x_1421_);
v___x_1592_ = v_reuseFailAlloc_1593_;
goto v_reusejp_1591_;
}
v_reusejp_1591_:
{
return v___x_1592_;
}
}
}
}
}
}
}
else
{
lean_object* v___x_1595_; lean_object* v___x_1596_; 
v___x_1595_ = lean_unsigned_to_nat(1u);
v___x_1596_ = lean_alloc_ctor(0, 5, 0);
lean_ctor_set(v___x_1596_, 0, v___x_1595_);
lean_ctor_set(v___x_1596_, 1, v_k_1231_);
lean_ctor_set(v___x_1596_, 2, v_v_1232_);
lean_ctor_set(v___x_1596_, 3, v_t_1233_);
lean_ctor_set(v___x_1596_, 4, v_t_1233_);
return v___x_1596_;
}
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__1_spec__3(lean_object* v_init_1597_, lean_object* v_x_1598_){
_start:
{
if (lean_obj_tag(v_x_1598_) == 0)
{
lean_object* v_k_1599_; lean_object* v_v_1600_; lean_object* v_l_1601_; lean_object* v_r_1602_; lean_object* v___x_1603_; uint8_t v___x_1604_; lean_object* v___x_1605_; lean_object* v___x_1606_; lean_object* v___x_1607_; 
v_k_1599_ = lean_ctor_get(v_x_1598_, 1);
lean_inc(v_k_1599_);
v_v_1600_ = lean_ctor_get(v_x_1598_, 2);
lean_inc(v_v_1600_);
v_l_1601_ = lean_ctor_get(v_x_1598_, 3);
lean_inc(v_l_1601_);
v_r_1602_ = lean_ctor_get(v_x_1598_, 4);
lean_inc(v_r_1602_);
lean_dec_ref_known(v_x_1598_, 5);
v___x_1603_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__1_spec__3(v_init_1597_, v_l_1601_);
v___x_1604_ = 1;
v___x_1605_ = l_Lean_Name_toString(v_k_1599_, v___x_1604_);
v___x_1606_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1606_, 0, v_v_1600_);
v___x_1607_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg(v___x_1605_, v___x_1606_, v___x_1603_);
v_init_1597_ = v___x_1607_;
v_x_1598_ = v_r_1602_;
goto _start;
}
else
{
return v_init_1597_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0(lean_object* v_m_1609_){
_start:
{
lean_object* v___x_1610_; lean_object* v___x_1611_; lean_object* v___x_1612_; 
v___x_1610_ = lean_box(1);
v___x_1611_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__1_spec__3(v___x_1610_, v_m_1609_);
v___x_1612_ = lean_alloc_ctor(5, 1, 0);
lean_ctor_set(v___x_1612_, 0, v___x_1611_);
return v___x_1612_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__1(lean_object* v_a_1613_, lean_object* v_a_1614_){
_start:
{
if (lean_obj_tag(v_a_1613_) == 0)
{
lean_object* v___x_1615_; 
v___x_1615_ = lean_array_to_list(v_a_1614_);
return v___x_1615_;
}
else
{
lean_object* v_head_1616_; lean_object* v_tail_1617_; lean_object* v___x_1618_; 
v_head_1616_ = lean_ctor_get(v_a_1613_, 0);
lean_inc(v_head_1616_);
v_tail_1617_ = lean_ctor_get(v_a_1613_, 1);
lean_inc(v_tail_1617_);
lean_dec_ref_known(v_a_1613_, 2);
v___x_1618_ = l_List_foldl___at___00Array_appendList_spec__0___redArg(v_a_1614_, v_head_1616_);
v_a_1613_ = v_tail_1617_;
v_a_1614_ = v___x_1618_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson(lean_object* v_x_1628_){
_start:
{
lean_object* v_idx_1629_; lean_object* v_name_1630_; lean_object* v_platform_1631_; lean_object* v_leanHash_1632_; uint64_t v_configHash_1633_; lean_object* v_options_1634_; lean_object* v___x_1635_; lean_object* v___x_1636_; lean_object* v___x_1637_; lean_object* v___x_1638_; lean_object* v___x_1639_; lean_object* v___x_1640_; lean_object* v___x_1641_; uint8_t v___x_1642_; lean_object* v___x_1643_; lean_object* v___x_1644_; lean_object* v___x_1645_; lean_object* v___x_1646_; lean_object* v___x_1647_; lean_object* v___x_1648_; lean_object* v___x_1649_; lean_object* v___x_1650_; lean_object* v___x_1651_; lean_object* v___x_1652_; lean_object* v___x_1653_; lean_object* v___x_1654_; lean_object* v___x_1655_; lean_object* v___x_1656_; lean_object* v___x_1657_; lean_object* v___x_1658_; lean_object* v___x_1659_; lean_object* v___x_1660_; lean_object* v___x_1661_; lean_object* v___x_1662_; lean_object* v___x_1663_; lean_object* v___x_1664_; lean_object* v___x_1665_; lean_object* v___x_1666_; lean_object* v___x_1667_; lean_object* v___x_1668_; lean_object* v___x_1669_; lean_object* v___x_1670_; lean_object* v___x_1671_; lean_object* v___x_1672_; 
v_idx_1629_ = lean_ctor_get(v_x_1628_, 0);
lean_inc(v_idx_1629_);
v_name_1630_ = lean_ctor_get(v_x_1628_, 1);
lean_inc(v_name_1630_);
v_platform_1631_ = lean_ctor_get(v_x_1628_, 2);
lean_inc_ref(v_platform_1631_);
v_leanHash_1632_ = lean_ctor_get(v_x_1628_, 3);
lean_inc_ref(v_leanHash_1632_);
v_configHash_1633_ = lean_ctor_get_uint64(v_x_1628_, sizeof(void*)*5);
v_options_1634_ = lean_ctor_get(v_x_1628_, 4);
lean_inc(v_options_1634_);
lean_dec_ref(v_x_1628_);
v___x_1635_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__0));
v___x_1636_ = l_Lean_JsonNumber_fromNat(v_idx_1629_);
v___x_1637_ = lean_alloc_ctor(2, 1, 0);
lean_ctor_set(v___x_1637_, 0, v___x_1636_);
v___x_1638_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1638_, 0, v___x_1635_);
lean_ctor_set(v___x_1638_, 1, v___x_1637_);
v___x_1639_ = lean_box(0);
v___x_1640_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1640_, 0, v___x_1638_);
lean_ctor_set(v___x_1640_, 1, v___x_1639_);
v___x_1641_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__1));
v___x_1642_ = 1;
v___x_1643_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_1630_, v___x_1642_);
v___x_1644_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1644_, 0, v___x_1643_);
v___x_1645_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1645_, 0, v___x_1641_);
lean_ctor_set(v___x_1645_, 1, v___x_1644_);
v___x_1646_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1646_, 0, v___x_1645_);
lean_ctor_set(v___x_1646_, 1, v___x_1639_);
v___x_1647_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__2));
v___x_1648_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1648_, 0, v_platform_1631_);
v___x_1649_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1649_, 0, v___x_1647_);
lean_ctor_set(v___x_1649_, 1, v___x_1648_);
v___x_1650_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1650_, 0, v___x_1649_);
lean_ctor_set(v___x_1650_, 1, v___x_1639_);
v___x_1651_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__3));
v___x_1652_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1652_, 0, v_leanHash_1632_);
v___x_1653_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1653_, 0, v___x_1651_);
lean_ctor_set(v___x_1653_, 1, v___x_1652_);
v___x_1654_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1654_, 0, v___x_1653_);
lean_ctor_set(v___x_1654_, 1, v___x_1639_);
v___x_1655_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__4));
v___x_1656_ = l_Lake_lowerHexUInt64(v_configHash_1633_);
v___x_1657_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_1657_, 0, v___x_1656_);
v___x_1658_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1658_, 0, v___x_1655_);
lean_ctor_set(v___x_1658_, 1, v___x_1657_);
v___x_1659_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1659_, 0, v___x_1658_);
lean_ctor_set(v___x_1659_, 1, v___x_1639_);
v___x_1660_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__5));
v___x_1661_ = l_Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0(v_options_1634_);
v___x_1662_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_1662_, 0, v___x_1660_);
lean_ctor_set(v___x_1662_, 1, v___x_1661_);
v___x_1663_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1663_, 0, v___x_1662_);
lean_ctor_set(v___x_1663_, 1, v___x_1639_);
v___x_1664_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1664_, 0, v___x_1663_);
lean_ctor_set(v___x_1664_, 1, v___x_1639_);
v___x_1665_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1665_, 0, v___x_1659_);
lean_ctor_set(v___x_1665_, 1, v___x_1664_);
v___x_1666_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1666_, 0, v___x_1654_);
lean_ctor_set(v___x_1666_, 1, v___x_1665_);
v___x_1667_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1667_, 0, v___x_1650_);
lean_ctor_set(v___x_1667_, 1, v___x_1666_);
v___x_1668_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1668_, 0, v___x_1646_);
lean_ctor_set(v___x_1668_, 1, v___x_1667_);
v___x_1669_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_1669_, 0, v___x_1640_);
lean_ctor_set(v___x_1669_, 1, v___x_1668_);
v___x_1670_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__6));
v___x_1671_ = l___private_Init_Data_List_Impl_0__List_flatMapTR_go___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__1(v___x_1669_, v___x_1670_);
v___x_1672_ = l_Lean_Json_mkObj(v___x_1671_);
lean_dec(v___x_1671_);
return v___x_1672_;
}
}
LEAN_EXPORT lean_object* l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0_spec__1(lean_object* v_00_u03b2_1673_, lean_object* v_msg_1674_){
_start:
{
lean_object* v___x_1675_; 
v___x_1675_ = l_panic___at___00Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0_spec__1___redArg(v_msg_1674_);
return v___x_1675_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0(lean_object* v_00_u03b2_1676_, lean_object* v_k_1677_, lean_object* v_v_1678_, lean_object* v_t_1679_){
_start:
{
lean_object* v___x_1680_; 
v___x_1680_ = l_Std_DTreeMap_Internal_Impl_insert_x21___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__0___redArg(v_k_1677_, v_v_1678_, v_t_1679_);
return v___x_1680_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__1(lean_object* v_init_1681_, lean_object* v_t_1682_){
_start:
{
lean_object* v___x_1683_; 
v___x_1683_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Std_DTreeMap_Internal_Impl_foldl___at___00Lean_NameMap_toJson___at___00__private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson_spec__0_spec__1_spec__3(v_init_1681_, v_t_1682_);
return v___x_1683_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__0(lean_object* v_j_1686_, lean_object* v_k_1687_){
_start:
{
lean_object* v___x_1688_; lean_object* v___x_1689_; 
v___x_1688_ = l_Lean_Json_getObjValD(v_j_1686_, v_k_1687_);
v___x_1689_ = l_Lean_Json_getNat_x3f(v___x_1688_);
return v___x_1689_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__0___boxed(lean_object* v_j_1690_, lean_object* v_k_1691_){
_start:
{
lean_object* v_res_1692_; 
v_res_1692_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__0(v_j_1690_, v_k_1691_);
lean_dec_ref(v_k_1691_);
return v_res_1692_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__1(lean_object* v_j_1693_, lean_object* v_k_1694_){
_start:
{
lean_object* v___x_1695_; lean_object* v___x_1696_; 
v___x_1695_ = l_Lean_Json_getObjValD(v_j_1693_, v_k_1694_);
v___x_1696_ = l_Lean_Name_fromJson_x3f(v___x_1695_);
return v___x_1696_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__1___boxed(lean_object* v_j_1697_, lean_object* v_k_1698_){
_start:
{
lean_object* v_res_1699_; 
v_res_1699_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__1(v_j_1697_, v_k_1698_);
lean_dec_ref(v_k_1698_);
return v_res_1699_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__2(lean_object* v_j_1700_, lean_object* v_k_1701_){
_start:
{
lean_object* v___x_1702_; lean_object* v___x_1703_; 
v___x_1702_ = l_Lean_Json_getObjValD(v_j_1700_, v_k_1701_);
v___x_1703_ = l_Lean_Json_getStr_x3f(v___x_1702_);
return v___x_1703_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__2___boxed(lean_object* v_j_1704_, lean_object* v_k_1705_){
_start:
{
lean_object* v_res_1706_; 
v_res_1706_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__2(v_j_1704_, v_k_1705_);
lean_dec_ref(v_k_1705_);
return v_res_1706_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__3(lean_object* v_j_1707_, lean_object* v_k_1708_){
_start:
{
lean_object* v___x_1709_; lean_object* v___x_1710_; 
v___x_1709_ = l_Lean_Json_getObjValD(v_j_1707_, v_k_1708_);
v___x_1710_ = l_Lake_Hash_fromJson_x3f(v___x_1709_);
return v___x_1710_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__3___boxed(lean_object* v_j_1711_, lean_object* v_k_1712_){
_start:
{
lean_object* v_res_1713_; 
v_res_1713_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__3(v_j_1711_, v_k_1712_);
lean_dec_ref(v_k_1712_);
return v_res_1713_;
}
}
LEAN_EXPORT lean_object* l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5(lean_object* v_init_1717_, lean_object* v_x_1718_){
_start:
{
if (lean_obj_tag(v_x_1718_) == 0)
{
lean_object* v_k_1719_; lean_object* v_v_1720_; lean_object* v_l_1721_; lean_object* v_r_1722_; lean_object* v___x_1723_; 
v_k_1719_ = lean_ctor_get(v_x_1718_, 1);
lean_inc(v_k_1719_);
v_v_1720_ = lean_ctor_get(v_x_1718_, 2);
lean_inc(v_v_1720_);
v_l_1721_ = lean_ctor_get(v_x_1718_, 3);
lean_inc(v_l_1721_);
v_r_1722_ = lean_ctor_get(v_x_1718_, 4);
lean_inc(v_r_1722_);
lean_dec_ref_known(v_x_1718_, 5);
v___x_1723_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5(v_init_1717_, v_l_1721_);
if (lean_obj_tag(v___x_1723_) == 0)
{
lean_dec(v_r_1722_);
lean_dec(v_v_1720_);
lean_dec(v_k_1719_);
return v___x_1723_;
}
else
{
lean_object* v_a_1724_; lean_object* v___x_1726_; uint8_t v_isShared_1727_; uint8_t v_isSharedCheck_1764_; 
v_a_1724_ = lean_ctor_get(v___x_1723_, 0);
v_isSharedCheck_1764_ = !lean_is_exclusive(v___x_1723_);
if (v_isSharedCheck_1764_ == 0)
{
v___x_1726_ = v___x_1723_;
v_isShared_1727_ = v_isSharedCheck_1764_;
goto v_resetjp_1725_;
}
else
{
lean_inc(v_a_1724_);
lean_dec(v___x_1723_);
v___x_1726_ = lean_box(0);
v_isShared_1727_ = v_isSharedCheck_1764_;
goto v_resetjp_1725_;
}
v_resetjp_1725_:
{
lean_object* v___x_1728_; uint8_t v___x_1729_; 
v___x_1728_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__0));
v___x_1729_ = lean_string_dec_eq(v_k_1719_, v___x_1728_);
if (v___x_1729_ == 0)
{
lean_object* v_n_1730_; uint8_t v___x_1731_; 
lean_inc(v_k_1719_);
v_n_1730_ = l_String_toName(v_k_1719_);
v___x_1731_ = l_Lean_Name_isAnonymous(v_n_1730_);
if (v___x_1731_ == 0)
{
lean_object* v___x_1732_; 
lean_del_object(v___x_1726_);
lean_dec(v_k_1719_);
v___x_1732_ = l_Lean_Json_getStr_x3f(v_v_1720_);
if (lean_obj_tag(v___x_1732_) == 0)
{
lean_object* v_a_1733_; lean_object* v___x_1735_; uint8_t v_isShared_1736_; uint8_t v_isSharedCheck_1740_; 
lean_dec(v_n_1730_);
lean_dec(v_a_1724_);
lean_dec(v_r_1722_);
v_a_1733_ = lean_ctor_get(v___x_1732_, 0);
v_isSharedCheck_1740_ = !lean_is_exclusive(v___x_1732_);
if (v_isSharedCheck_1740_ == 0)
{
v___x_1735_ = v___x_1732_;
v_isShared_1736_ = v_isSharedCheck_1740_;
goto v_resetjp_1734_;
}
else
{
lean_inc(v_a_1733_);
lean_dec(v___x_1732_);
v___x_1735_ = lean_box(0);
v_isShared_1736_ = v_isSharedCheck_1740_;
goto v_resetjp_1734_;
}
v_resetjp_1734_:
{
lean_object* v___x_1738_; 
if (v_isShared_1736_ == 0)
{
v___x_1738_ = v___x_1735_;
goto v_reusejp_1737_;
}
else
{
lean_object* v_reuseFailAlloc_1739_; 
v_reuseFailAlloc_1739_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1739_, 0, v_a_1733_);
v___x_1738_ = v_reuseFailAlloc_1739_;
goto v_reusejp_1737_;
}
v_reusejp_1737_:
{
return v___x_1738_;
}
}
}
else
{
lean_object* v_a_1741_; lean_object* v___x_1742_; 
v_a_1741_ = lean_ctor_get(v___x_1732_, 0);
lean_inc(v_a_1741_);
lean_dec_ref_known(v___x_1732_, 1);
v___x_1742_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v_n_1730_, v_a_1741_, v_a_1724_);
v_init_1717_ = v___x_1742_;
v_x_1718_ = v_r_1722_;
goto _start;
}
}
else
{
lean_object* v___x_1744_; lean_object* v___x_1745_; lean_object* v___x_1746_; lean_object* v___x_1747_; lean_object* v___x_1749_; 
lean_dec(v_n_1730_);
lean_dec(v_a_1724_);
lean_dec(v_r_1722_);
lean_dec(v_v_1720_);
v___x_1744_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__1));
v___x_1745_ = lean_string_append(v___x_1744_, v_k_1719_);
lean_dec(v_k_1719_);
v___x_1746_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__2));
v___x_1747_ = lean_string_append(v___x_1745_, v___x_1746_);
if (v_isShared_1727_ == 0)
{
lean_ctor_set_tag(v___x_1726_, 0);
lean_ctor_set(v___x_1726_, 0, v___x_1747_);
v___x_1749_ = v___x_1726_;
goto v_reusejp_1748_;
}
else
{
lean_object* v_reuseFailAlloc_1750_; 
v_reuseFailAlloc_1750_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1750_, 0, v___x_1747_);
v___x_1749_ = v_reuseFailAlloc_1750_;
goto v_reusejp_1748_;
}
v_reusejp_1748_:
{
return v___x_1749_;
}
}
}
else
{
lean_object* v___x_1751_; 
lean_del_object(v___x_1726_);
lean_dec(v_k_1719_);
v___x_1751_ = l_Lean_Json_getStr_x3f(v_v_1720_);
if (lean_obj_tag(v___x_1751_) == 0)
{
lean_object* v_a_1752_; lean_object* v___x_1754_; uint8_t v_isShared_1755_; uint8_t v_isSharedCheck_1759_; 
lean_dec(v_a_1724_);
lean_dec(v_r_1722_);
v_a_1752_ = lean_ctor_get(v___x_1751_, 0);
v_isSharedCheck_1759_ = !lean_is_exclusive(v___x_1751_);
if (v_isSharedCheck_1759_ == 0)
{
v___x_1754_ = v___x_1751_;
v_isShared_1755_ = v_isSharedCheck_1759_;
goto v_resetjp_1753_;
}
else
{
lean_inc(v_a_1752_);
lean_dec(v___x_1751_);
v___x_1754_ = lean_box(0);
v_isShared_1755_ = v_isSharedCheck_1759_;
goto v_resetjp_1753_;
}
v_resetjp_1753_:
{
lean_object* v___x_1757_; 
if (v_isShared_1755_ == 0)
{
v___x_1757_ = v___x_1754_;
goto v_reusejp_1756_;
}
else
{
lean_object* v_reuseFailAlloc_1758_; 
v_reuseFailAlloc_1758_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1758_, 0, v_a_1752_);
v___x_1757_ = v_reuseFailAlloc_1758_;
goto v_reusejp_1756_;
}
v_reusejp_1756_:
{
return v___x_1757_;
}
}
}
else
{
lean_object* v_a_1760_; lean_object* v___x_1761_; lean_object* v___x_1762_; 
v_a_1760_ = lean_ctor_get(v___x_1751_, 0);
lean_inc(v_a_1760_);
lean_dec_ref_known(v___x_1751_, 1);
v___x_1761_ = lean_box(0);
v___x_1762_ = l_Std_DTreeMap_Internal_Impl_insert___at___00Lean_NameMap_insert_spec__0___redArg(v___x_1761_, v_a_1760_, v_a_1724_);
v_init_1717_ = v___x_1762_;
v_x_1718_ = v_r_1722_;
goto _start;
}
}
}
}
}
else
{
lean_object* v___x_1765_; 
v___x_1765_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1765_, 0, v_init_1717_);
return v___x_1765_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4(lean_object* v_x_1767_){
_start:
{
if (lean_obj_tag(v_x_1767_) == 5)
{
lean_object* v_kvPairs_1768_; lean_object* v___x_1769_; lean_object* v___x_1770_; 
v_kvPairs_1768_ = lean_ctor_get(v_x_1767_, 0);
lean_inc(v_kvPairs_1768_);
lean_dec_ref_known(v_x_1767_, 1);
v___x_1769_ = lean_box(1);
v___x_1770_ = l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5(v___x_1769_, v_kvPairs_1768_);
return v___x_1770_;
}
else
{
lean_object* v___x_1771_; lean_object* v___x_1772_; lean_object* v___x_1773_; lean_object* v___x_1774_; lean_object* v___x_1775_; lean_object* v___x_1776_; lean_object* v___x_1777_; 
v___x_1771_ = ((lean_object*)(l_Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4___closed__0));
v___x_1772_ = lean_unsigned_to_nat(80u);
v___x_1773_ = l_Lean_Json_pretty(v_x_1767_, v___x_1772_);
v___x_1774_ = lean_string_append(v___x_1771_, v___x_1773_);
lean_dec_ref(v___x_1773_);
v___x_1775_ = ((lean_object*)(l_Std_DTreeMap_Internal_Impl_foldlM___at___00Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4_spec__5___closed__2));
v___x_1776_ = lean_string_append(v___x_1774_, v___x_1775_);
v___x_1777_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_1777_, 0, v___x_1776_);
return v___x_1777_;
}
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4(lean_object* v_j_1778_, lean_object* v_k_1779_){
_start:
{
lean_object* v___x_1780_; lean_object* v___x_1781_; 
v___x_1780_ = l_Lean_Json_getObjValD(v_j_1778_, v_k_1779_);
v___x_1781_ = l_Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4(v___x_1780_);
return v___x_1781_;
}
}
LEAN_EXPORT lean_object* l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4___boxed(lean_object* v_j_1782_, lean_object* v_k_1783_){
_start:
{
lean_object* v_res_1784_; 
v_res_1784_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4(v_j_1782_, v_k_1783_);
lean_dec_ref(v_k_1783_);
return v_res_1784_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__12(void){
_start:
{
uint8_t v___x_1813_; lean_object* v___x_1814_; lean_object* v___x_1815_; 
v___x_1813_ = 1;
v___x_1814_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__11));
v___x_1815_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1814_, v___x_1813_);
return v___x_1815_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14(void){
_start:
{
lean_object* v___x_1817_; lean_object* v___x_1818_; lean_object* v___x_1819_; 
v___x_1817_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__13));
v___x_1818_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__12, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__12_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__12);
v___x_1819_ = lean_string_append(v___x_1818_, v___x_1817_);
return v___x_1819_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__16(void){
_start:
{
uint8_t v___x_1822_; lean_object* v___x_1823_; lean_object* v___x_1824_; 
v___x_1822_ = 1;
v___x_1823_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__15));
v___x_1824_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1823_, v___x_1822_);
return v___x_1824_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__17(void){
_start:
{
lean_object* v___x_1825_; lean_object* v___x_1826_; lean_object* v___x_1827_; 
v___x_1825_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__16, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__16_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__16);
v___x_1826_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14);
v___x_1827_ = lean_string_append(v___x_1826_, v___x_1825_);
return v___x_1827_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__19(void){
_start:
{
lean_object* v___x_1829_; lean_object* v___x_1830_; lean_object* v___x_1831_; 
v___x_1829_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__18));
v___x_1830_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__17, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__17_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__17);
v___x_1831_ = lean_string_append(v___x_1830_, v___x_1829_);
return v___x_1831_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__21(void){
_start:
{
uint8_t v___x_1834_; lean_object* v___x_1835_; lean_object* v___x_1836_; 
v___x_1834_ = 1;
v___x_1835_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__20));
v___x_1836_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1835_, v___x_1834_);
return v___x_1836_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__22(void){
_start:
{
lean_object* v___x_1837_; lean_object* v___x_1838_; lean_object* v___x_1839_; 
v___x_1837_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__21, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__21_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__21);
v___x_1838_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14);
v___x_1839_ = lean_string_append(v___x_1838_, v___x_1837_);
return v___x_1839_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__23(void){
_start:
{
lean_object* v___x_1840_; lean_object* v___x_1841_; lean_object* v___x_1842_; 
v___x_1840_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__18));
v___x_1841_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__22, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__22_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__22);
v___x_1842_ = lean_string_append(v___x_1841_, v___x_1840_);
return v___x_1842_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__25(void){
_start:
{
uint8_t v___x_1845_; lean_object* v___x_1846_; lean_object* v___x_1847_; 
v___x_1845_ = 1;
v___x_1846_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__24));
v___x_1847_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1846_, v___x_1845_);
return v___x_1847_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__26(void){
_start:
{
lean_object* v___x_1848_; lean_object* v___x_1849_; lean_object* v___x_1850_; 
v___x_1848_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__25, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__25_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__25);
v___x_1849_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14);
v___x_1850_ = lean_string_append(v___x_1849_, v___x_1848_);
return v___x_1850_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__27(void){
_start:
{
lean_object* v___x_1851_; lean_object* v___x_1852_; lean_object* v___x_1853_; 
v___x_1851_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__18));
v___x_1852_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__26, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__26_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__26);
v___x_1853_ = lean_string_append(v___x_1852_, v___x_1851_);
return v___x_1853_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__29(void){
_start:
{
uint8_t v___x_1856_; lean_object* v___x_1857_; lean_object* v___x_1858_; 
v___x_1856_ = 1;
v___x_1857_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__28));
v___x_1858_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1857_, v___x_1856_);
return v___x_1858_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__30(void){
_start:
{
lean_object* v___x_1859_; lean_object* v___x_1860_; lean_object* v___x_1861_; 
v___x_1859_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__29, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__29_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__29);
v___x_1860_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14);
v___x_1861_ = lean_string_append(v___x_1860_, v___x_1859_);
return v___x_1861_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__31(void){
_start:
{
lean_object* v___x_1862_; lean_object* v___x_1863_; lean_object* v___x_1864_; 
v___x_1862_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__18));
v___x_1863_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__30, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__30_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__30);
v___x_1864_ = lean_string_append(v___x_1863_, v___x_1862_);
return v___x_1864_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__33(void){
_start:
{
uint8_t v___x_1867_; lean_object* v___x_1868_; lean_object* v___x_1869_; 
v___x_1867_ = 1;
v___x_1868_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__32));
v___x_1869_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1868_, v___x_1867_);
return v___x_1869_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__34(void){
_start:
{
lean_object* v___x_1870_; lean_object* v___x_1871_; lean_object* v___x_1872_; 
v___x_1870_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__33, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__33_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__33);
v___x_1871_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14);
v___x_1872_ = lean_string_append(v___x_1871_, v___x_1870_);
return v___x_1872_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__35(void){
_start:
{
lean_object* v___x_1873_; lean_object* v___x_1874_; lean_object* v___x_1875_; 
v___x_1873_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__18));
v___x_1874_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__34, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__34_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__34);
v___x_1875_ = lean_string_append(v___x_1874_, v___x_1873_);
return v___x_1875_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__37(void){
_start:
{
uint8_t v___x_1878_; lean_object* v___x_1879_; lean_object* v___x_1880_; 
v___x_1878_ = 1;
v___x_1879_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__36));
v___x_1880_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v___x_1879_, v___x_1878_);
return v___x_1880_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__38(void){
_start:
{
lean_object* v___x_1881_; lean_object* v___x_1882_; lean_object* v___x_1883_; 
v___x_1881_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__37, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__37_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__37);
v___x_1882_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__14);
v___x_1883_ = lean_string_append(v___x_1882_, v___x_1881_);
return v___x_1883_;
}
}
static lean_object* _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__39(void){
_start:
{
lean_object* v___x_1884_; lean_object* v___x_1885_; lean_object* v___x_1886_; 
v___x_1884_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__18));
v___x_1885_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__38, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__38_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__38);
v___x_1886_ = lean_string_append(v___x_1885_, v___x_1884_);
return v___x_1886_;
}
}
LEAN_EXPORT lean_object* l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson(lean_object* v_json_1887_){
_start:
{
lean_object* v___x_1888_; lean_object* v___x_1889_; 
v___x_1888_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__0));
lean_inc(v_json_1887_);
v___x_1889_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__0(v_json_1887_, v___x_1888_);
if (lean_obj_tag(v___x_1889_) == 0)
{
lean_object* v_a_1890_; lean_object* v___x_1892_; uint8_t v_isShared_1893_; uint8_t v_isSharedCheck_1899_; 
lean_dec(v_json_1887_);
v_a_1890_ = lean_ctor_get(v___x_1889_, 0);
v_isSharedCheck_1899_ = !lean_is_exclusive(v___x_1889_);
if (v_isSharedCheck_1899_ == 0)
{
v___x_1892_ = v___x_1889_;
v_isShared_1893_ = v_isSharedCheck_1899_;
goto v_resetjp_1891_;
}
else
{
lean_inc(v_a_1890_);
lean_dec(v___x_1889_);
v___x_1892_ = lean_box(0);
v_isShared_1893_ = v_isSharedCheck_1899_;
goto v_resetjp_1891_;
}
v_resetjp_1891_:
{
lean_object* v___x_1894_; lean_object* v___x_1895_; lean_object* v___x_1897_; 
v___x_1894_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__19, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__19_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__19);
v___x_1895_ = lean_string_append(v___x_1894_, v_a_1890_);
lean_dec(v_a_1890_);
if (v_isShared_1893_ == 0)
{
lean_ctor_set(v___x_1892_, 0, v___x_1895_);
v___x_1897_ = v___x_1892_;
goto v_reusejp_1896_;
}
else
{
lean_object* v_reuseFailAlloc_1898_; 
v_reuseFailAlloc_1898_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1898_, 0, v___x_1895_);
v___x_1897_ = v_reuseFailAlloc_1898_;
goto v_reusejp_1896_;
}
v_reusejp_1896_:
{
return v___x_1897_;
}
}
}
else
{
lean_object* v_a_1900_; lean_object* v___x_1901_; lean_object* v___x_1902_; 
v_a_1900_ = lean_ctor_get(v___x_1889_, 0);
lean_inc(v_a_1900_);
lean_dec_ref_known(v___x_1889_, 1);
v___x_1901_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__1));
lean_inc(v_json_1887_);
v___x_1902_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__1(v_json_1887_, v___x_1901_);
if (lean_obj_tag(v___x_1902_) == 0)
{
lean_object* v_a_1903_; lean_object* v___x_1905_; uint8_t v_isShared_1906_; uint8_t v_isSharedCheck_1912_; 
lean_dec(v_a_1900_);
lean_dec(v_json_1887_);
v_a_1903_ = lean_ctor_get(v___x_1902_, 0);
v_isSharedCheck_1912_ = !lean_is_exclusive(v___x_1902_);
if (v_isSharedCheck_1912_ == 0)
{
v___x_1905_ = v___x_1902_;
v_isShared_1906_ = v_isSharedCheck_1912_;
goto v_resetjp_1904_;
}
else
{
lean_inc(v_a_1903_);
lean_dec(v___x_1902_);
v___x_1905_ = lean_box(0);
v_isShared_1906_ = v_isSharedCheck_1912_;
goto v_resetjp_1904_;
}
v_resetjp_1904_:
{
lean_object* v___x_1907_; lean_object* v___x_1908_; lean_object* v___x_1910_; 
v___x_1907_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__23, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__23_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__23);
v___x_1908_ = lean_string_append(v___x_1907_, v_a_1903_);
lean_dec(v_a_1903_);
if (v_isShared_1906_ == 0)
{
lean_ctor_set(v___x_1905_, 0, v___x_1908_);
v___x_1910_ = v___x_1905_;
goto v_reusejp_1909_;
}
else
{
lean_object* v_reuseFailAlloc_1911_; 
v_reuseFailAlloc_1911_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1911_, 0, v___x_1908_);
v___x_1910_ = v_reuseFailAlloc_1911_;
goto v_reusejp_1909_;
}
v_reusejp_1909_:
{
return v___x_1910_;
}
}
}
else
{
lean_object* v_a_1913_; lean_object* v___x_1914_; lean_object* v___x_1915_; 
v_a_1913_ = lean_ctor_get(v___x_1902_, 0);
lean_inc(v_a_1913_);
lean_dec_ref_known(v___x_1902_, 1);
v___x_1914_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__2));
lean_inc(v_json_1887_);
v___x_1915_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__2(v_json_1887_, v___x_1914_);
if (lean_obj_tag(v___x_1915_) == 0)
{
lean_object* v_a_1916_; lean_object* v___x_1918_; uint8_t v_isShared_1919_; uint8_t v_isSharedCheck_1925_; 
lean_dec(v_a_1913_);
lean_dec(v_a_1900_);
lean_dec(v_json_1887_);
v_a_1916_ = lean_ctor_get(v___x_1915_, 0);
v_isSharedCheck_1925_ = !lean_is_exclusive(v___x_1915_);
if (v_isSharedCheck_1925_ == 0)
{
v___x_1918_ = v___x_1915_;
v_isShared_1919_ = v_isSharedCheck_1925_;
goto v_resetjp_1917_;
}
else
{
lean_inc(v_a_1916_);
lean_dec(v___x_1915_);
v___x_1918_ = lean_box(0);
v_isShared_1919_ = v_isSharedCheck_1925_;
goto v_resetjp_1917_;
}
v_resetjp_1917_:
{
lean_object* v___x_1920_; lean_object* v___x_1921_; lean_object* v___x_1923_; 
v___x_1920_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__27, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__27_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__27);
v___x_1921_ = lean_string_append(v___x_1920_, v_a_1916_);
lean_dec(v_a_1916_);
if (v_isShared_1919_ == 0)
{
lean_ctor_set(v___x_1918_, 0, v___x_1921_);
v___x_1923_ = v___x_1918_;
goto v_reusejp_1922_;
}
else
{
lean_object* v_reuseFailAlloc_1924_; 
v_reuseFailAlloc_1924_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1924_, 0, v___x_1921_);
v___x_1923_ = v_reuseFailAlloc_1924_;
goto v_reusejp_1922_;
}
v_reusejp_1922_:
{
return v___x_1923_;
}
}
}
else
{
lean_object* v_a_1926_; lean_object* v___x_1927_; lean_object* v___x_1928_; 
v_a_1926_ = lean_ctor_get(v___x_1915_, 0);
lean_inc(v_a_1926_);
lean_dec_ref_known(v___x_1915_, 1);
v___x_1927_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__3));
lean_inc(v_json_1887_);
v___x_1928_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__2(v_json_1887_, v___x_1927_);
if (lean_obj_tag(v___x_1928_) == 0)
{
lean_object* v_a_1929_; lean_object* v___x_1931_; uint8_t v_isShared_1932_; uint8_t v_isSharedCheck_1938_; 
lean_dec(v_a_1926_);
lean_dec(v_a_1913_);
lean_dec(v_a_1900_);
lean_dec(v_json_1887_);
v_a_1929_ = lean_ctor_get(v___x_1928_, 0);
v_isSharedCheck_1938_ = !lean_is_exclusive(v___x_1928_);
if (v_isSharedCheck_1938_ == 0)
{
v___x_1931_ = v___x_1928_;
v_isShared_1932_ = v_isSharedCheck_1938_;
goto v_resetjp_1930_;
}
else
{
lean_inc(v_a_1929_);
lean_dec(v___x_1928_);
v___x_1931_ = lean_box(0);
v_isShared_1932_ = v_isSharedCheck_1938_;
goto v_resetjp_1930_;
}
v_resetjp_1930_:
{
lean_object* v___x_1933_; lean_object* v___x_1934_; lean_object* v___x_1936_; 
v___x_1933_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__31, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__31_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__31);
v___x_1934_ = lean_string_append(v___x_1933_, v_a_1929_);
lean_dec(v_a_1929_);
if (v_isShared_1932_ == 0)
{
lean_ctor_set(v___x_1931_, 0, v___x_1934_);
v___x_1936_ = v___x_1931_;
goto v_reusejp_1935_;
}
else
{
lean_object* v_reuseFailAlloc_1937_; 
v_reuseFailAlloc_1937_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1937_, 0, v___x_1934_);
v___x_1936_ = v_reuseFailAlloc_1937_;
goto v_reusejp_1935_;
}
v_reusejp_1935_:
{
return v___x_1936_;
}
}
}
else
{
lean_object* v_a_1939_; lean_object* v___x_1940_; lean_object* v___x_1941_; 
v_a_1939_ = lean_ctor_get(v___x_1928_, 0);
lean_inc(v_a_1939_);
lean_dec_ref_known(v___x_1928_, 1);
v___x_1940_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__4));
lean_inc(v_json_1887_);
v___x_1941_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__3(v_json_1887_, v___x_1940_);
if (lean_obj_tag(v___x_1941_) == 0)
{
lean_object* v_a_1942_; lean_object* v___x_1944_; uint8_t v_isShared_1945_; uint8_t v_isSharedCheck_1951_; 
lean_dec(v_a_1939_);
lean_dec(v_a_1926_);
lean_dec(v_a_1913_);
lean_dec(v_a_1900_);
lean_dec(v_json_1887_);
v_a_1942_ = lean_ctor_get(v___x_1941_, 0);
v_isSharedCheck_1951_ = !lean_is_exclusive(v___x_1941_);
if (v_isSharedCheck_1951_ == 0)
{
v___x_1944_ = v___x_1941_;
v_isShared_1945_ = v_isSharedCheck_1951_;
goto v_resetjp_1943_;
}
else
{
lean_inc(v_a_1942_);
lean_dec(v___x_1941_);
v___x_1944_ = lean_box(0);
v_isShared_1945_ = v_isSharedCheck_1951_;
goto v_resetjp_1943_;
}
v_resetjp_1943_:
{
lean_object* v___x_1946_; lean_object* v___x_1947_; lean_object* v___x_1949_; 
v___x_1946_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__35, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__35_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__35);
v___x_1947_ = lean_string_append(v___x_1946_, v_a_1942_);
lean_dec(v_a_1942_);
if (v_isShared_1945_ == 0)
{
lean_ctor_set(v___x_1944_, 0, v___x_1947_);
v___x_1949_ = v___x_1944_;
goto v_reusejp_1948_;
}
else
{
lean_object* v_reuseFailAlloc_1950_; 
v_reuseFailAlloc_1950_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1950_, 0, v___x_1947_);
v___x_1949_ = v_reuseFailAlloc_1950_;
goto v_reusejp_1948_;
}
v_reusejp_1948_:
{
return v___x_1949_;
}
}
}
else
{
lean_object* v_a_1952_; lean_object* v___x_1953_; lean_object* v___x_1954_; 
v_a_1952_ = lean_ctor_get(v___x_1941_, 0);
lean_inc(v_a_1952_);
lean_dec_ref_known(v___x_1941_, 1);
v___x_1953_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__5));
v___x_1954_ = l_Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4(v_json_1887_, v___x_1953_);
if (lean_obj_tag(v___x_1954_) == 0)
{
lean_object* v_a_1955_; lean_object* v___x_1957_; uint8_t v_isShared_1958_; uint8_t v_isSharedCheck_1964_; 
lean_dec(v_a_1952_);
lean_dec(v_a_1939_);
lean_dec(v_a_1926_);
lean_dec(v_a_1913_);
lean_dec(v_a_1900_);
v_a_1955_ = lean_ctor_get(v___x_1954_, 0);
v_isSharedCheck_1964_ = !lean_is_exclusive(v___x_1954_);
if (v_isSharedCheck_1964_ == 0)
{
v___x_1957_ = v___x_1954_;
v_isShared_1958_ = v_isSharedCheck_1964_;
goto v_resetjp_1956_;
}
else
{
lean_inc(v_a_1955_);
lean_dec(v___x_1954_);
v___x_1957_ = lean_box(0);
v_isShared_1958_ = v_isSharedCheck_1964_;
goto v_resetjp_1956_;
}
v_resetjp_1956_:
{
lean_object* v___x_1959_; lean_object* v___x_1960_; lean_object* v___x_1962_; 
v___x_1959_ = lean_obj_once(&l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__39, &l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__39_once, _init_l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson___closed__39);
v___x_1960_ = lean_string_append(v___x_1959_, v_a_1955_);
lean_dec(v_a_1955_);
if (v_isShared_1958_ == 0)
{
lean_ctor_set(v___x_1957_, 0, v___x_1960_);
v___x_1962_ = v___x_1957_;
goto v_reusejp_1961_;
}
else
{
lean_object* v_reuseFailAlloc_1963_; 
v_reuseFailAlloc_1963_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1963_, 0, v___x_1960_);
v___x_1962_ = v_reuseFailAlloc_1963_;
goto v_reusejp_1961_;
}
v_reusejp_1961_:
{
return v___x_1962_;
}
}
}
else
{
lean_object* v_a_1965_; lean_object* v___x_1967_; uint8_t v_isShared_1968_; uint8_t v_isSharedCheck_1974_; 
v_a_1965_ = lean_ctor_get(v___x_1954_, 0);
v_isSharedCheck_1974_ = !lean_is_exclusive(v___x_1954_);
if (v_isSharedCheck_1974_ == 0)
{
v___x_1967_ = v___x_1954_;
v_isShared_1968_ = v_isSharedCheck_1974_;
goto v_resetjp_1966_;
}
else
{
lean_inc(v_a_1965_);
lean_dec(v___x_1954_);
v___x_1967_ = lean_box(0);
v_isShared_1968_ = v_isSharedCheck_1974_;
goto v_resetjp_1966_;
}
v_resetjp_1966_:
{
lean_object* v___x_1969_; uint64_t v___x_1970_; lean_object* v___x_1972_; 
v___x_1969_ = lean_alloc_ctor(0, 5, 8);
lean_ctor_set(v___x_1969_, 0, v_a_1900_);
lean_ctor_set(v___x_1969_, 1, v_a_1913_);
lean_ctor_set(v___x_1969_, 2, v_a_1926_);
lean_ctor_set(v___x_1969_, 3, v_a_1939_);
lean_ctor_set(v___x_1969_, 4, v_a_1965_);
v___x_1970_ = lean_unbox_uint64(v_a_1952_);
lean_dec(v_a_1952_);
lean_ctor_set_uint64(v___x_1969_, sizeof(void*)*5, v___x_1970_);
if (v_isShared_1968_ == 0)
{
lean_ctor_set(v___x_1967_, 0, v___x_1969_);
v___x_1972_ = v___x_1967_;
goto v_reusejp_1971_;
}
else
{
lean_object* v_reuseFailAlloc_1973_; 
v_reuseFailAlloc_1973_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1973_, 0, v___x_1969_);
v___x_1972_ = v_reuseFailAlloc_1973_;
goto v_reusejp_1971_;
}
v_reusejp_1971_:
{
return v___x_1972_;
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
static lean_object* _init_l_Lake_importConfigFile___lam__0___closed__1(void){
_start:
{
lean_object* v___x_1978_; lean_object* v___x_1979_; 
v___x_1978_ = ((lean_object*)(l_Lake_importConfigFile___lam__0___closed__0));
v___x_1979_ = lean_mk_io_user_error(v___x_1978_);
return v___x_1979_;
}
}
LEAN_EXPORT lean_object* l_Lake_importConfigFile___lam__0(lean_object* v___x_1980_, lean_object* v___x_1981_, lean_object* v_h_1982_){
_start:
{
uint8_t v___x_1984_; lean_object* v___x_1985_; 
v___x_1984_ = 1;
v___x_1985_ = lean_io_prim_handle_mk(v___x_1980_, v___x_1984_);
if (lean_obj_tag(v___x_1985_) == 0)
{
lean_object* v_a_1986_; uint8_t v___x_1987_; lean_object* v___x_1988_; 
v_a_1986_ = lean_ctor_get(v___x_1985_, 0);
lean_inc(v_a_1986_);
lean_dec_ref_known(v___x_1985_, 1);
v___x_1987_ = 1;
v___x_1988_ = lean_io_prim_handle_try_lock(v_a_1986_, v___x_1987_);
if (lean_obj_tag(v___x_1988_) == 0)
{
lean_object* v_a_1989_; uint8_t v___x_1990_; 
v_a_1989_ = lean_ctor_get(v___x_1988_, 0);
lean_inc(v_a_1989_);
lean_dec_ref_known(v___x_1988_, 1);
v___x_1990_ = lean_unbox(v_a_1989_);
lean_dec(v_a_1989_);
if (v___x_1990_ == 0)
{
lean_object* v___x_1991_; 
lean_dec(v_a_1986_);
v___x_1991_ = lean_io_prim_handle_unlock(v_h_1982_);
if (lean_obj_tag(v___x_1991_) == 0)
{
lean_object* v___x_1993_; uint8_t v_isShared_1994_; uint8_t v_isSharedCheck_1999_; 
v_isSharedCheck_1999_ = !lean_is_exclusive(v___x_1991_);
if (v_isSharedCheck_1999_ == 0)
{
lean_object* v_unused_2000_; 
v_unused_2000_ = lean_ctor_get(v___x_1991_, 0);
lean_dec(v_unused_2000_);
v___x_1993_ = v___x_1991_;
v_isShared_1994_ = v_isSharedCheck_1999_;
goto v_resetjp_1992_;
}
else
{
lean_dec(v___x_1991_);
v___x_1993_ = lean_box(0);
v_isShared_1994_ = v_isSharedCheck_1999_;
goto v_resetjp_1992_;
}
v_resetjp_1992_:
{
lean_object* v___x_1995_; lean_object* v___x_1997_; 
v___x_1995_ = lean_obj_once(&l_Lake_importConfigFile___lam__0___closed__1, &l_Lake_importConfigFile___lam__0___closed__1_once, _init_l_Lake_importConfigFile___lam__0___closed__1);
if (v_isShared_1994_ == 0)
{
lean_ctor_set_tag(v___x_1993_, 1);
lean_ctor_set(v___x_1993_, 0, v___x_1995_);
v___x_1997_ = v___x_1993_;
goto v_reusejp_1996_;
}
else
{
lean_object* v_reuseFailAlloc_1998_; 
v_reuseFailAlloc_1998_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_1998_, 0, v___x_1995_);
v___x_1997_ = v_reuseFailAlloc_1998_;
goto v_reusejp_1996_;
}
v_reusejp_1996_:
{
return v___x_1997_;
}
}
}
else
{
lean_object* v_a_2001_; lean_object* v___x_2003_; uint8_t v_isShared_2004_; uint8_t v_isSharedCheck_2008_; 
v_a_2001_ = lean_ctor_get(v___x_1991_, 0);
v_isSharedCheck_2008_ = !lean_is_exclusive(v___x_1991_);
if (v_isSharedCheck_2008_ == 0)
{
v___x_2003_ = v___x_1991_;
v_isShared_2004_ = v_isSharedCheck_2008_;
goto v_resetjp_2002_;
}
else
{
lean_inc(v_a_2001_);
lean_dec(v___x_1991_);
v___x_2003_ = lean_box(0);
v_isShared_2004_ = v_isSharedCheck_2008_;
goto v_resetjp_2002_;
}
v_resetjp_2002_:
{
lean_object* v___x_2006_; 
if (v_isShared_2004_ == 0)
{
v___x_2006_ = v___x_2003_;
goto v_reusejp_2005_;
}
else
{
lean_object* v_reuseFailAlloc_2007_; 
v_reuseFailAlloc_2007_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2007_, 0, v_a_2001_);
v___x_2006_ = v_reuseFailAlloc_2007_;
goto v_reusejp_2005_;
}
v_reusejp_2005_:
{
return v___x_2006_;
}
}
}
}
else
{
lean_object* v___x_2009_; 
v___x_2009_ = lean_io_prim_handle_unlock(v_h_1982_);
if (lean_obj_tag(v___x_2009_) == 0)
{
uint8_t v___x_2010_; lean_object* v___x_2011_; 
lean_dec_ref_known(v___x_2009_, 1);
v___x_2010_ = 3;
v___x_2011_ = lean_io_prim_handle_mk(v___x_1981_, v___x_2010_);
if (lean_obj_tag(v___x_2011_) == 0)
{
lean_object* v_a_2012_; lean_object* v___x_2013_; 
v_a_2012_ = lean_ctor_get(v___x_2011_, 0);
lean_inc(v_a_2012_);
lean_dec_ref_known(v___x_2011_, 1);
v___x_2013_ = lean_io_prim_handle_lock(v_a_2012_, v___x_1987_);
if (lean_obj_tag(v___x_2013_) == 0)
{
lean_object* v___x_2014_; 
lean_dec_ref_known(v___x_2013_, 1);
v___x_2014_ = lean_io_prim_handle_unlock(v_a_1986_);
lean_dec(v_a_1986_);
if (lean_obj_tag(v___x_2014_) == 0)
{
lean_object* v___x_2016_; uint8_t v_isShared_2017_; uint8_t v_isSharedCheck_2021_; 
v_isSharedCheck_2021_ = !lean_is_exclusive(v___x_2014_);
if (v_isSharedCheck_2021_ == 0)
{
lean_object* v_unused_2022_; 
v_unused_2022_ = lean_ctor_get(v___x_2014_, 0);
lean_dec(v_unused_2022_);
v___x_2016_ = v___x_2014_;
v_isShared_2017_ = v_isSharedCheck_2021_;
goto v_resetjp_2015_;
}
else
{
lean_dec(v___x_2014_);
v___x_2016_ = lean_box(0);
v_isShared_2017_ = v_isSharedCheck_2021_;
goto v_resetjp_2015_;
}
v_resetjp_2015_:
{
lean_object* v___x_2019_; 
if (v_isShared_2017_ == 0)
{
lean_ctor_set(v___x_2016_, 0, v_a_2012_);
v___x_2019_ = v___x_2016_;
goto v_reusejp_2018_;
}
else
{
lean_object* v_reuseFailAlloc_2020_; 
v_reuseFailAlloc_2020_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2020_, 0, v_a_2012_);
v___x_2019_ = v_reuseFailAlloc_2020_;
goto v_reusejp_2018_;
}
v_reusejp_2018_:
{
return v___x_2019_;
}
}
}
else
{
lean_object* v_a_2023_; lean_object* v___x_2025_; uint8_t v_isShared_2026_; uint8_t v_isSharedCheck_2030_; 
lean_dec(v_a_2012_);
v_a_2023_ = lean_ctor_get(v___x_2014_, 0);
v_isSharedCheck_2030_ = !lean_is_exclusive(v___x_2014_);
if (v_isSharedCheck_2030_ == 0)
{
v___x_2025_ = v___x_2014_;
v_isShared_2026_ = v_isSharedCheck_2030_;
goto v_resetjp_2024_;
}
else
{
lean_inc(v_a_2023_);
lean_dec(v___x_2014_);
v___x_2025_ = lean_box(0);
v_isShared_2026_ = v_isSharedCheck_2030_;
goto v_resetjp_2024_;
}
v_resetjp_2024_:
{
lean_object* v___x_2028_; 
if (v_isShared_2026_ == 0)
{
v___x_2028_ = v___x_2025_;
goto v_reusejp_2027_;
}
else
{
lean_object* v_reuseFailAlloc_2029_; 
v_reuseFailAlloc_2029_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2029_, 0, v_a_2023_);
v___x_2028_ = v_reuseFailAlloc_2029_;
goto v_reusejp_2027_;
}
v_reusejp_2027_:
{
return v___x_2028_;
}
}
}
}
else
{
lean_object* v_a_2031_; lean_object* v___x_2033_; uint8_t v_isShared_2034_; uint8_t v_isSharedCheck_2038_; 
lean_dec(v_a_2012_);
lean_dec(v_a_1986_);
v_a_2031_ = lean_ctor_get(v___x_2013_, 0);
v_isSharedCheck_2038_ = !lean_is_exclusive(v___x_2013_);
if (v_isSharedCheck_2038_ == 0)
{
v___x_2033_ = v___x_2013_;
v_isShared_2034_ = v_isSharedCheck_2038_;
goto v_resetjp_2032_;
}
else
{
lean_inc(v_a_2031_);
lean_dec(v___x_2013_);
v___x_2033_ = lean_box(0);
v_isShared_2034_ = v_isSharedCheck_2038_;
goto v_resetjp_2032_;
}
v_resetjp_2032_:
{
lean_object* v___x_2036_; 
if (v_isShared_2034_ == 0)
{
v___x_2036_ = v___x_2033_;
goto v_reusejp_2035_;
}
else
{
lean_object* v_reuseFailAlloc_2037_; 
v_reuseFailAlloc_2037_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2037_, 0, v_a_2031_);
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
else
{
lean_dec(v_a_1986_);
return v___x_2011_;
}
}
else
{
lean_object* v_a_2039_; lean_object* v___x_2041_; uint8_t v_isShared_2042_; uint8_t v_isSharedCheck_2046_; 
lean_dec(v_a_1986_);
v_a_2039_ = lean_ctor_get(v___x_2009_, 0);
v_isSharedCheck_2046_ = !lean_is_exclusive(v___x_2009_);
if (v_isSharedCheck_2046_ == 0)
{
v___x_2041_ = v___x_2009_;
v_isShared_2042_ = v_isSharedCheck_2046_;
goto v_resetjp_2040_;
}
else
{
lean_inc(v_a_2039_);
lean_dec(v___x_2009_);
v___x_2041_ = lean_box(0);
v_isShared_2042_ = v_isSharedCheck_2046_;
goto v_resetjp_2040_;
}
v_resetjp_2040_:
{
lean_object* v___x_2044_; 
if (v_isShared_2042_ == 0)
{
v___x_2044_ = v___x_2041_;
goto v_reusejp_2043_;
}
else
{
lean_object* v_reuseFailAlloc_2045_; 
v_reuseFailAlloc_2045_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2045_, 0, v_a_2039_);
v___x_2044_ = v_reuseFailAlloc_2045_;
goto v_reusejp_2043_;
}
v_reusejp_2043_:
{
return v___x_2044_;
}
}
}
}
}
else
{
lean_object* v_a_2047_; lean_object* v___x_2049_; uint8_t v_isShared_2050_; uint8_t v_isSharedCheck_2054_; 
lean_dec(v_a_1986_);
v_a_2047_ = lean_ctor_get(v___x_1988_, 0);
v_isSharedCheck_2054_ = !lean_is_exclusive(v___x_1988_);
if (v_isSharedCheck_2054_ == 0)
{
v___x_2049_ = v___x_1988_;
v_isShared_2050_ = v_isSharedCheck_2054_;
goto v_resetjp_2048_;
}
else
{
lean_inc(v_a_2047_);
lean_dec(v___x_1988_);
v___x_2049_ = lean_box(0);
v_isShared_2050_ = v_isSharedCheck_2054_;
goto v_resetjp_2048_;
}
v_resetjp_2048_:
{
lean_object* v___x_2052_; 
if (v_isShared_2050_ == 0)
{
v___x_2052_ = v___x_2049_;
goto v_reusejp_2051_;
}
else
{
lean_object* v_reuseFailAlloc_2053_; 
v_reuseFailAlloc_2053_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_2053_, 0, v_a_2047_);
v___x_2052_ = v_reuseFailAlloc_2053_;
goto v_reusejp_2051_;
}
v_reusejp_2051_:
{
return v___x_2052_;
}
}
}
}
else
{
return v___x_1985_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_importConfigFile___lam__0___boxed(lean_object* v___x_2055_, lean_object* v___x_2056_, lean_object* v_h_2057_, lean_object* v___y_2058_){
_start:
{
lean_object* v_res_2059_; 
v_res_2059_ = l_Lake_importConfigFile___lam__0(v___x_2055_, v___x_2056_, v_h_2057_);
lean_dec(v_h_2057_);
lean_dec_ref(v___x_2056_);
lean_dec_ref(v___x_2055_);
return v_res_2059_;
}
}
LEAN_EXPORT lean_object* l_Lake_importConfigFile(lean_object* v_cfg_2068_, lean_object* v_a_2069_){
_start:
{
lean_object* v_lakeEnv_2071_; lean_object* v_wsDir_2072_; lean_object* v_pkgIdx_2073_; lean_object* v_pkgName_2074_; lean_object* v_pkgDir_2075_; lean_object* v_configFile_2076_; lean_object* v_lakeOpts_2077_; lean_object* v_leanOpts_2078_; uint8_t v_reconfigure_2079_; lean_object* v___x_2080_; 
v_lakeEnv_2071_ = lean_ctor_get(v_cfg_2068_, 0);
lean_inc_ref(v_lakeEnv_2071_);
v_wsDir_2072_ = lean_ctor_get(v_cfg_2068_, 2);
lean_inc_ref(v_wsDir_2072_);
v_pkgIdx_2073_ = lean_ctor_get(v_cfg_2068_, 3);
lean_inc(v_pkgIdx_2073_);
v_pkgName_2074_ = lean_ctor_get(v_cfg_2068_, 4);
lean_inc(v_pkgName_2074_);
v_pkgDir_2075_ = lean_ctor_get(v_cfg_2068_, 6);
lean_inc_ref(v_pkgDir_2075_);
v_configFile_2076_ = lean_ctor_get(v_cfg_2068_, 8);
lean_inc_ref_n(v_configFile_2076_, 2);
v_lakeOpts_2077_ = lean_ctor_get(v_cfg_2068_, 12);
lean_inc(v_lakeOpts_2077_);
v_leanOpts_2078_ = lean_ctor_get(v_cfg_2068_, 13);
lean_inc_ref(v_leanOpts_2078_);
v_reconfigure_2079_ = lean_ctor_get_uint8(v_cfg_2068_, sizeof(void*)*16);
lean_dec_ref(v_cfg_2068_);
v___x_2080_ = l_System_FilePath_fileName(v_configFile_2076_);
if (lean_obj_tag(v___x_2080_) == 0)
{
lean_object* v___x_2081_; lean_object* v___x_2082_; lean_object* v___x_2083_; lean_object* v___x_2084_; 
lean_dec_ref(v_leanOpts_2078_);
lean_dec(v_lakeOpts_2077_);
lean_dec_ref(v_configFile_2076_);
lean_dec_ref(v_pkgDir_2075_);
lean_dec(v_pkgName_2074_);
lean_dec(v_pkgIdx_2073_);
lean_dec_ref(v_wsDir_2072_);
lean_dec_ref(v_lakeEnv_2071_);
v___x_2081_ = ((lean_object*)(l_Lake_importConfigFile___closed__1));
v___x_2082_ = lean_array_get_size(v_a_2069_);
v___x_2083_ = lean_array_push(v_a_2069_, v___x_2081_);
v___x_2084_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2084_, 0, v___x_2082_);
lean_ctor_set(v___x_2084_, 1, v___x_2083_);
return v___x_2084_;
}
else
{
lean_object* v_val_2085_; lean_object* v___y_2087_; lean_object* v_a_2088_; lean_object* v___x_2090_; lean_object* v___x_2091_; lean_object* v___x_2092_; lean_object* v___x_2093_; lean_object* v___x_2094_; lean_object* v_configDir_2095_; lean_object* v___x_2096_; 
v_val_2085_ = lean_ctor_get(v___x_2080_, 0);
lean_inc(v_val_2085_);
lean_dec_ref_known(v___x_2080_, 1);
v___x_2090_ = l_Lake_defaultLakeDir;
v___x_2091_ = l_Lake_joinRelative(v_wsDir_2072_, v___x_2090_);
v___x_2092_ = ((lean_object*)(l_Lake_importConfigFile___closed__2));
v___x_2093_ = l_Lake_joinRelative(v___x_2091_, v___x_2092_);
lean_inc(v_pkgIdx_2073_);
v___x_2094_ = l_Nat_reprFast(v_pkgIdx_2073_);
v_configDir_2095_ = l_Lake_joinRelative(v___x_2093_, v___x_2094_);
lean_inc_ref(v_configDir_2095_);
v___x_2096_ = l_IO_FS_createDirAll(v_configDir_2095_);
if (lean_obj_tag(v___x_2096_) == 0)
{
lean_object* v___x_2097_; lean_object* v___x_2098_; lean_object* v___x_2099_; lean_object* v___x_2100_; lean_object* v___x_2101_; lean_object* v___x_2102_; lean_object* v___x_2103_; lean_object* v___x_2104_; lean_object* v___x_2105_; lean_object* v___x_2106_; 
lean_dec_ref_known(v___x_2096_, 1);
v___x_2097_ = ((lean_object*)(l_Lake_importConfigFile___closed__3));
lean_inc_n(v_val_2085_, 2);
v___x_2098_ = l_System_FilePath_withExtension(v_val_2085_, v___x_2097_);
lean_inc_ref_n(v_configDir_2095_, 2);
v___x_2099_ = l_Lake_joinRelative(v_configDir_2095_, v___x_2098_);
v___x_2100_ = ((lean_object*)(l_Lake_importConfigFile___closed__4));
v___x_2101_ = l_System_FilePath_withExtension(v_val_2085_, v___x_2100_);
v___x_2102_ = l_Lake_joinRelative(v_configDir_2095_, v___x_2101_);
v___x_2103_ = ((lean_object*)(l_Lake_importConfigFile___closed__5));
v___x_2104_ = l_System_FilePath_withExtension(v_val_2085_, v___x_2103_);
v___x_2105_ = l_Lake_joinRelative(v_configDir_2095_, v___x_2104_);
v___x_2106_ = l_Lake_computeTextFileHash(v_configFile_2076_);
if (lean_obj_tag(v___x_2106_) == 0)
{
lean_object* v_a_2107_; lean_object* v_h_2109_; lean_object* v_lakeOpts_2110_; lean_object* v___y_2111_; lean_object* v___y_2264_; lean_object* v___y_2265_; lean_object* v___y_2276_; lean_object* v___y_2277_; lean_object* v___y_2278_; lean_object* v_h_2290_; lean_object* v___y_2291_; uint8_t v___x_2379_; 
v_a_2107_ = lean_ctor_get(v___x_2106_, 0);
lean_inc(v_a_2107_);
lean_dec_ref_known(v___x_2106_, 1);
v___x_2379_ = l_System_FilePath_pathExists(v___x_2102_);
if (v___x_2379_ == 0)
{
uint8_t v___x_2380_; lean_object* v___x_2381_; lean_object* v___x_2382_; 
v___x_2380_ = 1;
lean_inc_ref(v_pkgDir_2075_);
v___x_2381_ = l_Lake_joinRelative(v_pkgDir_2075_, v___x_2090_);
v___x_2382_ = l_IO_FS_createDirAll(v___x_2381_);
if (lean_obj_tag(v___x_2382_) == 0)
{
uint8_t v___x_2383_; lean_object* v___x_2384_; 
lean_dec_ref_known(v___x_2382_, 1);
v___x_2383_ = 2;
v___x_2384_ = lean_io_prim_handle_mk(v___x_2102_, v___x_2383_);
if (lean_obj_tag(v___x_2384_) == 0)
{
lean_object* v_a_2385_; lean_object* v___x_2386_; 
lean_dec_ref(v___x_2105_);
v_a_2385_ = lean_ctor_get(v___x_2384_, 0);
lean_inc(v_a_2385_);
lean_dec_ref_known(v___x_2384_, 1);
v___x_2386_ = lean_io_prim_handle_lock(v_a_2385_, v___x_2380_);
if (lean_obj_tag(v___x_2386_) == 0)
{
lean_dec_ref_known(v___x_2386_, 1);
v_h_2109_ = v_a_2385_;
v_lakeOpts_2110_ = v_lakeOpts_2077_;
v___y_2111_ = v_a_2069_;
goto v___jp_2108_;
}
else
{
lean_object* v_a_2387_; lean_object* v___x_2388_; uint8_t v___x_2389_; lean_object* v___x_2390_; lean_object* v___x_2391_; lean_object* v___x_2392_; lean_object* v___x_2393_; 
lean_dec(v_a_2385_);
lean_dec(v_a_2107_);
lean_dec_ref(v___x_2102_);
lean_dec_ref(v___x_2099_);
lean_dec_ref(v_leanOpts_2078_);
lean_dec(v_lakeOpts_2077_);
lean_dec_ref(v_configFile_2076_);
lean_dec_ref(v_pkgDir_2075_);
lean_dec(v_pkgName_2074_);
lean_dec(v_pkgIdx_2073_);
lean_dec_ref(v_lakeEnv_2071_);
v_a_2387_ = lean_ctor_get(v___x_2386_, 0);
lean_inc(v_a_2387_);
lean_dec_ref_known(v___x_2386_, 1);
v___x_2388_ = lean_io_error_to_string(v_a_2387_);
v___x_2389_ = 3;
v___x_2390_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2390_, 0, v___x_2388_);
lean_ctor_set_uint8(v___x_2390_, sizeof(void*)*1, v___x_2389_);
v___x_2391_ = lean_array_get_size(v_a_2069_);
v___x_2392_ = lean_array_push(v_a_2069_, v___x_2390_);
v___x_2393_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2393_, 0, v___x_2391_);
lean_ctor_set(v___x_2393_, 1, v___x_2392_);
return v___x_2393_;
}
}
else
{
lean_object* v_a_2394_; 
v_a_2394_ = lean_ctor_get(v___x_2384_, 0);
lean_inc(v_a_2394_);
lean_dec_ref_known(v___x_2384_, 1);
if (lean_obj_tag(v_a_2394_) == 0)
{
uint8_t v___x_2395_; lean_object* v___x_2396_; 
lean_dec_ref_known(v_a_2394_, 2);
v___x_2395_ = 0;
v___x_2396_ = lean_io_prim_handle_mk(v___x_2102_, v___x_2395_);
if (lean_obj_tag(v___x_2396_) == 0)
{
lean_object* v_a_2397_; 
v_a_2397_ = lean_ctor_get(v___x_2396_, 0);
lean_inc(v_a_2397_);
lean_dec_ref_known(v___x_2396_, 1);
v_h_2290_ = v_a_2397_;
v___y_2291_ = v_a_2069_;
goto v___jp_2289_;
}
else
{
lean_object* v_a_2398_; lean_object* v___x_2399_; uint8_t v___x_2400_; lean_object* v___x_2401_; lean_object* v___x_2402_; lean_object* v___x_2403_; lean_object* v___x_2404_; 
lean_dec(v_a_2107_);
lean_dec_ref(v___x_2105_);
lean_dec_ref(v___x_2102_);
lean_dec_ref(v___x_2099_);
lean_dec_ref(v_leanOpts_2078_);
lean_dec(v_lakeOpts_2077_);
lean_dec_ref(v_configFile_2076_);
lean_dec_ref(v_pkgDir_2075_);
lean_dec(v_pkgName_2074_);
lean_dec(v_pkgIdx_2073_);
lean_dec_ref(v_lakeEnv_2071_);
v_a_2398_ = lean_ctor_get(v___x_2396_, 0);
lean_inc(v_a_2398_);
lean_dec_ref_known(v___x_2396_, 1);
v___x_2399_ = lean_io_error_to_string(v_a_2398_);
v___x_2400_ = 3;
v___x_2401_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2401_, 0, v___x_2399_);
lean_ctor_set_uint8(v___x_2401_, sizeof(void*)*1, v___x_2400_);
v___x_2402_ = lean_array_get_size(v_a_2069_);
v___x_2403_ = lean_array_push(v_a_2069_, v___x_2401_);
v___x_2404_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2404_, 0, v___x_2402_);
lean_ctor_set(v___x_2404_, 1, v___x_2403_);
return v___x_2404_;
}
}
else
{
lean_object* v___x_2405_; uint8_t v___x_2406_; lean_object* v___x_2407_; lean_object* v___x_2408_; lean_object* v___x_2409_; lean_object* v___x_2410_; 
lean_dec(v_a_2107_);
lean_dec_ref(v___x_2105_);
lean_dec_ref(v___x_2102_);
lean_dec_ref(v___x_2099_);
lean_dec_ref(v_leanOpts_2078_);
lean_dec(v_lakeOpts_2077_);
lean_dec_ref(v_configFile_2076_);
lean_dec_ref(v_pkgDir_2075_);
lean_dec(v_pkgName_2074_);
lean_dec(v_pkgIdx_2073_);
lean_dec_ref(v_lakeEnv_2071_);
v___x_2405_ = lean_io_error_to_string(v_a_2394_);
v___x_2406_ = 3;
v___x_2407_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2407_, 0, v___x_2405_);
lean_ctor_set_uint8(v___x_2407_, sizeof(void*)*1, v___x_2406_);
v___x_2408_ = lean_array_get_size(v_a_2069_);
v___x_2409_ = lean_array_push(v_a_2069_, v___x_2407_);
v___x_2410_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2410_, 0, v___x_2408_);
lean_ctor_set(v___x_2410_, 1, v___x_2409_);
return v___x_2410_;
}
}
}
else
{
lean_object* v_a_2411_; lean_object* v___x_2412_; uint8_t v___x_2413_; lean_object* v___x_2414_; lean_object* v___x_2415_; lean_object* v___x_2416_; lean_object* v___x_2417_; 
lean_dec(v_a_2107_);
lean_dec_ref(v___x_2105_);
lean_dec_ref(v___x_2102_);
lean_dec_ref(v___x_2099_);
lean_dec_ref(v_leanOpts_2078_);
lean_dec(v_lakeOpts_2077_);
lean_dec_ref(v_configFile_2076_);
lean_dec_ref(v_pkgDir_2075_);
lean_dec(v_pkgName_2074_);
lean_dec(v_pkgIdx_2073_);
lean_dec_ref(v_lakeEnv_2071_);
v_a_2411_ = lean_ctor_get(v___x_2382_, 0);
lean_inc(v_a_2411_);
lean_dec_ref_known(v___x_2382_, 1);
v___x_2412_ = lean_io_error_to_string(v_a_2411_);
v___x_2413_ = 3;
v___x_2414_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2414_, 0, v___x_2412_);
lean_ctor_set_uint8(v___x_2414_, sizeof(void*)*1, v___x_2413_);
v___x_2415_ = lean_array_get_size(v_a_2069_);
v___x_2416_ = lean_array_push(v_a_2069_, v___x_2414_);
v___x_2417_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2417_, 0, v___x_2415_);
lean_ctor_set(v___x_2417_, 1, v___x_2416_);
return v___x_2417_;
}
}
else
{
uint8_t v___x_2418_; lean_object* v___x_2419_; 
v___x_2418_ = 0;
v___x_2419_ = lean_io_prim_handle_mk(v___x_2102_, v___x_2418_);
if (lean_obj_tag(v___x_2419_) == 0)
{
lean_object* v_a_2420_; 
v_a_2420_ = lean_ctor_get(v___x_2419_, 0);
lean_inc(v_a_2420_);
lean_dec_ref_known(v___x_2419_, 1);
v_h_2290_ = v_a_2420_;
v___y_2291_ = v_a_2069_;
goto v___jp_2289_;
}
else
{
lean_object* v_a_2421_; lean_object* v___x_2422_; uint8_t v___x_2423_; lean_object* v___x_2424_; lean_object* v___x_2425_; lean_object* v___x_2426_; lean_object* v___x_2427_; 
lean_dec(v_a_2107_);
lean_dec_ref(v___x_2105_);
lean_dec_ref(v___x_2102_);
lean_dec_ref(v___x_2099_);
lean_dec_ref(v_leanOpts_2078_);
lean_dec(v_lakeOpts_2077_);
lean_dec_ref(v_configFile_2076_);
lean_dec_ref(v_pkgDir_2075_);
lean_dec(v_pkgName_2074_);
lean_dec(v_pkgIdx_2073_);
lean_dec_ref(v_lakeEnv_2071_);
v_a_2421_ = lean_ctor_get(v___x_2419_, 0);
lean_inc(v_a_2421_);
lean_dec_ref_known(v___x_2419_, 1);
v___x_2422_ = lean_io_error_to_string(v_a_2421_);
v___x_2423_ = 3;
v___x_2424_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2424_, 0, v___x_2422_);
lean_ctor_set_uint8(v___x_2424_, sizeof(void*)*1, v___x_2423_);
v___x_2425_ = lean_array_get_size(v_a_2069_);
v___x_2426_ = lean_array_push(v_a_2069_, v___x_2424_);
v___x_2427_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2427_, 0, v___x_2425_);
lean_ctor_set(v___x_2427_, 1, v___x_2426_);
return v___x_2427_;
}
}
v___jp_2108_:
{
lean_object* v___x_2112_; 
v___x_2112_ = lean_io_remove_file(v___x_2099_);
if (lean_obj_tag(v___x_2112_) == 0)
{
lean_object* v___x_2113_; lean_object* v___x_2114_; lean_object* v___x_2115_; uint64_t v___x_2116_; lean_object* v___x_2117_; lean_object* v___x_2118_; lean_object* v___x_2119_; lean_object* v___x_2120_; 
lean_dec_ref_known(v___x_2112_, 1);
lean_dec_ref(v___x_2102_);
v___x_2113_ = l_System_Platform_target;
v___x_2114_ = l_Lake_Env_leanGithash(v_lakeEnv_2071_);
lean_dec_ref(v_lakeEnv_2071_);
lean_inc(v_lakeOpts_2110_);
lean_inc(v_pkgName_2074_);
lean_inc(v_pkgIdx_2073_);
v___x_2115_ = lean_alloc_ctor(0, 5, 8);
lean_ctor_set(v___x_2115_, 0, v_pkgIdx_2073_);
lean_ctor_set(v___x_2115_, 1, v_pkgName_2074_);
lean_ctor_set(v___x_2115_, 2, v___x_2113_);
lean_ctor_set(v___x_2115_, 3, v___x_2114_);
lean_ctor_set(v___x_2115_, 4, v_lakeOpts_2110_);
v___x_2116_ = lean_unbox_uint64(v_a_2107_);
lean_dec(v_a_2107_);
lean_ctor_set_uint64(v___x_2115_, sizeof(void*)*5, v___x_2116_);
v___x_2117_ = l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson(v___x_2115_);
v___x_2118_ = lean_unsigned_to_nat(80u);
v___x_2119_ = l_Lean_Json_pretty(v___x_2117_, v___x_2118_);
v___x_2120_ = l_IO_FS_Handle_putStrLn(v_h_2109_, v___x_2119_);
if (lean_obj_tag(v___x_2120_) == 0)
{
lean_object* v___x_2121_; 
lean_dec_ref_known(v___x_2120_, 1);
v___x_2121_ = lean_io_prim_handle_flush(v_h_2109_);
if (lean_obj_tag(v___x_2121_) == 0)
{
lean_object* v___x_2122_; 
lean_dec_ref_known(v___x_2121_, 1);
v___x_2122_ = lean_io_prim_handle_truncate(v_h_2109_);
if (lean_obj_tag(v___x_2122_) == 0)
{
lean_object* v___x_2123_; 
lean_dec_ref_known(v___x_2122_, 1);
v___x_2123_ = l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile(v_pkgIdx_2073_, v_pkgName_2074_, v_pkgDir_2075_, v_lakeOpts_2110_, v_leanOpts_2078_, v_configFile_2076_, v___y_2111_);
if (lean_obj_tag(v___x_2123_) == 0)
{
lean_object* v_a_2124_; lean_object* v_a_2125_; uint8_t v___x_2126_; lean_object* v___x_2127_; 
v_a_2124_ = lean_ctor_get(v___x_2123_, 0);
v_a_2125_ = lean_ctor_get(v___x_2123_, 1);
v___x_2126_ = 1;
lean_inc(v_a_2124_);
v___x_2127_ = l_Lean_writeModule(v_a_2124_, v___x_2099_, v___x_2126_);
if (lean_obj_tag(v___x_2127_) == 0)
{
lean_object* v___x_2128_; 
lean_dec_ref_known(v___x_2127_, 1);
v___x_2128_ = lean_io_prim_handle_unlock(v_h_2109_);
lean_dec(v_h_2109_);
if (lean_obj_tag(v___x_2128_) == 0)
{
lean_dec_ref_known(v___x_2128_, 1);
return v___x_2123_;
}
else
{
lean_object* v___x_2130_; uint8_t v_isShared_2131_; uint8_t v_isSharedCheck_2141_; 
lean_inc(v_a_2125_);
v_isSharedCheck_2141_ = !lean_is_exclusive(v___x_2123_);
if (v_isSharedCheck_2141_ == 0)
{
lean_object* v_unused_2142_; lean_object* v_unused_2143_; 
v_unused_2142_ = lean_ctor_get(v___x_2123_, 1);
lean_dec(v_unused_2142_);
v_unused_2143_ = lean_ctor_get(v___x_2123_, 0);
lean_dec(v_unused_2143_);
v___x_2130_ = v___x_2123_;
v_isShared_2131_ = v_isSharedCheck_2141_;
goto v_resetjp_2129_;
}
else
{
lean_dec(v___x_2123_);
v___x_2130_ = lean_box(0);
v_isShared_2131_ = v_isSharedCheck_2141_;
goto v_resetjp_2129_;
}
v_resetjp_2129_:
{
lean_object* v_a_2132_; lean_object* v___x_2133_; uint8_t v___x_2134_; lean_object* v___x_2135_; lean_object* v___x_2136_; lean_object* v___x_2137_; lean_object* v___x_2139_; 
v_a_2132_ = lean_ctor_get(v___x_2128_, 0);
lean_inc(v_a_2132_);
lean_dec_ref_known(v___x_2128_, 1);
v___x_2133_ = lean_io_error_to_string(v_a_2132_);
v___x_2134_ = 3;
v___x_2135_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2135_, 0, v___x_2133_);
lean_ctor_set_uint8(v___x_2135_, sizeof(void*)*1, v___x_2134_);
v___x_2136_ = lean_array_get_size(v_a_2125_);
v___x_2137_ = lean_array_push(v_a_2125_, v___x_2135_);
if (v_isShared_2131_ == 0)
{
lean_ctor_set_tag(v___x_2130_, 1);
lean_ctor_set(v___x_2130_, 1, v___x_2137_);
lean_ctor_set(v___x_2130_, 0, v___x_2136_);
v___x_2139_ = v___x_2130_;
goto v_reusejp_2138_;
}
else
{
lean_object* v_reuseFailAlloc_2140_; 
v_reuseFailAlloc_2140_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2140_, 0, v___x_2136_);
lean_ctor_set(v_reuseFailAlloc_2140_, 1, v___x_2137_);
v___x_2139_ = v_reuseFailAlloc_2140_;
goto v_reusejp_2138_;
}
v_reusejp_2138_:
{
return v___x_2139_;
}
}
}
}
else
{
lean_object* v___x_2145_; uint8_t v_isShared_2146_; uint8_t v_isSharedCheck_2156_; 
lean_inc(v_a_2125_);
lean_dec(v_h_2109_);
v_isSharedCheck_2156_ = !lean_is_exclusive(v___x_2123_);
if (v_isSharedCheck_2156_ == 0)
{
lean_object* v_unused_2157_; lean_object* v_unused_2158_; 
v_unused_2157_ = lean_ctor_get(v___x_2123_, 1);
lean_dec(v_unused_2157_);
v_unused_2158_ = lean_ctor_get(v___x_2123_, 0);
lean_dec(v_unused_2158_);
v___x_2145_ = v___x_2123_;
v_isShared_2146_ = v_isSharedCheck_2156_;
goto v_resetjp_2144_;
}
else
{
lean_dec(v___x_2123_);
v___x_2145_ = lean_box(0);
v_isShared_2146_ = v_isSharedCheck_2156_;
goto v_resetjp_2144_;
}
v_resetjp_2144_:
{
lean_object* v_a_2147_; lean_object* v___x_2148_; uint8_t v___x_2149_; lean_object* v___x_2150_; lean_object* v___x_2151_; lean_object* v___x_2152_; lean_object* v___x_2154_; 
v_a_2147_ = lean_ctor_get(v___x_2127_, 0);
lean_inc(v_a_2147_);
lean_dec_ref_known(v___x_2127_, 1);
v___x_2148_ = lean_io_error_to_string(v_a_2147_);
v___x_2149_ = 3;
v___x_2150_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2150_, 0, v___x_2148_);
lean_ctor_set_uint8(v___x_2150_, sizeof(void*)*1, v___x_2149_);
v___x_2151_ = lean_array_get_size(v_a_2125_);
v___x_2152_ = lean_array_push(v_a_2125_, v___x_2150_);
if (v_isShared_2146_ == 0)
{
lean_ctor_set_tag(v___x_2145_, 1);
lean_ctor_set(v___x_2145_, 1, v___x_2152_);
lean_ctor_set(v___x_2145_, 0, v___x_2151_);
v___x_2154_ = v___x_2145_;
goto v_reusejp_2153_;
}
else
{
lean_object* v_reuseFailAlloc_2155_; 
v_reuseFailAlloc_2155_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2155_, 0, v___x_2151_);
lean_ctor_set(v_reuseFailAlloc_2155_, 1, v___x_2152_);
v___x_2154_ = v_reuseFailAlloc_2155_;
goto v_reusejp_2153_;
}
v_reusejp_2153_:
{
return v___x_2154_;
}
}
}
}
else
{
lean_dec(v_h_2109_);
lean_dec_ref(v___x_2099_);
return v___x_2123_;
}
}
else
{
lean_object* v_a_2159_; lean_object* v___x_2160_; uint8_t v___x_2161_; lean_object* v___x_2162_; lean_object* v___x_2163_; lean_object* v___x_2164_; lean_object* v___x_2165_; 
lean_dec(v_lakeOpts_2110_);
lean_dec(v_h_2109_);
lean_dec_ref(v___x_2099_);
lean_dec_ref(v_leanOpts_2078_);
lean_dec_ref(v_configFile_2076_);
lean_dec_ref(v_pkgDir_2075_);
lean_dec(v_pkgName_2074_);
lean_dec(v_pkgIdx_2073_);
v_a_2159_ = lean_ctor_get(v___x_2122_, 0);
lean_inc(v_a_2159_);
lean_dec_ref_known(v___x_2122_, 1);
v___x_2160_ = lean_io_error_to_string(v_a_2159_);
v___x_2161_ = 3;
v___x_2162_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2162_, 0, v___x_2160_);
lean_ctor_set_uint8(v___x_2162_, sizeof(void*)*1, v___x_2161_);
v___x_2163_ = lean_array_get_size(v___y_2111_);
v___x_2164_ = lean_array_push(v___y_2111_, v___x_2162_);
v___x_2165_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2165_, 0, v___x_2163_);
lean_ctor_set(v___x_2165_, 1, v___x_2164_);
return v___x_2165_;
}
}
else
{
lean_object* v_a_2166_; lean_object* v___x_2167_; uint8_t v___x_2168_; lean_object* v___x_2169_; lean_object* v___x_2170_; lean_object* v___x_2171_; lean_object* v___x_2172_; 
lean_dec(v_lakeOpts_2110_);
lean_dec(v_h_2109_);
lean_dec_ref(v___x_2099_);
lean_dec_ref(v_leanOpts_2078_);
lean_dec_ref(v_configFile_2076_);
lean_dec_ref(v_pkgDir_2075_);
lean_dec(v_pkgName_2074_);
lean_dec(v_pkgIdx_2073_);
v_a_2166_ = lean_ctor_get(v___x_2121_, 0);
lean_inc(v_a_2166_);
lean_dec_ref_known(v___x_2121_, 1);
v___x_2167_ = lean_io_error_to_string(v_a_2166_);
v___x_2168_ = 3;
v___x_2169_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2169_, 0, v___x_2167_);
lean_ctor_set_uint8(v___x_2169_, sizeof(void*)*1, v___x_2168_);
v___x_2170_ = lean_array_get_size(v___y_2111_);
v___x_2171_ = lean_array_push(v___y_2111_, v___x_2169_);
v___x_2172_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2172_, 0, v___x_2170_);
lean_ctor_set(v___x_2172_, 1, v___x_2171_);
return v___x_2172_;
}
}
else
{
lean_object* v_a_2173_; lean_object* v___x_2174_; uint8_t v___x_2175_; lean_object* v___x_2176_; lean_object* v___x_2177_; lean_object* v___x_2178_; lean_object* v___x_2179_; 
lean_dec(v_lakeOpts_2110_);
lean_dec(v_h_2109_);
lean_dec_ref(v___x_2099_);
lean_dec_ref(v_leanOpts_2078_);
lean_dec_ref(v_configFile_2076_);
lean_dec_ref(v_pkgDir_2075_);
lean_dec(v_pkgName_2074_);
lean_dec(v_pkgIdx_2073_);
v_a_2173_ = lean_ctor_get(v___x_2120_, 0);
lean_inc(v_a_2173_);
lean_dec_ref_known(v___x_2120_, 1);
v___x_2174_ = lean_io_error_to_string(v_a_2173_);
v___x_2175_ = 3;
v___x_2176_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2176_, 0, v___x_2174_);
lean_ctor_set_uint8(v___x_2176_, sizeof(void*)*1, v___x_2175_);
v___x_2177_ = lean_array_get_size(v___y_2111_);
v___x_2178_ = lean_array_push(v___y_2111_, v___x_2176_);
v___x_2179_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2179_, 0, v___x_2177_);
lean_ctor_set(v___x_2179_, 1, v___x_2178_);
return v___x_2179_;
}
}
else
{
lean_object* v_a_2180_; 
v_a_2180_ = lean_ctor_get(v___x_2112_, 0);
lean_inc(v_a_2180_);
lean_dec_ref_known(v___x_2112_, 1);
if (lean_obj_tag(v_a_2180_) == 11)
{
lean_object* v___x_2181_; lean_object* v___x_2182_; lean_object* v___x_2183_; uint64_t v___x_2184_; lean_object* v___x_2185_; lean_object* v___x_2186_; lean_object* v___x_2187_; lean_object* v___x_2188_; 
lean_dec_ref_known(v_a_2180_, 2);
lean_dec_ref(v___x_2102_);
v___x_2181_ = l_System_Platform_target;
v___x_2182_ = l_Lake_Env_leanGithash(v_lakeEnv_2071_);
lean_dec_ref(v_lakeEnv_2071_);
lean_inc(v_lakeOpts_2110_);
lean_inc(v_pkgName_2074_);
lean_inc(v_pkgIdx_2073_);
v___x_2183_ = lean_alloc_ctor(0, 5, 8);
lean_ctor_set(v___x_2183_, 0, v_pkgIdx_2073_);
lean_ctor_set(v___x_2183_, 1, v_pkgName_2074_);
lean_ctor_set(v___x_2183_, 2, v___x_2181_);
lean_ctor_set(v___x_2183_, 3, v___x_2182_);
lean_ctor_set(v___x_2183_, 4, v_lakeOpts_2110_);
v___x_2184_ = lean_unbox_uint64(v_a_2107_);
lean_dec(v_a_2107_);
lean_ctor_set_uint64(v___x_2183_, sizeof(void*)*5, v___x_2184_);
v___x_2185_ = l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson(v___x_2183_);
v___x_2186_ = lean_unsigned_to_nat(80u);
v___x_2187_ = l_Lean_Json_pretty(v___x_2185_, v___x_2186_);
v___x_2188_ = l_IO_FS_Handle_putStrLn(v_h_2109_, v___x_2187_);
if (lean_obj_tag(v___x_2188_) == 0)
{
lean_object* v___x_2189_; 
lean_dec_ref_known(v___x_2188_, 1);
v___x_2189_ = lean_io_prim_handle_flush(v_h_2109_);
if (lean_obj_tag(v___x_2189_) == 0)
{
lean_object* v___x_2190_; 
lean_dec_ref_known(v___x_2189_, 1);
v___x_2190_ = lean_io_prim_handle_truncate(v_h_2109_);
if (lean_obj_tag(v___x_2190_) == 0)
{
lean_object* v___x_2191_; 
lean_dec_ref_known(v___x_2190_, 1);
v___x_2191_ = l___private_Lake_Load_Lean_Elab_0__Lake_elabConfigFile(v_pkgIdx_2073_, v_pkgName_2074_, v_pkgDir_2075_, v_lakeOpts_2110_, v_leanOpts_2078_, v_configFile_2076_, v___y_2111_);
if (lean_obj_tag(v___x_2191_) == 0)
{
lean_object* v_a_2192_; lean_object* v_a_2193_; uint8_t v___x_2194_; lean_object* v___x_2195_; 
v_a_2192_ = lean_ctor_get(v___x_2191_, 0);
v_a_2193_ = lean_ctor_get(v___x_2191_, 1);
v___x_2194_ = 1;
lean_inc(v_a_2192_);
v___x_2195_ = l_Lean_writeModule(v_a_2192_, v___x_2099_, v___x_2194_);
if (lean_obj_tag(v___x_2195_) == 0)
{
lean_object* v___x_2196_; 
lean_dec_ref_known(v___x_2195_, 1);
v___x_2196_ = lean_io_prim_handle_unlock(v_h_2109_);
lean_dec(v_h_2109_);
if (lean_obj_tag(v___x_2196_) == 0)
{
lean_dec_ref_known(v___x_2196_, 1);
return v___x_2191_;
}
else
{
lean_object* v___x_2198_; uint8_t v_isShared_2199_; uint8_t v_isSharedCheck_2209_; 
lean_inc(v_a_2193_);
v_isSharedCheck_2209_ = !lean_is_exclusive(v___x_2191_);
if (v_isSharedCheck_2209_ == 0)
{
lean_object* v_unused_2210_; lean_object* v_unused_2211_; 
v_unused_2210_ = lean_ctor_get(v___x_2191_, 1);
lean_dec(v_unused_2210_);
v_unused_2211_ = lean_ctor_get(v___x_2191_, 0);
lean_dec(v_unused_2211_);
v___x_2198_ = v___x_2191_;
v_isShared_2199_ = v_isSharedCheck_2209_;
goto v_resetjp_2197_;
}
else
{
lean_dec(v___x_2191_);
v___x_2198_ = lean_box(0);
v_isShared_2199_ = v_isSharedCheck_2209_;
goto v_resetjp_2197_;
}
v_resetjp_2197_:
{
lean_object* v_a_2200_; lean_object* v___x_2201_; uint8_t v___x_2202_; lean_object* v___x_2203_; lean_object* v___x_2204_; lean_object* v___x_2205_; lean_object* v___x_2207_; 
v_a_2200_ = lean_ctor_get(v___x_2196_, 0);
lean_inc(v_a_2200_);
lean_dec_ref_known(v___x_2196_, 1);
v___x_2201_ = lean_io_error_to_string(v_a_2200_);
v___x_2202_ = 3;
v___x_2203_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2203_, 0, v___x_2201_);
lean_ctor_set_uint8(v___x_2203_, sizeof(void*)*1, v___x_2202_);
v___x_2204_ = lean_array_get_size(v_a_2193_);
v___x_2205_ = lean_array_push(v_a_2193_, v___x_2203_);
if (v_isShared_2199_ == 0)
{
lean_ctor_set_tag(v___x_2198_, 1);
lean_ctor_set(v___x_2198_, 1, v___x_2205_);
lean_ctor_set(v___x_2198_, 0, v___x_2204_);
v___x_2207_ = v___x_2198_;
goto v_reusejp_2206_;
}
else
{
lean_object* v_reuseFailAlloc_2208_; 
v_reuseFailAlloc_2208_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2208_, 0, v___x_2204_);
lean_ctor_set(v_reuseFailAlloc_2208_, 1, v___x_2205_);
v___x_2207_ = v_reuseFailAlloc_2208_;
goto v_reusejp_2206_;
}
v_reusejp_2206_:
{
return v___x_2207_;
}
}
}
}
else
{
lean_object* v___x_2213_; uint8_t v_isShared_2214_; uint8_t v_isSharedCheck_2224_; 
lean_inc(v_a_2193_);
lean_dec(v_h_2109_);
v_isSharedCheck_2224_ = !lean_is_exclusive(v___x_2191_);
if (v_isSharedCheck_2224_ == 0)
{
lean_object* v_unused_2225_; lean_object* v_unused_2226_; 
v_unused_2225_ = lean_ctor_get(v___x_2191_, 1);
lean_dec(v_unused_2225_);
v_unused_2226_ = lean_ctor_get(v___x_2191_, 0);
lean_dec(v_unused_2226_);
v___x_2213_ = v___x_2191_;
v_isShared_2214_ = v_isSharedCheck_2224_;
goto v_resetjp_2212_;
}
else
{
lean_dec(v___x_2191_);
v___x_2213_ = lean_box(0);
v_isShared_2214_ = v_isSharedCheck_2224_;
goto v_resetjp_2212_;
}
v_resetjp_2212_:
{
lean_object* v_a_2215_; lean_object* v___x_2216_; uint8_t v___x_2217_; lean_object* v___x_2218_; lean_object* v___x_2219_; lean_object* v___x_2220_; lean_object* v___x_2222_; 
v_a_2215_ = lean_ctor_get(v___x_2195_, 0);
lean_inc(v_a_2215_);
lean_dec_ref_known(v___x_2195_, 1);
v___x_2216_ = lean_io_error_to_string(v_a_2215_);
v___x_2217_ = 3;
v___x_2218_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2218_, 0, v___x_2216_);
lean_ctor_set_uint8(v___x_2218_, sizeof(void*)*1, v___x_2217_);
v___x_2219_ = lean_array_get_size(v_a_2193_);
v___x_2220_ = lean_array_push(v_a_2193_, v___x_2218_);
if (v_isShared_2214_ == 0)
{
lean_ctor_set_tag(v___x_2213_, 1);
lean_ctor_set(v___x_2213_, 1, v___x_2220_);
lean_ctor_set(v___x_2213_, 0, v___x_2219_);
v___x_2222_ = v___x_2213_;
goto v_reusejp_2221_;
}
else
{
lean_object* v_reuseFailAlloc_2223_; 
v_reuseFailAlloc_2223_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v_reuseFailAlloc_2223_, 0, v___x_2219_);
lean_ctor_set(v_reuseFailAlloc_2223_, 1, v___x_2220_);
v___x_2222_ = v_reuseFailAlloc_2223_;
goto v_reusejp_2221_;
}
v_reusejp_2221_:
{
return v___x_2222_;
}
}
}
}
else
{
lean_dec(v_h_2109_);
lean_dec_ref(v___x_2099_);
return v___x_2191_;
}
}
else
{
lean_object* v_a_2227_; lean_object* v___x_2228_; uint8_t v___x_2229_; lean_object* v___x_2230_; lean_object* v___x_2231_; lean_object* v___x_2232_; lean_object* v___x_2233_; 
lean_dec(v_lakeOpts_2110_);
lean_dec(v_h_2109_);
lean_dec_ref(v___x_2099_);
lean_dec_ref(v_leanOpts_2078_);
lean_dec_ref(v_configFile_2076_);
lean_dec_ref(v_pkgDir_2075_);
lean_dec(v_pkgName_2074_);
lean_dec(v_pkgIdx_2073_);
v_a_2227_ = lean_ctor_get(v___x_2190_, 0);
lean_inc(v_a_2227_);
lean_dec_ref_known(v___x_2190_, 1);
v___x_2228_ = lean_io_error_to_string(v_a_2227_);
v___x_2229_ = 3;
v___x_2230_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2230_, 0, v___x_2228_);
lean_ctor_set_uint8(v___x_2230_, sizeof(void*)*1, v___x_2229_);
v___x_2231_ = lean_array_get_size(v___y_2111_);
v___x_2232_ = lean_array_push(v___y_2111_, v___x_2230_);
v___x_2233_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2233_, 0, v___x_2231_);
lean_ctor_set(v___x_2233_, 1, v___x_2232_);
return v___x_2233_;
}
}
else
{
lean_object* v_a_2234_; lean_object* v___x_2235_; uint8_t v___x_2236_; lean_object* v___x_2237_; lean_object* v___x_2238_; lean_object* v___x_2239_; lean_object* v___x_2240_; 
lean_dec(v_lakeOpts_2110_);
lean_dec(v_h_2109_);
lean_dec_ref(v___x_2099_);
lean_dec_ref(v_leanOpts_2078_);
lean_dec_ref(v_configFile_2076_);
lean_dec_ref(v_pkgDir_2075_);
lean_dec(v_pkgName_2074_);
lean_dec(v_pkgIdx_2073_);
v_a_2234_ = lean_ctor_get(v___x_2189_, 0);
lean_inc(v_a_2234_);
lean_dec_ref_known(v___x_2189_, 1);
v___x_2235_ = lean_io_error_to_string(v_a_2234_);
v___x_2236_ = 3;
v___x_2237_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2237_, 0, v___x_2235_);
lean_ctor_set_uint8(v___x_2237_, sizeof(void*)*1, v___x_2236_);
v___x_2238_ = lean_array_get_size(v___y_2111_);
v___x_2239_ = lean_array_push(v___y_2111_, v___x_2237_);
v___x_2240_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2240_, 0, v___x_2238_);
lean_ctor_set(v___x_2240_, 1, v___x_2239_);
return v___x_2240_;
}
}
else
{
lean_object* v_a_2241_; lean_object* v___x_2242_; uint8_t v___x_2243_; lean_object* v___x_2244_; lean_object* v___x_2245_; lean_object* v___x_2246_; lean_object* v___x_2247_; 
lean_dec(v_lakeOpts_2110_);
lean_dec(v_h_2109_);
lean_dec_ref(v___x_2099_);
lean_dec_ref(v_leanOpts_2078_);
lean_dec_ref(v_configFile_2076_);
lean_dec_ref(v_pkgDir_2075_);
lean_dec(v_pkgName_2074_);
lean_dec(v_pkgIdx_2073_);
v_a_2241_ = lean_ctor_get(v___x_2188_, 0);
lean_inc(v_a_2241_);
lean_dec_ref_known(v___x_2188_, 1);
v___x_2242_ = lean_io_error_to_string(v_a_2241_);
v___x_2243_ = 3;
v___x_2244_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2244_, 0, v___x_2242_);
lean_ctor_set_uint8(v___x_2244_, sizeof(void*)*1, v___x_2243_);
v___x_2245_ = lean_array_get_size(v___y_2111_);
v___x_2246_ = lean_array_push(v___y_2111_, v___x_2244_);
v___x_2247_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2247_, 0, v___x_2245_);
lean_ctor_set(v___x_2247_, 1, v___x_2246_);
return v___x_2247_;
}
}
else
{
lean_object* v___x_2248_; uint8_t v___x_2249_; lean_object* v___x_2250_; lean_object* v___x_2251_; lean_object* v___x_2252_; lean_object* v___x_2253_; 
lean_dec(v_lakeOpts_2110_);
lean_dec(v_a_2107_);
lean_dec_ref(v___x_2099_);
lean_dec_ref(v_leanOpts_2078_);
lean_dec_ref(v_configFile_2076_);
lean_dec_ref(v_pkgDir_2075_);
lean_dec(v_pkgName_2074_);
lean_dec(v_pkgIdx_2073_);
lean_dec_ref(v_lakeEnv_2071_);
v___x_2248_ = lean_io_error_to_string(v_a_2180_);
v___x_2249_ = 3;
v___x_2250_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2250_, 0, v___x_2248_);
lean_ctor_set_uint8(v___x_2250_, sizeof(void*)*1, v___x_2249_);
v___x_2251_ = lean_array_get_size(v___y_2111_);
v___x_2252_ = lean_array_push(v___y_2111_, v___x_2250_);
v___x_2253_ = lean_io_prim_handle_unlock(v_h_2109_);
lean_dec(v_h_2109_);
if (lean_obj_tag(v___x_2253_) == 0)
{
lean_object* v___x_2254_; 
lean_dec_ref_known(v___x_2253_, 1);
v___x_2254_ = lean_io_remove_file(v___x_2102_);
lean_dec_ref(v___x_2102_);
if (lean_obj_tag(v___x_2254_) == 0)
{
lean_dec_ref_known(v___x_2254_, 1);
v___y_2087_ = v___x_2251_;
v_a_2088_ = v___x_2252_;
goto v___jp_2086_;
}
else
{
lean_object* v_a_2255_; lean_object* v___x_2256_; lean_object* v___x_2257_; lean_object* v___x_2258_; 
v_a_2255_ = lean_ctor_get(v___x_2254_, 0);
lean_inc(v_a_2255_);
lean_dec_ref_known(v___x_2254_, 1);
v___x_2256_ = lean_io_error_to_string(v_a_2255_);
v___x_2257_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2257_, 0, v___x_2256_);
lean_ctor_set_uint8(v___x_2257_, sizeof(void*)*1, v___x_2249_);
v___x_2258_ = lean_array_push(v___x_2252_, v___x_2257_);
v___y_2087_ = v___x_2251_;
v_a_2088_ = v___x_2258_;
goto v___jp_2086_;
}
}
else
{
lean_object* v_a_2259_; lean_object* v___x_2260_; lean_object* v___x_2261_; lean_object* v___x_2262_; 
lean_dec_ref(v___x_2102_);
v_a_2259_ = lean_ctor_get(v___x_2253_, 0);
lean_inc(v_a_2259_);
lean_dec_ref_known(v___x_2253_, 1);
v___x_2260_ = lean_io_error_to_string(v_a_2259_);
v___x_2261_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2261_, 0, v___x_2260_);
lean_ctor_set_uint8(v___x_2261_, sizeof(void*)*1, v___x_2249_);
v___x_2262_ = lean_array_push(v___x_2252_, v___x_2261_);
v___y_2087_ = v___x_2251_;
v_a_2088_ = v___x_2262_;
goto v___jp_2086_;
}
}
}
}
v___jp_2263_:
{
lean_object* v___x_2266_; 
v___x_2266_ = l_Lake_importConfigFile___lam__0(v___x_2105_, v___x_2102_, v___y_2265_);
lean_dec(v___y_2265_);
lean_dec_ref(v___x_2105_);
if (lean_obj_tag(v___x_2266_) == 0)
{
lean_object* v_a_2267_; 
v_a_2267_ = lean_ctor_get(v___x_2266_, 0);
lean_inc(v_a_2267_);
lean_dec_ref_known(v___x_2266_, 1);
v_h_2109_ = v_a_2267_;
v_lakeOpts_2110_ = v_lakeOpts_2077_;
v___y_2111_ = v___y_2264_;
goto v___jp_2108_;
}
else
{
lean_object* v_a_2268_; lean_object* v___x_2269_; uint8_t v___x_2270_; lean_object* v___x_2271_; lean_object* v___x_2272_; lean_object* v___x_2273_; lean_object* v___x_2274_; 
lean_dec(v_a_2107_);
lean_dec_ref(v___x_2102_);
lean_dec_ref(v___x_2099_);
lean_dec_ref(v_leanOpts_2078_);
lean_dec(v_lakeOpts_2077_);
lean_dec_ref(v_configFile_2076_);
lean_dec_ref(v_pkgDir_2075_);
lean_dec(v_pkgName_2074_);
lean_dec(v_pkgIdx_2073_);
lean_dec_ref(v_lakeEnv_2071_);
v_a_2268_ = lean_ctor_get(v___x_2266_, 0);
lean_inc(v_a_2268_);
lean_dec_ref_known(v___x_2266_, 1);
v___x_2269_ = lean_io_error_to_string(v_a_2268_);
v___x_2270_ = 3;
v___x_2271_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2271_, 0, v___x_2269_);
lean_ctor_set_uint8(v___x_2271_, sizeof(void*)*1, v___x_2270_);
v___x_2272_ = lean_array_get_size(v___y_2264_);
v___x_2273_ = lean_array_push(v___y_2264_, v___x_2271_);
v___x_2274_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2274_, 0, v___x_2272_);
lean_ctor_set(v___x_2274_, 1, v___x_2273_);
return v___x_2274_;
}
}
v___jp_2275_:
{
lean_object* v___x_2279_; 
v___x_2279_ = l_Lake_importConfigFile___lam__0(v___x_2105_, v___x_2102_, v___y_2278_);
lean_dec(v___y_2278_);
lean_dec_ref(v___x_2105_);
if (lean_obj_tag(v___x_2279_) == 0)
{
lean_object* v_a_2280_; lean_object* v_options_2281_; 
v_a_2280_ = lean_ctor_get(v___x_2279_, 0);
lean_inc(v_a_2280_);
lean_dec_ref_known(v___x_2279_, 1);
v_options_2281_ = lean_ctor_get(v___y_2277_, 4);
lean_inc(v_options_2281_);
lean_dec_ref(v___y_2277_);
v_h_2109_ = v_a_2280_;
v_lakeOpts_2110_ = v_options_2281_;
v___y_2111_ = v___y_2276_;
goto v___jp_2108_;
}
else
{
lean_object* v_a_2282_; lean_object* v___x_2283_; uint8_t v___x_2284_; lean_object* v___x_2285_; lean_object* v___x_2286_; lean_object* v___x_2287_; lean_object* v___x_2288_; 
lean_dec_ref(v___y_2277_);
lean_dec(v_a_2107_);
lean_dec_ref(v___x_2102_);
lean_dec_ref(v___x_2099_);
lean_dec_ref(v_leanOpts_2078_);
lean_dec_ref(v_configFile_2076_);
lean_dec_ref(v_pkgDir_2075_);
lean_dec(v_pkgName_2074_);
lean_dec(v_pkgIdx_2073_);
lean_dec_ref(v_lakeEnv_2071_);
v_a_2282_ = lean_ctor_get(v___x_2279_, 0);
lean_inc(v_a_2282_);
lean_dec_ref_known(v___x_2279_, 1);
v___x_2283_ = lean_io_error_to_string(v_a_2282_);
v___x_2284_ = 3;
v___x_2285_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2285_, 0, v___x_2283_);
lean_ctor_set_uint8(v___x_2285_, sizeof(void*)*1, v___x_2284_);
v___x_2286_ = lean_array_get_size(v___y_2276_);
v___x_2287_ = lean_array_push(v___y_2276_, v___x_2285_);
v___x_2288_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2288_, 0, v___x_2286_);
lean_ctor_set(v___x_2288_, 1, v___x_2287_);
return v___x_2288_;
}
}
v___jp_2289_:
{
if (v_reconfigure_2079_ == 0)
{
lean_object* v___x_2292_; 
v___x_2292_ = lean_io_prim_handle_lock(v_h_2290_, v_reconfigure_2079_);
if (lean_obj_tag(v___x_2292_) == 0)
{
lean_object* v___x_2293_; 
lean_dec_ref_known(v___x_2292_, 1);
v___x_2293_ = l_IO_FS_Handle_readToEnd(v_h_2290_);
if (lean_obj_tag(v___x_2293_) == 0)
{
lean_object* v_a_2294_; lean_object* v___x_2295_; 
v_a_2294_ = lean_ctor_get(v___x_2293_, 0);
lean_inc(v_a_2294_);
lean_dec_ref_known(v___x_2293_, 1);
v___x_2295_ = l_Lean_Json_parse(v_a_2294_);
if (lean_obj_tag(v___x_2295_) == 0)
{
lean_object* v___x_2296_; 
lean_dec_ref_known(v___x_2295_, 1);
v___x_2296_ = l_Lake_importConfigFile___lam__0(v___x_2105_, v___x_2102_, v_h_2290_);
lean_dec(v_h_2290_);
lean_dec_ref(v___x_2105_);
if (lean_obj_tag(v___x_2296_) == 0)
{
lean_object* v_a_2297_; 
v_a_2297_ = lean_ctor_get(v___x_2296_, 0);
lean_inc(v_a_2297_);
lean_dec_ref_known(v___x_2296_, 1);
v_h_2109_ = v_a_2297_;
v_lakeOpts_2110_ = v_lakeOpts_2077_;
v___y_2111_ = v___y_2291_;
goto v___jp_2108_;
}
else
{
lean_object* v_a_2298_; lean_object* v___x_2299_; uint8_t v___x_2300_; lean_object* v___x_2301_; lean_object* v___x_2302_; lean_object* v___x_2303_; lean_object* v___x_2304_; 
lean_dec(v_a_2107_);
lean_dec_ref(v___x_2102_);
lean_dec_ref(v___x_2099_);
lean_dec_ref(v_leanOpts_2078_);
lean_dec(v_lakeOpts_2077_);
lean_dec_ref(v_configFile_2076_);
lean_dec_ref(v_pkgDir_2075_);
lean_dec(v_pkgName_2074_);
lean_dec(v_pkgIdx_2073_);
lean_dec_ref(v_lakeEnv_2071_);
v_a_2298_ = lean_ctor_get(v___x_2296_, 0);
lean_inc(v_a_2298_);
lean_dec_ref_known(v___x_2296_, 1);
v___x_2299_ = lean_io_error_to_string(v_a_2298_);
v___x_2300_ = 3;
v___x_2301_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2301_, 0, v___x_2299_);
lean_ctor_set_uint8(v___x_2301_, sizeof(void*)*1, v___x_2300_);
v___x_2302_ = lean_array_get_size(v___y_2291_);
v___x_2303_ = lean_array_push(v___y_2291_, v___x_2301_);
v___x_2304_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2304_, 0, v___x_2302_);
lean_ctor_set(v___x_2304_, 1, v___x_2303_);
return v___x_2304_;
}
}
else
{
lean_object* v_a_2305_; lean_object* v___x_2306_; 
v_a_2305_ = lean_ctor_get(v___x_2295_, 0);
lean_inc_n(v_a_2305_, 2);
lean_dec_ref_known(v___x_2295_, 1);
v___x_2306_ = l___private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson(v_a_2305_);
if (lean_obj_tag(v___x_2306_) == 0)
{
lean_object* v___x_2307_; 
lean_dec_ref_known(v___x_2306_, 1);
v___x_2307_ = l_Lean_Json_getObj_x3f(v_a_2305_);
if (lean_obj_tag(v___x_2307_) == 0)
{
lean_dec_ref_known(v___x_2307_, 1);
v___y_2264_ = v___y_2291_;
v___y_2265_ = v_h_2290_;
goto v___jp_2263_;
}
else
{
lean_object* v_a_2308_; lean_object* v___x_2309_; lean_object* v___x_2310_; 
v_a_2308_ = lean_ctor_get(v___x_2307_, 0);
lean_inc(v_a_2308_);
lean_dec_ref_known(v___x_2307_, 1);
v___x_2309_ = ((lean_object*)(l___private_Lake_Load_Lean_Elab_0__Lake_instToJsonConfigTrace_toJson___closed__5));
v___x_2310_ = l_Lake_JsonObject_getJson_x3f(v_a_2308_, v___x_2309_);
lean_dec(v_a_2308_);
if (lean_obj_tag(v___x_2310_) == 0)
{
v___y_2264_ = v___y_2291_;
v___y_2265_ = v_h_2290_;
goto v___jp_2263_;
}
else
{
lean_object* v_val_2311_; lean_object* v___x_2312_; 
v_val_2311_ = lean_ctor_get(v___x_2310_, 0);
lean_inc(v_val_2311_);
lean_dec_ref_known(v___x_2310_, 1);
v___x_2312_ = l_Lean_NameMap_fromJson_x3f___at___00Lean_Json_getObjValAs_x3f___at___00__private_Lake_Load_Lean_Elab_0__Lake_instFromJsonConfigTrace_fromJson_spec__4_spec__4(v_val_2311_);
if (lean_obj_tag(v___x_2312_) == 0)
{
lean_dec_ref_known(v___x_2312_, 1);
v___y_2264_ = v___y_2291_;
v___y_2265_ = v_h_2290_;
goto v___jp_2263_;
}
else
{
lean_object* v_a_2313_; lean_object* v___x_2314_; 
lean_dec(v_lakeOpts_2077_);
v_a_2313_ = lean_ctor_get(v___x_2312_, 0);
lean_inc(v_a_2313_);
lean_dec_ref_known(v___x_2312_, 1);
v___x_2314_ = l_Lake_importConfigFile___lam__0(v___x_2105_, v___x_2102_, v_h_2290_);
lean_dec(v_h_2290_);
lean_dec_ref(v___x_2105_);
if (lean_obj_tag(v___x_2314_) == 0)
{
lean_object* v_a_2315_; 
v_a_2315_ = lean_ctor_get(v___x_2314_, 0);
lean_inc(v_a_2315_);
lean_dec_ref_known(v___x_2314_, 1);
v_h_2109_ = v_a_2315_;
v_lakeOpts_2110_ = v_a_2313_;
v___y_2111_ = v___y_2291_;
goto v___jp_2108_;
}
else
{
lean_object* v_a_2316_; lean_object* v___x_2317_; uint8_t v___x_2318_; lean_object* v___x_2319_; lean_object* v___x_2320_; lean_object* v___x_2321_; lean_object* v___x_2322_; 
lean_dec(v_a_2313_);
lean_dec(v_a_2107_);
lean_dec_ref(v___x_2102_);
lean_dec_ref(v___x_2099_);
lean_dec_ref(v_leanOpts_2078_);
lean_dec_ref(v_configFile_2076_);
lean_dec_ref(v_pkgDir_2075_);
lean_dec(v_pkgName_2074_);
lean_dec(v_pkgIdx_2073_);
lean_dec_ref(v_lakeEnv_2071_);
v_a_2316_ = lean_ctor_get(v___x_2314_, 0);
lean_inc(v_a_2316_);
lean_dec_ref_known(v___x_2314_, 1);
v___x_2317_ = lean_io_error_to_string(v_a_2316_);
v___x_2318_ = 3;
v___x_2319_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2319_, 0, v___x_2317_);
lean_ctor_set_uint8(v___x_2319_, sizeof(void*)*1, v___x_2318_);
v___x_2320_ = lean_array_get_size(v___y_2291_);
v___x_2321_ = lean_array_push(v___y_2291_, v___x_2319_);
v___x_2322_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2322_, 0, v___x_2320_);
lean_ctor_set(v___x_2322_, 1, v___x_2321_);
return v___x_2322_;
}
}
}
}
}
else
{
lean_object* v_a_2323_; uint8_t v___x_2324_; 
lean_dec(v_a_2305_);
lean_dec(v_lakeOpts_2077_);
v_a_2323_ = lean_ctor_get(v___x_2306_, 0);
lean_inc(v_a_2323_);
lean_dec_ref_known(v___x_2306_, 1);
v___x_2324_ = l_System_FilePath_pathExists(v___x_2099_);
if (v___x_2324_ == 0)
{
v___y_2276_ = v___y_2291_;
v___y_2277_ = v_a_2323_;
v___y_2278_ = v_h_2290_;
goto v___jp_2275_;
}
else
{
lean_object* v_idx_2325_; lean_object* v_name_2326_; lean_object* v_platform_2327_; lean_object* v_leanHash_2328_; uint64_t v_configHash_2329_; uint8_t v___x_2330_; 
v_idx_2325_ = lean_ctor_get(v_a_2323_, 0);
v_name_2326_ = lean_ctor_get(v_a_2323_, 1);
v_platform_2327_ = lean_ctor_get(v_a_2323_, 2);
v_leanHash_2328_ = lean_ctor_get(v_a_2323_, 3);
v_configHash_2329_ = lean_ctor_get_uint64(v_a_2323_, sizeof(void*)*5);
v___x_2330_ = lean_nat_dec_eq(v_idx_2325_, v_pkgIdx_2073_);
if (v___x_2330_ == 0)
{
v___y_2276_ = v___y_2291_;
v___y_2277_ = v_a_2323_;
v___y_2278_ = v_h_2290_;
goto v___jp_2275_;
}
else
{
uint8_t v___x_2331_; 
v___x_2331_ = lean_name_eq(v_name_2326_, v_pkgName_2074_);
if (v___x_2331_ == 0)
{
v___y_2276_ = v___y_2291_;
v___y_2277_ = v_a_2323_;
v___y_2278_ = v_h_2290_;
goto v___jp_2275_;
}
else
{
uint64_t v___x_2332_; uint8_t v___x_2333_; 
v___x_2332_ = lean_unbox_uint64(v_a_2107_);
v___x_2333_ = lean_uint64_dec_eq(v_configHash_2329_, v___x_2332_);
if (v___x_2333_ == 0)
{
v___y_2276_ = v___y_2291_;
v___y_2277_ = v_a_2323_;
v___y_2278_ = v_h_2290_;
goto v___jp_2275_;
}
else
{
lean_object* v___x_2334_; uint8_t v___x_2335_; 
v___x_2334_ = l_System_Platform_target;
v___x_2335_ = lean_string_dec_eq(v_platform_2327_, v___x_2334_);
if (v___x_2335_ == 0)
{
v___y_2276_ = v___y_2291_;
v___y_2277_ = v_a_2323_;
v___y_2278_ = v_h_2290_;
goto v___jp_2275_;
}
else
{
lean_object* v___x_2336_; uint8_t v___x_2337_; 
v___x_2336_ = l_Lake_Env_leanGithash(v_lakeEnv_2071_);
v___x_2337_ = lean_string_dec_eq(v_leanHash_2328_, v___x_2336_);
lean_dec_ref(v___x_2336_);
if (v___x_2337_ == 0)
{
v___y_2276_ = v___y_2291_;
v___y_2277_ = v_a_2323_;
v___y_2278_ = v_h_2290_;
goto v___jp_2275_;
}
else
{
lean_object* v___x_2338_; 
lean_dec(v_a_2323_);
lean_dec(v_a_2107_);
lean_dec_ref(v___x_2105_);
lean_dec_ref(v___x_2102_);
lean_dec_ref(v_configFile_2076_);
lean_dec_ref(v_pkgDir_2075_);
lean_dec(v_pkgName_2074_);
lean_dec(v_pkgIdx_2073_);
lean_dec_ref(v_lakeEnv_2071_);
v___x_2338_ = l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore(v___x_2099_, v_leanOpts_2078_);
lean_dec_ref(v___x_2099_);
if (lean_obj_tag(v___x_2338_) == 0)
{
lean_object* v_a_2339_; lean_object* v___x_2340_; 
v_a_2339_ = lean_ctor_get(v___x_2338_, 0);
lean_inc(v_a_2339_);
lean_dec_ref_known(v___x_2338_, 1);
v___x_2340_ = lean_io_prim_handle_unlock(v_h_2290_);
lean_dec(v_h_2290_);
if (lean_obj_tag(v___x_2340_) == 0)
{
lean_object* v___x_2341_; 
lean_dec_ref_known(v___x_2340_, 1);
v___x_2341_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_2341_, 0, v_a_2339_);
lean_ctor_set(v___x_2341_, 1, v___y_2291_);
return v___x_2341_;
}
else
{
lean_object* v_a_2342_; lean_object* v___x_2343_; uint8_t v___x_2344_; lean_object* v___x_2345_; lean_object* v___x_2346_; lean_object* v___x_2347_; lean_object* v___x_2348_; 
lean_dec(v_a_2339_);
v_a_2342_ = lean_ctor_get(v___x_2340_, 0);
lean_inc(v_a_2342_);
lean_dec_ref_known(v___x_2340_, 1);
v___x_2343_ = lean_io_error_to_string(v_a_2342_);
v___x_2344_ = 3;
v___x_2345_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2345_, 0, v___x_2343_);
lean_ctor_set_uint8(v___x_2345_, sizeof(void*)*1, v___x_2344_);
v___x_2346_ = lean_array_get_size(v___y_2291_);
v___x_2347_ = lean_array_push(v___y_2291_, v___x_2345_);
v___x_2348_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2348_, 0, v___x_2346_);
lean_ctor_set(v___x_2348_, 1, v___x_2347_);
return v___x_2348_;
}
}
else
{
lean_object* v_a_2349_; lean_object* v___x_2350_; uint8_t v___x_2351_; lean_object* v___x_2352_; lean_object* v___x_2353_; lean_object* v___x_2354_; lean_object* v___x_2355_; 
lean_dec(v_h_2290_);
v_a_2349_ = lean_ctor_get(v___x_2338_, 0);
lean_inc(v_a_2349_);
lean_dec_ref_known(v___x_2338_, 1);
v___x_2350_ = lean_io_error_to_string(v_a_2349_);
v___x_2351_ = 3;
v___x_2352_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2352_, 0, v___x_2350_);
lean_ctor_set_uint8(v___x_2352_, sizeof(void*)*1, v___x_2351_);
v___x_2353_ = lean_array_get_size(v___y_2291_);
v___x_2354_ = lean_array_push(v___y_2291_, v___x_2352_);
v___x_2355_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2355_, 0, v___x_2353_);
lean_ctor_set(v___x_2355_, 1, v___x_2354_);
return v___x_2355_;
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
lean_object* v_a_2356_; lean_object* v___x_2357_; uint8_t v___x_2358_; lean_object* v___x_2359_; lean_object* v___x_2360_; lean_object* v___x_2361_; lean_object* v___x_2362_; 
lean_dec(v_h_2290_);
lean_dec(v_a_2107_);
lean_dec_ref(v___x_2105_);
lean_dec_ref(v___x_2102_);
lean_dec_ref(v___x_2099_);
lean_dec_ref(v_leanOpts_2078_);
lean_dec(v_lakeOpts_2077_);
lean_dec_ref(v_configFile_2076_);
lean_dec_ref(v_pkgDir_2075_);
lean_dec(v_pkgName_2074_);
lean_dec(v_pkgIdx_2073_);
lean_dec_ref(v_lakeEnv_2071_);
v_a_2356_ = lean_ctor_get(v___x_2293_, 0);
lean_inc(v_a_2356_);
lean_dec_ref_known(v___x_2293_, 1);
v___x_2357_ = lean_io_error_to_string(v_a_2356_);
v___x_2358_ = 3;
v___x_2359_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2359_, 0, v___x_2357_);
lean_ctor_set_uint8(v___x_2359_, sizeof(void*)*1, v___x_2358_);
v___x_2360_ = lean_array_get_size(v___y_2291_);
v___x_2361_ = lean_array_push(v___y_2291_, v___x_2359_);
v___x_2362_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2362_, 0, v___x_2360_);
lean_ctor_set(v___x_2362_, 1, v___x_2361_);
return v___x_2362_;
}
}
else
{
lean_object* v_a_2363_; lean_object* v___x_2364_; uint8_t v___x_2365_; lean_object* v___x_2366_; lean_object* v___x_2367_; lean_object* v___x_2368_; lean_object* v___x_2369_; 
lean_dec(v_h_2290_);
lean_dec(v_a_2107_);
lean_dec_ref(v___x_2105_);
lean_dec_ref(v___x_2102_);
lean_dec_ref(v___x_2099_);
lean_dec_ref(v_leanOpts_2078_);
lean_dec(v_lakeOpts_2077_);
lean_dec_ref(v_configFile_2076_);
lean_dec_ref(v_pkgDir_2075_);
lean_dec(v_pkgName_2074_);
lean_dec(v_pkgIdx_2073_);
lean_dec_ref(v_lakeEnv_2071_);
v_a_2363_ = lean_ctor_get(v___x_2292_, 0);
lean_inc(v_a_2363_);
lean_dec_ref_known(v___x_2292_, 1);
v___x_2364_ = lean_io_error_to_string(v_a_2363_);
v___x_2365_ = 3;
v___x_2366_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2366_, 0, v___x_2364_);
lean_ctor_set_uint8(v___x_2366_, sizeof(void*)*1, v___x_2365_);
v___x_2367_ = lean_array_get_size(v___y_2291_);
v___x_2368_ = lean_array_push(v___y_2291_, v___x_2366_);
v___x_2369_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2369_, 0, v___x_2367_);
lean_ctor_set(v___x_2369_, 1, v___x_2368_);
return v___x_2369_;
}
}
else
{
lean_object* v___x_2370_; 
v___x_2370_ = l_Lake_importConfigFile___lam__0(v___x_2105_, v___x_2102_, v_h_2290_);
lean_dec(v_h_2290_);
lean_dec_ref(v___x_2105_);
if (lean_obj_tag(v___x_2370_) == 0)
{
lean_object* v_a_2371_; 
v_a_2371_ = lean_ctor_get(v___x_2370_, 0);
lean_inc(v_a_2371_);
lean_dec_ref_known(v___x_2370_, 1);
v_h_2109_ = v_a_2371_;
v_lakeOpts_2110_ = v_lakeOpts_2077_;
v___y_2111_ = v___y_2291_;
goto v___jp_2108_;
}
else
{
lean_object* v_a_2372_; lean_object* v___x_2373_; uint8_t v___x_2374_; lean_object* v___x_2375_; lean_object* v___x_2376_; lean_object* v___x_2377_; lean_object* v___x_2378_; 
lean_dec(v_a_2107_);
lean_dec_ref(v___x_2102_);
lean_dec_ref(v___x_2099_);
lean_dec_ref(v_leanOpts_2078_);
lean_dec(v_lakeOpts_2077_);
lean_dec_ref(v_configFile_2076_);
lean_dec_ref(v_pkgDir_2075_);
lean_dec(v_pkgName_2074_);
lean_dec(v_pkgIdx_2073_);
lean_dec_ref(v_lakeEnv_2071_);
v_a_2372_ = lean_ctor_get(v___x_2370_, 0);
lean_inc(v_a_2372_);
lean_dec_ref_known(v___x_2370_, 1);
v___x_2373_ = lean_io_error_to_string(v_a_2372_);
v___x_2374_ = 3;
v___x_2375_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2375_, 0, v___x_2373_);
lean_ctor_set_uint8(v___x_2375_, sizeof(void*)*1, v___x_2374_);
v___x_2376_ = lean_array_get_size(v___y_2291_);
v___x_2377_ = lean_array_push(v___y_2291_, v___x_2375_);
v___x_2378_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2378_, 0, v___x_2376_);
lean_ctor_set(v___x_2378_, 1, v___x_2377_);
return v___x_2378_;
}
}
}
}
else
{
lean_object* v_a_2428_; lean_object* v___x_2429_; uint8_t v___x_2430_; lean_object* v___x_2431_; lean_object* v___x_2432_; lean_object* v___x_2433_; lean_object* v___x_2434_; 
lean_dec_ref(v___x_2105_);
lean_dec_ref(v___x_2102_);
lean_dec_ref(v___x_2099_);
lean_dec_ref(v_leanOpts_2078_);
lean_dec(v_lakeOpts_2077_);
lean_dec_ref(v_configFile_2076_);
lean_dec_ref(v_pkgDir_2075_);
lean_dec(v_pkgName_2074_);
lean_dec(v_pkgIdx_2073_);
lean_dec_ref(v_lakeEnv_2071_);
v_a_2428_ = lean_ctor_get(v___x_2106_, 0);
lean_inc(v_a_2428_);
lean_dec_ref_known(v___x_2106_, 1);
v___x_2429_ = lean_io_error_to_string(v_a_2428_);
v___x_2430_ = 3;
v___x_2431_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2431_, 0, v___x_2429_);
lean_ctor_set_uint8(v___x_2431_, sizeof(void*)*1, v___x_2430_);
v___x_2432_ = lean_array_get_size(v_a_2069_);
v___x_2433_ = lean_array_push(v_a_2069_, v___x_2431_);
v___x_2434_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2434_, 0, v___x_2432_);
lean_ctor_set(v___x_2434_, 1, v___x_2433_);
return v___x_2434_;
}
}
else
{
lean_object* v_a_2435_; lean_object* v___x_2436_; uint8_t v___x_2437_; lean_object* v___x_2438_; lean_object* v___x_2439_; lean_object* v___x_2440_; lean_object* v___x_2441_; 
lean_dec_ref(v_configDir_2095_);
lean_dec(v_val_2085_);
lean_dec_ref(v_leanOpts_2078_);
lean_dec(v_lakeOpts_2077_);
lean_dec_ref(v_configFile_2076_);
lean_dec_ref(v_pkgDir_2075_);
lean_dec(v_pkgName_2074_);
lean_dec(v_pkgIdx_2073_);
lean_dec_ref(v_lakeEnv_2071_);
v_a_2435_ = lean_ctor_get(v___x_2096_, 0);
lean_inc(v_a_2435_);
lean_dec_ref_known(v___x_2096_, 1);
v___x_2436_ = lean_io_error_to_string(v_a_2435_);
v___x_2437_ = 3;
v___x_2438_ = lean_alloc_ctor(0, 1, 1);
lean_ctor_set(v___x_2438_, 0, v___x_2436_);
lean_ctor_set_uint8(v___x_2438_, sizeof(void*)*1, v___x_2437_);
v___x_2439_ = lean_array_get_size(v_a_2069_);
v___x_2440_ = lean_array_push(v_a_2069_, v___x_2438_);
v___x_2441_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2441_, 0, v___x_2439_);
lean_ctor_set(v___x_2441_, 1, v___x_2440_);
return v___x_2441_;
}
v___jp_2086_:
{
lean_object* v___x_2089_; 
v___x_2089_ = lean_alloc_ctor(1, 2, 0);
lean_ctor_set(v___x_2089_, 0, v___y_2087_);
lean_ctor_set(v___x_2089_, 1, v_a_2088_);
return v___x_2089_;
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_importConfigFile___boxed(lean_object* v_cfg_2442_, lean_object* v_a_2443_, lean_object* v_a_2444_){
_start:
{
lean_object* v_res_2445_; 
v_res_2445_ = l_Lake_importConfigFile(v_cfg_2442_, v_a_2443_);
return v_res_2445_;
}
}
lean_object* runtime_initialize_Lake_Load_Config(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin);
lean_object* runtime_initialize_Lean_Elab_Frontend(uint8_t builtin);
lean_object* runtime_initialize_Lake_DSL_Extensions(uint8_t builtin);
lean_object* runtime_initialize_Lake_Util_JsonObject(uint8_t builtin);
lean_object* runtime_initialize_Init_System_Platform(uint8_t builtin);
lean_object* runtime_initialize_Lake_DSL_AttributesCore(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Load_Lean_Elab(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Load_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_IR_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Elab_Frontend(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_DSL_Extensions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Util_JsonObject(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_DSL_AttributesCore(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = l___private_Lake_Load_Lean_Elab_0__Lake_initFn_00___x40_Lake_Load_Lean_Elab_851604885____hygCtx___hyg_2_();
if (lean_io_result_is_error(res)) return res;
l___private_Lake_Load_Lean_Elab_0__Lake_importEnvCache = lean_io_result_get_value(res);
lean_mark_persistent(l___private_Lake_Load_Lean_Elab_0__Lake_importEnvCache);
lean_dec_ref(res);
l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts = _init_l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts();
lean_mark_persistent(l___private_Lake_Load_Lean_Elab_0__Lake_importConfigFileCore_lakeExts);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Load_Lean_Elab(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Load_Config(uint8_t builtin);
lean_object* initialize_Lean_Compiler_IR_CompilerM(uint8_t builtin);
lean_object* initialize_Lean_Elab_Frontend(uint8_t builtin);
lean_object* initialize_Lake_DSL_Extensions(uint8_t builtin);
lean_object* initialize_Lake_Util_JsonObject(uint8_t builtin);
lean_object* initialize_Init_System_Platform(uint8_t builtin);
lean_object* initialize_Lake_DSL_AttributesCore(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Load_Lean_Elab(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Load_Config(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_IR_CompilerM(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Elab_Frontend(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_DSL_Extensions(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_Util_JsonObject(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Init_System_Platform(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lake_DSL_AttributesCore(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Load_Lean_Elab(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Load_Lean_Elab(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Load_Lean_Elab(builtin);
}
#ifdef __cplusplus
}
#endif
