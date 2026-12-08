// Lean compiler output
// Module: Lake.Config.Module
// Imports: public import Lake.Config.LeanLib public import Lean.Compiler.Options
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
lean_object* lean_string_utf8_byte_size(lean_object*);
uint8_t lean_nat_dec_le(lean_object*, lean_object*);
lean_object* lean_nat_sub(lean_object*, lean_object*);
uint8_t lean_string_memcmp(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* l_String_Slice_pos_x21(lean_object*, lean_object*);
lean_object* l_System_FilePath_normalize(lean_object*);
lean_object* l_Lake_joinRelative(lean_object*, lean_object*);
lean_object* l_Lean_modToFilePath(lean_object*, lean_object*, lean_object*);
lean_object* lean_mk_empty_array_with_capacity(lean_object*);
lean_object* lean_mk_array(lean_object*, lean_object*);
extern uint32_t l_System_FilePath_pathSeparator;
lean_object* lean_string_push(lean_object*, uint32_t);
lean_object* lean_array_get_size(lean_object*);
uint8_t lean_nat_dec_lt(lean_object*, lean_object*);
size_t lean_usize_of_nat(lean_object*);
uint8_t lean_usize_dec_eq(size_t, size_t);
size_t lean_usize_add(size_t, size_t);
lean_object* lean_array_push(lean_object*, lean_object*);
lean_object* lean_array_uget_borrowed(lean_object*, size_t);
lean_object* l_Lean_Name_append(lean_object*, lean_object*);
lean_object* lean_io_read_dir(lean_object*);
size_t lean_array_size(lean_object*);
uint8_t lean_usize_dec_lt(size_t, size_t);
lean_object* l_IO_FS_DirEntry_path(lean_object*);
uint8_t l_System_FilePath_isDir(lean_object*);
lean_object* l_System_FilePath_extension(lean_object*);
uint8_t lean_string_dec_eq(lean_object*, lean_object*);
lean_object* l_System_FilePath_withExtension(lean_object*, lean_object*);
lean_object* l_Lean_Name_str___override(lean_object*, lean_object*);
uint8_t lean_nat_dec_eq(lean_object*, lean_object*);
lean_object* lean_array_fget_borrowed(lean_object*, lean_object*);
uint8_t l_Lake_LeanLibConfig_isBuildableModule___redArg(lean_object*, lean_object*);
uint8_t lean_name_eq(lean_object*, lean_object*);
lean_object* l_Lean_Name_getPrefix(lean_object*);
lean_object* l_Lake_OrdHashSet_empty___redArg();
extern lean_object* l_Lean_KVMap_instValueBool;
lean_object* l_Lake_BuildType_leanOptions(uint8_t);
lean_object* l_Lean_LeanOptions_ofArray(lean_object*);
lean_object* l_Lean_LeanOptions_append(lean_object*, lean_object*);
lean_object* l_Lean_LeanOptions_appendArray(lean_object*, lean_object*);
lean_object* l_Lean_LeanOptions_toOptions(lean_object*);
extern lean_object* l_Lean_Compiler_compiler_postponeCompile;
lean_object* l_Lean_Option_get___redArg(lean_object*, lean_object*, lean_object*);
uint8_t l_Lake_instOrdBuildType_ord(uint8_t, uint8_t);
lean_object* l_Lean_Name_mkStr1(lean_object*);
lean_object* l_Lake_Package_id_x3f(lean_object*);
lean_object* l_Lean_mkModuleInitializationStem(lean_object*, lean_object*);
lean_object* lean_string_append(lean_object*, lean_object*);
extern lean_object* l_Lake_sharedLibExt;
lean_object* l_String_Slice_toString(lean_object*);
lean_object* l_System_FilePath_components(lean_object*);
lean_object* l_String_Slice_Pos_nextn___flat(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
lean_object* lean_nat_add(lean_object*, lean_object*);
uint8_t l_Lake_Backend_orPreferLeft(uint8_t, uint8_t);
lean_object* l_Lean_Name_getString_x21(lean_object*);
lean_object* l_System_FilePath_addExtension(lean_object*, lean_object*);
lean_object* l_Lake_BuildType_leanArgs___redArg();
lean_object* l_Array_append___redArg(lean_object*, lean_object*);
lean_object* l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(lean_object*, uint8_t);
uint8_t lean_internal_has_llvm_backend(lean_object*);
lean_object* l_Lake_BuildType_leancArgs(uint8_t);
lean_object* l_Lean_Name_toString(lean_object*, uint8_t);
lean_object* l_Lake_relPathFrom(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_keyName(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_keyName___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instToJsonModule___lam__0(lean_object*);
static const lean_closure_object l_Lake_instToJsonModule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instToJsonModule___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instToJsonModule___closed__0 = (const lean_object*)&l_Lake_instToJsonModule___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instToJsonModule = (const lean_object*)&l_Lake_instToJsonModule___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_instToStringModule___lam__0(lean_object*);
static const lean_closure_object l_Lake_instToStringModule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instToStringModule___lam__0, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instToStringModule___closed__0 = (const lean_object*)&l_Lake_instToStringModule___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instToStringModule = (const lean_object*)&l_Lake_instToStringModule___closed__0_value;
LEAN_EXPORT uint64_t l_Lake_instHashableModule___lam__0(lean_object*);
LEAN_EXPORT lean_object* l_Lake_instHashableModule___lam__0___boxed(lean_object*);
static const lean_closure_object l_Lake_instHashableModule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instHashableModule___lam__0___boxed, .m_arity = 1, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instHashableModule___closed__0 = (const lean_object*)&l_Lake_instHashableModule___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instHashableModule = (const lean_object*)&l_Lake_instHashableModule___closed__0_value;
LEAN_EXPORT uint8_t l_Lake_instBEqModule___lam__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_instBEqModule___lam__0___boxed(lean_object*, lean_object*);
static const lean_closure_object l_Lake_instBEqModule___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_closure_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 245}, .m_fun = (void*)l_Lake_instBEqModule___lam__0___boxed, .m_arity = 2, .m_num_fixed = 0, .m_objs = {} };
static const lean_object* l_Lake_instBEqModule___closed__0 = (const lean_object*)&l_Lake_instBEqModule___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_instBEqModule = (const lean_object*)&l_Lake_instBEqModule___closed__0_value;
static lean_once_cell_t l_Lake_ModuleSet_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_ModuleSet_empty___closed__0;
static lean_once_cell_t l_Lake_ModuleSet_empty___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_ModuleSet_empty___closed__1;
LEAN_EXPORT lean_object* l_Lake_ModuleSet_empty;
static lean_once_cell_t l_Lake_OrdModuleSet_empty___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_OrdModuleSet_empty___closed__0;
LEAN_EXPORT lean_object* l_Lake_OrdModuleSet_empty;
LEAN_EXPORT lean_object* l_Lake_ModuleMap_empty___redArg();
LEAN_EXPORT lean_object* l_Lake_ModuleMap_empty___redArg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_ModuleMap_empty(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_findModule_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__1___redArg(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__1___redArg___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__1(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*);
static const lean_string_object l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = ".lean"};
static const lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2___redArg___closed__0 = (const lean_object*)&l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2___redArg___closed__0_value;
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2___boxed(lean_object*, lean_object*);
static const lean_string_object l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 1, .m_capacity = 1, .m_length = 0, .m_data = ""};
static const lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__0 = (const lean_object*)&l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__0_value;
static lean_once_cell_t l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__1_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__1;
static lean_once_cell_t l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__2_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__2;
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg(lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_findModuleBySrc_x3f(lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_findModule_x3f_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "lean_lib"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_findModule_x3f_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_findModule_x3f_spec__1___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_findModule_x3f_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*2 + 8, .m_other = 2, .m_tag = 1}, .m_objs = {((lean_object*)(((size_t)(0) << 1) | 1)),((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_findModule_x3f_spec__1___closed__0_value),LEAN_SCALAR_PTR_LITERAL(99, 123, 8, 14, 20, 41, 164, 170)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_findModule_x3f_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_findModule_x3f_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_findModule_x3f_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_findModule_x3f_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___redArg(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___redArg___boxed(lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_Package_findModule_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_Package_findModule_x3f___closed__0 = (const lean_object*)&l_Lake_Package_findModule_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Package_findModule_x3f(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__0(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__0___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__1___lam__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_string_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__1___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "lean"};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__1___closed__0 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__1___closed__0_value;
static const lean_ctor_object l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__1___closed__1_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_ctor_object) + sizeof(void*)*1 + 0, .m_other = 1, .m_tag = 1}, .m_objs = {((lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__1___closed__0_value)}};
static const lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__1___closed__1 = (const lean_object*)&l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__1___closed__1_value;
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__1___lam__0(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__1___lam__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__1___lam__1(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__1___lam__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__1(lean_object*, lean_object*, size_t, size_t, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__1___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
static const lean_array_object l_Lake_LeanLib_getModuleArray___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = sizeof(lean_array_object) + sizeof(void*)*0, .m_other = 0, .m_tag = 246}, .m_size = 0, .m_capacity = 0, .m_data = {}};
static const lean_object* l_Lake_LeanLib_getModuleArray___closed__0 = (const lean_object*)&l_Lake_LeanLib_getModuleArray___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_LeanLib_getModuleArray(lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_getModuleArray___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0_spec__0(lean_object*, lean_object*, size_t, size_t, lean_object*);
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0___boxed(lean_object*, lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_LeanLib_rootModules(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_pkg(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_pkg___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_rootDir(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_fileName(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_fileName___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_filePath(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_filePath___boxed(lean_object*, lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_srcPath(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_srcPath___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_leanFile(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_relLeanFile(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_leanLibPath(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_leanLibPath___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_leanLibDir(lean_object*);
static const lean_string_object l_Lake_Module_oleanFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "olean"};
static const lean_object* l_Lake_Module_oleanFile___closed__0 = (const lean_object*)&l_Lake_Module_oleanFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_oleanFile(lean_object*);
static const lean_string_object l_Lake_Module_oleanServerFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "olean.server"};
static const lean_object* l_Lake_Module_oleanServerFile___closed__0 = (const lean_object*)&l_Lake_Module_oleanServerFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_oleanServerFile(lean_object*);
static const lean_string_object l_Lake_Module_oleanPrivateFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 14, .m_capacity = 14, .m_length = 13, .m_data = "olean.private"};
static const lean_object* l_Lake_Module_oleanPrivateFile___closed__0 = (const lean_object*)&l_Lake_Module_oleanPrivateFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_oleanPrivateFile(lean_object*);
static const lean_string_object l_Lake_Module_ileanFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "ilean"};
static const lean_object* l_Lake_Module_ileanFile___closed__0 = (const lean_object*)&l_Lake_Module_ileanFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_ileanFile(lean_object*);
static const lean_string_object l_Lake_Module_irSigFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 7, .m_capacity = 7, .m_length = 6, .m_data = "ir.sig"};
static const lean_object* l_Lake_Module_irSigFile___closed__0 = (const lean_object*)&l_Lake_Module_irSigFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_irSigFile(lean_object*);
static const lean_string_object l_Lake_Module_irFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "ir"};
static const lean_object* l_Lake_Module_irFile___closed__0 = (const lean_object*)&l_Lake_Module_irFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_irFile(lean_object*);
static const lean_string_object l_Lake_Module_traceFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 6, .m_capacity = 6, .m_length = 5, .m_data = "trace"};
static const lean_object* l_Lake_Module_traceFile___closed__0 = (const lean_object*)&l_Lake_Module_traceFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_traceFile(lean_object*);
static const lean_string_object l_Lake_Module_irTraceFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 9, .m_capacity = 9, .m_length = 8, .m_data = "ir.trace"};
static const lean_object* l_Lake_Module_irTraceFile___closed__0 = (const lean_object*)&l_Lake_Module_irTraceFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_irTraceFile(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_irPath(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_irPath___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_irDir(lean_object*);
static const lean_string_object l_Lake_Module_setupFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "setup.json"};
static const lean_object* l_Lake_Module_setupFile___closed__0 = (const lean_object*)&l_Lake_Module_setupFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_setupFile(lean_object*);
static const lean_string_object l_Lake_Module_irSetupFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "irsetup.json"};
static const lean_object* l_Lake_Module_irSetupFile___closed__0 = (const lean_object*)&l_Lake_Module_irSetupFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_irSetupFile(lean_object*);
static const lean_string_object l_Lake_Module_cFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "c"};
static const lean_object* l_Lake_Module_cFile___closed__0 = (const lean_object*)&l_Lake_Module_cFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_cFile(lean_object*);
static const lean_string_object l_Lake_Module_coExportFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 11, .m_capacity = 11, .m_length = 10, .m_data = "c.o.export"};
static const lean_object* l_Lake_Module_coExportFile___closed__0 = (const lean_object*)&l_Lake_Module_coExportFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_coExportFile(lean_object*);
static const lean_string_object l_Lake_Module_coNoExportFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 13, .m_capacity = 13, .m_length = 12, .m_data = "c.o.noexport"};
static const lean_object* l_Lake_Module_coNoExportFile___closed__0 = (const lean_object*)&l_Lake_Module_coNoExportFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_coNoExportFile(lean_object*);
static const lean_string_object l_Lake_Module_bcFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "bc"};
static const lean_object* l_Lake_Module_bcFile___closed__0 = (const lean_object*)&l_Lake_Module_bcFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_bcFile(lean_object*);
static lean_once_cell_t l_Lake_Module_bcFile_x3f___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static uint8_t l_Lake_Module_bcFile_x3f___closed__0;
LEAN_EXPORT lean_object* l_Lake_Module_bcFile_x3f(lean_object*);
static const lean_string_object l_Lake_Module_bcoFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "bc.o"};
static const lean_object* l_Lake_Module_bcoFile___closed__0 = (const lean_object*)&l_Lake_Module_bcoFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_bcoFile(lean_object*);
static const lean_string_object l_Lake_Module_ltarFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 5, .m_capacity = 5, .m_length = 4, .m_data = "ltar"};
static const lean_object* l_Lake_Module_ltarFile___closed__0 = (const lean_object*)&l_Lake_Module_ltarFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_ltarFile(lean_object*);
static const lean_string_object l_Lake_Module_dynlibSuffix___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 3, .m_capacity = 3, .m_length = 2, .m_data = "-1"};
static const lean_object* l_Lake_Module_dynlibSuffix___closed__0 = (const lean_object*)&l_Lake_Module_dynlibSuffix___closed__0_value;
LEAN_EXPORT const lean_object* l_Lake_Module_dynlibSuffix = (const lean_object*)&l_Lake_Module_dynlibSuffix___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_dynlibName(lean_object*);
static const lean_string_object l_Lake_Module_dynlibFile___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 2, .m_capacity = 2, .m_length = 1, .m_data = "."};
static const lean_object* l_Lake_Module_dynlibFile___closed__0 = (const lean_object*)&l_Lake_Module_dynlibFile___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_dynlibFile(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_serverOptions(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_serverOptions___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Module_buildType(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_buildType___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Module_backend(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_backend___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Module_allowImportAll(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_allowImportAll___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Module_requiresModuleSystem(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_requiresModuleSystem___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Module_allowNonModules(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_allowNonModules___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_dynlibs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_plugins(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_leanOptions(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_leanOptions___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Module_postponeCompile(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_postponeCompile___boxed(lean_object*);
static lean_once_cell_t l_Lake_Module_leanArgs___closed__0_once = LEAN_ONCE_CELL_INITIALIZER;
static lean_object* l_Lake_Module_leanArgs___closed__0;
LEAN_EXPORT lean_object* l_Lake_Module_leanArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_leanArgs___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_weakLeanArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_leancArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_leancArgs___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_weakLeancArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_linkArgs(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_weakLinkArgs(lean_object*);
static const lean_string_object l_Lake_Module_leanIncludeDir_x3f___closed__0_value = {.m_header = {.m_rc = 0, .m_cs_sz = 0, .m_other = 0, .m_tag = 249}, .m_size = 8, .m_capacity = 8, .m_length = 7, .m_data = "include"};
static const lean_object* l_Lake_Module_leanIncludeDir_x3f___closed__0 = (const lean_object*)&l_Lake_Module_leanIncludeDir_x3f___closed__0_value;
LEAN_EXPORT lean_object* l_Lake_Module_leanIncludeDir_x3f(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_platformIndependent(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_platformIndependent___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Module_shouldPrecompileImports(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_shouldPrecompileImports___boxed(lean_object*);
LEAN_EXPORT uint8_t l_Lake_Module_shouldPrecompile(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_shouldPrecompile___boxed(lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_nativeFacets(lean_object*, uint8_t);
LEAN_EXPORT lean_object* l_Lake_Module_nativeFacets___boxed(lean_object*, lean_object*);
LEAN_EXPORT lean_object* l_Lake_Module_keyName(lean_object* v_self_1_){
_start:
{
lean_object* v_name_2_; 
v_name_2_ = lean_ctor_get(v_self_1_, 1);
lean_inc(v_name_2_);
return v_name_2_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_keyName___boxed(lean_object* v_self_3_){
_start:
{
lean_object* v_res_4_; 
v_res_4_ = l_Lake_Module_keyName(v_self_3_);
lean_dec_ref(v_self_3_);
return v_res_4_;
}
}
LEAN_EXPORT lean_object* l_Lake_instToJsonModule___lam__0(lean_object* v_x_5_){
_start:
{
lean_object* v_name_6_; uint8_t v___x_7_; lean_object* v___x_8_; lean_object* v___x_9_; 
v_name_6_ = lean_ctor_get(v_x_5_, 1);
lean_inc(v_name_6_);
lean_dec_ref(v_x_5_);
v___x_7_ = 1;
v___x_8_ = l_Lean_Name_toStringWithToken___at___00Lean_Name_toString_spec__0(v_name_6_, v___x_7_);
v___x_9_ = lean_alloc_ctor(3, 1, 0);
lean_ctor_set(v___x_9_, 0, v___x_8_);
return v___x_9_;
}
}
LEAN_EXPORT lean_object* l_Lake_instToStringModule___lam__0(lean_object* v_x_12_){
_start:
{
lean_object* v_name_13_; uint8_t v___x_14_; lean_object* v___x_15_; 
v_name_13_ = lean_ctor_get(v_x_12_, 1);
lean_inc(v_name_13_);
lean_dec_ref(v_x_12_);
v___x_14_ = 1;
v___x_15_ = l_Lean_Name_toString(v_name_13_, v___x_14_);
return v___x_15_;
}
}
LEAN_EXPORT uint64_t l_Lake_instHashableModule___lam__0(lean_object* v_m_18_){
_start:
{
lean_object* v_name_19_; 
v_name_19_ = lean_ctor_get(v_m_18_, 1);
if (lean_obj_tag(v_name_19_) == 0)
{
uint64_t v___x_20_; 
v___x_20_ = 1723ULL;
return v___x_20_;
}
else
{
uint64_t v_hash_21_; 
v_hash_21_ = lean_ctor_get_uint64(v_name_19_, sizeof(void*)*2);
return v_hash_21_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_instHashableModule___lam__0___boxed(lean_object* v_m_22_){
_start:
{
uint64_t v_res_23_; lean_object* v_r_24_; 
v_res_23_ = l_Lake_instHashableModule___lam__0(v_m_22_);
lean_dec_ref(v_m_22_);
v_r_24_ = lean_box_uint64(v_res_23_);
return v_r_24_;
}
}
LEAN_EXPORT uint8_t l_Lake_instBEqModule___lam__0(lean_object* v_m_27_, lean_object* v_n_28_){
_start:
{
lean_object* v_name_29_; lean_object* v_name_30_; uint8_t v___x_31_; 
v_name_29_ = lean_ctor_get(v_m_27_, 1);
v_name_30_ = lean_ctor_get(v_n_28_, 1);
v___x_31_ = lean_name_eq(v_name_29_, v_name_30_);
return v___x_31_;
}
}
LEAN_EXPORT lean_object* l_Lake_instBEqModule___lam__0___boxed(lean_object* v_m_32_, lean_object* v_n_33_){
_start:
{
uint8_t v_res_34_; lean_object* v_r_35_; 
v_res_34_ = l_Lake_instBEqModule___lam__0(v_m_32_, v_n_33_);
lean_dec_ref(v_n_33_);
lean_dec_ref(v_m_32_);
v_r_35_ = lean_box(v_res_34_);
return v_r_35_;
}
}
static lean_object* _init_l_Lake_ModuleSet_empty___closed__0(void){
_start:
{
lean_object* v___x_38_; lean_object* v___x_39_; lean_object* v___x_40_; 
v___x_38_ = lean_box(0);
v___x_39_ = lean_unsigned_to_nat(16u);
v___x_40_ = lean_mk_array(v___x_39_, v___x_38_);
return v___x_40_;
}
}
static lean_object* _init_l_Lake_ModuleSet_empty___closed__1(void){
_start:
{
lean_object* v___x_41_; lean_object* v___x_42_; lean_object* v___x_43_; 
v___x_41_ = lean_obj_once(&l_Lake_ModuleSet_empty___closed__0, &l_Lake_ModuleSet_empty___closed__0_once, _init_l_Lake_ModuleSet_empty___closed__0);
v___x_42_ = lean_unsigned_to_nat(0u);
v___x_43_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_43_, 0, v___x_42_);
lean_ctor_set(v___x_43_, 1, v___x_41_);
return v___x_43_;
}
}
static lean_object* _init_l_Lake_ModuleSet_empty(void){
_start:
{
lean_object* v___x_44_; 
v___x_44_ = lean_obj_once(&l_Lake_ModuleSet_empty___closed__1, &l_Lake_ModuleSet_empty___closed__1_once, _init_l_Lake_ModuleSet_empty___closed__1);
return v___x_44_;
}
}
static lean_object* _init_l_Lake_OrdModuleSet_empty___closed__0(void){
_start:
{
lean_object* v___x_45_; 
v___x_45_ = l_Lake_OrdHashSet_empty___redArg();
return v___x_45_;
}
}
static lean_object* _init_l_Lake_OrdModuleSet_empty(void){
_start:
{
lean_object* v___x_46_; 
v___x_46_ = lean_obj_once(&l_Lake_OrdModuleSet_empty___closed__0, &l_Lake_OrdModuleSet_empty___closed__0_once, _init_l_Lake_OrdModuleSet_empty___closed__0);
return v___x_46_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleMap_empty___redArg(){
_start:
{
lean_object* v___x_48_; 
v___x_48_ = lean_box(1);
return v___x_48_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleMap_empty___redArg___boxed(lean_object* v___dummy_49_){
_start:
{
lean_object* v_res_50_; 
v_res_50_ = l_Lake_ModuleMap_empty___redArg();
return v_res_50_;
}
}
LEAN_EXPORT lean_object* l_Lake_ModuleMap_empty(lean_object* v_00_u03b1_51_){
_start:
{
lean_object* v___x_52_; 
v___x_52_ = lean_box(1);
return v___x_52_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_findModule_x3f(lean_object* v_mod_53_, lean_object* v_self_54_){
_start:
{
lean_object* v_config_55_; uint8_t v___x_56_; 
v_config_55_ = lean_ctor_get(v_self_54_, 2);
v___x_56_ = l_Lake_LeanLibConfig_isBuildableModule___redArg(v_mod_53_, v_config_55_);
if (v___x_56_ == 0)
{
lean_object* v___x_57_; 
lean_dec_ref(v_self_54_);
lean_dec(v_mod_53_);
v___x_57_ = lean_box(0);
return v___x_57_;
}
else
{
lean_object* v___x_58_; lean_object* v___x_59_; 
v___x_58_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_58_, 0, v_self_54_);
lean_ctor_set(v___x_58_, 1, v_mod_53_);
v___x_59_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_59_, 0, v___x_58_);
return v___x_59_;
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__1___redArg(lean_object* v___x_60_, lean_object* v_s_61_){
_start:
{
lean_object* v___x_62_; lean_object* v___x_63_; uint8_t v___x_64_; 
v___x_62_ = lean_string_utf8_byte_size(v_s_61_);
v___x_63_ = lean_string_utf8_byte_size(v___x_60_);
v___x_64_ = lean_nat_dec_le(v___x_63_, v___x_62_);
if (v___x_64_ == 0)
{
lean_object* v___x_65_; 
lean_dec_ref(v_s_61_);
v___x_65_ = lean_box(0);
return v___x_65_;
}
else
{
lean_object* v___x_66_; uint8_t v___x_67_; 
v___x_66_ = lean_unsigned_to_nat(0u);
v___x_67_ = lean_string_memcmp(v_s_61_, v___x_60_, v___x_66_, v___x_66_, v___x_63_);
if (v___x_67_ == 0)
{
lean_object* v___x_68_; 
lean_dec_ref(v_s_61_);
v___x_68_ = lean_box(0);
return v___x_68_;
}
else
{
lean_object* v___x_69_; lean_object* v___x_70_; lean_object* v___x_71_; lean_object* v___x_72_; 
lean_inc_ref(v_s_61_);
v___x_69_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_69_, 0, v_s_61_);
lean_ctor_set(v___x_69_, 1, v___x_66_);
lean_ctor_set(v___x_69_, 2, v___x_62_);
v___x_70_ = l_String_Slice_pos_x21(v___x_69_, v___x_63_);
lean_dec_ref_known(v___x_69_, 3);
v___x_71_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_71_, 0, v_s_61_);
lean_ctor_set(v___x_71_, 1, v___x_70_);
lean_ctor_set(v___x_71_, 2, v___x_62_);
v___x_72_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_72_, 0, v___x_71_);
return v___x_72_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__1___redArg___boxed(lean_object* v___x_73_, lean_object* v_s_74_){
_start:
{
lean_object* v_res_75_; 
v_res_75_ = l_String_dropPrefix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__1___redArg(v___x_73_, v_s_74_);
lean_dec_ref(v___x_73_);
return v_res_75_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__1(lean_object* v___x_76_, lean_object* v_s_77_, lean_object* v_pat_78_){
_start:
{
lean_object* v___x_79_; 
v___x_79_ = l_String_dropPrefix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__1___redArg(v___x_76_, v_s_77_);
return v___x_79_;
}
}
LEAN_EXPORT lean_object* l_String_dropPrefix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__1___boxed(lean_object* v___x_80_, lean_object* v_s_81_, lean_object* v_pat_82_){
_start:
{
lean_object* v_res_83_; 
v_res_83_ = l_String_dropPrefix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__1(v___x_80_, v_s_81_, v_pat_82_);
lean_dec_ref(v_pat_82_);
lean_dec_ref(v___x_80_);
return v_res_83_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2___redArg(lean_object* v_s_85_){
_start:
{
lean_object* v___x_86_; lean_object* v___x_87_; uint8_t v___x_88_; 
v___x_86_ = lean_string_utf8_byte_size(v_s_85_);
v___x_87_ = lean_unsigned_to_nat(5u);
v___x_88_ = lean_nat_dec_le(v___x_87_, v___x_86_);
if (v___x_88_ == 0)
{
lean_object* v___x_89_; 
lean_dec_ref(v_s_85_);
v___x_89_ = lean_box(0);
return v___x_89_;
}
else
{
lean_object* v___x_90_; lean_object* v___x_91_; lean_object* v___x_92_; uint8_t v___x_93_; 
v___x_90_ = ((lean_object*)(l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2___redArg___closed__0));
v___x_91_ = lean_unsigned_to_nat(0u);
v___x_92_ = lean_nat_sub(v___x_86_, v___x_87_);
v___x_93_ = lean_string_memcmp(v_s_85_, v___x_90_, v___x_92_, v___x_91_, v___x_87_);
if (v___x_93_ == 0)
{
lean_object* v___x_94_; 
lean_dec(v___x_92_);
lean_dec_ref(v_s_85_);
v___x_94_ = lean_box(0);
return v___x_94_;
}
else
{
lean_object* v___x_95_; lean_object* v___x_96_; lean_object* v___x_97_; lean_object* v___x_98_; 
lean_inc_ref(v_s_85_);
v___x_95_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_95_, 0, v_s_85_);
lean_ctor_set(v___x_95_, 1, v___x_91_);
lean_ctor_set(v___x_95_, 2, v___x_86_);
v___x_96_ = l_String_Slice_pos_x21(v___x_95_, v___x_92_);
lean_dec(v___x_92_);
lean_dec_ref_known(v___x_95_, 3);
v___x_97_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_97_, 0, v_s_85_);
lean_ctor_set(v___x_97_, 1, v___x_91_);
lean_ctor_set(v___x_97_, 2, v___x_96_);
v___x_98_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_98_, 0, v___x_97_);
return v___x_98_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2(lean_object* v_s_99_, lean_object* v_pat_100_){
_start:
{
lean_object* v___x_101_; 
v___x_101_ = l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2___redArg(v_s_99_);
return v___x_101_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2___boxed(lean_object* v_s_102_, lean_object* v_pat_103_){
_start:
{
lean_object* v_res_104_; 
v_res_104_ = l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2(v_s_102_, v_pat_103_);
lean_dec_ref(v_pat_103_);
return v_res_104_;
}
}
static lean_object* _init_l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__1(void){
_start:
{
uint32_t v___x_106_; lean_object* v___x_107_; lean_object* v___x_108_; 
v___x_106_ = l_System_FilePath_pathSeparator;
v___x_107_ = ((lean_object*)(l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__0));
v___x_108_ = lean_string_push(v___x_107_, v___x_106_);
return v___x_108_;
}
}
static lean_object* _init_l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__2(void){
_start:
{
lean_object* v___x_109_; lean_object* v___x_110_; 
v___x_109_ = lean_obj_once(&l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__1, &l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__1_once, _init_l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__1);
v___x_110_ = lean_string_utf8_byte_size(v___x_109_);
return v___x_110_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg(lean_object* v_s_111_){
_start:
{
lean_object* v___x_112_; lean_object* v___x_113_; lean_object* v___x_114_; uint8_t v___x_115_; 
v___x_112_ = lean_obj_once(&l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__1, &l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__1_once, _init_l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__1);
v___x_113_ = lean_string_utf8_byte_size(v_s_111_);
v___x_114_ = lean_obj_once(&l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__2, &l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__2_once, _init_l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__2);
v___x_115_ = lean_nat_dec_le(v___x_114_, v___x_113_);
if (v___x_115_ == 0)
{
lean_object* v___x_116_; 
lean_dec_ref(v_s_111_);
v___x_116_ = lean_box(0);
return v___x_116_;
}
else
{
lean_object* v___x_117_; lean_object* v___x_118_; uint8_t v___x_119_; 
v___x_117_ = lean_unsigned_to_nat(0u);
v___x_118_ = lean_nat_sub(v___x_113_, v___x_114_);
v___x_119_ = lean_string_memcmp(v_s_111_, v___x_112_, v___x_118_, v___x_117_, v___x_114_);
if (v___x_119_ == 0)
{
lean_object* v___x_120_; 
lean_dec(v___x_118_);
lean_dec_ref(v_s_111_);
v___x_120_ = lean_box(0);
return v___x_120_;
}
else
{
lean_object* v___x_121_; lean_object* v___x_122_; lean_object* v___x_123_; lean_object* v___x_124_; 
lean_inc_ref(v_s_111_);
v___x_121_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_121_, 0, v_s_111_);
lean_ctor_set(v___x_121_, 1, v___x_117_);
lean_ctor_set(v___x_121_, 2, v___x_113_);
v___x_122_ = l_String_Slice_pos_x21(v___x_121_, v___x_118_);
lean_dec(v___x_118_);
lean_dec_ref_known(v___x_121_, 3);
v___x_123_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_123_, 0, v_s_111_);
lean_ctor_set(v___x_123_, 1, v___x_117_);
lean_ctor_set(v___x_123_, 2, v___x_122_);
v___x_124_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_124_, 0, v___x_123_);
return v___x_124_;
}
}
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3(lean_object* v_s_125_, lean_object* v_pat_126_){
_start:
{
lean_object* v___x_127_; 
v___x_127_ = l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg(v_s_125_);
return v___x_127_;
}
}
LEAN_EXPORT lean_object* l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___boxed(lean_object* v_s_128_, lean_object* v_pat_129_){
_start:
{
lean_object* v_res_130_; 
v_res_130_ = l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3(v_s_128_, v_pat_129_);
lean_dec_ref(v_pat_129_);
return v_res_130_;
}
}
LEAN_EXPORT lean_object* l_List_foldl___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__0(lean_object* v_x_131_, lean_object* v_x_132_){
_start:
{
if (lean_obj_tag(v_x_132_) == 0)
{
return v_x_131_;
}
else
{
lean_object* v_head_133_; lean_object* v_tail_134_; lean_object* v___x_135_; 
v_head_133_ = lean_ctor_get(v_x_132_, 0);
lean_inc(v_head_133_);
v_tail_134_ = lean_ctor_get(v_x_132_, 1);
lean_inc(v_tail_134_);
lean_dec_ref_known(v_x_132_, 2);
v___x_135_ = l_Lean_Name_str___override(v_x_131_, v_head_133_);
v_x_131_ = v___x_135_;
v_x_132_ = v_tail_134_;
goto _start;
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_findModuleBySrc_x3f(lean_object* v_path_137_, lean_object* v_self_138_){
_start:
{
lean_object* v_pkg_139_; lean_object* v_config_140_; lean_object* v_config_141_; lean_object* v_dir_142_; lean_object* v_srcDir_143_; lean_object* v_srcDir_144_; lean_object* v___x_145_; lean_object* v___x_146_; lean_object* v___x_147_; lean_object* v___x_148_; lean_object* v___x_149_; 
v_pkg_139_ = lean_ctor_get(v_self_138_, 0);
v_config_140_ = lean_ctor_get(v_pkg_139_, 6);
v_config_141_ = lean_ctor_get(v_self_138_, 2);
v_dir_142_ = lean_ctor_get(v_pkg_139_, 4);
v_srcDir_143_ = lean_ctor_get(v_config_140_, 4);
v_srcDir_144_ = lean_ctor_get(v_config_141_, 1);
lean_inc_ref(v_srcDir_143_);
v___x_145_ = l_System_FilePath_normalize(v_srcDir_143_);
lean_inc_ref(v_dir_142_);
v___x_146_ = l_Lake_joinRelative(v_dir_142_, v___x_145_);
lean_inc_ref(v_srcDir_144_);
v___x_147_ = l_System_FilePath_normalize(v_srcDir_144_);
v___x_148_ = l_Lake_joinRelative(v___x_146_, v___x_147_);
v___x_149_ = l_String_dropPrefix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__1___redArg(v___x_148_, v_path_137_);
lean_dec_ref(v___x_148_);
if (lean_obj_tag(v___x_149_) == 0)
{
lean_object* v___x_150_; 
lean_dec_ref(v_self_138_);
v___x_150_ = lean_box(0);
return v___x_150_;
}
else
{
lean_object* v_val_151_; lean_object* v___f_152_; lean_object* v___f_153_; lean_object* v___f_154_; lean_object* v___x_156_; uint8_t v_isShared_157_; uint8_t v_isSharedCheck_178_; 
v_val_151_ = lean_ctor_get(v___x_149_, 0);
lean_inc(v_val_151_);
lean_dec_ref_known(v___x_149_, 1);
v___f_152_ = lean_ctor_get(v_val_151_, 0);
v___f_153_ = lean_ctor_get(v_val_151_, 1);
v___f_154_ = lean_ctor_get(v_val_151_, 2);
v_isSharedCheck_178_ = !lean_is_exclusive(v_val_151_);
if (v_isSharedCheck_178_ == 0)
{
v___x_156_ = v_val_151_;
v_isShared_157_ = v_isSharedCheck_178_;
goto v_resetjp_155_;
}
else
{
lean_inc(v___f_154_);
lean_inc(v___f_153_);
lean_inc(v___f_152_);
lean_dec(v_val_151_);
v___x_156_ = lean_box(0);
v_isShared_157_ = v_isSharedCheck_178_;
goto v_resetjp_155_;
}
v_resetjp_155_:
{
lean_object* v_val_159_; lean_object* v___x_165_; lean_object* v___x_166_; lean_object* v___x_167_; lean_object* v___x_168_; lean_object* v___x_170_; 
v___x_165_ = lean_unsigned_to_nat(1u);
v___x_166_ = lean_unsigned_to_nat(0u);
v___x_167_ = l_String_Slice_Pos_nextn___flat(v___f_152_, v___f_153_, v___f_154_, v___x_166_, v___x_165_);
v___x_168_ = lean_nat_add(v___f_153_, v___x_167_);
lean_dec(v___x_167_);
lean_dec(v___f_153_);
if (v_isShared_157_ == 0)
{
lean_ctor_set(v___x_156_, 1, v___x_168_);
v___x_170_ = v___x_156_;
goto v_reusejp_169_;
}
else
{
lean_object* v_reuseFailAlloc_177_; 
v_reuseFailAlloc_177_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v_reuseFailAlloc_177_, 0, v___f_152_);
lean_ctor_set(v_reuseFailAlloc_177_, 1, v___x_168_);
lean_ctor_set(v_reuseFailAlloc_177_, 2, v___f_154_);
v___x_170_ = v_reuseFailAlloc_177_;
goto v_reusejp_169_;
}
v___jp_158_:
{
lean_object* v___x_160_; lean_object* v___x_161_; lean_object* v___x_162_; lean_object* v___x_163_; lean_object* v___x_164_; 
v___x_160_ = lean_box(0);
v___x_161_ = l_String_Slice_toString(v_val_159_);
lean_dec_ref(v_val_159_);
v___x_162_ = l_System_FilePath_components(v___x_161_);
v___x_163_ = l_List_foldl___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__0(v___x_160_, v___x_162_);
v___x_164_ = l_Lake_LeanLib_findModule_x3f(v___x_163_, v_self_138_);
return v___x_164_;
}
v_reusejp_169_:
{
lean_object* v___x_171_; lean_object* v___x_172_; 
v___x_171_ = l_String_Slice_toString(v___x_170_);
lean_dec_ref(v___x_170_);
lean_inc_ref(v___x_171_);
v___x_172_ = l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__2___redArg(v___x_171_);
if (lean_obj_tag(v___x_172_) == 0)
{
lean_object* v___x_173_; 
v___x_173_ = l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg(v___x_171_);
if (lean_obj_tag(v___x_173_) == 0)
{
lean_object* v___x_174_; 
lean_dec_ref(v_self_138_);
v___x_174_ = lean_box(0);
return v___x_174_;
}
else
{
lean_object* v_val_175_; 
v_val_175_ = lean_ctor_get(v___x_173_, 0);
lean_inc(v_val_175_);
lean_dec_ref_known(v___x_173_, 1);
v_val_159_ = v_val_175_;
goto v___jp_158_;
}
}
else
{
lean_object* v_val_176_; 
lean_dec_ref(v___x_171_);
v_val_176_ = lean_ctor_get(v___x_172_, 0);
lean_inc(v_val_176_);
lean_dec_ref_known(v___x_172_, 1);
v_val_159_ = v_val_176_;
goto v___jp_158_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_findModule_x3f_spec__1(lean_object* v_self_182_, lean_object* v_as_183_, size_t v_i_184_, size_t v_stop_185_, lean_object* v_b_186_){
_start:
{
uint8_t v___x_187_; 
v___x_187_ = lean_usize_dec_eq(v_i_184_, v_stop_185_);
if (v___x_187_ == 0)
{
lean_object* v_toConfigDecl_188_; lean_object* v_name_189_; lean_object* v_kind_190_; lean_object* v_config_191_; lean_object* v___y_193_; lean_object* v___x_197_; uint8_t v___x_198_; 
v_toConfigDecl_188_ = lean_array_uget_borrowed(v_as_183_, v_i_184_);
v_name_189_ = lean_ctor_get(v_toConfigDecl_188_, 1);
v_kind_190_ = lean_ctor_get(v_toConfigDecl_188_, 2);
v_config_191_ = lean_ctor_get(v_toConfigDecl_188_, 3);
v___x_197_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_findModule_x3f_spec__1___closed__1));
v___x_198_ = lean_name_eq(v_kind_190_, v___x_197_);
if (v___x_198_ == 0)
{
v___y_193_ = v_b_186_;
goto v___jp_192_;
}
else
{
lean_object* v___x_199_; lean_object* v___x_200_; 
lean_inc(v_config_191_);
lean_inc(v_name_189_);
lean_inc_ref(v_self_182_);
v___x_199_ = lean_alloc_ctor(0, 3, 0);
lean_ctor_set(v___x_199_, 0, v_self_182_);
lean_ctor_set(v___x_199_, 1, v_name_189_);
lean_ctor_set(v___x_199_, 2, v_config_191_);
v___x_200_ = lean_array_push(v_b_186_, v___x_199_);
v___y_193_ = v___x_200_;
goto v___jp_192_;
}
v___jp_192_:
{
size_t v___x_194_; size_t v___x_195_; 
v___x_194_ = ((size_t)1ULL);
v___x_195_ = lean_usize_add(v_i_184_, v___x_194_);
v_i_184_ = v___x_195_;
v_b_186_ = v___y_193_;
goto _start;
}
}
else
{
lean_dec_ref(v_self_182_);
return v_b_186_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_findModule_x3f_spec__1___boxed(lean_object* v_self_201_, lean_object* v_as_202_, lean_object* v_i_203_, lean_object* v_stop_204_, lean_object* v_b_205_){
_start:
{
size_t v_i_boxed_206_; size_t v_stop_boxed_207_; lean_object* v_res_208_; 
v_i_boxed_206_ = lean_unbox_usize(v_i_203_);
lean_dec(v_i_203_);
v_stop_boxed_207_ = lean_unbox_usize(v_stop_204_);
lean_dec(v_stop_204_);
v_res_208_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_findModule_x3f_spec__1(v_self_201_, v_as_202_, v_i_boxed_206_, v_stop_boxed_207_, v_b_205_);
lean_dec_ref(v_as_202_);
return v_res_208_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___redArg(lean_object* v_mod_209_, lean_object* v_as_210_, lean_object* v_i_211_){
_start:
{
lean_object* v_zero_212_; uint8_t v_isZero_213_; 
v_zero_212_ = lean_unsigned_to_nat(0u);
v_isZero_213_ = lean_nat_dec_eq(v_i_211_, v_zero_212_);
if (v_isZero_213_ == 1)
{
lean_object* v___x_214_; 
lean_dec(v_i_211_);
lean_dec(v_mod_209_);
v___x_214_ = lean_box(0);
return v___x_214_;
}
else
{
lean_object* v_one_215_; lean_object* v_n_216_; lean_object* v___x_217_; lean_object* v___x_218_; 
v_one_215_ = lean_unsigned_to_nat(1u);
v_n_216_ = lean_nat_sub(v_i_211_, v_one_215_);
lean_dec(v_i_211_);
v___x_217_ = lean_array_fget_borrowed(v_as_210_, v_n_216_);
lean_inc(v___x_217_);
lean_inc(v_mod_209_);
v___x_218_ = l_Lake_LeanLib_findModule_x3f(v_mod_209_, v___x_217_);
if (lean_obj_tag(v___x_218_) == 0)
{
v_i_211_ = v_n_216_;
goto _start;
}
else
{
lean_dec(v_n_216_);
lean_dec(v_mod_209_);
return v___x_218_;
}
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___redArg___boxed(lean_object* v_mod_220_, lean_object* v_as_221_, lean_object* v_i_222_){
_start:
{
lean_object* v_res_223_; 
v_res_223_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___redArg(v_mod_220_, v_as_221_, v_i_222_);
lean_dec_ref(v_as_221_);
return v_res_223_;
}
}
LEAN_EXPORT lean_object* l_Lake_Package_findModule_x3f(lean_object* v_mod_226_, lean_object* v_self_227_){
_start:
{
lean_object* v_targetDecls_228_; lean_object* v___y_230_; lean_object* v___x_233_; lean_object* v___x_234_; lean_object* v___x_235_; uint8_t v___x_236_; 
v_targetDecls_228_ = lean_ctor_get(v_self_227_, 15);
lean_inc_ref(v_targetDecls_228_);
v___x_233_ = lean_unsigned_to_nat(0u);
v___x_234_ = ((lean_object*)(l_Lake_Package_findModule_x3f___closed__0));
v___x_235_ = lean_array_get_size(v_targetDecls_228_);
v___x_236_ = lean_nat_dec_lt(v___x_233_, v___x_235_);
if (v___x_236_ == 0)
{
lean_dec_ref(v_targetDecls_228_);
lean_dec_ref(v_self_227_);
v___y_230_ = v___x_234_;
goto v___jp_229_;
}
else
{
size_t v___x_237_; size_t v___x_238_; lean_object* v___x_239_; 
v___x_237_ = ((size_t)0ULL);
v___x_238_ = lean_usize_of_nat(v___x_235_);
v___x_239_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_Package_findModule_x3f_spec__1(v_self_227_, v_targetDecls_228_, v___x_237_, v___x_238_, v___x_234_);
lean_dec_ref(v_targetDecls_228_);
v___y_230_ = v___x_239_;
goto v___jp_229_;
}
v___jp_229_:
{
lean_object* v___x_231_; lean_object* v___x_232_; 
v___x_231_ = lean_array_get_size(v___y_230_);
v___x_232_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___redArg(v_mod_226_, v___y_230_, v___x_231_);
lean_dec_ref(v___y_230_);
return v___x_232_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0(lean_object* v_mod_240_, lean_object* v_as_241_, lean_object* v_i_242_, lean_object* v_a_243_){
_start:
{
lean_object* v___x_244_; 
v___x_244_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___redArg(v_mod_240_, v_as_241_, v_i_242_);
return v___x_244_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0___boxed(lean_object* v_mod_245_, lean_object* v_as_246_, lean_object* v_i_247_, lean_object* v_a_248_){
_start:
{
lean_object* v_res_249_; 
v_res_249_ = l___private_Init_Data_Array_Basic_0__Array_findSomeRevM_x3f_find___at___00Lake_Package_findModule_x3f_spec__0(v_mod_245_, v_as_246_, v_i_247_, v_a_248_);
lean_dec_ref(v_as_246_);
return v_res_249_;
}
}
LEAN_EXPORT uint8_t l_instBEqOption_beq___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__0(lean_object* v_x_250_, lean_object* v_x_251_){
_start:
{
if (lean_obj_tag(v_x_250_) == 0)
{
if (lean_obj_tag(v_x_251_) == 0)
{
uint8_t v___x_252_; 
v___x_252_ = 1;
return v___x_252_;
}
else
{
uint8_t v___x_253_; 
v___x_253_ = 0;
return v___x_253_;
}
}
else
{
if (lean_obj_tag(v_x_251_) == 0)
{
uint8_t v___x_254_; 
v___x_254_ = 0;
return v___x_254_;
}
else
{
lean_object* v_val_255_; lean_object* v_val_256_; uint8_t v___x_257_; 
v_val_255_ = lean_ctor_get(v_x_250_, 0);
v_val_256_ = lean_ctor_get(v_x_251_, 0);
v___x_257_ = lean_string_dec_eq(v_val_255_, v_val_256_);
return v___x_257_;
}
}
}
}
LEAN_EXPORT lean_object* l_instBEqOption_beq___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__0___boxed(lean_object* v_x_258_, lean_object* v_x_259_){
_start:
{
uint8_t v_res_260_; lean_object* v_r_261_; 
v_res_260_ = l_instBEqOption_beq___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__0(v_x_258_, v_x_259_);
lean_dec(v_x_259_);
lean_dec(v_x_258_);
v_r_261_ = lean_box(v_res_260_);
return v_r_261_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__1___lam__0(lean_object* v___x_262_, lean_object* v_f_263_, lean_object* v_x_264_, lean_object* v___y_265_){
_start:
{
lean_object* v___x_267_; lean_object* v___x_268_; 
v___x_267_ = l_Lean_Name_append(v___x_262_, v_x_264_);
v___x_268_ = lean_apply_3(v_f_263_, v___x_267_, v___y_265_, lean_box(0));
return v___x_268_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__1___lam__0___boxed(lean_object* v___x_269_, lean_object* v_f_270_, lean_object* v_x_271_, lean_object* v___y_272_, lean_object* v___y_273_){
_start:
{
lean_object* v_res_274_; 
v_res_274_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__1___lam__0(v___x_269_, v_f_270_, v_x_271_, v___y_272_);
return v_res_274_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__1(lean_object* v_f_278_, lean_object* v_as_279_, size_t v_sz_280_, size_t v_i_281_, lean_object* v_b_282_, lean_object* v___y_283_){
_start:
{
uint8_t v___x_285_; 
v___x_285_ = lean_usize_dec_lt(v_i_281_, v_sz_280_);
if (v___x_285_ == 0)
{
lean_object* v___x_286_; lean_object* v___x_287_; 
lean_dec_ref(v_f_278_);
v___x_286_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_286_, 0, v_b_282_);
lean_ctor_set(v___x_286_, 1, v___y_283_);
v___x_287_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_287_, 0, v___x_286_);
return v___x_287_;
}
else
{
lean_object* v_a_289_; lean_object* v_snd_290_; lean_object* v___x_294_; lean_object* v_a_295_; lean_object* v___x_296_; uint8_t v___x_297_; 
v___x_294_ = lean_box(0);
v_a_295_ = lean_array_uget_borrowed(v_as_279_, v_i_281_);
lean_inc(v_a_295_);
v___x_296_ = l_IO_FS_DirEntry_path(v_a_295_);
v___x_297_ = l_System_FilePath_isDir(v___x_296_);
if (v___x_297_ == 0)
{
lean_object* v___x_298_; lean_object* v___x_299_; uint8_t v___x_300_; 
v___x_298_ = l_System_FilePath_extension(v___x_296_);
v___x_299_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__1___closed__1));
v___x_300_ = l_instBEqOption_beq___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__0(v___x_298_, v___x_299_);
lean_dec(v___x_298_);
if (v___x_300_ == 0)
{
v_a_289_ = v___x_294_;
v_snd_290_ = v___y_283_;
goto v___jp_288_;
}
else
{
lean_object* v_fileName_301_; lean_object* v___x_302_; lean_object* v___x_303_; lean_object* v___x_304_; lean_object* v___x_305_; lean_object* v___x_306_; 
v_fileName_301_ = lean_ctor_get(v_a_295_, 1);
v___x_302_ = ((lean_object*)(l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__0));
lean_inc_ref(v_fileName_301_);
v___x_303_ = l_System_FilePath_withExtension(v_fileName_301_, v___x_302_);
v___x_304_ = lean_box(0);
v___x_305_ = l_Lean_Name_str___override(v___x_304_, v___x_303_);
lean_inc_ref(v_f_278_);
v___x_306_ = lean_apply_3(v_f_278_, v___x_305_, v___y_283_, lean_box(0));
if (lean_obj_tag(v___x_306_) == 0)
{
lean_object* v_a_307_; lean_object* v_snd_308_; 
v_a_307_ = lean_ctor_get(v___x_306_, 0);
lean_inc(v_a_307_);
lean_dec_ref_known(v___x_306_, 1);
v_snd_308_ = lean_ctor_get(v_a_307_, 1);
lean_inc(v_snd_308_);
lean_dec(v_a_307_);
v_a_289_ = v___x_294_;
v_snd_290_ = v_snd_308_;
goto v___jp_288_;
}
else
{
lean_dec_ref(v_f_278_);
return v___x_306_;
}
}
}
else
{
lean_object* v_fileName_309_; lean_object* v___x_310_; lean_object* v___x_311_; lean_object* v___f_312_; lean_object* v___x_313_; 
v_fileName_309_ = lean_ctor_get(v_a_295_, 1);
v___x_310_ = lean_box(0);
lean_inc_ref(v_fileName_309_);
v___x_311_ = l_Lean_Name_str___override(v___x_310_, v_fileName_309_);
lean_inc_ref(v_f_278_);
v___f_312_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__1___lam__0___boxed), 5, 2);
lean_closure_set(v___f_312_, 0, v___x_311_);
lean_closure_set(v___f_312_, 1, v_f_278_);
v___x_313_ = l_Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0(v___x_296_, v___f_312_, v___y_283_);
lean_dec_ref(v___x_296_);
if (lean_obj_tag(v___x_313_) == 0)
{
lean_object* v_a_314_; lean_object* v_snd_315_; 
v_a_314_ = lean_ctor_get(v___x_313_, 0);
lean_inc(v_a_314_);
lean_dec_ref_known(v___x_313_, 1);
v_snd_315_ = lean_ctor_get(v_a_314_, 1);
lean_inc(v_snd_315_);
lean_dec(v_a_314_);
v_a_289_ = v___x_294_;
v_snd_290_ = v_snd_315_;
goto v___jp_288_;
}
else
{
lean_dec_ref(v_f_278_);
return v___x_313_;
}
}
v___jp_288_:
{
size_t v___x_291_; size_t v___x_292_; 
v___x_291_ = ((size_t)1ULL);
v___x_292_ = lean_usize_add(v_i_281_, v___x_291_);
v_i_281_ = v___x_292_;
v_b_282_ = v_a_289_;
v___y_283_ = v_snd_290_;
goto _start;
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0(lean_object* v_dir_316_, lean_object* v_f_317_, lean_object* v___y_318_){
_start:
{
lean_object* v___x_320_; 
v___x_320_ = lean_io_read_dir(v_dir_316_);
if (lean_obj_tag(v___x_320_) == 0)
{
lean_object* v_a_321_; lean_object* v___x_322_; size_t v_sz_323_; size_t v___x_324_; lean_object* v___x_325_; 
v_a_321_ = lean_ctor_get(v___x_320_, 0);
lean_inc(v_a_321_);
lean_dec_ref_known(v___x_320_, 1);
v___x_322_ = lean_box(0);
v_sz_323_ = lean_array_size(v_a_321_);
v___x_324_ = ((size_t)0ULL);
v___x_325_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__1(v_f_317_, v_a_321_, v_sz_323_, v___x_324_, v___x_322_, v___y_318_);
lean_dec(v_a_321_);
if (lean_obj_tag(v___x_325_) == 0)
{
lean_object* v_a_326_; lean_object* v___x_328_; uint8_t v_isShared_329_; uint8_t v_isSharedCheck_342_; 
v_a_326_ = lean_ctor_get(v___x_325_, 0);
v_isSharedCheck_342_ = !lean_is_exclusive(v___x_325_);
if (v_isSharedCheck_342_ == 0)
{
v___x_328_ = v___x_325_;
v_isShared_329_ = v_isSharedCheck_342_;
goto v_resetjp_327_;
}
else
{
lean_inc(v_a_326_);
lean_dec(v___x_325_);
v___x_328_ = lean_box(0);
v_isShared_329_ = v_isSharedCheck_342_;
goto v_resetjp_327_;
}
v_resetjp_327_:
{
lean_object* v_snd_330_; lean_object* v___x_332_; uint8_t v_isShared_333_; uint8_t v_isSharedCheck_340_; 
v_snd_330_ = lean_ctor_get(v_a_326_, 1);
v_isSharedCheck_340_ = !lean_is_exclusive(v_a_326_);
if (v_isSharedCheck_340_ == 0)
{
lean_object* v_unused_341_; 
v_unused_341_ = lean_ctor_get(v_a_326_, 0);
lean_dec(v_unused_341_);
v___x_332_ = v_a_326_;
v_isShared_333_ = v_isSharedCheck_340_;
goto v_resetjp_331_;
}
else
{
lean_inc(v_snd_330_);
lean_dec(v_a_326_);
v___x_332_ = lean_box(0);
v_isShared_333_ = v_isSharedCheck_340_;
goto v_resetjp_331_;
}
v_resetjp_331_:
{
lean_object* v___x_335_; 
if (v_isShared_333_ == 0)
{
lean_ctor_set(v___x_332_, 0, v___x_322_);
v___x_335_ = v___x_332_;
goto v_reusejp_334_;
}
else
{
lean_object* v_reuseFailAlloc_339_; 
v_reuseFailAlloc_339_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v_reuseFailAlloc_339_, 0, v___x_322_);
lean_ctor_set(v_reuseFailAlloc_339_, 1, v_snd_330_);
v___x_335_ = v_reuseFailAlloc_339_;
goto v_reusejp_334_;
}
v_reusejp_334_:
{
lean_object* v___x_337_; 
if (v_isShared_329_ == 0)
{
lean_ctor_set(v___x_328_, 0, v___x_335_);
v___x_337_ = v___x_328_;
goto v_reusejp_336_;
}
else
{
lean_object* v_reuseFailAlloc_338_; 
v_reuseFailAlloc_338_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_338_, 0, v___x_335_);
v___x_337_ = v_reuseFailAlloc_338_;
goto v_reusejp_336_;
}
v_reusejp_336_:
{
return v___x_337_;
}
}
}
}
}
else
{
return v___x_325_;
}
}
else
{
lean_object* v_a_343_; lean_object* v___x_345_; uint8_t v_isShared_346_; uint8_t v_isSharedCheck_350_; 
lean_dec_ref(v___y_318_);
lean_dec_ref(v_f_317_);
v_a_343_ = lean_ctor_get(v___x_320_, 0);
v_isSharedCheck_350_ = !lean_is_exclusive(v___x_320_);
if (v_isSharedCheck_350_ == 0)
{
v___x_345_ = v___x_320_;
v_isShared_346_ = v_isSharedCheck_350_;
goto v_resetjp_344_;
}
else
{
lean_inc(v_a_343_);
lean_dec(v___x_320_);
v___x_345_ = lean_box(0);
v_isShared_346_ = v_isSharedCheck_350_;
goto v_resetjp_344_;
}
v_resetjp_344_:
{
lean_object* v___x_348_; 
if (v_isShared_346_ == 0)
{
v___x_348_ = v___x_345_;
goto v_reusejp_347_;
}
else
{
lean_object* v_reuseFailAlloc_349_; 
v_reuseFailAlloc_349_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_349_, 0, v_a_343_);
v___x_348_ = v_reuseFailAlloc_349_;
goto v_reusejp_347_;
}
v_reusejp_347_:
{
return v___x_348_;
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0___boxed(lean_object* v_dir_351_, lean_object* v_f_352_, lean_object* v___y_353_, lean_object* v___y_354_){
_start:
{
lean_object* v_res_355_; 
v_res_355_ = l_Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0(v_dir_351_, v_f_352_, v___y_353_);
lean_dec_ref(v_dir_351_);
return v_res_355_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__1___boxed(lean_object* v_f_356_, lean_object* v_as_357_, lean_object* v_sz_358_, lean_object* v_i_359_, lean_object* v_b_360_, lean_object* v___y_361_, lean_object* v___y_362_){
_start:
{
size_t v_sz_boxed_363_; size_t v_i_boxed_364_; lean_object* v_res_365_; 
v_sz_boxed_363_ = lean_unbox_usize(v_sz_358_);
lean_dec(v_sz_358_);
v_i_boxed_364_ = lean_unbox_usize(v_i_359_);
lean_dec(v_i_359_);
v_res_365_ = l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__1(v_f_356_, v_as_357_, v_sz_boxed_363_, v_i_boxed_364_, v_b_360_, v___y_361_);
lean_dec_ref(v_as_357_);
return v_res_365_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__1___lam__0(lean_object* v_self_366_, lean_object* v_mod_367_, lean_object* v___y_368_){
_start:
{
lean_object* v___x_370_; lean_object* v___x_371_; lean_object* v___x_372_; lean_object* v___x_373_; lean_object* v___x_374_; 
v___x_370_ = lean_box(0);
v___x_371_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_371_, 0, v_self_366_);
lean_ctor_set(v___x_371_, 1, v_mod_367_);
v___x_372_ = lean_array_push(v___y_368_, v___x_371_);
v___x_373_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_373_, 0, v___x_370_);
lean_ctor_set(v___x_373_, 1, v___x_372_);
v___x_374_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_374_, 0, v___x_373_);
return v___x_374_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__1___lam__0___boxed(lean_object* v_self_375_, lean_object* v_mod_376_, lean_object* v___y_377_, lean_object* v___y_378_){
_start:
{
lean_object* v_res_379_; 
v_res_379_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__1___lam__0(v_self_375_, v_mod_376_, v___y_377_);
return v_res_379_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__1___lam__1(lean_object* v_a_380_, lean_object* v___f_381_, lean_object* v_x_382_, lean_object* v___y_383_){
_start:
{
lean_object* v___x_385_; lean_object* v___x_386_; 
v___x_385_ = l_Lean_Name_append(v_a_380_, v_x_382_);
v___x_386_ = lean_apply_3(v___f_381_, v___x_385_, v___y_383_, lean_box(0));
return v___x_386_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__1___lam__1___boxed(lean_object* v_a_387_, lean_object* v___f_388_, lean_object* v_x_389_, lean_object* v___y_390_, lean_object* v___y_391_){
_start:
{
lean_object* v_res_392_; 
v_res_392_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__1___lam__1(v_a_387_, v___f_388_, v_x_389_, v___y_390_);
return v_res_392_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__1(lean_object* v_self_393_, lean_object* v_as_394_, size_t v_i_395_, size_t v_stop_396_, lean_object* v_b_397_, lean_object* v___y_398_){
_start:
{
uint8_t v___x_400_; 
v___x_400_ = lean_usize_dec_eq(v_i_395_, v_stop_396_);
if (v___x_400_ == 0)
{
lean_object* v_pkg_401_; lean_object* v_config_402_; lean_object* v_config_403_; lean_object* v_dir_404_; lean_object* v_srcDir_405_; lean_object* v_srcDir_406_; lean_object* v___y_408_; lean_object* v___f_415_; lean_object* v___x_416_; lean_object* v___x_417_; lean_object* v___x_418_; lean_object* v___x_419_; lean_object* v___x_420_; 
v_pkg_401_ = lean_ctor_get(v_self_393_, 0);
v_config_402_ = lean_ctor_get(v_pkg_401_, 6);
v_config_403_ = lean_ctor_get(v_self_393_, 2);
v_dir_404_ = lean_ctor_get(v_pkg_401_, 4);
v_srcDir_405_ = lean_ctor_get(v_config_402_, 4);
v_srcDir_406_ = lean_ctor_get(v_config_403_, 1);
lean_inc_ref(v_self_393_);
v___f_415_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__1___lam__0___boxed), 4, 1);
lean_closure_set(v___f_415_, 0, v_self_393_);
v___x_416_ = lean_array_uget_borrowed(v_as_394_, v_i_395_);
lean_inc_ref(v_srcDir_405_);
v___x_417_ = l_System_FilePath_normalize(v_srcDir_405_);
lean_inc_ref(v_dir_404_);
v___x_418_ = l_Lake_joinRelative(v_dir_404_, v___x_417_);
lean_inc_ref(v_srcDir_406_);
v___x_419_ = l_System_FilePath_normalize(v_srcDir_406_);
v___x_420_ = l_Lake_joinRelative(v___x_418_, v___x_419_);
switch(lean_obj_tag(v___x_416_))
{
case 0:
{
lean_object* v_a_421_; lean_object* v___x_422_; 
lean_dec_ref(v___x_420_);
lean_dec_ref(v___f_415_);
v_a_421_ = lean_ctor_get(v___x_416_, 0);
lean_inc(v_a_421_);
lean_inc_ref(v_self_393_);
v___x_422_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__1___lam__0(v_self_393_, v_a_421_, v___y_398_);
v___y_408_ = v___x_422_;
goto v___jp_407_;
}
case 1:
{
lean_object* v_a_423_; lean_object* v___f_424_; lean_object* v___x_425_; lean_object* v___x_426_; lean_object* v___x_427_; 
v_a_423_ = lean_ctor_get(v___x_416_, 0);
lean_inc_n(v_a_423_, 2);
v___f_424_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__1___lam__1___boxed), 5, 2);
lean_closure_set(v___f_424_, 0, v_a_423_);
lean_closure_set(v___f_424_, 1, v___f_415_);
v___x_425_ = ((lean_object*)(l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__0));
v___x_426_ = l_Lean_modToFilePath(v___x_420_, v_a_423_, v___x_425_);
lean_dec_ref(v___x_420_);
v___x_427_ = l_Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0(v___x_426_, v___f_424_, v___y_398_);
lean_dec_ref(v___x_426_);
v___y_408_ = v___x_427_;
goto v___jp_407_;
}
default: 
{
lean_object* v_a_428_; lean_object* v___f_429_; lean_object* v___x_430_; 
v_a_428_ = lean_ctor_get(v___x_416_, 0);
lean_inc_n(v_a_428_, 2);
v___f_429_ = lean_alloc_closure((void*)(l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__1___lam__1___boxed), 5, 2);
lean_closure_set(v___f_429_, 0, v_a_428_);
lean_closure_set(v___f_429_, 1, v___f_415_);
lean_inc_ref(v_self_393_);
v___x_430_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__1___lam__0(v_self_393_, v_a_428_, v___y_398_);
if (lean_obj_tag(v___x_430_) == 0)
{
lean_object* v_a_431_; lean_object* v_snd_432_; lean_object* v___x_433_; lean_object* v___x_434_; lean_object* v___x_435_; 
v_a_431_ = lean_ctor_get(v___x_430_, 0);
lean_inc(v_a_431_);
lean_dec_ref_known(v___x_430_, 1);
v_snd_432_ = lean_ctor_get(v_a_431_, 1);
lean_inc(v_snd_432_);
lean_dec(v_a_431_);
v___x_433_ = ((lean_object*)(l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__0));
lean_inc(v_a_428_);
v___x_434_ = l_Lean_modToFilePath(v___x_420_, v_a_428_, v___x_433_);
lean_dec_ref(v___x_420_);
v___x_435_ = l_Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0(v___x_434_, v___f_429_, v_snd_432_);
lean_dec_ref(v___x_434_);
v___y_408_ = v___x_435_;
goto v___jp_407_;
}
else
{
lean_dec_ref(v___f_429_);
lean_dec_ref(v___x_420_);
lean_dec_ref(v_self_393_);
return v___x_430_;
}
}
}
v___jp_407_:
{
if (lean_obj_tag(v___y_408_) == 0)
{
lean_object* v_a_409_; lean_object* v_fst_410_; lean_object* v_snd_411_; size_t v___x_412_; size_t v___x_413_; 
v_a_409_ = lean_ctor_get(v___y_408_, 0);
lean_inc(v_a_409_);
lean_dec_ref_known(v___y_408_, 1);
v_fst_410_ = lean_ctor_get(v_a_409_, 0);
lean_inc(v_fst_410_);
v_snd_411_ = lean_ctor_get(v_a_409_, 1);
lean_inc(v_snd_411_);
lean_dec(v_a_409_);
v___x_412_ = ((size_t)1ULL);
v___x_413_ = lean_usize_add(v_i_395_, v___x_412_);
v_i_395_ = v___x_413_;
v_b_397_ = v_fst_410_;
v___y_398_ = v_snd_411_;
goto _start;
}
else
{
lean_dec_ref(v_self_393_);
return v___y_408_;
}
}
}
else
{
lean_object* v___x_436_; lean_object* v___x_437_; 
lean_dec_ref(v_self_393_);
v___x_436_ = lean_alloc_ctor(0, 2, 0);
lean_ctor_set(v___x_436_, 0, v_b_397_);
lean_ctor_set(v___x_436_, 1, v___y_398_);
v___x_437_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_437_, 0, v___x_436_);
return v___x_437_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__1___boxed(lean_object* v_self_438_, lean_object* v_as_439_, lean_object* v_i_440_, lean_object* v_stop_441_, lean_object* v_b_442_, lean_object* v___y_443_, lean_object* v___y_444_){
_start:
{
size_t v_i_boxed_445_; size_t v_stop_boxed_446_; lean_object* v_res_447_; 
v_i_boxed_445_ = lean_unbox_usize(v_i_440_);
lean_dec(v_i_440_);
v_stop_boxed_446_ = lean_unbox_usize(v_stop_441_);
lean_dec(v_stop_441_);
v_res_447_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__1(v_self_438_, v_as_439_, v_i_boxed_445_, v_stop_boxed_446_, v_b_442_, v___y_443_);
lean_dec_ref(v_as_439_);
return v_res_447_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_getModuleArray(lean_object* v_self_450_){
_start:
{
lean_object* v_config_452_; lean_object* v_globs_453_; lean_object* v___x_454_; lean_object* v___x_455_; lean_object* v___x_456_; uint8_t v___x_457_; 
v_config_452_ = lean_ctor_get(v_self_450_, 2);
v_globs_453_ = lean_ctor_get(v_config_452_, 3);
lean_inc_ref(v_globs_453_);
v___x_454_ = lean_unsigned_to_nat(0u);
v___x_455_ = lean_array_get_size(v_globs_453_);
v___x_456_ = ((lean_object*)(l_Lake_LeanLib_getModuleArray___closed__0));
v___x_457_ = lean_nat_dec_lt(v___x_454_, v___x_455_);
if (v___x_457_ == 0)
{
lean_object* v___x_458_; 
lean_dec_ref(v_globs_453_);
lean_dec_ref(v_self_450_);
v___x_458_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v___x_458_, 0, v___x_456_);
return v___x_458_;
}
else
{
lean_object* v___x_459_; size_t v___x_460_; size_t v___x_461_; lean_object* v___x_462_; 
v___x_459_ = lean_box(0);
v___x_460_ = ((size_t)0ULL);
v___x_461_ = lean_usize_of_nat(v___x_455_);
v___x_462_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Lake_LeanLib_getModuleArray_spec__1(v_self_450_, v_globs_453_, v___x_460_, v___x_461_, v___x_459_, v___x_456_);
lean_dec_ref(v_globs_453_);
if (lean_obj_tag(v___x_462_) == 0)
{
lean_object* v_a_463_; lean_object* v___x_465_; uint8_t v_isShared_466_; uint8_t v_isSharedCheck_471_; 
v_a_463_ = lean_ctor_get(v___x_462_, 0);
v_isSharedCheck_471_ = !lean_is_exclusive(v___x_462_);
if (v_isSharedCheck_471_ == 0)
{
v___x_465_ = v___x_462_;
v_isShared_466_ = v_isSharedCheck_471_;
goto v_resetjp_464_;
}
else
{
lean_inc(v_a_463_);
lean_dec(v___x_462_);
v___x_465_ = lean_box(0);
v_isShared_466_ = v_isSharedCheck_471_;
goto v_resetjp_464_;
}
v_resetjp_464_:
{
lean_object* v_snd_467_; lean_object* v___x_469_; 
v_snd_467_ = lean_ctor_get(v_a_463_, 1);
lean_inc(v_snd_467_);
lean_dec(v_a_463_);
if (v_isShared_466_ == 0)
{
lean_ctor_set(v___x_465_, 0, v_snd_467_);
v___x_469_ = v___x_465_;
goto v_reusejp_468_;
}
else
{
lean_object* v_reuseFailAlloc_470_; 
v_reuseFailAlloc_470_ = lean_alloc_ctor(0, 1, 0);
lean_ctor_set(v_reuseFailAlloc_470_, 0, v_snd_467_);
v___x_469_ = v_reuseFailAlloc_470_;
goto v_reusejp_468_;
}
v_reusejp_468_:
{
return v___x_469_;
}
}
}
else
{
lean_object* v_a_472_; lean_object* v___x_474_; uint8_t v_isShared_475_; uint8_t v_isSharedCheck_479_; 
v_a_472_ = lean_ctor_get(v___x_462_, 0);
v_isSharedCheck_479_ = !lean_is_exclusive(v___x_462_);
if (v_isSharedCheck_479_ == 0)
{
v___x_474_ = v___x_462_;
v_isShared_475_ = v_isSharedCheck_479_;
goto v_resetjp_473_;
}
else
{
lean_inc(v_a_472_);
lean_dec(v___x_462_);
v___x_474_ = lean_box(0);
v_isShared_475_ = v_isSharedCheck_479_;
goto v_resetjp_473_;
}
v_resetjp_473_:
{
lean_object* v___x_477_; 
if (v_isShared_475_ == 0)
{
v___x_477_ = v___x_474_;
goto v_reusejp_476_;
}
else
{
lean_object* v_reuseFailAlloc_478_; 
v_reuseFailAlloc_478_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v_reuseFailAlloc_478_, 0, v_a_472_);
v___x_477_ = v_reuseFailAlloc_478_;
goto v_reusejp_476_;
}
v_reusejp_476_:
{
return v___x_477_;
}
}
}
}
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_getModuleArray___boxed(lean_object* v_self_480_, lean_object* v_a_481_){
_start:
{
lean_object* v_res_482_; 
v_res_482_ = l_Lake_LeanLib_getModuleArray(v_self_480_);
return v_res_482_;
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0_spec__0(lean_object* v_self_483_, lean_object* v_as_484_, size_t v_i_485_, size_t v_stop_486_, lean_object* v_b_487_){
_start:
{
uint8_t v___x_488_; 
v___x_488_ = lean_usize_dec_eq(v_i_485_, v_stop_486_);
if (v___x_488_ == 0)
{
lean_object* v___y_490_; lean_object* v___x_494_; lean_object* v___x_495_; 
v___x_494_ = lean_array_uget_borrowed(v_as_484_, v_i_485_);
lean_inc_ref(v_self_483_);
lean_inc(v___x_494_);
v___x_495_ = l_Lake_LeanLib_findModule_x3f(v___x_494_, v_self_483_);
if (lean_obj_tag(v___x_495_) == 0)
{
v___y_490_ = v_b_487_;
goto v___jp_489_;
}
else
{
lean_object* v_val_496_; lean_object* v___x_497_; 
v_val_496_ = lean_ctor_get(v___x_495_, 0);
lean_inc(v_val_496_);
lean_dec_ref_known(v___x_495_, 1);
v___x_497_ = lean_array_push(v_b_487_, v_val_496_);
v___y_490_ = v___x_497_;
goto v___jp_489_;
}
v___jp_489_:
{
size_t v___x_491_; size_t v___x_492_; 
v___x_491_ = ((size_t)1ULL);
v___x_492_ = lean_usize_add(v_i_485_, v___x_491_);
v_i_485_ = v___x_492_;
v_b_487_ = v___y_490_;
goto _start;
}
}
else
{
lean_dec_ref(v_self_483_);
return v_b_487_;
}
}
}
LEAN_EXPORT lean_object* l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0_spec__0___boxed(lean_object* v_self_498_, lean_object* v_as_499_, lean_object* v_i_500_, lean_object* v_stop_501_, lean_object* v_b_502_){
_start:
{
size_t v_i_boxed_503_; size_t v_stop_boxed_504_; lean_object* v_res_505_; 
v_i_boxed_503_ = lean_unbox_usize(v_i_500_);
lean_dec(v_i_500_);
v_stop_boxed_504_ = lean_unbox_usize(v_stop_501_);
lean_dec(v_stop_501_);
v_res_505_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0_spec__0(v_self_498_, v_as_499_, v_i_boxed_503_, v_stop_boxed_504_, v_b_502_);
lean_dec_ref(v_as_499_);
return v_res_505_;
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0(lean_object* v_self_506_, lean_object* v_as_507_, lean_object* v_start_508_, lean_object* v_stop_509_){
_start:
{
lean_object* v___x_510_; uint8_t v___x_511_; 
v___x_510_ = ((lean_object*)(l_Lake_LeanLib_getModuleArray___closed__0));
v___x_511_ = lean_nat_dec_lt(v_start_508_, v_stop_509_);
if (v___x_511_ == 0)
{
lean_dec_ref(v_self_506_);
return v___x_510_;
}
else
{
lean_object* v___x_512_; uint8_t v___x_513_; 
v___x_512_ = lean_array_get_size(v_as_507_);
v___x_513_ = lean_nat_dec_le(v_stop_509_, v___x_512_);
if (v___x_513_ == 0)
{
uint8_t v___x_514_; 
v___x_514_ = lean_nat_dec_lt(v_start_508_, v___x_512_);
if (v___x_514_ == 0)
{
lean_dec_ref(v_self_506_);
return v___x_510_;
}
else
{
size_t v___x_515_; size_t v___x_516_; lean_object* v___x_517_; 
v___x_515_ = lean_usize_of_nat(v_start_508_);
v___x_516_ = lean_usize_of_nat(v___x_512_);
v___x_517_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0_spec__0(v_self_506_, v_as_507_, v___x_515_, v___x_516_, v___x_510_);
return v___x_517_;
}
}
else
{
size_t v___x_518_; size_t v___x_519_; lean_object* v___x_520_; 
v___x_518_ = lean_usize_of_nat(v_start_508_);
v___x_519_ = lean_usize_of_nat(v_stop_509_);
v___x_520_ = l___private_Init_Data_Array_Basic_0__Array_foldlMUnsafe_fold___at___00Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0_spec__0(v_self_506_, v_as_507_, v___x_518_, v___x_519_, v___x_510_);
return v___x_520_;
}
}
}
}
LEAN_EXPORT lean_object* l_Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0___boxed(lean_object* v_self_521_, lean_object* v_as_522_, lean_object* v_start_523_, lean_object* v_stop_524_){
_start:
{
lean_object* v_res_525_; 
v_res_525_ = l_Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0(v_self_521_, v_as_522_, v_start_523_, v_stop_524_);
lean_dec(v_stop_524_);
lean_dec(v_start_523_);
lean_dec_ref(v_as_522_);
return v_res_525_;
}
}
LEAN_EXPORT lean_object* l_Lake_LeanLib_rootModules(lean_object* v_self_526_){
_start:
{
lean_object* v_config_527_; lean_object* v_roots_528_; lean_object* v___x_529_; lean_object* v___x_530_; lean_object* v___x_531_; 
v_config_527_ = lean_ctor_get(v_self_526_, 2);
v_roots_528_ = lean_ctor_get(v_config_527_, 2);
lean_inc_ref(v_roots_528_);
v___x_529_ = lean_unsigned_to_nat(0u);
v___x_530_ = lean_array_get_size(v_roots_528_);
v___x_531_ = l_Array_filterMapM___at___00Lake_LeanLib_rootModules_spec__0(v_self_526_, v_roots_528_, v___x_529_, v___x_530_);
lean_dec_ref(v_roots_528_);
return v___x_531_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_pkg(lean_object* v_self_532_){
_start:
{
lean_object* v_lib_533_; lean_object* v_pkg_534_; 
v_lib_533_ = lean_ctor_get(v_self_532_, 0);
v_pkg_534_ = lean_ctor_get(v_lib_533_, 0);
lean_inc_ref(v_pkg_534_);
return v_pkg_534_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_pkg___boxed(lean_object* v_self_535_){
_start:
{
lean_object* v_res_536_; 
v_res_536_ = l_Lake_Module_pkg(v_self_535_);
lean_dec_ref(v_self_535_);
return v_res_536_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_rootDir(lean_object* v_self_537_){
_start:
{
lean_object* v_lib_538_; lean_object* v_pkg_539_; lean_object* v_config_540_; lean_object* v_config_541_; lean_object* v_dir_542_; lean_object* v_srcDir_543_; lean_object* v_srcDir_544_; lean_object* v___x_545_; lean_object* v___x_546_; lean_object* v___x_547_; lean_object* v___x_548_; 
v_lib_538_ = lean_ctor_get(v_self_537_, 0);
lean_inc_ref(v_lib_538_);
lean_dec_ref(v_self_537_);
v_pkg_539_ = lean_ctor_get(v_lib_538_, 0);
lean_inc_ref(v_pkg_539_);
v_config_540_ = lean_ctor_get(v_pkg_539_, 6);
lean_inc_ref(v_config_540_);
v_config_541_ = lean_ctor_get(v_lib_538_, 2);
lean_inc(v_config_541_);
lean_dec_ref(v_lib_538_);
v_dir_542_ = lean_ctor_get(v_pkg_539_, 4);
lean_inc_ref(v_dir_542_);
lean_dec_ref(v_pkg_539_);
v_srcDir_543_ = lean_ctor_get(v_config_540_, 4);
lean_inc_ref(v_srcDir_543_);
lean_dec_ref(v_config_540_);
v_srcDir_544_ = lean_ctor_get(v_config_541_, 1);
lean_inc_ref(v_srcDir_544_);
lean_dec(v_config_541_);
v___x_545_ = l_System_FilePath_normalize(v_srcDir_543_);
v___x_546_ = l_Lake_joinRelative(v_dir_542_, v___x_545_);
v___x_547_ = l_System_FilePath_normalize(v_srcDir_544_);
v___x_548_ = l_Lake_joinRelative(v___x_546_, v___x_547_);
return v___x_548_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_fileName(lean_object* v_ext_549_, lean_object* v_self_550_){
_start:
{
lean_object* v_name_551_; lean_object* v___x_552_; lean_object* v___x_553_; 
v_name_551_ = lean_ctor_get(v_self_550_, 1);
v___x_552_ = l_Lean_Name_getString_x21(v_name_551_);
v___x_553_ = l_System_FilePath_addExtension(v___x_552_, v_ext_549_);
return v___x_553_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_fileName___boxed(lean_object* v_ext_554_, lean_object* v_self_555_){
_start:
{
lean_object* v_res_556_; 
v_res_556_ = l_Lake_Module_fileName(v_ext_554_, v_self_555_);
lean_dec_ref(v_self_555_);
lean_dec_ref(v_ext_554_);
return v_res_556_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_filePath(lean_object* v_dir_557_, lean_object* v_ext_558_, lean_object* v_self_559_){
_start:
{
lean_object* v_name_560_; lean_object* v___x_561_; 
v_name_560_ = lean_ctor_get(v_self_559_, 1);
lean_inc(v_name_560_);
lean_dec_ref(v_self_559_);
v___x_561_ = l_Lean_modToFilePath(v_dir_557_, v_name_560_, v_ext_558_);
return v___x_561_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_filePath___boxed(lean_object* v_dir_562_, lean_object* v_ext_563_, lean_object* v_self_564_){
_start:
{
lean_object* v_res_565_; 
v_res_565_ = l_Lake_Module_filePath(v_dir_562_, v_ext_563_, v_self_564_);
lean_dec_ref(v_ext_563_);
lean_dec_ref(v_dir_562_);
return v_res_565_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_srcPath(lean_object* v_ext_566_, lean_object* v_self_567_){
_start:
{
lean_object* v_lib_568_; lean_object* v_pkg_569_; lean_object* v_config_570_; lean_object* v_config_571_; lean_object* v_name_572_; lean_object* v_dir_573_; lean_object* v_srcDir_574_; lean_object* v_srcDir_575_; lean_object* v___x_576_; lean_object* v___x_577_; lean_object* v___x_578_; lean_object* v___x_579_; lean_object* v___x_580_; 
v_lib_568_ = lean_ctor_get(v_self_567_, 0);
v_pkg_569_ = lean_ctor_get(v_lib_568_, 0);
lean_inc_ref(v_pkg_569_);
v_config_570_ = lean_ctor_get(v_pkg_569_, 6);
lean_inc_ref(v_config_570_);
v_config_571_ = lean_ctor_get(v_lib_568_, 2);
lean_inc(v_config_571_);
v_name_572_ = lean_ctor_get(v_self_567_, 1);
lean_inc(v_name_572_);
lean_dec_ref(v_self_567_);
v_dir_573_ = lean_ctor_get(v_pkg_569_, 4);
lean_inc_ref(v_dir_573_);
lean_dec_ref(v_pkg_569_);
v_srcDir_574_ = lean_ctor_get(v_config_570_, 4);
lean_inc_ref(v_srcDir_574_);
lean_dec_ref(v_config_570_);
v_srcDir_575_ = lean_ctor_get(v_config_571_, 1);
lean_inc_ref(v_srcDir_575_);
lean_dec(v_config_571_);
v___x_576_ = l_System_FilePath_normalize(v_srcDir_574_);
v___x_577_ = l_Lake_joinRelative(v_dir_573_, v___x_576_);
v___x_578_ = l_System_FilePath_normalize(v_srcDir_575_);
v___x_579_ = l_Lake_joinRelative(v___x_577_, v___x_578_);
v___x_580_ = l_Lean_modToFilePath(v___x_579_, v_name_572_, v_ext_566_);
lean_dec_ref(v___x_579_);
return v___x_580_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_srcPath___boxed(lean_object* v_ext_581_, lean_object* v_self_582_){
_start:
{
lean_object* v_res_583_; 
v_res_583_ = l_Lake_Module_srcPath(v_ext_581_, v_self_582_);
lean_dec_ref(v_ext_581_);
return v_res_583_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_leanFile(lean_object* v_self_584_){
_start:
{
lean_object* v_lib_585_; lean_object* v_pkg_586_; lean_object* v_config_587_; lean_object* v_config_588_; lean_object* v_name_589_; lean_object* v_dir_590_; lean_object* v_srcDir_591_; lean_object* v_srcDir_592_; lean_object* v___x_593_; lean_object* v___x_594_; lean_object* v___x_595_; lean_object* v___x_596_; lean_object* v___x_597_; lean_object* v___x_598_; 
v_lib_585_ = lean_ctor_get(v_self_584_, 0);
v_pkg_586_ = lean_ctor_get(v_lib_585_, 0);
lean_inc_ref(v_pkg_586_);
v_config_587_ = lean_ctor_get(v_pkg_586_, 6);
lean_inc_ref(v_config_587_);
v_config_588_ = lean_ctor_get(v_lib_585_, 2);
lean_inc(v_config_588_);
v_name_589_ = lean_ctor_get(v_self_584_, 1);
lean_inc(v_name_589_);
lean_dec_ref(v_self_584_);
v_dir_590_ = lean_ctor_get(v_pkg_586_, 4);
lean_inc_ref(v_dir_590_);
lean_dec_ref(v_pkg_586_);
v_srcDir_591_ = lean_ctor_get(v_config_587_, 4);
lean_inc_ref(v_srcDir_591_);
lean_dec_ref(v_config_587_);
v_srcDir_592_ = lean_ctor_get(v_config_588_, 1);
lean_inc_ref(v_srcDir_592_);
lean_dec(v_config_588_);
v___x_593_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__1___closed__0));
v___x_594_ = l_System_FilePath_normalize(v_srcDir_591_);
v___x_595_ = l_Lake_joinRelative(v_dir_590_, v___x_594_);
v___x_596_ = l_System_FilePath_normalize(v_srcDir_592_);
v___x_597_ = l_Lake_joinRelative(v___x_595_, v___x_596_);
v___x_598_ = l_Lean_modToFilePath(v___x_597_, v_name_589_, v___x_593_);
lean_dec_ref(v___x_597_);
return v___x_598_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_relLeanFile(lean_object* v_self_599_){
_start:
{
lean_object* v_lib_600_; lean_object* v_pkg_601_; lean_object* v_config_602_; lean_object* v_config_603_; lean_object* v_name_604_; lean_object* v_dir_605_; lean_object* v_srcDir_606_; lean_object* v_srcDir_607_; lean_object* v___x_608_; lean_object* v___x_609_; lean_object* v___x_610_; lean_object* v___x_611_; lean_object* v___x_612_; lean_object* v___x_613_; lean_object* v___x_614_; 
v_lib_600_ = lean_ctor_get(v_self_599_, 0);
v_pkg_601_ = lean_ctor_get(v_lib_600_, 0);
lean_inc_ref(v_pkg_601_);
v_config_602_ = lean_ctor_get(v_pkg_601_, 6);
lean_inc_ref(v_config_602_);
v_config_603_ = lean_ctor_get(v_lib_600_, 2);
lean_inc(v_config_603_);
v_name_604_ = lean_ctor_get(v_self_599_, 1);
lean_inc(v_name_604_);
lean_dec_ref(v_self_599_);
v_dir_605_ = lean_ctor_get(v_pkg_601_, 4);
lean_inc_ref_n(v_dir_605_, 2);
lean_dec_ref(v_pkg_601_);
v_srcDir_606_ = lean_ctor_get(v_config_602_, 4);
lean_inc_ref(v_srcDir_606_);
lean_dec_ref(v_config_602_);
v_srcDir_607_ = lean_ctor_get(v_config_603_, 1);
lean_inc_ref(v_srcDir_607_);
lean_dec(v_config_603_);
v___x_608_ = ((lean_object*)(l___private_Init_Data_Array_Basic_0__Array_forIn_x27Unsafe_loop___at___00Lean_forEachModuleInDir___at___00Lake_LeanLib_getModuleArray_spec__0_spec__1___closed__0));
v___x_609_ = l_System_FilePath_normalize(v_srcDir_606_);
v___x_610_ = l_Lake_joinRelative(v_dir_605_, v___x_609_);
v___x_611_ = l_System_FilePath_normalize(v_srcDir_607_);
v___x_612_ = l_Lake_joinRelative(v___x_610_, v___x_611_);
v___x_613_ = l_Lean_modToFilePath(v___x_612_, v_name_604_, v___x_608_);
lean_dec_ref(v___x_612_);
v___x_614_ = l_Lake_relPathFrom(v_dir_605_, v___x_613_);
lean_dec_ref(v_dir_605_);
return v___x_614_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_leanLibPath(lean_object* v_ext_615_, lean_object* v_self_616_){
_start:
{
lean_object* v_lib_617_; lean_object* v_pkg_618_; lean_object* v_config_619_; lean_object* v_name_620_; lean_object* v_dir_621_; lean_object* v_buildDir_622_; lean_object* v_leanLibDir_623_; lean_object* v___x_624_; lean_object* v___x_625_; lean_object* v___x_626_; lean_object* v___x_627_; lean_object* v___x_628_; 
v_lib_617_ = lean_ctor_get(v_self_616_, 0);
v_pkg_618_ = lean_ctor_get(v_lib_617_, 0);
lean_inc_ref(v_pkg_618_);
v_config_619_ = lean_ctor_get(v_pkg_618_, 6);
lean_inc_ref(v_config_619_);
v_name_620_ = lean_ctor_get(v_self_616_, 1);
lean_inc(v_name_620_);
lean_dec_ref(v_self_616_);
v_dir_621_ = lean_ctor_get(v_pkg_618_, 4);
lean_inc_ref(v_dir_621_);
lean_dec_ref(v_pkg_618_);
v_buildDir_622_ = lean_ctor_get(v_config_619_, 5);
lean_inc_ref(v_buildDir_622_);
v_leanLibDir_623_ = lean_ctor_get(v_config_619_, 6);
lean_inc_ref(v_leanLibDir_623_);
lean_dec_ref(v_config_619_);
v___x_624_ = l_System_FilePath_normalize(v_buildDir_622_);
v___x_625_ = l_Lake_joinRelative(v_dir_621_, v___x_624_);
v___x_626_ = l_System_FilePath_normalize(v_leanLibDir_623_);
v___x_627_ = l_Lake_joinRelative(v___x_625_, v___x_626_);
v___x_628_ = l_Lean_modToFilePath(v___x_627_, v_name_620_, v_ext_615_);
lean_dec_ref(v___x_627_);
return v___x_628_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_leanLibPath___boxed(lean_object* v_ext_629_, lean_object* v_self_630_){
_start:
{
lean_object* v_res_631_; 
v_res_631_ = l_Lake_Module_leanLibPath(v_ext_629_, v_self_630_);
lean_dec_ref(v_ext_629_);
return v_res_631_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_leanLibDir(lean_object* v_self_632_){
_start:
{
lean_object* v_lib_633_; lean_object* v_pkg_634_; lean_object* v_config_635_; lean_object* v_name_636_; lean_object* v_dir_637_; lean_object* v_buildDir_638_; lean_object* v_leanLibDir_639_; lean_object* v___x_640_; lean_object* v___x_641_; lean_object* v___x_642_; lean_object* v___x_643_; lean_object* v___x_644_; lean_object* v___x_645_; lean_object* v___x_646_; 
v_lib_633_ = lean_ctor_get(v_self_632_, 0);
v_pkg_634_ = lean_ctor_get(v_lib_633_, 0);
lean_inc_ref(v_pkg_634_);
v_config_635_ = lean_ctor_get(v_pkg_634_, 6);
lean_inc_ref(v_config_635_);
v_name_636_ = lean_ctor_get(v_self_632_, 1);
lean_inc(v_name_636_);
lean_dec_ref(v_self_632_);
v_dir_637_ = lean_ctor_get(v_pkg_634_, 4);
lean_inc_ref(v_dir_637_);
lean_dec_ref(v_pkg_634_);
v_buildDir_638_ = lean_ctor_get(v_config_635_, 5);
lean_inc_ref(v_buildDir_638_);
v_leanLibDir_639_ = lean_ctor_get(v_config_635_, 6);
lean_inc_ref(v_leanLibDir_639_);
lean_dec_ref(v_config_635_);
v___x_640_ = l_System_FilePath_normalize(v_buildDir_638_);
v___x_641_ = l_Lake_joinRelative(v_dir_637_, v___x_640_);
v___x_642_ = l_System_FilePath_normalize(v_leanLibDir_639_);
v___x_643_ = l_Lake_joinRelative(v___x_641_, v___x_642_);
v___x_644_ = l_Lean_Name_getPrefix(v_name_636_);
lean_dec(v_name_636_);
v___x_645_ = ((lean_object*)(l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__0));
v___x_646_ = l_Lean_modToFilePath(v___x_643_, v___x_644_, v___x_645_);
lean_dec_ref(v___x_643_);
return v___x_646_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_oleanFile(lean_object* v_self_648_){
_start:
{
lean_object* v_lib_649_; lean_object* v_pkg_650_; lean_object* v_config_651_; lean_object* v_name_652_; lean_object* v_dir_653_; lean_object* v_buildDir_654_; lean_object* v_leanLibDir_655_; lean_object* v___x_656_; lean_object* v___x_657_; lean_object* v___x_658_; lean_object* v___x_659_; lean_object* v___x_660_; lean_object* v___x_661_; 
v_lib_649_ = lean_ctor_get(v_self_648_, 0);
v_pkg_650_ = lean_ctor_get(v_lib_649_, 0);
lean_inc_ref(v_pkg_650_);
v_config_651_ = lean_ctor_get(v_pkg_650_, 6);
lean_inc_ref(v_config_651_);
v_name_652_ = lean_ctor_get(v_self_648_, 1);
lean_inc(v_name_652_);
lean_dec_ref(v_self_648_);
v_dir_653_ = lean_ctor_get(v_pkg_650_, 4);
lean_inc_ref(v_dir_653_);
lean_dec_ref(v_pkg_650_);
v_buildDir_654_ = lean_ctor_get(v_config_651_, 5);
lean_inc_ref(v_buildDir_654_);
v_leanLibDir_655_ = lean_ctor_get(v_config_651_, 6);
lean_inc_ref(v_leanLibDir_655_);
lean_dec_ref(v_config_651_);
v___x_656_ = ((lean_object*)(l_Lake_Module_oleanFile___closed__0));
v___x_657_ = l_System_FilePath_normalize(v_buildDir_654_);
v___x_658_ = l_Lake_joinRelative(v_dir_653_, v___x_657_);
v___x_659_ = l_System_FilePath_normalize(v_leanLibDir_655_);
v___x_660_ = l_Lake_joinRelative(v___x_658_, v___x_659_);
v___x_661_ = l_Lean_modToFilePath(v___x_660_, v_name_652_, v___x_656_);
lean_dec_ref(v___x_660_);
return v___x_661_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_oleanServerFile(lean_object* v_self_663_){
_start:
{
lean_object* v_lib_664_; lean_object* v_pkg_665_; lean_object* v_config_666_; lean_object* v_name_667_; lean_object* v_dir_668_; lean_object* v_buildDir_669_; lean_object* v_leanLibDir_670_; lean_object* v___x_671_; lean_object* v___x_672_; lean_object* v___x_673_; lean_object* v___x_674_; lean_object* v___x_675_; lean_object* v___x_676_; 
v_lib_664_ = lean_ctor_get(v_self_663_, 0);
v_pkg_665_ = lean_ctor_get(v_lib_664_, 0);
lean_inc_ref(v_pkg_665_);
v_config_666_ = lean_ctor_get(v_pkg_665_, 6);
lean_inc_ref(v_config_666_);
v_name_667_ = lean_ctor_get(v_self_663_, 1);
lean_inc(v_name_667_);
lean_dec_ref(v_self_663_);
v_dir_668_ = lean_ctor_get(v_pkg_665_, 4);
lean_inc_ref(v_dir_668_);
lean_dec_ref(v_pkg_665_);
v_buildDir_669_ = lean_ctor_get(v_config_666_, 5);
lean_inc_ref(v_buildDir_669_);
v_leanLibDir_670_ = lean_ctor_get(v_config_666_, 6);
lean_inc_ref(v_leanLibDir_670_);
lean_dec_ref(v_config_666_);
v___x_671_ = ((lean_object*)(l_Lake_Module_oleanServerFile___closed__0));
v___x_672_ = l_System_FilePath_normalize(v_buildDir_669_);
v___x_673_ = l_Lake_joinRelative(v_dir_668_, v___x_672_);
v___x_674_ = l_System_FilePath_normalize(v_leanLibDir_670_);
v___x_675_ = l_Lake_joinRelative(v___x_673_, v___x_674_);
v___x_676_ = l_Lean_modToFilePath(v___x_675_, v_name_667_, v___x_671_);
lean_dec_ref(v___x_675_);
return v___x_676_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_oleanPrivateFile(lean_object* v_self_678_){
_start:
{
lean_object* v_lib_679_; lean_object* v_pkg_680_; lean_object* v_config_681_; lean_object* v_name_682_; lean_object* v_dir_683_; lean_object* v_buildDir_684_; lean_object* v_leanLibDir_685_; lean_object* v___x_686_; lean_object* v___x_687_; lean_object* v___x_688_; lean_object* v___x_689_; lean_object* v___x_690_; lean_object* v___x_691_; 
v_lib_679_ = lean_ctor_get(v_self_678_, 0);
v_pkg_680_ = lean_ctor_get(v_lib_679_, 0);
lean_inc_ref(v_pkg_680_);
v_config_681_ = lean_ctor_get(v_pkg_680_, 6);
lean_inc_ref(v_config_681_);
v_name_682_ = lean_ctor_get(v_self_678_, 1);
lean_inc(v_name_682_);
lean_dec_ref(v_self_678_);
v_dir_683_ = lean_ctor_get(v_pkg_680_, 4);
lean_inc_ref(v_dir_683_);
lean_dec_ref(v_pkg_680_);
v_buildDir_684_ = lean_ctor_get(v_config_681_, 5);
lean_inc_ref(v_buildDir_684_);
v_leanLibDir_685_ = lean_ctor_get(v_config_681_, 6);
lean_inc_ref(v_leanLibDir_685_);
lean_dec_ref(v_config_681_);
v___x_686_ = ((lean_object*)(l_Lake_Module_oleanPrivateFile___closed__0));
v___x_687_ = l_System_FilePath_normalize(v_buildDir_684_);
v___x_688_ = l_Lake_joinRelative(v_dir_683_, v___x_687_);
v___x_689_ = l_System_FilePath_normalize(v_leanLibDir_685_);
v___x_690_ = l_Lake_joinRelative(v___x_688_, v___x_689_);
v___x_691_ = l_Lean_modToFilePath(v___x_690_, v_name_682_, v___x_686_);
lean_dec_ref(v___x_690_);
return v___x_691_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_ileanFile(lean_object* v_self_693_){
_start:
{
lean_object* v_lib_694_; lean_object* v_pkg_695_; lean_object* v_config_696_; lean_object* v_name_697_; lean_object* v_dir_698_; lean_object* v_buildDir_699_; lean_object* v_leanLibDir_700_; lean_object* v___x_701_; lean_object* v___x_702_; lean_object* v___x_703_; lean_object* v___x_704_; lean_object* v___x_705_; lean_object* v___x_706_; 
v_lib_694_ = lean_ctor_get(v_self_693_, 0);
v_pkg_695_ = lean_ctor_get(v_lib_694_, 0);
lean_inc_ref(v_pkg_695_);
v_config_696_ = lean_ctor_get(v_pkg_695_, 6);
lean_inc_ref(v_config_696_);
v_name_697_ = lean_ctor_get(v_self_693_, 1);
lean_inc(v_name_697_);
lean_dec_ref(v_self_693_);
v_dir_698_ = lean_ctor_get(v_pkg_695_, 4);
lean_inc_ref(v_dir_698_);
lean_dec_ref(v_pkg_695_);
v_buildDir_699_ = lean_ctor_get(v_config_696_, 5);
lean_inc_ref(v_buildDir_699_);
v_leanLibDir_700_ = lean_ctor_get(v_config_696_, 6);
lean_inc_ref(v_leanLibDir_700_);
lean_dec_ref(v_config_696_);
v___x_701_ = ((lean_object*)(l_Lake_Module_ileanFile___closed__0));
v___x_702_ = l_System_FilePath_normalize(v_buildDir_699_);
v___x_703_ = l_Lake_joinRelative(v_dir_698_, v___x_702_);
v___x_704_ = l_System_FilePath_normalize(v_leanLibDir_700_);
v___x_705_ = l_Lake_joinRelative(v___x_703_, v___x_704_);
v___x_706_ = l_Lean_modToFilePath(v___x_705_, v_name_697_, v___x_701_);
lean_dec_ref(v___x_705_);
return v___x_706_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_irSigFile(lean_object* v_self_708_){
_start:
{
lean_object* v_lib_709_; lean_object* v_pkg_710_; lean_object* v_config_711_; lean_object* v_name_712_; lean_object* v_dir_713_; lean_object* v_buildDir_714_; lean_object* v_leanLibDir_715_; lean_object* v___x_716_; lean_object* v___x_717_; lean_object* v___x_718_; lean_object* v___x_719_; lean_object* v___x_720_; lean_object* v___x_721_; 
v_lib_709_ = lean_ctor_get(v_self_708_, 0);
v_pkg_710_ = lean_ctor_get(v_lib_709_, 0);
lean_inc_ref(v_pkg_710_);
v_config_711_ = lean_ctor_get(v_pkg_710_, 6);
lean_inc_ref(v_config_711_);
v_name_712_ = lean_ctor_get(v_self_708_, 1);
lean_inc(v_name_712_);
lean_dec_ref(v_self_708_);
v_dir_713_ = lean_ctor_get(v_pkg_710_, 4);
lean_inc_ref(v_dir_713_);
lean_dec_ref(v_pkg_710_);
v_buildDir_714_ = lean_ctor_get(v_config_711_, 5);
lean_inc_ref(v_buildDir_714_);
v_leanLibDir_715_ = lean_ctor_get(v_config_711_, 6);
lean_inc_ref(v_leanLibDir_715_);
lean_dec_ref(v_config_711_);
v___x_716_ = ((lean_object*)(l_Lake_Module_irSigFile___closed__0));
v___x_717_ = l_System_FilePath_normalize(v_buildDir_714_);
v___x_718_ = l_Lake_joinRelative(v_dir_713_, v___x_717_);
v___x_719_ = l_System_FilePath_normalize(v_leanLibDir_715_);
v___x_720_ = l_Lake_joinRelative(v___x_718_, v___x_719_);
v___x_721_ = l_Lean_modToFilePath(v___x_720_, v_name_712_, v___x_716_);
lean_dec_ref(v___x_720_);
return v___x_721_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_irFile(lean_object* v_self_723_){
_start:
{
lean_object* v_lib_724_; lean_object* v_pkg_725_; lean_object* v_config_726_; lean_object* v_name_727_; lean_object* v_dir_728_; lean_object* v_buildDir_729_; lean_object* v_leanLibDir_730_; lean_object* v___x_731_; lean_object* v___x_732_; lean_object* v___x_733_; lean_object* v___x_734_; lean_object* v___x_735_; lean_object* v___x_736_; 
v_lib_724_ = lean_ctor_get(v_self_723_, 0);
v_pkg_725_ = lean_ctor_get(v_lib_724_, 0);
lean_inc_ref(v_pkg_725_);
v_config_726_ = lean_ctor_get(v_pkg_725_, 6);
lean_inc_ref(v_config_726_);
v_name_727_ = lean_ctor_get(v_self_723_, 1);
lean_inc(v_name_727_);
lean_dec_ref(v_self_723_);
v_dir_728_ = lean_ctor_get(v_pkg_725_, 4);
lean_inc_ref(v_dir_728_);
lean_dec_ref(v_pkg_725_);
v_buildDir_729_ = lean_ctor_get(v_config_726_, 5);
lean_inc_ref(v_buildDir_729_);
v_leanLibDir_730_ = lean_ctor_get(v_config_726_, 6);
lean_inc_ref(v_leanLibDir_730_);
lean_dec_ref(v_config_726_);
v___x_731_ = ((lean_object*)(l_Lake_Module_irFile___closed__0));
v___x_732_ = l_System_FilePath_normalize(v_buildDir_729_);
v___x_733_ = l_Lake_joinRelative(v_dir_728_, v___x_732_);
v___x_734_ = l_System_FilePath_normalize(v_leanLibDir_730_);
v___x_735_ = l_Lake_joinRelative(v___x_733_, v___x_734_);
v___x_736_ = l_Lean_modToFilePath(v___x_735_, v_name_727_, v___x_731_);
lean_dec_ref(v___x_735_);
return v___x_736_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_traceFile(lean_object* v_self_738_){
_start:
{
lean_object* v_lib_739_; lean_object* v_pkg_740_; lean_object* v_config_741_; lean_object* v_name_742_; lean_object* v_dir_743_; lean_object* v_buildDir_744_; lean_object* v_leanLibDir_745_; lean_object* v___x_746_; lean_object* v___x_747_; lean_object* v___x_748_; lean_object* v___x_749_; lean_object* v___x_750_; lean_object* v___x_751_; 
v_lib_739_ = lean_ctor_get(v_self_738_, 0);
v_pkg_740_ = lean_ctor_get(v_lib_739_, 0);
lean_inc_ref(v_pkg_740_);
v_config_741_ = lean_ctor_get(v_pkg_740_, 6);
lean_inc_ref(v_config_741_);
v_name_742_ = lean_ctor_get(v_self_738_, 1);
lean_inc(v_name_742_);
lean_dec_ref(v_self_738_);
v_dir_743_ = lean_ctor_get(v_pkg_740_, 4);
lean_inc_ref(v_dir_743_);
lean_dec_ref(v_pkg_740_);
v_buildDir_744_ = lean_ctor_get(v_config_741_, 5);
lean_inc_ref(v_buildDir_744_);
v_leanLibDir_745_ = lean_ctor_get(v_config_741_, 6);
lean_inc_ref(v_leanLibDir_745_);
lean_dec_ref(v_config_741_);
v___x_746_ = ((lean_object*)(l_Lake_Module_traceFile___closed__0));
v___x_747_ = l_System_FilePath_normalize(v_buildDir_744_);
v___x_748_ = l_Lake_joinRelative(v_dir_743_, v___x_747_);
v___x_749_ = l_System_FilePath_normalize(v_leanLibDir_745_);
v___x_750_ = l_Lake_joinRelative(v___x_748_, v___x_749_);
v___x_751_ = l_Lean_modToFilePath(v___x_750_, v_name_742_, v___x_746_);
lean_dec_ref(v___x_750_);
return v___x_751_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_irTraceFile(lean_object* v_self_753_){
_start:
{
lean_object* v_lib_754_; lean_object* v_pkg_755_; lean_object* v_config_756_; lean_object* v_name_757_; lean_object* v_dir_758_; lean_object* v_buildDir_759_; lean_object* v_leanLibDir_760_; lean_object* v___x_761_; lean_object* v___x_762_; lean_object* v___x_763_; lean_object* v___x_764_; lean_object* v___x_765_; lean_object* v___x_766_; 
v_lib_754_ = lean_ctor_get(v_self_753_, 0);
v_pkg_755_ = lean_ctor_get(v_lib_754_, 0);
lean_inc_ref(v_pkg_755_);
v_config_756_ = lean_ctor_get(v_pkg_755_, 6);
lean_inc_ref(v_config_756_);
v_name_757_ = lean_ctor_get(v_self_753_, 1);
lean_inc(v_name_757_);
lean_dec_ref(v_self_753_);
v_dir_758_ = lean_ctor_get(v_pkg_755_, 4);
lean_inc_ref(v_dir_758_);
lean_dec_ref(v_pkg_755_);
v_buildDir_759_ = lean_ctor_get(v_config_756_, 5);
lean_inc_ref(v_buildDir_759_);
v_leanLibDir_760_ = lean_ctor_get(v_config_756_, 6);
lean_inc_ref(v_leanLibDir_760_);
lean_dec_ref(v_config_756_);
v___x_761_ = ((lean_object*)(l_Lake_Module_irTraceFile___closed__0));
v___x_762_ = l_System_FilePath_normalize(v_buildDir_759_);
v___x_763_ = l_Lake_joinRelative(v_dir_758_, v___x_762_);
v___x_764_ = l_System_FilePath_normalize(v_leanLibDir_760_);
v___x_765_ = l_Lake_joinRelative(v___x_763_, v___x_764_);
v___x_766_ = l_Lean_modToFilePath(v___x_765_, v_name_757_, v___x_761_);
lean_dec_ref(v___x_765_);
return v___x_766_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_irPath(lean_object* v_ext_767_, lean_object* v_self_768_){
_start:
{
lean_object* v_lib_769_; lean_object* v_pkg_770_; lean_object* v_config_771_; lean_object* v_name_772_; lean_object* v_dir_773_; lean_object* v_buildDir_774_; lean_object* v_irDir_775_; lean_object* v___x_776_; lean_object* v___x_777_; lean_object* v___x_778_; lean_object* v___x_779_; lean_object* v___x_780_; 
v_lib_769_ = lean_ctor_get(v_self_768_, 0);
v_pkg_770_ = lean_ctor_get(v_lib_769_, 0);
lean_inc_ref(v_pkg_770_);
v_config_771_ = lean_ctor_get(v_pkg_770_, 6);
lean_inc_ref(v_config_771_);
v_name_772_ = lean_ctor_get(v_self_768_, 1);
lean_inc(v_name_772_);
lean_dec_ref(v_self_768_);
v_dir_773_ = lean_ctor_get(v_pkg_770_, 4);
lean_inc_ref(v_dir_773_);
lean_dec_ref(v_pkg_770_);
v_buildDir_774_ = lean_ctor_get(v_config_771_, 5);
lean_inc_ref(v_buildDir_774_);
v_irDir_775_ = lean_ctor_get(v_config_771_, 9);
lean_inc_ref(v_irDir_775_);
lean_dec_ref(v_config_771_);
v___x_776_ = l_System_FilePath_normalize(v_buildDir_774_);
v___x_777_ = l_Lake_joinRelative(v_dir_773_, v___x_776_);
v___x_778_ = l_System_FilePath_normalize(v_irDir_775_);
v___x_779_ = l_Lake_joinRelative(v___x_777_, v___x_778_);
v___x_780_ = l_Lean_modToFilePath(v___x_779_, v_name_772_, v_ext_767_);
lean_dec_ref(v___x_779_);
return v___x_780_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_irPath___boxed(lean_object* v_ext_781_, lean_object* v_self_782_){
_start:
{
lean_object* v_res_783_; 
v_res_783_ = l_Lake_Module_irPath(v_ext_781_, v_self_782_);
lean_dec_ref(v_ext_781_);
return v_res_783_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_irDir(lean_object* v_self_784_){
_start:
{
lean_object* v_lib_785_; lean_object* v_pkg_786_; lean_object* v_config_787_; lean_object* v_name_788_; lean_object* v_dir_789_; lean_object* v_buildDir_790_; lean_object* v_irDir_791_; lean_object* v___x_792_; lean_object* v___x_793_; lean_object* v___x_794_; lean_object* v___x_795_; lean_object* v___x_796_; lean_object* v___x_797_; lean_object* v___x_798_; 
v_lib_785_ = lean_ctor_get(v_self_784_, 0);
v_pkg_786_ = lean_ctor_get(v_lib_785_, 0);
lean_inc_ref(v_pkg_786_);
v_config_787_ = lean_ctor_get(v_pkg_786_, 6);
lean_inc_ref(v_config_787_);
v_name_788_ = lean_ctor_get(v_self_784_, 1);
lean_inc(v_name_788_);
lean_dec_ref(v_self_784_);
v_dir_789_ = lean_ctor_get(v_pkg_786_, 4);
lean_inc_ref(v_dir_789_);
lean_dec_ref(v_pkg_786_);
v_buildDir_790_ = lean_ctor_get(v_config_787_, 5);
lean_inc_ref(v_buildDir_790_);
v_irDir_791_ = lean_ctor_get(v_config_787_, 9);
lean_inc_ref(v_irDir_791_);
lean_dec_ref(v_config_787_);
v___x_792_ = l_System_FilePath_normalize(v_buildDir_790_);
v___x_793_ = l_Lake_joinRelative(v_dir_789_, v___x_792_);
v___x_794_ = l_System_FilePath_normalize(v_irDir_791_);
v___x_795_ = l_Lake_joinRelative(v___x_793_, v___x_794_);
v___x_796_ = l_Lean_Name_getPrefix(v_name_788_);
lean_dec(v_name_788_);
v___x_797_ = ((lean_object*)(l_String_dropSuffix_x3f___at___00Lake_LeanLib_findModuleBySrc_x3f_spec__3___redArg___closed__0));
v___x_798_ = l_Lean_modToFilePath(v___x_795_, v___x_796_, v___x_797_);
lean_dec_ref(v___x_795_);
return v___x_798_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_setupFile(lean_object* v_self_800_){
_start:
{
lean_object* v_lib_801_; lean_object* v_pkg_802_; lean_object* v_config_803_; lean_object* v_name_804_; lean_object* v_dir_805_; lean_object* v_buildDir_806_; lean_object* v_irDir_807_; lean_object* v___x_808_; lean_object* v___x_809_; lean_object* v___x_810_; lean_object* v___x_811_; lean_object* v___x_812_; lean_object* v___x_813_; 
v_lib_801_ = lean_ctor_get(v_self_800_, 0);
v_pkg_802_ = lean_ctor_get(v_lib_801_, 0);
lean_inc_ref(v_pkg_802_);
v_config_803_ = lean_ctor_get(v_pkg_802_, 6);
lean_inc_ref(v_config_803_);
v_name_804_ = lean_ctor_get(v_self_800_, 1);
lean_inc(v_name_804_);
lean_dec_ref(v_self_800_);
v_dir_805_ = lean_ctor_get(v_pkg_802_, 4);
lean_inc_ref(v_dir_805_);
lean_dec_ref(v_pkg_802_);
v_buildDir_806_ = lean_ctor_get(v_config_803_, 5);
lean_inc_ref(v_buildDir_806_);
v_irDir_807_ = lean_ctor_get(v_config_803_, 9);
lean_inc_ref(v_irDir_807_);
lean_dec_ref(v_config_803_);
v___x_808_ = ((lean_object*)(l_Lake_Module_setupFile___closed__0));
v___x_809_ = l_System_FilePath_normalize(v_buildDir_806_);
v___x_810_ = l_Lake_joinRelative(v_dir_805_, v___x_809_);
v___x_811_ = l_System_FilePath_normalize(v_irDir_807_);
v___x_812_ = l_Lake_joinRelative(v___x_810_, v___x_811_);
v___x_813_ = l_Lean_modToFilePath(v___x_812_, v_name_804_, v___x_808_);
lean_dec_ref(v___x_812_);
return v___x_813_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_irSetupFile(lean_object* v_self_815_){
_start:
{
lean_object* v_lib_816_; lean_object* v_pkg_817_; lean_object* v_config_818_; lean_object* v_name_819_; lean_object* v_dir_820_; lean_object* v_buildDir_821_; lean_object* v_irDir_822_; lean_object* v___x_823_; lean_object* v___x_824_; lean_object* v___x_825_; lean_object* v___x_826_; lean_object* v___x_827_; lean_object* v___x_828_; 
v_lib_816_ = lean_ctor_get(v_self_815_, 0);
v_pkg_817_ = lean_ctor_get(v_lib_816_, 0);
lean_inc_ref(v_pkg_817_);
v_config_818_ = lean_ctor_get(v_pkg_817_, 6);
lean_inc_ref(v_config_818_);
v_name_819_ = lean_ctor_get(v_self_815_, 1);
lean_inc(v_name_819_);
lean_dec_ref(v_self_815_);
v_dir_820_ = lean_ctor_get(v_pkg_817_, 4);
lean_inc_ref(v_dir_820_);
lean_dec_ref(v_pkg_817_);
v_buildDir_821_ = lean_ctor_get(v_config_818_, 5);
lean_inc_ref(v_buildDir_821_);
v_irDir_822_ = lean_ctor_get(v_config_818_, 9);
lean_inc_ref(v_irDir_822_);
lean_dec_ref(v_config_818_);
v___x_823_ = ((lean_object*)(l_Lake_Module_irSetupFile___closed__0));
v___x_824_ = l_System_FilePath_normalize(v_buildDir_821_);
v___x_825_ = l_Lake_joinRelative(v_dir_820_, v___x_824_);
v___x_826_ = l_System_FilePath_normalize(v_irDir_822_);
v___x_827_ = l_Lake_joinRelative(v___x_825_, v___x_826_);
v___x_828_ = l_Lean_modToFilePath(v___x_827_, v_name_819_, v___x_823_);
lean_dec_ref(v___x_827_);
return v___x_828_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_cFile(lean_object* v_self_830_){
_start:
{
lean_object* v_lib_831_; lean_object* v_pkg_832_; lean_object* v_config_833_; lean_object* v_name_834_; lean_object* v_dir_835_; lean_object* v_buildDir_836_; lean_object* v_irDir_837_; lean_object* v___x_838_; lean_object* v___x_839_; lean_object* v___x_840_; lean_object* v___x_841_; lean_object* v___x_842_; lean_object* v___x_843_; 
v_lib_831_ = lean_ctor_get(v_self_830_, 0);
v_pkg_832_ = lean_ctor_get(v_lib_831_, 0);
lean_inc_ref(v_pkg_832_);
v_config_833_ = lean_ctor_get(v_pkg_832_, 6);
lean_inc_ref(v_config_833_);
v_name_834_ = lean_ctor_get(v_self_830_, 1);
lean_inc(v_name_834_);
lean_dec_ref(v_self_830_);
v_dir_835_ = lean_ctor_get(v_pkg_832_, 4);
lean_inc_ref(v_dir_835_);
lean_dec_ref(v_pkg_832_);
v_buildDir_836_ = lean_ctor_get(v_config_833_, 5);
lean_inc_ref(v_buildDir_836_);
v_irDir_837_ = lean_ctor_get(v_config_833_, 9);
lean_inc_ref(v_irDir_837_);
lean_dec_ref(v_config_833_);
v___x_838_ = ((lean_object*)(l_Lake_Module_cFile___closed__0));
v___x_839_ = l_System_FilePath_normalize(v_buildDir_836_);
v___x_840_ = l_Lake_joinRelative(v_dir_835_, v___x_839_);
v___x_841_ = l_System_FilePath_normalize(v_irDir_837_);
v___x_842_ = l_Lake_joinRelative(v___x_840_, v___x_841_);
v___x_843_ = l_Lean_modToFilePath(v___x_842_, v_name_834_, v___x_838_);
lean_dec_ref(v___x_842_);
return v___x_843_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_coExportFile(lean_object* v_self_845_){
_start:
{
lean_object* v_lib_846_; lean_object* v_pkg_847_; lean_object* v_config_848_; lean_object* v_name_849_; lean_object* v_dir_850_; lean_object* v_buildDir_851_; lean_object* v_irDir_852_; lean_object* v___x_853_; lean_object* v___x_854_; lean_object* v___x_855_; lean_object* v___x_856_; lean_object* v___x_857_; lean_object* v___x_858_; 
v_lib_846_ = lean_ctor_get(v_self_845_, 0);
v_pkg_847_ = lean_ctor_get(v_lib_846_, 0);
lean_inc_ref(v_pkg_847_);
v_config_848_ = lean_ctor_get(v_pkg_847_, 6);
lean_inc_ref(v_config_848_);
v_name_849_ = lean_ctor_get(v_self_845_, 1);
lean_inc(v_name_849_);
lean_dec_ref(v_self_845_);
v_dir_850_ = lean_ctor_get(v_pkg_847_, 4);
lean_inc_ref(v_dir_850_);
lean_dec_ref(v_pkg_847_);
v_buildDir_851_ = lean_ctor_get(v_config_848_, 5);
lean_inc_ref(v_buildDir_851_);
v_irDir_852_ = lean_ctor_get(v_config_848_, 9);
lean_inc_ref(v_irDir_852_);
lean_dec_ref(v_config_848_);
v___x_853_ = ((lean_object*)(l_Lake_Module_coExportFile___closed__0));
v___x_854_ = l_System_FilePath_normalize(v_buildDir_851_);
v___x_855_ = l_Lake_joinRelative(v_dir_850_, v___x_854_);
v___x_856_ = l_System_FilePath_normalize(v_irDir_852_);
v___x_857_ = l_Lake_joinRelative(v___x_855_, v___x_856_);
v___x_858_ = l_Lean_modToFilePath(v___x_857_, v_name_849_, v___x_853_);
lean_dec_ref(v___x_857_);
return v___x_858_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_coNoExportFile(lean_object* v_self_860_){
_start:
{
lean_object* v_lib_861_; lean_object* v_pkg_862_; lean_object* v_config_863_; lean_object* v_name_864_; lean_object* v_dir_865_; lean_object* v_buildDir_866_; lean_object* v_irDir_867_; lean_object* v___x_868_; lean_object* v___x_869_; lean_object* v___x_870_; lean_object* v___x_871_; lean_object* v___x_872_; lean_object* v___x_873_; 
v_lib_861_ = lean_ctor_get(v_self_860_, 0);
v_pkg_862_ = lean_ctor_get(v_lib_861_, 0);
lean_inc_ref(v_pkg_862_);
v_config_863_ = lean_ctor_get(v_pkg_862_, 6);
lean_inc_ref(v_config_863_);
v_name_864_ = lean_ctor_get(v_self_860_, 1);
lean_inc(v_name_864_);
lean_dec_ref(v_self_860_);
v_dir_865_ = lean_ctor_get(v_pkg_862_, 4);
lean_inc_ref(v_dir_865_);
lean_dec_ref(v_pkg_862_);
v_buildDir_866_ = lean_ctor_get(v_config_863_, 5);
lean_inc_ref(v_buildDir_866_);
v_irDir_867_ = lean_ctor_get(v_config_863_, 9);
lean_inc_ref(v_irDir_867_);
lean_dec_ref(v_config_863_);
v___x_868_ = ((lean_object*)(l_Lake_Module_coNoExportFile___closed__0));
v___x_869_ = l_System_FilePath_normalize(v_buildDir_866_);
v___x_870_ = l_Lake_joinRelative(v_dir_865_, v___x_869_);
v___x_871_ = l_System_FilePath_normalize(v_irDir_867_);
v___x_872_ = l_Lake_joinRelative(v___x_870_, v___x_871_);
v___x_873_ = l_Lean_modToFilePath(v___x_872_, v_name_864_, v___x_868_);
lean_dec_ref(v___x_872_);
return v___x_873_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_bcFile(lean_object* v_self_875_){
_start:
{
lean_object* v_lib_876_; lean_object* v_pkg_877_; lean_object* v_config_878_; lean_object* v_name_879_; lean_object* v_dir_880_; lean_object* v_buildDir_881_; lean_object* v_irDir_882_; lean_object* v___x_883_; lean_object* v___x_884_; lean_object* v___x_885_; lean_object* v___x_886_; lean_object* v___x_887_; lean_object* v___x_888_; 
v_lib_876_ = lean_ctor_get(v_self_875_, 0);
v_pkg_877_ = lean_ctor_get(v_lib_876_, 0);
lean_inc_ref(v_pkg_877_);
v_config_878_ = lean_ctor_get(v_pkg_877_, 6);
lean_inc_ref(v_config_878_);
v_name_879_ = lean_ctor_get(v_self_875_, 1);
lean_inc(v_name_879_);
lean_dec_ref(v_self_875_);
v_dir_880_ = lean_ctor_get(v_pkg_877_, 4);
lean_inc_ref(v_dir_880_);
lean_dec_ref(v_pkg_877_);
v_buildDir_881_ = lean_ctor_get(v_config_878_, 5);
lean_inc_ref(v_buildDir_881_);
v_irDir_882_ = lean_ctor_get(v_config_878_, 9);
lean_inc_ref(v_irDir_882_);
lean_dec_ref(v_config_878_);
v___x_883_ = ((lean_object*)(l_Lake_Module_bcFile___closed__0));
v___x_884_ = l_System_FilePath_normalize(v_buildDir_881_);
v___x_885_ = l_Lake_joinRelative(v_dir_880_, v___x_884_);
v___x_886_ = l_System_FilePath_normalize(v_irDir_882_);
v___x_887_ = l_Lake_joinRelative(v___x_885_, v___x_886_);
v___x_888_ = l_Lean_modToFilePath(v___x_887_, v_name_879_, v___x_883_);
lean_dec_ref(v___x_887_);
return v___x_888_;
}
}
static uint8_t _init_l_Lake_Module_bcFile_x3f___closed__0(void){
_start:
{
lean_object* v___x_889_; uint8_t v___x_890_; 
v___x_889_ = lean_box(0);
v___x_890_ = lean_internal_has_llvm_backend(v___x_889_);
return v___x_890_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_bcFile_x3f(lean_object* v_self_891_){
_start:
{
uint8_t v___x_892_; 
v___x_892_ = lean_uint8_once(&l_Lake_Module_bcFile_x3f___closed__0, &l_Lake_Module_bcFile_x3f___closed__0_once, _init_l_Lake_Module_bcFile_x3f___closed__0);
if (v___x_892_ == 0)
{
lean_object* v___x_893_; 
lean_dec_ref(v_self_891_);
v___x_893_ = lean_box(0);
return v___x_893_;
}
else
{
lean_object* v_lib_894_; lean_object* v_pkg_895_; lean_object* v_config_896_; lean_object* v_name_897_; lean_object* v_dir_898_; lean_object* v_buildDir_899_; lean_object* v_irDir_900_; lean_object* v___x_901_; lean_object* v___x_902_; lean_object* v___x_903_; lean_object* v___x_904_; lean_object* v___x_905_; lean_object* v___x_906_; lean_object* v___x_907_; 
v_lib_894_ = lean_ctor_get(v_self_891_, 0);
v_pkg_895_ = lean_ctor_get(v_lib_894_, 0);
lean_inc_ref(v_pkg_895_);
v_config_896_ = lean_ctor_get(v_pkg_895_, 6);
lean_inc_ref(v_config_896_);
v_name_897_ = lean_ctor_get(v_self_891_, 1);
lean_inc(v_name_897_);
lean_dec_ref(v_self_891_);
v_dir_898_ = lean_ctor_get(v_pkg_895_, 4);
lean_inc_ref(v_dir_898_);
lean_dec_ref(v_pkg_895_);
v_buildDir_899_ = lean_ctor_get(v_config_896_, 5);
lean_inc_ref(v_buildDir_899_);
v_irDir_900_ = lean_ctor_get(v_config_896_, 9);
lean_inc_ref(v_irDir_900_);
lean_dec_ref(v_config_896_);
v___x_901_ = ((lean_object*)(l_Lake_Module_bcFile___closed__0));
v___x_902_ = l_System_FilePath_normalize(v_buildDir_899_);
v___x_903_ = l_Lake_joinRelative(v_dir_898_, v___x_902_);
v___x_904_ = l_System_FilePath_normalize(v_irDir_900_);
v___x_905_ = l_Lake_joinRelative(v___x_903_, v___x_904_);
v___x_906_ = l_Lean_modToFilePath(v___x_905_, v_name_897_, v___x_901_);
lean_dec_ref(v___x_905_);
v___x_907_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_907_, 0, v___x_906_);
return v___x_907_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_bcoFile(lean_object* v_self_909_){
_start:
{
lean_object* v_lib_910_; lean_object* v_pkg_911_; lean_object* v_config_912_; lean_object* v_name_913_; lean_object* v_dir_914_; lean_object* v_buildDir_915_; lean_object* v_irDir_916_; lean_object* v___x_917_; lean_object* v___x_918_; lean_object* v___x_919_; lean_object* v___x_920_; lean_object* v___x_921_; lean_object* v___x_922_; 
v_lib_910_ = lean_ctor_get(v_self_909_, 0);
v_pkg_911_ = lean_ctor_get(v_lib_910_, 0);
lean_inc_ref(v_pkg_911_);
v_config_912_ = lean_ctor_get(v_pkg_911_, 6);
lean_inc_ref(v_config_912_);
v_name_913_ = lean_ctor_get(v_self_909_, 1);
lean_inc(v_name_913_);
lean_dec_ref(v_self_909_);
v_dir_914_ = lean_ctor_get(v_pkg_911_, 4);
lean_inc_ref(v_dir_914_);
lean_dec_ref(v_pkg_911_);
v_buildDir_915_ = lean_ctor_get(v_config_912_, 5);
lean_inc_ref(v_buildDir_915_);
v_irDir_916_ = lean_ctor_get(v_config_912_, 9);
lean_inc_ref(v_irDir_916_);
lean_dec_ref(v_config_912_);
v___x_917_ = ((lean_object*)(l_Lake_Module_bcoFile___closed__0));
v___x_918_ = l_System_FilePath_normalize(v_buildDir_915_);
v___x_919_ = l_Lake_joinRelative(v_dir_914_, v___x_918_);
v___x_920_ = l_System_FilePath_normalize(v_irDir_916_);
v___x_921_ = l_Lake_joinRelative(v___x_919_, v___x_920_);
v___x_922_ = l_Lean_modToFilePath(v___x_921_, v_name_913_, v___x_917_);
lean_dec_ref(v___x_921_);
return v___x_922_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_ltarFile(lean_object* v_self_924_){
_start:
{
lean_object* v_lib_925_; lean_object* v_pkg_926_; lean_object* v_config_927_; lean_object* v_name_928_; lean_object* v_dir_929_; lean_object* v_buildDir_930_; lean_object* v_irDir_931_; lean_object* v___x_932_; lean_object* v___x_933_; lean_object* v___x_934_; lean_object* v___x_935_; lean_object* v___x_936_; lean_object* v___x_937_; 
v_lib_925_ = lean_ctor_get(v_self_924_, 0);
v_pkg_926_ = lean_ctor_get(v_lib_925_, 0);
lean_inc_ref(v_pkg_926_);
v_config_927_ = lean_ctor_get(v_pkg_926_, 6);
lean_inc_ref(v_config_927_);
v_name_928_ = lean_ctor_get(v_self_924_, 1);
lean_inc(v_name_928_);
lean_dec_ref(v_self_924_);
v_dir_929_ = lean_ctor_get(v_pkg_926_, 4);
lean_inc_ref(v_dir_929_);
lean_dec_ref(v_pkg_926_);
v_buildDir_930_ = lean_ctor_get(v_config_927_, 5);
lean_inc_ref(v_buildDir_930_);
v_irDir_931_ = lean_ctor_get(v_config_927_, 9);
lean_inc_ref(v_irDir_931_);
lean_dec_ref(v_config_927_);
v___x_932_ = ((lean_object*)(l_Lake_Module_ltarFile___closed__0));
v___x_933_ = l_System_FilePath_normalize(v_buildDir_930_);
v___x_934_ = l_Lake_joinRelative(v_dir_929_, v___x_933_);
v___x_935_ = l_System_FilePath_normalize(v_irDir_931_);
v___x_936_ = l_Lake_joinRelative(v___x_934_, v___x_935_);
v___x_937_ = l_Lean_modToFilePath(v___x_936_, v_name_928_, v___x_932_);
lean_dec_ref(v___x_936_);
return v___x_937_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_dynlibName(lean_object* v_self_940_){
_start:
{
lean_object* v_lib_941_; lean_object* v_name_942_; lean_object* v_pkg_943_; lean_object* v___x_944_; lean_object* v___x_945_; 
v_lib_941_ = lean_ctor_get(v_self_940_, 0);
lean_inc_ref(v_lib_941_);
v_name_942_ = lean_ctor_get(v_self_940_, 1);
lean_inc(v_name_942_);
lean_dec_ref(v_self_940_);
v_pkg_943_ = lean_ctor_get(v_lib_941_, 0);
lean_inc_ref(v_pkg_943_);
lean_dec_ref(v_lib_941_);
v___x_944_ = l_Lake_Package_id_x3f(v_pkg_943_);
v___x_945_ = l_Lean_mkModuleInitializationStem(v_name_942_, v___x_944_);
lean_dec(v___x_944_);
return v___x_945_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_dynlibFile(lean_object* v_self_947_){
_start:
{
lean_object* v_lib_948_; lean_object* v_pkg_949_; lean_object* v_config_950_; lean_object* v_name_951_; lean_object* v_dir_952_; lean_object* v_buildDir_953_; lean_object* v_leanLibDir_954_; lean_object* v___x_955_; lean_object* v___x_956_; lean_object* v___x_957_; lean_object* v___x_958_; lean_object* v___x_959_; lean_object* v___x_960_; lean_object* v___x_961_; lean_object* v___x_962_; lean_object* v___x_963_; lean_object* v___x_964_; lean_object* v___x_965_; 
v_lib_948_ = lean_ctor_get(v_self_947_, 0);
v_pkg_949_ = lean_ctor_get(v_lib_948_, 0);
lean_inc_ref(v_pkg_949_);
v_config_950_ = lean_ctor_get(v_pkg_949_, 6);
v_name_951_ = lean_ctor_get(v_self_947_, 1);
lean_inc(v_name_951_);
lean_dec_ref(v_self_947_);
v_dir_952_ = lean_ctor_get(v_pkg_949_, 4);
v_buildDir_953_ = lean_ctor_get(v_config_950_, 5);
v_leanLibDir_954_ = lean_ctor_get(v_config_950_, 6);
lean_inc_ref(v_buildDir_953_);
v___x_955_ = l_System_FilePath_normalize(v_buildDir_953_);
lean_inc_ref(v_dir_952_);
v___x_956_ = l_Lake_joinRelative(v_dir_952_, v___x_955_);
lean_inc_ref(v_leanLibDir_954_);
v___x_957_ = l_System_FilePath_normalize(v_leanLibDir_954_);
v___x_958_ = l_Lake_joinRelative(v___x_956_, v___x_957_);
v___x_959_ = l_Lake_Package_id_x3f(v_pkg_949_);
v___x_960_ = l_Lean_mkModuleInitializationStem(v_name_951_, v___x_959_);
lean_dec(v___x_959_);
v___x_961_ = ((lean_object*)(l_Lake_Module_dynlibFile___closed__0));
v___x_962_ = lean_string_append(v___x_960_, v___x_961_);
v___x_963_ = l_Lake_sharedLibExt;
v___x_964_ = lean_string_append(v___x_962_, v___x_963_);
v___x_965_ = l_Lake_joinRelative(v___x_958_, v___x_964_);
return v___x_965_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_serverOptions(lean_object* v_self_966_){
_start:
{
lean_object* v_lib_967_; lean_object* v_pkg_968_; lean_object* v_config_969_; lean_object* v_toLeanConfig_970_; lean_object* v_config_971_; lean_object* v_toLeanConfig_972_; uint8_t v_buildType_973_; lean_object* v_leanOptions_974_; lean_object* v_moreServerOptions_975_; uint8_t v_buildType_976_; lean_object* v_leanOptions_977_; lean_object* v_moreServerOptions_978_; lean_object* v___x_979_; uint8_t v___y_981_; uint8_t v___x_989_; 
v_lib_967_ = lean_ctor_get(v_self_966_, 0);
v_pkg_968_ = lean_ctor_get(v_lib_967_, 0);
v_config_969_ = lean_ctor_get(v_pkg_968_, 6);
v_toLeanConfig_970_ = lean_ctor_get(v_config_969_, 1);
v_config_971_ = lean_ctor_get(v_lib_967_, 2);
v_toLeanConfig_972_ = lean_ctor_get(v_config_971_, 0);
v_buildType_973_ = lean_ctor_get_uint8(v_toLeanConfig_970_, sizeof(void*)*13);
v_leanOptions_974_ = lean_ctor_get(v_toLeanConfig_970_, 0);
v_moreServerOptions_975_ = lean_ctor_get(v_toLeanConfig_970_, 4);
v_buildType_976_ = lean_ctor_get_uint8(v_toLeanConfig_972_, sizeof(void*)*13);
v_leanOptions_977_ = lean_ctor_get(v_toLeanConfig_972_, 0);
v_moreServerOptions_978_ = lean_ctor_get(v_toLeanConfig_972_, 4);
v___x_979_ = lean_box(1);
v___x_989_ = l_Lake_instOrdBuildType_ord(v_buildType_973_, v_buildType_976_);
if (v___x_989_ == 2)
{
v___y_981_ = v_buildType_976_;
goto v___jp_980_;
}
else
{
v___y_981_ = v_buildType_973_;
goto v___jp_980_;
}
v___jp_980_:
{
lean_object* v___x_982_; lean_object* v___x_983_; lean_object* v___x_984_; lean_object* v___x_985_; lean_object* v___x_986_; lean_object* v___x_987_; lean_object* v___x_988_; 
v___x_982_ = l_Lake_BuildType_leanOptions(v___y_981_);
v___x_983_ = l_Lean_LeanOptions_append(v___x_979_, v___x_982_);
v___x_984_ = l_Lean_LeanOptions_ofArray(v_leanOptions_974_);
v___x_985_ = l_Lean_LeanOptions_appendArray(v___x_984_, v_moreServerOptions_975_);
v___x_986_ = l_Lean_LeanOptions_append(v___x_983_, v___x_985_);
v___x_987_ = l_Lean_LeanOptions_appendArray(v___x_986_, v_leanOptions_977_);
v___x_988_ = l_Lean_LeanOptions_appendArray(v___x_987_, v_moreServerOptions_978_);
return v___x_988_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_serverOptions___boxed(lean_object* v_self_990_){
_start:
{
lean_object* v_res_991_; 
v_res_991_ = l_Lake_Module_serverOptions(v_self_990_);
lean_dec_ref(v_self_990_);
return v_res_991_;
}
}
LEAN_EXPORT uint8_t l_Lake_Module_buildType(lean_object* v_self_992_){
_start:
{
lean_object* v_lib_993_; lean_object* v_pkg_994_; lean_object* v_config_995_; lean_object* v_toLeanConfig_996_; lean_object* v_config_997_; lean_object* v_toLeanConfig_998_; uint8_t v_buildType_999_; uint8_t v_buildType_1000_; uint8_t v___x_1001_; 
v_lib_993_ = lean_ctor_get(v_self_992_, 0);
v_pkg_994_ = lean_ctor_get(v_lib_993_, 0);
v_config_995_ = lean_ctor_get(v_pkg_994_, 6);
v_toLeanConfig_996_ = lean_ctor_get(v_config_995_, 1);
v_config_997_ = lean_ctor_get(v_lib_993_, 2);
v_toLeanConfig_998_ = lean_ctor_get(v_config_997_, 0);
v_buildType_999_ = lean_ctor_get_uint8(v_toLeanConfig_996_, sizeof(void*)*13);
v_buildType_1000_ = lean_ctor_get_uint8(v_toLeanConfig_998_, sizeof(void*)*13);
v___x_1001_ = l_Lake_instOrdBuildType_ord(v_buildType_999_, v_buildType_1000_);
if (v___x_1001_ == 2)
{
return v_buildType_1000_;
}
else
{
return v_buildType_999_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_buildType___boxed(lean_object* v_self_1002_){
_start:
{
uint8_t v_res_1003_; lean_object* v_r_1004_; 
v_res_1003_ = l_Lake_Module_buildType(v_self_1002_);
lean_dec_ref(v_self_1002_);
v_r_1004_ = lean_box(v_res_1003_);
return v_r_1004_;
}
}
LEAN_EXPORT uint8_t l_Lake_Module_backend(lean_object* v_self_1005_){
_start:
{
lean_object* v_lib_1006_; lean_object* v_config_1007_; lean_object* v_toLeanConfig_1008_; lean_object* v_pkg_1009_; lean_object* v_config_1010_; lean_object* v_toLeanConfig_1011_; uint8_t v_backend_1012_; uint8_t v_backend_1013_; uint8_t v___x_1014_; 
v_lib_1006_ = lean_ctor_get(v_self_1005_, 0);
v_config_1007_ = lean_ctor_get(v_lib_1006_, 2);
v_toLeanConfig_1008_ = lean_ctor_get(v_config_1007_, 0);
v_pkg_1009_ = lean_ctor_get(v_lib_1006_, 0);
v_config_1010_ = lean_ctor_get(v_pkg_1009_, 6);
v_toLeanConfig_1011_ = lean_ctor_get(v_config_1010_, 1);
v_backend_1012_ = lean_ctor_get_uint8(v_toLeanConfig_1008_, sizeof(void*)*13 + 1);
v_backend_1013_ = lean_ctor_get_uint8(v_toLeanConfig_1011_, sizeof(void*)*13 + 1);
v___x_1014_ = l_Lake_Backend_orPreferLeft(v_backend_1012_, v_backend_1013_);
return v___x_1014_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_backend___boxed(lean_object* v_self_1015_){
_start:
{
uint8_t v_res_1016_; lean_object* v_r_1017_; 
v_res_1016_ = l_Lake_Module_backend(v_self_1015_);
lean_dec_ref(v_self_1015_);
v_r_1017_ = lean_box(v_res_1016_);
return v_r_1017_;
}
}
LEAN_EXPORT uint8_t l_Lake_Module_allowImportAll(lean_object* v_self_1018_){
_start:
{
lean_object* v_lib_1019_; lean_object* v_config_1020_; uint8_t v_allowImportAll_1021_; 
v_lib_1019_ = lean_ctor_get(v_self_1018_, 0);
v_config_1020_ = lean_ctor_get(v_lib_1019_, 2);
v_allowImportAll_1021_ = lean_ctor_get_uint8(v_config_1020_, sizeof(void*)*9 + 3);
if (v_allowImportAll_1021_ == 0)
{
lean_object* v_pkg_1022_; lean_object* v_config_1023_; uint8_t v_allowImportAll_1024_; 
v_pkg_1022_ = lean_ctor_get(v_lib_1019_, 0);
v_config_1023_ = lean_ctor_get(v_pkg_1022_, 6);
v_allowImportAll_1024_ = lean_ctor_get_uint8(v_config_1023_, sizeof(void*)*29 + 5);
return v_allowImportAll_1024_;
}
else
{
return v_allowImportAll_1021_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_allowImportAll___boxed(lean_object* v_self_1025_){
_start:
{
uint8_t v_res_1026_; lean_object* v_r_1027_; 
v_res_1026_ = l_Lake_Module_allowImportAll(v_self_1025_);
lean_dec_ref(v_self_1025_);
v_r_1027_ = lean_box(v_res_1026_);
return v_r_1027_;
}
}
LEAN_EXPORT uint8_t l_Lake_Module_requiresModuleSystem(lean_object* v_self_1028_){
_start:
{
lean_object* v_lib_1029_; lean_object* v_config_1030_; lean_object* v_toLeanConfig_1031_; uint8_t v_requiresModuleSystem_1032_; 
v_lib_1029_ = lean_ctor_get(v_self_1028_, 0);
v_config_1030_ = lean_ctor_get(v_lib_1029_, 2);
v_toLeanConfig_1031_ = lean_ctor_get(v_config_1030_, 0);
v_requiresModuleSystem_1032_ = lean_ctor_get_uint8(v_toLeanConfig_1031_, sizeof(void*)*13 + 3);
if (v_requiresModuleSystem_1032_ == 0)
{
lean_object* v_pkg_1033_; lean_object* v_config_1034_; lean_object* v_toLeanConfig_1035_; uint8_t v_requiresModuleSystem_1036_; 
v_pkg_1033_ = lean_ctor_get(v_lib_1029_, 0);
v_config_1034_ = lean_ctor_get(v_pkg_1033_, 6);
v_toLeanConfig_1035_ = lean_ctor_get(v_config_1034_, 1);
v_requiresModuleSystem_1036_ = lean_ctor_get_uint8(v_toLeanConfig_1035_, sizeof(void*)*13 + 3);
return v_requiresModuleSystem_1036_;
}
else
{
return v_requiresModuleSystem_1032_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_requiresModuleSystem___boxed(lean_object* v_self_1037_){
_start:
{
uint8_t v_res_1038_; lean_object* v_r_1039_; 
v_res_1038_ = l_Lake_Module_requiresModuleSystem(v_self_1037_);
lean_dec_ref(v_self_1037_);
v_r_1039_ = lean_box(v_res_1038_);
return v_r_1039_;
}
}
LEAN_EXPORT uint8_t l_Lake_Module_allowNonModules(lean_object* v_self_1040_){
_start:
{
lean_object* v_lib_1041_; lean_object* v_config_1042_; lean_object* v_toLeanConfig_1043_; uint8_t v_allowNonModules_1044_; 
v_lib_1041_ = lean_ctor_get(v_self_1040_, 0);
v_config_1042_ = lean_ctor_get(v_lib_1041_, 2);
v_toLeanConfig_1043_ = lean_ctor_get(v_config_1042_, 0);
v_allowNonModules_1044_ = lean_ctor_get_uint8(v_toLeanConfig_1043_, sizeof(void*)*13 + 4);
if (v_allowNonModules_1044_ == 0)
{
lean_object* v_pkg_1045_; lean_object* v_config_1046_; lean_object* v_toLeanConfig_1047_; uint8_t v_allowNonModules_1048_; 
v_pkg_1045_ = lean_ctor_get(v_lib_1041_, 0);
v_config_1046_ = lean_ctor_get(v_pkg_1045_, 6);
v_toLeanConfig_1047_ = lean_ctor_get(v_config_1046_, 1);
v_allowNonModules_1048_ = lean_ctor_get_uint8(v_toLeanConfig_1047_, sizeof(void*)*13 + 4);
return v_allowNonModules_1048_;
}
else
{
return v_allowNonModules_1044_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_allowNonModules___boxed(lean_object* v_self_1049_){
_start:
{
uint8_t v_res_1050_; lean_object* v_r_1051_; 
v_res_1050_ = l_Lake_Module_allowNonModules(v_self_1049_);
lean_dec_ref(v_self_1049_);
v_r_1051_ = lean_box(v_res_1050_);
return v_r_1051_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_dynlibs(lean_object* v_self_1052_){
_start:
{
lean_object* v_lib_1053_; lean_object* v_pkg_1054_; lean_object* v_config_1055_; lean_object* v_toLeanConfig_1056_; lean_object* v_config_1057_; lean_object* v_toLeanConfig_1058_; lean_object* v_dynlibs_1059_; lean_object* v_dynlibs_1060_; lean_object* v___x_1061_; 
v_lib_1053_ = lean_ctor_get(v_self_1052_, 0);
lean_inc_ref(v_lib_1053_);
lean_dec_ref(v_self_1052_);
v_pkg_1054_ = lean_ctor_get(v_lib_1053_, 0);
v_config_1055_ = lean_ctor_get(v_pkg_1054_, 6);
v_toLeanConfig_1056_ = lean_ctor_get(v_config_1055_, 1);
lean_inc_ref(v_toLeanConfig_1056_);
v_config_1057_ = lean_ctor_get(v_lib_1053_, 2);
lean_inc(v_config_1057_);
lean_dec_ref(v_lib_1053_);
v_toLeanConfig_1058_ = lean_ctor_get(v_config_1057_, 0);
lean_inc_ref(v_toLeanConfig_1058_);
lean_dec(v_config_1057_);
v_dynlibs_1059_ = lean_ctor_get(v_toLeanConfig_1056_, 11);
lean_inc_ref(v_dynlibs_1059_);
lean_dec_ref(v_toLeanConfig_1056_);
v_dynlibs_1060_ = lean_ctor_get(v_toLeanConfig_1058_, 11);
lean_inc_ref(v_dynlibs_1060_);
lean_dec_ref(v_toLeanConfig_1058_);
v___x_1061_ = l_Array_append___redArg(v_dynlibs_1059_, v_dynlibs_1060_);
lean_dec_ref(v_dynlibs_1060_);
return v___x_1061_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_plugins(lean_object* v_self_1062_){
_start:
{
lean_object* v_lib_1063_; lean_object* v_pkg_1064_; lean_object* v_config_1065_; lean_object* v_toLeanConfig_1066_; lean_object* v_config_1067_; lean_object* v_toLeanConfig_1068_; lean_object* v_plugins_1069_; lean_object* v_plugins_1070_; lean_object* v___x_1071_; 
v_lib_1063_ = lean_ctor_get(v_self_1062_, 0);
lean_inc_ref(v_lib_1063_);
lean_dec_ref(v_self_1062_);
v_pkg_1064_ = lean_ctor_get(v_lib_1063_, 0);
v_config_1065_ = lean_ctor_get(v_pkg_1064_, 6);
v_toLeanConfig_1066_ = lean_ctor_get(v_config_1065_, 1);
lean_inc_ref(v_toLeanConfig_1066_);
v_config_1067_ = lean_ctor_get(v_lib_1063_, 2);
lean_inc(v_config_1067_);
lean_dec_ref(v_lib_1063_);
v_toLeanConfig_1068_ = lean_ctor_get(v_config_1067_, 0);
lean_inc_ref(v_toLeanConfig_1068_);
lean_dec(v_config_1067_);
v_plugins_1069_ = lean_ctor_get(v_toLeanConfig_1066_, 12);
lean_inc_ref(v_plugins_1069_);
lean_dec_ref(v_toLeanConfig_1066_);
v_plugins_1070_ = lean_ctor_get(v_toLeanConfig_1068_, 12);
lean_inc_ref(v_plugins_1070_);
lean_dec_ref(v_toLeanConfig_1068_);
v___x_1071_ = l_Array_append___redArg(v_plugins_1069_, v_plugins_1070_);
lean_dec_ref(v_plugins_1070_);
return v___x_1071_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_leanOptions(lean_object* v_self_1072_){
_start:
{
lean_object* v_lib_1073_; lean_object* v_pkg_1074_; lean_object* v_config_1075_; lean_object* v_toLeanConfig_1076_; lean_object* v_config_1077_; lean_object* v_toLeanConfig_1078_; uint8_t v_buildType_1079_; lean_object* v_leanOptions_1080_; uint8_t v_buildType_1081_; lean_object* v_leanOptions_1082_; uint8_t v___y_1084_; uint8_t v___x_1089_; 
v_lib_1073_ = lean_ctor_get(v_self_1072_, 0);
v_pkg_1074_ = lean_ctor_get(v_lib_1073_, 0);
v_config_1075_ = lean_ctor_get(v_pkg_1074_, 6);
v_toLeanConfig_1076_ = lean_ctor_get(v_config_1075_, 1);
v_config_1077_ = lean_ctor_get(v_lib_1073_, 2);
v_toLeanConfig_1078_ = lean_ctor_get(v_config_1077_, 0);
v_buildType_1079_ = lean_ctor_get_uint8(v_toLeanConfig_1076_, sizeof(void*)*13);
v_leanOptions_1080_ = lean_ctor_get(v_toLeanConfig_1076_, 0);
v_buildType_1081_ = lean_ctor_get_uint8(v_toLeanConfig_1078_, sizeof(void*)*13);
v_leanOptions_1082_ = lean_ctor_get(v_toLeanConfig_1078_, 0);
v___x_1089_ = l_Lake_instOrdBuildType_ord(v_buildType_1079_, v_buildType_1081_);
if (v___x_1089_ == 2)
{
v___y_1084_ = v_buildType_1081_;
goto v___jp_1083_;
}
else
{
v___y_1084_ = v_buildType_1079_;
goto v___jp_1083_;
}
v___jp_1083_:
{
lean_object* v___x_1085_; lean_object* v___x_1086_; lean_object* v___x_1087_; lean_object* v___x_1088_; 
v___x_1085_ = l_Lake_BuildType_leanOptions(v___y_1084_);
v___x_1086_ = l_Lean_LeanOptions_ofArray(v_leanOptions_1080_);
v___x_1087_ = l_Lean_LeanOptions_append(v___x_1085_, v___x_1086_);
v___x_1088_ = l_Lean_LeanOptions_appendArray(v___x_1087_, v_leanOptions_1082_);
return v___x_1088_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_leanOptions___boxed(lean_object* v_self_1090_){
_start:
{
lean_object* v_res_1091_; 
v_res_1091_ = l_Lake_Module_leanOptions(v_self_1090_);
lean_dec_ref(v_self_1090_);
return v_res_1091_;
}
}
LEAN_EXPORT uint8_t l_Lake_Module_postponeCompile(lean_object* v_self_1092_){
_start:
{
lean_object* v___x_1093_; lean_object* v_lib_1094_; lean_object* v_pkg_1095_; lean_object* v_config_1096_; lean_object* v_toLeanConfig_1097_; lean_object* v_config_1098_; lean_object* v_toLeanConfig_1099_; uint8_t v_buildType_1100_; lean_object* v_leanOptions_1101_; uint8_t v_buildType_1102_; lean_object* v_leanOptions_1103_; uint8_t v___y_1105_; uint8_t v___x_1114_; 
v___x_1093_ = l_Lean_KVMap_instValueBool;
v_lib_1094_ = lean_ctor_get(v_self_1092_, 0);
v_pkg_1095_ = lean_ctor_get(v_lib_1094_, 0);
v_config_1096_ = lean_ctor_get(v_pkg_1095_, 6);
v_toLeanConfig_1097_ = lean_ctor_get(v_config_1096_, 1);
v_config_1098_ = lean_ctor_get(v_lib_1094_, 2);
v_toLeanConfig_1099_ = lean_ctor_get(v_config_1098_, 0);
v_buildType_1100_ = lean_ctor_get_uint8(v_toLeanConfig_1097_, sizeof(void*)*13);
v_leanOptions_1101_ = lean_ctor_get(v_toLeanConfig_1097_, 0);
v_buildType_1102_ = lean_ctor_get_uint8(v_toLeanConfig_1099_, sizeof(void*)*13);
v_leanOptions_1103_ = lean_ctor_get(v_toLeanConfig_1099_, 0);
v___x_1114_ = l_Lake_instOrdBuildType_ord(v_buildType_1100_, v_buildType_1102_);
if (v___x_1114_ == 2)
{
v___y_1105_ = v_buildType_1102_;
goto v___jp_1104_;
}
else
{
v___y_1105_ = v_buildType_1100_;
goto v___jp_1104_;
}
v___jp_1104_:
{
lean_object* v___x_1106_; lean_object* v___x_1107_; lean_object* v___x_1108_; lean_object* v___x_1109_; lean_object* v___x_1110_; lean_object* v___x_1111_; lean_object* v___x_1112_; uint8_t v___x_1113_; 
v___x_1106_ = l_Lake_BuildType_leanOptions(v___y_1105_);
v___x_1107_ = l_Lean_LeanOptions_ofArray(v_leanOptions_1101_);
v___x_1108_ = l_Lean_LeanOptions_append(v___x_1106_, v___x_1107_);
v___x_1109_ = l_Lean_LeanOptions_appendArray(v___x_1108_, v_leanOptions_1103_);
v___x_1110_ = l_Lean_LeanOptions_toOptions(v___x_1109_);
v___x_1111_ = l_Lean_Compiler_compiler_postponeCompile;
v___x_1112_ = l_Lean_Option_get___redArg(v___x_1093_, v___x_1110_, v___x_1111_);
lean_dec_ref(v___x_1110_);
v___x_1113_ = lean_unbox(v___x_1112_);
lean_dec(v___x_1112_);
return v___x_1113_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_postponeCompile___boxed(lean_object* v_self_1115_){
_start:
{
uint8_t v_res_1116_; lean_object* v_r_1117_; 
v_res_1116_ = l_Lake_Module_postponeCompile(v_self_1115_);
lean_dec_ref(v_self_1115_);
v_r_1117_ = lean_box(v_res_1116_);
return v_r_1117_;
}
}
static lean_object* _init_l_Lake_Module_leanArgs___closed__0(void){
_start:
{
lean_object* v___x_1118_; 
v___x_1118_ = l_Lake_BuildType_leanArgs___redArg();
return v___x_1118_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_leanArgs(lean_object* v_self_1119_){
_start:
{
lean_object* v_lib_1120_; lean_object* v_pkg_1121_; lean_object* v_config_1122_; lean_object* v_toLeanConfig_1123_; lean_object* v_config_1124_; lean_object* v_toLeanConfig_1125_; lean_object* v_moreLeanArgs_1126_; lean_object* v_moreLeanArgs_1127_; lean_object* v___x_1128_; lean_object* v___x_1129_; lean_object* v___x_1130_; 
v_lib_1120_ = lean_ctor_get(v_self_1119_, 0);
v_pkg_1121_ = lean_ctor_get(v_lib_1120_, 0);
v_config_1122_ = lean_ctor_get(v_pkg_1121_, 6);
v_toLeanConfig_1123_ = lean_ctor_get(v_config_1122_, 1);
v_config_1124_ = lean_ctor_get(v_lib_1120_, 2);
v_toLeanConfig_1125_ = lean_ctor_get(v_config_1124_, 0);
v_moreLeanArgs_1126_ = lean_ctor_get(v_toLeanConfig_1123_, 1);
v_moreLeanArgs_1127_ = lean_ctor_get(v_toLeanConfig_1125_, 1);
v___x_1128_ = lean_obj_once(&l_Lake_Module_leanArgs___closed__0, &l_Lake_Module_leanArgs___closed__0_once, _init_l_Lake_Module_leanArgs___closed__0);
v___x_1129_ = l_Array_append___redArg(v___x_1128_, v_moreLeanArgs_1126_);
v___x_1130_ = l_Array_append___redArg(v___x_1129_, v_moreLeanArgs_1127_);
return v___x_1130_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_leanArgs___boxed(lean_object* v_self_1131_){
_start:
{
lean_object* v_res_1132_; 
v_res_1132_ = l_Lake_Module_leanArgs(v_self_1131_);
lean_dec_ref(v_self_1131_);
return v_res_1132_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_weakLeanArgs(lean_object* v_self_1133_){
_start:
{
lean_object* v_lib_1134_; lean_object* v_pkg_1135_; lean_object* v_config_1136_; lean_object* v_toLeanConfig_1137_; lean_object* v_config_1138_; lean_object* v_toLeanConfig_1139_; lean_object* v_weakLeanArgs_1140_; lean_object* v_weakLeanArgs_1141_; lean_object* v___x_1142_; 
v_lib_1134_ = lean_ctor_get(v_self_1133_, 0);
lean_inc_ref(v_lib_1134_);
lean_dec_ref(v_self_1133_);
v_pkg_1135_ = lean_ctor_get(v_lib_1134_, 0);
v_config_1136_ = lean_ctor_get(v_pkg_1135_, 6);
v_toLeanConfig_1137_ = lean_ctor_get(v_config_1136_, 1);
lean_inc_ref(v_toLeanConfig_1137_);
v_config_1138_ = lean_ctor_get(v_lib_1134_, 2);
lean_inc(v_config_1138_);
lean_dec_ref(v_lib_1134_);
v_toLeanConfig_1139_ = lean_ctor_get(v_config_1138_, 0);
lean_inc_ref(v_toLeanConfig_1139_);
lean_dec(v_config_1138_);
v_weakLeanArgs_1140_ = lean_ctor_get(v_toLeanConfig_1137_, 2);
lean_inc_ref(v_weakLeanArgs_1140_);
lean_dec_ref(v_toLeanConfig_1137_);
v_weakLeanArgs_1141_ = lean_ctor_get(v_toLeanConfig_1139_, 2);
lean_inc_ref(v_weakLeanArgs_1141_);
lean_dec_ref(v_toLeanConfig_1139_);
v___x_1142_ = l_Array_append___redArg(v_weakLeanArgs_1140_, v_weakLeanArgs_1141_);
lean_dec_ref(v_weakLeanArgs_1141_);
return v___x_1142_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_leancArgs(lean_object* v_self_1143_){
_start:
{
lean_object* v_lib_1144_; lean_object* v_pkg_1145_; lean_object* v_config_1146_; lean_object* v_toLeanConfig_1147_; lean_object* v_config_1148_; lean_object* v_toLeanConfig_1149_; uint8_t v_buildType_1150_; lean_object* v_moreLeancArgs_1151_; uint8_t v_buildType_1152_; lean_object* v_moreLeancArgs_1153_; uint8_t v___y_1155_; uint8_t v___x_1159_; 
v_lib_1144_ = lean_ctor_get(v_self_1143_, 0);
v_pkg_1145_ = lean_ctor_get(v_lib_1144_, 0);
v_config_1146_ = lean_ctor_get(v_pkg_1145_, 6);
v_toLeanConfig_1147_ = lean_ctor_get(v_config_1146_, 1);
v_config_1148_ = lean_ctor_get(v_lib_1144_, 2);
v_toLeanConfig_1149_ = lean_ctor_get(v_config_1148_, 0);
v_buildType_1150_ = lean_ctor_get_uint8(v_toLeanConfig_1147_, sizeof(void*)*13);
v_moreLeancArgs_1151_ = lean_ctor_get(v_toLeanConfig_1147_, 3);
v_buildType_1152_ = lean_ctor_get_uint8(v_toLeanConfig_1149_, sizeof(void*)*13);
v_moreLeancArgs_1153_ = lean_ctor_get(v_toLeanConfig_1149_, 3);
v___x_1159_ = l_Lake_instOrdBuildType_ord(v_buildType_1150_, v_buildType_1152_);
if (v___x_1159_ == 2)
{
v___y_1155_ = v_buildType_1152_;
goto v___jp_1154_;
}
else
{
v___y_1155_ = v_buildType_1150_;
goto v___jp_1154_;
}
v___jp_1154_:
{
lean_object* v___x_1156_; lean_object* v___x_1157_; lean_object* v___x_1158_; 
v___x_1156_ = l_Lake_BuildType_leancArgs(v___y_1155_);
v___x_1157_ = l_Array_append___redArg(v___x_1156_, v_moreLeancArgs_1151_);
v___x_1158_ = l_Array_append___redArg(v___x_1157_, v_moreLeancArgs_1153_);
return v___x_1158_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_leancArgs___boxed(lean_object* v_self_1160_){
_start:
{
lean_object* v_res_1161_; 
v_res_1161_ = l_Lake_Module_leancArgs(v_self_1160_);
lean_dec_ref(v_self_1160_);
return v_res_1161_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_weakLeancArgs(lean_object* v_self_1162_){
_start:
{
lean_object* v_lib_1163_; lean_object* v_pkg_1164_; lean_object* v_config_1165_; lean_object* v_toLeanConfig_1166_; lean_object* v_config_1167_; lean_object* v_toLeanConfig_1168_; lean_object* v_weakLeancArgs_1169_; lean_object* v_weakLeancArgs_1170_; lean_object* v___x_1171_; 
v_lib_1163_ = lean_ctor_get(v_self_1162_, 0);
lean_inc_ref(v_lib_1163_);
lean_dec_ref(v_self_1162_);
v_pkg_1164_ = lean_ctor_get(v_lib_1163_, 0);
v_config_1165_ = lean_ctor_get(v_pkg_1164_, 6);
v_toLeanConfig_1166_ = lean_ctor_get(v_config_1165_, 1);
lean_inc_ref(v_toLeanConfig_1166_);
v_config_1167_ = lean_ctor_get(v_lib_1163_, 2);
lean_inc(v_config_1167_);
lean_dec_ref(v_lib_1163_);
v_toLeanConfig_1168_ = lean_ctor_get(v_config_1167_, 0);
lean_inc_ref(v_toLeanConfig_1168_);
lean_dec(v_config_1167_);
v_weakLeancArgs_1169_ = lean_ctor_get(v_toLeanConfig_1166_, 5);
lean_inc_ref(v_weakLeancArgs_1169_);
lean_dec_ref(v_toLeanConfig_1166_);
v_weakLeancArgs_1170_ = lean_ctor_get(v_toLeanConfig_1168_, 5);
lean_inc_ref(v_weakLeancArgs_1170_);
lean_dec_ref(v_toLeanConfig_1168_);
v___x_1171_ = l_Array_append___redArg(v_weakLeancArgs_1169_, v_weakLeancArgs_1170_);
lean_dec_ref(v_weakLeancArgs_1170_);
return v___x_1171_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_linkArgs(lean_object* v_self_1172_){
_start:
{
lean_object* v_lib_1173_; lean_object* v_pkg_1174_; lean_object* v_config_1175_; lean_object* v_toLeanConfig_1176_; lean_object* v_config_1177_; lean_object* v_toLeanConfig_1178_; lean_object* v_moreLinkArgs_1179_; lean_object* v_moreLinkArgs_1180_; lean_object* v___x_1181_; 
v_lib_1173_ = lean_ctor_get(v_self_1172_, 0);
lean_inc_ref(v_lib_1173_);
lean_dec_ref(v_self_1172_);
v_pkg_1174_ = lean_ctor_get(v_lib_1173_, 0);
v_config_1175_ = lean_ctor_get(v_pkg_1174_, 6);
v_toLeanConfig_1176_ = lean_ctor_get(v_config_1175_, 1);
lean_inc_ref(v_toLeanConfig_1176_);
v_config_1177_ = lean_ctor_get(v_lib_1173_, 2);
lean_inc(v_config_1177_);
lean_dec_ref(v_lib_1173_);
v_toLeanConfig_1178_ = lean_ctor_get(v_config_1177_, 0);
lean_inc_ref(v_toLeanConfig_1178_);
lean_dec(v_config_1177_);
v_moreLinkArgs_1179_ = lean_ctor_get(v_toLeanConfig_1176_, 8);
lean_inc_ref(v_moreLinkArgs_1179_);
lean_dec_ref(v_toLeanConfig_1176_);
v_moreLinkArgs_1180_ = lean_ctor_get(v_toLeanConfig_1178_, 8);
lean_inc_ref(v_moreLinkArgs_1180_);
lean_dec_ref(v_toLeanConfig_1178_);
v___x_1181_ = l_Array_append___redArg(v_moreLinkArgs_1179_, v_moreLinkArgs_1180_);
lean_dec_ref(v_moreLinkArgs_1180_);
return v___x_1181_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_weakLinkArgs(lean_object* v_self_1182_){
_start:
{
lean_object* v_lib_1183_; lean_object* v_pkg_1184_; lean_object* v_config_1185_; lean_object* v_toLeanConfig_1186_; lean_object* v_config_1187_; lean_object* v_toLeanConfig_1188_; lean_object* v_weakLinkArgs_1189_; lean_object* v_weakLinkArgs_1190_; lean_object* v___x_1191_; 
v_lib_1183_ = lean_ctor_get(v_self_1182_, 0);
lean_inc_ref(v_lib_1183_);
lean_dec_ref(v_self_1182_);
v_pkg_1184_ = lean_ctor_get(v_lib_1183_, 0);
v_config_1185_ = lean_ctor_get(v_pkg_1184_, 6);
v_toLeanConfig_1186_ = lean_ctor_get(v_config_1185_, 1);
lean_inc_ref(v_toLeanConfig_1186_);
v_config_1187_ = lean_ctor_get(v_lib_1183_, 2);
lean_inc(v_config_1187_);
lean_dec_ref(v_lib_1183_);
v_toLeanConfig_1188_ = lean_ctor_get(v_config_1187_, 0);
lean_inc_ref(v_toLeanConfig_1188_);
lean_dec(v_config_1187_);
v_weakLinkArgs_1189_ = lean_ctor_get(v_toLeanConfig_1186_, 9);
lean_inc_ref(v_weakLinkArgs_1189_);
lean_dec_ref(v_toLeanConfig_1186_);
v_weakLinkArgs_1190_ = lean_ctor_get(v_toLeanConfig_1188_, 9);
lean_inc_ref(v_weakLinkArgs_1190_);
lean_dec_ref(v_toLeanConfig_1188_);
v___x_1191_ = l_Array_append___redArg(v_weakLinkArgs_1189_, v_weakLinkArgs_1190_);
lean_dec_ref(v_weakLinkArgs_1190_);
return v___x_1191_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_leanIncludeDir_x3f(lean_object* v_self_1193_){
_start:
{
lean_object* v_lib_1194_; lean_object* v_pkg_1195_; lean_object* v_config_1196_; uint8_t v_bootstrap_1197_; 
v_lib_1194_ = lean_ctor_get(v_self_1193_, 0);
lean_inc_ref(v_lib_1194_);
lean_dec_ref(v_self_1193_);
v_pkg_1195_ = lean_ctor_get(v_lib_1194_, 0);
lean_inc_ref(v_pkg_1195_);
lean_dec_ref(v_lib_1194_);
v_config_1196_ = lean_ctor_get(v_pkg_1195_, 6);
lean_inc_ref(v_config_1196_);
v_bootstrap_1197_ = lean_ctor_get_uint8(v_config_1196_, sizeof(void*)*29);
if (v_bootstrap_1197_ == 0)
{
lean_object* v___x_1198_; 
lean_dec_ref(v_config_1196_);
lean_dec_ref(v_pkg_1195_);
v___x_1198_ = lean_box(0);
return v___x_1198_;
}
else
{
lean_object* v_dir_1199_; lean_object* v_buildDir_1200_; lean_object* v___x_1201_; lean_object* v___x_1202_; lean_object* v___x_1203_; lean_object* v___x_1204_; lean_object* v___x_1205_; 
v_dir_1199_ = lean_ctor_get(v_pkg_1195_, 4);
lean_inc_ref(v_dir_1199_);
lean_dec_ref(v_pkg_1195_);
v_buildDir_1200_ = lean_ctor_get(v_config_1196_, 5);
lean_inc_ref(v_buildDir_1200_);
lean_dec_ref(v_config_1196_);
v___x_1201_ = l_System_FilePath_normalize(v_buildDir_1200_);
v___x_1202_ = l_Lake_joinRelative(v_dir_1199_, v___x_1201_);
v___x_1203_ = ((lean_object*)(l_Lake_Module_leanIncludeDir_x3f___closed__0));
v___x_1204_ = l_Lake_joinRelative(v___x_1202_, v___x_1203_);
v___x_1205_ = lean_alloc_ctor(1, 1, 0);
lean_ctor_set(v___x_1205_, 0, v___x_1204_);
return v___x_1205_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_platformIndependent(lean_object* v_self_1206_){
_start:
{
lean_object* v_lib_1207_; lean_object* v_config_1208_; lean_object* v_toLeanConfig_1209_; lean_object* v_platformIndependent_1210_; 
v_lib_1207_ = lean_ctor_get(v_self_1206_, 0);
v_config_1208_ = lean_ctor_get(v_lib_1207_, 2);
v_toLeanConfig_1209_ = lean_ctor_get(v_config_1208_, 0);
v_platformIndependent_1210_ = lean_ctor_get(v_toLeanConfig_1209_, 10);
if (lean_obj_tag(v_platformIndependent_1210_) == 0)
{
lean_object* v_pkg_1211_; lean_object* v_config_1212_; lean_object* v_toLeanConfig_1213_; lean_object* v_platformIndependent_1214_; 
v_pkg_1211_ = lean_ctor_get(v_lib_1207_, 0);
v_config_1212_ = lean_ctor_get(v_pkg_1211_, 6);
v_toLeanConfig_1213_ = lean_ctor_get(v_config_1212_, 1);
v_platformIndependent_1214_ = lean_ctor_get(v_toLeanConfig_1213_, 10);
lean_inc(v_platformIndependent_1214_);
return v_platformIndependent_1214_;
}
else
{
lean_inc_ref(v_platformIndependent_1210_);
return v_platformIndependent_1210_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_platformIndependent___boxed(lean_object* v_self_1215_){
_start:
{
lean_object* v_res_1216_; 
v_res_1216_ = l_Lake_Module_platformIndependent(v_self_1215_);
lean_dec_ref(v_self_1215_);
return v_res_1216_;
}
}
LEAN_EXPORT uint8_t l_Lake_Module_shouldPrecompileImports(lean_object* v_self_1217_){
_start:
{
lean_object* v_lib_1218_; lean_object* v_pkg_1219_; lean_object* v_config_1220_; uint8_t v_precompileModules_1221_; 
v_lib_1218_ = lean_ctor_get(v_self_1217_, 0);
v_pkg_1219_ = lean_ctor_get(v_lib_1218_, 0);
v_config_1220_ = lean_ctor_get(v_pkg_1219_, 6);
v_precompileModules_1221_ = lean_ctor_get_uint8(v_config_1220_, sizeof(void*)*29 + 1);
if (v_precompileModules_1221_ == 0)
{
lean_object* v_config_1222_; uint8_t v_precompileModules_1223_; 
v_config_1222_ = lean_ctor_get(v_lib_1218_, 2);
v_precompileModules_1223_ = lean_ctor_get_uint8(v_config_1222_, sizeof(void*)*9 + 2);
if (v_precompileModules_1223_ == 0)
{
lean_object* v_toLeanConfig_1224_; uint8_t v_precompileImports_1225_; 
v_toLeanConfig_1224_ = lean_ctor_get(v_config_1220_, 1);
v_precompileImports_1225_ = lean_ctor_get_uint8(v_toLeanConfig_1224_, sizeof(void*)*13 + 2);
if (v_precompileImports_1225_ == 0)
{
lean_object* v_toLeanConfig_1226_; uint8_t v_precompileImports_1227_; 
v_toLeanConfig_1226_ = lean_ctor_get(v_config_1222_, 0);
v_precompileImports_1227_ = lean_ctor_get_uint8(v_toLeanConfig_1226_, sizeof(void*)*13 + 2);
return v_precompileImports_1227_;
}
else
{
return v_precompileImports_1225_;
}
}
else
{
return v_precompileModules_1223_;
}
}
else
{
return v_precompileModules_1221_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_shouldPrecompileImports___boxed(lean_object* v_self_1228_){
_start:
{
uint8_t v_res_1229_; lean_object* v_r_1230_; 
v_res_1229_ = l_Lake_Module_shouldPrecompileImports(v_self_1228_);
lean_dec_ref(v_self_1228_);
v_r_1230_ = lean_box(v_res_1229_);
return v_r_1230_;
}
}
LEAN_EXPORT uint8_t l_Lake_Module_shouldPrecompile(lean_object* v_self_1231_){
_start:
{
lean_object* v_lib_1232_; lean_object* v_pkg_1233_; lean_object* v_config_1234_; uint8_t v_precompileModules_1235_; 
v_lib_1232_ = lean_ctor_get(v_self_1231_, 0);
v_pkg_1233_ = lean_ctor_get(v_lib_1232_, 0);
v_config_1234_ = lean_ctor_get(v_pkg_1233_, 6);
v_precompileModules_1235_ = lean_ctor_get_uint8(v_config_1234_, sizeof(void*)*29 + 1);
if (v_precompileModules_1235_ == 0)
{
lean_object* v_config_1236_; uint8_t v_precompileModules_1237_; 
v_config_1236_ = lean_ctor_get(v_lib_1232_, 2);
v_precompileModules_1237_ = lean_ctor_get_uint8(v_config_1236_, sizeof(void*)*9 + 2);
return v_precompileModules_1237_;
}
else
{
return v_precompileModules_1235_;
}
}
}
LEAN_EXPORT lean_object* l_Lake_Module_shouldPrecompile___boxed(lean_object* v_self_1238_){
_start:
{
uint8_t v_res_1239_; lean_object* v_r_1240_; 
v_res_1239_ = l_Lake_Module_shouldPrecompile(v_self_1238_);
lean_dec_ref(v_self_1238_);
v_r_1240_ = lean_box(v_res_1239_);
return v_r_1240_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_nativeFacets(lean_object* v_self_1241_, uint8_t v_shouldExport_1242_){
_start:
{
lean_object* v_lib_1243_; lean_object* v_config_1244_; lean_object* v_nativeFacets_1245_; lean_object* v___x_1246_; lean_object* v___x_1247_; 
v_lib_1243_ = lean_ctor_get(v_self_1241_, 0);
lean_inc_ref(v_lib_1243_);
lean_dec_ref(v_self_1241_);
v_config_1244_ = lean_ctor_get(v_lib_1243_, 2);
lean_inc(v_config_1244_);
lean_dec_ref(v_lib_1243_);
v_nativeFacets_1245_ = lean_ctor_get(v_config_1244_, 8);
lean_inc_ref(v_nativeFacets_1245_);
lean_dec(v_config_1244_);
v___x_1246_ = lean_box(v_shouldExport_1242_);
v___x_1247_ = lean_apply_1(v_nativeFacets_1245_, v___x_1246_);
return v___x_1247_;
}
}
LEAN_EXPORT lean_object* l_Lake_Module_nativeFacets___boxed(lean_object* v_self_1248_, lean_object* v_shouldExport_1249_){
_start:
{
uint8_t v_shouldExport_boxed_1250_; lean_object* v_res_1251_; 
v_shouldExport_boxed_1250_ = lean_unbox(v_shouldExport_1249_);
v_res_1251_ = l_Lake_Module_nativeFacets(v_self_1248_, v_shouldExport_boxed_1250_);
return v_res_1251_;
}
}
lean_object* runtime_initialize_Lake_Config_LeanLib(uint8_t builtin);
lean_object* runtime_initialize_Lean_Compiler_Options(uint8_t builtin);
void lean_initialize();
static bool _G_runtime_initialized = false;
LEAN_EXPORT lean_object* runtime_initialize_Lake_Config_Module(uint8_t builtin) {
lean_object * res;
if (_G_runtime_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_runtime_initialized = true;
lean_initialize();
res = runtime_initialize_Lake_Config_LeanLib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lean_Compiler_Options(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
l_Lake_ModuleSet_empty = _init_l_Lake_ModuleSet_empty();
lean_mark_persistent(l_Lake_ModuleSet_empty);
l_Lake_OrdModuleSet_empty = _init_l_Lake_OrdModuleSet_empty();
lean_mark_persistent(l_Lake_OrdModuleSet_empty);
return lean_io_result_mk_ok(lean_box(0));
}
static bool _G_meta_initialized = false;
LEAN_EXPORT lean_object* meta_initialize_Lake_Config_Module(uint8_t builtin) {
lean_object * res;
if (_G_meta_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_meta_initialized = true;
return lean_io_result_mk_ok(lean_box(0));
}
lean_object* initialize_Lake_Config_LeanLib(uint8_t builtin);
lean_object* initialize_Lean_Compiler_Options(uint8_t builtin);
static bool _G_initialized = false;
LEAN_EXPORT lean_object* initialize_Lake_Config_Module(uint8_t builtin) {
lean_object * res;
if (_G_initialized) return lean_io_result_mk_ok(lean_box(0));
_G_initialized = true;
res = initialize_Lake_Config_LeanLib(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = initialize_Lean_Compiler_Options(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = runtime_initialize_Lake_Config_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
res = meta_initialize_Lake_Config_Module(builtin);
if (lean_io_result_is_error(res)) return res;
lean_dec_ref(res);
return initialize_Lake_Config_Module(builtin);
}
#ifdef __cplusplus
}
#endif
